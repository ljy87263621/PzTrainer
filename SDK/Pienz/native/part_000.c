/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26ce81000; Name: FUN_26ce81000; Status: ok */

bool FUN_26ce81000(undefined8 param_1,int param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined *puVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  
  puVar2 = PTR_DAT_26d090650;
  if (param_2 == 0) {
    if (DAT_26d15c000 < 1) {
      return false;
    }
    DAT_26d15c000 = DAT_26d15c000 + -1;
    lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 8);
    while( true ) {
      LOCK();
      lVar6 = *(longlong *)puVar2;
      bVar7 = lVar6 == 0;
      if (bVar7) {
        *(longlong *)puVar2 = lVar1;
        lVar6 = 0;
      }
      puVar3 = PTR_DAT_26d090660;
      UNLOCK();
      if (bVar7) break;
      if (lVar1 == lVar6) {
        if (*(int *)PTR_DAT_26d090660 != 2) {
          return false;
        }
        bVar7 = true;
LAB_26ce8107e:
        if (DAT_26d169278 != (code *)0x0) {
          (*DAT_26d169278)(param_1,0,param_3);
        }
        if (DAT_26d169268 != (code *)0x0) {
          (*DAT_26d169268)(param_1,0,param_3);
        }
        if (PTR_FUN_26d090030 != (undefined *)0x0) {
          (*(code *)PTR_FUN_26d090030)(1);
        }
        FUN_26ce81480();
        *(undefined4 *)puVar3 = 0;
        if (bVar7 == false) {
          LOCK();
          *(undefined8 *)puVar2 = 0;
          UNLOCK();
          return true;
        }
        return bVar7;
      }
      Sleep(1000);
    }
    if (*(int *)PTR_DAT_26d090660 != 2) {
      LOCK();
      *(longlong *)puVar2 = lVar6;
      UNLOCK();
      return false;
    }
    bVar7 = false;
    goto LAB_26ce8107e;
  }
  if (param_2 != 1) {
    if (param_2 != 3) {
      return true;
    }
    if (DAT_26d169278 != (code *)0x0) {
      (*DAT_26d169278)();
    }
    if (DAT_26d169268 == (code *)0x0) {
      return true;
    }
    iVar5 = (*DAT_26d169268)(param_1,3,param_3);
    return iVar5 != 0;
  }
  lVar1 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 8);
  while( true ) {
    LOCK();
    lVar6 = *(longlong *)puVar2;
    bVar7 = lVar6 == 0;
    if (bVar7) {
      *(longlong *)puVar2 = lVar1;
      lVar6 = 0;
    }
    pcVar4 = DAT_26d169268;
    puVar3 = PTR_DAT_26d090660;
    UNLOCK();
    if (bVar7) {
      bVar7 = false;
      if (*(int *)PTR_DAT_26d090660 != 0) goto LAB_26ce81288;
      goto LAB_26ce81157;
    }
    if (lVar1 == lVar6) break;
    Sleep(1000);
  }
  bVar7 = true;
  if (*(int *)PTR_DAT_26d090660 == 0) {
LAB_26ce81157:
    *(undefined4 *)PTR_DAT_26d090660 = 1;
    FUN_26ce81700();
    if (DAT_26d169278 != (code *)0x0) {
      (*DAT_26d169278)(param_1,1,param_3);
    }
    if ((PTR_FUN_26d090030 == (undefined *)0x0) ||
       (iVar5 = (*(code *)PTR_FUN_26d090030)(0), iVar5 == 0)) {
      if ((pcVar4 != (code *)0x0) && (iVar5 = (*pcVar4)(param_1,1,param_3), iVar5 == 0)) {
        if (!bVar7) {
          LOCK();
          *(undefined8 *)puVar2 = 0;
          UNLOCK();
        }
        goto LAB_26ce811d4;
      }
      iVar5 = _initterm_e(PTR_DAT_26d0906a0,PTR_DAT_26d0906b0);
      if (iVar5 == 0) {
        _initterm(PTR_DAT_26d090680,PTR_DAT_26d090690);
        FUN_26ce814d0();
        *(undefined4 *)puVar3 = 2;
        if (!bVar7) {
          LOCK();
          *(undefined8 *)puVar2 = 0;
          UNLOCK();
        }
        if (DAT_26d169270 != (code *)0x0) {
          (*DAT_26d169270)(param_1,2,param_3);
        }
        DAT_26d15c000 = DAT_26d15c000 + 1;
        return true;
      }
    }
    if (!bVar7) {
LAB_26ce81288:
      LOCK();
      *(undefined8 *)puVar2 = 0;
      UNLOCK();
    }
  }
  if (pcVar4 == (code *)0x0) {
    return false;
  }
LAB_26ce811d4:
  (*pcVar4)(param_1,0,param_3);
  return false;
}


/* Address: 26ce81320; Name: entry; Status: ok */

int entry(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_26d090640;
  if (param_2 == 1) {
    *(undefined4 *)PTR_DAT_26d090630 = 0;
    *(undefined4 *)puVar1 = 1;
LAB_26ce8139a:
    iVar3 = FUN_26ce81000(param_1,param_2,param_3);
    iVar2 = 0;
    if (((iVar3 != 0) && (iVar2 = FUN_26ce83790(param_1,param_2,param_3), param_2 == 1)) &&
       (iVar2 == 0)) {
      FUN_26ce83790(param_1,0,param_3);
      FUN_26ce81000(param_1,0,param_3);
    }
  }
  else {
    *(int *)PTR_DAT_26d090640 = param_2;
    if (param_2 == 0) {
      iVar2 = 0;
      if (DAT_26d15c000 < 1) goto LAB_26ce8136a;
      FUN_26ce83790(param_1,0);
    }
    else {
      if (param_2 == 2) goto LAB_26ce8139a;
      iVar2 = FUN_26ce83790();
      if (param_2 != 3) goto LAB_26ce8136a;
    }
    iVar2 = FUN_26ce81000(param_1,param_2,param_3);
  }
LAB_26ce8136a:
  *(undefined4 *)puVar1 = 0xffffffff;
  return iVar2;
}


/* Address: 26ce81410; Name: FUN_26ce81410; Status: ok */

void FUN_26ce81410(void)

{
  FUN_26ce81ac0(FUN_26ce81420);
  return;
}


/* Address: 26ce81420; Name: FUN_26ce81420; Status: ok */

void FUN_26ce81420(void)

{
  return;
}


/* Address: 26ce81430; Name: DWriteCreateFactory; Status: ok */

void DWriteCreateFactory(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce81430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DWriteCreateFactory();
  return;
}


/* Address: 26ce81438; Name: ImmSetCompositionWindow; Status: ok */

BOOL __stdcall ImmSetCompositionWindow(HIMC param_1,LPCOMPOSITIONFORM lpCompForm)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce81438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImmSetCompositionWindow(param_1,lpCompForm);
  return BVar1;
}


