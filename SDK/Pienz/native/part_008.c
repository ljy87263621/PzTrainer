/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cf3d1b0; Name: FUN_26cf3d1b0; Status: ok */

void FUN_26cf3d1b0(undefined1 (*param_1) [16],uint param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined1 local_50 [8];
  undefined1 local_48 [16];
  
  if ((param_2 & 0x40002) == 0) {
    cVar3 = FUN_26cf05340("context",0);
    lVar7 = DAT_26d15c080;
    if (cVar3 == '\0') {
      return;
    }
    FUN_26cf1d190(0x10000);
    if ((param_2 & 0x6000000) == 0) goto LAB_26cf3d2ba;
  }
  else {
    if (((param_2 & 0x6000000) != 0) ||
       (cVar3 = FUN_26cf05340("context",0), lVar7 = DAT_26d15c080, cVar3 == '\0')) {
      return;
    }
    cVar3 = '\0';
    FUN_26cf1d190(0x10000);
LAB_26cf3d2ba:
    param_2 = param_2 & 2;
    fVar9 = DAT_26d08d710 * *(float *)(lVar7 + 0x11a0);
    fVar10 = fVar9 - (*(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
                      *(float *)(DAT_26d15c080 + 0x11a0) + *(float *)(lVar7 + 0xcbc));
    uVar8 = -(uint)(DAT_26d08d59c <= fVar10);
    local_50 = (undefined1  [8])CONCAT44(~uVar8 & (uint)DAT_26d08d59c | (uint)fVar10 & uVar8,fVar9);
    FUN_26cf213e0();
    FUN_26cf4bd40(0);
    uVar1 = *(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x118);
    cVar4 = FUN_26cf0a7c0("##selectable",0,local_50);
    if (cVar4 != '\0') {
      *(uint *)(lVar7 + 0x25b4) = *(uint *)(lVar7 + 0x25b4) & 0xf9ffffff | 0x2000000;
    }
    lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
    uVar5 = (ulonglong)(-(uint)(param_2 == 0) & 4);
    lVar6 = uVar5 + 0xc;
    *(undefined1 *)(lVar2 + 0xce) = 1;
    *(undefined8 *)(lVar2 + 0x118) = uVar1;
    *(undefined1 *)(lVar2 + 0x159) = 1;
    if ((uint)lVar6 < 0x10) {
      local_48._8_8_ = 0;
      local_48._0_8_ = *(ulonglong *)*param_1;
      *(undefined8 *)(local_48 + uVar5 + 4) = *(undefined8 *)(*param_1 + uVar5 + 4);
    }
    else {
      local_48 = *param_1;
      uVar1 = *(undefined8 *)((longlong)(param_1[-1] + lVar6) + 8);
      *(undefined8 *)(local_48 + (uVar5 - 4)) = *(undefined8 *)(param_1[-1] + lVar6);
      *(undefined8 *)(local_48 + uVar5 + 4) = uVar1;
    }
    FUN_26cf17410("##previewing_picker",local_48,param_2 | 0x20001a8,0);
    FUN_26cf4bb20();
    FUN_26cf56cc0();
    FUN_26cf4bd40(1);
    uVar1 = *(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x118);
    cVar4 = FUN_26cf0a7c0("##selectable",0,local_50);
    if (cVar4 != '\0') {
      *(uint *)(lVar7 + 0x25b4) = *(uint *)(lVar7 + 0x25b4) & 0xf9ffffff | 0x4000000;
    }
    lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
    *(undefined1 *)(lVar2 + 0xce) = 1;
    *(undefined8 *)(lVar2 + 0x118) = uVar1;
    *(undefined1 *)(lVar2 + 0x159) = 1;
    if ((uint)lVar6 < 0x10) {
      local_48._8_8_ = 0;
      local_48._0_8_ = *(ulonglong *)*param_1;
      *(undefined8 *)(local_48 + uVar5 + 4) = *(undefined8 *)(*param_1 + uVar5 + 4);
    }
    else {
      local_48 = *param_1;
      uVar1 = *(undefined8 *)((longlong)(param_1[-1] + lVar6) + 8);
      *(undefined8 *)(local_48 + (uVar5 - 4)) = *(undefined8 *)(param_1[-1] + lVar6);
      *(undefined8 *)(local_48 + uVar5 + 4) = uVar1;
    }
    FUN_26cf17410("##previewing_picker",local_48,param_2 | 0x40001a8,0);
    FUN_26cf4bb20();
    FUN_26cf1d0d0();
    if (cVar3 == '\0') goto LAB_26cf3d273;
    FUN_26cf56cc0();
  }
  local_48[0] = *(byte *)(lVar7 + 0x25b6) >> 2 & 1;
  cVar3 = FUN_26cf4e270("Alpha Bar",local_48);
  if (cVar3 != '\0') {
    uVar8 = *(uint *)(lVar7 + 0x25b4) | 0x40000;
    if (local_48[0] == '\0') {
      uVar8 = *(uint *)(lVar7 + 0x25b4) & 0xfffbffff;
    }
    *(uint *)(lVar7 + 0x25b4) = uVar8;
  }
LAB_26cf3d273:
  FUN_26cf12240();
  FUN_26cf4fdf0();
  return;
}


/* Address: 26cf3d540; Name: FUN_26cf3d540; Status: ok */

undefined1 (*) [16] FUN_26cf3d540(char *param_1)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  size_t sVar9;
  void *_Dst;
  char cVar10;
  char cVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  lVar4 = DAT_26d15c080;
  if ((*(char *)(DAT_26d15c080 + 0xa6) == '\0') && (*param_1 != '\0')) {
    pcVar5 = param_1 + 1;
    pcVar12 = param_1;
    cVar11 = *param_1;
    do {
      while (pcVar7 = pcVar5, cVar10 = *pcVar7, cVar11 != '#') {
        pcVar5 = pcVar7 + 1;
        pcVar12 = pcVar7;
        cVar11 = cVar10;
        if (cVar10 == '\0') goto LAB_26cf3d5c0;
      }
      while (pcVar8 = pcVar7, cVar10 == '#') {
        cVar10 = pcVar8[1];
        if (pcVar8[1] == '#') {
          param_1 = pcVar12 + 3;
        }
        pcVar7 = pcVar8 + 1;
        pcVar12 = pcVar8;
      }
      if (cVar10 == '\0') break;
      pcVar5 = pcVar8 + 2;
      pcVar12 = pcVar8 + 1;
      cVar11 = pcVar8[1];
    } while (pcVar8[1] != '\0');
  }
LAB_26cf3d5c0:
  sVar9 = strlen(param_1);
  iVar2 = *(int *)(lVar4 + 0x2730);
  iVar3 = *(int *)(lVar4 + 0x2734);
  uVar13 = (int)sVar9 + 0x18U & 0xfffffffc;
  iVar15 = iVar2 + uVar13;
  if (iVar3 < iVar15) {
    if (iVar3 == 0) {
      iVar14 = 8;
      if (7 < iVar15) {
        iVar14 = iVar15;
      }
    }
    else {
      iVar14 = iVar3 / 2 + iVar3;
      if (iVar14 < iVar15) {
        iVar14 = iVar15;
      }
      if (iVar14 <= iVar3) goto LAB_26cf3d6b0;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar14,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x2738) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x2738),(longlong)*(int *)(lVar4 + 0x2730));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2738),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x2738) = _Dst;
    *(int *)(lVar4 + 0x2734) = iVar14;
  }
  else {
LAB_26cf3d6b0:
    _Dst = *(void **)(lVar4 + 0x2738);
  }
  *(int *)(lVar4 + 0x2730) = iVar15;
  *(uint *)((longlong)_Dst + (longlong)iVar2) = uVar13;
  pauVar1 = (undefined1 (*) [16])((longlong)_Dst + (longlong)iVar2 + 4);
  *pauVar1 = (undefined1  [16])0x0;
  uVar6 = FUN_26ce90100(param_1,sVar9,0);
  *(undefined4 *)*pauVar1 = uVar6;
  memcpy(pauVar1 + 1,param_1,sVar9 + 1);
  return pauVar1;
}


/* Address: 26cf3d720; Name: FUN_26cf3d720; Status: ok */

void FUN_26cf3d720(int param_1)

{
  int iVar1;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  lVar2 = DAT_26d15c080;
  if ((param_1 == 0) || (*(int *)(DAT_26d15c080 + 0x2494) != param_1)) {
    return;
  }
  *(int *)(DAT_26d15c080 + 0x2518) = param_1;
  iVar4 = *(int *)(lVar2 + 0x2524);
  if ((*(byte *)(lVar2 + 0x2491) & 2) != 0) {
    if (iVar4 < 0) {
      pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar2 + 0x2528) != (void *)0x0) {
        memcpy(pvVar3,*(void **)(lVar2 + 0x2528),(longlong)*(int *)(lVar2 + 0x2520));
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x2528),DAT_26d15c2f0);
      }
      *(void **)(lVar2 + 0x2528) = pvVar3;
      *(undefined4 *)(lVar2 + 0x2524) = 0;
    }
    *(undefined4 *)(lVar2 + 0x2520) = 0;
    return;
  }
  iVar1 = *(int *)(lVar2 + 0x2498) + 1;
  if (iVar4 < iVar1) {
    if (iVar4 == 0) {
      iVar5 = 8;
      if (7 < iVar1) {
        iVar5 = iVar1;
      }
    }
    else {
      iVar5 = iVar4 / 2 + iVar4;
      if (iVar5 < iVar1) {
        iVar5 = iVar1;
      }
      if (iVar5 <= iVar4) goto LAB_26cf3d8d3;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x2528) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(lVar2 + 0x2528),(longlong)*(int *)(lVar2 + 0x2520));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x2528),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x2528) = pvVar3;
    *(int *)(lVar2 + 0x2524) = iVar5;
    iVar4 = *(int *)(lVar2 + 0x2498) + 1;
  }
  else {
LAB_26cf3d8d3:
    pvVar3 = *(void **)(lVar2 + 0x2528);
    iVar4 = iVar1;
  }
  *(int *)(lVar2 + 0x2520) = iVar1;
  memcpy(pvVar3,*(void **)(lVar2 + 0x24b0),(longlong)iVar4);
  return;
}


/* Address: 26cf3d900; Name: FUN_26cf3d900; Status: ok */

void FUN_26cf3d900(void)

{
  long _Offset;
  int iVar1;
  long lVar2;
  FILE *_File;
  void *_DstBuf;
  size_t sVar3;
  size_t _Count;
  
  _File = (FILE *)FUN_26ce84ea0();
  if (_File == (FILE *)0x0) {
    return;
  }
  _Offset = ftell(_File);
  if (_Offset != -1) {
    iVar1 = fseek(_File,0,2);
    if (iVar1 == 0) {
      lVar2 = ftell(_File);
      _Count = (size_t)lVar2;
      if (lVar2 != -1) {
        iVar1 = fseek(_File,_Offset,0);
        if (iVar1 == 0) {
          _DstBuf = (void *)(*(code *)PTR_malloc_26d07f070)(_Count,DAT_26d15c2f0);
          if (_DstBuf != (void *)0x0) {
            sVar3 = fread(_DstBuf,1,_Count,_File);
            if (sVar3 == _Count) {
              fclose(_File);
              if (sVar3 != 0) {
                FUN_26cf3fea0(_DstBuf);
              }
            }
            else {
              fclose(_File);
            }
                    /* WARNING: Could not recover jumptable at 0x00026cf3d9d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)PTR_free_26d07f068)(_DstBuf,DAT_26d15c2f0);
            return;
          }
        }
      }
    }
  }
  fclose(_File);
  return;
}


/* Address: 26cf3da00; Name: FUN_26cf3da00; Status: ok */

undefined * FUN_26cf3da00(longlong *param_1)

{
  longlong lVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar1 = DAT_26d15c080;
  *(undefined4 *)(DAT_26d15c080 + 0x270c) = 0;
  if (*(int *)(lVar1 + 0x2714) < 0) {
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar1 + 0x2718) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(lVar1 + 0x2718),(longlong)*(int *)(lVar1 + 10000));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar1 + 0x2718),DAT_26d15c2f0);
    }
    *(void **)(lVar1 + 0x2718) = pvVar2;
    *(undefined8 *)(lVar1 + 10000) = 0;
  }
  else {
    *(undefined4 *)(lVar1 + 10000) = 0;
    if (*(int *)(lVar1 + 0x2714) != 0) {
      puVar3 = *(undefined1 **)(lVar1 + 0x2718);
      goto LAB_26cf3daf3;
    }
  }
  pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)(8,DAT_26d15c2f0);
  if (*(void **)(lVar1 + 0x2718) != (void *)0x0) {
    memcpy(pvVar2,*(void **)(lVar1 + 0x2718),(longlong)*(int *)(lVar1 + 10000));
    (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar1 + 0x2718),DAT_26d15c2f0);
  }
  *(void **)(lVar1 + 0x2718) = pvVar2;
  *(undefined4 *)(lVar1 + 0x2714) = 8;
  puVar3 = (undefined1 *)((longlong)*(int *)(lVar1 + 10000) + (longlong)pvVar2);
LAB_26cf3daf3:
  *puVar3 = 0;
  *(int *)(lVar1 + 10000) = *(int *)(lVar1 + 10000) + 1;
  lVar6 = (longlong)*(int *)(lVar1 + 0x2720) * 0x48;
  if (lVar6 != 0) {
    lVar5 = *(longlong *)(lVar1 + 0x2728);
    lVar6 = lVar6 + lVar5;
    do {
      (**(code **)(lVar5 + 0x38))(lVar1,lVar5,lVar1 + 10000);
      lVar5 = lVar5 + 0x48;
    } while (lVar6 != lVar5);
  }
  if (param_1 != (longlong *)0x0) {
    *param_1 = (longlong)(int)(*(int *)(lVar1 + 10000) + -1 + (uint)(*(int *)(lVar1 + 10000) == 0));
  }
  puVar4 = *(undefined **)(lVar1 + 0x2718);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = &DAT_26d1665d9;
  }
  return puVar4;
}


/* Address: 26cf3db70; Name: FUN_26cf3db70; Status: ok */

void FUN_26cf3db70(uint param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  if ((param_1 & 0x1000) != 0) {
    *(undefined4 *)(DAT_26d15c080 + 0x1c8c) = param_2;
    *(undefined4 *)(lVar1 + 0x1c88) = param_2;
    *(byte *)(lVar1 + 0x1c91) = (byte)(param_3 >> 0x15) & 1;
    *(bool *)(lVar1 + 0x1c90) = (param_3 & 0x300000) != 0;
  }
  lVar1 = DAT_26d15c080;
  if ((param_1 & 0x2000) != 0) {
    *(undefined4 *)(DAT_26d15c080 + 0x1c98) = param_2;
    *(undefined4 *)(lVar1 + 0x1c94) = param_2;
    *(byte *)(lVar1 + 0x1c9d) = (byte)(param_3 >> 0x15) & 1;
    *(bool *)(lVar1 + 0x1c9c) = (param_3 & 0x300000) != 0;
  }
  lVar1 = DAT_26d15c080;
  if ((param_1 & 0x4000) != 0) {
    *(undefined4 *)(DAT_26d15c080 + 0x1ca4) = param_2;
    *(undefined4 *)(lVar1 + 0x1ca0) = param_2;
    *(byte *)(lVar1 + 0x1ca9) = (byte)(param_3 >> 0x15) & 1;
    *(bool *)(lVar1 + 0x1ca8) = (param_3 & 0x300000) != 0;
  }
  lVar1 = DAT_26d15c080;
  if ((param_1 & 0x8000) != 0) {
    *(undefined4 *)(DAT_26d15c080 + 0x1cb0) = param_2;
    *(undefined4 *)(lVar1 + 0x1cac) = param_2;
    *(byte *)(lVar1 + 0x1cb5) = (byte)(param_3 >> 0x15) & 1;
    *(bool *)(lVar1 + 0x1cb4) = (param_3 & 0x300000) != 0;
  }
  if ((param_1 & 0xffff0fff) == 0) {
    return;
  }
  lVar1 = DAT_26d15c080 + (longlong)(int)((param_1 & 0xffff0fff) - 0x200) * 0xc;
  *(undefined4 *)(lVar1 + 0x1578) = param_2;
  *(undefined4 *)(lVar1 + 0x1574) = param_2;
  *(byte *)(lVar1 + 0x157d) = (byte)(param_3 >> 0x15) & 1;
  *(bool *)(lVar1 + 0x157c) = (param_3 & 0x300000) != 0;
  return;
}


/* Address: 26cf3dca0; Name: FUN_26cf3dca0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf3dca0(longlong param_1)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined2 *puVar8;
  ulonglong uVar9;
  short *psVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  longlong lVar13;
  ulonglong uVar14;
  undefined2 uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar21 [16];
  undefined1 auVar25 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined2 uVar31;
  int iVar32;
  undefined2 uVar33;
  undefined2 uVar34;
  int iVar35;
  undefined2 uVar36;
  int iVar37;
  undefined2 uVar38;
  undefined1 auVar18 [16];
  undefined1 auVar22 [16];
  undefined1 auVar26 [16];
  undefined1 auVar19 [16];
  undefined1 auVar23 [16];
  undefined1 auVar27 [16];
  undefined1 auVar20 [16];
  undefined1 auVar24 [16];
  undefined1 auVar28 [16];
  
  if (*(short *)(param_1 + 0x78) == 0) {
    sVar2 = *(short *)(param_1 + 0x212);
    if ((sVar2 != -1) && (*(float *)(param_1 + 0xdc) != DAT_26d08d490)) {
      FUN_26cf34020((int)sVar2);
    }
    *(short *)(param_1 + 0x214) = sVar2;
    *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
    *(undefined2 *)(param_1 + 0x212) = 0xffff;
    if (*(short *)(param_1 + 0x210) != -1) {
      FUN_26cf34020();
      *(undefined2 *)(param_1 + 0x210) = 0xffff;
    }
    uVar15 = *(undefined2 *)(param_1 + 0x216);
    *(undefined2 *)(param_1 + 0x216) = 0xffff;
    *(undefined2 *)(param_1 + 0x218) = uVar15;
    if ((*(short *)(param_1 + 0x21a) != -1) && (sVar2 = *(short *)(param_1 + 0x21c), sVar2 != -1)) {
      lVar4 = *(longlong *)(param_1 + 0x18);
      iVar35 = (int)sVar2;
      lVar13 = (longlong)*(short *)(param_1 + 0x21a) * 0x74 + lVar4;
      iVar32 = (int)*(short *)(lVar13 + 0x56);
      if (iVar35 != iVar32) {
        *(short *)(lVar13 + 0x56) = sVar2;
        if (iVar35 < iVar32) {
          lVar13 = *(longlong *)(param_1 + 0x28);
          iVar37 = iVar32 + -2;
          psVar10 = (short *)(lVar13 + (longlong)(iVar32 + -1) * 2);
          do {
            sVar2 = *psVar10;
            psVar10 = psVar10 + -1;
            psVar1 = (short *)(lVar4 + 0x56 + (longlong)sVar2 * 0x74);
            *psVar1 = *psVar1 + 1;
            iVar32 = iVar37 + 1;
            iVar37 = iVar37 + -1;
          } while (iVar35 != iVar32);
        }
        else {
          iVar32 = iVar32 + 1;
          lVar13 = *(longlong *)(param_1 + 0x28);
          psVar10 = (short *)(lVar13 + (longlong)iVar32 * 2);
          do {
            sVar2 = *psVar10;
            psVar10 = psVar10 + 1;
            psVar1 = (short *)(lVar4 + 0x56 + (longlong)sVar2 * 0x74);
            *psVar1 = *psVar1 + -1;
          } while (psVar10 !=
                   (short *)(lVar13 + 2 +
                            ((ulonglong)(uint)(iVar35 - iVar32) + (longlong)iVar32) * 2));
        }
        iVar32 = *(int *)(param_1 + 0x6c);
        if (0 < iVar32) {
          psVar10 = (short *)(lVar4 + 0x56);
          iVar35 = 0;
          do {
            sVar2 = *psVar10;
            psVar10 = psVar10 + 0x3a;
            *(short *)(lVar13 + (longlong)sVar2 * 2) = (short)iVar35;
            iVar35 = iVar35 + 1;
          } while (iVar35 != iVar32);
        }
        *(undefined1 *)(param_1 + 0x241) = 1;
      }
      *(undefined2 *)(param_1 + 0x21c) = 0xffff;
    }
    if (*(int *)(DAT_26d15c080 + 0x14fc) == 0) {
      *(undefined2 *)(param_1 + 0x21a) = 0xffff;
    }
  }
  if (*(char *)(param_1 + 0x244) != '\0') {
    uVar3 = *(uint *)(param_1 + 0x6c);
    if (0 < (int)uVar3) {
      lVar4 = *(longlong *)(param_1 + 0x18);
      pauVar5 = *(undefined1 (**) [16])(param_1 + 0x28);
      uVar9 = (ulonglong)uVar3;
      puVar8 = (undefined2 *)(lVar4 + 0x56);
      if ((uVar3 - 1 < 8) ||
         ((puVar8 < *pauVar5 + uVar9 * 2 &&
          (pauVar5 < (undefined1 (*) [16])(lVar4 + -0x1c + uVar9 * 0x74))))) {
        uVar14 = 0;
        do {
          *puVar8 = (short)uVar14;
          puVar8 = puVar8 + 0x3a;
          *(short *)(*pauVar5 + uVar14 * 2) = (short)uVar14;
          uVar14 = uVar14 + 1;
        } while (uVar9 != uVar14);
      }
      else {
        pauVar11 = pauVar5;
        auVar29 = _DAT_26d08d480;
        do {
          pauVar12 = pauVar11 + 1;
          iVar32 = auVar29._0_4_ + 4;
          iVar35 = auVar29._4_4_ + 4;
          iVar37 = auVar29._8_4_ + 4;
          auVar30._0_4_ = auVar29._0_4_ + 8;
          auVar30._4_4_ = auVar29._4_4_ + 8;
          auVar30._8_4_ = auVar29._8_4_ + 8;
          auVar30._12_4_ = auVar29._12_4_ + 8;
          auVar20._0_12_ = auVar29._0_12_;
          auVar20._12_2_ = auVar29._6_2_;
          auVar20._14_2_ = (short)((uint)iVar35 >> 0x10);
          auVar19._12_4_ = auVar20._12_4_;
          auVar19._0_10_ = auVar29._0_10_;
          uVar34 = (undefined2)iVar35;
          auVar19._10_2_ = uVar34;
          uVar15 = auVar29._4_2_;
          auVar18._10_6_ = auVar19._10_6_;
          auVar18._0_8_ = auVar29._0_8_;
          auVar18._8_2_ = uVar15;
          uVar33 = (undefined2)((uint)iVar32 >> 0x10);
          auVar6._2_8_ = auVar18._8_8_;
          auVar6._0_2_ = uVar33;
          auVar6._10_6_ = 0;
          auVar25._0_2_ = auVar29._0_2_;
          uVar31 = (undefined2)iVar32;
          auVar17._12_4_ = 0;
          auVar17._0_12_ = SUB1612(auVar6 << 0x30,4);
          auVar17 = auVar17 << 0x20;
          uVar36 = (undefined2)iVar37;
          uVar38 = (undefined2)(auVar29._12_4_ + 4);
          auVar24._0_12_ = auVar17._0_12_;
          auVar24._12_2_ = uVar33;
          auVar24._14_2_ = (short)((uint)iVar37 >> 0x10);
          auVar23._12_4_ = auVar24._12_4_;
          auVar23._0_10_ = auVar17._0_10_;
          auVar23._10_2_ = auVar29._10_2_;
          auVar22._10_6_ = auVar23._10_6_;
          auVar22._0_8_ = auVar17._0_8_;
          auVar22._8_2_ = auVar29._2_2_;
          auVar7._2_8_ = auVar22._8_8_;
          auVar7._0_2_ = uVar36;
          auVar7._10_6_ = 0;
          auVar21._12_4_ = 0;
          auVar21._0_12_ = SUB1612(auVar7 << 0x30,4);
          auVar21 = auVar21 << 0x20;
          auVar28._0_12_ = auVar21._0_12_;
          auVar28._12_2_ = uVar36;
          auVar28._14_2_ = uVar38;
          auVar27._12_4_ = auVar28._12_4_;
          auVar27._0_10_ = auVar21._0_10_;
          auVar27._10_2_ = uVar34;
          auVar26._10_6_ = auVar27._10_6_;
          auVar26._0_8_ = auVar21._0_8_;
          auVar26._8_2_ = uVar31;
          auVar25._8_8_ = auVar26._8_8_;
          auVar25._6_2_ = auVar29._12_2_;
          auVar25._4_2_ = auVar29._8_2_;
          auVar25._2_2_ = uVar15;
          *puVar8 = auVar25._0_2_;
          puVar8[0x3a] = uVar15;
          puVar8[0x74] = auVar29._8_2_;
          puVar8[0xae] = auVar29._12_2_;
          puVar8[0xe8] = uVar31;
          puVar8[0x122] = uVar34;
          puVar8[0x15c] = uVar36;
          puVar8[0x196] = uVar38;
          *pauVar11 = auVar25;
          puVar8 = puVar8 + 0x1d0;
          pauVar11 = pauVar12;
          auVar29 = auVar30;
        } while (pauVar5 + (uVar3 >> 3) != pauVar12);
        uVar16 = (uVar3 >> 3) * 8;
        if (uVar3 != uVar16) {
          uVar9 = (ulonglong)uVar16;
          lVar13 = uVar9 * 0x74;
          *(short *)(lVar4 + 0x56 + lVar13) = (short)uVar16;
          *(short *)(*pauVar5 + uVar9 * 2) = (short)uVar16;
          if ((int)(uVar16 + 1) < (int)uVar3) {
            uVar15 = (undefined2)(uVar16 + 1);
            *(undefined2 *)(lVar4 + 0xca + lVar13) = uVar15;
            *(undefined2 *)(*pauVar5 + uVar9 * 2 + 2) = uVar15;
            if ((int)(uVar16 + 2) < (int)uVar3) {
              uVar15 = (undefined2)(uVar16 + 2);
              *(undefined2 *)(lVar4 + 0x13e + lVar13) = uVar15;
              *(undefined2 *)(*pauVar5 + uVar9 * 2 + 4) = uVar15;
              if ((int)(uVar16 + 3) < (int)uVar3) {
                uVar15 = (undefined2)(uVar16 + 3);
                *(undefined2 *)(lVar4 + 0x1b2 + lVar13) = uVar15;
                *(undefined2 *)(*pauVar5 + uVar9 * 2 + 6) = uVar15;
                if ((int)(uVar16 + 4) < (int)uVar3) {
                  uVar15 = (undefined2)(uVar16 + 4);
                  *(undefined2 *)(lVar4 + 0x226 + lVar13) = uVar15;
                  *(undefined2 *)(*pauVar5 + uVar9 * 2 + 8) = uVar15;
                  if ((int)(uVar16 + 5) < (int)uVar3) {
                    uVar15 = (undefined2)(uVar16 + 5);
                    *(undefined2 *)(lVar4 + 0x29a + lVar13) = uVar15;
                    *(undefined2 *)(*pauVar5 + uVar9 * 2 + 10) = uVar15;
                    if ((int)(uVar16 + 6) < (int)uVar3) {
                      uVar15 = (undefined2)(uVar16 + 6);
                      *(undefined2 *)(lVar4 + 0x30e + lVar13) = uVar15;
                      *(undefined2 *)(*pauVar5 + uVar9 * 2 + 0xc) = uVar15;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 0x244) = 0;
    *(undefined1 *)(param_1 + 0x241) = 1;
  }
  return;
}


/* Address: 26cf3e100; Name: FUN_26cf3e100; Status: ok */

float FUN_26cf3e100(longlong param_1,int param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0xc0);
  fVar2 = *(float *)(param_1 + 200);
  lVar3 = (longlong)param_2 * 0x74 + *(longlong *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0xb8) + fVar1 + fVar1 + *(float *)(param_1 + 0xc4) + fVar2;
  if ((*(uint *)(param_1 + 4) & 0x1000000) == 0) {
    if ((*(uint *)(param_1 + 4) & 0x40000) == 0) {
      return ((((*(float *)(param_1 + 0x118) -
                (float)(((int)*(short *)(param_1 + 0x202) - (int)*(short *)(lVar3 + 0x58)) + -1) *
                fVar4) - *(float *)(lVar3 + 8)) - fVar2) - (fVar1 + fVar1)) -
             *(float *)(param_1 + 0xbc);
    }
  }
  else if (*(short *)(lVar3 + 0x56) < *(short *)(param_1 + 0x22c)) {
    return ((((*(float *)(param_1 + 0x128) -
              (float)((int)*(short *)(param_1 + 0x22c) - (int)*(short *)(lVar3 + 0x56)) * fVar4) -
             *(float *)(lVar3 + 8)) - *(float *)(param_1 + 0xbc)) - fVar1) - fVar2;
  }
  return DAT_26d08d490;
}


/* Address: 26cf3e1f0; Name: FUN_26cf3e1f0; Status: ok */

float FUN_26cf3e1f0(void)

{
  float fVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined *puVar6;
  float extraout_var;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  
  lVar4 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  fVar10 = *(float *)(DAT_26d15c080 + 0x11a0);
  iVar7 = *(int *)(lVar3 + 0x6c);
  if (0 < iVar7) {
    lVar9 = 0;
    uVar8 = 0;
    do {
      if (((*(uint *)(*(longlong *)(lVar3 + 0x50) + (ulonglong)(uint)((int)uVar8 >> 5) * 4) >>
            (uVar8 & 0x1f) & 1) != 0) &&
         (lVar5 = *(longlong *)(lVar3 + 0x18) + lVar9, (*(byte *)(lVar5 + 1) & 0x10) == 0)) {
        fVar1 = *(float *)(DAT_26d15c080 + 0x11a0);
        if (((*(char *)(lVar3 + 0x239) == '\0') && ((int)*(short *)(lVar3 + 0x206) <= (int)uVar8))
           || (sVar2 = *(short *)(lVar5 + 0x54), sVar2 == -1)) {
          puVar6 = &DAT_26d146ec9;
LAB_26cf3e2bf:
          FUN_26ce85cc0(*(undefined8 *)(DAT_26d15c080 + 0x1190),DAT_26d15c080,DAT_26d08d490,
                        DAT_26d08d464,puVar6,0,0,0,0,0);
          iVar7 = *(int *)(lVar3 + 0x6c);
          fVar1 = extraout_var;
        }
        else {
          puVar6 = (undefined *)((longlong)sVar2 + *(longlong *)(lVar3 + 0x198));
          if (puVar6 != (undefined *)0x0) goto LAB_26cf3e2bf;
        }
        fVar10 = (float)(~-(uint)(fVar10 < fVar1) & (uint)fVar10 |
                        (uint)fVar1 & -(uint)(fVar10 < fVar1));
      }
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 0x74;
    } while ((int)uVar8 < iVar7);
  }
  return *(float *)(lVar4 + 0xcc8) + *(float *)(lVar4 + 0xcc8) + fVar10;
}


/* Address: 26cf3e320; Name: FUN_26cf3e320; Status: ok */

void FUN_26cf3e320(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = DAT_26d15c080;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  if (((((*(byte *)(lVar2 + 0x1eb1) & 4) != 0) &&
       (uVar1 = *(uint *)(lVar2 + 0x1f24), (uVar1 & 1) != 0)) && (*(char *)(param_1 + 0xd3) == '\0')
      ) && (*(char *)(param_1 + 0xd4) == '\0')) {
    if (((uVar1 & 2) != 0) && (*(longlong *)(lVar2 + 0x1490) != 0)) {
      lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x1490) + 0x3c0);
      if (*(longlong *)(param_1 + 0x3c0) == lVar3) {
        return;
      }
      if (param_1 == *(longlong *)(lVar3 + 0x3c0)) {
        return;
      }
      do {
        if (param_1 == lVar3) {
          return;
        }
        lVar3 = *(longlong *)(lVar3 + 0x3b8);
      } while (lVar3 != 0);
    }
    if (((uVar1 & 4) != 0) && (*(longlong *)(lVar2 + 0x1fd8) != 0)) {
      lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x1fd8) + 0x3c0);
      if (*(longlong *)(param_1 + 0x3c0) == lVar2) {
        return;
      }
      if (param_1 == *(longlong *)(lVar2 + 0x3c0)) {
        return;
      }
      do {
        if (param_1 == lVar2) {
          return;
        }
        lVar2 = *(longlong *)(lVar2 + 0x3b8);
      } while (lVar2 != 0);
    }
    *(undefined8 *)(param_1 + 0x2c8) = 0;
    *(undefined1 *)(param_1 + 0xd2) = 1;
  }
  return;
}


/* Address: 26cf3e440; Name: FUN_26cf3e440; Status: ok */

void FUN_26cf3e440(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar11 = DAT_26d08c674 * *(float *)(DAT_26d15c080 + 0x94);
  fVar14 = DAT_26d08c678 * *(float *)(DAT_26d15c080 + 0x98);
  uVar3 = -(uint)(param_1 == 0) & 0xfffffffe;
  if (*(int *)(DAT_26d15c080 + 0x2028) == 3) {
    uVar3 = uVar3 + 0x81;
    uVar7 = (-(uint)(param_1 == 0) & 0xfffffffe) + 0x80;
    iVar10 = (-(uint)(param_1 == 0) & 0xfffffffe) + 0x281;
    iVar9 = (-(uint)(param_1 == 0) & 0xfffffffe) + 0x280;
  }
  else {
    uVar3 = uVar3 + 4;
    uVar7 = (-(uint)(param_1 == 0) & 0xfffffffe) + 3;
    iVar10 = (-(uint)(param_1 == 0) & 0xfffffffe) + 0x204;
    iVar9 = (-(uint)(param_1 == 0) & 0xfffffffe) + 0x203;
  }
  lVar5 = (ulonglong)uVar3 * 0x10 + DAT_26d15c080;
  lVar8 = (ulonglong)uVar7 * 0x10 + DAT_26d15c080;
  cVar1 = *(char *)(lVar5 + 0x124);
  cVar2 = *(char *)(lVar8 + 0x124);
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      return;
    }
    fVar15 = *(float *)(lVar8 + 0x128);
    if (fVar15 == 0.0) {
      return;
    }
    fVar13 = fVar15 - *(float *)(DAT_26d15c080 + 0x40);
    if (fVar15 <= fVar13) {
      return;
    }
    if (fVar14 <= 0.0) {
LAB_26cf3e840:
      if (fVar11 <= fVar13) {
        return;
      }
      fVar12 = 0.0;
LAB_26cf3e7da:
      fVar12 = fVar12 - (float)((uint)DAT_26d08c6ac & -(uint)(fVar11 <= fVar15));
      goto joined_r0x00026cf3e659;
    }
    if (fVar11 <= fVar13) {
      fVar12 = 0.0;
      goto LAB_26cf3e61f;
    }
    if (fVar15 < fVar11) {
      return;
    }
    fVar12 = 0.0;
    iVar6 = -1;
LAB_26cf3e635:
    iVar4 = (int)((fVar15 - fVar11) / fVar14);
LAB_26cf3e644:
    fVar12 = fVar12 - (float)(iVar4 - iVar6);
joined_r0x00026cf3e659:
    if (NAN(fVar12)) goto LAB_26cf3e57e;
  }
  else {
    fVar15 = *(float *)(lVar5 + 0x128);
    fVar13 = *(float *)(DAT_26d15c080 + 0x40);
    if (fVar15 == 0.0) {
      if (cVar2 == '\0') {
        return;
      }
      fVar15 = *(float *)(lVar8 + 0x128);
      if (fVar15 == 0.0) {
        return;
      }
      fVar13 = fVar15 - fVar13;
      if (fVar15 <= fVar13) goto LAB_26cf3e57e;
      fVar12 = DAT_26d08c6ac;
      if (fVar14 <= 0.0) {
        if (fVar11 <= fVar13) goto LAB_26cf3e57e;
        goto LAB_26cf3e7da;
      }
LAB_26cf3e615:
      iVar6 = -1;
      if (fVar11 <= fVar13) {
LAB_26cf3e61f:
        iVar6 = (int)((fVar13 - fVar11) / fVar14);
      }
      iVar4 = -1;
      if (fVar11 <= fVar15) goto LAB_26cf3e635;
      goto LAB_26cf3e644;
    }
    fVar12 = fVar15 - fVar13;
    if (fVar15 <= fVar12) {
      if (cVar2 == '\0') {
        return;
      }
      fVar15 = *(float *)(lVar8 + 0x128);
code_r0x00026cf3e72d:
      if (fVar15 == 0.0) goto LAB_26cf3e57e;
      fVar13 = fVar15 - fVar13;
      if (fVar15 <= fVar13) {
        return;
      }
      if (fVar14 <= 0.0) goto LAB_26cf3e840;
      fVar12 = 0.0;
      goto LAB_26cf3e615;
    }
    if (fVar14 <= 0.0) {
      if (fVar12 < fVar11) {
        fVar12 = (float)((uint)DAT_26d08c6ac & -(uint)(fVar11 <= fVar15));
        goto LAB_26cf3e547;
      }
      if (cVar2 == '\0') {
        return;
      }
      fVar15 = *(float *)(lVar8 + 0x128);
      if (fVar15 == 0.0) goto LAB_26cf3e57e;
      fVar13 = fVar15 - fVar13;
      if (fVar15 <= fVar13) {
        return;
      }
      fVar12 = 0.0;
LAB_26cf3e7d1:
      if (fVar13 < fVar11) goto LAB_26cf3e7da;
      goto joined_r0x00026cf3e659;
    }
    if (fVar12 < fVar11) {
      if (fVar15 < fVar11) {
        if (cVar2 == '\0') {
          return;
        }
        fVar15 = *(float *)(lVar8 + 0x128);
        goto code_r0x00026cf3e72d;
      }
      iVar6 = -1;
    }
    else {
      iVar6 = (int)((fVar12 - fVar11) / fVar14);
    }
    fVar12 = (float)((int)((fVar15 - fVar11) / fVar14) - iVar6);
LAB_26cf3e547:
    if (cVar2 == '\0') {
      return;
    }
    fVar15 = *(float *)(lVar8 + 0x128);
    if (fVar15 != 0.0) {
      fVar13 = fVar15 - fVar13;
      if (fVar13 < fVar15) {
        if (0.0 < fVar14) goto LAB_26cf3e615;
        goto LAB_26cf3e7d1;
      }
      goto joined_r0x00026cf3e659;
    }
    fVar12 = fVar12 - DAT_26d08c6ac;
  }
  if (fVar12 == 0.0) {
    return;
  }
LAB_26cf3e57e:
  cVar2 = FUN_26cf1ebc0(iVar9,0);
  if ((cVar1 != '\0') && (cVar2 != '\0')) {
    FUN_26cf1ebc0(iVar10,0);
  }
  return;
}


/* Address: 26cf3e8c0; Name: FUN_26cf3e8c0; Status: ok */

char FUN_26cf3e8c0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  
  if (((*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0) ||
      (lVar1 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0), lVar1 == 0)) ||
     (cVar4 = *(char *)(lVar1 + 0xcd), cVar4 == '\0')) {
    cVar4 = '\x01';
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x3c0);
    if ((lVar2 != lVar1) &&
       (((*(uint *)(lVar1 + 0x14) & 0x8000000) != 0 ||
        (((*(uint *)(lVar1 + 0x14) & 0x4000000) != 0 && ((param_2 & 0x20) == 0)))))) {
      lVar3 = *(longlong *)(lVar2 + 0x3c0);
      do {
        if (lVar1 == lVar3) {
          return cVar4;
        }
        lVar2 = *(longlong *)(lVar2 + 0x3b8);
        lVar3 = lVar2;
      } while (lVar2 != 0);
      cVar4 = '\0';
    }
  }
  return cVar4;
}


/* Address: 26cf3e960; Name: FUN_26cf3e960; Status: ok */

void FUN_26cf3e960(longlong param_1,float *param_2,uint param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong local_c8;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  
  if (param_5 < param_4) {
    return;
  }
  fVar1 = param_2[1];
  fVar2 = param_2[3];
  local_a8 = param_5;
  local_a4 = fVar2;
  local_a0 = param_4;
  local_9c = fVar1;
  if (param_6 == 0.0) {
    FUN_26cea17a0(0,&local_a0,&local_a8,param_3,0);
    return;
  }
  fVar3 = *param_2;
  fVar5 = (fVar2 - fVar1) * DAT_26d08ca30;
  fVar7 = (param_2[2] - fVar3) * DAT_26d08ca30;
  if (fVar5 <= fVar7) {
    fVar7 = fVar5;
  }
  fVar7 = fVar7 - DAT_26d08ca20;
  fVar5 = 0.0;
  if ((0.0 <= fVar7) && (fVar5 = param_6, fVar7 <= param_6)) {
    fVar5 = fVar7;
  }
  fVar8 = DAT_26d08ca20 / fVar5;
  fVar7 = DAT_26d08ca20 - (param_4 - fVar3) * fVar8;
  if (fVar7 <= 0.0) {
    fVar7 = DAT_26d08ca20 - (param_5 - fVar3) * fVar8;
    if (fVar7 <= 0.0) {
LAB_26cf3ea99:
      uVar4 = -(uint)(fVar3 + fVar5 <= param_4);
      uVar4 = ~uVar4 & (uint)(fVar3 + fVar5) | uVar4 & (uint)param_4;
      goto LAB_26cf3eab1;
    }
    fVar6 = DAT_26d08cb38;
    if (DAT_26d08ca20 <= fVar7) {
      uVar4 = -(uint)(fVar3 + fVar5 <= param_4);
      uVar4 = ~uVar4 & (uint)(fVar3 + fVar5) | uVar4 & (uint)param_4;
      goto LAB_26cf3ec9c;
    }
LAB_26cf3ee95:
    fVar7 = acosf(fVar7);
    uVar4 = -(uint)(param_4 < fVar3 + fVar5);
    uVar4 = ~uVar4 & (uint)param_4 | (uint)(fVar3 + fVar5) & uVar4;
    if (fVar7 == fVar6) goto LAB_26cf3eab1;
    if ((fVar6 == 0.0) && (fVar7 == DAT_26d08cb38)) goto LAB_26cf3ed68;
LAB_26cf3ec9c:
    local_b0 = CONCAT44(fVar2 - fVar5,uVar4);
    if (DAT_26d08ca30 <= fVar5) {
      FUN_26cea5d10(param_1,&local_b0);
      local_b0 = CONCAT44(fVar1 + fVar5,uVar4);
      FUN_26cea5d10(param_1,&local_b0);
      goto LAB_26cf3eb0d;
    }
    FUN_26d058700(param_1 + 0x50,&local_b0);
    local_b0 = CONCAT44(fVar1 + fVar5,uVar4);
LAB_26cf3eaef:
    local_c8 = param_1 + 0x50;
    FUN_26d058700(local_c8,&local_b0);
  }
  else {
    if (fVar7 < DAT_26d08ca20) {
      fVar6 = acosf(fVar7);
      fVar7 = DAT_26d08ca20 - (param_5 - fVar3) * fVar8;
      if (fVar7 <= 0.0) {
        uVar4 = -(uint)(fVar3 + fVar5 <= param_4);
        uVar4 = ~uVar4 & (uint)(fVar3 + fVar5) | uVar4 & (uint)param_4;
        if (fVar6 != DAT_26d08cb38) {
          if (fVar6 != 0.0) goto LAB_26cf3ec9c;
          goto LAB_26cf3ed68;
        }
      }
      else {
        if (fVar7 < DAT_26d08ca20) goto LAB_26cf3ee95;
        uVar4 = -(uint)(fVar3 + fVar5 <= param_4);
        uVar4 = ~uVar4 & (uint)(fVar3 + fVar5) | uVar4 & (uint)param_4;
        if (fVar6 != 0.0) goto LAB_26cf3ec9c;
      }
LAB_26cf3eab1:
      local_b0 = CONCAT44(fVar2,uVar4);
      FUN_26d058700(param_1 + 0x50,&local_b0);
      local_b0 = CONCAT44(fVar1,uVar4);
      goto LAB_26cf3eaef;
    }
    fVar7 = DAT_26d08ca20 - (param_5 - fVar3) * fVar8;
    if (0.0 < fVar7) {
      if (fVar7 < DAT_26d08ca20) {
        fVar6 = 0.0;
        goto LAB_26cf3ee95;
      }
      goto LAB_26cf3ea99;
    }
    uVar4 = -(uint)(fVar3 + fVar5 <= param_4);
    uVar4 = ~uVar4 & (uint)(fVar3 + fVar5) | uVar4 & (uint)param_4;
LAB_26cf3ed68:
    local_b0 = CONCAT44(fVar2 - fVar5,uVar4);
    FUN_26cea18e0(param_1,&local_b0);
    local_b0 = CONCAT44(fVar1 + fVar5,uVar4);
    FUN_26cea18e0(param_1,&local_b0);
  }
LAB_26cf3eb0d:
  if (param_5 <= *param_2 + fVar5) goto LAB_26cf3ebc0;
  fVar3 = param_2[2];
  fVar7 = DAT_26d08ca20 - (fVar3 - param_5) * fVar8;
  if (fVar7 <= 0.0) {
    fVar7 = DAT_26d08ca20 - (fVar3 - param_4) * fVar8;
    if (fVar7 <= 0.0) {
LAB_26cf3eb76:
      if (fVar3 - fVar5 <= param_5) {
        param_5 = fVar3 - fVar5;
      }
      goto LAB_26cf3eb86;
    }
    fVar6 = DAT_26d08cb38;
    if (DAT_26d08ca20 <= fVar7) {
      if (fVar3 - fVar5 <= param_5) {
        param_5 = fVar3 - fVar5;
      }
      goto LAB_26cf3efce;
    }
LAB_26cf3f055:
    fVar7 = acosf(fVar7);
    if (fVar3 - fVar5 <= param_5) {
      param_5 = fVar3 - fVar5;
    }
    if (fVar7 == fVar6) {
LAB_26cf3eb86:
      local_b0 = CONCAT44(fVar1,param_5);
      FUN_26d058700(param_1 + 0x50,&local_b0);
      local_b0 = CONCAT44(fVar2,param_5);
      FUN_26d058700(param_1 + 0x50,&local_b0);
      goto LAB_26cf3ebc0;
    }
    if ((fVar7 != DAT_26d08cb38) || (fVar6 != 0.0)) {
LAB_26cf3efce:
      local_b0 = CONCAT44(fVar1 + fVar5,param_5);
      if (fVar5 < DAT_26d08ca30) {
        FUN_26d058700(param_1 + 0x50,&local_b0);
        local_b0 = CONCAT44(fVar2 - fVar5,param_5);
        FUN_26d058700(param_1 + 0x50,&local_b0);
      }
      else {
        FUN_26cea5d10(param_1,&local_b0);
        local_b0 = CONCAT44(fVar2 - fVar5,param_5);
        FUN_26cea5d10(param_1,&local_b0);
      }
      goto LAB_26cf3ebc0;
    }
  }
  else {
    if (fVar7 < DAT_26d08ca20) {
      fVar6 = acosf(fVar7);
      fVar7 = DAT_26d08ca20 - (fVar3 - param_4) * fVar8;
      if (0.0 < fVar7) {
        if (fVar7 < DAT_26d08ca20) goto LAB_26cf3f055;
        if (fVar3 - fVar5 <= param_5) {
          param_5 = fVar3 - fVar5;
        }
        if (fVar6 != 0.0) goto LAB_26cf3efce;
      }
      else {
        if (fVar3 - fVar5 <= param_5) {
          param_5 = fVar3 - fVar5;
        }
        if (fVar6 != DAT_26d08cb38) {
          if (fVar6 == 0.0) goto LAB_26cf3f1d0;
          goto LAB_26cf3efce;
        }
      }
      goto LAB_26cf3eb86;
    }
    fVar7 = DAT_26d08ca20 - (fVar3 - param_4) * fVar8;
    if (0.0 < fVar7) {
      if (DAT_26d08ca20 <= fVar7) goto LAB_26cf3eb76;
      fVar6 = 0.0;
      goto LAB_26cf3f055;
    }
    if (fVar3 - fVar5 <= param_5) {
      param_5 = fVar3 - fVar5;
    }
  }
LAB_26cf3f1d0:
  local_b0 = CONCAT44(fVar1 + fVar5,param_5);
  FUN_26cea18e0(param_1,&local_b0);
  local_b0 = CONCAT44(fVar2 - fVar5,param_5);
  FUN_26cea18e0(param_1,&local_b0);
LAB_26cf3ebc0:
  if ((2 < *(int *)(param_1 + 0x50)) && (0xffffff < param_3)) {
    FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),param_3);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cf3f2b0; Name: FUN_26cf3f2b0; Status: ok */

void FUN_26cf3f2b0(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 4;
  *(ulonglong *)(lVar1 + 0x1ed8) =
       CONCAT44((float)(int)(float)((ulonglong)*param_1 >> 0x20),(float)(int)(float)*param_1);
  return;
}


/* Address: 26cf3f2e0; Name: FUN_26cf3f2e0; Status: ok */

void FUN_26cf3f2e0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *_Dst;
  
  lVar4 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1430);
  iVar1 = *(int *)(DAT_26d15c080 + 0x1428);
  lVar3 = *(longlong *)(lVar2 + -8 + (longlong)iVar1 * 8);
  if (((lVar3 != param_1) && (*(longlong *)(lVar3 + 0x3c0) != param_1)) &&
     (iVar5 = iVar1 + -2, -1 < iVar5)) {
    _Dst = (longlong *)(lVar2 + -0x10 + (longlong)iVar1 * 8);
    while (*_Dst != param_1) {
      _Dst = _Dst + -1;
      if (iVar5 == 0) {
        return;
      }
      iVar5 = iVar5 + -1;
    }
    memmove(_Dst,(void *)(lVar2 + (ulonglong)(iVar5 + 1) * 8),(longlong)((iVar1 - iVar5) + -1) * 8);
    *(longlong *)(*(longlong *)(lVar4 + 0x1430) + (longlong)(*(int *)(lVar4 + 0x1428) + -1) * 8) =
         param_1;
  }
  return;
}


/* Address: 26cf3f380; Name: FUN_26cf3f380; Status: ok */

void FUN_26cf3f380(longlong param_1)

{
  float fVar1;
  ulonglong uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined8 local_10;
  
  if ((((*(char *)(param_1 + 0xcf) != '\0') && (*(char *)(param_1 + 0xe8) < '\x01')) &&
      (*(char *)(param_1 + 0xe9) < '\x01')) ||
     (((*(char *)(param_1 + 0xd4) != '\0' && (*(char *)(param_1 + 0xec) == '\0')) &&
      ('\0' < *(char *)(param_1 + 0xeb))))) {
    local_10 = *(undefined8 *)(param_1 + 0x48);
    goto LAB_26cf3f437;
  }
  fVar5 = *(float *)(param_1 + 0x50);
  fVar4 = *(float *)(param_1 + 0x54);
  if (fVar5 == 0.0) {
    fVar5 = *(float *)(param_1 + 0x138);
    fVar1 = *(float *)(param_1 + 0x130);
    if (fVar4 == 0.0) {
      if (fVar5 <= fVar1) {
        fVar5 = fVar1;
      }
      fVar5 = (float)(longlong)(fVar5 - *(float *)(param_1 + 0x128));
LAB_26cf3f4a9:
      uVar3 = -(uint)(*(float *)(param_1 + 0x134) < *(float *)(param_1 + 0x13c));
      fVar4 = (float)(longlong)
                     ((float)(~uVar3 & (uint)*(float *)(param_1 + 0x134) |
                             (uint)*(float *)(param_1 + 0x13c) & uVar3) - *(float *)(param_1 + 300))
      ;
    }
    else {
      if (fVar5 <= fVar1) {
        fVar5 = fVar1;
      }
      fVar5 = (float)(longlong)(fVar5 - *(float *)(param_1 + 0x128));
    }
  }
  else if (fVar4 == 0.0) goto LAB_26cf3f4a9;
  local_10 = CONCAT44(fVar4,fVar5);
LAB_26cf3f437:
  uVar2 = FUN_26ce91d30(param_1,&local_10,0xffffffff);
  FUN_26ce96940(param_1,uVar2 & 0xffffffff,uVar2 >> 0x20);
  return;
}


/* Address: 26cf3f500; Name: FUN_26cf3f500; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf3f500(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a8 [42];
  
  lVar5 = DAT_26d15c080;
  fVar18 = *(float *)(DAT_26d15c080 + 0xd7c);
  fVar14 = *(float *)(DAT_26d15c080 + 0xd78);
  lVar4 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
  fVar11 = *(float *)(lVar4 + 0xc);
  fVar10 = *(float *)(lVar4 + 8);
  fVar16 = *(float *)(lVar4 + 0x14) + fVar11;
  fVar17 = *(float *)(lVar4 + 0x10) + fVar10;
  if (fVar16 - fVar11 <= fVar18 + fVar18) {
    fVar18 = 0.0;
  }
  else {
    fVar11 = fVar11 + fVar18;
    fVar18 = (float)((uint)fVar18 ^ DAT_26d08c630);
  }
  if (fVar17 - fVar10 <= fVar14 + fVar14) {
    fVar14 = 0.0;
  }
  else {
    fVar10 = fVar10 + fVar14;
    fVar14 = (float)((uint)fVar14 ^ DAT_26d08c630);
  }
  fVar17 = fVar17 + fVar14;
  fVar16 = fVar16 + fVar18;
  uVar2 = *(uint *)(param_1 + 0x14);
  local_b8 = CONCAT44(fVar11,fVar10);
  uStack_b0 = CONCAT44(fVar16,fVar17);
  if ((uVar2 & 0x10000000) != 0) {
    lVar4 = *(longlong *)
             ((longlong)(*(int *)(DAT_26d15c080 + 0x1458) + -2) * 0x78 +
             *(longlong *)(DAT_26d15c080 + 0x1460));
    if (*(char *)(lVar4 + 0x17b) == '\0') {
      fVar11 = ((*(float *)(lVar4 + 0x30) + *(float *)(lVar4 + 0x28)) -
               *(float *)(DAT_26d15c080 + 0xcbc)) - *(float *)(lVar4 + 0xc0);
      fVar18 = DAT_26d08c604;
      fVar14 = DAT_26d08c608;
      fVar10 = *(float *)(lVar4 + 0x28) + *(float *)(DAT_26d15c080 + 0xcbc);
    }
    else {
      fVar18 = *(float *)(lVar4 + 0x274);
      fVar14 = *(float *)(lVar4 + 0x26c);
      fVar11 = DAT_26d08c604;
      fVar10 = DAT_26d08c608;
    }
    uVar6 = FUN_26cf41a80(param_1,param_1,DAT_26d15c080,param_4,param_1 + 0xe4,&local_b8,fVar10,
                          fVar14,fVar11,fVar18);
    return uVar6;
  }
  if ((uVar2 & 0x4000000) != 0) {
    uVar6 = FUN_26cf41a80(param_1,param_1,DAT_26d15c080,uVar2 & 0x4000000,param_1 + 0xe4,&local_b8,
                          *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                          *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
    return uVar6;
  }
  if ((uVar2 & 0x2000000) == 0) {
    return *(undefined8 *)(param_1 + 0x28);
  }
  fVar18 = *(float *)(DAT_26d15c080 + 0xd80);
  uVar6 = FUN_26cf59e00(0x2000000);
  fVar13 = (float)((ulonglong)uVar6 >> 0x20);
  fVar12 = (float)uVar6;
  fVar14 = *(float *)(param_1 + 0x34);
  fVar1 = *(float *)(param_1 + 0x30);
  if (*(int *)(lVar5 + 0x118) == 1) {
    if (((*(char *)(lVar5 + 0x1fd0) == '\0') || (*(longlong *)(lVar5 + 0x1fd8) == 0)) ||
       (*(char *)(lVar5 + 0x1fd1) != '\x01')) {
      fVar19 = (fVar18 * 0.0 + fVar12) - DAT_26d08c624 * fVar1;
      if (((fVar10 <= fVar19) &&
          (fVar20 = (DAT_26d08c640 * fVar18 + fVar13) - fVar14, fVar11 <= fVar20)) &&
         ((fVar1 + fVar19 <= fVar17 && (fVar20 + fVar14 <= fVar16)))) {
        return CONCAT44(fVar20,fVar19);
      }
      goto LAB_26cf3f7de;
    }
    uVar6 = CONCAT44(fVar13 + fVar18 * _UNK_26d08c654,fVar12 + fVar18 * DAT_26d08c650);
LAB_26cf3fb33:
    fVar20 = DAT_26d08c650;
    fVar19 = _DAT_26d08c644;
    if (*(char *)(lVar5 + 0x72) != '\0') goto LAB_26cf3f805;
  }
  else {
LAB_26cf3f7de:
    uVar6 = CONCAT44(fVar18 * _UNK_26d08c654 + fVar13,fVar18 * DAT_26d08c650 + fVar12);
    if ((*(char *)(lVar5 + 0x1fd0) != '\0') && (*(char *)(lVar5 + 0x1fd1) != '\0'))
    goto LAB_26cf3fb33;
LAB_26cf3f805:
    fVar20 = fVar18 * _DAT_26d08c648;
    fVar19 = fVar18 * _DAT_26d08c648;
  }
  fVar9 = fVar13 - _DAT_26d08c644;
  fVar7 = fVar12 - DAT_26d08c650;
  fVar19 = fVar19 + fVar13;
  fVar20 = fVar20 + fVar12;
  fVar13 = (float)((ulonglong)uVar6 >> 0x20);
  fVar12 = (float)uVar6;
  fVar18 = fVar11;
  if ((fVar11 <= fVar13) && (fVar18 = fVar16 - fVar14, fVar13 <= fVar16 - fVar14)) {
    fVar18 = fVar13;
  }
  fVar15 = fVar10;
  if ((fVar10 <= fVar12) && (fVar15 = fVar17 - fVar1, fVar12 <= fVar17 - fVar1)) {
    fVar15 = fVar12;
  }
  iVar3 = *(int *)(param_1 + 0xe4);
  local_a8[2] = 2;
  local_a8[3] = 0;
  local_a8[0] = 1;
  local_a8[1] = 3;
  if (iVar3 == -1) {
LAB_26cf3f89d:
    if (fVar1 <= fVar17 - fVar20) {
      iVar8 = 1;
      fVar15 = fVar20;
      goto LAB_26cf3fa9d;
    }
LAB_26cf3f8b0:
    iVar8 = local_a8[iVar3 == -1];
    if (iVar8 != iVar3) {
      if (iVar8 == 0) {
        if (fVar1 <= fVar7 - fVar10) goto LAB_26cf3fa93;
        goto LAB_26cf3f900;
      }
      if (iVar8 != 1) {
        if (iVar8 == 2) {
          if (fVar14 <= fVar9 - fVar11) goto LAB_26cf3fc93;
        }
        else {
          if (iVar8 != 3) goto LAB_26cf3fa9d;
          if (fVar14 <= fVar16 - fVar19) goto LAB_26cf3fc69;
        }
        goto LAB_26cf3f900;
      }
      if (fVar17 - fVar20 < fVar1) goto LAB_26cf3f900;
LAB_26cf3fcda:
      iVar8 = 1;
      fVar15 = fVar20;
      goto LAB_26cf3fa9d;
    }
LAB_26cf3f900:
    iVar8 = local_a8[2 - (iVar3 != -1)];
    if (iVar8 != iVar3) {
      if (iVar8 == 0) {
        if (fVar1 <= fVar7 - fVar10) goto LAB_26cf3fa93;
      }
      else if (iVar8 == 1) {
        if (fVar1 <= fVar17 - fVar20) goto LAB_26cf3fcda;
      }
      else if (iVar8 == 2) {
        if (fVar14 <= fVar9 - fVar11) goto LAB_26cf3fc93;
      }
      else {
        if (iVar8 != 3) goto LAB_26cf3fa9d;
        if (fVar14 <= fVar16 - fVar19) goto LAB_26cf3fc69;
      }
    }
    iVar8 = local_a8[3 - (iVar3 != -1)];
    if (iVar8 != iVar3) {
      if (iVar8 == 0) {
        if (fVar1 <= fVar7 - fVar10) goto LAB_26cf3fa93;
      }
      else if (iVar8 == 1) {
        if (fVar1 <= fVar17 - fVar20) {
          iVar8 = 1;
          fVar15 = fVar20;
          goto LAB_26cf3fa9d;
        }
      }
      else if (iVar8 == 2) {
        if (fVar14 <= fVar9 - fVar11) goto LAB_26cf3fc93;
      }
      else {
        if (iVar8 != 3) goto LAB_26cf3fa9d;
        if (fVar14 <= fVar16 - fVar19) goto LAB_26cf3fc69;
      }
    }
    if (((iVar3 == -1) || (iVar3 == 0)) || (fVar7 - fVar10 < fVar1)) {
      *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
      return CONCAT44(fVar13 + _UNK_26d08c664,fVar12 + DAT_26d08c660);
    }
  }
  else {
    if (iVar3 != 0) {
      if (iVar3 == 1) goto LAB_26cf3f89d;
      if (iVar3 != 2) {
        iVar8 = iVar3;
        if (iVar3 != 3) goto LAB_26cf3fa9d;
        if (fVar16 - fVar19 < fVar14) goto LAB_26cf3f8b0;
LAB_26cf3fc69:
        iVar8 = 3;
        fVar18 = fVar19;
        goto LAB_26cf3fa9d;
      }
      if (fVar9 - fVar11 < fVar14) goto LAB_26cf3f8b0;
LAB_26cf3fc93:
      fVar18 = fVar9 - fVar14;
      iVar8 = 2;
      goto LAB_26cf3fa9d;
    }
    if (fVar7 - fVar10 < fVar1) goto LAB_26cf3f8b0;
  }
LAB_26cf3fa93:
  iVar8 = 0;
  fVar15 = fVar7 - fVar1;
LAB_26cf3fa9d:
  *(int *)(param_1 + 0xe4) = iVar8;
  return CONCAT44(~-(uint)(fVar18 < fVar11) & (uint)fVar18 | (uint)fVar11 & -(uint)(fVar18 < fVar11)
                  ,~-(uint)(fVar15 < fVar10) & (uint)fVar15 |
                   (uint)fVar10 & -(uint)(fVar15 < fVar10));
}


/* Address: 26cf3fda0; Name: FUN_26cf3fda0; Status: ok */

float FUN_26cf3fda0(void)

{
  return *(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
         *(float *)(DAT_26d15c080 + 0x11a0) + *(float *)(DAT_26d15c080 + 0xcb8);
}


/* Address: 26cf3fdd0; Name: FUN_26cf3fdd0; Status: ok */

char FUN_26cf3fdd0(uint param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  
  lVar1 = DAT_26d15c080;
  iVar3 = ((int)param_1 >> 2 & 3U) - 1;
  if ((param_1 & 0xc) == 0) {
    iVar3 = 1;
  }
  if ((((*(char *)(DAT_26d15c080 + 0xb4e + (longlong)iVar3) == '\0') ||
       (*(char *)(DAT_26d15c080 + 0x157c + (ulonglong)(iVar3 + 0x90) * 0xc) != '\0')) ||
      (cVar2 = FUN_26cf20800(0x20), cVar2 == '\0')) &&
     ((cVar2 = '\0', *(int *)(lVar1 + 0x2018) == param_2 &&
      (iVar3 = *(int *)(DAT_26d15c080 + 0x1fd4), bVar4 = *(int *)(DAT_26d15c080 + 0x1e60) == iVar3,
      cVar2 = bVar4 && iVar3 != 0, !bVar4 || iVar3 == 0)))) {
    return *(int *)(*(longlong *)(lVar1 + 0x1488) + 0x8c) == param_2;
  }
  return cVar2;
}


/* Address: 26cf3fea0; Name: FUN_26cf3fea0; Status: ok */

void FUN_26cf3fea0(char *param_1,size_t param_2)

{
  char *pcVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  char *_Dst;
  undefined1 *puVar5;
  void *pvVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  longlong lVar12;
  
  lVar2 = DAT_26d15c080;
  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  iVar4 = *(int *)(lVar2 + 0x2714);
  iVar10 = (int)param_2 + 1;
  if (iVar4 < iVar10) {
    if (iVar4 == 0) {
      iVar7 = 8;
      if (7 < iVar10) {
        iVar7 = iVar10;
      }
    }
    else {
      iVar7 = iVar4 / 2 + iVar4;
      if (iVar7 < iVar10) {
        iVar7 = iVar10;
      }
      if (iVar7 <= iVar4) goto LAB_26cf3ff4a;
    }
    _Dst = (char *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x2718) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x2718),(longlong)*(int *)(lVar2 + 10000));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x2718),DAT_26d15c2f0);
    }
    *(char **)(lVar2 + 0x2718) = _Dst;
    *(int *)(lVar2 + 0x2714) = iVar7;
  }
  else {
LAB_26cf3ff4a:
    _Dst = *(char **)(lVar2 + 0x2718);
  }
  *(int *)(lVar2 + 10000) = iVar10;
  pcVar1 = _Dst + param_2;
  memcpy(_Dst,param_1,param_2);
  *pcVar1 = '\0';
  lVar12 = (longlong)*(int *)(lVar2 + 0x2720) * 0x48;
  if (lVar12 != 0) {
    lVar8 = *(longlong *)(lVar2 + 0x2728);
    lVar12 = lVar12 + lVar8;
    do {
      if (*(code **)(lVar8 + 0x18) != (code *)0x0) {
        (**(code **)(lVar8 + 0x18))(lVar2,lVar8);
      }
      lVar8 = lVar8 + 0x48;
    } while (lVar12 != lVar8);
  }
  lVar12 = 0;
  lVar8 = 0;
  pcVar11 = _Dst;
  while (pcVar11 < pcVar1) {
    cVar3 = *pcVar11;
    if (cVar3 != '\r') goto LAB_26cf3ffdd;
    do {
      do {
        cVar3 = pcVar11[1];
        pcVar11 = pcVar11 + 1;
      } while (cVar3 == '\r');
LAB_26cf3ffdd:
    } while (cVar3 == '\n');
    pcVar9 = pcVar11;
    if (pcVar11 < pcVar1) {
      do {
        if ((*pcVar9 == '\n') || (*pcVar9 == '\r')) {
          *pcVar9 = '\0';
          cVar3 = *pcVar11;
          if (cVar3 != ';') goto LAB_26cf40013;
          goto LAB_26cf40037;
        }
        pcVar9 = pcVar9 + 1;
      } while (pcVar1 != pcVar9);
      *pcVar1 = '\0';
      cVar3 = *pcVar11;
      if (cVar3 == ';') break;
LAB_26cf40013:
      if (((cVar3 != '[') || (pcVar9 <= pcVar11)) || (pcVar9[-1] != ']')) goto LAB_26cf40020;
      pcVar9[-1] = '\0';
      pcVar11 = pcVar11 + 1;
      puVar5 = memchr(pcVar11,0x5d,(size_t)(pcVar9 + (-1 - (longlong)pcVar11)));
      if ((puVar5 != (undefined1 *)0x0) &&
         (pvVar6 = memchr(puVar5 + 1,0x5b,(size_t)(pcVar9 + (-1 - (longlong)(puVar5 + 1)))),
         pvVar6 != (void *)0x0)) {
        *puVar5 = 0;
        lVar12 = DAT_26d15c080;
        lVar8 = (longlong)*(int *)(DAT_26d15c080 + 0x2720) * 0x48;
        if (lVar8 != 0) {
          iVar4 = FUN_26ce90200(pcVar11,0);
          lVar12 = *(longlong *)(lVar12 + 0x2728);
          lVar8 = lVar12 + lVar8;
          do {
            if (iVar4 == *(int *)(lVar12 + 8)) {
              lVar8 = (**(code **)(lVar12 + 0x20))(lVar2,lVar12,(longlong)pvVar6 + 1);
              goto LAB_26cf40037;
            }
            lVar12 = lVar12 + 0x48;
          } while (lVar8 != lVar12);
        }
        lVar12 = 0;
        lVar8 = 0;
      }
    }
    else {
      *pcVar11 = '\0';
LAB_26cf40020:
      if ((lVar12 != 0) && (lVar8 != 0)) {
        (**(code **)(lVar12 + 0x28))(lVar2,lVar12,lVar8);
      }
    }
LAB_26cf40037:
    pcVar11 = pcVar9 + 1;
  }
  *(undefined1 *)(lVar2 + 0x2708) = 1;
  memcpy(_Dst,param_1,param_2);
  lVar12 = (longlong)*(int *)(lVar2 + 0x2720) * 0x48;
  if (lVar12 != 0) {
    lVar8 = *(longlong *)(lVar2 + 0x2728);
    lVar12 = lVar12 + lVar8;
    do {
      if (*(code **)(lVar8 + 0x30) != (code *)0x0) {
        (**(code **)(lVar8 + 0x30))(lVar2,lVar8);
      }
      lVar8 = lVar8 + 0x48;
    } while (lVar8 != lVar12);
  }
  return;
}


/* Address: 26cf401a0; Name: FUN_26cf401a0; Status: ok */

void FUN_26cf401a0(void)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  lVar9 = DAT_26d15c080;
  if (*(longlong *)(DAT_26d15c080 + 0x1fd8) != 0) {
    iVar3 = *(int *)(DAT_26d15c080 + 0x2048);
    if (*(int *)(DAT_26d15c080 + 0x1fd4) != iVar3) {
      bVar2 = *(byte *)(DAT_26d15c080 + 0x2062);
      uVar4 = *(undefined4 *)(DAT_26d15c080 + 0x1fe0);
      *(undefined4 *)(DAT_26d15c080 + 0x21a8) = *(undefined4 *)(DAT_26d15c080 + 0x204c);
      *(undefined4 *)(lVar9 + 0x21ac) = 0;
      *(undefined1 *)(lVar9 + 0x21b0) = 0;
      *(ulonglong *)(lVar9 + 0x21a0) = CONCAT44(iVar3,uVar4);
      *(byte *)(lVar9 + 0x21b1) = bVar2 >> 5 & 1;
    }
    *(int *)(lVar9 + 0x1fd4) = iVar3;
    iVar5 = *(int *)(lVar9 + 0x1fe4);
    FUN_26cf2bfc0();
    lVar6 = *(longlong *)(lVar9 + 0x1fd8);
    uVar7 = *(undefined8 *)(lVar9 + 0x2050);
    uVar8 = *(undefined8 *)(lVar9 + 0x2058);
    *(int *)(lVar6 + 0x3f0 + (longlong)iVar5 * 4) = iVar3;
    puVar1 = (undefined8 *)((longlong)iVar5 * 0x10 + 0x3f8 + lVar6);
    *puVar1 = uVar7;
    puVar1[1] = uVar8;
    *(undefined8 *)
     (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3d8) + 0x418 +
     (longlong)*(int *)(DAT_26d15c080 + 0x1fe4) * 8) = 0x7f7fffff7f7fffff;
    *(undefined1 *)(lVar9 + 0x1fd3) = 1;
    if (*(longlong *)(lVar9 + 0x2070) != -1) {
      *(longlong *)(lVar9 + 0x2030) = *(longlong *)(lVar9 + 0x2070);
    }
    if (*(char *)(lVar9 + 0x203b) != '\0') {
      FUN_26cf42c20();
      return;
    }
  }
  return;
}


/* Address: 26cf402c0; Name: FUN_26cf402c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf402c0(void)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined8 local_50;
  undefined8 local_48;
  float fStack_40;
  float fStack_3c;
  
  lVar3 = DAT_26d15c080;
  iVar11 = *(int *)(DAT_26d15c080 + 0x2088);
  uVar4 = *(uint *)(DAT_26d15c080 + 0x207c);
  bVar1 = iVar11 - 2U < 2;
  if (*(int *)(DAT_26d15c080 + 0x20c8) == 0) {
    if (*(int *)(DAT_26d15c080 + 0x2138) == 0) {
      if ((uVar4 & 0x400) == 0) {
        if ((*(int *)(DAT_26d15c080 + 0x1fd4) != 0) && ((uVar4 & 0x4000) == 0)) {
          FUN_26cf42c20();
        }
LAB_26cf407a6:
        *(undefined4 *)
         ((longlong)*(int *)(lVar3 + 0x1fe4) * 8 + 0x418 +
          *(longlong *)(*(longlong *)(lVar3 + 0x1fd8) + 0x3d8) + (ulonglong)bVar1 * 4) = 0x7f7fffff;
        return;
      }
      if (((*(int *)(DAT_26d15c080 + 0x20bc) != 1) && (*(int *)(DAT_26d15c080 + 0x20b8) != 0)) ||
         (*(int *)(DAT_26d15c080 + 0x2170) == 0)) {
        *(uint *)(DAT_26d15c080 + 0x207c) = uVar4 | 0x4000;
        goto LAB_26cf407a6;
      }
      plVar8 = (longlong *)(DAT_26d15c080 + 0x2168);
      goto LAB_26cf4045e;
    }
    plVar8 = (longlong *)(DAT_26d15c080 + 0x2130);
    if ((((uVar4 & 0x20) != 0) && (*(int *)(DAT_26d15c080 + 0x2100) != 0)) &&
       (*(int *)(DAT_26d15c080 + 0x2100) != *(int *)(DAT_26d15c080 + 0x1fd4))) goto LAB_26cf405da;
  }
  else {
    plVar8 = (longlong *)(DAT_26d15c080 + 0x20c0);
LAB_26cf4045e:
    if ((((uVar4 & 0x20) != 0) && (*(int *)(DAT_26d15c080 + 0x2100) != 0)) &&
       (*(int *)(DAT_26d15c080 + 0x2100) != *(int *)(DAT_26d15c080 + 0x1fd4))) {
LAB_26cf405da:
      plVar8 = (longlong *)(DAT_26d15c080 + 0x20f8);
    }
    plVar5 = (longlong *)(DAT_26d15c080 + 0x2130);
    if (((plVar8 != plVar5) && (*(int *)(DAT_26d15c080 + 0x2138) != 0)) &&
       (lVar6 = *(longlong *)(DAT_26d15c080 + 0x2130),
       *(longlong *)(lVar6 + 0x3b0) == *(longlong *)(DAT_26d15c080 + 0x1fd8))) {
      if ((*(float *)(DAT_26d15c080 + 0x2154) < *(float *)((longlong)plVar8 + 0x24)) ||
         ((*(float *)(DAT_26d15c080 + 0x2154) == *(float *)((longlong)plVar8 + 0x24) &&
          (*(float *)(DAT_26d15c080 + 0x2158) <= *(float *)(plVar8 + 5) &&
           *(float *)(plVar8 + 5) != *(float *)(DAT_26d15c080 + 0x2158))))) goto LAB_26cf40323;
    }
  }
  plVar5 = plVar8;
  lVar6 = *plVar5;
LAB_26cf40323:
  iVar10 = *(int *)(DAT_26d15c080 + 0x1fe4);
  if (iVar10 == 0) {
    fStack_40 = *(float *)(lVar6 + 0x128) + *(float *)(plVar5 + 3);
    fStack_3c = *(float *)(lVar6 + 300) + *(float *)((longlong)plVar5 + 0x1c);
    local_48 = CONCAT44(*(float *)(lVar6 + 300) + *(float *)((longlong)plVar5 + 0x14),
                        *(float *)(lVar6 + 0x128) + *(float *)(plVar5 + 2));
    FUN_26cf23d70(lVar6,&local_48,*(undefined4 *)(DAT_26d15c080 + 0x2080));
    if ((uVar4 & 0x40) != 0) {
      uVar13 = 0;
      if (iVar11 == 2) {
        uVar13 = *(undefined4 *)(lVar6 + 0xa4);
      }
      *(undefined4 *)(lVar6 + 0xb4) = 0;
      *(undefined4 *)(lVar6 + 0xbc) = 0;
      *(undefined4 *)(lVar6 + 0xac) = uVar13;
    }
  }
  if (*(longlong *)(lVar3 + 0x1fd8) != lVar6) {
    *(longlong *)(lVar3 + 0x1fd8) = lVar6;
    *(undefined8 *)(lVar3 + 0x2030) = 0xffffffffffffffff;
  }
  iVar11 = (int)plVar5[1];
  lVar12 = lVar3;
  if ((*(int *)(lVar3 + 0x14fc) != iVar11) && ((uVar4 & 0x8000) == 0)) {
    FUN_26cf139d0(0,0);
    iVar11 = (int)plVar5[1];
    uVar4 = *(uint *)(lVar3 + 0x207c);
    lVar6 = *(longlong *)(lVar3 + 0x1fd8);
    iVar10 = *(int *)(lVar3 + 0x1fe4);
    lVar12 = DAT_26d15c080;
  }
  if (((*(int *)(lVar3 + 0x1fd4) != iVar11) || ((uVar4 & 0x800) != 0)) && ((uVar4 & 0x2000) == 0)) {
    *(undefined4 *)(lVar3 + 0x21a0) = *(undefined4 *)(lVar3 + 0x1fe0);
    *(int *)(lVar3 + 0x21a4) = (int)plVar5[1];
    uVar13 = *(undefined4 *)((longlong)plVar5 + 0xc);
    *(byte *)(lVar3 + 0x21b0) = (byte)(uVar4 >> 10) & 1;
    *(undefined4 *)(lVar3 + 0x21a8) = uVar13;
    *(undefined4 *)(lVar3 + 0x21ac) = *(undefined4 *)(lVar3 + 0x2084);
    iVar11 = (int)plVar5[1];
    *(byte *)(lVar3 + 0x21b1) = *(byte *)((longlong)plVar5 + 0x22) >> 5 & 1;
  }
  lVar9 = (longlong)iVar10;
  uVar13 = *(undefined4 *)((longlong)plVar5 + 0xc);
  local_48 = *(undefined8 *)(*(longlong *)(lVar6 + 0x3d8) + 0x418 + lVar9 * 8);
  *(int *)(lVar12 + 0x1fd4) = iVar11;
  *(int *)(lVar12 + 0x1fe4) = iVar10;
  FUN_26cf2bfc0(uVar13);
  lVar6 = *(longlong *)(lVar12 + 0x1fd8);
  lVar12 = plVar5[2];
  lVar2 = plVar5[3];
  *(int *)(lVar6 + 0x3f0 + lVar9 * 4) = iVar11;
  plVar8 = (longlong *)(lVar9 * 0x10 + 0x3f8 + lVar6);
  *plVar8 = lVar12;
  plVar8[1] = lVar2;
  *(undefined8 *)
   (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3d8) + 0x418 +
   (longlong)*(int *)(DAT_26d15c080 + 0x1fe4) * 8) = 0x7f7fffff7f7fffff;
  if (plVar5[6] != -1) {
    *(longlong *)(lVar3 + 0x2030) = plVar5[6];
  }
  uVar4 = *(uint *)(lVar3 + 0x207c);
  if ((uVar4 & 0x400) == 0) {
    uVar7 = (ulonglong)bVar1;
    iVar11 = *(int *)(lVar3 + 0x1fe4);
    lVar6 = *(longlong *)(*(longlong *)(lVar3 + 0x1fd8) + 0x3d8);
    local_50 = CONCAT44(((float)((ulonglong)plVar5[3] >> 0x20) +
                        (float)((ulonglong)plVar5[2] >> 0x20)) * _UNK_26d08c5d4,
                        ((float)plVar5[3] + (float)plVar5[2]) * DAT_26d08c5d0);
    *(undefined4 *)((longlong)&local_48 + uVar7 * 4) =
         *(undefined4 *)((longlong)&local_50 + uVar7 * 4);
    *(undefined8 *)(lVar6 + 0x418 + (longlong)iVar11 * 8) = local_48;
    if ((uVar4 & 0x1000) != 0) {
      *(int *)(lVar3 + 0x2020) = (int)plVar5[1];
      *(uint *)(lVar3 + 0x2024) = uVar4 >> 4 & 0x20;
    }
  }
  else if ((*(byte *)((longlong)plVar5 + 0x22) & 0x10) == 0) {
    uVar4 = uVar4 & 0xffffefff;
    *(uint *)(lVar3 + 0x207c) = uVar4;
  }
  else if ((uVar4 & 0x1000) != 0) {
    *(int *)(lVar3 + 0x2020) = (int)plVar5[1];
    *(uint *)(lVar3 + 0x2024) = uVar4 >> 4 & 0x20 | 0xd;
  }
  if ((uVar4 & 0x4000) == 0) {
    FUN_26cf42c20();
    return;
  }
  return;
}


/* Address: 26cf407e0; Name: FUN_26cf407e0; Status: ok */

void FUN_26cf407e0(void)

{
  longlong *plVar1;
  ushort uVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  lVar11 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar9 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  puVar3 = *(undefined8 **)(lVar11 + 0x2c8);
  uVar5 = *(undefined8 *)(lVar9 + 0x178);
  uVar6 = *(undefined8 *)(lVar9 + 0x170);
  uVar7 = *(undefined8 *)(lVar9 + 0x178);
  puVar4 = *(uint **)(lVar9 + 0x1a0);
  *(undefined8 *)(lVar11 + 0x268) = *(undefined8 *)(lVar9 + 0x170);
  *(undefined8 *)(lVar11 + 0x270) = uVar5;
  puVar3[0xc] = uVar6;
  puVar3[0xd] = uVar7;
  puVar8 = (undefined8 *)(((longlong)*(int *)(puVar3 + 0x14) + -1) * 0x10 + puVar3[0x15]);
  *puVar8 = uVar6;
  puVar8[1] = uVar7;
  uVar2 = *(ushort *)((longlong)*(int *)(lVar9 + 0x74) * 0x74 + *(longlong *)(lVar9 + 0x18) + 0x60);
  if ((uint)uVar2 != *puVar4) {
    uVar5 = puVar3[1];
    puVar8 = (undefined8 *)((longlong)(int)*puVar4 * 0x20 + *(longlong *)(puVar4 + 4));
    lVar9 = (ulonglong)uVar2 * 0x20;
    *puVar8 = *puVar3;
    puVar8[1] = uVar5;
    uVar5 = puVar3[3];
    lVar11 = (longlong)(int)*puVar4 * 0x20 + *(longlong *)(puVar4 + 4);
    *(undefined8 *)(lVar11 + 0x10) = puVar3[2];
    *(undefined8 *)(lVar11 + 0x18) = uVar5;
    *puVar4 = (uint)uVar2;
    uVar5 = *(undefined8 *)(*(longlong *)(puVar4 + 4) + lVar9);
    lVar11 = *(longlong *)(*(longlong *)(puVar4 + 4) + 8 + lVar9);
    *puVar3 = uVar5;
    puVar3[1] = lVar11;
    uVar6 = *(undefined8 *)(*(longlong *)(puVar4 + 4) + 0x10 + lVar9);
    lVar9 = *(longlong *)(*(longlong *)(puVar4 + 4) + 0x18 + lVar9);
    puVar3[2] = uVar6;
    puVar3[3] = lVar9;
    puVar3[9] = lVar9 + (longlong)(int)uVar6 * 2;
    iVar10 = (int)uVar5;
    if ((iVar10 == 0) ||
       (plVar1 = (longlong *)(lVar11 + ((longlong)iVar10 * 9 + -9) * 8), plVar1 == (longlong *)0x0))
    {
LAB_26cf408e5:
      FUN_26ce9fac0();
      return;
    }
    if ((int)plVar1[5] == 0) {
      lVar11 = puVar3[0xd];
      *plVar1 = puVar3[0xc];
      plVar1[1] = lVar11;
      lVar11 = puVar3[0xf];
      plVar1[2] = puVar3[0xe];
      plVar1[3] = lVar11;
      *(undefined4 *)(plVar1 + 4) = *(undefined4 *)(puVar3 + 0x10);
    }
    else if (((*plVar1 != puVar3[0xc] || plVar1[1] != puVar3[0xd]) ||
             (plVar1[2] != puVar3[0xe] || plVar1[3] != puVar3[0xf])) ||
            ((int)plVar1[4] != *(int *)(puVar3 + 0x10))) goto LAB_26cf408e5;
  }
  return;
}


/* Address: 26cf40940; Name: FUN_26cf40940; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf40c32) */

void FUN_26cf40940(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  
  lVar1 = DAT_26d15c080;
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x1488);
  uVar7 = -(uint)(*(float *)(param_1 + 0x18) < *(float *)(lVar6 + 0x26c));
  fVar8 = (float)(~uVar7 & (uint)*(float *)(param_1 + 0x18) |
                 (uint)*(float *)(lVar6 + 0x26c) & uVar7);
  fVar9 = *(float *)(param_1 + 0x20);
  if ((*(byte *)(param_1 + 6) & 8) != 0) {
    fVar10 = *(float *)(lVar6 + 0x11c);
    if (*(longlong *)(DAT_26d15c080 + 0x22d0) != 0) {
      fVar11 = *(float *)(*(longlong *)(DAT_26d15c080 + 0x22d0) + 0x80);
      uVar7 = -(uint)(fVar10 <= fVar11);
      fVar10 = (float)(~uVar7 & (uint)fVar10 | (uint)fVar11 & uVar7);
    }
    fVar10 = (float)(int)((fVar10 - *(float *)(DAT_26d15c080 + 0xcb8)) -
                         DAT_26d08da50 * *(float *)(DAT_26d15c080 + 0x11a0));
    uVar7 = -(uint)(fVar10 <=
                   *(float *)(DAT_26d15c080 + 0xcb8) + *(float *)(DAT_26d15c080 + 0xd30) + fVar9);
    fVar9 = (float)((uint)fVar9 & uVar7 | ~uVar7 & (uint)fVar10);
  }
  if (*(float *)(lVar6 + 0x274) <= fVar9) {
    fVar9 = *(float *)(lVar6 + 0x274);
  }
  if (fVar9 <= fVar8) {
    return;
  }
  fVar10 = *(float *)(param_1 + 0x1c);
  if (*(short *)(param_1 + 0x24) == -1) {
    uVar7 = FUN_26cf0c540(0x35);
    if (uVar7 < 0x1000000) {
      return;
    }
    lVar6 = *(longlong *)(lVar6 + 0x2c8);
    uVar12 = *(undefined4 *)(lVar1 + 0xd2c);
  }
  else {
    FUN_26cf3c980();
    uVar7 = FUN_26cf0c540(0x35);
    if (uVar7 < 0x1000000) goto LAB_26cf40a6d;
    lVar6 = *(longlong *)(lVar6 + 0x2c8);
    uVar12 = *(undefined4 *)(lVar1 + 0xd2c);
  }
  fVar8 = fVar8 + DAT_26d08da50;
  fVar10 = (float)(int)fVar10 + DAT_26d08da50;
  iVar2 = *(int *)(lVar6 + 0x50);
  if (iVar2 == *(int *)(lVar6 + 0x54)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar4 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 <= iVar2) goto LAB_26cf40adc;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar6 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(lVar6 + 0x58),(longlong)*(int *)(lVar6 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x58),DAT_26d15c2f0);
    }
    fVar11 = DAT_26d08da50;
    *(void **)(lVar6 + 0x58) = pvVar3;
    iVar2 = *(int *)(lVar6 + 0x50);
    *(int *)(lVar6 + 0x54) = iVar5;
  }
  else {
LAB_26cf40adc:
    pvVar3 = *(void **)(lVar6 + 0x58);
    fVar11 = DAT_26d08da50;
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(fVar8,fVar10);
  iVar5 = *(int *)(lVar6 + 0x50);
  iVar2 = iVar5 + 1;
  *(int *)(lVar6 + 0x50) = iVar2;
  if (*(int *)(lVar6 + 0x54) == iVar2) {
    iVar5 = iVar5 + 2;
    if (*(int *)(lVar6 + 0x54) == 0) {
      iVar4 = 8;
      if (7 < iVar5) {
        iVar4 = iVar5;
      }
    }
    else {
      iVar4 = iVar2 / 2 + iVar2;
      if (iVar5 <= iVar4) {
        iVar5 = iVar4;
      }
      iVar4 = iVar5;
      if (iVar5 <= iVar2) goto LAB_26cf40afe;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar6 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(lVar6 + 0x58),(longlong)*(int *)(lVar6 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(lVar6 + 0x58) = pvVar3;
    iVar2 = *(int *)(lVar6 + 0x50);
    *(int *)(lVar6 + 0x54) = iVar4;
  }
  else {
LAB_26cf40afe:
    pvVar3 = *(void **)(lVar6 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(fVar9 + fVar11,fVar10);
  iVar2 = *(int *)(lVar6 + 0x50) + 1;
  *(int *)(lVar6 + 0x50) = iVar2;
  if (1 < iVar2) {
    FUN_26ce9fd40(lVar6,*(undefined8 *)(lVar6 + 0x58),iVar2,uVar7,uVar12,0);
  }
  *(undefined4 *)(lVar6 + 0x50) = 0;
LAB_26cf40a6d:
  if (*(short *)(param_1 + 0x24) == -1) {
    return;
  }
  FUN_26cf3b1e0();
  return;
}


/* Address: 26cf40d50; Name: FUN_26cf40d50; Status: ok */

void FUN_26cf40d50(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  
  lVar4 = DAT_26d15c080;
  plVar2 = *(longlong **)(DAT_26d15c080 + 0x1430);
  lVar3 = *(longlong *)(param_1 + 0x3c0);
  plVar1 = plVar2 + *(int *)(DAT_26d15c080 + 0x1428);
  if (plVar2 < plVar1) {
    plVar6 = plVar2;
    do {
      if (lVar3 == *plVar6) break;
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar1);
    iVar5 = (int)((longlong)plVar6 - (longlong)plVar2 >> 3);
    plVar6 = plVar2;
    do {
      if (*(longlong *)(param_2 + 0x3c0) == *plVar6) break;
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar1);
    iVar8 = (int)((longlong)plVar6 - (longlong)plVar2 >> 3);
    if (iVar5 < iVar8) {
      memmove(plVar2 + (longlong)(iVar5 + 1) + -1,plVar2 + (iVar5 + 1),
              (ulonglong)((iVar8 - iVar5) - 1) * 8);
      *(longlong *)(*(longlong *)(lVar4 + 0x1430) + (longlong)(iVar8 + -1) * 8) = lVar3;
      return;
    }
  }
  else {
    iVar8 = 0;
    iVar5 = 0;
  }
  lVar7 = (longlong)iVar8;
  memmove(plVar2 + lVar7 + 1,plVar2 + lVar7,(ulonglong)(uint)(iVar5 - iVar8) * 8);
  *(longlong *)(*(longlong *)(lVar4 + 0x1430) + lVar7 * 8) = lVar3;
  return;
}


/* Address: 26cf40e60; Name: FUN_26cf40e60; Status: ok */

void FUN_26cf40e60(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  
  if (param_1 == 0) {
    uVar3 = *(int *)(DAT_26d15c080 + 0x1438) - 1;
  }
  else {
    if ((*(byte *)(param_1 + 0x17) & 1) == 0) {
      iVar2 = -1;
    }
    else {
      do {
        param_1 = *(longlong *)(param_1 + 0x3b0);
        iVar2 = 0;
      } while ((*(uint *)(param_1 + 0x14) & 0x1000000) != 0);
    }
    uVar3 = iVar2 + *(short *)(param_1 + 0xe2);
  }
  if (-1 < (int)uVar3) {
    plVar4 = (longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + (ulonglong)uVar3 * 8);
    do {
      lVar1 = *plVar4;
      if (((lVar1 != param_2) && (*(char *)(lVar1 + 0xcd) != '\0')) &&
         ((~*(uint *)(lVar1 + 0x14) & 0x10200) != 0)) {
        FUN_26cf0bf60(lVar1,param_4);
        return;
      }
      plVar4 = plVar4 + -1;
    } while ((longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + -8) != plVar4);
  }
  FUN_26cf0bf60(0,param_4);
  return;
}


/* Address: 26cf40f20; Name: FUN_26cf40f20; Status: ok */

void FUN_26cf40f20(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  float fVar6;
  
  lVar4 = DAT_26d15c080;
  uVar5 = 0;
  fVar1 = *(float *)(DAT_26d15c080 + 0x1100);
  fVar2 = *(float *)(DAT_26d15c080 + 0x1104);
  fVar6 = *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0x110c);
  fVar3 = *(float *)(DAT_26d15c080 + 0x1108);
  if (0.0 <= fVar1) {
    uVar5 = (uint)((float)((uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar1) |
                          ~-(uint)(DAT_26d08c6ac < fVar1) & (uint)fVar1) * DAT_26d08c620 +
                  DAT_26d08c624);
  }
  if (0.0 <= fVar2) {
    uVar5 = uVar5 | (int)((float)((uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar2) |
                                 ~-(uint)(DAT_26d08c6ac < fVar2) & (uint)fVar2) * DAT_26d08c620 +
                         DAT_26d08c624) << 8;
  }
  if (0.0 <= fVar3) {
    uVar5 = uVar5 | (int)((float)((uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar3) |
                                 ~-(uint)(DAT_26d08c6ac < fVar3) & (uint)fVar3) * DAT_26d08c620 +
                         DAT_26d08c624) << 0x10;
  }
  if (0.0 <= fVar6) {
    uVar5 = uVar5 | (int)((float)((uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar6) |
                                 ~-(uint)(DAT_26d08c6ac < fVar6) & (uint)fVar6) * DAT_26d08c620 +
                         DAT_26d08c624) << 0x18;
  }
  FUN_26cea17a0(param_1,param_2,param_2 + 8,uVar5,param_3);
  fVar1 = *(float *)(DAT_26d15c080 + 0x10f0);
  fVar2 = *(float *)(DAT_26d15c080 + 0x10f8);
  fVar6 = *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0x10fc);
  fVar3 = *(float *)(DAT_26d15c080 + 0x10f4);
  if (fVar1 < 0.0) {
    if (0.0 <= fVar3) {
      uVar5 = 0;
      goto LAB_26cf41115;
    }
    if (0.0 <= fVar2) {
      uVar5 = 0;
      goto LAB_26cf41145;
    }
    if (fVar6 < 0.0) {
      return;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)((float)(~-(uint)(DAT_26d08c6ac < fVar1) & (uint)fVar1 |
                          -(uint)(DAT_26d08c6ac < fVar1) & (uint)DAT_26d08c6ac) * DAT_26d08c620 +
                  DAT_26d08c624);
    if (0.0 <= fVar3) {
LAB_26cf41115:
      uVar5 = uVar5 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar3) & (uint)fVar3 |
                                   -(uint)(DAT_26d08c6ac < fVar3) & (uint)DAT_26d08c6ac) *
                            DAT_26d08c620 + DAT_26d08c624) << 8;
    }
    if (0.0 <= fVar2) {
LAB_26cf41145:
      uVar5 = uVar5 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar2) & (uint)fVar2 |
                                   -(uint)(DAT_26d08c6ac < fVar2) & (uint)DAT_26d08c6ac) *
                            DAT_26d08c620 + DAT_26d08c624) << 0x10;
    }
    if (fVar6 < 0.0) goto LAB_26cf41195;
  }
  uVar5 = uVar5 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar6) & (uint)fVar6 |
                               (uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar6)) * DAT_26d08c620
                       + DAT_26d08c624) << 0x18;
LAB_26cf41195:
  if (0xffffff < uVar5) {
    FUN_26cea4870(param_1,param_2,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),uVar5,
                  param_3,*(undefined4 *)(lVar4 + 0xd38),0);
  }
  return;
}


/* Address: 26cf41270; Name: FUN_26cf41270; Status: ok */

void FUN_26cf41270(void)

{
  longlong *plVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  
  lVar12 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar10 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  uVar7 = *(undefined8 *)(lVar12 + 0x270);
  uVar6 = *(undefined8 *)(lVar10 + 0x158);
  puVar4 = *(undefined8 **)(lVar12 + 0x2c8);
  puVar5 = *(uint **)(lVar10 + 0x1a0);
  *(undefined8 *)(lVar10 + 0x170) = *(undefined8 *)(lVar12 + 0x268);
  *(undefined8 *)(lVar10 + 0x178) = uVar7;
  uVar7 = *(undefined8 *)(lVar10 + 0x150);
  uVar8 = *(undefined8 *)(lVar10 + 0x158);
  uVar2 = *(ushort *)(lVar10 + 0x234);
  *(undefined8 *)(lVar12 + 0x268) = *(undefined8 *)(lVar10 + 0x150);
  *(undefined8 *)(lVar12 + 0x270) = uVar6;
  uVar3 = *puVar5;
  puVar4[0xc] = uVar7;
  puVar4[0xd] = uVar8;
  puVar9 = (undefined8 *)(((longlong)*(int *)(puVar4 + 0x14) + -1) * 0x10 + puVar4[0x15]);
  *puVar9 = uVar7;
  puVar9[1] = uVar8;
  if (uVar2 != uVar3) {
    uVar6 = puVar4[1];
    puVar9 = (undefined8 *)((longlong)(int)uVar3 * 0x20 + *(longlong *)(puVar5 + 4));
    lVar10 = (ulonglong)uVar2 * 0x20;
    *puVar9 = *puVar4;
    puVar9[1] = uVar6;
    uVar6 = puVar4[3];
    lVar12 = (longlong)(int)*puVar5 * 0x20 + *(longlong *)(puVar5 + 4);
    *(undefined8 *)(lVar12 + 0x10) = puVar4[2];
    *(undefined8 *)(lVar12 + 0x18) = uVar6;
    *puVar5 = (uint)uVar2;
    uVar6 = *(undefined8 *)(*(longlong *)(puVar5 + 4) + lVar10);
    lVar12 = *(longlong *)(*(longlong *)(puVar5 + 4) + 8 + lVar10);
    *puVar4 = uVar6;
    puVar4[1] = lVar12;
    uVar7 = *(undefined8 *)(*(longlong *)(puVar5 + 4) + 0x10 + lVar10);
    lVar10 = *(longlong *)(*(longlong *)(puVar5 + 4) + 0x18 + lVar10);
    puVar4[2] = uVar7;
    puVar4[3] = lVar10;
    puVar4[9] = lVar10 + (longlong)(int)uVar7 * 2;
    iVar11 = (int)uVar6;
    if ((iVar11 == 0) ||
       (plVar1 = (longlong *)(lVar12 + ((longlong)iVar11 * 9 + -9) * 8), plVar1 == (longlong *)0x0))
    {
LAB_26cf4137b:
      FUN_26ce9fac0();
      return;
    }
    if ((int)plVar1[5] == 0) {
      lVar12 = puVar4[0xd];
      *plVar1 = puVar4[0xc];
      plVar1[1] = lVar12;
      lVar12 = puVar4[0xf];
      plVar1[2] = puVar4[0xe];
      plVar1[3] = lVar12;
      *(undefined4 *)(plVar1 + 4) = *(undefined4 *)(puVar4 + 0x10);
    }
    else if (((*plVar1 != puVar4[0xc] || plVar1[1] != puVar4[0xd]) ||
             (plVar1[2] != puVar4[0xe] || plVar1[3] != puVar4[0xf])) ||
            ((int)plVar1[4] != *(int *)(puVar4 + 0x10))) goto LAB_26cf4137b;
  }
  return;
}


/* Address: 26cf413d0; Name: FUN_26cf413d0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf419c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong FUN_26cf413d0(float *param_1,undefined8 *param_2,int *param_3,float *param_4,
                       float *param_5,uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_a8 [42];
  
  fVar1 = param_4[1];
  fVar2 = param_1[1];
  fVar20 = (float)((ulonglong)*(undefined8 *)(param_4 + 2) >> 0x20);
  fVar17 = (float)((ulonglong)*param_2 >> 0x20);
  fVar19 = (float)*(undefined8 *)(param_4 + 2);
  fVar14 = (float)*param_2;
  fVar16 = fVar1;
  if ((fVar1 <= fVar2) && (fVar16 = fVar20 - fVar17, fVar2 <= fVar20 - fVar17)) {
    fVar16 = fVar2;
  }
  fVar3 = *param_1;
  fVar4 = *param_4;
  fVar18 = fVar4;
  if ((fVar4 <= fVar3) && (fVar18 = fVar19 - fVar14, fVar3 <= fVar19 - fVar14)) {
    fVar18 = fVar3;
  }
  if (param_6 == 1) {
    iVar5 = *param_3;
    fVar16 = *param_5;
    fVar18 = param_5[1];
    fVar13 = param_5[3];
    local_a8[0] = 3;
    local_a8[1] = 1;
    local_a8[2] = 0;
    local_a8[3] = 2;
    piVar8 = local_a8 + -(ulonglong)(iVar5 != -1);
    fVar12 = fVar16;
    fVar15 = fVar13;
    if (iVar5 == -1) {
      iVar7 = *piVar8;
      if (iVar7 != -1) {
        iVar9 = 0;
        if (iVar7 == 3) goto LAB_26cf417ac;
        goto LAB_26cf41796;
      }
      piVar8 = local_a8 + 1;
      iVar9 = 1;
    }
    else {
      if (iVar5 == 3) {
        if (fVar16 < fVar4) {
          piVar8 = local_a8;
          iVar9 = 0;
          goto LAB_26cf41810;
        }
        if (fVar13 < fVar1) {
          piVar8 = local_a8 + 1;
          iVar9 = 1;
          goto LAB_26cf41820;
        }
        if (fVar16 + fVar14 <= fVar19) {
          iVar7 = 3;
          iVar9 = -1;
          goto LAB_26cf417c5;
        }
      }
      else {
        if (iVar5 != 1) {
          iVar9 = -1;
          iVar7 = iVar5;
          goto LAB_26cf41890;
        }
        if (fVar4 <= fVar16) {
          iVar7 = 1;
          iVar9 = -1;
          fVar15 = fVar18 - fVar17;
          goto LAB_26cf417b1;
        }
      }
      piVar8 = local_a8 + (1 - (ulonglong)(iVar5 != -1));
      iVar9 = 0;
    }
LAB_26cf41820:
    do {
      iVar7 = *piVar8;
      if (iVar5 != iVar7) {
        fVar12 = fVar16;
        fVar15 = fVar13;
        if (iVar7 != 3) {
LAB_26cf41796:
          if (iVar7 == 1) {
            fVar12 = fVar16;
            fVar15 = fVar18 - fVar17;
          }
          else {
LAB_26cf41890:
            if (iVar7 == 0) {
              fVar12 = param_5[2] - fVar14;
              fVar15 = fVar13;
            }
            else if (iVar7 == 2) {
              fVar12 = param_5[2] - fVar14;
              fVar15 = fVar18 - fVar17;
            }
            else {
              fVar12 = 0.0;
              fVar15 = 0.0;
            }
          }
        }
LAB_26cf417ac:
        if (fVar4 <= fVar12) {
LAB_26cf417b1:
          if ((fVar1 <= fVar15) && (fVar14 + fVar12 <= fVar19)) {
LAB_26cf417c5:
            if (fVar17 + fVar15 <= fVar20) {
              *param_3 = iVar7;
              return CONCAT44(fVar15,fVar12);
            }
          }
        }
      }
LAB_26cf41810:
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar9 != 4);
  }
  else if ((param_6 & 0xfffffffd) == 0) {
    local_a8[2] = 2;
    local_a8[3] = 0;
    local_a8[0] = 1;
    local_a8[1] = 3;
    iVar5 = *param_3;
    if (iVar5 == -1) {
LAB_26cf414bd:
      if (fVar14 <= fVar19 - param_5[2]) {
LAB_26cf414d0:
        fVar18 = param_5[2];
        iVar7 = 1;
        goto LAB_26cf414e0;
      }
LAB_26cf41658:
      iVar7 = local_a8[iVar5 == -1];
      if (iVar5 != iVar7) {
        if (iVar7 == 0) {
          fVar13 = *param_5;
          if (fVar14 <= fVar13 - fVar4) goto LAB_26cf418e8;
        }
        else if (iVar7 == 1) {
          if (fVar14 <= fVar19 - param_5[2]) goto LAB_26cf414d0;
        }
        else if (iVar7 == 2) {
          fVar13 = param_5[1];
          if (fVar17 <= fVar13 - fVar1) goto LAB_26cf41981;
        }
        else {
          if (iVar7 != 3) goto LAB_26cf414e0;
          if (fVar17 <= fVar20 - param_5[3]) goto LAB_26cf4186f;
        }
      }
      iVar7 = local_a8[2 - (iVar5 != -1)];
      if (iVar7 != iVar5) {
        if (iVar7 == 0) {
          fVar13 = *param_5;
          if (fVar14 <= fVar13 - fVar4) goto LAB_26cf418e8;
        }
        else if (iVar7 == 1) {
          if (fVar14 <= fVar19 - param_5[2]) goto LAB_26cf414d0;
        }
        else if (iVar7 == 2) {
          fVar13 = param_5[1];
          if (fVar17 <= fVar13 - fVar1) goto LAB_26cf41981;
        }
        else {
          if (iVar7 != 3) goto LAB_26cf414e0;
          if (fVar17 <= fVar20 - param_5[3]) goto LAB_26cf4186f;
        }
      }
      iVar7 = local_a8[3 - (iVar5 != -1)];
      if (iVar5 != iVar7) {
        if (iVar7 == 0) {
          fVar13 = *param_5;
          if (fVar14 <= fVar13 - fVar4) goto LAB_26cf418e8;
        }
        else if (iVar7 == 1) {
          if (fVar14 <= fVar19 - param_5[2]) goto LAB_26cf414d0;
        }
        else if (iVar7 == 2) {
          fVar13 = param_5[1];
          if (fVar17 <= fVar13 - fVar1) goto LAB_26cf41981;
        }
        else {
          if (iVar7 != 3) goto LAB_26cf414e0;
          if (fVar17 <= fVar20 - param_5[3]) goto LAB_26cf4186f;
        }
      }
      if (((iVar5 == -1) || (iVar5 == 0)) || (fVar13 = *param_5, fVar13 - fVar4 < fVar14)) {
        *param_3 = -1;
        if (param_6 == 2) {
          return CONCAT44(fVar2 + _UNK_26d08c664,fVar3 + DAT_26d08c660);
        }
        goto LAB_26cf4151f;
      }
    }
    else {
      if (iVar5 != 0) {
        if (iVar5 == 1) goto LAB_26cf414bd;
        if (iVar5 != 2) {
          iVar7 = iVar5;
          if (iVar5 != 3) goto LAB_26cf414e0;
          if (fVar20 - param_5[3] < fVar17) goto LAB_26cf41658;
LAB_26cf4186f:
          fVar16 = param_5[3];
          iVar7 = 3;
          goto LAB_26cf414e0;
        }
        fVar13 = param_5[1];
        if (fVar13 - fVar1 < fVar17) goto LAB_26cf41658;
LAB_26cf41981:
        fVar16 = fVar13 - fVar17;
        iVar7 = 2;
        goto LAB_26cf414e0;
      }
      fVar13 = *param_5;
      if (fVar13 - fVar4 < fVar14) goto LAB_26cf41658;
    }
LAB_26cf418e8:
    fVar18 = fVar13 - fVar14;
    iVar7 = 0;
LAB_26cf414e0:
    *param_3 = iVar7;
    return CONCAT44(~-(uint)(fVar1 <= fVar16) & (uint)fVar1 |
                    (uint)fVar16 & -(uint)(fVar1 <= fVar16),
                    ~-(uint)(fVar18 < fVar4) & (uint)fVar18 | (uint)fVar4 & -(uint)(fVar18 < fVar4))
    ;
  }
  *param_3 = -1;
LAB_26cf4151f:
  uVar10 = -(uint)(fVar3 + fVar14 < fVar19);
  uVar11 = -(uint)(fVar2 + fVar17 < fVar20);
  uVar6 = CONCAT44(~uVar11 & (uint)fVar20,~uVar10 & (uint)fVar19) |
          CONCAT44((uint)(fVar2 + fVar17) & uVar11,(uint)(fVar3 + fVar14) & uVar10);
  fVar14 = (float)uVar6 - fVar14;
  fVar17 = (float)(uVar6 >> 0x20) - fVar17;
  uVar10 = -(uint)(fVar4 <= fVar14);
  uVar11 = -(uint)(fVar1 <= fVar17);
  return CONCAT44(~uVar11 & (uint)fVar1,~uVar10 & (uint)fVar4) |
         CONCAT44((uint)fVar17 & uVar11,(uint)fVar14 & uVar10);
}


/* Address: 26cf41a80; Name: FUN_26cf41a80; Status: ok */

ulonglong FUN_26cf41a80(float param_1,float param_2,float param_3,float param_4,int *param_5,
                       float *param_6,float param_7,float param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_78 [30];
  
  fVar1 = param_6[1];
  fVar13 = (float)((ulonglong)*(undefined8 *)(param_6 + 2) >> 0x20);
  fVar12 = (float)*(undefined8 *)(param_6 + 2);
  fVar8 = fVar1;
  if ((fVar1 <= param_2) && (fVar8 = fVar13 - param_4, param_2 <= fVar13 - param_4)) {
    fVar8 = param_2;
  }
  fVar2 = *param_6;
  fVar10 = fVar2;
  if ((fVar2 <= param_1) && (fVar10 = fVar12 - param_3, param_1 <= fVar12 - param_3)) {
    fVar10 = param_1;
  }
  local_78[2] = 2;
  local_78[3] = 0;
  local_78[0] = 1;
  local_78[1] = 3;
  iVar3 = *param_5;
  fVar11 = fVar10;
  fVar9 = fVar8;
  if (iVar3 == -1) {
LAB_26cf41b29:
    if (param_3 <= fVar12 - param_9) {
      fVar11 = param_9;
      iVar5 = 1;
      goto LAB_26cf41cb1;
    }
    goto LAB_26cf41b41;
  }
  if (iVar3 == 0) {
    if (param_7 - fVar2 < param_3) goto LAB_26cf41b41;
  }
  else {
    if (iVar3 == 1) goto LAB_26cf41b29;
    if (iVar3 == 2) {
      if (param_8 - fVar1 < param_4) goto LAB_26cf41b41;
LAB_26cf41d37:
      fVar11 = fVar10;
      iVar5 = 2;
      fVar9 = param_8 - param_4;
      goto LAB_26cf41cb1;
    }
    iVar5 = iVar3;
    if (iVar3 != 3) goto LAB_26cf41cb1;
    if (param_4 <= fVar13 - param_10) {
      iVar5 = 3;
      fVar9 = param_10;
      goto LAB_26cf41cb1;
    }
LAB_26cf41b41:
    iVar5 = local_78[iVar3 == -1];
    if (iVar3 != iVar5) {
      if (iVar5 == 0) {
        if (param_3 <= param_7 - fVar2) goto LAB_26cf41ca1;
      }
      else if (iVar5 == 1) {
        fVar11 = param_9;
        if (param_3 <= fVar12 - param_9) goto LAB_26cf41cb1;
      }
      else if (iVar5 == 2) {
        if (param_4 <= param_8 - fVar1) goto LAB_26cf41d37;
      }
      else if ((iVar5 != 3) || (fVar9 = param_10, param_4 <= fVar13 - param_10)) goto LAB_26cf41cb1;
    }
    iVar5 = local_78[2 - (iVar3 != -1)];
    if (iVar3 != iVar5) {
      if (iVar5 == 0) {
        if (param_3 <= param_7 - fVar2) goto LAB_26cf41ca1;
      }
      else if (iVar5 == 1) {
        fVar11 = param_9;
        fVar9 = fVar8;
        if (param_3 <= fVar12 - param_9) goto LAB_26cf41cb1;
      }
      else if (iVar5 == 2) {
        if (param_4 <= param_8 - fVar1) goto LAB_26cf41d37;
      }
      else {
        fVar11 = fVar10;
        fVar9 = fVar8;
        if ((iVar5 != 3) || (fVar9 = param_10, param_4 <= fVar13 - param_10)) goto LAB_26cf41cb1;
      }
    }
    iVar5 = local_78[3 - (iVar3 != -1)];
    if (iVar5 != iVar3) {
      if (iVar5 == 0) {
        if (param_3 <= param_7 - fVar2) goto LAB_26cf41ca1;
      }
      else if (iVar5 == 1) {
        fVar11 = param_9;
        fVar9 = fVar8;
        if (param_3 <= fVar12 - param_9) goto LAB_26cf41cb1;
      }
      else if (iVar5 == 2) {
        if (param_4 <= param_8 - fVar1) goto LAB_26cf41d37;
      }
      else {
        fVar11 = fVar10;
        fVar9 = fVar8;
        if ((iVar5 != 3) || (fVar9 = param_10, param_4 <= fVar13 - param_10)) goto LAB_26cf41cb1;
      }
    }
    if (((iVar3 == -1) || (iVar3 == 0)) || (param_7 - fVar2 < param_3)) {
      *param_5 = -1;
      uVar6 = -(uint)(param_3 + param_1 < fVar12);
      uVar7 = -(uint)(param_2 + param_4 < fVar13);
      uVar4 = CONCAT44(~uVar7 & (uint)fVar13,~uVar6 & (uint)fVar12) |
              CONCAT44((uint)(param_2 + param_4) & uVar7,(uint)(param_3 + param_1) & uVar6);
      param_3 = (float)uVar4 - param_3;
      param_4 = (float)(uVar4 >> 0x20) - param_4;
      uVar6 = -(uint)(fVar2 <= param_3);
      uVar7 = -(uint)(fVar1 <= param_4);
      return CONCAT44(~uVar7 & (uint)fVar1,~uVar6 & (uint)fVar2) |
             CONCAT44((uint)param_4 & uVar7,(uint)param_3 & uVar6);
    }
  }
LAB_26cf41ca1:
  fVar11 = param_7 - param_3;
  iVar5 = 0;
  fVar9 = fVar8;
LAB_26cf41cb1:
  *param_5 = iVar5;
  return CONCAT44(~-(uint)(fVar9 < fVar1) & (uint)fVar9 | (uint)fVar1 & -(uint)(fVar9 < fVar1),
                  ~-(uint)(fVar11 < fVar2) & (uint)fVar11 | (uint)fVar2 & -(uint)(fVar11 < fVar2));
}


/* Address: 26cf41f40; Name: FUN_26cf41f40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf41f40(longlong param_1,ulonglong param_2)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  short sVar10;
  longlong lVar11;
  longlong lVar12;
  char cVar13;
  char cVar14;
  undefined2 uVar15;
  float fVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  void *_Dst;
  char *pcVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte bVar26;
  int iVar27;
  uint *puVar28;
  uint uVar29;
  longlong lVar30;
  ushort uVar31;
  uint uVar32;
  ushort uVar33;
  uint uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  longlong local_d8;
  char local_b5;
  int local_b0;
  int local_ac;
  undefined8 local_a0 [12];
  
  lVar12 = DAT_26d15c080;
  if (*(char *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0xd1) != '\0') {
    return;
  }
  sVar5 = *(short *)(param_1 + 0x226);
  if (sVar5 < 0) {
    if ((param_2 & 1) != 0) goto LAB_26cf42046;
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return;
      }
      local_b0 = *(int *)(param_1 + 0x6c);
      goto LAB_26cf42164;
    }
LAB_26cf42107:
    pcVar21 = *(char **)(DAT_26d15c080 + 0x2790);
    if (pcVar21 == (char *)0x0) {
      pcVar21 = "*Missing Text*";
    }
    cVar13 = FUN_26cf09410(pcVar21,0,0,0,*(byte *)(param_1 + 0x242) ^ 1);
    if (cVar13 != '\0') {
      *(undefined1 *)(param_1 + 0x244) = 1;
    }
joined_r0x00026cf42096:
    if ((param_2 & 4) == 0) {
      return;
    }
    FUN_26cf56cc0();
    local_b0 = *(int *)(param_1 + 0x6c);
  }
  else {
    local_b0 = *(int *)(param_1 + 0x6c);
    if (local_b0 <= sVar5) {
      if ((param_2 & 1) == 0) goto LAB_26cf420e9;
LAB_26cf42046:
      if ((*(short *)(param_1 + 0x204) == *(short *)(param_1 + 0x202)) &&
         ((*(uint *)(param_1 + 4) & 0xe000) != 0x4000)) {
        pcVar21 = *(char **)(DAT_26d15c080 + 0x2780);
        if (pcVar21 == (char *)0x0) {
          pcVar21 = "*Missing Text*";
        }
      }
      else {
        pcVar21 = *(char **)(DAT_26d15c080 + 0x2788);
        if (pcVar21 == (char *)0x0) {
          pcVar21 = "*Missing Text*";
        }
      }
      cVar13 = FUN_26cf09410(pcVar21,0,0,0,1);
      if ((cVar13 != '\0') && (0 < (int)*(uint *)(param_1 + 0x6c))) {
        pbVar24 = *(byte **)(param_1 + 0x18);
        pbVar25 = pbVar24 + (ulonglong)*(uint *)(param_1 + 0x6c) * 0x74;
        do {
          if ((pbVar24[0x66] != 0) || ((*pbVar24 & 8) != 0)) {
            pbVar24[0x6f] = 2;
            pbVar24[0x70] = 1;
          }
          pbVar24 = pbVar24 + 0x74;
        } while (pbVar24 != pbVar25);
      }
      if ((param_2 & 2) != 0) goto LAB_26cf42107;
      goto joined_r0x00026cf42096;
    }
    if ((param_2 & 1) != 0) {
      pbVar24 = (byte *)((longlong)sVar5 * 0x74 + *(longlong *)(param_1 + 0x18));
      if (pbVar24 != (byte *)0x0) {
        bVar26 = 0;
        if ((*pbVar24 & 0x20) == 0) {
          bVar26 = pbVar24[0x66];
        }
        pcVar21 = *(char **)(DAT_26d15c080 + 0x2778);
        if (pcVar21 == (char *)0x0) {
          pcVar21 = "*Missing Text*";
        }
        cVar13 = FUN_26cf09410(pcVar21,0,0,0,bVar26);
        if ((cVar13 != '\0') &&
           (lVar30 = (longlong)sVar5 * 0x74 + *(longlong *)(param_1 + 0x18),
           *(char *)(lVar30 + 0x66) != '\0')) {
          *(undefined1 *)(lVar30 + 0x70) = 1;
          *(short *)(param_1 + 0x210) = sVar5;
        }
      }
      goto LAB_26cf42046;
    }
LAB_26cf420e9:
    if ((param_2 & 2) != 0) goto LAB_26cf42107;
    if ((param_2 & 4) == 0) {
      return;
    }
  }
LAB_26cf42164:
  lVar30 = DAT_26d15c080;
  local_b0 = local_b0 + -1;
  if (*(int *)(lVar12 + 0x14fc) == 0) {
LAB_26cf427b8:
    local_b5 = '\0';
    local_ac = 0;
  }
  else {
    local_b5 = '\0';
    local_ac = 0;
    if (*(longlong *)(lVar12 + 0x1520) == *(longlong *)(lVar12 + 0x1488)) {
      if (*(short *)(param_1 + 0x21a) == -1) goto LAB_26cf427b8;
      local_b5 = *(char *)(lVar12 + 0x150c);
      if (local_b5 != '\0') {
        iVar18 = (int)*(short *)((longlong)*(short *)(param_1 + 0x21a) * 0x74 +
                                 *(longlong *)(param_1 + 0x18) + 0x56);
        local_ac = FUN_26ce9ac50(param_1,iVar18,0);
        local_b0 = FUN_26ce9ac50(param_1,iVar18,local_b0);
      }
    }
  }
  iVar18 = *(int *)(lVar30 + 0x1f70);
  uVar29 = *(uint *)(lVar30 + 0x1e20) & 0xffffffef;
  *(uint *)(lVar30 + 0x1e20) = uVar29;
  if (iVar18 == *(int *)(lVar30 + 0x1f74)) {
    if (iVar18 == 0) {
      iVar27 = 8;
    }
    else {
      iVar23 = iVar18 / 2 + iVar18;
      iVar27 = iVar18 + 1;
      if (iVar18 + 1 <= iVar23) {
        iVar27 = iVar23;
      }
      if (iVar27 <= iVar18) goto LAB_26cf421c3;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar27 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar30 + 0x1f78) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar30 + 0x1f78),(longlong)*(int *)(lVar30 + 0x1f70) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar30 + 0x1f78),DAT_26d15c2f0);
    }
    *(void **)(lVar30 + 0x1f78) = _Dst;
    iVar18 = *(int *)(lVar30 + 0x1f70);
    *(int *)(lVar30 + 0x1f74) = iVar27;
  }
  else {
LAB_26cf421c3:
    _Dst = *(void **)(lVar30 + 0x1f78);
  }
  *(uint *)((longlong)_Dst + (longlong)iVar18 * 4) = uVar29;
  iVar18 = *(int *)(param_1 + 0x6c);
  *(int *)(lVar30 + 0x1f70) = *(int *)(lVar30 + 0x1f70) + 1;
  if (0 < iVar18) {
    local_d8 = 0;
    do {
      lVar30 = DAT_26d15c080;
      sVar5 = *(short *)(*(longlong *)(param_1 + 0x28) + local_d8 * 2);
      puVar28 = (uint *)(*(longlong *)(param_1 + 0x18) + (longlong)sVar5 * 0x74);
      if ((*puVar28 & 1) == 0) {
        if ((((*(char *)(param_1 + 0x239) == '\0') && (*(short *)(param_1 + 0x206) <= sVar5)) ||
            ((short)puVar28[0x15] == -1)) ||
           (pcVar21 = (char *)((longlong)(short)puVar28[0x15] + *(longlong *)(param_1 + 0x198)),
           (byte *)pcVar21 == (byte *)0x0)) {
          pcVar21 = "<Unknown>";
        }
        else if (*pcVar21 == 0) {
          pcVar21 = "<Unknown>";
        }
        bVar26 = *(byte *)((longlong)puVar28 + 0x67);
        uVar29 = *puVar28 >> 7 & 1 ^ 1;
        if (bVar26 != 0) {
          uVar29 = uVar29 & 1 < *(short *)(param_1 + 0x202);
        }
        if (local_b5 != '\0') {
          uVar29 = uVar29 & ((*(short *)((longlong)puVar28 + 0x56) < local_ac ||
                             local_b0 < *(short *)((longlong)puVar28 + 0x56)) ^ 1);
        }
        lVar11 = *(longlong *)(DAT_26d15c080 + 0x1488);
        uVar20 = FUN_26cf17330(pcVar21);
        fVar35 = DAT_26d08d4a8 * *(float *)(lVar30 + 0x11a0);
        uVar6 = *(ushort *)(lVar11 + 0x198);
        uVar7 = *(ushort *)(lVar11 + 0x19c);
        uVar34 = (uint)(float)uVar20;
        uVar8 = *(ushort *)(lVar11 + 0x196);
        uVar9 = *(ushort *)(lVar11 + 0x19a);
        uVar33 = (ushort)uVar34;
        if (uVar33 <= uVar6) {
          uVar34 = (uint)uVar6;
        }
        *(short *)(lVar11 + 0x198) = (short)uVar34;
        uVar32 = (uint)(float)(int)fVar35;
        uVar31 = (ushort)uVar32;
        if (uVar31 <= uVar7) {
          uVar32 = (uint)uVar7;
        }
        uVar22 = (uint)uVar8;
        *(short *)(lVar11 + 0x19c) = (short)uVar32;
        if ((uVar6 != 0 || uVar33 != 0) && (uVar8 != 0)) {
          uVar22 = (uint)(ushort)(uVar8 + *(short *)(lVar11 + 0x18c));
        }
        uVar34 = uVar34 + uVar22;
        if ((uVar9 != 0) && (uVar8 != 0 || (uVar6 != 0 || uVar33 != 0))) {
          uVar34 = (uint)(ushort)((short)uVar34 + *(short *)(lVar11 + 0x18c));
        }
        uVar34 = uVar34 + uVar9;
        if ((uVar31 != 0 || uVar7 != 0) &&
           ((uVar8 != 0 || (uVar6 != 0 || uVar33 != 0)) || uVar9 != 0)) {
          uVar34 = (uint)(ushort)((short)uVar34 + *(short *)(lVar11 + 0x18c));
        }
        uVar34 = uVar32 + uVar34 & 0xffff;
        *(uint *)(lVar11 + 0x188) = uVar34;
        if (uVar34 < *(uint *)(lVar11 + 0x184)) {
          uVar34 = *(uint *)(lVar11 + 0x184);
        }
        fVar16 = (float)FUN_26cf3a190();
        fVar35 = *(float *)(lVar11 + 0x11c);
        fVar2 = *(float *)(lVar11 + 0x150);
        fVar36 = *(float *)(lVar11 + 0x118);
        uVar32 = *(uint *)(*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x110) + -4 +
                          (longlong)*(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) * 4);
        uVar22 = (uint)(byte)*pcVar21;
        if (*pcVar21 != 0) {
          uVar32 = ~uVar32;
          pbVar25 = (byte *)pcVar21;
          pbVar24 = (byte *)(pcVar21 + 1);
          uVar17 = uVar32;
          do {
            while ((((char)uVar22 != '#' || (pbVar25[1] != 0x23)) || (pbVar25[2] != 0x23))) {
              uVar17 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar22 ^ uVar17) & 0xff) * 4) ^
                       uVar17 >> 8;
              bVar4 = *pbVar24;
              uVar22 = (uint)bVar4;
              pbVar25 = pbVar24;
              pbVar24 = pbVar24 + 1;
              if (bVar4 == 0) goto LAB_26cf42450;
            }
            pbVar1 = pbVar25 + 3;
            uVar22 = (uint)*pbVar1;
            pbVar24 = pbVar25 + 4;
            pbVar25 = pbVar25 + 3;
            uVar17 = uVar32;
          } while (*pbVar1 != 0);
LAB_26cf42450:
          uVar32 = ~uVar17;
        }
        cVar13 = '\0';
        uVar19 = 0x1800000;
        if (*(uint *)(lVar30 + 0x14fc) == uVar32) {
          cVar13 = *(char *)(lVar30 + 0x150c);
          uVar19 = 0x1800020;
        }
        FUN_26cf1f150(uVar29 ^ 1);
        local_a0[0] = CONCAT44((int)((ulonglong)uVar20 >> 0x20),(float)uVar34);
        cVar14 = FUN_26cf09e10(pcVar21,0,uVar19,local_a0);
        uVar29 = *(uint *)(lVar30 + 0x1e68) & 0x100;
        if ((cVar14 == '\x01') && (cVar13 == '\0')) {
          bVar26 = bVar26 & (byte)(uVar29 >> 8);
          if (bVar26 == 0) {
            FUN_26cf0bee0();
          }
          else {
LAB_26cf42702:
            fVar16 = fVar16 - (float)uVar34;
            fVar3 = *(float *)(lVar30 + 0x11a0);
            fVar37 = DAT_26d08d4ac * fVar3;
            uVar19 = FUN_26cf0c540(0);
            FUN_26cf28b80(*(undefined8 *)(lVar11 + 0x2c8),
                          CONCAT44(fVar3 * _DAT_26d08d4b4 * DAT_26d08d4a0 + fVar2 + fVar35,
                                   (float)*(ushort *)(lVar11 + 0x194) +
                                   (float)(-(uint)(0.0 < fVar16) & (uint)fVar16) +
                                   DAT_26d08d4b0 * fVar3 + fVar36),uVar19,fVar37);
            FUN_26cf0bee0();
            if (bVar26 == 0) goto LAB_26cf424d1;
          }
          *(byte *)(puVar28 + 0x1a) = *(byte *)((longlong)puVar28 + 0x67) ^ 1;
        }
        else {
          if ((uVar29 != 0) && (bVar26 != 0)) {
            bVar26 = 0;
            goto LAB_26cf42702;
          }
          FUN_26cf0bee0();
        }
LAB_26cf424d1:
        if (((*(int *)(DAT_26d15c080 + 0x14fc) != 0) &&
            (*(int *)(DAT_26d15c080 + 0x14fc) == *(int *)(DAT_26d15c080 + 0x1e60))) &&
           ((*(char *)(DAT_26d15c080 + 0x108) != '\0' &&
            (((*(float *)(DAT_26d15c080 + 0x90) * *(float *)(DAT_26d15c080 + 0x90) <=
               *(float *)(DAT_26d15c080 + 0xbb4) && (*(int *)(lVar12 + 0x151c) == 1)) &&
             ((*(byte *)(param_1 + 4) & 2) != 0)))))) {
          *(undefined1 *)(lVar12 + 0x150c) = 1;
          *(short *)(param_1 + 0x21a) = sVar5;
          cVar13 = FUN_26cf20800(0);
          if (cVar13 == '\0') {
            fVar35 = *(float *)(lVar12 + 0x1e70);
            fVar2 = *(float *)(lVar12 + 0x1e78);
            fVar36 = *(float *)(lVar12 + 0x104);
            if (fVar36 < (fVar35 + fVar2) * DAT_26d08d4a0) {
              iVar18 = -1;
              fVar36 = fVar35 - fVar36;
            }
            else {
              fVar36 = fVar36 - fVar2;
              iVar18 = 1;
            }
            fVar35 = ceilf(fVar36 / (fVar2 - fVar35));
            sVar10 = *(short *)((longlong)puVar28 + 0x56);
            iVar27 = (int)*(short *)(*(longlong *)(param_1 + 0x18) + 0x56 + (longlong)sVar5 * 0x74);
            *(undefined2 *)(param_1 + 0x21c) = 0xffff;
            *(short *)(param_1 + 0x21a) = sVar5;
            iVar18 = FUN_26ce9ac50(param_1,iVar27,(int)sVar10 + (int)fVar35 * iVar18);
            uVar15 = (undefined2)iVar18;
            if (iVar27 == iVar18) {
              uVar15 = 0xffff;
            }
            *(undefined2 *)(param_1 + 0x21c) = uVar15;
          }
        }
        iVar18 = *(int *)(param_1 + 0x6c);
      }
      local_d8 = local_d8 + 1;
    } while ((int)local_d8 < iVar18);
  }
  FUN_26cf12240();
  return;
}


/* Address: 26cf42940; Name: FUN_26cf42940; Status: ok */

void FUN_26cf42940(int param_1,byte param_2,byte param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  byte bVar7;
  short sVar8;
  uint uVar9;
  longlong lVar10;
  bool bVar11;
  short sVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  
  lVar10 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  uVar9 = *(uint *)(lVar10 + 0x6c);
  lVar13 = *(longlong *)(lVar10 + 0x18);
  param_3 = param_3 & *(byte *)(lVar10 + 7) >> 2 & 1;
  if (param_3 == 0) {
    bVar11 = true;
    uVar17 = 0;
  }
  else if ((int)uVar9 < 1) {
    bVar11 = false;
    uVar17 = 0;
  }
  else {
    if (uVar9 - 1 < 7) {
      uVar14 = 0;
      uVar17 = 0;
LAB_26cf42a40:
      lVar16 = (ulonglong)uVar14 * 0x74;
      uVar18 = *(ushort *)(lVar13 + 0x5e + lVar16);
      if ((short)uVar17 < (short)uVar18) {
        uVar17 = uVar18;
      }
      if ((int)(uVar14 + 1) < (int)uVar9) {
        uVar18 = *(ushort *)(lVar13 + 0xd2 + lVar16);
        if ((short)uVar17 < (short)uVar18) {
          uVar17 = uVar18;
        }
        if ((int)(uVar14 + 2) < (int)uVar9) {
          uVar18 = *(ushort *)(lVar13 + 0x146 + lVar16);
          if ((short)uVar17 < (short)uVar18) {
            uVar17 = uVar18;
          }
          if ((int)(uVar14 + 3) < (int)uVar9) {
            uVar18 = *(ushort *)(lVar13 + 0x1ba + lVar16);
            if ((short)uVar17 < (short)uVar18) {
              uVar17 = uVar18;
            }
            if ((int)(uVar14 + 4) < (int)uVar9) {
              uVar18 = *(ushort *)(lVar13 + 0x22e + lVar16);
              if ((short)uVar17 < (short)uVar18) {
                uVar17 = uVar18;
              }
              if ((int)(uVar14 + 5) < (int)uVar9) {
                uVar18 = *(ushort *)(lVar13 + 0x2a2 + lVar16);
                if ((short)uVar17 < (short)uVar18) {
                  uVar17 = uVar18;
                }
                if ((int)(uVar14 + 6) < (int)uVar9) {
                  uVar18 = *(ushort *)(lVar13 + 0x316 + lVar16);
                  if ((short)uVar17 < (short)uVar18) {
                    uVar17 = uVar18;
                  }
                  bVar11 = false;
                  goto LAB_26cf42aff;
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar17 = 0;
      uVar18 = 0;
      uVar19 = 0;
      uVar20 = 0;
      uVar21 = 0;
      uVar22 = 0;
      uVar23 = 0;
      uVar24 = 0;
      lVar16 = lVar13;
      do {
        sVar8 = *(short *)(lVar16 + 0x5e);
        lVar15 = lVar16 + 0x3a0;
        sVar12 = *(short *)(lVar16 + 0xd2);
        sVar1 = *(short *)(lVar16 + 0x146);
        sVar2 = *(short *)(lVar16 + 0x1ba);
        sVar3 = *(short *)(lVar16 + 0x22e);
        sVar4 = *(short *)(lVar16 + 0x2a2);
        sVar5 = *(short *)(lVar16 + 0x316);
        sVar6 = *(short *)(lVar16 + 0x38a);
        uVar17 = (ushort)((short)uVar17 < sVar8) * sVar8 | ((short)uVar17 >= sVar8) * uVar17;
        uVar18 = (ushort)((short)uVar18 < sVar12) * sVar12 | ((short)uVar18 >= sVar12) * uVar18;
        uVar19 = (ushort)((short)uVar19 < sVar1) * sVar1 | ((short)uVar19 >= sVar1) * uVar19;
        uVar20 = (ushort)((short)uVar20 < sVar2) * sVar2 | ((short)uVar20 >= sVar2) * uVar20;
        uVar21 = (ushort)((short)uVar21 < sVar3) * sVar3 | ((short)uVar21 >= sVar3) * uVar21;
        uVar22 = (ushort)((short)uVar22 < sVar4) * sVar4 | ((short)uVar22 >= sVar4) * uVar22;
        uVar23 = (ushort)((short)uVar23 < sVar5) * sVar5 | ((short)uVar23 >= sVar5) * uVar23;
        uVar24 = (ushort)((short)uVar24 < sVar6) * sVar6 | ((short)uVar24 >= sVar6) * uVar24;
        lVar16 = lVar15;
      } while ((ulonglong)(uVar9 >> 3) * 0x3a0 + lVar13 != lVar15);
      uVar14 = (uVar9 >> 3) * 8;
      uVar17 = ((short)uVar17 < (short)uVar21) * uVar21 | ((short)uVar17 >= (short)uVar21) * uVar17;
      uVar18 = ((short)uVar18 < (short)uVar22) * uVar22 | ((short)uVar18 >= (short)uVar22) * uVar18;
      uVar19 = ((short)uVar19 < (short)uVar23) * uVar23 | ((short)uVar19 >= (short)uVar23) * uVar19;
      uVar20 = ((short)uVar20 < (short)uVar24) * uVar24 | ((short)uVar20 >= (short)uVar24) * uVar20;
      uVar17 = ((short)uVar17 < (short)uVar19) * uVar19 | ((short)uVar17 >= (short)uVar19) * uVar17;
      uVar18 = ((short)uVar18 < (short)uVar20) * uVar20 | ((short)uVar18 >= (short)uVar20) * uVar18;
      uVar17 = ((short)uVar17 < (short)uVar18) * uVar18 | ((short)uVar17 >= (short)uVar18) * uVar17;
      if (uVar14 != uVar9) goto LAB_26cf42a40;
    }
    bVar11 = false;
  }
LAB_26cf42aff:
  lVar16 = lVar13 + (longlong)param_1 * 0x74;
  *(byte *)(lVar16 + 0x71) = *(byte *)(lVar16 + 0x71) & 0xfc | param_2 & 3;
  if ((param_2 & 3) == 0) {
    *(undefined2 *)(lVar16 + 0x5e) = 0xffff;
    goto LAB_26cf42b28;
  }
  if (*(short *)(lVar16 + 0x5e) == -1) {
    sVar12 = uVar17 + 1;
    if (param_3 == 0) goto LAB_26cf42bc8;
  }
  else {
    if (param_3 != 0) goto LAB_26cf42b28;
LAB_26cf42bc8:
    sVar12 = 0;
  }
  *(short *)(lVar16 + 0x5e) = sVar12;
LAB_26cf42b28:
  if (0 < (int)uVar9) {
    lVar16 = 0;
    do {
      while (((longlong)param_1 * 0x74 - lVar16 != 0 && (bVar11))) {
        *(undefined2 *)(lVar13 + 0x5e) = 0xffff;
LAB_26cf42b49:
        lVar16 = lVar16 + 0x74;
        lVar13 = lVar13 + 0x74;
        if ((ulonglong)uVar9 * 0x74 - lVar16 == 0) goto LAB_26cf42b9f;
      }
      if ((*(short *)(lVar13 + 0x5e) == -1) ||
         (bVar7 = *(byte *)(lVar13 + 0x71), ((bVar7 >> 4) >> (bVar7 & 3) & 1) != 0))
      goto LAB_26cf42b49;
      lVar16 = lVar16 + 0x74;
      *(byte *)(lVar13 + 0x71) = bVar7 & 0xfc | *(byte *)(lVar13 + 0x72) & 3;
      lVar13 = lVar13 + 0x74;
    } while ((ulonglong)uVar9 * 0x74 - lVar16 != 0);
  }
LAB_26cf42b9f:
  *(undefined1 *)(lVar10 + 0x241) = 1;
  *(undefined1 *)(lVar10 + 0x23c) = 1;
  return;
}


/* Address: 26cf42c00; Name: FUN_26cf42c00; Status: ok */

float FUN_26cf42c00(void)

{
  return *(float *)(DAT_26d15c080 + 0x11a0) + *(float *)(DAT_26d15c080 + 0xcb8);
}


/* Address: 26cf42c20; Name: FUN_26cf42c20; Status: ok */

void FUN_26cf42c20(void)

{
  byte bVar1;
  longlong lVar2;
  
  lVar2 = DAT_26d15c080;
  if ((*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0) ||
     ((*(byte *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x16) & 1) == 0)) {
    if (*(int *)(DAT_26d15c080 + 0x2028) == 2) {
      bVar1 = *(byte *)(DAT_26d15c080 + 0x28) & 1;
joined_r0x00026cf42c84:
      if (bVar1 == 0) goto LAB_26cf42c39;
    }
    else if (*(int *)(DAT_26d15c080 + 0x2028) == 3) {
      bVar1 = *(byte *)(DAT_26d15c080 + 0x28) & 2;
      goto joined_r0x00026cf42c84;
    }
    if (*(char *)(DAT_26d15c080 + 0x76) != '\0') {
      *(undefined1 *)(DAT_26d15c080 + 0x1fd0) = 1;
      *(undefined2 *)(lVar2 + 0x1fd1) = 0x101;
      return;
    }
  }
  else {
LAB_26cf42c39:
    *(undefined1 *)(DAT_26d15c080 + 0x1fd0) = 0;
  }
  *(undefined2 *)(lVar2 + 0x1fd1) = 0x101;
  return;
}


/* Address: 26cf42ca0; Name: FUN_26cf42ca0; Status: ok */

void FUN_26cf42ca0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar5 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 0x10;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar1 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(lVar5 + 0x1f08) = 0;
  *(undefined8 *)(lVar5 + 0x1f10) = 0;
  *(undefined4 *)(lVar5 + 0x1ef4) = uVar3;
  *(undefined4 *)(lVar5 + 0x1ef8) = uVar4;
  *(undefined4 *)(lVar5 + 0x1efc) = uVar2;
  *(undefined4 *)(lVar5 + 0x1f00) = uVar1;
  return;
}


/* Address: 26cf42cf0; Name: FUN_26cf42cf0; Status: ok */

void FUN_26cf42cf0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  if (fVar1 <= fVar2) {
    fVar3 = param_2[3];
    if (((param_2[1] <= fVar3) && (0 < (int)*(uint *)(param_1 + 0x6c))) &&
       (param_2[1] < DAT_26d08d490)) {
      lVar4 = *(longlong *)(param_1 + 0x18);
      lVar5 = (ulonglong)*(uint *)(param_1 + 0x6c) * 0x74 + lVar4;
      do {
        if (((*(char *)(lVar4 + 0x6b) == '\0') &&
            (*(float *)(param_1 + 0x114) <= fVar3 && fVar3 != *(float *)(param_1 + 0x114))) &&
           ((*(float *)(lVar4 + 8) <= fVar2 && fVar2 != *(float *)(lVar4 + 8) &&
            (fVar1 < *(float *)(lVar4 + 0xc))))) {
          *(undefined1 *)(lVar4 + 0x6b) = 1;
        }
        lVar4 = lVar4 + 0x74;
      } while (lVar5 != lVar4);
    }
  }
  return;
}


/* Address: 26cf42d70; Name: FUN_26cf42d70; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf42e0a) */

void FUN_26cf42d70(void)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  lVar2 = DAT_26d15c080;
  *(undefined4 *)
   (((longlong)*(int *)(DAT_26d15c080 + 0x1458) + -1) * 0x78 + *(longlong *)(DAT_26d15c080 + 0x1460)
   + 0x70) = *(undefined4 *)(DAT_26d15c080 + 0xc64);
  iVar1 = *(int *)(lVar2 + 0x1f70);
  *(uint *)(lVar2 + 0x1e20) = *(uint *)(lVar2 + 0x1e20) & 0xffffffbf;
  *(undefined4 *)(lVar2 + 0xc64) = *(undefined4 *)(lVar2 + 0x2638);
  if (iVar1 == *(int *)(lVar2 + 0x1f74)) {
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      iVar3 = iVar1 + 1;
      if (iVar1 + 1 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 <= iVar1) goto LAB_26cf42dc9;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x1f78) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x1f78),(longlong)*(int *)(lVar2 + 0x1f70) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x1f78),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x1f78) = _Dst;
    iVar1 = *(int *)(lVar2 + 0x1f70);
    *(int *)(lVar2 + 0x1f74) = iVar3;
  }
  else {
LAB_26cf42dc9:
    _Dst = *(void **)(lVar2 + 0x1f78);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 4) = *(undefined4 *)(lVar2 + 0x1e20);
  *(int *)(lVar2 + 0x1f70) = *(int *)(lVar2 + 0x1f70) + 1;
  *(short *)(lVar2 + 0x263c) = *(short *)(lVar2 + 0x263c) + 1;
  return;
}


/* Address: 26cf42ed0; Name: FUN_26cf42ed0; Status: ok */

void FUN_26cf42ed0(longlong param_1)

{
  int iVar1;
  void *pvVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x2c8);
  iVar1 = *(int *)(param_1 + 0x42c);
  *(undefined1 *)(param_1 + 0x434) = 0;
  if (*(int *)(lVar3 + 0x14) < iVar1) {
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar1 * 2,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x18) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(lVar3 + 0x18),(longlong)*(int *)(lVar3 + 0x10) * 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x18),DAT_26d15c2f0);
    }
    *(void **)(lVar3 + 0x18) = pvVar2;
    *(int *)(lVar3 + 0x14) = iVar1;
    lVar3 = *(longlong *)(param_1 + 0x2c8);
  }
  iVar1 = *(int *)(param_1 + 0x430);
  if (*(int *)(lVar3 + 0x24) < iVar1) {
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar1 * 0x14,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x28) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(lVar3 + 0x28),(longlong)*(int *)(lVar3 + 0x20) * 0x14);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x28),DAT_26d15c2f0);
    }
    *(void **)(lVar3 + 0x28) = pvVar2;
    *(int *)(lVar3 + 0x24) = iVar1;
  }
  *(undefined8 *)(param_1 + 0x42c) = 0;
  return;
}


/* Address: 26cf42fd0; Name: FUN_26cf42fd0; Status: ok */

void FUN_26cf42fd0(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  
  lVar1 = DAT_26d15c080;
  plVar7 = (longlong *)(DAT_26d15c080 + 0x1f78);
  if (*plVar7 != 0) {
    *(undefined8 *)(DAT_26d15c080 + 0x1f70) = 0;
    (*(code *)PTR_free_26d07f068)(*plVar7,DAT_26d15c2f0);
    *(undefined8 *)(lVar1 + 0x1f78) = 0;
  }
  if (*(longlong *)(lVar1 + 0x1f88) != 0) {
    *(undefined8 *)(lVar1 + 0x1f80) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x1f88),DAT_26d15c2f0);
    *(undefined8 *)(lVar1 + 0x1f88) = 0;
  }
  if (*(longlong *)(lVar1 + 0x2508) != 0) {
    *(undefined8 *)(lVar1 + 0x2500) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x2508),DAT_26d15c2f0);
    *(undefined8 *)(lVar1 + 0x2508) = 0;
  }
  iVar4 = *(int *)(lVar1 + 0x2420);
  lVar2 = *(longlong *)(lVar1 + 0x2428);
  *(undefined4 *)(lVar1 + 0x2510) = 0;
  *(undefined4 *)(lVar1 + 0x2418) = 0;
  if (0 < iVar4) {
    lVar8 = 0;
    iVar6 = 0;
    do {
      lVar10 = *(longlong *)(lVar2 + 8 + lVar8);
      if (lVar10 != 0) {
        (*(code *)PTR_free_26d07f068)(lVar10,DAT_26d15c2f0);
        iVar4 = *(int *)(lVar1 + 0x2420);
        lVar2 = *(longlong *)(lVar1 + 0x2428);
      }
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 0x58;
    } while (iVar6 < iVar4);
  }
  if (lVar2 != 0) {
    *(undefined8 *)(lVar1 + 0x2420) = 0;
    (*(code *)PTR_free_26d07f068)(lVar2,DAT_26d15c2f0);
    *(undefined8 *)(lVar1 + 0x2428) = 0;
  }
  FUN_26cf3bc40();
  if (((longlong)*(int *)(lVar1 + 0x1180) & 0x1fffffffffffffffU) != 0) {
    plVar7 = *(longlong **)(lVar1 + 0x1188);
    plVar9 = plVar7 + *(int *)(lVar1 + 0x1180);
    do {
      lVar1 = *plVar7;
      lVar2 = *(longlong *)(lVar1 + 0x2b0);
      iVar4 = *(int *)(lVar2 + 0xc0);
      if (0 < iVar4) {
        uVar5 = 0;
        lVar8 = lVar2;
        while( true ) {
          lVar10 = (ulonglong)(uVar5 & 0x1f) * 0x68 +
                   *(longlong *)
                    (*(longlong *)(lVar2 + 0xd0) + (ulonglong)(uint)((int)uVar5 >> 5) * 8);
          if (((*(int *)(lVar10 + 0x50) < *(int *)(lVar8 + 0xa4)) &&
              ((*(byte *)(lVar10 + 0x4f) & 4) == 0)) &&
             ((*(byte *)(*(longlong *)(lVar10 + 0x58) + 0x10) & 8) == 0)) {
            FUN_26ce87d90(lVar1);
            iVar4 = *(int *)(lVar2 + 0xc0);
          }
          uVar5 = uVar5 + 1;
          if (iVar4 <= (int)uVar5) break;
          lVar8 = *(longlong *)(lVar1 + 0x2b0);
        }
      }
      iVar4 = *(int *)(*(longlong *)(lVar1 + 0x38) + 0x1c);
      iVar6 = *(int *)(*(longlong *)(lVar1 + 0x38) + 0x20);
      uVar3 = FUN_26ce8dcc0(lVar1);
      if ((*(int *)(lVar2 + 0x9c) != 0 || iVar4 != (int)uVar3) || (iVar6 != (int)(uVar3 >> 0x20))) {
        FUN_26ce886a0(lVar1,uVar3 & 0xffffffff);
      }
      plVar7 = plVar7 + 1;
    } while (plVar9 != plVar7);
  }
  return;
}


/* Address: 26cf43200; Name: FUN_26cf43200; Status: ok */

void FUN_26cf43200(short *param_1)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = DAT_26d15c080;
  iVar3 = (int)*param_1;
  iVar4 = *(int *)(DAT_26d15c080 + 0x1458);
  if (iVar3 < iVar4) {
    do {
      while( true ) {
        pcVar1 = *(code **)(DAT_26d15c080 + 0x2808);
        if ((*(byte *)(*(longlong *)(lVar2 + 0x1488) + 0x17) & 1) != 0) break;
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing End()");
        }
        FUN_26cf459b0();
        iVar4 = *(int *)(lVar2 + 0x1458);
        iVar3 = (int)*param_1;
        if (iVar4 <= iVar3) goto LAB_26cf432ae;
      }
      if ((*(longlong *)(lVar2 + 0x22d0) == 0) ||
         (*(longlong *)(*(longlong *)(lVar2 + 0x22d0) + 0x188) != *(longlong *)(lVar2 + 0x1488))) {
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndChild()");
        }
        FUN_26cf4e9d0();
      }
      else {
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndTable()");
        }
        FUN_26cf4fec0();
      }
      iVar4 = *(int *)(lVar2 + 0x1458);
      iVar3 = (int)*param_1;
    } while (iVar3 < iVar4);
  }
LAB_26cf432ae:
  if (iVar4 == iVar3) {
    FUN_26cf445c0(param_1);
    return;
  }
  return;
}


/* Address: 26cf432f0; Name: FUN_26cf432f0; Status: ok */

void FUN_26cf432f0(longlong param_1)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  fVar2 = DAT_26d08c8f0;
  *(undefined1 *)(param_1 + 0x434) = 1;
  lVar6 = *(longlong *)(param_1 + 0x2c8);
  iVar4 = (int)((float)*(int *)(lVar6 + 0x10) * fVar2);
  iVar5 = *(int *)(lVar6 + 0x20);
  if (*(int *)(lVar6 + 0x14) < iVar4) {
    iVar4 = *(int *)(lVar6 + 0x14);
  }
  iVar1 = *(int *)(lVar6 + 0x24);
  *(int *)(param_1 + 0x42c) = iVar4;
  iVar5 = (int)((float)iVar5 * fVar2);
  if (iVar1 < iVar5) {
    iVar5 = iVar1;
  }
  *(int *)(param_1 + 0x430) = iVar5;
  uVar3 = DAT_26d15c2f0;
  if (*(longlong *)(param_1 + 0x110) != 0) {
    *(undefined8 *)(param_1 + 0x108) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x110),uVar3);
    lVar6 = *(longlong *)(param_1 + 0x2c8);
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
  FUN_26cea1ae0(lVar6);
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1b8),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x1b8) = 0;
  }
  if (*(longlong *)(param_1 + 0x200) != 0) {
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x200),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x200) = 0;
  }
  if (*(longlong *)(param_1 + 0x210) != 0) {
    *(undefined8 *)(param_1 + 0x208) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x210),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x210) = 0;
  }
  return;
}


/* Address: 26cf43420; Name: FUN_26cf43420; Status: ok */

void FUN_26cf43420(undefined8 *param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_38;
  undefined8 local_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar4 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar3 = *(longlong *)(lVar2 + 0x2c8);
  local_28 = (float)*param_1;
  fStack_24 = (float)((ulonglong)*param_1 >> 0x20);
  uVar5 = -(uint)(*(float *)(DAT_26d15c080 + 0x2260) <= local_28);
  uVar6 = -(uint)(*(float *)(DAT_26d15c080 + 0x2264) <= fStack_24);
  fStack_1c = (float)((ulonglong)param_1[1] >> 0x20);
  fVar10 = fStack_1c;
  if (*(float *)(DAT_26d15c080 + 0x226c) <= fStack_1c) {
    fVar10 = *(float *)(DAT_26d15c080 + 0x226c);
  }
  fStack_20 = (float)param_1[1];
  fVar9 = fStack_20;
  if (*(float *)(DAT_26d15c080 + 0x2268) <= fStack_20) {
    fVar9 = *(float *)(DAT_26d15c080 + 0x2268);
  }
  fVar1 = *(float *)(DAT_26d15c080 + 0xd3c);
  fVar7 = (float)(~uVar5 & (uint)*(float *)(DAT_26d15c080 + 0x2260) | (uint)local_28 & uVar5) -
          fVar1;
  fVar8 = (float)(~uVar6 & (uint)*(float *)(DAT_26d15c080 + 0x2264) | (uint)fStack_24 & uVar6) -
          fVar1;
  _local_28 = CONCAT44(fVar8,fVar7);
  _fStack_20 = CONCAT44(fVar1 + fVar10,fVar1 + fVar9);
  if ((((fVar7 < *(float *)(lVar2 + 0x268)) || (fVar8 < *(float *)(lVar2 + 0x26c))) ||
      (*(float *)(lVar2 + 0x270) < fVar1 + fVar9)) || (*(float *)(lVar2 + 0x274) < fVar1 + fVar10))
  {
    local_30 = *(undefined8 *)(*(longlong *)(lVar3 + 0x38) + 0x40);
    local_38 = *(undefined8 *)(*(longlong *)(lVar3 + 0x38) + 0x38);
    FUN_26cea13f0(lVar3,&local_38,&local_30,0);
    FUN_26cf40f20(*(undefined8 *)(lVar2 + 0x2c8),&local_28,*(undefined4 *)(lVar4 + 0xd34));
    FUN_26cea0c00(*(undefined8 *)(lVar2 + 0x2c8));
  }
  else {
    FUN_26cf40f20(lVar3,&local_28,*(undefined4 *)(DAT_26d15c080 + 0xd34));
  }
  return;
}


/* Address: 26cf43580; Name: FUN_26cf43580; Status: ok */

void FUN_26cf43580(longlong param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)*(short *)((longlong)param_2 * 0x74 + *(longlong *)(param_1 + 0x18) + 0x56);
  *(short *)(param_1 + 0x21a) = (short)param_2;
  *(undefined2 *)(param_1 + 0x21c) = 0xffff;
  iVar2 = FUN_26ce9ac50(param_1,iVar3);
  uVar1 = (undefined2)iVar2;
  if (iVar3 == iVar2) {
    uVar1 = 0xffff;
  }
  *(undefined2 *)(param_1 + 0x21c) = uVar1;
  return;
}


/* Address: 26cf435d0; Name: FUN_26cf435d0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf43732) */

void FUN_26cf435d0(void)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  void *_Dst;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 auStack_50 [16];
  
  lVar6 = DAT_26d15c080;
  puVar5 = PTR_FUN_26d08d470;
  puVar4 = PTR_FUN_26d08d468;
  uVar12 = 0xffffffff;
  pcVar11 = "Table";
  uVar7 = 0x54;
LAB_26cf4361c:
  pcVar11 = pcVar11 + 1;
  bVar2 = *pcVar11;
  uVar12 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar7 ^ uVar12) & 0xff) * 4) ^ uVar12 >> 8;
  do {
    if (bVar2 == 0) {
      auStack_50 = ZEXT816(0x26ce97fc0) << 0x40;
      auStack_50._0_4_ = ~uVar12;
      iVar3 = *(int *)(DAT_26d15c080 + 0x2720);
      if (iVar3 == *(int *)(DAT_26d15c080 + 0x2724)) {
        if (iVar3 == 0) {
          iVar8 = 8;
        }
        else {
          iVar10 = iVar3 / 2 + iVar3;
          iVar8 = iVar3 + 1;
          if (iVar3 + 1 <= iVar10) {
            iVar8 = iVar10;
          }
          if (iVar8 <= iVar3) goto LAB_26cf436c3;
        }
        _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8 * 0x48,DAT_26d15c2f0);
        if (*(void **)(lVar6 + 0x2728) != (void *)0x0) {
          memcpy(_Dst,*(void **)(lVar6 + 0x2728),(longlong)*(int *)(lVar6 + 0x2720) * 0x48);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x2728),DAT_26d15c2f0);
        }
        *(void **)(lVar6 + 0x2728) = _Dst;
        iVar3 = *(int *)(lVar6 + 0x2720);
        *(int *)(lVar6 + 0x2724) = iVar8;
      }
      else {
LAB_26cf436c3:
        _Dst = *(void **)(DAT_26d15c080 + 0x2728);
      }
      lVar9 = (longlong)iVar3;
      puVar1 = (undefined8 *)((longlong)_Dst + lVar9 * 0x48);
      *puVar1 = "Table";
      puVar1[1] = auStack_50._0_8_;
      *(undefined8 *)((longlong)_Dst + lVar9 * 0x48 + 0x40) = 0;
      puVar1 = (undefined8 *)((longlong)_Dst + lVar9 * 0x48 + 0x10);
      *puVar1 = FUN_26ce97fc0;
      puVar1[1] = 0;
      puVar1 = (undefined8 *)((longlong)_Dst + lVar9 * 0x48 + 0x20);
      *puVar1 = puVar4;
      puVar1[1] = FUN_26ce98050;
      puVar1 = (undefined8 *)((longlong)_Dst + lVar9 * 0x48 + 0x30);
      *puVar1 = puVar5;
      puVar1[1] = FUN_26ce99200;
      *(int *)(lVar6 + 0x2720) = *(int *)(lVar6 + 0x2720) + 1;
      return;
    }
    uVar7 = (uint)bVar2;
    if (((bVar2 != 0x23) || (pcVar11[1] != 0x23)) || (pcVar11[2] != 0x23)) goto LAB_26cf4361c;
    bVar2 = pcVar11[3];
    pcVar11 = pcVar11 + 3;
    uVar12 = 0xffffffff;
  } while( true );
}


/* Address: 26cf43800; Name: FUN_26cf43800; Status: ok */

void FUN_26cf43800(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar10 = DAT_26d15c080;
  if (*(int *)(DAT_26d15c080 + 0x14fc) != 0) {
    return;
  }
  if ((*(int *)(DAT_26d15c080 + 0x14e4) != 0) && (*(char *)(DAT_26d15c080 + 0x14f9) == '\0')) {
    return;
  }
  if (*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0) {
    lVar9 = *(longlong *)(DAT_26d15c080 + 0x1490);
    if ((*(char *)(DAT_26d15c080 + 0xb30) != '\0') && (lVar9 != 0)) {
LAB_26cf43905:
      lVar4 = *(longlong *)(lVar9 + 0x3c0);
      if ((lVar4 == 0) || ((*(byte *)(lVar4 + 0x17) & 4) == 0)) {
LAB_26cf43952:
        FUN_26cf3bb80(lVar9);
        if (((*(byte *)(lVar9 + 0xf0) & 1) == 0) && ((*(byte *)(lVar4 + 0x14) & 1) == 0)) {
          if (*(float *)(lVar4 + 0x28) <= *(float *)(lVar10 + 0xae0)) {
            if (((*(float *)(lVar4 + 0x2c) <= *(float *)(lVar10 + 0xae4)) &&
                (*(float *)(lVar10 + 0xae0) < *(float *)(lVar4 + 0x28) + *(float *)(lVar4 + 0x38)))
               && (*(float *)(lVar10 + 0xae4) < *(float *)(lVar4 + 0x2c) + *(float *)(lVar4 + 0x68))
               ) goto LAB_26cf439db;
          }
          *(undefined8 *)(lVar10 + 0x14a8) = 0;
        }
LAB_26cf439db:
        if (*(char *)(lVar10 + 0x14f9) != '\0') {
          *(undefined8 *)(lVar10 + 0x14a8) = 0;
          *(undefined4 *)(lVar10 + 0x1510) = *(undefined4 *)(lVar10 + 0x14e4);
        }
      }
      else if (0 < (int)*(uint *)(DAT_26d15c080 + 0x1f90)) {
        piVar7 = *(int **)(DAT_26d15c080 + 0x1f98);
        piVar6 = piVar7 + (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f90) * 0xe;
        do {
          if (*(int *)(lVar4 + 0x94) == *piVar7) goto LAB_26cf43952;
          piVar7 = piVar7 + 0xe;
        } while (piVar6 != piVar7);
      }
    }
  }
  else {
    if (*(char *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0xd3) != '\0') {
      return;
    }
    lVar9 = *(longlong *)(DAT_26d15c080 + 0x1490);
    if (*(char *)(DAT_26d15c080 + 0xb30) != '\0') {
      if (lVar9 != 0) goto LAB_26cf43905;
      FUN_26cf0bf60(0,2);
    }
  }
  if ((*(char *)(lVar10 + 0xb31) == '\0') || (*(int *)(lVar10 + 0x14e4) != 0)) {
    return;
  }
  iVar5 = *(uint *)(DAT_26d15c080 + 0x1f90) - 1;
  lVar10 = lVar9;
  if (-1 < iVar5) {
    lVar4 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f90) * 0x38 +
            *(longlong *)(DAT_26d15c080 + 0x1f98);
    while ((lVar2 = *(longlong *)(lVar4 + -0x30), lVar2 == 0 ||
           ((*(uint *)(lVar2 + 0x14) & 0x8000000) == 0))) {
      lVar4 = lVar4 + -0x38;
      if (iVar5 == 0) goto LAB_26cf438c5;
      iVar5 = iVar5 + -1;
    }
    lVar10 = lVar2;
    if (lVar9 != 0) {
      uVar8 = (int)*(uint *)(lVar2 + 0x14) >> 0x19 & 1;
      uVar3 = *(int *)(lVar9 + 0x14) >> 0x19 & 1;
      if (uVar3 == uVar8) {
        uVar3 = *(uint *)(DAT_26d15c080 + 0x1428) - 1;
        if (-1 < (int)uVar3) {
          lVar1 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1428) * 8;
          lVar4 = *(longlong *)(DAT_26d15c080 + 0x1430) + lVar1;
          goto LAB_26cf43a9e;
        }
      }
      else {
        lVar10 = lVar9;
        if (uVar3 - uVar8 != 1) {
          lVar10 = lVar2;
        }
      }
    }
  }
LAB_26cf438c5:
  FUN_26cf38ec0(lVar10,1);
  return;
  while (lVar4 = lVar4 + -8,
        *(longlong *)(DAT_26d15c080 + 0x1430) + -8 + lVar1 + (ulonglong)uVar3 * -8 != lVar4) {
LAB_26cf43a9e:
    lVar10 = lVar9;
    if ((*(longlong *)(lVar4 + -8) == lVar9) || (lVar10 = lVar2, lVar2 == *(longlong *)(lVar4 + -8))
       ) break;
  }
  goto LAB_26cf438c5;
}


/* Address: 26cf43ad0; Name: FUN_26cf43ad0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf43ad0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_10 [2];
  
  lVar5 = DAT_26d15c080;
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x14a8);
  if (lVar4 != 0) {
    piVar1 = (int *)(DAT_26d15c080 + 0x14fc);
    *(int *)(DAT_26d15c080 + 0x1500) = *piVar1;
    if (*piVar1 == *(int *)(lVar5 + 0x152c)) {
      *(undefined1 *)(lVar5 + 0x1535) = 1;
      cVar2 = *(char *)(lVar5 + 0x108);
    }
    else {
      cVar2 = *(char *)(lVar5 + 0x108);
    }
    if (((cVar2 != '\0') && (_DAT_26d08c5e0 <= *(float *)(lVar5 + 0x100))) &&
       (_DAT_26d08c5e0 <= *(float *)(lVar5 + 0x104))) {
      local_10[0] = CONCAT44(*(float *)(lVar5 + 0x104) -
                             (float)((ulonglong)*(undefined8 *)(lVar5 + 0x1514) >> 0x20),
                             *(float *)(lVar5 + 0x100) - (float)*(undefined8 *)(lVar5 + 0x1514));
      FUN_26cf1d730(*(undefined8 *)(lVar4 + 0x3c0),local_10,1);
      FUN_26cf0bf60(*(undefined8 *)(lVar5 + 0x14a8),0);
      return;
    }
    *(undefined8 *)(lVar5 + 0x14a8) = 0;
LAB_26cf43b31:
    FUN_26cf139d0(0,0);
    return;
  }
  if ((*(longlong *)(DAT_26d15c080 + 0x1520) != 0) &&
     (iVar3 = *(int *)(DAT_26d15c080 + 0x14fc),
     *(int *)(*(longlong *)(DAT_26d15c080 + 0x1520) + 0x8c) == iVar3)) {
    *(int *)(DAT_26d15c080 + 0x1500) = iVar3;
    if (iVar3 == *(int *)(lVar5 + 0x152c)) {
      *(undefined1 *)(lVar5 + 0x1535) = 1;
    }
    if (*(char *)(lVar5 + 0x108) == '\0') goto LAB_26cf43b31;
  }
  return;
}


/* Address: 26cf43c00; Name: FUN_26cf43c00; Status: ok */

void FUN_26cf43c00(longlong param_1,longlong param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float local_28 [4];
  float local_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar3 = *(longlong *)(param_1 + 0x3c0);
  lVar4 = *(longlong *)(param_1 + 0x20);
  lVar5 = (longlong)param_4;
  lVar6 = lVar5 * 4;
  local_18 = *(float *)(lVar3 + 0x28);
  uStack_14 = *(undefined4 *)(lVar3 + 0x2c);
  fStack_10 = *(float *)(lVar3 + 0x30) + *(float *)(lVar3 + 0x28);
  fStack_c = *(float *)(lVar3 + 0x34) + *(float *)(lVar3 + 0x2c);
  local_28[0] = *(float *)(lVar4 + 8);
  local_28[1] = *(float *)(lVar4 + 0xc);
  local_28[2] = *(float *)(lVar4 + 0x10) + *(float *)(lVar4 + 8);
  local_28[3] = *(float *)(lVar4 + 0x14) + *(float *)(lVar4 + 0xc);
  fVar1 = local_28[lVar5 + 4];
  if (((fVar1 == local_28[lVar5]) && (fVar1 < *(float *)(param_2 + lVar6))) &&
     (*(float *)(param_2 + lVar6) - param_3 <= fVar1)) {
    *(float *)(param_2 + lVar6) = fVar1;
  }
  fVar1 = local_28[lVar5 + 6];
  if (((fVar1 == local_28[lVar5 + 2]) && (fVar2 = *(float *)(param_2 + 8 + lVar6), fVar2 < fVar1))
     && (fVar1 <= fVar2 + param_3)) {
    *(float *)(param_2 + 8 + lVar6) = fVar1;
  }
  return;
}


/* Address: 26cf43ce0; Name: FUN_26cf43ce0; Status: ok */

void FUN_26cf43ce0(longlong param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  float fVar4;
  float fVar5;
  
  if (0 < (int)*(uint *)(param_1 + 0x6c)) {
    pbVar1 = *(byte **)(param_1 + 0x18);
    fVar5 = 0.0;
    fVar4 = 0.0;
    pbVar2 = pbVar1 + (ulonglong)*(uint *)(param_1 + 0x6c) * 0x74;
    pbVar3 = pbVar1;
    do {
      if ((pbVar3[0x66] != 0) && ((*pbVar3 & 8) != 0)) {
        fVar4 = fVar4 + *(float *)(pbVar3 + 0x1c);
        fVar5 = fVar5 + *(float *)(pbVar3 + 0x10);
      }
      pbVar3 = pbVar3 + 0x74;
    } while (pbVar3 != pbVar2);
    do {
      if ((pbVar1[0x66] != 0) && ((*pbVar1 & 8) != 0)) {
        *(float *)(pbVar1 + 0x1c) = (*(float *)(pbVar1 + 0x10) / fVar5) * fVar4;
      }
      pbVar1 = pbVar1 + 0x74;
    } while (pbVar1 != pbVar2);
  }
  return;
}


/* Address: 26cf43d60; Name: FUN_26cf43d60; Status: ok */

/* WARNING: Type propagation algorithm not settling */

void FUN_26cf43d60(void)

{
  longlong lVar1;
  double dVar2;
  char cVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  bool bVar15;
  bool bVar16;
  uint uVar17;
  
  lVar5 = DAT_26d15c080;
  lVar1 = DAT_26d15c080 + 0x1498;
  lVar6 = DAT_26d15c080 + 0x1490;
  uVar17 = -(uint)(*(float *)(DAT_26d15c080 + 0xccc) < *(float *)(DAT_26d15c080 + 0xcd0));
  fVar4 = (float)(~uVar17 & (uint)*(float *)(DAT_26d15c080 + 0xccc) |
                 (uint)*(float *)(DAT_26d15c080 + 0xcd0) & uVar17);
  uVar17 = -(uint)(fVar4 < *(float *)(DAT_26d15c080 + 0xc7c));
  *(uint *)(DAT_26d15c080 + 0x147c) =
       ~uVar17 & (uint)fVar4 | (uint)*(float *)(DAT_26d15c080 + 0xc7c) & uVar17;
  FUN_26cf33070(fVar4,0,lVar6,lVar1);
  uVar17 = *(uint *)(lVar5 + 0x1f90);
  lVar1 = *(longlong *)(lVar5 + 0x1490);
  *(longlong *)(lVar5 + 0x14a0) = lVar1;
  iVar9 = uVar17 - 1;
  if (-1 < iVar9) {
    lVar6 = (ulonglong)uVar17 * 0x38 + *(longlong *)(lVar5 + 0x1f98);
    while( true ) {
      lVar7 = *(longlong *)(lVar6 + -0x30);
      if ((lVar7 != 0) && ((*(byte *)(lVar7 + 0x17) & 8) != 0)) {
        if (lVar1 == 0) {
          uVar11 = *(uint *)(lVar5 + 0x28);
          bVar8 = (byte)(uVar11 >> 4) & 1;
          goto LAB_26cf43e2e;
        }
        lVar6 = *(longlong *)(lVar1 + 0x3c0);
        if (lVar7 != *(longlong *)(lVar6 + 0x3c0)) goto LAB_26cf44070;
        uVar11 = *(uint *)(lVar5 + 0x28);
        bVar8 = (byte)(uVar11 >> 4) & 1;
        goto LAB_26cf44086;
      }
      lVar6 = lVar6 + -0x38;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
  }
  uVar11 = *(uint *)(lVar5 + 0x28);
  lVar7 = 0;
  bVar8 = (byte)(uVar11 >> 4) & 1;
  if (lVar1 != 0) goto LAB_26cf44086;
LAB_26cf43e2e:
  bVar16 = 0 < (int)uVar17;
  bVar15 = lVar7 != 0;
  if (*(char *)(lVar5 + 0xb30) != '\0') {
    *(bool *)(lVar5 + 0xb80) = bVar16;
    *(bool *)(lVar5 + 0xb85) = bVar15;
  }
  if (*(char *)(lVar5 + 0xb31) != '\0') {
    *(bool *)(lVar5 + 0xb81) = bVar16;
    *(bool *)(lVar5 + 0xb86) = bVar15;
  }
  if (*(char *)(lVar5 + 0xb32) != '\0') {
    *(bool *)(lVar5 + 0xb82) = bVar16;
    *(bool *)(lVar5 + 0xb87) = bVar15;
  }
  if (*(char *)(lVar5 + 0xb33) != '\0') {
    *(bool *)(lVar5 + 0xb83) = bVar16;
    *(bool *)(lVar5 + 0xb88) = bVar15;
  }
  if (*(char *)(lVar5 + 0xb34) != '\0') {
    *(bool *)(lVar5 + 0xb84) = bVar16;
    *(bool *)(lVar5 + 0xb89) = bVar15;
  }
LAB_26cf43ea0:
  bVar12 = *(byte *)(lVar5 + 0x108);
  if (bVar12 != 0) goto LAB_26cf43eaf;
LAB_26cf4410c:
  bVar14 = *(byte *)(lVar5 + 0x109);
  if (*(char *)(lVar5 + 0xb4e) != '\0') {
    if (bVar14 == 0) {
      bVar13 = *(byte *)(lVar5 + 0xb4f);
      bVar12 = 0;
      goto joined_r0x00026cf43ec5;
    }
    goto LAB_26cf43ecb;
  }
  if ((bVar14 != 0) || (*(char *)(lVar5 + 0xb4f) != '\0')) {
    bVar13 = *(byte *)(lVar5 + 0x10a);
    if (bVar13 == 0) {
      cVar3 = *(char *)(lVar5 + 0xb50);
      bVar13 = bVar14;
      goto joined_r0x00026cf44300;
    }
    goto LAB_26cf43ef2;
  }
  if ((*(byte *)(lVar5 + 0x10a) != 0) || (*(char *)(lVar5 + 0xb50) != '\0')) {
    bVar14 = *(byte *)(lVar5 + 0x10b);
    if (bVar14 == 0) {
      cVar3 = *(char *)(lVar5 + 0xb51);
      bVar14 = *(byte *)(lVar5 + 0x10a);
      goto joined_r0x00026cf4419d;
    }
    goto LAB_26cf43f22;
  }
  bVar12 = *(byte *)(lVar5 + 0x10b);
  lVar6 = 0xffffffff;
  bVar14 = bVar12;
  if (bVar12 == 0) goto LAB_26cf44566;
LAB_26cf44140:
  bVar12 = *(byte *)(lVar5 + 0x10c);
  if ((*(byte *)(lVar5 + 0x10c) == 0) && (bVar12 = bVar14, *(char *)(lVar5 + 0xb52) == '\0')) {
    bVar12 = *(byte *)(lVar5 + 0x2200);
    iVar9 = *(int *)(lVar5 + 0x2a44);
    lVar6 = 3;
    bVar13 = bVar8;
  }
  else {
    lVar6 = 3;
LAB_26cf43f60:
    bVar14 = bVar12;
    dVar2 = *(double *)(lVar5 + 0xb08 + lVar6 * 8);
    bVar12 = *(byte *)(lVar5 + 0x2200);
    iVar9 = *(int *)(lVar5 + 0x2a44);
    bVar13 = bVar8;
    if (*(double *)(lVar5 + 0xb28) <= dVar2 && dVar2 != *(double *)(lVar5 + 0xb28)) {
LAB_26cf43f81:
      lVar6 = 4;
      bVar13 = bVar8;
    }
  }
LAB_26cf43f86:
  cVar3 = *(char *)(lVar5 + 0xb80 + lVar6);
  bVar8 = *(byte *)(lVar5 + 0xb85 + lVar6);
  if ((bVar12 == 0) || ((*(byte *)(lVar5 + 0x2204) & 0x10) == 0)) {
    if (cVar3 == '\0') {
      *(undefined1 (*) [16])(lVar5 + 0x1490) = (undefined1  [16])0x0;
      if (iVar9 == -1) goto LAB_26cf44320;
    }
    else if (bVar13 == 0) {
      if (iVar9 == -1) goto LAB_26cf44369;
    }
    else {
      *(undefined1 (*) [16])(lVar5 + 0x1490) = (undefined1  [16])0x0;
      if (iVar9 == -1) goto LAB_26cf44285;
    }
LAB_26cf43fc5:
    *(bool *)(lVar5 + 0xad4) = iVar9 != 0;
    *(bool *)(lVar5 + 0xd0) = iVar9 != 0;
    goto LAB_26cf43fd5;
  }
  if (bVar13 == 0) {
    if (iVar9 != -1) goto LAB_26cf43fc5;
    if (cVar3 == '\0') goto LAB_26cf44320;
LAB_26cf44369:
    if (lVar1 == 0) goto LAB_26cf44285;
    bVar16 = true;
LAB_26cf44326:
    *(bool *)(lVar5 + 0xd0) = bVar16;
    if (bVar8 != 0) {
LAB_26cf443a6:
      bVar8 = *(longlong *)(lVar5 + 0x1490) != 0 | bVar14;
      goto joined_r0x00026cf44297;
    }
  }
  else {
    *(undefined1 (*) [16])(lVar5 + 0x1490) = (undefined1  [16])0x0;
    if (iVar9 != -1) goto LAB_26cf43fc5;
    if (cVar3 == '\0') {
LAB_26cf44320:
      bVar16 = 0 < (int)uVar17;
      goto LAB_26cf44326;
    }
LAB_26cf44285:
    if (bVar14 == 0) goto LAB_26cf44320;
    *(undefined1 *)(lVar5 + 0xd0) = 1;
joined_r0x00026cf44297:
    bVar14 = bVar8;
    if (bVar8 != 0) goto LAB_26cf44337;
  }
LAB_26cf44330:
  bVar14 = lVar7 != 0;
  goto LAB_26cf44337;
  while (lVar6 = *(longlong *)(lVar6 + 0x3b8), lVar6 != 0) {
LAB_26cf44070:
    if (lVar7 == lVar6) {
      bVar8 = 0;
      lVar7 = lVar6;
      goto LAB_26cf44077;
    }
  }
  bVar8 = 1;
LAB_26cf44077:
  uVar11 = *(uint *)(lVar5 + 0x28);
  bVar8 = (byte)(uVar11 >> 4) & 1 | bVar8;
LAB_26cf44086:
  if (*(char *)(lVar5 + 0xb30) != '\0') {
    *(undefined1 *)(lVar5 + 0xb80) = 1;
    *(undefined1 *)(lVar5 + 0xb85) = 1;
  }
  if (*(char *)(lVar5 + 0xb31) != '\0') {
    *(undefined1 *)(lVar5 + 0xb81) = 1;
    *(undefined1 *)(lVar5 + 0xb86) = 1;
  }
  if (*(char *)(lVar5 + 0xb32) != '\0') {
    *(undefined1 *)(lVar5 + 0xb82) = 1;
    *(undefined1 *)(lVar5 + 0xb87) = 1;
  }
  if (*(char *)(lVar5 + 0xb33) != '\0') {
    *(undefined1 *)(lVar5 + 0xb83) = 1;
    *(undefined1 *)(lVar5 + 0xb88) = 1;
  }
  if (*(char *)(lVar5 + 0xb34) == '\0') goto LAB_26cf43ea0;
  bVar12 = *(byte *)(lVar5 + 0x108);
  *(undefined1 *)(lVar5 + 0xb84) = 1;
  *(undefined1 *)(lVar5 + 0xb89) = 1;
  if (bVar12 == 0) goto LAB_26cf4410c;
LAB_26cf43eaf:
  bVar14 = *(byte *)(lVar5 + 0x109);
  if (*(byte *)(lVar5 + 0x109) == 0) {
    bVar14 = *(byte *)(lVar5 + 0xb4f);
    bVar13 = bVar14;
joined_r0x00026cf43ec5:
    if (bVar13 != 0) goto LAB_26cf43ecb;
LAB_26cf44222:
    bVar13 = *(byte *)(lVar5 + 0x10a);
    if ((*(byte *)(lVar5 + 0x10a) == 0) && (bVar13 = bVar12, *(char *)(lVar5 + 0xb50) == '\0')) {
      bVar14 = *(byte *)(lVar5 + 0x10b);
      if (*(byte *)(lVar5 + 0x10b) == 0) {
        lVar6 = 0;
LAB_26cf44566:
        if (*(char *)(lVar5 + 0xb51) == '\0') {
          bVar14 = *(byte *)(lVar5 + 0x10c);
          bVar13 = bVar12;
          if (bVar14 == 0) goto LAB_26cf44454;
          goto LAB_26cf4445d;
        }
        bVar14 = bVar12;
        if ((int)lVar6 == -1) goto LAB_26cf44140;
      }
      lVar6 = 0;
      goto LAB_26cf43f28;
    }
    lVar6 = 0;
LAB_26cf43ef8:
    dVar2 = *(double *)(lVar5 + 0xb08 + lVar6 * 8);
    if (dVar2 < *(double *)(lVar5 + 0xb18) || dVar2 == *(double *)(lVar5 + 0xb18))
    goto LAB_26cf441e0;
    bVar14 = *(byte *)(lVar5 + 0x10b);
    if (bVar14 != 0) {
LAB_26cf43f22:
      lVar6 = 2;
      goto LAB_26cf43f28;
    }
    cVar3 = *(char *)(lVar5 + 0xb51);
    bVar14 = bVar13;
joined_r0x00026cf4419d:
    if (cVar3 != '\0') goto LAB_26cf43f22;
    lVar6 = 2;
LAB_26cf43f42:
    bVar12 = *(byte *)(lVar5 + 0x10c);
    if ((*(byte *)(lVar5 + 0x10c) != 0) || (bVar12 = bVar14, *(char *)(lVar5 + 0xb52) != '\0'))
    goto LAB_26cf43f60;
    bVar12 = *(byte *)(lVar5 + 0x2200);
    iVar9 = *(int *)(lVar5 + 0x2a44);
    bVar13 = bVar8;
    goto LAB_26cf43f86;
  }
LAB_26cf43ecb:
  bVar12 = bVar14;
  if (*(double *)(lVar5 + 0xb08) < *(double *)(lVar5 + 0xb10) ||
      *(double *)(lVar5 + 0xb08) == *(double *)(lVar5 + 0xb10)) goto LAB_26cf44222;
  bVar13 = *(byte *)(lVar5 + 0x10a);
  if (bVar13 != 0) {
LAB_26cf43ef2:
    lVar6 = 1;
    goto LAB_26cf43ef8;
  }
  cVar3 = *(char *)(lVar5 + 0xb50);
  bVar13 = bVar12;
joined_r0x00026cf44300:
  lVar6 = 1;
  if (cVar3 != '\0') goto LAB_26cf43ef8;
LAB_26cf441e0:
  bVar14 = *(byte *)(lVar5 + 0x10b);
  if ((*(byte *)(lVar5 + 0x10b) != 0) || (bVar14 = bVar13, *(char *)(lVar5 + 0xb51) != '\0')) {
LAB_26cf43f28:
    dVar2 = *(double *)(lVar5 + 0xb08 + lVar6 * 8);
    if (*(double *)(lVar5 + 0xb20) <= dVar2 && dVar2 != *(double *)(lVar5 + 0xb20))
    goto LAB_26cf44140;
    goto LAB_26cf43f42;
  }
  bVar12 = *(byte *)(lVar5 + 0x10c);
  if (*(byte *)(lVar5 + 0x10c) != 0) goto LAB_26cf43f60;
LAB_26cf44454:
  bVar14 = bVar13;
  if (*(char *)(lVar5 + 0xb52) != '\0') {
LAB_26cf4445d:
    bVar12 = bVar14;
    if ((int)lVar6 != -1) goto LAB_26cf43f60;
    bVar12 = *(byte *)(lVar5 + 0x2200);
    iVar9 = *(int *)(lVar5 + 0x2a44);
    goto LAB_26cf43f81;
  }
  bVar12 = *(byte *)(lVar5 + 0x2200);
  iVar9 = *(int *)(lVar5 + 0x2a44);
  bVar13 = bVar8;
  if ((int)lVar6 != -1) goto LAB_26cf43f86;
  if (bVar12 != 0) {
    if ((*(byte *)(lVar5 + 0x2204) & 0x10) == 0) {
      if (bVar8 != 0) goto LAB_26cf44500;
      if (iVar9 != -1) goto LAB_26cf43fc5;
      if (lVar1 != 0) goto LAB_26cf444c0;
LAB_26cf44393:
      if (bVar14 != 0) {
LAB_26cf4451d:
        *(undefined1 *)(lVar5 + 0xd0) = 1;
        goto LAB_26cf44337;
      }
      *(bool *)(lVar5 + 0xd0) = 0 < (int)uVar17;
      goto LAB_26cf443a6;
    }
    if (bVar8 != 0) {
      *(undefined1 (*) [16])(lVar5 + 0x1490) = (undefined1  [16])0x0;
      if (iVar9 == -1) goto LAB_26cf44393;
      goto LAB_26cf43fc5;
    }
    if (iVar9 != -1) goto LAB_26cf43fc5;
    if (lVar1 != 0) {
LAB_26cf444c0:
      *(undefined1 *)(lVar5 + 0xd0) = 1;
      bVar14 = bVar12;
      goto LAB_26cf44337;
    }
    if (bVar14 != 0) goto LAB_26cf4451d;
    *(bool *)(lVar5 + 0xd0) = 0 < (int)uVar17;
    goto LAB_26cf44330;
  }
  if (bVar8 != 0) {
LAB_26cf44500:
    *(undefined1 (*) [16])(lVar5 + 0x1490) = (undefined1  [16])0x0;
    if (iVar9 != -1) goto LAB_26cf43fc5;
    if (bVar14 != 0) goto LAB_26cf4451d;
    goto LAB_26cf44320;
  }
  if (iVar9 != -1) goto LAB_26cf43fc5;
  if (lVar1 == 0) goto LAB_26cf44393;
  *(undefined1 *)(lVar5 + 0xd0) = 1;
  bVar14 = 1;
LAB_26cf44337:
  *(byte *)(lVar5 + 0xad4) = bVar14;
LAB_26cf43fd5:
  uVar10 = 0;
  if (((((uVar11 & 0x40) == 0) &&
       (bVar16 = *(int *)(lVar5 + 0x14fc) != 0, uVar10 = bVar16 || lVar7 != 0, !bVar16 && lVar7 == 0
       )) && (*(char *)(lVar5 + 0xd5) != '\0')) && ((uVar11 & 1) != 0)) {
    uVar10 = *(undefined1 *)(lVar5 + 0x73);
  }
  if (*(int *)(lVar5 + 0x2a48) != -1) {
    uVar10 = *(int *)(lVar5 + 0x2a48) != 0;
  }
  *(undefined1 *)(lVar5 + 0xd1) = uVar10;
  *(bool *)(lVar5 + 0xd2) = 1 < *(int *)(lVar5 + 0x2a4c) + 1U;
  return;
}


/* Address: 26cf445c0; Name: FUN_26cf445c0; Status: ok */

void FUN_26cf445c0(longlong param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  
  lVar6 = DAT_26d15c080;
  lVar14 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  while (lVar14 != 0) {
    lVar15 = *(longlong *)(lVar6 + 0x1488);
    if (*(longlong *)(lVar14 + 0x188) != lVar15) {
      plVar9 = *(longlong **)(lVar6 + 0x2338);
      if (plVar9 == (longlong *)0x0) goto LAB_26cf446d1;
      goto LAB_26cf44650;
    }
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndTable()");
    }
    FUN_26cf4fec0();
    lVar14 = *(longlong *)(lVar6 + 0x22d0);
  }
  lVar15 = *(longlong *)(lVar6 + 0x1488);
  while (plVar9 = *(longlong **)(lVar6 + 0x2338), plVar9 != (longlong *)0x0) {
LAB_26cf44650:
    if (*plVar9 != lVar15) goto LAB_26cf446d1;
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndTabBar()");
    }
    FUN_26cf56190();
  }
  lVar14 = *(longlong *)(lVar6 + 0x2410);
  while ((lVar14 != 0 && (**(longlong **)(lVar14 + 0x28) == lVar15))) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndMultiSelect()");
    }
    FUN_26cf23040();
LAB_26cf446d1:
    lVar14 = *(longlong *)(lVar6 + 0x2410);
  }
  if (*(char *)(lVar15 + 0x17b) != '\0') {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndMenuBar()");
    }
    FUN_26cf08b20();
  }
  if (*(int *)(lVar15 + 0x1a0) <= (int)*(short *)(param_1 + 4)) goto LAB_26cf44788;
  do {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing TreePop()");
    }
    FUN_26cf4dd90();
  } while ((int)*(short *)(param_1 + 4) < *(int *)(lVar15 + 0x1a0));
  if ((int)*(short *)(param_1 + 0xe) < *(int *)(lVar6 + 0x1f80)) {
    do {
      if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
        (**(code **)(DAT_26d15c080 + 0x2808))
                  (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndGroup()");
      }
      FUN_26cf4fac0();
LAB_26cf44788:
    } while ((int)*(short *)(param_1 + 0xe) < *(int *)(lVar6 + 0x1f80));
  }
  while( true ) {
    iVar17 = *(int *)(lVar15 + 0x108);
    iVar7 = (int)*(short *)(param_1 + 2);
    lVar14 = DAT_26d15c080;
    if (iVar17 <= iVar7) break;
    while( true ) {
      if (*(code **)(lVar14 + 0x2808) == (code *)0x0) {
        iVar16 = *(int *)(*(longlong *)(lVar14 + 0x1488) + 0x108);
        if (1 < iVar16) {
          *(int *)(*(longlong *)(lVar14 + 0x1488) + 0x108) = iVar16 + -1;
          iVar17 = *(int *)(lVar15 + 0x108);
        }
        if (iVar7 < iVar17) {
          lVar14 = *(longlong *)(lVar14 + 0x1488);
          do {
            iVar16 = *(int *)(lVar14 + 0x108);
            if (1 < iVar16) {
              *(int *)(lVar14 + 0x108) = iVar16 + -1;
              iVar17 = *(int *)(lVar15 + 0x108);
            }
          } while (iVar7 < iVar17);
        }
        goto LAB_26cf44810;
      }
      (**(code **)(lVar14 + 0x2808))(lVar14,*(undefined8 *)(lVar14 + 0x2810),"Missing PopID()");
      lVar14 = DAT_26d15c080;
      iVar17 = *(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108);
      if (iVar17 < 2) break;
      iVar7 = (int)*(short *)(param_1 + 2);
      *(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) = iVar17 + -1;
      iVar17 = *(int *)(lVar15 + 0x108);
      if (iVar17 <= iVar7) goto LAB_26cf44810;
    }
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling PopID() too many times!");
    }
  }
LAB_26cf44810:
  do {
    if (*(short *)(lVar6 + 0x263c) <= *(short *)(param_1 + 0x14)) break;
    while( true ) {
      if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
        (**(code **)(DAT_26d15c080 + 0x2808))
                  (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing EndDisabled()");
      }
      lVar14 = DAT_26d15c080;
      if ((*(byte *)(lVar6 + 0x1e20) & 0x40) == 0) break;
      FUN_26cf0bee0();
      if (*(short *)(lVar6 + 0x263c) <= *(short *)(param_1 + 0x14)) goto LAB_26cf4485f;
    }
    piVar13 = (int *)(DAT_26d15c080 + 0x1f70);
    lVar15 = *(longlong *)(DAT_26d15c080 + 0x1f78);
    *(short *)(DAT_26d15c080 + 0x263c) = *(short *)(DAT_26d15c080 + 0x263c) + -1;
    iVar17 = *piVar13 + -1;
    *(int *)(lVar14 + 0x1f70) = iVar17;
    *(undefined4 *)(lVar14 + 0x1e20) = *(undefined4 *)(lVar15 + -4 + (longlong)iVar17 * 4);
    iVar17 = *(int *)(lVar6 + 0x1458);
    *(undefined4 *)(lVar14 + 0xc64) =
         *(undefined4 *)
          (((longlong)*(int *)(lVar14 + 0x1458) + -1) * 0x78 + *(longlong *)(lVar14 + 0x1460) + 0x70
          );
    *(undefined1 *)(((longlong)iVar17 + -1) * 0x78 + *(longlong *)(lVar6 + 0x1460) + 0x6e) = 0;
  } while( true );
LAB_26cf4485f:
  iVar17 = (int)*(short *)(param_1 + 6);
LAB_26cf44864:
  if (iVar17 < *(int *)(lVar6 + 0x1f30)) {
    do {
      if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
        uVar12 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f30);
        uVar8 = 1;
        lVar14 = DAT_26d15c080;
        if ((int)*(uint *)(DAT_26d15c080 + 0x1f30) < 1) goto LAB_26cf44864;
      }
      else {
        (**(code **)(DAT_26d15c080 + 0x2808))
                  (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing PopStyleColor()");
        lVar14 = DAT_26d15c080;
        uVar12 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f30);
        if ((int)*(uint *)(DAT_26d15c080 + 0x1f30) < 1) {
          if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) goto LAB_26cf4485f;
          (**(code **)(DAT_26d15c080 + 0x2808))
                    (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                     "Calling PopStyleColor() too many times!");
          uVar8 = *(uint *)(lVar14 + 0x1f30);
          if ((int)uVar8 < 1) goto LAB_26cf4485f;
          iVar17 = (int)*(short *)(param_1 + 6);
          uVar12 = (ulonglong)uVar8;
        }
        else {
          iVar17 = (int)*(short *)(param_1 + 6);
          uVar8 = 1;
        }
      }
      iVar7 = (int)uVar12 + -1;
      piVar13 = (int *)(*(longlong *)(lVar14 + 0x1f38) + -0x14 + uVar12 * 0x14);
      iVar16 = iVar7 - uVar8;
      do {
        iVar3 = *piVar13;
        piVar1 = piVar13 + 1;
        uVar5 = *(undefined8 *)(piVar13 + 3);
        piVar13 = piVar13 + -5;
        puVar10 = (undefined8 *)((longlong)iVar3 * 0x10 + 0xd90 + lVar14);
        *puVar10 = *(undefined8 *)piVar1;
        puVar10[1] = uVar5;
        *(int *)(lVar14 + 0x1f30) = iVar7;
        iVar7 = iVar7 + -1;
      } while (iVar7 != iVar16);
      if (*(int *)(lVar6 + 0x1f30) <= iVar17) break;
    } while( true );
  }
LAB_26cf44933:
  iVar17 = *(int *)(lVar6 + 0x1f70);
  iVar7 = (int)*(short *)(param_1 + 0x10);
  lVar14 = DAT_26d15c080;
  if (iVar17 <= iVar7) goto LAB_26cf44a1d;
  do {
    pcVar4 = *(code **)(lVar14 + 0x2808);
    if (pcVar4 == (code *)0x0) {
      iVar16 = *(int *)(lVar14 + 0x1f70);
      if (iVar16 < 2) goto LAB_26cf449dd;
    }
    else {
      (*pcVar4)(lVar14,*(undefined8 *)(lVar14 + 0x2810),"Missing PopItemFlag()");
      iVar16 = *(int *)(DAT_26d15c080 + 0x1f70);
      if (iVar16 < 2) break;
      iVar7 = (int)*(short *)(param_1 + 0x10);
      lVar14 = DAT_26d15c080;
    }
    *(uint *)(lVar14 + 0x1f70) = iVar16 - 1U;
    *(undefined4 *)(lVar14 + 0x1e20) =
         *(undefined4 *)(*(longlong *)(lVar14 + 0x1f78) + -4 + (ulonglong)(iVar16 - 1U) * 4);
    iVar17 = *(int *)(lVar6 + 0x1f70);
    if (iVar17 <= iVar7) goto LAB_26cf44a1d;
    if (pcVar4 == (code *)0x0) goto LAB_26cf449b2;
  } while( true );
  if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PopItemFlag() too many times!");
  }
  goto LAB_26cf44933;
LAB_26cf449b2:
  do {
    if (1 < *(int *)(lVar14 + 0x1f70)) {
      uVar8 = *(int *)(lVar14 + 0x1f70) - 1;
      *(uint *)(lVar14 + 0x1f70) = uVar8;
      *(undefined4 *)(lVar14 + 0x1e20) =
           *(undefined4 *)(*(longlong *)(lVar14 + 0x1f78) + -4 + (ulonglong)uVar8 * 4);
      iVar17 = *(int *)(lVar6 + 0x1f70);
    }
LAB_26cf449dd:
  } while (iVar7 < iVar17);
  if ((int)*(short *)(param_1 + 8) < *(int *)(lVar6 + 8000)) {
    do {
      if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
        (**(code **)(DAT_26d15c080 + 0x2808))
                  (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing PopStyleVar()");
      }
      FUN_26cf122a0(1);
LAB_26cf44a1d:
    } while ((int)*(short *)(param_1 + 8) < *(int *)(lVar6 + 8000));
  }
  iVar17 = *(int *)(lVar6 + 0x1f50);
  iVar7 = (int)*(short *)(param_1 + 10);
  if (iVar7 < iVar17) {
LAB_26cf44a9e:
    do {
      if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
        uVar8 = *(uint *)(DAT_26d15c080 + 0x1f50);
        if ((int)uVar8 < 1) {
          if (iVar17 <= iVar7) break;
          goto LAB_26cf44a9e;
        }
LAB_26cf44a68:
        lVar14 = DAT_26d15c080;
        puVar10 = (undefined8 *)
                  (((ulonglong)uVar8 - 1) * 0x10 + *(longlong *)(DAT_26d15c080 + 0x1f58));
        FUN_26cf24320(*puVar10,*(undefined4 *)(puVar10 + 1),*(undefined4 *)((longlong)puVar10 + 0xc)
                     );
        *(int *)(lVar14 + 0x1f50) = *(int *)(lVar14 + 0x1f50) + -1;
LAB_26cf44a90:
        iVar17 = *(int *)(lVar6 + 0x1f50);
        sVar2 = *(short *)(param_1 + 10);
      }
      else {
        (**(code **)(DAT_26d15c080 + 0x2808))
                  (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),"Missing PopFont()");
        uVar8 = *(uint *)(DAT_26d15c080 + 0x1f50);
        if (0 < (int)uVar8) goto LAB_26cf44a68;
        if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) goto LAB_26cf44a90;
        (**(code **)(DAT_26d15c080 + 0x2808))
                  (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                   "Calling PopFont() too many times!");
        iVar17 = *(int *)(lVar6 + 0x1f50);
        sVar2 = *(short *)(param_1 + 10);
      }
      iVar7 = (int)sVar2;
    } while (iVar7 < iVar17);
  }
LAB_26cf44ac0:
  iVar17 = *(int *)(lVar6 + 0x1f60);
  iVar7 = (int)*(short *)(param_1 + 0xc);
  if (iVar17 <= iVar7) {
    return;
  }
  pcVar4 = *(code **)(DAT_26d15c080 + 0x2808);
  lVar14 = DAT_26d15c080;
  do {
    if (pcVar4 == (code *)0x0) {
      iVar16 = *(int *)(lVar14 + 0x1f60);
      if (iVar16 <= *(short *)(*(longlong *)(lVar14 + 0x2840) + 0xc)) {
        if (iVar17 <= iVar7) {
          return;
        }
        goto LAB_26cf44b75;
      }
    }
    else {
      (*pcVar4)(lVar14,*(undefined8 *)(lVar14 + 0x2810),"Missing PopFocusScope()");
      iVar16 = *(int *)(DAT_26d15c080 + 0x1f60);
      if (iVar16 <= *(short *)(*(longlong *)(DAT_26d15c080 + 0x2840) + 0xc)) break;
      iVar7 = (int)*(short *)(param_1 + 0xc);
      lVar14 = DAT_26d15c080;
    }
    iVar16 = iVar16 + -1;
    uVar11 = 0;
    *(int *)(lVar14 + 0x1f60) = iVar16;
    if (iVar16 != 0) {
      uVar11 = *(undefined4 *)(*(longlong *)(lVar14 + 0x1f68) + -8 + (longlong)iVar16 * 8);
    }
    *(undefined4 *)(lVar14 + 0x1e1c) = uVar11;
    iVar17 = *(int *)(lVar6 + 0x1f60);
    if (iVar17 <= iVar7) {
      return;
    }
    if (pcVar4 == (code *)0x0) {
LAB_26cf44b75:
      sVar2 = *(short *)(*(longlong *)(lVar14 + 0x2840) + 0xc);
      do {
        if ((int)sVar2 < *(int *)(lVar14 + 0x1f60)) {
          iVar17 = *(int *)(lVar14 + 0x1f60) + -1;
          uVar11 = 0;
          *(int *)(lVar14 + 0x1f60) = iVar17;
          if (iVar17 != 0) {
            uVar11 = *(undefined4 *)(*(longlong *)(lVar14 + 0x1f68) + -8 + (longlong)iVar17 * 8);
          }
          *(undefined4 *)(lVar14 + 0x1e1c) = uVar11;
          iVar17 = *(int *)(lVar6 + 0x1f60);
        }
      } while (iVar7 < iVar17);
      return;
    }
    pcVar4 = *(code **)(lVar14 + 0x2808);
  } while( true );
  if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PopFocusScope() too many times!");
  }
  goto LAB_26cf44ac0;
}


/* Address: 26cf44e00; Name: FUN_26cf44e00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf44e00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  float param_5,undefined8 param_6,float param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  short *psVar5;
  undefined8 *puVar6;
  byte bVar7;
  short sVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  uint uVar19;
  byte bVar20;
  float fVar21;
  longlong lVar22;
  undefined1 auVar23 [16];
  longlong lVar25;
  undefined1 auVar24 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 local_res10;
  undefined8 local_res18 [2];
  undefined8 local_d8;
  undefined8 local_d0 [21];
  
  uVar17 = 0xf0;
  if ((param_8 & 0x1f0) != 0) {
    uVar17 = param_8;
  }
  uVar16 = (uint)param_4;
  local_res10 = param_2;
  local_res18[0] = param_3;
  if (0xfeffffff < uVar16) {
    FUN_26cea1630(param_1,&local_res10,local_res18,param_4,param_7,uVar17);
    return;
  }
  fVar29 = (float)((ulonglong)param_3 >> 0x20);
  bVar7 = (byte)((ulonglong)param_4 >> 8);
  uVar14 = uVar16 >> 0x10 & 0xff;
  fVar21 = (float)((uint)((ulonglong)param_4 >> 0x18) & 0xff) / DAT_26d08ca70;
  fVar30 = *(float *)(DAT_26d15c080 + 0xc64);
  uVar19 = 0xff000000;
  if (fVar30 < DAT_26d08ca20) {
    uVar19 = (int)(longlong)(fVar30 * DAT_26d08ca70) << 0x18;
  }
  uVar15 = 0xff000000;
  if (fVar30 < DAT_26d08ca20) {
    uVar15 = (int)(longlong)(fVar30 * DAT_26d08ca70) << 0x18;
  }
  fVar18 = (float)((int)((float)(int)(uVar14 - 0x80) * fVar21 + DAT_26d08cabc) << 0x10 |
                   (int)((float)(int)(bVar7 - 0x80) * fVar21 + DAT_26d08cabc) << 8 |
                   (int)(fVar21 * (float)(int)((uVar16 & 0xff) - 0x80) + DAT_26d08cabc) | uVar15);
  bVar20 = 0;
  FUN_26cea1630(param_1,&local_res10,local_res18,
                (int)((float)(int)(uVar14 - 0xcc) * fVar21 + DAT_26d08cab8) << 0x10 |
                (int)((float)(int)(bVar7 - 0xcc) * fVar21 + DAT_26d08cab8) << 8 |
                (int)((float)(int)((uVar16 & 0xff) - 0xcc) * fVar21 + DAT_26d08cab8) | uVar19,
                param_7,uVar17);
  fVar21 = local_res10._4_4_;
  fVar30 = (float)((ulonglong)param_6 >> 0x20) + local_res10._4_4_;
joined_r0x00026cf45044:
  if (fVar29 <= fVar30) {
    return;
  }
  do {
    lVar25 = _UNK_26d08caa8;
    lVar22 = _DAT_26d08caa0;
    fVar33 = fVar21;
    if (fVar21 <= fVar30) {
      fVar33 = fVar30;
    }
    fVar30 = fVar30 + param_5;
    fVar31 = fVar30;
    if (fVar29 <= fVar30) {
      fVar31 = fVar29;
    }
    if (fVar33 < fVar31) {
      fVar13 = (float)local_res10;
      fVar27 = (float)bVar20 * param_5 + (float)param_6 + (float)local_res10;
      fVar28 = (float)param_3;
      if (fVar27 < fVar28) {
        if (fVar33 <= fVar21) break;
        if (fVar31 < fVar29) {
          do {
            fVar32 = fVar13;
            if (fVar13 <= fVar27) {
              fVar32 = fVar27;
            }
            fVar26 = param_5 + fVar27;
            if (fVar28 <= param_5 + fVar27) {
              fVar26 = fVar28;
            }
            if ((fVar32 < fVar26) && (0xffffff < (uint)fVar18)) {
              FUN_26cea0ce0(param_1,6,4);
              iVar3 = *(int *)(param_1 + 0x34);
              puVar6 = *(undefined8 **)(param_1 + 0x38);
              psVar5 = *(short **)(param_1 + 0x48);
              uVar12 = *puVar6;
              uVar11 = *puVar6;
              uVar10 = *puVar6;
              uVar9 = *puVar6;
              sVar8 = (short)iVar3;
              psVar5[1] = sVar8 + 1;
              psVar5[2] = sVar8 + 2;
              psVar5[4] = sVar8 + 2;
              psVar5[5] = sVar8 + 3;
              puVar6 = *(undefined8 **)(param_1 + 0x40);
              *psVar5 = sVar8;
              psVar5[3] = sVar8;
              *puVar6 = CONCAT44(fVar33,fVar32);
              puVar6[1] = uVar9;
              *(float *)(puVar6 + 2) = fVar18;
              *(ulonglong *)((longlong)puVar6 + 0x14) = CONCAT44(fVar33,fVar26);
              *(undefined8 *)((longlong)puVar6 + 0x1c) = uVar10;
              *(float *)((longlong)puVar6 + 0x24) = fVar18;
              puVar6[5] = CONCAT44(fVar31,fVar26);
              puVar6[6] = uVar11;
              auVar24._4_4_ = fVar31;
              auVar24._0_4_ = fVar32;
              *(float *)(puVar6 + 7) = fVar18;
              *(float *)((longlong)puVar6 + 0x4c) = fVar18;
              auVar24._8_8_ = uVar12;
              *(undefined1 (*) [16])((longlong)puVar6 + 0x3c) = auVar24;
              *(int *)(param_1 + 0x34) = iVar3 + 4;
              *(longlong *)(param_1 + 0x40) = (longlong)puVar6 + lVar22;
              *(longlong *)(param_1 + 0x48) = (longlong)psVar5 + lVar25;
            }
            fVar27 = fVar27 + param_5 + param_5;
          } while (fVar27 < fVar28);
        }
        else {
          do {
            fVar32 = fVar13;
            if (fVar13 <= fVar27) {
              fVar32 = fVar27;
            }
            fVar26 = param_5 + fVar27;
            if (fVar28 <= param_5 + fVar27) {
              fVar26 = fVar28;
            }
            if (fVar26 <= fVar32) goto LAB_26cf454a0;
            if (fVar13 < fVar32) {
              uVar16 = 0x180;
              if (fVar28 <= fVar26) goto LAB_26cf4540c;
LAB_26cf454df:
              if (0xffffff < (uint)fVar18) {
LAB_26cf454e7:
                FUN_26cea0ce0(param_1,6,4);
                iVar3 = *(int *)(param_1 + 0x34);
                puVar6 = *(undefined8 **)(param_1 + 0x38);
                psVar5 = *(short **)(param_1 + 0x48);
                uVar12 = *puVar6;
                uVar11 = *puVar6;
                uVar10 = *puVar6;
                uVar9 = *puVar6;
                sVar8 = (short)iVar3;
                psVar5[1] = sVar8 + 1;
                psVar5[2] = sVar8 + 2;
                psVar5[4] = sVar8 + 2;
                psVar5[5] = sVar8 + 3;
                puVar6 = *(undefined8 **)(param_1 + 0x40);
                *psVar5 = sVar8;
                psVar5[3] = sVar8;
                *puVar6 = CONCAT44(fVar33,fVar32);
                puVar6[1] = uVar9;
                *(float *)(puVar6 + 2) = fVar18;
                *(ulonglong *)((longlong)puVar6 + 0x14) = CONCAT44(fVar33,fVar26);
                *(undefined8 *)((longlong)puVar6 + 0x1c) = uVar10;
                *(float *)((longlong)puVar6 + 0x24) = fVar18;
                puVar6[5] = CONCAT44(fVar31,fVar26);
                puVar6[6] = uVar11;
                *(float *)(puVar6 + 7) = fVar18;
                *(ulonglong *)((longlong)puVar6 + 0x3c) = CONCAT44(fVar31,fVar32);
                *(undefined8 *)((longlong)puVar6 + 0x44) = uVar12;
                lVar22 = (longlong)puVar6 + _DAT_26d08caa0;
                lVar25 = (longlong)psVar5 + _UNK_26d08caa8;
                *(float *)((longlong)puVar6 + 0x4c) = fVar18;
                *(int *)(param_1 + 0x34) = iVar3 + 4;
                *(longlong *)(param_1 + 0x40) = lVar22;
                *(longlong *)(param_1 + 0x48) = lVar25;
              }
            }
            else {
              uVar16 = (-(uint)(fVar26 < fVar28) & 0xffffff80) + 0x1c0;
LAB_26cf4540c:
              if (uVar17 == 0x100) goto LAB_26cf454df;
              if (0xffffff < (uint)fVar18) {
                if ((DAT_26d08ca30 <= param_7) && ((uVar16 & uVar17) != 0x100)) {
                  local_d8 = CONCAT44(fVar31,fVar26);
                  local_d0[0] = CONCAT44(fVar33,fVar32);
                  FUN_26cea5430(param_1,local_d0,&local_d8,param_7,uVar16 & uVar17);
                  if (2 < *(int *)(param_1 + 0x50)) {
                    FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),
                                  fVar18);
                  }
                  *(undefined4 *)(param_1 + 0x50) = 0;
                  goto LAB_26cf454a0;
                }
                goto LAB_26cf454e7;
              }
            }
LAB_26cf454a0:
            fVar27 = fVar27 + param_5 + param_5;
          } while (fVar27 < fVar28);
        }
      }
    }
    bVar20 = bVar20 ^ 1;
    if (fVar29 <= fVar30) {
      return;
    }
  } while( true );
  do {
    while( true ) {
      fVar32 = fVar13;
      if (fVar13 <= fVar27) {
        fVar32 = fVar27;
      }
      fVar26 = param_5 + fVar27;
      if (fVar28 <= param_5 + fVar27) {
        fVar26 = fVar28;
      }
      if (fVar26 <= fVar32) goto LAB_26cf451b4;
      if (fVar13 < fVar32) break;
      if (fVar28 <= fVar26) {
        uVar16 = (-(uint)(fVar31 < fVar29) & 0xffffff40) + 0x1f0;
      }
      else {
        uVar16 = (-(uint)(fVar31 < fVar29) & 0xffffffc0) + 0x150;
      }
joined_r0x00026cf4512d:
      if (uVar17 == 0x100) goto LAB_26cf45210;
      if (0xffffff < (uint)fVar18) {
        if ((DAT_26d08ca30 <= param_7) && ((uVar16 & uVar17) != 0x100)) {
          local_d0[0] = CONCAT44(fVar33,fVar32);
          local_d8 = CONCAT44(fVar31,fVar26);
          FUN_26cea5430(param_1,local_d0,&local_d8,param_7,uVar16 & uVar17);
          if (2 < *(int *)(param_1 + 0x50)) {
            FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),fVar18);
          }
          *(undefined4 *)(param_1 + 0x50) = 0;
          goto LAB_26cf451b4;
        }
        goto LAB_26cf45218;
      }
LAB_26cf451b4:
      fVar27 = fVar27 + param_5 + param_5;
      if (fVar28 <= fVar27) goto LAB_26cf452db;
    }
    if (fVar28 <= fVar26) {
      uVar16 = (-(uint)(fVar31 < fVar29) & 0xffffff80) + 0x1a0;
      goto joined_r0x00026cf4512d;
    }
LAB_26cf45210:
    if ((uint)fVar18 < 0x1000000) goto LAB_26cf451b4;
LAB_26cf45218:
    FUN_26cea0ce0(param_1,6,4);
    iVar3 = *(int *)(param_1 + 0x34);
    pfVar4 = *(float **)(param_1 + 0x38);
    psVar5 = *(short **)(param_1 + 0x48);
    fVar27 = fVar27 + param_5 + param_5;
    fVar1 = pfVar4[1];
    fVar2 = *pfVar4;
    uVar9 = *(undefined8 *)pfVar4;
    sVar8 = (short)iVar3;
    psVar5[1] = sVar8 + 1;
    psVar5[2] = sVar8 + 2;
    psVar5[4] = sVar8 + 2;
    psVar5[5] = sVar8 + 3;
    pfVar4 = *(float **)(param_1 + 0x40);
    *psVar5 = sVar8;
    psVar5[3] = sVar8;
    *pfVar4 = fVar32;
    pfVar4[1] = fVar33;
    pfVar4[2] = fVar2;
    pfVar4[3] = fVar1;
    *(ulonglong *)(pfVar4 + 0xf) = CONCAT44(fVar31,fVar32);
    *(undefined8 *)(pfVar4 + 0x11) = uVar9;
    pfVar4[5] = fVar26;
    pfVar4[6] = fVar33;
    pfVar4[7] = fVar2;
    pfVar4[8] = fVar1;
    auVar23._0_8_ = (longlong)pfVar4 + _DAT_26d08caa0;
    auVar23._8_8_ = (longlong)psVar5 + _UNK_26d08caa8;
    pfVar4[4] = fVar18;
    pfVar4[9] = fVar18;
    pfVar4[0xe] = fVar18;
    pfVar4[0x13] = fVar18;
    pfVar4[10] = fVar26;
    pfVar4[0xb] = fVar31;
    pfVar4[0xc] = fVar2;
    pfVar4[0xd] = fVar1;
    *(int *)(param_1 + 0x34) = iVar3 + 4;
    *(undefined1 (*) [16])(param_1 + 0x40) = auVar23;
  } while (fVar27 < fVar28);
LAB_26cf452db:
  bVar20 = bVar20 ^ 1;
  goto joined_r0x00026cf45044;
}


/* Address: 26cf45700; Name: FUN_26cf45700; Status: ok */

void FUN_26cf45700(longlong *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  lVar12 = DAT_26d15c080;
  uVar3 = *param_2;
  uVar10 = *(undefined8 *)(param_2 + 3);
  uVar11 = *(undefined8 *)(param_2 + 5);
  *(undefined1 *)(DAT_26d15c080 + 0x2079) = 0;
  *(undefined4 *)(lVar12 + 0x1e60) = uVar3;
  uVar4 = param_2[2];
  lVar5 = *(longlong *)(lVar12 + 0x1488);
  *(undefined8 *)(lVar12 + 0x1e7c) = uVar10;
  *(undefined8 *)(lVar12 + 0x1e84) = uVar11;
  fVar6 = *(float *)(lVar12 + 0x1e7c);
  fVar7 = *(float *)(lVar12 + 0x1e80);
  fVar8 = *(float *)(lVar12 + 0x1e84);
  fVar9 = *(float *)(lVar12 + 0x1e88);
  fVar1 = *(float *)(lVar5 + 300);
  fVar2 = *(float *)(lVar5 + 0x128);
  *(uint *)(lVar12 + 0x1e64) = uVar4 & 0xffdfffff;
  *(undefined4 *)(param_1 + 1) = uVar3;
  uVar3 = *(undefined4 *)(lVar12 + 0x1e1c);
  *param_1 = lVar5;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
  uVar4 = *(uint *)(lVar12 + 0x1e64);
  *(uint *)(param_1 + 4) = uVar4;
  *(float *)(param_1 + 2) = fVar6 - fVar2;
  *(float *)((longlong)param_1 + 0x14) = fVar7 - fVar1;
  *(float *)(param_1 + 3) = fVar8 - fVar2;
  *(float *)((longlong)param_1 + 0x1c) = fVar9 - fVar1;
  if ((uVar4 & 0x200000) != 0) {
    param_1[6] = *(longlong *)(lVar12 + 0x1e38);
  }
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(lVar12 + 0x1fd8) + 0x3d8) + 0x41c +
   (longlong)*(int *)(lVar12 + 0x1fe4) * 8) = 0x7f7fffff;
  *(undefined1 *)(lVar12 + 0x2039) = *(undefined1 *)(lVar12 + 0x203a);
  return;
}


/* Address: 26cf457d0; Name: FUN_26cf457d0; Status: ok */

void FUN_26cf457d0(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                  uint param_6,uint param_7)

{
  undefined8 *puVar1;
  float fVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar2 = DAT_26d08ccfc;
  puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (longlong)param_2 * 0x14);
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + (longlong)param_3 * 0x14);
  if (puVar4 < puVar1) {
    uVar6 = param_6 >> 8 & 0xff;
    uVar3 = param_6 >> 0x10 & 0xff;
    fVar10 = (float)param_5 - (float)param_4;
    fVar9 = (float)((ulonglong)param_4 >> 0x20);
    fVar11 = (float)((ulonglong)param_5 >> 0x20) - fVar9;
    fVar12 = DAT_26d08ccfc / (fVar10 * fVar10 + fVar11 * fVar11);
    do {
      fVar13 = 0.0;
      fVar8 = (((float)*puVar4 - (float)param_4) * fVar10 +
              ((float)((ulonglong)*puVar4 >> 0x20) - fVar9) * fVar11) * fVar12;
      if (0.0 <= fVar8) {
        uVar7 = -(uint)(fVar2 < fVar8);
        fVar13 = (float)(~uVar7 & (uint)fVar8 | uVar7 & (uint)fVar2);
      }
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x14);
      *(uint *)(puVar4 + 2) =
           (int)((float)(int)((param_7 >> 8 & 0xff) - uVar6) * fVar13 + (float)uVar6) << 8 |
           (int)((float)(int)((param_7 >> 0x10 & 0xff) - uVar3) * fVar13 + (float)uVar3) << 0x10 |
           (int)(fVar13 * (float)(int)((param_7 & 0xff) - (param_6 & 0xff)) +
                (float)(param_6 & 0xff)) | *(uint *)(puVar4 + 2) & 0xff000000;
      puVar4 = puVar5;
    } while (puVar5 < puVar1);
  }
  return;
}


/* Address: 26cf459b0; Name: FUN_26cf459b0; Status: ok */

void FUN_26cf459b0(void)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  
  lVar6 = DAT_26d15c080;
  if ((*(int *)(DAT_26d15c080 + 0x1458) < 2) && (*(char *)(DAT_26d15c080 + 2) != '\0')) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf45c8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling End() too many times!");
      return;
    }
    return;
  }
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar11 = ((longlong)*(int *)(DAT_26d15c080 + 0x1458) + -1) * 0x78 +
           *(longlong *)(DAT_26d15c080 + 0x1460);
  uVar7 = *(uint *)(lVar3 + 0x14);
  if ((((uVar7 & 0x4000000) != 0) && (*(int *)(DAT_26d15c080 + 0x13f4) != *(int *)(lVar3 + 0x10)))
     && (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0)) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Must call EndPopup() and not End()!");
    uVar7 = *(uint *)(lVar3 + 0x14);
  }
  if ((((uVar7 & 0x1000000) != 0) && (*(int *)(lVar6 + 0x13f0) != *(int *)(lVar3 + 0x10))) &&
     (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0)) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Must call EndChild() and not End()!");
  }
  if (*(longlong *)(lVar3 + 0x1c8) != 0) {
    FUN_26cf080c0();
  }
  if (*(char *)(lVar3 + 0xd2) == '\0') {
    FUN_26cf12100();
  }
  lVar4 = DAT_26d15c080;
  if ((int)*(short *)(*(longlong *)(DAT_26d15c080 + 0x2840) + 0xc) <
      *(int *)(DAT_26d15c080 + 0x1f60)) {
    iVar8 = *(int *)(DAT_26d15c080 + 0x1f60) + -1;
    uVar10 = 0;
    *(int *)(DAT_26d15c080 + 0x1f60) = iVar8;
    if (iVar8 != 0) {
      uVar10 = *(undefined4 *)(*(longlong *)(lVar4 + 0x1f68) + -8 + (longlong)iVar8 * 8);
    }
    *(undefined4 *)(lVar4 + 0x1e1c) = uVar10;
  }
  else if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PopFocusScope() too many times!");
  }
  lVar4 = DAT_26d15c080;
  if ((*(char *)(lVar11 + 0x6e) != '\0') && (*(longlong *)(lVar3 + 0x3c0) == lVar3)) {
    piVar1 = (int *)(DAT_26d15c080 + 0x1f70);
    lVar5 = *(longlong *)(DAT_26d15c080 + 0x1f78);
    *(short *)(DAT_26d15c080 + 0x263c) = *(short *)(DAT_26d15c080 + 0x263c) + -1;
    iVar8 = *piVar1 + -1;
    *(int *)(lVar4 + 0x1f70) = iVar8;
    *(undefined4 *)(lVar4 + 0x1e20) = *(undefined4 *)(lVar5 + -4 + (longlong)iVar8 * 4);
    *(undefined4 *)(lVar4 + 0xc64) =
         *(undefined4 *)
          (((longlong)*(int *)(lVar4 + 0x1458) + -1) * 0x78 + *(longlong *)(lVar4 + 0x1460) + 0x70);
  }
  if (*(char *)(lVar3 + 0xd2) == '\0') {
    lVar4 = *(longlong *)(lVar6 + 0x27c8);
  }
  else {
    *(longlong *)(lVar3 + 0x2c8) = lVar3 + 0x2d0;
    lVar4 = *(longlong *)(lVar6 + 0x27c8);
  }
  if (lVar4 == lVar3) {
    FUN_26cf56800();
    cVar2 = *(char *)(lVar3 + 0x159);
    lVar4 = DAT_26d15c080;
  }
  else {
    cVar2 = *(char *)(lVar3 + 0x159);
    lVar4 = DAT_26d15c080;
  }
  DAT_26d15c080 = lVar4;
  if (cVar2 != '\0') {
    lVar5 = *(longlong *)(lVar4 + 0x1488);
    *(undefined1 *)(lVar5 + 0x159) = 0;
    if ((((*(float *)(lVar5 + 0x130) < *(float *)(lVar5 + 0x118)) ||
         (*(float *)(lVar5 + 0x134) < *(float *)(lVar5 + 0x11c))) &&
        (*(char *)(lVar5 + 0xd1) == '\0')) && (*(code **)(lVar4 + 0x2808) != (code *)0x0)) {
      (**(code **)(lVar4 + 0x2808))
                (lVar4,*(undefined8 *)(lVar4 + 0x2810),
                 "Code uses SetCursorPos()/SetCursorScreenPos() to extend window/parent boundaries.\nPlease submit an item e.g. Dummy() afterwards in order to grow window/parent boundaries."
                );
    }
  }
  uVar9 = *(undefined8 *)(lVar11 + 0x10);
  *(undefined8 *)(lVar6 + 0x1e60) = *(undefined8 *)(lVar11 + 8);
  *(undefined8 *)(lVar6 + 0x1e68) = uVar9;
  uVar9 = *(undefined8 *)(lVar11 + 0x20);
  *(undefined8 *)(lVar6 + 0x1e70) = *(undefined8 *)(lVar11 + 0x18);
  *(undefined8 *)(lVar6 + 0x1e78) = uVar9;
  uVar9 = *(undefined8 *)(lVar11 + 0x30);
  *(undefined8 *)(lVar6 + 0x1e80) = *(undefined8 *)(lVar11 + 0x28);
  *(undefined8 *)(lVar6 + 0x1e88) = uVar9;
  uVar9 = *(undefined8 *)(lVar11 + 0x40);
  *(undefined8 *)(lVar6 + 0x1e90) = *(undefined8 *)(lVar11 + 0x38);
  *(undefined8 *)(lVar6 + 0x1e98) = uVar9;
  uVar9 = *(undefined8 *)(lVar11 + 0x50);
  *(undefined8 *)(lVar6 + 0x1ea0) = *(undefined8 *)(lVar11 + 0x48);
  *(undefined8 *)(lVar6 + 0x1ea8) = uVar9;
  uVar7 = *(uint *)(lVar3 + 0x14);
  if ((uVar7 & 0x10000000) != 0) {
    *(int *)(lVar6 + 0x25ac) = *(int *)(lVar6 + 0x25ac) + -1;
    uVar7 = *(uint *)(lVar3 + 0x14);
  }
  if ((uVar7 & 0x4000000) == 0) {
    cVar2 = *(char *)(lVar6 + 0x9c);
  }
  else {
    *(int *)(lVar6 + 0x1fa0) = *(int *)(lVar6 + 0x1fa0) + -1;
    cVar2 = *(char *)(lVar6 + 0x9c);
  }
  if (cVar2 != '\0') {
    FUN_26cf445c0(lVar11 + 0x58);
  }
  uVar9 = 0;
  iVar8 = *(int *)(lVar6 + 0x1458) + -1;
  *(int *)(lVar6 + 0x1458) = iVar8;
  if (iVar8 != 0) {
    uVar9 = *(undefined8 *)(((longlong)iVar8 + -1) * 0x78 + *(longlong *)(lVar6 + 0x1460));
  }
  FUN_26ce907c0(uVar9);
  return;
}


/* Address: 26cf45d40; Name: FUN_26cf45d40; Status: ok */

longlong FUN_26cf45d40(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  
  plVar2 = *(longlong **)(DAT_26d15c080 + 0x1430);
  plVar5 = plVar2;
  if (plVar2 < plVar2 + *(int *)(DAT_26d15c080 + 0x1428)) {
    do {
      if (param_1 == *plVar5) break;
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar2 + *(int *)(DAT_26d15c080 + 0x1428));
    uVar4 = (uint)((longlong)plVar5 - (longlong)plVar2 >> 3);
    if ((int)uVar4 < 0) {
      return param_1;
    }
  }
  else {
    uVar4 = 0;
  }
  plVar5 = plVar2 + uVar4;
  lVar7 = param_1;
  do {
    lVar3 = *plVar5;
    if ((*(uint *)(lVar3 + 0x14) & 0x1000000) == 0) {
      lVar6 = lVar3;
      if (param_1 != *(longlong *)(lVar3 + 0x3c0)) {
        while (param_1 != lVar6) {
          plVar1 = (longlong *)(lVar6 + 0x3b8);
          lVar6 = *plVar1;
          if (*plVar1 == 0) {
            return lVar7;
          }
        }
      }
      if (((*(char *)(lVar3 + 0xcc) != '\0') && (*(char *)(lVar3 + 0xd4) == '\0')) &&
         (((int)*(uint *)(lVar3 + 0x14) >> 0x19 & 1U) <= (*(int *)(param_1 + 0x14) >> 0x19 & 1U))) {
        lVar7 = lVar3;
      }
    }
    plVar5 = plVar5 + -1;
  } while (plVar2 + -1 != plVar5);
  return lVar7;
}


/* Address: 26cf45e20; Name: FUN_26cf45e20; Status: ok */

void FUN_26cf45e20(undefined8 param_1)

{
  longlong lVar1;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_18 = 0;
    local_10[0] = 0;
    FUN_26ce8a420(&local_18,local_10,param_1);
    FUN_26cf4c820(local_18,local_10[0],1);
  }
  return;
}


/* Address: 26cf45ea0; Name: FUN_26cf45ea0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf47175) */
/* WARNING: Removing unreachable block (ram,0x00026cf4779a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf45ea0(char *param_1,undefined1 *param_2,uint param_3)

{
  short *psVar1;
  double dVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  code *pcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  longlong lVar17;
  char cVar18;
  char cVar19;
  byte bVar20;
  uint uVar21;
  undefined4 uVar22;
  int iVar23;
  float fVar24;
  undefined4 uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong lVar28;
  void *pvVar29;
  longlong lVar30;
  size_t sVar31;
  char *_Str2;
  undefined8 uVar32;
  longlong lVar33;
  longlong lVar34;
  float extraout_var;
  float extraout_var_00;
  longlong *plVar35;
  ulonglong uVar36;
  undefined4 extraout_var_01;
  bool bVar37;
  undefined1 uVar38;
  ushort uVar39;
  uint uVar40;
  uint uVar41;
  undefined8 uVar42;
  byte bVar43;
  int iVar44;
  uint uVar45;
  uint uVar46;
  int iVar47;
  int *piVar48;
  longlong lVar49;
  longlong lVar50;
  int iVar51;
  float *pfVar52;
  uint uVar53;
  undefined *puVar54;
  bool bVar55;
  longlong lVar56;
  undefined *puVar57;
  undefined8 *puVar58;
  undefined8 *puVar59;
  uint uVar60;
  bool bVar61;
  bool bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [12];
  undefined1 auVar73 [16];
  undefined1 auVar77 [16];
  undefined1 auVar81 [16];
  undefined1 auVar85 [16];
  undefined1 auVar88 [16];
  undefined2 uVar94;
  float fVar91;
  undefined2 uVar95;
  undefined2 uVar96;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  undefined8 *in_stack_fffffffffffffda8;
  undefined8 *in_stack_fffffffffffffdb0;
  undefined8 uVar110;
  undefined8 in_stack_fffffffffffffdb8;
  undefined4 uVar112;
  undefined8 uVar111;
  undefined4 uVar113;
  ulonglong local_228;
  undefined8 *local_220;
  undefined1 *local_208;
  bool local_1fd;
  ulonglong local_1f8;
  uint local_1ec;
  char local_1e0;
  float local_1cc;
  undefined8 local_1c0;
  uint local_1b8;
  uint local_1a4;
  uint local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  ulonglong local_158;
  ulonglong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  ulonglong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 auVar86 [16];
  undefined1 auVar89 [16];
  undefined1 auVar74 [16];
  undefined1 auVar78 [16];
  undefined1 auVar82 [16];
  undefined1 auVar75 [16];
  undefined1 auVar79 [16];
  undefined1 auVar83 [16];
  undefined1 auVar76 [16];
  undefined1 auVar80 [16];
  undefined1 auVar84 [16];
  undefined1 auVar87 [16];
  undefined1 auVar90 [16];
  
  lVar17 = DAT_26d15c080;
  lVar26 = FUN_26cf2bc40();
  local_1fd = lVar26 == 0;
  lVar33 = lVar26;
  if (local_1fd) {
    lVar33 = (*(code *)PTR_malloc_26d07f070)(0x438,DAT_26d15c2f0);
    FUN_26cea7ec0(lVar33,lVar17,param_1);
    *(uint *)(lVar33 + 0x14) = param_3;
    local_f8 = lVar33;
    FUN_26ceaa740(lVar17 + 0x1468,*(undefined4 *)(lVar33 + 0x10),lVar33);
    lVar28 = DAT_26d15c080;
    lVar30 = 0;
    if ((param_3 & 0x100) == 0) {
      if (*(int *)(lVar33 + 0x2c4) == -1) {
        lVar30 = FUN_26cf3b4c0(*(undefined4 *)(lVar33 + 0x10));
      }
      else {
        lVar30 = (longlong)*(int *)(lVar33 + 0x2c4) + *(longlong *)(DAT_26d15c080 + 0x2738);
      }
      if (lVar30 != 0) {
        *(int *)(lVar33 + 0x2c4) = (int)lVar30 - (int)*(undefined8 *)(lVar17 + 0x2738);
      }
    }
    uVar32 = *(undefined8 *)(**(longlong **)(lVar28 + 0x1fc8) + 8);
    fVar70 = (float)uVar32 + _DAT_26d08c440;
    fVar103 = (float)((ulonglong)uVar32 >> 0x20) + _UNK_26d08c444;
    *(undefined8 *)(lVar33 + 0x38) = 0;
    *(undefined8 *)(lVar33 + 0x30) = 0;
    *(undefined2 *)(lVar33 + 0xf2) = 0xf0f;
    *(ulonglong *)(lVar33 + 0x28) = CONCAT44(fVar103,fVar70);
    if (lVar30 == 0) {
      *(undefined1 *)(lVar33 + 0xf1) = 0xf;
    }
    else {
      *(uint *)(lVar33 + 0xf0) = *(byte *)(lVar33 + 0xf0) | 0xb0b0b00;
      uVar53 = *(uint *)(lVar30 + 4);
      auVar92 = psraw(ZEXT416(uVar53),0xf);
      auVar87._0_14_ = ZEXT414(uVar53);
      auVar87._14_2_ = auVar92._6_2_;
      auVar86._12_4_ = auVar87._12_4_;
      auVar86._4_6_ = 0;
      auVar86._0_4_ = uVar53;
      auVar86._10_2_ = auVar92._4_2_;
      auVar85._10_6_ = auVar86._10_6_;
      auVar85._4_6_ = 0;
      auVar85._0_4_ = uVar53;
      auVar93._8_8_ = auVar85._8_8_;
      auVar93._6_2_ = auVar92._2_2_;
      auVar93._4_2_ = (short)(uVar53 >> 0x10);
      auVar93._0_4_ = uVar53;
      *(ulonglong *)(lVar33 + 0x28) =
           CONCAT44((float)auVar93._4_4_,(float)CONCAT22(auVar92._0_2_,(short)uVar53));
      if (0 < *(short *)(lVar30 + 8)) {
        uVar53 = *(uint *)(lVar30 + 8);
        if (0 < *(short *)(lVar30 + 10)) {
          auVar93 = psraw(ZEXT416(uVar53),0xf);
          auVar90._0_14_ = ZEXT414(uVar53);
          auVar90._14_2_ = auVar93._6_2_;
          auVar89._12_4_ = auVar90._12_4_;
          auVar89._4_6_ = 0;
          auVar89._0_4_ = uVar53;
          auVar89._10_2_ = auVar93._4_2_;
          auVar88._10_6_ = auVar89._10_6_;
          auVar88._4_6_ = 0;
          auVar88._0_4_ = uVar53;
          auVar92._8_8_ = auVar88._8_8_;
          auVar92._6_2_ = auVar93._2_2_;
          auVar92._4_2_ = (short)(uVar53 >> 0x10);
          auVar92._0_4_ = uVar53;
          uVar32 = CONCAT44((float)auVar92._4_4_,(float)CONCAT22(auVar93._0_2_,(short)uVar53));
          *(undefined8 *)(lVar33 + 0x38) = uVar32;
          *(undefined8 *)(lVar33 + 0x30) = uVar32;
        }
      }
      *(undefined1 *)(lVar33 + 0xcf) = *(undefined1 *)(lVar30 + 0xc);
    }
    uVar32 = *(undefined8 *)(lVar33 + 0x28);
    *(undefined8 *)(lVar33 + 0x138) = uVar32;
    *(undefined8 *)(lVar33 + 0x130) = uVar32;
    *(undefined8 *)(lVar33 + 0x128) = uVar32;
    if ((*(byte *)(lVar33 + 0x14) & 0x40) == 0) {
      if (*(float *)(lVar33 + 0x30) <= 0.0) {
        *(undefined1 *)(lVar33 + 0xe8) = 2;
        if (*(float *)(lVar33 + 0x34) <= 0.0) {
          *(undefined1 *)(lVar33 + 0xe9) = 2;
        }
      }
      else {
        if (*(float *)(lVar33 + 0x34) <= 0.0) {
          *(undefined1 *)(lVar33 + 0xe9) = 2;
        }
        if (*(char *)(lVar33 + 0xe8) < '\x01') {
          bVar37 = '\0' < *(char *)(lVar33 + 0xe9);
          goto LAB_26cf484f4;
        }
      }
      bVar37 = true;
    }
    else {
      *(undefined2 *)(lVar33 + 0xe8) = 0x202;
      bVar37 = false;
    }
LAB_26cf484f4:
    *(bool *)(lVar33 + 0xea) = bVar37;
    if (((param_3 & 0x2000) == 0) || (uVar53 = *(uint *)(lVar17 + 0x1428), uVar53 == 0)) {
      FUN_26d0587f0(lVar17 + 0x1428,&local_f8);
    }
    else {
      if (uVar53 == *(uint *)(lVar17 + 0x142c)) {
        iVar51 = (int)uVar53 / 2 + uVar53;
        if (iVar51 < (int)(uVar53 + 1)) {
          iVar51 = uVar53 + 1;
        }
        if (iVar51 <= (int)uVar53) goto LAB_26cf48518;
        plVar35 = (longlong *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar51 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar17 + 0x1430) != (void *)0x0) {
          memcpy(plVar35,*(void **)(lVar17 + 0x1430),(longlong)*(int *)(lVar17 + 0x1428) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar17 + 0x1430),DAT_26d15c2f0);
        }
        *(longlong **)(lVar17 + 0x1430) = plVar35;
        uVar53 = *(uint *)(lVar17 + 0x1428);
        *(int *)(lVar17 + 0x142c) = iVar51;
      }
      else {
LAB_26cf48518:
        plVar35 = *(longlong **)(lVar17 + 0x1430);
      }
      if (0 < (int)uVar53) {
        memmove(plVar35 + 1,plVar35,(ulonglong)uVar53 * 8);
        plVar35 = *(longlong **)(lVar17 + 0x1430);
      }
      *plVar35 = lVar33;
      *(int *)(lVar17 + 0x1428) = *(int *)(lVar17 + 0x1428) + 1;
    }
  }
  if (*(int *)(lVar17 + 0x1480) == *(int *)(lVar33 + 0x10)) {
    pcVar14 = (code *)swi(3);
    uVar27 = (*pcVar14)();
    return uVar27;
  }
  iVar51 = *(int *)(lVar17 + 4);
  uVar53 = 0;
  if ((~param_3 & 0x30200) == 0) {
    uVar53 = 6;
  }
  uVar38 = 0;
  uVar53 = param_3 | uVar53;
  iVar8 = *(int *)(lVar33 + 0x290);
  iVar23 = *(int *)(lVar17 + 0x1458);
  lVar28 = (longlong)iVar23;
  if (iVar23 == 0) {
    uVar38 = *(undefined1 *)(lVar17 + 2);
  }
  *(undefined1 *)(lVar33 + 0xd5) = uVar38;
  bVar37 = iVar8 < iVar51 + -1;
  if ((param_3 & 0x4000000) != 0) {
    piVar48 = (int *)((longlong)*(int *)(lVar17 + 0x1fa0) * 0x38 + *(longlong *)(lVar17 + 0x1f98));
    bVar37 = (*(int *)(lVar33 + 0x94) != *piVar48 || bVar37) || *(longlong *)(piVar48 + 2) != lVar33
    ;
  }
  *(bool *)(lVar33 + 0xd3) = bVar37;
  if (bVar37 != false) {
    *(uint *)(lVar33 + 0xf0) = *(uint *)(lVar33 + 0xf0) | 0x8080800;
  }
  lVar30 = DAT_26d15c080;
  if (iVar8 == iVar51) {
    uVar53 = *(uint *)(lVar33 + 0x14);
    lVar30 = 0;
    if (iVar23 != 0) {
      lVar30 = *(longlong *)((lVar28 + -1) * 0x78 + *(longlong *)(lVar17 + 0x1460));
    }
    iVar23 = *(int *)(lVar33 + 0x108);
    lVar28 = *(longlong *)(lVar33 + 0x3b0);
    param_3 = uVar53;
  }
  else {
    local_f8 = lVar33;
    if (((param_3 & 0x1000000) == 0) || ((param_3 & 0x14000000) == 0x4000000)) {
      bVar43 = 0;
      if (*(byte *)(lVar33 + 0xd6) != 0 || local_1fd) {
        FUN_26d0587f0(DAT_26d15c080 + 0x1438);
        bVar43 = 0;
        *(short *)(lVar33 + 0xe2) = (short)*(undefined4 *)(lVar30 + 0x1438) + -1;
        lVar28 = (longlong)*(int *)(lVar17 + 0x1458);
      }
    }
    else {
      bVar20 = *(byte *)(lVar33 + 0xd6) ^ 1;
      bVar43 = local_1fd | bVar20;
      if (bVar43 == 0) {
        bVar43 = 1;
      }
      else {
        bVar20 = lVar26 != 0 & bVar20;
        if (bVar20 != 0) {
          sVar7 = *(short *)(lVar33 + 0xe2);
          lVar56 = (longlong)sVar7;
          iVar23 = *(int *)(DAT_26d15c080 + 0x1438);
          lVar28 = *(longlong *)(DAT_26d15c080 + 0x1440);
          if (sVar7 + 1 < iVar23) {
            lVar34 = lVar28 + lVar56 * 8;
            do {
              plVar35 = (longlong *)(lVar34 + 8);
              lVar34 = lVar34 + 8;
              psVar1 = (short *)(*plVar35 + 0xe2);
              *psVar1 = *psVar1 + -1;
            } while (lVar34 != lVar28 + 8 +
                               ((ulonglong)(uint)((iVar23 + -2) - (int)sVar7) + lVar56) * 8);
            lVar56 = (longlong)*(short *)(lVar33 + 0xe2);
          }
          memmove((void *)(lVar28 + lVar56 * 8),(void *)(lVar28 + 8 + lVar56 * 8),
                  (((longlong)iVar23 + -1) - lVar56) * 8);
          piVar48 = (int *)(lVar30 + 0x1438);
          *piVar48 = *piVar48 + -1;
          lVar28 = (longlong)*(int *)(lVar17 + 0x1458);
          *(undefined2 *)(lVar33 + 0xe2) = 0xffff;
          bVar43 = bVar20;
        }
      }
    }
    *(byte *)(lVar33 + 0xd6) = bVar43;
    *(uint *)(lVar33 + 0x14) = uVar53;
    uVar22 = 0;
    if ((*(uint *)(lVar17 + 0x1eb0) & 0x200) != 0) {
      uVar22 = *(undefined4 *)(lVar17 + 0x1eec);
    }
    *(undefined4 *)(lVar33 + 0x18) = uVar22;
    *(int *)(lVar33 + 0x290) = iVar51;
    iVar23 = *(int *)(lVar17 + 0x1478);
    dVar2 = *(double *)(lVar17 + 0x10);
    *(undefined2 *)(lVar33 + 0xde) = 0;
    lVar30 = 0;
    *(float *)(lVar33 + 0x294) = (float)dVar2;
    *(int *)(lVar17 + 0x1478) = iVar23 + 1;
    *(short *)(lVar33 + 0xe0) = (short)iVar23;
    if ((int)lVar28 != 0) {
      lVar30 = *(longlong *)((lVar28 + -1) * 0x78 + *(longlong *)(lVar17 + 0x1460));
    }
    lVar28 = 0;
    if ((param_3 & 0x7000000) != 0) {
      lVar28 = lVar30;
    }
    iVar23 = *(int *)(lVar33 + 0x108);
  }
  param_3 = param_3 & 0x4000000;
  if (iVar23 == 0) {
    if (*(int *)(lVar33 + 0x10c) == 0) {
      pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)(0x20,DAT_26d15c2f0);
      if (*(void **)(lVar33 + 0x110) != (void *)0x0) {
        memcpy(pvVar29,*(void **)(lVar33 + 0x110),(longlong)*(int *)(lVar33 + 0x108) << 2);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar33 + 0x110),DAT_26d15c2f0);
      }
      *(void **)(lVar33 + 0x110) = pvVar29;
      iVar23 = *(int *)(lVar33 + 0x108);
      *(undefined4 *)(lVar33 + 0x10c) = 8;
    }
    else {
      pvVar29 = *(void **)(lVar33 + 0x110);
      iVar23 = 0;
    }
    *(undefined4 *)((longlong)pvVar29 + (longlong)iVar23 * 4) = *(undefined4 *)(lVar33 + 0x10);
    *(int *)(lVar33 + 0x108) = *(int *)(lVar33 + 0x108) + 1;
  }
  *(longlong *)(lVar17 + 0x1488) = lVar33;
  iVar23 = *(int *)(lVar17 + 0x1458) + 1;
  iVar44 = *(int *)(lVar17 + 0x145c);
  if (iVar44 < iVar23) {
    if (iVar44 == 0) {
      iVar47 = 8;
      if (7 < iVar23) {
        iVar47 = iVar23;
      }
    }
    else {
      iVar47 = iVar44 / 2 + iVar44;
      if (iVar47 < iVar23) {
        iVar47 = iVar23;
      }
      if (iVar47 <= iVar44) goto LAB_26cf4668a;
    }
    pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar47 * 0x78,DAT_26d15c2f0);
    if (*(void **)(lVar17 + 0x1460) != (void *)0x0) {
      memcpy(pvVar29,*(void **)(lVar17 + 0x1460),(longlong)*(int *)(lVar17 + 0x1458) * 0x78);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar17 + 0x1460),DAT_26d15c2f0);
    }
    *(void **)(lVar17 + 0x1460) = pvVar29;
    *(int *)(lVar17 + 0x145c) = iVar47;
  }
  else {
LAB_26cf4668a:
    pvVar29 = *(void **)(lVar17 + 0x1460);
  }
  *(int *)(lVar17 + 0x1458) = iVar23;
  lVar56 = *(longlong *)(lVar17 + 0x1e68);
  bVar43 = 0;
  uVar40 = uVar53 & 0x2000000;
  plVar35 = (longlong *)((longlong)pvVar29 + ((longlong)iVar23 + -1) * 0x78);
  plVar35[1] = *(longlong *)(lVar17 + 0x1e60);
  plVar35[2] = lVar56;
  lVar56 = *(longlong *)(lVar17 + 0x1e70);
  lVar34 = *(longlong *)(lVar17 + 0x1e78);
  *plVar35 = lVar33;
  plVar35[3] = lVar56;
  plVar35[4] = lVar34;
  lVar56 = *(longlong *)(lVar17 + 0x1e88);
  plVar35[5] = *(longlong *)(lVar17 + 0x1e80);
  plVar35[6] = lVar56;
  lVar56 = *(longlong *)(lVar17 + 0x1e98);
  plVar35[7] = *(longlong *)(lVar17 + 0x1e90);
  plVar35[8] = lVar56;
  lVar56 = *(longlong *)(lVar17 + 0x1ea8);
  plVar35[9] = *(longlong *)(lVar17 + 0x1ea0);
  plVar35[10] = lVar56;
  lVar56 = DAT_26d15c080;
  if (uVar40 != 0) {
    bVar43 = *(byte *)(lVar17 + 0x1e20) >> 6 & 1;
  }
  *(byte *)((longlong)plVar35 + 0x6e) = bVar43;
  *(undefined4 *)(plVar35 + 0xe) = 0;
  lVar34 = *(longlong *)(lVar56 + 0x1488);
  uVar22 = *(undefined4 *)(lVar56 + 0x1f30);
  uVar112 = *(undefined4 *)(lVar56 + 0x1458);
  uVar25 = *(undefined4 *)(lVar56 + 0x1f80);
  local_208._0_4_ = uVar53 & 0x10000000;
  uVar113 = *(undefined4 *)(lVar34 + 0x108);
  uVar9 = *(undefined4 *)(lVar34 + 0x1a0);
  auVar72._0_8_ = CONCAT44(uVar113,uVar112);
  auVar72._8_4_ = uVar9;
  uVar10 = *(undefined4 *)(lVar56 + 0x1f50);
  uVar11 = *(undefined4 *)(lVar56 + 8000);
  uVar12 = *(undefined4 *)(lVar56 + 0x1f60);
  *(short *)(plVar35 + 0xd) = (short)*(undefined4 *)(lVar56 + 0x1f70);
  auVar76._12_2_ = (short)((uint)uVar113 >> 0x10);
  auVar76._0_12_ = auVar72;
  auVar76._14_2_ = (short)((uint)uVar10 >> 0x10);
  auVar75._12_4_ = auVar76._12_4_;
  auVar75._0_10_ = auVar72._0_10_;
  uVar95 = (undefined2)uVar10;
  auVar75._10_2_ = uVar95;
  auVar74._10_6_ = auVar75._10_6_;
  auVar74._8_2_ = (short)uVar113;
  auVar74._0_8_ = auVar72._0_8_;
  uVar94 = (undefined2)((uint)uVar11 >> 0x10);
  auVar15._2_8_ = auVar74._8_8_;
  auVar15._0_2_ = uVar94;
  auVar15._10_6_ = 0;
  auVar81._0_2_ = (undefined2)uVar112;
  auVar73._12_4_ = 0;
  auVar73._0_12_ = SUB1612(auVar15 << 0x30,4);
  auVar73 = auVar73 << 0x20;
  uVar96 = (undefined2)uVar12;
  *(short *)((longlong)plVar35 + 0x6a) = (short)*(undefined4 *)(lVar56 + 0x1fa0);
  auVar80._0_12_ = auVar73._0_12_;
  auVar80._12_2_ = uVar94;
  auVar80._14_2_ = (short)((uint)uVar12 >> 0x10);
  auVar79._12_4_ = auVar80._12_4_;
  auVar79._0_10_ = auVar73._0_10_;
  auVar79._10_2_ = (short)((uint)uVar9 >> 0x10);
  auVar78._10_6_ = auVar79._10_6_;
  auVar78._0_8_ = auVar73._0_8_;
  auVar78._8_2_ = (short)((uint)uVar112 >> 0x10);
  auVar16._2_8_ = auVar78._8_8_;
  auVar16._0_2_ = uVar96;
  auVar16._10_6_ = 0;
  auVar77._12_4_ = 0;
  auVar77._0_12_ = SUB1612(auVar16 << 0x30,4);
  auVar77 = auVar77 << 0x20;
  auVar84._0_12_ = auVar77._0_12_;
  auVar84._12_2_ = uVar96;
  auVar84._14_2_ = (short)uVar25;
  auVar83._12_4_ = auVar84._12_4_;
  auVar83._0_10_ = auVar77._0_10_;
  auVar83._10_2_ = uVar95;
  auVar82._10_6_ = auVar83._10_6_;
  auVar82._0_8_ = auVar77._0_8_;
  auVar82._8_2_ = (short)uVar11;
  auVar81._8_8_ = auVar82._8_8_;
  auVar81._6_2_ = (short)uVar22;
  auVar81._4_2_ = (short)uVar9;
  auVar81._2_2_ = (short)uVar113;
  *(undefined1 (*) [16])(plVar35 + 0xb) = auVar81;
  *(undefined2 *)((longlong)plVar35 + 0x6c) = *(undefined2 *)(lVar56 + 0x263c);
  *(longlong **)(lVar17 + 0x2840) = plVar35 + 0xb;
  if ((uVar53 & 0x10000000) != 0) {
    *(int *)(lVar17 + 0x25ac) = *(int *)(lVar17 + 0x25ac) + 1;
  }
  uVar21 = *(uint *)(lVar33 + 0x18);
  if (iVar8 == iVar51) {
LAB_26cf462df:
    if ((uVar21 & 0x100) == 0) goto LAB_26cf46700;
LAB_26cf462e8:
    uVar22 = *(undefined4 *)(lVar17 + 0x1e1c);
  }
  else {
    *(longlong *)(lVar33 + 0x3b0) = lVar28;
    *(longlong *)(lVar33 + 0x3c0) = lVar33;
    *(longlong *)(lVar33 + 0x3c8) = lVar33;
    *(longlong *)(lVar33 + 0x3d0) = lVar33;
    *(longlong *)(lVar33 + 0x3d8) = lVar33;
    lVar34 = lVar28;
    if (lVar28 != 0) {
      if ((uVar53 & 0x3000000) == 0x1000000) {
        *(undefined8 *)(lVar33 + 0x3c0) = *(undefined8 *)(lVar28 + 0x3c0);
        if (param_3 != 0) {
LAB_26cf47fe3:
          *(undefined8 *)(lVar33 + 0x3c8) = *(undefined8 *)(lVar28 + 0x3c8);
          if ((uVar53 & 0x8000000) == 0) goto LAB_26cf47ff5;
LAB_26cf48003:
          if ((uVar21 & 0x100) != 0) goto LAB_26cf46280;
          *(longlong *)(lVar33 + 0x3b8) = lVar30;
          if ((uVar53 & 0x1000000) == 0) {
LAB_26cf466d2:
            fVar70 = *(float *)(lVar28 + 0x2b8);
            fVar103 = *(float *)(lVar28 + 700);
            *(undefined8 *)(lVar33 + 0x3e0) = 0;
            lVar34 = *(longlong *)(lVar56 + 0x1488);
            *(float *)(lVar33 + 700) = fVar70 * fVar103;
          }
          else {
            fVar70 = *(float *)(lVar28 + 700);
            *(longlong *)(lVar33 + 0x3e0) = lVar30;
            lVar34 = *(longlong *)(lVar56 + 0x1488);
            *(float *)(lVar33 + 700) = fVar70 * *(float *)(lVar28 + 0x2b8);
          }
          goto LAB_26cf46700;
        }
        if ((uVar53 & 0x8000000) == 0) {
LAB_26cf47ff5:
          *(undefined8 *)(lVar33 + 0x3d0) = *(undefined8 *)(lVar28 + 0x3d0);
          goto LAB_26cf48003;
        }
LAB_26cf4626f:
        if ((uVar21 & 0x100) != 0) goto LAB_26cf46280;
      }
      else {
        if (param_3 != 0) goto LAB_26cf47fe3;
        if ((uVar53 & 0x8000000) != 0) goto LAB_26cf4626f;
        if ((uVar53 & 0x7000000) != 0) goto LAB_26cf47ff5;
        if ((uVar21 & 0x100) == 0) {
          *(longlong *)(lVar33 + 0x3b8) = lVar30;
          goto LAB_26cf466d2;
        }
        if ((*(byte *)(lVar28 + 0x19) & 1) == 0) {
          *(longlong *)(lVar33 + 0x3d8) = lVar28;
          *(longlong *)(lVar33 + 0x3b8) = lVar30;
          goto LAB_26cf48d2e;
        }
LAB_26cf46290:
        do {
          lVar34 = *(longlong *)(lVar34 + 0x3b0);
        } while ((*(byte *)(lVar34 + 0x19) & 1) != 0);
        *(longlong *)(lVar33 + 0x3d8) = lVar34;
      }
      *(longlong *)(lVar33 + 0x3b8) = lVar30;
      lVar34 = 0;
      if ((uVar53 & 0x1000000) != 0) {
        lVar34 = lVar30;
      }
LAB_26cf462b7:
      fVar70 = *(float *)(lVar28 + 700);
      *(longlong *)(lVar33 + 0x3e0) = lVar34;
      lVar34 = *(longlong *)(lVar56 + 0x1488);
      *(float *)(lVar33 + 700) = fVar70 * *(float *)(lVar28 + 0x2b8);
      goto LAB_26cf462df;
    }
    if ((uVar21 & 0x100) != 0) {
LAB_26cf46280:
      if ((*(byte *)(lVar28 + 0x19) & 1) != 0) goto LAB_26cf46290;
      *(longlong *)(lVar33 + 0x3d8) = lVar28;
      *(longlong *)(lVar33 + 0x3b8) = lVar30;
      if ((uVar53 & 0x1000000) == 0) {
LAB_26cf48d2e:
        lVar34 = 0;
        goto LAB_26cf462b7;
      }
      fVar70 = *(float *)(lVar28 + 0x2b8);
      *(longlong *)(lVar33 + 0x3e0) = lVar30;
      lVar34 = *(longlong *)(lVar56 + 0x1488);
      *(float *)(lVar33 + 700) = fVar70 * *(float *)(lVar28 + 700);
      goto LAB_26cf462e8;
    }
    *(longlong *)(lVar33 + 0x3b8) = lVar30;
    if ((uVar53 & 0x1000000) == 0) {
      *(undefined8 *)(lVar33 + 0x3e0) = 0;
      lVar34 = *(longlong *)(lVar56 + 0x1488);
      *(undefined4 *)(lVar33 + 700) = 0x3f800000;
    }
    else {
      *(longlong *)(lVar33 + 0x3e0) = lVar30;
      lVar34 = *(longlong *)(lVar56 + 0x1488);
      *(undefined4 *)(lVar33 + 700) = 0x3f800000;
    }
LAB_26cf46700:
    uVar22 = *(undefined4 *)(lVar33 + 0x10);
  }
  uVar112 = *(undefined4 *)(lVar34 + 0x10);
  iVar23 = *(int *)(lVar56 + 0x1f60);
  if (iVar23 == *(int *)(lVar56 + 0x1f64)) {
    if (iVar23 == 0) {
      local_228._0_4_ = 8;
    }
    else {
      iVar44 = iVar23 / 2 + iVar23;
      local_228._0_4_ = iVar23 + 1;
      if (iVar23 + 1 <= iVar44) {
        local_228._0_4_ = iVar44;
      }
      if ((int)local_228 <= iVar23) goto LAB_26cf46310;
    }
    pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)(int)local_228 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar56 + 0x1f68) != (void *)0x0) {
      memcpy(pvVar29,*(void **)(lVar56 + 0x1f68),(longlong)*(int *)(lVar56 + 0x1f60) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar56 + 0x1f68),DAT_26d15c2f0);
    }
    *(void **)(lVar56 + 0x1f68) = pvVar29;
    *(int *)(lVar56 + 0x1f64) = (int)local_228;
    iVar23 = *(int *)(lVar56 + 0x1f60);
  }
  else {
LAB_26cf46310:
    pvVar29 = *(void **)(lVar56 + 0x1f68);
  }
  *(ulonglong *)((longlong)pvVar29 + (longlong)iVar23 * 8) = CONCAT44(uVar112,uVar22);
  *(undefined4 *)(lVar56 + 0x1e1c) = uVar22;
  *(int *)(lVar56 + 0x1f60) = *(int *)(lVar56 + 0x1f60) + 1;
  *(undefined4 *)(lVar33 + 0x428) = *(undefined4 *)(lVar17 + 0x1e1c);
  if (param_3 != 0) {
    iVar23 = *(int *)(lVar17 + 0x1fa0);
    uVar22 = *(undefined4 *)(lVar30 + 0x170);
    lVar30 = (longlong)iVar23 * 0x38;
    puVar59 = (undefined8 *)(*(longlong *)(lVar17 + 0x1f98) + lVar30);
    puVar59[1] = lVar33;
    *(undefined4 *)(puVar59 + 3) = uVar22;
    if (iVar23 == *(int *)(lVar17 + 0x1fa4)) {
      if (iVar23 == 0) {
        iVar44 = 8;
      }
      else {
        iVar47 = iVar23 / 2 + iVar23;
        iVar44 = iVar23 + 1;
        if (iVar23 + 1 <= iVar47) {
          iVar44 = iVar47;
        }
        if (iVar44 <= iVar23) goto LAB_26cf47893;
      }
      pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar44 * 0x38,DAT_26d15c2f0);
      if (*(void **)(lVar17 + 0x1fa8) != (void *)0x0) {
        memcpy(pvVar29,*(void **)(lVar17 + 0x1fa8),(longlong)*(int *)(lVar17 + 0x1fa0) * 0x38);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar17 + 0x1fa8),DAT_26d15c2f0);
      }
      *(void **)(lVar17 + 0x1fa8) = pvVar29;
      *(int *)(lVar17 + 0x1fa4) = iVar44;
      lVar30 = (longlong)*(int *)(lVar17 + 0x1fa0) * 0x38;
    }
    else {
LAB_26cf47893:
      pvVar29 = *(void **)(lVar17 + 0x1fa8);
    }
    uVar32 = puVar59[1];
    puVar58 = (undefined8 *)((longlong)pvVar29 + lVar30);
    *puVar58 = *puVar59;
    puVar58[1] = uVar32;
    uVar32 = puVar59[3];
    puVar58[2] = puVar59[2];
    puVar58[3] = uVar32;
    uVar32 = puVar59[5];
    puVar58[4] = puVar59[4];
    puVar58[5] = uVar32;
    puVar58[6] = puVar59[6];
    uVar22 = *(undefined4 *)puVar59;
    *(int *)(lVar17 + 0x1fa0) = *(int *)(lVar17 + 0x1fa0) + 1;
    *(undefined4 *)(lVar33 + 0x94) = uVar22;
  }
  uVar21 = *(uint *)(lVar17 + 0x1eb0);
  bVar61 = false;
  if ((uVar21 & 1) != 0) {
    uVar21 = (int)(char)*(byte *)(lVar33 + 0xf1) & *(uint *)(lVar17 + 0x1eb4);
    if ((uVar21 == 0) ||
       (fVar103 = (float)*(undefined8 *)(lVar17 + 0x1ec8),
       fVar70 = (float)((ulonglong)*(undefined8 *)(lVar17 + 0x1ec8) >> 0x20),
       fVar103 * fVar103 + fVar70 * fVar70 <= _DAT_26d08c3f0)) {
      bVar61 = uVar21 != 0;
      FUN_26cf1d730(lVar33,lVar17 + 0x1ec0);
      uVar21 = *(uint *)(lVar17 + 0x1eb0);
    }
    else {
      bVar61 = true;
      *(undefined8 *)(lVar33 + 0xf4) = *(undefined8 *)(lVar17 + 0x1ec0);
      uVar32 = *(undefined8 *)(lVar17 + 0x1ec8);
      *(byte *)(lVar33 + 0xf1) = *(byte *)(lVar33 + 0xf1) & 0xf1;
      *(undefined8 *)(lVar33 + 0xfc) = uVar32;
      uVar21 = *(uint *)(lVar17 + 0x1eb0);
    }
  }
  if ((uVar21 & 2) == 0) {
    bVar55 = false;
    bVar13 = false;
  }
  else {
    if (((int)*(char *)(lVar33 + 0xf2) & *(uint *)(lVar17 + 0x1eb8)) == 0) {
      bVar13 = false;
      bVar55 = false;
    }
    else {
      bVar13 = 0.0 < *(float *)(lVar17 + 0x1ed0);
      bVar55 = 0.0 < *(float *)(lVar17 + 0x1ed4);
    }
    uVar21 = *(uint *)(lVar33 + 0x18);
    if ((uVar21 & 4) == 0) {
LAB_26cf4775d:
      if (((uVar21 & 8) != 0) && ((*(byte *)(lVar33 + 0xf2) & 4) == 0)) {
        *(undefined4 *)(lVar17 + 0x1ed4) = *(undefined4 *)(lVar33 + 0x3c);
      }
    }
    else if (((int)*(char *)(lVar33 + 0xf2) & 4U) == 0) {
      *(undefined4 *)(lVar17 + 0x1ed0) = *(undefined4 *)(lVar33 + 0x38);
      goto LAB_26cf4775d;
    }
    FUN_26cf217c0(lVar33,lVar17 + 0x1ed0);
    uVar21 = *(uint *)(lVar17 + 0x1eb0);
  }
  if ((uVar21 & 0x80) != 0) {
    if (0.0 <= *(float *)(lVar17 + 0x1ee0)) {
      *(float *)(lVar33 + 0xa8) = *(float *)(lVar17 + 0x1ee0);
      *(undefined4 *)(lVar33 + 0xb0) = 0;
    }
    if (0.0 <= *(float *)(lVar17 + 0x1ee4)) {
      *(float *)(lVar33 + 0xac) = *(float *)(lVar17 + 0x1ee4);
      *(undefined4 *)(lVar33 + 0xb4) = 0;
    }
  }
  if ((uVar21 & 4) == 0) {
    if (iVar8 != iVar51) {
      *(undefined8 *)(lVar33 + 0x50) = 0;
    }
  }
  else {
    *(undefined8 *)(lVar33 + 0x50) = *(undefined8 *)(lVar17 + 0x1ed8);
  }
  if ((uVar21 & 8) != 0) {
    if ((*(uint *)(lVar17 + 0x1ebc) == 0) ||
       (((int)(char)*(byte *)(lVar33 + 0xf3) & *(uint *)(lVar17 + 0x1ebc)) != 0)) {
      bVar43 = *(byte *)(lVar17 + 0x1ef0);
      *(byte *)(lVar33 + 0xf3) = *(byte *)(lVar33 + 0xf3) & 0xf1;
      bVar20 = *(byte *)(lVar33 + 0xcf);
      if (*(char *)(lVar33 + 0xd0) != '\0') {
        bVar20 = bVar20 ^ 1;
        *(byte *)(lVar33 + 0xcf) = bVar20;
      }
      *(byte *)(lVar33 + 0xd0) = bVar20 ^ bVar43;
      uVar21 = *(uint *)(lVar17 + 0x1eb0);
    }
  }
  if ((uVar21 & 0x20) != 0) {
    FUN_26cf0bf60(lVar33,0);
  }
  if (*(char *)(lVar33 + 0xd3) != '\0') {
    *(uint *)(lVar33 + 0xf0) = *(uint *)(lVar33 + 0xf0) & 0xf7f7f7ff;
  }
  FUN_26cf3e320(lVar33);
  if ((*(char *)((longlong)plVar35 + 0x6e) != '\0') && (*(longlong *)(lVar33 + 0x3c0) == lVar33)) {
    FUN_26cf42d70();
  }
  cVar18 = *(char *)(lVar33 + 0xd2);
  *(undefined8 *)(lVar17 + 0x1488) = 0;
  if (iVar8 == iVar51) {
    if (cVar18 != '\0') {
LAB_26cf4651f:
      FUN_26ce97be0(lVar33);
    }
    FUN_26ce907c0();
    lVar26 = DAT_26d15c080;
    fVar70 = *(float *)(lVar33 + 0x2c);
    fVar103 = *(float *)(lVar33 + 0x28);
    uVar32 = *(undefined8 *)(lVar33 + 0x28);
    fVar107 = *(float *)(lVar33 + 0x38);
    fVar106 = *(float *)(lVar33 + 0x68);
    uVar22 = *(undefined4 *)(lVar33 + 0x1e0);
    *(undefined4 *)(DAT_26d15c080 + 0x1e60) = *(undefined4 *)(lVar33 + 0x8c);
    uVar42 = CONCAT44(fVar106 + fVar70,fVar107 + fVar103);
    *(undefined8 *)(lVar26 + 0x1e7c) = uVar32;
    *(undefined8 *)(lVar26 + 0x1e84) = uVar42;
    *(undefined8 *)(lVar26 + 0x1e6c) = uVar32;
    *(undefined8 *)(lVar26 + 0x1e74) = uVar42;
    *(ulonglong *)(lVar26 + 0x1e64) = CONCAT44(uVar22,*(undefined4 *)(lVar26 + 0x1e20));
    if (*(char *)(lVar33 + 0xd2) == '\0') goto LAB_26cf478e0;
  }
  else {
    if (cVar18 != '\0') goto LAB_26cf4651f;
    uVar32 = CONCAT44(_UNK_26d08c404,DAT_26d08c400);
    uVar42 = CONCAT44(_UNK_26d08c40c,DAT_26d08c408);
    *(undefined1 *)(lVar33 + 0xcc) = 1;
    local_228 = (ulonglong)uVar53 & 0xffffffff01000000;
    uVar21 = uVar53 & 0x3000000;
    *(undefined8 *)(lVar33 + 0x268) = uVar32;
    *(undefined8 *)(lVar33 + 0x270) = uVar42;
    bVar62 = uVar21 == 0x3000000;
    cVar18 = *(char *)(lVar33 + 0xec);
    iVar23 = *(int *)(lVar33 + 0x10c);
    *(bool *)(lVar33 + 0xd7) = param_2 != (undefined1 *)0x0;
    if (iVar23 < 1) {
      pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)((-(iVar23 == 0) & 0x1cU) + 4,DAT_26d15c2f0);
      if (*(void **)(lVar33 + 0x110) != (void *)0x0) {
        memcpy(pvVar29,*(void **)(lVar33 + 0x110),(longlong)*(int *)(lVar33 + 0x108) << 2);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar33 + 0x110),DAT_26d15c2f0);
      }
      *(void **)(lVar33 + 0x110) = pvVar29;
      *(uint *)(lVar33 + 0x10c) = (-(uint)(iVar23 == 0) & 7) + 1;
    }
    *(undefined4 *)(lVar33 + 0x108) = 1;
    FUN_26cea2750(*(undefined8 *)(lVar33 + 0x2c8));
    *(undefined4 *)(lVar33 + 0x1d0) = 0xffffffff;
    if (*(char *)(lVar33 + 0x434) != '\0') {
      FUN_26cf42ed0(lVar33);
    }
    if (((((*(longlong *)(lVar17 + 0x21d0) != 0) &&
          (*(char *)(*(longlong *)(lVar17 + 0x21d0) + 0xcd) != '\0')) && ((uVar53 & 0x20000) == 0))
        || (((uint)local_208 != 0 || (bVar37 != false)))) && (lVar26 != 0)) {
      _Str2 = *(char **)(lVar33 + 8);
      iVar23 = strcmp(param_1,_Str2);
      if (iVar23 != 0) {
        uVar41 = *(uint *)(lVar33 + 0x88);
        local_1f8 = (ulonglong)uVar41;
        sVar31 = strlen(param_1);
        uVar27 = sVar31 + 1;
        if ((ulonglong)(longlong)(int)uVar41 < uVar27) {
          (*(code *)PTR_free_26d07f068)(_Str2,DAT_26d15c2f0);
          _Str2 = (char *)(*(code *)PTR_malloc_26d07f070)(uVar27,DAT_26d15c2f0);
          local_1f8 = uVar27;
        }
        memcpy(_Str2,param_1,uVar27);
        *(char **)(lVar33 + 8) = _Str2;
        *(undefined4 *)(lVar33 + 0x88) = (undefined4)local_1f8;
      }
    }
    lVar30 = lVar33 + 0x48;
    cVar19 = *(char *)(lVar33 + 0xec);
    cVar3 = *(char *)(lVar33 + 0xeb);
    if (((*(char *)(lVar33 + 0xcf) == '\0') || ('\0' < *(char *)(lVar33 + 0xe8))) ||
       ('\0' < *(char *)(lVar33 + 0xe9))) {
      if ((cVar19 != '\0' || cVar3 < '\x01') || (*(char *)(lVar33 + 0xd4) == '\0')) {
        fVar70 = *(float *)(lVar33 + 0x50);
        fVar103 = *(float *)(lVar33 + 0x54);
        if (fVar70 == 0.0) {
          fVar70 = *(float *)(lVar33 + 0x130);
          fVar106 = *(float *)(lVar33 + 0x128);
          *(float *)(lVar33 + 0x40) = (float)(longlong)(fVar70 - fVar106);
          fVar24 = *(float *)(lVar33 + 0x138);
          if (fVar103 == 0.0) {
            fVar103 = *(float *)(lVar33 + 0x134);
            fVar107 = *(float *)(lVar33 + 300);
            if (fVar24 <= fVar70) {
              fVar24 = fVar70;
            }
            uVar32 = CONCAT44((float)(longlong)(fVar24 - fVar106),
                              (float)(longlong)(fVar103 - fVar107));
LAB_26cf49188:
            *(undefined8 *)(lVar33 + 0x44) = uVar32;
            uVar41 = -(uint)(fVar103 < *(float *)(lVar33 + 0x13c));
            fVar103 = (float)(longlong)
                             ((float)(~uVar41 & (uint)fVar103 |
                                     (uint)*(float *)(lVar33 + 0x13c) & uVar41) - fVar107);
          }
          else {
            if (fVar24 <= fVar70) {
              fVar24 = fVar70;
            }
            *(ulonglong *)(lVar33 + 0x44) = CONCAT44((float)(longlong)(fVar24 - fVar106),fVar103);
          }
        }
        else {
          *(float *)(lVar33 + 0x40) = fVar70;
          if (fVar103 == 0.0) {
            fVar103 = *(float *)(lVar33 + 0x134);
            fVar107 = *(float *)(lVar33 + 300);
            uVar32 = CONCAT44(fVar70,(float)(longlong)(fVar103 - fVar107));
            goto LAB_26cf49188;
          }
          *(float *)(lVar33 + 0x44) = fVar103;
          *(float *)(lVar33 + 0x48) = fVar70;
        }
        *(float *)(lVar33 + 0x4c) = fVar103;
        goto LAB_26cf47cc3;
      }
      *(char *)(lVar33 + 0xeb) = cVar3 + -1;
    }
    else {
LAB_26cf47cc3:
      if ('\0' < cVar3) {
        *(char *)(lVar33 + 0xeb) = cVar3 + -1;
      }
      if ('\0' < cVar19) {
        *(char *)(lVar33 + 0xec) = cVar19 + -1;
      }
    }
    if ('\0' < *(char *)(lVar33 + 0xed)) {
      *(char *)(lVar33 + 0xed) = *(char *)(lVar33 + 0xed) + -1;
    }
    if ((lVar26 == 0) && ((!bVar13 || (bVar55 == false)))) {
      *(undefined1 *)(lVar33 + 0xec) = 1;
    }
    uVar41 = uVar53 & 0x8000000;
    plVar35 = *(longlong **)(DAT_26d15c080 + 0x1fc8);
    if (bVar37 == false) {
      lVar56 = *plVar35;
      *(longlong *)(lVar33 + 0x20) = lVar56;
      FUN_26ce907c0(lVar33);
      if ((int)local_228 != 0) goto LAB_26cf47d91;
      if ((uVar53 & 0x6000000) != 0) goto LAB_26cf48073;
LAB_26cf48082:
      uVar22 = *(undefined4 *)(lVar17 + 0xc78);
LAB_26cf4808a:
      uVar32 = *(undefined8 *)(lVar17 + 0xc6c);
      *(undefined4 *)(lVar33 + 100) = uVar22;
      *(undefined8 *)(lVar33 + 0x58) = uVar32;
      fVar70 = *(float *)(lVar33 + 0x58);
    }
    else {
      if ((uVar53 & 0x6000000) == 0) {
        lVar56 = *plVar35;
        *(longlong *)(lVar33 + 0x20) = lVar56;
        FUN_26ce907c0(lVar33);
        if ((int)local_228 == 0) goto LAB_26cf48082;
      }
      else {
        *(undefined1 *)(lVar33 + 0xec) = 1;
        if ((uVar53 & 0x40) != 0) {
          if (!bVar13) {
            *(undefined4 *)(lVar33 + 0x38) = 0;
            *(undefined4 *)(lVar33 + 0x30) = 0;
          }
          if (bVar55 == false) {
            *(undefined4 *)(lVar33 + 0x3c) = 0;
            *(undefined4 *)(lVar33 + 0x34) = 0;
          }
          *(undefined8 *)(lVar33 + 0x48) = 0;
          *(undefined8 *)(lVar33 + 0x40) = 0;
        }
        lVar56 = *plVar35;
        *(longlong *)(lVar33 + 0x20) = lVar56;
        FUN_26ce907c0(lVar33);
        if ((int)local_228 == 0) {
LAB_26cf48073:
          if (uVar41 != 0) goto LAB_26cf48082;
          uVar22 = *(undefined4 *)(lVar17 + 0xca0);
          goto LAB_26cf4808a;
        }
      }
LAB_26cf47d91:
      fVar70 = *(float *)(lVar17 + 0xc98);
      *(undefined8 *)(lVar33 + 0x58) = *(undefined8 *)(lVar17 + 0xc6c);
      *(float *)(lVar33 + 100) = fVar70;
      if (((param_3 == 0) && ((*(byte *)(lVar33 + 0x18) & 2) == 0)) && (fVar70 == 0.0)) {
        uVar22 = 0;
        if ((uVar53 & 0x400) != 0) {
          uVar22 = *(undefined4 *)(lVar17 + 0xc70);
        }
        *(undefined4 *)(lVar33 + 0x58) = 0;
        fVar70 = 0.0;
        *(undefined4 *)(lVar33 + 0x5c) = uVar22;
      }
      else {
        fVar70 = *(float *)(lVar33 + 0x58);
      }
    }
    fVar103 = 0.0;
    uVar67 = -(uint)(fVar70 < *(float *)(lVar17 + 0xcb4));
    fVar70 = (float)(~uVar67 & (uint)fVar70 | (uint)*(float *)(lVar17 + 0xcb4) & uVar67);
    uVar67 = -(uint)(fVar70 < *(float *)(lVar17 + 0x1f1c));
    *(uint *)(lVar33 + 0x17c) = ~uVar67 & (uint)fVar70 | (uint)*(float *)(lVar17 + 0x1f1c) & uVar67;
    fVar70 = *(float *)(lVar17 + 0x1f20);
    *(float *)(lVar33 + 0x180) = fVar70;
    if ((uVar53 & 1) == 0) {
      fVar103 = *(float *)(lVar17 + 0xca8) + *(float *)(lVar17 + 0xca8) +
                *(float *)(lVar17 + 0x11a0);
    }
    *(float *)(lVar33 + 0x68) = fVar103;
    fVar107 = 0.0;
    if ((uVar53 & 0x400) != 0) {
      fVar107 = *(float *)(lVar17 + 0xca8) + *(float *)(lVar17 + 0xca8) +
                fVar70 + *(float *)(lVar17 + 0x11a0);
    }
    *(float *)(lVar33 + 0x6c) = fVar107;
    *(undefined4 *)(lVar33 + 0x2c0) = *(undefined4 *)(lVar17 + 0x11a0);
    local_1f8._0_1_ = local_1fd;
    if (bVar13) {
      local_1f8._0_1_ = *(float *)(lVar33 + 0x50) != 0.0 || local_1fd;
    }
    if (bVar55 != false) {
      local_1fd = local_1fd || *(float *)(lVar33 + 0x54) != 0.0;
    }
    if ((uVar53 & 0x21) == 0) {
      local_f8 = *(longlong *)(lVar33 + 0x28);
      uStack_f0 = CONCAT44(fVar103 + (float)((ulonglong)*(undefined8 *)(lVar33 + 0x28) >> 0x20),
                           *(float *)(lVar33 + 0x38) + (float)*(undefined8 *)(lVar33 + 0x28));
      if ((((*(longlong *)(lVar17 + 0x1490) == lVar33) && (*(int *)(lVar17 + 0x14e4) == 0)) &&
          ((((*(int *)(lVar17 + 0x14e8) == 0 &&
             ((*(int *)(lVar17 + 0x14fc) == 0 &&
              (cVar19 = FUN_26cf335f0(&local_f8,&uStack_f0,1), cVar19 != '\0')))) &&
            (*(short *)(lVar17 + 0xb3a) == 2)) &&
           ((((iVar23 = *(int *)(DAT_26d15c080 + 0x1c34), *(char *)(DAT_26d15c080 + 0x1e14) == '\0'
              || (*(int *)(DAT_26d15c080 + 0x14fc) == iVar23)) || (iVar23 != 0)) && (iVar23 == -1)))
           ))) || (*(char *)(lVar33 + 0xd0) != '\0')) {
        local_1fd = (bool)(local_1fd | *(byte *)(lVar33 + 0xcf));
        *(byte *)(lVar33 + 0xcf) = *(byte *)(lVar33 + 0xcf) ^ 1;
        if (((*(byte *)(lVar33 + 0x15) & 1) == 0) && (*(float *)(DAT_26d15c080 + 0x270c) <= 0.0)) {
          *(undefined4 *)(DAT_26d15c080 + 0x270c) = *(undefined4 *)(DAT_26d15c080 + 0x44);
          fVar103 = *(float *)(lVar33 + 0x68);
          fVar107 = *(float *)(lVar33 + 0x6c);
        }
      }
    }
    else {
      *(undefined1 *)(lVar33 + 0xcf) = 0;
    }
    fVar70 = *(float *)(lVar33 + 0xc0);
    *(undefined1 *)(lVar33 + 0xd0) = 0;
    *(undefined4 *)(lVar33 + 0x70) = 0;
    fVar106 = *(float *)(lVar33 + 0xc4);
    *(undefined8 *)(lVar33 + 0x78) = 0;
    *(undefined8 *)(lVar33 + 0xc0) = 0;
    *(float *)(lVar33 + 0x74) = fVar103 + fVar107;
    if (bVar13) {
      if (bVar55 == false) {
        if ((uVar53 & 0x40) == 0) {
          if (*(char *)(lVar33 + 0xe9) < '\x01') goto LAB_26cf48120;
LAB_26cf48830:
          uVar32 = FUN_26ce91d30(lVar33,lVar30,2);
          fVar24 = *(float *)(lVar33 + 0x38);
          fVar107 = *(float *)(lVar33 + 0x3c);
          fVar103 = fVar24;
LAB_26cf49090:
          fVar104 = (float)((ulonglong)uVar32 >> 0x20);
LAB_26cf49098:
          if (*(char *)(lVar33 + 0xea) != '\0') {
            fVar104 = (float)(~-(uint)(fVar107 < fVar104) & (uint)fVar107 |
                             (uint)fVar104 & -(uint)(fVar107 < fVar104));
          }
        }
        else {
          if (*(char *)(lVar33 + 0xcf) == '\0') {
            bVar13 = true;
            if (*(char *)(lVar33 + 0xe9) < '\x01') {
              FUN_26ce91d30(lVar33,lVar30,2);
              fVar24 = *(float *)(lVar33 + 0x38);
              fVar107 = *(float *)(lVar33 + 0x3c);
              fVar104 = extraout_var_00;
              fVar103 = fVar24;
              goto LAB_26cf490b5;
            }
          }
          else {
LAB_26cf48109:
            bVar13 = false;
            if (*(char *)(lVar33 + 0xe9) < '\x01') goto LAB_26cf48120;
          }
          FUN_26ce91d30(lVar33,lVar30,2);
          fVar24 = *(float *)(lVar33 + 0x38);
          fVar107 = *(float *)(lVar33 + 0x3c);
          fVar104 = extraout_var;
          fVar103 = fVar24;
          if (!bVar13) goto LAB_26cf49098;
        }
LAB_26cf490b5:
        local_1fd = true;
        *(float *)(lVar33 + 0x3c) = fVar104;
      }
      else {
LAB_26cf48120:
        FUN_26ce91d30(lVar33,lVar30,0);
        fVar24 = *(float *)(lVar33 + 0x38);
        fVar107 = *(float *)(lVar33 + 0x3c);
        fVar103 = fVar24;
      }
    }
    else {
      cVar19 = *(char *)(lVar33 + 0xe8);
      if ((uVar53 & 0x40) == 0) {
        if (bVar55 != false) {
LAB_26cf480b0:
          if (cVar19 < '\x01') goto LAB_26cf48120;
          goto LAB_26cf480b4;
        }
        if (cVar19 < '\x01') {
          if ('\0' < *(char *)(lVar33 + 0xe9)) goto LAB_26cf48830;
          goto LAB_26cf48120;
        }
        if ('\0' < *(char *)(lVar33 + 0xe9)) {
LAB_26cf49033:
          uVar32 = FUN_26ce91d30(lVar33,lVar30,3);
          fVar103 = *(float *)(lVar33 + 0x38);
          fVar107 = *(float *)(lVar33 + 0x3c);
          local_1f8._0_1_ = *(byte *)(lVar33 + 0xea);
          fVar24 = (float)uVar32;
          if ((byte)local_1f8 != 0) {
            fVar24 = (float)(~-(uint)(fVar103 < fVar24) & (uint)fVar103 |
                            (uint)fVar24 & -(uint)(fVar103 < fVar24));
            *(float *)(lVar33 + 0x38) = fVar24;
            goto LAB_26cf49090;
          }
          goto LAB_26cf4a164;
        }
        fVar24 = (float)FUN_26ce91d30(lVar33,lVar30,1);
        fVar103 = *(float *)(lVar33 + 0x38);
        fVar107 = *(float *)(lVar33 + 0x3c);
        if (*(byte *)(lVar33 + 0xea) != 0) {
          fVar24 = (float)(~-(uint)(fVar24 <= fVar103) & (uint)fVar24 |
                          -(uint)(fVar24 <= fVar103) & (uint)fVar103);
          *(float *)(lVar33 + 0x38) = fVar24;
          local_1f8._0_1_ = *(byte *)(lVar33 + 0xea);
          goto LAB_26cf48140;
        }
      }
      else {
        if (*(char *)(lVar33 + 0xcf) == '\0') {
          if (bVar55 == false) {
            uVar32 = FUN_26ce91d30(lVar33,lVar30,3);
            fVar103 = *(float *)(lVar33 + 0x38);
            fVar107 = *(float *)(lVar33 + 0x3c);
            fVar24 = (float)uVar32;
LAB_26cf4a164:
            local_1f8._0_1_ = 1;
            *(float *)(lVar33 + 0x38) = fVar24;
            fVar104 = (float)((ulonglong)uVar32 >> 0x20);
            goto LAB_26cf490b5;
          }
          fVar24 = (float)FUN_26ce91d30(lVar33,lVar30,1);
          fVar103 = *(float *)(lVar33 + 0x38);
          fVar107 = *(float *)(lVar33 + 0x3c);
          *(float *)(lVar33 + 0x38) = fVar24;
          local_1f8._0_1_ = bVar55;
          goto LAB_26cf48140;
        }
        if (bVar55 != false) goto LAB_26cf480b0;
        if (cVar19 < '\x01') goto LAB_26cf48109;
        if ('\0' < *(char *)(lVar33 + 0xe9)) goto LAB_26cf49033;
LAB_26cf480b4:
        fVar24 = (float)FUN_26ce91d30(lVar33,lVar30,1);
        fVar103 = *(float *)(lVar33 + 0x38);
        fVar107 = *(float *)(lVar33 + 0x3c);
        if (*(byte *)(lVar33 + 0xea) != 0) {
          fVar24 = (float)(~-(uint)(fVar103 < fVar24) & (uint)fVar103 |
                          (uint)fVar24 & -(uint)(fVar103 < fVar24));
          *(float *)(lVar33 + 0x38) = fVar24;
          local_1f8._0_1_ = *(byte *)(lVar33 + 0xea);
          goto LAB_26cf48140;
        }
      }
      local_1f8._0_1_ = 1;
      *(float *)(lVar33 + 0x38) = fVar24;
    }
LAB_26cf48140:
    if (((fVar103 != fVar24) || (*(float *)(lVar33 + 0x3c) != fVar107)) &&
       (((*(byte *)(lVar33 + 0x15) & 1) == 0 && (*(float *)(DAT_26d15c080 + 0x270c) <= 0.0)))) {
      *(undefined4 *)(DAT_26d15c080 + 0x270c) = *(undefined4 *)(DAT_26d15c080 + 0x44);
    }
    uVar32 = FUN_26ce96940(lVar33);
    *(undefined8 *)(lVar33 + 0x38) = uVar32;
    fVar103 = *(float *)(lVar33 + 0x38);
    if (*(char *)(lVar33 + 0xcf) == '\0') {
      *(ulonglong *)(lVar33 + 0x30) = CONCAT44(*(undefined4 *)(lVar33 + 0x3c),fVar103);
      if (bVar37 == false) {
        if ((int)local_228 == 0) goto LAB_26cf4823c;
      }
      else {
        *(undefined4 *)(lVar33 + 0xe4) = 0xffffffff;
        if (param_3 == 0) {
          if ((int)local_228 == 0) goto LAB_26cf487db;
        }
        else if (uVar41 == 0) {
          if (bVar61 == false) goto LAB_26cf48ea9;
          if ((int)local_228 == 0) goto LAB_26cf48206;
        }
        else if ((int)local_228 == 0) goto LAB_26cf48ed1;
      }
      goto LAB_26cf48f00;
    }
    if ((int)local_228 == 0) {
      fVar107 = (float)*(undefined8 *)(lVar33 + 0x28);
      fVar24 = (float)((ulonglong)*(undefined8 *)(lVar33 + 0x28) >> 0x20);
      *(ulonglong *)(lVar33 + 0x30) =
           CONCAT44((*(float *)(lVar33 + 0x68) + fVar24) - fVar24,(fVar103 + fVar107) - fVar107);
      if (bVar37 == false) {
LAB_26cf4823c:
        fVar103 = *(float *)(lVar33 + 0xf4);
        if (fVar103 != DAT_26d08c408) {
LAB_26cf4824f:
          if (*(char *)(lVar33 + 0xec) != '\0') goto LAB_26cf4825c;
LAB_26cf49270:
          bVar43 = bVar61 ^ 1;
          local_f8 = CONCAT44(*(float *)(lVar33 + 0xf8) -
                              (float)((ulonglong)*(undefined8 *)(lVar33 + 0xfc) >> 0x20) *
                              (float)((ulonglong)*(undefined8 *)(lVar33 + 0x30) >> 0x20),
                              fVar103 - (float)*(undefined8 *)(lVar33 + 0xfc) *
                                        (float)*(undefined8 *)(lVar33 + 0x30));
          FUN_26cf1d730(lVar33,&local_f8,0);
          goto LAB_26cf468c2;
        }
LAB_26cf4825c:
        if ((uint)local_208 != 0) goto LAB_26cf468ac;
        if (param_3 == 0) goto LAB_26cf4827e;
LAB_26cf4688b:
        if (('\0' < cVar18) && (bVar61 != true)) goto LAB_26cf468ac;
      }
      else {
        *(undefined4 *)(lVar33 + 0xe4) = 0xffffffff;
        if (param_3 != 0) {
          if (uVar41 != 0) goto LAB_26cf48ed1;
          if (bVar61 == false) goto LAB_26cf48ea9;
LAB_26cf48206:
          fVar103 = *(float *)(lVar33 + 0xf4);
          if (fVar103 != DAT_26d08c408) goto LAB_26cf4824f;
          bVar43 = 0;
          if ((uint)local_208 != 0) goto LAB_26cf468ac;
          goto LAB_26cf468c2;
        }
LAB_26cf487db:
        fVar103 = *(float *)(lVar33 + 0xf4);
        if (fVar103 != DAT_26d08c408) goto LAB_26cf487ee;
LAB_26cf487fb:
        if ((uint)local_208 != 0) goto LAB_26cf468ac;
      }
LAB_26cf4827e:
      bVar43 = bVar61 ^ 1;
      if (((uVar40 != 0) && (bVar61 == false)) && (!bVar62)) {
LAB_26cf482a5:
        uVar32 = FUN_26cf3f500(lVar33);
        *(undefined8 *)(lVar33 + 0x28) = uVar32;
      }
    }
    else {
      *(ulonglong *)(lVar33 + 0x30) = CONCAT44(*(undefined4 *)(lVar33 + 0x3c),fVar103);
      if ((((bVar37 == false) || (*(undefined4 *)(lVar33 + 0xe4) = 0xffffffff, param_3 == 0)) ||
          (uVar41 != 0)) || (bVar61 != false)) {
LAB_26cf48f00:
        iVar23 = *(int *)(lVar28 + 0x1b0);
        *(short *)(lVar33 + 0xde) = (short)iVar23;
        if (iVar23 == *(int *)(lVar28 + 0x1b4)) {
          if (iVar23 == 0) {
            iVar44 = 8;
          }
          else {
            iVar47 = iVar23 / 2 + iVar23;
            iVar44 = iVar23 + 1;
            if (iVar23 + 1 <= iVar47) {
              iVar44 = iVar47;
            }
            if (iVar44 <= iVar23) goto LAB_26cf48f1b;
          }
          pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar44 << 3,DAT_26d15c2f0);
          if (*(void **)(lVar28 + 0x1b8) != (void *)0x0) {
            memcpy(pvVar29,*(void **)(lVar28 + 0x1b8),(longlong)*(int *)(lVar28 + 0x1b0) << 3);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar28 + 0x1b8),DAT_26d15c2f0);
          }
          *(void **)(lVar28 + 0x1b8) = pvVar29;
          iVar23 = *(int *)(lVar28 + 0x1b0);
          *(int *)(lVar28 + 0x1b4) = iVar44;
        }
        else {
LAB_26cf48f1b:
          pvVar29 = *(void **)(lVar28 + 0x1b8);
        }
        *(longlong *)((longlong)pvVar29 + (longlong)iVar23 * 8) = lVar33;
        *(int *)(lVar28 + 0x1b0) = *(int *)(lVar28 + 0x1b0) + 1;
        fVar103 = *(float *)(lVar33 + 0xf4);
        if (param_3 != 0) {
          if ((fVar103 != DAT_26d08c408) && (*(char *)(lVar33 + 0xec) == '\0')) goto LAB_26cf49270;
          goto LAB_26cf46883;
        }
        if ((bVar61 != false) || (bVar62)) {
          if (fVar103 != DAT_26d08c408) goto LAB_26cf487ee;
          if ((uint)local_208 != 0) goto LAB_26cf468ac;
          goto LAB_26cf468b8;
        }
        bVar13 = fVar103 != DAT_26d08c408;
        *(undefined8 *)(lVar33 + 0x28) = *(undefined8 *)(lVar28 + 0x118);
        if (bVar13) {
LAB_26cf487ee:
          if (*(char *)(lVar33 + 0xec) == '\0') goto LAB_26cf49270;
          goto LAB_26cf487fb;
        }
        if ((uint)local_208 != 0) goto LAB_26cf468ac;
        bVar43 = 1;
        if (uVar40 == 0) goto LAB_26cf468c2;
        goto LAB_26cf482a5;
      }
LAB_26cf48ea9:
      *(undefined8 *)(lVar33 + 0x28) =
           *(undefined8 *)
            (((longlong)*(int *)(lVar17 + 0x1fa0) + -1) * 0x38 + *(longlong *)(lVar17 + 0x1fa8) +
            0x24);
      if ((int)local_228 != 0) goto LAB_26cf48f00;
LAB_26cf48ed1:
      fVar103 = *(float *)(lVar33 + 0xf4);
      if (fVar103 != DAT_26d08c408) goto LAB_26cf4824f;
LAB_26cf46883:
      if ((uint)local_208 == 0) goto LAB_26cf4688b;
LAB_26cf468ac:
      uVar32 = FUN_26cf3f500(lVar33);
      *(undefined8 *)(lVar33 + 0x28) = uVar32;
LAB_26cf468b8:
      bVar43 = bVar61 ^ 1;
    }
LAB_26cf468c2:
    uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
    uVar112 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
    fVar103 = *(float *)(lVar56 + 8);
    fVar107 = *(float *)(lVar56 + 0xc);
    uVar32 = *(undefined8 *)(lVar56 + 8);
    fVar101 = *(float *)(lVar56 + 0x10) + fVar103;
    fVar102 = *(float *)(lVar56 + 0x14) + fVar107;
    uVar67 = -(uint)(*(float *)(lVar17 + 0xd7c) <= *(float *)(lVar17 + 0xd74));
    fVar104 = (float)(~uVar67 & (uint)*(float *)(lVar17 + 0xd7c) |
                     (uint)*(float *)(lVar17 + 0xd74) & uVar67);
    uVar67 = -(uint)(*(float *)(lVar17 + 0xd78) <= *(float *)(lVar17 + 0xd70));
    fVar97 = (float)(~uVar67 & (uint)*(float *)(lVar17 + 0xd78) |
                    (uint)*(float *)(lVar17 + 0xd70) & uVar67);
    fVar99 = (*(float *)(lVar56 + 0x2c) + *(float *)(lVar56 + 0x24)) - fVar104;
    fVar104 = fVar104 + *(float *)(lVar56 + 0x24);
    fVar91 = (*(float *)(lVar56 + 0x28) + *(float *)(lVar56 + 0x20)) - fVar97;
    fVar97 = fVar97 + *(float *)(lVar56 + 0x20);
    uVar27 = *(ulonglong *)(lVar33 + 0x28);
    fVar105 = (float)uVar27;
    fVar24 = (float)(uVar27 >> 0x20);
    if ((bVar43 & ((byte)(local_228 >> 0x18) ^ 1)) == 0) {
      *(ulonglong *)(lVar33 + 0x28) = CONCAT44((float)(int)fVar24,(float)(int)fVar105);
      if ((int)local_228 == 0) goto LAB_26cf4831e;
      fVar24 = *(float *)(lVar17 + 0xc94);
      *(float *)(lVar33 + 0x60) = fVar24;
      bVar61 = false;
      if ((bVar37 == false) || ((uVar53 & 0x1000) != 0)) {
        bVar43 = *(byte *)(*(longlong *)(lVar33 + 0x3b0) + 0xd1) ^ 1;
        if (param_3 == 0) goto LAB_26cf46a06;
        goto LAB_26cf48364;
      }
      if (param_3 != 0) {
        bVar61 = bVar37;
        bVar43 = *(byte *)(*(longlong *)(lVar33 + 0x3b0) + 0xd1) ^ 1;
        goto LAB_26cf48364;
      }
      bVar43 = *(byte *)(*(longlong *)(lVar33 + 0x3b0) + 0xd1) ^ 1;
LAB_26cf46a06:
      local_1ec = (uint)((~*(uint *)(lVar33 + 0x18) & 0xc) == 0);
    }
    else {
      uVar36 = uVar27;
      fVar98 = fVar24;
      if ((0.0 < fVar101 - fVar103) && (0.0 < fVar102 - fVar107)) {
        fVar108 = *(float *)(lVar33 + 0x34);
        if (((*(byte *)(lVar33 + 0xf0) & 1) == 0) && ((*(byte *)(lVar33 + 0x14) & 1) == 0)) {
          fVar108 = *(float *)(lVar33 + 0x68);
        }
        fVar109 = fVar97 - *(float *)(lVar33 + 0x30);
        fVar98 = fVar104 - fVar108;
        if ((fVar104 - fVar108 <= fVar24) && (fVar98 = fVar99, fVar24 <= fVar99)) {
          fVar98 = fVar24;
        }
        if (fVar105 < fVar109) {
          uVar36 = (ulonglong)(uint)fVar109;
        }
        else {
          uVar36 = (ulonglong)(uint)fVar91;
          if (fVar105 <= fVar91) {
            uVar36 = uVar27 & 0xffffffff;
          }
        }
      }
      *(ulonglong *)(lVar33 + 0x28) = CONCAT44((float)(int)fVar98,(float)(int)(float)uVar36);
LAB_26cf4831e:
      if ((uVar53 & 0xc000000) == 0x4000000) {
        fVar24 = *(float *)(lVar17 + 0xc9c);
        *(float *)(lVar33 + 0x60) = fVar24;
        if ((bVar37 != false) && ((uVar53 & 0x1000) == 0)) goto LAB_26cf4a28c;
      }
      else {
        fVar24 = *(float *)(lVar17 + 0xc74);
        *(float *)(lVar33 + 0x60) = fVar24;
        if ((bVar37 != false) && ((uVar53 & 0x1000) == 0)) {
          if (param_3 == 0) {
            bVar61 = bVar37;
            bVar43 = bVar37;
            if (uVar21 != 0) {
              bVar61 = false;
            }
            goto LAB_26cf48364;
          }
LAB_26cf4a28c:
          bVar61 = true;
          bVar43 = 1;
          goto LAB_26cf48364;
        }
      }
      bVar61 = false;
      bVar43 = 1;
LAB_26cf48364:
      local_1ec = *(byte *)(lVar17 + 0x7e) + 1;
    }
    lVar56 = DAT_26d15c080;
    local_128 = (undefined1  [16])0x0;
    fVar105 = *(float *)(lVar17 + 0x11a0) * _DAT_26d08c410;
    fVar91 = DAT_26d08c460 * *(float *)(lVar17 + 0x11a0) + fVar24 + DAT_26d08c480;
    uVar67 = -(uint)(fVar105 < fVar91);
    cVar18 = *(char *)(lVar33 + 0xcf);
    bVar20 = local_1fd;
    if (bVar43 == 0) {
      local_1a4._0_1_ = 0xff;
      uVar38 = 0xff;
LAB_26cf485ae:
      local_1fd = (bool)bVar20;
      fVar24 = *(float *)(lVar33 + 0x74);
      fVar97 = *(float *)(lVar33 + 0x38);
      *(undefined1 *)(lVar33 + 0xd8) = uVar38;
      *(undefined1 *)(lVar33 + 0xd9) = (undefined1)local_1a4;
      fVar104 = *(float *)(lVar33 + 0x7c);
      if (cVar18 != '\0') goto LAB_26cf46ade;
LAB_26cf485f4:
      if (lVar26 == 0) {
        fVar98 = 0.0;
        fVar99 = 0.0;
      }
      else {
        fVar98 = *(float *)(lVar33 + 0x44) + *(float *)(lVar33 + 0x5c) + *(float *)(lVar33 + 0x5c);
        fVar99 = *(float *)(lVar33 + 0x58) + *(float *)(lVar33 + 0x58) + *(float *)(lVar33 + 0x40);
      }
      fVar108 = fVar97;
      if ((byte)local_1f8 == 0) {
        fVar108 = (*(float *)(lVar33 + 0x230) - *(float *)(lVar33 + 0x228)) + fVar70;
      }
      if (local_1fd == false) {
        fVar106 = (*(float *)(lVar33 + 0x234) - *(float *)(lVar33 + 0x22c)) + fVar106;
      }
      else {
        fVar106 = *(float *)(lVar33 + 0x3c) - (fVar104 + fVar24);
      }
      cVar18 = *(char *)(lVar33 + 200);
      if (((uVar53 & 0x4000) != 0) || ((fVar106 < fVar98 && ((uVar53 & 8) == 0)))) {
        *(undefined1 *)(lVar33 + 0xc9) = 1;
        if ((uVar53 & 0x8000) == 0) {
          fVar108 = fVar108 - *(float *)(lVar17 + 0xcdc);
          bVar13 = true;
          goto LAB_26cf486b1;
        }
        bVar13 = true;
LAB_26cf48782:
        bVar55 = true;
      }
      else {
        *(undefined1 *)(lVar33 + 0xc9) = 0;
        bVar13 = false;
        if ((uVar53 & 0x8000) != 0) goto LAB_26cf48782;
LAB_26cf486b1:
        bVar55 = (uVar53 & 0x808) == 0x800 && fVar108 < fVar99;
      }
      *(bool *)(lVar33 + 200) = bVar55;
      bVar20 = *(char *)(lVar33 + 0xcb) * '\x02';
      if (bVar55 == (bool)cVar18) {
        *(byte *)(lVar33 + 0xcb) = bVar20;
        if (bVar20 != 0) goto LAB_26cf486f1;
LAB_26cf48713:
        *(undefined1 *)(lVar33 + 0xca) = 0;
        if (bVar55 != false) goto LAB_26cf48fae;
        bVar20 = *(byte *)(lVar33 + 0xc9);
        fVar99 = 0.0;
LAB_26cf4872e:
        fVar106 = 0.0;
        if (bVar20 != 0) {
          fVar106 = *(float *)(lVar17 + 0xcdc);
        }
      }
      else {
        bVar20 = bVar20 | 1;
        *(byte *)(lVar33 + 0xcb) = bVar20;
LAB_26cf486f1:
        uVar66 = 0;
        do {
          uVar66 = uVar66 + 1;
          bVar20 = bVar20 & bVar20 - 1;
        } while (bVar20 != 0);
        if (uVar66 < 4) goto LAB_26cf48713;
        *(undefined1 *)(lVar33 + 200) = 1;
        *(undefined1 *)(lVar33 + 0xca) = 1;
LAB_26cf48fae:
        fVar99 = *(float *)(lVar17 + 0xcdc);
        if (bVar13) {
          bVar20 = *(byte *)(lVar33 + 0xc9);
          goto LAB_26cf4872e;
        }
        if (fVar106 - fVar99 < fVar98) {
          bVar20 = (byte)((uVar53 & 8) >> 3) ^ 1;
          *(byte *)(lVar33 + 0xc9) = bVar20;
          goto LAB_26cf4872e;
        }
        *(undefined1 *)(lVar33 + 0xc9) = 0;
        fVar106 = 0.0;
      }
      fVar70 = fVar106 + *(float *)(lVar33 + 0x78);
      fVar104 = fVar99 + fVar104;
      *(ulonglong *)(lVar33 + 0xc0) = CONCAT44(fVar99,fVar106);
      *(ulonglong *)(lVar33 + 0x78) = CONCAT44(fVar104,fVar70);
    }
    else {
      if (cVar18 == '\0') {
        uVar66 = *(uint *)(lVar33 + 0x14);
        uVar60 = uVar66 & 2;
        if ((((((uVar66 & 2) == 0) && (*(char *)(lVar33 + 0xe8) < '\x01')) &&
             (*(char *)(lVar33 + 0xe9) < '\x01')) &&
            (((uVar66 & 0x40) == 0 || ((*(byte *)(lVar33 + 0x18) & 0xc) != 0)))) &&
           (bVar4 = *(byte *)(lVar33 + 0xcd), bVar4 != 0)) {
          if (local_1ec == 0) {
            if ((*(byte *)(lVar33 + 0xf0) & 1) == 0) {
              if ((uVar66 & 1) == 0) {
                fVar104 = fVar104 - *(float *)(lVar33 + 0x68);
                fVar24 = 0.0;
                local_148 = 0x7f7fffff7f7fffff;
                *(undefined4 *)(lVar33 + 0x170) = 1;
                FUN_26cf4bb80("#RESIZE");
                local_1c0 = 0x7f7fffff7f7fffff;
                local_188 = 0;
                goto LAB_26cf499d9;
              }
              local_148 = 0x7f7fffff7f7fffff;
              *(undefined4 *)(lVar33 + 0x170) = 1;
              FUN_26cf4bb80("#RESIZE");
            }
            else {
              local_148 = 0x7f7fffff7f7fffff;
              *(undefined4 *)(lVar33 + 0x170) = 1;
              FUN_26cf4bb80("#RESIZE");
            }
            fVar24 = 0.0;
            local_1c0 = 0x7f7fffff7f7fffff;
            local_188 = 0;
          }
          else {
            fVar99 = *(float *)(DAT_26d15c080 + 0x11a0) * _DAT_26d08c414;
            fVar24 = DAT_26d08c460 * *(float *)(DAT_26d15c080 + 0x11a0) + fVar24 + DAT_26d08c480;
            uVar68 = -(uint)(fVar99 < fVar24);
            fVar24 = (float)(int)((float)(int)(float)(~uVar68 & (uint)fVar99 | (uint)fVar24 & uVar68
                                                     ) * _DAT_26d08c418);
            if (((*(byte *)(lVar33 + 0xf0) & 1) == 0) && ((uVar66 & 1) == 0)) {
              fVar99 = *(float *)(DAT_26d15c080 + 0x147c);
              fVar104 = fVar104 - *(float *)(lVar33 + 0x68);
              local_148 = 0x7f7fffff7f7fffff;
              *(undefined4 *)(lVar33 + 0x170) = 1;
              FUN_26cf4bb80("#RESIZE");
            }
            else {
              fVar99 = *(float *)(DAT_26d15c080 + 0x147c);
              local_148 = 0x7f7fffff7f7fffff;
              *(undefined4 *)(lVar33 + 0x170) = 1;
              FUN_26cf4bb80("#RESIZE");
            }
            local_1c0 = 0x7f7fffff7f7fffff;
            local_188 = 0;
            pfVar52 = (float *)&DAT_26d090aa0;
            uVar27 = 0;
            do {
              uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
              fVar98 = *(float *)(lVar33 + 0x28);
              fVar108 = *(float *)(lVar33 + 0x2c);
              local_118 = local_118 & 0xffffffffffffff00;
              local_108 = local_108 & 0xffffffffffffff00;
              fVar109 = pfVar52[2] * fVar24 +
                        ((*(float *)(lVar33 + 0x30) + fVar98) - fVar98) * *pfVar52 + fVar98;
              fVar100 = pfVar52[3] * fVar24 +
                        ((*(float *)(lVar33 + 0x34) + fVar108) - fVar108) * pfVar52[1] + fVar108;
              fVar71 = (((*(float *)(lVar33 + 0x30) + fVar98) - fVar98) * *pfVar52 + fVar98) -
                       pfVar52[2] * fVar99;
              fVar108 = (((*(float *)(lVar33 + 0x34) + fVar108) - fVar108) * pfVar52[1] + fVar108) -
                        pfVar52[3] * fVar99;
              fVar98 = fVar71;
              if (fVar109 < fVar71) {
                fVar98 = fVar109;
                fVar109 = fVar71;
              }
              fVar71 = fVar108;
              if (fVar100 < fVar108) {
                fVar71 = fVar100;
                fVar100 = fVar108;
              }
              uStack_f0 = CONCAT44(fVar100,fVar109);
              local_f8 = CONCAT44(fVar71,fVar98);
              uVar66 = ~*(uint *)(*(longlong *)(lVar33 + 0x110) + -4 +
                                 (longlong)*(int *)(lVar33 + 0x108) * 4);
              uVar66 = uVar66 >> 8 ^
                       *(uint *)(&DAT_26d090b00 + (ulonglong)(uVar66 & 0xff ^ (uint)uVar27) * 4);
              uVar66 = uVar66 >> 8 ^
                       *(uint *)(&DAT_26d090b00 +
                                (ulonglong)(byte)((byte)uVar66 ^ (byte)(uVar27 >> 8)) * 4);
              uVar66 = uVar66 >> 8 ^
                       *(uint *)(&DAT_26d090b00 +
                                (ulonglong)(((uint)(uVar27 >> 0x10) & 0xffff ^ uVar66) & 0xff) * 4);
              uVar66 = ~(uVar66 >> 8 ^
                        *(uint *)(&DAT_26d090b00 +
                                 (ulonglong)((uVar66 ^ (uint)uVar27 >> 0x18) & 0xff) * 4));
              FUN_26cf4cec0(&local_f8,uVar66,0,2);
              in_stack_fffffffffffffda8 = (undefined8 *)CONCAT44(uVar22,0x40800);
              FUN_26cf21dc0(&local_f8,uVar66,&local_118,&local_108,in_stack_fffffffffffffda8);
              if ((char)local_118 == '\0') {
                if ((char)local_108 != '\0') {
                  if (uVar27 == 0) {
                    *(undefined4 *)(DAT_26d15c080 + 0x2470) = 6;
                  }
                  else {
                    *(undefined4 *)(DAT_26d15c080 + 0x2470) = 5;
                  }
LAB_26cf4a6c2:
                  if (*(char *)(lVar56 + 0xb35) == '\0') {
                    local_168 = local_1c0;
                    in_stack_fffffffffffffda8 = &local_168;
                    in_stack_fffffffffffffdb0 = &local_148;
                    FUN_26ce9aa40(lVar33);
                    local_1c0 = local_168;
                    uVar42 = 0x21;
                  }
                  else {
                    uVar36 = FUN_26ce91d30(lVar33,lVar30,0xffffffff);
                    local_148 = FUN_26ce96940(lVar33,uVar36 & 0xffffffff,uVar36 >> 0x20);
                    FUN_26cf139d0(0,0);
                    uVar42 = 0x21;
                    local_188 = 3;
                  }
                  goto LAB_26cf4a685;
                }
                if (uVar27 != 0) break;
                if ((*(byte *)(lVar33 + 0x17) & 1) == 0) {
                  uVar42 = 0x1f;
                  goto LAB_26cf4a685;
                }
              }
              else {
                if (uVar27 == 0) {
                  *(undefined4 *)(DAT_26d15c080 + 0x2470) = 6;
                }
                else {
                  *(undefined4 *)(DAT_26d15c080 + 0x2470) = 5;
                }
                if ((char)local_108 != '\0') goto LAB_26cf4a6c2;
                uVar42 = 0x20;
LAB_26cf4a685:
                uVar22 = FUN_26cf0c540(uVar42);
                *(undefined4 *)(local_128 + uVar27 * 4) = uVar22;
              }
              uVar27 = uVar27 + 1;
              pfVar52 = pfVar52 + 6;
            } while (uVar27 != local_1ec);
          }
LAB_26cf499d9:
          local_220 = &local_148;
          local_1b8 = *(uint *)(lVar33 + 0x14) & 0x1000000;
          if ((*(uint *)(lVar33 + 0x14) & 0x1000000) == 0) {
            uVar66 = 0xf;
            if (*(char *)(lVar56 + 0x7e) == '\0') {
              uVar66 = local_1b8;
            }
          }
          else {
            uVar66 = (int)*(uint *)(lVar33 + 0x18) >> 1 & 2U | *(uint *)(lVar33 + 0x18) & 8;
          }
          uVar68 = 0xffffffff;
          local_1a4 = 0xffffffff;
          puVar54 = &DAT_26d090f00;
LAB_26cf49a51:
          uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
          uVar112 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
          uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20);
          uVar46 = uVar60;
joined_r0x00026cf49a5c:
          uVar69 = uVar68;
          if ((uVar66 >> uVar46 & 1) != 0) {
            local_158 = local_158 & 0xffffffffffffff00;
            uVar113 = *(undefined4 *)(lVar56 + 0x147c);
            in_stack_fffffffffffffdb0 = (undefined8 *)CONCAT44(uVar25,uVar60);
            puVar57 = &DAT_26d090b00;
            in_stack_fffffffffffffdb8 = CONCAT44(uVar112,fVar24);
            local_150 = local_150 & 0xffffffffffffff00;
            FUN_26ce912d0(&local_f8);
            uVar46 = uVar60 + 4;
            uVar45 = ~*(uint *)(*(longlong *)(lVar33 + 0x110) + -4 +
                               (longlong)*(int *)(lVar33 + 0x108) * 4);
            uVar45 = uVar45 >> 8 ^ *(uint *)(puVar57 + (ulonglong)(uVar45 & 0xff ^ uVar46) * 4);
            uVar45 = uVar45 >> 8 ^
                     *(uint *)(puVar57 + (ulonglong)(byte)((byte)uVar45 ^ (byte)(uVar46 >> 8)) * 4);
            uVar45 = uVar45 >> 8 ^
                     *(uint *)(puVar57 + (ulonglong)((uVar46 >> 0x10 ^ uVar45) & 0xff) * 4);
            uVar46 = ~(uVar45 >> 8 ^
                      *(uint *)(puVar57 + (ulonglong)((uVar45 ^ uVar46 >> 0x18) & 0xff) * 4));
            FUN_26cf4cec0(&local_f8,uVar46,0);
            in_stack_fffffffffffffda8 = (undefined8 *)CONCAT44(uVar22,0x40800);
            FUN_26cf21dc0(&local_f8,uVar46,&local_158,&local_150,in_stack_fffffffffffffda8,
                          in_stack_fffffffffffffdb0,in_stack_fffffffffffffdb8,uVar113);
            if ((char)local_158 == '\0') {
              if ((byte)local_150 != 0) {
                if (uVar60 == 2) {
                  *(undefined4 *)(DAT_26d15c080 + 0x2470) = 3;
                  bVar65 = 0;
                }
                else {
LAB_26cf4b4a4:
                  *(undefined4 *)(DAT_26d15c080 + 0x2470) = 4;
                  bVar65 = 0;
                }
LAB_26cf4ac07:
                if (*(char *)(lVar56 + 0xb35) == '\0') {
                  bVar64 = uVar60 == 2;
LAB_26cf49bdb:
                  lVar34 = *(longlong *)(lVar56 + 0x14b0);
                  if ((lVar34 == 0) ||
                     (lVar50 = lVar33, *(int *)(lVar56 + 0x14c4) != *(int *)(lVar56 + 4))) {
LAB_26cf49bf6:
                    if (*(char *)(lVar56 + 0x1508) != '\0') goto LAB_26cf49bff;
                  }
                  else {
                    do {
                      lVar49 = lVar50;
                      lVar50 = *(longlong *)(lVar49 + 0x3c0);
                    } while (*(longlong *)(lVar49 + 0x3c0) != lVar49);
                    lVar50 = lVar33;
                    if (lVar34 != lVar49) {
                      do {
                        if (lVar34 == lVar50) goto LAB_26cf49bff;
                      } while ((lVar49 != lVar50) &&
                              (plVar35 = (longlong *)(lVar50 + 0x3b0), lVar50 = *plVar35,
                              *plVar35 != 0));
                      goto LAB_26cf49bf6;
                    }
LAB_26cf49bff:
                    *(undefined1 *)(lVar56 + 0x261c) = 0;
                    *(longlong *)(lVar56 + 0x260c) = local_f8;
                    *(longlong *)(lVar56 + 0x2614) = uStack_f0;
                  }
                  if (((*(byte *)(lVar33 + 0x17) & 1) == 0) ||
                     (*(longlong *)(lVar56 + 0x260c) == local_f8 &&
                      *(longlong *)(lVar56 + 0x2614) == uStack_f0)) {
                    bVar63 = *(byte *)(lVar56 + 0x261c);
                  }
                  else {
                    *(undefined1 *)(lVar56 + 0x261c) = 1;
                    bVar63 = bVar4;
                  }
                  uVar36 = (ulonglong)bVar64;
                  pfVar52 = (float *)((longlong)&local_108 + uVar36 * 4);
                  fVar99 = (float)*(undefined8 *)(puVar54 + 8);
                  fVar98 = (float)((ulonglong)*(undefined8 *)(puVar54 + 8) >> 0x20);
                  fVar108 = (float)*(undefined8 *)(puVar54 + 0x10);
                  fVar109 = (float)((ulonglong)*(undefined8 *)(puVar54 + 0x10) >> 0x20);
                  uVar46 = -(uint)(fVar99 < fVar108);
                  uVar69 = -(uint)(fVar98 < fVar109);
                  uVar27 = CONCAT44(~uVar69 & (uint)fVar109,~uVar46 & (uint)fVar108) |
                           CONCAT44((uint)fVar98 & uVar69,(uint)fVar99 & uVar46);
                  local_138 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar33 + 0x30) >> 0x20) *
                                       (float)(uVar27 >> 0x20) +
                                       (float)((ulonglong)*(undefined8 *)(lVar33 + 0x28) >> 0x20),
                                       (float)*(undefined8 *)(lVar33 + 0x30) * (float)uVar27 +
                                       (float)*(undefined8 *)(lVar33 + 0x28));
                  fVar98 = (*(float *)(lVar56 + 0x100 + uVar36 * 4) -
                           *(float *)(lVar56 + 0x1514 + uVar36 * 4)) + *(float *)(lVar56 + 0x147c);
                  fVar99 = fVar98;
                  if (bVar63 != 0) {
                    fVar108 = *(float *)(lVar56 + 0xec + uVar36 * 4);
                    fVar99 = *(float *)((longlong)&local_138 + uVar36 * 4) + fVar108;
                    if (fVar108 != 0.0) {
                      bVar63 = 0.0 < fVar108 == fVar98 < fVar99;
                    }
                  }
                  local_108 = *(ulonglong *)(lVar33 + 0x28);
                  *pfVar52 = fVar99;
                  if (bVar63 == 0) {
                    in_stack_fffffffffffffda8 = &local_168;
                    in_stack_fffffffffffffdb0 = local_220;
                    local_168 = local_1c0;
                    local_118 = uVar27;
                    FUN_26ce9aa40(lVar33,in_stack_fffffffffffffda8,pfVar52,&local_118,
                                  in_stack_fffffffffffffda8,local_220);
                    local_1c0 = local_168;
                  }
                  local_1a4 = uVar60;
                  uVar69 = uVar68;
                  if (bVar65 != 0) {
                    uVar69 = uVar60;
                  }
                }
                else {
                  if ((uVar60 & 0xfffffffd) == 1) goto LAB_26cf4b760;
LAB_26cf4ac23:
                  FUN_26cf139d0(0,0);
                  local_1a4 = uVar60;
                  uVar69 = uVar68;
                  if (bVar65 != 0) {
                    uVar69 = uVar60;
                  }
                }
              }
            }
            else if (DAT_26d08c430 < *(float *)(lVar56 + 0x14f0)) {
              if (uVar60 == 2) {
                *(undefined4 *)(DAT_26d15c080 + 0x2470) = 3;
              }
              else {
                *(undefined4 *)(DAT_26d15c080 + 0x2470) = 4;
              }
              bVar65 = (byte)local_150;
              uVar69 = uVar60;
              if ((byte)local_150 != 0) goto LAB_26cf4ac07;
            }
            else if ((byte)local_150 != 0) {
              if (uVar60 != 2) goto LAB_26cf4b4a4;
              *(undefined4 *)(DAT_26d15c080 + 0x2470) = 3;
              if (*(char *)(lVar56 + 0xb35) == '\0') {
                bVar65 = 0;
                bVar64 = (byte)local_150;
                goto LAB_26cf49bdb;
              }
              bVar65 = 0;
              goto LAB_26cf4ac23;
            }
          }
          uVar38 = (undefined1)uVar69;
          uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
          uVar112 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
          uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffdb0 >> 0x20);
          uVar60 = uVar60 + 1;
          if (uVar60 != 3) {
            puVar54 = puVar54 + 0x1c;
            uVar46 = uVar60 & 0x1f;
            uVar68 = uVar69;
            goto joined_r0x00026cf49a5c;
          }
          local_1cc = (float)local_1c0;
          if (uVar66 >> 3 == 0) goto LAB_26cf4a8d8;
          uVar113 = *(undefined4 *)(lVar56 + 0x147c);
          uVar110 = CONCAT44(uVar25,3);
          puVar59 = &local_f8;
          uVar111 = CONCAT44(uVar112,fVar24);
          local_158 = local_158 & 0xffffffffffffff00;
          local_150 = local_150 & 0xffffffffffffff00;
          FUN_26ce912d0(puVar59);
          uVar66 = ~*(uint *)(*(longlong *)(lVar33 + 0x110) + -4 +
                             (longlong)*(int *)(lVar33 + 0x108) * 4);
          uVar66 = uVar66 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)(uVar66 & 0xff ^ 7) * 4);
          uVar66 = uVar66 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)(uVar66 & 0xff) * 4);
          uVar66 = uVar66 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)(uVar66 & 0xff) * 4);
          uVar66 = ~(uVar66 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)(uVar66 & 0xff) * 4));
          FUN_26cf4cec0(puVar59,uVar66);
          uVar42 = CONCAT44(uVar22,0x40800);
          FUN_26cf21dc0(puVar59,uVar66,&local_158,&local_150,uVar42,uVar110,uVar111,uVar113);
          uVar22 = (undefined4)((ulonglong)uVar42 >> 0x20);
          uVar112 = (undefined4)((ulonglong)uVar111 >> 0x20);
          cVar18 = (byte)local_150;
          if ((char)local_158 == '\0') {
            if ((byte)local_150 == '\0') goto LAB_26cf4a8d8;
            *(undefined4 *)(DAT_26d15c080 + 0x2470) = 3;
            local_1e0 = '\0';
          }
          else if (DAT_26d08c430 < *(float *)(lVar56 + 0x14f0)) {
            *(undefined4 *)(DAT_26d15c080 + 0x2470) = 3;
            local_1e0 = (byte)local_150;
            if ((byte)local_150 == '\0') {
              uVar38 = 3;
              goto LAB_26cf4a8d8;
            }
          }
          else {
            if ((byte)local_150 == '\0') goto LAB_26cf4a8d8;
            local_1e0 = '\0';
            *(undefined4 *)(DAT_26d15c080 + 0x2470) = 3;
          }
          if (*(char *)(lVar56 + 0xb35) != '\0') {
            uVar27 = FUN_26ce91d30(lVar33,lVar30,2);
            FUN_26ce96940(lVar33,uVar27 & 0xffffffff,uVar27 >> 0x20);
            local_188 = local_188 | 2;
            local_148 = CONCAT44(extraout_var_01,(float)local_148);
            FUN_26cf139d0(0,0);
            goto LAB_26cf4a8d8;
          }
          lVar30 = *(longlong *)(lVar56 + 0x14b0);
          if ((lVar30 == 0) || (lVar34 = lVar33, *(int *)(lVar56 + 4) != *(int *)(lVar56 + 0x14c4)))
          goto LAB_26cf4b53c;
          do {
            lVar50 = lVar34;
            lVar34 = *(longlong *)(lVar50 + 0x3c0);
          } while (*(longlong *)(lVar50 + 0x3c0) != lVar50);
          lVar34 = lVar33;
          if (lVar50 == lVar30) {
LAB_26cf4b546:
            *(undefined1 *)(lVar56 + 0x261c) = 0;
            *(longlong *)(lVar56 + 0x260c) = local_f8;
            *(longlong *)(lVar56 + 0x2614) = uStack_f0;
          }
          else {
            do {
              if (lVar34 == lVar30) goto LAB_26cf4b546;
            } while ((lVar34 != lVar50) &&
                    (plVar35 = (longlong *)(lVar34 + 0x3b0), lVar34 = *plVar35, *plVar35 != 0));
LAB_26cf4b53c:
            if (*(char *)(lVar56 + 0x1508) != '\0') goto LAB_26cf4b546;
          }
          if (((*(byte *)(lVar33 + 0x17) & 1) == 0) ||
             (iVar23 = memcmp((void *)(lVar56 + 0x260c),puVar59,0x10), iVar23 == 0)) {
            bVar65 = *(byte *)(lVar56 + 0x261c);
          }
          else {
            *(undefined1 *)(lVar56 + 0x261c) = 1;
            bVar65 = bVar4;
          }
          fVar99 = (*(float *)(lVar56 + 0x104) - *(float *)(lVar56 + 0x1518)) +
                   *(float *)(lVar56 + 0x147c);
          fVar24 = fVar99;
          if (bVar65 != 0) {
            fVar98 = *(float *)(lVar56 + 0xf0);
            fVar24 = *(float *)(lVar33 + 0x2c) + *(float *)(lVar33 + 0x34) + fVar98;
            if (fVar98 != 0.0) {
              bVar65 = fVar99 < fVar24 == 0.0 < fVar98;
            }
          }
          local_108 = CONCAT44(fVar24,(int)*(undefined8 *)(lVar33 + 0x28));
          if (bVar65 == 0) {
            local_118 = 0x3f80000000000000;
            local_168 = local_1c0;
            uVar22 = (undefined4)((ulonglong)&local_168 >> 0x20);
            FUN_26ce9aa40(lVar33);
            local_1cc = (float)local_168;
            local_1c0._4_4_ = local_168._4_4_;
          }
          if (local_1e0 == '\0') {
            local_1a4 = 3;
          }
          else {
            uVar38 = 3;
            if (cVar18 != '\0') {
              local_1a4 = 3;
            }
          }
LAB_26cf4a8d8:
          FUN_26cf4bb20();
          *(undefined4 *)(lVar33 + 0x170) = 0;
          lVar30 = DAT_26d15c080;
          if ((*(longlong *)(lVar56 + 0x21c0) != 0) &&
             (*(longlong *)(*(longlong *)(lVar56 + 0x21c0) + 0x3c0) == lVar33)) {
            if (*(int *)(lVar56 + 0x2028) == 2) {
              if (*(char *)(lVar56 + 0x11d) != '\0') {
                fVar24 = *(float *)(DAT_26d15c080 + 0x150) -
                         (float)*(undefined8 *)(DAT_26d15c080 + 0x140);
                fVar99 = *(float *)(DAT_26d15c080 + 0x170) -
                         (float)*(undefined8 *)(DAT_26d15c080 + 0x160);
                goto LAB_26cf4b1c3;
              }
            }
            else if (*(int *)(lVar56 + 0x2028) == 3) {
              fVar24 = *(float *)(DAT_26d15c080 + 0x920) -
                       (float)*(undefined8 *)(DAT_26d15c080 + 0x910);
              fVar99 = *(float *)(DAT_26d15c080 + 0x940) -
                       (float)*(undefined8 *)(DAT_26d15c080 + 0x930);
LAB_26cf4b1c3:
              if ((fVar99 != 0.0) || (fVar24 != 0.0)) {
                fVar98 = DAT_26d08c434 * *(float *)(lVar56 + 0x40) *
                         *(float *)(DAT_26d15c080 + 0x1174);
                fVar108 = (float)*(undefined8 *)(lVar56 + 0x21f4) + fVar98 * fVar24;
                fVar99 = (float)((ulonglong)*(undefined8 *)(lVar56 + 0x21f4) >> 0x20) +
                         fVar98 * fVar99;
                *(ulonglong *)(lVar56 + 0x21f4) = CONCAT44(fVar99,fVar108);
                uVar42 = *(undefined8 *)(lVar33 + 0x28);
                uVar110 = *(undefined8 *)(lVar33 + 0x30);
                *(undefined1 *)(lVar56 + 0x21e4) = 0;
                *(undefined1 *)(lVar56 + 0x1fd1) = 1;
                fVar24 = (fVar97 - (float)uVar42) - (float)uVar110;
                fVar104 = (fVar104 - (float)((ulonglong)uVar42 >> 0x20)) -
                          (float)((ulonglong)uVar110 >> 0x20);
                uVar66 = -(uint)(fVar24 <= fVar108);
                uVar60 = -(uint)(fVar104 <= fVar99);
                uVar27 = CONCAT44(~uVar60 & (uint)fVar104,~uVar66 & (uint)fVar24) |
                         CONCAT44((uint)fVar99 & uVar60,(uint)fVar108 & uVar66);
                *(ulonglong *)(lVar56 + 0x21f4) = uVar27;
                fVar24 = (float)(int)(float)uVar27;
                fVar104 = (float)(int)(float)(uVar27 >> 0x20);
                local_f8 = *(longlong *)(lVar30 + 4000);
                uStack_f0._0_4_ = (undefined4)*(undefined8 *)(lVar30 + 0xfa8);
                uStack_f0 = CONCAT44(*(float *)(lVar30 + 0xc64) * *(float *)(lVar30 + 0xfac),
                                     (undefined4)uStack_f0);
                uVar25 = FUN_26cf3d0b0(&local_f8);
                local_128._0_4_ = uVar25;
                if ((fVar24 != 0.0) || (fVar104 != 0.0)) {
                  local_148 = FUN_26ce96940(lVar33,*(float *)(lVar33 + 0x38) + fVar24,
                                            fVar104 + *(float *)(lVar33 + 0x3c));
                  *(ulonglong *)(lVar56 + 0x21f4) =
                       CONCAT44((float)((ulonglong)*(undefined8 *)(lVar56 + 0x21f4) >> 0x20) -
                                fVar104,(float)*(undefined8 *)(lVar56 + 0x21f4) - fVar24);
                }
              }
            }
          }
          fVar24 = *(float *)(lVar33 + 0x28);
          fVar104 = *(float *)(lVar33 + 0x2c);
          fVar97 = *(float *)(lVar33 + 0x38);
          fVar99 = *(float *)(lVar33 + 0x3c);
          if (((float)local_148 != DAT_26d08c408) &&
             (((float)local_148 != *(float *)(lVar33 + 0x30) || (fVar97 != (float)local_148)))) {
            *(float *)(lVar33 + 0x38) = (float)local_148;
            *(float *)(lVar33 + 0x30) = (float)local_148;
          }
          if ((local_148._4_4_ != DAT_26d08c408) &&
             ((local_148._4_4_ != *(float *)(lVar33 + 0x34) || (fVar99 != local_148._4_4_)))) {
            *(float *)(lVar33 + 0x3c) = local_148._4_4_;
            *(float *)(lVar33 + 0x34) = local_148._4_4_;
          }
          if (local_1cc == DAT_26d08c408) {
            if (local_1c0._4_4_ != DAT_26d08c408) {
              fVar98 = (float)(int)local_1c0._4_4_;
              if (fVar104 != fVar98) goto LAB_26cf4aa35;
              if (!NAN(fVar24)) goto LAB_26cf4acc5;
              goto LAB_26cf4aa3a;
            }
            if (NAN(fVar24)) goto LAB_26cf4aa3a;
LAB_26cf4b124:
            if (NAN(fVar104)) goto LAB_26cf4aa3a;
LAB_26cf4acc5:
            if ((fVar97 != *(float *)(lVar33 + 0x38)) || (fVar99 != *(float *)(lVar33 + 0x3c)))
            goto LAB_26cf4aa3a;
          }
          else {
            if (fVar24 == (float)(int)local_1cc) {
              if (local_1c0._4_4_ == DAT_26d08c408) goto LAB_26cf4b124;
              fVar98 = (float)(int)local_1c0._4_4_;
              if (fVar104 == fVar98) goto LAB_26cf4acc5;
            }
            else {
              bVar13 = local_1c0._4_4_ == DAT_26d08c408;
              *(float *)(lVar33 + 0x28) = (float)(int)local_1cc;
              if ((bVar13) || (fVar98 = (float)(int)local_1c0._4_4_, fVar98 == fVar104))
              goto LAB_26cf4aa3a;
            }
LAB_26cf4aa35:
            *(float *)(lVar33 + 0x2c) = fVar98;
LAB_26cf4aa3a:
            if (((*(byte *)(lVar33 + 0x15) & 1) == 0) && (*(float *)(DAT_26d15c080 + 0x270c) <= 0.0)
               ) {
              *(undefined4 *)(DAT_26d15c080 + 0x270c) = *(undefined4 *)(DAT_26d15c080 + 0x44);
            }
          }
          if (local_1a4 != 0xffffffff) {
            FUN_26ce912d0(lVar56 + 0x260c);
          }
          cVar18 = *(char *)(lVar33 + 0xcf);
          if ((local_188 != 0) && (bVar20 = bVar4, (local_188 & 1) != 0)) {
            bVar20 = local_1fd | local_188 != 1;
            local_1f8._0_1_ = bVar4;
          }
          goto LAB_26cf485ae;
        }
        fVar24 = *(float *)(lVar33 + 0x74);
        fVar97 = *(float *)(lVar33 + 0x38);
        *(undefined2 *)(lVar33 + 0xd8) = 0xffff;
        fVar104 = *(float *)(lVar33 + 0x7c);
        goto LAB_26cf485f4;
      }
      fVar24 = *(float *)(lVar33 + 0x74);
      fVar97 = *(float *)(lVar33 + 0x38);
      *(undefined2 *)(lVar33 + 0xd8) = 0xffff;
      fVar104 = *(float *)(lVar33 + 0x7c);
LAB_26cf46ade:
      fVar70 = *(float *)(lVar33 + 0x78);
    }
    local_208 = local_128;
    local_220 = &local_148;
    if ((((int)local_228 == 0) || (param_3 != 0)) || (uVar21 == 0x3000000)) {
      uStack_130 = CONCAT44(fVar102,fVar101);
      local_138 = uVar32;
    }
    else {
      uVar32 = *(undefined8 *)(lVar28 + 0x268);
      uVar42 = *(undefined8 *)(lVar28 + 0x270);
      local_138._4_4_ = (float)((ulonglong)uVar32 >> 0x20);
      local_138._0_4_ = (float)uVar32;
      uStack_130._4_4_ = (float)((ulonglong)uVar42 >> 0x20);
      uStack_130._0_4_ = (float)uVar42;
      fVar102 = uStack_130._4_4_;
      fVar107 = local_138._4_4_;
      fVar101 = (float)uStack_130;
      fVar103 = (float)local_138;
      local_138 = uVar32;
      uStack_130 = uVar42;
    }
    fVar106 = *(float *)(lVar33 + 0x2c);
    fVar99 = *(float *)(lVar33 + 0x28);
    fVar98 = *(float *)(lVar33 + 0x34) + fVar106;
    fVar108 = *(float *)(lVar33 + 0x30) + fVar99;
    fVar104 = fVar98 - fVar104;
    fVar24 = fVar106 + fVar24;
    local_148 = *(undefined8 *)(lVar33 + 0x28);
    uStack_140 = CONCAT44(fVar106 + *(float *)(lVar33 + 0x68),fVar97 + fVar99);
    fVar99 = fVar99 + *(float *)(lVar33 + 0x70);
    *(undefined8 *)(lVar33 + 0x218) = *(undefined8 *)(lVar33 + 0x28);
    *(ulonglong *)(lVar33 + 0x220) = CONCAT44(fVar98,fVar108);
    uVar21 = -(uint)(fVar103 <= *(float *)(lVar33 + 0x218));
    uVar66 = -(uint)(fVar107 <= *(float *)(lVar33 + 0x21c));
    fVar106 = *(float *)(lVar33 + 0x220);
    if (fVar101 <= *(float *)(lVar33 + 0x220)) {
      fVar106 = fVar101;
    }
    fVar97 = *(float *)(lVar33 + 0x224);
    if (fVar102 <= *(float *)(lVar33 + 0x224)) {
      fVar97 = fVar102;
    }
    *(ulonglong *)(lVar33 + 0x218) =
         CONCAT44(*(uint *)(lVar33 + 0x21c) & uVar66 | ~uVar66 & (uint)fVar107,
                  ~uVar21 & (uint)fVar103 | (uint)*(float *)(lVar33 + 0x218) & uVar21);
    *(ulonglong *)(lVar33 + 0x220) = CONCAT44(fVar97,fVar106);
    fVar108 = fVar108 - fVar70;
    *(ulonglong *)(lVar33 + 0x228) = CONCAT44(fVar24,fVar99);
    *(ulonglong *)(lVar33 + 0x230) = CONCAT44(fVar104,fVar108);
    fVar70 = *(float *)(lVar33 + 100);
    if ((uVar53 & 0x401) != 1) {
      fVar70 = *(float *)(lVar17 + 0xcb0);
    }
    fVar106 = *(float *)(lVar33 + 100) * DAT_26d08c3d8;
    fVar97 = DAT_26d08c3d8 + fVar99 + fVar106;
    fVar98 = (float)(int)fVar97;
    if ((fVar97 < 0.0) && (fVar97 != fVar98)) {
      fVar98 = (float)((int)fVar97 + -1);
    }
    fVar97 = DAT_26d08c3d8 + fVar24 + fVar70 * DAT_26d08c3d8;
    fVar70 = (float)(int)fVar97;
    if ((fVar97 < 0.0) && (fVar97 != fVar70)) {
      fVar70 = (float)((int)fVar97 + -1);
    }
    fVar97 = fVar108 - fVar106;
    fVar109 = (float)(int)fVar97;
    if ((fVar97 < 0.0) && (fVar97 != fVar109)) {
      fVar109 = (float)((int)fVar97 + -1);
    }
    fVar106 = fVar104 - fVar106;
    fVar97 = (float)(int)fVar106;
    if ((fVar106 < 0.0) && (fVar106 != fVar97)) {
      fVar97 = (float)((int)fVar106 + -1);
    }
    fVar106 = fVar107;
    if ((fVar107 <= fVar70) && (fVar106 = fVar102, fVar70 <= fVar102)) {
      fVar106 = fVar70;
    }
    fVar70 = fVar103;
    if ((fVar103 <= fVar98) && (fVar70 = fVar101, fVar98 <= fVar101)) {
      fVar70 = fVar98;
    }
    *(ulonglong *)(lVar33 + 0x238) = CONCAT44(fVar106,fVar70);
    if ((fVar107 <= fVar97) && (fVar107 = fVar102, fVar97 <= fVar102)) {
      fVar107 = fVar97;
    }
    if ((fVar103 <= fVar109) && (fVar103 = fVar101, fVar109 <= fVar101)) {
      fVar103 = fVar109;
    }
    *(ulonglong *)(lVar33 + 0x240) = CONCAT44(fVar107,fVar103);
    fVar70 = (*(float *)(lVar33 + 0x58) + *(float *)(lVar33 + 0x58) + *(float *)(lVar33 + 0x40)) -
             (fVar108 - fVar99);
    *(uint *)(lVar33 + 0xa0) = -(uint)(0.0 < fVar70) & (uint)fVar70;
    fVar70 = (*(float *)(lVar33 + 0x5c) + *(float *)(lVar33 + 0x5c) + *(float *)(lVar33 + 0x44)) -
             (fVar104 - fVar24);
    *(uint *)(lVar33 + 0xa4) = -(uint)(0.0 < fVar70) & (uint)fVar70;
    uVar32 = FUN_26ce9cef0(lVar33);
    *(undefined8 *)(lVar33 + 0xa8) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar33 + 0x98) = uVar32;
    lVar26 = *(longlong *)(lVar17 + 0x1190);
    *(undefined8 *)(lVar33 + 0x80) = 0;
    lVar26 = *(longlong *)(lVar26 + 8);
    local_178 = *(undefined8 *)(lVar26 + 0x28);
    uStack_170 = *(undefined8 *)(lVar26 + 0x30);
    FUN_26cea0f30(*(undefined8 *)(lVar33 + 0x2c8),&local_178);
    FUN_26cf1d130(&local_138,&uStack_130,0);
    bVar13 = false;
    if ((uVar53 & 0x5000000) == 0x1000000 && !bVar62) {
      if ((*(int *)(lVar28 + 0x1b0) < 2) ||
         (lVar26 = *(longlong *)
                    (*(longlong *)(lVar28 + 0x1b8) + (ulonglong)(*(int *)(lVar28 + 0x1b0) - 2) * 8),
         lVar26 == 0)) {
LAB_26cf4a2c0:
        bVar55 = false;
      }
      else {
        if ((*(float *)(lVar26 + 0x34) + *(float *)(lVar26 + 0x2c) <= *(float *)(lVar33 + 0x2c)) ||
           (*(float *)(lVar33 + 0x2c) + *(float *)(lVar33 + 0x34) <= *(float *)(lVar26 + 0x2c)))
        goto LAB_26cf4a2c0;
        if (*(float *)(lVar26 + 0x30) + *(float *)(lVar26 + 0x28) <= *(float *)(lVar33 + 0x28))
        goto LAB_26cf4a2c0;
        bVar55 = *(float *)(lVar26 + 0x28) < *(float *)(lVar33 + 0x28) + *(float *)(lVar33 + 0x30);
      }
      bVar13 = false;
      if (*(int *)(*(longlong *)(*(int **)(lVar33 + 0x2c8) + 2) +
                   ((longlong)**(int **)(lVar33 + 0x2c8) * 9 + -9) * 8 + 0x28) == 0) {
        bVar13 = (bool)(*(int *)(*(longlong *)(lVar28 + 0x2c8) + 0x20) != 0 & (bVar55 ^ 1U));
        if (bVar13) {
          *(longlong *)(lVar33 + 0x2c8) = *(longlong *)(lVar28 + 0x2c8);
        }
      }
    }
    lVar26 = *(longlong *)(lVar17 + 0x21c0);
    bVar55 = bVar61;
    if (lVar26 == 0) {
      if ((bVar61 == false) && (lVar26 = *(longlong *)(lVar17 + 0x1fd8), lVar26 != 0))
      goto LAB_26cf46eaa;
    }
    else if (bVar61 == false) {
LAB_26cf46eaa:
      bVar55 = *(longlong *)(lVar33 + 0x3d0) == *(longlong *)(lVar26 + 0x3d0);
    }
    FUN_26cf5a0f0(lVar33,local_220,bVar55,bVar43,CONCAT44(uVar22,local_1ec),local_208,
                  CONCAT44(uVar112,(float)(int)(float)(~uVar67 & (uint)fVar105 |
                                                      (uint)fVar91 & uVar67)));
    if (bVar13) {
      *(longlong *)(lVar33 + 0x2c8) = lVar33 + 0x2d0;
    }
    fVar70 = *(float *)(lVar33 + 0x50);
    fVar103 = *(float *)(lVar33 + 0x70);
    fVar107 = *(float *)(lVar33 + 0x58);
    fVar106 = fVar70;
    if (fVar70 == 0.0) {
      fVar24 = (*(float *)(lVar33 + 0x30) - (fVar107 + fVar107)) -
               (*(float *)(lVar33 + 0x78) + fVar103);
      fVar106 = 0.0;
      if ((uVar53 & 0x808) == 0x800) {
        fVar106 = *(float *)(lVar33 + 0x40);
      }
      uVar21 = -(uint)(fVar106 < fVar24);
      fVar106 = (float)(~uVar21 & (uint)fVar106 | (uint)fVar24 & uVar21);
    }
    fVar24 = *(float *)(lVar33 + 0x54);
    fVar104 = *(float *)(lVar33 + 0x74);
    fVar97 = *(float *)(lVar33 + 0x5c);
    fVar102 = fVar24;
    if (fVar24 == 0.0) {
      fVar101 = (*(float *)(lVar33 + 0x34) - (fVar97 + fVar97)) -
                (fVar104 + *(float *)(lVar33 + 0x7c));
      fVar102 = 0.0;
      if ((uVar53 & 8) == 0) {
        fVar102 = *(float *)(lVar33 + 0x44);
      }
      uVar21 = -(uint)(fVar102 < fVar101);
      fVar102 = (float)(~uVar21 & (uint)fVar102 | (uint)fVar101 & uVar21);
    }
    fVar101 = *(float *)(lVar33 + 100);
    fVar91 = *(float *)(lVar33 + 0x98);
    fVar105 = *(float *)(lVar33 + 0x9c);
    fVar99 = (float)(int)((*(float *)(lVar33 + 0x228) - fVar91) +
                         (float)(~-(uint)(fVar107 < fVar101) & (uint)fVar107 |
                                -(uint)(fVar107 < fVar101) & (uint)fVar101));
    fVar101 = (float)(int)((float)((uint)fVar101 & -(uint)(fVar97 < fVar101) |
                                  ~-(uint)(fVar97 < fVar101) & (uint)fVar97) +
                          (*(float *)(lVar33 + 0x22c) - fVar105));
    uVar42 = CONCAT44(fVar102 + fVar101,fVar106 + fVar99);
    uVar32 = CONCAT44(fVar101,fVar99);
    *(undefined8 *)(lVar33 + 0x248) = uVar32;
    *(undefined8 *)(lVar33 + 0x250) = uVar42;
    *(undefined8 *)(lVar33 + 600) = uVar32;
    *(undefined8 *)(lVar33 + 0x260) = uVar42;
    fVar106 = (*(float *)(lVar33 + 0x2c) - fVar105) + fVar97 + fVar104;
    fVar102 = (*(float *)(lVar33 + 0x28) - fVar91) + fVar107 + fVar103;
    *(ulonglong *)(lVar33 + 0x278) = CONCAT44(fVar106,fVar102);
    if (fVar70 == 0.0) {
      fVar70 = (*(float *)(lVar33 + 0x30) - (fVar107 + fVar107)) -
               (*(float *)(lVar33 + 0x78) + fVar103);
    }
    *(float *)(lVar33 + 0x280) = fVar102 + fVar70;
    if (fVar24 == 0.0) {
      fVar24 = (*(float *)(lVar33 + 0x34) - (fVar97 + fVar97)) -
               (*(float *)(lVar33 + 0x7c) + fVar104);
    }
    uVar94 = *(undefined2 *)(lVar33 + 0x176);
    *(undefined8 *)(lVar33 + 0x160) = 0;
    *(float *)(lVar33 + 0x284) = fVar106 + fVar24;
    *(undefined8 *)(lVar33 + 0x148) = 0;
    *(undefined8 *)(lVar33 + 0x150) = 0;
    *(float *)(lVar33 + 0x15c) = (fVar103 + fVar107) - fVar91;
    *(undefined2 *)(lVar33 + 0x174) = uVar94;
    *(undefined4 *)(lVar33 + 0x176) = 0x10000;
    *(undefined8 *)(lVar33 + 0x140) = 0;
    *(undefined2 *)(lVar33 + 0x158) = 0;
    *(undefined4 *)(lVar33 + 0x170) = 0;
    *(undefined1 *)(lVar33 + 0x17b) = 0;
    fVar70 = fVar103 + ((*(float *)(lVar33 + 0x28) + fVar107) - fVar91) + 0.0;
    fVar104 = ((fVar97 + *(float *)(lVar33 + 0x2c)) - fVar105) + fVar104;
    uVar32 = CONCAT44(fVar104,fVar70);
    *(undefined8 *)(lVar33 + 0x128) = uVar32;
    *(undefined8 *)(lVar33 + 0x118) = uVar32;
    *(undefined8 *)(lVar33 + 0x120) = uVar32;
    *(undefined8 *)(lVar33 + 0x130) = uVar32;
    *(float *)(lVar33 + 0x168) = fVar70 - fVar70;
    *(undefined8 *)(lVar33 + 0x138) = uVar32;
    *(float *)(lVar33 + 0x16c) = fVar104 - fVar104;
    fVar70 = *(float *)(lVar17 + 0xcb4);
    *(bool *)(lVar33 + 0x17a) = 0.0 < *(float *)(lVar33 + 0xa4);
    if (bVar37 != false) {
      *(undefined8 *)(lVar33 + 0x196) = 0;
    }
    uVar39 = *(ushort *)(lVar33 + 0x198);
    uVar5 = *(ushort *)(lVar33 + 0x196);
    uVar21 = (uint)fVar70;
    uVar6 = *(ushort *)(lVar33 + 0x19a);
    *(short *)(lVar33 + 0x18c) = (short)uVar21;
    iVar23 = (-((uint)(uVar5 != 0) & (uint)CONCAT11((char)((ushort)uVar94 >> 8),uVar39 != 0)) &
             uVar21) + (uint)uVar5;
    *(short *)(lVar33 + 400) = (short)iVar23;
    iVar23 = iVar23 + (-(uint)((uVar5 | uVar39) != 0 && uVar6 != 0) & uVar21) + (uint)uVar39;
    uVar39 = uVar5 | uVar39 | uVar6;
    *(short *)(lVar33 + 0x192) = (short)iVar23;
    iVar23 = (-((uint)(*(ushort *)(lVar33 + 0x19c) != 0) &
               (uint)CONCAT11((char)(uVar39 >> 8),uVar39 != 0)) & uVar21) + (uint)uVar6 + iVar23;
    *(short *)(lVar33 + 0x194) = (short)iVar23;
    *(undefined8 *)(lVar33 + 0x196) = 0;
    *(uint *)(lVar33 + 0x184) = (uint)*(ushort *)(lVar33 + 0x19c) + iVar23 & 0xffff;
    *(undefined4 *)(lVar33 + 0x188) = 0;
    *(undefined4 *)(lVar33 + 0x1a0) = 0;
    *(undefined8 *)(lVar33 + 0x1a4) = 0;
    if (*(int *)(lVar33 + 0x1b4) < 0) {
      pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar33 + 0x1b8) != (void *)0x0) {
        memcpy(pvVar29,*(void **)(lVar33 + 0x1b8),(longlong)*(int *)(lVar33 + 0x1b0) << 3);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar33 + 0x1b8),DAT_26d15c2f0);
      }
      *(void **)(lVar33 + 0x1b8) = pvVar29;
      *(undefined4 *)(lVar33 + 0x1b4) = 0;
    }
    *(undefined4 *)(lVar33 + 0x1b0) = 0;
    *(longlong *)(lVar33 + 0x1c0) = lVar33 + 0x298;
    uVar22 = 1;
    *(undefined8 *)(lVar33 + 0x1c8) = 0;
    *(undefined4 *)(lVar33 + 0x1d4) = 1;
    if (lVar28 != 0) {
      uVar22 = *(undefined4 *)(lVar28 + 0x1d4);
    }
    *(undefined4 *)(lVar33 + 0x1d8) = uVar22;
    fVar70 = *(float *)(lVar33 + 0x30);
    if ((int)local_228 == 0) {
      if ((0.0 < fVar70) && ((uVar53 & 0x40) == 0)) goto LAB_26cf482d3;
LAB_26cf47433:
      fVar70 = DAT_26d08c43c * *(float *)(lVar17 + 0x11a0);
    }
    else {
      if ((fVar70 <= 0.0) || ((*(byte *)(lVar33 + 0x18) & 0x50) != 0)) goto LAB_26cf47433;
LAB_26cf482d3:
      fVar70 = fVar70 * _DAT_26d08c438;
    }
    *(ulonglong *)(lVar33 + 0x1e8) = CONCAT44((float)(int)fVar70,(float)(int)fVar70);
    if (*(int *)(lVar33 + 0x1fc) < 0) {
      pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar33 + 0x200) != (void *)0x0) {
        memcpy(pvVar29,*(void **)(lVar33 + 0x200),(longlong)*(int *)(lVar33 + 0x1f8) << 2);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar33 + 0x200),DAT_26d15c2f0);
      }
      *(void **)(lVar33 + 0x200) = pvVar29;
      *(undefined4 *)(lVar33 + 0x1fc) = 0;
    }
    *(undefined4 *)(lVar33 + 0x1f8) = 0;
    *(undefined4 *)(lVar33 + 0x1f0) = 0xbf800000;
    if (*(int *)(lVar33 + 0x20c) < 0) {
      pvVar29 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar33 + 0x210) != (void *)0x0) {
        memcpy(pvVar29,*(void **)(lVar33 + 0x210),(longlong)*(int *)(lVar33 + 0x208) << 2);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar33 + 0x210),DAT_26d15c2f0);
      }
      *(void **)(lVar33 + 0x210) = pvVar29;
      *(undefined4 *)(lVar33 + 0x20c) = 0;
    }
    *(undefined4 *)(lVar33 + 0x208) = 0;
    if (uVar41 != 0) {
      uVar22 = FUN_26cf3d0b0(DAT_26d15c080 + 0x1150);
      *(undefined4 *)(lVar33 + 0x1dc) = uVar22;
    }
    if ('\0' < *(char *)(lVar33 + 0xe8)) {
      *(char *)(lVar33 + 0xe8) = *(char *)(lVar33 + 0xe8) + -1;
    }
    if ('\0' < *(char *)(lVar33 + 0xe9)) {
      *(char *)(lVar33 + 0xe9) = *(char *)(lVar33 + 0xe9) + -1;
    }
    if ((bVar61 != false) && (FUN_26cf0bf60(lVar33,2), *(longlong *)(lVar17 + 0x1fd8) == lVar33)) {
      FUN_26cf21100(lVar33,0);
    }
    lVar26 = DAT_26d15c080;
    if ((((*(char *)(lVar17 + 0x80) != '\0') && (*(longlong *)(lVar17 + 0x1fd8) != 0)) &&
        (*(longlong *)(*(longlong *)(lVar17 + 0x1fd8) + 0x3c0) == lVar33)) &&
       (((*(int *)(lVar17 + 0x14fc) == 0 &&
         (cVar18 = FUN_26cf54af0(0x1224,0,0), lVar26 = DAT_26d15c080, cVar18 != '\0')) &&
        (*(char *)(DAT_26d15c080 + 0x27c0) == '\0')))) {
      lVar30 = *(longlong *)(DAT_26d15c080 + 0x1488);
      *(undefined4 *)(DAT_26d15c080 + 0x27c4) = 8;
      *(undefined1 *)(lVar26 + 0x14fa) = 1;
      *(longlong *)(lVar26 + 0x27c8) = lVar30;
      uVar22 = *(undefined4 *)(lVar30 + 0x1a0);
      *(undefined1 (*) [16])(lVar26 + 0x27e8) = (undefined1  [16])0x0;
      *(undefined4 *)(lVar26 + 0x27fc) = uVar22;
      *(undefined4 *)(lVar26 + 0x2800) = 0;
      *(undefined4 *)(lVar26 + 0x27f8) = 0x7f7fffff;
      *(undefined2 *)(lVar26 + 0x27c0) = 0x101;
    }
    if ((uVar53 & 1) == 0) {
      uVar21 = *(uint *)(lVar26 + 0x1e20);
      uVar41 = *(uint *)(lVar33 + 0x14);
      fVar106 = local_148._4_4_;
      fVar24 = uStack_140._4_4_;
      fVar70 = *(float *)(lVar26 + 0xca4);
      fVar97 = (float)uStack_140 - *(float *)(lVar33 + 100);
      uVar67 = uVar21 | 4;
      fVar104 = *(float *)(lVar33 + 100) + (float)local_148;
      fVar103 = *(float *)(lVar26 + 0x11a0);
      fVar107 = fVar70;
      if ((uVar41 & 0x20) == 0) {
        *(uint *)(lVar26 + 0x1e20) = uVar67;
        iVar23 = *(int *)(lVar26 + 0xc90);
        local_160 = 0;
        *(undefined4 *)(lVar33 + 0x170) = 1;
        local_158 = 0;
        if (param_2 == (undefined1 *)0x0) {
          if (iVar23 == -1) goto LAB_26cf49367;
        }
        else {
          fVar107 = *(float *)(lVar26 + 0xcbc) + fVar103 + fVar70;
          local_160 = CONCAT44(local_148._4_4_ + *(float *)(lVar26 + 0xca8),
                               (fVar97 - fVar70) - fVar103);
          if (iVar23 == -1) goto LAB_26cf49314;
        }
        if (iVar23 == 1) {
          local_158 = CONCAT44(*(float *)(lVar26 + 0xca8) + local_148._4_4_,
                               (fVar97 - fVar107) - fVar103);
          fVar107 = fVar107 + *(float *)(lVar26 + 0xcbc) + fVar103;
        }
        else if (iVar23 == 0) {
          local_158 = CONCAT44(*(float *)(lVar26 + 0xca8) + local_148._4_4_,fVar104 + fVar70);
          fVar70 = fVar70 + *(float *)(lVar26 + 0xcbc) + fVar103;
        }
        uVar22 = FUN_26ce90200("#COLLAPSE",
                               *(undefined4 *)
                                (*(longlong *)(lVar33 + 0x110) + -4 +
                                (longlong)*(int *)(lVar33 + 0x108) * 4));
        cVar18 = FUN_26cf22d60(uVar22,&local_158);
        if (cVar18 != '\0') {
          *(undefined1 *)(lVar33 + 0xd0) = 1;
        }
        if (param_2 != (undefined1 *)0x0) {
LAB_26cf49314:
          lVar30 = *(longlong *)(lVar33 + 0x110);
          *(uint *)(lVar26 + 0x1e20) = *(uint *)(lVar26 + 0x1e20) | 0x20000;
          uVar22 = FUN_26ce90200("#CLOSE",*(undefined4 *)
                                           (lVar30 + -4 + (longlong)*(int *)(lVar33 + 0x108) * 4));
          cVar18 = FUN_26cf0af00(uVar22,&local_160);
          if (cVar18 != '\0') {
            *param_2 = 0;
          }
        }
      }
      else {
        *(uint *)(lVar26 + 0x1e20) = uVar67;
        *(undefined4 *)(lVar33 + 0x170) = 1;
        if (param_2 != (undefined1 *)0x0) {
          fVar107 = *(float *)(lVar26 + 0xcbc) + fVar103 + fVar70;
          local_160 = CONCAT44(*(float *)(lVar26 + 0xca8) + local_148._4_4_,
                               (fVar97 - fVar70) - fVar103);
          goto LAB_26cf49314;
        }
      }
LAB_26cf49367:
      *(undefined4 *)(lVar33 + 0x170) = 0;
      fVar102 = 0.0;
      *(uint *)(lVar26 + 0x1e20) = uVar21;
      uVar41 = uVar41 & 0x40000;
      if (uVar41 != 0) {
        fVar102 = fVar103 * DAT_26d08c3a8;
      }
      local_150 = 0;
      uVar32 = FUN_26cf17330(param_1);
      fVar101 = fVar102 + (float)uVar32;
      local_150 = CONCAT44((float)((ulonglong)uVar32 >> 0x20) + 0.0,fVar101);
      fVar103 = *(float *)(lVar26 + 0xcbc);
      if (*(float *)(lVar26 + 0xca4) < fVar70) {
        fVar70 = fVar70 + fVar103;
      }
      if (*(float *)(lVar26 + 0xca4) < fVar107) {
        fVar107 = fVar107 + fVar103;
      }
      fVar91 = *(float *)(lVar26 + 0xc88);
      if ((0.0 < fVar91) && (fVar91 < DAT_26d08c480)) {
        fVar105 = (float)(~-(uint)(fVar107 <= fVar70) & (uint)fVar107 |
                         -(uint)(fVar107 <= fVar70) & (uint)fVar70);
        fVar99 = (float)((uint)(fVar91 - DAT_26d08c3d8) & DAT_26d08c3b0);
        fVar98 = (((fVar97 - fVar104) - fVar70) - fVar107) - fVar101;
        if (fVar98 <= fVar105) {
          fVar105 = fVar98;
        }
        fVar105 = fVar105 * (DAT_26d08c480 - (fVar99 + fVar99));
        fVar70 = (float)((uint)fVar70 & -(uint)(fVar105 <= fVar70) |
                        ~-(uint)(fVar105 <= fVar70) & (uint)fVar105);
        fVar107 = (float)((uint)fVar107 & -(uint)(fVar105 <= fVar107) |
                         ~-(uint)(fVar105 <= fVar107) & (uint)fVar105);
      }
      fVar70 = fVar70 + fVar104;
      fVar107 = fVar97 - fVar107;
      local_108 = CONCAT44(fVar106,fVar70);
      uStack_110 = CONCAT44(fVar24,fVar107);
      local_118 = CONCAT44(fVar106,fVar70);
      fVar104 = fVar103 + fVar107;
      if (fVar97 <= fVar103 + fVar107) {
        fVar104 = fVar97;
      }
      uStack_100 = CONCAT44(fVar24,fVar104);
      if ((uVar41 != 0) &&
         (fVar101 = ((fVar107 - fVar70) - fVar101) * fVar91 + fVar70 + fVar101, fVar70 <= fVar101))
      {
        fVar103 = (fVar24 + fVar106) * DAT_26d08c3d8;
        if (fVar101 <= fVar107) {
          fVar107 = fVar101;
        }
        if (fVar70 < fVar107) {
          local_f8 = *(longlong *)(DAT_26d15c080 + 0x1110);
          uStack_f0._0_4_ = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0x1118);
          uStack_f0 = CONCAT44(*(float *)(DAT_26d15c080 + 0x111c) *
                               *(float *)(DAT_26d15c080 + 0xc64),(undefined4)uStack_f0);
          uVar22 = FUN_26cf3d0b0(&local_f8);
          FUN_26cf1d5f0(*(undefined8 *)(lVar33 + 0x2c8),CONCAT44(fVar103,fVar107),uVar22);
          fVar107 = fVar107 - (float)(int)(DAT_26d08c3d8 * fVar102);
          if (fVar107 <= fVar104) {
            fVar104 = fVar107;
          }
          uStack_100 = CONCAT44(uStack_100._4_4_,fVar104);
        }
      }
      FUN_26cf2e410(&local_118,&uStack_110,param_1,0,&local_150,lVar26 + 0xc88,&local_108);
      lVar26 = DAT_26d15c080;
    }
    *(undefined4 *)(lVar33 + 0x288) = 0;
    if (uVar40 != 0) {
      *(longlong *)(lVar17 + 0x2640) = lVar33;
    }
    if ((int)local_228 == 0) {
      bVar43 = *(byte *)(lVar17 + 0x7f) ^ 1;
    }
    else {
      bVar43 = *(byte *)(lVar28 + 0xf0);
    }
    *(byte *)(lVar33 + 0xf0) = bVar43;
    if (*(float *)(lVar26 + 0x100) < (float)local_148 - *(float *)(lVar26 + 0xccc)) {
LAB_26cf47660:
      uVar40 = 0;
    }
    else {
      if ((*(float *)(lVar26 + 0x104) < local_148._4_4_ - *(float *)(lVar26 + 0xcd0)) ||
         (*(float *)(lVar26 + 0xccc) + (float)uStack_140 <= *(float *)(lVar26 + 0x100)))
      goto LAB_26cf47660;
      uVar40 = (uint)(*(float *)(lVar26 + 0x104) < *(float *)(lVar26 + 0xcd0) + uStack_140._4_4_);
    }
    *(uint *)(lVar33 + 0x1e0) = uVar40;
    uVar22 = *(undefined4 *)(lVar33 + 0x8c);
    *(uint *)(lVar26 + 0x1e68) = uVar40;
    *(undefined8 *)(lVar26 + 0x1e7c) = local_148;
    *(undefined8 *)(lVar26 + 0x1e84) = uStack_140;
    *(undefined4 *)(lVar26 + 0x1e60) = uVar22;
    *(undefined4 *)(lVar26 + 0x1e64) = *(undefined4 *)(lVar26 + 0x1e20);
    *(undefined8 *)(lVar26 + 0x1e6c) = local_148;
    *(undefined8 *)(lVar26 + 0x1e74) = uStack_140;
    if (*(char *)(lVar33 + 0xd2) != '\0') {
      *(short *)(lVar33 + 0xda) = *(short *)(lVar33 + 0xda) + 1;
      *(undefined1 *)(lVar33 + 0xce) = 0;
      *(undefined4 *)(lVar17 + 0x1eb0) = 0;
      goto LAB_26cf476d2;
    }
LAB_26cf478e0:
    FUN_26cf1d130(lVar33 + 0x238,lVar33 + 0x240,1);
  }
  *(short *)(lVar33 + 0xda) = *(short *)(lVar33 + 0xda) + 1;
  *(undefined1 *)(lVar33 + 0xce) = 0;
  *(undefined4 *)(lVar17 + 0x1eb0) = 0;
  if (iVar8 == iVar51) {
    return (ulonglong)(*(byte *)(lVar33 + 0xd1) ^ 1);
  }
  if (*(char *)(lVar33 + 0xd2) != '\0') {
LAB_26cf476d2:
    *(undefined1 *)(lVar33 + 0xd1) = 1;
    return 0;
  }
  if ((uVar53 & 0x11000000) == 0x1000000) {
    if ((((((*(byte *)(lVar33 + 0x19) & 1) == 0) || (*(char *)(lVar17 + 0x2039) == '\0')) ||
         (*(longlong *)(lVar17 + 0x1fd8) == 0)) ||
        (*(longlong *)(*(longlong *)(lVar17 + 0x1fd8) + 0x3d8) != *(longlong *)(lVar33 + 0x3d8))) &&
       ((*(char *)(lVar17 + 0x27c0) == '\0' &&
        ((*(float *)(lVar33 + 0x220) <= *(float *)(lVar33 + 0x218) ||
         (*(float *)(lVar33 + 0x224) <= *(float *)(lVar33 + 0x21c))))))) {
      if ((*(char *)(lVar33 + 0xe8) < '\x01') && (*(char *)(lVar33 + 0xe9) < '\x01')) {
        *(undefined1 *)(lVar33 + 0xeb) = 1;
      }
      else {
        *(undefined1 *)(lVar33 + 0xec) = 1;
      }
    }
    if (lVar28 != 0) {
      if ((*(char *)(lVar28 + 0xcf) != '\0') || ('\0' < *(char *)(lVar28 + 0xeb))) {
        *(undefined1 *)(lVar33 + 0xeb) = 1;
      }
      if ('\0' < *(char *)(lVar28 + 0xec)) {
        *(undefined1 *)(lVar33 + 0xec) = 1;
      }
    }
  }
  if (*(float *)(lVar17 + 0xc64) <= 0.0) {
    *(undefined1 *)(lVar33 + 0xeb) = 1;
  }
  else if ((*(char *)(lVar33 + 0xeb) < '\x01') && (*(char *)(lVar33 + 0xec) < '\x01')) {
    bVar37 = '\0' < *(char *)(lVar33 + 0xed);
    bVar61 = false;
    goto LAB_26cf46614;
  }
  bVar61 = true;
  bVar37 = true;
LAB_26cf46614:
  *(bool *)(lVar33 + 0xd4) = bVar37;
  uVar27 = 0;
  if ('\0' < (char)*(byte *)(lVar33 + 0xee)) {
    uVar53 = *(byte *)(lVar33 + 0xee) - 1;
    uVar27 = (ulonglong)uVar53;
    *(uint *)(lVar33 + 0x14) = *(uint *)(lVar33 + 0x14) | 0x30200;
    *(char *)(lVar33 + 0xee) = (char)uVar53;
  }
  if ((((*(char *)(lVar33 + 0xcf) == '\0') &&
       (uVar27 = 0, *(char *)(lVar33 + 0xcc) == '\x01' && !bVar61)) ||
      ('\0' < *(char *)(lVar33 + 0xe8))) || ('\0' < *(char *)(lVar33 + 0xe9))) {
    bVar37 = false;
    uVar27 = 1;
  }
  else {
    bVar37 = *(char *)(lVar33 + 0xec) < '\x01';
    uVar27 = CONCAT71((int7)(uVar27 >> 8),'\0' < *(char *)(lVar33 + 0xec));
  }
  *(bool *)(lVar33 + 0xd1) = bVar37;
  return uVar27;
LAB_26cf4b760:
  puVar54 = puVar54 + 0x1c;
  uVar60 = 2;
  uVar27 = FUN_26ce91d30(lVar33,lVar30);
  uVar22 = FUN_26ce96940(lVar33,uVar27 & 0xffffffff,uVar27 >> 0x20);
  local_188 = local_188 | 1;
  local_148 = CONCAT44(local_148._4_4_,uVar22);
  FUN_26cf139d0(0,0);
  goto LAB_26cf49a51;
}


/* Address: 26cf4baa0; Name: FUN_26cf4baa0; Status: ok */

void FUN_26cf4baa0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_18 = *(undefined8 *)(lVar1 + 0x118);
    local_10 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20) +
                        (float)((ulonglong)*param_1 >> 0x20),
                        (float)*(undefined8 *)(lVar1 + 0x118) + (float)*param_1);
    FUN_26cf50b50();
    FUN_26cf4cec0(&local_18,0,0,0);
  }
  return;
}


/* Address: 26cf4bb10; Name: FUN_26cf4bb10; Status: ok */

longlong FUN_26cf4bb10(void)

{
  return DAT_26d15c080 + 0x28;
}


/* Address: 26cf4bb20; Name: FUN_26cf4bb20; Status: ok */

void FUN_26cf4bb20(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108);
  if (iVar1 < 2) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf4bb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling PopID() too many times!");
      return;
    }
  }
  else {
    *(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) = iVar1 + -1;
  }
  return;
}


/* Address: 26cf4bb70; Name: FUN_26cf4bb70; Status: ok */

void FUN_26cf4bb70(undefined8 param_1,undefined8 param_2)

{
  FUN_26cf4df80(param_1,param_2,0);
  return;
}


/* Address: 26cf4bb80; Name: FUN_26cf4bb80; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf4bc7c) */

void FUN_26cf4bb80(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  void *_Dst;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  byte *pbVar12;
  
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  uVar5 = (uint)*param_1;
  iVar3 = *(int *)(lVar4 + 0x108);
  lVar11 = (longlong)iVar3;
  _Dst = *(void **)(lVar4 + 0x110);
  uVar10 = *(uint *)((longlong)_Dst + lVar11 * 4 + -4);
  uVar9 = ~uVar10;
  pbVar12 = param_1 + 1;
  uVar6 = uVar9;
  if (*param_1 != 0) {
    do {
      while ((((char)uVar5 == '#' && (param_1[1] == 0x23)) && (param_1[2] == 0x23))) {
        pbVar1 = param_1 + 3;
        uVar5 = (uint)*pbVar1;
        pbVar12 = param_1 + 4;
        param_1 = param_1 + 3;
        uVar6 = uVar9;
        if (*pbVar1 == 0) goto LAB_26cf4bc40;
      }
      uVar6 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar5 ^ uVar6) & 0xff) * 4) ^ uVar6 >> 8;
      bVar2 = *pbVar12;
      uVar5 = (uint)bVar2;
      param_1 = pbVar12;
      pbVar12 = pbVar12 + 1;
    } while (bVar2 != 0);
LAB_26cf4bc40:
    uVar10 = ~uVar6;
  }
  if (iVar3 == *(int *)(lVar4 + 0x10c)) {
    if (iVar3 == 0) {
      iVar7 = 8;
    }
    else {
      iVar8 = iVar3 / 2 + iVar3;
      iVar7 = iVar3 + 1;
      if (iVar3 + 1 <= iVar8) {
        iVar7 = iVar8;
      }
      if (iVar7 <= iVar3) goto LAB_26cf4bc4d;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x110) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x110),(longlong)*(int *)(lVar4 + 0x108) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x110),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x110) = _Dst;
    lVar11 = (longlong)*(int *)(lVar4 + 0x108);
    *(int *)(lVar4 + 0x10c) = iVar7;
  }
LAB_26cf4bc4d:
  *(uint *)((longlong)_Dst + lVar11 * 4) = uVar10;
  *(int *)(lVar4 + 0x108) = *(int *)(lVar4 + 0x108) + 1;
  return;
}


/* Address: 26cf4bd40; Name: FUN_26cf4bd40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf4bded) */

void FUN_26cf4bd40(uint param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  void *_Dst;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  _Dst = *(void **)(lVar2 + 0x110);
  iVar1 = *(int *)(lVar2 + 0x108);
  lVar7 = (longlong)iVar1;
  uVar4 = ~*(uint *)((longlong)_Dst + lVar7 * 4 + -4);
  uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar4 ^ param_1) & 0xff) * 4);
  uVar4 = uVar4 >> 8 ^
          *(uint *)(&DAT_26d090b00 + (ulonglong)(byte)((byte)uVar4 ^ (byte)(param_1 >> 8)) * 4);
  uVar3 = uVar4 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((param_1 >> 0x10 ^ uVar4) & 0xff) * 4)
  ;
  uVar4 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar3 ^ param_1 >> 0x18) & 0xff) * 4);
  if (iVar1 == *(int *)(lVar2 + 0x10c)) {
    if (iVar1 == 0) {
      iVar6 = 8;
    }
    else {
      iVar5 = iVar1 / 2 + iVar1;
      iVar6 = iVar1 + 1;
      if (iVar1 + 1 <= iVar5) {
        iVar6 = iVar5;
      }
      if (iVar6 <= iVar1) goto LAB_26cf4bdbe;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x110) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x110),(longlong)*(int *)(lVar2 + 0x108) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x110),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x110) = _Dst;
    lVar7 = (longlong)*(int *)(lVar2 + 0x108);
    *(int *)(lVar2 + 0x10c) = iVar6;
  }
LAB_26cf4bdbe:
  *(uint *)((longlong)_Dst + lVar7 * 4) = ~(uVar3 >> 8 ^ uVar4);
  *(int *)(lVar2 + 0x108) = *(int *)(lVar2 + 0x108) + 1;
  return;
}


/* Address: 26cf4bea0; Name: FUN_26cf4bea0; Status: ok */

void FUN_26cf4bea0(void)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  void *pvVar6;
  undefined8 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  int *piVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 uStack_60;
  longlong local_58 [3];
  
  lVar3 = DAT_26d15c080;
  iVar9 = *(int *)(DAT_26d15c080 + 4);
  if (*(int *)(DAT_26d15c080 + 8) != iVar9) {
    FUN_26cf4ed40();
    iVar9 = *(int *)(lVar3 + 4);
  }
  if (*(int *)(lVar3 + 0xc) == iVar9) {
    return;
  }
  *(int *)(lVar3 + 0xc) = iVar9;
  *(undefined4 *)(lVar3 + 0xe4) = 0;
  lVar5 = (longlong)*(int *)(lVar3 + 0x2750) * 0x20;
  if (lVar5 != 0) {
    lVar12 = *(longlong *)(lVar3 + 0x2758);
    lVar5 = lVar12 + lVar5;
    do {
      if (*(int *)(lVar12 + 4) == 4) {
        (**(code **)(lVar12 + 0x10))(lVar3,lVar12);
      }
      lVar12 = lVar12 + 0x20;
    } while (lVar12 != lVar5);
  }
  lVar5 = DAT_26d15c080;
  if (((longlong)*(int *)(lVar3 + 0x1fc0) & 0x1fffffffffffffffU) != 0) {
    plVar18 = *(longlong **)(lVar3 + 0x1fc8);
    plVar15 = plVar18 + *(int *)(lVar3 + 0x1fc0);
    lVar12 = DAT_26d15c080;
    do {
      while( true ) {
        lVar14 = *plVar18;
        piVar8 = (int *)(lVar14 + 0xb0);
        *(longlong *)(lVar14 + 0xa0) = lVar14 + 0x68;
        *(int **)(lVar14 + 0xa8) = piVar8;
        if (*(int *)(lVar14 + 0x6c) < 0) {
          pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
          if (*(void **)(lVar14 + 0x70) != (void *)0x0) {
            memcpy(pvVar6,*(void **)(lVar14 + 0x70),(longlong)*(int *)(lVar14 + 0x68) << 3);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x70),DAT_26d15c2f0);
          }
          *(undefined4 *)(lVar14 + 0x6c) = 0;
          *(void **)(lVar14 + 0x70) = pvVar6;
          piVar8 = *(int **)(lVar14 + 0xa8);
        }
        iVar9 = piVar8[1];
        *(undefined4 *)(lVar14 + 0x68) = 0;
        if (iVar9 < 0) {
          pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
          if (*(void **)(piVar8 + 2) != (void *)0x0) {
            memcpy(pvVar6,*(void **)(piVar8 + 2),(longlong)*piVar8 << 3);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(piVar8 + 2),DAT_26d15c2f0);
          }
          *(void **)(piVar8 + 2) = pvVar6;
          piVar8[1] = 0;
        }
        uVar7 = *(undefined8 *)(lVar14 + 8);
        *piVar8 = 0;
        *(undefined1 *)(lVar14 + 0x58) = 1;
        *(undefined8 *)(lVar14 + 0x78) = uVar7;
        *(undefined8 *)(lVar14 + 0x5c) = 0;
        *(undefined8 *)(lVar14 + 0x80) = *(undefined8 *)(lVar14 + 0x10);
        lVar5 = DAT_26d15c080;
        uVar7 = *(undefined8 *)(lVar12 + 0x38);
        *(undefined4 *)(lVar14 + 100) = 0;
        *(undefined8 *)(lVar14 + 0x88) = uVar7;
        *(longlong *)(lVar14 + 0x90) = lVar14;
        *(longlong *)(lVar14 + 0x98) = lVar5 + 0xc48;
        if ((*(longlong *)(lVar14 + 0x48) != 0) &&
           ((float)*(double *)(lVar3 + 0x10) == *(float *)(lVar14 + 0x40))) break;
        plVar18 = plVar18 + 1;
        lVar12 = lVar5;
        if (plVar15 == plVar18) goto LAB_26cf4c0c6;
      }
      plVar18 = plVar18 + 1;
      uVar7 = FUN_26ce94cb0(lVar14,0,"##Background");
      FUN_26cf3cea0(lVar14 + 0x58,*(undefined8 *)(lVar14 + 0xa0),uVar7);
      lVar5 = DAT_26d15c080;
      lVar12 = DAT_26d15c080;
    } while (plVar15 != plVar18);
  }
LAB_26cf4c0c6:
  iVar9 = *(uint *)(lVar5 + 0x1f90) - 1;
  if (iVar9 < 0) {
    fVar21 = *(float *)(lVar5 + 0x21fc);
    if (0.0 < fVar21) goto LAB_26cf4c54a;
    if ((*(float *)(lVar5 + 0x21dc) <= 0.0) || (lVar12 = *(longlong *)(lVar5 + 0x21c8), lVar12 == 0)
       ) goto LAB_26cf4c18f;
LAB_26cf4c556:
    if (*(char *)(lVar12 + 0xcc) != '\0') {
LAB_26cf4c5f6:
      local_68 = *(longlong *)(lVar5 + 0x1140);
      uStack_60._0_4_ = (undefined4)*(undefined8 *)(lVar5 + 0x1148);
      uStack_60 = CONCAT44(fVar21 * *(float *)(lVar5 + 0xc64) * *(float *)(lVar5 + 0x114c),
                           (undefined4)uStack_60);
      uVar4 = FUN_26cf3d0b0(&local_68);
      FUN_26cf5bf80(lVar12,uVar4);
      lVar12 = *(longlong *)(lVar5 + 0x21c8);
      fVar21 = *(float *)(lVar5 + 0x11a0);
      fVar22 = (float)*(undefined8 *)(lVar12 + 0x28);
      fVar24 = (float)((ulonglong)*(undefined8 *)(lVar12 + 0x28) >> 0x20);
      lVar14 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
      fVar25 = fVar22 - fVar21;
      fVar26 = fVar24 - fVar21;
      fVar23 = fVar22 + (float)*(undefined8 *)(lVar12 + 0x30) + fVar21;
      fVar24 = fVar24 + (float)((ulonglong)*(undefined8 *)(lVar12 + 0x30) >> 0x20) + fVar21;
      fVar22 = *(float *)(lVar14 + 0x10);
      local_78 = CONCAT44(fVar26,fVar25);
      if ((fVar22 <= fVar23 - fVar25) && (*(float *)(lVar14 + 0x14) <= fVar24 - fVar26)) {
        fVar21 = DAT_26d08c3a4 - fVar21;
        fVar23 = fVar23 + fVar21;
        fVar24 = fVar24 + fVar21;
        local_78 = CONCAT44(fVar26 - fVar21,fVar25 - fVar21);
      }
      piVar8 = *(int **)(lVar12 + 0x2c8);
      if (*piVar8 == 0) {
        FUN_26ce9fac0();
        piVar8 = *(int **)(lVar12 + 0x2c8);
        fVar22 = *(float *)(lVar14 + 0x10);
      }
      local_68 = CONCAT44(*(float *)(lVar14 + 0x14) +
                          (float)((ulonglong)*(undefined8 *)(lVar14 + 8) >> 0x20),
                          fVar22 + (float)*(undefined8 *)(lVar14 + 8));
      FUN_26cea13f0(piVar8,lVar14 + 8,&local_68,0);
      uVar7 = *(undefined8 *)(lVar12 + 0x2c8);
      local_68 = *(longlong *)(DAT_26d15c080 + 0x1130);
      uStack_60._0_4_ = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0x1138);
      uStack_60 = CONCAT44(*(float *)(lVar5 + 0x21dc) * *(float *)(DAT_26d15c080 + 0xc64) *
                           *(float *)(DAT_26d15c080 + 0x113c),(undefined4)uStack_60);
      uVar10 = FUN_26cf3d0b0(&local_68);
      if (0xffffff < uVar10) {
        local_70 = CONCAT44(fVar24,fVar23);
        FUN_26cea4870(uVar7,&local_78);
        uVar7 = *(undefined8 *)(lVar12 + 0x2c8);
      }
      FUN_26cea0c00(uVar7);
LAB_26cf4c18f:
      lVar5 = *(longlong *)(lVar3 + 0x21c0);
      goto joined_r0x00026cf4c199;
    }
  }
  else {
    lVar12 = (ulonglong)*(uint *)(lVar5 + 0x1f90) * 0x38 + *(longlong *)(lVar5 + 0x1f98);
    while( true ) {
      lVar14 = *(longlong *)(lVar12 + -0x30);
      if ((((lVar14 != 0) && ((*(byte *)(lVar14 + 0x17) & 8) != 0)) &&
          (*(char *)(lVar14 + 0xcc) != '\0')) && (*(char *)(lVar14 + 0xd4) == '\0')) {
        fVar21 = *(float *)(lVar5 + 0x21fc);
        if (0.0 < fVar21) goto LAB_26cf4c136;
        if (*(float *)(lVar5 + 0x21dc) <= 0.0) goto LAB_26cf4c18f;
        lVar12 = *(longlong *)(lVar5 + 0x21c8);
        if (lVar12 == 0) goto LAB_26cf4c136;
        goto LAB_26cf4c5c1;
      }
      lVar12 = lVar12 + -0x38;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    fVar21 = *(float *)(lVar5 + 0x21fc);
    if (fVar21 <= 0.0) {
      if (0.0 < *(float *)(lVar5 + 0x21dc)) {
        lVar12 = *(longlong *)(lVar5 + 0x21c8);
        lVar14 = 0;
        if (lVar12 != 0) {
LAB_26cf4c5c1:
          if (lVar14 == 0) {
            if (*(char *)(lVar12 + 0xcc) == '\x01') goto LAB_26cf4c5f6;
          }
          else {
LAB_26cf4c136:
            uVar7 = FUN_26cf45d40(lVar14);
            fVar21 = fVar21 * *(float *)(lVar5 + 0xc64);
            uVar10 = *(uint *)(lVar14 + 0x1dc);
            if (fVar21 < DAT_26d08c480) {
              uVar10 = uVar10 & 0xffffff | (int)(longlong)((float)(uVar10 >> 0x18) * fVar21) << 0x18
              ;
            }
            FUN_26cf5bf80(uVar7,uVar10);
          }
        }
      }
      goto LAB_26cf4c18f;
    }
LAB_26cf4c54a:
    lVar12 = *(longlong *)(lVar5 + 0x21c8);
    if (lVar12 != 0) goto LAB_26cf4c556;
  }
  lVar5 = *(longlong *)(lVar3 + 0x21c0);
joined_r0x00026cf4c199:
  if (lVar5 == 0) {
    lVar5 = 0;
    local_68 = 0;
  }
  else {
    local_68 = 0;
    if ((*(byte *)(lVar5 + 0x15) & 0x20) == 0) {
      local_68 = *(longlong *)(lVar5 + 0x3c0);
    }
    lVar5 = *(longlong *)(lVar3 + 0x21d0);
  }
  lVar12 = local_68;
  plVar15 = &local_68;
  uStack_60 = lVar5;
  if (((longlong)*(int *)(lVar3 + 0x1428) & 0x1fffffffffffffffU) != 0) {
    plVar13 = *(longlong **)(lVar3 + 0x1430);
    plVar18 = plVar13 + *(int *)(lVar3 + 0x1428);
    do {
      lVar14 = *plVar13;
      if (((*(char *)(lVar14 + 0xcc) != '\0') && (*(char *)(lVar14 + 0xd4) == '\0')) &&
         ((lVar14 != lVar12 && lVar5 != lVar14 && ((*(uint *)(lVar14 + 0x14) & 0x1000000) == 0)))) {
        FUN_26ce911c0(lVar14,(int)*(uint *)(lVar14 + 0x14) >> 0x19 & 1);
      }
      plVar13 = plVar13 + 1;
    } while (plVar18 != plVar13);
  }
  do {
    lVar5 = *plVar15;
    if (((lVar5 != 0) && (*(char *)(lVar5 + 0xcc) != '\0')) && (*(char *)(lVar5 + 0xd4) == '\0')) {
      FUN_26ce911c0(lVar5,*(int *)(lVar5 + 0x14) >> 0x19 & 1);
    }
    plVar15 = plVar15 + 1;
  } while (plVar15 != local_58);
  if ((*(char *)(lVar3 + 0x78) != '\0') && (*(int *)(lVar3 + 0x2470) != -1)) {
    FUN_26cf2dd80(*(undefined8 *)(lVar3 + 0x100));
  }
  *(undefined8 *)(lVar3 + 0xdc) = 0;
  if (((longlong)*(int *)(lVar3 + 0x1fc0) & 0x1fffffffffffffffU) != 0) {
    plVar15 = *(longlong **)(lVar3 + 0x1fc8);
    plVar18 = plVar15 + *(int *)(lVar3 + 0x1fc0);
    do {
      lVar5 = *plVar15;
      piVar8 = *(int **)(lVar5 + 0xa0);
      piVar19 = *(int **)(lVar5 + 0xa8);
      iVar9 = *piVar8;
      iVar1 = piVar8[1];
      iVar11 = *piVar19 + iVar9;
      if (iVar1 < iVar11) {
        if (iVar1 == 0) {
          iVar20 = 8;
          if (7 < iVar11) {
            iVar20 = iVar11;
          }
        }
        else {
          iVar20 = iVar1 / 2 + iVar1;
          if (iVar20 < iVar11) {
            iVar20 = iVar11;
          }
          if (iVar20 <= iVar1) goto LAB_26cf4c35a;
        }
        pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar20 << 3,DAT_26d15c2f0);
        if (*(void **)(piVar8 + 2) != (void *)0x0) {
          memcpy(pvVar6,*(void **)(piVar8 + 2),(longlong)*piVar8 << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(piVar8 + 2),DAT_26d15c2f0);
        }
        piVar8[1] = iVar20;
        *(void **)(piVar8 + 2) = pvVar6;
        piVar19 = *(int **)(lVar5 + 0xa8);
      }
LAB_26cf4c35a:
      *piVar8 = iVar11;
      if (*piVar19 != 0) {
        memcpy((void *)(*(longlong *)(*(longlong *)(lVar5 + 0xa0) + 8) + (longlong)iVar9 * 8),
               *(void **)(piVar19 + 2),(longlong)*piVar19 * 8);
        if (piVar19[1] < 0) {
          pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
          if (*(void **)(piVar19 + 2) != (void *)0x0) {
            memcpy(pvVar6,*(void **)(piVar19 + 2),(longlong)*piVar19 << 3);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(piVar19 + 2),DAT_26d15c2f0);
          }
          *(void **)(piVar19 + 2) = pvVar6;
          piVar19[1] = 0;
        }
        *piVar19 = 0;
      }
      if ((*(longlong *)(lVar5 + 0x50) != 0) &&
         ((float)*(double *)(lVar3 + 0x10) == *(float *)(lVar5 + 0x44))) {
        uVar7 = FUN_26ce94cb0(lVar5,1,"##Foreground");
        FUN_26cf3cea0(lVar5 + 0x58,*(undefined8 *)(lVar5 + 0xa0),uVar7);
      }
      if (((longlong)*(int *)(lVar5 + 0x68) & 0x1fffffffffffffffU) != 0) {
        puVar16 = *(undefined8 **)(lVar5 + 0x70);
        puVar17 = puVar16 + *(int *)(lVar5 + 0x68);
        do {
          puVar2 = (uint *)*puVar16;
          uVar10 = *puVar2;
          if (0 < (int)uVar10) {
            piVar8 = (int *)(*(longlong *)(puVar2 + 2) + -0x20 + (ulonglong)uVar10 * 0x48);
            do {
              if ((*piVar8 != 0) || (*(longlong *)(piVar8 + 2) != 0)) break;
              uVar10 = uVar10 - 1;
              piVar8 = piVar8 + -0x12;
              *puVar2 = uVar10;
            } while (uVar10 != 0);
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar17);
      }
      plVar15 = plVar15 + 1;
      *(int *)(lVar3 + 0xdc) = *(int *)(lVar3 + 0xdc) + *(int *)(lVar5 + 100);
      *(int *)(lVar3 + 0xe0) = *(int *)(lVar3 + 0xe0) + *(int *)(lVar5 + 0x60);
    } while (plVar18 != plVar15);
  }
  lVar5 = (longlong)*(int *)(lVar3 + 0x2750) * 0x20;
  if (lVar5 != 0) {
    lVar12 = *(longlong *)(lVar3 + 0x2758);
    lVar5 = lVar12 + lVar5;
    do {
      if (*(int *)(lVar12 + 4) == 5) {
        (**(code **)(lVar12 + 0x10))(lVar3,lVar12);
      }
      lVar12 = lVar12 + 0x20;
    } while (lVar5 != lVar12);
  }
  return;
}


/* Address: 26cf4c820; Name: FUN_26cf4c820; Status: ok */

void FUN_26cf4c820(char *param_1,char *param_2,uint param_3)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  size_t sVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  if (*(char *)(lVar2 + 0xd1) != '\0') {
    return;
  }
  fVar1 = *(float *)(lVar2 + 0x118);
  fVar11 = *(float *)(lVar2 + 0x11c) + *(float *)(lVar2 + 0x150);
  fVar12 = *(float *)(lVar2 + 0x1f0);
  local_c8 = CONCAT44(fVar11,fVar1);
  if (param_1 == param_2) {
    param_1 = "";
    param_2 = "";
LAB_26cf4ca0f:
    uVar10 = 0;
    if (fVar12 < 0.0) goto LAB_26cf4c93d;
LAB_26cf4c904:
    if (fVar12 == 0.0) {
      fVar12 = *(float *)(lVar2 + 0x250);
    }
    else {
      fVar12 = (*(float *)(lVar2 + 0x28) - *(float *)(lVar2 + 0x98)) + fVar12;
    }
    uVar10 = -(uint)(DAT_26d08da90 <= fVar12 - fVar1);
    uVar10 = ~uVar10 & (uint)DAT_26d08da90 | (uint)(fVar12 - fVar1) & uVar10;
LAB_26cf4c93d:
    local_d0 = FUN_26cf17290(param_1,param_2);
    local_c0 = CONCAT44(fVar11 + (float)((ulonglong)local_d0 >> 0x20),fVar1 + (float)local_d0);
    FUN_26cf50b50(&local_d0,0);
    cVar4 = FUN_26cf4cec0(&local_c8,0,0,0);
    if (cVar4 == '\0') {
      return;
    }
    FUN_26cf2e510(local_c8,param_1,param_2,uVar10);
    return;
  }
  if (param_2 == (char *)0x0) {
    sVar7 = strlen(param_1);
    param_2 = param_1 + sVar7;
  }
  if ((longlong)param_2 - (longlong)param_1 < 0x7d1) goto LAB_26cf4ca0f;
  fVar13 = 0.0;
  if (0.0 <= fVar12) goto LAB_26cf4c904;
  fVar12 = *(float *)(lVar3 + 0x11a0);
  if ((*(char *)(lVar3 + 0x27c0) == '\0') &&
     (iVar5 = (int)((*(float *)(lVar2 + 0x26c) - fVar11) / fVar12), 0 < iVar5)) {
    if (param_2 <= param_1) {
LAB_26cf4cb04:
      auVar19 = (undefined1  [16])0x0;
      fVar13 = fVar13 * fVar12 + fVar11;
      goto LAB_26cf4cb17;
    }
    if ((param_3 & 1) == 0) {
      auVar19 = (undefined1  [16])0x0;
      iVar9 = 0;
      do {
        pvVar8 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
        fVar13 = auVar19._0_4_;
        if (pvVar8 == (void *)0x0) {
          fVar20 = (float)FUN_26cf17290(param_1,param_2);
          auVar19 = ZEXT416((uint)fVar13 & -(uint)(fVar20 <= fVar13) |
                            ~-(uint)(fVar20 <= fVar13) & (uint)fVar20);
          fVar13 = (float)(iVar9 + 1) * fVar12 + fVar11;
          goto LAB_26cf4cb17;
        }
        iVar9 = iVar9 + 1;
        fVar20 = (float)FUN_26cf17290(param_1,pvVar8);
        param_1 = (char *)((longlong)pvVar8 + 1);
        auVar16._0_4_ = ~-(uint)(fVar13 < fVar20) & (uint)fVar13;
        auVar16._4_4_ = 0;
        auVar16._8_4_ = auVar19._8_4_;
        auVar16._12_4_ = auVar19._12_4_;
        auVar19 = auVar16 | ZEXT416((uint)fVar20 & -(uint)(fVar13 < fVar20));
      } while ((param_1 < param_2) && (iVar9 < iVar5));
    }
    else {
      iVar9 = 0;
      do {
        pvVar8 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
        if (pvVar8 == (void *)0x0) {
          fVar13 = (float)(iVar9 + 1);
          goto LAB_26cf4cb04;
        }
        iVar9 = iVar9 + 1;
        param_1 = (char *)((longlong)pvVar8 + 1);
      } while ((iVar9 < iVar5) && (param_1 < param_2));
      auVar19 = (undefined1  [16])0x0;
    }
    fVar13 = (float)iVar9 * fVar12 + fVar11;
  }
  else {
    auVar19 = (undefined1  [16])0x0;
    fVar13 = fVar11;
  }
  if (param_2 <= param_1) goto LAB_26cf4cb17;
  fVar17 = DAT_26d08da20 + fVar1;
  fVar20 = fVar13;
  do {
    fVar20 = fVar20 + fVar12;
    lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
    if (((((fVar20 < *(float *)(lVar2 + 0x26c) || fVar20 == *(float *)(lVar2 + 0x26c)) ||
          (*(float *)(lVar2 + 0x274) <= fVar13)) ||
         (fVar17 < *(float *)(lVar2 + 0x268) || fVar17 == *(float *)(lVar2 + 0x268))) ||
        (*(float *)(lVar2 + 0x270) <= fVar1)) && (*(char *)(DAT_26d15c080 + 0x14fa) == '\0')) {
      if (param_1 < param_2) {
        iVar5 = 0;
        if ((param_3 & 1) == 0) goto LAB_26cf4cd29;
        iVar5 = 0;
        goto LAB_26cf4ccb0;
      }
      break;
    }
    pvVar8 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
    fVar18 = auVar19._0_4_;
    if (pvVar8 == (void *)0x0) {
      fVar20 = (float)FUN_26cf17290(param_1,param_2);
      auVar19 = ZEXT416((uint)fVar18 & -(uint)(fVar20 <= fVar18) |
                        ~-(uint)(fVar20 <= fVar18) & (uint)fVar20);
      FUN_26cf09ad0(CONCAT44(fVar13,fVar1),param_1,param_2,0);
      fVar13 = fVar13 + fVar12;
      break;
    }
    fVar6 = (float)FUN_26cf17290(param_1,pvVar8);
    auVar14._0_4_ = ~-(uint)(fVar18 < fVar6) & (uint)fVar18;
    auVar14._4_4_ = 0;
    auVar14._8_4_ = auVar19._8_4_;
    auVar14._12_4_ = auVar19._12_4_;
    auVar19 = auVar14 | ZEXT416((uint)fVar6 & -(uint)(fVar18 < fVar6));
    FUN_26cf09ad0(CONCAT44(fVar13,fVar1),param_1,pvVar8,0);
    fVar13 = fVar13 + fVar12;
    param_1 = (char *)((longlong)pvVar8 + 1);
  } while ((char *)((longlong)pvVar8 + 1) < param_2);
  fVar20 = 0.0;
  goto LAB_26cf4ccd3;
  while( true ) {
    iVar5 = iVar5 + 1;
    fVar17 = (float)FUN_26cf17290(param_1,pvVar8);
    param_1 = (char *)((longlong)pvVar8 + 1);
    auVar15._0_4_ = ~-(uint)(fVar20 < fVar17) & (uint)fVar20;
    auVar15._4_4_ = 0;
    auVar15._8_4_ = auVar19._8_4_;
    auVar15._12_4_ = auVar19._12_4_;
    auVar19 = auVar15 | ZEXT416((uint)fVar17 & -(uint)(fVar20 < fVar17));
    if (param_2 <= param_1) break;
LAB_26cf4cd29:
    pvVar8 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
    fVar20 = auVar19._0_4_;
    if (pvVar8 == (void *)0x0) {
      iVar5 = iVar5 + 1;
      fVar17 = (float)FUN_26cf17290(param_1,param_2);
      auVar19 = ZEXT416((uint)fVar20 & -(uint)(fVar17 <= fVar20) |
                        ~-(uint)(fVar17 <= fVar20) & (uint)fVar17);
      break;
    }
  }
  goto LAB_26cf4cd72;
  while( true ) {
    param_1 = (char *)((longlong)pvVar8 + 1);
    iVar5 = iVar5 + 1;
    if (param_2 <= param_1) break;
LAB_26cf4ccb0:
    pvVar8 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
    if (pvVar8 == (void *)0x0) {
      fVar20 = (float)(iVar5 + 1);
      goto LAB_26cf4ccd3;
    }
  }
LAB_26cf4cd72:
  fVar20 = (float)iVar5;
LAB_26cf4ccd3:
  fVar13 = fVar20 * fVar12 + fVar13;
LAB_26cf4cb17:
  local_d0 = CONCAT44(fVar13 - fVar11,auVar19._0_4_);
  local_c0 = CONCAT44((fVar13 - fVar11) + fVar11,fVar1 + auVar19._0_4_);
  FUN_26cf50b50(&local_d0,0);
  FUN_26cf4cec0(&local_c8,0,0,0);
  return;
}


/* Address: 26cf4cea0; Name: FUN_26cf4cea0; Status: ok */

undefined8 FUN_26cf4cea0(void)

{
  return *(undefined8 *)(DAT_26d15c080 + 0x1190);
}


/* Address: 26cf4ceb0; Name: FUN_26cf4ceb0; Status: ok */

undefined8 FUN_26cf4ceb0(void)

{
  return *(undefined8 *)(DAT_26d15c080 + 0x10);
}


/* Address: 26cf4cec0; Name: FUN_26cf4cec0; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_26cf4cec0(float *param_1,int param_2,float *param_3,uint param_4)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar6 = DAT_26d15c080;
  uVar4 = *(undefined8 *)(param_1 + 2);
  uVar14 = *(uint *)(DAT_26d15c080 + 0x1e20);
  lVar12 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined8 *)(DAT_26d15c080 + 0x1e6c) = *(undefined8 *)param_1;
  *(undefined8 *)(lVar6 + 0x1e74) = uVar4;
  *(int *)(lVar6 + 0x1e60) = param_2;
  if (param_3 == (float *)0x0) {
    param_3 = param_1;
  }
  param_4 = param_4 | uVar14 | *(uint *)(lVar6 + 0x1e2c);
  uVar4 = *(undefined8 *)param_3;
  uVar5 = *(undefined8 *)(param_3 + 2);
  *(uint *)(lVar6 + 0x1e64) = param_4;
  *(undefined4 *)(lVar6 + 0x1e68) = 0;
  *(undefined8 *)(lVar6 + 0x1e7c) = uVar4;
  *(undefined8 *)(lVar6 + 0x1e84) = uVar5;
  if (param_2 == 0) {
    fVar18 = *(float *)(lVar12 + 0x26c);
    fVar19 = param_1[3];
    *(undefined8 *)(lVar6 + 0x1e28) = 0;
    lVar13 = lVar6;
    if (fVar19 <= fVar18) {
      if (*(char *)(lVar6 + 0x14fa) == '\0') {
        return 0;
      }
      fVar17 = param_1[1];
      fVar15 = *param_1;
      fVar9 = param_1[2];
      goto LAB_26cf4d302;
    }
    fVar17 = param_1[1];
    if (((fVar17 < *(float *)(lVar12 + 0x274)) &&
        (fVar9 = param_1[2],
        *(float *)(lVar12 + 0x268) <= fVar9 && fVar9 != *(float *)(lVar12 + 0x268))) &&
       (fVar15 = *param_1, fVar15 < *(float *)(lVar12 + 0x270))) {
LAB_26cf4d42f:
      lVar12 = *(longlong *)(lVar13 + 0x1488);
      *(uint *)(lVar6 + 0x1e68) = *(uint *)(lVar6 + 0x1e68) | 0x100;
      fVar18 = *(float *)(lVar12 + 0x26c);
      goto LAB_26cf4d302;
    }
    if (*(char *)(lVar6 + 0x14fa) == '\0') {
      return 0;
    }
  }
  else {
    if (param_2 == *(int *)(lVar6 + 0x14fc)) {
      *(int *)(lVar6 + 0x1500) = param_2;
      iVar11 = *(int *)(lVar6 + 0x152c);
    }
    else {
      iVar11 = *(int *)(lVar6 + 0x152c);
    }
    if (param_2 == iVar11) {
      *(undefined1 *)(lVar6 + 0x1535) = 1;
    }
    if ((param_4 & 2) == 0) {
      iVar11 = *(int *)(lVar12 + 0x170);
      *(ushort *)(lVar12 + 0x176) =
           *(ushort *)(lVar12 + 0x176) | (ushort)(1 << ((byte)iVar11 & 0x1f));
      iVar8 = *(int *)(lVar6 + 0x1fd4);
      if (((iVar8 == param_2) || (*(char *)(lVar6 + 0x2039) != '\0')) &&
         ((lVar13 = *(longlong *)(lVar6 + 0x1fd8),
          *(longlong *)(lVar13 + 0x3d8) == *(longlong *)(lVar12 + 0x3d8) &&
          ((lVar13 == lVar12 ||
           ((((byte)((uint)*(undefined4 *)(lVar12 + 0x18) >> 8) |
             (byte)((uint)*(undefined4 *)(lVar13 + 0x18) >> 8)) & 1) != 0)))))) {
        fVar19 = *(float *)(lVar6 + 0x1e7c);
        fVar18 = *(float *)(lVar6 + 0x1e80);
        fVar17 = *(float *)(lVar6 + 0x1e84);
        fVar9 = *(float *)(lVar6 + 0x1e88);
        fVar15 = fVar17;
        fVar16 = fVar19;
        if (*(char *)(lVar12 + 0x178) == '\0') {
          fVar15 = *(float *)(lVar12 + 0x268);
          fVar2 = *(float *)(lVar12 + 0x270);
          fVar16 = fVar15;
          if ((fVar15 <= fVar19) && (fVar16 = fVar2, fVar19 <= fVar2)) {
            fVar16 = fVar19;
          }
          if ((fVar15 <= fVar17) && (fVar15 = fVar2, fVar17 <= fVar2)) {
            fVar15 = fVar17;
          }
        }
        cVar7 = *(char *)(lVar6 + 0x203a);
        if ((cVar7 == '\0') || (iVar11 != *(int *)(lVar6 + 0x1fe4))) {
          if ((*(char *)(lVar6 + 0x2079) != '\0') && ((param_4 & 0x40) == 0)) goto LAB_26cf4d06d;
LAB_26cf4d190:
          if (param_2 != iVar8) goto LAB_26cf4d270;
        }
        else {
          if ((param_4 & 0x40) != 0) goto LAB_26cf4d190;
          if ((param_4 & 4) == 0) {
            FUN_26cf59740(lVar6 + 0x2040);
            *(undefined1 *)(lVar6 + 0x203a) = 0;
            *(char *)(lVar6 + 0x2039) = *(char *)(lVar6 + 0x2079);
            if (*(char *)(lVar6 + 0x2079) != '\0') {
              cVar7 = '\0';
              goto LAB_26cf4d06d;
            }
            goto LAB_26cf4d190;
          }
          if (*(int *)(lVar6 + 0x2048) != 0) {
            cVar7 = *(char *)(lVar6 + 0x2079);
            if (cVar7 != '\0') goto LAB_26cf4d06d;
            goto LAB_26cf4d190;
          }
          FUN_26cf59740(lVar6 + 0x2040);
          cVar7 = *(char *)(lVar6 + 0x2079);
          if (cVar7 == '\0') goto LAB_26cf4d190;
LAB_26cf4d06d:
          uVar14 = *(uint *)(lVar6 + 0x207c);
          if ((uVar14 & 0x200) == 0) {
            if ((*(byte *)(lVar12 + 0x16) & 1) == 0) {
              if ((uVar14 & 0x400) == 0) goto LAB_26cf4d090;
              if ((iVar11 == *(int *)(lVar6 + 0x1fe4)) &&
                 (*(int *)(lVar6 + 0x1fe0) == *(int *)(lVar6 + 0x1e1c))) {
                iVar11 = *(int *)(lVar6 + 0x20b8);
                if (((param_4 & 1) == 0) &&
                   ((*(uint *)(lVar6 + 0x28) & 1) != 0 || (param_4 & 0x100000) != 0))
                goto LAB_26cf4d6d0;
                if (iVar11 == 1) goto LAB_26cf4d8c9;
                if (iVar11 == -1) {
                  if (iVar8 != param_2) goto LAB_26cf4d270;
                  goto LAB_26cf4d88f;
                }
              }
            }
            goto LAB_26cf4d190;
          }
          if ((uVar14 & 0x400) != 0) {
            iVar11 = *(int *)(lVar6 + 0x20b8);
LAB_26cf4d6d0:
            lVar13 = lVar6 + 0x20c0;
            if (iVar11 == 1) {
              if (*(int *)(lVar6 + 0x2170) == 0) {
                FUN_26cf59740(lVar6 + 0x2168);
              }
              if ((*(int *)(lVar6 + 0x20bc) < 1) ||
                 (iVar11 = *(int *)(lVar6 + 0x20bc) + -1, *(int *)(lVar6 + 0x20bc) = iVar11,
                 iVar11 != 0)) {
LAB_26cf4d8c9:
                if (iVar8 == param_2) {
                  *(undefined4 *)(lVar6 + 0x20bc) = 1;
                  goto LAB_26cf4d198;
                }
                goto LAB_26cf4d270;
              }
              *(undefined1 *)(lVar6 + 0x2079) = 0;
              FUN_26cf59740(lVar13);
              *(char *)(lVar6 + 0x2039) = cVar7;
            }
            else {
              if (iVar11 == -1) {
                if (iVar8 != param_2) {
                  FUN_26cf59740(lVar13);
                  goto LAB_26cf4d270;
                }
LAB_26cf4d88f:
                if (*(int *)(lVar6 + 0x20c8) != 0) {
                  *(undefined1 *)(lVar6 + 0x2079) = 0;
                  *(char *)(lVar6 + 0x2039) = cVar7;
                }
                goto LAB_26cf4d198;
              }
              if (iVar11 == 0) {
                if (iVar8 != param_2) {
                  if (*(int *)(lVar6 + 0x2170) == 0) {
                    FUN_26cf59740(lVar6 + 0x2168);
                  }
                  goto LAB_26cf4d270;
                }
                *(undefined1 *)(lVar6 + 0x2079) = 0;
                FUN_26cf59740(lVar13);
                *(char *)(lVar6 + 0x2039) = cVar7;
                if (*(int *)(lVar6 + 0x2170) != 0) goto LAB_26cf4d198;
                FUN_26cf59740(lVar6 + 0x2168);
              }
            }
            goto LAB_26cf4d190;
          }
LAB_26cf4d090:
          if ((iVar8 != param_2) || ((uVar14 & 0x10) != 0)) {
            lVar10 = lVar6 + 0x2130;
            if (lVar13 == lVar12) {
              lVar10 = lVar6 + 0x20c0;
            }
            local_58 = fVar16;
            fStack_54 = fVar18;
            fStack_50 = fVar15;
            fStack_4c = fVar9;
            cVar7 = FUN_26cf57030(lVar10,&local_58);
            if (cVar7 != '\0') {
              FUN_26cf59740(lVar10);
            }
            if (((((*(byte *)(lVar6 + 0x207c) & 0x20) != 0) &&
                 (fVar19 = *(float *)(lVar12 + 0x234), fVar18 < fVar19)) &&
                (fVar17 = *(float *)(lVar12 + 0x22c), fVar17 < fVar9)) &&
               ((fVar16 < *(float *)(lVar12 + 0x230) &&
                (*(float *)(lVar12 + 0x228) <= fVar15 && fVar15 != *(float *)(lVar12 + 0x228))))) {
              if (fVar9 <= fVar19) {
                fVar19 = fVar9;
              }
              if (fVar17 <= fVar18) {
                fVar17 = fVar18;
              }
              if ((fVar9 - fVar18) * _DAT_26d08c55c <= fVar19 - fVar17) {
                local_58 = fVar16;
                fStack_54 = fVar18;
                fStack_50 = fVar15;
                fStack_4c = fVar9;
                cVar7 = FUN_26cf57030(lVar6 + 0x20f8,&local_58);
                if (cVar7 != '\0') {
                  FUN_26cf59740(lVar6 + 0x20f8);
                  iVar8 = *(int *)(lVar6 + 0x1fd4);
                  goto LAB_26cf4d190;
                }
              }
            }
            iVar8 = *(int *)(lVar6 + 0x1fd4);
            goto LAB_26cf4d190;
          }
        }
LAB_26cf4d198:
        if (lVar12 != *(longlong *)(lVar6 + 0x1fd8)) {
          *(longlong *)(lVar6 + 0x1fd8) = lVar12;
          *(undefined8 *)(lVar6 + 0x2030) = 0xffffffffffffffff;
          *(undefined2 *)(lVar6 + 0x2078) = 0;
          *(undefined2 *)(lVar6 + 0x2039) = 0;
        }
        *(undefined4 *)(lVar6 + 0x1fe4) = *(undefined4 *)(lVar12 + 0x170);
        FUN_26cf2bfc0(*(undefined4 *)(lVar6 + 0x1e1c));
        *(undefined1 *)(lVar6 + 0x1fd3) = 1;
        *(uint *)(lVar6 + 0x1fe8) = param_4;
        *(undefined4 *)(lVar6 + 0x1fe0) = *(undefined4 *)(lVar6 + 0x1e1c);
        if ((*(byte *)(lVar6 + 0x1e66) & 0x20) != 0) {
          *(undefined8 *)(lVar6 + 0x2030) = *(undefined8 *)(lVar6 + 0x1e38);
        }
        fVar19 = *(float *)(lVar12 + 300);
        fVar17 = *(float *)(lVar12 + 0x128);
        pfVar1 = (float *)(lVar12 + 0x3f8 + (longlong)*(int *)(lVar12 + 0x170) * 0x10);
        *pfVar1 = fVar16 - fVar17;
        pfVar1[1] = fVar18 - fVar19;
        pfVar1[2] = fVar15 - fVar17;
        pfVar1[3] = fVar9 - fVar19;
      }
    }
LAB_26cf4d270:
    lVar13 = DAT_26d15c080;
    if ((*(byte *)(lVar6 + 0x1e28) & 4) == 0) {
      *(undefined8 *)(lVar6 + 0x1e28) = 0;
      fVar19 = param_1[3];
      if (*(float *)(lVar12 + 0x26c) <= fVar19 && fVar19 != *(float *)(lVar12 + 0x26c)) {
LAB_26cf4d514:
        fVar17 = param_1[1];
        if (((fVar17 < *(float *)(lVar12 + 0x274)) &&
            (fVar9 = param_1[2],
            *(float *)(lVar12 + 0x268) <= fVar9 && fVar9 != *(float *)(lVar12 + 0x268))) &&
           (fVar15 = *param_1, fVar15 < *(float *)(lVar12 + 0x270))) {
          lVar13 = DAT_26d15c080;
          if (param_2 == *(int *)(lVar6 + 0x152c)) {
            *(undefined4 *)(lVar6 + 0x1530) = *(undefined4 *)(lVar6 + 4);
            lVar13 = DAT_26d15c080;
          }
          goto LAB_26cf4d42f;
        }
      }
    }
    else {
      if ((*(byte *)(DAT_26d15c080 + 0x1e64) & 0x40) == 0) {
        uVar14 = *(uint *)(DAT_26d15c080 + 0x1e48);
        uVar3 = *(undefined4 *)(DAT_26d15c080 + 0x1e44);
        if ((uVar14 & 0x40000) != 0) {
          *(uint *)(DAT_26d15c080 + 0x1e68) = *(uint *)(DAT_26d15c080 + 0x1e68) | 0x400;
          *(undefined4 *)(lVar13 + 0x1eac) = uVar3;
        }
        cVar7 = FUN_26cf54af0(uVar3,uVar14 & 0x3fcff,param_2);
        if ((cVar7 != '\0') && (*(int *)(lVar13 + 0x1fec) == 0)) {
          *(int *)(lVar13 + 0x1fec) = param_2;
          *(undefined4 *)(lVar13 + 0x1ff8) = 0x11;
          *(int *)(lVar13 + 0x1ff4) = param_2;
          *(int *)(lVar13 + 0x1ff0) = param_2;
          lVar13 = DAT_26d15c080;
          *(int *)(DAT_26d15c080 + 0x2010) = param_2;
          *(undefined4 *)(lVar13 + 0x2014) = 0x3dcccccd;
        }
      }
      *(undefined8 *)(lVar6 + 0x1e28) = 0;
      fVar19 = param_1[3];
      if (*(float *)(lVar12 + 0x26c) <= fVar19 && fVar19 != *(float *)(lVar12 + 0x26c))
      goto LAB_26cf4d514;
    }
    if (((*(int *)(lVar6 + 0x14fc) == param_2) || (*(int *)(lVar6 + 0x1528) == param_2)) ||
       (*(int *)(lVar6 + 0x1fd4) == param_2)) {
LAB_26cf4d2d3:
      iVar11 = *(int *)(lVar6 + 0x152c);
    }
    else {
      if (*(int *)(lVar6 + 0x1fec) != param_2) {
        if (*(char *)(lVar6 + 0x14fa) == '\0') {
          return 0;
        }
        goto LAB_26cf4d2d3;
      }
      iVar11 = *(int *)(lVar6 + 0x152c);
    }
    if (iVar11 == param_2) {
      *(undefined4 *)(lVar6 + 0x1530) = *(undefined4 *)(lVar6 + 4);
    }
    fVar17 = param_1[1];
    lVar13 = DAT_26d15c080;
  }
  lVar12 = *(longlong *)(lVar13 + 0x1488);
  fVar15 = *param_1;
  fVar9 = param_1[2];
  fVar18 = *(float *)(lVar12 + 0x26c);
LAB_26cf4d302:
  uVar14 = -(uint)(fVar15 < *(float *)(lVar12 + 0x268));
  if ((float)(~uVar14 & (uint)fVar15 | (uint)*(float *)(lVar12 + 0x268) & uVar14) -
      *(float *)(lVar13 + 0xccc) <= *(float *)(lVar13 + 0x100)) {
    if ((float)(~-(uint)(fVar18 <= fVar17) & (uint)fVar18 | (uint)fVar17 & -(uint)(fVar18 <= fVar17)
               ) - *(float *)(lVar13 + 0xcd0) <= *(float *)(lVar13 + 0x104)) {
      if (*(float *)(lVar12 + 0x270) <= fVar9) {
        fVar9 = *(float *)(lVar12 + 0x270);
      }
      if (*(float *)(lVar13 + 0x100) < fVar9 + *(float *)(lVar13 + 0xccc)) {
        if (*(float *)(lVar12 + 0x274) <= fVar19) {
          fVar19 = *(float *)(lVar12 + 0x274);
        }
        if (*(float *)(lVar13 + 0x104) < fVar19 + *(float *)(lVar13 + 0xcd0)) {
          *(uint *)(lVar6 + 0x1e68) = *(uint *)(lVar6 + 0x1e68) | 1;
        }
      }
    }
  }
  return 1;
}


/* Address: 26cf4da90; Name: FUN_26cf4da90; Status: ok */

void FUN_26cf4da90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  undefined *_Str;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  lVar2 = DAT_26d15c080;
  if (*(char *)(DAT_26d15c080 + 0x27c0) == '\0') {
    return;
  }
  lVar1 = DAT_26d15c080 + 0x27d8;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*(longlong *)(DAT_26d15c080 + 0x27d0) != 0) {
    if (*(int *)(DAT_26d15c080 + 0x27dc) < 0) {
      _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar2 + 0x27e0) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar2 + 0x27e0),(longlong)*(int *)(lVar2 + 0x27d8));
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x27e0),DAT_26d15c2f0);
      }
      *(void **)(lVar2 + 0x27e0) = _Dst;
      *(undefined4 *)(lVar2 + 0x27dc) = 0;
    }
    *(undefined4 *)(lVar2 + 0x27d8) = 0;
    FUN_26cf03320(lVar1,param_1,&local_res10);
    _Str = *(undefined **)(lVar2 + 0x27e0);
    if (_Str == (undefined *)0x0) {
      _Str = &DAT_26d1665d9;
    }
    fwrite(_Str,1,(longlong)
                  (int)(*(int *)(lVar2 + 0x27d8) + -1 + (uint)(*(int *)(lVar2 + 0x27d8) == 0)),
           *(FILE **)(lVar2 + 0x27d0));
    return;
  }
  FUN_26cf03320(lVar1,param_1,&local_res10);
  return;
}


/* Address: 26cf4dbe0; Name: FUN_26cf4dbe0; Status: ok */

void FUN_26cf4dbe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  undefined *_Str;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  lVar2 = DAT_26d15c080;
  if (*(char *)(DAT_26d15c080 + 0x27c0) == '\0') {
    return;
  }
  lVar1 = DAT_26d15c080 + 0x27d8;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*(longlong *)(DAT_26d15c080 + 0x27d0) != 0) {
    if (*(int *)(DAT_26d15c080 + 0x27dc) < 0) {
      _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar2 + 0x27e0) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar2 + 0x27e0),(longlong)*(int *)(lVar2 + 0x27d8));
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x27e0),DAT_26d15c2f0);
      }
      *(void **)(lVar2 + 0x27e0) = _Dst;
      *(undefined4 *)(lVar2 + 0x27dc) = 0;
    }
    *(undefined4 *)(lVar2 + 0x27d8) = 0;
    FUN_26cf03320(lVar1,"%*s%.*s",&local_res10);
    _Str = *(undefined **)(lVar2 + 0x27e0);
    if (_Str == (undefined *)0x0) {
      _Str = &DAT_26d1665d9;
    }
    fwrite(_Str,1,(longlong)
                  (int)(*(int *)(lVar2 + 0x27d8) + -1 + (uint)(*(int *)(lVar2 + 0x27d8) == 0)),
           *(FILE **)(lVar2 + 0x27d0));
    return;
  }
  FUN_26cf03320(lVar1,"%*s%.*s",&local_res10);
  return;
}


/* Address: 26cf4dd30; Name: FUN_26cf4dd30; Status: ok */

void FUN_26cf4dd30(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00026cf4dd37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_free_26d07f068)(param_1,DAT_26d15c2f0);
  return;
}


/* Address: 26cf4dd40; Name: FUN_26cf4dd40; Status: ok */

void FUN_26cf4dd40(void)

{
  longlong lVar1;
  undefined8 local_10 [2];
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_10[0] = 0;
    FUN_26cf50b50(local_10,DAT_26d08d9b0);
  }
  return;
}


/* Address: 26cf4dd90; Name: FUN_26cf4dd90; Status: ok */

void FUN_26cf4dd90(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  fVar8 = *(float *)(lVar2 + 0x15c) - *(float *)(lVar3 + 0xcd4);
  iVar5 = *(int *)(lVar2 + 0x1a0) + -1;
  *(int *)(lVar2 + 0x1a0) = iVar5;
  uVar7 = 1 << ((byte)iVar5 & 0x1f);
  *(float *)(lVar2 + 0x15c) = fVar8;
  *(float *)(lVar2 + 0x118) = fVar8 + *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x160);
  lVar4 = lVar2;
  lVar6 = lVar3;
  if ((*(uint *)(lVar2 + 0x1a4) & uVar7) != 0) {
    lVar1 = *(longlong *)(lVar3 + 0x1fb8) + ((longlong)*(int *)(lVar3 + 0x1fb0) * 5 + -5) * 8;
    if ((((((*(byte *)(lVar1 + 6) & 2) != 0) && (*(char *)(lVar3 + 0x1fd3) != '\0')) &&
         (*(int *)(lVar3 + 0x2088) == 0)) &&
        ((*(longlong *)(lVar3 + 0x1fd8) == lVar2 && (*(char *)(lVar3 + 0x2079) != '\0')))) &&
       ((*(int *)(lVar3 + 0x20c8) == 0 && (*(int *)(lVar3 + 0x2138) == 0)))) {
      FUN_26cf45700(lVar3 + 0x20c0);
    }
    if ((*(float *)(lVar1 + 0x1c) != DAT_26d08da20) &&
       (*(float *)(lVar2 + 0x26c) <= *(float *)(lVar2 + 0x11c))) {
      FUN_26cf40940(lVar1);
      lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
      lVar6 = DAT_26d15c080;
    }
    uVar7 = ~uVar7;
    *(int *)(lVar3 + 0x1fb0) = *(int *)(lVar3 + 0x1fb0) + -1;
    *(ulonglong *)(lVar2 + 0x1a4) = *(ulonglong *)(lVar2 + 0x1a4) & CONCAT44(uVar7,uVar7);
  }
  if (*(int *)(lVar4 + 0x108) < 2) {
    if (*(code **)(lVar6 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf4ded1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar6 + 0x2808))
                (lVar6,*(undefined8 *)(lVar6 + 0x2810),"Calling PopID() too many times!");
      return;
    }
  }
  else {
    *(int *)(lVar4 + 0x108) = *(int *)(lVar4 + 0x108) + -1;
  }
  return;
}


/* Address: 26cf4df80; Name: FUN_26cf4df80; Status: ok */

uint FUN_26cf4df80(char *param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar14;
  char local_6a;
  byte local_69;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar2 = DAT_26d15c080;
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar5 = 0;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    uVar4 = FUN_26ce90100(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar1 + 0x110) + -4 +
                           (longlong)*(int *)(lVar1 + 0x108) * 4));
    pcVar9 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar9 != '\0') {
        if (((*pcVar9 == '#') && (pcVar9[1] == '#')) ||
           (pcVar9 = pcVar9 + 1, pcVar9 == (char *)0xffffffffffffffff)) break;
      }
    }
    local_50 = 0;
    uVar7 = FUN_26cf17290(param_1,pcVar9,DAT_26d08d9b0);
    fVar11 = *(float *)(lVar1 + 0x118);
    fVar13 = *(float *)(lVar1 + 0x11c);
    fVar10 = *(float *)(lVar2 + 0xca8);
    if (((param_3 & 0x8000) != 0) && (fVar10 < *(float *)(lVar1 + 0x150))) {
      fVar13 = fVar13 + (*(float *)(lVar1 + 0x150) - fVar10);
    }
    local_50._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
    fVar12 = fVar10 + fVar10 + local_50._4_4_;
    local_50._0_4_ = (float)uVar7;
    fVar10 = *(float *)(lVar2 + 0xca4) + *(float *)(lVar2 + 0xca4) + (float)local_50;
    local_50 = uVar7;
    uVar7 = FUN_26cf170d0(*param_2,fVar10,fVar12);
    local_58._0_4_ = (float)uVar7;
    local_58._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
    local_48 = CONCAT44(fVar13,fVar11);
    uStack_40 = CONCAT44(local_58._4_4_ + fVar13,(float)local_58 + fVar11);
    local_58 = uVar7;
    FUN_26cf50b50(&local_58);
    uVar5 = FUN_26cf4cec0(&local_48,uVar4,0,0);
    if ((char)uVar5 != '\0') {
      uVar7 = CONCAT44(uVar14,param_3);
      local_69 = 0;
      local_6a = '\0';
      bVar3 = FUN_26cf21dc0(&local_48,uVar4,&local_69,&local_6a,uVar7);
      uVar14 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((local_6a == '\0') || (iVar8 = 0x18, local_69 == 0)) {
        iVar8 = local_69 + 0x16;
      }
      uVar6 = FUN_26cf0c540(iVar8);
      FUN_26cf28f90(&local_48,uVar4,0);
      FUN_26cf12d40(local_48,uStack_40,uVar6,1,CONCAT44(uVar14,*(undefined4 *)(lVar2 + 0xcac)));
      lVar1 = DAT_26d15c080;
      if (*(char *)(lVar2 + 0x27c0) != '\0') {
        *(undefined **)(DAT_26d15c080 + 0x27e8) = PTR_DAT_26d08dac0;
        *(undefined **)(lVar1 + 0x27f0) = &DAT_26d13cb0e;
      }
      fVar11 = (float)*(undefined8 *)(lVar2 + 0xca4);
      fVar13 = (float)((ulonglong)*(undefined8 *)(lVar2 + 0xca4) >> 0x20);
      local_68 = CONCAT44((float)((ulonglong)uStack_40 >> 0x20) - fVar13,(float)uStack_40 - fVar11);
      local_60 = CONCAT44((float)((ulonglong)local_48 >> 0x20) + fVar13,(float)local_48 + fVar11);
      FUN_26cf2e410(&local_60,&local_68,param_1,pcVar9,&local_50,lVar2 + 0xd48,&local_48);
      uVar5 = (uint)bVar3;
    }
  }
  return uVar5;
}


/* Address: 26cf4e270; Name: FUN_26cf4e270; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf4e270(undefined8 param_1,byte *param_2)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  undefined4 uVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  byte local_cc;
  char local_cb;
  char local_ca;
  byte local_c9;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  float fStack_b0;
  float fStack_ac;
  
  lVar4 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  if (*(char *)(lVar3 + 0xd1) != '\0') {
    return 0;
  }
  uVar6 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4)
                       );
  uVar12 = FUN_26cf334a0(param_1);
  uVar13 = FUN_26cf17290(param_1,uVar12);
  fVar7 = (float)uVar13;
  pfVar1 = (float *)(lVar3 + 0x118);
  fVar19 = *pfVar1;
  fVar2 = *(float *)(lVar3 + 0x11c);
  local_b8 = *(undefined8 *)pfVar1;
  fVar18 = *(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
           *(float *)(DAT_26d15c080 + 0x11a0);
  if (fVar7 <= 0.0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = fVar7 + *(float *)(lVar4 + 0xcbc);
  }
  fStack_ac = (float)((ulonglong)uVar13 >> 0x20) +
              *(float *)(lVar4 + 0xca8) + *(float *)(lVar4 + 0xca8) + fVar2;
  fVar15 = (float)*(undefined8 *)(lVar3 + 0x118);
  fVar16 = (float)((ulonglong)*(undefined8 *)(lVar3 + 0x118) >> 0x20);
  fStack_b0 = fVar17 + fVar18 + fVar19;
  local_c0 = CONCAT44(fStack_ac - fVar16,fStack_b0 - fVar15);
  FUN_26cf50b50(&local_c0);
  uVar8 = FUN_26cf4cec0(&local_b8,uVar6,0,0);
  uVar9 = *(uint *)(lVar4 + 0x1e64) & 0x400000;
  if ((char)uVar8 == '\0') {
    if (uVar9 == 0) {
      return uVar8;
    }
    if (*(char *)(lVar4 + 0x23b8) == '\0') {
      return uVar8;
    }
    if (*(float *)(lVar4 + 0x23c8) <= local_b8._4_4_) {
      return uVar8;
    }
    if (fStack_ac < *(float *)(lVar4 + 0x23c0) || fStack_ac == *(float *)(lVar4 + 0x23c0)) {
      return uVar8;
    }
    if (*(float *)(lVar4 + 0x23c4) <= (float)local_b8) {
      return uVar8;
    }
    if (fStack_b0 < *(float *)(lVar4 + 0x23bc) || fStack_b0 == *(float *)(lVar4 + 0x23bc)) {
      return uVar8;
    }
    local_c9 = *param_2;
LAB_26cf4e4d0:
    FUN_26cf3b020(uVar6,&local_c9,0);
    local_ca = '\0';
    local_cb = '\0';
    local_cc = FUN_26cf21dc0(&local_b8,uVar6,&local_ca,&local_cb,0);
    FUN_26cf3a3b0(uVar6,&local_c9,&local_cc);
    bVar5 = local_c9;
    if (*param_2 != local_c9) {
LAB_26cf4e780:
      *param_2 = bVar5;
      local_cc = 1;
      FUN_26cf23750(uVar6);
    }
    uVar9 = *(uint *)(lVar4 + 0x1e64) & 0x1000;
    if ((char)uVar8 == '\0') {
      local_c0 = CONCAT44(fVar2 + *(float *)(lVar4 + 0xca8),
                          fVar19 + fVar18 + *(float *)(lVar4 + 0xcbc));
      if (*(char *)(lVar4 + 0x27c0) != '\0') {
        if (uVar9 == 0) {
          if (*param_2 == 0) {
            FUN_26cf28780(&local_c0,&DAT_26d13d524,0);
          }
          else {
            FUN_26cf28780(&local_c0,&DAT_26d13d100,0);
          }
        }
        else {
          FUN_26cf28780(&local_c0,&DAT_26d13cdc7,0);
        }
      }
      goto LAB_26cf4e5ab;
    }
  }
  else {
    bVar5 = *param_2;
    local_c9 = bVar5;
    if (uVar9 != 0) goto LAB_26cf4e4d0;
    local_ca = '\0';
    local_cb = '\0';
    local_cc = FUN_26cf21dc0(&local_b8,uVar6,&local_ca,&local_cb,0);
    bVar5 = local_cc ^ bVar5;
    if (*param_2 != bVar5) goto LAB_26cf4e780;
    uVar9 = *(uint *)(lVar4 + 0x1e64) & 0x1000;
  }
  fVar19 = fVar19 + fVar18;
  uVar13 = *(undefined8 *)pfVar1;
  FUN_26cf28f90(&local_b8,uVar6,0);
  if (local_cb == '\0') {
    uVar14 = 8;
    if (local_ca == '\0') goto LAB_26cf4e7c0;
LAB_26cf4e69f:
    uVar6 = FUN_26cf0c540(uVar14);
    uVar10 = FUN_26cf0c540(0x12);
    FUN_26cf12d40(uVar13,CONCAT44(fVar2 + fVar18,fVar19),uVar6,1,*(undefined4 *)(lVar4 + 0xcac));
    if (uVar9 == 0) goto LAB_26cf4e6f8;
    uVar8 = -(uint)(DAT_26d08d79c < (float)(int)(fVar18 / _DAT_26d08d840));
    fVar17 = (float)(~uVar8 & (uint)DAT_26d08d79c |
                    (uint)(float)(int)(fVar18 / _DAT_26d08d840) & uVar8);
    local_c8 = CONCAT44((fVar18 + fVar16) - fVar17,(fVar18 + fVar15) - fVar17);
    local_c0 = CONCAT44(fVar17 + fVar16,fVar17 + fVar15);
    FUN_26cea17a0(*(undefined8 *)(lVar3 + 0x2c8),&local_c0,&local_c8,uVar10,
                  *(undefined4 *)(lVar4 + 0xcac));
    local_c0 = CONCAT44(fVar2 + *(float *)(lVar4 + 0xca8),fVar19 + *(float *)(lVar4 + 0xcbc));
    if (*(char *)(lVar4 + 0x27c0) != '\0') {
      FUN_26cf28780(&local_c0,&DAT_26d13cdc7,0);
    }
  }
  else {
    if (local_ca != '\0') {
      uVar14 = 9;
      goto LAB_26cf4e69f;
    }
LAB_26cf4e7c0:
    if ((uVar9 != 0) || (bVar5 != 0)) {
      uVar14 = 0x13;
      goto LAB_26cf4e69f;
    }
    uVar10 = FUN_26cf0c540(0x12);
    uVar6 = *(undefined4 *)(lVar4 + 0xcac);
    uVar11 = FUN_26cf0c540(7);
    FUN_26cf12d40(uVar13,CONCAT44(fVar2 + fVar18,fVar19),uVar11,1,uVar6);
LAB_26cf4e6f8:
    if (*param_2 != 0) {
      uVar8 = -(uint)(DAT_26d08d79c < (float)(int)(fVar18 / _DAT_26d08d844));
      fVar18 = (float)(~uVar8 & (uint)DAT_26d08d79c |
                      (uint)(float)(int)(fVar18 / _DAT_26d08d844) & uVar8);
      FUN_26cf28b80(*(undefined8 *)(lVar3 + 0x2c8),CONCAT44(fVar18 + fVar16,fVar18 + fVar15),uVar10)
      ;
    }
    local_c0 = CONCAT44(fVar2 + *(float *)(lVar4 + 0xca8),fVar19 + *(float *)(lVar4 + 0xcbc));
    if (*(char *)(lVar4 + 0x27c0) != '\0') {
      if (*param_2 == 0) {
        FUN_26cf28780(&local_c0,&DAT_26d13d524,0);
      }
      else {
        FUN_26cf28780(&local_c0,&DAT_26d13d100,0);
      }
    }
  }
  if (0.0 < fVar7) {
    FUN_26cf09ad0(local_c0,param_1,uVar12,0);
  }
LAB_26cf4e5ab:
  return (uint)local_cc;
}


/* Address: 26cf4e9d0; Name: FUN_26cf4e9d0; Status: ok */

void FUN_26cf4e9d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 uVar11;
  float fVar12;
  uint local_88;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar9 = DAT_26d15c080;
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x1488);
  uVar4 = *(undefined4 *)(DAT_26d15c080 + 0x13f0);
  *(undefined4 *)(DAT_26d15c080 + 0x13f0) = *(undefined4 *)(lVar6 + 0x10);
  uVar7 = *(undefined8 *)(lVar6 + 0x30);
  FUN_26cf459b0();
  lVar8 = DAT_26d15c080;
  if (*(short *)(lVar6 + 0xda) != 1) {
    fVar1 = *(float *)(lVar6 + 0x2c);
    fVar2 = *(float *)(lVar6 + 0x28);
    uVar7 = *(undefined8 *)(lVar6 + 0x28);
    fVar12 = *(float *)(lVar6 + 0x30);
    fVar3 = *(float *)(lVar6 + 0x34);
    uVar5 = *(undefined4 *)(lVar6 + 0x1e4);
    *(undefined4 *)(DAT_26d15c080 + 0x1e60) = *(undefined4 *)(lVar6 + 0x90);
    uVar11 = CONCAT44(fVar3 + fVar1,fVar12 + fVar2);
    *(undefined8 *)(lVar8 + 0x1e7c) = uVar7;
    *(undefined8 *)(lVar8 + 0x1e84) = uVar11;
    *(undefined8 *)(lVar8 + 0x1e6c) = uVar7;
    *(undefined8 *)(lVar8 + 0x1e74) = uVar11;
    *(ulonglong *)(lVar8 + 0x1e64) = CONCAT44(uVar5,*(undefined4 *)(lVar8 + 0x1e20));
    goto LAB_26cf4ea88;
  }
  lVar8 = *(longlong *)(lVar9 + 0x1488);
  local_68 = *(undefined8 *)(lVar8 + 0x118);
  fVar1 = *(float *)(lVar8 + 0x11c);
  fVar12 = (float)((ulonglong)uVar7 >> 0x20);
  local_60 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar8 + 0x118) >> 0x20) + fVar12,
                      (float)*(undefined8 *)(lVar8 + 0x118) + (float)uVar7);
  fVar2 = *(float *)(lVar8 + 0x118);
  local_70 = uVar7;
  FUN_26cf50b50(&local_70);
  uVar5 = *(undefined4 *)(lVar6 + 0x90);
  if ((*(short *)(lVar6 + 0x174) == 0) && (*(char *)(lVar6 + 0x17a) == '\0')) {
    local_88 = *(uint *)(lVar6 + 0x18) & 0x100;
    FUN_26cf4cec0(&local_68,uVar5,0,2);
    if (local_88 != 0) {
LAB_26cf4eb63:
      *(ushort *)(lVar8 + 0x176) = *(ushort *)(lVar8 + 0x176) | *(ushort *)(lVar6 + 0x176);
    }
  }
  else {
    if ((*(uint *)(lVar6 + 0x18) & 0x100) != 0) {
      FUN_26cf4cec0(&local_68,uVar5,0,2);
      goto LAB_26cf4eb63;
    }
    FUN_26cf4cec0(&local_68,uVar5,0,0);
    FUN_26cf28f90(&local_68,*(undefined4 *)(lVar6 + 0x90),0);
    if ((*(short *)(lVar6 + 0x174) == 0) && (*(longlong *)(lVar9 + 0x1fd8) == lVar6)) {
      local_58 = DAT_26d08c560 + fVar2;
      fStack_54 = DAT_26d08c560 + fVar1;
      fStack_50 = (float)uVar7 + fVar2 + DAT_26d08c564;
      fStack_4c = fVar12 + fVar1 + DAT_26d08c564;
      FUN_26cf28f90(&local_58,*(undefined4 *)(lVar9 + 0x1fd4),DAT_26d08c564);
    }
  }
  uVar10 = *(uint *)(lVar9 + 0x1e68);
  if (*(longlong *)(lVar9 + 0x1490) == lVar6) {
    uVar10 = uVar10 | 0x80;
    *(uint *)(lVar9 + 0x1e68) = uVar10;
  }
  *(uint *)(lVar6 + 0x1e4) = uVar10;
LAB_26cf4ea88:
  *(undefined4 *)(lVar9 + 0x13f0) = uVar4;
  *(undefined4 *)(lVar9 + 0x27f8) = 0xff7fffff;
  return;
}


/* Address: 26cf4ec80; Name: FUN_26cf4ec80; Status: ok */

void FUN_26cf4ec80(void)

{
  longlong lVar1;
  int iVar2;
  undefined1 local_18 [16];
  
  lVar1 = DAT_26d15c080;
  *(int *)(DAT_26d15c080 + 0x25b0) = *(int *)(DAT_26d15c080 + 0x25b0) + -1;
  local_18 = (undefined1  [16])0x0;
  FUN_26ce84ff0(local_18,0x10,"##Combo_%02d");
  iVar2 = strcmp(*(char **)(*(longlong *)(lVar1 + 0x1488) + 8),local_18);
  if (iVar2 == 0) {
    FUN_26cf4fdf0();
  }
  else if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling EndCombo() in wrong window!");
    return;
  }
  return;
}


/* Address: 26cf4ed40; Name: FUN_26cf4ed40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf4ed40(void)

{
  float *pfVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  void *pvVar11;
  longlong *plVar12;
  char *pcVar13;
  undefined4 uVar14;
  char *_Str1;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  longlong *plVar19;
  longlong *plVar20;
  undefined8 *puVar21;
  int iVar22;
  undefined8 *puVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  longlong *local_68;
  undefined8 local_50 [2];
  
  lVar7 = DAT_26d15c080;
  if (*(int *)(DAT_26d15c080 + 8) == *(int *)(DAT_26d15c080 + 4)) {
    return;
  }
  if (*(char *)(DAT_26d15c080 + 1) == '\0') {
    if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00026cf4f67a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Forgot to call ImGui::NewFrame()?");
    return;
  }
  lVar18 = (longlong)*(int *)(DAT_26d15c080 + 0x2750) * 0x20;
  if (lVar18 != 0) {
    lVar16 = *(longlong *)(DAT_26d15c080 + 0x2758);
    lVar18 = lVar18 + lVar16;
    do {
      if (*(int *)(lVar16 + 4) == 2) {
        (**(code **)(lVar16 + 0x10))(lVar7,lVar16);
      }
      lVar16 = lVar16 + 0x20;
    } while (lVar18 != lVar16);
  }
  if (*(char *)(lVar7 + 0x9c) == '\0') {
    pcVar4 = *(code **)(lVar7 + 0xc08);
  }
  else {
    FUN_26cf43200(lVar7 + 0x2828);
    pcVar4 = *(code **)(lVar7 + 0xc08);
  }
  if ((pcVar4 != (code *)0x0) &&
     (((*(longlong *)(lVar7 + 0x26d0) != *(longlong *)(lVar7 + 0x26e4) ||
        *(longlong *)(lVar7 + 0x26d8) != *(longlong *)(lVar7 + 0x26ec) ||
       (*(int *)(lVar7 + 0x26e0) != *(int *)(lVar7 + 0x26f4))) && (pcVar4 != FUN_26ce9bfe0)))) {
    (*pcVar4)(lVar7,**(undefined8 **)(DAT_26d15c080 + 0x1fc8));
  }
  *(undefined1 *)(lVar7 + 2) = 0;
  *(uint *)(lVar7 + 0x2a4c) = (uint)*(byte *)(lVar7 + 0x26d1);
  lVar18 = *(longlong *)(lVar7 + 0x1488);
  if (((lVar18 != 0) && (*(char *)(lVar18 + 0xd5) != '\0')) && (*(char *)(lVar18 + 0xce) == '\0')) {
    lVar16 = *(longlong *)(lVar7 + 0x1fd8);
    *(undefined1 *)(lVar18 + 0xcc) = 0;
    if ((lVar16 != 0) && (lVar18 == *(longlong *)(lVar16 + 0x3c0))) {
      FUN_26cf0bf60(0,0);
    }
  }
  FUN_26cf459b0();
  lVar18 = DAT_26d15c080;
  if ((*(longlong *)(DAT_26d15c080 + 0x21c0) == 0) ||
     (*(float *)(DAT_26d15c080 + 0x21d8) <= DAT_26d08c45c &&
      DAT_26d08c45c != *(float *)(DAT_26d15c080 + 0x21d8))) {
    lVar16 = *(longlong *)(DAT_26d15c080 + 0x1fd8);
    lVar6 = DAT_26d15c080;
  }
  else {
    lVar16 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
    fVar28 = (float)*(undefined8 *)(lVar16 + 0x10) * DAT_26d08c460;
    fVar27 = (float)((ulonglong)*(undefined8 *)(lVar16 + 0x10) >> 0x20) * _UNK_26d08c464;
    *(undefined8 *)(DAT_26d15c080 + 0x1efc) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar18 + 0x1f08) = 0;
    *(undefined8 *)(lVar18 + 0x1f10) = 0;
    *(ulonglong *)(lVar18 + 0x1ef4) = CONCAT44(fVar27,fVar28);
    uVar5 = *(undefined8 *)(lVar16 + 0x10);
    uVar2 = *(undefined8 *)(lVar16 + 8);
    *(uint *)(lVar18 + 0x1eb0) = *(uint *)(lVar18 + 0x1eb0) | 0x11;
    *(undefined8 *)(lVar18 + 0x1ec8) = 0x3f0000003f000000;
    *(undefined4 *)(lVar18 + 0x1eb4) = 1;
    *(ulonglong *)(lVar18 + 0x1ec0) =
         CONCAT44((float)((ulonglong)uVar5 >> 0x20) * 0.5 + (float)((ulonglong)uVar2 >> 0x20),
                  (float)uVar5 * 0.5 + (float)uVar2);
    fVar27 = (float)*(undefined8 *)(lVar18 + 0xc6c);
    fVar28 = (float)((ulonglong)*(undefined8 *)(lVar18 + 0xc6c) >> 0x20);
    local_50[0] = CONCAT44(fVar28 + fVar28,fVar27 + fVar27);
    FUN_26cf1d2b0(2,local_50);
    FUN_26cf45ea0("##NavWindowingOverlay",0,0x31347);
    *(undefined8 *)(lVar18 + 0x21d0) = *(undefined8 *)(lVar18 + 0x1488);
    if (*(char *)(lVar18 + 0x18) != '\0') {
      FUN_26cf216e0(lVar18 + 0x18);
    }
    uVar17 = *(uint *)(lVar18 + 0x1438);
    uVar15 = uVar17 - 1;
    if (-1 < (int)uVar15) {
      lVar16 = (ulonglong)uVar15 * 8;
      do {
        lVar8 = DAT_26d15c080;
        lVar6 = *(longlong *)(*(longlong *)(lVar18 + 0x1440) + lVar16);
        if (((*(char *)(lVar6 + 0xcd) != '\0') && (lVar6 == *(longlong *)(lVar6 + 0x3c0))) &&
           (uVar3 = *(uint *)(lVar6 + 0x14), (uVar3 & 0x20000) == 0)) {
          _Str1 = *(char **)(lVar6 + 8);
          pcVar13 = _Str1;
          if (_Str1 == (char *)0xffffffffffffffff) {
LAB_26cf4f811:
            if ((uVar3 & 0x4000000) == 0) {
              if (((uVar3 & 0x400) == 0) || (iVar10 = strcmp(_Str1,"##MainMenuBar"), iVar10 != 0)) {
                _Str1 = *(char **)(lVar8 + 0x27a8);
                if (_Str1 == (char *)0x0) {
                  _Str1 = "*Missing Text*";
                }
              }
              else {
                _Str1 = *(char **)(lVar8 + 0x2798);
                if (_Str1 == (char *)0x0) {
                  _Str1 = "*Missing Text*";
                }
              }
            }
            else {
              _Str1 = *(char **)(DAT_26d15c080 + 0x27a0);
              if (_Str1 == (char *)0x0) {
                _Str1 = "*Missing Text*";
              }
            }
          }
          else {
            do {
              if ((*pcVar13 == '\0') || ((*pcVar13 == '#' && (pcVar13[1] == '#')))) {
                if (_Str1 == pcVar13) goto LAB_26cf4f811;
                break;
              }
              pcVar13 = pcVar13 + 1;
            } while (pcVar13 != (char *)0xffffffffffffffff);
          }
          local_50[0] = 0;
          FUN_26cf0a7c0(_Str1,*(longlong *)(lVar18 + 0x21c0) == lVar6,local_50);
        }
        lVar16 = lVar16 + -8;
      } while (lVar16 != ((ulonglong)uVar17 - (ulonglong)uVar15) * 8 + -0x10);
    }
    FUN_26cf459b0();
    FUN_26cf122a0(1);
    lVar16 = *(longlong *)(lVar18 + 0x1fd8);
    lVar6 = DAT_26d15c080;
  }
  DAT_26d15c080 = lVar6;
  if (((((lVar16 != 0) && (*(char *)(lVar6 + 0x2079) != '\0')) && (*(int *)(lVar6 + 0x20c8) == 0))
      && ((*(int *)(lVar6 + 0x2138) == 0 && ((*(uint *)(lVar18 + 0x207c) & 0xf) != 0)))) &&
     ((*(uint *)(lVar18 + 0x207c) & 0x80) == 0)) {
    iVar10 = *(int *)(lVar6 + 0x1fe4);
    lVar18 = *(longlong *)(lVar6 + 0x1fd8);
    iVar24 = *(int *)(lVar6 + 0x2088);
    pfVar1 = (float *)(lVar18 + 0x3f8 + (longlong)iVar10 * 0x10);
    uVar17 = *(uint *)(lVar6 + 0x207c);
    fVar28 = pfVar1[1];
    fVar27 = pfVar1[3];
    if (iVar10 == 1) {
      fVar25 = *(float *)(lVar18 + 0x30);
      fVar29 = *(float *)(lVar18 + 0x34);
    }
    else {
      fVar29 = *(float *)(lVar18 + 0x44) + *(float *)(lVar18 + 0x5c);
      fVar25 = *(float *)(lVar18 + 0x40) + *(float *)(lVar18 + 0x58);
    }
    if (iVar24 == 0) {
      if ((uVar17 & 5) != 0) {
        uVar14 = 0;
        fVar26 = fVar25;
        if ((uVar17 & 4) != 0) {
          uVar14 = 2;
          fVar29 = fVar27 - fVar28;
          fVar27 = fVar27 - fVar29;
          fVar28 = fVar28 - fVar29;
        }
        goto LAB_26cf4ef6e;
      }
    }
    else if (iVar24 == 1) {
      if ((uVar17 & 5) != 0) {
        fVar25 = (float)(*(uint *)(lVar18 + 0x58) ^ _DAT_26d08c420);
        fVar26 = fVar25;
        if ((uVar17 & 4) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 3;
          fVar29 = fVar27 - fVar28;
          fVar28 = fVar28 + fVar29;
          fVar27 = fVar27 + fVar29;
        }
        goto LAB_26cf4ef6e;
      }
    }
    else {
      fVar26 = *pfVar1;
      fVar25 = pfVar1[2];
      if (iVar24 == 2) {
        if ((uVar17 & 10) != 0) {
          fVar27 = fVar29;
          fVar28 = fVar29;
          if ((uVar17 & 8) == 0) {
            uVar14 = 2;
          }
          else {
            fVar29 = fVar25 - fVar26;
            fVar25 = fVar25 - fVar29;
            uVar14 = 0;
            fVar26 = fVar26 - fVar29;
          }
          goto LAB_26cf4ef6e;
        }
      }
      else if ((iVar24 == 3) && ((uVar17 & 10) != 0)) {
        fVar27 = (float)(*(uint *)(lVar18 + 0x5c) ^ _DAT_26d08c420);
        fVar28 = fVar27;
        if ((uVar17 & 8) == 0) {
          uVar14 = 3;
        }
        else {
          uVar14 = 1;
          fVar29 = fVar25 - fVar26;
          fVar25 = fVar25 + fVar29;
          fVar26 = fVar26 + fVar29;
        }
LAB_26cf4ef6e:
        lVar18 = *(longlong *)(lVar18 + 0x3d8);
        *(ulonglong *)pfVar1 = CONCAT44(fVar28,fVar26);
        *(ulonglong *)(pfVar1 + 2) = CONCAT44(fVar27,fVar25);
        *(undefined8 *)(lVar18 + 0x418 + (longlong)iVar10 * 8) = 0x7f7fffff7f7fffff;
        *(undefined2 *)(lVar6 + 0x2078) = 0;
        *(undefined1 *)(lVar6 + 0x2039) = *(undefined1 *)(lVar6 + 0x203a);
        *(undefined1 *)(lVar6 + 0x207a) = 1;
        *(int *)(lVar6 + 0x2088) = iVar24;
        *(undefined4 *)(lVar6 + 0x2090) = uVar14;
        *(uint *)(lVar6 + 0x207c) = uVar17 | 0x80;
      }
    }
  }
  iVar10 = *(int *)(lVar7 + 4);
  if (*(char *)(lVar7 + 0x2200) == '\0') goto LAB_26cf4f040;
  if (*(int *)(lVar7 + 0x2208) + 1 < iVar10) {
    uVar17 = *(uint *)(lVar7 + 0x2204);
    if (((((uVar17 & 0x20) != 0) || (iVar24 = *(int *)(lVar7 + 0x220c), iVar24 == -1)) ||
        (*(char *)(DAT_26d15c080 + 0x108 + (longlong)iVar24) == '\0')) ||
       ((cVar9 = FUN_26cf1ebc0(iVar24 + 0x290,0), cVar9 == '\0' ||
        (*(char *)(lVar7 + 0x224a) != '\0')))) goto LAB_26cf4effe;
  }
  else {
    if (*(char *)(lVar7 + 0x224a) == '\0') goto LAB_26cf4f040;
LAB_26cf4effe:
    FUN_26cf1f4d0();
    iVar10 = *(int *)(lVar7 + 4);
    if ((*(char *)(lVar7 + 0x2200) == '\0') || (iVar10 <= *(int *)(lVar7 + 0x2208) + 1))
    goto LAB_26cf4f040;
    uVar17 = *(uint *)(lVar7 + 0x2204);
  }
  if ((uVar17 & 1) == 0) {
    *(undefined1 *)(lVar7 + 0x2201) = 1;
    FUN_26cf0ae60(&DAT_26d13aed3);
    iVar10 = *(int *)(lVar7 + 4);
    *(undefined1 *)(lVar7 + 0x2201) = 0;
  }
LAB_26cf4f040:
  *(int *)(lVar7 + 8) = iVar10;
  lVar18 = DAT_26d15c080;
  *(undefined1 *)(lVar7 + 1) = 0;
  if ((int)*(uint *)(lVar18 + 0x1f50) < 1) {
    if (*(code **)(lVar18 + 0x2808) != (code *)0x0) {
      (**(code **)(lVar18 + 0x2808))
                (lVar18,*(undefined8 *)(lVar18 + 0x2810),"Calling PopFont() too many times!");
    }
  }
  else {
    FUN_26cf24320(*(undefined8 *)
                   (((ulonglong)*(uint *)(lVar18 + 0x1f50) - 1) * 0x10 +
                   *(longlong *)(lVar18 + 0x1f58)));
    *(int *)(lVar18 + 0x1f50) = *(int *)(lVar18 + 0x1f50) + -1;
  }
  FUN_26cf43800();
  iVar10 = *(int *)(lVar7 + 0x144c);
  if (iVar10 < 0) {
    pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar7 + 0x1450) != (void *)0x0) {
      memcpy(pvVar11,*(void **)(lVar7 + 0x1450),(longlong)*(int *)(lVar7 + 0x1448) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar7 + 0x1450),DAT_26d15c2f0);
    }
    *(void **)(lVar7 + 0x1450) = pvVar11;
    iVar10 = 0;
    *(undefined4 *)(lVar7 + 0x144c) = 0;
  }
  iVar24 = *(int *)(lVar7 + 0x1428);
  *(undefined4 *)(lVar7 + 0x1448) = 0;
  iVar22 = iVar24;
  if (iVar10 < iVar24) {
    pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar24 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar7 + 0x1450) != (void *)0x0) {
      memcpy(pvVar11,*(void **)(lVar7 + 0x1450),(longlong)*(int *)(lVar7 + 0x1448) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar7 + 0x1450),DAT_26d15c2f0);
    }
    *(void **)(lVar7 + 0x1450) = pvVar11;
    *(int *)(lVar7 + 0x144c) = iVar24;
    iVar22 = *(int *)(lVar7 + 0x1428);
    iVar10 = iVar24;
  }
  plVar12 = *(longlong **)(lVar7 + 0x1430);
  if (((longlong)iVar22 & 0x1fffffffffffffffU) != 0) {
    plVar19 = plVar12 + iVar22;
    do {
      if ((*(char *)(*plVar12 + 0xcc) == '\0') || ((*(byte *)(*plVar12 + 0x17) & 1) == 0)) {
        FUN_26ce91b90(lVar7 + 0x1448);
      }
      plVar12 = plVar12 + 1;
    } while (plVar19 != plVar12);
    iVar22 = *(int *)(lVar7 + 0x1428);
    iVar10 = *(int *)(lVar7 + 0x144c);
    plVar12 = *(longlong **)(lVar7 + 0x1430);
  }
  uVar14 = *(undefined4 *)(lVar7 + 0x1448);
  *(int *)(lVar7 + 0x1448) = iVar22;
  *(undefined4 *)(lVar7 + 0x1428) = uVar14;
  uVar14 = *(undefined4 *)(lVar7 + 0x142c);
  *(int *)(lVar7 + 0x142c) = iVar10;
  uVar5 = *(undefined8 *)(lVar7 + 0x1450);
  *(longlong **)(lVar7 + 0x1450) = plVar12;
  lVar18 = DAT_26d15c080;
  *(undefined8 *)(lVar7 + 0x1430) = uVar5;
  *(undefined4 *)(lVar7 + 0x144c) = uVar14;
  *(undefined4 *)(lVar7 + 0xe8) = *(undefined4 *)(lVar7 + 0x1478);
  if (*(int *)(lVar18 + 0xc4c) < 0) {
    pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar18 + 0xc50) != (void *)0x0) {
      memcpy(pvVar11,*(void **)(lVar18 + 0xc50),(longlong)*(int *)(lVar18 + 0xc48) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0xc50),DAT_26d15c2f0);
    }
    *(void **)(lVar18 + 0xc50) = pvVar11;
    *(undefined4 *)(lVar18 + 0xc4c) = 0;
  }
  *(undefined4 *)(lVar18 + 0xc48) = 0;
  if (((longlong)*(int *)(lVar18 + 0x1180) & 0x1fffffffffffffffU) != 0) {
    local_68 = *(longlong **)(lVar18 + 0x1188);
    plVar12 = local_68 + *(int *)(lVar18 + 0x1180);
    do {
      lVar16 = *local_68;
      if (((longlong)*(int *)(lVar16 + 0x40) & 0x1fffffffffffffffU) != 0) {
        plVar20 = *(longlong **)(lVar16 + 0x48);
        iVar10 = *(int *)(lVar18 + 0xc48);
        plVar19 = plVar20 + *(int *)(lVar16 + 0x40);
        do {
          lVar6 = *plVar20;
          *(short *)(lVar6 + 0x54) = (short)*(undefined4 *)(lVar16 + 0x2d4);
          if (*(int *)(lVar18 + 0xc4c) == iVar10) {
            if (iVar10 == 0) {
              iVar24 = 8;
            }
            else {
              iVar24 = iVar10 / 2;
              if (iVar24 < 1) {
                iVar24 = 1;
              }
              iVar24 = iVar24 + iVar10;
              if (iVar24 <= iVar10) goto LAB_26cf4f300;
            }
            pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar24 << 3,DAT_26d15c2f0);
            if (*(void **)(lVar18 + 0xc50) != (void *)0x0) {
              memcpy(pvVar11,*(void **)(lVar18 + 0xc50),(longlong)*(int *)(lVar18 + 0xc48) << 3);
              (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0xc50),DAT_26d15c2f0);
            }
            *(void **)(lVar18 + 0xc50) = pvVar11;
            iVar10 = *(int *)(lVar18 + 0xc48);
            *(int *)(lVar18 + 0xc4c) = iVar24;
          }
          else {
LAB_26cf4f300:
            pvVar11 = *(void **)(lVar18 + 0xc50);
          }
          plVar20 = plVar20 + 1;
          *(longlong *)((longlong)pvVar11 + (longlong)iVar10 * 8) = lVar6;
          iVar10 = *(int *)(lVar18 + 0xc48) + 1;
          *(int *)(lVar18 + 0xc48) = iVar10;
        } while (plVar19 != plVar20);
      }
      local_68 = local_68 + 1;
    } while (plVar12 != local_68);
  }
  if (((longlong)*(int *)(lVar18 + 0x26f8) & 0x1fffffffffffffffU) != 0) {
    puVar21 = *(undefined8 **)(lVar18 + 0x2700);
    iVar10 = *(int *)(lVar18 + 0xc48);
    puVar23 = puVar21 + *(int *)(lVar18 + 0x26f8);
    do {
      uVar5 = *puVar21;
      if (*(int *)(lVar18 + 0xc4c) == iVar10) {
        if (iVar10 == 0) {
          iVar24 = 8;
        }
        else {
          iVar24 = iVar10 / 2;
          if (iVar24 < 1) {
            iVar24 = 1;
          }
          iVar24 = iVar24 + iVar10;
          if (iVar24 <= iVar10) goto LAB_26cf4f580;
        }
        pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar24 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar18 + 0xc50) != (void *)0x0) {
          memcpy(pvVar11,*(void **)(lVar18 + 0xc50),(longlong)*(int *)(lVar18 + 0xc48) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0xc50),DAT_26d15c2f0);
        }
        *(void **)(lVar18 + 0xc50) = pvVar11;
        iVar10 = *(int *)(lVar18 + 0xc48);
        *(int *)(lVar18 + 0xc4c) = iVar24;
      }
      else {
LAB_26cf4f580:
        pvVar11 = *(void **)(lVar18 + 0xc50);
      }
      puVar21 = puVar21 + 1;
      *(undefined8 *)((longlong)pvVar11 + (longlong)iVar10 * 8) = uVar5;
      iVar10 = *(int *)(lVar18 + 0xc48) + 1;
      *(int *)(lVar18 + 0xc48) = iVar10;
    } while (puVar23 != puVar21);
  }
  if (((longlong)*(int *)(lVar7 + 0x1180) & 0x1fffffffffffffffU) != 0) {
    plVar12 = *(longlong **)(lVar7 + 0x1188);
    plVar19 = plVar12 + *(int *)(lVar7 + 0x1180);
    do {
      lVar18 = *plVar12;
      plVar12 = plVar12 + 1;
      *(undefined1 *)(lVar18 + 0x50) = 0;
    } while (plVar12 != plVar19);
  }
  *(undefined1 *)(lVar7 + 0xbcc) = 0;
  *(undefined8 *)(lVar7 + 0x110) = 0;
  *(undefined8 *)(lVar7 + 0xad8) = *(undefined8 *)(lVar7 + 0x100);
  if (*(int *)(lVar7 + 0xbd4) < 0) {
    pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar7 + 0xbd8) != (void *)0x0) {
      memcpy(pvVar11,*(void **)(lVar7 + 0xbd8),(longlong)*(int *)(lVar7 + 0xbd0) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar7 + 0xbd8),DAT_26d15c2f0);
    }
    *(void **)(lVar7 + 0xbd8) = pvVar11;
    *(undefined4 *)(lVar7 + 0xbd4) = 0;
  }
  *(undefined4 *)(lVar7 + 0xbd0) = 0;
  lVar18 = (longlong)*(int *)(lVar7 + 0x2750) * 0x20;
  if (lVar18 != 0) {
    lVar16 = *(longlong *)(lVar7 + 0x2758);
    lVar18 = lVar18 + lVar16;
    do {
      if (*(int *)(lVar16 + 4) == 3) {
        (**(code **)(lVar16 + 0x10))(lVar7,lVar16);
      }
      lVar16 = lVar16 + 0x20;
    } while (lVar18 != lVar16);
  }
  return;
}


/* Address: 26cf4fac0; Name: FUN_26cf4fac0; Status: ok */

void FUN_26cf4fac0(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  char cVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_40;
  undefined8 local_38;
  ulonglong uStack_30;
  
  lVar6 = DAT_26d15c080;
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar9 = ((longlong)*(int *)(DAT_26d15c080 + 0x1f80) + -1) * 0x3c +
          *(longlong *)(DAT_26d15c080 + 0x1f88);
  if (*(char *)(lVar4 + 0x159) == '\0') {
LAB_26cf4fafd:
    fVar15 = *(float *)(lVar4 + 0x134);
    fVar14 = *(float *)(lVar4 + 0x130);
  }
  else {
    fVar14 = *(float *)(lVar4 + 0x130);
    *(undefined1 *)(lVar4 + 0x159) = 0;
    if ((fVar14 < *(float *)(lVar4 + 0x118)) ||
       (fVar15 = *(float *)(lVar4 + 0x134), fVar15 < *(float *)(lVar4 + 0x11c))) {
      if ((*(char *)(lVar4 + 0xd1) == '\0') && (*(code **)(lVar6 + 0x2808) != (code *)0x0)) {
        (**(code **)(lVar6 + 0x2808))
                  (lVar6,*(undefined8 *)(lVar6 + 0x2810),
                   "Code uses SetCursorPos()/SetCursorScreenPos() to extend window/parent boundaries.\nPlease submit an item e.g. Dummy() afterwards in order to grow window/parent boundaries."
                  );
        goto LAB_26cf4fafd;
      }
      fVar15 = *(float *)(lVar4 + 0x134);
    }
  }
  local_38 = *(undefined8 *)(lVar9 + 4);
  fVar12 = (float)*(undefined8 *)(lVar6 + 0x1e74);
  fVar13 = (float)((ulonglong)*(undefined8 *)(lVar6 + 0x1e74) >> 0x20);
  uVar10 = -(uint)(fVar12 <= fVar14);
  uVar11 = -(uint)(fVar13 <= fVar15);
  uVar5 = CONCAT44(~uVar11 & (uint)fVar13,~uVar10 & (uint)fVar12) |
          CONCAT44((uint)fVar15 & uVar11,(uint)fVar14 & uVar10);
  uVar2 = *(undefined8 *)(lVar9 + 4);
  *(undefined8 *)(lVar4 + 0x118) = local_38;
  fVar12 = (float)uVar2;
  fVar13 = (float)((ulonglong)uVar2 >> 0x20);
  *(undefined8 *)(lVar4 + 0x120) = *(undefined8 *)(lVar9 + 0x14);
  fVar14 = (float)uVar5;
  fVar15 = (float)(uVar5 >> 0x20);
  uVar10 = -(uint)(fVar12 <= fVar14);
  uVar11 = -(uint)(fVar13 <= fVar15);
  uVar5 = CONCAT44(~uVar11 & (uint)fVar13,~uVar10 & (uint)fVar12) |
          CONCAT44((uint)fVar15 & uVar11,(uint)fVar14 & uVar10);
  fVar15 = (float)uVar5;
  fVar14 = (float)(uVar5 >> 0x20);
  fVar16 = (float)*(undefined8 *)(lVar9 + 0xc);
  fVar17 = (float)((ulonglong)*(undefined8 *)(lVar9 + 0xc) >> 0x20);
  uVar10 = -(uint)(fVar15 <= fVar16);
  uVar11 = -(uint)(fVar14 <= fVar17);
  *(ulonglong *)(lVar4 + 0x130) =
       CONCAT44(~uVar11 & (uint)fVar14,~uVar10 & (uint)fVar15) |
       CONCAT44((uint)fVar17 & uVar11,(uint)fVar16 & uVar10);
  uVar2 = *(undefined8 *)(lVar9 + 0x24);
  *(undefined4 *)(lVar4 + 0x15c) = *(undefined4 *)(lVar9 + 0x1c);
  uVar1 = *(undefined4 *)(lVar9 + 0x20);
  *(undefined8 *)(lVar4 + 0x140) = uVar2;
  uVar3 = *(undefined1 *)(lVar9 + 0x37);
  *(undefined4 *)(lVar4 + 0x164) = uVar1;
  uVar1 = *(undefined4 *)(lVar9 + 0x2c);
  *(undefined1 *)(lVar4 + 0x158) = uVar3;
  *(undefined4 *)(lVar4 + 0x150) = uVar1;
  if (*(char *)(lVar6 + 0x27c0) != '\0') {
    *(undefined4 *)(lVar6 + 0x27f8) = 0xff7fffff;
  }
  if (*(char *)(lVar9 + 0x38) == '\0') {
    *(int *)(lVar6 + 0x1f80) = *(int *)(lVar6 + 0x1f80) + -1;
    return;
  }
  local_40 = CONCAT44(fVar14 - fVar13,fVar15 - fVar12);
  uVar10 = -(uint)(*(float *)(lVar4 + 0x154) < *(float *)(lVar9 + 0x2c));
  *(uint *)(lVar4 + 0x150) =
       ~uVar10 & (uint)*(float *)(lVar4 + 0x154) | (uint)*(float *)(lVar9 + 0x2c) & uVar10;
  FUN_26cf50b50(&local_40);
  uStack_30 = uVar5;
  FUN_26cf4cec0(&local_38,0,0,1);
  iVar7 = *(int *)(lVar6 + 0x14fc);
  if (((*(int *)(lVar9 + 0x30) == iVar7) || (*(int *)(lVar6 + 0x1500) != iVar7)) || (iVar7 == 0)) {
    cVar8 = '\0';
    if ((*(char *)(lVar9 + 0x35) != '\0') || (cVar8 = *(char *)(lVar6 + 0x1535), cVar8 == '\0'))
    goto LAB_26cf4fc96;
    iVar7 = *(int *)(lVar6 + 0x152c);
  }
  else {
    cVar8 = '\0';
    if (*(char *)(lVar9 + 0x35) == '\0') {
      cVar8 = *(char *)(lVar6 + 0x1535);
    }
  }
  *(int *)(lVar6 + 0x1e60) = iVar7;
LAB_26cf4fc96:
  uVar10 = *(uint *)(lVar6 + 0x1e68);
  *(undefined8 *)(lVar6 + 0x1e6c) = local_38;
  *(ulonglong *)(lVar6 + 0x1e74) = uStack_30;
  if (*(char *)(lVar9 + 0x36) == '\0') {
    uVar10 = uVar10 | -(uint)(*(int *)(lVar6 + 0x14e4) != 0) & 0x80;
  }
  if (*(char *)(lVar6 + 0x150d) != '\0') {
    uVar10 = uVar10 | -(uint)(*(char *)(lVar9 + 0x34) == '\0') & 4;
  }
  *(int *)(lVar6 + 0x1f80) = *(int *)(lVar6 + 0x1f80) + -1;
  *(uint *)(lVar6 + 0x1e68) = uVar10 | (-(uint)(cVar8 == '\0') & 0xffffffc0) + 0x60;
  if (*(char *)(lVar6 + 0x1f28) == '\0') {
    return;
  }
  FUN_26cea4870(*(undefined8 *)(lVar4 + 0x2c8),&local_38);
  return;
}


/* Address: 26cf4fdf0; Name: FUN_26cf4fdf0; Status: ok */

void FUN_26cf4fdf0(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (((*(byte *)(lVar2 + 0x17) & 4) == 0) || (*(int *)(DAT_26d15c080 + 0x1fa0) < 1)) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf4fe7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling EndPopup() in wrong window!");
      return;
    }
  }
  else {
    if (((*(longlong *)(DAT_26d15c080 + 0x1fd8) == lVar2) &&
        (*(char *)(DAT_26d15c080 + 0x2079) != '\0')) &&
       (*(int *)(DAT_26d15c080 + 0x1fe4) == *(int *)(lVar2 + 0x170))) {
      *(uint *)(DAT_26d15c080 + 0x207c) = *(uint *)(DAT_26d15c080 + 0x207c) & 0xfffffff0 | 2;
    }
    uVar1 = *(undefined4 *)(lVar2 + 0x10);
    uVar3 = *(undefined8 *)(lVar4 + 0x13f0);
    *(undefined4 *)(lVar4 + 0x13f4) = uVar1;
    if ((*(byte *)(lVar2 + 0x17) & 1) != 0) {
      *(undefined4 *)(lVar4 + 0x13f0) = uVar1;
    }
    FUN_26cf459b0();
    *(undefined8 *)(lVar4 + 0x13f0) = uVar3;
  }
  return;
}


/* Address: 26cf4fec0; Name: FUN_26cf4fec0; Status: ok */

void FUN_26cf4fec0(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  byte bVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  longlong lVar23;
  longlong lVar24;
  bool bVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 local_70 [7];
  
  lVar15 = DAT_26d15c080;
  lVar23 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar23 == 0) {
    FUN_26cf50aa0("EndTable() call should only be done while in BeginTable() scope!");
    return;
  }
  if (*(char *)(lVar23 + 0x239) == '\0') {
    FUN_26cf2ee80(lVar23);
  }
  uVar6 = *(uint *)(lVar23 + 4);
  lVar9 = *(longlong *)(lVar23 + 0x188);
  lVar10 = *(longlong *)(lVar23 + 0x180);
  lVar11 = *(longlong *)(lVar23 + 0x10);
  if (*(char *)(lVar23 + 0x23a) != '\0') {
    FUN_26cf13d80(lVar23);
  }
  if (((((uVar6 & 0x20) != 0) && (sVar4 = *(short *)(lVar23 + 0x20a), sVar4 != -1)) &&
      (*(int *)(DAT_26d15c080 + 0x14e4) == 0)) &&
     (((*(int *)(DAT_26d15c080 + 0x14e8) == 0 && (*(char *)(DAT_26d15c080 + 0xb4f) != '\0')) &&
      (cVar17 = FUN_26cf1ebc0(0x291,0), cVar17 != '\0')))) {
    FUN_26cf38bc0((int)sVar4);
  }
  fVar35 = DAT_26d08d504;
  uVar18 = DAT_26d08d4f0;
  piVar21 = (int *)(lVar23 + 0x1a8);
  if (*(short *)(lVar23 + 0x78) != 0) {
    piVar21 = (int *)(*(longlong *)(lVar23 + 0x1c8) +
                     (longlong)(*(short *)(lVar23 + 0x78) + -1) * 0x18);
  }
  fVar28 = *(float *)(lVar23 + 0x80);
  auVar38 = ZEXT416((uint)fVar28);
  *(undefined8 *)(lVar9 + 0x148) = *(undefined8 *)(lVar11 + 0x60);
  *(undefined8 *)(lVar9 + 0x140) = *(undefined8 *)(lVar11 + 0x68);
  *(undefined8 *)(lVar9 + 0x130) = *(undefined8 *)(lVar11 + 0x70);
  if ((float)((uint)fVar28 & uVar18) < fVar35) {
    auVar38._4_8_ = 0;
    auVar38._0_4_ =
         (float)(int)fVar28 + (float)(-(uint)((float)(int)fVar28 < fVar28) & (uint)DAT_26d08d494);
    auVar38._12_4_ = SUB124(SUB1612((undefined1  [16])0x0,4),8);
    auVar38 = auVar38 | ZEXT416(~uVar18 & (uint)fVar28);
    auVar34 = ZEXT416(*(uint *)(lVar23 + 0xfc));
    if (lVar9 == lVar10) goto LAB_26cf506e5;
LAB_26cf4ffab:
    *(int *)(lVar9 + 0x134) = auVar38._0_4_;
  }
  else {
    auVar34 = ZEXT416(*(uint *)(lVar23 + 0xfc));
    if (lVar9 != lVar10) goto LAB_26cf4ffab;
LAB_26cf506e5:
    if ((uVar6 & 0x20000) == 0) {
      uVar18 = -(uint)(auVar34._0_4_ < auVar38._0_4_);
      auVar30._0_4_ = ~uVar18 & (uint)auVar34._0_4_;
      auVar30._4_4_ = 0;
      auVar30._8_4_ = ~auVar38._8_4_ & auVar34._8_4_;
      auVar30._12_4_ = ~auVar38._12_4_ & auVar34._12_4_;
      auVar34._0_4_ = uVar18 & (uint)auVar38._0_4_;
      auVar34._4_4_ = 0;
      auVar34._8_4_ = auVar38._8_4_;
      auVar34._12_4_ = auVar38._12_4_;
      auVar34 = auVar30 | auVar34;
      *(int *)(lVar23 + 0x10c) = auVar34._0_4_;
      *(int *)(lVar23 + 0xfc) = auVar34._0_4_;
    }
  }
  fVar35 = auVar34._0_4_;
  uVar18 = *(uint *)(lVar23 + 4);
  uVar26 = -(uint)(fVar35 <= *(float *)(lVar23 + 0x11c));
  *(uint *)(lVar23 + 0x11c) = ~uVar26 & (uint)fVar35 | (uint)*(float *)(lVar23 + 0x11c) & uVar26;
  piVar21[1] = (int)(fVar35 - *(float *)(lVar23 + 0xf4));
  if ((uVar18 & 0x1000000) != 0) {
    fVar35 = 0.0;
    if ((uVar18 & 0x400) != 0) {
      fVar35 = DAT_26d08d494;
    }
    fVar28 = *(float *)(lVar9 + 0x130);
    if (*(short *)(lVar23 + 0x220) != -1) {
      fVar35 = (*(float *)((longlong)*(short *)(lVar23 + 0x220) * 0x74 +
                           *(longlong *)(lVar23 + 0x18) + 0x3c) + *(float *)(lVar23 + 0xc0) +
               *(float *)(lVar23 + 0xbc)) - fVar35;
      uVar18 = -(uint)(fVar28 < fVar35);
      fVar28 = (float)(~uVar18 & (uint)fVar28 | (uint)fVar35 & uVar18);
    }
    if (*(short *)(lVar23 + 0x212) != -1) {
      uVar18 = -(uint)(fVar28 < *(float *)(lVar23 + 0xe0));
      fVar28 = (float)(~uVar18 & (uint)fVar28 | (uint)*(float *)(lVar23 + 0xe0) & uVar18);
    }
    *(float *)(lVar9 + 0x130) = fVar28 + *(float *)(*(longlong *)(lVar23 + 0x10) + 0xc);
  }
  if ((uVar6 & 0x100000) == 0) {
    FUN_26cea0c00(*(undefined8 *)(lVar9 + 0x2c8));
  }
  lVar24 = *(longlong *)(lVar9 + 0x2c8);
  puVar20 = (undefined8 *)
            (((longlong)*(int *)(lVar24 + 0xa0) + -1) * 0x10 + *(longlong *)(lVar24 + 0xa8));
  uVar13 = puVar20[1];
  *(undefined8 *)(lVar9 + 0x268) = *puVar20;
  *(undefined8 *)(lVar9 + 0x270) = uVar13;
  if ((uVar6 & 0x780) != 0) {
    FUN_26cf2c440(lVar23);
    lVar24 = *(longlong *)(lVar9 + 0x2c8);
  }
  lVar12 = *(longlong *)(lVar23 + 0x1a0);
  FUN_26cf03c80(lVar12,lVar24);
  if ((*(byte *)(lVar23 + 6) & 0x10) == 0) {
    FUN_26cf3be80(lVar23);
  }
  if (1 < *(int *)(lVar12 + 4)) {
    uVar13 = *(undefined8 *)(lVar9 + 0x2c8);
    FUN_26cf03c80(lVar12);
    FUN_26cf03d80(lVar12,uVar13);
  }
  uVar6 = *(uint *)(lVar23 + 0x6c);
  if ((int)uVar6 < 1) {
    fVar28 = 0.0;
    bVar25 = true;
    fVar31 = 0.0;
    fVar35 = 0.0;
  }
  else {
    auVar34 = (undefined1  [16])0x0;
    lVar24 = 0;
    uVar18 = 0;
    auVar37._0_12_ = ZEXT812(0);
    auVar37._12_4_ = 0;
    fVar35 = 0.0;
    do {
      while ((*(uint *)(*(longlong *)(lVar23 + 0x50) + (ulonglong)(uint)((int)uVar18 >> 5) * 4) >>
              (uVar18 & 0x1f) & 1) == 0) {
LAB_26cf50160:
        uVar18 = uVar18 + 1;
        lVar24 = lVar24 + 0x74;
        if (uVar18 == uVar6) goto LAB_26cf50170;
      }
      puVar22 = (uint *)(*(longlong *)(lVar23 + 0x18) + lVar24);
      uVar26 = *puVar22;
      if ((uVar26 & 0x30) == 0x10) {
        fVar35 = fVar35 + (float)puVar22[4];
      }
      else {
        uVar27 = -(uint)((float)puVar22[0x11] < (float)puVar22[0x12]);
        fVar28 = (float)(~uVar27 & puVar22[0x11] | puVar22[0x12] & uVar27) - (float)puVar22[0xe];
        if ((uVar26 & 0x2000) == 0) {
          fVar31 = (float)puVar22[0x14] - (float)puVar22[0xe];
          uVar27 = -(uint)(fVar31 <= fVar28);
          fVar28 = (float)((uint)fVar28 & uVar27 | ~uVar27 & (uint)fVar31);
        }
        fVar31 = *(float *)(lVar23 + 0xb8);
        if ((uVar26 & 0x10) == 0) {
          fVar28 = (float)((uint)fVar28 & -(uint)(fVar31 <= fVar28) |
                          ~-(uint)(fVar31 <= fVar28) & (uint)fVar31);
          auVar30 = ZEXT416((uint)fVar28);
          auVar37._0_4_ = auVar37._0_4_ + fVar28;
        }
        else {
          fVar36 = (float)puVar22[8];
          if (fVar36 <= 0.0) {
            auVar30 = ZEXT416((uint)fVar28 & -(uint)(fVar31 <= fVar28) |
                              ~-(uint)(fVar31 <= fVar28) & (uint)fVar31);
          }
          else if ((*(byte *)(lVar23 + 4) & 1) == 0) {
            auVar30 = ZEXT416(~-(uint)(fVar31 <= fVar36) & (uint)fVar31 |
                              (uint)fVar36 & -(uint)(fVar31 <= fVar36));
          }
          else {
            if ((uVar26 & 0x20) == 0) {
              fVar35 = fVar35 + (float)(~-(uint)(fVar31 <= fVar28) & (uint)fVar31 |
                                       (uint)fVar28 & -(uint)(fVar31 <= fVar28));
              goto LAB_26cf50160;
            }
            auVar30 = ZEXT416(~-(uint)(fVar31 <= fVar36) & (uint)fVar31 |
                              (uint)fVar36 & -(uint)(fVar31 <= fVar36));
          }
          fVar35 = fVar35 + auVar30._0_4_;
        }
        if ((~uVar26 & 0x28) != 0) goto LAB_26cf50160;
        fVar28 = auVar30._0_4_ / ((float)puVar22[7] / *(float *)(lVar23 + 0xd8));
        auVar29._8_4_ = auVar30._8_4_;
        auVar29._12_4_ = auVar30._12_4_;
        uVar26 = -(uint)(auVar34._0_4_ < fVar28);
        auVar29._0_4_ = (uint)fVar28 & uVar26;
        auVar29._4_4_ = 0;
        auVar33._0_4_ = ~uVar26 & (uint)auVar34._0_4_;
        auVar33._4_4_ = 0;
        auVar33._8_4_ = ~auVar29._8_4_ & auVar34._8_4_;
        auVar33._12_4_ = ~auVar29._12_4_ & auVar34._12_4_;
        auVar34 = auVar33 | auVar29;
      }
      lVar24 = lVar24 + 0x74;
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar6);
LAB_26cf50170:
    fVar31 = auVar37._0_4_;
    fVar28 = auVar34._0_4_;
    bVar25 = fVar28 <= fVar31;
  }
  fVar36 = *(float *)(lVar23 + 0xc4);
  fVar32 = *(float *)(lVar23 + 0xc0) + *(float *)(lVar23 + 0xc0);
  if (bVar25) {
    fVar28 = fVar31;
  }
  sVar4 = *(short *)(lVar23 + 0x212);
  *(float *)(lVar23 + 0xd4) =
       (float)(*(short *)(lVar23 + 0x202) + -1) * (*(float *)(lVar23 + 200) + fVar36) +
       *(float *)(lVar23 + 0xbc) + *(float *)(lVar23 + 0xbc) +
       (float)(int)*(short *)(lVar23 + 0x202) * fVar32 + fVar35 + fVar28;
  if (((*(byte *)(lVar23 + 7) & 1) == 0) && (lVar9 != lVar10)) {
    *(undefined4 *)(lVar9 + 0x98) = 0;
LAB_26cf5020d:
    if (sVar4 == -1) goto LAB_26cf50221;
LAB_26cf50213:
    if (*(short *)(lVar23 + 0x78) != *(short *)(lVar23 + 0x7a)) goto LAB_26cf50221;
    iVar19 = *(int *)(lVar15 + 0x1500);
    *(float *)(lVar23 + 0xdc) =
         (float)(int)(((((float)(int)(DAT_26d08d498 * *(float *)(lVar15 + 0x11b0)) +
                        (*(float *)(lVar15 + 0x100) - *(float *)(lVar15 + 0x1514))) -
                       *(float *)((longlong)sVar4 * 0x74 + *(longlong *)(lVar23 + 0x18) + 8)) -
                      fVar36) - fVar32);
  }
  else {
    if (*(short *)(lVar23 + 0x214) == -1) goto LAB_26cf5020d;
    if (sVar4 != -1) goto LAB_26cf50213;
    if ((*(char *)(lVar9 + 200) != '\0') && (*(short *)(lVar23 + 0x7a) == *(short *)(lVar23 + 0x78))
       ) {
      fVar32 = fVar32 + *(float *)(lVar23 + 0xb8);
      fVar35 = *(float *)((longlong)*(short *)(lVar23 + 0x214) * 0x74 + *(longlong *)(lVar23 + 0x18)
                         + 0xc);
      if (fVar35 < *(float *)(lVar23 + 0x120)) {
        fVar32 = (fVar35 - *(float *)(lVar9 + 0x28)) - fVar32;
      }
      else {
        if (fVar35 < *(float *)(lVar23 + 0x128) || fVar35 == *(float *)(lVar23 + 0x128))
        goto LAB_26cf50221;
        fVar32 = (fVar35 - *(float *)(lVar9 + 0x28)) + fVar32;
      }
      *(undefined4 *)(lVar9 + 0xb0) = 0x3f800000;
      *(undefined4 *)(lVar9 + 0xb8) = 0;
      *(float *)(lVar9 + 0xa8) =
           (float)(int)(((fVar32 - *(float *)(lVar9 + 0x70)) - *(float *)(lVar9 + 0x80)) +
                       *(float *)(lVar9 + 0x98));
    }
LAB_26cf50221:
    iVar19 = *(int *)(lVar15 + 0x1500);
  }
  bVar16 = 0;
  if (iVar19 != 0) {
    bVar16 = *(byte *)(lVar23 + 0x247) ^ 1;
  }
  iVar19 = *(int *)(lVar9 + 0x108);
  iVar7 = *piVar21;
  *(byte *)(lVar23 + 0x248) = bVar16;
  if (*(int *)(*(longlong *)(lVar9 + 0x110) + -4 + (longlong)iVar19 * 4) != iVar7) {
    FUN_26cf50aa0("Mismatching PushID/PopID!");
  }
  if (*(int *)(lVar10 + 0x1f8) < *(int *)(lVar11 + 0x80)) {
    FUN_26cf50aa0("Too many PopItemWidth!");
  }
  if (0 < *(short *)(lVar23 + 0x78)) {
    FUN_26cf4bb20();
  }
  FUN_26cf4bb20();
  uVar13 = *(undefined8 *)(lVar11 + 0x48);
  uVar3 = *(undefined1 *)(lVar23 + 0x24c);
  fVar35 = *(float *)(lVar10 + 0x130);
  fVar28 = *(float *)(lVar10 + 0x134);
  *(undefined8 *)(lVar9 + 0x248) = *(undefined8 *)(lVar11 + 0x40);
  *(undefined8 *)(lVar9 + 0x250) = uVar13;
  uVar2 = *(undefined8 *)(lVar11 + 0x50);
  uVar14 = *(undefined8 *)(lVar11 + 0x58);
  *(undefined1 *)(lVar9 + 0xd1) = uVar3;
  uVar13 = *(undefined8 *)(lVar23 + 0xf0);
  *(undefined8 *)(lVar9 + 600) = uVar2;
  *(undefined8 *)(lVar9 + 0x260) = uVar14;
  uVar1 = *(undefined4 *)(lVar11 + 0x7c);
  *(undefined8 *)(lVar10 + 0x118) = uVar13;
  uVar8 = *(undefined4 *)(lVar11 + 0x80);
  *(undefined4 *)(lVar10 + 0x1e8) = uVar1;
  uVar1 = *(undefined4 *)(lVar11 + 0x78);
  *(undefined4 *)(lVar10 + 0x1f8) = uVar8;
  *(undefined4 *)(lVar10 + 0x160) = uVar1;
  if (lVar9 == lVar10) {
    uVar13 = *(undefined8 *)(lVar23 + 0xf0);
    uVar2 = *(undefined8 *)(lVar23 + 0xf8);
    *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + -1;
    local_70[0] = CONCAT44((float)((ulonglong)uVar2 >> 0x20) - (float)((ulonglong)uVar13 >> 0x20),
                           (float)uVar2 - (float)uVar13);
    FUN_26cf50b50(local_70);
    FUN_26cf4cec0(lVar23 + 0xf0,0,0,0);
  }
  else {
    uVar5 = *(ushort *)(lVar9 + 0x174);
    *(ushort *)(lVar9 + 0x174) = (ushort)(1 << (*(byte *)(lVar23 + 0x238) & 0x1f)) | uVar5;
    *(undefined8 *)(lVar15 + 0x22d0) = 0;
    FUN_26cf4e9d0();
    *(longlong *)(lVar15 + 0x22d0) = lVar23;
    *(ushort *)(lVar9 + 0x174) = uVar5;
  }
  uVar6 = *(uint *)(lVar23 + 4);
  if ((uVar6 & 0x10000) == 0) {
    fVar31 = *(float *)(lVar23 + 0xf8);
    if (*(float *)(lVar11 + 0x20) <= 0.0) {
      fVar36 = 0.0;
      if (lVar9 != lVar10) {
        fVar36 = *(float *)(lVar9 + 0xc0);
      }
      fVar36 = *(float *)(*(longlong *)(lVar23 + 0x10) + 0xc) + fVar36 +
               *(float *)(lVar23 + 0xf0) + *(float *)(lVar23 + 0xd4);
      if (fVar36 <= fVar31) {
        fVar31 = fVar36;
      }
      fVar36 = fVar36 - *(float *)(lVar11 + 0x20);
      uVar18 = -(uint)(*(float *)(lVar10 + 0x138) < fVar36);
      *(uint *)(lVar10 + 0x138) = ~uVar18 & (uint)*(float *)(lVar10 + 0x138) | (uint)fVar36 & uVar18
      ;
    }
  }
  else {
    fVar31 = *(float *)(lVar23 + 0xf0) + *(float *)(lVar23 + 0xd4);
  }
  uVar18 = -(uint)(fVar31 <= fVar35);
  fVar36 = *(float *)(lVar23 + 0xfc);
  *(uint *)(lVar10 + 0x130) = ~uVar18 & (uint)fVar31 | (uint)fVar35 & uVar18;
  if (*(float *)(lVar11 + 0x24) <= 0.0) {
    if (lVar9 == lVar10) {
      fVar35 = *(float *)(lVar23 + 0x104);
      fVar31 = 0.0;
    }
    else {
      fVar35 = *(float *)(lVar9 + 300);
      fVar31 = *(float *)(lVar9 + 0xc4);
    }
    fVar31 = (auVar38._0_4_ - fVar35) + *(float *)(lVar23 + 0xf4) + fVar31;
    if (fVar31 <= fVar36) {
      fVar36 = fVar31;
    }
    fVar31 = fVar31 - *(float *)(lVar11 + 0x24);
    uVar18 = -(uint)(*(float *)(lVar10 + 0x13c) < fVar31);
    *(uint *)(lVar10 + 0x13c) = ~uVar18 & (uint)*(float *)(lVar10 + 0x13c) | (uint)fVar31 & uVar18;
  }
  uVar18 = -(uint)(fVar36 <= fVar28);
  *(uint *)(lVar10 + 0x134) = ~uVar18 & (uint)fVar36 | (uint)fVar28 & uVar18;
  if ((*(char *)(lVar23 + 0x241) != '\0') &&
     (*(undefined1 *)(lVar23 + 0x241) = 0, (uVar6 & 0x10) == 0)) {
    FUN_26cf2eca0();
  }
  iVar7 = *(int *)(lVar15 + 0x22dc);
  *(undefined1 *)(lVar23 + 0x23b) = 0;
  iVar19 = iVar7 + -1;
  *(int *)(lVar15 + 0x22dc) = iVar19;
  if (((iVar19 < 1) ||
      (piVar21 = (int *)((ulonglong)(iVar7 - 2) * 0x88 + *(longlong *)(lVar15 + 0x22e8)),
      piVar21 == (int *)0x0)) || (*piVar21 != *(int *)(lVar10 + 0x10))) {
    *(undefined8 *)(lVar15 + 0x22d0) = 0;
  }
  else {
    iVar19 = piVar21[1];
    lVar23 = (longlong)iVar19 * 0x250 + *(longlong *)(lVar15 + 0x22f8);
    *(longlong *)(lVar15 + 0x22d0) = lVar23;
    if (lVar23 != 0) {
      *(int **)(lVar23 + 0x10) = piVar21;
      *(int **)(lVar23 + 0x1a0) = piVar21 + 10;
      iVar19 = (int)((longlong)iVar19 * 0x250 >> 4) * -0x6eb3e453;
      goto LAB_26cf50428;
    }
  }
  iVar19 = -1;
LAB_26cf50428:
  *(int *)(lVar10 + 0x1d0) = iVar19;
  bVar25 = false;
  if (*(longlong *)(DAT_26d15c080 + 0x22d0) == 0) {
    bVar25 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x1c8) == 0;
  }
  *(bool *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x178) = bVar25;
  return;
}


/* Address: 26cf50aa0; Name: FUN_26cf50aa0; Status: ok */

undefined1 FUN_26cf50aa0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),param_1);
  }
  return *(undefined1 *)(lVar1 + 0x9d);
}


/* Address: 26cf50ae0; Name: FUN_26cf50ae0; Status: ok */

longlong FUN_26cf50ae0(void)

{
  return DAT_26d15c080 + 0xc58;
}


/* Address: 26cf50af0; Name: FUN_26cf50af0; Status: ok */

void FUN_26cf50af0(undefined8 param_1)

{
  undefined4 local_10;
  undefined4 local_c [3];
  
  local_10 = 100;
  local_c[0] = 1;
  FUN_26cf0c6b0("##value",4,param_1,local_c,&local_10,&DAT_26d141024,0);
  return;
}


/* Address: 26cf50b50; Name: FUN_26cf50b50; Status: ok */

void FUN_26cf50b50(float *param_1,float param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar2 + 0xd1) == '\0') {
    fVar1 = *(float *)(lVar2 + 0x150);
    if (param_2 < 0.0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)(-(uint)(0.0 < fVar1 - param_2) & (uint)(fVar1 - param_2));
    }
    fVar8 = *(float *)(lVar2 + 0x11c);
    if (*(char *)(lVar2 + 0x158) != '\0') {
      fVar8 = *(float *)(lVar2 + 0x124);
    }
    fVar5 = (*(float *)(lVar2 + 0x11c) - fVar8) + param_1[1] + fVar5;
    uVar4 = -(uint)(*(float *)(lVar2 + 0x144) < fVar5);
    fVar5 = (float)(~uVar4 & (uint)*(float *)(lVar2 + 0x144) | (uint)fVar5 & uVar4);
    fVar6 = *(float *)(lVar2 + 0x118) + *param_1;
    *(float *)(lVar2 + 0x124) = fVar8;
    *(float *)(lVar2 + 0x120) = fVar6;
    *(float *)(lVar2 + 0x118) =
         (float)(int)(*(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x15c) +
                     *(float *)(lVar2 + 0x160));
    uVar4 = -(uint)(*(float *)(lVar2 + 0x130) < fVar6);
    fVar9 = (float)(int)(fVar8 + fVar5 + *(float *)(lVar3 + 0xcb8));
    *(float *)(lVar2 + 0x11c) = fVar9;
    *(uint *)(lVar2 + 0x130) = ~uVar4 & *(uint *)(lVar2 + 0x130) | uVar4 & (uint)fVar6;
    fVar9 = fVar9 - *(float *)(lVar3 + 0xcb8);
    *(float *)(lVar2 + 0x14c) = fVar5;
    *(undefined4 *)(lVar2 + 0x144) = 0;
    *(undefined4 *)(lVar2 + 0x150) = 0;
    *(undefined2 *)(lVar2 + 0x158) = 0;
    uVar4 = -(uint)(*(float *)(lVar2 + 0x134) < fVar9);
    uVar7 = ~-(uint)(fVar1 < param_2) & (uint)fVar1 | (uint)param_2 & -(uint)(fVar1 < param_2);
    *(uint *)(lVar2 + 0x154) = uVar7;
    *(uint *)(lVar2 + 0x134) = ~uVar4 & (uint)*(float *)(lVar2 + 0x134) | (uint)fVar9 & uVar4;
    if (*(int *)(lVar2 + 0x1d4) == 0) {
      fVar1 = *(float *)(lVar3 + 0xcb4);
      *(undefined1 *)(lVar2 + 0x158) = 1;
      *(uint *)(lVar2 + 0x150) = uVar7;
      *(undefined8 *)(lVar2 + 0x140) = *(undefined8 *)(lVar2 + 0x148);
      *(ulonglong *)(lVar2 + 0x118) = CONCAT44(fVar8,fVar6 + fVar1);
    }
  }
  return;
}


/* Address: 26cf50d40; Name: FUN_26cf50d40; Status: ok */

void FUN_26cf50d40(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00026cf50d47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_malloc_26d07f070)(param_1,DAT_26d15c2f0);
  return;
}


/* Address: 26cf50d60; Name: FUN_26cf50d60; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf533fd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf50d60(void)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  float fVar13;
  longlong lVar14;
  undefined1 uVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  void *pvVar27;
  longlong *plVar28;
  FILE *_File;
  char *pcVar29;
  longlong lVar30;
  longlong lVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  undefined8 uVar37;
  longlong lVar38;
  float *pfVar39;
  ulonglong uVar40;
  longlong lVar41;
  longlong *plVar42;
  longlong lVar43;
  longlong lVar44;
  longlong lVar45;
  uint *puVar46;
  short *psVar47;
  short sVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  bool bVar52;
  uint uVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar57 [12];
  undefined1 auVar58 [16];
  float fVar56;
  undefined1 auVar59 [16];
  undefined1 auVar63 [16];
  undefined1 auVar67 [16];
  float fVar71;
  undefined2 uVar72;
  undefined2 uVar73;
  undefined2 uVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  byte local_108;
  undefined8 local_e8;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  uint local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  uint local_98 [22];
  undefined1 auVar60 [16];
  undefined1 auVar64 [16];
  undefined1 auVar68 [16];
  undefined1 auVar61 [16];
  undefined1 auVar65 [16];
  undefined1 auVar69 [16];
  undefined1 auVar62 [16];
  undefined1 auVar66 [16];
  undefined1 auVar70 [16];
  
  lVar14 = DAT_26d15c080;
  uVar23 = *(uint *)(DAT_26d15c080 + 0x2750);
  lVar43 = *(longlong *)(DAT_26d15c080 + 0x2758);
  uVar34 = uVar23 - 1;
  if (-1 < (int)uVar34) {
    lVar41 = (((ulonglong)uVar23 - 2) - (ulonglong)uVar34) * 0x20;
    lVar45 = (ulonglong)uVar34 << 5;
    do {
      while (*(int *)(lVar43 + lVar45 + 4) == 7) {
        lVar44 = lVar45 + -0x20;
        memmove((void *)(lVar43 + lVar45),(void *)(lVar43 + 0x20 + lVar45),
                (((longlong)*(int *)(lVar14 + 0x2750) + -1) - (lVar45 >> 5)) * 0x20);
        *(int *)(lVar14 + 0x2750) = *(int *)(lVar14 + 0x2750) + -1;
        lVar43 = *(longlong *)(lVar14 + 0x2758);
        lVar45 = lVar44;
        if (lVar41 == lVar44) goto LAB_26cf50e2d;
      }
      lVar45 = lVar45 + -0x20;
    } while (lVar41 != lVar45);
LAB_26cf50e2d:
    uVar23 = *(uint *)(lVar14 + 0x2750);
  }
  if ((longlong)(int)uVar23 * 0x20 != 0) {
    lVar45 = (longlong)(int)uVar23 * 0x20 + lVar43;
    do {
      if (*(int *)(lVar43 + 4) == 0) {
        (**(code **)(lVar43 + 0x10))(lVar14,lVar43);
      }
      lVar43 = lVar43 + 0x20;
    } while (lVar45 != lVar43);
  }
  lVar43 = DAT_26d15c080;
  if (*(char *)(DAT_26d15c080 + 0x2708) == '\0') {
    if (*(longlong *)(DAT_26d15c080 + 0x48) != 0) {
      FUN_26cf3d900();
    }
    *(undefined1 *)(lVar43 + 0x2708) = 1;
  }
  if ((0.0 < *(float *)(lVar43 + 0x270c)) &&
     (fVar54 = *(float *)(lVar43 + 0x270c) - *(float *)(lVar43 + 0x40),
     *(float *)(lVar43 + 0x270c) = fVar54, fVar54 <= 0.0)) {
    lVar45 = *(longlong *)(lVar43 + 0x48);
    if (lVar45 == 0) {
      *(undefined1 *)(lVar43 + 0xd4) = 1;
    }
    else {
      local_b8 = 0;
      *(undefined4 *)(DAT_26d15c080 + 0x270c) = 0;
      pvVar27 = (void *)FUN_26cf3da00(&local_b8);
      _File = (FILE *)FUN_26ce84ea0(lVar45,&DAT_26d13f5ae);
      if (_File != (FILE *)0x0) {
        fwrite(pvVar27,1,local_b8,_File);
        fclose(_File);
      }
    }
    *(undefined4 *)(lVar43 + 0x270c) = 0;
  }
  fVar54 = *(float *)(lVar14 + 0x40);
  *(int *)(lVar14 + 4) = *(int *)(lVar14 + 4) + 1;
  *(undefined2 *)(lVar14 + 0x263e) = 0;
  *(undefined4 *)(lVar14 + 0x1478) = 0;
  *(double *)(lVar14 + 0x10) = (double)fVar54 + *(double *)(lVar14 + 0x10);
  if (*(int *)(lVar14 + 0x265c) < 0) {
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar14 + 0x2660) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar14 + 0x2660),(longlong)*(int *)(lVar14 + 0x2658) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x2660),DAT_26d15c2f0);
    }
    *(void **)(lVar14 + 0x2660) = pvVar27;
    fVar54 = *(float *)(lVar14 + 0x40);
    *(undefined4 *)(lVar14 + 0x265c) = 0;
  }
  iVar22 = *(int *)(lVar14 + 0x2a38);
  *(undefined4 *)(lVar14 + 0x2658) = 0;
  fVar55 = (fVar54 - *(float *)(lVar14 + 0x2948 + (longlong)iVar22 * 4)) +
           *(float *)(lVar14 + 0x2a40);
  *(float *)(lVar14 + 0x2a40) = fVar55;
  *(float *)(lVar14 + 0x2948 + (longlong)iVar22 * 4) = fVar54;
  *(int *)(lVar14 + 0x2a38) = (iVar22 + 1) % 0x3c;
  iVar22 = *(int *)(lVar14 + 0x2a3c) + 1;
  if (0x3c < iVar22) {
    iVar22 = 0x3c;
  }
  *(int *)(lVar14 + 0x2a3c) = iVar22;
  fVar13 = DAT_26d08c480;
  fVar79 = DAT_26d08c408;
  fVar54 = DAT_26d08c408;
  if (0.0 < fVar55) {
    fVar54 = DAT_26d08c480 / (fVar55 / (float)iVar22);
  }
  *(float *)(lVar14 + 0xd8) = fVar54;
  if (*(int *)(lVar14 + 0x1414) < 0) {
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar14 + 0x1418) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar14 + 0x1418),(longlong)*(int *)(lVar14 + 0x1410) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x1418),DAT_26d15c2f0);
    }
    *(void **)(lVar14 + 0x1418) = pvVar27;
    *(undefined4 *)(lVar14 + 0x1414) = 0;
  }
  *(undefined4 *)(lVar14 + 0x1410) = 0;
  FUN_26cf30b60(*(undefined1 *)(lVar14 + 0x7a));
  lVar45 = DAT_26d15c080;
  plVar28 = *(longlong **)(DAT_26d15c080 + 0x1fc8);
  lVar43 = *plVar28;
  *(undefined8 *)(lVar43 + 8) = 0;
  uVar37 = *(undefined8 *)(lVar45 + 0x30);
  *(undefined4 *)(lVar43 + 4) = 5;
  *(undefined8 *)(lVar43 + 0x10) = uVar37;
  *(undefined8 *)(lVar43 + 0x18) = *(undefined8 *)(lVar45 + 0x38);
  fVar54 = fVar79;
  fVar55 = fVar79;
  if ((*(char *)(lVar45 + 0x1f29) != '\0') || (*(float *)(lVar45 + 0x84) < 0.0)) {
    lVar43 = (longlong)*(int *)(lVar45 + 0x1fc0) << 3;
    fVar56 = fVar79;
    if (lVar43 == 0) goto LAB_26cf510cc;
LAB_26cf51109:
    fVar75 = 0.0;
    plVar42 = (longlong *)(lVar43 + (longlong)plVar28);
    fVar71 = 0.0;
    while( true ) {
      lVar43 = *plVar28;
      lVar45 = 0;
      uVar37 = *(undefined8 *)(lVar43 + 0xd0);
      *(undefined8 *)(lVar43 + 0xd0) = 0;
      *(undefined8 *)(lVar43 + 0xc0) = uVar37;
      uVar37 = *(undefined8 *)(lVar43 + 0xd8);
      *(undefined8 *)(lVar43 + 0xd8) = 0;
      *(undefined8 *)(lVar43 + 200) = uVar37;
      fVar76 = (*(float *)(lVar43 + 0x10) - *(float *)(lVar43 + 0xc0)) - *(float *)(lVar43 + 200);
      auVar58._0_4_ = *(float *)(lVar43 + 0xc0) + fVar75;
      fVar75 = (*(float *)(lVar43 + 0x14) - *(float *)(lVar43 + 0xc4)) - *(float *)(lVar43 + 0xcc);
      auVar58._4_4_ = *(float *)(lVar43 + 0xc4) + fVar71;
      auVar58._12_4_ = -(uint)(0.0 < fVar75) & (uint)fVar75;
      auVar58._8_4_ = -(uint)(0.0 < fVar76) & (uint)fVar76;
      *(undefined1 (*) [16])(lVar43 + 0x20) = auVar58;
      while( true ) {
        pfVar39 = (float *)(lVar43 + 0x40 + lVar45 * 4);
        if ((*pfVar39 <= fVar56 && fVar56 != *pfVar39) &&
           (lVar41 = *(longlong *)(lVar43 + 0x48 + lVar45 * 8), lVar41 != 0)) {
          FUN_26cea6410(lVar41);
          (*(code *)PTR_free_26d07f068)(lVar41,DAT_26d15c2f0);
          *(undefined8 *)(lVar43 + 0x48 + lVar45 * 8) = 0;
        }
        if (lVar45 == 1) break;
        lVar45 = 1;
      }
      plVar28 = plVar28 + 1;
      if (plVar28 == plVar42) break;
      fVar71 = *(float *)(*plVar28 + 0xc);
      fVar75 = *(float *)(*plVar28 + 8);
    }
    lVar43 = (longlong)*(int *)(DAT_26d15c080 + 0x1180) << 3;
    lVar45 = DAT_26d15c080;
    if (lVar43 != 0) {
LAB_26cf51234:
      bVar17 = *(byte *)(lVar45 + 0x2c);
      plVar28 = *(longlong **)(lVar45 + 0x1188);
      plVar42 = (longlong *)(lVar43 + (longlong)plVar28);
      do {
        while (lVar43 = *plVar28, *(longlong *)(lVar43 + 0x2d8) == lVar45) {
          plVar28 = plVar28 + 1;
          FUN_26ce89a80(lVar43,*(undefined4 *)(lVar45 + 4),bVar17 >> 4 & 1);
          if (plVar42 == plVar28) goto LAB_26cf51297;
        }
        plVar28 = plVar28 + 1;
      } while (plVar42 != plVar28);
    }
LAB_26cf51297:
    lVar45 = DAT_26d15c080;
    fVar56 = DAT_26d08c400;
    fVar71 = DAT_26d08c400;
    if (((longlong)*(int *)(DAT_26d15c080 + 0x1fc0) & 0x1fffffffffffffffU) != 0) {
      plVar28 = *(longlong **)(DAT_26d15c080 + 0x1fc8);
      plVar42 = plVar28 + *(int *)(DAT_26d15c080 + 0x1fc0);
      fVar75 = DAT_26d08c400;
      fVar76 = DAT_26d08c400;
      fVar77 = fVar79;
      fVar78 = fVar79;
      do {
        lVar43 = *plVar28;
        plVar28 = plVar28 + 1;
        fVar54 = *(float *)(lVar43 + 0xc);
        fVar55 = *(float *)(lVar43 + 8);
        fVar71 = *(float *)(lVar43 + 0x14) + fVar54;
        fVar56 = *(float *)(lVar43 + 0x10) + fVar55;
        if (fVar78 <= fVar54) {
          fVar54 = fVar78;
        }
        if (fVar77 <= fVar55) {
          fVar55 = fVar77;
        }
        if (fVar56 <= fVar75) {
          fVar56 = fVar75;
        }
        if (fVar71 <= fVar76) {
          fVar71 = fVar76;
        }
        fVar75 = fVar56;
        fVar76 = fVar71;
        fVar77 = fVar55;
        fVar78 = fVar54;
      } while (plVar42 != plVar28);
    }
  }
  else {
    lVar43 = (longlong)*(int *)(lVar45 + 0x1fc0) << 3;
    fVar56 = (float)*(double *)(lVar45 + 0x10) - *(float *)(lVar45 + 0x84);
    if (lVar43 != 0) goto LAB_26cf51109;
LAB_26cf510cc:
    lVar43 = (longlong)*(int *)(lVar45 + 0x1180) << 3;
    fVar56 = DAT_26d08c400;
    fVar71 = DAT_26d08c400;
    if (lVar43 != 0) goto LAB_26cf51234;
  }
  *(float *)(lVar45 + 0x11f0) = fVar55;
  *(float *)(lVar45 + 0x11f8) = fVar56;
  fVar55 = *(float *)(lVar45 + 0xd8c);
  *(float *)(lVar45 + 0x11f4) = fVar54;
  *(float *)(lVar45 + 0x11fc) = fVar71;
  *(undefined4 *)(lVar45 + 0x11e0) = *(undefined4 *)(lVar45 + 0xd88);
  if (fVar55 != *(float *)(lVar45 + 0x11e4)) {
    *(undefined1 *)(lVar45 + 0x13ac) = 0x30;
    fVar54 = DAT_26d08c49c;
    lVar43 = 1;
    *(float *)(lVar45 + 0x11e4) = fVar55;
    do {
      fVar71 = (float)(int)lVar43;
      fVar56 = fVar55;
      if (fVar71 <= fVar55) {
        fVar56 = fVar71;
      }
      fVar56 = acosf(fVar13 - fVar56 / fVar71);
      fVar56 = ceilf(fVar54 / fVar56);
      uVar23 = (int)fVar56 + 1U & 0xfffffffe;
      if (0x200 < (int)uVar23) {
        uVar23 = 0x200;
      }
      uVar15 = (undefined1)uVar23;
      if ((int)uVar23 < 4) {
        uVar15 = 4;
      }
      *(undefined1 *)(lVar45 + 0x13ac + lVar43) = uVar15;
      lVar43 = lVar43 + 1;
    } while (lVar43 != 0x40);
    *(float *)(lVar45 + 0x13a8) = fVar55 / _DAT_26d08c4a0;
  }
  bVar17 = *(byte *)(lVar45 + 0xd84);
  uVar23 = (uint)bVar17;
  pbVar9 = *(byte **)(lVar45 + 0x60);
  *(uint *)(lVar45 + 0x11ec) = (uint)bVar17;
  if ((*(char *)(lVar45 + 0xd85) != '\0') && ((*pbVar9 & 4) == 0)) {
    uVar23 = bVar17 | 2;
    *(uint *)(lVar45 + 0x11ec) = uVar23;
  }
  if (*(char *)(lVar45 + 0xd86) != '\0') {
    uVar23 = uVar23 | 4;
    *(uint *)(lVar45 + 0x11ec) = uVar23;
  }
  if ((*(uint *)(lVar45 + 0x2c) & 8) != 0) {
    *(uint *)(lVar45 + 0x11ec) = uVar23 | 8;
  }
  *(float *)(lVar45 + 0x11e8) = fVar13;
  if (((*(uint *)(lVar45 + 0x2c) & 0x10) == 0) &&
     (((longlong)*(int *)(lVar45 + 0x1180) & 0x1fffffffffffffffU) != 0)) {
    plVar28 = *(longlong **)(lVar45 + 0x1188);
    plVar42 = plVar28 + *(int *)(lVar45 + 0x1180);
    do {
      lVar43 = *plVar28;
      plVar28 = plVar28 + 1;
      *(undefined1 *)(lVar43 + 0x50) = 1;
    } while (plVar28 != plVar42);
  }
  fVar54 = *(float *)(lVar45 + 0x1178);
  if (fVar54 == 0.0) {
    if (*(longlong *)(pbVar9 + 0x2b0) != 0) goto LAB_26cf514a9;
LAB_26cf51970:
    if ((*(longlong *)(pbVar9 + 0x38) != 0) &&
       (*(int *)(pbVar9 + 4) != *(int *)(*(longlong *)(pbVar9 + 0x38) + 0x18))) goto LAB_26cf51af9;
LAB_26cf51985:
    FUN_26ce859c0(pbVar9);
LAB_26cf51990:
    if (((longlong)*(int *)(pbVar9 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
      plVar28 = *(longlong **)(pbVar9 + 0x2a8);
      plVar42 = plVar28 + *(int *)(pbVar9 + 0x2a0);
      do {
        if (*(longlong *)(*plVar28 + 0x68) != 0) {
          bVar17 = *(byte *)(*(longlong *)(*plVar28 + 0x68) + 0x2c) >> 4 & 1;
          pbVar9[0x51] = bVar17;
          goto joined_r0x00026cf519e8;
        }
        plVar28 = plVar28 + 1;
      } while (plVar42 != plVar28);
    }
    bVar17 = pbVar9[0x51];
joined_r0x00026cf519e8:
    if (bVar17 == 0) {
      FUN_26ce8ff20(pbVar9);
    }
    lVar43 = *(longlong *)(lVar45 + 0x68);
    pbVar9[0x52] = 1;
  }
  else {
    *(undefined4 *)(lVar45 + 0x1178) = 0;
    *(float *)(lVar45 + 0xc58) = fVar54;
    if (*(longlong *)(pbVar9 + 0x2b0) == 0) goto LAB_26cf51970;
LAB_26cf514a9:
    if (*(int *)(pbVar9 + 0x68) == 0) {
      if ((*(longlong *)(pbVar9 + 0x38) != 0) &&
         (*(int *)(*(longlong *)(pbVar9 + 0x38) + 0x18) != *(int *)(pbVar9 + 4))) {
LAB_26cf51af9:
        FUN_26ce86180(pbVar9);
        if (*(longlong *)(pbVar9 + 0x2b0) == 0) goto LAB_26cf51985;
      }
      goto LAB_26cf51990;
    }
    lVar43 = *(longlong *)(lVar45 + 0x68);
  }
  if (lVar43 == 0) {
    lVar43 = **(longlong **)(pbVar9 + 0x70);
  }
  fVar54 = *(float *)(lVar45 + 0xc58);
  if (fVar54 <= 0.0) {
    uVar23 = -(uint)(*(float *)(lVar43 + 0x1c) <= 0.0);
    fVar54 = (float)(~uVar23 & (uint)*(float *)(lVar43 + 0x1c) | DAT_26d08c490 & uVar23);
    *(float *)(lVar45 + 0xc58) = fVar54;
  }
  *(longlong *)(lVar45 + 0x1190) = lVar43;
  *(undefined4 *)(lVar45 + 0x11a0) = 0;
  *(float *)(lVar45 + 0x11a4) = fVar54;
  FUN_26cf24320();
  iVar22 = *(int *)(lVar45 + 0x1f50);
  if (iVar22 == *(int *)(lVar45 + 0x1f54)) {
    if (iVar22 == 0) {
      iVar26 = 8;
    }
    else {
      iVar36 = iVar22 / 2 + iVar22;
      iVar26 = iVar22 + 1;
      if (iVar22 + 1 <= iVar36) {
        iVar26 = iVar36;
      }
      if (iVar26 <= iVar22) goto LAB_26cf51539;
    }
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar26 << 4,DAT_26d15c2f0);
    if (*(void **)(lVar45 + 0x1f58) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar45 + 0x1f58),(longlong)*(int *)(lVar45 + 0x1f50) << 4);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar45 + 0x1f58),DAT_26d15c2f0);
    }
    *(void **)(lVar45 + 0x1f58) = pvVar27;
    iVar22 = *(int *)(lVar45 + 0x1f50);
    *(int *)(lVar45 + 0x1f54) = iVar26;
  }
  else {
LAB_26cf51539:
    pvVar27 = *(void **)(lVar45 + 0x1f58);
  }
  *(longlong *)((longlong)pvVar27 + (longlong)iVar22 * 0x10) = lVar43;
  *(ulonglong *)((longlong)pvVar27 + (longlong)iVar22 * 0x10 + 8) = CONCAT44(fVar54,fVar54);
  iVar22 = *(int *)(lVar14 + 0x1fc0);
  *(int *)(lVar45 + 0x1f50) = *(int *)(lVar45 + 0x1f50) + 1;
  *(undefined1 *)(lVar14 + 1) = 1;
  if (((longlong)iVar22 & 0x1fffffffffffffffU) != 0) {
    plVar28 = *(longlong **)(lVar14 + 0x1fc8);
    plVar42 = plVar28 + iVar22;
    do {
      lVar43 = *plVar28;
      plVar28 = plVar28 + 1;
      *(undefined1 *)(lVar43 + 0x58) = 0;
    } while (plVar42 != plVar28);
  }
  lVar43 = DAT_26d15c080;
  iVar22 = *(int *)(lVar14 + 0x14fc);
  if ((*(char *)(lVar14 + 0x2200) != '\0') && (iVar26 = *(int *)(lVar14 + 0x221c), iVar26 == iVar22)
     ) {
    if (iVar26 == *(int *)(DAT_26d15c080 + 0x14fc)) {
      *(int *)(DAT_26d15c080 + 0x1500) = iVar26;
      iVar22 = *(int *)(lVar14 + 0x14fc);
    }
    if (iVar26 == *(int *)(lVar43 + 0x152c)) {
      *(undefined1 *)(lVar43 + 0x1535) = 1;
    }
  }
  if (*(char *)(lVar14 + 0xa1) == '\0') {
    *(undefined4 *)(lVar14 + 0x14dc) = 0;
  }
  else {
    if (*(char *)(lVar14 + 0x11c) == '\0') {
      *(undefined4 *)(lVar14 + 0x14dc) = 0;
    }
    if (1 < *(int *)(lVar14 + 0x14ec)) {
      *(int *)(lVar14 + 0x14dc) = *(int *)(lVar14 + 0x14e8);
    }
  }
  iVar26 = *(int *)(lVar14 + 0x14e4);
  if (*(int *)(lVar14 + 0x14e8) == 0) {
    *(undefined8 *)(lVar14 + 0x14f0) = 0;
    if (iVar26 == 0) goto LAB_26cf51630;
    *(float *)(lVar14 + 0x14f0) = *(float *)(lVar14 + 0x14f0) + *(float *)(lVar14 + 0x40);
    if (iVar22 != iVar26) {
      *(float *)(lVar14 + 0x14f4) = *(float *)(lVar14 + 0x40) + *(float *)(lVar14 + 0x14f4);
      goto LAB_26cf51630;
    }
LAB_26cf51a2a:
    *(int *)(lVar14 + 0x14e8) = iVar26;
    *(undefined4 *)(lVar14 + 0x14ec) = 0;
    *(undefined4 *)(lVar14 + 0x14e4) = 0;
    *(undefined2 *)(lVar14 + 0x14f8) = 0;
LAB_26cf51a4d:
    if ((*(int *)(lVar14 + 0x1500) != iVar22) && (*(int *)(lVar14 + 0x1528) == iVar22)) {
      FUN_26cf139d0(0,0);
      iVar22 = *(int *)(lVar14 + 0x14fc);
      if (iVar22 == 0) goto LAB_26cf5165b;
    }
    fVar54 = *(float *)(lVar14 + 0x40);
    *(int *)(lVar14 + 0x1528) = iVar22;
    *(undefined1 *)(lVar14 + 0x150d) = 0;
    *(undefined1 *)(lVar14 + 0x1508) = 0;
    *(undefined4 *)(lVar14 + 0x1500) = 0;
    *(float *)(lVar14 + 0x1504) = *(float *)(lVar14 + 0x1504) + fVar54;
    *(float *)(lVar14 + 0x1544) = *(float *)(lVar14 + 0x1544) + fVar54;
    if ((*(int *)(lVar14 + 0x25a0) == 0) || (*(int *)(lVar14 + 0x25a0) == iVar22)) {
      if ((*(int *)(lVar14 + 0x259c) != 0) &&
         (*(int *)(lVar14 + 0x152c) != *(int *)(lVar14 + 0x259c))) {
        *(undefined4 *)(lVar14 + 0x259c) = 0;
      }
    }
    else {
      *(undefined4 *)(lVar14 + 0x25a0) = 0;
      if ((*(int *)(lVar14 + 0x259c) != 0) &&
         (*(int *)(lVar14 + 0x259c) != *(int *)(lVar14 + 0x152c))) {
LAB_26cf53956:
        *(undefined4 *)(lVar14 + 0x259c) = 0;
        if (iVar22 == 0) goto LAB_26cf516bc;
      }
    }
  }
  else {
    if (iVar26 != 0) {
      if (iVar22 == iVar26) {
        *(undefined4 *)(lVar14 + 0x14f4) = 0;
        *(float *)(lVar14 + 0x14f0) = *(float *)(lVar14 + 0x14f0) + *(float *)(lVar14 + 0x40);
        goto LAB_26cf51a2a;
      }
      *(float *)(lVar14 + 0x14f0) = *(float *)(lVar14 + 0x14f0) + *(float *)(lVar14 + 0x40);
      *(float *)(lVar14 + 0x14f4) = *(float *)(lVar14 + 0x40) + *(float *)(lVar14 + 0x14f4);
    }
LAB_26cf51630:
    *(int *)(lVar14 + 0x14e8) = iVar26;
    *(undefined4 *)(lVar14 + 0x14ec) = 0;
    *(undefined4 *)(lVar14 + 0x14e4) = 0;
    *(undefined2 *)(lVar14 + 0x14f8) = 0;
    if (iVar22 != 0) goto LAB_26cf51a4d;
LAB_26cf5165b:
    fVar54 = *(float *)(lVar14 + 0x40);
    *(undefined4 *)(lVar14 + 0x1528) = 0;
    *(undefined1 *)(lVar14 + 0x150d) = 0;
    *(undefined1 *)(lVar14 + 0x1508) = 0;
    *(undefined4 *)(lVar14 + 0x1500) = 0;
    *(float *)(lVar14 + 0x1544) = *(float *)(lVar14 + 0x1544) + fVar54;
    if (*(int *)(lVar14 + 0x25a0) == 0) {
      if ((*(int *)(lVar14 + 0x259c) != 0) &&
         (*(int *)(lVar14 + 0x152c) != *(int *)(lVar14 + 0x259c))) {
        *(undefined4 *)(lVar14 + 0x259c) = 0;
      }
    }
    else {
      *(undefined4 *)(lVar14 + 0x25a0) = 0;
      if ((*(int *)(lVar14 + 0x259c) != 0) &&
         (*(int *)(lVar14 + 0x152c) != *(int *)(lVar14 + 0x259c))) {
        iVar22 = 0;
        goto LAB_26cf53956;
      }
    }
LAB_26cf516bc:
    *(undefined4 *)(lVar14 + 0x1e10) = 0;
    *(undefined1 *)(lVar14 + 0x1e14) = 0;
  }
  if (*(int *)(lVar14 + 0x1530) < *(int *)(lVar14 + 4)) {
    *(undefined4 *)(lVar14 + 0x152c) = 0;
  }
  iVar22 = *(int *)(lVar14 + 0x2458);
  *(undefined1 *)(lVar14 + 0x1535) = 0;
  lVar43 = *(longlong *)(lVar14 + 0x1490);
  if (iVar22 == 0) {
    *(undefined4 *)(lVar14 + 0x2468) = 0;
    if (lVar43 == 0) {
      *(undefined4 *)(lVar14 + 0x246c) = 0;
    }
    else if (*(float *)(lVar14 + 0x1160) <= *(float *)(lVar14 + 0x2474)) {
      *(undefined4 *)(lVar14 + 0x246c) = *(undefined4 *)(lVar43 + 0x10);
    }
    *(undefined4 *)(lVar14 + 0x245c) = 0;
    if (0.0 < *(float *)(lVar14 + 0x2460)) {
      fVar55 = *(float *)(lVar14 + 0x2464) + fVar54;
      uVar23 = -(uint)(DAT_26d08c3e4 < fVar54 + fVar54);
      if (fVar55 < (float)(~uVar23 & (uint)DAT_26d08c3e4 | (uint)(fVar54 + fVar54) & uVar23)) {
        *(float *)(lVar14 + 0x2464) = fVar55;
      }
      else {
        *(undefined8 *)(lVar14 + 0x2460) = 0;
      }
    }
  }
  else {
    if (*(float *)(lVar14 + 0x1160) <= *(float *)(lVar14 + 0x2474)) {
      *(int *)(lVar14 + 0x2468) = iVar22;
      if (lVar43 == 0) goto LAB_26cf53e65;
      *(undefined4 *)(lVar14 + 0x246c) = *(undefined4 *)(lVar43 + 0x10);
    }
    else if (lVar43 == 0) {
LAB_26cf53e65:
      *(undefined4 *)(lVar14 + 0x246c) = 0;
    }
    *(int *)(lVar14 + 0x245c) = iVar22;
    *(undefined4 *)(lVar14 + 0x2464) = 0;
    *(undefined4 *)(lVar14 + 0x2458) = 0;
    *(float *)(lVar14 + 0x2460) = fVar54 + *(float *)(lVar14 + 0x2460);
  }
  FUN_26cf597c0();
  *(undefined2 *)(lVar14 + 0x2201) = 0;
  *(undefined8 *)(lVar14 + 0x2280) = 0x7f7fffff;
  *(undefined4 *)(lVar14 + 0x2288) = *(undefined4 *)(lVar14 + 0x2284);
  *(undefined4 *)(lVar14 + 0x2290) = 0;
  *(undefined4 *)(lVar14 + 0x227c) = *(undefined4 *)(lVar14 + 0x2278);
  *(undefined4 *)(lVar14 + 0x2278) = 0;
  if (*(char *)(lVar14 + 0x2200) != '\0') {
    iVar22 = *(int *)(lVar14 + 0x14fc);
    if (iVar22 == 0) {
      iVar22 = FUN_26ce90200("##DragDropCancelHandler",0);
    }
    cVar16 = FUN_26cf54af0(0x20e,0x1000,iVar22);
    if (cVar16 != '\0') {
      FUN_26cf139d0(0,0);
      FUN_26cf1f4d0();
    }
  }
  lVar43 = DAT_26d15c080;
  uStack_b0 = _UNK_26d08c4b8;
  local_b8 = _DAT_26d08c4b0;
  bVar17 = 0;
  *(undefined8 *)(lVar14 + 0x2640) = 0;
  uStack_a0 = _UNK_26d08c4c8;
  local_a8 = _DAT_26d08c4c0;
  uVar23 = *(uint *)(lVar43 + 0x28);
  *(undefined1 *)(lVar43 + 0xd3) = 0;
  if (((uVar23 & 2) != 0) &&
     (bVar17 = *(byte *)(lVar43 + 0x2c) & 1, (*(byte *)(lVar43 + 0x2c) & 1) != 0)) {
    puVar46 = (uint *)&local_b8;
    uVar34 = 0x27b;
    do {
      iVar22 = uVar34 - 0x200;
      while( true ) {
        if ((*(char *)((longlong)iVar22 * 0x10 + 0x124 + lVar43) != '\0') &&
           (cVar16 = FUN_26cf1ebc0(uVar34,0), cVar16 != '\0')) {
          *(undefined4 *)(lVar43 + 0x2028) = 3;
        }
        puVar46 = puVar46 + 1;
        if (local_98 == puVar46) goto LAB_26cf51c00;
        uVar34 = *puVar46;
        if ((uVar34 & 0xf000) == 0) break;
        if (uVar34 == 0x1000) {
          iVar22 = 0x97;
        }
        else if (uVar34 == 0x2000) {
          iVar22 = 0x98;
        }
        else if (uVar34 == 0x4000) {
          iVar22 = 0x99;
        }
        else {
          if (uVar34 != 0x8000) break;
          iVar22 = 0x9a;
        }
      }
    } while( true );
  }
LAB_26cf51c00:
  local_c0 = 0x204;
  local_c8 = 0x20300000201;
  local_d8 = _DAT_26d08c4d0;
  uStack_d0 = _UNK_26d08c4d8;
  uVar23 = uVar23 & 1;
  if (uVar23 != 0) {
    puVar46 = (uint *)&local_d8;
    uVar34 = 0x20c;
    do {
      iVar22 = uVar34 - 0x200;
      while( true ) {
        if ((*(char *)((longlong)iVar22 * 0x10 + 0x124 + lVar43) != '\0') &&
           (cVar16 = FUN_26cf1ebc0(uVar34,0), cVar16 != '\0')) {
          *(undefined4 *)(lVar43 + 0x2028) = 2;
        }
        puVar46 = puVar46 + 1;
        if (puVar46 == &local_bc) goto LAB_26cf51cb0;
        uVar34 = *puVar46;
        if ((uVar34 & 0xf000) == 0) break;
        if (uVar34 == 0x1000) {
          iVar22 = 0x97;
        }
        else if (uVar34 == 0x2000) {
          iVar22 = 0x98;
        }
        else if (uVar34 == 0x4000) {
          iVar22 = 0x99;
        }
        else {
          if (uVar34 != 0x8000) break;
          iVar22 = 0x9a;
        }
      }
    } while( true );
  }
LAB_26cf51cb0:
  *(undefined8 *)(lVar43 + 0x21a0) = 0;
  *(undefined4 *)(lVar43 + 0x21a8) = 0;
  if (*(int *)(lVar43 + 0x2048) != 0) {
    FUN_26cf401a0();
  }
  *(undefined2 *)(lVar43 + 0x203a) = 0;
  *(undefined4 *)(lVar43 + 0x2048) = 0;
  if (*(char *)(lVar43 + 0x2078) != '\0') {
    FUN_26cf402c0();
  }
  *(undefined2 *)(lVar43 + 0x2078) = 0;
  *(undefined4 *)(lVar43 + 0x20bc) = 0;
  if (('\0' < *(char *)(lVar43 + 0x2038)) &&
     (cVar16 = *(char *)(lVar43 + 0x2038) + -1, *(char *)(lVar43 + 0x2038) = cVar16, cVar16 == '\0')
     ) {
    *(undefined1 *)(lVar43 + 0x1fd0) = 1;
  }
  lVar45 = *(longlong *)(lVar43 + 0x1fd8);
  bVar50 = 0;
  if ((*(char *)(lVar43 + 0x1fd2) != '\0') && (bVar50 = 0, *(char *)(lVar43 + 0x1fd3) != '\0')) {
    if (*(char *)(lVar43 + 0x1fd0) == '\0') {
      bVar50 = 0;
    }
    else {
      bVar50 = lVar45 != 0 & *(byte *)(lVar43 + 0x1fd1);
    }
  }
  *(undefined1 *)(lVar43 + 0x1fd2) = 0;
  lVar41 = lVar45;
  if (lVar45 != 0) {
    do {
      if ((*(longlong *)(lVar41 + 0x3c0) == lVar41) || ((*(byte *)(lVar41 + 0x17) & 0x14) != 0)) {
        if (lVar41 != lVar45) {
          *(longlong *)(lVar41 + 1000) = lVar45;
          lVar45 = *(longlong *)(lVar43 + 0x1fd8);
          if (lVar45 == 0) goto LAB_26cf51db4;
        }
        break;
      }
      lVar41 = *(longlong *)(lVar41 + 0x3b0);
    } while (lVar41 != 0);
    if ((*(longlong *)(lVar45 + 1000) != 0) && (*(int *)(lVar43 + 0x1fe4) == 0)) {
      *(undefined8 *)(lVar45 + 1000) = 0;
    }
  }
LAB_26cf51db4:
  lVar45 = DAT_26d15c080;
  iVar22 = *(uint *)(DAT_26d15c080 + 0x1f90) - 1;
  if (-1 < iVar22) {
    lVar41 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f90) * 0x38 +
             *(longlong *)(DAT_26d15c080 + 0x1f98);
    while( true ) {
      lVar44 = *(longlong *)(lVar41 + -0x30);
      if ((lVar44 != 0) && ((*(byte *)(lVar44 + 0x17) & 8) != 0)) {
        *(undefined8 *)(DAT_26d15c080 + 0x21c0) = 0;
        if (*(longlong *)(lVar45 + 0x21c8) != 0) {
          bVar51 = 0;
          goto LAB_26cf523db;
        }
        uVar34 = *(uint *)(lVar45 + 0x28);
        if (((uVar34 & 2) == 0) || ((*(byte *)(lVar45 + 0x2c) & 1) == 0)) goto LAB_26cf52499;
        bVar51 = 0;
        uVar24 = FUN_26ce90200("##NavUpdateWindowing",0);
        goto LAB_26cf535ff;
      }
      lVar41 = lVar41 + -0x38;
      if (iVar22 == 0) break;
      iVar22 = iVar22 + -1;
    }
  }
  if ((*(longlong *)(DAT_26d15c080 + 0x21c8) == 0) || (*(longlong *)(DAT_26d15c080 + 0x21c0) != 0))
  {
    uVar24 = FUN_26ce90200("##NavUpdateWindowing",0);
    uVar34 = *(uint *)(lVar45 + 0x28);
    if (((uVar34 & 2) == 0) || ((*(byte *)(lVar45 + 0x2c) & 1) == 0)) {
LAB_26cf5243e:
      if (*(int *)(lVar45 + 0x21b4) == 0) {
        if (*(int *)(lVar45 + 0x21b8) != 0) {
          uVar25 = FUN_26cf54af0(*(int *)(lVar45 + 0x21b8),0x2001,uVar24);
          bVar19 = 0;
          goto LAB_26cf53e44;
        }
        bVar19 = 0;
        bVar49 = 0;
      }
      else {
        bVar19 = FUN_26cf54af0(*(int *)(lVar45 + 0x21b4),0x2001,uVar24);
        uVar25 = 0;
        if (*(int *)(lVar45 + 0x21b8) != 0) {
          uVar25 = FUN_26cf54af0(*(int *)(lVar45 + 0x21b8),0x2001,uVar24);
        }
LAB_26cf53e44:
        uVar35 = (uint)(*(longlong *)(lVar45 + 0x21c0) == 0);
LAB_26cf53e54:
        bVar49 = (byte)uVar25;
        uVar25 = uVar35 & (bVar19 | uVar25);
        uVar35 = uVar25 & 0xff;
        bVar51 = (byte)uVar25;
LAB_26cf51ede:
        if (bVar51 != 0) {
          lVar41 = *(longlong *)(lVar45 + 0x1fd8);
          if ((((lVar41 != 0) && (*(char *)(lVar41 + 0xcd) != '\0')) &&
              (lVar41 == *(longlong *)(lVar41 + 0x3c0))) &&
             (lVar44 = lVar41, (*(byte *)(lVar41 + 0x16) & 2) == 0)) {
LAB_26cf51f6b:
            if (((char)uVar35 != '\0') || (iVar22 = 3, *(char *)(lVar45 + 0x21b3) != '\0')) {
              uVar37 = *(undefined8 *)(lVar44 + 0x3c0);
              iVar22 = 3 - uVar35;
              *(undefined8 *)(lVar45 + 0x21c0) = *(undefined8 *)(lVar44 + 0x3c0);
              *(undefined8 *)(lVar45 + 0x21c8) = uVar37;
            }
            *(int *)(lVar45 + 0x2028) = iVar22;
            bVar52 = lVar41 == 0;
            *(int *)(lVar45 + 0x21e0) = iVar22;
            *(undefined8 *)(lVar45 + 0x21d8) = 0;
            *(undefined8 *)(lVar45 + 0x21f4) = 0;
            *(undefined8 *)(lVar45 + 0x21ec) = 0;
            if (bVar19 == 0 && bVar49 == 0) goto LAB_26cf51fd7;
            FUN_26cf3db70((*(uint *)(lVar45 + 0x21b8) | *(uint *)(lVar45 + 0x21b4)) & 0xf000,uVar24,
                          0);
            lVar41 = *(longlong *)(lVar45 + 0x21c0);
            goto joined_r0x00026cf51fec;
          }
          uVar25 = *(int *)(lVar45 + 0x1438) - 1;
          if (-1 < (int)uVar25) {
            lVar38 = (ulonglong)uVar25 << 3;
            for (; (int)uVar25 < *(int *)(DAT_26d15c080 + 0x1438); uVar25 = uVar25 - 1) {
              lVar44 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + lVar38);
              if (((*(char *)(lVar44 + 0xcd) != '\0') && (lVar44 == *(longlong *)(lVar44 + 0x3c0)))
                 && ((*(byte *)(lVar44 + 0x16) & 2) == 0)) goto LAB_26cf51f6b;
              lVar38 = lVar38 + -8;
              if (uVar25 == 0) break;
            }
          }
        }
      }
      lVar41 = *(longlong *)(lVar45 + 0x21c0);
      bVar52 = false;
      goto joined_r0x00026cf51fec;
    }
    bVar51 = 1;
LAB_26cf51e42:
    if (*(int *)(lVar45 + 0x21b4) == 0) {
      if (*(int *)(lVar45 + 0x21b8) != 0) {
        bVar49 = FUN_26cf54af0(*(int *)(lVar45 + 0x21b8),0x2001,uVar24);
        bVar19 = 0;
        goto LAB_26cf542ac;
      }
      lVar41 = *(longlong *)(lVar45 + 0x21c0);
      if (lVar41 != 0) goto LAB_26cf5360f;
      bVar19 = 0;
      bVar49 = 0;
LAB_26cf51e76:
      uVar37 = 0x2000;
      cVar16 = FUN_26cf54af0(0x27a,0x2000,uVar24);
      uVar25 = (uint)bVar49;
      uVar35 = (uint)CONCAT71((int7)((ulonglong)uVar37 >> 8),*(longlong *)(lVar45 + 0x21c0) == 0);
      if (cVar16 == '\0') goto LAB_26cf53e54;
      uVar35 = uVar35 & (bVar19 | bVar49);
      bVar51 = bVar51 | (byte)uVar35;
LAB_26cf51eb9:
      *(undefined1 *)(lVar45 + 0x21e4) = 1;
      *(undefined4 *)(lVar45 + 0x21e8) = 0x27a;
      *(undefined4 *)(lVar45 + 0x2028) = 3;
      *(undefined4 *)(lVar45 + 0x21e0) = 3;
      goto LAB_26cf51ede;
    }
    bVar19 = FUN_26cf54af0(*(int *)(lVar45 + 0x21b4),0x2001,uVar24);
    if (*(int *)(lVar45 + 0x21b8) == 0) {
      bVar49 = 0;
    }
    else {
      bVar49 = FUN_26cf54af0(*(int *)(lVar45 + 0x21b8),0x2001,uVar24);
    }
LAB_26cf542ac:
    lVar41 = *(longlong *)(lVar45 + 0x21c0);
    bVar52 = false;
    if (lVar41 == 0) goto LAB_26cf51e76;
LAB_26cf51ff2:
    iVar22 = *(int *)(lVar45 + 0x21e0);
    bVar51 = bVar49;
    if (iVar22 != 3) {
LAB_26cf52001:
      if (iVar22 == 2) {
        uVar25 = *(uint *)(lVar45 + 0x21b4);
        fVar54 = 0.0;
        fVar55 = *(float *)(lVar45 + 0x21d8) + *(float *)(lVar45 + 0x40);
        if (uVar25 == 0) {
          uVar25 = 0xf000;
        }
        uVar35 = *(uint *)(lVar45 + 0x21b8);
        if (*(uint *)(lVar45 + 0x21b8) == 0) {
          uVar35 = 0xf000;
        }
        *(float *)(lVar45 + 0x21d8) = fVar55;
        fVar55 = (fVar55 - DAT_26d08c460) / _DAT_26d08c4e0;
        if (0.0 <= fVar55) {
          fVar54 = (float)(~-(uint)(fVar13 < fVar55) & (uint)fVar55 |
                          -(uint)(fVar13 < fVar55) & (uint)fVar13);
        }
        uVar53 = -(uint)(fVar54 <= *(float *)(lVar45 + 0x21dc));
        *(uint *)(lVar45 + 0x21dc) =
             ~uVar53 & (uint)fVar54 | (uint)*(float *)(lVar45 + 0x21dc) & uVar53;
        if (((bVar49 | bVar19) != 1) || (bVar52)) {
          uVar25 = uVar25 & uVar35 & 0xf000;
          lVar38 = *(longlong *)(lVar45 + 0x1fd8);
          lVar44 = 0;
          if (uVar25 != (*(uint *)(lVar45 + 0x120) & uVar25)) {
            lVar44 = lVar41;
          }
        }
        else {
          FUN_26ce95440((-(uint)(bVar19 == 0) & 2) - 1);
          lVar38 = *(longlong *)(lVar45 + 0x1fd8);
          lVar41 = *(longlong *)(lVar45 + 0x21c0);
          lVar44 = 0;
        }
      }
      else {
        lVar38 = *(longlong *)(lVar45 + 0x1fd8);
        lVar44 = 0;
      }
LAB_26cf52014:
      local_108 = false;
      if (lVar38 != 0) goto LAB_26cf5201e;
LAB_26cf5202f:
      if (*(char *)(lVar45 + 0x21e4) != '\0') goto LAB_26cf52038;
      goto LAB_26cf52045;
    }
LAB_26cf53629:
    bVar49 = bVar51;
    fVar55 = *(float *)(lVar45 + 0x21d8) + *(float *)(lVar45 + 0x40);
    fVar54 = 0.0;
    *(float *)(lVar45 + 0x21d8) = fVar55;
    fVar55 = (fVar55 - DAT_26d08c460) / _DAT_26d08c4e0;
    if (0.0 <= fVar55) {
      fVar54 = (float)(~-(uint)(fVar13 < fVar55) & (uint)fVar55 |
                      -(uint)(fVar13 < fVar55) & (uint)fVar13);
    }
    uVar25 = -(uint)(fVar54 <= *(float *)(lVar45 + 0x21dc));
    *(uint *)(lVar45 + 0x21dc) = ~uVar25 & (uint)fVar54 | (uint)*(float *)(lVar45 + 0x21dc) & uVar25
    ;
    cVar16 = FUN_26cf1cef0(0x282,1,0);
    cVar18 = FUN_26cf1cef0(0x283,1,0);
    lVar44 = DAT_26d15c080;
    if ((cVar16 == cVar18) || (bVar52)) {
LAB_26cf53745:
      if ((*(char *)(DAT_26d15c080 + 0x8c4) != '\0') &&
         (cVar16 = FUN_26cf1ebc0(0x27a,0), cVar16 != '\0')) {
LAB_26cf53783:
        if (lVar41 != 0) {
          iVar22 = *(int *)(lVar45 + 0x21e0);
          goto LAB_26cf52001;
        }
        lVar38 = *(longlong *)(lVar45 + 0x1fd8);
        lVar44 = lVar41;
        goto LAB_26cf52014;
      }
      if ((fVar13 < *(float *)(lVar45 + 0x21dc) || fVar13 == *(float *)(lVar45 + 0x21dc)) ||
         (*(char *)(lVar45 + 0x21e4) == '\0')) goto LAB_26cf54281;
      lVar38 = *(longlong *)(lVar45 + 0x1fd8);
      local_108 = lVar38 != 0;
      lVar44 = 0;
    }
    else {
      FUN_26ce95440();
      *(float *)(lVar45 + 0x21dc) = fVar13;
      if ((*(char *)(lVar44 + 0x8c4) != '\0') && (cVar16 = FUN_26cf1ebc0(0x27a,0), cVar16 != '\0'))
      {
        lVar41 = *(longlong *)(lVar45 + 0x21c0);
        bVar52 = false;
        goto LAB_26cf53783;
      }
      lVar41 = *(longlong *)(lVar45 + 0x21c0);
LAB_26cf54281:
      local_108 = false;
      lVar38 = *(longlong *)(lVar45 + 0x1fd8);
      lVar44 = lVar41;
    }
    *(undefined8 *)(lVar45 + 0x21c0) = 0;
    lVar41 = 0;
    *(undefined1 *)(lVar45 + 0x21e4) = 0;
LAB_26cf5392c:
    if (lVar38 != 0) {
LAB_26cf5201e:
      if (((*(byte *)(lVar38 + 0x16) & 1) != 0) || ((uVar34 & 1) == 0)) goto LAB_26cf5202f;
      cVar16 = FUN_26cf1cef0(0x211,0,0xffffffff);
      if (cVar16 == '\0') {
        cVar16 = FUN_26cf1cef0(0x215,0,0xffffffff);
        if (cVar16 == '\0') goto LAB_26cf5202f;
        uVar24 = 0x215;
      }
      else {
        uVar24 = 0x211;
      }
      *(undefined4 *)(lVar45 + 0x21e8) = uVar24;
      bVar52 = true;
      *(undefined1 *)(lVar45 + 0x21e4) = 1;
      *(undefined4 *)(lVar45 + 0x2028) = 2;
      *(undefined4 *)(lVar45 + 0x21e0) = 2;
      bVar12 = (bool)local_108;
      goto LAB_26cf53f10;
    }
  }
  else {
    bVar51 = 1;
    lVar44 = 0;
LAB_26cf523db:
    fVar54 = *(float *)(lVar45 + 0x21dc) - DAT_26d08c454 * *(float *)(lVar45 + 0x40);
    fVar54 = (float)((uint)fVar54 & -(uint)(0.0 <= fVar54));
    *(float *)(lVar45 + 0x21dc) = fVar54;
    if ((*(float *)(lVar45 + 0x21fc) <= 0.0) && (fVar54 <= 0.0)) {
      *(undefined8 *)(lVar45 + 0x21c8) = 0;
    }
    uVar24 = FUN_26ce90200("##NavUpdateWindowing",0);
    uVar34 = *(uint *)(lVar45 + 0x28);
    if (((uVar34 & 2) != 0) && ((*(byte *)(lVar45 + 0x2c) & 1) != 0)) {
      if (lVar44 == 0) goto LAB_26cf51e42;
LAB_26cf535ff:
      lVar41 = *(longlong *)(lVar45 + 0x21c0);
      if (lVar41 == 0) {
        cVar16 = FUN_26cf54af0(0x27a,0x2000,uVar24);
        bVar52 = false;
        if (cVar16 != '\0') {
          bVar19 = 0;
          bVar49 = 0;
          uVar35 = 0;
          goto LAB_26cf51eb9;
        }
LAB_26cf51fd7:
        lVar41 = *(longlong *)(lVar45 + 0x21c0);
        bVar19 = 0;
        bVar49 = 0;
        goto joined_r0x00026cf51fec;
      }
LAB_26cf5360f:
      iVar22 = *(int *)(lVar45 + 0x21e0);
      bVar19 = 0;
      bVar49 = 0;
      bVar52 = false;
      bVar51 = 0;
      if (iVar22 == 3) goto LAB_26cf53629;
      goto LAB_26cf52001;
    }
    if (lVar44 == 0) goto LAB_26cf5243e;
LAB_26cf52499:
    lVar41 = *(longlong *)(lVar45 + 0x21c0);
    bVar19 = 0;
    bVar49 = 0;
    bVar52 = false;
joined_r0x00026cf51fec:
    if (lVar41 != 0) goto LAB_26cf51ff2;
    lVar44 = lVar41;
    if (*(char *)(lVar45 + 0x21e4) == '\0') {
      lVar38 = *(longlong *)(lVar45 + 0x1fd8);
      local_108 = false;
      goto LAB_26cf5392c;
    }
    if (*(int *)(lVar45 + 0x21e0) == 3) goto LAB_26cf53745;
    lVar38 = *(longlong *)(lVar45 + 0x1fd8);
    local_108 = false;
    if (lVar38 != 0) goto LAB_26cf5201e;
LAB_26cf52038:
    if (*(int *)(lVar45 + 0x21e0) == 2) {
      bVar52 = false;
      bVar12 = (bool)local_108;
LAB_26cf53f10:
      lVar38 = DAT_26d15c080;
      uVar34 = *(uint *)(lVar45 + 0x21e8);
      if ((((((0 < *(int *)(lVar45 + 0xbd0)) || (*(char *)(lVar45 + 0x11c) != '\0')) ||
            (*(char *)(lVar45 + 0x11d) != '\0')) ||
           ((*(char *)(lVar45 + 0x11f) != '\0' ||
            ((!bVar52 && (*(double *)(lVar45 + 0x1558) == *(double *)(lVar45 + 0x10))))))) ||
          (cVar16 = FUN_26cf1ebc0(uVar34,0xffffffff), cVar16 == '\0')) ||
         (*(int *)(lVar38 + 0x1ca0) != -1)) {
        *(undefined1 *)(lVar45 + 0x21e4) = 0;
      }
      if ((uVar34 & 0xf000) == 0) {
LAB_26cf53f6a:
        iVar22 = uVar34 - 0x200;
      }
      else if (uVar34 == 0x1000) {
        iVar22 = 0x97;
      }
      else if (uVar34 == 0x2000) {
        iVar22 = 0x98;
      }
      else if (uVar34 == 0x4000) {
        iVar22 = 0x99;
      }
      else {
        iVar22 = 0x9a;
        if (uVar34 != 0x8000) goto LAB_26cf53f6a;
      }
      lVar38 = lVar38 + (longlong)iVar22 * 0x10;
      pfVar39 = (float *)(lVar38 + 300);
      local_108 = bVar12;
      if ((((0.0 < *pfVar39 || *pfVar39 == 0.0) && (*(char *)(lVar38 + 0x124) == '\0')) &&
          ((cVar16 = FUN_26cf1ebc0(0,0), cVar16 != '\0' && (*(byte *)(lVar45 + 0x21e4) != 0)))) &&
         ((*(int *)(lVar45 + 0x14fc) == 0 || (*(char *)(lVar45 + 0x1509) != '\0')))) {
        if ((*(float *)(lVar45 + 0x100) < _DAT_26d08c4e4) ||
           (*(float *)(lVar45 + 0x104) < _DAT_26d08c4e4)) {
          local_108 = *(byte *)(lVar45 + 0x21e4);
          if (_DAT_26d08c4e4 <= *(float *)(lVar45 + 0xad8)) {
            local_108 = bVar12 | *(float *)(lVar45 + 0xadc) < _DAT_26d08c4e4;
          }
        }
        else if (_DAT_26d08c4e4 <= *(float *)(lVar45 + 0xad8)) {
          local_108 = bVar12 | _DAT_26d08c4e4 <= *(float *)(lVar45 + 0xadc);
        }
      }
      cVar16 = FUN_26cf564f0(uVar34,0);
      if (cVar16 == '\0') {
        *(undefined1 *)(lVar45 + 0x21e4) = 0;
      }
    }
LAB_26cf52045:
    if ((lVar41 != 0) && ((*(byte *)(lVar41 + 0x14) & 4) == 0)) {
      if (*(int *)(lVar45 + 0x2028) == 2) {
        if (*(char *)(lVar45 + 0x11d) == '\0') {
          fVar54 = *(float *)(DAT_26d15c080 + 0x150) - (float)*(undefined8 *)(DAT_26d15c080 + 0x140)
          ;
          fVar55 = *(float *)(DAT_26d15c080 + 0x170) - (float)*(undefined8 *)(DAT_26d15c080 + 0x160)
          ;
          goto LAB_26cf53b03;
        }
      }
      else if (*(int *)(lVar45 + 0x2028) == 3) {
        fVar54 = *(float *)(DAT_26d15c080 + 0x9c0) - (float)*(undefined8 *)(DAT_26d15c080 + 0x9b0);
        fVar55 = *(float *)(DAT_26d15c080 + 0x9e0) - (float)*(undefined8 *)(DAT_26d15c080 + 0x9d0);
LAB_26cf53b03:
        if ((fVar55 != 0.0) || (fVar54 != 0.0)) {
          fVar56 = DAT_26d08c4e8 * *(float *)(lVar45 + 0x40) * *(float *)(DAT_26d15c080 + 0x1174);
          *(undefined1 *)(lVar45 + 0x1fd1) = 1;
          fVar54 = (float)*(undefined8 *)(lVar45 + 0x21ec) + fVar56 * fVar54;
          fVar55 = (float)((ulonglong)*(undefined8 *)(lVar45 + 0x21ec) >> 0x20) + fVar56 * fVar55;
          *(ulonglong *)(lVar45 + 0x21ec) = CONCAT44(fVar55,fVar54);
          fVar54 = (float)(int)fVar54;
          fVar55 = (float)(int)fVar55;
          if ((fVar55 != 0.0) || (fVar54 != 0.0)) {
            uVar37 = *(undefined8 *)(*(longlong *)(lVar41 + 0x3c0) + 0x28);
            local_e8 = CONCAT44((float)((ulonglong)uVar37 >> 0x20) + fVar55,(float)uVar37 + fVar54);
            FUN_26cf1d730(*(longlong *)(lVar41 + 0x3c0),&local_e8,1);
            *(ulonglong *)(lVar45 + 0x21ec) =
                 CONCAT44((float)((ulonglong)*(undefined8 *)(lVar45 + 0x21ec) >> 0x20) - fVar55,
                          (float)*(undefined8 *)(lVar45 + 0x21ec) - fVar54);
          }
        }
      }
    }
  }
  lVar41 = DAT_26d15c080;
  if (lVar44 != 0) {
    if ((*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0) ||
       (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0) != lVar44)) {
      FUN_26cf139d0(0,0);
      FUN_26cf42c20();
      FUN_26cf38ec0(lVar44,0);
      FUN_26cf0bf60(lVar44,1);
      lVar44 = *(longlong *)(lVar41 + 0x1fd8);
      if (*(int *)(lVar44 + 0x3f0) == 0) {
        FUN_26cf21100(lVar44,0);
      }
      if (*(short *)(lVar44 + 0x176) == 2) {
        *(undefined4 *)(lVar41 + 0x1fe4) = 1;
      }
    }
    *(undefined8 *)(lVar41 + 0x21c0) = 0;
  }
  if ((local_108 != 0) && (*(longlong *)(lVar45 + 0x1fd8) != 0)) {
    FUN_26cf139d0(0,0);
    lVar41 = *(longlong *)(lVar45 + 0x1fd8);
    lVar44 = lVar41;
    do {
      lVar38 = lVar44;
      if (*(longlong *)(lVar38 + 0x3b0) == 0) {
        if (lVar41 != lVar38) goto LAB_26cf5215e;
        goto LAB_26cf52176;
      }
      if ((*(byte *)(lVar38 + 0x174) & 2) != 0) {
        if (lVar41 != lVar38) goto LAB_26cf5215e;
        uVar34 = *(uint *)(lVar45 + 0x1fe4);
        goto LAB_26cf5218a;
      }
    } while (((*(uint *)(lVar38 + 0x14) & 0x1000000) != 0) &&
            (lVar44 = *(longlong *)(lVar38 + 0x3b0), (*(uint *)(lVar38 + 0x14) & 0x14000000) == 0));
    if (lVar41 == lVar38) {
      uVar34 = *(uint *)(lVar45 + 0x1fe4);
LAB_26cf54049:
      uVar25 = 0;
      if (uVar34 == 0) goto LAB_26cf521b0;
    }
    else {
LAB_26cf5215e:
      FUN_26cf0bf60(lVar38,0);
      *(longlong *)(lVar38 + 1000) = lVar41;
      lVar38 = *(longlong *)(lVar45 + 0x1fd8);
LAB_26cf52176:
      uVar34 = *(uint *)(lVar45 + 0x1fe4);
      if ((*(byte *)(lVar38 + 0x174) & 2) == 0) goto LAB_26cf54049;
LAB_26cf5218a:
      if (uVar34 == 0) {
        *(undefined4 *)(lVar38 + 0x3f4) = 0;
        uVar25 = 1;
      }
      else {
        uVar25 = uVar34 ^ 1;
      }
    }
    FUN_26cf58d80(uVar25);
    FUN_26cf42c20();
  }
LAB_26cf521b0:
  if (((((char)uVar23 == '\0') && (bVar17 == 0)) || (*(longlong *)(lVar43 + 0x1fd8) == 0)) ||
     ((*(byte *)(*(longlong *)(lVar43 + 0x1fd8) + 0x16) & 1) != 0)) {
    *(undefined1 *)(lVar43 + 0xd5) = 0;
LAB_26cf521c9:
    cVar16 = *(longlong *)(lVar43 + 0x21c0) != 0;
  }
  else {
    *(undefined1 *)(lVar43 + 0xd5) = 1;
    if ((*(int *)(lVar43 + 0x1fd4) == 0) || (cVar16 = *(char *)(lVar43 + 0x1fd0), cVar16 == '\0'))
    goto LAB_26cf521c9;
  }
  lVar45 = DAT_26d15c080;
  *(char *)(lVar43 + 0xd6) = cVar16;
  uVar34 = *(uint *)(lVar45 + 0x28) & 1;
  if (((*(uint *)(lVar45 + 0x28) & 2) == 0) || ((*(byte *)(lVar45 + 0x2c) & 1) == 0)) {
    if (uVar34 != 0) {
      cVar16 = FUN_26cf1cef0(0x20e,0,0xffffffff);
      if (cVar16 != '\0') goto LAB_26cf5222a;
      *(undefined8 *)(lVar45 + 0x2018) = 0;
      goto LAB_26cf52324;
    }
    *(undefined8 *)(lVar45 + 0x2018) = 0;
  }
  else {
    if (((uVar34 != 0) && (cVar16 = FUN_26cf1cef0(0x20e,0,0xffffffff), cVar16 != '\0')) ||
       (cVar16 = FUN_26cf1cef0((-(uint)(*(char *)(lVar45 + 0x71) == '\0') & 0xfffffffe) + 0x27d,0,
                               0xffffffff), cVar16 != '\0')) {
LAB_26cf5222a:
      if (*(int *)(lVar45 + 0x14fc) == 0) {
        if (*(int *)(lVar45 + 0x1fe4) == 0) {
          lVar41 = *(longlong *)(lVar45 + 0x1fd8);
          if (lVar41 == 0) {
            uVar25 = *(uint *)(lVar45 + 0x1f90);
            if ((int)uVar25 < 1) {
              cVar16 = *(char *)(lVar45 + 0x75);
              if (*(char *)(lVar45 + 0x74) != '\0') {
LAB_26cf53c84:
                *(undefined4 *)(lVar45 + 0x1fd4) = 0;
                if (cVar16 != '\0') goto LAB_26cf5418f;
                goto LAB_26cf53c96;
              }
LAB_26cf54253:
              if (cVar16 != '\0') goto LAB_26cf54185;
            }
            else {
LAB_26cf53c3f:
              lVar44 = *(longlong *)
                        (((ulonglong)uVar25 - 1) * 0x38 + *(longlong *)(lVar45 + 0x1f98) + 8);
              if ((lVar44 == 0) || ((*(byte *)(lVar44 + 0x17) & 8) != 0)) {
                if (*(char *)(lVar45 + 0x74) != '\0') {
                  if (lVar41 != 0) goto LAB_26cf53c76;
                  cVar16 = *(char *)(lVar45 + 0x75);
                  goto LAB_26cf53c84;
                }
                cVar16 = *(char *)(lVar45 + 0x75);
                if (lVar41 == 0) goto LAB_26cf54253;
                if (cVar16 != '\0') goto LAB_26cf54175;
              }
              else {
                FUN_26cf2cf20(uVar25 - 1,1);
                uVar34 = *(uint *)(DAT_26d15c080 + 0x28) & 1;
                lVar45 = DAT_26d15c080;
              }
            }
          }
          else if (((lVar41 == *(longlong *)(lVar41 + 0x3c0)) ||
                   (lVar44 = *(longlong *)(lVar41 + 0x3d8), (*(byte *)(lVar44 + 0x17) & 4) != 0)) ||
                  (lVar38 = *(longlong *)(lVar44 + 0x3b0), lVar38 == 0)) {
            uVar25 = *(uint *)(lVar45 + 0x1f90);
            if (0 < (int)uVar25) goto LAB_26cf53c3f;
            if (*(char *)(lVar45 + 0x74) != '\0') {
LAB_26cf53c76:
              cVar16 = *(char *)(lVar45 + 0x75);
              if ((*(byte *)(lVar41 + 0x17) & 4) != 0) {
                *(undefined4 *)(lVar41 + 0x3f0) = 0;
              }
              goto LAB_26cf53c84;
            }
            if (*(char *)(lVar45 + 0x75) == '\0') goto LAB_26cf52310;
LAB_26cf54175:
            if ((*(byte *)(lVar41 + 0x17) & 4) != 0) {
              *(undefined4 *)(lVar41 + 0x3f0) = 0;
            }
LAB_26cf54185:
            *(undefined4 *)(lVar45 + 0x1fd4) = 0;
LAB_26cf5418f:
            FUN_26cf0bf60(0,0);
            lVar45 = DAT_26d15c080;
LAB_26cf53c96:
            uVar34 = *(uint *)(lVar45 + 0x28) & 1;
          }
          else {
            FUN_26cf0bf60(lVar38,0);
            fStack_e0 = (*(float *)(lVar44 + 0x30) + *(float *)(lVar44 + 0x28)) -
                        *(float *)(lVar38 + 0x128);
            fStack_dc = (*(float *)(lVar44 + 0x34) + *(float *)(lVar44 + 0x2c)) -
                        *(float *)(lVar38 + 300);
            local_e8 = CONCAT44(*(float *)(lVar44 + 0x2c) - *(float *)(lVar38 + 300),
                                *(float *)(lVar44 + 0x28) - *(float *)(lVar38 + 0x128));
            FUN_26cf54a70(*(undefined4 *)(lVar44 + 0x90),0,0,&local_e8);
            FUN_26cf42c20();
            uVar34 = *(uint *)(DAT_26d15c080 + 0x28) & 1;
            lVar45 = DAT_26d15c080;
          }
        }
        else {
          FUN_26cf58d80(0);
          FUN_26cf42c20();
          uVar34 = *(uint *)(DAT_26d15c080 + 0x28) & 1;
          lVar45 = DAT_26d15c080;
        }
      }
      else {
        FUN_26cf139d0(0,0);
        uVar34 = *(uint *)(DAT_26d15c080 + 0x28) & 1;
        lVar45 = DAT_26d15c080;
      }
    }
LAB_26cf52310:
    *(undefined8 *)(lVar45 + 0x2018) = 0;
    if (uVar34 != 0) {
LAB_26cf52324:
      lVar41 = *(longlong *)(lVar45 + 0x1fd8);
      if ((lVar41 != 0) &&
         (((((0.0 < *(float *)(lVar45 + 0x29c) || *(float *)(lVar45 + 0x29c) == 0.0 &&
             (*(char *)(lVar45 + 0x294) == '\0')) &&
            (cVar16 = FUN_26cf1ebc0(0x217,0xffffffff), cVar16 != '\0')) ||
           ((cVar16 = FUN_26cf1cef0(0x245,0,0xffffffff), cVar16 != '\0' &&
            (*(int *)(lVar45 + 0x120) == 0x2000)))) ||
          (cVar16 = FUN_26cf1cef0(0x27c,0,0xffffffff), cVar16 != '\0')))) {
        iVar22 = *(int *)(lVar45 + 0x1fd4);
        *(int *)(lVar45 + 0x2018) = iVar22;
        *(undefined4 *)(lVar45 + 0x201c) = *(undefined4 *)(lVar41 + 0x10);
        uVar40 = (ulonglong)
                 *(uint *)(*(longlong *)(lVar41 + 0x110) + -4 +
                          (longlong)*(int *)(lVar41 + 0x108) * 4);
        iVar26 = FUN_26ce90200("#CLOSE",uVar40);
        if ((iVar22 == iVar26) ||
           (iVar26 = FUN_26ce90200("#COLLAPSE",uVar40 & 0xffffffff), iVar22 == iVar26)) {
          uVar24 = *(undefined4 *)(lVar41 + 0x8c);
          *(undefined4 *)(lVar45 + 0x2028) = 2;
          *(undefined4 *)(lVar45 + 0x2018) = uVar24;
          FUN_26cf42c20();
        }
        else {
          *(undefined4 *)(lVar45 + 0x2028) = 2;
          FUN_26cf42c20();
        }
      }
    }
  }
  iVar22 = *(int *)(lVar43 + 0x1fd4);
  lVar41 = *(longlong *)(lVar43 + 0x1fd8);
  *(undefined8 *)(lVar43 + 0x1fec) = 0;
  *(undefined8 *)(lVar43 + 0x1ff4) = 0;
  if (((iVar22 == 0) || (bVar51 = *(byte *)(lVar43 + 0x1fd0), bVar51 == 0)) ||
     (*(longlong *)(lVar43 + 0x21c0) != 0)) {
    if (lVar41 == 0) goto LAB_26cf53110;
LAB_26cf52559:
    if ((*(uint *)(lVar41 + 0x14) & 0x10000) != 0) goto LAB_26cf5256a;
LAB_26cf53110:
    if ((*(char *)(lVar43 + 0x77) != '\0') && (*(char *)(lVar43 + 0x2038) == '\0')) {
      *(undefined1 *)(lVar43 + 0x1fd0) = 1;
    }
  }
  else {
    if (lVar41 == 0) goto LAB_26cf53110;
    if ((*(byte *)(lVar41 + 0x16) & 1) == 0) {
      iVar26 = *(int *)(lVar43 + 0x14fc);
      if (uVar23 != 0) {
        if (*(char *)(lVar45 + 0x1e4) == '\0') {
          bVar49 = 0;
          if (bVar17 != 0) goto LAB_26cf53cd2;
LAB_26cf54491:
          cVar16 = FUN_26cf1cef0(0x20d,0,0xffffffff);
          if (cVar16 != '\0') goto joined_r0x00026cf54796;
          bVar20 = FUN_26cf1cef0(0x273,0,0xffffffff);
          bVar21 = bVar20;
          if (iVar26 == 0) {
LAB_26cf54860:
            if (bVar21 == 0) {
              if (bVar49 == 0) goto LAB_26cf53110;
              goto LAB_26cf546c0;
            }
            bVar52 = false;
            goto LAB_26cf54839;
          }
          bVar19 = 0;
LAB_26cf544eb:
          if (iVar22 != iVar26) goto LAB_26cf53110;
          if (bVar20 != 0) goto LAB_26cf53ddd;
          if (bVar49 != 0) goto LAB_26cf54508;
          if (bVar19 == 0) goto LAB_26cf53110;
        }
        else {
          bVar49 = FUN_26cf1ebc0(0x20c,0xffffffff);
          if (bVar49 != 0) {
            cVar16 = FUN_26cf1cef0(0x20c,0,0xffffffff);
            bVar19 = bVar17;
            if (cVar16 != '\0') goto LAB_26cf545f3;
            if (bVar17 == 0) goto LAB_26cf54491;
LAB_26cf547ac:
            if (*(char *)(lVar43 + 0x71) == '\0') {
              bVar19 = FUN_26cf1cef0(0x27d,0,0xffffffff);
            }
            else {
              bVar19 = FUN_26cf1cef0(0x27b,0,0xffffffff);
            }
            bVar21 = FUN_26cf1cef0(0x20d,0,0xffffffff);
            if (bVar21 == 0) {
              bVar21 = FUN_26cf1cef0(0x273,0,0xffffffff);
            }
            goto LAB_26cf5462e;
          }
          if (bVar17 != 0) goto LAB_26cf53cd2;
          cVar16 = FUN_26cf1cef0(0x20d,0,0xffffffff);
          if (cVar16 == '\0') {
            bVar20 = FUN_26cf1cef0(0x273,0,0xffffffff);
            bVar51 = 0;
LAB_26cf54743:
            bVar19 = bVar51;
            bVar49 = bVar19;
            if (iVar26 == 0) {
              bVar49 = 0;
              bVar21 = bVar20;
              if (bVar19 != 0) goto LAB_26cf54758;
              goto LAB_26cf54860;
            }
            goto LAB_26cf544eb;
          }
joined_r0x00026cf54796:
          if (iVar26 != 0) {
joined_r0x00026cf547a1:
            if (iVar22 != iVar26) goto LAB_26cf53110;
          }
LAB_26cf53ddd:
          *(int *)(lVar43 + 0x1fec) = iVar22;
          *(undefined4 *)(lVar43 + 0x1ff8) = 1;
LAB_26cf53dee:
          *(int *)(lVar43 + 0x1ff0) = iVar22;
        }
LAB_26cf53df5:
        *(int *)(lVar43 + 0x1ff4) = iVar22;
        *(int *)(lVar45 + 0x2010) = iVar22;
        *(undefined4 *)(lVar45 + 0x2014) = 0x3dcccccd;
        goto LAB_26cf52559;
      }
      if (bVar17 != 0) {
LAB_26cf53cd2:
        cVar16 = *(char *)(lVar43 + 0x71);
        cVar18 = FUN_26cf564f0((-(uint)(cVar16 == '\0') & 2) + 0x27b,0xffffffff);
        if (cVar18 != '\0') {
          if (uVar23 != 0) {
            bVar19 = FUN_26cf1cef0(0x20c,0,0xffffffff);
            if (bVar19 == 0) goto LAB_26cf547ac;
LAB_26cf545f3:
            bVar20 = FUN_26cf1cef0(0x20d,0,0xffffffff);
            if (bVar20 == 0) {
              bVar20 = FUN_26cf1cef0(0x273,0,0xffffffff);
              bVar21 = bVar20;
              if (bVar19 == 0) goto LAB_26cf54743;
LAB_26cf5462e:
              if (*(char *)(lVar43 + 0x71) == '\0') {
                uVar34 = 0x7d;
                uVar37 = 0x27d;
              }
              else {
                uVar34 = 0x7b;
                uVar37 = 0x27b;
              }
              goto LAB_26cf53d41;
            }
            bVar21 = bVar19;
            if (bVar19 != 0) goto LAB_26cf5462e;
            bVar19 = bVar20;
            if (iVar26 == 0) {
LAB_26cf54758:
              *(int *)(lVar43 + 0x1fec) = iVar22;
              *(undefined4 *)(lVar43 + 0x1ff8) = 2;
              if (bVar20 != 0) goto LAB_26cf53ddd;
              if (bVar19 == 0) goto LAB_26cf53df5;
              goto LAB_26cf53dee;
            }
            goto joined_r0x00026cf547a1;
          }
          if (cVar16 == '\0') {
            bVar19 = FUN_26cf1cef0(0x27d,0,0xffffffff);
            uVar34 = 0x7d;
            uVar37 = 0x27d;
            bVar21 = 0;
          }
          else {
            bVar19 = FUN_26cf1cef0(0x27b,0,0xffffffff);
            uVar34 = 0x7b;
            bVar21 = 0;
            uVar37 = 0x27b;
          }
LAB_26cf53d41:
          cVar16 = FUN_26cf564f0(uVar37,0xffffffff);
          if (((cVar16 == '\0') || ((*(byte *)(lVar43 + 0x1fea) & 0x10) == 0)) ||
             (lVar44 = (ulonglong)uVar34 * 0x10 + lVar45, pfVar39 = (float *)(lVar44 + 300),
             DAT_26d08c458 < *pfVar39 || DAT_26d08c458 == *pfVar39)) {
            if (iVar26 == 0) {
              if (bVar19 == 0) {
                if (bVar21 == 0) goto LAB_26cf546c0;
                bVar52 = false;
                bVar49 = bVar21;
                goto LAB_26cf54839;
              }
              *(int *)(lVar43 + 0x1fec) = iVar22;
              *(undefined4 *)(lVar43 + 0x1ff8) = 2;
              if (bVar21 == 0) goto LAB_26cf53dee;
            }
            else {
              if (iVar22 != iVar26) goto LAB_26cf53110;
              if (bVar21 == 0) goto LAB_26cf54508;
            }
            goto LAB_26cf53ddd;
          }
          bVar52 = DAT_26d08c458 <= *(float *)(lVar44 + 0x128);
          if (iVar26 != 0) {
            if (iVar22 != iVar26) goto LAB_26cf53110;
            if ((bVar52) || (bVar21 != 0)) {
              *(int *)(lVar43 + 0x1fec) = iVar22;
              *(undefined4 *)(lVar43 + 0x1ff8) = 1;
              bVar19 = bVar52 | bVar19 | bVar21;
            }
LAB_26cf54508:
            *(int *)(lVar43 + 0x1ff0) = iVar22;
            if (bVar19 == 0) goto LAB_26cf52559;
            goto LAB_26cf53df5;
          }
          if (bVar19 == 0) {
            bVar49 = bVar52 | bVar21;
            if (bVar49 == 0) {
LAB_26cf546c0:
              *(int *)(lVar43 + 0x1ff0) = iVar22;
              goto LAB_26cf52559;
            }
LAB_26cf54839:
            *(int *)(lVar43 + 0x1fec) = iVar22;
            *(undefined4 *)(lVar43 + 0x1ff8) = 1;
            if ((bVar49 != 0) || (bVar21 != 0)) {
              bVar19 = bVar52 | bVar21;
              goto LAB_26cf54508;
            }
          }
          else {
            *(int *)(lVar43 + 0x1fec) = iVar22;
            *(undefined4 *)(lVar43 + 0x1ff8) = 2;
            if (bVar52 || bVar21 != 0) goto LAB_26cf53ddd;
          }
          goto LAB_26cf53dee;
        }
        bVar49 = 0;
        if (uVar23 != 0) goto LAB_26cf54491;
      }
      goto LAB_26cf53110;
    }
LAB_26cf5256a:
    *(undefined1 *)(lVar43 + 0x1fd0) = 0;
  }
  fVar54 = *(float *)(lVar43 + 0x2014);
  if (0.0 < fVar54) {
    fVar54 = fVar54 - *(float *)(lVar43 + 0x40);
    fVar54 = (float)(-(uint)(0.0 < fVar54) & (uint)fVar54);
    *(float *)(lVar43 + 0x2014) = fVar54;
  }
  if (fVar54 == 0.0) {
    *(undefined4 *)(lVar43 + 0x2010) = 0;
  }
  iVar22 = *(int *)(lVar43 + 0x2020);
  if (iVar22 != 0) {
    *(undefined8 *)(lVar43 + 0x1ff4) = *(undefined8 *)(lVar43 + 0x2020);
    *(ulonglong *)(lVar43 + 0x1fec) = CONCAT44(iVar22,iVar22);
  }
  *(undefined4 *)(lVar43 + 0x2020) = 0;
  FUN_26cf5adc0();
  lVar45 = DAT_26d15c080;
  if ((((*(int *)(lVar43 + 0x2088) == -1) &&
       (lVar41 = *(longlong *)(DAT_26d15c080 + 0x1fd8), lVar41 != 0)) &&
      (*(longlong *)(DAT_26d15c080 + 0x21c0) == 0)) &&
     ((((*(byte *)(lVar41 + 0x16) & 1) == 0 && (*(char *)(DAT_26d15c080 + 0x21b2) != '\0')) &&
      ((cVar16 = FUN_26cf1cef0(0x200,1,0xffffffff), cVar16 != '\0' &&
       ((*(char *)(lVar45 + 0x11c) == '\0' && (*(char *)(lVar45 + 0x11e) == '\0')))))))) {
    if ((*(byte *)(lVar45 + 0x28) & 1) == 0) {
      if (*(char *)(lVar45 + 0x11d) != '\0') goto LAB_26cf54690;
LAB_26cf545b1:
      *(uint *)(lVar45 + 0x20b8) = (uint)(*(int *)(lVar45 + 0x14fc) != 0);
LAB_26cf53837:
      cVar16 = *(char *)(lVar41 + 0xd3);
      uVar37 = 3;
    }
    else {
      if (*(char *)(lVar45 + 0x11d) == '\0') {
        if (*(char *)(lVar45 + 0x1fd0) == '\0') goto LAB_26cf545b1;
        *(undefined4 *)(lVar45 + 0x20b8) = 1;
        goto LAB_26cf53837;
      }
LAB_26cf54690:
      cVar16 = *(char *)(lVar41 + 0xd3);
      uVar37 = 2;
      *(undefined4 *)(lVar45 + 0x20b8) = 0xffffffff;
    }
    FUN_26cf34bf0(0xffffffff,uVar37,0x1400,(-(uint)(cVar16 == '\0') & 0xffffffe2) + 0x21);
    *(undefined4 *)(lVar45 + 0x20bc) = 0xffffffff;
  }
  cVar16 = *(char *)(lVar45 + 0x2079);
  if (cVar16 == '\0') {
    cVar16 = *(char *)(lVar45 + 0x203a);
  }
  lVar41 = *(longlong *)(lVar43 + 0x1fd8);
  *(char *)(lVar45 + 0x2039) = cVar16;
  *(undefined1 *)(lVar43 + 0x1fd3) = 0;
  if (((lVar41 == 0) || ((*(byte *)(lVar41 + 0x16) & 1) != 0)) ||
     (*(longlong *)(lVar43 + 0x21c0) != 0)) {
LAB_26cf5263e:
    if ((uVar23 != 0) || (bVar17 != 0)) goto LAB_26cf53280;
    *(undefined2 *)(lVar43 + 0x1fd0) = 0;
  }
  else {
    fVar54 = (float)(int)(DAT_26d08c3dc * *(float *)(lVar41 + 0x2c0) * *(float *)(lVar43 + 0x40) +
                         DAT_26d08c3d8);
    if (((*(short *)(lVar41 + 0x174) == 0) &&
        (uVar34 = *(uint *)(lVar43 + 0x2088), *(char *)(lVar41 + 0x17a) != '\0')) &&
       (uVar34 != 0xffffffff)) {
      if (uVar34 < 2) {
        fVar55 = fVar54;
        if (uVar34 == 0) {
          fVar55 = (float)((uint)fVar54 ^ _DAT_26d08c420);
        }
        *(undefined4 *)(lVar41 + 0xb0) = 0;
        *(undefined4 *)(lVar41 + 0xb8) = 0;
        *(float *)(lVar41 + 0xa8) = (float)(int)(*(float *)(lVar41 + 0x98) + fVar55);
      }
      else if (uVar34 - 2 < 2) {
        fVar55 = fVar54;
        if (uVar34 == 2) {
          fVar55 = (float)((uint)fVar54 ^ _DAT_26d08c420);
        }
        *(undefined4 *)(lVar41 + 0xb4) = 0;
        *(undefined4 *)(lVar41 + 0xbc) = 0;
        *(float *)(lVar41 + 0xac) = (float)(int)(*(float *)(lVar41 + 0x9c) + fVar55);
      }
    }
    if (bVar17 == 0) goto LAB_26cf5263e;
    fVar56 = *(float *)(lVar45 + 0x9e0) - *(float *)(lVar45 + 0x9d0);
    fVar71 = *(float *)(lVar45 + 0x9c0) - *(float *)(lVar45 + 0x9b0);
    cVar16 = FUN_26cf564f0(0x282,0);
    fVar55 = DAT_26d08c494;
    if ((cVar16 == '\0') && (cVar16 = FUN_26cf564f0(0x283,0), fVar55 = fVar13, cVar16 != '\0')) {
      fVar55 = DAT_26d08c454;
    }
    if ((fVar71 != 0.0) && (*(char *)(lVar41 + 200) != '\0')) {
      *(undefined4 *)(lVar41 + 0xb0) = 0;
      *(undefined4 *)(lVar41 + 0xb8) = 0;
      *(float *)(lVar41 + 0xa8) = (float)(int)(fVar71 * fVar54 * fVar55 + *(float *)(lVar41 + 0x98))
      ;
    }
    if (fVar56 != 0.0) {
      *(undefined4 *)(lVar41 + 0xb4) = 0;
      *(undefined4 *)(lVar41 + 0xbc) = 0;
      *(float *)(lVar41 + 0xac) = (float)(int)(fVar54 * fVar56 * fVar55 + *(float *)(lVar41 + 0x9c))
      ;
    }
LAB_26cf53280:
    if (((bVar50 != 0) && (*(char *)(lVar43 + 0x72) != '\0')) &&
       ((*(byte *)(lVar43 + 0x2c) & 4) != 0)) {
      uVar37 = FUN_26cf59e00(0x4000000);
      *(undefined1 *)(lVar45 + 0xd3) = 1;
      *(undefined8 *)(lVar45 + 0xad8) = uVar37;
      *(undefined8 *)(lVar45 + 0x100) = uVar37;
    }
  }
  cVar16 = *(char *)(lVar45 + 0x11d);
  *(undefined4 *)(lVar43 + 0x20b4) = 0;
  bVar17 = 0;
  if (cVar16 != '\0') {
    bVar17 = *(byte *)(lVar45 + 0x79) ^ 1;
  }
  fVar54 = *(float *)(lVar45 + 0x100);
  bVar52 = fVar54 < _DAT_26d08c4e4;
  *(byte *)(lVar45 + 0xb8a) = bVar17;
  if ((bVar52) || (fVar55 = *(float *)(lVar45 + 0x104), fVar55 < _DAT_26d08c4e4)) {
LAB_26cf52720:
    *(undefined8 *)(lVar45 + 0xec) = 0;
    *(float *)(lVar45 + 0x2474) = *(float *)(lVar45 + 0x2474) + *(float *)(lVar45 + 0x40);
  }
  else {
    fVar56 = (float)(int)fVar55;
    if ((fVar55 < 0.0) && (fVar55 != fVar56)) {
      fVar56 = (float)((int)fVar55 + -1);
    }
    fVar55 = (float)(int)fVar54;
    if ((fVar54 < 0.0) && (fVar54 != fVar55)) {
      fVar55 = (float)((int)fVar54 + -1);
    }
    *(ulonglong *)(lVar45 + 0x100) = CONCAT44(fVar56,fVar55);
    bVar52 = *(float *)(lVar45 + 0x100) < _DAT_26d08c4e4;
    *(ulonglong *)(lVar45 + 0x2478) = CONCAT44(fVar56,fVar55);
    if ((((bVar52) || (*(float *)(lVar45 + 0x104) < _DAT_26d08c4e4)) ||
        (*(float *)(lVar45 + 0xad8) < _DAT_26d08c4e4)) ||
       (*(float *)(lVar45 + 0xadc) < _DAT_26d08c4e4)) goto LAB_26cf52720;
    fVar56 = *(float *)(lVar45 + 0x104) - *(float *)(lVar45 + 0xadc);
    fVar55 = *(float *)(lVar45 + 0x100) - *(float *)(lVar45 + 0xad8);
    *(float *)(lVar45 + 0xec) = fVar55;
    *(float *)(lVar45 + 0xf0) = fVar56;
    fVar54 = DAT_26d08c498;
    if (*(int *)(lVar45 + 0x118) == 0) {
      fVar54 = DAT_26d08c3a0;
    }
    if (fVar55 * fVar55 + fVar56 * fVar56 <= fVar54) {
      fVar54 = *(float *)(lVar45 + 0x2474) + *(float *)(lVar45 + 0x40);
    }
    else {
      fVar54 = 0.0;
    }
    *(float *)(lVar45 + 0x2474) = fVar54;
    if ((fVar55 != 0.0) || (fVar56 != 0.0)) {
      *(undefined1 *)(lVar45 + 0x1fd1) = 0;
    }
  }
  fVar54 = DAT_26d08c3a4;
  pcVar29 = (char *)(lVar45 + 0x108);
  pfVar39 = (float *)(lVar45 + 0xb8c);
  psVar47 = (short *)(lVar45 + 0xb3a);
  puVar33 = (undefined8 *)(lVar45 + 0xae0);
  do {
    fVar55 = *pfVar39;
    if (*pcVar29 == '\0') {
      pcVar29[0xa28] = '\0';
      *psVar47 = 0;
      if (0.0 <= fVar55) {
        puVar33[0xf] = *(undefined8 *)(lVar45 + 0x10);
      }
      pcVar29[0xa46] = 0.0 <= fVar55;
      pfVar39[5] = fVar55;
      *pfVar39 = fVar54;
      pcVar29[0xa2d] = '\0';
    }
    else if (fVar55 < 0.0) {
      dVar1 = *(double *)(lVar45 + 0x10);
      pcVar29[0xa28] = '\x01';
      pcVar29[0xa46] = '\0';
      pfVar39[5] = fVar55;
      dVar2 = (double)puVar33[5];
      *pfVar39 = 0.0;
      if (*(float *)(lVar45 + 0x88) <= (float)(dVar1 - dVar2)) {
LAB_26cf530b0:
        bVar52 = false;
        sVar48 = 1;
      }
      else {
        if ((*(float *)(lVar45 + 0x100) < _DAT_26d08c4e4) ||
           (*(float *)(lVar45 + 0x104) < _DAT_26d08c4e4)) {
          fVar55 = 0.0;
        }
        else {
          fVar55 = *(float *)(lVar45 + 0x100) - (float)*puVar33;
          fVar56 = *(float *)(lVar45 + 0x104) - (float)((ulonglong)*puVar33 >> 0x20);
          fVar55 = fVar55 * fVar55 + fVar56 * fVar56;
        }
        if (*(float *)(lVar45 + 0x8c) * *(float *)(lVar45 + 0x8c) <= fVar55) goto LAB_26cf530b0;
        bVar52 = psVar47[5] == 1;
        sVar48 = psVar47[5] + 1;
      }
      uVar37 = *(undefined8 *)(lVar45 + 0x100);
      psVar47[5] = sVar48;
      puVar33[5] = dVar1;
      *puVar33 = uVar37;
      *psVar47 = sVar48;
      pfVar39[10] = 0.0;
      pcVar29[0xa2d] = bVar52;
      *(undefined1 *)(lVar45 + 0x1fd1) = 0;
    }
    else {
      pcVar29[0xa28] = '\0';
      *psVar47 = 0;
      pcVar29[0xa46] = '\0';
      pfVar39[5] = fVar55;
      *pfVar39 = fVar55 + *(float *)(lVar45 + 0x40);
      if ((*(float *)(lVar45 + 0x100) < _DAT_26d08c4e4) ||
         (*(float *)(lVar45 + 0x104) < _DAT_26d08c4e4)) {
        fVar55 = 0.0;
      }
      else {
        fVar55 = *(float *)(lVar45 + 0x100) - (float)*puVar33;
        fVar56 = *(float *)(lVar45 + 0x104) - (float)((ulonglong)*puVar33 >> 0x20);
        fVar55 = fVar55 * fVar55 + fVar56 * fVar56;
      }
      uVar23 = -(uint)(fVar55 <= pfVar39[10]);
      pfVar39[10] = (float)((uint)pfVar39[10] & uVar23 | ~uVar23 & (uint)fVar55);
      pcVar29[0xa2d] = '\0';
    }
    pcVar29 = pcVar29 + 1;
    pfVar39 = pfVar39 + 1;
    psVar47 = psVar47 + 1;
    puVar33 = puVar33 + 1;
  } while (pcVar29 != (char *)(lVar45 + 0x10d));
  cVar16 = *(char *)(lVar14 + 0x1f29);
  if (cVar16 == '\0') {
    if (*(float *)(lVar14 + 0x84) < 0.0) {
      cVar16 = '\x01';
    }
    else {
      fVar79 = (float)*(double *)(lVar14 + 0x10) - *(float *)(lVar14 + 0x84);
    }
  }
  if (((longlong)*(int *)(lVar14 + 0x1428) & 0x1fffffffffffffffU) != 0) {
    plVar28 = *(longlong **)(lVar14 + 0x1430);
    plVar42 = plVar28 + *(int *)(lVar14 + 0x1428);
    do {
      while( true ) {
        lVar43 = *plVar28;
        cVar18 = *(char *)(lVar43 + 0xcc);
        *(undefined1 *)(lVar43 + 0xce) = 0;
        *(undefined1 *)(lVar43 + 0xcc) = 0;
        *(undefined2 *)(lVar43 + 0xdc) = *(undefined2 *)(lVar43 + 0xda);
        *(char *)(lVar43 + 0xcd) = cVar18;
        *(undefined2 *)(lVar43 + 0xda) = 0;
        if ((((cVar18 == '\x01') && (cVar16 == '\0')) || (*(char *)(lVar43 + 0x434) != '\0')) ||
           (fVar79 < *(float *)(lVar43 + 0x294) || fVar79 == *(float *)(lVar43 + 0x294))) break;
        FUN_26cf432f0();
        plVar28 = plVar28 + 1;
        if (plVar42 == plVar28) goto LAB_26cf528f0;
      }
      plVar28 = plVar28 + 1;
    } while (plVar42 != plVar28);
  }
LAB_26cf528f0:
  FUN_26cf43d60(lVar14 + 0x100);
  FUN_26cf43ad0();
  iVar22 = *(uint *)(DAT_26d15c080 + 0x1f90) - 1;
  if (-1 < iVar22) {
    lVar43 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f90) * 0x38 +
             *(longlong *)(DAT_26d15c080 + 0x1f98);
    while( true ) {
      if ((*(longlong *)(lVar43 + -0x30) != 0) &&
         ((*(byte *)(*(longlong *)(lVar43 + -0x30) + 0x17) & 8) != 0)) goto LAB_26cf52965;
      lVar43 = lVar43 + -0x38;
      if (iVar22 == 0) break;
      iVar22 = iVar22 + -1;
    }
  }
  if ((*(longlong *)(lVar14 + 0x21c0) == 0) || (*(float *)(lVar14 + 0x21dc) <= 0.0)) {
    fVar54 = *(float *)(lVar14 + 0x21fc) - DAT_26d08c454 * *(float *)(lVar14 + 0x40);
    fVar54 = (float)(-(uint)(0.0 <= fVar54) & (uint)fVar54);
  }
  else {
LAB_26cf52965:
    fVar54 = DAT_26d08c4ec * *(float *)(lVar14 + 0x40) + *(float *)(lVar14 + 0x21fc);
    if (fVar13 <= fVar54) {
      fVar54 = fVar13;
    }
  }
  *(float *)(lVar14 + 0x21fc) = fVar54;
  uVar37 = *(undefined8 *)(lVar14 + 0x26d0);
  *(undefined4 *)(lVar14 + 0x2470) = 0;
  *(undefined4 *)(lVar14 + 0x2a4c) = 0xffffffff;
  *(undefined8 *)(lVar14 + 0x2a44) = 0xffffffffffffffff;
  *(undefined4 *)(lVar14 + 0x26f4) = *(undefined4 *)(lVar14 + 0x26e0);
  *(undefined2 *)(lVar14 + 0x26d0) = 0;
  *(undefined8 *)(lVar14 + 0x26e4) = uVar37;
  *(undefined8 *)(lVar14 + 0x26ec) = *(undefined8 *)(lVar14 + 0x26d8);
  FUN_26cf58f40();
  fVar54 = DAT_26d08c3a4;
  iVar22 = *(int *)(lVar14 + 0x2318);
  if (0 < iVar22) {
    lVar45 = 0;
    lVar43 = 0;
    do {
      while ((lVar41 = DAT_26d15c080,
             fVar55 = *(float *)(*(longlong *)(lVar14 + 0x2320) + lVar43 * 4), 0.0 <= fVar55 &&
             (fVar55 < fVar79))) {
        lVar44 = *(longlong *)(lVar14 + 0x22f8) + lVar45;
        *(undefined8 *)(lVar44 + 0x1f0) = 0;
        if (*(longlong *)(lVar44 + 0x1e8) != 0) {
          *(undefined8 *)(lVar44 + 0x1e0) = 0;
          FUN_26cf4dd30();
          *(undefined8 *)(lVar44 + 0x1e8) = 0;
        }
        *(undefined1 *)(lVar44 + 0x23c) = 1;
        if (*(longlong *)(lVar44 + 0x198) != 0) {
          *(undefined8 *)(lVar44 + 400) = 0;
          FUN_26cf4dd30();
          *(undefined8 *)(lVar44 + 0x198) = 0;
        }
        *(undefined1 *)(lVar44 + 0x24b) = 1;
        if (0 < (int)*(uint *)(lVar44 + 0x6c)) {
          uVar40 = (ulonglong)*(uint *)(lVar44 + 0x6c) * 0x74;
          lVar31 = *(longlong *)(lVar44 + 0x18);
          lVar38 = uVar40 + lVar31;
          lVar30 = lVar31;
          if ((uVar40 & 4) != 0) {
            lVar30 = lVar31 + 0x74;
            *(undefined2 *)(lVar31 + 0x54) = 0xffff;
            if (lVar30 == lVar38) goto LAB_26cf52afe;
          }
          do {
            lVar31 = lVar30 + 0xe8;
            *(undefined2 *)(lVar30 + 0x54) = 0xffff;
            *(undefined2 *)(lVar30 + 200) = 0xffff;
            lVar30 = lVar31;
          } while (lVar31 != lVar38);
        }
LAB_26cf52afe:
        lVar43 = lVar43 + 1;
        lVar45 = lVar45 + 0x250;
        *(float *)(*(longlong *)(lVar41 + 0x2320) +
                  (longlong)((int)(lVar44 - *(longlong *)(lVar41 + 0x22f8) >> 4) * -0x6eb3e453) * 4)
             = fVar54;
        iVar22 = *(int *)(lVar14 + 0x2318);
        if (iVar22 <= (int)lVar43) goto LAB_26cf52b40;
      }
      lVar43 = lVar43 + 1;
      lVar45 = lVar45 + 0x250;
    } while ((int)lVar43 < iVar22);
  }
LAB_26cf52b40:
  fVar54 = DAT_26d08c3a4;
  lVar43 = (longlong)*(int *)(lVar14 + 0x22e0) * 0x88;
  if (lVar43 != 0) {
    lVar43 = lVar43 + *(longlong *)(lVar14 + 0x22e8);
    lVar45 = *(longlong *)(lVar14 + 0x22e8);
    do {
      while ((0.0 <= *(float *)(lVar45 + 8) && (*(float *)(lVar45 + 8) < fVar79))) {
        lVar41 = lVar45 + 0x88;
        FUN_26cf03b90(lVar45 + 0x28);
        *(float *)(lVar45 + 8) = fVar54;
        lVar45 = lVar41;
        if (lVar41 == lVar43) goto LAB_26cf52bc0;
      }
      lVar45 = lVar45 + 0x88;
    } while (lVar45 != lVar43);
  }
LAB_26cf52bc0:
  if (*(char *)(lVar14 + 0x1f29) != '\0') {
    FUN_26cf42fd0();
  }
  *(undefined1 *)(lVar14 + 0x1f29) = 0;
  if ((*(longlong *)(lVar14 + 0x1fd8) != 0) &&
     (*(char *)(*(longlong *)(lVar14 + 0x1fd8) + 0xcd) == '\0')) {
    FUN_26cf40e60(0,0,0,1);
  }
  if (*(int *)(lVar14 + 0x145c) < 0) {
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar14 + 0x1460) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar14 + 0x1460),(longlong)*(int *)(lVar14 + 0x1458) * 0x78);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x1460),DAT_26d15c2f0);
    }
    *(void **)(lVar14 + 0x1460) = pvVar27;
    *(undefined4 *)(lVar14 + 0x145c) = 0;
  }
  *(undefined4 *)(lVar14 + 0x1458) = 0;
  if (*(int *)(lVar14 + 0x1fa4) < 0) {
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar14 + 0x1fa8) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar14 + 0x1fa8),(longlong)*(int *)(lVar14 + 0x1fa0) * 0x38);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x1fa8),DAT_26d15c2f0);
    }
    *(void **)(lVar14 + 0x1fa8) = pvVar27;
    *(undefined4 *)(lVar14 + 0x1fa4) = 0;
  }
  *(undefined4 *)(lVar14 + 0x1fa0) = 0;
  if (*(int *)(lVar14 + 0x1f74) < 0) {
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar14 + 0x1f78) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar14 + 0x1f78),(longlong)*(int *)(lVar14 + 0x1f70) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x1f78),DAT_26d15c2f0);
    }
    *(void **)(lVar14 + 0x1f78) = pvVar27;
    *(undefined8 *)(lVar14 + 0x1f70) = 0;
  }
  else {
    *(undefined4 *)(lVar14 + 0x1f70) = 0;
    if (*(int *)(lVar14 + 0x1f74) != 0) {
      puVar32 = *(undefined4 **)(lVar14 + 0x1f78);
      goto LAB_26cf52d8c;
    }
  }
  pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0x20,DAT_26d15c2f0);
  if (*(void **)(lVar14 + 0x1f78) != (void *)0x0) {
    memcpy(pvVar27,*(void **)(lVar14 + 0x1f78),(longlong)*(int *)(lVar14 + 0x1f70) << 2);
    (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x1f78),DAT_26d15c2f0);
  }
  *(void **)(lVar14 + 0x1f78) = pvVar27;
  *(undefined4 *)(lVar14 + 0x1f74) = 8;
  puVar32 = (undefined4 *)((longlong)pvVar27 + (longlong)*(int *)(lVar14 + 0x1f70) * 4);
LAB_26cf52d8c:
  *puVar32 = 0x10;
  iVar22 = *(int *)(lVar14 + 0x1f70) + 1;
  *(int *)(lVar14 + 0x1f70) = iVar22;
  *(undefined4 *)(lVar14 + 0x1e20) =
       *(undefined4 *)(*(longlong *)(lVar14 + 0x1f78) + -4 + (longlong)iVar22 * 4);
  if (*(int *)(lVar14 + 0x1f84) < 0) {
    pvVar27 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar14 + 0x1f88) != (void *)0x0) {
      memcpy(pvVar27,*(void **)(lVar14 + 0x1f88),(longlong)*(int *)(lVar14 + 0x1f80) * 0x3c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar14 + 0x1f88),DAT_26d15c2f0);
    }
    *(void **)(lVar14 + 0x1f88) = pvVar27;
    *(undefined4 *)(lVar14 + 0x1f84) = 0;
  }
  lVar43 = DAT_26d15c080;
  *(undefined1 *)(lVar14 + 2) = 1;
  *(undefined4 *)(lVar14 + 0x1f80) = 0;
  *(uint *)(lVar43 + 0x1eb0) = *(uint *)(lVar43 + 0x1eb0) | 2;
  *(undefined8 *)(lVar43 + 0x1ed0) = 0x43c8000043c80000;
  *(undefined4 *)(lVar43 + 0x1eb8) = 4;
  FUN_26cf45ea0("Debug##Default",0,0);
  lVar43 = DAT_26d15c080;
  *(undefined4 *)(lVar14 + 0x2824) = 0;
  uVar24 = *(undefined4 *)(lVar43 + 0x1f30);
  uVar3 = *(undefined4 *)(lVar43 + 0x1458);
  uVar4 = *(undefined4 *)(lVar43 + 0x1f80);
  lVar45 = (longlong)*(int *)(lVar14 + 0x2750) * 0x20;
  uVar5 = *(undefined4 *)(*(longlong *)(lVar43 + 0x1488) + 0x108);
  uVar6 = *(undefined4 *)(*(longlong *)(lVar43 + 0x1488) + 0x1a0);
  auVar57._0_8_ = CONCAT44(uVar5,uVar3);
  auVar57._8_4_ = uVar6;
  uVar7 = *(undefined4 *)(lVar43 + 8000);
  uVar8 = *(undefined4 *)(lVar43 + 0x1f60);
  auVar62._12_2_ = (short)((uint)uVar5 >> 0x10);
  auVar62._0_12_ = auVar57;
  auVar62._14_2_ = (short)((uint)*(undefined4 *)(lVar43 + 0x1f50) >> 0x10);
  auVar61._12_4_ = auVar62._12_4_;
  auVar61._0_10_ = auVar57._0_10_;
  uVar73 = (undefined2)*(undefined4 *)(lVar43 + 0x1f50);
  auVar61._10_2_ = uVar73;
  auVar60._10_6_ = auVar61._10_6_;
  auVar60._8_2_ = (short)uVar5;
  auVar60._0_8_ = auVar57._0_8_;
  uVar72 = (undefined2)((uint)uVar7 >> 0x10);
  auVar10._2_8_ = auVar60._8_8_;
  auVar10._0_2_ = uVar72;
  auVar10._10_6_ = 0;
  auVar67._0_2_ = (undefined2)uVar3;
  auVar59._12_4_ = 0;
  auVar59._0_12_ = SUB1612(auVar10 << 0x30,4);
  auVar59 = auVar59 << 0x20;
  uVar74 = (undefined2)uVar8;
  *(short *)(lVar14 + 0x2838) = (short)*(undefined4 *)(lVar43 + 0x1f70);
  auVar66._0_12_ = auVar59._0_12_;
  auVar66._12_2_ = uVar72;
  auVar66._14_2_ = (short)((uint)uVar8 >> 0x10);
  auVar65._12_4_ = auVar66._12_4_;
  auVar65._0_10_ = auVar59._0_10_;
  auVar65._10_2_ = (short)((uint)uVar6 >> 0x10);
  auVar64._10_6_ = auVar65._10_6_;
  auVar64._0_8_ = auVar59._0_8_;
  auVar64._8_2_ = (short)((uint)uVar3 >> 0x10);
  auVar11._2_8_ = auVar64._8_8_;
  auVar11._0_2_ = uVar74;
  auVar11._10_6_ = 0;
  auVar63._12_4_ = 0;
  auVar63._0_12_ = SUB1612(auVar11 << 0x30,4);
  auVar63 = auVar63 << 0x20;
  auVar70._0_12_ = auVar63._0_12_;
  auVar70._12_2_ = uVar74;
  auVar70._14_2_ = (short)uVar4;
  auVar69._12_4_ = auVar70._12_4_;
  auVar69._0_10_ = auVar63._0_10_;
  auVar69._10_2_ = uVar73;
  auVar68._10_6_ = auVar69._10_6_;
  auVar68._0_8_ = auVar63._0_8_;
  auVar68._8_2_ = (short)uVar7;
  auVar67._8_8_ = auVar68._8_8_;
  auVar67._6_2_ = (short)uVar24;
  auVar67._4_2_ = (short)uVar6;
  auVar67._2_2_ = (short)uVar5;
  *(short *)(lVar14 + 0x283a) = (short)*(undefined4 *)(lVar43 + 0x1fa0);
  *(undefined1 (*) [16])(lVar14 + 0x2828) = auVar67;
  *(undefined2 *)(lVar14 + 0x283c) = *(undefined2 *)(lVar43 + 0x263c);
  if (lVar45 != 0) {
    lVar43 = *(longlong *)(lVar14 + 0x2758);
    lVar45 = lVar45 + lVar43;
    do {
      if (*(int *)(lVar43 + 4) == 1) {
        (**(code **)(lVar43 + 0x10))(lVar14,lVar43);
      }
      lVar43 = lVar43 + 0x20;
    } while (lVar45 != lVar43);
  }
  return;
}


/* Address: 26cf54960; Name: FUN_26cf54960; Status: ok */

void FUN_26cf54960(float param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    if (param_1 < 0.0) {
      param_1 = *(float *)(DAT_26d15c080 + 0xcb4);
    }
    *(undefined1 *)(lVar1 + 0x158) = 1;
    *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(lVar1 + 0x148);
    *(ulonglong *)(lVar1 + 0x118) =
         CONCAT44(*(undefined4 *)(lVar1 + 0x124),param_1 + *(float *)(lVar1 + 0x120));
    *(undefined4 *)(lVar1 + 0x150) = *(undefined4 *)(lVar1 + 0x154);
  }
  return;
}


/* Address: 26cf549d0; Name: FUN_26cf549d0; Status: ok */

void FUN_26cf549d0(float param_1)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    if (param_1 == 0.0) {
      fVar2 = *(float *)(DAT_26d15c080 + 0xcb4) + *(float *)(lVar1 + 0x120);
    }
    else {
      fVar2 = (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + param_1 + 0.0 +
              *(float *)(lVar1 + 0x164) + *(float *)(lVar1 + 0x160);
    }
    *(undefined1 *)(lVar1 + 0x158) = 1;
    *(ulonglong *)(lVar1 + 0x118) = CONCAT44(*(undefined4 *)(lVar1 + 0x124),fVar2);
    *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(lVar1 + 0x148);
    *(undefined4 *)(lVar1 + 0x150) = *(undefined4 *)(lVar1 + 0x154);
  }
  return;
}


/* Address: 26cf54a70; Name: FUN_26cf54a70; Status: ok */

void FUN_26cf54a70(undefined4 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = DAT_26d15c080;
  *(int *)(DAT_26d15c080 + 0x1fe4) = param_2;
  *(undefined4 *)(lVar2 + 0x1fd4) = param_1;
  FUN_26cf2bfc0(param_3);
  lVar2 = *(longlong *)(lVar2 + 0x1fd8);
  uVar3 = *param_4;
  uVar4 = param_4[1];
  *(undefined4 *)(lVar2 + 0x3f0 + (longlong)param_2 * 4) = param_1;
  puVar1 = (undefined8 *)((longlong)param_2 * 0x10 + 0x3f8 + lVar2);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  *(undefined8 *)
   (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3d8) + 0x418 +
   (longlong)*(int *)(DAT_26d15c080 + 0x1fe4) * 8) = 0x7f7fffff7f7fffff;
  return;
}


/* Address: 26cf54af0; Name: FUN_26cf54af0; Status: ok */

ulonglong FUN_26cf54af0(uint param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  
  if (0xfffffffd < param_3 - 1U) {
    param_3 = *(int *)(DAT_26d15c080 + 0x1e1c);
  }
  if ((*(byte *)(DAT_26d15c080 + 0x1e20) & 0x40) == 0) {
    uVar1 = FUN_26cf322a0(param_1,param_2 | (uint)((param_2 & 0x3c00) == 0) << 0xb,param_3);
    if ((char)uVar1 == '\0') {
      return uVar1;
    }
    uVar3 = param_1 & 0xffff0fff;
    if (uVar3 - 0x20f < 8) {
      if (((*(uint *)(&DAT_26d090780 + (ulonglong)(uVar3 - 0x20f) * 4) | param_1) & 0xf000) ==
          *(uint *)(DAT_26d15c080 + 0x120)) {
        uVar3 = (*(uint *)(&DAT_26d090780 + (ulonglong)(uVar3 - 0x20f) * 4) | param_1) & 0xffff0fff;
        goto LAB_26cf54bbf;
      }
    }
    else {
      uVar2 = param_1 & 0xf000;
      if (uVar2 == *(uint *)(DAT_26d15c080 + 0x120)) {
        if (uVar3 == 0) {
          if (uVar2 == 0x1000) {
            uVar3 = 0x297;
          }
          else if (uVar2 == 0x2000) {
            uVar3 = 0x298;
          }
          else if (uVar2 == 0x4000) {
            uVar3 = 0x299;
          }
          else {
            uVar3 = uVar2;
            if (uVar2 == 0x8000) {
              uVar3 = 0x29a;
            }
          }
        }
LAB_26cf54bbf:
        uVar1 = FUN_26cf1cef0(uVar3,param_2 & 0xff | (uint)((param_2 & 0xf1) == 1) << 5,param_3);
        if ((char)uVar1 == '\0') {
          return uVar1;
        }
        FUN_26cf3db70(param_1 & 0xf000,param_3,0);
        return uVar1 & 0xff;
      }
    }
  }
  return 0;
}


/* Address: 26cf54c40; Name: FUN_26cf54c40; Status: ok */

void FUN_26cf54c40(void)

{
  char *pcVar1;
  char *pcVar2;
  void *_Str;
  FILE *_File;
  longlong *plVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  size_t local_30 [2];
  
  pcVar1 = DAT_26d15c080;
  if (*(longlong *)(DAT_26d15c080 + 0xb8) != 0) {
    if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) goto LAB_26cf54ca5;
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Forgot to shutdown Platform backend?");
  }
  if (*(longlong *)(pcVar1 + 0xc0) != 0) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Forgot to shutdown Renderer backend?");
    }
  }
LAB_26cf54ca5:
  if (((longlong)*(int *)(pcVar1 + 0x1180) & 0x1fffffffffffffffU) != 0) {
    plVar5 = *(longlong **)(pcVar1 + 0x1188);
    plVar3 = plVar5 + *(int *)(pcVar1 + 0x1180);
    do {
      while( true ) {
        lVar6 = *plVar5;
        FUN_26cf345c0(lVar6);
        if (*(int *)(lVar6 + 0x2d4) != 0) break;
        *(undefined1 *)(lVar6 + 0x50) = 0;
        plVar5 = plVar5 + 1;
        FUN_26cea7c00(lVar6);
        (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
        if (plVar3 == plVar5) goto LAB_26cf54d03;
      }
      plVar5 = plVar5 + 1;
    } while (plVar3 != plVar5);
  }
LAB_26cf54d03:
  lVar6 = *(longlong *)(pcVar1 + 0x1208);
  if (lVar6 != 0) {
    pcVar1[0x1200] = '\0';
    pcVar1[0x1201] = '\0';
    pcVar1[0x1202] = '\0';
    pcVar1[0x1203] = '\0';
    pcVar1[0x1204] = '\0';
    pcVar1[0x1205] = '\0';
    pcVar1[0x1206] = '\0';
    pcVar1[0x1207] = '\0';
    (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
    pcVar1[0x1208] = '\0';
    pcVar1[0x1209] = '\0';
    pcVar1[0x120a] = '\0';
    pcVar1[0x120b] = '\0';
    pcVar1[0x120c] = '\0';
    pcVar1[0x120d] = '\0';
    pcVar1[0x120e] = '\0';
    pcVar1[0x120f] = '\0';
  }
  if (*pcVar1 != '\0') {
    if ((pcVar1[0x2708] != '\0') && (lVar6 = *(longlong *)(pcVar1 + 0x48), lVar6 != 0)) {
      local_30[0] = 0;
      pcVar2 = DAT_26d15c080;
      pcVar2[0x270c] = '\0';
      pcVar2[0x270d] = '\0';
      pcVar2[0x270e] = '\0';
      pcVar2[9999] = '\0';
      _Str = (void *)FUN_26cf3da00(local_30);
      _File = (FILE *)FUN_26ce84ea0(lVar6,&DAT_26d13f5ae);
      if (_File != (FILE *)0x0) {
        fwrite(_Str,1,local_30[0],_File);
        fclose(_File);
      }
    }
    if ((longlong)*(int *)(pcVar1 + 0x2750) * 0x20 != 0) {
      lVar6 = *(longlong *)(pcVar1 + 0x2758);
      lVar9 = (longlong)*(int *)(pcVar1 + 0x2750) * 0x20 + lVar6;
      do {
        if (*(int *)(lVar6 + 4) == 6) {
          (**(code **)(lVar6 + 0x10))(pcVar1,lVar6);
        }
        lVar6 = lVar6 + 0x20;
      } while (lVar9 != lVar6);
    }
    iVar8 = *(int *)(pcVar1 + 0x1428);
    lVar6 = *(longlong *)(pcVar1 + 0x1430);
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        lVar7 = *(longlong *)(lVar6 + lVar9 * 8);
        if (lVar7 != 0) {
          FUN_26cea8400(lVar7);
          (*(code *)PTR_free_26d07f068)(lVar7,DAT_26d15c2f0);
          iVar8 = *(int *)(pcVar1 + 0x1428);
          lVar6 = *(longlong *)(pcVar1 + 0x1430);
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar8);
    }
    if (lVar6 != 0) {
      pcVar1[0x1428] = '\0';
      pcVar1[0x1429] = '\0';
      pcVar1[0x142a] = '\0';
      pcVar1[0x142b] = '\0';
      pcVar1[0x142c] = '\0';
      pcVar1[0x142d] = '\0';
      pcVar1[0x142e] = '\0';
      pcVar1[0x142f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1430] = '\0';
      pcVar1[0x1431] = '\0';
      pcVar1[0x1432] = '\0';
      pcVar1[0x1433] = '\0';
      pcVar1[0x1434] = '\0';
      pcVar1[0x1435] = '\0';
      pcVar1[0x1436] = '\0';
      pcVar1[0x1437] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1440);
    if (lVar6 != 0) {
      pcVar1[0x1438] = '\0';
      pcVar1[0x1439] = '\0';
      pcVar1[0x143a] = '\0';
      pcVar1[0x143b] = '\0';
      pcVar1[0x143c] = '\0';
      pcVar1[0x143d] = '\0';
      pcVar1[0x143e] = '\0';
      pcVar1[0x143f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1440] = '\0';
      pcVar1[0x1441] = '\0';
      pcVar1[0x1442] = '\0';
      pcVar1[0x1443] = '\0';
      pcVar1[0x1444] = '\0';
      pcVar1[0x1445] = '\0';
      pcVar1[0x1446] = '\0';
      pcVar1[0x1447] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1450);
    if (lVar6 != 0) {
      pcVar1[0x1448] = '\0';
      pcVar1[0x1449] = '\0';
      pcVar1[0x144a] = '\0';
      pcVar1[0x144b] = '\0';
      pcVar1[0x144c] = '\0';
      pcVar1[0x144d] = '\0';
      pcVar1[0x144e] = '\0';
      pcVar1[0x144f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1450] = '\0';
      pcVar1[0x1451] = '\0';
      pcVar1[0x1452] = '\0';
      pcVar1[0x1453] = '\0';
      pcVar1[0x1454] = '\0';
      pcVar1[0x1455] = '\0';
      pcVar1[0x1456] = '\0';
      pcVar1[0x1457] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1460);
    pcVar1[0x1488] = '\0';
    pcVar1[0x1489] = '\0';
    pcVar1[0x148a] = '\0';
    pcVar1[0x148b] = '\0';
    pcVar1[0x148c] = '\0';
    pcVar1[0x148d] = '\0';
    pcVar1[0x148e] = '\0';
    pcVar1[0x148f] = '\0';
    if (lVar6 != 0) {
      pcVar1[0x1458] = '\0';
      pcVar1[0x1459] = '\0';
      pcVar1[0x145a] = '\0';
      pcVar1[0x145b] = '\0';
      pcVar1[0x145c] = '\0';
      pcVar1[0x145d] = '\0';
      pcVar1[0x145e] = '\0';
      pcVar1[0x145f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1460] = '\0';
      pcVar1[0x1461] = '\0';
      pcVar1[0x1462] = '\0';
      pcVar1[0x1463] = '\0';
      pcVar1[0x1464] = '\0';
      pcVar1[0x1465] = '\0';
      pcVar1[0x1466] = '\0';
      pcVar1[0x1467] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1470);
    if (lVar6 != 0) {
      pcVar1[0x1468] = '\0';
      pcVar1[0x1469] = '\0';
      pcVar1[0x146a] = '\0';
      pcVar1[0x146b] = '\0';
      pcVar1[0x146c] = '\0';
      pcVar1[0x146d] = '\0';
      pcVar1[0x146e] = '\0';
      pcVar1[0x146f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1470] = '\0';
      pcVar1[0x1471] = '\0';
      pcVar1[0x1472] = '\0';
      pcVar1[0x1473] = '\0';
      pcVar1[0x1474] = '\0';
      pcVar1[0x1475] = '\0';
      pcVar1[0x1476] = '\0';
      pcVar1[0x1477] = '\0';
    }
    pcVar1[0x1fd8] = '\0';
    pcVar1[0x1fd9] = '\0';
    pcVar1[0x1fda] = '\0';
    pcVar1[0x1fdb] = '\0';
    pcVar1[0x1fdc] = '\0';
    pcVar1[0x1fdd] = '\0';
    pcVar1[0x1fde] = '\0';
    pcVar1[0x1fdf] = '\0';
    pcVar1[0x1520] = '\0';
    pcVar1[0x1521] = '\0';
    pcVar1[0x1522] = '\0';
    pcVar1[0x1523] = '\0';
    pcVar1[0x1524] = '\0';
    pcVar1[0x1525] = '\0';
    pcVar1[0x1526] = '\0';
    pcVar1[0x1527] = '\0';
    pcVar1[0x14a8] = '\0';
    pcVar1[0x14a9] = '\0';
    pcVar1[0x14aa] = '\0';
    pcVar1[0x14ab] = '\0';
    pcVar1[0x14ac] = '\0';
    pcVar1[0x14ad] = '\0';
    pcVar1[0x14ae] = '\0';
    pcVar1[0x14af] = '\0';
    *(undefined1 (*) [16])(pcVar1 + 0x1490) = (undefined1  [16])0x0;
    memset(pcVar1 + 0x1cb8,0xff,0x136);
    lVar6 = *(longlong *)(pcVar1 + 0x1df8);
    if (lVar6 != 0) {
      pcVar1[0x1df0] = '\0';
      pcVar1[0x1df1] = '\0';
      pcVar1[0x1df2] = '\0';
      pcVar1[0x1df3] = '\0';
      pcVar1[0x1df4] = '\0';
      pcVar1[0x1df5] = '\0';
      pcVar1[0x1df6] = '\0';
      pcVar1[0x1df7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1df8] = '\0';
      pcVar1[0x1df9] = '\0';
      pcVar1[0x1dfa] = '\0';
      pcVar1[0x1dfb] = '\0';
      pcVar1[0x1dfc] = '\0';
      pcVar1[0x1dfd] = '\0';
      pcVar1[0x1dfe] = '\0';
      pcVar1[0x1dff] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1e08);
    if (lVar6 != 0) {
      pcVar1[0x1e00] = '\0';
      pcVar1[0x1e01] = '\0';
      pcVar1[0x1e02] = '\0';
      pcVar1[0x1e03] = '\0';
      pcVar1[0x1e04] = '\0';
      pcVar1[0x1e05] = '\0';
      pcVar1[0x1e06] = '\0';
      pcVar1[0x1e07] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1e08] = '\0';
      pcVar1[0x1e09] = '\0';
      pcVar1[0x1e0a] = '\0';
      pcVar1[0x1e0b] = '\0';
      pcVar1[0x1e0c] = '\0';
      pcVar1[0x1e0d] = '\0';
      pcVar1[0x1e0e] = '\0';
      pcVar1[0x1e0f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1f38);
    if (lVar6 != 0) {
      pcVar1[0x1f30] = '\0';
      pcVar1[0x1f31] = '\0';
      pcVar1[0x1f32] = '\0';
      pcVar1[0x1f33] = '\0';
      pcVar1[0x1f34] = '\0';
      pcVar1[0x1f35] = '\0';
      pcVar1[0x1f36] = '\0';
      pcVar1[0x1f37] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1f38] = '\0';
      pcVar1[0x1f39] = '\0';
      pcVar1[0x1f3a] = '\0';
      pcVar1[0x1f3b] = '\0';
      pcVar1[0x1f3c] = '\0';
      pcVar1[0x1f3d] = '\0';
      pcVar1[0x1f3e] = '\0';
      pcVar1[7999] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1f48);
    if (lVar6 != 0) {
      pcVar1[8000] = '\0';
      pcVar1[0x1f41] = '\0';
      pcVar1[0x1f42] = '\0';
      pcVar1[0x1f43] = '\0';
      pcVar1[0x1f44] = '\0';
      pcVar1[0x1f45] = '\0';
      pcVar1[0x1f46] = '\0';
      pcVar1[0x1f47] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1f48] = '\0';
      pcVar1[0x1f49] = '\0';
      pcVar1[0x1f4a] = '\0';
      pcVar1[0x1f4b] = '\0';
      pcVar1[0x1f4c] = '\0';
      pcVar1[0x1f4d] = '\0';
      pcVar1[0x1f4e] = '\0';
      pcVar1[0x1f4f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1f58);
    if (lVar6 != 0) {
      pcVar1[0x1f50] = '\0';
      pcVar1[0x1f51] = '\0';
      pcVar1[0x1f52] = '\0';
      pcVar1[0x1f53] = '\0';
      pcVar1[0x1f54] = '\0';
      pcVar1[0x1f55] = '\0';
      pcVar1[0x1f56] = '\0';
      pcVar1[0x1f57] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1f58] = '\0';
      pcVar1[0x1f59] = '\0';
      pcVar1[0x1f5a] = '\0';
      pcVar1[0x1f5b] = '\0';
      pcVar1[0x1f5c] = '\0';
      pcVar1[0x1f5d] = '\0';
      pcVar1[0x1f5e] = '\0';
      pcVar1[0x1f5f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1f98);
    if (lVar6 != 0) {
      pcVar1[0x1f90] = '\0';
      pcVar1[0x1f91] = '\0';
      pcVar1[0x1f92] = '\0';
      pcVar1[0x1f93] = '\0';
      pcVar1[0x1f94] = '\0';
      pcVar1[0x1f95] = '\0';
      pcVar1[0x1f96] = '\0';
      pcVar1[0x1f97] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1f98] = '\0';
      pcVar1[0x1f99] = '\0';
      pcVar1[0x1f9a] = '\0';
      pcVar1[0x1f9b] = '\0';
      pcVar1[0x1f9c] = '\0';
      pcVar1[0x1f9d] = '\0';
      pcVar1[0x1f9e] = '\0';
      pcVar1[0x1f9f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1fa8);
    if (lVar6 != 0) {
      pcVar1[0x1fa0] = '\0';
      pcVar1[0x1fa1] = '\0';
      pcVar1[0x1fa2] = '\0';
      pcVar1[0x1fa3] = '\0';
      pcVar1[0x1fa4] = '\0';
      pcVar1[0x1fa5] = '\0';
      pcVar1[0x1fa6] = '\0';
      pcVar1[0x1fa7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1fa8] = '\0';
      pcVar1[0x1fa9] = '\0';
      pcVar1[0x1faa] = '\0';
      pcVar1[0x1fab] = '\0';
      pcVar1[0x1fac] = '\0';
      pcVar1[0x1fad] = '\0';
      pcVar1[0x1fae] = '\0';
      pcVar1[0x1faf] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x1fb8);
    if (lVar6 != 0) {
      pcVar1[0x1fb0] = '\0';
      pcVar1[0x1fb1] = '\0';
      pcVar1[0x1fb2] = '\0';
      pcVar1[0x1fb3] = '\0';
      pcVar1[0x1fb4] = '\0';
      pcVar1[0x1fb5] = '\0';
      pcVar1[0x1fb6] = '\0';
      pcVar1[0x1fb7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1fb8] = '\0';
      pcVar1[0x1fb9] = '\0';
      pcVar1[0x1fba] = '\0';
      pcVar1[0x1fbb] = '\0';
      pcVar1[0x1fbc] = '\0';
      pcVar1[0x1fbd] = '\0';
      pcVar1[0x1fbe] = '\0';
      pcVar1[0x1fbf] = '\0';
    }
    iVar8 = *(int *)(pcVar1 + 0x1fc0);
    lVar6 = *(longlong *)(pcVar1 + 0x1fc8);
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        lVar7 = *(longlong *)(lVar6 + lVar9 * 8);
        if (lVar7 != 0) {
          lVar6 = *(longlong *)(lVar7 + 0x48);
          if (lVar6 != 0) {
            FUN_26cea6410(lVar6);
            (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
          }
          lVar6 = *(longlong *)(lVar7 + 0x50);
          if (lVar6 != 0) {
            FUN_26cea6410(lVar6);
            (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
          }
          if (*(longlong *)(lVar7 + 0xb8) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar7 + 0xb8),DAT_26d15c2f0);
          }
          if (*(longlong *)(lVar7 + 0x70) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar7 + 0x70),DAT_26d15c2f0);
          }
          (*(code *)PTR_free_26d07f068)(lVar7,DAT_26d15c2f0);
          iVar8 = *(int *)(pcVar1 + 0x1fc0);
          lVar6 = *(longlong *)(pcVar1 + 0x1fc8);
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar8);
    }
    if (lVar6 != 0) {
      pcVar1[0x1fc0] = '\0';
      pcVar1[0x1fc1] = '\0';
      pcVar1[0x1fc2] = '\0';
      pcVar1[0x1fc3] = '\0';
      pcVar1[0x1fc4] = '\0';
      pcVar1[0x1fc5] = '\0';
      pcVar1[0x1fc6] = '\0';
      pcVar1[0x1fc7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x1fc8] = '\0';
      pcVar1[0x1fc9] = '\0';
      pcVar1[0x1fca] = '\0';
      pcVar1[0x1fcb] = '\0';
      pcVar1[0x1fcc] = '\0';
      pcVar1[0x1fcd] = '\0';
      pcVar1[0x1fce] = '\0';
      pcVar1[0x1fcf] = '\0';
    }
    iVar8 = *(int *)(pcVar1 + 0x2350);
    lVar6 = *(longlong *)(pcVar1 + 0x2358);
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        iVar4 = *(int *)(lVar6 + 8 + lVar9 * 0x10);
        if (iVar4 != -1) {
          lVar7 = (longlong)iVar4 * 0xb0 + *(longlong *)(pcVar1 + 0x2348);
          lVar6 = *(longlong *)(lVar7 + 0xa8);
          if (lVar6 != 0) {
            (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
          }
          lVar6 = *(longlong *)(lVar7 + 0x10);
          if (lVar6 != 0) {
            (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
          }
          iVar8 = *(int *)(pcVar1 + 0x2350);
          lVar6 = *(longlong *)(pcVar1 + 0x2358);
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar8);
    }
    if (lVar6 != 0) {
      pcVar1[0x2350] = '\0';
      pcVar1[0x2351] = '\0';
      pcVar1[0x2352] = '\0';
      pcVar1[0x2353] = '\0';
      pcVar1[0x2354] = '\0';
      pcVar1[0x2355] = '\0';
      pcVar1[0x2356] = '\0';
      pcVar1[0x2357] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2358] = '\0';
      pcVar1[0x2359] = '\0';
      pcVar1[0x235a] = '\0';
      pcVar1[0x235b] = '\0';
      pcVar1[0x235c] = '\0';
      pcVar1[0x235d] = '\0';
      pcVar1[0x235e] = '\0';
      pcVar1[0x235f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2348);
    if (lVar6 != 0) {
      pcVar1[0x2340] = '\0';
      pcVar1[0x2341] = '\0';
      pcVar1[0x2342] = '\0';
      pcVar1[0x2343] = '\0';
      pcVar1[0x2344] = '\0';
      pcVar1[0x2345] = '\0';
      pcVar1[0x2346] = '\0';
      pcVar1[0x2347] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2348] = '\0';
      pcVar1[0x2349] = '\0';
      pcVar1[0x234a] = '\0';
      pcVar1[0x234b] = '\0';
      pcVar1[0x234c] = '\0';
      pcVar1[0x234d] = '\0';
      pcVar1[0x234e] = '\0';
      pcVar1[0x234f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2370);
    pcVar1[0x2360] = '\0';
    pcVar1[0x2361] = '\0';
    pcVar1[0x2362] = '\0';
    pcVar1[0x2363] = '\0';
    pcVar1[0x2364] = '\0';
    pcVar1[0x2365] = '\0';
    pcVar1[0x2366] = '\0';
    pcVar1[0x2367] = '\0';
    if (lVar6 != 0) {
      pcVar1[0x2368] = '\0';
      pcVar1[0x2369] = '\0';
      pcVar1[0x236a] = '\0';
      pcVar1[0x236b] = '\0';
      pcVar1[0x236c] = '\0';
      pcVar1[0x236d] = '\0';
      pcVar1[0x236e] = '\0';
      pcVar1[0x236f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2370] = '\0';
      pcVar1[0x2371] = '\0';
      pcVar1[0x2372] = '\0';
      pcVar1[0x2373] = '\0';
      pcVar1[0x2374] = '\0';
      pcVar1[0x2375] = '\0';
      pcVar1[0x2376] = '\0';
      pcVar1[0x2377] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2380);
    if (lVar6 != 0) {
      pcVar1[0x2378] = '\0';
      pcVar1[0x2379] = '\0';
      pcVar1[0x237a] = '\0';
      pcVar1[0x237b] = '\0';
      pcVar1[0x237c] = '\0';
      pcVar1[0x237d] = '\0';
      pcVar1[0x237e] = '\0';
      pcVar1[0x237f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2380] = '\0';
      pcVar1[0x2381] = '\0';
      pcVar1[0x2382] = '\0';
      pcVar1[0x2383] = '\0';
      pcVar1[0x2384] = '\0';
      pcVar1[0x2385] = '\0';
      pcVar1[0x2386] = '\0';
      pcVar1[0x2387] = '\0';
    }
    iVar8 = *(int *)(pcVar1 + 0x22c0);
    lVar6 = *(longlong *)(pcVar1 + 0x22c8);
    if (0 < iVar8) {
      lVar9 = 0;
      iVar4 = 0;
      do {
        lVar7 = *(longlong *)(lVar6 + 0x20 + lVar9);
        if (lVar7 != 0) {
          (*(code *)PTR_free_26d07f068)(lVar7,DAT_26d15c2f0);
          iVar8 = *(int *)(pcVar1 + 0x22c0);
          lVar6 = *(longlong *)(pcVar1 + 0x22c8);
        }
        iVar4 = iVar4 + 1;
        lVar9 = lVar9 + 0x28;
      } while (iVar4 < iVar8);
    }
    if (lVar6 != 0) {
      pcVar1[0x22c0] = '\0';
      pcVar1[0x22c1] = '\0';
      pcVar1[0x22c2] = '\0';
      pcVar1[0x22c3] = '\0';
      pcVar1[0x22c4] = '\0';
      pcVar1[0x22c5] = '\0';
      pcVar1[0x22c6] = '\0';
      pcVar1[0x22c7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x22c8] = '\0';
      pcVar1[0x22c9] = '\0';
      pcVar1[0x22ca] = '\0';
      pcVar1[0x22cb] = '\0';
      pcVar1[0x22cc] = '\0';
      pcVar1[0x22cd] = '\0';
      pcVar1[0x22ce] = '\0';
      pcVar1[0x22cf] = '\0';
    }
    iVar8 = *(int *)(pcVar1 + 0x2300);
    lVar6 = *(longlong *)(pcVar1 + 0x2308);
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        iVar4 = *(int *)(lVar6 + 8 + lVar9 * 0x10);
        if (iVar4 != -1) {
          lVar6 = (longlong)iVar4 * 0x250 + *(longlong *)(pcVar1 + 0x22f8);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 8),DAT_26d15c2f0);
          if (*(longlong *)(lVar6 + 0x1e8) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar6 + 0x1e8),DAT_26d15c2f0);
          }
          if (*(longlong *)(lVar6 + 0x1c8) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar6 + 0x1c8),DAT_26d15c2f0);
          }
          if (*(longlong *)(lVar6 + 0x198) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar6 + 0x198),DAT_26d15c2f0);
          }
          iVar8 = *(int *)(pcVar1 + 0x2300);
          lVar6 = *(longlong *)(pcVar1 + 0x2308);
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar8);
    }
    if (lVar6 != 0) {
      pcVar1[0x2300] = '\0';
      pcVar1[0x2301] = '\0';
      pcVar1[0x2302] = '\0';
      pcVar1[0x2303] = '\0';
      pcVar1[0x2304] = '\0';
      pcVar1[0x2305] = '\0';
      pcVar1[0x2306] = '\0';
      pcVar1[0x2307] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2308] = '\0';
      pcVar1[0x2309] = '\0';
      pcVar1[0x230a] = '\0';
      pcVar1[0x230b] = '\0';
      pcVar1[0x230c] = '\0';
      pcVar1[0x230d] = '\0';
      pcVar1[0x230e] = '\0';
      pcVar1[0x230f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x22f8);
    if (lVar6 != 0) {
      pcVar1[0x22f0] = '\0';
      pcVar1[0x22f1] = '\0';
      pcVar1[0x22f2] = '\0';
      pcVar1[0x22f3] = '\0';
      pcVar1[0x22f4] = '\0';
      pcVar1[0x22f5] = '\0';
      pcVar1[0x22f6] = '\0';
      pcVar1[0x22f7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x22f8] = '\0';
      pcVar1[0x22f9] = '\0';
      pcVar1[0x22fa] = '\0';
      pcVar1[0x22fb] = '\0';
      pcVar1[0x22fc] = '\0';
      pcVar1[0x22fd] = '\0';
      pcVar1[0x22fe] = '\0';
      pcVar1[0x22ff] = '\0';
    }
    iVar8 = *(int *)(pcVar1 + 0x22e0);
    pcVar1[0x2310] = '\0';
    pcVar1[0x2311] = '\0';
    pcVar1[0x2312] = '\0';
    pcVar1[0x2313] = '\0';
    pcVar1[0x2314] = '\0';
    pcVar1[0x2315] = '\0';
    pcVar1[0x2316] = '\0';
    pcVar1[0x2317] = '\0';
    if (0 < iVar8) {
      lVar6 = 0;
      iVar8 = 0;
      do {
        lVar9 = *(longlong *)(pcVar1 + 0x22e8) + lVar6;
        FUN_26cf03b90(lVar9 + 0x28);
        if (*(longlong *)(lVar9 + 0x38) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar9 + 0x38),DAT_26d15c2f0);
        }
        if (*(longlong *)(lVar9 + 0x18) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar9 + 0x18),DAT_26d15c2f0);
        }
        iVar8 = iVar8 + 1;
        lVar6 = lVar6 + 0x88;
      } while (iVar8 < *(int *)(pcVar1 + 0x22e0));
    }
    lVar6 = *(longlong *)(pcVar1 + 0x22e8);
    if (lVar6 != 0) {
      pcVar1[0x22e0] = '\0';
      pcVar1[0x22e1] = '\0';
      pcVar1[0x22e2] = '\0';
      pcVar1[0x22e3] = '\0';
      pcVar1[0x22e4] = '\0';
      pcVar1[0x22e5] = '\0';
      pcVar1[0x22e6] = '\0';
      pcVar1[0x22e7] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x22e8] = '\0';
      pcVar1[0x22e9] = '\0';
      pcVar1[0x22ea] = '\0';
      pcVar1[0x22eb] = '\0';
      pcVar1[0x22ec] = '\0';
      pcVar1[0x22ed] = '\0';
      pcVar1[0x22ee] = '\0';
      pcVar1[0x22ef] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2330);
    if (lVar6 != 0) {
      pcVar1[9000] = '\0';
      pcVar1[0x2329] = '\0';
      pcVar1[0x232a] = '\0';
      pcVar1[0x232b] = '\0';
      pcVar1[0x232c] = '\0';
      pcVar1[0x232d] = '\0';
      pcVar1[0x232e] = '\0';
      pcVar1[0x232f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2330] = '\0';
      pcVar1[0x2331] = '\0';
      pcVar1[0x2332] = '\0';
      pcVar1[0x2333] = '\0';
      pcVar1[0x2334] = '\0';
      pcVar1[0x2335] = '\0';
      pcVar1[0x2336] = '\0';
      pcVar1[0x2337] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2448);
    if (lVar6 != 0) {
      pcVar1[0x2440] = '\0';
      pcVar1[0x2441] = '\0';
      pcVar1[0x2442] = '\0';
      pcVar1[0x2443] = '\0';
      pcVar1[0x2444] = '\0';
      pcVar1[0x2445] = '\0';
      pcVar1[0x2446] = '\0';
      pcVar1[0x2447] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2448] = '\0';
      pcVar1[0x2449] = '\0';
      pcVar1[0x244a] = '\0';
      pcVar1[0x244b] = '\0';
      pcVar1[0x244c] = '\0';
      pcVar1[0x244d] = '\0';
      pcVar1[0x244e] = '\0';
      pcVar1[0x244f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2438);
    if (lVar6 != 0) {
      pcVar1[0x2430] = '\0';
      pcVar1[0x2431] = '\0';
      pcVar1[0x2432] = '\0';
      pcVar1[0x2433] = '\0';
      pcVar1[0x2434] = '\0';
      pcVar1[0x2435] = '\0';
      pcVar1[0x2436] = '\0';
      pcVar1[0x2437] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2438] = '\0';
      pcVar1[0x2439] = '\0';
      pcVar1[0x243a] = '\0';
      pcVar1[0x243b] = '\0';
      pcVar1[0x243c] = '\0';
      pcVar1[0x243d] = '\0';
      pcVar1[0x243e] = '\0';
      pcVar1[0x243f] = '\0';
    }
    iVar8 = *(int *)(pcVar1 + 0x2420);
    lVar6 = *(longlong *)(pcVar1 + 0x2428);
    pcVar1[0x2450] = '\0';
    pcVar1[0x2451] = '\0';
    pcVar1[0x2452] = '\0';
    pcVar1[0x2453] = '\0';
    pcVar1[0x2454] = '\0';
    pcVar1[0x2455] = '\0';
    pcVar1[0x2456] = '\0';
    pcVar1[0x2457] = '\0';
    if (0 < iVar8) {
      lVar9 = 0;
      iVar4 = 0;
      do {
        lVar7 = *(longlong *)(lVar6 + 8 + lVar9);
        if (lVar7 != 0) {
          (*(code *)PTR_free_26d07f068)(lVar7,DAT_26d15c2f0);
          iVar8 = *(int *)(pcVar1 + 0x2420);
          lVar6 = *(longlong *)(pcVar1 + 0x2428);
        }
        iVar4 = iVar4 + 1;
        lVar9 = lVar9 + 0x58;
      } while (iVar4 < iVar8);
    }
    if (lVar6 != 0) {
      pcVar1[0x2420] = '\0';
      pcVar1[0x2421] = '\0';
      pcVar1[0x2422] = '\0';
      pcVar1[0x2423] = '\0';
      pcVar1[0x2424] = '\0';
      pcVar1[0x2425] = '\0';
      pcVar1[0x2426] = '\0';
      pcVar1[0x2427] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2428] = '\0';
      pcVar1[0x2429] = '\0';
      pcVar1[0x242a] = '\0';
      pcVar1[0x242b] = '\0';
      pcVar1[0x242c] = '\0';
      pcVar1[0x242d] = '\0';
      pcVar1[0x242e] = '\0';
      pcVar1[0x242f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2650);
    if (lVar6 != 0) {
      pcVar1[0x2648] = '\0';
      pcVar1[0x2649] = '\0';
      pcVar1[0x264a] = '\0';
      pcVar1[0x264b] = '\0';
      pcVar1[0x264c] = '\0';
      pcVar1[0x264d] = '\0';
      pcVar1[0x264e] = '\0';
      pcVar1[0x264f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2650] = '\0';
      pcVar1[0x2651] = '\0';
      pcVar1[0x2652] = '\0';
      pcVar1[0x2653] = '\0';
      pcVar1[0x2654] = '\0';
      pcVar1[0x2655] = '\0';
      pcVar1[0x2656] = '\0';
      pcVar1[0x2657] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2660);
    if (lVar6 != 0) {
      pcVar1[0x2658] = '\0';
      pcVar1[0x2659] = '\0';
      pcVar1[0x265a] = '\0';
      pcVar1[0x265b] = '\0';
      pcVar1[0x265c] = '\0';
      pcVar1[0x265d] = '\0';
      pcVar1[0x265e] = '\0';
      pcVar1[0x265f] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2660] = '\0';
      pcVar1[0x2661] = '\0';
      pcVar1[0x2662] = '\0';
      pcVar1[0x2663] = '\0';
      pcVar1[0x2664] = '\0';
      pcVar1[0x2665] = '\0';
      pcVar1[0x2666] = '\0';
      pcVar1[0x2667] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x24b0);
    if (lVar6 != 0) {
      pcVar1[0x24a8] = '\0';
      pcVar1[0x24a9] = '\0';
      pcVar1[0x24aa] = '\0';
      pcVar1[0x24ab] = '\0';
      pcVar1[0x24ac] = '\0';
      pcVar1[0x24ad] = '\0';
      pcVar1[0x24ae] = '\0';
      pcVar1[0x24af] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x24b0] = '\0';
      pcVar1[0x24b1] = '\0';
      pcVar1[0x24b2] = '\0';
      pcVar1[0x24b3] = '\0';
      pcVar1[0x24b4] = '\0';
      pcVar1[0x24b5] = '\0';
      pcVar1[0x24b6] = '\0';
      pcVar1[0x24b7] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x24c0);
    if (lVar6 != 0) {
      pcVar1[0x24b8] = '\0';
      pcVar1[0x24b9] = '\0';
      pcVar1[0x24ba] = '\0';
      pcVar1[0x24bb] = '\0';
      pcVar1[0x24bc] = '\0';
      pcVar1[0x24bd] = '\0';
      pcVar1[0x24be] = '\0';
      pcVar1[0x24bf] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x24c0] = '\0';
      pcVar1[0x24c1] = '\0';
      pcVar1[0x24c2] = '\0';
      pcVar1[0x24c3] = '\0';
      pcVar1[0x24c4] = '\0';
      pcVar1[0x24c5] = '\0';
      pcVar1[0x24c6] = '\0';
      pcVar1[0x24c7] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2508);
    if (lVar6 != 0) {
      pcVar1[0x2500] = '\0';
      pcVar1[0x2501] = '\0';
      pcVar1[0x2502] = '\0';
      pcVar1[0x2503] = '\0';
      pcVar1[0x2504] = '\0';
      pcVar1[0x2505] = '\0';
      pcVar1[0x2506] = '\0';
      pcVar1[0x2507] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2508] = '\0';
      pcVar1[0x2509] = '\0';
      pcVar1[0x250a] = '\0';
      pcVar1[0x250b] = '\0';
      pcVar1[0x250c] = '\0';
      pcVar1[0x250d] = '\0';
      pcVar1[0x250e] = '\0';
      pcVar1[0x250f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2528);
    pcVar1[0x2510] = '\0';
    pcVar1[0x2511] = '\0';
    pcVar1[0x2512] = '\0';
    pcVar1[0x2513] = '\0';
    pcVar1[0x2518] = '\0';
    pcVar1[0x2519] = '\0';
    pcVar1[0x251a] = '\0';
    pcVar1[0x251b] = '\0';
    if (lVar6 != 0) {
      pcVar1[0x2520] = '\0';
      pcVar1[0x2521] = '\0';
      pcVar1[0x2522] = '\0';
      pcVar1[0x2523] = '\0';
      pcVar1[0x2524] = '\0';
      pcVar1[0x2525] = '\0';
      pcVar1[0x2526] = '\0';
      pcVar1[0x2527] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2528] = '\0';
      pcVar1[0x2529] = '\0';
      pcVar1[0x252a] = '\0';
      pcVar1[0x252b] = '\0';
      pcVar1[0x252c] = '\0';
      pcVar1[0x252d] = '\0';
      pcVar1[0x252e] = '\0';
      pcVar1[0x252f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2738);
    if (lVar6 != 0) {
      pcVar1[0x2730] = '\0';
      pcVar1[0x2731] = '\0';
      pcVar1[0x2732] = '\0';
      pcVar1[0x2733] = '\0';
      pcVar1[0x2734] = '\0';
      pcVar1[0x2735] = '\0';
      pcVar1[0x2736] = '\0';
      pcVar1[0x2737] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2738] = '\0';
      pcVar1[0x2739] = '\0';
      pcVar1[0x273a] = '\0';
      pcVar1[0x273b] = '\0';
      pcVar1[0x273c] = '\0';
      pcVar1[0x273d] = '\0';
      pcVar1[0x273e] = '\0';
      pcVar1[0x273f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2728);
    if (lVar6 != 0) {
      pcVar1[0x2720] = '\0';
      pcVar1[0x2721] = '\0';
      pcVar1[0x2722] = '\0';
      pcVar1[0x2723] = '\0';
      pcVar1[0x2724] = '\0';
      pcVar1[0x2725] = '\0';
      pcVar1[0x2726] = '\0';
      pcVar1[0x2727] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2728] = '\0';
      pcVar1[0x2729] = '\0';
      pcVar1[0x272a] = '\0';
      pcVar1[0x272b] = '\0';
      pcVar1[0x272c] = '\0';
      pcVar1[0x272d] = '\0';
      pcVar1[0x272e] = '\0';
      pcVar1[0x272f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x27d0);
    if (lVar6 != 0) {
      lVar9 = __acrt_iob_func(1);
      if (lVar6 != lVar9) {
        fclose(*(FILE **)(pcVar1 + 0x27d0));
      }
      pcVar1[0x27d0] = '\0';
      pcVar1[0x27d1] = '\0';
      pcVar1[0x27d2] = '\0';
      pcVar1[0x27d3] = '\0';
      pcVar1[0x27d4] = '\0';
      pcVar1[0x27d5] = '\0';
      pcVar1[0x27d6] = '\0';
      pcVar1[0x27d7] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x27e0);
    if (lVar6 != 0) {
      pcVar1[0x27d8] = '\0';
      pcVar1[0x27d9] = '\0';
      pcVar1[0x27da] = '\0';
      pcVar1[0x27db] = '\0';
      pcVar1[0x27dc] = '\0';
      pcVar1[0x27dd] = '\0';
      pcVar1[0x27de] = '\0';
      pcVar1[0x27df] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x27e0] = '\0';
      pcVar1[0x27e1] = '\0';
      pcVar1[0x27e2] = '\0';
      pcVar1[0x27e3] = '\0';
      pcVar1[0x27e4] = '\0';
      pcVar1[0x27e5] = '\0';
      pcVar1[0x27e6] = '\0';
      pcVar1[0x27e7] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2858);
    if (lVar6 != 0) {
      pcVar1[0x2850] = '\0';
      pcVar1[0x2851] = '\0';
      pcVar1[0x2852] = '\0';
      pcVar1[0x2853] = '\0';
      pcVar1[0x2854] = '\0';
      pcVar1[0x2855] = '\0';
      pcVar1[0x2856] = '\0';
      pcVar1[0x2857] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2858] = '\0';
      pcVar1[0x2859] = '\0';
      pcVar1[0x285a] = '\0';
      pcVar1[0x285b] = '\0';
      pcVar1[0x285c] = '\0';
      pcVar1[0x285d] = '\0';
      pcVar1[0x285e] = '\0';
      pcVar1[0x285f] = '\0';
    }
    lVar6 = *(longlong *)(pcVar1 + 0x2868);
    if (lVar6 != 0) {
      pcVar1[0x2860] = '\0';
      pcVar1[0x2861] = '\0';
      pcVar1[0x2862] = '\0';
      pcVar1[0x2863] = '\0';
      pcVar1[0x2864] = '\0';
      pcVar1[0x2865] = '\0';
      pcVar1[0x2866] = '\0';
      pcVar1[0x2867] = '\0';
      (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      pcVar1[0x2868] = '\0';
      pcVar1[0x2869] = '\0';
      pcVar1[0x286a] = '\0';
      pcVar1[0x286b] = '\0';
      pcVar1[0x286c] = '\0';
      pcVar1[0x286d] = '\0';
      pcVar1[0x286e] = '\0';
      pcVar1[0x286f] = '\0';
    }
    pcVar1[0x2870] = '\0';
    pcVar1[0x2871] = '\0';
    pcVar1[0x2872] = '\0';
    pcVar1[0x2873] = '\0';
    *pcVar1 = '\0';
  }
  return;
}


/* Address: 26cf558b0; Name: FUN_26cf558b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf558b0(undefined8 param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ushort in_FPUStatusWord;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  char local_ea;
  char local_e9;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  if (*(char *)(lVar2 + 0xd1) != '\0') {
    return 0;
  }
  uVar4 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar2 + 0x110) + -4 + (longlong)*(int *)(lVar2 + 0x108) * 4)
                       );
  uVar8 = FUN_26cf334a0(param_1);
  fVar11 = *(float *)(lVar2 + 0x11c) + *(float *)(lVar2 + 0x150);
  fVar1 = *(float *)(lVar2 + 0x118);
  uVar9 = FUN_26cf17290(param_1,uVar8);
  local_e0._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
  local_e0._0_4_ = (float)uVar9;
  fVar19 = fVar1 + (float)local_e0;
  local_b8 = CONCAT44(fVar11,fVar1);
  fVar11 = local_e0._4_4_ + fVar11;
  uStack_b0 = CONCAT44(fVar11,fVar19);
  local_e0 = uVar9;
  FUN_26cf50b50(&local_e0,0);
  uVar5 = FUN_26cf4cec0(&local_b8,uVar4,0,0);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  local_e9 = '\0';
  local_ea = '\0';
  uVar5 = FUN_26cf21dc0(&local_b8,uVar4,&local_e9,&local_ea,0);
  FUN_26cf28f90(&local_b8,uVar4,0);
  if (local_e9 != '\0') {
    *(undefined4 *)(DAT_26d15c080 + 0x2470) = 7;
  }
  fVar15 = *(float *)(lVar3 + 0x10c4);
  fVar14 = *(float *)(lVar3 + 0x10c8);
  local_d8 = *(undefined8 *)(lVar3 + 0x10c0);
  uStack_d0 = *(undefined8 *)(lVar3 + 0x10c8);
  fVar12 = *(float *)(lVar3 + 0x10c0);
  fVar13 = DAT_26d08da6c;
  fVar16 = fVar14;
  fVar17 = DAT_26d08d9b0;
  if (fVar14 <= fVar15) {
    fVar13 = DAT_26d08da68;
    fVar16 = fVar15;
    fVar15 = fVar14;
    fVar17 = 0.0;
  }
  fVar14 = fVar12;
  if (fVar16 <= fVar12) {
    fVar14 = fVar16;
    fVar16 = fVar12;
    fVar13 = fVar17;
  }
  fVar12 = fVar14;
  if (fVar15 <= fVar14) {
    fVar12 = fVar15;
  }
  fVar17 = (fVar16 - fVar12) / (DAT_26d08da78 + fVar16);
  fVar14 = (float)((uint)((fVar14 - fVar15) / (DAT_26d08da74 * (fVar16 - fVar12) + DAT_26d08da78) +
                         fVar13) & _DAT_26d08d9d0);
  fVar12 = DAT_26d08da70;
  local_c8 = local_d8;
  uStack_c0 = uStack_d0;
  if ((local_ea == '\0') && (fVar12 = DAT_26d08d9c0, local_e9 == '\0')) {
LAB_26cf55b9c:
    if (fVar17 != 0.0) {
LAB_26cf55d98:
      fVar10 = (float10)fVar14;
      do {
        fVar10 = fVar10 - (float10)(unkint10)(fVar10 / (float10)1) * (float10)1;
      } while ((in_FPUStatusWord & 0x400) != 0);
      if (NAN((float)fVar10)) {
        fmodf(fVar14,DAT_26d08da90);
      }
      fVar14 = (float)fVar10 / _DAT_26d08da80;
      iVar7 = (int)fVar14;
      fVar14 = fVar14 - (float)iVar7;
      fVar20 = DAT_26d08da90 - fVar17;
      fVar15 = fVar20 * fVar16;
      fVar21 = DAT_26d08da90 - fVar17 * fVar14;
      fVar22 = fVar21 * fVar16;
      fVar13 = DAT_26d08da90 - (DAT_26d08da90 - fVar14) * fVar17;
      fVar17 = fVar13 * fVar16;
      fVar18 = fVar16 - DAT_26d08da3c;
      fVar14 = fVar15;
      fVar12 = fVar15;
      switch(iVar7) {
      case 0:
        if (fVar18 < 0.0) {
          fVar12 = 0.0;
          local_d8 = (ulonglong)(uint)(fVar13 * 0.0) << 0x20;
        }
        else {
          fVar12 = (float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar18) |
                          ~-(uint)(DAT_26d08da90 < fVar18) & (uint)fVar18);
          local_d8 = CONCAT44(fVar13 * fVar12,fVar12);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar12 * fVar20);
        fVar12 = fVar17;
        break;
      case 1:
        if (fVar18 < 0.0) {
          fVar12 = 0.0;
          local_d8 = (ulonglong)(uint)(fVar21 * 0.0);
        }
        else {
          fVar12 = (float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar18) |
                          ~-(uint)(DAT_26d08da90 < fVar18) & (uint)fVar18);
          local_d8 = CONCAT44(fVar12,fVar21 * fVar12);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar12 * fVar20);
        fVar12 = fVar16;
        fVar16 = fVar22;
        break;
      case 2:
        if (fVar18 < 0.0) {
          fVar14 = 0.0;
          local_d8 = (ulonglong)(uint)(fVar20 * 0.0);
        }
        else {
          fVar14 = (float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar18) |
                          ~-(uint)(DAT_26d08da90 < fVar18) & (uint)fVar18);
          local_d8 = CONCAT44(fVar14,fVar20 * fVar14);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar14 * fVar13);
        fVar14 = fVar17;
        fVar12 = fVar16;
        fVar16 = fVar15;
        break;
      case 3:
        if (fVar18 < 0.0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = (float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar18) |
                          ~-(uint)(DAT_26d08da90 < fVar18) & (uint)fVar18);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar14);
        local_d8 = CONCAT44(fVar14 * fVar21,fVar14 * fVar20);
        fVar14 = fVar16;
        fVar12 = fVar22;
        fVar16 = fVar15;
        break;
      case 4:
        if (fVar18 < 0.0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = (float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar18) |
                          ~-(uint)(DAT_26d08da90 < fVar18) & (uint)fVar18);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar14);
        local_d8 = CONCAT44(fVar14 * fVar20,fVar13 * fVar14);
        fVar14 = fVar16;
        fVar16 = fVar17;
        break;
      default:
        if (fVar18 < 0.0) {
          local_d8 = (ulonglong)(uint)(fVar20 * 0.0) << 0x20;
          fVar14 = 0.0;
        }
        else {
          fVar14 = (float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar18) |
                          ~-(uint)(DAT_26d08da90 < fVar18) & (uint)fVar18);
          local_d8 = CONCAT44(fVar20 * fVar14,fVar14);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar14 * fVar21);
        fVar14 = fVar22;
      }
      goto LAB_26cf55bf5;
    }
    fVar14 = fVar16 - DAT_26d08da3c;
    if (fVar14 < 0.0) {
      uVar6 = 0;
    }
    else {
      uVar6 = ~-(uint)(DAT_26d08da90 < fVar14) & (uint)fVar14 |
              (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar14);
    }
  }
  else {
    fVar15 = fVar14 + _DAT_26d08da7c;
    fVar12 = fVar12 + fVar16;
    fVar10 = (float10)fVar15;
    do {
      fVar10 = fVar10 - (float10)(unkint10)(fVar10 / (float10)1) * (float10)1;
    } while ((in_FPUStatusWord & 0x400) != 0);
    fVar14 = (float)fVar10;
    if (0.0 <= fVar12) {
      fVar16 = (float)(~-(uint)(DAT_26d08da90 < fVar12) & (uint)fVar12 |
                      -(uint)(DAT_26d08da90 < fVar12) & (uint)DAT_26d08da90);
      if (NAN(fVar14)) {
        fmodf(fVar15,DAT_26d08da90);
      }
      goto LAB_26cf55b9c;
    }
    if (!NAN(fVar14)) {
      if (fVar17 == 0.0) goto LAB_26cf55e78;
LAB_26cf55d94:
      fVar16 = 0.0;
      goto LAB_26cf55d98;
    }
    fmodf(fVar15,DAT_26d08da90);
    if (fVar17 != 0.0) goto LAB_26cf55d94;
LAB_26cf55e78:
    fVar16 = 0.0;
    uVar6 = 0;
  }
  uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar6);
  local_d8 = CONCAT44(uVar6,uVar6);
  fVar14 = fVar16;
  fVar12 = fVar16;
LAB_26cf55bf5:
  fVar15 = *(float *)(*(longlong *)(lVar3 + 0x1198) + 0x48) * *(float *)(lVar3 + 0x11a8) *
           DAT_26d08da3c;
  fVar13 = (float)(int)fVar15;
  if ((fVar15 < 0.0) && (fVar13 != fVar15)) {
    fVar13 = (float)((int)fVar15 + -1);
  }
  uVar6 = FUN_26cf0c300(&local_d8);
  if (0xffffff < uVar6) {
    lVar2 = *(longlong *)(lVar2 + 0x2c8);
    fVar15 = *(float *)(lVar3 + 0x1174);
    fVar13 = fVar13 + fVar11;
    fVar19 = fVar19 + DAT_26d08da50;
    fVar11 = fVar13 + _UNK_26d08da54;
    fVar17 = _UNK_26d08da58 + 0.0;
    local_e8 = CONCAT44(fVar13 + _UNK_26d08da54,fVar1 + DAT_26d08da50);
    FUN_26d058700(lVar2 + 0x50,&local_e8);
    local_e8 = CONCAT44(fVar11,fVar19);
    FUN_26d058700(lVar2 + 0x50,&local_e8);
    if (1 < *(int *)(lVar2 + 0x50)) {
      FUN_26ce9fd40(lVar2,*(undefined8 *)(lVar2 + 0x58),*(int *)(lVar2 + 0x50),uVar6,
                    (float)(int)fVar15,0,fVar19,fVar17);
    }
    *(undefined4 *)(lVar2 + 0x50) = 0;
  }
  local_c8 = CONCAT44(fVar12,fVar16);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,fVar14);
  uVar4 = FUN_26cf0c300(&local_c8);
  FUN_26cf23be0(uVar4);
  FUN_26cf09ad0(local_b8,param_1,uVar8,0);
  FUN_26cf21300();
  return uVar5;
}


/* Address: 26cf56190; Name: FUN_26cf56190; Status: ok */

void FUN_26cf56190(void)

{
  float fVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  
  lVar4 = DAT_26d15c080;
  lVar7 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar7 + 0xd1) != '\0') {
    return;
  }
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x2338);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0x83) == '\0') {
      fVar1 = *(float *)(lVar3 + 0x44);
      cVar2 = *(char *)(lVar3 + 0x84);
    }
    else {
      FUN_26cf57600(lVar3);
      fVar1 = *(float *)(lVar3 + 0x44);
      cVar2 = *(char *)(lVar3 + 0x84);
    }
    if (((cVar2 == '\0') && (*(int *)(lVar4 + 4) <= *(int *)(lVar3 + 0x34) + 1)) &&
       (*(int *)(lVar3 + 0x2c) != 0)) {
      fVar9 = *(float *)(lVar3 + 0x50);
    }
    else {
      fVar9 = *(float *)(lVar7 + 0x11c) - fVar1;
      uVar8 = -(uint)(fVar9 < *(float *)(lVar3 + 0x4c));
      fVar9 = (float)(~uVar8 & (uint)fVar9 | (uint)*(float *)(lVar3 + 0x4c) & uVar8);
      *(float *)(lVar3 + 0x4c) = fVar9;
    }
    if (*(char *)(lVar3 + 0x82) < '\x02') {
      *(float *)(lVar7 + 0x11c) = fVar1 + fVar9;
    }
    else {
      *(undefined8 *)(lVar7 + 0x118) = *(undefined8 *)(lVar3 + 0x98);
    }
    *(undefined2 *)(lVar3 + 0x8a) = 0xffff;
    if ((*(byte *)(lVar3 + 0x1a) & 0x10) == 0) {
      FUN_26cf4bb20();
    }
    lVar7 = 0;
    iVar5 = *(int *)(lVar4 + 0x2368) + -1;
    *(int *)(lVar4 + 0x2368) = iVar5;
    if (iVar5 != 0) {
      plVar6 = (longlong *)(((longlong)iVar5 + -1) * 0x10 + *(longlong *)(lVar4 + 0x2370));
      lVar7 = *plVar6;
      if (lVar7 == 0) {
        lVar7 = (longlong)(int)plVar6[1] * 0xb0 + *(longlong *)(DAT_26d15c080 + 0x2348);
      }
    }
    *(longlong *)(lVar4 + 0x2338) = lVar7;
    return;
  }
  FUN_26cf50aa0("Mismatched BeginTabBar()/EndTabBar()!");
  return;
}


/* Address: 26cf56350; Name: FUN_26cf56350; Status: ok */

void FUN_26cf56350(undefined8 param_1,longlong *param_2,uint param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined8 local_30;
  longlong *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((longlong *)*param_2 == param_2 + 2) {
    iVar1 = 0x10;
  }
  else {
    iVar1 = (int)param_2[2] + 1;
  }
  local_18 = param_5;
  local_30 = 0;
  local_28 = param_2;
  local_20 = param_4;
  FUN_26cf0cbc0(param_1,0,(longlong *)*param_2,iVar1,&local_30,param_3 | 0x400000,FUN_26ce90d60,
                &local_28);
  return;
}


/* Address: 26cf563d0; Name: FUN_26cf563d0; Status: ok */

byte FUN_26cf563d0(uint param_1)

{
  byte bVar1;
  
  if ((param_1 & 0xf000) == 0) {
    param_1 = param_1 - 0x200;
    bVar1 = *(byte *)((longlong)(int)param_1 * 0x10 + 0x124 + DAT_26d15c080);
    if (bVar1 == 0) {
      return 0;
    }
    if (0x9a < param_1) {
      return bVar1;
    }
  }
  else if (param_1 == 0x1000) {
    param_1 = 0x97;
    if (*(char *)(DAT_26d15c080 + 0xa94) == '\0') {
      return 0;
    }
  }
  else if (param_1 == 0x2000) {
    param_1 = 0x98;
    if (*(char *)(DAT_26d15c080 + 0xaa4) == '\0') {
      return 0;
    }
  }
  else if (param_1 == 0x4000) {
    param_1 = 0x99;
    if (*(char *)(DAT_26d15c080 + 0xab4) == '\0') {
      return 0;
    }
  }
  else if (param_1 == 0x8000) {
    param_1 = 0x9a;
    if (*(char *)(DAT_26d15c080 + 0xac4) == '\0') {
      return 0;
    }
  }
  else {
    bVar1 = *(byte *)((longlong)(int)(param_1 - 0x200) * 0x10 + 0x124 + DAT_26d15c080);
    if (bVar1 == 0) {
      return 0;
    }
    if ((param_1 - 0x2000 & 0xffffdfff) != 0) {
      return bVar1;
    }
    param_1 = (param_1 != 0x2000) + 0x98;
  }
  return *(byte *)(DAT_26d15c080 + 0x157c + (ulonglong)param_1 * 0xc) ^ 1;
}


/* Address: 26cf564f0; Name: FUN_26cf564f0; Status: ok */

byte FUN_26cf564f0(uint param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  
  uVar5 = param_1 & 0xf000;
  if (uVar5 == 0) {
    uVar4 = param_1 - 0x200;
    bVar3 = *(byte *)((longlong)(int)uVar4 * 0x10 + 0x124 + DAT_26d15c080);
    if (bVar3 == 0) {
      return 0;
    }
    if (0x9a < uVar4) {
      return bVar3;
    }
    if ((*(char *)(DAT_26d15c080 + 0x1e14) != '\0') && (param_2 != *(int *)(DAT_26d15c080 + 0x14fc))
       ) {
      cVar6 = '\0';
LAB_26cf565f0:
      uVar4 = param_1 - 0x200;
      if (param_2 == 0) {
        if (uVar5 == 0) goto LAB_26cf5661e;
        if (cVar6 != '\0') {
          uVar4 = 0x97;
          goto LAB_26cf5661e;
        }
        if (param_1 != 0x4000) {
LAB_26cf56619:
          uVar4 = 0x9a;
          goto LAB_26cf5661e;
        }
LAB_26cf567d4:
        uVar4 = 0x99;
        goto LAB_26cf5661e;
      }
      if (uVar4 < 0x78) {
        return 0;
      }
      if ((uVar5 == 0) || (uVar4 = 0x97, cVar6 != '\0')) goto LAB_26cf56589;
      if (param_1 != 0x2000) {
        if (param_1 != 0x4000) goto LAB_26cf566ea;
        goto LAB_26cf567ba;
      }
LAB_26cf567de:
      uVar4 = 0x98;
      goto LAB_26cf56589;
    }
  }
  else if (param_1 == 0x1000) {
    if (*(char *)(DAT_26d15c080 + 0xa94) == '\0') {
      return 0;
    }
    cVar6 = *(char *)(DAT_26d15c080 + 0x1e14);
    if ((cVar6 != '\0') && (param_2 != *(int *)(DAT_26d15c080 + 0x14fc))) goto LAB_26cf565f0;
    uVar4 = 0x97;
  }
  else {
    if (param_1 == 0x2000) {
      if (*(char *)(DAT_26d15c080 + 0xaa4) == '\0') {
        return 0;
      }
      if ((*(char *)(DAT_26d15c080 + 0x1e14) == '\0') ||
         (param_2 == *(int *)(DAT_26d15c080 + 0x14fc))) {
LAB_26cf56798:
        uVar4 = 0x98;
        goto LAB_26cf56580;
      }
      if (param_2 == 0) {
LAB_26cf566a4:
        uVar4 = 0x98;
        goto LAB_26cf5661e;
      }
      goto LAB_26cf567de;
    }
    if (param_1 == 0x4000) {
      if (*(char *)(DAT_26d15c080 + 0xab4) == '\0') {
        return 0;
      }
      if ((*(char *)(DAT_26d15c080 + 0x1e14) == '\0') ||
         (param_2 == *(int *)(DAT_26d15c080 + 0x14fc))) {
        uVar4 = 0x99;
        goto LAB_26cf56580;
      }
      if (param_2 == 0) goto LAB_26cf567d4;
LAB_26cf567ba:
      uVar4 = 0x99;
      goto LAB_26cf56589;
    }
    if (param_1 == 0x8000) {
      if (*(char *)(DAT_26d15c080 + 0xac4) == '\0') {
        return 0;
      }
      if ((*(char *)(DAT_26d15c080 + 0x1e14) != '\0') &&
         (param_2 != *(int *)(DAT_26d15c080 + 0x14fc))) {
        if (param_2 == 0) goto LAB_26cf56619;
LAB_26cf566ea:
        uVar4 = 0x9a;
        goto LAB_26cf56589;
      }
      uVar4 = 0x9a;
    }
    else {
      bVar3 = *(byte *)((longlong)(int)(param_1 - 0x200) * 0x10 + 0x124 + DAT_26d15c080);
      if (bVar3 == 0) {
        return 0;
      }
      if ((param_1 - 0x2000 & 0xffffdfff) != 0) {
        return bVar3;
      }
      if (*(char *)(DAT_26d15c080 + 0x1e14) != '\0') {
        if (param_2 == *(int *)(DAT_26d15c080 + 0x14fc)) goto LAB_26cf56798;
        if (param_2 != 0) {
          uVar4 = (param_1 != 0x2000) + 0x98;
          goto LAB_26cf56589;
        }
        if (param_1 == 0x2000) goto LAB_26cf566a4;
        goto LAB_26cf567d4;
      }
      uVar4 = (param_1 != 0x2000) + 0x98;
    }
  }
LAB_26cf56580:
  if (param_2 == 0) {
LAB_26cf5661e:
    return *(byte *)(DAT_26d15c080 + 0x157c + (ulonglong)uVar4 * 0xc) ^ 1;
  }
LAB_26cf56589:
  lVar1 = DAT_26d15c080 + (ulonglong)uVar4 * 0xc;
  bVar3 = 1;
  iVar2 = *(int *)(lVar1 + 0x1574);
  if (param_2 != iVar2) {
    bVar3 = (iVar2 != -1 | *(byte *)(lVar1 + 0x157c)) ^ 1;
  }
  return bVar3;
}


/* Address: 26cf56800; Name: FUN_26cf56800; Status: ok */

void FUN_26cf56800(void)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  BOOL BVar4;
  code *pcVar5;
  undefined *puVar6;
  
  lVar1 = DAT_26d15c080;
  if (*(char *)(DAT_26d15c080 + 0x27c0) == '\0') {
    return;
  }
  FUN_26cf4da90(&DAT_26d13b27a);
  uVar3 = *(uint *)(lVar1 + 0x27c4) & 0xf;
  if (uVar3 == 2) {
    fclose(*(FILE **)(lVar1 + 0x27d0));
    puVar6 = *(undefined **)(lVar1 + 0x27e0);
  }
  else if (uVar3 == 8) {
    puVar6 = *(undefined **)(lVar1 + 0x27e0);
    if (1 < *(int *)(lVar1 + 0x27d8)) {
      if (puVar6 == (undefined *)0x0) {
        puVar6 = &DAT_26d1665d9;
        pcVar5 = *(code **)(DAT_26d15c080 + 0xbe8);
        if (pcVar5 == (code *)0x0) {
          *(undefined1 *)(lVar1 + 0x14fa) = 0;
          *(undefined1 *)(lVar1 + 0x27c0) = 0;
          *(undefined4 *)(lVar1 + 0x27c4) = 0;
          *(undefined8 *)(lVar1 + 0x27d0) = 0;
          return;
        }
      }
      else {
        pcVar5 = *(code **)(DAT_26d15c080 + 0xbe8);
        if (pcVar5 == (code *)0x0) {
          *(undefined1 *)(lVar1 + 0x14fa) = 0;
          *(undefined1 *)(lVar1 + 0x27c0) = 0;
          *(undefined4 *)(lVar1 + 0x27c4) = 0;
          *(undefined8 *)(lVar1 + 0x27d0) = 0;
          goto LAB_26cf56877;
        }
      }
      if (pcVar5 == FUN_26ce9d520) {
        BVar4 = OpenClipboard((HWND)0x0);
        if (BVar4 != 0) {
          FUN_26ce9d550(puVar6);
          puVar6 = *(undefined **)(lVar1 + 0x27e0);
          goto LAB_26cf5684f;
        }
      }
      else {
        (*pcVar5)(DAT_26d15c080,puVar6);
      }
LAB_26cf56848:
      puVar6 = *(undefined **)(lVar1 + 0x27e0);
    }
  }
  else {
    if (uVar3 != 1) goto LAB_26cf56848;
    fflush(*(FILE **)(lVar1 + 0x27d0));
    puVar6 = *(undefined **)(lVar1 + 0x27e0);
  }
LAB_26cf5684f:
  *(undefined1 *)(lVar1 + 0x14fa) = 0;
  *(undefined1 *)(lVar1 + 0x27c0) = 0;
  *(undefined4 *)(lVar1 + 0x27c4) = 0;
  *(undefined8 *)(lVar1 + 0x27d0) = 0;
  if (puVar6 == (undefined *)0x0) {
    return;
  }
LAB_26cf56877:
  uVar2 = DAT_26d15c2f0;
  *(undefined8 *)(lVar1 + 0x27d8) = 0;
  (*(code *)PTR_free_26d07f068)(puVar6,uVar2);
  *(undefined8 *)(lVar1 + 0x27e0) = 0;
  return;
}


/* Address: 26cf56a00; Name: FUN_26cf56a00; Status: ok */

void FUN_26cf56a00(byte *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar5 = *(uint *)(*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x110) + -4 +
                   (longlong)*(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) * 4);
  uVar3 = (uint)*param_1;
  uVar7 = ~uVar5;
  pbVar6 = param_1 + 1;
  uVar4 = uVar7;
  if (*param_1 != 0) {
    do {
      while ((((char)uVar3 != '#' || (param_1[1] != 0x23)) || (param_1[2] != 0x23))) {
        uVar4 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar3 ^ uVar4) & 0xff) * 4) ^ uVar4 >> 8;
        bVar2 = *pbVar6;
        uVar3 = (uint)bVar2;
        param_1 = pbVar6;
        pbVar6 = pbVar6 + 1;
        if (bVar2 == 0) goto LAB_26cf56ad0;
      }
      pbVar1 = param_1 + 3;
      uVar3 = (uint)*pbVar1;
      pbVar6 = param_1 + 4;
      param_1 = param_1 + 3;
      uVar4 = uVar7;
    } while (*pbVar1 != 0);
LAB_26cf56ad0:
    uVar5 = ~uVar4;
  }
  FUN_26cf11ee0(uVar5,param_2);
  return;
}


/* Address: 26cf56b00; Name: FUN_26cf56b00; Status: ok */

void FUN_26cf56b00(int param_1)

{
  float *pfVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  float fVar10;
  longlong local_30;
  undefined1 local_28 [8];
  float fStack_20;
  float fStack_1c;
  
  lVar8 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  pcVar7 = "#SCROLLY";
  if (param_1 == 0) {
    pcVar7 = "#SCROLLX";
  }
  uVar6 = FUN_26ce90100(pcVar7,0,*(undefined4 *)
                                  (*(longlong *)(lVar2 + 0x110) + -4 +
                                  (longlong)*(int *)(lVar2 + 0x108) * 4));
  uVar9 = (ulonglong)uVar6;
  _local_28 = (undefined1  [16])0x0;
  FUN_26cf3b760(local_28,lVar2,param_1);
  fVar10 = *(float *)(lVar8 + 0xc78);
  bVar3 = (float)local_28._0_4_ <= fVar10 + *(float *)(lVar2 + 0x28);
  bVar4 = (*(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x30)) - fVar10 <= fStack_20;
  bVar5 = fVar10 + *(float *)(lVar2 + 0x2c) < (float)local_28._4_4_;
  fVar10 = (*(float *)(lVar2 + 0x2c) + *(float *)(lVar2 + 0x34)) - fVar10;
  if ((!bVar3) || (bVar5)) {
    uVar6 = 0x120;
    if (!bVar4 || bVar5) {
      uVar6 = 0x100;
      goto LAB_26cf56c86;
    }
  }
  else if (bVar4) {
    if (fVar10 <= fStack_1c) {
      uVar6 = 0x1f0;
      goto LAB_26cf56c01;
    }
    uVar6 = 0x130;
  }
  else {
    uVar6 = 0x110;
LAB_26cf56c86:
    uVar6 = (uint)(bVar3 && fVar10 <= fStack_1c) << 6 | uVar6;
  }
  uVar6 = (uint)(fVar10 <= fStack_1c && bVar4) << 7 | uVar6;
LAB_26cf56c01:
  lVar8 = (longlong)param_1;
  fVar10 = *(float *)(lVar2 + 0x58 + lVar8 * 4);
  pfVar1 = (float *)(lVar2 + 0x98 + lVar8 * 4);
  local_30 = (longlong)*pfVar1;
  FUN_26cf131a0(local_28,uVar9 & 0xffffffff,param_1,&local_30,
                (longlong)
                (*(float *)(lVar2 + 0x230 + lVar8 * 4) - *(float *)(lVar2 + 0x228 + lVar8 * 4)),
                (longlong)(fVar10 + fVar10 + *(float *)(lVar2 + 0x40 + lVar8 * 4)),uVar6);
  *pfVar1 = (float)local_30;
  return;
}

