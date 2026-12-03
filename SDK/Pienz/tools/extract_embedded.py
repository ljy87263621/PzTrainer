"""Static PE/class extraction. Never loads or executes the supplied DLL."""
from pathlib import Path
import csv, hashlib, io, json, re, struct, zipfile
import pefile

ROOT = Path(__file__).resolve().parents[3]
OUT = ROOT / 'SDK/Pienz'
DLL = ROOT / 'Ref/PienZ.dll'

def parse_class(data, start):
    pos = start + 4
    def u1():
        nonlocal pos
        v = data[pos]; pos += 1; return v
    def u2():
        nonlocal pos
        v = struct.unpack_from('>H', data, pos)[0]; pos += 2; return v
    def u4():
        nonlocal pos
        v = struct.unpack_from('>I', data, pos)[0]; pos += 4; return v
    minor, major, count = u2(), u2(), u2()
    if not 45 <= major <= 70 or count < 2: raise ValueError('not a class')
    cp = [None] * count; i = 1
    while i < count:
        tag = u1()
        if tag == 1:
            n = u2(); cp[i] = data[pos:pos+n].decode('utf-8', errors='replace'); pos += n
        elif tag in (7,8,16,19,20): cp[i] = (tag,u2())
        elif tag in (3,4,9,10,11,12,17,18): pos += 4
        elif tag in (5,6): pos += 8; i += 1
        elif tag == 15: pos += 3
        else: raise ValueError('unknown constant tag')
        i += 1
    flags, this_class, superclass = u2(), u2(), u2()
    name = cp[cp[this_class][1]]
    if not isinstance(name,str) or '..' in name or name.startswith('/'): raise ValueError('bad name')
    def attrs():
        nonlocal pos
        result=[]
        for _ in range(u2()):
            key=u2(); n=u4(); result.append((cp[key],pos,n)); pos += n
            if pos > len(data): raise ValueError('truncated attribute')
        return result
    interface_count = u2()
    pos += 2 * interface_count
    fields=[]; methods=[]
    for group in (fields,methods):
        for _ in range(u2()):
            access, ni, di = u2(),u2(),u2()
            a=attrs(); group.append({'name':cp[ni],'descriptor':cp[di],'access':access})
    a=attrs()
    source=None
    for key,at,n in a:
        if key=='SourceFile' and n==2: source=cp[struct.unpack_from('>H',data,at)[0]]
    return {'name':name,'offset':start,'length':pos-start,'major':major,'minor':minor,
            'source_file':source,'fields':fields,'methods':methods,
            'utf8':[x for x in cp if isinstance(x,str)]}

def main():
    data=DLL.read_bytes(); pe=pefile.PE(data=data)
    evidence=OUT/'evidence'; evidence.mkdir(parents=True,exist_ok=True)
    classes=[]; rejected=[]
    for match in re.finditer(b'\xca\xfe\xba\xbe',data):
        try:
            c=parse_class(data,match.start()); payload=data[c['offset']:c['offset']+c['length']]
            dest=OUT/'bytecode'/(c['name']+'.class'); dest.parent.mkdir(parents=True,exist_ok=True)
            dest.write_bytes(payload); c['sha256']=hashlib.sha256(payload).hexdigest(); classes.append(c)
        except (ValueError,IndexError,struct.error,TypeError) as e: rejected.append({'offset':match.start(),'reason':str(e)})
    with zipfile.ZipFile(evidence/'embedded-classes.jar','w',zipfile.ZIP_DEFLATED) as z:
        for c in classes: z.write(OUT/'bytecode'/(c['name']+'.class'),c['name']+'.class')
    (evidence/'classes.json').write_text(json.dumps(classes,ensure_ascii=False,indent=2),encoding='utf-8')
    (evidence/'class-rejections.json').write_text(json.dumps(rejected,indent=2),encoding='utf-8')
    strings=[]
    for m in re.finditer(rb'[\x09\x0a\x0d\x20-\x7e]{5,}',data):
        off=m.start()
        try: rva=pe.get_rva_from_offset(off)
        except Exception: rva=None
        strings.append({'offset':off,'rva':rva,'va':pe.OPTIONAL_HEADER.ImageBase+rva if rva is not None else None,'text':m.group().decode('ascii')})
    (evidence/'strings.json').write_text(json.dumps(strings,ensure_ascii=False,indent=2),encoding='utf-8')
    embedded=[]
    for c in classes:
        for i,t in enumerate(c['utf8']):
            if len(t)>150 and ('return function' in t or ('local ' in t and ' end' in t)):
                dest=OUT/'lua'/('java_'+c['name'].split('/')[-1]+'_%03d.lua'%i)
                dest.parent.mkdir(exist_ok=True)
                dest.write_text('-- Extracted Java CONSTANT_Utf8; a source fragment, not necessarily a standalone script.\n'+t,encoding='utf-8')
                embedded.append({'class':c['name'],'constant_index_in_utf8_list':i,'path':str(dest.relative_to(OUT)),'length':len(t)})
    for s in strings:
        t=s['text']
        if len(t)>150 and ('return function' in t or ('local ' in t and ' end' in t)):
            dest=OUT/'lua'/('offset_%08x.lua'%s['offset']); dest.parent.mkdir(exist_ok=True)
            dest.write_text('-- Raw printable run extracted from DLL; boundaries may include adjacent data.\n'+t,encoding='utf-8')
            embedded.append({'offset':s['offset'],'path':str(dest.relative_to(OUT)),'length':len(t)})
    meta={'dll_sha256':hashlib.sha256(data).hexdigest(),'dll_size':len(data),'machine':hex(pe.FILE_HEADER.Machine),
          'image_base':hex(pe.OPTIONAL_HEADER.ImageBase),'entry_rva':hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
          'clr_rva':pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].VirtualAddress,
          'timestamp_raw':pe.FILE_HEADER.TimeDateStamp,'coff_symbols':pe.FILE_HEADER.NumberOfSymbols,
          'sections':[{'name':s.Name.rstrip(b'\x00').decode(),'rva':hex(s.VirtualAddress),'raw_size':s.SizeOfRawData} for s in pe.sections],
          'imports':{i.dll.decode():[{'name':x.name.decode() if x.name else None,'ordinal':x.ordinal} for x in i.imports] for i in pe.DIRECTORY_ENTRY_IMPORT},
          'exports':[{'name':e.name.decode() if e.name else None,'rva':hex(e.address)} for e in pe.DIRECTORY_ENTRY_EXPORT.symbols],
          'classes':len(classes),'class_rejections':len(rejected),'lua_runs':embedded}
    (evidence/'pe.json').write_text(json.dumps(meta,ensure_ascii=False,indent=2),encoding='utf-8')
    print(json.dumps({'classes':len(classes),'rejected':len(rejected),'lua_runs':len(embedded),'modules':sorted(set(c['name'].split('/')[2] for c in classes))},indent=2))

if __name__=='__main__': main()