/* Address: 26ce81440; Name: ImmSetCandidateWindow; Status: ok */

BOOL __stdcall ImmSetCandidateWindow(HIMC param_1,LPCANDIDATEFORM lpCandidate)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce81440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImmSetCandidateWindow(param_1,lpCandidate);
  return BVar1;
}


/* Address: 26ce81448; Name: ImmReleaseContext; Status: ok */

BOOL __stdcall ImmReleaseContext(HWND param_1,HIMC param_2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce81448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImmReleaseContext(param_1,param_2);
  return BVar1;
}


/* Address: 26ce81450; Name: ImmNotifyIME; Status: ok */

BOOL __stdcall ImmNotifyIME(HIMC param_1,DWORD dwAction,DWORD dwIndex,DWORD dwValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce81450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImmNotifyIME(param_1,dwAction,dwIndex,dwValue);
  return BVar1;
}


/* Address: 26ce81458; Name: ImmGetContext; Status: ok */

HIMC __stdcall ImmGetContext(HWND param_1)

{
  HIMC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce81458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ImmGetContext(param_1);
  return pHVar1;
}


/* Address: 26ce81460; Name: Thread32Next; Status: ok */

void Thread32Next(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce81460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Thread32Next();
  return;
}


/* Address: 26ce81468; Name: Thread32First; Status: ok */

void Thread32First(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce81468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Thread32First();
  return;
}


/* Address: 26ce81470; Name: CreateToolhelp32Snapshot; Status: ok */

void CreateToolhelp32Snapshot(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce81470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateToolhelp32Snapshot();
  return;
}


/* Address: 26ce81480; Name: FUN_26ce81480; Status: ok */

void FUN_26ce81480(void)

{
  code *pcVar1;
  
  pcVar1 = *(code **)PTR_PTR_26d07f000;
  while (pcVar1 != (code *)0x0) {
    PTR_PTR_26d07f000 = PTR_PTR_26d07f000 + 8;
    (*pcVar1)();
    pcVar1 = *(code **)PTR_PTR_26d07f000;
  }
  return;
}


/* Address: 26ce814d0; Name: FUN_26ce814d0; Status: ok */

void FUN_26ce814d0(void)

{
  undefined *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  puVar1 = PTR_DAT_26d0905e0;
  if (DAT_26d15c010 == 0) {
    lVar3 = *(longlong *)PTR_DAT_26d0905e0;
    DAT_26d15c010 = 1;
    if (lVar3 == -1) {
      lVar2 = 0;
      do {
        lVar3 = lVar2;
        lVar2 = lVar3 + 1;
      } while (*(longlong *)(PTR_DAT_26d0905e0 + (lVar3 + 1) * 8) != 0);
    }
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      (**(code **)(puVar1 + lVar3 * 8))();
    }
  }
  return;
}


/* Address: 26ce81530; Name: FUN_26ce81530; Status: ok */

void FUN_26ce81530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = __acrt_iob_func(2);
  FUN_26ce82bf0(uVar1,"Mingw-w64 runtime failure:\n");
  uVar1 = __acrt_iob_func(2);
  FUN_26ce82b50(uVar1,param_1,&local_res10);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26ce81590; Name: FUN_26ce81590; Status: ok */

void FUN_26ce81590(ulonglong param_1)

{
  LPCVOID lpAddress;
  BOOL BVar1;
  DWORD DVar2;
  ulonglong *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  SIZE_T SVar7;
  longlong lVar8;
  PDWORD lpflOldProtect;
  ulonglong uVar9;
  uint uVar10;
  _MEMORY_BASIC_INFORMATION local_48;
  
  uVar9 = (ulonglong)DAT_26d15c044;
  if ((int)DAT_26d15c044 < 1) {
    uVar9 = 0;
  }
  else {
    uVar10 = 0;
    puVar3 = (ulonglong *)(DAT_26d15c048 + 0x18);
    do {
      if ((*puVar3 <= param_1) && (param_1 < *puVar3 + (ulonglong)*(uint *)(puVar3[1] + 8))) {
        return;
      }
      uVar10 = uVar10 + 1;
      puVar3 = puVar3 + 5;
    } while (uVar10 != DAT_26d15c044);
  }
  lVar4 = FUN_26ce81ad0(param_1);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce81530("Address %p has no image-section",param_1);
  }
  lVar8 = uVar9 * 0x28;
  puVar5 = (undefined4 *)(DAT_26d15c048 + lVar8);
  *(longlong *)(puVar5 + 8) = lVar4;
  *puVar5 = 0;
  lVar6 = FUN_26ce81b80();
  lpAddress = (LPCVOID)(lVar6 + (ulonglong)*(uint *)(lVar4 + 0xc));
  *(LPCVOID *)(DAT_26d15c048 + 0x18 + lVar8) = lpAddress;
  SVar7 = VirtualQuery(lpAddress,&local_48,0x30);
  if (SVar7 != 0) {
    if (((local_48.Protect - 4 & 0xfffffffb) != 0) && ((local_48.Protect - 0x40 & 0xffffffbf) != 0))
    {
      DVar2 = 0x40;
      if (local_48.Protect == 2) {
        DVar2 = 4;
      }
      lpflOldProtect = (PDWORD)(lVar8 + DAT_26d15c048);
      *(PVOID *)(lpflOldProtect + 2) = local_48.BaseAddress;
      *(SIZE_T *)(lpflOldProtect + 4) = local_48.RegionSize;
      BVar1 = VirtualProtect(local_48.BaseAddress,local_48.RegionSize,DVar2,lpflOldProtect);
      if (BVar1 == 0) {
        DVar2 = GetLastError();
                    /* WARNING: Subroutine does not return */
        FUN_26ce81530("  VirtualProtect failed with code 0x%x",DVar2);
      }
    }
    DAT_26d15c044 = DAT_26d15c044 + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce81530("  VirtualQuery failed for %d bytes at address %p",*(undefined4 *)(lVar4 + 8),
                *(undefined8 *)(DAT_26d15c048 + 0x18 + lVar8));
}


/* Address: 26ce81700; Name: FUN_26ce81700; Status: ok */

