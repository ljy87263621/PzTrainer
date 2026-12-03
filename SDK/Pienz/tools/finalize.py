"""Build navigation and verify recovery artifacts without executing target code."""
from pathlib import Path
import collections, csv, hashlib, json, re, sys, zipfile
import pefile

ROOT=Path(__file__).resolve().parents[3]
OUT=ROOT/'SDK/Pienz'
EVIDENCE=OUT/'evidence'

def digest(p): return hashlib.sha256(p.read_bytes()).hexdigest()

def main():
    classes=json.loads((EVIDENCE/'classes.json').read_text('utf-8'))
    checks=[]
    with zipfile.ZipFile(EVIDENCE/'embedded-classes.jar') as z:
        dll=(ROOT/'Ref/PienZ.dll').read_bytes()
        for c in classes:
            raw=(OUT/'bytecode'/(c['name']+'.class')).read_bytes()
            assert raw==dll[c['offset']:c['offset']+c['length']]==z.read(c['name']+'.class')
            assert hashlib.sha256(raw).hexdigest()==c['sha256']
            for d in ['java','java-vineflower']: assert (OUT/d/(c['name']+'.java')).is_file()
    pe=json.loads((EVIDENCE/'pe.json').read_text('utf-8'))
    assert digest(ROOT/'Ref/PienZ.dll')==pe['dll_sha256']
    functions=list(csv.DictReader((EVIDENCE/'functions.tsv').open(encoding='utf-8'),delimiter='\t'))
    analysis_log=Path(sys.argv[1]) if len(sys.argv)>1 else ROOT/'artifacts/pienz-ghidra/analysis.log'
    log=analysis_log.read_text('utf-8',errors='replace')
    completed=re.findall(r'EXPORT COMPLETE functions=(\d+) success=(\d+)',log)
    assert completed, 'Ghidra export has not completed'
    assert int(completed[-1][0])==len(functions), 'Incomplete native function index'
    (EVIDENCE/'ghidra-diagnostics.txt').write_text('\n'.join(line for line in log.splitlines() if any(key in line for key in ['WARN ','ERROR ','Analysis succeeded','EXPORT COMPLETE','Save succeeded','Execution timeout']))+'\n',encoding='utf-8')
    source_cache={}
    for f in functions:
        if f['file'] not in source_cache: source_cache[f['file']]=(OUT/f['file']).read_text('utf-8')
        text=source_cache[f['file']]
        assert 'Address: '+f['address']+';' in text
    statuses=collections.Counter(f['status'] for f in functions)
    binary=pefile.PE(str(ROOT/'Ref/PienZ.dll'))
    executable=[]; suspicious=[]
    with (EVIDENCE/'function-sections.tsv').open('w',encoding='utf-8',newline='') as stream:
        writer=csv.writer(stream,delimiter='\t');writer.writerow(['address','section','executable','classification','file','line'])
        for f in functions:
            section=binary.get_section_by_rva(int(f['address'],16)-binary.OPTIONAL_HEADER.ImageBase)
            is_code=bool(section and section.Characteristics&0x20000000)
            name=section.Name.rstrip(b'\0').decode() if section else '(none)'
            (executable if is_code else suspicious).append(f)
            writer.writerow([f['address'],name,is_code,'code-candidate' if is_code else 'suspicious-data-function',f['file'],f['line']])
    by_address={f['address']:f for f in executable}
    refs=list(csv.DictReader((EVIDENCE/'string-xrefs.tsv').open(encoding='utf-8'),delimiter='\t'))
    native_map=['# 原生入口与功能字符串定位','',
                '函数名沿用 Ghidra。下表只证明识别到的字符串引用落在该函数内，不证明该函数就是完整功能入口，也不证明运行有效。行号对应生成的 C 伪代码。','',
                '## PE 入口与导出','', '| 符号 | VA | 伪代码 |','| --- | --- | --- |']
    for f in functions:
        if f['name'] in ['entry','Run','JNI_OnLoad']:
            native_map.append(f'| {f["name"]} | `0x{f["address"]}` | [{f["file"]} 第 {f["line"]} 行]({f["file"]}) |')
    topics=['JNI_GetCreatedJavaVMs','SwapBuffers','Tile teleport','Instant transfers','Vehicle physics','Vehicle repair','Build ghost','Build action','PienZ context','Containers:','Item spawn:','Fishing:','Object picker','Player connect','Fullbright']
    for topic in topics:
        matches=[];seen=set()
        for ref in refs:
            if topic.lower() not in ref['text'].lower() or ref['function'] not in by_address: continue
            if ref['function'] in seen: continue
            seen.add(ref['function']);matches.append(ref)
        native_map.extend(['',f'## {topic}',''])
        if not matches: native_map.append('没有被 Ghidra 定义字符串交叉引用命中的函数；不等于不存在该能力。');continue
        native_map.extend(['| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |','| --- | --- | --- |'])
        for ref in matches[:12]:
            f=by_address[ref['function']];label=ref['text'][:130].replace('|','\\|').replace('`','')
            native_map.append(f'| {label} | `0x{f["address"]}` | [{f["name"]} 第 {f["line"]} 行]({f["file"]}) |')
        if len(matches)>12:native_map.append(f'\n另有 {len(matches)-12} 个匹配函数，详见 `evidence/string-xrefs.tsv`。')
    (OUT/'NATIVE_MAP.md').write_text('\n'.join(native_map)+'\n',encoding='utf-8')
    modules=collections.defaultdict(list)
    for c in classes: modules[c['name'].split('/')[2]].append(c)
    lines=['# PienZ v6.1 还原代码索引','',
           '优先阅读 `java-vineflower/`；`java/` 保留 CFR 的独立输出。两份都是反编译结果，未经重新编译或运行等价性验证。',
           '原生 C 伪代码按地址每 100 个函数分卷；名称通常是分析器生成的 `FUN_...`。','',
           '## Java 模块','', '| 模块 | 类数 | 用途 |','| --- | ---: | --- |']
    descriptions={'catalog_capture':'建造目录、缩略图、预览、放置与动作确认','connection_state_hooks':'连接标志、状态发送与字节码转换','container_jobs':'容器清空/重刷任务','context_menu':'右键菜单与 JNI 回调','corpse_removal':'尸体删除','creator':'角色创建任务和表数据转运','entity_snapshot':'实体帧快照、网格和动画读取','equipped_clothes':'穿戴衣物维护','instant_actions':'Lua 定时动作拦截','instant_transfers':'物品转移、人物/容器负重、钥匙和钓鱼','inventory_features':'弹药、装备维护与液体补充','item_spawn':'生成物品任务','map_reveal':'地图揭示','object_picker':'物体选择与高亮','player_info':'玩家信息与位置记录','player_needs':'需求维护、动作和时间调度','teleport':'格子传送、路由与反馈','vehicle_outline':'车辆轮廓遮罩','vehicle_repair':'车辆维修、移除、动作恢复','world_map_geometry':'地图几何与玩家投影','zombie_useless':'僵尸 AI 状态与恢复'}
    for module,cs in sorted(modules.items()): lines.append(f'| [{module}](#{module}) | {len(cs)} | {descriptions[module]} |')
    for module,cs in sorted(modules.items()):
        lines.extend(['',f'## {module}','', '| 类 | Vineflower | CFR | 字节码来源 | 方法数 |','| --- | --- | --- | --- | ---: |'])
        for c in cs:
            name=c['name']; short=name.split('/')[-1]
            lines.append(f'| {short} | [Java](java-vineflower/{name}.java) | [Java](java/{name}.java) | DLL 文件偏移 `0x{c["offset"]:x}`，{c["length"]} 字节 | {len(c["methods"])} |')
    lines.extend(['','## 原生代码','',f'Ghidra 输出 {len(functions)} 个内部函数条目；成功生成伪代码 {statuses["ok"]} 个；失败 {statuses["failed"]} 个。其中 {len(executable)} 个条目位于可执行段，{len(suspicious)} 个位于非可执行段、应视为疑似误识别，不能当成有效代码计数。成功输出不等于语义完全正确，也不等于已识别全部机器代码。','',
                  '- [原生入口与功能字符串定位](NATIVE_MAP.md)','- [函数名、地址、分卷与行号](evidence/functions.tsv)','- [函数的 PE 分段与疑似误识别标记](evidence/function-sections.tsv)','- [直接调用引用](evidence/calls.tsv)','- [已识别字符串的交叉引用](evidence/string-xrefs.tsv)','- [失败函数的反汇编](native/failed.asm)',''])
    for name in sorted(set(f['file'] for f in functions)): lines.append(f'- [{name}]({name})')
    (OUT/'INDEX.md').write_text('\n'.join(lines)+'\n',encoding='utf-8')
    summary={'classes':len(classes),'modules':len(modules),'class_major_versions':sorted(set(c['major'] for c in classes)),
             'class_bytes':sum(c['length'] for c in classes),'native_functions':len(functions),'native_statuses':dict(statuses),
             'executable_section_function_candidates':len(executable),'suspicious_non_executable_functions':[f['address'] for f in suspicious],
             'checks':['DLL SHA256 matches pe.json','all class slices match DLL byte-for-byte','all class SHA256 match','JAR entries match raw classes','both Java outputs cover every class','native index entries resolve to exported function headers']}
    (EVIDENCE/'verification.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    files=[ROOT/'Ref/PienZ.dll',ROOT/'Ref/.gitignore',ROOT/'docs/PIENZ_V6_1_COMPARISON.md']+[p for p in OUT.rglob('*') if p.is_file() and p.name!='manifest.sha256']
    (EVIDENCE/'manifest.sha256').write_text(''.join(f'{digest(p)}  {p.relative_to(ROOT).as_posix()}\n' for p in sorted(files)),encoding='utf-8')
    print(json.dumps(summary,ensure_ascii=False,indent=2))

if __name__=='__main__': main()