void FUN_26ce81700(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  DWORD flNewProtect;
  uint uVar4;
  SIZE_T dwSize;
  LPVOID lpAddress;
  undefined *puVar5;
  undefined *puVar6;
  longlong lVar7;
  DWORD *pDVar8;
  longlong *plVar9;
  uint *puVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  uint *_Dst;
  undefined8 auStack_80 [5];
  longlong alStack_58 [2];
  undefined1 auStack_48 [8];
  longlong local_40;
  
  if (DAT_26d15c040 != 0) {
    return;
  }
  DAT_26d15c040 = 1;
  auStack_80[0] = 0x26ce8173f;
  FUN_26ce81b50();
  auStack_80[0] = 0x26ce81756;
  lVar7 = FUN_26ce81bb0();
  puVar6 = PTR_DAT_26d090600;
  puVar5 = PTR_IMAGE_DOS_HEADER_26d0905f0;
  lVar7 = -lVar7;
  DAT_26d15c044 = 0;
  DAT_26d15c048 = auStack_48 + lVar7;
  if ((longlong)PTR_DAT_26d090600 - (longlong)PTR_DAT_26d090610 < 8) {
    DAT_26d15c044 = 0;
    return;
  }
  piVar12 = (int *)PTR_DAT_26d090610;
  if ((longlong)PTR_DAT_26d090600 - (longlong)PTR_DAT_26d090610 < 0xc) {
LAB_26ce81793:
    if ((*piVar12 == 0) && (piVar12[1] == 0)) {
LAB_26ce817a8:
      if (piVar12[2] != 1) {
                    /* WARNING: Subroutine does not return */
        *(undefined **)((longlong)auStack_80 + lVar7) = &UNK_26ce81a9f;
        FUN_26ce81530("  Unknown pseudo relocation protocol version %d.\n");
      }
      puVar10 = (uint *)(piVar12 + 3);
      if (PTR_DAT_26d090600 <= puVar10) {
        DAT_26d15c044 = 0;
        return;
      }
      do {
        while( true ) {
          bVar1 = (byte)puVar10[2];
          plVar9 = (longlong *)(puVar5 + *puVar10);
          _Dst = (uint *)(puVar5 + puVar10[1]);
          local_40 = *plVar9;
          if (bVar1 != 0x20) break;
          uVar4 = *_Dst;
          if ((int)uVar4 < 0) {
            lVar11 = ((ulonglong)uVar4 | 0xffffffff00000000) - (longlong)plVar9;
          }
          else {
            lVar11 = (ulonglong)uVar4 - (longlong)plVar9;
          }
          local_40 = lVar11 + local_40;
          if ((0xffffffff < local_40) || (local_40 < -0x80000000)) goto LAB_26ce81a36;
          *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81a00;
          FUN_26ce81590(_Dst);
          *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81a11;
          memcpy(_Dst,&local_40,4);
LAB_26ce81834:
          puVar10 = puVar10 + 3;
          if (puVar6 <= puVar10) goto LAB_26ce818a0;
        }
        if (bVar1 < 0x21) {
          if (bVar1 == 8) {
            bVar2 = (byte)*_Dst;
            if ((char)bVar2 < '\0') {
              lVar11 = ((ulonglong)bVar2 | 0xffffffffffffff00) - (longlong)plVar9;
            }
            else {
              lVar11 = (ulonglong)bVar2 - (longlong)plVar9;
            }
            local_40 = lVar11 + local_40;
            if ((local_40 < -0x80) || (0xff < local_40)) {
LAB_26ce81a36:
              *(longlong *)((longlong)alStack_58 + lVar7) = local_40;
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81a4a;
              FUN_26ce81530("%d bit pseudo relocation at %p out of range, targeting %p, yielding the value %p.\n"
                            ,bVar1,_Dst);
            }
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce819a6;
            FUN_26ce81590(_Dst);
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce819b7;
            memcpy(_Dst,&local_40,1);
          }
          else {
            if (bVar1 != 0x10) goto LAB_26ce81a7f;
            uVar3 = (ushort)*_Dst;
            if ((short)uVar3 < 0) {
              lVar11 = ((ulonglong)uVar3 | 0xffffffffffff0000) - (longlong)plVar9;
            }
            else {
              lVar11 = (ulonglong)uVar3 - (longlong)plVar9;
            }
            local_40 = lVar11 + local_40;
            if ((local_40 < -0x8000) || (0xffff < local_40)) goto LAB_26ce81a36;
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81823;
            FUN_26ce81590(_Dst);
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81834;
            memcpy(_Dst,&local_40,2);
          }
          goto LAB_26ce81834;
        }
        if (bVar1 != 0x40) {
LAB_26ce81a7f:
          local_40 = 0;
                    /* WARNING: Subroutine does not return */
          *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81a93;
          FUN_26ce81530("  Unknown pseudo relocation bit size %d.\n");
        }
        puVar10 = puVar10 + 3;
        local_40 = (*(longlong *)_Dst - (longlong)plVar9) + local_40;
        *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81885;
        FUN_26ce81590(_Dst);
        *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81896;
        memcpy(_Dst,&local_40,8);
      } while (puVar10 < puVar6);
      goto LAB_26ce818a0;
    }
  }
  else if ((*(int *)PTR_DAT_26d090610 == 0) && (*(int *)(PTR_DAT_26d090610 + 4) == 0)) {
    if (*(int *)(PTR_DAT_26d090610 + 8) == 0) {
      piVar12 = (int *)(PTR_DAT_26d090610 + 0xc);
      goto LAB_26ce81793;
    }
    goto LAB_26ce817a8;
  }
  if (PTR_DAT_26d090600 <= piVar12) {
    DAT_26d15c044 = 0;
    return;
  }
  do {
    uVar4 = piVar12[1];
    iVar13 = *piVar12;
    piVar12 = piVar12 + 2;
    local_40 = CONCAT44(local_40._4_4_,iVar13 + *(int *)(puVar5 + uVar4));
    *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce81949;
    FUN_26ce81590(puVar5 + uVar4);
    *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce8195b;
    memcpy(puVar5 + uVar4,&local_40,4);
  } while (piVar12 < puVar6);
LAB_26ce818a0:
  if (DAT_26d15c044 < 1) {
    return;
  }
  lVar11 = 0;
  iVar13 = 0;
  do {
    pDVar8 = (DWORD *)(DAT_26d15c048 + lVar11);
    flNewProtect = *pDVar8;
    if (flNewProtect != 0) {
      dwSize = *(SIZE_T *)(pDVar8 + 4);
      lpAddress = *(LPVOID *)(pDVar8 + 2);
      *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x26ce818df;
      VirtualProtect(lpAddress,dwSize,flNewProtect,(PDWORD)&local_40);
    }
    iVar13 = iVar13 + 1;
    lVar11 = lVar11 + 0x28;
  } while (iVar13 < DAT_26d15c044);
  return;
}


/* Address: 26ce81aa0; Name: FUN_26ce81aa0; Status: ok */

void FUN_26ce81aa0(int param_1)

{
  if (param_1 != 0) {
    _execute_onexit_table();
    return;
  }
  _initialize_onexit_table(&DAT_26d15c050);
  return;
}


/* Address: 26ce81ac0; Name: FUN_26ce81ac0; Status: ok */

void FUN_26ce81ac0(undefined8 param_1)

{
  _register_onexit_function(&DAT_26d15c050,param_1);
  return;
}


/* Address: 26ce81ad0; Name: FUN_26ce81ad0; Status: ok */

longlong FUN_26ce81ad0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  
  if ((((*(short *)PTR_IMAGE_DOS_HEADER_26d0905f0 == 0x5a4d) &&
       (piVar3 = (int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 +
                        *(int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 + 0x3c)), *piVar3 == 0x4550)) &&
      ((short)piVar3[6] == 0x20b)) && (*(ushort *)((longlong)piVar3 + 6) != 0)) {
    lVar2 = (longlong)piVar3 + (ulonglong)*(ushort *)(piVar3 + 5) + 0x18;
    lVar1 = lVar2 + 0x28;
    do {
      if (((ulonglong)*(uint *)(lVar2 + 0xc) <=
           (ulonglong)(param_1 - (longlong)PTR_IMAGE_DOS_HEADER_26d0905f0)) &&
         ((ulonglong)(param_1 - (longlong)PTR_IMAGE_DOS_HEADER_26d0905f0) <
          (ulonglong)(*(uint *)(lVar2 + 0xc) + *(int *)(lVar2 + 8)))) {
        return lVar2;
      }
      lVar2 = lVar2 + 0x28;
    } while (lVar2 != lVar1 + (ulonglong)(*(ushort *)((longlong)piVar3 + 6) - 1) * 0x28);
  }
  return 0;
}


/* Address: 26ce81b50; Name: FUN_26ce81b50; Status: ok */

undefined2 FUN_26ce81b50(void)

{
  int *piVar1;
  
  if (((*(short *)PTR_IMAGE_DOS_HEADER_26d0905f0 == 0x5a4d) &&
      (piVar1 = (int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 +
                       *(int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 + 0x3c)), *piVar1 == 0x4550)) &&
     ((short)piVar1[6] == 0x20b)) {
    return *(undefined2 *)((longlong)piVar1 + 6);
  }
  return 0;
}


/* Address: 26ce81b80; Name: FUN_26ce81b80; Status: ok */

undefined * FUN_26ce81b80(void)

{
  undefined *puVar1;
  
  if ((*(short *)PTR_IMAGE_DOS_HEADER_26d0905f0 == 0x5a4d) &&
     (*(int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 + *(int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 + 0x3c)) ==
      0x4550)) {
    puVar1 = PTR_IMAGE_DOS_HEADER_26d0905f0;
    if ((short)*(int *)((longlong)
                        (PTR_IMAGE_DOS_HEADER_26d0905f0 +
                        *(int *)(PTR_IMAGE_DOS_HEADER_26d0905f0 + 0x3c)) + 0x18) != 0x20b) {
      puVar1 = (undefined *)0x0;
    }
    return puVar1;
  }
  return (undefined *)0x0;
}


/* Address: 26ce81bb0; Name: FUN_26ce81bb0; Status: ok */

ulonglong FUN_26ce81bb0(void)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 local_res8 [4];
  
  puVar2 = local_res8;
  uVar1 = in_RAX;
  if (0xfff < in_RAX) {
    do {
      puVar2 = puVar2 + -0x200;
      *puVar2 = *puVar2;
      uVar1 = uVar1 - 0x1000;
    } while (0x1000 < uVar1);
  }
  *(undefined8 *)((longlong)puVar2 - uVar1) = *(undefined8 *)((longlong)puVar2 - uVar1);
  return in_RAX;
}


/* Address: 26ce81bf0; Name: FUN_26ce81bf0; Status: ok */

void FUN_26ce81bf0(undefined8 *param_1)

{
  undefined8 *local_res8 [4];
  
  local_res8[0] = param_1;
  RaiseException(0x22474343,0,1,(ULONG_PTR *)local_res8);
  (*(code *)local_res8[0][2])(1,0x1a,*local_res8[0],local_res8[0],0,local_res8[0][6]);
  return;
}


/* Address: 26ce81c40; Name: FUN_26ce81c40; Status: ok */

undefined8 FUN_26ce81c40(longlong param_1,uint param_2)

{
  if (param_2 < 2) {
    return *(undefined8 *)(param_1 + 0x10 + (ulonglong)param_2 * 8);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26ce81c60; Name: FUN_26ce81c60; Status: ok */

void FUN_26ce81c60(longlong param_1,uint param_2,undefined8 param_3)

{
  if (param_2 < 2) {
    *(undefined8 *)(param_1 + 0x10 + (ulonglong)param_2 * 8) = param_3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26ce81c90; Name: FUN_26ce81c90; Status: ok */

undefined8 FUN_26ce81c90(longlong param_1)

{
  return *(undefined8 *)(param_1 + 8);
}


/* Address: 26ce81ca0; Name: FUN_26ce81ca0; Status: ok */

undefined8 FUN_26ce81ca0(longlong param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *param_2 = 0;
  return uVar1;
}


/* Address: 26ce81cb0; Name: FUN_26ce81cb0; Status: ok */

void FUN_26ce81cb0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 8) = param_2;
  return;
}


/* Address: 26ce81cc0; Name: FUN_26ce81cc0; Status: ok */

undefined8 FUN_26ce81cc0(longlong param_1)

{
  return *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x38);
}


/* Address: 26ce81cd0; Name: FUN_26ce81cd0; Status: ok */

longlong FUN_26ce81cd0(longlong param_1)

{
  return (ulonglong)**(uint **)(*(longlong *)(param_1 + 0x20) + 0x10) +
         *(longlong *)(*(longlong *)(param_1 + 0x20) + 8);
}


/* Address: 26ce81ce0; Name: FUN_26ce81ce0; Status: ok */

longlong FUN_26ce81ce0(DWORD64 param_1)

{
  PRUNTIME_FUNCTION p_Var1;
  longlong lVar2;
  ulonglong local_10 [2];
  
  p_Var1 = RtlLookupFunctionEntry(param_1,local_10,(PUNWIND_HISTORY_TABLE)0x0);
  lVar2 = 0;
  if (p_Var1 != (PRUNTIME_FUNCTION)0x0) {
    lVar2 = p_Var1->BeginAddress + local_10[0];
  }
  return lVar2;
}


/* Address: 26ce81d10; Name: FUN_26ce81d10; Status: ok */

undefined8 FUN_26ce81d10(void)

{
  return 0;
}


/* Address: 26ce81d20; Name: FUN_26ce81d20; Status: ok */

undefined8 FUN_26ce81d20(longlong param_1)

{
  return *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8);
}


/* Address: 26ce81d30; Name: FUN_26ce81d30; Status: ok */

undefined8
FUN_26ce81d30(PEXCEPTION_RECORD param_1,PVOID param_2,PCONTEXT param_3,ULONG_PTR *param_4,
             code *param_5)

{
  DWORD DVar1;
  PUNWIND_HISTORY_TABLE HistoryTable;
  int iVar2;
  undefined8 uVar3;
  undefined8 *ReturnValue;
  undefined8 *puVar4;
  undefined8 local_38;
  PVOID pvStack_30;
  PVOID local_28;
  ULONG_PTR UStack_20;
  ULONG_PTR *local_18;
  
  if ((param_1->ExceptionFlags & 0x20) != 0) {
    *(ULONG_PTR *)(param_4[5] + 0x88) = param_1->ExceptionInformation[3];
    return 1;
  }
  DVar1 = param_1->ExceptionCode;
  ReturnValue = (undefined8 *)param_1->ExceptionInformation[0];
  if (DVar1 == 0x21474343) {
    if (param_2 == (PVOID)param_1->ExceptionInformation[1]) {
      RtlUnwindEx(param_2,(PVOID)param_1->ExceptionInformation[2],param_1,ReturnValue,param_3,
                  (PUNWIND_HISTORY_TABLE)param_4[8]);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    local_38 = *(undefined8 *)(param_4[5] + 0x98);
    pvStack_30 = (PVOID)*param_4;
    local_28 = (PVOID)0xdeadbeef;
    UStack_20 = 0xdeadbeef;
    local_18 = param_4;
    if (DVar1 == 0x22474343) {
      puVar4 = &local_38;
      (*(code *)ReturnValue[2])
                (1,10,*ReturnValue,ReturnValue,puVar4,ReturnValue[6],ReturnValue,puVar4);
      uVar3 = 10;
    }
    else {
      if (DVar1 != 0x20474343) {
        return 1;
      }
      if ((param_1->ExceptionFlags & 6) == 0) {
        iVar2 = (*param_5)(1,1,*ReturnValue,ReturnValue,&local_38);
        if (iVar2 == 8) {
          return 1;
        }
        if ((iVar2 == 6) && (iVar2 = (*param_5)(1,6,*ReturnValue,ReturnValue,&local_38), iVar2 == 7)
           ) {
          ReturnValue[3] = param_2;
          ReturnValue[4] = pvStack_30;
          ReturnValue[5] = UStack_20;
          param_1->ExceptionInformation[3] = UStack_20;
          HistoryTable = (PUNWIND_HISTORY_TABLE)param_4[8];
          param_1->NumberParameters = 4;
          param_1->ExceptionInformation[1] = (ULONG_PTR)param_2;
          param_1->ExceptionInformation[2] = (ULONG_PTR)pvStack_30;
          RtlUnwindEx(param_2,pvStack_30,param_1,local_28,param_3,HistoryTable);
        }
        goto LAB_26ce81e18;
      }
      uVar3 = 2;
      puVar4 = &local_38;
    }
    iVar2 = (*param_5)(1,uVar3,*ReturnValue,ReturnValue,puVar4);
    if (iVar2 != 8) {
      if (iVar2 == 7) {
        param_1->ExceptionInformation[1] = (ULONG_PTR)param_2;
        param_1->ExceptionInformation[2] = (ULONG_PTR)pvStack_30;
        param_1->ExceptionInformation[3] = UStack_20;
        RaiseException(0x21474343,1,4,param_1->ExceptionInformation);
      }
LAB_26ce81e18:
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return 1;
}


/* Address: 26ce81fc0; Name: FUN_26ce81fc0; Status: ok */

undefined8 FUN_26ce81fc0(ULONG_PTR param_1)

{
  ULONG_PTR local_res8 [4];
  
  *(undefined1 (*) [16])(param_1 + 0x10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x20) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x30) = (undefined1  [16])0x0;
  local_res8[0] = param_1;
  RaiseException(0x20474343,0,1,local_res8);
  return 5;
}


/* Address: 26ce82000; Name: FUN_26ce82000; Status: ok */

void FUN_26ce82000(PVOID param_1)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 local_658 [24];
  undefined4 local_640;
  undefined1 auStack_63c [12];
  ULONG_PTR UStack_630;
  ULONG_PTR UStack_628;
  undefined1 local_620 [16];
  undefined1 local_610 [16];
  undefined1 local_600 [16];
  undefined1 local_5f0 [16];
  undefined1 local_5e0 [16];
  undefined1 local_5d0 [16];
  _UNWIND_HISTORY_TABLE local_5b8;
  _CONTEXT local_4d8;
  ulonglong uVar3;
  
  local_658._8_16_ = (undefined1  [16])0x0;
  local_610 = (undefined1  [16])0x0;
  local_600 = (undefined1  [16])0x0;
  local_5f0 = (undefined1  [16])0x0;
  local_5e0 = (undefined1  [16])0x0;
  local_5d0 = (undefined1  [16])0x0;
  uVar2 = 0;
  do {
    uVar1 = (int)uVar2 + 0x40;
    uVar3 = (ulonglong)uVar1;
    *(undefined1 (*) [16])((longlong)local_5b8.Entry + (uVar2 - 0x18)) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)local_5b8.Entry + (uVar2 - 8)) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_5b8.Entry[0].FunctionEntry + uVar2) =
         (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_5b8.Entry[1].FunctionEntry + uVar2) =
         (undefined1  [16])0x0;
    uVar2 = uVar3;
  } while (uVar1 < 0xc0);
  *(undefined1 (*) [16])((longlong)local_5b8.Entry + (uVar3 - 0x18)) = (undefined1  [16])0x0;
  *(undefined8 *)((longlong)local_5b8.Entry + (uVar3 - 8)) = 0;
  local_658._0_4_ = 0x20474343;
  local_658._4_4_ = 1;
  auStack_63c = SUB1612((undefined1  [16])0x0,4);
  local_640 = 4;
  local_4d8.ContextFlags = 0x10001f;
  UStack_628 = *(ULONG_PTR *)((longlong)param_1 + 0x20);
  UStack_630 = *(ULONG_PTR *)((longlong)param_1 + 0x18);
  local_620._8_8_ = 0;
  local_620._0_8_ = *(ulonglong *)((longlong)param_1 + 0x28);
  auStack_63c._4_8_ = param_1;
  RtlCaptureContext(&local_4d8);
  RtlUnwindEx(*(PVOID *)((longlong)param_1 + 0x18),*(PVOID *)((longlong)param_1 + 0x20),
              (PEXCEPTION_RECORD)local_658,param_1,&local_4d8,&local_5b8);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26ce82140; Name: FUN_26ce82140; Status: ok */

undefined8 FUN_26ce82140(ULONG_PTR param_1)

{
  ULONG_PTR local_10 [2];
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    *(undefined1 (*) [16])(param_1 + 0x10) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x20) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x30) = (undefined1  [16])0x0;
    local_10[0] = param_1;
    RaiseException(0x20474343,0,1,local_10);
    return 5;
  }
  FUN_26ce81bf0();
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26ce821c0; Name: FUN_26ce821c0; Status: ok */

void FUN_26ce821c0(longlong param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026ce821d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}


/* Address: 26ce821e0; Name: FUN_26ce821e0; Status: ok */

undefined8 FUN_26ce821e0(code *param_1,undefined8 param_2)

{
  DWORD64 *pDVar1;
  DWORD64 *pDVar2;
  DWORD64 ControlPc;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  PEXCEPTION_ROUTINE puVar7;
  PRUNTIME_FUNCTION p_Var8;
  undefined1 local_658 [16];
  undefined1 local_648 [16];
  DWORD64 *local_638;
  undefined1 local_628 [16];
  undefined1 local_618 [16];
  undefined1 local_608 [16];
  undefined1 local_5f8 [16];
  undefined1 local_5e8 [16];
  _UNWIND_HISTORY_TABLE local_5d8;
  _CONTEXT local_4f8;
  ulonglong uVar6;
  
  uVar5 = 0;
  do {
    uVar3 = (int)uVar5 + 0x40;
    uVar6 = (ulonglong)uVar3;
    *(undefined1 (*) [16])((longlong)local_5d8.Entry + (uVar5 - 0x18)) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)local_5d8.Entry + (uVar5 - 8)) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_5d8.Entry[0].FunctionEntry + uVar5) =
         (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_5d8.Entry[1].FunctionEntry + uVar5) =
         (undefined1  [16])0x0;
    uVar5 = uVar6;
  } while (uVar3 < 0xc0);
  *(undefined1 (*) [16])((longlong)local_5d8.Entry + (uVar6 - 0x18)) = (undefined1  [16])0x0;
  *(undefined8 *)((longlong)local_5d8.Entry + (uVar6 - 8)) = 0;
  local_638 = (DWORD64 *)0x0;
  local_4f8.ContextFlags = 0x10001f;
  local_658 = (undefined1  [16])0x0;
  local_648 = (undefined1  [16])0x0;
  local_628 = (undefined1  [16])0x0;
  local_618 = (undefined1  [16])0x0;
  local_608 = (undefined1  [16])0x0;
  local_5f8 = (undefined1  [16])0x0;
  local_5e8 = (undefined1  [16])0x0;
  RtlCaptureContext(&local_4f8);
  local_638 = (DWORD64 *)local_628;
  local_608._8_8_ = &local_4f8;
  local_5e8._0_8_ = &local_5d8;
  while( true ) {
    ControlPc = local_4f8.Rip;
    pDVar1 = local_638;
    *local_638 = local_4f8.Rip;
    p_Var8 = RtlLookupFunctionEntry(ControlPc,local_638 + 1,&local_5d8);
    pDVar2 = local_638;
    pDVar1[2] = (DWORD64)p_Var8;
    if ((PRUNTIME_FUNCTION)local_638[2] == (PRUNTIME_FUNCTION)0x0) {
      return 5;
    }
    puVar7 = RtlVirtualUnwind(0,local_638[1],local_4f8.Rip,(PRUNTIME_FUNCTION)local_638[2],
                              &local_4f8,(PVOID *)(local_638 + 7),local_638 + 3,
                              (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    local_658._0_8_ = local_4f8.Rsp;
    pDVar2[6] = (DWORD64)puVar7;
    local_658._8_8_ = local_4f8.Rip;
    iVar4 = (*param_1)(local_658,param_2);
    if (iVar4 != 0) break;
    if (local_4f8.Rip == 0) {
      return 5;
    }
  }
  return 3;
}


/* Address: 26ce823c0; Name: FUN_26ce823c0; Status: ok */

undefined8 FUN_26ce823c0(byte param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0xff) {
    param_1 = param_1 & 0x70;
    if (param_1 == 0x30) {
      uVar1 = FUN_26ce81d10(param_2);
      return uVar1;
    }
    if (param_1 < 0x31) {
      if (param_1 == 0x20) {
        uVar1 = FUN_26ce81d20(param_2);
        return uVar1;
      }
    }
    else {
      if (param_1 == 0x40) {
        uVar1 = FUN_26ce81cd0(param_2);
        return uVar1;
      }
      if (param_1 != 0x50) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  return 0;
}


/* Address: 26ce82430; Name: FUN_26ce82430; Status: ok */

ulonglong * FUN_26ce82430(byte param_1,ulonglong *param_2,ulonglong *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  byte *pbVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 == 0x50) {
    puVar2 = (undefined8 *)((ulonglong)((longlong)param_3 + 7U) & 0xfffffffffffffff8);
    *param_4 = *puVar2;
    return puVar2 + 1;
  }
  puVar3 = param_3;
  switch(param_1 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    uVar5 = *param_3;
    puVar3 = param_3 + 1;
    break;
  case 1:
    uVar5 = 0;
    bVar6 = 0;
    do {
      uVar1 = *puVar3;
      puVar3 = (ulonglong *)((longlong)puVar3 + 1);
      uVar5 = uVar5 | (ulonglong)((byte)uVar1 & 0x7f) << (bVar6 & 0x3f);
      bVar6 = bVar6 + 7;
    } while ((char)(byte)uVar1 < '\0');
    break;
  case 2:
    uVar5 = (ulonglong)(ushort)*param_3;
    puVar3 = (ulonglong *)((longlong)param_3 + 2);
    break;
  case 3:
    uVar5 = (ulonglong)(uint)*param_3;
    puVar3 = (ulonglong *)((longlong)param_3 + 4);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    uVar5 = 0;
    uVar7 = 0;
    do {
      bVar6 = (byte)*puVar3;
      puVar3 = (ulonglong *)((longlong)puVar3 + 1);
      uVar8 = uVar7 + 7;
      uVar5 = uVar5 | (ulonglong)(bVar6 & 0x7f) << ((byte)uVar7 & 0x3f);
      uVar7 = uVar8;
    } while ((char)bVar6 < '\0');
    if ((0x3f < uVar8) || ((bVar6 & 0x40) == 0)) break;
    uVar5 = uVar5 | -1L << ((byte)uVar8 & 0x3f);
    goto LAB_26ce82474;
  case 10:
    uVar5 = (ulonglong)(short)(ushort)*param_3;
    puVar3 = (ulonglong *)((longlong)param_3 + 2);
    break;
  case 0xb:
    uVar5 = (ulonglong)(int)(uint)*param_3;
    puVar3 = (ulonglong *)((longlong)param_3 + 4);
  }
  pbVar4 = (byte *)0x0;
  if (uVar5 != 0) {
LAB_26ce82474:
    if ((param_1 & 0x70) == 0x10) {
      param_2 = param_3;
    }
    pbVar4 = (byte *)(uVar5 + (longlong)param_2);
    if ((char)param_1 < '\0') {
      *param_4 = *(undefined8 *)pbVar4;
      return puVar3;
    }
  }
  *param_4 = pbVar4;
  return puVar3;
}


/* Address: 26ce82880; Name: FUN_26ce82880; Status: ok */

float FUN_26ce82880(float param_1,int *param_2)

{
  double dVar1;
  
  dVar1 = frexp((double)param_1,param_2);
  return (float)dVar1;
}


/* Address: 26ce828a0; Name: FUN_26ce828a0; Status: ok */

float FUN_26ce828a0(float param_1,float param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = ABS(param_2);
  fVar3 = ABS(param_1);
  if (((fVar3 == 0.0) || (((uint)param_1 & 0x7f800000) == 0)) || ((uint)fVar3 < 0x7f800000)) {
    if (((uint)fVar2 < 0x7f800000) || (((uint)param_2 & 0x7f800000) == 0)) {
      dVar1 = _hypot((double)param_1,(double)param_2);
      return (float)dVar1;
    }
  }
  else {
    if (fVar3 == INFINITY) {
      return DAT_26d090080;
    }
    if ((uint)fVar2 < 0x7f800000) {
      return DAT_26d090084;
    }
    if (((uint)param_2 & 0x7f800000) == 0) {
      return DAT_26d090084;
    }
  }
  if (fVar2 == INFINITY) {
    return DAT_26d090080;
  }
  return DAT_26d090084;
}


/* Address: 26ce82940; Name: FUN_26ce82940; Status: ok */

float FUN_26ce82940(float param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_26ce82a40((double)param_1);
  return (float)dVar1;
}


/* Address: 26ce82960; Name: FUN_26ce82960; Status: ok */

void FUN_26ce82960(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int _Mode;
  FILE *_File;
  
  _File = (FILE *)__acrt_iob_func(2);
  iVar1 = _fileno(_File);
  fflush(_File);
  _Mode = _setmode(iVar1,0x4000);
  (**(code **)PTR_PTR__assert_26d090620)(param_1,param_2,param_3);
  fflush(_File);
  iVar1 = _setmode(iVar1,_Mode);
  if (iVar1 == 0x4000) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26ce829f0; Name: FUN_26ce829f0; Status: ok */

void FUN_26ce829f0(void)

{
  ulonglong uVar1;
  code *pcVar2;
  BOOL BVar3;
  size_t sVar4;
  HANDLE hProcess;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  float10 fVar8;
  double extraout_XMM0_Qa;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar7 = auStack_28;
  sVar4 = strlen("*** stack smashing detected ***: terminated\n");
  _write(2,"*** stack smashing detected ***: terminated\n",(uint)sVar4);
  BVar3 = IsProcessorFeaturePresent(0x17);
  if (BVar3 != 0) {
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(2);
    puVar7 = auStack_20;
  }
  *(undefined8 *)(puVar7 + -8) = 0x26ce82a2f;
  hProcess = GetCurrentProcess();
  iVar6 = -0x3ffffbf7;
  *(undefined8 *)(puVar7 + -8) = 0x26ce82a3d;
  TerminateProcess(hProcess,0xc0000409);
  if (((((ulonglong)extraout_XMM0_Qa & 0x7fffffff00000000) == 0 && SUB84(extraout_XMM0_Qa,0) == 0 ||
        ((ulonglong)extraout_XMM0_Qa & 0x7ff0000000000000) == 0) ||
      (((uint)((ulonglong)extraout_XMM0_Qa >> 0x20) & 0x7ff00000) != 0x7ff00000)) &&
     (extraout_XMM0_Qa != 0.0)) {
    *(double *)(puVar7 + -0x18) = extraout_XMM0_Qa;
    *(double *)(puVar7 + -0x10) = (double)iVar6;
    fVar8 = (float10)fscale((float10)*(double *)(puVar7 + -0x18),
                            (float10)*(double *)(puVar7 + -0x10));
    *(double *)(puVar7 + -0x18) = (double)fVar8;
    uVar1 = *(ulonglong *)(puVar7 + -0x18);
    if (((((uVar1 & 0x7fffffff00000000) != 0 || (int)uVar1 != 0) &&
          (uVar1 & 0x7ff0000000000000) != 0) && (((uint)(uVar1 >> 0x20) & 0x7ff00000) == 0x7ff00000)
        ) || (*(double *)(puVar7 + -0x18) == 0.0)) {
      *(undefined8 *)(puVar7 + -0x40) = 0x26ce82aee;
      piVar5 = _errno();
      *piVar5 = 0x22;
    }
  }
  return;
}


/* Address: 26ce82a40; Name: FUN_26ce82a40; Status: ok */

void FUN_26ce82a40(undefined8 param_1,int param_2)

{
  double dVar1;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  undefined1 in_XMM0 [16];
  
  uVar2 = in_XMM0._4_4_ & 0x7ff00000;
  if ((((in_XMM0._4_4_ & 0x7fffffff) == 0 && in_XMM0._0_4_ == 0 || uVar2 == 0) ||
      (uVar2 != 0x7ff00000)) && (in_XMM0._0_8_ != 0.0)) {
    fVar4 = (float10)fscale((float10)in_XMM0._0_8_,(float10)param_2);
    dVar1 = (double)fVar4;
    if ((((((ulonglong)dVar1 & 0x7fffffff00000000) != 0 || SUB84(dVar1,0) != 0) &&
          ((ulonglong)dVar1 & 0x7ff0000000000000) != 0) &&
        (((uint)((ulonglong)dVar1 >> 0x20) & 0x7ff00000) == 0x7ff00000)) || (dVar1 == 0.0)) {
      piVar3 = _errno();
      *piVar3 = 0x22;
    }
  }
  return;
}


/* Address: 26ce82b00; Name: FUN_26ce82b00; Status: ok */

void FUN_26ce82b00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)FUN_26ce82c50();
  __stdio_common_vsprintf(*puVar1 | 2,param_1,param_2,param_3,0,param_4);
  return;
}


/* Address: 26ce82b50; Name: FUN_26ce82b50; Status: ok */

void FUN_26ce82b50(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26ce82c50();
  __stdio_common_vfprintf(*puVar1,param_1,param_2,0,param_3);
  return;
}


/* Address: 26ce82b90; Name: FUN_26ce82b90; Status: ok */

void FUN_26ce82b90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)FUN_26ce82c40();
  __stdio_common_vsscanf(*puVar1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  return;
}


/* Address: 26ce82bf0; Name: FUN_26ce82bf0; Status: ok */

void FUN_26ce82bf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)FUN_26ce82c50();
  __stdio_common_vfprintf(*puVar1,param_1,param_2,0,&local_res18);
  return;
}


/* Address: 26ce82c40; Name: FUN_26ce82c40; Status: ok */

undefined * FUN_26ce82c40(void)

{
  return &DAT_26d07f030;
}


/* Address: 26ce82c50; Name: FUN_26ce82c50; Status: ok */

undefined * FUN_26ce82c50(void)

{
  return &DAT_26d07f040;
}


/* Address: 26ce82c60; Name: qsort; Status: ok */

void __cdecl
qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  qsort(_Base,_NumOfElements,_SizeOfElements,_PtFuncCompare);
  return;
}


/* Address: 26ce82c68; Name: memset; Status: ok */

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}


/* Address: 26ce82c70; Name: strcmp; Status: ok */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = strcmp(_Str1,_Str2);
  return iVar1;
}


/* Address: 26ce82c78; Name: strlen; Status: ok */

size_t __cdecl strlen(char *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = strlen(_Str);
  return sVar1;
}


/* Address: 26ce82c80; Name: wcslen; Status: ok */

size_t __cdecl wcslen(wchar_t *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82c80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = wcslen(_Str);
  return sVar1;
}


/* Address: 26ce82c88; Name: __acrt_iob_func; Status: ok */

void __acrt_iob_func(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __acrt_iob_func();
  return;
}


/* Address: 26ce82c90; Name: __stdio_common_vfprintf; Status: ok */

void __stdio_common_vfprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __stdio_common_vfprintf();
  return;
}


/* Address: 26ce82c98; Name: __stdio_common_vsprintf; Status: ok */

void __stdio_common_vsprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __stdio_common_vsprintf();
  return;
}


/* Address: 26ce82ca0; Name: __stdio_common_vsscanf; Status: ok */

void __stdio_common_vsscanf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __stdio_common_vsscanf();
  return;
}


/* Address: 26ce82ca8; Name: _fileno; Status: ok */

int __cdecl _fileno(FILE *_File)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _fileno(_File);
  return iVar1;
}


/* Address: 26ce82cb0; Name: _setmode; Status: ok */

int __cdecl _setmode(int _FileHandle,int _Mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _setmode(_FileHandle,_Mode);
  return iVar1;
}


/* Address: 26ce82cb8; Name: _write; Status: ok */

int __cdecl _write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _write(_FileHandle,_Buf,_MaxCharCount);
  return iVar1;
}


/* Address: 26ce82cc0; Name: fclose; Status: ok */

int __cdecl fclose(FILE *_File)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = fclose(_File);
  return iVar1;
}


/* Address: 26ce82cc8; Name: fflush; Status: ok */

int __cdecl fflush(FILE *_File)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = fflush(_File);
  return iVar1;
}


/* Address: 26ce82cd0; Name: fread; Status: ok */

size_t __cdecl fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = fread(_DstBuf,_ElementSize,_Count,_File);
  return sVar1;
}


/* Address: 26ce82cd8; Name: fseek; Status: ok */

int __cdecl fseek(FILE *_File,long _Offset,int _Origin)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = fseek(_File,_Offset,_Origin);
  return iVar1;
}


/* Address: 26ce82ce0; Name: ftell; Status: ok */

long __cdecl ftell(FILE *_File)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = ftell(_File);
  return lVar1;
}


/* Address: 26ce82ce8; Name: _errno; Status: ok */

int * __cdecl _errno(void)

{
  int *piVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = _errno();
  return piVar1;
}


/* Address: 26ce82cf0; Name: _execute_onexit_table; Status: ok */

void _execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _execute_onexit_table();
  return;
}


/* Address: 26ce82cf8; Name: _initialize_onexit_table; Status: ok */

void _initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initialize_onexit_table();
  return;
}


/* Address: 26ce82d00; Name: _initterm; Status: ok */

void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82d00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}


/* Address: 26ce82d08; Name: _initterm_e; Status: ok */

void _initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm_e();
  return;
}


/* Address: 26ce82d10; Name: _register_onexit_function; Status: ok */

void _register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _register_onexit_function();
  return;
}


/* Address: 26ce82d18; Name: abort; Status: ok */

void __cdecl abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82d18. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  abort();
  return;
}


/* Address: 26ce82d20; Name: memchr; Status: ok */

void * __cdecl memchr(void *_Buf,int _Val,size_t _MaxCount)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memchr(_Buf,_Val,_MaxCount);
  return pvVar1;
}


/* Address: 26ce82d28; Name: memcmp; Status: ok */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}


/* Address: 26ce82d30; Name: memcpy; Status: ok */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}


/* Address: 26ce82d38; Name: memmove; Status: ok */

void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}


/* Address: 26ce82d40; Name: strchr; Status: ok */

char * __cdecl strchr(char *_Str,int _Val)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strchr(_Str,_Val);
  return pcVar1;
}


/* Address: 26ce82d48; Name: _hypot; Status: ok */

double __cdecl _hypot(double _X,double _Y)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = _hypot(_X,_Y);
  return dVar1;
}


/* Address: 26ce82d50; Name: acosf; Status: ok */

float __cdecl acosf(float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = acosf(_X);
  return fVar1;
}


/* Address: 26ce82d58; Name: atan2; Status: ok */

double __cdecl atan2(double _Y,double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = atan2(_Y,_X);
  return dVar1;
}


/* Address: 26ce82d60; Name: atan2f; Status: ok */

float __cdecl atan2f(float _Y,float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = atan2f(_Y,_X);
  return fVar1;
}


/* Address: 26ce82d68; Name: ceilf; Status: ok */

float __cdecl ceilf(float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = ceilf(_X);
  return fVar1;
}


/* Address: 26ce82d70; Name: cos; Status: ok */

double __cdecl cos(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = cos(_X);
  return dVar1;
}


/* Address: 26ce82d78; Name: cosf; Status: ok */

float __cdecl cosf(float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = cosf(_X);
  return fVar1;
}


/* Address: 26ce82d80; Name: fmodf; Status: ok */

float __cdecl fmodf(float _X,float _Y)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = fmodf(_X,_Y);
  return fVar1;
}


/* Address: 26ce82d88; Name: frexp; Status: ok */

double __cdecl frexp(double _X,int *_Y)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = frexp(_X,_Y);
  return dVar1;
}


/* Address: 26ce82d90; Name: log; Status: ok */

double __cdecl log(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = log(_X);
  return dVar1;
}


/* Address: 26ce82d98; Name: logf; Status: ok */

float __cdecl logf(float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = logf(_X);
  return fVar1;
}


/* Address: 26ce82da0; Name: lroundf; Status: ok */

void lroundf(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lroundf();
  return;
}


/* Address: 26ce82da8; Name: pow; Status: ok */

double __cdecl pow(double _X,double _Y)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = pow(_X,_Y);
  return dVar1;
}


/* Address: 26ce82db0; Name: powf; Status: ok */

float __cdecl powf(float _X,float _Y)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = powf(_X,_Y);
  return fVar1;
}


/* Address: 26ce82db8; Name: round; Status: ok */

void round(void)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  round();
  return;
}


/* Address: 26ce82dc0; Name: sin; Status: ok */

double __cdecl sin(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = sin(_X);
  return dVar1;
}

