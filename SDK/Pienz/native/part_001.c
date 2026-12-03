/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26ce82dc8; Name: sinf; Status: ok */

float __cdecl sinf(float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = sinf(_X);
  return fVar1;
}


/* Address: 26ce82dd0; Name: sqrt; Status: ok */

double __cdecl sqrt(double _X)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = sqrt(_X);
  return dVar1;
}


/* Address: 26ce82dd8; Name: sqrtf; Status: ok */

float __cdecl sqrtf(float _X)

{
  float fVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = sqrtf(_X);
  return fVar1;
}


/* Address: 26ce82de0; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26ce82de8; Name: malloc; Status: ok */

void * __cdecl malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = malloc(_Size);
  return pvVar1;
}


/* Address: 26ce82df0; Name: getenv; Status: ok */

char * __cdecl getenv(char *_VarName)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = getenv(_VarName);
  return pcVar1;
}


/* Address: 26ce82df8; Name: atof; Status: ok */

double __cdecl atof(char *_String)

{
  double dVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dVar1 = atof(_String);
  return dVar1;
}


/* Address: 26ce82e00; Name: strtoul; Status: ok */

ulong __cdecl strtoul(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = strtoul(_Str,_EndPtr,_Radix);
  return uVar1;
}


/* Address: 26ce82e10; Name: FUN_26ce82e10; Status: ok */

void FUN_26ce82e10(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = sinf(param_1);
  *param_2 = fVar1;
  fVar1 = cosf(param_1);
  *param_3 = fVar1;
  return;
}


/* Address: 26ce82e50; Name: FUN_26ce82e50; Status: ok */

void FUN_26ce82e50(double param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  dVar1 = sin(param_1);
  *param_2 = dVar1;
  dVar1 = cos(param_1);
  *param_3 = dVar1;
  return;
}


/* Address: 26ce82e90; Name: strcpy; Status: ok */

char * __cdecl strcpy(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcpy(_Dest,_Source);
  return pcVar1;
}


/* Address: 26ce82e98; Name: strncmp; Status: ok */

int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = strncmp(_Str1,_Str2,_MaxCount);
  return iVar1;
}


/* Address: 26ce82ea0; Name: strncpy; Status: ok */

char * __cdecl strncpy(char *_Dest,char *_Source,size_t _Count)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strncpy(_Dest,_Source,_Count);
  return pcVar1;
}


/* Address: 26ce82ea8; Name: fwrite; Status: ok */

size_t __cdecl fwrite(void *_Str,size_t _Size,size_t _Count,FILE *_File)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = fwrite(_Str,_Size,_Count,_File);
  return sVar1;
}


/* Address: 26ce82eb0; Name: IsProcessorFeaturePresent; Status: ok */

BOOL __stdcall IsProcessorFeaturePresent(DWORD ProcessorFeature)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsProcessorFeaturePresent(ProcessorFeature);
  return BVar1;
}


/* Address: 26ce82ec0; Name: FUN_26ce82ec0; Status: ok */

void FUN_26ce82ec0(void)

{
  return;
}


/* Address: 26ce82ed0; Name: FUN_26ce82ed0; Status: ok */

void FUN_26ce82ed0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_26ce82c50();
  __stdio_common_vsprintf(*puVar1 | 2,param_1,param_2,param_3,0,&local_res20);
  return;
}


/* Address: 26ce82f30; Name: calloc; Status: ok */

void * __cdecl calloc(size_t _Count,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = calloc(_Count,_Size);
  return pvVar1;
}


/* Address: 26ce82f38; Name: realloc; Status: ok */

void * __cdecl realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = realloc(_Memory,_NewSize);
  return pvVar1;
}


/* Address: 26ce82f40; Name: FUN_26ce82f40; Status: ok */

longlong * FUN_26ce82f40(undefined8 *param_1)

{
  undefined8 *puVar1;
  SIZE_T SVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  PVOID pvVar11;
  _SYSTEM_INFO local_98;
  _MEMORY_BASIC_INFORMATION local_68;
  
  GetSystemInfo(&local_98);
  puVar10 = param_1 + -0x8000000;
  if (param_1 + -0x8000000 < local_98.lpMinimumApplicationAddress) {
    puVar10 = local_98.lpMinimumApplicationAddress;
  }
  puVar9 = local_98.lpMinimumApplicationAddress;
  if ((undefined8 *)0x40000000 < param_1) {
    puVar9 = puVar10;
  }
  puVar10 = param_1 + 0x8000000;
  if (local_98.lpMaximumApplicationAddress < param_1 + 0x8000000) {
    puVar10 = local_98.lpMaximumApplicationAddress;
  }
  puVar10 = (undefined8 *)((longlong)puVar10 - 0xfff);
  for (puVar4 = DAT_26d169018; puVar1 = param_1, puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)*puVar4) {
    if (((puVar9 <= puVar4) && (puVar4 < puVar10)) &&
       (plVar3 = (longlong *)puVar4[1], plVar3 != (longlong *)0x0)) {
      puVar10 = (undefined8 *)*plVar3;
      iVar6 = *(int *)(puVar4 + 2) + 1;
      goto LAB_26ce8313a;
    }
  }
  do {
    if (puVar1 < puVar9) goto LAB_26ce83040;
    pvVar11 = (PVOID)(ulonglong)local_98.dwAllocationGranularity;
    puVar1 = (undefined8 *)
             ((longlong)puVar1 + (-((ulonglong)puVar1 % (ulonglong)pvVar11) - (longlong)pvVar11));
    while( true ) {
      if ((puVar1 < puVar9) || (SVar2 = VirtualQuery(puVar1,&local_68,0x30), SVar2 == 0))
      goto LAB_26ce83040;
      if (local_68.State == 0x10000) break;
      if (local_68.AllocationBase < pvVar11) goto LAB_26ce83040;
      puVar1 = (undefined8 *)((longlong)local_68.AllocationBase - (longlong)pvVar11);
    }
    if (puVar1 == (undefined8 *)0x0) goto LAB_26ce83040;
    puVar4 = VirtualAlloc(puVar1,0x1000,0x3000,0x40);
  } while (puVar4 == (undefined8 *)0x0);
LAB_26ce830dc:
  *(undefined4 *)(puVar4 + 2) = 0;
  puVar10 = puVar4 + 8;
  puVar9 = (undefined8 *)0x0;
  do {
    puVar1 = puVar10;
    *puVar1 = puVar9;
    puVar10 = puVar1 + 8;
    puVar9 = puVar1;
  } while (puVar1 + 8 != puVar4 + 0x200);
  plVar3 = puVar4 + 0x1f8;
  puVar10 = puVar4 + 0x1f0;
  puVar4[1] = plVar3;
  *puVar4 = DAT_26d169018;
  iVar6 = 1;
  DAT_26d169018 = puVar4;
LAB_26ce8313a:
  puVar4[1] = puVar10;
  *(int *)(puVar4 + 2) = iVar6;
  return plVar3;
LAB_26ce83040:
  do {
    if (puVar10 < param_1) {
      return (longlong *)0x0;
    }
    uVar7 = (ulonglong)local_98.dwAllocationGranularity;
    param_1 = (undefined8 *)((longlong)param_1 + (uVar7 - (ulonglong)param_1 % uVar7));
    if (puVar10 < param_1) {
      return (longlong *)0x0;
    }
    uVar8 = local_98.dwAllocationGranularity - 1;
    while( true ) {
      SVar2 = VirtualQuery(param_1,&local_68,0x30);
      if (SVar2 == 0) {
        return (longlong *)0x0;
      }
      if (local_68.State == 0x10000) break;
      uVar5 = (longlong)local_68.BaseAddress + local_68.RegionSize + uVar8;
      param_1 = (undefined8 *)(uVar5 - uVar5 % uVar7);
      if (puVar10 < param_1) {
        return (longlong *)0x0;
      }
    }
    if (param_1 == (undefined8 *)0x0) {
      return (longlong *)0x0;
    }
    puVar4 = VirtualAlloc(param_1,0x1000,0x3000,0x40);
  } while (puVar4 == (undefined8 *)0x0);
  goto LAB_26ce830dc;
}


/* Address: 26ce831a0; Name: FUN_26ce831a0; Status: ok */

bool FUN_26ce831a0(longlong *param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  byte bVar19;
  ulonglong *puVar20;
  byte bVar21;
  ulonglong *puVar22;
  bool bVar23;
  undefined2 local_b6;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined1 auStack_ae [4];
  undefined2 uStack_aa;
  ulonglong local_a8 [2];
  ulonglong local_98;
  ulonglong *local_90;
  ulonglong local_88;
  undefined1 *local_80;
  _MEMORY_BASIC_INFORMATION local_78;
  
  puVar20 = (ulonglong *)0x0;
  bVar21 = 0;
  local_80 = (undefined1 *)0x0;
  local_b6 = 0x25ff;
  uStack_b4 = 0;
  uStack_b0 = 0;
  _auStack_ae = 0;
  local_98 = 0x25ff0e70;
  local_90 = (ulonglong *)0x0;
  param_1[4] = 0;
  local_88 = 0x8eb0000000215ff;
  uVar17 = 0;
  do {
    puVar11 = (ulonglong *)*param_1;
    lVar5 = param_1[2];
    local_78.BaseAddress._0_1_ = 0;
    puVar16 = (ulonglong *)((ulonglong)bVar21 + (longlong)puVar11);
    local_78.AllocationBase._3_1_ = 0;
    local_78.AllocationBase._4_1_ = 0;
    uVar9 = FUN_26d078440(puVar16,&local_78);
    uVar4 = local_78._33_4_;
    bVar19 = local_78.AllocationBase._3_1_;
    bVar8 = (byte)local_78.BaseAddress;
    if ((local_78._33_4_ & 0x1000) != 0) goto LAB_26ce835e1;
    uVar12 = (ulonglong)(byte)local_78.BaseAddress;
    if (bVar21 < 5) {
      if ((local_78.AllocationBase._5_1_ & 199) == 5) {
        uVar13 = (ulonglong)uVar9;
        if (uVar9 < 8) {
          if (uVar9 < 4) {
            if (uVar9 < 2) {
              if (uVar9 != 0) {
                local_a8[0] = CONCAT71(local_a8[0]._1_7_,(char)*puVar16);
              }
            }
            else {
              local_a8[0] = CONCAT62(local_a8[0]._2_6_,(short)*puVar16);
              *(undefined2 *)((longlong)&uStack_aa + uVar13) =
                   *(undefined2 *)((longlong)puVar16 + (uVar13 - 2));
            }
          }
          else {
            local_a8[0] = CONCAT44(local_a8[0]._4_4_,(int)*puVar16);
            *(undefined4 *)(auStack_ae + uVar13 + 2) =
                 *(undefined4 *)((longlong)puVar16 + (uVar13 - 4));
          }
        }
        else {
          local_a8[0] = *puVar16;
          *(undefined8 *)(auStack_ae + (uVar13 - 2)) =
               *(undefined8 *)((longlong)puVar16 + (uVar13 - 8));
        }
        bVar23 = false;
        *(int *)(auStack_ae + (uVar12 - ((uint)uVar4 >> 2 & 0xf)) + 2) =
             (local_78._29_4_ + (int)puVar16) - ((int)lVar5 + (int)(uVar17 & 0xff));
        puVar22 = local_a8;
        if (bVar19 == 0xff) {
          bVar23 = local_78.AllocationBase._7_1_ == '\x04';
        }
      }
      else if (local_78.AllocationBase._3_1_ == 0xe8) {
        bVar23 = false;
        local_80 = (undefined1 *)((longlong)(int)local_78._21_4_ + uVar12 + (longlong)puVar16);
        uVar9 = 0x10;
        puVar22 = &local_88;
      }
      else {
        puVar22 = puVar16;
        if ((local_78.AllocationBase._3_1_ & 0xfd) == 0xe9) {
          lVar14 = (longlong)(int)local_78._21_4_;
          if (local_78.AllocationBase._3_1_ == 0xeb) {
            lVar14 = (longlong)(char)local_78._21_1_;
          }
          puVar15 = (ulonglong *)((longlong)puVar16 + lVar14 + uVar12);
          if ((puVar15 < puVar11) || ((ulonglong *)((longlong)puVar11 + 5) <= puVar15)) {
            bVar23 = puVar20 <= puVar16;
            uStack_b0 = SUB82(puVar15,0);
            _auStack_ae = (undefined6)((ulonglong)puVar15 >> 0x10);
            uVar9 = 0xe;
            puVar22 = (ulonglong *)&local_b6;
          }
          else {
LAB_26ce8352b:
            if (puVar20 < puVar15) {
              puVar20 = puVar15;
            }
            bVar23 = false;
          }
        }
        else if ((local_78.AllocationBase._3_1_ & 0xf0) == 0x70) {
          puVar15 = (ulonglong *)((longlong)(char)local_78._21_1_ + uVar12 + (longlong)puVar16);
          if ((puVar11 <= puVar15) && (puVar15 < (ulonglong *)((longlong)puVar11 + 5)))
          goto LAB_26ce8352b;
LAB_26ce835a0:
          local_90 = puVar15;
          bVar23 = false;
          uVar9 = 0x10;
          local_98 = CONCAT71(local_98._1_7_,bVar19) & 0xffffffffffffff0f ^ 0x71;
          puVar22 = &local_98;
        }
        else if ((local_78.AllocationBase._3_1_ & 0xfc) == 0xe0) {
          puVar15 = (ulonglong *)((longlong)(char)local_78._21_1_ + uVar12 + (longlong)puVar16);
          if ((puVar15 < puVar11) || ((ulonglong *)((longlong)puVar11 + 5) <= puVar15))
          goto LAB_26ce835e1;
          if (puVar20 < puVar15) {
            puVar20 = puVar15;
          }
          bVar23 = false;
        }
        else {
          if ((local_78.AllocationBase._4_1_ & 0xf0) == 0x80) {
            puVar15 = (ulonglong *)((longlong)(int)local_78._21_4_ + uVar12 + (longlong)puVar16);
            if ((puVar11 <= puVar15) && (puVar15 < (ulonglong *)((longlong)puVar11 + 5)))
            goto LAB_26ce8352b;
            if (local_78.AllocationBase._3_1_ == 0xf) {
              bVar19 = local_78.AllocationBase._4_1_;
            }
            goto LAB_26ce835a0;
          }
          bVar23 = false;
          if ((local_78.AllocationBase._3_1_ & 0xfe) == 0xc2) {
            bVar23 = puVar20 <= puVar16;
          }
        }
      }
    }
    else {
      uStack_b0 = SUB82(puVar16,0);
      _auStack_ae = (undefined6)((ulonglong)puVar16 >> 0x10);
      uVar9 = 0xe;
      bVar23 = true;
      puVar22 = (ulonglong *)&local_b6;
    }
    if ((((puVar16 < puVar20) && (bVar8 != uVar9)) || (0x32 < ((uint)uVar17 & 0xff) + uVar9)) ||
       (uVar3 = *(uint *)((longlong)param_1 + 0x24), 7 < uVar3)) goto LAB_26ce835e1;
    puVar11 = (ulonglong *)((uVar17 & 0xff) + lVar5);
    *(byte *)((longlong)param_1 + (ulonglong)uVar3 + 0x28) = bVar21;
    *(char *)((longlong)param_1 + (ulonglong)uVar3 + 0x30) = (char)uVar17;
    *(uint *)((longlong)param_1 + 0x24) = uVar3 + 1;
    uVar12 = (ulonglong)uVar9;
    if (uVar9 < 0x10) {
      if (uVar9 < 8) {
        if (uVar9 < 4) {
          if (uVar9 < 2) {
            if (uVar9 != 0) {
              *(char *)puVar11 = (char)*puVar22;
            }
          }
          else {
            uVar2 = *(undefined2 *)((longlong)puVar22 + (uVar12 - 2));
            *(short *)puVar11 = (short)*puVar22;
            *(undefined2 *)((longlong)puVar11 + (uVar12 - 2)) = uVar2;
          }
        }
        else {
          uVar4 = *(undefined4 *)((longlong)puVar22 + (uVar12 - 4));
          *(int *)puVar11 = (int)*puVar22;
          *(undefined4 *)((longlong)puVar11 + (uVar12 - 4)) = uVar4;
        }
      }
      else {
        uVar6 = *(undefined8 *)((longlong)puVar22 + (uVar12 - 8));
        *puVar11 = *puVar22;
        *(undefined8 *)((longlong)puVar11 + (uVar12 - 8)) = uVar6;
      }
    }
    else {
      uVar13 = puVar22[1];
      puVar18 = (undefined8 *)((longlong)puVar22 + (uVar12 - 0x10));
      uVar6 = *puVar18;
      uVar7 = puVar18[1];
      *puVar11 = *puVar22;
      puVar11[1] = uVar13;
      puVar18 = (undefined8 *)((longlong)puVar11 + (uVar12 - 0x10));
      *puVar18 = uVar6;
      puVar18[1] = uVar7;
    }
    uVar9 = (uint)uVar17 + uVar9;
    uVar17 = (ulonglong)uVar9;
    bVar21 = bVar21 + bVar8;
  } while (bVar23 == false);
  if (bVar21 < 5) {
    pcVar10 = (char *)((ulonglong)bVar21 + *param_1);
    cVar1 = *pcVar10;
    if ((cVar1 == -0x70 || cVar1 == '\0') || (cVar1 == -0x34)) {
      if (bVar21 - 4 < 2) goto LAB_26ce833d0;
      if (pcVar10[1] == cVar1) {
        if ((bVar21 - 3 < 3) ||
           ((pcVar10[2] == cVar1 &&
            ((bVar21 - 2 < 4 ||
             ((cVar1 == pcVar10[3] &&
              ((((uint)bVar21 - (uint)bVar21) - (uint)(bVar21 == 0) < 5 || (cVar1 == pcVar10[4])))))
             ))))) goto LAB_26ce833d0;
      }
      else if ((bVar21 < 2) && (1 < -(uint)(bVar21 ^ 1))) goto LAB_26ce835e1;
LAB_26ce836e5:
      VirtualQuery((LPCVOID)(*param_1 + -5),&local_78,0x30);
      if ((CONCAT31(local_78.State._1_3_,(undefined1)local_78.State) == 0x1000) &&
         ((local_78._33_4_ & 0xf0000000) != 0)) {
        lVar5 = *param_1;
        cVar1 = *(char *)(lVar5 + -5);
        if ((((cVar1 == '\0' || cVar1 == -0x70) || (cVar1 == -0x34)) &&
            (((cVar1 == *(char *)(lVar5 + -4) && (cVar1 == *(char *)(lVar5 + -3))) &&
             (*(char *)(lVar5 + -2) == cVar1)))) && (cVar1 == *(char *)(lVar5 + -1))) {
          *(undefined4 *)(param_1 + 4) = 1;
          goto LAB_26ce833d0;
        }
      }
    }
    else if (1 < bVar21) goto LAB_26ce836e5;
LAB_26ce835e1:
    bVar23 = false;
  }
  else {
LAB_26ce833d0:
    lVar5 = param_1[1];
    puVar18 = (undefined8 *)((ulonglong)(byte)uVar9 + param_1[2]);
    param_1[3] = (longlong)puVar18;
    uStack_b0 = (undefined2)lVar5;
    *puVar18 = CONCAT26(uStack_b0,CONCAT42(uStack_b4,local_b6));
    *(longlong *)((longlong)puVar18 + 6) = lVar5;
  }
  return bVar23;
}


/* Address: 26ce83790; Name: FUN_26ce83790; Status: ok */

undefined8 FUN_26ce83790(HMODULE param_1,int param_2)

{
  char cVar1;
  DWORD DVar2;
  HANDLE hObject;
  undefined8 local_b8;
  char *local_b0;
  CHAR *local_a8;
  longlong local_a0;
  CHAR *local_98;
  int local_90;
  CHAR local_88 [128];
  
  if (param_2 == 1) {
    cVar1 = FUN_26cef0ac0();
    if (cVar1 == '\0') {
      return 0;
    }
    DisableThreadLibraryCalls(param_1);
    DAT_26d161dd8 = param_1;
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Run,(LPVOID)0x0,0,(LPDWORD)0x0);
    if (hObject == (HANDLE)0x0) {
      local_88[0] = '\0';
      local_88[1] = '\0';
      local_88[2] = '\0';
      local_88[3] = '\0';
      local_88[4] = '\0';
      local_88[5] = '\0';
      local_88[6] = '\0';
      local_88[7] = '\0';
      local_88[8] = '\0';
      local_88[9] = '\0';
      local_88[10] = '\0';
      local_88[0xb] = '\0';
      local_88[0xc] = '\0';
      local_88[0xd] = '\0';
      local_88[0xe] = '\0';
      local_88[0xf] = '\0';
      local_88[0x10] = '\0';
      local_88[0x11] = '\0';
      local_88[0x12] = '\0';
      local_88[0x13] = '\0';
      local_88[0x14] = '\0';
      local_88[0x15] = '\0';
      local_88[0x16] = '\0';
      local_88[0x17] = '\0';
      local_88[0x18] = '\0';
      local_88[0x19] = '\0';
      local_88[0x1a] = '\0';
      local_88[0x1b] = '\0';
      local_88[0x1c] = '\0';
      local_88[0x1d] = '\0';
      local_88[0x1e] = '\0';
      local_88[0x1f] = '\0';
      local_88[0x20] = '\0';
      local_88[0x21] = '\0';
      local_88[0x22] = '\0';
      local_88[0x23] = '\0';
      local_88[0x24] = '\0';
      local_88[0x25] = '\0';
      local_88[0x26] = '\0';
      local_88[0x27] = '\0';
      local_88[0x28] = '\0';
      local_88[0x29] = '\0';
      local_88[0x2a] = '\0';
      local_88[0x2b] = '\0';
      local_88[0x2c] = '\0';
      local_88[0x2d] = '\0';
      local_88[0x2e] = '\0';
      local_88[0x2f] = '\0';
      local_88[0x30] = '\0';
      local_88[0x31] = '\0';
      local_88[0x32] = '\0';
      local_88[0x33] = '\0';
      local_88[0x34] = '\0';
      local_88[0x35] = '\0';
      local_88[0x36] = '\0';
      local_88[0x37] = '\0';
      local_88[0x38] = '\0';
      local_88[0x39] = '\0';
      local_88[0x3a] = '\0';
      local_88[0x3b] = '\0';
      local_88[0x3c] = '\0';
      local_88[0x3d] = '\0';
      local_88[0x3e] = '\0';
      local_88[0x3f] = '\0';
      local_88[0x40] = '\0';
      local_88[0x41] = '\0';
      local_88[0x42] = '\0';
      local_88[0x43] = '\0';
      local_88[0x44] = '\0';
      local_88[0x45] = '\0';
      local_88[0x46] = '\0';
      local_88[0x47] = '\0';
      local_88[0x48] = '\0';
      local_88[0x49] = '\0';
      local_88[0x4a] = '\0';
      local_88[0x4b] = '\0';
      local_88[0x4c] = '\0';
      local_88[0x4d] = '\0';
      local_88[0x4e] = '\0';
      local_88[0x4f] = '\0';
      local_88[0x50] = '\0';
      local_88[0x51] = '\0';
      local_88[0x52] = '\0';
      local_88[0x53] = '\0';
      local_88[0x54] = '\0';
      local_88[0x55] = '\0';
      local_88[0x56] = '\0';
      local_88[0x57] = '\0';
      local_88[0x58] = '\0';
      local_88[0x59] = '\0';
      local_88[0x5a] = '\0';
      local_88[0x5b] = '\0';
      local_88[0x5c] = '\0';
      local_88[0x5d] = '\0';
      local_88[0x5e] = '\0';
      local_88[0x5f] = '\0';
      local_88[0x60] = '\0';
      local_88[0x61] = '\0';
      local_88[0x62] = '\0';
      local_88[99] = '\0';
      local_88[100] = '\0';
      local_88[0x65] = '\0';
      local_88[0x66] = '\0';
      local_88[0x67] = '\0';
      local_88[0x68] = '\0';
      local_88[0x69] = '\0';
      local_88[0x6a] = '\0';
      local_88[0x6b] = '\0';
      local_88[0x6c] = '\0';
      local_88[0x6d] = '\0';
      local_88[0x6e] = '\0';
      local_88[0x6f] = '\0';
      local_88[0x70] = '\0';
      local_88[0x71] = '\0';
      local_88[0x72] = '\0';
      local_88[0x73] = '\0';
      local_88[0x74] = '\0';
      local_88[0x75] = '\0';
      local_88[0x76] = '\0';
      local_88[0x77] = '\0';
      local_88[0x78] = '\0';
      local_88[0x79] = '\0';
      local_88[0x7a] = '\0';
      local_88[0x7b] = '\0';
      local_88[0x7c] = '\0';
      local_88[0x7d] = '\0';
      local_88[0x7e] = '\0';
      local_88[0x7f] = '\0';
      DVar2 = GetLastError();
      local_a8 = local_88;
      local_a0 = 0x7f;
      local_b8 = 0x2b;
      local_b0 = "[PienZ] DllMain FAILED: CreateThread error=";
      FUN_26d01da40(&local_98,&local_a8,&local_b8);
      if (local_90 == 0) {
        local_a8 = local_88 + 0x2b;
        local_a0 = 0x54;
        FUN_26d01dd40(&local_98,&local_a8,DVar2);
        if (local_90 == 0) {
          local_a8 = local_98;
          local_b8 = 1;
          local_a0 = 0x54;
          if (local_88 + 0x2b != local_98) {
            local_a0 = 0x54 - ((longlong)local_98 - (longlong)(local_88 + 0x2b));
          }
          local_b0 = "\n";
          FUN_26d01da40(&local_98,&local_a8,&local_b8);
        }
      }
      OutputDebugStringA(local_88);
    }
    else {
      CloseHandle(hObject);
    }
  }
  else if ((param_2 == 0) && (DAT_26d15c8b0 != (HANDLE)0x0)) {
    CloseHandle(DAT_26d15c8b0);
    DAT_26d15c8b0 = (HANDLE)0x0;
  }
  return 1;
}


/* Address: 26ce83980; Name: FUN_26ce83980; Status: ok */

undefined4 FUN_26ce83980(uint param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE hThread;
  uint uVar3;
  uint uVar4;
  DWORD *pDVar5;
  undefined4 uVar6;
  longlong lVar7;
  DWORD *local_48;
  uint local_3c;
  
  if (DAT_26d16900c != 0) {
    uVar4 = 0;
    lVar7 = DAT_26d169000;
    do {
      if (param_1 != (*(byte *)(lVar7 + 0x20) >> 1 & 1)) {
        local_3c = 0;
        iVar2 = FUN_26ce83e80(&local_48,0xffffffff,param_1);
        uVar1 = local_3c;
        if (iVar2 != 0) {
          return 9;
        }
        uVar6 = 0;
        if (DAT_26d16900c <= uVar4) goto LAB_26ce83a53;
        lVar7 = (ulonglong)uVar4 * 0x38;
        uVar3 = DAT_26d16900c;
        goto LAB_26ce83a20;
      }
      uVar4 = uVar4 + 1;
      lVar7 = lVar7 + 0x38;
    } while (DAT_26d16900c != uVar4);
  }
  return 0;
  while( true ) {
    uVar4 = uVar4 + 1;
    lVar7 = lVar7 + 0x38;
    if (uVar3 <= uVar4) break;
LAB_26ce83a20:
    if (((*(byte *)(DAT_26d169000 + 0x20 + lVar7) >> 1 & 1) != param_1) &&
       (iVar2 = FUN_26ce83d00(uVar4,param_1), uVar3 = DAT_26d16900c, iVar2 != 0)) {
      uVar6 = 10;
      break;
    }
  }
LAB_26ce83a53:
  if (local_48 == (DWORD *)0x0) {
    return uVar6;
  }
  if (uVar1 != 0) {
    pDVar5 = local_48;
    do {
      while ((*pDVar5 != 0 && (hThread = OpenThread(0x5a,0,*pDVar5), hThread != (HANDLE)0x0))) {
        pDVar5 = pDVar5 + 1;
        ResumeThread(hThread);
        CloseHandle(hThread);
        if (pDVar5 == local_48 + uVar1) goto LAB_26ce83ac1;
      }
      pDVar5 = pDVar5 + 1;
    } while (pDVar5 != local_48 + uVar1);
  }
LAB_26ce83ac1:
  HeapFree(DAT_26d168ff8,0,local_48);
  return uVar6;
}


/* Address: 26ce83b20; Name: FUN_26ce83b20; Status: ok */

int FUN_26ce83b20(longlong param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  HANDLE hThread;
  int iVar4;
  ulonglong uVar5;
  DWORD *pDVar6;
  int iVar7;
  DWORD *local_48;
  uint local_3c;
  
  uVar5 = 0;
  while( true ) {
    LOCK();
    iVar4 = DAT_26d169010;
    if (DAT_26d169010 == 0) {
      DAT_26d169010 = 1;
      iVar4 = 0;
    }
    UNLOCK();
    if (iVar4 == 0) break;
    if (uVar5 < 0x20) {
      Sleep(0);
    }
    else {
      Sleep(1);
    }
    uVar5 = uVar5 + 1;
  }
  if (DAT_26d168ff8 == (HANDLE)0x0) {
    iVar4 = 2;
  }
  else if (param_1 == 0) {
    iVar4 = FUN_26ce83980(param_2);
  }
  else {
    if (DAT_26d16900c != 0) {
      lVar3 = 0;
      iVar7 = 0;
      do {
        if (*(longlong *)(DAT_26d169000 + lVar3) == param_1) {
          if ((*(byte *)(DAT_26d169000 + 0x20 + lVar3) >> 1 & 1) == param_2) {
            iVar4 = 6 - param_2;
          }
          else {
            local_3c = 0;
            iVar4 = 9;
            iVar2 = FUN_26ce83e80(&local_48,iVar7,1);
            uVar1 = local_3c;
            if (iVar2 == 0) {
              uVar5 = (ulonglong)local_3c;
              iVar4 = FUN_26ce83d00(iVar7,param_2);
              if (local_48 != (DWORD *)0x0) {
                if (uVar1 != 0) {
                  pDVar6 = local_48;
                  do {
                    if ((*pDVar6 != 0) &&
                       (hThread = OpenThread(0x5a,0,*pDVar6), hThread != (HANDLE)0x0)) {
                      ResumeThread(hThread);
                      CloseHandle(hThread);
                    }
                    pDVar6 = pDVar6 + 1;
                  } while (local_48 + uVar5 != pDVar6);
                }
                HeapFree(DAT_26d168ff8,0,local_48);
              }
            }
          }
          goto LAB_26ce83bcc;
        }
        iVar7 = iVar7 + 1;
        lVar3 = lVar3 + 0x38;
      } while (iVar7 != DAT_26d16900c);
    }
    iVar4 = 4;
  }
LAB_26ce83bcc:
  LOCK();
  DAT_26d169010 = 0;
  UNLOCK();
  return iVar4;
}


/* Address: 26ce83d00; Name: FUN_26ce83d00; Status: ok */

undefined8 FUN_26ce83d00(uint param_1,uint param_2)

{
  byte bVar1;
  undefined4 *lpAddress;
  BOOL BVar2;
  undefined8 uVar3;
  HANDLE hProcess;
  undefined8 *puVar4;
  SIZE_T dwSize;
  DWORD local_2c;
  
  dwSize = 5;
  puVar4 = (undefined8 *)((ulonglong)param_1 * 0x38 + DAT_26d169000);
  lpAddress = (undefined4 *)*puVar4;
  if ((*(byte *)(puVar4 + 4) & 1) != 0) {
    dwSize = 7;
    lpAddress = (undefined4 *)((longlong)*puVar4 + -5);
  }
  BVar2 = VirtualProtect(lpAddress,dwSize,0x40,&local_2c);
  uVar3 = 10;
  if (BVar2 != 0) {
    bVar1 = *(byte *)(puVar4 + 4);
    if (param_2 == 0) {
      *lpAddress = *(undefined4 *)(puVar4 + 3);
      if ((bVar1 & 1) == 0) {
        *(undefined1 *)(lpAddress + 1) = *(undefined1 *)((longlong)puVar4 + 0x1c);
      }
      else {
        *(undefined4 *)((longlong)lpAddress + 3) = *(undefined4 *)((longlong)puVar4 + 0x1b);
      }
    }
    else {
      *(undefined1 *)lpAddress = 0xe9;
      *(int *)((longlong)lpAddress + 1) = (int)puVar4[1] - ((int)lpAddress + 5);
      if ((bVar1 & 1) != 0) {
        *(undefined2 *)*puVar4 = 0xf9eb;
      }
    }
    VirtualProtect(lpAddress,dwSize,local_2c,&local_2c);
    hProcess = GetCurrentProcess();
    FlushInstructionCache(hProcess,lpAddress,dwSize);
    *(byte *)(puVar4 + 4) =
         (byte)((param_2 & 1) << 2) | *(byte *)(puVar4 + 4) & 0xf9 | (char)(param_2 & 1) * '\x02';
    uVar3 = 0;
  }
  return uVar3;
}


/* Address: 26ce83e00; Name: FUN_26ce83e00; Status: ok */

void FUN_26ce83e00(longlong *param_1)

{
  longlong *plVar1;
  longlong *lpAddress;
  longlong *plVar2;
  
  if (DAT_26d169018 != (longlong *)0x0) {
    plVar1 = DAT_26d169018;
    plVar2 = (longlong *)0x0;
    do {
      lpAddress = plVar1;
      if (lpAddress == (longlong *)((ulonglong)param_1 & 0xfffffffffffff000)) {
        *param_1 = lpAddress[1];
        plVar1 = lpAddress + 2;
        *(int *)plVar1 = (int)*plVar1 + -1;
        lpAddress[1] = (longlong)param_1;
        if ((int)*plVar1 != 0) {
          return;
        }
        plVar1 = (longlong *)*lpAddress;
        if (plVar2 != (longlong *)0x0) {
          *plVar2 = *lpAddress;
          plVar1 = DAT_26d169018;
        }
        DAT_26d169018 = plVar1;
                    /* WARNING: Could not recover jumptable at 0x00026ce83e57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        VirtualFree(lpAddress,0,0x8000);
        return;
      }
      plVar1 = (longlong *)*lpAddress;
      plVar2 = lpAddress;
    } while ((longlong *)*lpAddress != (longlong *)0x0);
  }
  return;
}


/* Address: 26ce83e80; Name: FUN_26ce83e80; Status: ok */

undefined4 FUN_26ce83e80(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  HANDLE hHeap;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  DWORD DVar5;
  HANDLE pvVar6;
  longlong lVar7;
  LPVOID lpMem;
  longlong lVar8;
  uint local_68 [2];
  DWORD local_60;
  DWORD local_5c;
  
  *param_1 = 0;
  param_1[1] = 0;
  pvVar6 = (HANDLE)CreateToolhelp32Snapshot(4,0);
  if (pvVar6 != (HANDLE)0xffffffffffffffff) {
    local_68[0] = 0x1c;
    iVar3 = Thread32First(pvVar6,local_68);
    if (iVar3 != 0) {
      do {
        DVar5 = local_5c;
        if (((0xf < local_68[0]) &&
            (DVar4 = GetCurrentProcessId(), DVar2 = local_60, DVar5 == DVar4)) &&
           (DVar5 = GetCurrentThreadId(), hHeap = DAT_26d168ff8, DVar2 != DVar5)) {
          lpMem = (LPVOID)*param_1;
          if (lpMem == (LPVOID)0x0) {
            *(undefined4 *)(param_1 + 1) = 0x80;
            lpMem = HeapAlloc(DAT_26d168ff8,0,0x200);
            *param_1 = (longlong)lpMem;
            if (lpMem == (LPVOID)0x0) goto LAB_26ce83f77;
LAB_26ce8409b:
            uVar1 = *(uint *)((longlong)param_1 + 0xc);
          }
          else {
            uVar1 = *(uint *)((longlong)param_1 + 0xc);
            if (*(uint *)(param_1 + 1) <= uVar1) {
              uVar1 = *(uint *)(param_1 + 1) * 2;
              *(uint *)(param_1 + 1) = uVar1;
              lpMem = HeapReAlloc(hHeap,0,lpMem,(ulonglong)uVar1 * 4);
              if (lpMem != (LPVOID)0x0) {
                *param_1 = (longlong)lpMem;
                goto LAB_26ce8409b;
              }
              goto LAB_26ce83f6b;
            }
          }
          *(uint *)((longlong)param_1 + 0xc) = uVar1 + 1;
          *(DWORD *)((longlong)lpMem + (ulonglong)uVar1 * 4) = local_60;
        }
        local_68[0] = 0x1c;
        iVar3 = Thread32Next(pvVar6);
      } while (iVar3 != 0);
      DVar5 = GetLastError();
      if (DVar5 == 0x12) {
        CloseHandle(pvVar6);
        lVar7 = *param_1;
        if (lVar7 == 0) {
          return 0;
        }
        if (*(int *)((longlong)param_1 + 0xc) != 0) {
          lVar8 = 0;
          while( true ) {
            pvVar6 = OpenThread(0x5a,0,*(DWORD *)(lVar7 + lVar8 * 4));
            if (pvVar6 == (HANDLE)0x0) {
              *(undefined4 *)(*param_1 + lVar8 * 4) = 0;
            }
            else {
              DVar5 = SuspendThread(pvVar6);
              if (DVar5 == 0xffffffff) {
                CloseHandle(pvVar6);
                *(undefined4 *)(*param_1 + lVar8 * 4) = 0;
              }
              else {
                FUN_26ce84980(pvVar6,param_2,param_3);
                CloseHandle(pvVar6);
              }
            }
            lVar8 = lVar8 + 1;
            if (*(uint *)((longlong)param_1 + 0xc) <= (uint)lVar8) break;
            lVar7 = *param_1;
          }
          return 0;
        }
        return 0;
      }
LAB_26ce83f6b:
      if ((LPVOID)*param_1 != (LPVOID)0x0) {
        HeapFree(DAT_26d168ff8,0,(LPVOID)*param_1);
        *param_1 = 0;
        CloseHandle(pvVar6);
        return 9;
      }
    }
LAB_26ce83f77:
    CloseHandle(pvVar6);
  }
  return 9;
}


/* Address: 26ce840e0; Name: JNI_OnLoad; Status: ok */

undefined8 JNI_OnLoad(void)

{
                    /* 0x40e0  1  JNI_OnLoad */
  FUN_26cf71ef0();
  return 0x10008;
}


/* Address: 26ce84100; Name: FUN_26ce84100; Status: ok */

undefined4 FUN_26ce84100(undefined4 *param_1,LPCVOID param_2,longlong *param_3)

{
  PVOID pvVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  _MEMORY_BASIC_INFORMATION local_78;
  undefined8 uStack_48;
  
  uVar7 = 0;
  while( true ) {
    LOCK();
    iVar3 = DAT_26d169010;
    if (DAT_26d169010 == 0) {
      DAT_26d169010 = 1;
      iVar3 = 0;
    }
    UNLOCK();
    if (iVar3 == 0) break;
    if (uVar7 < 0x20) {
      Sleep(0);
    }
    else {
      Sleep(1);
    }
    uVar7 = uVar7 + 1;
  }
  uVar4 = 2;
  if (DAT_26d168ff8 == (HANDLE)0x0) goto LAB_26ce84195;
  VirtualQuery(param_1,&local_78,0x30);
  if ((((local_78.State != 0x1000) || ((local_78.Protect & 0xf0) == 0)) ||
      (VirtualQuery(param_2,&local_78,0x30), local_78.State != 0x1000)) ||
     ((local_78.Protect & 0xf0) == 0)) {
    uVar4 = 7;
    goto LAB_26ce84195;
  }
  if (DAT_26d16900c != 0) {
    uVar8 = 0;
    puVar6 = DAT_26d169000;
    do {
      if ((undefined4 *)*puVar6 == param_1) {
        uVar4 = 3;
        goto LAB_26ce84195;
      }
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 7;
    } while (uVar8 != DAT_26d16900c);
  }
  lVar5 = FUN_26ce82f40(param_1);
  uVar4 = 9;
  if (lVar5 == 0) goto LAB_26ce84195;
  local_78.BaseAddress = param_1;
  local_78.AllocationBase = param_2;
  local_78._16_8_ = lVar5;
  iVar3 = FUN_26ce831a0(&local_78);
  uVar2 = local_78._16_8_;
  pvVar1 = local_78.BaseAddress;
  if (iVar3 == 0) {
    uVar4 = 8;
LAB_26ce84309:
    FUN_26ce83e00(lVar5);
  }
  else {
    if (DAT_26d169000 == (undefined8 *)0x0) {
      DAT_26d169008 = 0x20;
      DAT_26d169000 = HeapAlloc(DAT_26d168ff8,0,0x700);
      if (DAT_26d169000 == (undefined8 *)0x0) {
LAB_26ce843a7:
        uVar4 = 9;
        goto LAB_26ce84309;
      }
      puVar6 = DAT_26d169000 + (ulonglong)DAT_26d16900c * 7;
    }
    else {
      if (DAT_26d169008 <= DAT_26d16900c) {
        puVar6 = HeapReAlloc(DAT_26d168ff8,0,DAT_26d169000,(ulonglong)(DAT_26d169008 * 2) * 0x38);
        if (puVar6 == (undefined8 *)0x0) goto LAB_26ce843a7;
        DAT_26d169008 = DAT_26d169008 << 1;
        DAT_26d169000 = puVar6;
      }
      puVar6 = DAT_26d169000 + (ulonglong)DAT_26d16900c * 7;
    }
    DAT_26d16900c = DAT_26d16900c + 1;
    puVar6[2] = uVar2;
    *puVar6 = pvVar1;
    puVar6[1] = local_78.RegionSize;
    puVar6[4] = CONCAT44(local_78.Protect,local_78.State) & 0xf00000001 |
                puVar6[4] & 0xfffffff0fffffff8;
    puVar6[5] = local_78._40_8_;
    puVar6[6] = uStack_48;
    if (local_78.State == 0) {
      *(undefined4 *)(puVar6 + 3) = *param_1;
      *(undefined1 *)((longlong)puVar6 + 0x1c) = *(undefined1 *)(param_1 + 1);
    }
    else {
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)((longlong)param_1 + -5);
      *(undefined4 *)((longlong)puVar6 + 0x1b) = *(undefined4 *)((longlong)param_1 + -2);
    }
    if (param_3 != (longlong *)0x0) {
      *param_3 = uVar2;
    }
    uVar4 = 0;
  }
LAB_26ce84195:
  LOCK();
  DAT_26d169010 = 0;
  UNLOCK();
  return uVar4;
}


/* Address: 26ce843c0; Name: FUN_26ce843c0; Status: ok */

void FUN_26ce843c0(undefined8 param_1)

{
  FUN_26ce83b20(param_1,0);
  return;
}


/* Address: 26ce843d0; Name: FUN_26ce843d0; Status: ok */

void FUN_26ce843d0(undefined8 param_1)

{
  FUN_26ce83b20(param_1,1);
  return;
}


/* Address: 26ce843e0; Name: FUN_26ce843e0; Status: ok */

byte FUN_26ce843e0(void)

{
  int iVar1;
  byte bVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  while( true ) {
    bVar2 = 1;
    LOCK();
    iVar1 = DAT_26d169010;
    if (DAT_26d169010 == 0) {
      DAT_26d169010 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    if (iVar1 == 0) break;
    if (uVar3 < 0x20) {
      Sleep(0);
    }
    else {
      Sleep(1);
    }
    uVar3 = uVar3 + 1;
  }
  if (DAT_26d168ff8 == (HANDLE)0x0) {
    DAT_26d168ff8 = HeapCreate(0,0,0);
    bVar2 = -(DAT_26d168ff8 == (HANDLE)0x0) & 9;
  }
  LOCK();
  DAT_26d169010 = 0;
  UNLOCK();
  return bVar2;
}


/* Address: 26ce84480; Name: FUN_26ce84480; Status: ok */

undefined8 FUN_26ce84480(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  HANDLE hThread;
  LPVOID pvVar7;
  longlong *lpAddress;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *plVar13;
  DWORD *pDVar14;
  DWORD *local_48;
  uint local_3c;
  
  uVar11 = 0;
  while( true ) {
    LOCK();
    iVar5 = DAT_26d169010;
    if (DAT_26d169010 == 0) {
      DAT_26d169010 = 1;
      iVar5 = 0;
    }
    UNLOCK();
    if (iVar5 == 0) break;
    if (uVar11 < 0x20) {
      Sleep(0);
    }
    else {
      Sleep(1);
    }
    uVar11 = uVar11 + 1;
  }
  if (DAT_26d168ff8 == (HANDLE)0x0) {
    uVar9 = 2;
  }
  else if (DAT_26d16900c == 0) {
LAB_26ce846a8:
    uVar9 = 4;
  }
  else {
    lVar12 = 0;
    uVar10 = 0;
    while (*(longlong *)((longlong)DAT_26d169000 + lVar12) != param_1) {
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 0x38;
      if (uVar10 == DAT_26d16900c) goto LAB_26ce846a8;
    }
    lVar6 = (longlong)DAT_26d169000 + lVar12;
    if ((*(byte *)(lVar6 + 0x20) & 2) == 0) goto LAB_26ce84522;
    local_3c = 0;
    iVar5 = FUN_26ce83e80(&local_48,uVar10);
    uVar3 = local_3c;
    uVar9 = 9;
    if (iVar5 != 0) goto LAB_26ce845e7;
    uVar11 = (ulonglong)local_3c;
    iVar5 = FUN_26ce83d00(uVar10,0);
    if (local_48 != (DWORD *)0x0) {
      if (uVar3 != 0) {
        pDVar14 = local_48;
        do {
          if ((*pDVar14 != 0) && (hThread = OpenThread(0x5a,0,*pDVar14), hThread != (HANDLE)0x0)) {
            ResumeThread(hThread);
            CloseHandle(hThread);
          }
          pDVar14 = pDVar14 + 1;
        } while (local_48 + uVar11 != pDVar14);
      }
      HeapFree(DAT_26d168ff8,0,local_48);
    }
    uVar9 = 10;
    if (iVar5 != 0) goto LAB_26ce845e7;
    lVar6 = (longlong)DAT_26d169000 + lVar12;
LAB_26ce84522:
    if (DAT_26d169018 != (longlong *)0x0) {
      plVar2 = *(longlong **)(lVar6 + 0x10);
      plVar4 = DAT_26d169018;
      plVar13 = (longlong *)0x0;
      do {
        lpAddress = plVar4;
        if (lpAddress == (longlong *)((ulonglong)plVar2 & 0xfffffffffffff000)) {
          *plVar2 = lpAddress[1];
          plVar4 = lpAddress + 2;
          *(int *)plVar4 = (int)*plVar4 + -1;
          lpAddress[1] = (longlong)plVar2;
          if ((int)*plVar4 == 0) {
            plVar2 = (longlong *)*lpAddress;
            if (plVar13 != (longlong *)0x0) {
              *plVar13 = *lpAddress;
              plVar2 = DAT_26d169018;
            }
            DAT_26d169018 = plVar2;
            VirtualFree(lpAddress,0,0x8000);
          }
          break;
        }
        plVar4 = (longlong *)*lpAddress;
        plVar13 = lpAddress;
      } while ((longlong *)*lpAddress != (longlong *)0x0);
    }
    pvVar7 = DAT_26d169000;
    DAT_26d16900c = DAT_26d16900c - 1;
    if (uVar10 < DAT_26d16900c) {
      puVar8 = (undefined8 *)((ulonglong)DAT_26d16900c * 0x38 + (longlong)DAT_26d169000);
      uVar9 = puVar8[1];
      puVar1 = (undefined8 *)((longlong)DAT_26d169000 + lVar12);
      *puVar1 = *puVar8;
      puVar1[1] = uVar9;
      uVar9 = puVar8[3];
      puVar1 = (undefined8 *)((longlong)pvVar7 + lVar12 + 0x10);
      *puVar1 = puVar8[2];
      puVar1[1] = uVar9;
      uVar9 = puVar8[5];
      puVar1 = (undefined8 *)((longlong)pvVar7 + lVar12 + 0x20);
      *puVar1 = puVar8[4];
      puVar1[1] = uVar9;
      *(undefined8 *)((longlong)pvVar7 + lVar12 + 0x30) = puVar8[6];
    }
    if (((DAT_26d169008 < 0x40) || (DAT_26d169008 >> 1 < DAT_26d16900c)) ||
       (pvVar7 = HeapReAlloc(DAT_26d168ff8,0,DAT_26d169000,(ulonglong)(DAT_26d169008 >> 1) * 0x38),
       pvVar7 == (LPVOID)0x0)) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      DAT_26d169008 = DAT_26d169008 >> 1;
      DAT_26d169000 = pvVar7;
    }
  }
LAB_26ce845e7:
  LOCK();
  DAT_26d169010 = 0;
  UNLOCK();
  return uVar9;
}


/* Address: 26ce84780; Name: FUN_26ce84780; Status: ok */

char * FUN_26ce84780(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "MH_OK";
  case 1:
    return "MH_ERROR_ALREADY_INITIALIZED";
  case 2:
    return "MH_ERROR_NOT_INITIALIZED";
  case 3:
    return "MH_ERROR_ALREADY_CREATED";
  case 4:
    return "MH_ERROR_NOT_CREATED";
  case 5:
    return "MH_ERROR_ENABLED";
  case 6:
    return "MH_ERROR_DISABLED";
  case 7:
    return "MH_ERROR_NOT_EXECUTABLE";
  case 8:
    return "MH_ERROR_UNSUPPORTED_FUNCTION";
  case 9:
    return "MH_ERROR_MEMORY_ALLOC";
  case 10:
    return "MH_ERROR_MEMORY_PROTECT";
  case 0xb:
    return "MH_ERROR_MODULE_NOT_FOUND";
  case 0xc:
    return "MH_ERROR_FUNCTION_NOT_FOUND";
  case 0xffffffff:
    return "MH_UNKNOWN";
  default:
    return "(unknown)";
  }
}


/* Address: 26ce84880; Name: FUN_26ce84880; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_26ce84880(void)

{
  undefined8 *puVar1;
  undefined8 *lpAddress;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  while( true ) {
    LOCK();
    iVar2 = DAT_26d169010;
    if (DAT_26d169010 == 0) {
      DAT_26d169010 = 1;
      iVar2 = 0;
    }
    UNLOCK();
    if (iVar2 == 0) break;
    if (uVar3 < 0x20) {
      Sleep(0);
    }
    else {
      Sleep(1);
    }
    uVar3 = uVar3 + 1;
  }
  iVar2 = 2;
  if ((DAT_26d168ff8 != (HANDLE)0x0) &&
     (iVar2 = FUN_26ce83980(0), lpAddress = DAT_26d169018, iVar2 == 0)) {
    DAT_26d169018 = (undefined8 *)0x0;
    while (lpAddress != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*lpAddress;
      VirtualFree(lpAddress,0,0x8000);
      lpAddress = puVar1;
    }
    HeapFree(DAT_26d168ff8,0,DAT_26d169000);
    HeapDestroy(DAT_26d168ff8);
    DAT_26d168ff8 = (HANDLE)0x0;
    DAT_26d169000 = (LPVOID)0x0;
    _DAT_26d169008 = 0;
  }
  LOCK();
  DAT_26d169010 = 0;
  UNLOCK();
  return iVar2;
}


/* Address: 26ce84980; Name: FUN_26ce84980; Status: ok */

void FUN_26ce84980(HANDLE param_1,uint param_2,int param_3)

{
  BOOL BVar1;
  int iVar2;
  DWORD64 *pDVar3;
  byte bVar4;
  byte bVar5;
  DWORD64 DVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  _CONTEXT local_4f8;
  
  local_4f8.ContextFlags = 0x100001;
  BVar1 = GetThreadContext(param_1,&local_4f8);
  if ((BVar1 != 0) &&
     ((iVar2 = param_2 + 1, param_2 != 0xffffffff ||
      (param_2 = 0, iVar2 = DAT_26d16900c, DAT_26d16900c != 0)))) {
    lVar8 = (ulonglong)param_2 * 0x38;
    lVar9 = ((ulonglong)param_2 + 1 + (ulonglong)((iVar2 + -1) - param_2)) * 0x38;
    do {
      pDVar3 = (DWORD64 *)(DAT_26d169000 + lVar8);
      bVar5 = (byte)pDVar3[4] >> 1 & 1;
      if (param_3 != 0) {
LAB_26ce849f8:
        if (param_3 != 1) {
          bVar4 = (byte)pDVar3[4] >> 2 & 1;
          if (bVar4 != bVar5) {
            if (bVar4 != 0) goto LAB_26ce84c05;
            goto LAB_26ce84a1b;
          }
LAB_26ce84cde:
          lVar8 = lVar8 + 0x38;
          if (lVar9 - lVar8 == 0) {
            return;
          }
          goto LAB_26ce84ceb;
        }
        while (bVar5 == 1) {
          lVar8 = lVar8 + 0x38;
          if (lVar9 - lVar8 == 0) {
            return;
          }
          pDVar3 = (DWORD64 *)(DAT_26d169000 + lVar8);
          bVar5 = (byte)pDVar3[4] >> 1 & 1;
        }
LAB_26ce84c05:
        bVar5 = *(byte *)((longlong)pDVar3 + 0x24) & 0xf;
        if ((*(byte *)((longlong)pDVar3 + 0x24) & 0xf) == 0) goto LAB_26ce84cde;
        DVar6 = *pDVar3;
        if (local_4f8.Rip == (byte)pDVar3[5] + DVar6) {
          lVar7 = 0;
          goto LAB_26ce84da0;
        }
        if (bVar5 == 1) goto LAB_26ce84cde;
        if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x29) + DVar6) {
          lVar7 = 1;
          goto LAB_26ce84da0;
        }
        if (bVar5 == 2) goto LAB_26ce84cde;
        if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x2a) + DVar6) {
          lVar7 = 2;
          goto LAB_26ce84da0;
        }
        if (bVar5 == 3) goto LAB_26ce84cde;
        if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x2b) + DVar6) {
          lVar7 = 3;
          goto LAB_26ce84da0;
        }
        if (bVar5 != 4) {
          if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x2c) + DVar6) {
            lVar7 = 4;
            goto LAB_26ce84da0;
          }
          if (bVar5 != 5) {
            if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x2d) + DVar6) {
              lVar7 = 5;
LAB_26ce84da0:
              DVar6 = (ulonglong)*(byte *)((longlong)pDVar3 + lVar7 + 0x30) + pDVar3[2];
              goto LAB_26ce84d38;
            }
            if (bVar5 != 6) {
              if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x2e) + DVar6) {
                lVar7 = 6;
              }
              else {
                if ((bVar5 == 7) || (local_4f8.Rip != *(byte *)((longlong)pDVar3 + 0x2f) + DVar6))
                goto LAB_26ce84cde;
                lVar7 = 7;
              }
              goto LAB_26ce84da0;
            }
          }
        }
        lVar8 = lVar8 + 0x38;
        if (lVar8 == lVar9) {
          return;
        }
LAB_26ce84ceb:
        pDVar3 = (DWORD64 *)(DAT_26d169000 + lVar8);
        bVar5 = (byte)pDVar3[4] >> 1 & 1;
        goto LAB_26ce849f8;
      }
      while (bVar5 == 0) {
        lVar8 = lVar8 + 0x38;
        if (lVar9 - lVar8 == 0) {
          return;
        }
        pDVar3 = (DWORD64 *)(DAT_26d169000 + lVar8);
        bVar5 = (byte)pDVar3[4] >> 1 & 1;
      }
LAB_26ce84a1b:
      if (((pDVar3[4] & 1) == 0) || (DVar6 = *pDVar3, local_4f8.Rip != DVar6 - 5)) {
        bVar5 = *(byte *)((longlong)pDVar3 + 0x24) & 0xf;
        if ((*(byte *)((longlong)pDVar3 + 0x24) & 0xf) != 0) {
          DVar6 = pDVar3[2];
          if (local_4f8.Rip == (byte)pDVar3[6] + DVar6) {
            lVar7 = 0;
          }
          else {
            if (bVar5 == 1) goto LAB_26ce84bae;
            if (*(byte *)((longlong)pDVar3 + 0x31) + DVar6 == local_4f8.Rip) {
              lVar7 = 1;
            }
            else {
              if (bVar5 == 2) goto LAB_26ce84bae;
              if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x32) + DVar6) {
                lVar7 = 2;
              }
              else {
                if (bVar5 == 3) goto LAB_26ce84bae;
                if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x33) + DVar6) {
                  lVar7 = 3;
                }
                else {
                  if (bVar5 == 4) goto LAB_26ce84bae;
                  if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x34) + DVar6) {
                    lVar7 = 4;
                  }
                  else {
                    if (bVar5 == 5) goto LAB_26ce84bae;
                    if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x35) + DVar6) {
                      lVar7 = 5;
                    }
                    else {
                      if (bVar5 == 6) goto LAB_26ce84bae;
                      if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x36) + DVar6) {
                        lVar7 = 6;
                      }
                      else {
                        if (bVar5 == 7) goto LAB_26ce84bae;
                        if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x37) + DVar6) {
                          lVar7 = 7;
                        }
                        else {
                          if (bVar5 == 8) goto LAB_26ce84bae;
                          if (local_4f8.Rip == (byte)pDVar3[7] + DVar6) {
                            lVar7 = 8;
                          }
                          else {
                            if (bVar5 == 9) goto LAB_26ce84bae;
                            if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x39) + DVar6) {
                              lVar7 = 9;
                            }
                            else {
                              if (bVar5 == 10) goto LAB_26ce84bae;
                              if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x3a) + DVar6) {
                                lVar7 = 10;
                              }
                              else {
                                if (bVar5 == 0xb) goto LAB_26ce84bae;
                                if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x3b) + DVar6) {
                                  lVar7 = 0xb;
                                }
                                else {
                                  if (bVar5 == 0xc) goto LAB_26ce84bae;
                                  if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x3c) + DVar6) {
                                    lVar7 = 0xc;
                                  }
                                  else {
                                    if (bVar5 == 0xd) goto LAB_26ce84bae;
                                    if (local_4f8.Rip == *(byte *)((longlong)pDVar3 + 0x3d) + DVar6)
                                    {
                                      lVar7 = 0xd;
                                    }
                                    else {
                                      if ((bVar5 != 0xf) ||
                                         (local_4f8.Rip !=
                                          *(byte *)((longlong)pDVar3 + 0x3e) + DVar6))
                                      goto LAB_26ce84bae;
                                      lVar7 = 0xe;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          DVar6 = (ulonglong)*(byte *)((longlong)pDVar3 + lVar7 + 0x28) + *pDVar3;
          goto LAB_26ce84d38;
        }
LAB_26ce84bae:
        if (pDVar3[1] == local_4f8.Rip) {
          DVar6 = *pDVar3;
          goto LAB_26ce84d38;
        }
      }
      else {
LAB_26ce84d38:
        if (DVar6 != 0) {
          local_4f8.Rip = DVar6;
          SetThreadContext(param_1,&local_4f8);
        }
      }
      lVar8 = lVar8 + 0x38;
    } while (lVar8 != lVar9);
  }
  return;
}


/* Address: 26ce84e80; Name: Run; Status: ok */

undefined8 Run(void)

{
                    /* 0x4e80  2  Run */
  FUN_26cf71ef0(0);
  return 0;
}


/* Address: 26ce84ea0; Name: FUN_26ce84ea0; Status: ok */

FILE * FUN_26ce84ea0(LPCSTR param_1,LPCSTR param_2)

{
  int cchWideChar;
  int cchWideChar_00;
  FILE *pFVar1;
  wchar_t *pwVar2;
  wchar_t *lpWideCharStr;
  wchar_t local_258 [268];
  
  pwVar2 = (wchar_t *)0x0;
  cchWideChar = MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)0x0,0);
  cchWideChar_00 = MultiByteToWideChar(0xfde9,0,param_2,-1,(LPWSTR)0x0,0);
  memset(local_258,0,0x208);
  lpWideCharStr = local_258;
  if ((0x104 < cchWideChar + cchWideChar_00) &&
     (pwVar2 = (wchar_t *)
               (*(code *)PTR_malloc_26d07f070)
                         ((ulonglong)(uint)(cchWideChar + cchWideChar_00) * 2,DAT_26d15c2f0),
     pwVar2 != (wchar_t *)0x0)) {
    lpWideCharStr = pwVar2;
  }
  MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,cchWideChar);
  MultiByteToWideChar(0xfde9,0,param_2,-1,lpWideCharStr + cchWideChar,cchWideChar_00);
  pFVar1 = _wfopen(lpWideCharStr,lpWideCharStr + cchWideChar);
  if (pwVar2 != (wchar_t *)0x0) {
    (*(code *)PTR_free_26d07f068)(pwVar2,DAT_26d15c2f0);
  }
  return pFVar1;
}


/* Address: 26ce84ff0; Name: FUN_26ce84ff0; Status: ok */

void FUN_26ce84ff0(longlong param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_26ce82b00();
  if (param_1 != 0) {
    if ((param_2 <= iVar1) || (iVar1 == -1)) {
      iVar1 = param_2 + -1;
    }
    *(undefined1 *)(param_1 + iVar1) = 0;
  }
  return;
}


/* Address: 26ce85030; Name: FUN_26ce85030; Status: ok */

undefined8 FUN_26ce85030(byte *param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  
  bVar2 = (byte)param_2;
  if (param_2 < 0x80) {
    *param_1 = bVar2;
    param_1[1] = 0;
    return 1;
  }
  if (param_2 < 0x800) {
    param_1[1] = (bVar2 & 0x3f) + 0x80;
    *param_1 = (char)(param_2 >> 6) - 0x40;
    uVar3 = 2;
    pbVar1 = param_1 + 2;
  }
  else {
    if (param_2 < 0x10000) {
      *param_1 = (char)(param_2 >> 0xc) - 0x20;
      param_1[2] = (bVar2 & 0x3f) + 0x80;
      param_1[1] = ((byte)(param_2 >> 6) & 0x3f) + 0x80;
      param_1[3] = 0;
      return 3;
    }
    uVar3 = 0;
    pbVar1 = param_1;
    if (param_2 < 0x110000) {
      pbVar1 = param_1 + 4;
      *param_1 = (char)(param_2 >> 0x12) - 0x10;
      param_1[1] = ((byte)(param_2 >> 0xc) & 0x3f) + 0x80;
      param_1[3] = (bVar2 & 0x3f) + 0x80;
      param_1[2] = ((byte)(param_2 >> 6) & 0x3f) + 0x80;
      uVar3 = 4;
    }
  }
  *pbVar1 = 0;
  return uVar3;
}


/* Address: 26ce85100; Name: FUN_26ce85100; Status: ok */

int FUN_26ce85100(uint *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  
  bVar11 = *param_2;
  cVar1 = (&DAT_26d129f60)[bVar11 >> 3];
  lVar5 = (longlong)cVar1;
  iVar12 = (int)cVar1 + (uint)(cVar1 == 0);
  if (param_3 == (byte *)0x0) {
    param_3 = param_2 + iVar12;
  }
  uVar2 = 0;
  if (param_2 < param_3) {
    uVar2 = (uint)bVar11;
  }
  if (param_2 >= param_3) {
    bVar11 = 0;
  }
  if (param_2 + 1 < param_3) {
    bVar8 = param_2[1];
    uVar7 = (bVar8 & 0x3f) << 0xc;
  }
  else {
    uVar7 = 0;
    bVar8 = 0;
  }
  if (param_2 + 2 < param_3) {
    bVar6 = param_2[2];
    uVar9 = (bVar6 & 0x3f) << 6;
  }
  else {
    uVar9 = 0;
    bVar6 = 0;
  }
  if (param_2 + 3 < param_3) {
    bVar10 = param_2[3];
    uVar4 = bVar10 & 0x3f;
  }
  else {
    bVar10 = 0;
    uVar4 = 0;
  }
  uVar2 = ((uVar2 & *(uint *)(&DAT_26d129f00 + lVar5 * 4)) << 0x12 | uVar7 | uVar9 | uVar4) >>
          ((byte)*(undefined4 *)(&DAT_26d129f20 + lVar5 * 4) & 0x1f);
  if ((uVar2 >> 0xb != 0x1b) &&
     ((int)(((uint)(byte)(bVar6 >> 4 & 0xc | bVar8 >> 2 & 0x30 | bVar10 >> 6) |
            (uint)(uVar2 < *(uint *)(&DAT_26d129ee0 + lVar5 * 4)) << 6 |
            (uint)(0x10ffff < uVar2) << 8) ^ 0x2a) >>
      ((byte)*(undefined4 *)(&DAT_26d129f40 + lVar5 * 4) & 0x1f) == 0)) {
    *param_1 = uVar2;
    return iVar12;
  }
  iVar3 = ((((uint)(bVar11 != 0) - (uint)(bVar8 == 0)) - (uint)(bVar6 == 0)) + 3) -
          (uint)(bVar10 == 0);
  if (iVar3 < iVar12) {
    iVar12 = iVar3;
  }
  *param_1 = 0xfffd;
  return iVar12;
}


/* Address: 26ce852c0; Name: FUN_26ce852c0; Status: ok */

undefined8 *
FUN_26ce852c0(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  longlong *plVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 uVar8;
  longlong lVar9;
  ushort uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  longlong *plVar14;
  longlong *plVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  undefined1 local_c8 [4];
  undefined1 auStack_c4 [12];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [8];
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  
  lVar9 = *(longlong *)(param_1 + 0x2b0);
  local_68 = 0;
  _local_c8 = (undefined1  [16])0x0;
  local_b8 = (undefined1  [16])0x0;
  local_a8 = (undefined1  [16])0x0;
  local_98 = (undefined1  [16])0x0;
  local_78 = (undefined1  [16])0x0;
  iVar1 = *(int *)(lVar9 + 0xc0);
  stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
  local_88._0_4_ = 0xffffffff;
  if (iVar1 == *(int *)(lVar9 + 0xc4)) {
    iVar17 = iVar1;
    if (iVar1 < 0) {
      iVar17 = iVar1 + 0x1f;
    }
    iVar13 = (int)(iVar1 + 0x3fU) >> 5;
    iVar17 = iVar17 >> 5;
    if (iVar13 <= iVar17) goto LAB_26ce85337;
    iVar4 = *(int *)(lVar9 + 0xcc);
    if (iVar4 < iVar13) {
      if (iVar4 == 0) {
        iVar18 = 8;
        if (7 < iVar13) {
          iVar18 = iVar13;
        }
      }
      else {
        iVar18 = iVar4 / 2 + iVar4;
        if (iVar18 < iVar13) {
          iVar18 = iVar13;
        }
        if (iVar18 <= iVar4) goto LAB_26ce8569f;
      }
      _Dst = (void *)FUN_26cf50d40((longlong)iVar18 << 3);
      if (*(void **)(lVar9 + 0xd0) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar9 + 0xd0),(longlong)*(int *)(lVar9 + 200) << 3);
        FUN_26cf4dd30(*(undefined8 *)(lVar9 + 0xd0));
      }
      *(void **)(lVar9 + 0xd0) = _Dst;
      *(int *)(lVar9 + 0xcc) = iVar18;
    }
LAB_26ce8569f:
    *(int *)(lVar9 + 200) = iVar13;
    lVar19 = (longlong)iVar17 * 8;
    do {
      uVar8 = (*(code *)PTR_malloc_26d07f070)(0xd00,DAT_26d15c2f0);
      lVar11 = *(longlong *)(lVar9 + 0xd0);
      *(undefined8 *)(lVar11 + lVar19) = uVar8;
      lVar19 = lVar19 + 8;
    } while (lVar19 != ((ulonglong)(uint)(iVar13 - iVar17) + (longlong)iVar17) * 8);
    *(uint *)(lVar9 + 0xc4) = iVar1 + 0x3fU & 0xffffffe0;
  }
  else {
LAB_26ce85337:
    lVar11 = *(longlong *)(lVar9 + 0xd0);
  }
  iVar17 = iVar1 + 0x1f;
  if (-1 < iVar1) {
    iVar17 = iVar1;
  }
  puVar12 = (undefined8 *)
            ((longlong)(iVar1 % 0x20) * 0x68 + *(longlong *)(lVar11 + (longlong)(iVar17 >> 5) * 8));
  *puVar12 = _local_c8;
  puVar12[1] = auStack_c4._4_8_;
  puVar12[2] = local_b8._0_8_;
  puVar12[3] = local_b8._8_8_;
  puVar12[4] = local_a8._0_8_;
  puVar12[5] = local_a8._8_8_;
  puVar12[6] = local_98._0_8_;
  puVar12[7] = local_98._8_8_;
  puVar12[8] = local_88;
  puVar12[9] = uStack_80;
  puVar12[10] = local_78._0_8_;
  puVar12[0xb] = local_78._8_8_;
  puVar12[0xc] = local_68;
  *(int *)(lVar9 + 0xc0) = *(int *)(lVar9 + 0xc0) + 1;
  iVar1 = *(int *)(param_2 + 0x20);
  *(undefined4 *)((longlong)puVar12 + 0x54) = param_5;
  lVar9 = *(longlong *)(param_1 + 0x2b0);
  puVar12[0xb] = param_2;
  uVar2 = *(undefined4 *)(lVar9 + 0xa4);
  *(ulonglong *)((longlong)puVar12 + 0x14) = CONCAT44(param_4,param_3);
  *(undefined4 *)(puVar12 + 10) = uVar2;
  if (((longlong)iVar1 & 0x1fffffffffffffffU) == 0) {
    puVar12[0xc] = 0;
  }
  else {
    plVar15 = *(longlong **)(param_2 + 0x28);
    lVar9 = 0;
    plVar14 = plVar15 + iVar1;
    plVar6 = plVar15;
    do {
      while (lVar19 = *plVar6, *(longlong *)(lVar19 + 0x90) == 0) {
        plVar6 = plVar6 + 1;
        lVar9 = lVar9 + *(longlong *)(*(longlong *)(param_1 + 0x2b8) + 0x48);
        if (plVar6 == plVar14) goto LAB_26ce85431;
      }
      plVar6 = plVar6 + 1;
      lVar9 = lVar9 + *(longlong *)(*(longlong *)(lVar19 + 0x90) + 0x48);
    } while (plVar6 != plVar14);
LAB_26ce85431:
    if (lVar9 == 0) {
      puVar12[0xc] = 0;
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_26cf50d40();
      iVar1 = *(int *)(param_2 + 0x20);
      plVar15 = *(longlong **)(param_2 + 0x28);
      puVar12[0xc] = lVar9;
      if (((longlong)iVar1 & 0x1fffffffffffffffU) == 0) goto LAB_26ce854a0;
      plVar14 = plVar15 + iVar1;
    }
    do {
      lVar19 = *(longlong *)(*plVar15 + 0x90);
      if (lVar19 == 0) {
        lVar19 = *(longlong *)(param_1 + 0x2b8);
      }
      if (*(code **)(lVar19 + 0x30) != (code *)0x0) {
        (**(code **)(lVar19 + 0x30))(param_1,*plVar15,puVar12,lVar9);
      }
      plVar15 = plVar15 + 1;
      lVar9 = lVar9 + *(longlong *)(lVar19 + 0x48);
    } while (plVar14 != plVar15);
  }
LAB_26ce854a0:
  if (*(uint *)(puVar12 + 4) < 0x21) {
LAB_26ce85530:
    *(byte *)((longlong)puVar12 + 0x4f) = *(byte *)((longlong)puVar12 + 0x4f) | 8;
    pbVar16 = (byte *)FUN_26ce95880(puVar12,0x20,0);
    uVar3 = *(uint *)(puVar12 + 4);
    bVar5 = *(byte *)((longlong)puVar12 + 0x4f) & 0xf7;
    *(byte *)((longlong)puVar12 + 0x4f) = bVar5;
    if (pbVar16 != (byte *)0x0) {
      *pbVar16 = *pbVar16 & 0xfd;
      if (9 < uVar3) {
        lVar9 = puVar12[5];
        goto LAB_26ce854df;
      }
      goto LAB_26ce85570;
    }
    if (9 < uVar3) {
      lVar9 = puVar12[5];
LAB_26ce8572e:
      uVar10 = *(ushort *)(lVar9 + 0x12);
      uVar7 = (ulonglong)uVar10;
      if (uVar10 == 0xfffe) {
        return puVar12;
      }
      pbVar16 = (byte *)0x0;
      goto LAB_26ce854f0;
    }
LAB_26ce85574:
    *(byte *)((longlong)puVar12 + 0x4f) = bVar5 | 8;
    lVar9 = FUN_26ce95880(puVar12,9,0);
    *(byte *)((longlong)puVar12 + 0x4f) = *(byte *)((longlong)puVar12 + 0x4f) & 0xf7;
  }
  else {
    lVar9 = puVar12[5];
    uVar10 = *(ushort *)(lVar9 + 0x40);
    if (uVar10 == 0xfffe) {
      uVar10 = *(ushort *)(lVar9 + 0x12);
      uVar7 = (ulonglong)uVar10;
      if (uVar10 == 0xfffe) {
        return puVar12;
      }
      pbVar16 = (byte *)0x0;
    }
    else {
      if (uVar10 == 0xffff) goto LAB_26ce85530;
      pbVar16 = (byte *)((ulonglong)uVar10 * 0x2c + puVar12[7]);
      if (pbVar16 == (byte *)0x0) goto LAB_26ce8572e;
      *pbVar16 = *pbVar16 & 0xfd;
LAB_26ce854df:
      uVar10 = *(ushort *)(lVar9 + 0x12);
      uVar7 = (ulonglong)uVar10;
      if (uVar10 == 0xfffe) goto LAB_26ce85750;
    }
LAB_26ce854f0:
    if (uVar10 == 0xffff) {
LAB_26ce85570:
      bVar5 = *(byte *)((longlong)puVar12 + 0x4f);
      goto LAB_26ce85574;
    }
    lVar9 = uVar7 * 0x2c + puVar12[7];
  }
  if (pbVar16 == (byte *)0x0) {
    return puVar12;
  }
  if (lVar9 != 0) {
    return puVar12;
  }
LAB_26ce85750:
  local_b8 = (undefined1  [16])0x0;
  auStack_c4 = SUB1612((undefined1  [16])0x0,4);
  local_a8._0_12_ = ZEXT412(0xffffffff) << 0x40;
  auStack_c4._0_4_ = DAT_26d08cb34 * *(float *)(pbVar16 + 4);
  local_c8 = (undefined1  [4])0x240;
  FUN_26ce8a530(param_1,puVar12,0,local_c8);
  return puVar12;
}


/* Address: 26ce85800; Name: FUN_26ce85800; Status: ok */

void FUN_26ce85800(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  void *_Dst;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x38);
  piVar3 = *(int **)(param_1 + 0x2b0);
  iVar5 = *(int *)(lVar2 + 0x1c);
  iVar1 = piVar3[0x15];
  iVar7 = iVar5 / 2;
  if (iVar1 < iVar7) {
    if (iVar1 == 0) {
      iVar6 = 8;
      if (7 < iVar7) {
        iVar6 = iVar7;
      }
    }
    else {
      iVar6 = iVar1 / 2 + iVar1;
      if (iVar6 < iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 <= iVar1) goto LAB_26ce858fa;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 << 4,DAT_26d15c2f0);
    if (*(void **)(piVar3 + 0x16) != (void *)0x0) {
      memcpy(_Dst,*(void **)(piVar3 + 0x16),(longlong)piVar3[0x14] << 4);
      FUN_26cf4dd30(*(undefined8 *)(piVar3 + 0x16));
    }
    piVar3[0x15] = iVar6;
    iVar1 = *(int *)(lVar2 + 0x1c);
    *(void **)(piVar3 + 0x16) = _Dst;
    iVar6 = *(int *)(lVar2 + 0x20);
    piVar3[0x14] = iVar7;
  }
  else {
LAB_26ce858fa:
    _Dst = *(void **)(piVar3 + 0x16);
    iVar6 = *(int *)(lVar2 + 0x20);
    piVar3[0x14] = iVar7;
    iVar1 = iVar5;
  }
  pvVar4 = _Dst;
  if (3 < iVar5) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      *(void **)((longlong)pvVar4 + 8) = (void *)((longlong)pvVar4 + 0x10);
      pvVar4 = (void *)((longlong)pvVar4 + 0x10);
    } while (iVar5 < (int)(iVar7 - 1U));
    pvVar4 = (void *)((ulonglong)(iVar7 - 1U) * 0x10 + (longlong)_Dst);
  }
  *(undefined8 *)((longlong)pvVar4 + 8) = 0;
  *(int **)(piVar3 + 6) = piVar3 + 10;
  piVar3[3] = 1;
  piVar3[4] = 0;
  *(void **)(piVar3 + 8) = _Dst;
  *piVar3 = iVar1;
  piVar3[1] = iVar6;
  piVar3[5] = iVar7;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[0xe] = iVar1;
  piVar3[0xf] = 0x40000000;
  piVar3[0x10] = 0;
  piVar3[0x11] = 0;
  piVar3[0x25] = 0;
  piVar3[0x26] = 0;
  *(undefined1 (*) [16])(piVar3 + 0x2a) = (undefined1  [16])0x0;
  piVar3[2] = (iVar1 + -1 + iVar7) / iVar7;
  *(int **)(piVar3 + 0xc) = piVar3 + 0xe;
  return;
}


/* Address: 26ce859c0; Name: FUN_26ce859c0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce85beb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce859c0(byte *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  
  if (*(longlong *)(param_1 + 0x2b8) == 0) {
    if (DAT_26d15c090 == '\0') {
      iVar3 = FUN_26d0738a0(&DAT_26d15c090);
      if (iVar3 != 0) {
        _DAT_26d167620 = (undefined1  [16])0x0;
        _DAT_26d167630 = (undefined1  [16])0x0;
        _DAT_26d167640 = (undefined1  [16])0x0;
        _DAT_26d167650 = (undefined1  [16])0x0;
        _DAT_26d167660 = (undefined1  [16])0x0;
        FUN_26d0739d0(&DAT_26d15c090);
      }
    }
    _DAT_26d167620 = "stb_truetype";
    _DAT_26d167660 = FUN_26ce9d640;
    _DAT_26d167638 = PTR_FUN_26d08cb20;
    _DAT_26d167648 = PTR_FUN_26d08cb28;
    _DAT_26d167640 = FUN_26ce9ceb0;
    _DAT_26d167650 = ZEXT816(0x26ce9cda0);
    FUN_26ce8bbc0(param_1,&DAT_26d167620);
  }
  if ((*(longlong *)(param_1 + 0x38) == 0) ||
     (*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x28) == 0)) {
    uVar8 = *(int *)(param_1 + 0x10) - 1U | (int)(*(int *)(param_1 + 0x10) - 1U) >> 1;
    uVar8 = uVar8 | (int)uVar8 >> 2;
    uVar8 = uVar8 | (int)uVar8 >> 4;
    uVar8 = uVar8 | (int)uVar8 >> 8;
    uVar6 = (int)(*(int *)(param_1 + 0xc) - 1U) >> 1 | *(int *)(param_1 + 0xc) - 1U;
    uVar6 = (int)uVar6 >> 2 | uVar6;
    uVar6 = uVar6 | (int)uVar6 >> 4;
    uVar6 = uVar6 | (int)uVar6 >> 8;
    FUN_26ce86780(param_1,(uVar6 | (int)uVar6 >> 0x10) + 1,(uVar8 | (int)uVar8 >> 0x10) + 1);
  }
  lVar4 = (*(code *)PTR_malloc_26d07f070)(0xf8);
  *(undefined1 (*) [16])(lVar4 + 0xb8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar4 + 200) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar4 + 0xd8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar4 + 0xe8) = (undefined1  [16])0x0;
  uVar9 = 0;
  do {
    uVar8 = (int)uVar9 + 0x40;
    *(undefined1 (*) [16])(lVar4 + uVar9) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar4 + 0x10 + uVar9) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar4 + 0x20 + uVar9) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(lVar4 + 0x30 + uVar9) = (undefined1  [16])0x0;
    uVar9 = (ulonglong)uVar8;
  } while (uVar8 < 0xc0);
  *(undefined4 *)(lVar4 + 0xa4) = 0xffffffff;
  *(undefined4 *)(lVar4 + 0x90) = 0xffffffff;
  *(undefined8 *)(lVar4 + 0xec) = 0xffffffffffffffff;
  *(longlong *)(param_1 + 0x2b0) = lVar4;
  if (*(code **)(*(longlong *)(param_1 + 0x2b8) + 8) != (code *)0x0) {
    (**(code **)(*(longlong *)(param_1 + 0x2b8) + 8))(param_1);
  }
  if (((longlong)*(int *)(param_1 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
    plVar5 = *(longlong **)(param_1 + 0x2a8);
    plVar7 = plVar5 + *(int *)(param_1 + 0x2a0);
    do {
      if (*(longlong *)(*plVar5 + 0x68) != 0) {
        param_1[0x51] = *(byte *)(*(longlong *)(*plVar5 + 0x68) + 0x2c) >> 4 & 1;
        break;
      }
      plVar5 = plVar5 + 1;
    } while (plVar7 != plVar5);
  }
  FUN_26ce85800(param_1);
  if ((*param_1 & 4) == 0) {
    FUN_26ce9c1c0(param_1);
  }
  FUN_26ce9c040(param_1);
  FUN_26ce8b100(param_1);
  if (((longlong)*(int *)(param_1 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
    plVar5 = *(longlong **)(param_1 + 0x2a8);
    plVar7 = plVar5 + *(int *)(param_1 + 0x2a0);
    do {
      while (puVar1 = (undefined8 *)*plVar5, param_1 != (byte *)puVar1[2]) {
        plVar5 = plVar5 + 1;
        if (plVar7 == plVar5) goto LAB_26ce85b46;
      }
      uVar2 = *(undefined8 *)(param_1 + 0x5c);
      plVar5 = plVar5 + 1;
      puVar1[1] = param_1 + 0x88;
      *puVar1 = uVar2;
    } while (plVar7 != plVar5);
  }
LAB_26ce85b46:
  if ((DAT_26d15c30b & 3) != 0) {
    return;
  }
  FUN_26ce869c0();
  return;
}


/* Address: 26ce85cc0; Name: FUN_26ce85cc0; Status: ok */

undefined8
FUN_26ce85cc0(undefined8 *param_1,float param_2,float param_3,float param_4,char *param_5,
             char *param_6,char *param_7,undefined8 *param_8,longlong *param_9,uint param_10)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  longlong lVar5;
  char *pcVar6;
  size_t sVar7;
  float *pfVar8;
  ulonglong uVar9;
  char *pcVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_b0;
  float local_ac [29];
  
  if (param_7 == (char *)0x0) {
    sVar7 = strlen(param_5);
    param_7 = param_5 + sVar7;
  }
  puVar4 = (uint *)*param_1;
  if (param_6 == (char *)0x0) {
    param_6 = param_7;
  }
  if (((puVar4 == (uint *)0x0) ||
      (fVar11 = (float)puVar4[5], (float)(int)(DAT_26d08ca30 + param_2) != fVar11)) ||
     (*(float *)((longlong)param_1 + 0x14) != (float)puVar4[6])) {
    lVar5 = *(longlong *)(param_1[1] + 0x2b0);
    puVar4 = (uint *)FUN_26ce882e0(param_1[1],param_1);
    if (puVar4 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    fVar11 = (float)puVar4[5];
    puVar4[0x14] = *(uint *)(lVar5 + 0xa4);
    *param_1 = puVar4;
  }
  if (param_5 < param_6) {
    fVar13 = 0.0;
    pcVar6 = (char *)0x0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    do {
      if (0.0 < param_4) {
        fVar12 = fVar13;
        if (pcVar6 == (char *)0x0) goto LAB_26ce8606e;
        while (fVar13 = fVar12, pcVar6 <= param_5) {
          fVar14 = fVar14 + param_2;
          fVar13 = fVar15;
          if (fVar15 <= fVar12) {
            fVar13 = fVar12;
          }
          if ((param_10 & 2) == 0) {
            if (param_5 < param_7) {
              do {
                if ((*param_5 != ' ') && (*param_5 != '\t')) goto LAB_26ce85e24;
                param_5 = param_5 + 1;
              } while (param_7 != param_5);
            }
          }
          else {
LAB_26ce85e24:
            if (param_5 < param_7) {
              param_5 = param_5 + (*param_5 == '\n');
            }
          }
          if ((param_10 & 4) != 0) {
            fVar11 = (float)(-(uint)(0.0 <= fVar13) & (uint)fVar13);
            goto joined_r0x00026ce86148;
          }
          fVar15 = 0.0;
          if (param_6 <= param_5) {
            fVar11 = (float)(-(uint)(0.0 <= fVar13) & (uint)fVar13);
            goto joined_r0x00026ce86148;
          }
LAB_26ce8606e:
          pcVar6 = (char *)FUN_26ce8a9c0(param_1);
          fVar12 = fVar13;
        }
      }
      lVar5 = 1;
      uVar2 = (int)*param_5;
      if (0x7f < (uint)(int)*param_5) {
        iVar3 = FUN_26ce85100(&local_b0,param_5,param_7);
        lVar5 = (longlong)iVar3;
        uVar2 = local_b0;
      }
      uVar9 = (ulonglong)uVar2;
      pcVar10 = param_5 + lVar5;
      if (uVar2 == 10) {
        fVar14 = fVar14 + param_2;
        fVar13 = (float)((uint)fVar13 & -(uint)(fVar15 <= fVar13) |
                        ~-(uint)(fVar15 <= fVar13) & (uint)fVar15);
        if ((param_10 & 4) != 0) {
          fVar11 = (float)(-(uint)(0.0 <= fVar13) & (uint)fVar13);
          param_5 = pcVar10;
joined_r0x00026ce86148:
          if (param_9 != (longlong *)0x0) {
            *param_9 = (ulonglong)(uint)(fVar14 + param_2) << 0x20;
          }
          goto LAB_26ce85e7c;
        }
        fVar12 = 0.0;
      }
      else {
        fVar12 = fVar15;
        if (uVar2 != 0xd) {
          if ((*puVar4 <= uVar2) ||
             (fVar12 = *(float *)(*(longlong *)(puVar4 + 2) + uVar9 * 4), fVar12 < 0.0)) {
            if ((DAT_26d08cabc <= (float)puVar4[5]) ||
               ((*(byte *)((longlong)puVar4 + 0x4f) & 0x10) != 0)) {
              local_ac[0] = 0.0;
              lVar5 = FUN_26ce95880(puVar4,uVar9,local_ac);
              pfVar8 = local_ac;
              if (lVar5 != 0) {
                pfVar8 = (float *)(lVar5 + 4);
              }
              fVar12 = *pfVar8;
            }
            else {
              lVar5 = FUN_26ce95880(puVar4,uVar9,0);
              pfVar8 = (float *)(puVar4 + 4);
              if (lVar5 != 0) {
                pfVar8 = (float *)(lVar5 + 4);
              }
              fVar12 = *pfVar8;
            }
          }
          fVar12 = fVar12 * (param_2 / fVar11) + fVar15;
          if (param_3 <= fVar12) break;
        }
      }
      fVar15 = fVar12;
      param_5 = pcVar10;
    } while (pcVar10 < param_6);
    fVar11 = fVar15;
    if (fVar15 <= fVar13) {
      fVar11 = fVar13;
    }
    if (param_9 != (longlong *)0x0) {
      *param_9 = CONCAT44(param_2 + fVar14,fVar15);
    }
    if (fVar15 <= 0.0) {
LAB_26ce85e7c:
      if (fVar14 != 0.0) goto LAB_26ce85e8c;
    }
    fVar14 = fVar14 + param_2;
  }
  else {
    fVar14 = param_2 + 0.0;
    if (param_9 != (longlong *)0x0) {
      *(undefined4 *)param_9 = 0;
      *(float *)((longlong)param_9 + 4) = fVar14;
    }
    fVar11 = 0.0;
  }
LAB_26ce85e8c:
  if (param_8 != (undefined8 *)0x0) {
    *param_8 = param_5;
  }
  return CONCAT44(fVar14,fVar11);
}


/* Address: 26ce86180; Name: FUN_26ce86180; Status: ok */

void FUN_26ce86180(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  uint *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong lVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  longlong *plVar21;
  uint local_74;
  undefined8 local_70;
  uint local_68;
  undefined4 local_64;
  undefined8 local_60;
  uint local_58 [6];
  
  uVar4 = FUN_26ce8dcc0();
  FUN_26ce87f40(param_1);
  FUN_26ce86780(param_1,uVar4 & 0xffffffff,uVar4 >> 0x20);
  FUN_26ce859c0(param_1);
  lVar13 = (longlong)*(int *)(param_1 + 0x78) * 0xa0;
  if (lVar13 != 0) {
    lVar9 = *(longlong *)(param_1 + 0x80);
    lVar13 = lVar13 + lVar9;
    do {
      lVar6 = *(longlong *)(lVar9 + 0x90);
      if (lVar6 == 0) {
        lVar6 = *(longlong *)(param_1 + 0x2b8);
      }
      if (*(code **)(lVar6 + 0x18) != (code *)0x0) {
        (**(code **)(lVar6 + 0x18))(param_1,lVar9);
      }
      lVar9 = lVar9 + 0xa0;
    } while (lVar13 != lVar9);
  }
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    puVar14 = *(undefined8 **)(param_1 + 0x70);
    puVar5 = puVar14 + *(int *)(param_1 + 0x68);
    do {
      puVar2 = (undefined8 *)*puVar14;
      if (((longlong)*(int *)(puVar2 + 4) & 0x1fffffffffffffffU) != 0) {
        plVar21 = (longlong *)puVar2[5];
        plVar16 = plVar21 + *(int *)(puVar2 + 4);
LAB_26ce86270:
        do {
          lVar13 = *plVar21;
          if (*(char *)(lVar13 + 0x35) == '\0') {
            lVar9 = puVar2[1];
            if (((lVar9 != 0) && (lVar6 = *(longlong *)(lVar9 + 0x2b0), lVar6 != 0)) &&
               (iVar19 = *(int *)(lVar6 + 0xc0), 0 < iVar19)) {
              uVar12 = 0;
              lVar7 = lVar6;
              do {
                lVar17 = (ulonglong)(uVar12 & 0x1f) * 0x68 +
                         *(longlong *)
                          (*(longlong *)(lVar6 + 0xd0) + (ulonglong)(uint)((int)uVar12 >> 5) * 8);
                if (((*(int *)(lVar7 + 0xa4) < *(int *)(lVar17 + 0x50)) ||
                    (puVar2 != *(undefined8 **)(lVar17 + 0x58))) ||
                   ((*(byte *)(lVar17 + 0x4f) & 4) != 0)) {
                  if (iVar19 <= (int)(uVar12 + 1)) break;
                }
                else {
                  FUN_26ce87d90(lVar9,puVar2);
                  iVar19 = *(int *)(lVar6 + 0xc0);
                  if (iVar19 <= (int)(uVar12 + 1)) break;
                }
                uVar12 = uVar12 + 1;
                lVar7 = *(longlong *)(lVar9 + 0x2b0);
              } while( true );
            }
            *(undefined1 *)(puVar2 + 9) = 0;
            *puVar2 = 0;
            puVar2[1] = param_1;
            *(undefined1 (*) [16])(puVar2 + 7) = (undefined1  [16])0x0;
          }
          local_68 = *(uint *)((longlong)puVar2 + 0x34);
          *(undefined1 *)(param_1 + 0x52) = 0;
          local_64 = 0xfffd;
          local_60 = 0x200000003f;
          if (local_68 == 0) {
            puVar11 = &local_68;
            while (puVar11 = puVar11 + 1, puVar11 != local_58) {
              uVar12 = *puVar11;
              if (uVar12 != 0) {
                iVar19 = *(int *)(puVar2 + 10);
                uVar20 = uVar12;
                if (iVar19 != 0) {
                  puVar18 = (uint *)puVar2[0xb];
                  puVar1 = puVar18 + (longlong)iVar19 * 4;
                  uVar4 = (longlong)iVar19 * 0x10 >> 4;
                  while (uVar8 = uVar4, uVar8 != 0) {
                    uVar4 = uVar8 >> 1;
                    if (puVar18[uVar4 * 4] < uVar12) {
                      puVar18 = puVar18 + uVar4 * 4 + 4;
                      uVar4 = (uVar8 - 1) - uVar4;
                    }
                  }
                  if ((puVar1 != puVar18) && (*puVar18 == uVar12)) {
                    uVar20 = puVar18[2];
                  }
                }
                if (((longlong)*(int *)(puVar2 + 4) & 0x1fffffffffffffffU) != 0) {
                  plVar10 = (longlong *)puVar2[5];
                  lVar9 = puVar2[1];
                  plVar15 = plVar10 + *(int *)(puVar2 + 4);
                  do {
                    lVar6 = *(longlong *)(*plVar10 + 0x90);
                    if (lVar6 == 0) {
                      lVar6 = *(longlong *)(lVar9 + 0x2b8);
                    }
                    if ((*(code **)(lVar6 + 0x28) != (code *)0x0) &&
                       (cVar3 = (**(code **)(lVar6 + 0x28))(lVar9,*plVar10,uVar20), cVar3 != '\0'))
                    {
                      *(uint *)((longlong)puVar2 + 0x34) = uVar12;
                      goto LAB_26ce8636c;
                    }
                    plVar10 = plVar10 + 1;
                  } while (plVar15 != plVar10);
                }
              }
            }
          }
LAB_26ce8636c:
          local_70 = 0x8500002026;
          local_74 = *(uint *)(lVar13 + 0x3c);
          if (*(int *)(puVar2 + 6) == 0) {
            puVar11 = &local_74;
            uVar12 = local_74;
            while( true ) {
              if (uVar12 != 0) {
                iVar19 = *(int *)(puVar2 + 10);
                uVar20 = uVar12;
                if (iVar19 != 0) {
                  puVar18 = (uint *)puVar2[0xb];
                  puVar1 = puVar18 + (longlong)iVar19 * 4;
                  uVar4 = (longlong)iVar19 * 0x10 >> 4;
                  while (uVar8 = uVar4, uVar8 != 0) {
                    uVar4 = uVar8 >> 1;
                    if (puVar18[uVar4 * 4] < uVar12) {
                      puVar18 = puVar18 + uVar4 * 4 + 4;
                      uVar4 = (uVar8 - 1) - uVar4;
                    }
                  }
                  if ((puVar1 != puVar18) && (*puVar18 == uVar12)) {
                    uVar20 = puVar18[2];
                  }
                }
                if (((longlong)*(int *)(puVar2 + 4) & 0x1fffffffffffffffU) != 0) {
                  plVar10 = (longlong *)puVar2[5];
                  lVar13 = puVar2[1];
                  plVar15 = plVar10 + *(int *)(puVar2 + 4);
                  do {
                    lVar9 = *(longlong *)(*plVar10 + 0x90);
                    if (lVar9 == 0) {
                      lVar9 = *(longlong *)(lVar13 + 0x2b8);
                    }
                    if ((*(code **)(lVar9 + 0x28) != (code *)0x0) &&
                       (cVar3 = (**(code **)(lVar9 + 0x28))(lVar13,*plVar10,uVar20), cVar3 != '\0'))
                    {
                      plVar21 = plVar21 + 1;
                      *(uint *)(puVar2 + 6) = uVar12;
                      if (plVar16 == plVar21) goto LAB_26ce86486;
                      goto LAB_26ce86270;
                    }
                    plVar10 = plVar10 + 1;
                  } while (plVar15 != plVar10);
                }
              }
              puVar11 = puVar11 + 1;
              if (puVar11 == &local_68) break;
              uVar12 = *puVar11;
            }
            if (*(int *)(puVar2 + 6) == 0) {
              *(undefined4 *)(puVar2 + 6) = 0x85;
              *(undefined1 *)((longlong)puVar2 + 0x49) = 1;
            }
          }
          plVar21 = plVar21 + 1;
        } while (plVar16 != plVar21);
      }
LAB_26ce86486:
      puVar14 = puVar14 + 1;
    } while (puVar5 != puVar14);
  }
  return;
}


/* Address: 26ce86780; Name: FUN_26ce86780; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce86912) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_26ce86780(longlong param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  void *pvVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar8 = *(longlong *)(param_1 + 0x38);
  pauVar6 = (undefined1 (*) [16])(*(code *)PTR_malloc_26d07f070)(0x58,DAT_26d15c2f0);
  *pauVar6 = (undefined1  [16])0x0;
  *(undefined8 *)pauVar6[5] = 0;
  pauVar6[1] = (undefined1  [16])0x0;
  pauVar6[2] = (undefined1  [16])0x0;
  pauVar6[3] = (undefined1  [16])0x0;
  pauVar6[4] = (undefined1  [16])0x0;
  *(undefined4 *)(*pauVar6 + 4) = 1;
  iVar2 = *(int *)(param_1 + 0x298);
  *(int *)(param_1 + 0x298) = iVar2 + 1;
  *(int *)*pauVar6 = iVar2;
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == *(int *)(param_1 + 0x44)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar9 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar9) {
        iVar5 = iVar9;
      }
      if (iVar5 <= iVar2) goto LAB_26ce867ef;
    }
    pvVar7 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      memcpy(pvVar7,*(void **)(param_1 + 0x48),(longlong)*(int *)(param_1 + 0x40) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x48),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x48) = pvVar7;
    iVar2 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x44) = iVar5;
  }
  else {
LAB_26ce867ef:
    pvVar7 = *(void **)(param_1 + 0x48);
  }
  *(undefined1 (**) [16])((longlong)pvVar7 + (longlong)iVar2 * 8) = pauVar6;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (lVar8 != 0) {
    *(undefined1 *)(lVar8 + 0x57) = 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(longlong *)(pauVar6[2] + 8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(pauVar6[2] + 8),DAT_26d15c2f0);
  }
  *(int *)(pauVar6[1] + 0xc) = param_2;
  *(undefined8 *)(pauVar6[2] + 8) = 0;
  pauVar6[5][6] = 0;
  *(int *)(pauVar6[1] + 8) = iVar2;
  *(undefined4 *)(*pauVar6 + 4) = 2;
  *(int *)pauVar6[2] = param_3;
  if (iVar2 == 0) {
    uVar4 = 4;
    lVar8 = (longlong)(param_2 * param_3 * 4);
  }
  else {
    lVar8 = 0;
    if (iVar2 == 1) {
      lVar8 = (longlong)(param_2 * param_3);
    }
    uVar4 = (uint)(iVar2 == 1);
  }
  *(uint *)(pauVar6[2] + 4) = uVar4;
  pvVar7 = (void *)(*(code *)PTR_malloc_26d07f070)(lVar8);
  iVar2 = *(int *)(pauVar6[1] + 0xc);
  iVar5 = *(int *)pauVar6[2];
  iVar9 = *(int *)(pauVar6[2] + 4);
  *(void **)(pauVar6[2] + 8) = pvVar7;
  memset(pvVar7,0,(longlong)(iVar2 * iVar5 * iVar9));
  uVar3 = _UNK_26d08cb18;
  uVar1 = *(undefined8 *)(pauVar6[1] + 0xc);
  local_38 = *(undefined8 *)(param_1 + 0x28);
  uStack_30 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)pauVar6[3] = _DAT_26d08cb10;
  *(undefined8 *)(pauVar6[3] + 8) = uVar3;
  auVar10._0_4_ = (float)(int)uVar1;
  auVar10._4_4_ = (float)(int)((ulonglong)uVar1 >> 0x20);
  auVar10._8_8_ = 0x3f8000003f800000;
  *(undefined1 (**) [16])(param_1 + 0x28) = pauVar6;
  auVar10 = divps(ZEXT816(0x3f8000003f800000),auVar10);
  *(undefined1 *)(param_1 + 0x52) = 0;
  *(undefined1 (**) [16])(param_1 + 0x38) = pauVar6;
  *(longlong *)(param_1 + 0x54) = auVar10._0_8_;
  local_48 = *(undefined8 *)(param_1 + 0x28);
  uStack_40 = *(undefined8 *)(param_1 + 0x30);
  FUN_26ce8e220(param_1,&local_38,&local_48);
  return pauVar6;
}


/* Address: 26ce869c0; Name: FUN_26ce869c0; Status: ok */

void FUN_26ce869c0(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint local_1c;
  
  uVar3 = 0;
  do {
    uVar4 = uVar3 + 1;
    bVar2 = (char)uVar3 * '\x02' & 0x1e;
    *(uint *)(&DAT_26d15c300 + (ulonglong)(uVar3 >> 4) * 4) =
         ~(3 << bVar2) & *(uint *)(&DAT_26d15c300 + (ulonglong)(uVar3 >> 4) * 4) | 2 << bVar2;
    uVar3 = uVar4;
  } while (uVar4 != 0x80);
  pcVar5 = " \t";
  do {
    iVar1 = FUN_26ce85100(&local_1c,pcVar5,&DAT_26d136230);
    pcVar5 = pcVar5 + iVar1;
    *(uint *)(&DAT_26d15c300 + (ulonglong)(local_1c >> 4) * 4) =
         *(uint *)(&DAT_26d15c300 + (ulonglong)(local_1c >> 4) * 4) &
         ~(3 << ((char)local_1c * '\x02' & 0x1eU));
  } while (*pcVar5 != '\0');
  pcVar5 = ".,;!?\"";
  do {
    iVar1 = FUN_26ce85100(&local_1c,pcVar5,&DAT_26d13665f);
    pcVar5 = pcVar5 + iVar1;
    uVar3 = local_1c * 2 & 0x1e;
    *(uint *)(&DAT_26d15c300 + (ulonglong)(local_1c >> 4) * 4) =
         ~(3 << (sbyte)uVar3) & *(uint *)(&DAT_26d15c300 + (ulonglong)(local_1c >> 4) * 4) |
         1 << uVar3;
  } while (*pcVar5 != '\0');
  DAT_26d15c320 = DAT_26d15c320 & 0xc0000000 | 0x2aaaaa94;
  return;
}


/* Address: 26ce86b00; Name: FUN_26ce86b00; Status: ok */

uint FUN_26ce86b00(longlong param_1,uint param_2,longlong param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  int iVar31;
  undefined2 uVar32;
  uint uVar33;
  uint uVar34;
  uint *puVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  uint local_9c;
  uint *local_78;
  uint *local_70;
  int local_50;
  
  piVar6 = *(int **)(param_1 + 0x2b0);
  iVar12 = *(int *)(param_1 + 8);
  uVar25 = (uint)param_3;
  uVar16 = piVar6[0x2a];
  if (piVar6[0x2a] < (int)param_2) {
    uVar16 = param_2;
  }
  piVar6[0x2a] = uVar16;
  uVar16 = piVar6[0x2b];
  if (piVar6[0x2b] < (int)uVar25) {
    uVar16 = uVar25;
  }
  piVar6[0x2b] = uVar16;
  iVar10 = iVar12 + uVar25;
  iVar11 = iVar12 + param_2;
  if (iVar11 != 0) {
    iVar24 = 4;
    while (iVar10 != 0) {
      iVar14 = iVar11 + -1 + piVar6[2];
      iVar19 = *piVar6;
      iVar14 = iVar14 - iVar14 % piVar6[2];
      if ((iVar14 <= iVar19) && (iVar4 = piVar6[1], iVar10 <= iVar4)) {
        puVar23 = *(uint **)(piVar6 + 6);
        local_70 = (uint *)(piVar6 + 6);
        uVar16 = *puVar23;
        iVar38 = iVar14 + uVar16;
        puVar35 = puVar23;
        uVar18 = uVar16;
        if (iVar19 < iVar38) {
          if (piVar6[4] == 1) {
            local_78 = (uint *)0x0;
            uVar36 = 0;
            local_50 = 0x40000000;
            local_9c = 0x40000000;
            goto joined_r0x00026ce870cf;
          }
        }
        else {
          local_78 = (uint *)0x0;
          iVar20 = piVar6[4];
          local_50 = 0x40000000;
          local_9c = 0x40000000;
          puVar27 = local_70;
          puVar29 = puVar23;
          uVar36 = uVar16;
          do {
            iVar2 = local_50;
            iVar39 = iVar20;
            if ((int)uVar36 < iVar38) {
              iVar31 = 0;
              iVar17 = 0;
              puVar30 = puVar29;
              uVar37 = uVar36;
              uVar33 = 0;
              do {
                while( true ) {
                  uVar34 = puVar30[1];
                  puVar30 = *(uint **)(puVar30 + 2);
                  uVar26 = *puVar30;
                  if ((int)uVar33 < (int)uVar34) break;
                  iVar28 = iVar14 - iVar17;
                  iVar17 = (uVar26 - uVar37) + iVar17;
                  iVar9 = uVar26 - uVar37;
                  if (iVar14 < iVar17) {
                    iVar17 = iVar14;
                    iVar9 = iVar28;
                  }
                  iVar31 = iVar31 + (uVar33 - uVar34) * iVar9;
                  uVar37 = uVar26;
                  uVar34 = uVar33;
                  if (iVar38 <= (int)uVar26) goto LAB_26ce86de7;
                }
                iVar31 = iVar31 + (uVar34 - uVar33) * iVar17;
                if ((int)uVar37 < (int)uVar36) {
                  uVar37 = uVar36;
                }
                iVar17 = (uVar26 - uVar37) + iVar17;
                uVar37 = uVar26;
                uVar33 = uVar34;
              } while ((int)uVar26 < iVar38);
LAB_26ce86de7:
              if (iVar20 == 0) {
LAB_26ce86fdb:
                if ((int)uVar34 < (int)local_9c) {
                  local_9c = uVar34;
                  local_78 = puVar27;
                }
                uVar36 = local_9c;
                puVar30 = local_78;
                iVar39 = 0;
              }
              else {
                uVar36 = local_9c;
                puVar30 = local_78;
                if ((int)(iVar10 + uVar34) <= iVar4) goto LAB_26ce87003;
              }
            }
            else {
              uVar34 = 0;
              if (iVar20 == 0) goto LAB_26ce86fdb;
              iVar31 = 0;
              uVar34 = 0;
LAB_26ce87003:
              uVar36 = uVar34;
              puVar30 = puVar27;
              iVar2 = iVar31;
              if ((((int)local_9c <= (int)uVar34) &&
                  (uVar36 = local_9c, puVar30 = local_78, iVar2 = local_50, local_9c == uVar34)) &&
                 (puVar30 = puVar27, iVar2 = iVar31, local_50 <= iVar31)) {
                puVar30 = local_78;
                iVar2 = local_50;
              }
            }
            local_50 = iVar2;
            local_78 = puVar30;
            local_9c = uVar36;
            puVar27 = puVar29 + 2;
            puVar29 = *(uint **)(puVar29 + 2);
            uVar36 = *puVar29;
            iVar38 = iVar14 + uVar36;
          } while (iVar38 <= iVar19);
          if (local_78 == (uint *)0x0) {
            if (iVar39 != 1) goto LAB_26ce86fa0;
            uVar36 = 0;
joined_r0x00026ce870cf:
            while ((int)uVar18 < iVar14) {
              puVar27 = puVar35 + 2;
              puVar35 = *(uint **)puVar27;
              uVar18 = **(uint **)puVar27;
            }
            puVar27 = *(uint **)(puVar23 + 2);
            uVar34 = *puVar27;
            while( true ) {
              uVar37 = uVar18 - iVar14;
              if ((int)uVar34 <= (int)uVar37) {
                do {
                  uVar16 = uVar34;
                  local_70 = puVar23;
                  puVar23 = puVar27;
                  puVar27 = *(uint **)(puVar23 + 2);
                  uVar34 = *puVar27;
                } while ((int)uVar34 <= (int)uVar37);
                local_70 = local_70 + 2;
              }
              if ((int)uVar16 < (int)uVar18) {
                iVar38 = 0;
                iVar19 = 0;
                uVar26 = 0;
                puVar29 = puVar23;
                puVar30 = puVar27;
                uVar5 = uVar34;
                uVar33 = uVar16;
                while( true ) {
                  uVar15 = uVar5;
                  uVar5 = puVar29[1];
                  if ((int)uVar26 < (int)uVar5) {
                    iVar20 = (uVar5 - uVar26) * iVar19;
                    if ((int)uVar33 < (int)uVar37) {
                      uVar33 = uVar37;
                    }
                    iVar19 = (uVar15 - uVar33) + iVar19;
                    uVar26 = uVar5;
                  }
                  else {
                    iVar2 = (uVar15 - uVar33) + iVar19;
                    iVar39 = iVar14 - iVar19;
                    iVar19 = iVar2;
                    iVar20 = uVar15 - uVar33;
                    if (iVar14 < iVar2) {
                      iVar19 = iVar14;
                      iVar20 = iVar39;
                    }
                    iVar20 = (uVar26 - uVar5) * iVar20;
                  }
                  iVar38 = iVar38 + iVar20;
                  if ((int)uVar18 <= (int)uVar15) break;
                  puVar1 = puVar30 + 2;
                  puVar29 = puVar30;
                  puVar30 = *(uint **)puVar1;
                  uVar5 = **(uint **)puVar1;
                  uVar33 = uVar15;
                }
                iVar19 = iVar10 + uVar26;
              }
              else {
                iVar38 = 0;
                uVar26 = 0;
                iVar19 = iVar10;
              }
              uVar18 = local_9c;
              puVar29 = local_78;
              uVar33 = uVar36;
              if ((iVar19 <= iVar4) && ((int)uVar26 <= (int)local_9c)) {
                if (((int)uVar26 < (int)local_9c) || (iVar38 < local_50)) {
                  uVar18 = uVar26;
                  puVar29 = local_70;
                  local_50 = iVar38;
                  uVar33 = uVar37;
                }
                else if ((local_50 == iVar38) &&
                        (uVar18 = uVar26, puVar29 = local_70, uVar33 = uVar37,
                        (int)uVar36 <= (int)uVar37)) {
                  uVar18 = local_9c;
                  puVar29 = local_78;
                  uVar33 = uVar36;
                }
              }
              uVar36 = uVar33;
              local_78 = puVar29;
              local_9c = uVar18;
              puVar35 = *(uint **)(puVar35 + 2);
              if (puVar35 == (uint *)0x0) break;
              uVar18 = *puVar35;
            }
            if (local_78 == (uint *)0x0) goto LAB_26ce86fa0;
          }
          else {
            uVar36 = **(uint **)local_78;
            if (iVar39 == 1) goto joined_r0x00026ce870cf;
          }
          if (((int)(iVar10 + local_9c) <= iVar4) &&
             (puVar23 = *(uint **)(piVar6 + 8), puVar23 != (uint *)0x0)) {
            puVar23[1] = iVar10 + local_9c;
            *puVar23 = uVar36;
            *(undefined8 *)(piVar6 + 8) = *(undefined8 *)(puVar23 + 2);
            piVar21 = *(int **)local_78;
            if (*piVar21 < (int)uVar36) {
              piVar8 = *(int **)(piVar21 + 2);
              *(uint **)(piVar21 + 2) = puVar23;
              piVar21 = piVar8;
            }
            else {
              *(uint **)local_78 = puVar23;
            }
            iVar19 = iVar11 + uVar36;
            piVar8 = *(int **)(piVar21 + 2);
            if (*(int **)(piVar21 + 2) == (int *)0x0) {
LAB_26ce86f23:
              piVar22 = piVar21;
              iVar14 = *piVar22;
            }
            else {
              do {
                piVar22 = piVar8;
                iVar14 = *piVar22;
                if (iVar19 < iVar14) goto LAB_26ce86f23;
                *(undefined8 *)(piVar21 + 2) = *(undefined8 *)(piVar6 + 8);
                piVar8 = *(int **)(piVar22 + 2);
                *(int **)(piVar6 + 8) = piVar21;
                piVar21 = piVar22;
              } while (piVar8 != (int *)0x0);
            }
            *(int **)(puVar23 + 2) = piVar22;
            if (iVar14 < iVar19) {
              *piVar22 = iVar19;
            }
            if (uVar36 != 0x7fffffff) {
              uVar16 = uVar36 & 0xffff;
              uVar18 = local_9c & 0xffff;
              uVar32 = (undefined2)uVar36;
              goto LAB_26ce86b84;
            }
            if (local_9c != 0x7fffffff) {
              uVar18 = local_9c & 0xffff;
              uVar32 = 0xffff;
              uVar16 = 0xffff;
              goto LAB_26ce86b84;
            }
          }
        }
      }
LAB_26ce86fa0:
      iVar24 = iVar24 + -1;
      if ((iVar24 == 0) || ((char)piVar6[0x2e] != '\0')) {
        return 0xffffffff;
      }
      FUN_26ce8a340();
    }
  }
  uVar18 = 0;
  uVar16 = 0;
  uVar32 = 0;
  local_9c = 0;
LAB_26ce86b84:
  iVar24 = (param_2 & 0xffff) + uVar16 + iVar12;
  if (iVar24 < piVar6[0x2c]) {
    iVar24 = piVar6[0x2c];
  }
  piVar6[0x2c] = iVar24;
  iVar12 = (uVar25 & 0xffff) + uVar18 + iVar12;
  if (iVar12 < piVar6[0x2d]) {
    iVar12 = piVar6[0x2d];
  }
  piVar6[0x2d] = iVar12;
  iVar12 = piVar6[0x18];
  *(ulonglong *)(piVar6 + 0x25) =
       CONCAT44((int)((ulonglong)*(undefined8 *)(piVar6 + 0x25) >> 0x20) + iVar11 * iVar10,
                (int)*(undefined8 *)(piVar6 + 0x25) + 1);
  if (iVar12 == piVar6[0x19]) {
    if (iVar12 == 0) {
      iVar10 = 8;
    }
    else {
      iVar11 = iVar12 / 2 + iVar12;
      iVar10 = iVar12 + 1;
      if (iVar12 + 1 <= iVar11) {
        iVar10 = iVar11;
      }
      if (iVar10 <= iVar12) goto LAB_26ce86c10;
    }
    pvVar13 = (void *)FUN_26cf50d40((longlong)iVar10 << 3);
    if (*(void **)(piVar6 + 0x1a) != (void *)0x0) {
      memcpy(pvVar13,*(void **)(piVar6 + 0x1a),(longlong)piVar6[0x18] << 3);
      FUN_26cf4dd30(*(undefined8 *)(piVar6 + 0x1a));
    }
    *(void **)(piVar6 + 0x1a) = pvVar13;
    iVar12 = piVar6[0x18];
    piVar6[0x19] = iVar10;
  }
  else {
LAB_26ce86c10:
    pvVar13 = *(void **)(piVar6 + 0x1a);
  }
  *(ulonglong *)((longlong)pvVar13 + (longlong)iVar12 * 8) =
       CONCAT62((int6)(((ulonglong)(param_2 & 0xffff) << 0x20) + (param_3 << 0x30) >> 0x10),uVar32)
       + (ulonglong)(local_9c & 0xffff) * 0x10000;
  uVar16 = piVar6[0x18];
  piVar6[0x18] = uVar16 + 1;
  if (param_4 != (uint *)0x0) {
    lVar7 = *(longlong *)(param_1 + 0x2b0);
    *param_4 = (*param_4 & 0xfff00000) + (*(int *)(lVar7 + 0x60) - 1U & 0xfffff);
    return (*(ushort *)((longlong)param_4 + 2) >> 4 & 0x3ff) << 0x14 |
           (uint)((longlong)param_4 - *(longlong *)(lVar7 + 0x78) >> 2);
  }
  lVar7 = *(longlong *)(param_1 + 0x2b0);
  uVar25 = *(uint *)(lVar7 + 0x90);
  if (-1 < (int)uVar25) {
    puVar23 = (uint *)(*(longlong *)(lVar7 + 0x78) + (ulonglong)uVar25 * 4);
    uVar3 = *(ushort *)((longlong)puVar23 + 2);
    *(int *)(lVar7 + 0x90) = (int)(*puVar23 << 0xc) >> 0xc;
    uVar25 = (uVar3 >> 4 & 0x3ff) << 0x14 | uVar25;
    goto LAB_26ce8709d;
  }
  uVar25 = *(uint *)(lVar7 + 0x70);
  iVar10 = *(int *)(lVar7 + 0x74);
  iVar12 = uVar25 + 1;
  if (iVar10 < iVar12) {
    if (iVar10 == 0) {
      iVar11 = 8;
      if (7 < iVar12) {
        iVar11 = iVar12;
      }
    }
    else {
      iVar11 = iVar10 / 2 + iVar10;
      if (iVar11 < iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 <= iVar10) goto LAB_26ce87401;
    }
    pvVar13 = (void *)FUN_26cf50d40((longlong)iVar11 << 2);
    if (*(void **)(lVar7 + 0x78) != (void *)0x0) {
      memcpy(pvVar13,*(void **)(lVar7 + 0x78),(longlong)*(int *)(lVar7 + 0x70) << 2);
      FUN_26cf4dd30(*(undefined8 *)(lVar7 + 0x78));
    }
    *(void **)(lVar7 + 0x78) = pvVar13;
    *(int *)(lVar7 + 0x74) = iVar11;
  }
  else {
LAB_26ce87401:
    pvVar13 = *(void **)(lVar7 + 0x78);
  }
  *(int *)(lVar7 + 0x70) = iVar12;
  puVar23 = (uint *)((longlong)pvVar13 + (longlong)(int)uVar25 * 4);
  *puVar23 = 0;
LAB_26ce8709d:
  *puVar23 = uVar16 & 0xfffff | 0x40000000 | *puVar23 & 0xbff00000;
  return uVar25;
}


/* Address: 26ce87440; Name: FUN_26ce87440; Status: ok */

longlong FUN_26ce87440(longlong param_1,uint param_2)

{
  return *(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x68) +
         (longlong)
         ((*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x78) +
                   (ulonglong)(param_2 & 0x7ffff) * 4) << 0xc) >> 0xc) * 8;
}


/* Address: 26ce87470; Name: FUN_26ce87470; Status: ok */

void FUN_26ce87470(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == -1) {
    param_2 = *(int *)(*(longlong *)(param_1 + 0x38) + 0x1c);
  }
  if (param_3 == -1) {
    param_3 = *(int *)(*(longlong *)(param_1 + 0x38) + 0x20);
  }
  iVar1 = param_2 * 2;
  iVar4 = param_3;
  if (param_3 <= param_2) {
    iVar1 = param_2;
    iVar4 = param_3 * 2;
  }
  uVar2 = *(int *)(*(longlong *)(param_1 + 0x2b0) + 0xa8) + -1 + *(int *)(param_1 + 8);
  uVar2 = uVar2 | (int)uVar2 >> 1;
  uVar2 = uVar2 | (int)uVar2 >> 2;
  uVar2 = uVar2 | (int)uVar2 >> 4;
  uVar2 = uVar2 | (int)uVar2 >> 8;
  iVar3 = (uVar2 | (int)uVar2 >> 0x10) + 1;
  if (iVar3 < iVar1) {
    iVar3 = iVar1;
  }
  uVar2 = (*(int *)(param_1 + 8) + *(int *)(*(longlong *)(param_1 + 0x2b0) + 0xac)) - 1;
  uVar2 = uVar2 | (int)uVar2 >> 1;
  uVar2 = uVar2 | (int)uVar2 >> 2;
  uVar2 = uVar2 | (int)uVar2 >> 4;
  uVar2 = uVar2 | (int)uVar2 >> 8;
  iVar1 = (uVar2 | (int)uVar2 >> 0x10) + 1;
  if (iVar1 < iVar4) {
    iVar1 = iVar4;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if ((*(int *)(param_1 + 0xc) <= iVar3) &&
     (iVar4 = *(int *)(param_1 + 0x14), iVar3 <= *(int *)(param_1 + 0x14))) {
    iVar4 = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if ((*(int *)(param_1 + 0x10) <= iVar1) &&
     (iVar3 = *(int *)(param_1 + 0x18), iVar1 <= *(int *)(param_1 + 0x18))) {
    iVar3 = iVar1;
  }
  if ((param_2 == iVar4) && (param_3 == iVar3)) {
    return;
  }
  FUN_26ce886a0(param_1);
  return;
}


/* Address: 26ce87570; Name: FUN_26ce87570; Status: ok */

undefined8 FUN_26ce87570(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined *puVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  char *pcVar11;
  size_t sVar12;
  lconv *plVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  int local_40;
  int local_3c;
  char *local_38;
  ulonglong local_30;
  
  lVar5 = DAT_26d15c080;
  if ((DAT_26d169160 == (code *)0x0) && (iVar7 = FUN_26d0790c0(), iVar7 != 0)) {
    uVar14 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar14,"Failed to initialize OpenGL loader!\n");
    return 0;
  }
  pauVar10 = (undefined1 (*) [16])(*(code *)PTR_malloc_26d07f070)(0x88,DAT_26d15c2f0);
  *pauVar10 = (undefined1  [16])0x0;
  pauVar10[1] = (undefined1  [16])0x0;
  pauVar10[2] = (undefined1  [16])0x0;
  pauVar10[3] = (undefined1  [16])0x0;
  pauVar10[4] = (undefined1  [16])0x0;
  pauVar10[5] = (undefined1  [16])0x0;
  pauVar10[6] = (undefined1  [16])0x0;
  pauVar10[7] = (undefined1  [16])0x0;
  *(undefined8 *)pauVar10[8] = 0;
  *(undefined1 (**) [16])(lVar5 + 0xc0) = pauVar10;
  *(char **)(lVar5 + 0xb0) = "imgui_impl_opengl3";
  pcVar11 = (char *)(*DAT_26d169188)(0x1f02);
  local_3c = 0;
  local_40 = 0;
  (*DAT_26d169160)(0x821b,&local_3c);
  (*DAT_26d169160)(0x821c,&local_40);
  iVar7 = local_3c;
  if (local_3c == 0 && local_40 == 0) {
    plVar13 = localeconv();
    if ((*plVar13->decimal_point == '.') && (plVar13->decimal_point[1] == '\0')) {
      local_38 = pcVar11;
      sVar12 = strlen(pcVar11);
      pcVar2 = pcVar11 + sVar12;
      local_30 = FUN_26cf637f0(&local_38,pcVar2,10);
      if ((char)(local_30 >> 0x20) == '\0') {
LAB_26ce8790a:
        FUN_26ce82b90(pcVar11,"%d.%d",&local_3c,&local_40);
        iVar7 = local_3c;
      }
      else {
        iVar7 = (int)local_30;
        local_3c = (int)local_30;
        if ((pcVar2 != local_38) &&
           (pcVar1 = local_38 + 1, cVar3 = *local_38, local_38 = pcVar1, cVar3 == '.')) {
          local_30 = FUN_26cf637f0(&local_38,pcVar2,10);
          if ((char)(local_30 >> 0x20) == '\0') goto LAB_26ce8790a;
          local_40 = (int)local_30;
        }
      }
    }
    else {
      FUN_26ce82b90(pcVar11,"%d.%d",&local_3c,&local_40);
      iVar7 = local_3c;
    }
  }
  *(int *)*pauVar10 = iVar7 * 100 + local_40 * 10;
  (*DAT_26d169160)(0xd33,pauVar10[2] + 0xc);
  iVar7 = strncmp(pcVar11,"OpenGL ES 3",0xb);
  uVar8 = *(uint *)*pauVar10;
  if (iVar7 == 0) {
    pauVar10[2][5] = 1;
  }
  else if (pauVar10[2][5] == '\0') {
    if (uVar8 < 0x140) {
      bVar6 = pauVar10[2][8];
      pauVar10[6][3] = 0;
      pauVar10[2][6] = bVar6 >> 1 & 1;
      uVar8 = *(uint *)(lVar5 + 0x2c);
      goto LAB_26ce876a2;
    }
    (*DAT_26d169160)(0x9126,pauVar10[2] + 8);
    uVar8 = *(uint *)*pauVar10;
  }
  bVar6 = pauVar10[2][8];
  pauVar10[6][3] = 0;
  pauVar10[2][6] = bVar6 >> 1 & 1;
  uVar8 = (uint)(0x13f < uVar8) << 3 | *(uint *)(lVar5 + 0x2c);
LAB_26ce876a2:
  *(uint *)(lVar5 + 0x2c) = uVar8 | 0x10;
  lVar5 = DAT_26d15c080;
  *(ulonglong *)(DAT_26d15c080 + 0xc1c) =
       CONCAT44(*(undefined4 *)(pauVar10[2] + 0xc),*(undefined4 *)(pauVar10[2] + 0xc));
  puVar4 = PTR_FUN_26d08fbe8;
  *(code **)(lVar5 + 0xc40) = FUN_26ce9f9e0;
  *(undefined **)(lVar5 + 0xc30) = puVar4;
  *(code **)(lVar5 + 0xc38) = FUN_26ce9f9a0;
  if (param_1 == (char *)0x0) {
    param_1 = "#version 130";
  }
  strcpy(*pauVar10 + 4,param_1);
  sVar12 = strlen(*pauVar10 + 4);
  *(undefined2 *)(*pauVar10 + sVar12 + 4) = 10;
  local_30 = local_30 & 0xffffffff00000000;
  (*DAT_26d169160)(0x8069,&local_30);
  bVar6 = 0;
  if (pauVar10[2][4] == '\0') {
    bVar6 = pauVar10[2][5] ^ 1;
  }
  pauVar10[6][0] = bVar6;
  uVar8 = *(uint *)*pauVar10;
  uVar15 = 1;
  if (uVar8 < 0x14a) {
    uVar15 = pauVar10[2][5];
  }
  pauVar10[6][1] = uVar15;
  pauVar10[6][2] = 0x1c1 < uVar8;
  iVar7 = 0;
  local_38 = (char *)((ulonglong)local_38 & 0xffffffff00000000);
  (*DAT_26d169160)(0x821d,&local_38);
  if (0 < (int)local_38) {
    do {
      pcVar11 = (char *)(*DAT_26d169190)(0x1f03,iVar7);
      if ((pcVar11 != (char *)0x0) && (iVar9 = strcmp(pcVar11,"GL_ARB_clip_control"), iVar9 == 0)) {
        pauVar10[6][2] = 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)local_38);
  }
  return 1;
}


/* Address: 26ce87980; Name: FUN_26ce87980; Status: ok */

uint FUN_26ce87980(char *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  bool bVar6;
  
  cVar1 = *param_1;
  while( true ) {
    while( true ) {
      if (cVar1 == '\0') {
        return param_2;
      }
      if (cVar1 == '%') break;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
    }
    bVar2 = param_1[1];
    if (bVar2 != 0x25) break;
    cVar1 = param_1[2];
    param_1 = param_1 + 2;
  }
  while (param_1 = param_1 + 1, (byte)(bVar2 - 0x30) < 10) {
    bVar2 = param_1[1];
  }
  if (bVar2 != 0x2e) {
    uVar4 = 0xffffffff;
    if ((bVar2 & 0xdd) != 0x45) {
      uVar4 = param_2;
    }
    return uVar4;
  }
  bVar2 = param_1[1];
  lVar5 = 1;
  bVar6 = bVar2 == 0x2d;
  if (bVar6) {
    bVar2 = param_1[2];
    lVar5 = 2;
  }
  pbVar3 = (byte *)(param_1 + lVar5);
  if (bVar2 == 0x2b) {
    bVar2 = pbVar3[1];
    pbVar3 = pbVar3 + 1;
  }
  uVar4 = 0;
  if (9 < (byte)(bVar2 - 0x30)) {
    return -(uint)((bVar2 & 0xdf) == 0x45);
  }
  do {
    pbVar3 = pbVar3 + 1;
    uVar4 = (int)(char)(bVar2 - 0x30) + uVar4 * 10;
    bVar2 = *pbVar3;
  } while ((byte)(bVar2 - 0x30) < 10);
  if (bVar6) {
    uVar4 = -uVar4;
  }
  bVar2 = bVar2 & 0xdf;
  if (uVar4 < 100) {
    if (bVar2 != 0x45) {
      return uVar4;
    }
    return 0xffffffff;
  }
  if (bVar2 == 0x45) {
    return 0xffffffff;
  }
  if (bVar2 != 0x47) {
    return param_2;
  }
  if (param_2 == 0x7fffffff) {
    return 0xffffffff;
  }
  return param_2;
}


/* Address: 26ce87ae0; Name: FUN_26ce87ae0; Status: ok */

undefined8
FUN_26ce87ae0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar10;
  undefined1 auVar5 [12];
  float fVar9;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar11;
  float fVar13;
  undefined1 auVar12 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  undefined1 auVar17 [12];
  undefined8 uVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar24;
  undefined1 auVar23 [16];
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  uVar19 = *param_2;
  uVar1 = *param_1;
  fVar16 = (float)*param_4;
  fVar18 = (float)((ulonglong)*param_4 >> 0x20);
  fVar11 = (float)uVar19;
  fVar13 = (float)((ulonglong)uVar19 >> 0x20);
  fVar21 = fVar16 - fVar11;
  fVar24 = fVar18 - fVar13;
  fVar28 = (float)uVar1;
  fVar26 = fVar16 - fVar28;
  fVar29 = (float)((ulonglong)uVar1 >> 0x20);
  fVar27 = fVar18 - fVar29;
  fVar14 = fVar11 - fVar28;
  fVar15 = fVar13 - fVar29;
  fVar3 = fVar26 * fVar14 + fVar27 * fVar15;
  uVar2 = uVar1;
  fVar4 = fVar26;
  fVar9 = fVar27;
  if ((0.0 <= fVar3) &&
     (auVar7._0_4_ = fVar14 * fVar14 + fVar15 * fVar15, uVar2 = uVar19, fVar4 = fVar21,
     fVar9 = fVar24, fVar3 <= auVar7._0_4_)) {
    auVar7._4_4_ = auVar7._0_4_;
    auVar6._0_4_ = fVar3 * fVar14;
    auVar6._4_4_ = fVar3 * fVar15;
    auVar7._8_8_ = 0x3f8000003f800000;
    auVar6._8_8_ = 0;
    auVar7 = divps(auVar6,auVar7);
    fVar4 = auVar7._0_4_ + fVar28;
    fVar9 = auVar7._4_4_ + fVar29;
    uVar2 = CONCAT44(fVar9,fVar4);
    fVar4 = fVar16 - fVar4;
    fVar9 = fVar18 - fVar9;
  }
  uVar25 = *param_3;
  fVar15 = (float)uVar25;
  fVar10 = (float)((ulonglong)uVar25 >> 0x20);
  fVar3 = fVar16 - fVar15;
  fVar14 = fVar18 - fVar10;
  fVar30 = fVar15 - fVar11;
  fVar31 = fVar10 - fVar13;
  fVar22 = fVar21 * fVar30 + fVar24 * fVar31;
  if ((0.0 <= fVar22) &&
     (auVar12._0_4_ = fVar30 * fVar30 + fVar31 * fVar31, uVar19 = uVar25, fVar21 = fVar3,
     fVar24 = fVar14, fVar22 <= auVar12._0_4_)) {
    auVar12._4_4_ = auVar12._0_4_;
    auVar12._8_8_ = 0x3f8000003f800000;
    auVar23._0_4_ = fVar22 * fVar30;
    auVar23._4_4_ = fVar22 * fVar31;
    auVar23._8_8_ = 0;
    auVar7 = divps(auVar23,auVar12);
    fVar11 = auVar7._0_4_ + fVar11;
    fVar13 = auVar7._4_4_ + fVar13;
    uVar19 = CONCAT44(fVar13,fVar11);
    fVar21 = fVar16 - fVar11;
    fVar24 = fVar18 - fVar13;
  }
  fVar28 = fVar28 - fVar15;
  fVar29 = fVar29 - fVar10;
  fVar11 = fVar3 * fVar28 + fVar14 * fVar29;
  if ((0.0 <= fVar11) &&
     (auVar20._0_4_ = fVar28 * fVar28 + fVar29 * fVar29, uVar25 = uVar1, fVar3 = fVar26,
     fVar14 = fVar27, fVar11 <= auVar20._0_4_)) {
    auVar20._4_4_ = auVar20._0_4_;
    auVar8._0_4_ = fVar11 * fVar28;
    auVar8._4_4_ = fVar11 * fVar29;
    auVar20._8_8_ = 0x3f8000003f800000;
    auVar8._8_8_ = 0;
    auVar7 = divps(auVar8,auVar20);
    fVar15 = auVar7._0_4_ + fVar15;
    fVar10 = auVar7._4_4_ + fVar10;
    uVar25 = CONCAT44(fVar10,fVar15);
    fVar3 = fVar16 - fVar15;
    fVar14 = fVar18 - fVar10;
  }
  fVar11 = fVar21 * fVar21 + fVar24 * fVar24;
  auVar5._4_4_ = 0;
  auVar5._0_4_ = fVar11;
  fVar13 = fVar3 * fVar3 + fVar14 * fVar14;
  fVar3 = fVar4 * fVar4 + fVar9 * fVar9;
  auVar17._4_4_ = 0;
  auVar17._0_4_ = fVar3;
  auVar5._8_4_ = fVar21 * fVar21 + fVar24 * fVar24;
  if (fVar13 <= fVar11) {
    auVar5._4_8_ = auVar5._4_8_;
    auVar5._0_4_ = fVar13;
  }
  auVar17._8_4_ = fVar4 * fVar4 + fVar9 * fVar9;
  if (auVar5._0_4_ <= fVar3) {
    auVar17._4_8_ = auVar17._4_8_;
    auVar17._0_4_ = auVar5._0_4_;
  }
  if ((auVar17._0_4_ != fVar3) && (uVar2 = uVar19, auVar17._0_4_ != fVar11)) {
    uVar2 = uVar25;
  }
  return uVar2;
}


/* Address: 26ce87d90; Name: FUN_26ce87d90; Status: ok */

void FUN_26ce87d90(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  
  lVar2 = *(longlong *)(param_1 + 0x2b0);
  if ((longlong)*(int *)(param_3 + 6) * 0x2c != 0) {
    lVar3 = param_3[7];
    lVar5 = (longlong)*(int *)(param_3 + 6) * 0x2c + lVar3;
    do {
      if (*(int *)(lVar3 + 0x28) != -1) {
        FUN_26ce89f00(param_1);
      }
      lVar3 = lVar3 + 0x2c;
    } while (lVar3 != lVar5);
  }
  lVar3 = param_3[0xc];
  if (((longlong)*(int *)(param_2 + 4) & 0x1fffffffffffffffU) != 0) {
    plVar4 = (longlong *)param_2[5];
    plVar6 = plVar4 + *(int *)(param_2 + 4);
    do {
      lVar5 = *(longlong *)(*plVar4 + 0x90);
      if (lVar5 == 0) {
        lVar5 = *(longlong *)(param_1 + 0x2b8);
      }
      if (*(code **)(lVar5 + 0x38) != (code *)0x0) {
        (**(code **)(lVar5 + 0x38))(param_1,*plVar4,param_3,lVar3);
      }
      plVar4 = plVar4 + 1;
      lVar3 = lVar3 + *(longlong *)(lVar5 + 0x48);
    } while (plVar6 != plVar4);
    lVar3 = param_3[0xc];
  }
  if (lVar3 != 0) {
    (*(code *)PTR_free_26d07f068)(lVar3,DAT_26d15c2f0);
    param_3[0xc] = 0;
  }
  FUN_26ceaa740(lVar2 + 0xd8,*(undefined4 *)((longlong)param_3 + 0x54),0);
  lVar3 = param_3[7];
  piVar1 = (int *)(lVar2 + 0xe8);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(param_3 + 2) = 0;
  if (lVar3 != 0) {
    param_3[6] = 0;
    (*(code *)PTR_free_26d07f068)(lVar3,DAT_26d15c2f0);
    param_3[7] = 0;
  }
  if (param_3[1] != 0) {
    *param_3 = 0;
    (*(code *)PTR_free_26d07f068)(param_3[1],DAT_26d15c2f0);
    param_3[1] = 0;
  }
  if (param_3[5] != 0) {
    param_3[4] = 0;
    (*(code *)PTR_free_26d07f068)(param_3[5],DAT_26d15c2f0);
    param_3[5] = 0;
  }
  param_3[8] = 0xffffffff;
  param_3[9] = param_3[9] & 0xf800000000000000 | 0x400000000000000;
  *param_2 = 0;
  return;
}


/* Address: 26ce87f40; Name: FUN_26ce87f40; Status: ok */

void FUN_26ce87f40(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  int iVar13;
  
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    puVar10 = *(undefined8 **)(param_1 + 0x70);
    puVar11 = puVar10 + *(int *)(param_1 + 0x68);
    do {
      puVar2 = (undefined8 *)*puVar10;
      lVar6 = puVar2[1];
      if (((lVar6 != 0) && (lVar3 = *(longlong *)(lVar6 + 0x2b0), lVar3 != 0)) &&
         (iVar13 = *(int *)(lVar3 + 0xc0), 0 < iVar13)) {
        uVar8 = 0;
        lVar7 = lVar3;
        do {
          lVar12 = (ulonglong)(uVar8 & 0x1f) * 0x68 +
                   *(longlong *)
                    (*(longlong *)(lVar3 + 0xd0) + (ulonglong)(uint)((int)uVar8 >> 5) * 8);
          if (((*(int *)(lVar7 + 0xa4) < *(int *)(lVar12 + 0x50)) ||
              (puVar2 != *(undefined8 **)(lVar12 + 0x58))) || ((*(byte *)(lVar12 + 0x4f) & 4) != 0))
          {
            if (iVar13 <= (int)(uVar8 + 1)) break;
          }
          else {
            FUN_26ce87d90(lVar6,puVar2);
            iVar13 = *(int *)(lVar3 + 0xc0);
            if (iVar13 <= (int)(uVar8 + 1)) break;
          }
          uVar8 = uVar8 + 1;
          lVar7 = *(longlong *)(lVar6 + 0x2b0);
        } while( true );
      }
      *(undefined1 *)(puVar2 + 9) = 0;
      *puVar2 = 0;
      *(undefined1 (*) [16])(puVar2 + 7) = (undefined1  [16])0x0;
      if (((longlong)*(int *)(puVar2 + 4) & 0x1fffffffffffffffU) != 0) {
        plVar9 = (longlong *)puVar2[5];
        plVar1 = plVar9 + *(int *)(puVar2 + 4);
        do {
          while( true ) {
            lVar6 = *(longlong *)(*plVar9 + 0x90);
            if ((lVar6 != 0) || (lVar6 = *(longlong *)(param_1 + 0x2b8), lVar6 != 0)) break;
            plVar9 = plVar9 + 1;
            if (plVar1 == plVar9) goto LAB_26ce8808b;
          }
          if (*(code **)(lVar6 + 0x20) != (code *)0x0) {
            (**(code **)(lVar6 + 0x20))(param_1);
          }
          plVar9 = plVar9 + 1;
        } while (plVar1 != plVar9);
      }
LAB_26ce8808b:
      puVar10 = puVar10 + 1;
    } while (puVar11 != puVar10);
  }
  lVar6 = *(longlong *)(param_1 + 0x2b0);
  if (lVar6 != 0) {
    if ((*(longlong *)(param_1 + 0x2b8) != 0) &&
       (pcVar4 = *(code **)(*(longlong *)(param_1 + 0x2b8) + 0x10), pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_1);
      lVar6 = *(longlong *)(param_1 + 0x2b0);
      if (lVar6 == 0) goto LAB_26ce881a0;
    }
    if (*(longlong *)(lVar6 + 0xe0) != 0) {
      (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar6 + 0xe0),DAT_26d15c2f0);
    }
    puVar10 = *(undefined8 **)(lVar6 + 0xd0);
    if (((longlong)*(int *)(lVar6 + 200) & 0x1fffffffffffffffU) != 0) {
      puVar11 = puVar10 + *(int *)(lVar6 + 200);
      do {
        uVar5 = *puVar10;
        puVar10 = puVar10 + 1;
        (*(code *)PTR_free_26d07f068)(uVar5,DAT_26d15c2f0);
      } while (puVar11 != puVar10);
      puVar10 = *(undefined8 **)(lVar6 + 0xd0);
    }
    if (puVar10 != (undefined8 *)0x0) {
      (*(code *)PTR_free_26d07f068)(puVar10,DAT_26d15c2f0);
    }
    if (*(longlong *)(lVar6 + 0x88) != 0) {
      (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar6 + 0x88),DAT_26d15c2f0);
    }
    if (*(longlong *)(lVar6 + 0x78) != 0) {
      (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar6 + 0x78),DAT_26d15c2f0);
    }
    if (*(longlong *)(lVar6 + 0x68) != 0) {
      FUN_26cf4dd30();
    }
    if (*(longlong *)(lVar6 + 0x58) != 0) {
      FUN_26cf4dd30();
    }
    (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
  }
LAB_26ce881a0:
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  return;
}


/* Address: 26ce881c0; Name: FUN_26ce881c0; Status: ok */

uint FUN_26ce881c0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  undefined8 in_RAX;
  
  fVar1 = param_2[1];
  fVar2 = *param_4;
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar5 = *param_2;
  fVar6 = *param_1;
  fVar7 = param_4[1];
  fVar8 = param_1[1];
  bVar9 = (fVar2 - fVar3) * (fVar1 - fVar4) - (fVar7 - fVar4) * (fVar5 - fVar3) < 0.0;
  return (uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),
                        (fVar2 - fVar5) * (fVar8 - fVar1) - (fVar7 - fVar1) * (fVar6 - fVar5) < 0.0
                        == bVar9) &
         CONCAT31((int3)((ulonglong)param_2 >> 8),
                  (fVar2 - fVar6) * (fVar4 - fVar8) - (fVar7 - fVar8) * (fVar3 - fVar6) < 0.0 ==
                  bVar9);
}


/* Address: 26ce882e0; Name: FUN_26ce882e0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce884ca) */

void FUN_26ce882e0(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *_Dst;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  
  uVar6 = *(uint *)(param_2 + 0x18);
  lVar4 = *(longlong *)(param_1 + 0x2b0);
  _Dst = *(uint **)(lVar4 + 0xe0);
  uVar9 = (*(uint *)(&DAT_26d090b00 + (ulonglong)(~uVar6 & 0xff) * 4) ^ 0xffffff) >> 8 ^
          *(uint *)(&DAT_26d090b00 +
                   (ulonglong)
                   (byte)((byte)(*(uint *)(&DAT_26d090b00 + (ulonglong)(~uVar6 & 0xff) * 4) ^
                                0xffffff) ^ (byte)(uVar6 >> 8)) * 4);
  uVar9 = uVar9 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 >> 0x10 ^ uVar9) & 0xff) * 4);
  uVar6 = uVar9 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ uVar6 >> 0x18) & 0xff) * 4);
  uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ param_3) & 0xff) * 4);
  uVar6 = uVar6 >> 8 ^
          *(uint *)(&DAT_26d090b00 + (ulonglong)(byte)((byte)uVar6 ^ (byte)(param_3 >> 8)) * 4);
  uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((param_3 >> 0x10 ^ uVar6) & 0xff) * 4)
  ;
  uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ param_3 >> 0x18) & 0xff) * 4)
  ;
  uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ param_4) & 0xff) * 4);
  uVar6 = uVar6 >> 8 ^
          *(uint *)(&DAT_26d090b00 + (ulonglong)(byte)((byte)uVar6 ^ (byte)(param_4 >> 8)) * 4);
  uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((param_4 >> 0x10 ^ uVar6) & 0xff) * 4)
  ;
  iVar1 = *(int *)(lVar4 + 0xd8);
  lVar10 = (longlong)iVar1;
  uVar6 = ~(uVar6 >> 8 ^
           *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ param_4 >> 0x18) & 0xff) * 4));
  uVar8 = lVar10 * 0x10 >> 4;
  puVar12 = _Dst;
  while (uVar7 = uVar8, uVar7 != 0) {
    uVar8 = uVar7 >> 1;
    if (puVar12[uVar8 * 4] < uVar6) {
      puVar12 = puVar12 + uVar8 * 4 + 4;
      uVar8 = (uVar7 - 1) - uVar8;
    }
  }
  if ((_Dst + lVar10 * 4 != puVar12) && (*puVar12 == uVar6)) goto LAB_26ce88485;
  lVar11 = (longlong)puVar12 - (longlong)_Dst;
  if (iVar1 == *(int *)(lVar4 + 0xdc)) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto joined_r0x00026ce8859a;
    }
    _Dst = (uint *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 4,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0xe0) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0xe0),(longlong)*(int *)(lVar4 + 0xd8) << 4);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0xe0),DAT_26d15c2f0);
    }
    lVar10 = (longlong)*(int *)(lVar4 + 0xd8);
    *(uint **)(lVar4 + 0xe0) = _Dst;
    *(int *)(lVar4 + 0xdc) = iVar2;
  }
joined_r0x00026ce8859a:
  if (lVar11 >> 4 < lVar10) {
    memmove((void *)((longlong)_Dst + lVar11 + 0x10),(void *)((longlong)_Dst + lVar11),
            (lVar10 - (lVar11 >> 4)) * 0x10);
    _Dst = *(uint **)(lVar4 + 0xe0);
  }
  *(ulonglong *)((longlong)_Dst + lVar11) = (ulonglong)uVar6;
  *(undefined8 *)((longlong)_Dst + lVar11 + 8) = 0;
  puVar12 = (uint *)(lVar11 + *(longlong *)(lVar4 + 0xe0));
  *(int *)(lVar4 + 0xd8) = *(int *)(lVar4 + 0xd8) + 1;
LAB_26ce88485:
  if ((*(longlong *)(puVar12 + 2) == 0) &&
     ((((*(byte *)(param_2 + 0x10) & 8) == 0 && (*(char *)(param_1 + 0x50) == '\0')) ||
      ((lVar4 = FUN_26ce8b9e0(param_1,param_2), lVar4 == 0 && (*(char *)(param_1 + 0x50) == '\0'))))
     )) {
    uVar5 = FUN_26ce852c0(param_1,param_2,param_3,param_4,uVar6);
    *(undefined8 *)(puVar12 + 2) = uVar5;
    return;
  }
  return;
}


/* Address: 26ce886a0; Name: FUN_26ce886a0; Status: ok */

void FUN_26ce886a0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 *puVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  int *piVar21;
  longlong *plVar22;
  void *_Dst;
  longlong lVar23;
  longlong *plVar24;
  int iVar25;
  int *_Src;
  undefined1 auVar26 [16];
  void *local_80;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lVar13 = *(longlong *)(param_1 + 0x2b0);
  lVar14 = *(longlong *)(param_1 + 0x38);
  *(undefined1 *)(lVar13 + 0xb8) = 1;
  lVar19 = FUN_26ce86780();
  *(undefined1 *)(lVar19 + 0x56) = *(undefined1 *)(lVar14 + 0x56);
  FUN_26ce85800(param_1);
  uVar11 = *(uint *)(lVar13 + 0x70);
  uVar20 = (ulonglong)(int)uVar11;
  if ((int)uVar11 < 1) {
    local_80 = (void *)0x0;
    _Src = *(int **)(lVar13 + 0x78);
  }
  else {
    uVar18 = 8;
    if (7 < (int)uVar11) {
      uVar18 = uVar11;
    }
    local_80 = (void *)FUN_26cf50d40((ulonglong)uVar18 << 2);
    _Src = *(int **)(lVar13 + 0x78);
    if ((local_80 == (void *)0x0) || (_Src == (int *)0x0)) {
      uVar20 = (ulonglong)*(int *)(lVar13 + 0x70);
    }
    else {
      memcpy(local_80,_Src,(ulonglong)uVar11 << 2);
      _Src = *(int **)(lVar13 + 0x78);
      uVar20 = (ulonglong)*(int *)(lVar13 + 0x70);
    }
  }
  uVar15 = *(undefined8 *)(lVar13 + 0x60);
  *(undefined8 *)(lVar13 + 0x60) = 0;
  lVar16 = *(longlong *)(lVar13 + 0x68);
  *(undefined8 *)(lVar13 + 0x68) = 0;
  if ((uVar20 & 0x3fffffffffffffff) != 0) {
    piVar21 = _Src + uVar20;
    do {
      if (((*_Src & 0x40000000) != 0) &&
         (puVar1 = (ushort *)(lVar16 + (longlong)((*_Src << 0xc) >> 0xc) * 8),
         puVar1[2] != 0 || puVar1[3] != 0)) {
        uVar18 = FUN_26ce86b00(param_1);
        if (uVar18 == 0xffffffff) {
          *(undefined1 *)(lVar19 + 0x57) = 1;
          lVar19 = *(longlong *)(lVar13 + 0x68);
          *(undefined8 *)(lVar13 + 0x60) = uVar15;
          *(longlong *)(lVar13 + 0x68) = lVar16;
          if (*(longlong *)(lVar13 + 0x78) != 0) {
            *(undefined8 *)(lVar13 + 0x70) = 0;
            FUN_26cf4dd30();
            *(undefined8 *)(lVar13 + 0x78) = 0;
          }
          iVar12 = *(int *)(lVar13 + 0x74);
          if (iVar12 < (int)uVar11) {
            if (iVar12 == 0) {
              uVar18 = 8;
              if (7 < (int)uVar11) {
                uVar18 = uVar11;
              }
            }
            else {
              uVar18 = iVar12 / 2 + iVar12;
              if ((int)uVar18 < (int)uVar11) {
                uVar18 = uVar11;
              }
              if ((int)uVar18 <= iVar12) {
                *(uint *)(lVar13 + 0x70) = uVar11;
                goto LAB_26ce88ac1;
              }
            }
            _Dst = (void *)FUN_26cf50d40((longlong)(int)uVar18 << 2);
            if (*(void **)(lVar13 + 0x78) != (void *)0x0) {
              memcpy(_Dst,*(void **)(lVar13 + 0x78),(longlong)*(int *)(lVar13 + 0x70) << 2);
              FUN_26cf4dd30(*(undefined8 *)(lVar13 + 0x78));
            }
            *(uint *)(lVar13 + 0x74) = uVar18;
            *(void **)(lVar13 + 0x78) = _Dst;
            *(uint *)(lVar13 + 0x70) = uVar11;
            if ((_Dst != (void *)0x0) && (local_80 != (void *)0x0)) {
              memcpy(_Dst,local_80,(longlong)(int)uVar11 << 2);
            }
          }
          else {
            *(uint *)(lVar13 + 0x70) = uVar11;
          }
LAB_26ce88ac1:
          uVar15 = *(undefined8 *)(lVar14 + 0x1c);
          *(longlong *)(param_1 + 0x38) = lVar14;
          local_58 = *(undefined8 *)(param_1 + 0x28);
          uStack_50 = *(undefined8 *)(param_1 + 0x30);
          *(longlong *)(param_1 + 0x28) = lVar14;
          auVar26._0_4_ = (float)(int)uVar15;
          auVar26._4_4_ = (float)(int)((ulonglong)uVar15 >> 0x20);
          auVar26._8_8_ = 0x3f8000003f800000;
          auVar26 = divps(ZEXT816(0x3f8000003f800000),auVar26);
          *(longlong *)(param_1 + 0x54) = auVar26._0_8_;
          local_68 = *(undefined8 *)(param_1 + 0x28);
          uStack_60 = *(undefined8 *)(param_1 + 0x30);
          FUN_26ce8e220(param_1,&local_58,&local_68);
          FUN_26ce87470(param_1,param_2,param_3);
          if (local_80 != (void *)0x0) {
            FUN_26cf4dd30(local_80);
          }
          if (lVar19 == 0) {
            return;
          }
          FUN_26cf4dd30(lVar19);
          return;
        }
        puVar2 = (ushort *)
                 (*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x68) +
                 (longlong)
                 ((*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x78) +
                           (ulonglong)(uVar18 & 0x7ffff) * 4) << 0xc) >> 0xc) * 8);
        uVar5 = puVar2[3];
        if (uVar5 != 0) {
          uVar6 = *puVar1;
          uVar7 = puVar2[1];
          uVar8 = puVar1[1];
          uVar9 = puVar2[2];
          uVar10 = *puVar2;
          uVar18 = (uint)uVar8;
          do {
            iVar12 = ((uint)uVar7 - (uint)uVar8) + uVar18;
            iVar25 = *(int *)(lVar14 + 0x1c) * uVar18;
            uVar18 = uVar18 + 1;
            memcpy((void *)((longlong)
                            (int)((iVar12 * *(int *)(lVar19 + 0x1c) + (uint)uVar10) *
                                 *(int *)(lVar19 + 0x24)) + *(longlong *)(lVar19 + 0x28)),
                   (void *)((longlong)(int)((iVar25 + (uint)uVar6) * *(int *)(lVar14 + 0x24)) +
                           *(longlong *)(lVar14 + 0x28)),
                   (longlong)(int)(*(int *)(lVar19 + 0x24) * (uint)uVar9));
          } while ((uint)uVar5 + (uint)uVar8 != uVar18);
        }
      }
      _Src = _Src + 1;
    } while (piVar21 != _Src);
  }
  uVar11 = *(uint *)(lVar13 + 0xc0);
  *(undefined8 *)(lVar13 + 0x9c) = 0;
  if (0 < (int)uVar11) {
    lVar14 = *(longlong *)(lVar13 + 0xd0);
    uVar18 = 0;
    do {
      lVar19 = (ulonglong)(uVar18 & 0x1f) * 0x68 +
               *(longlong *)(lVar14 + (ulonglong)(uint)((int)uVar18 >> 5) * 8);
      lVar23 = (longlong)*(int *)(lVar19 + 0x30) * 0x2c;
      if (lVar23 != 0) {
        lVar19 = *(longlong *)(lVar19 + 0x38);
        lVar23 = lVar23 + lVar19;
        do {
          if (*(uint *)(lVar19 + 0x28) != 0xffffffff) {
            fVar3 = *(float *)(param_1 + 0x58);
            puVar1 = (ushort *)
                     (*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x68) +
                     (longlong)
                     ((*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x78) +
                               (ulonglong)(*(uint *)(lVar19 + 0x28) & 0x7ffff) * 4) << 0xc) >> 0xc)
                     * 8);
            uVar5 = *puVar1;
            uVar6 = puVar1[1];
            uVar7 = puVar1[2];
            uVar8 = puVar1[3];
            fVar4 = *(float *)(param_1 + 0x54);
            *(float *)(lVar19 + 0x18) = (float)uVar5 * fVar4;
            *(float *)(lVar19 + 0x1c) = (float)uVar6 * fVar3;
            *(float *)(lVar19 + 0x20) = (float)((uint)uVar7 + (uint)uVar5) * fVar4;
            *(float *)(lVar19 + 0x24) = (float)((uint)uVar8 + (uint)uVar6) * fVar3;
          }
          lVar19 = lVar19 + 0x2c;
        } while (lVar19 != lVar23);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar11);
  }
  if ((*param_1 & 4) == 0) {
    FUN_26ce9c1c0(param_1);
  }
  FUN_26ce9c040(param_1);
  iVar12 = *(int *)(param_1 + 0x2a0);
  *(undefined1 *)(lVar13 + 0xb8) = 0;
  if (((longlong)iVar12 & 0x1fffffffffffffffU) != 0) {
    plVar22 = *(longlong **)(param_1 + 0x2a8);
    plVar24 = plVar22 + iVar12;
    do {
      while (puVar17 = (undefined8 *)*plVar22, param_1 == (byte *)puVar17[2]) {
        uVar15 = *(undefined8 *)(param_1 + 0x5c);
        plVar22 = plVar22 + 1;
        puVar17[1] = param_1 + 0x88;
        *puVar17 = uVar15;
        if (plVar22 == plVar24) goto LAB_26ce889c6;
      }
      plVar22 = plVar22 + 1;
    } while (plVar22 != plVar24);
  }
LAB_26ce889c6:
  if (local_80 != (void *)0x0) {
    FUN_26cf4dd30(local_80);
  }
  if (lVar16 != 0) {
    FUN_26cf4dd30(lVar16);
  }
  return;
}


/* Address: 26ce88c60; Name: FUN_26ce88c60; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce88c60(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  float fVar6;
  longlong lVar7;
  SHORT SVar8;
  int iVar9;
  BOOL BVar10;
  HWND hWnd;
  HCURSOR hCursor;
  LPCSTR lpCursorName;
  char cVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  LARGE_INTEGER local_70;
  tagRECT local_68;
  undefined1 local_58 [16];
  undefined4 local_48;
  
  lVar7 = DAT_26d15c080;
  if (DAT_26d15c080 == 0) {
    local_68.left = 0;
    local_68.top = 0;
    local_68.right = 0;
    local_68.bottom = 0;
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar1 = *(undefined8 **)(DAT_26d15c080 + 0xb8);
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  GetClientRect((HWND)*puVar1,&local_68);
  local_70.QuadPart = 0;
  *(ulonglong *)(lVar7 + 0x30) =
       CONCAT44((float)(local_68.bottom - local_68.top),(float)(local_68.right - local_68.left));
  QueryPerformanceCounter(&local_70);
  plVar2 = *(longlong **)(lVar7 + 0xb8);
  *(float *)(lVar7 + 0x40) =
       (float)((double)(local_70.QuadPart - puVar1[3]) / (double)(longlong)puVar1[4]);
  ((LARGE_INTEGER *)(puVar1 + 3))->QuadPart = (LONGLONG)local_70;
  hWnd = GetForegroundWindow();
  auVar5 = local_58;
  if (hWnd == (HWND)*plVar2) {
    if (*(char *)(lVar7 + 0xd3) != '\0') {
      local_58._4_4_ = (int)(float)((ulonglong)*(undefined8 *)(lVar7 + 0x100) >> 0x20);
      local_58._0_4_ = (int)(float)*(undefined8 *)(lVar7 + 0x100);
      local_58._8_8_ = auVar5._8_8_;
      BVar10 = ClientToScreen(hWnd,(LPPOINT)local_58);
      if (BVar10 != 0) {
        SetCursorPos(local_58._0_4_,local_58._4_4_);
      }
      if (*(char *)(lVar7 + 0xd3) != '\0') goto LAB_26ce88d14;
    }
    if ((int)plVar2[2] == 0) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = local_58._8_8_;
      local_58 = auVar5 << 0x40;
      BVar10 = GetCursorPos((LPPOINT)local_58);
      if ((BVar10 != 0) && (BVar10 = ScreenToClient((HWND)*plVar2,(LPPOINT)local_58), BVar10 != 0))
      {
        auVar13._4_12_ = SUB1612((undefined1  [16])0x0,4);
        auVar13._0_4_ = (float)(int)local_58._4_4_;
        auVar12._4_12_ = SUB1612((undefined1  [16])0x0,4);
        auVar12._0_4_ = (float)(int)local_58._0_4_;
        FUN_26d057310(lVar7 + 0x28,auVar12._0_8_,auVar13._0_8_);
      }
    }
  }
LAB_26ce88d14:
  if ((((*(char *)(DAT_26d15c080 + 0x224) != '\0') && (*(char *)(DAT_26d15c080 + 0x163c) == '\0'))
      && (SVar8 = GetKeyState(0xa0), -1 < SVar8)) && (*(char *)(lVar7 + 0xbcd) != '\0')) {
    FUN_26d057720(lVar7 + 0x28,0x210,0,0);
  }
  if (((*(char *)(DAT_26d15c080 + 0x264) != '\0') && (*(char *)(DAT_26d15c080 + 0x166c) == '\0')) &&
     ((SVar8 = GetKeyState(0xa1), -1 < SVar8 && (*(char *)(lVar7 + 0xbcd) != '\0')))) {
    FUN_26d057720(lVar7 + 0x28,0x214,0,0);
  }
  if (((*(char *)(DAT_26d15c080 + 0x244) != '\0') && (*(char *)(DAT_26d15c080 + 0x1654) == '\0')) &&
     ((SVar8 = GetKeyState(0x5b), -1 < SVar8 && (*(char *)(lVar7 + 0xbcd) != '\0')))) {
    FUN_26d057720(lVar7 + 0x28,0x212,0,0);
  }
  if ((((*(char *)(DAT_26d15c080 + 0x284) != '\0') && (*(char *)(DAT_26d15c080 + 0x1684) == '\0'))
      && (SVar8 = GetKeyState(0x5c), -1 < SVar8)) && (*(char *)(lVar7 + 0xbcd) != '\0')) {
    FUN_26d057720(lVar7 + 0x28,0x216,0,0);
  }
  cVar11 = *(char *)(lVar7 + 0x78);
  iVar9 = -1;
  if (cVar11 == '\0') {
    iVar9 = *(int *)(DAT_26d15c080 + 0x2470);
  }
  if ((*(int *)(puVar1 + 5) != iVar9) &&
     (*(int *)(puVar1 + 5) = iVar9, (*(byte *)(lVar7 + 0x28) & 0x20) == 0)) {
    if ((iVar9 == -1) || (cVar11 != '\0')) {
      SetCursor((HCURSOR)0x0);
    }
    else {
      lpCursorName = (LPCSTR)0x7f00;
      if (iVar9 - 1U < 10) {
        lpCursorName = *(LPCSTR *)(&DAT_26d090720 + (ulonglong)(iVar9 - 1U) * 8);
      }
      hCursor = LoadCursorA((HINSTANCE)0x0,lpCursorName);
      SetCursor(hCursor);
    }
  }
  lVar3 = *(longlong *)(lVar7 + 0xb8);
  if (*(char *)(lVar3 + 0x31) == '\0') {
    cVar11 = *(char *)(lVar3 + 0x30);
  }
  else {
    local_48 = 0;
    local_58 = (undefined1  [16])0x0;
    if (*(code **)(lVar3 + 0x40) == (code *)0x0) {
      *(undefined2 *)(lVar3 + 0x30) = 0;
      *(uint *)(lVar7 + 0x2c) = *(uint *)(lVar7 + 0x2c) & 0xfffffffe;
      return;
    }
    iVar9 = (**(code **)(lVar3 + 0x40))(0,1);
    *(undefined1 *)(lVar3 + 0x31) = 0;
    cVar11 = iVar9 == 0;
    *(char *)(lVar3 + 0x30) = cVar11;
  }
  *(uint *)(lVar7 + 0x2c) = *(uint *)(lVar7 + 0x2c) & 0xfffffffe;
  local_58 = (undefined1  [16])0x0;
  if (((cVar11 != '\0') && (*(code **)(lVar3 + 0x48) != (code *)0x0)) &&
     (iVar9 = (**(code **)(lVar3 + 0x48))(0,local_58), iVar9 == 0)) {
    iVar9 = *(int *)(lVar3 + 0x50);
    *(uint *)(lVar7 + 0x2c) = *(uint *)(lVar7 + 0x2c) | 1;
    if ((iVar9 == 0) || (iVar9 != local_58._0_4_)) {
      *(undefined4 *)(lVar3 + 0x50) = local_58._0_4_;
      if (*(char *)(lVar7 + 0xbcd) != '\0') {
        FUN_26d057720(lVar7 + 0x28,0x278,(local_58._4_2_ & 0x10) >> 4);
        if (*(char *)(lVar7 + 0xbcd) != '\0') {
          FUN_26d057720(lVar7 + 0x28,0x279,(local_58._4_2_ & 0x20) >> 5);
          if (*(char *)(lVar7 + 0xbcd) != '\0') {
            FUN_26d057720(lVar7 + 0x28,0x27a,(local_58._4_2_ & 0x4000) >> 0xe);
            if (*(char *)(lVar7 + 0xbcd) != '\0') {
              FUN_26d057720(lVar7 + 0x28,0x27b,(local_58._4_2_ & 0x2000) >> 0xd);
              if (*(char *)(lVar7 + 0xbcd) != '\0') {
                FUN_26d057720(lVar7 + 0x28,0x27c,(ushort)local_58._4_2_ >> 0xf);
                if (*(char *)(lVar7 + 0xbcd) != '\0') {
                  FUN_26d057720(lVar7 + 0x28,0x27d,(local_58._4_2_ & 0x1000) >> 0xc);
                  if (*(char *)(lVar7 + 0xbcd) != '\0') {
                    FUN_26d057720(lVar7 + 0x28,0x27e,(local_58._4_2_ & 4) >> 2);
                    if (*(char *)(lVar7 + 0xbcd) != '\0') {
                      FUN_26d057720(lVar7 + 0x28,0x27f,(local_58._4_2_ & 8) >> 3);
                      if (*(char *)(lVar7 + 0xbcd) != '\0') {
                        FUN_26d057720(lVar7 + 0x28,0x280,local_58._4_2_ & 1);
                        if (*(char *)(lVar7 + 0xbcd) != '\0') {
                          FUN_26d057720(lVar7 + 0x28,0x281,(local_58._4_2_ & 2) >> 1);
                          if (*(char *)(lVar7 + 0xbcd) != '\0') {
                            FUN_26d057720(lVar7 + 0x28,0x282,local_58[5] & 1);
                            if (*(char *)(lVar7 + 0xbcd) != '\0') {
                              FUN_26d057720(lVar7 + 0x28,0x283,(local_58._4_2_ & 0x200) >> 9);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      fVar6 = DAT_26d08fc40;
      FUN_26d057720(lVar7 + 0x28,0x284,
                    _DAT_26d08fc44 < (float)(int)(local_58[6] - 0x1e) / DAT_26d08fc40);
      FUN_26d057720(lVar7 + 0x28,0x285,_DAT_26d08fc44 < (float)(int)(local_58[7] - 0x1e) / fVar6);
      if (*(char *)(lVar7 + 0xbcd) != '\0') {
        FUN_26d057720(lVar7 + 0x28,0x286,(local_58._4_2_ & 0x40) >> 6);
        if (*(char *)(lVar7 + 0xbcd) != '\0') {
          FUN_26d057720(lVar7 + 0x28,0x287,(local_58._4_2_ & 0x80) >> 7);
        }
      }
      fVar6 = DAT_26d08fc48;
      FUN_26d057720(lVar7 + 0x28,0x288,
                    _DAT_26d08fc44 < (float)((short)local_58._8_2_ + 0x1ea9) / DAT_26d08fc48);
      FUN_26d057720(lVar7 + 0x28,0x289,
                    _DAT_26d08fc44 < (float)((short)local_58._8_2_ + -0x1ea9) / _DAT_26d08fc4c);
      FUN_26d057720(lVar7 + 0x28,0x28a,
                    _DAT_26d08fc44 < (float)((short)local_58._10_2_ + -0x1ea9) / _DAT_26d08fc4c);
      FUN_26d057720(lVar7 + 0x28,0x28b,
                    _DAT_26d08fc44 < (float)((short)local_58._10_2_ + 0x1ea9) / fVar6);
      FUN_26d057720(lVar7 + 0x28,0x28c,
                    _DAT_26d08fc44 < (float)((short)local_58._12_2_ + 0x1ea9) / fVar6);
      FUN_26d057720(lVar7 + 0x28,0x28d,
                    _DAT_26d08fc44 < (float)((short)local_58._12_2_ + -0x1ea9) / _DAT_26d08fc4c);
      FUN_26d057720(lVar7 + 0x28,0x28e,
                    _DAT_26d08fc44 < (float)((short)local_58._14_2_ + -0x1ea9) / _DAT_26d08fc4c);
      FUN_26d057720(lVar7 + 0x28,0x28f,
                    _DAT_26d08fc44 < (float)((short)local_58._14_2_ + 0x1ea9) / fVar6);
    }
  }
  return;
}


/* Address: 26ce897b0; Name: FUN_26ce897b0; Status: ok */

void FUN_26ce897b0(void)

{
  longlong lVar1;
  HMODULE hLibModule;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = DAT_26d15c080;
  if (DAT_26d15c080 != 0) {
    lVar1 = *(longlong *)(DAT_26d15c080 + 0xb8);
    hLibModule = *(HMODULE *)(lVar1 + 0x38);
    if (hLibModule != (HMODULE)0x0) {
      FreeLibrary(hLibModule);
    }
    *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) & 0xfffffff8;
    *(undefined8 *)(lVar3 + 0xa8) = 0;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
    *(undefined8 *)(lVar3 + 0xbf0) = 0;
    *(undefined8 *)(lVar3 + 0xbf8) = 0;
    *(undefined8 *)(lVar3 + 0xc00) = 0;
    *(undefined8 *)(lVar3 + 0xc08) = 0;
    *(undefined8 *)(lVar3 + 0xc10) = 0;
    *(undefined1 (*) [16])(lVar3 + 0xbe0) = (undefined1  [16])0x0;
                    /* WARNING: Could not recover jumptable at 0x00026ce89858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_free_26d07f068)(lVar1,DAT_26d15c2f0);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


/* Address: 26ce89870; Name: FUN_26ce89870; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce899ee) */

void FUN_26ce89870(longlong param_1,ushort param_2,uint param_3,ushort param_4,uint param_5)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *_Dst;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  
  uVar10 = (ushort)param_3;
  uVar2 = *(ushort *)(param_1 + 0x38);
  uVar4 = (uint)param_2 + (uint)param_4;
  uVar9 = *(ushort *)(param_1 + 0x3a);
  uVar8 = (uint)uVar2 + (uint)*(ushort *)(param_1 + 0x3c);
  if (*(ushort *)(param_1 + 0x3c) == 0) {
    uVar8 = 0;
  }
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  uVar6 = (param_3 & 0xffff) + (param_5 & 0xffff);
  uVar3 = 0;
  if (*(short *)(param_1 + 0x3e) != 0) {
    uVar3 = (uint)uVar9 + (uint)*(ushort *)(param_1 + 0x3e);
  }
  if (param_2 < uVar2) {
    uVar2 = param_2;
  }
  if (uVar10 < uVar9) {
    uVar9 = uVar10;
  }
  *(ushort *)(param_1 + 0x38) = uVar2;
  if (uVar3 <= uVar6) {
    uVar3 = uVar6;
  }
  *(ushort *)(param_1 + 0x3c) = (short)uVar8 - uVar2;
  *(ushort *)(param_1 + 0x3a) = uVar9;
  *(ushort *)(param_1 + 0x3e) = (short)uVar3 - uVar9;
  uVar2 = *(ushort *)(param_1 + 0x30);
  if (param_2 <= *(ushort *)(param_1 + 0x30)) {
    uVar2 = param_2;
  }
  uVar8 = (uint)*(ushort *)(param_1 + 0x32);
  if (uVar10 <= *(ushort *)(param_1 + 0x32)) {
    uVar8 = param_3;
  }
  *(ushort *)(param_1 + 0x30) = uVar2;
  uVar3 = (uint)*(ushort *)(param_1 + 0x34) + (uint)uVar2;
  *(short *)(param_1 + 0x32) = (short)uVar8;
  if (uVar3 < uVar4) {
    uVar3 = uVar4;
  }
  *(ushort *)(param_1 + 0x34) = (short)uVar3 - uVar2;
  uVar4 = (uint)*(ushort *)(param_1 + 0x36) + (uVar8 & 0xffff);
  if (uVar4 < uVar6) {
    uVar4 = uVar6;
  }
  *(short *)(param_1 + 0x36) = (short)uVar4 - (short)uVar8;
  if ((*(int *)(param_1 + 4) != 3) && (*(int *)(param_1 + 4) != 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 4) = 3;
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == *(int *)(param_1 + 0x44)) {
    if (iVar1 == 0) {
      iVar5 = 8;
    }
    else {
      iVar7 = iVar1 / 2 + iVar1;
      iVar5 = iVar1 + 1;
      if (iVar1 + 1 <= iVar7) {
        iVar5 = iVar7;
      }
      if (iVar5 <= iVar1) goto LAB_26ce899c2;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar5 << 3);
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 0x48),(longlong)*(int *)(param_1 + 0x40) << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x48));
    }
    *(void **)(param_1 + 0x48) = _Dst;
    iVar1 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x44) = iVar5;
  }
  else {
LAB_26ce899c2:
    _Dst = *(void **)(param_1 + 0x48);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar1 * 8) =
       (ulonglong)CONCAT24(param_4,(uint)param_2 + param_3 * 0x10000) + ((ulonglong)param_5 << 0x30)
  ;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  return;
}


/* Address: 26ce89a80; Name: FUN_26ce89a80; Status: ok */

void FUN_26ce89a80(longlong param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  void *_Dst;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  
  *(char *)(param_1 + 0x51) = param_3;
  if (param_3 == '\0') {
    if (*(char *)(param_1 + 0x52) != '\0') goto LAB_26ce89dfa;
    FUN_26cf50aa0(
                 "Backend does not support ImGuiBackendFlags_RendererHasTextures, and font atlas is not built! Update backend OR make sure you called ImGui_ImplXXXX_NewFrame() function for renderer backend, which should call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8()."
                 );
    lVar12 = *(longlong *)(param_1 + 0x2b0);
    if (*(char *)(param_1 + 0x52) == '\0') goto LAB_26ce89abd;
LAB_26ce89e01:
    if (*(char *)(lVar12 + 0xb9) == '\0') goto LAB_26ce89abd;
    cVar1 = *(char *)(param_1 + 0x51);
  }
  else {
    lVar12 = *(longlong *)(param_1 + 0x2b0);
    *(undefined1 *)(param_1 + 0x52) = 1;
    if (lVar12 == 0) {
      if (((*(longlong *)(param_1 + 0x38) == 0) ||
          (*(int *)(*(longlong *)(param_1 + 0x38) + 0x18) == *(int *)(param_1 + 4))) ||
         (FUN_26ce86180(), *(longlong *)(param_1 + 0x2b0) == 0)) {
        FUN_26ce859c0(param_1);
      }
      if (((longlong)*(int *)(param_1 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
        plVar9 = *(longlong **)(param_1 + 0x2a8);
        plVar10 = plVar9 + *(int *)(param_1 + 0x2a0);
        do {
          if (*(longlong *)(*plVar9 + 0x68) != 0) {
            bVar6 = *(byte *)(*(longlong *)(*plVar9 + 0x68) + 0x2c) >> 4 & 1;
            *(byte *)(param_1 + 0x51) = bVar6;
            goto LAB_26ce89ea2;
          }
          plVar9 = plVar9 + 1;
        } while (plVar10 != plVar9);
      }
      bVar6 = *(byte *)(param_1 + 0x51);
LAB_26ce89ea2:
      if (bVar6 == 0) {
        FUN_26ce8ff20(param_1);
      }
      *(undefined1 *)(param_1 + 0x52) = 1;
LAB_26ce89dfa:
      lVar12 = *(longlong *)(param_1 + 0x2b0);
      goto LAB_26ce89e01;
    }
    cVar1 = *(char *)(lVar12 + 0xb9);
  }
  if (cVar1 != '\0') {
    FUN_26cf50aa0(
                 "Called ImFontAtlas::Build() before ImGuiBackendFlags_RendererHasTextures got set! With new backends: you don\'t need to call Build()."
                 );
    lVar12 = *(longlong *)(param_1 + 0x2b0);
  }
LAB_26ce89abd:
  *(undefined4 *)(lVar12 + 0xa4) = param_2;
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    puVar8 = *(undefined8 **)(param_1 + 0x70);
    puVar15 = puVar8 + *(int *)(param_1 + 0x68);
    do {
      puVar2 = (undefined8 *)*puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = 0;
    } while (puVar8 != puVar15);
  }
  iVar14 = *(int *)(lVar12 + 0xe8);
  if (0 < iVar14) {
    iVar7 = *(int *)(lVar12 + 0xc0);
    if (0 < iVar7) {
      uVar13 = 0;
      iVar14 = 0;
      do {
        puVar8 = (undefined8 *)
                 ((ulonglong)(uVar13 & 0x1f) * 0x68 +
                 *(longlong *)
                  (*(longlong *)(lVar12 + 0xd0) + (ulonglong)(uint)((int)uVar13 >> 5) * 8));
        if ((*(byte *)((longlong)puVar8 + 0x4f) & 4) == 0) {
          iVar11 = iVar14 + 0x1f;
          if (-1 < iVar14) {
            iVar11 = iVar14;
          }
          iVar16 = iVar14 + 1;
          puVar15 = (undefined8 *)
                    ((longlong)(iVar14 % 0x20) * 0x68 +
                    *(longlong *)(*(longlong *)(lVar12 + 0xd0) + (longlong)(iVar11 >> 5) * 8));
          iVar14 = iVar16;
          if (puVar8 != puVar15) {
            uVar5 = puVar8[1];
            *puVar15 = *puVar8;
            puVar15[1] = uVar5;
            uVar5 = puVar8[3];
            puVar15[2] = puVar8[2];
            puVar15[3] = uVar5;
            uVar5 = puVar8[5];
            puVar15[4] = puVar8[4];
            puVar15[5] = uVar5;
            uVar5 = puVar8[7];
            puVar15[6] = puVar8[6];
            puVar15[7] = uVar5;
            uVar5 = puVar8[9];
            puVar15[8] = puVar8[8];
            puVar15[9] = uVar5;
            uVar5 = puVar8[0xb];
            puVar15[10] = puVar8[10];
            puVar15[0xb] = uVar5;
            puVar15[0xc] = puVar8[0xc];
            FUN_26ceaa740(lVar12 + 0xd8,*(undefined4 *)((longlong)puVar15 + 0x54));
            iVar7 = *(int *)(lVar12 + 0xc0);
          }
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < iVar7);
      iVar14 = *(int *)(lVar12 + 0xe8);
    }
    *(undefined4 *)(lVar12 + 0xe8) = 0;
    *(int *)(lVar12 + 0xc0) = iVar7 - iVar14;
  }
  if (0 < *(int *)(param_1 + 0x40)) {
    iVar14 = 0;
    do {
      while( true ) {
        lVar12 = (longlong)iVar14 * 8;
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar14 * 8);
        iVar7 = *(int *)(lVar4 + 4);
        if (iVar7 == 0) break;
LAB_26ce89c6c:
        if (*(char *)(lVar4 + 0x57) == '\0') {
          if (iVar7 == 4) {
            if ((*(longlong *)(lVar4 + 0x10) != 0) || (*(longlong *)(lVar4 + 8) != 0)) {
LAB_26ce89c40:
              *(int *)(lVar4 + 0x50) = *(int *)(lVar4 + 0x50) + 1;
              iVar7 = *(int *)(param_1 + 0x40);
              iVar14 = iVar14 + 1;
              goto LAB_26ce89c4a;
            }
          }
          else if (iVar7 != 1) goto LAB_26ce89c84;
          *(undefined4 *)(lVar4 + 4) = 2;
          iVar7 = *(int *)(param_1 + 0x40);
          iVar14 = iVar14 + 1;
        }
        else {
          if (iVar7 != 1) {
            if (iVar7 != 4) goto LAB_26ce89c22;
            lVar3 = *(longlong *)(lVar4 + 0x10);
joined_r0x00026ce89c2e:
            if ((lVar3 != 0) || (*(longlong *)(lVar4 + 8) != 0)) goto LAB_26ce89c40;
            *(undefined4 *)(lVar4 + 4) = 1;
          }
          if (*(longlong *)(lVar4 + 0x28) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar4 + 0x28),DAT_26d15c2f0);
          }
          *(undefined8 *)(lVar4 + 0x28) = 0;
          *(undefined1 *)(lVar4 + 0x56) = 0;
          if (*(longlong *)(lVar4 + 0x48) != 0) {
            (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar4 + 0x48),DAT_26d15c2f0);
          }
          (*(code *)PTR_free_26d07f068)(lVar4,DAT_26d15c2f0);
          memmove((void *)(*(longlong *)(param_1 + 0x48) + lVar12),
                  (void *)(*(longlong *)(param_1 + 0x48) + 8 + lVar12),
                  (((longlong)*(int *)(param_1 + 0x40) + -1) - (lVar12 >> 3)) * 8);
          iVar7 = *(int *)(param_1 + 0x40) + -1;
          *(int *)(param_1 + 0x40) = iVar7;
        }
LAB_26ce89c4a:
        if (iVar7 <= iVar14) {
          return;
        }
      }
      if (*(int *)(lVar4 + 0x44) < 0) {
        _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
        if (*(void **)(lVar4 + 0x48) != (void *)0x0) {
          memcpy(_Dst,*(void **)(lVar4 + 0x48),(longlong)*(int *)(lVar4 + 0x40) << 3);
          FUN_26cf4dd30();
        }
        *(void **)(lVar4 + 0x48) = _Dst;
        iVar7 = *(int *)(lVar4 + 4);
        *(undefined8 *)(lVar4 + 0x38) = 0xffffffff;
        *(undefined8 *)(lVar4 + 0x40) = 0;
        goto LAB_26ce89c6c;
      }
      *(undefined4 *)(lVar4 + 0x40) = 0;
      *(undefined8 *)(lVar4 + 0x38) = 0xffffffff;
      if (*(char *)(lVar4 + 0x57) != '\0') {
LAB_26ce89c22:
        *(undefined4 *)(lVar4 + 4) = 4;
        lVar3 = *(longlong *)(lVar4 + 0x10);
        goto joined_r0x00026ce89c2e;
      }
LAB_26ce89c84:
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(param_1 + 0x40));
  }
  return;
}


/* Address: 26ce89f00; Name: FUN_26ce89f00; Status: ok */

void FUN_26ce89f00(longlong param_1,uint param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  
  lVar6 = *(longlong *)(param_1 + 0x2b0);
  puVar1 = (uint *)(*(longlong *)(lVar6 + 0x78) + (ulonglong)(param_2 & 0x7ffff) * 4);
  lVar2 = *(longlong *)(lVar6 + 0x68) + (longlong)((int)(*puVar1 << 0xc) >> 0xc) * 8;
  if (lVar2 != 0) {
    uVar3 = *(undefined8 *)(lVar6 + 0x9c);
    uVar9 = *(ushort *)((longlong)puVar1 + 2) >> 4 & 0x3ff;
    uVar7 = uVar9 + 1 & 0xffff03ff;
    uVar8 = *(uint *)(lVar6 + 0x90) & 0xfffff | uVar7 << 0x14 | *puVar1 & 0x80000000;
    *puVar1 = uVar8;
    iVar5 = *(int *)(param_1 + 8);
    if (uVar7 == 0) {
      uVar7 = uVar9 + 2;
    }
    uVar9 = *(ushort *)(lVar2 + 4);
    uVar4 = *(ushort *)(lVar2 + 6);
    *(ushort *)((longlong)puVar1 + 2) =
         (ushort)(uVar8 >> 0x10) & 0xc00f | (ushort)((uVar7 & 0x3ff) << 4);
    *(uint *)(lVar6 + 0x90) = param_2 & 0x7ffff;
    *(ulonglong *)(lVar6 + 0x9c) =
         CONCAT44(((uint)uVar9 + iVar5) * ((uint)uVar4 + iVar5) + (int)((ulonglong)uVar3 >> 0x20),
                  (int)uVar3 + 1);
    *(undefined4 *)(lVar2 + 4) = 0;
  }
  return;
}


/* Address: 26ce89ff0; Name: FUN_26ce89ff0; Status: ok */

void FUN_26ce89ff0(longlong *param_1,longlong *param_2,char *param_3,char *param_4,
                  undefined *param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  int local_res20;
  
  lVar5 = DAT_26d15c080;
  if (*param_3 == '%') {
    if (param_3[1] == 's') {
      if (param_3[2] == '\0') {
        if (param_4 == (char *)0x0) {
          param_4 = "(null)";
        }
        *param_1 = (longlong)param_4;
        if (param_2 == (longlong *)0x0) {
          return;
        }
        sVar4 = strlen(param_4);
        *param_2 = (longlong)(param_4 + sVar4);
        return;
      }
    }
    else if ((((param_3[1] == '.') && (param_3[2] == '*')) && (param_3[3] == 's')) &&
            (param_3[4] == '\0')) {
      local_res20 = (int)param_4;
      lVar5 = 6;
      if (local_res20 < 7) {
        lVar5 = (longlong)local_res20;
      }
      lVar2 = (longlong)local_res20;
      if (param_5 == (undefined *)0x0) {
        param_5 = &DAT_26d145c7a;
        lVar2 = lVar5;
      }
      *param_1 = (longlong)param_5;
      *param_2 = (longlong)(param_5 + lVar2);
      return;
    }
  }
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x2a58);
  iVar1 = *(int *)(DAT_26d15c080 + 0x2a50);
  iVar3 = FUN_26ce82b00(lVar2);
  if (lVar2 != 0) {
    if ((iVar3 == -1) || (iVar1 <= iVar3)) {
      iVar3 = iVar1 + -1;
    }
    *(undefined1 *)(lVar2 + iVar3) = 0;
  }
  lVar5 = *(longlong *)(lVar5 + 0x2a58);
  *param_1 = lVar5;
  if (param_2 != (longlong *)0x0) {
    *param_2 = lVar5 + iVar3;
  }
  return;
}


/* Address: 26ce8a120; Name: FUN_26ce8a120; Status: ok */

void FUN_26ce8a120(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = 0;
  if (DAT_26d15c080 != 0) {
    lVar3 = *(longlong *)(DAT_26d15c080 + 0xc0);
  }
  if (DAT_26d169160 == 0) {
    iVar1 = FUN_26d0790c0();
    if (iVar1 != 0) {
      uVar2 = __acrt_iob_func(2);
      FUN_26ce82bf0(uVar2,"Failed to initialize OpenGL loader!\n");
    }
  }
  if (*(int *)(lVar3 + 0x30) != 0) {
    return;
  }
  FUN_26ce8e6c0();
  return;
}


/* Address: 26ce8a1a0; Name: FUN_26ce8a1a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce8a1a0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_26d15c080;
  if (DAT_26d15c080 == 0) {
    FUN_26ce8f680();
    _DAT_0000002c = _DAT_0000002c & 0xffffffe7;
    _DAT_000000b0 = 0;
    _DAT_000000c0 = 0;
    _DAT_00000c1c = 0;
    _DAT_00000c28 = 0;
    _DAT_00000c40 = 0;
    _DAT_00000c30 = (undefined1  [16])0x0;
  }
  else {
    lVar1 = *(longlong *)(DAT_26d15c080 + 0xc0);
    FUN_26ce8f680();
    *(uint *)(lVar2 + 0x2c) = *(uint *)(lVar2 + 0x2c) & 0xffffffe7;
    *(undefined8 *)(lVar2 + 0xb0) = 0;
    *(undefined8 *)(lVar2 + 0xc0) = 0;
    *(undefined8 *)(lVar2 + 0xc1c) = 0;
    *(undefined8 *)(lVar2 + 0xc28) = 0;
    *(undefined8 *)(lVar2 + 0xc40) = 0;
    *(undefined1 (*) [16])(lVar2 + 0xc30) = (undefined1  [16])0x0;
    if (lVar1 != 0) {
      if (*(longlong *)(lVar1 + 0x80) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x80),DAT_26d15c2f0);
      }
      (*(code *)PTR_free_26d07f068)(lVar1);
    }
  }
  FreeLibrary(DAT_26d169238);
  DAT_26d169238 = (HMODULE)0x0;
  memset(&DAT_26d169040,0,0x1f8);
  return;
}


/* Address: 26ce8a2d0; Name: FUN_26ce8a2d0; Status: ok */

char * FUN_26ce8a2d0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "OK";
  case 1:
    return "Destroyed";
  case 2:
    return "WantCreate";
  case 3:
    return "WantUpdates";
  case 4:
    return "WantDestroy";
  default:
    return "N/A";
  }
}


/* Address: 26ce8a340; Name: FUN_26ce8a340; Status: ok */

void FUN_26ce8a340(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x2b0);
  iVar5 = *(int *)(lVar1 + 0xc0);
  if (0 < iVar5) {
    uVar3 = 0;
    lVar2 = lVar1;
    while( true ) {
      lVar4 = (ulonglong)(uVar3 & 0x1f) * 0x68 +
              *(longlong *)(*(longlong *)(lVar1 + 0xd0) + (ulonglong)(uint)((int)uVar3 >> 5) * 8);
      if (((*(int *)(lVar4 + 0x50) + 2 <= *(int *)(lVar2 + 0xa4)) &&
          ((*(byte *)(lVar4 + 0x4f) & 4) == 0)) &&
         ((*(byte *)(*(longlong *)(lVar4 + 0x58) + 0x10) & 8) == 0)) {
        FUN_26ce87d90(param_1);
        iVar5 = *(int *)(lVar1 + 0xc0);
      }
      uVar3 = uVar3 + 1;
      if (iVar5 <= (int)uVar3) break;
      lVar2 = *(longlong *)(param_1 + 0x2b0);
    }
  }
  if ((float)*(int *)(lVar1 + 0xa0) < (float)*(int *)(lVar1 + 0x98) * DAT_26d08cb30) {
    FUN_26ce87470(param_1,0xffffffff,0xffffffff);
    return;
  }
  FUN_26ce886a0(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x1c),
                *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x20));
  return;
}


/* Address: 26ce8a420; Name: FUN_26ce8a420; Status: ok */

void FUN_26ce8a420(longlong *param_1,longlong *param_2,char *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined *puVar4;
  size_t sVar5;
  longlong lVar6;
  char *_Str;
  
  lVar6 = DAT_26d15c080;
  if (*param_3 == '%') {
    if (param_3[1] == 's') {
      if (param_3[2] == '\0') {
        _Str = (char *)*param_4;
        if (_Str == (char *)0x0) {
          _Str = "(null)";
        }
        *param_1 = (longlong)_Str;
        if (param_2 == (longlong *)0x0) {
          return;
        }
        sVar5 = strlen(_Str);
        *param_2 = (longlong)(_Str + sVar5);
        return;
      }
    }
    else if ((((param_3[1] == '.') && (param_3[2] == '*')) && (param_3[3] == 's')) &&
            (param_3[4] == '\0')) {
      iVar1 = (int)*param_4;
      puVar4 = (undefined *)param_4[1];
      lVar6 = 6;
      if (iVar1 < 7) {
        lVar6 = (longlong)iVar1;
      }
      lVar2 = (longlong)iVar1;
      if (puVar4 == (undefined *)0x0) {
        puVar4 = &DAT_26d145c7a;
        lVar2 = lVar6;
      }
      *param_1 = (longlong)puVar4;
      *param_2 = (longlong)(puVar4 + lVar2);
      return;
    }
  }
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x2a58);
  iVar1 = *(int *)(DAT_26d15c080 + 0x2a50);
  iVar3 = FUN_26ce82b00(lVar2);
  if (lVar2 != 0) {
    if ((iVar3 == -1) || (iVar1 <= iVar3)) {
      iVar3 = iVar1 + -1;
    }
    *(undefined1 *)(lVar2 + iVar3) = 0;
  }
  lVar6 = *(longlong *)(lVar6 + 0x2a58);
  *param_1 = lVar6;
  if (param_2 != (longlong *)0x0) {
    *param_2 = lVar6 + iVar3;
  }
  return;
}


/* Address: 26ce8a530; Name: FUN_26ce8a530; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce8a7b2) */

void FUN_26ce8a530(longlong param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  ushort *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  uint *puVar13;
  void *_Dst;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar8 = *(int *)(param_2 + 0x30);
  if (iVar8 == *(int *)(param_2 + 0x34)) {
    if (iVar8 == 0) {
      iVar10 = 8;
    }
    else {
      iVar11 = iVar8 / 2 + iVar8;
      iVar10 = iVar8 + 1;
      if (iVar8 + 1 <= iVar11) {
        iVar10 = iVar11;
      }
      if (iVar10 <= iVar8) goto LAB_26ce8a54d;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar10 * 0x2c);
    if (*(void **)(param_2 + 0x38) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_2 + 0x38),(longlong)*(int *)(param_2 + 0x30) * 0x2c);
      FUN_26cf4dd30(*(undefined8 *)(param_2 + 0x38));
    }
    *(void **)(param_2 + 0x38) = _Dst;
    iVar11 = *(int *)(param_2 + 0x30);
    *(int *)(param_2 + 0x34) = iVar10;
  }
  else {
LAB_26ce8a54d:
    _Dst = *(void **)(param_2 + 0x38);
    iVar11 = iVar8;
  }
  lVar12 = (longlong)iVar11 * 0x2c;
  uVar9 = param_4[1];
  *(undefined8 *)((longlong)_Dst + lVar12) = *param_4;
  ((undefined8 *)((longlong)_Dst + lVar12))[1] = uVar9;
  uVar9 = param_4[3];
  puVar2 = (undefined8 *)((longlong)_Dst + lVar12 + 0x10);
  *puVar2 = param_4[2];
  puVar2[1] = uVar9;
  uVar9 = *(undefined8 *)((longlong)param_4 + 0x24);
  puVar2 = (undefined8 *)((longlong)_Dst + lVar12 + 0x1c);
  *puVar2 = *(undefined8 *)((longlong)param_4 + 0x1c);
  puVar2[1] = uVar9;
  puVar13 = (uint *)((longlong)iVar8 * 0x2c + *(longlong *)(param_2 + 0x38));
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
  if (puVar13[10] != 0xffffffff) {
    fVar17 = *(float *)(param_1 + 0x58);
    puVar1 = (ushort *)
             (*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x68) +
             (longlong)
             ((*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x78) +
                       (ulonglong)(puVar13[10] & 0x7ffff) * 4) << 0xc) >> 0xc) * 8);
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar6 = puVar1[3];
    uVar7 = puVar1[2];
    fVar16 = *(float *)(param_1 + 0x54);
    puVar13[6] = (uint)((float)uVar4 * fVar16);
    puVar13[7] = (uint)((float)uVar5 * fVar17);
    puVar13[8] = (uint)((float)((uint)uVar4 + (uint)uVar7) * fVar16);
    puVar13[9] = (uint)((float)((uint)uVar5 + (uint)uVar6) * fVar17);
    *(uint *)(param_2 + 0x4c) =
         (*(uint *)(param_2 + 0x4c) & 0xfc000000) +
         (*(uint *)(param_2 + 0x4c) + (uint)uVar7 * (uint)uVar6 & 0x3ffffff);
  }
  if (param_3 != 0) {
    fVar17 = *(float *)(**(longlong **)(*(longlong *)(param_2 + 0x58) + 0x28) + 0x40);
    fVar16 = DAT_26d08ca20;
    if (fVar17 != 0.0) {
      fVar16 = *(float *)(param_2 + 0x14) / fVar17;
    }
    fVar17 = (float)puVar13[1];
    fVar15 = *(float *)(param_3 + 0x60) * fVar16;
    if (fVar15 <= fVar17) {
      fVar15 = fVar16 * *(float *)(param_3 + 100);
      if (fVar17 <= fVar15) {
        fVar15 = fVar17;
      }
      if (fVar17 == fVar15) {
        if (*(char *)(param_3 + 0x36) != '\0') {
          fVar15 = (float)(int)(fVar15 + DAT_26d08ca30);
        }
        puVar13[1] = (uint)(fVar15 + *(float *)(param_3 + 0x68));
        goto LAB_26ce8a6be;
      }
    }
    fVar17 = (fVar15 - fVar17) * DAT_26d08ca30;
    if (*(char *)(param_3 + 0x36) == '\0') {
      puVar13[2] = (uint)((float)puVar13[2] + fVar17);
      puVar13[4] = (uint)(fVar17 + (float)puVar13[4]);
      puVar13[1] = (uint)(fVar15 + *(float *)(param_3 + 0x68));
    }
    else {
      fVar15 = fVar15 + DAT_26d08ca30;
      puVar13[2] = (uint)((float)puVar13[2] + (float)(int)fVar17);
      puVar13[4] = (uint)((float)(int)fVar17 + (float)puVar13[4]);
      puVar13[1] = (uint)((float)(int)fVar15 + *(float *)(param_3 + 0x68));
    }
  }
LAB_26ce8a6be:
  if ((*puVar13 & 1) != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x56) = 1;
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  uVar14 = *puVar13 >> 6;
  if (*(int *)(param_2 + 0x20) < (int)(uVar14 + 1)) {
    FUN_26ce95680(param_2);
  }
  lVar12 = *(longlong *)(param_2 + 0x58);
  *(uint *)(*(longlong *)(param_2 + 8) + (ulonglong)uVar14 * 4) = puVar13[1];
  *(short *)(*(longlong *)(param_2 + 0x28) + (ulonglong)uVar14 * 2) = (short)iVar8;
  pbVar3 = (byte *)(lVar12 + 0x38 + (ulonglong)(uint)((int)uVar14 >> 0x10));
  *pbVar3 = *pbVar3 | (byte)(1 << ((byte)((int)uVar14 >> 0xd) & 7));
  return;
}


/* Address: 26ce8a880; Name: FUN_26ce8a880; Status: ok */

void FUN_26ce8a880(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  
  lVar2 = param_2[1];
  if (((lVar2 != 0) && (lVar1 = *(longlong *)(lVar2 + 0x2b0), lVar1 != 0)) &&
     (iVar8 = *(int *)(lVar1 + 0xc0), 0 < iVar8)) {
    uVar3 = 0;
    lVar7 = lVar1;
    do {
      lVar6 = (ulonglong)(uVar3 & 0x1f) * 0x68 +
              *(longlong *)(*(longlong *)(lVar1 + 0xd0) + (ulonglong)(uint)((int)uVar3 >> 5) * 8);
      if (((*(int *)(lVar7 + 0xa4) < *(int *)(lVar6 + 0x50)) ||
          (param_2 != *(undefined8 **)(lVar6 + 0x58))) || ((*(byte *)(lVar6 + 0x4f) & 4) != 0)) {
        if (iVar8 <= (int)(uVar3 + 1)) break;
      }
      else {
        FUN_26ce87d90(lVar2);
        iVar8 = *(int *)(lVar1 + 0xc0);
        if (iVar8 <= (int)(uVar3 + 1)) break;
      }
      uVar3 = uVar3 + 1;
      lVar7 = *(longlong *)(lVar2 + 0x2b0);
    } while( true );
  }
  *(undefined1 *)(param_2 + 9) = 0;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 7) = (undefined1  [16])0x0;
  if (((longlong)*(int *)(param_2 + 4) & 0x1fffffffffffffffU) != 0) {
    plVar4 = (longlong *)param_2[5];
    plVar5 = plVar4 + *(int *)(param_2 + 4);
    do {
      while ((lVar2 = *(longlong *)(*plVar4 + 0x90), lVar2 == 0 &&
             (lVar2 = *(longlong *)(param_1 + 0x2b8), lVar2 == 0))) {
        plVar4 = plVar4 + 1;
        if (plVar5 == plVar4) {
          return;
        }
      }
      if (*(code **)(lVar2 + 0x20) != (code *)0x0) {
        (**(code **)(lVar2 + 0x20))(param_1);
      }
      plVar4 = plVar4 + 1;
    } while (plVar5 != plVar4);
  }
  return;
}


/* Address: 26ce8a9c0; Name: FUN_26ce8a9c0; Status: ok */

char * FUN_26ce8a9c0(undefined8 *param_1,float param_2,char *param_3,char *param_4,float param_5,
                    uint param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  longlong lVar5;
  float *pfVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  longlong lVar10;
  char *pcVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_c0;
  float local_bc [31];
  
  puVar4 = (uint *)*param_1;
  if (((puVar4 == (uint *)0x0) ||
      (fVar13 = (float)puVar4[5], (float)(int)(DAT_26d08ca30 + param_2) != fVar13)) ||
     (*(float *)((longlong)param_1 + 0x14) != (float)puVar4[6])) {
    lVar10 = *(longlong *)(param_1[1] + 0x2b0);
    puVar4 = (uint *)FUN_26ce882e0(param_1[1],param_1);
    if (puVar4 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    fVar13 = (float)puVar4[5];
    puVar4[0x14] = *(uint *)(lVar10 + 0xa4);
    *param_1 = puVar4;
  }
  if (param_3 < param_4) {
    fVar16 = 0.0;
    fVar17 = 0.0;
    uVar9 = 2;
    fVar15 = 0.0;
    param_5 = param_5 / (param_2 / fVar13);
    pcVar8 = param_3;
    pcVar11 = param_3;
    do {
      lVar10 = 1;
      uVar7 = (int)*pcVar11;
      if (0x7f < (uint)(int)*pcVar11) {
        iVar3 = FUN_26ce85100(&local_c0,pcVar11,param_4);
        lVar10 = (longlong)iVar3;
        uVar7 = local_c0;
      }
      if (uVar7 < 0x20) {
        if (uVar7 == 10) {
          return pcVar11;
        }
        if (uVar7 != 0xd) goto LAB_26ce8ab5d;
      }
      else {
LAB_26ce8ab5d:
        if ((*puVar4 <= uVar7) ||
           (fVar13 = *(float *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar7 * 4), fVar13 < 0.0)) {
          if ((DAT_26d08cabc <= (float)puVar4[5]) ||
             ((*(byte *)((longlong)puVar4 + 0x4f) & 0x10) != 0)) {
            local_bc[0] = 0.0;
            lVar5 = FUN_26ce95880(puVar4,uVar7,local_bc);
            pfVar6 = local_bc;
            if (lVar5 != 0) {
              pfVar6 = (float *)(lVar5 + 4);
            }
            fVar13 = *pfVar6;
          }
          else {
            lVar5 = FUN_26ce95880(puVar4,uVar7,0);
            pfVar6 = (float *)(puVar4 + 4);
            if (lVar5 != 0) {
              pfVar6 = (float *)(lVar5 + 4);
            }
            fVar13 = *pfVar6;
          }
        }
        if (uVar7 < 0x80) {
          uVar2 = *(uint *)(&DAT_26d15c300 + (ulonglong)(uVar7 >> 4) * 4) >>
                  ((char)uVar7 * '\x02' & 0x1eU) & 3;
          if (uVar2 != 0) goto LAB_26ce8abc0;
LAB_26ce8aaf2:
          if ((uVar9 != 0) && (((byte)(param_6 >> 1) & 1) != 1)) {
            fVar17 = fVar17 + fVar16;
            fVar16 = 0.0;
            pcVar8 = pcVar11;
          }
          fVar15 = fVar15 + fVar13;
          fVar13 = fVar16 + fVar15;
          fVar14 = fVar17 + fVar13;
          uVar9 = 0;
        }
        else {
          if (uVar7 - 0x3000 < 0x10) {
            uVar2 = DAT_26d15c320 >> ((char)uVar7 * '\x02' & 0x1eU) & 3;
            if (uVar2 == 0) goto LAB_26ce8aaf2;
LAB_26ce8abc0:
            if ((uVar9 == 1) && (uVar2 != 1)) {
              if (9 < uVar7 - 0x30) goto LAB_26ce8ad29;
            }
            else {
LAB_26ce8ace0:
              if ((uVar9 == 0) && ((param_6 >> 1 & 1) != 0)) {
                fVar15 = fVar15 + fVar16;
                fVar16 = 0.0;
                fVar17 = fVar17 + fVar15;
                fVar15 = 0.0;
                pcVar8 = pcVar11;
              }
            }
          }
          else {
            uVar2 = 2;
            if (uVar9 != 1) goto LAB_26ce8ace0;
            uVar2 = 2;
LAB_26ce8ad29:
            fVar15 = fVar15 + fVar16;
            fVar16 = 0.0;
            fVar17 = fVar17 + fVar15;
            fVar15 = 0.0;
            pcVar8 = pcVar11;
          }
          fVar16 = fVar16 + fVar13;
          fVar13 = fVar16 + fVar15;
          fVar14 = fVar17 + fVar13;
          uVar9 = uVar2;
        }
        if (param_5 < fVar14) {
          if (fVar13 <= param_5) {
            return pcVar8;
          }
          break;
        }
      }
      pcVar11 = pcVar11 + lVar10;
    } while (pcVar11 < param_4);
    bVar12 = param_3 == pcVar11;
    param_3 = pcVar11;
    if (bVar12) {
      iVar3 = FUN_26ce85100(local_bc,pcVar11,param_4);
      param_3 = pcVar11 + iVar3;
    }
  }
  return param_3;
}


/* Address: 26ce8add0; Name: FUN_26ce8add0; Status: ok */

void FUN_26ce8add0(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  float fVar7;
  
  if (((longlong)*(int *)(param_1 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
    plVar5 = *(longlong **)(param_1 + 0x2a8);
    plVar6 = plVar5 + *(int *)(param_1 + 0x2a0);
    do {
      lVar1 = *plVar5;
      if (*(longlong *)(lVar1 + 0x18) == param_2) {
        *(longlong *)(lVar1 + 0x18) = param_3;
      }
      lVar1 = *(longlong *)(lVar1 + 0x68);
      if (lVar1 != 0) {
        if (param_2 == 0) {
          if (*(longlong *)(lVar1 + 0x1190) == 0) {
            fVar7 = *(float *)(lVar1 + 0x11a4);
            if (fVar7 != 0.0) {
              if (*(longlong *)(lVar1 + 0x68) == 0) {
                *(longlong *)(lVar1 + 0x68) = param_3;
              }
              goto LAB_26ce8aee0;
            }
            goto LAB_26ce8ae30;
          }
          if (*(longlong *)(lVar1 + 0x68) == 0) {
            *(longlong *)(lVar1 + 0x68) = param_3;
          }
        }
        else {
          if (*(longlong *)(lVar1 + 0x68) == param_2) {
            *(longlong *)(lVar1 + 0x68) = param_3;
          }
          if (param_2 == *(longlong *)(lVar1 + 0x1190)) {
            fVar7 = *(float *)(lVar1 + 0x11a4);
LAB_26ce8aee0:
            lVar2 = DAT_26d15c080;
            if (lVar1 == DAT_26d15c080) {
              FUN_26cf24320(param_3,fVar7,*(undefined4 *)(lVar1 + 0x11a0));
            }
            else {
              DAT_26d15c080 = lVar1;
              FUN_26cf24320(param_3,fVar7,*(undefined4 *)(lVar1 + 0x11a0));
              DAT_26d15c080 = lVar2;
            }
          }
        }
        if (((longlong)*(int *)(lVar1 + 0x1f50) & 0xfffffffffffffffU) != 0) {
          plVar3 = *(longlong **)(lVar1 + 0x1f58);
          plVar4 = plVar3 + (longlong)*(int *)(lVar1 + 0x1f50) * 2;
          do {
            if (*plVar3 == param_2) {
              *plVar3 = param_3;
            }
            plVar3 = plVar3 + 2;
          } while (plVar4 != plVar3);
        }
      }
LAB_26ce8ae30:
      plVar5 = plVar5 + 1;
    } while (plVar6 != plVar5);
  }
  return;
}


/* Address: 26ce8af40; Name: FUN_26ce8af40; Status: ok */

undefined8 FUN_26ce8af40(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  BOOL BVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  HKL pHVar6;
  HMODULE hModule;
  FARPROC pFVar7;
  char **ppcVar8;
  LARGE_INTEGER local_58;
  LARGE_INTEGER local_50;
  char *local_48 [5];
  char *local_20;
  
  lVar2 = DAT_26d15c080;
  local_58.QuadPart = 0;
  local_50.QuadPart = 0;
  BVar3 = QueryPerformanceFrequency(&local_58);
  if ((BVar3 != 0) && (BVar3 = QueryPerformanceCounter(&local_50), BVar3 != 0)) {
    pauVar5 = (undefined1 (*) [16])(*(code *)PTR_malloc_26d07f070)(0x58,DAT_26d15c2f0);
    *pauVar5 = (undefined1  [16])0x0;
    pauVar5[1] = (undefined1  [16])0x0;
    pauVar5[2] = (undefined1  [16])0x0;
    pauVar5[3] = (undefined1  [16])0x0;
    pauVar5[4] = (undefined1  [16])0x0;
    *(undefined8 *)pauVar5[5] = 0;
    *(undefined1 (**) [16])(lVar2 + 0xb8) = pauVar5;
    *(uint *)(lVar2 + 0x2c) = *(uint *)(lVar2 + 0x2c) | 6;
    *(char **)(lVar2 + 0xa8) = "imgui_impl_win32";
    *(undefined8 *)*pauVar5 = param_1;
    lVar2 = *(longlong *)(lVar2 + 0xb8);
    *(undefined4 *)(pauVar5[2] + 8) = 0xb;
    ((LARGE_INTEGER *)(pauVar5[1] + 8))->QuadPart = (LONGLONG)local_50;
    ((LARGE_INTEGER *)(pauVar5 + 2))->QuadPart = (LONGLONG)local_58;
    pHVar6 = GetKeyboardLayout(0);
    iVar4 = GetLocaleInfoA((uint)((ulonglong)pHVar6 >> 0x10) & 0xffff,0x20001004,
                           (LPSTR)(lVar2 + 0x2c),4);
    if (iVar4 == 0) {
      *(undefined4 *)(lVar2 + 0x2c) = 0;
    }
    uVar1 = *(undefined8 *)*pauVar5;
    ppcVar8 = local_48;
    lVar2 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
    *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)*pauVar5;
    *(undefined8 *)(lVar2 + 0x38) = uVar1;
    local_48[0] = PTR_s_xinput1_4_dll_26d08fbf8;
    pauVar5[3][1] = 1;
    local_48[1] = "xinput1_3.dll";
    local_48[4] = "xinput1_1.dll";
    local_48[2] = PTR_s_xinput9_1_0_dll_26d08fc00;
    local_48[3] = "xinput1_2.dll";
    do {
      hModule = LoadLibraryA(*ppcVar8);
      if (hModule != (HMODULE)0x0) {
        *(HMODULE *)(pauVar5[3] + 8) = hModule;
        pFVar7 = GetProcAddress(hModule,"XInputGetCapabilities");
        *(FARPROC *)pauVar5[4] = pFVar7;
        pFVar7 = GetProcAddress(hModule,"XInputGetState");
        *(FARPROC *)(pauVar5[4] + 8) = pFVar7;
        return 1;
      }
      ppcVar8 = ppcVar8 + 1;
    } while (ppcVar8 != &local_20);
    return 1;
  }
  return 0;
}


/* Address: 26ce8b100; Name: FUN_26ce8b100; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce8b1fa) */

void FUN_26ce8b100(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    plVar6 = *(longlong **)(param_1 + 0x70);
    plVar8 = plVar6 + *(int *)(param_1 + 0x68);
    do {
      lVar9 = *plVar6;
      if (*(int *)(lVar9 + 0x24) < 0) {
        pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
        if (*(void **)(lVar9 + 0x28) != (void *)0x0) {
          memcpy(pvVar4,*(void **)(lVar9 + 0x28),(longlong)*(int *)(lVar9 + 0x20) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar9 + 0x28),DAT_26d15c2f0);
        }
        *(void **)(lVar9 + 0x28) = pvVar4;
        *(undefined4 *)(lVar9 + 0x24) = 0;
      }
      plVar6 = plVar6 + 1;
      *(undefined4 *)(lVar9 + 0x20) = 0;
    } while (plVar8 != plVar6);
  }
  lVar9 = (longlong)*(int *)(param_1 + 0x78) * 0xa0;
  if (lVar9 != 0) {
    lVar7 = *(longlong *)(param_1 + 0x80);
    lVar9 = lVar9 + lVar7;
    do {
      lVar2 = *(longlong *)(lVar7 + 0x88);
      iVar1 = *(int *)(lVar2 + 0x20);
      if (iVar1 == *(int *)(lVar2 + 0x24)) {
        if (iVar1 == 0) {
          iVar3 = 8;
        }
        else {
          iVar5 = iVar1 / 2 + iVar1;
          iVar3 = iVar1 + 1;
          if (iVar1 + 1 <= iVar5) {
            iVar3 = iVar5;
          }
          if (iVar3 <= iVar1) goto LAB_26ce8b1c0;
        }
        pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar2 + 0x28) != (void *)0x0) {
          memcpy(pvVar4,*(void **)(lVar2 + 0x28),(longlong)*(int *)(lVar2 + 0x20) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x28),DAT_26d15c2f0);
        }
        *(void **)(lVar2 + 0x28) = pvVar4;
        iVar1 = *(int *)(lVar2 + 0x20);
        *(int *)(lVar2 + 0x24) = iVar3;
      }
      else {
LAB_26ce8b1c0:
        pvVar4 = *(void **)(lVar2 + 0x28);
      }
      *(longlong *)((longlong)pvVar4 + (longlong)iVar1 * 8) = lVar7;
      lVar7 = lVar7 + 0xa0;
      *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + 1;
    } while (lVar7 != lVar9);
  }
  return;
}


/* Address: 26ce8b280; Name: FUN_26ce8b280; Status: ok */

void FUN_26ce8b280(undefined1 (*param_1) [16],int param_2,int param_3,undefined1 (*param_4) [16],
                  int param_5,int param_6,uint param_7,int param_8)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  undefined1 auVar19 [14];
  undefined1 auVar20 [15];
  undefined1 auVar21 [14];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [14];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [14];
  undefined1 auVar31 [13];
  undefined1 auVar32 [13];
  undefined1 auVar33 [13];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [14];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [16];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [15];
  undefined1 auVar52 [13];
  undefined1 auVar53 [13];
  undefined1 auVar54 [13];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  unkuint9 Var65;
  undefined1 auVar66 [11];
  undefined1 auVar67 [15];
  undefined1 auVar68 [14];
  undefined1 auVar69 [13];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [15];
  undefined1 auVar76 [11];
  undefined1 auVar77 [15];
  undefined1 auVar78 [14];
  undefined1 auVar79 [13];
  undefined1 auVar80 [15];
  undefined1 auVar81 [15];
  uint6 uVar82;
  undefined1 auVar83 [15];
  undefined1 (*pauVar84) [16];
  undefined1 (*pauVar85) [16];
  undefined1 (*pauVar86) [16];
  void *pvVar87;
  ulonglong uVar88;
  uint uVar89;
  ulonglong uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  unkuint10 Var95;
  undefined1 auVar96 [16];
  undefined2 uVar104;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  
  if (param_2 == param_5) {
    if (param_2 == 0) {
      param_7 = param_7 << 2;
    }
    else if (param_2 != 1) {
      param_7 = 0;
    }
    if (0 < param_8) {
      do {
        pvVar87 = memcpy(param_4,param_1,(longlong)(int)param_7);
        param_4 = (undefined1 (*) [16])((longlong)pvVar87 + (longlong)param_6);
        param_8 = param_8 + -1;
        param_1 = (undefined1 (*) [16])(*param_1 + param_3);
      } while (param_8 != 0);
    }
  }
  else if ((param_2 == 1) && (param_5 == 0)) {
    if ((0 < param_8) && (0 < (int)param_7)) {
      uVar90 = (ulonglong)param_7;
      uVar92 = param_7 >> 4;
      uVar93 = uVar92 * 0x10;
      uVar94 = param_7 + uVar92 * -0x10;
      auVar105._8_4_ = 0xffffff;
      auVar105._0_8_ = 0xffffff00ffffff;
      auVar105._12_4_ = 0xffffff;
      do {
        if (6 < (int)(param_7 - 1)) {
          for (; ((undefined1 (*) [16])((longlong)*param_4 + uVar90 * 4) <= param_1 ||
                 ((undefined1 (*) [16])(*param_1 + uVar90) <= param_4));
              param_1 = (undefined1 (*) [16])(*param_1 + param_3)) {
            if ((int)(param_7 - 1) < 0xf) {
              uVar88 = 0;
              pauVar86 = param_4;
              pauVar84 = param_1;
              uVar89 = param_7;
LAB_26ce8b44c:
              uVar2 = *(ulonglong *)(*param_1 + uVar88);
              uVar91 = uVar89 & 0xfffffff8;
              uVar100 = (undefined1)(uVar2 >> 0x38);
              auVar23._8_6_ = 0;
              auVar23._0_8_ = uVar2;
              auVar23[0xe] = uVar100;
              uVar99 = (undefined1)(uVar2 >> 0x30);
              auVar27._8_4_ = 0;
              auVar27._0_8_ = uVar2;
              auVar27[0xc] = uVar99;
              auVar27._13_2_ = auVar23._13_2_;
              auVar34._8_4_ = 0;
              auVar34._0_8_ = uVar2;
              auVar34._12_3_ = auVar27._12_3_;
              uVar98 = (undefined1)(uVar2 >> 0x28);
              auVar40._8_2_ = 0;
              auVar40._0_8_ = uVar2;
              auVar40[10] = uVar98;
              auVar40._11_4_ = auVar34._11_4_;
              auVar46._8_2_ = 0;
              auVar46._0_8_ = uVar2;
              auVar46._10_5_ = auVar40._10_5_;
              uVar97 = (undefined1)(uVar2 >> 0x20);
              auVar51[8] = uVar97;
              auVar51._0_8_ = uVar2;
              auVar51._9_6_ = auVar46._9_6_;
              auVar70._7_8_ = 0;
              auVar70._0_7_ = auVar51._8_7_;
              auVar71._8_7_ = 0;
              auVar71._0_8_ = SUB158(auVar70 << 0x40,7);
              auVar72._9_6_ = 0;
              auVar72._0_9_ = SUB159(auVar71 << 0x38,6);
              auVar73._10_5_ = 0;
              auVar73._0_10_ = SUB1510(auVar72 << 0x30,5);
              auVar74._11_4_ = 0;
              auVar74._0_11_ = SUB1511(auVar73 << 0x28,4);
              auVar83._12_3_ = 0;
              auVar83._0_12_ = SUB1512(auVar74 << 0x20,3);
              auVar63[1] = 0;
              auVar63[0] = (byte)uVar2;
              auVar63._2_13_ = SUB1513(auVar83 << 0x18,2);
              auVar20._8_6_ = 0;
              auVar20._0_8_ = uVar2;
              auVar20[0xe] = uVar100;
              auVar24._8_4_ = 0;
              auVar24._0_8_ = uVar2;
              auVar24[0xc] = uVar99;
              auVar24._13_2_ = auVar20._13_2_;
              auVar28._8_4_ = 0;
              auVar28._0_8_ = uVar2;
              auVar28._12_3_ = auVar24._12_3_;
              auVar35._8_2_ = 0;
              auVar35._0_8_ = uVar2;
              auVar35[10] = uVar98;
              auVar35._11_4_ = auVar28._11_4_;
              auVar41._8_2_ = 0;
              auVar41._0_8_ = uVar2;
              auVar41._10_5_ = auVar35._10_5_;
              auVar47[8] = uVar97;
              auVar47._0_8_ = uVar2;
              auVar47._9_6_ = auVar41._9_6_;
              auVar75._7_8_ = 0;
              auVar75._0_7_ = auVar47._8_7_;
              Var65 = CONCAT81(SUB158(auVar75 << 0x40,7),(char)(uVar2 >> 0x18));
              auVar81._9_6_ = 0;
              auVar81._0_9_ = Var65;
              auVar76._1_10_ = SUB1510(auVar81 << 0x30,5);
              auVar76[0] = (char)(uVar2 >> 0x10);
              auVar77._11_4_ = 0;
              auVar77._0_11_ = auVar76;
              auVar59[2] = (char)(uVar2 >> 8);
              auVar59._0_2_ = (ushort)uVar2;
              auVar59._3_12_ = SUB1512(auVar77 << 0x20,3);
              auVar61._2_13_ = auVar59._2_13_;
              auVar61._0_2_ = (ushort)uVar2 & 0xff;
              Var95 = (unkuint10)auVar63._0_4_ << 0x40;
              uVar104 = (undefined2)Var65;
              auVar25._10_2_ = 0;
              auVar25._0_10_ = auVar61._0_10_;
              auVar25._12_2_ = uVar104;
              auVar21._10_2_ = 0;
              auVar21._0_10_ = auVar61._0_10_;
              auVar21._12_2_ = uVar104;
              auVar78._2_4_ = auVar21._10_4_;
              auVar78._0_2_ = auVar76._0_2_;
              auVar78._6_8_ = 0;
              auVar36._4_2_ = auVar59._2_2_;
              auVar36._0_4_ = auVar61._0_4_;
              auVar36._6_8_ = SUB148(auVar78 << 0x40,6);
              *(ulonglong *)((longlong)*param_4 + uVar88 * 4 + 8) =
                   CONCAT44((auVar25._10_4_ >> 0x10) << 0x18,
                            (int)CONCAT42(auVar25._10_4_,auVar76._0_2_) << 0x18) | 0xffffff00ffffff;
              auVar52._10_2_ = 0;
              auVar52._0_10_ = Var95;
              auVar52[0xc] = uVar100;
              auVar53._10_2_ = 0;
              auVar53._0_10_ = Var95;
              auVar53[0xc] = uVar100;
              auVar79._2_3_ = auVar53._10_3_;
              auVar79._0_2_ = auVar27._12_2_;
              auVar79._5_8_ = 0;
              auVar54._4_2_ = auVar40._10_2_;
              auVar54._0_4_ = auVar51._8_4_;
              auVar54._6_7_ = SUB137(auVar79 << 0x40,6);
              *(ulonglong *)((longlong)*param_4 + uVar88 * 4) =
                   CONCAT44(auVar36._4_4_ << 0x18,auVar61._0_4_ << 0x18) | 0xffffff00ffffff;
              *(ulonglong *)(param_4[1] + uVar88 * 4) =
                   CONCAT44(auVar54._4_4_ << 0x18,auVar51._8_4_ << 0x18) | 0xffffff00ffffff;
              *(ulonglong *)(param_4[1] + uVar88 * 4 + 8) =
                   CONCAT44((uint)(uint3)(auVar52._10_3_ >> 0x10) << 0x18,
                            (int)CONCAT32(auVar52._10_3_,auVar27._12_2_) << 0x18) | 0xffffff00ffffff
              ;
              if ((uVar89 & 7) != 0) {
                pauVar84 = (undefined1 (*) [16])(*pauVar84 + uVar91);
                pauVar86 = (undefined1 (*) [16])((longlong)*pauVar86 + (ulonglong)uVar91 * 4);
                uVar89 = uVar89 - uVar91;
LAB_26ce8b4e4:
                *(uint *)*pauVar86 = (uint)(byte)(*pauVar84)[0] << 0x18 | 0xffffff;
                if (((((uVar89 != 1) &&
                      (*(uint *)((longlong)*pauVar86 + 4) =
                            (uint)(byte)(*pauVar84)[1] << 0x18 | 0xffffff, uVar89 != 2)) &&
                     (*(uint *)((longlong)*pauVar86 + 8) =
                           (uint)(byte)(*pauVar84)[2] << 0x18 | 0xffffff, uVar89 != 3)) &&
                    ((*(uint *)((longlong)*pauVar86 + 0xc) =
                           (uint)(byte)(*pauVar84)[3] << 0x18 | 0xffffff, uVar89 != 4 &&
                     (*(uint *)pauVar86[1] = (uint)(byte)(*pauVar84)[4] << 0x18 | 0xffffff,
                     uVar89 != 5)))) &&
                   (*(uint *)(pauVar86[1] + 4) = (uint)(byte)(*pauVar84)[5] << 0x18 | 0xffffff,
                   uVar89 != 6)) {
                  *(uint *)(pauVar86[1] + 8) = (uint)(byte)(*pauVar84)[6] << 0x18 | 0xffffff;
                }
              }
            }
            else {
              pauVar84 = param_4;
              pauVar86 = param_1;
              do {
                auVar106 = *pauVar86;
                pauVar86 = pauVar86 + 1;
                uVar91 = CONCAT13(0,CONCAT12(auVar106[9],(ushort)auVar106[8]));
                auVar22[0xd] = 0;
                auVar22._0_13_ = auVar106._0_13_;
                auVar22[0xe] = auVar106[7];
                auVar26[0xc] = auVar106[6];
                auVar26._0_12_ = auVar106._0_12_;
                auVar26._13_2_ = auVar22._13_2_;
                auVar29[0xb] = 0;
                auVar29._0_11_ = auVar106._0_11_;
                auVar29._12_3_ = auVar26._12_3_;
                uVar89 = auVar29._11_4_;
                auVar39[10] = auVar106[5];
                auVar39._0_10_ = auVar106._0_10_;
                auVar39._11_4_ = uVar89;
                auVar44[9] = 0;
                auVar44._0_9_ = auVar106._0_9_;
                auVar44._10_5_ = auVar39._10_5_;
                auVar50[8] = auVar106[4];
                auVar50._0_8_ = auVar106._0_8_;
                auVar50._9_6_ = auVar44._9_6_;
                auVar64._7_8_ = 0;
                auVar64._0_7_ = auVar50._8_7_;
                Var65 = CONCAT81(SUB158(auVar64 << 0x40,7),auVar106[3]);
                auVar80._9_6_ = 0;
                auVar80._0_9_ = Var65;
                auVar66._1_10_ = SUB1510(auVar80 << 0x30,5);
                auVar66[0] = auVar106[2];
                auVar67._11_4_ = 0;
                auVar67._0_11_ = auVar66;
                auVar60[2] = auVar106[1];
                auVar60._0_2_ = auVar106._0_2_;
                auVar60._3_12_ = SUB1512(auVar67 << 0x20,3);
                auVar62._2_13_ = auVar60._2_13_;
                auVar62._0_2_ = auVar106._0_2_ & 0xff;
                auVar101._0_4_ = (uint)auVar50._8_2_ << 0x18;
                auVar101._4_4_ = (uint)auVar39._10_2_ << 0x18;
                auVar101._8_4_ = (uVar89 >> 8) << 0x18;
                auVar101._12_4_ = uVar89 & 0xff000000;
                auVar19._10_2_ = 0;
                auVar19._0_10_ = auVar62._0_10_;
                auVar19._12_2_ = (short)Var65;
                uVar82 = CONCAT42(auVar19._10_4_,auVar66._0_2_);
                auVar68._6_8_ = 0;
                auVar68._0_6_ = uVar82;
                auVar30._4_2_ = auVar60._2_2_;
                auVar30._0_4_ = auVar62._0_4_;
                auVar30._6_8_ = SUB148(auVar68 << 0x40,6);
                auVar107._0_4_ = auVar62._0_4_ << 0x18;
                auVar107._4_4_ = auVar30._4_4_ << 0x18;
                auVar107._8_4_ = (int)uVar82 << 0x18;
                auVar107._12_4_ = (auVar19._10_4_ >> 0x10) << 0x18;
                pauVar84[1] = auVar101 | auVar105;
                auVar31[0xc] = auVar106[0xb];
                auVar31._0_12_ = ZEXT112(auVar106[0xc]) << 0x40;
                auVar32._10_3_ = auVar31._10_3_;
                auVar32._0_10_ = (unkuint10)auVar106[10] << 0x40;
                auVar69._5_8_ = 0;
                auVar69._0_5_ = auVar32._8_5_;
                auVar33[4] = auVar106[9];
                auVar33._0_4_ = uVar91;
                auVar33[5] = 0;
                auVar33._6_7_ = SUB137(auVar69 << 0x40,6);
                auVar45._1_4_ = (uint)auVar106[0xd] << 0x18;
                auVar45[0] = auVar106[0xc];
                auVar45._5_4_ = (uint)auVar106[0xe] << 0x18;
                auVar45._9_4_ = (uint)auVar106[0xf] << 0x18;
                auVar45._13_3_ = 0;
                *pauVar84 = auVar107 | auVar105;
                auVar102._0_4_ = uVar91 << 0x18;
                auVar102._4_4_ = auVar33._4_4_ << 0x18;
                auVar102._8_4_ = auVar32._8_4_ << 0x18;
                auVar102._12_4_ = (uint)(uint3)(auVar31._10_3_ >> 0x10) << 0x18;
                pauVar84[3] = auVar45 << 0x18 | auVar105;
                pauVar84[2] = auVar102 | auVar105;
                pauVar84 = pauVar84 + 4;
              } while (param_1 + uVar92 != pauVar86);
              if (param_7 != uVar93) {
                pauVar84 = (undefined1 (*) [16])(*param_1 + uVar93);
                pauVar86 = (undefined1 (*) [16])((longlong)*param_4 + (ulonglong)uVar93 * 4);
                uVar89 = uVar94;
                if (6 < uVar94 - 1) {
                  uVar88 = (ulonglong)uVar93;
                  goto LAB_26ce8b44c;
                }
                goto LAB_26ce8b4e4;
              }
            }
            if (param_8 == 1) {
              return;
            }
            param_8 = param_8 + -1;
            param_4 = (undefined1 (*) [16])((longlong)*param_4 + (longlong)param_6);
          }
        }
        uVar88 = 0;
        do {
          *(uint *)((longlong)*param_4 + uVar88 * 4) =
               (uint)(byte)(*param_1)[uVar88] << 0x18 | 0xffffff;
          uVar88 = uVar88 + 1;
        } while (uVar90 != uVar88);
        param_1 = (undefined1 (*) [16])(*param_1 + param_3);
        param_4 = (undefined1 (*) [16])((longlong)*param_4 + (longlong)param_6);
        param_8 = param_8 + -1;
      } while (param_8 != 0);
    }
  }
  else if ((param_2 == 0) && (((param_5 == 1 && (0 < param_8)) && (0 < (int)param_7)))) {
    uVar90 = (ulonglong)param_7;
    uVar92 = param_7 >> 4;
    uVar93 = uVar92 * 0x10;
    uVar94 = param_7 + uVar92 * -0x10;
    auVar106._8_2_ = 0xff;
    auVar106._0_8_ = 0xff00ff00ff00ff;
    auVar106._10_2_ = 0xff;
    auVar106._12_2_ = 0xff;
    auVar106._14_2_ = 0xff;
    do {
      if (6 < (int)(param_7 - 1)) {
        for (; ((undefined1 (*) [16])(*param_1 + uVar90 * 4) <= param_4 ||
               ((undefined1 (*) [16])((longlong)*param_4 + uVar90) <= param_1));
            param_4 = (undefined1 (*) [16])((longlong)*param_4 + (longlong)param_6)) {
          if ((int)(param_7 - 1) < 0xf) {
            uVar88 = 0;
            pauVar86 = param_4;
            pauVar84 = param_1;
            uVar89 = param_7;
LAB_26ce8b73a:
            puVar1 = (undefined8 *)(*param_1 + uVar88 * 4);
            auVar96 = ZEXT716(CONCAT34((int3)(CONCAT16((char)((ulonglong)puVar1[1] >> 0x38),
                                                       (uint6)(byte)((ulonglong)puVar1[1] >> 0x18)
                                                       << 0x20) >> 0x20),
                                       (uint)CONCAT12((char)((ulonglong)*puVar1 >> 0x38),
                                                      (ushort)(byte)((ulonglong)*puVar1 >> 0x18))))
                      & ZEXT816(0xff00ff00ff00ff);
            uVar91 = uVar89 & 0xfffffff8;
            auVar103 = ZEXT716(CONCAT34((int3)(CONCAT16((char)((ulonglong)puVar1[3] >> 0x38),
                                                        (uint6)(byte)((ulonglong)puVar1[3] >> 0x18)
                                                        << 0x20) >> 0x20),
                                        (uint)CONCAT12((char)((ulonglong)puVar1[2] >> 0x38),
                                                       (ushort)(byte)((ulonglong)puVar1[2] >> 0x18))
                                       )) & ZEXT816(0xff00ff00ff00ff);
            uVar3 = auVar96._0_2_;
            uVar4 = auVar96._2_2_;
            uVar5 = auVar96._4_2_;
            uVar6 = auVar96._6_2_;
            uVar11 = auVar103._0_2_;
            uVar12 = auVar103._2_2_;
            uVar13 = auVar103._4_2_;
            uVar14 = auVar103._6_2_;
            *(ulonglong *)((longlong)*param_4 + uVar88) =
                 CONCAT44(CONCAT13((uVar14 != 0) * (uVar14 < 0x100) * auVar103[6] - (0xff < uVar14),
                                   CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * auVar103[4] -
                                            (0xff < uVar13),
                                            CONCAT11((uVar12 != 0) * (uVar12 < 0x100) * auVar103[2]
                                                     - (0xff < uVar12),
                                                     (uVar11 != 0) * (uVar11 < 0x100) * auVar103[0]
                                                     - (0xff < uVar11)))),
                          CONCAT13((uVar6 != 0) * (uVar6 < 0x100) * auVar96[6] - (0xff < uVar6),
                                   CONCAT12((uVar5 != 0) * (uVar5 < 0x100) * auVar96[4] -
                                            (0xff < uVar5),
                                            CONCAT11((uVar4 != 0) * (uVar4 < 0x100) * auVar96[2] -
                                                     (0xff < uVar4),
                                                     (uVar3 != 0) * (uVar3 < 0x100) * auVar96[0] -
                                                     (0xff < uVar3)))));
            if ((uVar89 & 7) != 0) {
              pauVar84 = (undefined1 (*) [16])(*pauVar84 + (ulonglong)uVar91 * 4);
              pauVar86 = (undefined1 (*) [16])((longlong)*pauVar86 + (ulonglong)uVar91);
              uVar89 = uVar89 - uVar91;
LAB_26ce8b7c7:
              (*pauVar86)[0] = (char)((uint)*(undefined4 *)*pauVar84 >> 0x18);
              if (((uVar89 != 1) &&
                  (*(undefined1 *)((longlong)*pauVar86 + 1) = (*pauVar84)[7], uVar89 != 2)) &&
                 ((*(undefined1 *)((longlong)*pauVar86 + 2) = (*pauVar84)[0xb], uVar89 != 3 &&
                  (((*(undefined1 *)((longlong)*pauVar86 + 3) = (*pauVar84)[0xf], uVar89 != 4 &&
                    (*(undefined1 *)((longlong)*pauVar86 + 4) = pauVar84[1][3], uVar89 != 5)) &&
                   (*(undefined1 *)((longlong)*pauVar86 + 5) = pauVar84[1][7], uVar89 != 6)))))) {
                *(undefined1 *)((longlong)*pauVar86 + 6) = pauVar84[1][0xb];
              }
            }
          }
          else {
            pauVar84 = param_1;
            pauVar86 = param_4;
            do {
              pauVar85 = pauVar84 + 4;
              auVar96[1] = 0;
              auVar96[0] = (*pauVar84)[3];
              auVar37[0xc] = pauVar84[1][0xb];
              auVar37._0_12_ = ZEXT712(0);
              auVar37[0xd] = 0;
              auVar37[0xe] = pauVar84[1][0xf];
              auVar42[10] = pauVar84[1][7];
              auVar42._0_10_ = (unkuint10)0;
              auVar42[0xb] = 0;
              auVar42._12_3_ = auVar37._12_3_;
              auVar48._10_5_ = auVar42._10_5_;
              auVar48._0_10_ = (unkuint10)(byte)pauVar84[1][3] << 0x40;
              auVar55._8_7_ = auVar48._8_7_;
              auVar55._0_8_ = (ulonglong)(byte)(*pauVar84)[0xf] << 0x30;
              auVar57._6_9_ = auVar55._6_9_;
              auVar57._0_6_ = (uint6)(byte)(*pauVar84)[0xb] << 0x20;
              auVar96[2] = (*pauVar84)[7];
              auVar96[3] = 0;
              auVar96._4_11_ = auVar57._4_11_;
              auVar96[0xf] = 0;
              auVar96 = auVar96 & auVar106;
              auVar103[1] = 0;
              auVar103[0] = pauVar84[2][3];
              auVar38[0xc] = pauVar84[3][0xb];
              auVar38._0_12_ = ZEXT712(0);
              auVar38[0xd] = 0;
              auVar38[0xe] = pauVar84[3][0xf];
              auVar43[10] = pauVar84[3][7];
              auVar43._0_10_ = (unkuint10)0;
              auVar43[0xb] = 0;
              auVar43._12_3_ = auVar38._12_3_;
              auVar49._10_5_ = auVar43._10_5_;
              auVar49._0_10_ = (unkuint10)(byte)pauVar84[3][3] << 0x40;
              auVar56._8_7_ = auVar49._8_7_;
              auVar56._0_8_ = (ulonglong)(byte)pauVar84[2][0xf] << 0x30;
              auVar58._6_9_ = auVar56._6_9_;
              auVar58._0_6_ = (uint6)(byte)pauVar84[2][0xb] << 0x20;
              auVar103[2] = pauVar84[2][7];
              auVar103[3] = 0;
              auVar103._4_11_ = auVar58._4_11_;
              auVar103[0xf] = 0;
              auVar103 = auVar103 & auVar106;
              uVar3 = auVar96._0_2_;
              uVar4 = auVar96._2_2_;
              uVar5 = auVar96._4_2_;
              uVar6 = auVar96._6_2_;
              sVar7 = auVar96._8_2_;
              sVar8 = auVar96._10_2_;
              sVar9 = auVar96._12_2_;
              sVar10 = auVar96._14_2_;
              uVar11 = auVar103._0_2_;
              uVar12 = auVar103._2_2_;
              uVar13 = auVar103._4_2_;
              uVar14 = auVar103._6_2_;
              sVar15 = auVar103._8_2_;
              sVar16 = auVar103._10_2_;
              sVar17 = auVar103._12_2_;
              sVar18 = auVar103._14_2_;
              (*pauVar86)[0] = (uVar3 != 0) * (uVar3 < 0x100) * auVar96[0] - (0xff < uVar3);
              *(char *)((longlong)*pauVar86 + 1) =
                   (uVar4 != 0) * (uVar4 < 0x100) * auVar96[2] - (0xff < uVar4);
              *(char *)((longlong)*pauVar86 + 2) =
                   (uVar5 != 0) * (uVar5 < 0x100) * auVar96[4] - (0xff < uVar5);
              *(char *)((longlong)*pauVar86 + 3) =
                   (uVar6 != 0) * (uVar6 < 0x100) * auVar96[6] - (0xff < uVar6);
              *(char *)((longlong)*pauVar86 + 4) =
                   (0 < sVar7) * (sVar7 < 0x100) * auVar96[8] - (0xff < sVar7);
              *(char *)((longlong)*pauVar86 + 5) =
                   (0 < sVar8) * (sVar8 < 0x100) * auVar96[10] - (0xff < sVar8);
              *(char *)((longlong)*pauVar86 + 6) =
                   (0 < sVar9) * (sVar9 < 0x100) * auVar96[0xc] - (0xff < sVar9);
              *(char *)((longlong)*pauVar86 + 7) =
                   (0 < sVar10) * (sVar10 < 0x100) * auVar96[0xe] - (0xff < sVar10);
              *(char *)((longlong)*pauVar86 + 8) =
                   (uVar11 != 0) * (uVar11 < 0x100) * auVar103[0] - (0xff < uVar11);
              *(char *)((longlong)*pauVar86 + 9) =
                   (uVar12 != 0) * (uVar12 < 0x100) * auVar103[2] - (0xff < uVar12);
              *(char *)((longlong)*pauVar86 + 10) =
                   (uVar13 != 0) * (uVar13 < 0x100) * auVar103[4] - (0xff < uVar13);
              *(char *)((longlong)*pauVar86 + 0xb) =
                   (uVar14 != 0) * (uVar14 < 0x100) * auVar103[6] - (0xff < uVar14);
              *(char *)((longlong)*pauVar86 + 0xc) =
                   (0 < sVar15) * (sVar15 < 0x100) * auVar103[8] - (0xff < sVar15);
              *(char *)((longlong)*pauVar86 + 0xd) =
                   (0 < sVar16) * (sVar16 < 0x100) * auVar103[10] - (0xff < sVar16);
              *(char *)((longlong)*pauVar86 + 0xe) =
                   (0 < sVar17) * (sVar17 < 0x100) * auVar103[0xc] - (0xff < sVar17);
              *(char *)((longlong)*pauVar86 + 0xf) =
                   (0 < sVar18) * (sVar18 < 0x100) * auVar103[0xe] - (0xff < sVar18);
              pauVar84 = pauVar85;
              pauVar86 = pauVar86 + 1;
            } while (param_1 + (ulonglong)uVar92 * 4 != pauVar85);
            if (param_7 != uVar93) {
              pauVar84 = (undefined1 (*) [16])(*param_1 + (ulonglong)uVar93 * 4);
              pauVar86 = (undefined1 (*) [16])((longlong)*param_4 + (ulonglong)uVar93);
              uVar89 = uVar94;
              if (6 < uVar94 - 1) {
                uVar88 = (ulonglong)uVar93;
                goto LAB_26ce8b73a;
              }
              goto LAB_26ce8b7c7;
            }
          }
          if (param_8 == 1) {
            return;
          }
          param_8 = param_8 + -1;
          param_1 = (undefined1 (*) [16])(*param_1 + param_3);
        }
      }
      uVar88 = 0;
      do {
        *(undefined1 *)((longlong)*param_4 + uVar88) = (*param_1)[uVar88 * 4 + 3];
        uVar88 = uVar88 + 1;
      } while (uVar90 != uVar88);
      param_1 = (undefined1 (*) [16])(*param_1 + param_3);
      param_4 = (undefined1 (*) [16])((longlong)*param_4 + (longlong)param_6);
      param_8 = param_8 + -1;
    } while (param_8 != 0);
  }
  return;
}


/* Address: 26ce8b9a0; Name: FUN_26ce8b9a0; Status: ok */

undefined8 FUN_26ce8b9a0(void)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (DAT_26d15c080 != 0) {
    uVar1 = FUN_26ce8cdc0();
  }
  return uVar1;
}


/* Address: 26ce8b9e0; Name: FUN_26ce8b9e0; Status: ok */

longlong FUN_26ce8b9e0(longlong param_1,longlong param_2,float param_3,float param_4)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x2b0) + 0xc0);
  if ((int)uVar2 < 1) {
    return 0;
  }
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0xd0);
  uVar4 = 0;
  lVar9 = 0;
  lVar8 = 0;
  do {
    while (((lVar3 = (ulonglong)(uVar4 & 0x1f) * 0x68 +
                     *(longlong *)(lVar7 + (ulonglong)(uint)((int)uVar4 >> 5) * 8), lVar6 = lVar8,
            lVar10 = lVar9, *(longlong *)(lVar3 + 0x58) != param_2 ||
            ((*(byte *)(lVar3 + 0x4f) & 4) != 0)) || (param_4 != *(float *)(lVar3 + 0x18)))) {
LAB_26ce8ba20:
      lVar9 = lVar10;
      uVar4 = uVar4 + 1;
      lVar8 = lVar6;
      if (uVar4 == uVar2) goto LAB_26ce8ba80;
    }
    fVar1 = *(float *)(lVar3 + 0x14);
    if (fVar1 <= param_3) {
      if (((fVar1 < param_3) && (lVar6 = lVar3, lVar8 != 0)) &&
         (lVar6 = lVar8, *(float *)(lVar8 + 0x14) <= fVar1 && fVar1 != *(float *)(lVar8 + 0x14))) {
        lVar6 = lVar3;
      }
      goto LAB_26ce8ba20;
    }
    lVar10 = lVar3;
    if (lVar9 == 0) goto LAB_26ce8ba20;
    if (fVar1 < *(float *)(lVar9 + 0x14)) {
      lVar9 = lVar3;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != uVar2);
LAB_26ce8ba80:
  uVar4 = 0;
  while( true ) {
    if (lVar9 != 0) {
      lVar7 = lVar9;
      if (((lVar8 != 0) && (lVar7 = lVar8, param_3 + param_3 <= *(float *)(lVar9 + 0x14))) &&
         (param_3 * DAT_26d08cc00 < *(float *)(lVar8 + 0x14))) {
        lVar7 = lVar9;
      }
      return lVar7;
    }
    if (lVar8 != 0) break;
    if (uVar4 == 1) {
      return 0;
    }
    lVar6 = lVar8;
    lVar10 = lVar9;
    uVar5 = uVar4;
    do {
      lVar3 = (ulonglong)(uVar5 & 0x1f) * 0x68 +
              *(longlong *)(lVar7 + (ulonglong)(uint)((int)uVar5 >> 5) * 8);
      lVar8 = lVar6;
      lVar9 = lVar10;
      if ((*(longlong *)(lVar3 + 0x58) == param_2) && ((*(byte *)(lVar3 + 0x4f) & 4) == 0)) {
        fVar1 = *(float *)(lVar3 + 0x14);
        if (param_3 < fVar1) {
          lVar9 = lVar3;
          if ((lVar10 != 0) && (lVar9 = lVar10, fVar1 < *(float *)(lVar10 + 0x14))) {
            lVar9 = lVar3;
          }
        }
        else if (((fVar1 < param_3) && (lVar8 = lVar3, lVar6 != 0)) &&
                (lVar8 = lVar6,
                *(float *)(lVar6 + 0x14) <= fVar1 && fVar1 != *(float *)(lVar6 + 0x14))) {
          lVar8 = lVar3;
        }
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar8;
      lVar10 = lVar9;
      uVar4 = 1;
    } while (uVar2 != uVar5);
  }
  return lVar8;
}


/* Address: 26ce8bbc0; Name: FUN_26ce8bbc0; Status: ok */

void FUN_26ce8bbc0(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong *plVar13;
  uint *puVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  longlong lVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint local_74;
  undefined8 local_70;
  uint local_68;
  undefined4 local_64;
  undefined8 local_60;
  uint local_58 [6];
  
  if (*(undefined8 **)(param_1 + 0x2b8) != param_2) {
    if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
      puVar11 = *(undefined8 **)(param_1 + 0x70);
      puVar18 = puVar11 + *(int *)(param_1 + 0x68);
      do {
        uVar2 = *puVar11;
        puVar11 = puVar11 + 1;
        FUN_26ce8a880(param_1,uVar2);
      } while (puVar18 != puVar11);
    }
    if (((*(longlong *)(param_1 + 0x2b0) != 0) && (*(longlong *)(param_1 + 0x2b8) != 0)) &&
       (pcVar3 = *(code **)(*(longlong *)(param_1 + 0x2b8) + 0x10), pcVar3 != (code *)0x0)) {
      (*pcVar3)(param_1);
    }
    *(undefined8 **)(param_1 + 0x2b8) = param_2;
    if (param_2 == (undefined8 *)0x0) {
      *(undefined **)(param_1 + 0x2c0) = &DAT_26d137506;
    }
    else {
      *(undefined8 *)(param_1 + 0x2c0) = *param_2;
      if ((*(longlong *)(param_1 + 0x2b0) != 0) && ((code *)param_2[1] != (code *)0x0)) {
        (*(code *)param_2[1])(param_1);
      }
    }
    if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
      plVar19 = *(longlong **)(param_1 + 0x70);
      plVar13 = plVar19 + *(int *)(param_1 + 0x68);
      do {
        uVar16 = (ulonglong)*(int *)(*plVar19 + 0x20);
        if ((uVar16 & 0x1fffffffffffffff) != 0) {
          plVar12 = *(longlong **)(*plVar19 + 0x28);
          plVar17 = plVar12 + uVar16;
          do {
            lVar6 = *(longlong *)(*plVar12 + 0x90);
            if (lVar6 == 0) {
              lVar6 = *(longlong *)(param_1 + 0x2b8);
            }
            if (*(code **)(lVar6 + 0x18) != (code *)0x0) {
              (**(code **)(lVar6 + 0x18))(param_1);
            }
            plVar12 = plVar12 + 1;
          } while (plVar17 != plVar12);
        }
        plVar19 = plVar19 + 1;
      } while (plVar13 != plVar19);
      puVar18 = *(undefined8 **)(param_1 + 0x70);
      puVar11 = puVar18 + *(int *)(param_1 + 0x68);
      if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
        do {
          puVar4 = (undefined8 *)*puVar18;
          if (((longlong)*(int *)(puVar4 + 4) & 0x1fffffffffffffffU) != 0) {
            plVar19 = (longlong *)puVar4[5];
            plVar13 = plVar19 + *(int *)(puVar4 + 4);
LAB_26ce8bd40:
            do {
              lVar6 = *plVar19;
              if (*(char *)(lVar6 + 0x35) == '\0') {
                lVar8 = puVar4[1];
                if (((lVar8 != 0) && (lVar7 = *(longlong *)(lVar8 + 0x2b0), lVar7 != 0)) &&
                   (iVar22 = *(int *)(lVar7 + 0xc0), 0 < iVar22)) {
                  uVar15 = 0;
                  lVar9 = lVar7;
                  do {
                    lVar20 = (ulonglong)(uVar15 & 0x1f) * 0x68 +
                             *(longlong *)
                              (*(longlong *)(lVar7 + 0xd0) + (ulonglong)(uint)((int)uVar15 >> 5) * 8
                              );
                    if (((*(int *)(lVar9 + 0xa4) < *(int *)(lVar20 + 0x50)) ||
                        (puVar4 != *(undefined8 **)(lVar20 + 0x58))) ||
                       ((*(byte *)(lVar20 + 0x4f) & 4) != 0)) {
                      if (iVar22 <= (int)(uVar15 + 1)) break;
                    }
                    else {
                      FUN_26ce87d90(lVar8,puVar4);
                      iVar22 = *(int *)(lVar7 + 0xc0);
                      if (iVar22 <= (int)(uVar15 + 1)) break;
                    }
                    uVar15 = uVar15 + 1;
                    lVar9 = *(longlong *)(lVar8 + 0x2b0);
                  } while( true );
                }
                *(undefined1 *)(puVar4 + 9) = 0;
                *puVar4 = 0;
                puVar4[1] = param_1;
                *(undefined1 (*) [16])(puVar4 + 7) = (undefined1  [16])0x0;
              }
              local_68 = *(uint *)((longlong)puVar4 + 0x34);
              *(undefined1 *)(param_1 + 0x52) = 0;
              local_64 = 0xfffd;
              local_60 = 0x200000003f;
              if (local_68 == 0) {
                puVar14 = &local_68;
                while (puVar14 = puVar14 + 1, puVar14 != local_58) {
                  uVar15 = *puVar14;
                  if (uVar15 != 0) {
                    iVar22 = *(int *)(puVar4 + 10);
                    uVar23 = uVar15;
                    if (iVar22 != 0) {
                      puVar21 = (uint *)puVar4[0xb];
                      puVar1 = puVar21 + (longlong)iVar22 * 4;
                      uVar16 = (longlong)iVar22 * 0x10 >> 4;
                      while (uVar10 = uVar16, uVar10 != 0) {
                        uVar16 = uVar10 >> 1;
                        if (puVar21[uVar16 * 4] < uVar15) {
                          puVar21 = puVar21 + uVar16 * 4 + 4;
                          uVar16 = (uVar10 - 1) - uVar16;
                        }
                      }
                      if ((puVar1 != puVar21) && (*puVar21 == uVar15)) {
                        uVar23 = puVar21[2];
                      }
                    }
                    if (((longlong)*(int *)(puVar4 + 4) & 0x1fffffffffffffffU) != 0) {
                      plVar12 = (longlong *)puVar4[5];
                      lVar8 = puVar4[1];
                      plVar17 = plVar12 + *(int *)(puVar4 + 4);
                      do {
                        lVar7 = *(longlong *)(*plVar12 + 0x90);
                        if (lVar7 == 0) {
                          lVar7 = *(longlong *)(lVar8 + 0x2b8);
                        }
                        if ((*(code **)(lVar7 + 0x28) != (code *)0x0) &&
                           (cVar5 = (**(code **)(lVar7 + 0x28))(lVar8,*plVar12,uVar23),
                           cVar5 != '\0')) {
                          *(uint *)((longlong)puVar4 + 0x34) = uVar15;
                          goto LAB_26ce8be3f;
                        }
                        plVar12 = plVar12 + 1;
                      } while (plVar17 != plVar12);
                    }
                  }
                }
              }
LAB_26ce8be3f:
              local_70 = 0x8500002026;
              local_74 = *(uint *)(lVar6 + 0x3c);
              if (*(int *)(puVar4 + 6) == 0) {
                puVar14 = &local_74;
                uVar15 = local_74;
                while( true ) {
                  if (uVar15 != 0) {
                    iVar22 = *(int *)(puVar4 + 10);
                    uVar23 = uVar15;
                    if (iVar22 != 0) {
                      puVar21 = (uint *)puVar4[0xb];
                      puVar1 = puVar21 + (longlong)iVar22 * 4;
                      uVar16 = (longlong)iVar22 * 0x10 >> 4;
                      while (uVar10 = uVar16, uVar10 != 0) {
                        uVar16 = uVar10 >> 1;
                        if (puVar21[uVar16 * 4] < uVar15) {
                          puVar21 = puVar21 + uVar16 * 4 + 4;
                          uVar16 = (uVar10 - 1) - uVar16;
                        }
                      }
                      if ((puVar1 != puVar21) && (*puVar21 == uVar15)) {
                        uVar23 = puVar21[2];
                      }
                    }
                    if (((longlong)*(int *)(puVar4 + 4) & 0x1fffffffffffffffU) != 0) {
                      plVar12 = (longlong *)puVar4[5];
                      lVar6 = puVar4[1];
                      plVar17 = plVar12 + *(int *)(puVar4 + 4);
                      do {
                        lVar8 = *(longlong *)(*plVar12 + 0x90);
                        if (lVar8 == 0) {
                          lVar8 = *(longlong *)(lVar6 + 0x2b8);
                        }
                        if ((*(code **)(lVar8 + 0x28) != (code *)0x0) &&
                           (cVar5 = (**(code **)(lVar8 + 0x28))(lVar6,*plVar12,uVar23),
                           cVar5 != '\0')) {
                          plVar19 = plVar19 + 1;
                          *(uint *)(puVar4 + 6) = uVar15;
                          if (plVar13 == plVar19) goto LAB_26ce8bf50;
                          goto LAB_26ce8bd40;
                        }
                        plVar12 = plVar12 + 1;
                      } while (plVar17 != plVar12);
                    }
                  }
                  puVar14 = puVar14 + 1;
                  if (puVar14 == &local_68) break;
                  uVar15 = *puVar14;
                }
                if (*(int *)(puVar4 + 6) == 0) {
                  *(undefined4 *)(puVar4 + 6) = 0x85;
                  *(undefined1 *)((longlong)puVar4 + 0x49) = 1;
                }
              }
              plVar19 = plVar19 + 1;
            } while (plVar13 != plVar19);
          }
LAB_26ce8bf50:
          puVar18 = puVar18 + 1;
        } while (puVar11 != puVar18);
      }
    }
  }
  return;
}


/* Address: 26ce8c200; Name: FUN_26ce8c200; Status: ok */

void FUN_26ce8c200(longlong param_1)

{
  undefined8 uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 local_30;
  uint local_2c [3];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 - 2U < 2) {
    (*DAT_26d1691c8)(0xcf2,0);
    (*DAT_26d1691c8)(0xcf5,1);
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 2) {
      uVar1 = *(undefined8 *)(param_1 + 0x28);
      local_2c[0] = 0;
      local_30 = 0;
      (*DAT_26d169160)(0x8069,&local_30);
      (*DAT_26d169140)(1,local_2c);
      (*DAT_26d169060)(0xde1,local_2c[0]);
      (*DAT_26d169200)(0xde1,0x2801,0x2601);
      (*DAT_26d169200)(0xde1,0x2800,0x2601);
      (*DAT_26d169200)(0xde1,0x2802,0x812f);
      (*DAT_26d169200)(0xde1,0x2803,0x812f);
      (*DAT_26d1691f8)(0xde1,0,0x1908,*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),0,0x1908,0x1401,uVar1);
      *(undefined4 *)(param_1 + 4) = 0;
      *(ulonglong *)(param_1 + 0x10) = (ulonglong)local_2c[0];
      (*DAT_26d169060)(0xde1,local_30);
      return;
    }
    if (iVar3 == 3) {
      local_2c[0] = 0;
      (*DAT_26d169160)(0x8069,local_2c);
      (*DAT_26d169060)(0xde1,*(undefined4 *)(param_1 + 0x10));
      (*DAT_26d1691c8)(0xcf2,*(undefined4 *)(param_1 + 0x1c));
      iVar3 = *(int *)(param_1 + 0x40);
      if (((longlong)iVar3 & 0x1fffffffffffffffU) != 0) {
        puVar2 = *(ushort **)(param_1 + 0x48);
        puVar4 = puVar2;
        do {
          puVar5 = puVar4 + 4;
          (*DAT_26d169208)(0xde1,0,*puVar4,puVar4[1],puVar4[2],puVar4[3],0x1908,0x1401,
                           (longlong)
                           (int)((*(int *)(param_1 + 0x1c) * (uint)puVar4[1] + (uint)*puVar4) *
                                *(int *)(param_1 + 0x24)) + *(longlong *)(param_1 + 0x28));
          puVar4 = puVar5;
        } while (puVar2 + (longlong)iVar3 * 4 != puVar5);
      }
      (*DAT_26d1691c8)(0xcf2,0);
      *(undefined4 *)(param_1 + 4) = 0;
      (*DAT_26d169060)(0xde1,local_2c[0]);
      return;
    }
  }
  if ((iVar3 == 4) && (0 < *(int *)(param_1 + 0x50))) {
    local_2c[0] = (uint)*(undefined8 *)(param_1 + 0x10);
    (*DAT_26d1690e0)(1,local_2c);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 4) = 1;
    if ((*(char *)(param_1 + 0x57) == '\0') && (*(longlong *)(param_1 + 0x28) != 0)) {
      *(undefined4 *)(param_1 + 4) = 2;
    }
  }
  return;
}


/* Address: 26ce8c4c0; Name: FUN_26ce8c4c0; Status: ok */

ulonglong FUN_26ce8c4c0(ulonglong param_1,ulonglong param_2)

{
  char *pcVar1;
  
  do {
    if (param_2 <= param_1) {
      return param_1;
    }
    pcVar1 = (char *)(param_2 - 1);
    param_2 = param_2 - 1;
  } while (((int)*pcVar1 & 0xc0U) == 0x80);
  return param_2;
}


/* Address: 26ce8c520; Name: FUN_26ce8c520; Status: ok */

void FUN_26ce8c520(longlong param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  code *pcVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  float *pfVar17;
  undefined8 uVar18;
  longlong *plVar19;
  longlong lVar20;
  uint *puVar21;
  longlong *plVar22;
  longlong lVar23;
  undefined8 *puVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  char local_e9;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined1 local_98 [5] [16];
  
  iVar14 = (int)(*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x30));
  iVar25 = (int)(*(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x34));
  if (iVar14 < 1) {
    return;
  }
  if (iVar25 < 1) {
    return;
  }
  if ((DAT_26d169160 == (code *)0x0) && (iVar15 = FUN_26d0790c0(), iVar15 != 0)) {
    uVar18 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar18,"Failed to initialize OpenGL loader!\n");
  }
  puVar21 = (uint *)0x0;
  if (DAT_26d15c080 != 0) {
    puVar21 = *(uint **)(DAT_26d15c080 + 0xc0);
  }
  piVar6 = *(int **)(param_1 + 0x40);
  if ((piVar6 != (int *)0x0) && (((longlong)*piVar6 & 0x1fffffffffffffffU) != 0)) {
    plVar19 = *(longlong **)(piVar6 + 2);
    plVar22 = plVar19 + *piVar6;
    do {
      while (*(int *)(*plVar19 + 4) != 0) {
        FUN_26ce8c200();
        plVar19 = plVar19 + 1;
        if (plVar22 == plVar19) goto LAB_26ce8c601;
      }
      plVar19 = plVar19 + 1;
    } while (plVar22 != plVar19);
  }
LAB_26ce8c601:
  local_b4 = 0;
  (*DAT_26d169160)(0x84e0,&local_b4);
  (*DAT_26d169040)(0x84c0);
  local_b8 = 0;
  (*DAT_26d169160)(0x8b8d,&local_b8);
  local_bc = 0;
  (*DAT_26d169160)(0x8069,&local_bc);
  local_c0 = 0;
  if (*(char *)((longlong)puVar21 + 0x61) != '\0') {
    (*DAT_26d169160)(0x8919,&local_c0);
  }
  local_c4 = 0;
  (*DAT_26d169160)(0x8894,&local_c4);
  local_c8 = 0;
  (*DAT_26d169160)(0x85b5,&local_c8);
  local_b0 = 0;
  if ((char)puVar21[0x18] != '\0') {
    (*DAT_26d169160)(0xb40,&local_b0);
  }
  local_98[0] = (undefined1  [16])0x0;
  (*DAT_26d169160)(0xba2,local_98);
  local_a8 = (undefined1  [16])0x0;
  (*DAT_26d169160)(0xc10,local_a8);
  local_cc = 0;
  (*DAT_26d169160)(0x80c9,&local_cc);
  local_d0 = 0;
  (*DAT_26d169160)(0x80c8,&local_d0);
  local_d4 = 0;
  (*DAT_26d169160)(0x80cb,&local_d4);
  local_d8 = 0;
  (*DAT_26d169160)(0x80ca,&local_d8);
  local_dc = 0;
  (*DAT_26d169160)(0x8009,&local_dc);
  local_e0 = 0;
  (*DAT_26d169160)(0x883d,&local_e0);
  cVar8 = (*DAT_26d1691b0)(0xbe2);
  cVar9 = (*DAT_26d1691b0)(0xb44);
  cVar10 = (*DAT_26d1691b0)(0xb71);
  cVar11 = (*DAT_26d1691b0)(0xb90);
  cVar12 = (*DAT_26d1691b0)(0xc11);
  if ((*(char *)((longlong)puVar21 + 0x25) == '\0') && (0x135 < *puVar21)) {
    local_e9 = (*DAT_26d1691b0)(0x8f9d);
  }
  else {
    local_e9 = '\0';
  }
  local_e4 = 0;
  (*DAT_26d169148)(1,&local_e4);
  FUN_26ce9c940(param_1,iVar14,iVar25,local_e4);
  if (((longlong)*(int *)(param_1 + 0x10) & 0x1fffffffffffffffU) != 0) {
    puVar24 = *(undefined8 **)(param_1 + 0x18);
    fVar2 = *(float *)(param_1 + 0x20);
    fVar3 = *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(param_1 + 0x30);
    puVar16 = puVar24 + *(int *)(param_1 + 0x10);
    fVar5 = *(float *)(param_1 + 0x34);
    do {
      piVar6 = (int *)*puVar24;
      lVar20 = (longlong)piVar6[4] * 2;
      lVar23 = (longlong)piVar6[8] * 0x14;
      if (*(char *)((longlong)puVar21 + 99) == '\0') {
        (*DAT_26d169088)(0x8892,lVar23,*(undefined8 *)(piVar6 + 10),0x88e0);
        (*DAT_26d169088)(0x8893,lVar20,*(undefined8 *)(piVar6 + 6),0x88e0);
      }
      else {
        if (*(longlong *)(puVar21 + 0x14) < lVar23) {
          *(longlong *)(puVar21 + 0x14) = lVar23;
          (*DAT_26d169088)(0x8892,lVar23,0,0x88e0);
        }
        if (*(longlong *)(puVar21 + 0x16) < lVar20) {
          *(longlong *)(puVar21 + 0x16) = lVar20;
          (*DAT_26d169088)(0x8893,lVar20,0,0x88e0);
        }
        (*DAT_26d169090)(0x8892,0,lVar23,*(undefined8 *)(piVar6 + 10));
        (*DAT_26d169090)(0x8893,0,lVar20,*(undefined8 *)(piVar6 + 6));
      }
      iVar15 = *piVar6;
      if (0 < iVar15) {
        lVar20 = 0;
        do {
          while( true ) {
            pfVar1 = (float *)(*(longlong *)(piVar6 + 2) + lVar20 * 0x48);
            pcVar7 = *(code **)(pfVar1 + 0xc);
            if (pcVar7 == (code *)0x0) break;
            if (pcVar7 == FUN_26ce9f990) {
              FUN_26ce9c940(param_1,iVar14,iVar25,local_e4);
              iVar15 = *piVar6;
            }
            else {
              (*pcVar7)(piVar6,pfVar1);
              iVar15 = *piVar6;
            }
LAB_26ce8c935:
            lVar20 = lVar20 + 1;
            if (iVar15 <= (int)lVar20) goto LAB_26ce8ca75;
          }
          fVar27 = (*pfVar1 - fVar2) * fVar4;
          fVar26 = (pfVar1[2] - fVar2) * fVar4;
          if (fVar26 <= fVar27) goto LAB_26ce8c935;
          fVar29 = (pfVar1[1] - fVar3) * fVar5;
          fVar28 = (pfVar1[3] - fVar3) * fVar5;
          if (fVar28 <= fVar29) goto LAB_26ce8c935;
          (*DAT_26d1691e8)((int)fVar27,(int)((float)iVar25 - fVar28),(int)(fVar26 - fVar27),
                           (int)(fVar28 - fVar29));
          pfVar17 = pfVar1 + 6;
          if (*(longlong *)(pfVar1 + 4) != 0) {
            pfVar17 = (float *)(*(longlong *)(pfVar1 + 4) + 0x10);
          }
          (*DAT_26d169060)(0xde1,*(undefined8 *)pfVar17);
          if ((*(char *)((longlong)puVar21 + 0x61) == '\0') && ((char)puVar21[0x19] != '\0')) {
            (*DAT_26d169200)(0xde1,0x2801,puVar21[0x1a]);
            (*DAT_26d169200)(0xde1,0x2800,puVar21[0x1a]);
          }
          if (*puVar21 < 0x140) {
            (*DAT_26d169108)(4,pfVar1[10],0x1403,(ulonglong)(uint)pfVar1[9] * 2);
            iVar15 = *piVar6;
            goto LAB_26ce8c935;
          }
          lVar20 = lVar20 + 1;
          (*DAT_26d169110)(4,pfVar1[10],0x1403,(ulonglong)(uint)pfVar1[9] * 2,pfVar1[8]);
          iVar15 = *piVar6;
        } while ((int)lVar20 < iVar15);
      }
LAB_26ce8ca75:
      puVar24 = puVar24 + 1;
    } while (puVar16 != puVar24);
  }
  (*DAT_26d1690e8)(1,&local_e4);
  if ((local_b8 == 0) || (cVar13 = (*DAT_26d1691b8)(), cVar13 != '\0')) {
    (*DAT_26d169220)(local_b8);
  }
  (*DAT_26d169060)(0xde1,local_bc);
  if (*(char *)((longlong)puVar21 + 0x61) != '\0') {
    (*DAT_26d169058)(0,local_c0);
  }
  (*DAT_26d169040)(local_b4);
  (*DAT_26d169068)(local_c8);
  (*DAT_26d169050)(0x8892,local_c4);
  (*DAT_26d169078)(local_dc,local_e0);
  (*DAT_26d169080)(local_cc,local_d0,local_d4,local_d8);
  if (cVar8 == '\0') {
    (*DAT_26d1690f8)(0xbe2);
  }
  else {
    (*DAT_26d169118)();
  }
  if (cVar9 == '\0') {
    (*DAT_26d1690f8)(0xb44);
  }
  else {
    (*DAT_26d169118)();
  }
  if (cVar10 == '\0') {
    (*DAT_26d1690f8)(0xb71);
  }
  else {
    (*DAT_26d169118)();
  }
  if (cVar11 == '\0') {
    (*DAT_26d1690f8)(0xb90);
  }
  else {
    (*DAT_26d169118)();
  }
  if (cVar12 == '\0') {
    (*DAT_26d1690f8)(0xc11);
  }
  else {
    (*DAT_26d169118)();
  }
  if (*(char *)((longlong)puVar21 + 0x25) == '\0') {
    if (0x135 < *puVar21) {
      if (local_e9 == '\0') {
        (*DAT_26d1690f8)(0x8f9d);
      }
      else {
        (*DAT_26d169118)();
      }
      goto LAB_26ce8cbc0;
    }
    if ((char)puVar21[0x18] == '\0') goto LAB_26ce8cbf0;
  }
  else {
LAB_26ce8cbc0:
    if ((char)puVar21[0x18] == '\0') goto LAB_26ce8cbf0;
    if ((0x136 < *puVar21) && (*(char *)((longlong)puVar21 + 0x26) == '\0')) {
      (*DAT_26d1691d0)(0x408,local_b0 & 0xffffffff);
      goto LAB_26ce8cbf0;
    }
  }
  (*DAT_26d1691d0)(0x404,local_b0 & 0xffffffff);
  (*DAT_26d1691d0)(0x405,local_b0._4_4_);
LAB_26ce8cbf0:
  (*DAT_26d169230)(local_98[0]._0_4_,local_98[0]._4_4_,local_98[0]._8_4_,local_98[0]._12_4_);
  (*DAT_26d1691e8)(local_a8._0_4_,local_a8._4_4_,local_a8._8_4_,local_a8._12_4_);
  return;
}


/* Address: 26ce8cdc0; Name: FUN_26ce8cdc0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_26ce8cdc0(HWND param_1,uint param_2,WPARAM param_3,ulonglong param_4,byte *param_5)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  ushort uVar10;
  SHORT SVar11;
  int iVar12;
  BOOL BVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  HCURSOR hCursor;
  LRESULT LVar17;
  HKL pHVar18;
  LPARAM LVar19;
  HWND pHVar20;
  DWORD DVar21;
  uint uVar22;
  LPCSTR lpCursorName;
  undefined4 uVar23;
  WPARAM WVar24;
  bool bVar25;
  char cVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  short sVar32;
  undefined2 uVar38;
  DWORD DVar39;
  undefined2 uVar40;
  undefined1 auVar34 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [16];
  undefined8 local_res18;
  undefined2 uStack_96;
  undefined8 uStack_90;
  tagTRACKMOUSEEVENT local_68;
  tagTRACKMOUSEEVENT local_48;
  undefined8 uVar33;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar43 [16];
  undefined1 auVar47 [16];
  undefined1 auVar44 [16];
  undefined1 auVar48 [16];
  
  lVar3 = *(longlong *)(param_5 + 0x90);
  uStack_96 = (undefined2)(param_4 >> 0x10);
  if (lVar3 == 0) {
    return 0;
  }
  local_res18 = param_3;
  if (param_2 == 0x10f) {
    LVar17 = DefWindowProcW(param_1,0x10f,param_3,param_4);
    if ((param_4 & 0x800) != 0) {
      return 1;
    }
    return LVar17;
  }
  uVar38 = (undefined2)(param_4 >> 0x20);
  uVar40 = (undefined2)(param_4 >> 0x30);
  sVar32 = (short)param_4;
  uVar14 = (uint)param_4;
  if (param_2 < 0x110) {
    if (param_2 == 0x51) {
      pHVar18 = GetKeyboardLayout(0);
      iVar12 = GetLocaleInfoA((uint)((ulonglong)pHVar18 >> 0x10) & 0xffff,0x20001004,
                              (LPSTR)(lVar3 + 0x2c),4);
      if (iVar12 != 0) {
        return 0;
      }
      *(undefined4 *)(lVar3 + 0x2c) = 0;
      return 0;
    }
    if (0x51 < param_2) {
      if (param_2 == 0x102) {
        BVar13 = IsWindowUnicode(param_1);
        if (BVar13 == 0) {
          local_48._0_8_ = local_48._0_8_ & 0xffffffffffff0000;
          MultiByteToWideChar(*(UINT *)(lVar3 + 0x2c),1,(LPCSTR)&local_res18,2,(LPWSTR)&local_48,1);
          FUN_26d0575a0(param_5,local_48._0_8_ & 0xffff);
          return 0;
        }
        if (0xfffe < local_res18 - 1) {
          return 0;
        }
        FUN_26d057fb0(param_5,local_res18 & 0xffff);
        return 0;
      }
      if (param_2 < 0x103) {
        if (param_2 == 0xa0) {
          LVar19 = GetMessageExtraInfo();
          uVar15 = (uint)LVar19 & 0xffffff80;
          if (uVar15 == 0xff515700) {
            auVar6._8_8_ = uStack_90;
            auVar6._0_8_ = param_4;
            uVar15 = 2;
            iVar12 = *(int *)(lVar3 + 0x10);
            auVar27 = psraw(ZEXT416(uVar14),0xf);
            auVar48._0_12_ = auVar6._0_12_;
            auVar48._12_2_ = uVar40;
            auVar48._14_2_ = auVar27._6_2_;
            auVar47._12_4_ = auVar48._12_4_;
            auVar47._0_10_ = auVar6._0_10_;
            auVar47._10_2_ = auVar27._4_2_;
            auVar46._10_6_ = auVar47._10_6_;
            auVar46._8_2_ = uVar38;
            auVar46._0_8_ = param_4;
            auVar9._4_8_ = auVar46._8_8_;
            auVar9._2_2_ = auVar27._2_2_;
            auVar9._0_2_ = uStack_96;
            auVar45._0_4_ = CONCAT22(auVar27._0_2_,sVar32);
            auVar45._4_12_ = auVar9;
            uVar33 = auVar45._0_8_;
            DVar39 = auVar9._0_4_;
            auVar34._0_4_ = auVar45._0_4_;
          }
          else {
            auVar5._8_8_ = uStack_90;
            auVar5._0_8_ = param_4;
            iVar12 = *(int *)(lVar3 + 0x10);
            auVar27 = psraw(ZEXT416(uVar14),0xf);
            uVar15 = (uint)(uVar15 == 0xff515780);
            auVar44._0_12_ = auVar5._0_12_;
            auVar44._12_2_ = uVar40;
            auVar44._14_2_ = auVar27._6_2_;
            auVar43._12_4_ = auVar44._12_4_;
            auVar43._0_10_ = auVar5._0_10_;
            auVar43._10_2_ = auVar27._4_2_;
            auVar42._10_6_ = auVar43._10_6_;
            auVar42._8_2_ = uVar38;
            auVar42._0_8_ = param_4;
            auVar8._4_8_ = auVar42._8_8_;
            auVar8._2_2_ = auVar27._2_2_;
            auVar8._0_2_ = uStack_96;
            auVar41._0_4_ = CONCAT22(auVar27._0_2_,sVar32);
            auVar41._4_12_ = auVar8;
            uVar33 = auVar41._0_8_;
            DVar39 = auVar8._0_4_;
            auVar34._0_4_ = auVar41._0_4_;
          }
LAB_26ce8d5d7:
          *(HWND *)(lVar3 + 8) = param_1;
          uVar23 = 2;
          DVar21 = 0x12;
          local_48._0_8_ = uVar33;
          if (iVar12 != 2) goto LAB_26ce8d1e0;
LAB_26ce8d5f7:
          ScreenToClient(param_1,(LPPOINT)&local_48);
          auVar34._0_4_ = local_48.cbSize;
          uVar33 = local_48._0_8_;
          DVar39 = local_48.dwFlags;
LAB_26ce8d28c:
          local_48._0_8_ = uVar33;
          auVar31._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar31._0_4_ = (float)(int)DVar39;
          auVar28._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar28._0_4_ = (float)(int)auVar34._0_4_;
          *(uint *)(*(longlong *)(param_5 + 0xd0) + 0x1420) = uVar15;
          FUN_26d057310(param_5,auVar28._0_8_,auVar31._0_8_);
          return 0;
        }
        uVar14 = param_2 - 0x100;
      }
      else {
        uVar14 = param_2 - 0x104;
      }
      if (1 < uVar14) {
        return 0;
      }
      if (0xff < param_3) {
        return 0;
      }
      bVar25 = (param_2 & 0xfffffffb) == 0x100;
      uVar10 = GetKeyState(0x11);
      FUN_26d057040(param_5,0x1000,uVar10 >> 0xf);
      uVar10 = GetKeyState(0x10);
      FUN_26d057040(param_5,0x2000,uVar10 >> 0xf);
      uVar10 = GetKeyState(0x12);
      FUN_26d057040(param_5,0x4000,uVar10 >> 0xf);
      SVar11 = GetKeyState(0x5b);
      uVar10 = 1;
      if (-1 < SVar11) {
        uVar10 = GetKeyState(0x5c);
        uVar10 = uVar10 >> 0xf;
      }
      FUN_26d057040(param_5,0x8000,uVar10);
      WVar24 = local_res18;
      iVar12 = FUN_26ce8e390(local_res18,param_4);
      if ((iVar12 == 0x262) && ((param_2 & 0xfffffffb) != 0x100)) {
        FUN_26d057040(param_5,0x262,1);
      }
      else if (iVar12 == 0) goto LAB_26ce8d0b2;
      FUN_26d057040(param_5,iVar12,bVar25);
LAB_26ce8d0b2:
      iVar12 = (int)WVar24;
      if (iVar12 == 0x10) {
        SVar11 = GetKeyState(0xa0);
        if (bVar25 == (bool)-(char)(SVar11 >> 0xf)) {
          FUN_26d057040(param_5,0x210,bVar25);
        }
        SVar11 = GetKeyState(0xa1);
        if (bVar25 == (bool)-(char)(SVar11 >> 0xf)) {
          FUN_26d057040(param_5,0x214,bVar25);
        }
      }
      else if (iVar12 == 0x11) {
        SVar11 = GetKeyState(0xa2);
        if (bVar25 == (bool)-(char)(SVar11 >> 0xf)) {
          FUN_26d057040(param_5,0x20f,bVar25);
        }
        SVar11 = GetKeyState(0xa3);
        if (bVar25 == (bool)-(char)(SVar11 >> 0xf)) {
          FUN_26d057040(param_5,0x213,bVar25);
        }
      }
      else if (iVar12 == 0x12) {
        SVar11 = GetKeyState(0xa4);
        if (bVar25 == (bool)-(char)(SVar11 >> 0xf)) {
          FUN_26d057040(param_5,0x211,bVar25);
        }
        SVar11 = GetKeyState(0xa5);
        if (bVar25 == (bool)-(char)(SVar11 >> 0xf)) {
          FUN_26d057040(param_5,0x215,bVar25);
        }
      }
      return 0;
    }
    if (8 < param_2) {
      if (param_2 != 0x20) {
        return 0;
      }
      if (sVar32 != 1) {
        return 0;
      }
      if ((*param_5 & 0x20) != 0) {
        return 0;
      }
      if ((*(int *)(lVar3 + 0x28) != -1) && (param_5[0x50] == 0)) {
        uVar14 = *(int *)(lVar3 + 0x28) - 1;
        lpCursorName = (LPCSTR)0x7f00;
        if (uVar14 < 10) {
          lpCursorName = *(LPCSTR *)(&DAT_26d090720 + (ulonglong)uVar14 * 8);
        }
        hCursor = LoadCursorA((HINSTANCE)0x0,lpCursorName);
        SetCursor(hCursor);
        return 1;
      }
      SetCursor((HCURSOR)0x0);
      return 1;
    }
    if (6 < param_2) {
      FUN_26d057070(param_5,param_2 == 7);
      *(undefined4 *)(lVar3 + 0x50) = 0;
      return 0;
    }
    if (param_2 != 2) {
      return 0;
    }
    if (*(HWND *)(lVar3 + 8) != param_1) {
      return 0;
    }
    if (*(int *)(lVar3 + 0x10) == 0) {
      return 0;
    }
    local_48.dwHoverTime = 0;
    local_48._20_4_ = 0;
    local_48.cbSize = 0x18;
    local_48.dwFlags = 0x80000000;
    local_48.hwndTrack = param_1;
    TrackMouseEvent(&local_48);
  }
  else {
    local_res18._2_2_ = (short)(param_3 >> 0x10);
    if (param_2 == 0x20e) {
      auVar27._0_4_ = (float)((uint)(float)(int)local_res18._2_2_ ^ _DAT_26d08fc30);
      auVar27._4_4_ = _UNK_26d08fc34;
      auVar27._8_4_ = _UNK_26d08fc38;
      auVar27._12_4_ = SUB124(SUB1612((undefined1  [16])0x0,4),8) ^ _UNK_26d08fc3c;
      auVar29._4_12_ = auVar27._4_12_;
      auVar29._0_4_ = auVar27._0_4_ / _DAT_26d08fc20;
      FUN_26d057b10(param_5,auVar29._0_8_,0);
      return 0;
    }
    if (param_2 < 0x20f) {
      if (param_2 < 0x208) {
        if (param_2 < 0x200) {
          return 0;
        }
        uVar16 = 1L << ((byte)param_2 & 0x3f);
        if ((uVar16 & 0xda) == 0) {
          if ((uVar16 & 0x24) != 0) {
            LVar19 = GetMessageExtraInfo();
            uVar14 = (uint)LVar19 & 0xffffff80;
            if (uVar14 == 0xff515700) {
              uVar14 = 2;
            }
            else {
              uVar14 = (uint)(uVar14 == 0xff515780);
            }
            uVar15 = (param_2 != 0x205) - 3;
            cVar26 = param_2 == 0x205;
            goto LAB_26ce8d678;
          }
          LVar19 = GetMessageExtraInfo();
          uVar15 = (uint)LVar19 & 0xffffff80;
          if (uVar15 == 0xff515700) {
            uVar15 = 2;
          }
          else {
            uVar15 = (uint)(uVar15 == 0xff515780);
          }
          auVar4._8_8_ = uStack_90;
          auVar4._0_8_ = param_4;
          iVar12 = *(int *)(lVar3 + 0x10);
          auVar27 = psraw(ZEXT416(uVar14),0xf);
          auVar37._0_12_ = auVar4._0_12_;
          auVar37._12_2_ = uVar40;
          auVar37._14_2_ = auVar27._6_2_;
          auVar36._12_4_ = auVar37._12_4_;
          auVar36._0_10_ = auVar4._0_10_;
          auVar36._10_2_ = auVar27._4_2_;
          auVar35._10_6_ = auVar36._10_6_;
          auVar35._8_2_ = uVar38;
          auVar35._0_8_ = param_4;
          auVar7._4_8_ = auVar35._8_8_;
          auVar7._2_2_ = auVar27._2_2_;
          auVar7._0_2_ = uStack_96;
          auVar34._0_4_ = CONCAT22(auVar27._0_2_,sVar32);
          auVar34._4_12_ = auVar7;
          uVar33 = auVar34._0_8_;
          DVar39 = auVar7._0_4_;
          if (param_2 != 0x200) goto LAB_26ce8d5d7;
          *(HWND *)(lVar3 + 8) = param_1;
          uVar23 = 1;
          DVar21 = 2;
          if (iVar12 == 1) goto LAB_26ce8d28c;
LAB_26ce8d1e0:
          local_48.dwHoverTime = 0;
          local_48._20_4_ = 0;
          local_48.cbSize = 0x18;
          local_48.dwFlags = 0x80000000;
          local_68.dwHoverTime = 0;
          local_68._20_4_ = 0;
          local_68.cbSize = 0x18;
          local_68.dwFlags = DVar21;
          local_68.hwndTrack = param_1;
          local_48.hwndTrack = param_1;
          if (iVar12 != 0) {
            TrackMouseEvent(&local_48);
          }
          TrackMouseEvent(&local_68);
          *(undefined4 *)(lVar3 + 0x10) = uVar23;
          local_48._0_8_ = uVar33;
          if (param_2 != 0xa0) goto LAB_26ce8d28c;
          goto LAB_26ce8d5f7;
        }
        LVar19 = GetMessageExtraInfo();
        uVar14 = (uint)LVar19 & 0xffffff80;
        if (uVar14 == 0xff515700) {
          uVar14 = 2;
        }
        else {
          uVar14 = (uint)(uVar14 == 0xff515780);
        }
        uVar15 = 2;
        cVar26 = '\x01';
        if ((param_2 & 0xfffffffd) == 0x204) goto LAB_26ce8d78d;
      }
      else {
        uVar16 = 1L << ((byte)param_2 - 8 & 0x3f);
        if ((uVar16 & 0x2a) == 0) {
          if ((uVar16 & 0x11) == 0) {
            auVar30._4_12_ = SUB1612((undefined1  [16])0x0,4);
            auVar30._0_4_ = (float)(int)local_res18._2_2_ / _DAT_26d08fc20;
            FUN_26d057b10(param_5,0,auVar30._0_8_);
            return 0;
          }
          LVar19 = GetMessageExtraInfo();
          uVar14 = (uint)LVar19 & 0xffffff80;
          if (uVar14 == 0xff515700) {
            uVar14 = 2;
          }
          else {
            uVar14 = (uint)(uVar14 == 0xff515780);
          }
          if (param_2 == 0x208) {
            uVar15 = 0xfffffffb;
            cVar26 = '\x02';
          }
          else if (param_2 == 0x20c) {
            uVar15 = (uint)(local_res18._2_2_ == 1) * 8 - 0x11;
            cVar26 = (local_res18._2_2_ != 1) + '\x03';
          }
          else {
            uVar15 = 0xfffffffe;
            cVar26 = '\0';
          }
LAB_26ce8d678:
          puVar1 = (uint *)(lVar3 + 0x14);
          *puVar1 = *puVar1 & uVar15;
          if ((*puVar1 == 0) && (pHVar20 = GetCapture(), param_1 == pHVar20)) {
            ReleaseCapture();
          }
          *(uint *)(*(longlong *)(param_5 + 0xd0) + 0x1420) = uVar14;
          FUN_26d057cb0(param_5,cVar26,0);
          return 0;
        }
        LVar19 = GetMessageExtraInfo();
        uVar14 = (uint)LVar19 & 0xffffff80;
        if (uVar14 == 0xff515700) {
          uVar14 = 2;
        }
        else {
          uVar14 = (uint)(uVar14 == 0xff515780);
        }
      }
      if ((param_2 - 0x207 & 0xfffffffd) == 0) {
        uVar15 = 4;
        cVar26 = '\x02';
      }
      else if ((param_2 - 0x20b & 0xfffffffd) == 0) {
        uVar15 = (uint)(local_res18._2_2_ != 1) * 8 + 8;
        cVar26 = (local_res18._2_2_ != 1) + '\x03';
      }
      else {
        uVar15 = 1;
        cVar26 = '\0';
      }
LAB_26ce8d78d:
      pHVar20 = GetCapture();
      uVar2 = *(uint *)(lVar3 + 0x14);
      bVar25 = param_1 != pHVar20 && uVar2 != 0;
      uVar22 = uVar2;
      if (bVar25) {
        *(undefined4 *)(lVar3 + 0x14) = 0;
        uVar22 = 0;
      }
      if ((pHVar20 == (HWND)0x0) && (bVar25 || uVar2 == 0)) {
        SetCapture(param_1);
        uVar22 = *(uint *)(lVar3 + 0x14);
      }
      *(uint *)(lVar3 + 0x14) = uVar15 | uVar22;
      *(uint *)(*(longlong *)(param_5 + 0xd0) + 0x1420) = uVar14;
      FUN_26d057cb0(param_5,cVar26,1);
      return 0;
    }
    if (param_2 == 0x286) {
      BVar13 = IsWindowUnicode(param_1);
      if (BVar13 != 0) {
        return 0;
      }
      BVar13 = IsDBCSLeadByte(local_res18._1_1_);
      if (BVar13 != 0) {
        local_res18 = (WPARAM)(ushort)((ushort)local_res18 << 8 | (ushort)local_res18 >> 8);
      }
      local_48._0_8_ = local_48._0_8_ & 0xffffffffffff0000;
      MultiByteToWideChar(*(UINT *)(lVar3 + 0x2c),1,(LPCSTR)&local_res18,2,(LPWSTR)&local_48,1);
      FUN_26d057fb0(param_5,local_48._0_8_ & 0xffff);
      return 1;
    }
    if (param_2 < 0x287) {
      if (param_2 != 0x219) {
        return 0;
      }
      local_res18._0_4_ = (int)param_3;
      if ((int)local_res18 != 7) {
        return 0;
      }
      *(undefined1 *)(lVar3 + 0x31) = 1;
      return 0;
    }
    if (1 < param_2 - 0x2a2) {
      return 0;
    }
    if (*(int *)(lVar3 + 0x10) != (param_2 != 0x2a3) + 1) {
      return 0;
    }
    if (*(HWND *)(lVar3 + 8) != param_1) goto LAB_26ce8d371;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
LAB_26ce8d371:
  *(undefined4 *)(lVar3 + 0x10) = 0;
  FUN_26d057310(param_5);
  return 0;
}


/* Address: 26ce8dbb0; Name: FUN_26ce8dbb0; Status: ok */

undefined1 * FUN_26ce8dbb0(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  bool bVar8;
  
  pbVar6 = param_1;
  if (*param_1 == 0x25) {
LAB_26ce8dbdd:
    do {
      pbVar2 = pbVar6;
      bVar3 = pbVar2[1];
      pbVar6 = pbVar2 + 1;
      if (bVar3 == 0) goto LAB_26ce8dc0b;
      if ((byte)(bVar3 + 0xbf) < 0x1a) {
        uVar4 = 1 << (bVar3 + 0xbf & 0x1f) & 0x900;
      }
      else {
        if (0x19 < (byte)(bVar3 + 0x9f)) goto LAB_26ce8dbdd;
        uVar4 = 1 << (bVar3 + 0x9f & 0x1f) & 0x2480a80;
      }
    } while (uVar4 != 0);
    pbVar6 = pbVar2 + 2;
LAB_26ce8dc0b:
    if (param_1 < pbVar6) {
      pbVar2 = param_1 + 1;
      uVar4 = (uint)*param_1;
      puVar7 = param_2;
LAB_26ce8dc2e:
      uVar5 = uVar4 - 0x23;
      bVar3 = (byte)uVar5;
      while (bVar3 < 0x17) {
        bVar8 = (0x7fe901UL >> ((ulonglong)uVar5 & 0x3f) & 1) != 0;
        if (!bVar8) goto LAB_26ce8dc57;
        if (pbVar6 == pbVar2) {
LAB_26ce8dc9b:
          *puVar7 = 0;
          return param_2;
        }
        uVar4 = (uint)*pbVar2;
        pbVar2 = pbVar2 + 1;
        uVar5 = uVar4 - 0x23;
        bVar3 = (byte)uVar5;
      }
      bVar8 = false;
LAB_26ce8dc57:
      uVar5 = uVar4 - 0x24;
      if ((byte)uVar5 < 0x3c) goto LAB_26ce8dc90;
      do {
        *puVar7 = (char)uVar4;
        puVar7 = puVar7 + 1;
        pbVar1 = pbVar2;
        do {
          if (pbVar6 == pbVar1) goto LAB_26ce8dc9b;
          bVar3 = (byte)uVar4;
          pbVar2 = pbVar1 + 1;
          uVar4 = (uint)*pbVar1;
          bVar8 = (bool)(bVar8 | (byte)((bVar3 & 0xdf) + 0xbf) < 0x1a);
          if (!bVar8) goto LAB_26ce8dc2e;
          uVar5 = uVar4 - 0x24;
          if (0x3b < (byte)uVar5) break;
LAB_26ce8dc90:
          pbVar1 = pbVar2;
        } while ((0xf7fffffffffffff6U >> ((ulonglong)uVar5 & 0x3f) & 1) == 0);
      } while( true );
    }
  }
  *param_2 = 0;
  return param_2;
}


/* Address: 26ce8dcc0; Name: FUN_26ce8dcc0; Status: ok */

longlong FUN_26ce8dcc0(uint *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  
  uVar3 = (int)(param_1[3] - 1) >> 1 | param_1[3] - 1;
  uVar3 = uVar3 | (int)uVar3 >> 2;
  uVar3 = uVar3 | (int)uVar3 >> 4;
  uVar3 = uVar3 | (int)uVar3 >> 8;
  uVar4 = (uVar3 | (int)uVar3 >> 0x10) + 1;
  uVar3 = (int)(param_1[4] - 1) >> 1 | param_1[4] - 1;
  uVar3 = (int)uVar3 >> 2 | uVar3;
  uVar3 = (int)uVar3 >> 4 | uVar3;
  uVar3 = (int)uVar3 >> 8 | uVar3;
  lVar1 = *(longlong *)(param_1 + 0xac);
  uVar3 = ((int)uVar3 >> 0x10 | uVar3) + 1;
  uVar5 = (ulonglong)uVar3;
  if (((lVar1 != 0) && (*(longlong *)(param_1 + 0xe) != 0)) &&
     (*(int *)(*(longlong *)(param_1 + 0xe) + 4) != 4)) {
    uVar6 = *(int *)(lVar1 + 0xa8) - 1;
    uVar6 = uVar6 | (int)uVar6 >> 1;
    uVar6 = uVar6 | (int)uVar6 >> 2;
    uVar6 = uVar6 | (int)uVar6 >> 4;
    uVar6 = uVar6 | (int)uVar6 >> 8;
    uVar6 = (uVar6 | (int)uVar6 >> 0x10) + 1;
    if ((int)uVar6 < (int)uVar4) {
      uVar6 = uVar4;
    }
    uVar4 = *(int *)(lVar1 + 0xac) - 1;
    uVar4 = uVar4 | (int)uVar4 >> 1;
    uVar4 = uVar4 | (int)uVar4 >> 2;
    uVar4 = uVar4 | (int)uVar4 >> 4;
    uVar4 = uVar4 | (int)uVar4 >> 8;
    uVar4 = (uVar4 | (int)uVar4 >> 0x10) + 1;
    if ((int)uVar3 <= (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar7 = *(int *)(lVar1 + 0x98) - *(int *)(lVar1 + 0xa0);
    fVar8 = (float)iVar7;
    if (fVar8 < 0.0) {
      fVar8 = sqrtf(fVar8);
    }
    else {
      fVar8 = SQRT(fVar8);
    }
    uVar4 = (int)((int)fVar8 - 1U) >> 1 | (int)fVar8 - 1U;
    uVar4 = (int)uVar4 >> 2 | uVar4;
    uVar4 = (int)uVar4 >> 4 | uVar4;
    uVar4 = (int)uVar4 >> 8 | uVar4;
    uVar4 = ((int)uVar4 >> 0x10 | uVar4) + 1;
    if ((int)uVar6 < (int)uVar3) {
      if ((int)uVar3 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*param_1 & 1) == 0) {
        uVar3 = uVar3 - 1 | (int)(uVar3 - 1) >> 1;
        uVar3 = uVar3 | (int)uVar3 >> 2;
        uVar3 = uVar3 | (int)uVar3 >> 4;
        uVar3 = uVar3 | (int)uVar3 >> 8;
        uVar3 = (uVar3 | (int)uVar3 >> 0x10) + 1;
      }
      uVar5 = (ulonglong)uVar3;
      uVar3 = (int)((uVar3 - 1) + iVar7) / (int)uVar3;
      uVar4 = uVar6;
      if ((int)uVar6 <= (int)uVar3) {
        uVar4 = uVar3;
      }
    }
    else {
      if ((int)uVar4 <= (int)uVar6) {
        uVar4 = uVar6;
      }
      uVar2 = (longlong)(int)(iVar7 + -1 + uVar4) / (longlong)(int)uVar4;
      uVar5 = (ulonglong)uVar3;
      if ((int)uVar3 <= (int)uVar2) {
        uVar5 = uVar2 & 0xffffffff;
      }
      if ((*param_1 & 1) == 0) {
        uVar3 = (int)uVar5 - 1;
        uVar3 = uVar3 | (int)uVar3 >> 1;
        uVar3 = uVar3 | (int)uVar3 >> 2;
        uVar3 = uVar3 | (int)uVar3 >> 4;
        uVar3 = uVar3 | (int)uVar3 >> 8;
        uVar5 = (ulonglong)((uVar3 | (int)uVar3 >> 0x10) + 1);
      }
    }
  }
  return (ulonglong)uVar4 + (uVar5 << 0x20);
}


/* Address: 26ce8df30; Name: FUN_26ce8df30; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce8e19e) */

void FUN_26ce8df30(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  uint *param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  void *_Dst;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong local_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  undefined4 local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  
  lVar6 = *(longlong *)(param_1 + 0x38);
  FUN_26ce8b280(param_6,param_7,param_8,
                (longlong)
                (int)(((uint)*(ushort *)((longlong)param_5 + 2) * *(int *)(lVar6 + 0x1c) +
                      (uint)(ushort)*param_5) * *(int *)(lVar6 + 0x24)) +
                *(longlong *)(lVar6 + 0x28),*(undefined4 *)(lVar6 + 0x18),
                *(int *)(lVar6 + 0x1c) * *(int *)(lVar6 + 0x24),(ushort)param_5[1],
                *(ushort *)((longlong)param_5 + 6));
  uVar3 = *param_5;
  local_80 = *(undefined8 *)(param_2 + 0x58);
  uVar4 = param_5[1];
  uVar11 = uVar3 >> 0x10;
  uVar7 = (ushort)uVar3;
  uVar2 = (ushort)uVar4;
  local_50 = uVar4 & 0xffff;
  local_54 = *(int *)(lVar6 + 0x1c) * *(int *)(lVar6 + 0x24);
  uVar8 = (ushort)(uVar4 >> 0x10);
  local_4c = (uint)uVar8;
  local_60 = (longlong)
             (int)((uVar11 * *(int *)(lVar6 + 0x1c) + (uVar3 & 0xffff)) * *(int *)(lVar6 + 0x24)) +
             *(longlong *)(lVar6 + 0x28);
  local_58 = *(undefined4 *)(lVar6 + 0x18);
  local_88 = param_1;
  local_78 = param_3;
  local_70 = param_2;
  local_68 = param_4;
  if (*(float *)(param_3 + 0x74) != DAT_26d08ca20) {
    FUN_26ce8f800(&local_88);
    uVar3 = *param_5;
    uVar4 = param_5[1];
    uVar7 = (ushort)uVar3;
    uVar2 = (ushort)uVar4;
    uVar8 = (ushort)(uVar4 >> 0x10);
    uVar11 = uVar3 >> 0x10;
  }
  uVar17 = (uint)uVar7;
  uVar1 = *(ushort *)(lVar6 + 0x38);
  uVar16 = uVar2 + uVar17;
  uVar15 = (uint)uVar1 + (uint)*(ushort *)(lVar6 + 0x3c);
  if (*(ushort *)(lVar6 + 0x3c) == 0) {
    uVar15 = 0;
  }
  uVar2 = *(ushort *)(lVar6 + 0x3a);
  if (uVar15 <= uVar16) {
    uVar15 = uVar16;
  }
  uVar13 = uVar8 + uVar11;
  uVar10 = (uint)uVar2 + (uint)*(ushort *)(lVar6 + 0x3e);
  if (*(short *)(lVar6 + 0x3e) == 0) {
    uVar10 = 0;
  }
  if (uVar7 < uVar1) {
    uVar1 = uVar7;
  }
  uVar9 = (uint)uVar2;
  if ((ushort)uVar11 < uVar2) {
    uVar9 = uVar11;
  }
  *(ushort *)(lVar6 + 0x38) = uVar1;
  if (uVar10 <= uVar13) {
    uVar10 = uVar13;
  }
  *(ushort *)(lVar6 + 0x3c) = (short)uVar15 - uVar1;
  *(short *)(lVar6 + 0x3a) = (short)uVar9;
  *(short *)(lVar6 + 0x3e) = (short)uVar10 - (short)uVar9;
  if (*(ushort *)(lVar6 + 0x30) < uVar7) {
    uVar17 = (uint)*(ushort *)(lVar6 + 0x30);
  }
  uVar15 = (uint)*(ushort *)(lVar6 + 0x32);
  if ((ushort)uVar11 <= *(ushort *)(lVar6 + 0x32)) {
    uVar15 = uVar11;
  }
  *(short *)(lVar6 + 0x30) = (short)uVar17;
  uVar11 = *(ushort *)(lVar6 + 0x34) + uVar17;
  *(short *)(lVar6 + 0x32) = (short)uVar15;
  if (uVar11 < uVar16) {
    uVar11 = uVar16;
  }
  *(short *)(lVar6 + 0x34) = (short)uVar11 - (short)uVar17;
  uVar11 = *(ushort *)(lVar6 + 0x36) + uVar15;
  if (uVar11 < uVar13) {
    uVar11 = uVar13;
  }
  *(short *)(lVar6 + 0x36) = (short)uVar11 - (short)uVar15;
  if ((*(int *)(lVar6 + 4) != 0) && (*(int *)(lVar6 + 4) != 3)) goto LAB_26ce8e11d;
  *(undefined4 *)(lVar6 + 4) = 3;
  iVar5 = *(int *)(lVar6 + 0x40);
  if (iVar5 == *(int *)(lVar6 + 0x44)) {
    if (iVar5 == 0) {
      iVar12 = 8;
    }
    else {
      iVar14 = iVar5 / 2 + iVar5;
      iVar12 = iVar5 + 1;
      if (iVar5 + 1 <= iVar14) {
        iVar12 = iVar14;
      }
      if (iVar12 <= iVar5) goto LAB_26ce8e148;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar12 << 3);
    if (*(void **)(lVar6 + 0x48) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar6 + 0x48),(longlong)*(int *)(lVar6 + 0x40) << 3);
      FUN_26cf4dd30(*(undefined8 *)(lVar6 + 0x48));
    }
    *(void **)(lVar6 + 0x48) = _Dst;
    iVar5 = *(int *)(lVar6 + 0x40);
    *(int *)(lVar6 + 0x44) = iVar12;
  }
  else {
LAB_26ce8e148:
    _Dst = *(void **)(lVar6 + 0x48);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar5 * 8) = CONCAT44(uVar4,uVar3);
  *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 1;
LAB_26ce8e11d:
  *(undefined1 *)(param_1 + 0x52) = 0;
  return;
}


/* Address: 26ce8e220; Name: FUN_26ce8e220; Status: ok */

void FUN_26ce8e220(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  
  lVar1 = *param_3;
  lVar2 = param_3[1];
  lVar3 = *param_2;
  lVar4 = param_2[1];
  if (((longlong)*(int *)(param_1 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
    plVar13 = *(longlong **)(param_1 + 0x2a8);
    plVar11 = plVar13 + *(int *)(param_1 + 0x2a0);
    do {
      while( true ) {
        lVar5 = *plVar13;
        if (((*(longlong *)(lVar5 + 0x68) != 0) &&
            (*(char *)(*(longlong *)(lVar5 + 0x68) + 1) == '\0')) ||
           (((longlong)*(int *)(lVar5 + 0x58) & 0x1fffffffffffffffU) == 0)) break;
        puVar10 = *(undefined8 **)(lVar5 + 0x60);
        puVar12 = puVar10 + *(int *)(lVar5 + 0x58);
        do {
          piVar6 = (int *)*puVar10;
          if (((0 < *piVar6) && (lVar4 == *(longlong *)(piVar6 + 0x1e))) &&
             ((*(longlong *)(piVar6 + 0x1c) == lVar3 && ((lVar3 != lVar1 || (lVar2 != lVar4)))))) {
            *(longlong *)(piVar6 + 0x1c) = lVar1;
            *(longlong *)(piVar6 + 0x1e) = lVar2;
            plVar8 = (longlong *)
                     (((longlong)piVar6[0x2c] + -1) * 0x10 + *(longlong *)(piVar6 + 0x2e));
            *plVar8 = lVar1;
            plVar8[1] = lVar2;
            FUN_26cea2690(piVar6);
          }
          if (((longlong)piVar6[0x2c] & 0xfffffffffffffffU) != 0) {
            plVar9 = *(longlong **)(piVar6 + 0x2e) + (longlong)piVar6[0x2c] * 2;
            plVar8 = *(longlong **)(piVar6 + 0x2e);
            do {
              while ((lVar4 == plVar8[1] && (*plVar8 == lVar3))) {
                *plVar8 = lVar1;
                plVar7 = plVar8 + 2;
                plVar8[1] = lVar2;
                plVar8 = plVar7;
                if (plVar9 == plVar7) goto LAB_26ce8e300;
              }
              plVar8 = plVar8 + 2;
            } while (plVar9 != plVar8);
          }
LAB_26ce8e300:
          puVar10 = puVar10 + 1;
        } while (puVar12 != puVar10);
        plVar13 = plVar13 + 1;
        if (plVar11 == plVar13) {
          return;
        }
      }
      plVar13 = plVar13 + 1;
    } while (plVar11 != plVar13);
  }
  return;
}


/* Address: 26ce8e390; Name: FUN_26ce8e390; Status: ok */

int FUN_26ce8e390(longlong param_1,ulonglong param_2)

{
  if (param_1 == 0xd) {
    return (-(uint)((param_2 & 0x1000000) == 0) & 0xffffff9a) + 0x273;
  }
  switch(param_1) {
  case 8:
    return 0x20b;
  case 9:
    return 0x200;
  case 0x13:
    return 0x263;
  case 0x14:
    return 0x25f;
  case 0x1b:
    return 0x20e;
  case 0x20:
    return 0x20c;
  case 0x21:
    return 0x205;
  case 0x22:
    return 0x206;
  case 0x23:
    return 0x208;
  case 0x24:
    return 0x207;
  case 0x25:
    return 0x201;
  case 0x26:
    return 0x203;
  case 0x27:
    return 0x202;
  case 0x28:
    return 0x204;
  case 0x2c:
    return 0x262;
  case 0x2d:
    return 0x209;
  case 0x2e:
    return 0x20a;
  case 0x30:
    return 0x218;
  case 0x31:
    return 0x219;
  case 0x32:
    return 0x21a;
  case 0x33:
    return 0x21b;
  case 0x34:
    return 0x21c;
  case 0x35:
    return 0x21d;
  case 0x36:
    return 0x21e;
  case 0x37:
    return 0x21f;
  case 0x38:
    return 0x220;
  case 0x39:
    return 0x221;
  case 0x41:
    return 0x222;
  case 0x42:
    return 0x223;
  case 0x43:
    return 0x224;
  case 0x44:
    return 0x225;
  case 0x45:
    return 0x226;
  case 0x46:
    return 0x227;
  case 0x47:
    return 0x228;
  case 0x48:
    return 0x229;
  case 0x49:
    return 0x22a;
  case 0x4a:
    return 0x22b;
  case 0x4b:
    return 0x22c;
  case 0x4c:
    return 0x22d;
  case 0x4d:
    return 0x22e;
  case 0x4e:
    return 0x22f;
  case 0x4f:
    return 0x230;
  case 0x50:
    return 0x231;
  case 0x51:
    return 0x232;
  case 0x52:
    return 0x233;
  case 0x53:
    return 0x234;
  case 0x54:
    return 0x235;
  case 0x55:
    return 0x236;
  case 0x56:
    return 0x237;
  case 0x57:
    return 0x238;
  case 0x58:
    return 0x239;
  case 0x59:
    return 0x23a;
  case 0x5a:
    return 0x23b;
  case 0x5b:
    return 0x212;
  case 0x5c:
    return 0x216;
  case 0x5d:
    return 0x217;
  case 0x60:
    return 0x264;
  case 0x61:
    return 0x265;
  case 0x62:
    return 0x266;
  case 99:
    return 0x267;
  case 100:
    return 0x268;
  case 0x65:
    return 0x269;
  case 0x66:
    return 0x26a;
  case 0x67:
    return 0x26b;
  case 0x68:
    return 0x26c;
  case 0x69:
    return 0x26d;
  case 0x6a:
    return 0x270;
  case 0x6b:
    return 0x272;
  case 0x6d:
    return 0x271;
  case 0x6e:
    return 0x26e;
  case 0x6f:
    return 0x26f;
  case 0x70:
    return 0x23c;
  case 0x71:
    return 0x23d;
  case 0x72:
    return 0x23e;
  case 0x73:
    return 0x23f;
  case 0x74:
    return 0x240;
  case 0x75:
    return 0x241;
  case 0x76:
    return 0x242;
  case 0x77:
    return 0x243;
  case 0x78:
    return 0x244;
  case 0x79:
    return 0x245;
  case 0x7a:
    return 0x246;
  case 0x7b:
    return 0x247;
  case 0x7c:
    return 0x248;
  case 0x7d:
    return 0x249;
  case 0x7e:
    return 0x24a;
  case 0x7f:
    return 0x24b;
  case 0x80:
    return 0x24c;
  case 0x81:
    return 0x24d;
  case 0x82:
    return 0x24e;
  case 0x83:
    return 0x24f;
  case 0x84:
    return 0x250;
  case 0x85:
    return 0x251;
  case 0x86:
    return 0x252;
  case 0x87:
    return 0x253;
  case 0x90:
    return 0x261;
  case 0x91:
    return 0x260;
  case 0xa0:
    return 0x210;
  case 0xa1:
    return 0x214;
  case 0xa2:
    return 0x20f;
  case 0xa3:
    return 0x213;
  case 0xa4:
    return 0x211;
  case 0xa5:
    return 0x215;
  case 0xa6:
    return 0x275;
  case 0xa7:
    return 0x276;
  case 0xbc:
switchD_26ce8e3b5_caseD_bc:
    return 0x255;
  case 0xbe:
switchD_26ce8e3b5_caseD_be:
    return 599;
  }
  switch((int)(param_2 >> 0x10) - 0xcU & 0xff) {
  case 0:
    return 0x256;
  case 1:
    return 0x25a;
  default:
    return 0;
  case 0xe:
    return 0x25b;
  case 0xf:
    return 0x25d;
  case 0x1b:
    return 0x259;
  case 0x1c:
    return 0x254;
  case 0x1d:
    return 0x25e;
  case 0x1f:
    return 0x25c;
  case 0x27:
    goto switchD_26ce8e3b5_caseD_bc;
  case 0x28:
    goto switchD_26ce8e3b5_caseD_be;
  case 0x29:
    return 600;
  case 0x4a:
    return 0x277;
  }
}


/* Address: 26ce8e6c0; Name: FUN_26ce8e6c0; Status: ok */

undefined4 FUN_26ce8e6c0(void)

{
  uint *_Str;
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  lconv *plVar8;
  size_t sVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint *puVar12;
  char *pcVar13;
  bool bVar14;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  uint *local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  
  if ((DAT_26d169160 == (code *)0x0) && (iVar7 = FUN_26d0790c0(), iVar7 != 0)) {
    uVar11 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar11,"Failed to initialize OpenGL loader!\n");
  }
  if (DAT_26d15c080 == 0) {
    local_64 = 0;
    local_68 = 0;
    (*DAT_26d169160)(0x8069,&local_64);
    (*DAT_26d169160)(0x8894,&local_68);
    local_6c = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  puVar1 = *(uint **)(DAT_26d15c080 + 0xc0);
  local_64 = 0;
  local_68 = 0;
  (*DAT_26d169160)(0x8069,&local_64);
  (*DAT_26d169160)(0x8894,&local_68);
  local_6c = 0;
  if (0xd1 < *puVar1) {
    (*DAT_26d169160)(0x88ef,&local_6c);
    (*DAT_26d169050)(0x88ec,0);
  }
  local_70 = 0;
  _Str = puVar1 + 1;
  (*DAT_26d169160)(0x85b5,&local_70);
  local_74 = 0x82;
  plVar8 = localeconv();
  if ((((((*plVar8->decimal_point == '.') && (plVar8->decimal_point[1] == '\0')) &&
        (sVar9 = strlen((char *)_Str), sVar9 != 0)) && (((char)puVar1[1] == '#' && (sVar9 != 1))))
      && (((*(char *)((longlong)puVar1 + 5) == 'v' &&
           ((sVar9 != 2 && (*(char *)((longlong)puVar1 + 6) == 'e')))) && (sVar9 != 3)))) &&
     ((((*(char *)((longlong)puVar1 + 7) == 'r' && (sVar9 != 4)) && ((char)puVar1[2] == 's')) &&
      (((sVar9 != 5 && (*(char *)((longlong)puVar1 + 9) == 'i')) &&
       ((sVar9 != 6 && ((*(char *)((longlong)puVar1 + 10) == 'o' && (sVar9 != 7)))))))))) {
    puVar12 = puVar1 + 3;
    local_58 = puVar12;
    if (*(char *)((longlong)puVar1 + 0xb) == 'n') {
      while ((local_58 = puVar12, (uint *)((longlong)_Str + sVar9) != puVar12 &&
             (iVar7 = isspace((uint)(byte)*puVar12), iVar7 != 0))) {
        puVar12 = (uint *)((longlong)puVar12 + 1);
      }
      uVar11 = FUN_26cf637f0(&local_58,(uint *)((longlong)_Str + sVar9),10);
      local_48._4_1_ = (char)((ulonglong)uVar11 >> 0x20);
      bVar14 = local_48._4_1_ != '\0';
      local_48 = (uint *)uVar11;
      if (bVar14) {
        local_48._0_4_ = (int)uVar11;
        local_74 = (int)local_48;
        goto LAB_26ce8e798;
      }
    }
  }
  FUN_26ce82b90(_Str,"#version %d",&local_74);
LAB_26ce8e798:
  if (local_74 < 0x82) {
    pcVar13 = 
    "#ifdef GL_ES\n    precision mediump float;\n#endif\nuniform sampler2D Texture;\nvarying vec2 Frag_UV;\nvarying vec4 Frag_Color;\nvoid main()\n{\n    gl_FragColor = Frag_Color * texture2D(Texture, Frag_UV.st);\n}\n"
    ;
    local_40 = 
    "uniform mat4 ProjMtx;\nattribute vec2 Position;\nattribute vec2 UV;\nattribute vec4 Color;\nvarying vec2 Frag_UV;\nvarying vec4 Frag_Color;\nvoid main()\n{\n    Frag_UV = UV;\n    Frag_Color = Color;\n    gl_Position = ProjMtx * vec4(Position.xy,0,1);\n}\n"
    ;
  }
  else if (local_74 < 0x19a) {
    if (local_74 == 300) {
      pcVar13 = 
      "precision mediump float;\nuniform sampler2D Texture;\nin vec2 Frag_UV;\nin vec4 Frag_Color;\nlayout (location = 0) out vec4 Out_Color;\nvoid main()\n{\n    Out_Color = Frag_Color * texture(Texture, Frag_UV.st);\n}\n"
      ;
      local_40 = 
      "precision highp float;\nlayout (location = 0) in vec2 Position;\nlayout (location = 1) in vec2 UV;\nlayout (location = 2) in vec4 Color;\nuniform mat4 ProjMtx;\nout vec2 Frag_UV;\nout vec4 Frag_Color;\nvoid main()\n{\n    Frag_UV = UV;\n    Frag_Color = Color;\n    gl_Position = ProjMtx * vec4(Position.xy,0,1);\n}\n"
      ;
    }
    else {
      pcVar13 = 
      "uniform sampler2D Texture;\nin vec2 Frag_UV;\nin vec4 Frag_Color;\nout vec4 Out_Color;\nvoid main()\n{\n    Out_Color = Frag_Color * texture(Texture, Frag_UV.st);\n}\n"
      ;
      local_40 = 
      "uniform mat4 ProjMtx;\nin vec2 Position;\nin vec2 UV;\nin vec4 Color;\nout vec2 Frag_UV;\nout vec4 Frag_Color;\nvoid main()\n{\n    Frag_UV = UV;\n    Frag_Color = Color;\n    gl_Position = ProjMtx * vec4(Position.xy,0,1);\n}\n"
      ;
    }
  }
  else {
    pcVar13 = 
    "in vec2 Frag_UV;\nin vec4 Frag_Color;\nuniform sampler2D Texture;\nlayout (location = 0) out vec4 Out_Color;\nvoid main()\n{\n    Out_Color = Frag_Color * texture(Texture, Frag_UV.st);\n}\n"
    ;
    local_40 = 
    "layout (location = 0) in vec2 Position;\nlayout (location = 1) in vec2 UV;\nlayout (location = 2) in vec4 Color;\nuniform mat4 ProjMtx;\nout vec2 Frag_UV;\nout vec4 Frag_Color;\nvoid main()\n{\n    Frag_UV = UV;\n    Frag_Color = Color;\n    gl_Position = ProjMtx * vec4(Position.xy,0,1);\n}\n"
    ;
  }
  local_48 = _Str;
  uVar3 = (*DAT_26d1690b8)(0x8b31);
  (*DAT_26d1691f0)(uVar3,2,&local_48,0);
  (*DAT_26d1690a8)(uVar3);
  uVar4 = FUN_26ce902c0(uVar3,"vertex shader");
  if ((char)uVar4 != '\0') {
    local_58 = _Str;
    local_50 = pcVar13;
    uVar5 = (*DAT_26d1690b8)(0x8b30);
    (*DAT_26d1691f0)(uVar5,2,&local_58,0);
    (*DAT_26d1690a8)(uVar5);
    uVar4 = FUN_26ce902c0(uVar5,"fragment shader");
    if ((char)uVar4 != '\0') {
      uVar6 = (*DAT_26d1690b0)();
      puVar1[0xc] = uVar6;
      (*DAT_26d169048)(uVar6,uVar3);
      (*DAT_26d169048)(puVar1[0xc],uVar5);
      (*DAT_26d1691c0)(puVar1[0xc]);
      uVar6 = puVar1[0xc];
      lVar10 = 0;
      if (DAT_26d15c080 != 0) {
        lVar10 = *(longlong *)(DAT_26d15c080 + 0xc0);
      }
      local_60 = 0;
      local_5c = 0;
      (*DAT_26d169170)(uVar6,0x8b82,&local_60);
      (*DAT_26d169170)(uVar6,0x8b84,&local_5c);
      if ((char)local_60 == '\0') {
        uVar11 = __acrt_iob_func(2);
        FUN_26ce82bf0(uVar11,
                      "ERROR: ImGui_ImplOpenGL3_CreateDeviceObjects: failed to link %s! With GLSL %s\n"
                      ,"shader program",lVar10 + 4);
      }
      if (1 < local_5c) {
        iVar7 = local_5c + 1;
        if (local_5c + 1 < 8) {
          iVar7 = 8;
        }
        lVar10 = (*(code *)PTR_malloc_26d07f070)(iVar7,DAT_26d15c2f0);
        (*DAT_26d169168)(uVar6,local_5c,0,lVar10);
        uVar11 = __acrt_iob_func(2);
        FUN_26ce82bf0(uVar11,&DAT_26d13b0c6,lVar10);
        if (lVar10 != 0) {
          FUN_26cf4dd30(lVar10);
        }
      }
      if ((char)local_60 == '\x01') {
        (*DAT_26d1690f0)(puVar1[0xc],uVar3);
        (*DAT_26d1690f0)(puVar1[0xc],uVar5);
        (*DAT_26d1690d8)(uVar3);
        (*DAT_26d1690d8)(uVar5);
        uVar6 = (*DAT_26d169198)(puVar1[0xc],"Texture");
        puVar1[0xd] = uVar6;
        uVar6 = (*DAT_26d169198)(puVar1[0xc],"ProjMtx");
        puVar1[0xe] = uVar6;
        uVar6 = (*DAT_26d169150)(puVar1[0xc],"Position");
        puVar1[0xf] = uVar6;
        uVar6 = (*DAT_26d169150)(puVar1[0xc],&DAT_26d140228);
        puVar1[0x10] = uVar6;
        uVar6 = (*DAT_26d169150)(puVar1[0xc],"Color");
        puVar1[0x11] = uVar6;
        (*DAT_26d169130)(1,puVar1 + 0x12);
        (*DAT_26d169130)(1,puVar1 + 0x13);
        if (*(char *)((longlong)puVar1 + 0x61) != '\0') {
          (*DAT_26d169138)(2,puVar1 + 0x1b);
          (*DAT_26d1691e0)(puVar1[0x1b],0x2801,0x2601);
          (*DAT_26d1691e0)(puVar1[0x1b],0x2800,0x2601);
          (*DAT_26d1691e0)(puVar1[0x1b],0x2802,0x812f);
          (*DAT_26d1691e0)(puVar1[0x1b],0x2803,0x812f);
          (*DAT_26d1691e0)(puVar1[0x1c],0x2801,0x2600);
          (*DAT_26d1691e0)(puVar1[0x1c],0x2800,0x2600);
          (*DAT_26d1691e0)(puVar1[0x1c],0x2802,0x812f);
          (*DAT_26d1691e0)(puVar1[0x1c],0x2803,0x812f);
        }
        (*DAT_26d169060)(0xde1,local_64);
        (*DAT_26d169050)(0x8892,local_68);
        if (0xd1 < *puVar1) {
          (*DAT_26d169050)(0x88ec,local_6c);
        }
        (*DAT_26d169068)(local_70);
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


/* Address: 26ce8ed40; Name: FUN_26ce8ed40; Status: ok */

void FUN_26ce8ed40(longlong param_1,int param_2,int param_3,char param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 auVar3 [14];
  undefined1 auVar4 [15];
  undefined1 auVar5 [14];
  undefined1 auVar6 [15];
  undefined1 auVar7 [14];
  undefined1 auVar8 [15];
  undefined1 auVar9 [14];
  undefined1 auVar10 [15];
  undefined1 auVar11 [14];
  undefined1 auVar12 [15];
  undefined1 auVar13 [14];
  undefined1 auVar14 [15];
  undefined1 auVar15 [14];
  undefined1 auVar16 [15];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [14];
  undefined1 auVar39 [13];
  undefined1 auVar40 [13];
  undefined1 auVar41 [13];
  undefined1 auVar42 [15];
  undefined1 auVar43 [14];
  undefined1 auVar44 [13];
  undefined1 auVar45 [13];
  undefined1 auVar46 [13];
  undefined1 auVar47 [15];
  undefined1 auVar48 [14];
  undefined1 auVar49 [13];
  undefined1 auVar50 [13];
  undefined1 auVar51 [13];
  undefined1 auVar52 [15];
  undefined1 auVar53 [14];
  undefined1 auVar54 [13];
  undefined1 auVar55 [13];
  undefined1 auVar56 [13];
  undefined1 auVar57 [15];
  undefined1 auVar58 [14];
  undefined1 auVar59 [13];
  undefined1 auVar60 [13];
  undefined1 auVar61 [13];
  undefined1 auVar62 [15];
  undefined1 auVar63 [14];
  undefined1 auVar64 [13];
  undefined1 auVar65 [13];
  undefined1 auVar66 [13];
  undefined1 auVar67 [15];
  undefined1 auVar68 [14];
  undefined1 auVar69 [13];
  undefined1 auVar70 [13];
  undefined1 auVar71 [13];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [14];
  undefined1 auVar75 [15];
  undefined1 auVar76 [15];
  undefined1 auVar77 [15];
  undefined1 auVar78 [15];
  undefined1 auVar79 [15];
  undefined1 auVar80 [15];
  undefined1 auVar81 [15];
  undefined1 auVar82 [15];
  undefined1 auVar83 [15];
  undefined1 auVar84 [15];
  undefined1 auVar85 [13];
  undefined1 auVar86 [13];
  undefined1 auVar87 [13];
  undefined1 auVar88 [15];
  undefined1 auVar89 [15];
  undefined1 auVar90 [15];
  undefined1 auVar91 [15];
  undefined1 auVar92 [15];
  undefined1 auVar93 [15];
  undefined1 auVar94 [15];
  undefined1 auVar95 [15];
  undefined1 auVar96 [15];
  undefined1 auVar97 [15];
  undefined1 auVar98 [15];
  undefined1 auVar99 [15];
  undefined1 auVar100 [15];
  undefined1 auVar101 [15];
  undefined1 auVar102 [15];
  undefined1 auVar103 [15];
  undefined1 auVar104 [15];
  char cVar105;
  char cVar106;
  char cVar107;
  char cVar108;
  char cVar109;
  char cVar110;
  char cVar111;
  char cVar112;
  char cVar113;
  char cVar114;
  char cVar115;
  char cVar116;
  char cVar117;
  char cVar118;
  char cVar119;
  undefined1 auVar120 [15];
  unkuint9 Var121;
  undefined1 auVar122 [11];
  undefined1 auVar123 [14];
  undefined1 auVar124 [13];
  undefined1 auVar125 [15];
  undefined1 auVar126 [11];
  undefined1 auVar127 [14];
  undefined1 auVar128 [13];
  undefined1 auVar129 [15];
  undefined1 auVar130 [11];
  undefined1 auVar131 [14];
  undefined1 auVar132 [13];
  undefined1 auVar133 [15];
  undefined1 auVar134 [11];
  undefined1 auVar135 [14];
  undefined1 auVar136 [13];
  undefined1 auVar137 [15];
  undefined1 auVar138 [11];
  undefined1 auVar139 [14];
  undefined1 auVar140 [13];
  undefined1 auVar141 [15];
  undefined1 auVar142 [11];
  undefined1 auVar143 [14];
  undefined1 auVar144 [13];
  undefined1 auVar145 [15];
  undefined1 auVar146 [11];
  undefined1 auVar147 [14];
  undefined1 auVar148 [13];
  undefined1 auVar149 [15];
  undefined1 auVar150 [15];
  undefined1 auVar151 [15];
  undefined1 auVar152 [15];
  undefined1 auVar153 [15];
  undefined1 auVar154 [15];
  undefined1 auVar155 [11];
  undefined1 auVar156 [14];
  undefined1 auVar157 [13];
  undefined1 auVar158 [15];
  undefined1 auVar159 [15];
  undefined1 auVar160 [15];
  undefined1 auVar161 [15];
  undefined1 auVar162 [15];
  undefined1 auVar163 [15];
  undefined1 auVar164 [15];
  undefined1 auVar165 [15];
  undefined1 auVar166 [15];
  undefined1 auVar167 [15];
  undefined1 auVar168 [15];
  undefined1 auVar169 [15];
  undefined1 auVar170 [15];
  undefined1 auVar171 [15];
  undefined1 auVar172 [15];
  undefined1 auVar173 [15];
  uint7 uVar174;
  uint6 uVar175;
  undefined1 auVar176 [15];
  char *pcVar177;
  int *piVar178;
  longlong lVar179;
  char *pcVar180;
  int *piVar181;
  int *piVar182;
  unkuint10 Var183;
  undefined1 uVar185;
  undefined1 auVar184 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  uint uVar189;
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [15];
  undefined2 uVar198;
  uint uVar186;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    auVar197 = SUB1615((undefined1  [16])0x0,1);
    auVar188[8] = 1;
    auVar188._0_8_ = 0x101010101010101;
    auVar188[9] = auVar197[8] + '\x01';
    auVar188[10] = auVar197[9] + '\x01';
    auVar188[0xb] = auVar197[10] + '\x01';
    auVar188[0xc] = auVar197[0xb] + '\x01';
    auVar188[0xd] = auVar197[0xc] + '\x01';
    auVar188[0xe] = auVar197[0xd] + '\x01';
    auVar188[0xf] = auVar197[0xe] + '\x01';
    piVar178 = (int *)((longlong)
                       ((param_3 * *(int *)(param_1 + 0x1c) + param_2) * *(int *)(param_1 + 0x24)) +
                      *(longlong *)(param_1 + 0x28));
    piVar181 = (int *)
               "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
    ;
    do {
      piVar182 = (int *)((longlong)piVar181 + 0x7a);
      if ((piVar181 < piVar178 + 0x7a) && (lVar179 = 0, piVar178 < piVar182)) {
        do {
          piVar178[lVar179] = -(uint)(*(char *)((longlong)piVar181 + lVar179) == param_4);
          lVar179 = lVar179 + 1;
        } while (lVar179 != 0x7a);
      }
      else {
        auVar190[0] = -((char)*piVar181 == param_4);
        auVar190[1] = -(*(char *)((longlong)piVar181 + 1) == param_4);
        auVar190[2] = -(*(char *)((longlong)piVar181 + 2) == param_4);
        auVar190[3] = -(*(char *)((longlong)piVar181 + 3) == param_4);
        auVar190[4] = -((char)piVar181[1] == param_4);
        auVar190[5] = -(*(char *)((longlong)piVar181 + 5) == param_4);
        auVar190[6] = -(*(char *)((longlong)piVar181 + 6) == param_4);
        auVar190[7] = -(*(char *)((longlong)piVar181 + 7) == param_4);
        auVar190[8] = -((char)piVar181[2] == param_4);
        auVar190[9] = -(*(char *)((longlong)piVar181 + 9) == param_4);
        auVar190[10] = -(*(char *)((longlong)piVar181 + 10) == param_4);
        auVar190[0xb] = -(*(char *)((longlong)piVar181 + 0xb) == param_4);
        auVar190[0xc] = -((char)piVar181[3] == param_4);
        auVar190[0xd] = -(*(char *)((longlong)piVar181 + 0xd) == param_4);
        auVar190[0xe] = -(*(char *)((longlong)piVar181 + 0xe) == param_4);
        auVar190[0xf] = -(*(char *)((longlong)piVar181 + 0xf) == param_4);
        auVar190 = auVar190 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar190[9],(ushort)auVar190[8]));
        auVar197[0xd] = 0;
        auVar197._0_13_ = auVar190._0_13_;
        auVar197[0xe] = auVar190[7];
        auVar19[0xc] = auVar190[6];
        auVar19._0_12_ = auVar190._0_12_;
        auVar19._13_2_ = auVar197._13_2_;
        auVar28[0xb] = 0;
        auVar28._0_11_ = auVar190._0_11_;
        auVar28._12_3_ = auVar19._12_3_;
        uVar186 = auVar28._11_4_;
        auVar37[10] = auVar190[5];
        auVar37._0_10_ = auVar190._0_10_;
        auVar37._11_4_ = uVar186;
        auVar75[9] = 0;
        auVar75._0_9_ = auVar190._0_9_;
        auVar75._10_5_ = auVar37._10_5_;
        uVar174 = CONCAT61(auVar75._9_6_,auVar190[4]);
        auVar120._7_8_ = 0;
        auVar120._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar120 << 0x40,7),auVar190[3]);
        auVar158._9_6_ = 0;
        auVar158._0_9_ = Var121;
        auVar122._1_10_ = SUB1510(auVar158 << 0x30,5);
        auVar122[0] = auVar190[2];
        auVar159._11_4_ = 0;
        auVar159._0_11_ = auVar122;
        auVar88[2] = auVar190[1];
        auVar88._0_2_ = auVar190._0_2_;
        auVar88._3_12_ = SUB1512(auVar159 << 0x20,3);
        auVar96._2_13_ = auVar88._2_13_;
        auVar96._0_2_ = auVar190._0_2_ & 0xff;
        auVar3._10_2_ = 0;
        auVar3._0_10_ = auVar96._0_10_;
        auVar3._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar3._10_4_,auVar122._0_2_);
        auVar123._6_8_ = 0;
        auVar123._0_6_ = uVar175;
        auVar38._4_2_ = auVar88._2_2_;
        auVar38._0_4_ = auVar96._0_4_;
        auVar38._6_8_ = SUB148(auVar123 << 0x40,6);
        *piVar178 = -(auVar96._0_4_ & 0xffff);
        piVar178[1] = -auVar38._4_4_;
        piVar178[2] = -(int)uVar175;
        piVar178[3] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar3._10_4_ >> 0x10);
        piVar178[4] = -(uint)(ushort)uVar174;
        piVar178[5] = -(uint)auVar37._10_2_;
        piVar178[6] = -(uVar186 >> 8 & 0xffff);
        piVar178[7] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar39[0xc] = auVar190[0xb];
        auVar39._0_12_ = ZEXT112(auVar190[0xc]) << 0x40;
        auVar40._10_3_ = auVar39._10_3_;
        auVar40._0_10_ = (unkuint10)auVar190[10] << 0x40;
        auVar124._5_8_ = 0;
        auVar124._0_5_ = auVar40._8_5_;
        auVar41[4] = auVar190[9];
        auVar41._0_4_ = uVar189;
        auVar41[5] = 0;
        auVar41._6_7_ = SUB137(auVar124 << 0x40,6);
        piVar178[8] = -(uVar189 & 0xffff);
        piVar178[9] = -auVar41._4_4_;
        piVar178[10] = -auVar40._8_4_;
        piVar178[0xb] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar39._10_3_ >> 0x10);
        piVar178[0xc] = -(uint)auVar190[0xc];
        piVar178[0xd] = -(uint)auVar190[0xd];
        piVar178[0xe] = -(uint)auVar190[0xe];
        piVar178[0xf] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar190[0xf];
        auVar191[0] = -((char)piVar181[4] == param_4);
        auVar191[1] = -(*(char *)((longlong)piVar181 + 0x11) == param_4);
        auVar191[2] = -(*(char *)((longlong)piVar181 + 0x12) == param_4);
        auVar191[3] = -(*(char *)((longlong)piVar181 + 0x13) == param_4);
        auVar191[4] = -((char)piVar181[5] == param_4);
        auVar191[5] = -(*(char *)((longlong)piVar181 + 0x15) == param_4);
        auVar191[6] = -(*(char *)((longlong)piVar181 + 0x16) == param_4);
        auVar191[7] = -(*(char *)((longlong)piVar181 + 0x17) == param_4);
        auVar191[8] = -((char)piVar181[6] == param_4);
        auVar191[9] = -(*(char *)((longlong)piVar181 + 0x19) == param_4);
        auVar191[10] = -(*(char *)((longlong)piVar181 + 0x1a) == param_4);
        auVar191[0xb] = -(*(char *)((longlong)piVar181 + 0x1b) == param_4);
        auVar191[0xc] = -((char)piVar181[7] == param_4);
        auVar191[0xd] = -(*(char *)((longlong)piVar181 + 0x1d) == param_4);
        auVar191[0xe] = -(*(char *)((longlong)piVar181 + 0x1e) == param_4);
        auVar191[0xf] = -(*(char *)((longlong)piVar181 + 0x1f) == param_4);
        auVar191 = auVar191 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar191[9],(ushort)auVar191[8]));
        auVar4[0xd] = 0;
        auVar4._0_13_ = auVar191._0_13_;
        auVar4[0xe] = auVar191[7];
        auVar20[0xc] = auVar191[6];
        auVar20._0_12_ = auVar191._0_12_;
        auVar20._13_2_ = auVar4._13_2_;
        auVar29[0xb] = 0;
        auVar29._0_11_ = auVar191._0_11_;
        auVar29._12_3_ = auVar20._12_3_;
        uVar186 = auVar29._11_4_;
        auVar42[10] = auVar191[5];
        auVar42._0_10_ = auVar191._0_10_;
        auVar42._11_4_ = uVar186;
        auVar76[9] = 0;
        auVar76._0_9_ = auVar191._0_9_;
        auVar76._10_5_ = auVar42._10_5_;
        uVar174 = CONCAT61(auVar76._9_6_,auVar191[4]);
        auVar125._7_8_ = 0;
        auVar125._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar125 << 0x40,7),auVar191[3]);
        auVar160._9_6_ = 0;
        auVar160._0_9_ = Var121;
        auVar126._1_10_ = SUB1510(auVar160 << 0x30,5);
        auVar126[0] = auVar191[2];
        auVar161._11_4_ = 0;
        auVar161._0_11_ = auVar126;
        auVar89[2] = auVar191[1];
        auVar89._0_2_ = auVar191._0_2_;
        auVar89._3_12_ = SUB1512(auVar161 << 0x20,3);
        auVar97._2_13_ = auVar89._2_13_;
        auVar97._0_2_ = auVar191._0_2_ & 0xff;
        auVar5._10_2_ = 0;
        auVar5._0_10_ = auVar97._0_10_;
        auVar5._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar5._10_4_,auVar126._0_2_);
        auVar127._6_8_ = 0;
        auVar127._0_6_ = uVar175;
        auVar43._4_2_ = auVar89._2_2_;
        auVar43._0_4_ = auVar97._0_4_;
        auVar43._6_8_ = SUB148(auVar127 << 0x40,6);
        piVar178[0x10] = -(auVar97._0_4_ & 0xffff);
        piVar178[0x11] = -auVar43._4_4_;
        piVar178[0x12] = -(int)uVar175;
        piVar178[0x13] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar5._10_4_ >> 0x10);
        piVar178[0x14] = -(uint)(ushort)uVar174;
        piVar178[0x15] = -(uint)auVar42._10_2_;
        piVar178[0x16] = -(uVar186 >> 8 & 0xffff);
        piVar178[0x17] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar44[0xc] = auVar191[0xb];
        auVar44._0_12_ = ZEXT112(auVar191[0xc]) << 0x40;
        auVar45._10_3_ = auVar44._10_3_;
        auVar45._0_10_ = (unkuint10)auVar191[10] << 0x40;
        auVar128._5_8_ = 0;
        auVar128._0_5_ = auVar45._8_5_;
        auVar46[4] = auVar191[9];
        auVar46._0_4_ = uVar189;
        auVar46[5] = 0;
        auVar46._6_7_ = SUB137(auVar128 << 0x40,6);
        piVar178[0x18] = -(uVar189 & 0xffff);
        piVar178[0x19] = -auVar46._4_4_;
        piVar178[0x1a] = -auVar45._8_4_;
        piVar178[0x1b] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar44._10_3_ >> 0x10);
        piVar178[0x1c] = -(uint)auVar191[0xc];
        piVar178[0x1d] = -(uint)auVar191[0xd];
        piVar178[0x1e] = -(uint)auVar191[0xe];
        piVar178[0x1f] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar191[0xf];
        auVar192[0] = -((char)piVar181[8] == param_4);
        auVar192[1] = -(*(char *)((longlong)piVar181 + 0x21) == param_4);
        auVar192[2] = -(*(char *)((longlong)piVar181 + 0x22) == param_4);
        auVar192[3] = -(*(char *)((longlong)piVar181 + 0x23) == param_4);
        auVar192[4] = -((char)piVar181[9] == param_4);
        auVar192[5] = -(*(char *)((longlong)piVar181 + 0x25) == param_4);
        auVar192[6] = -(*(char *)((longlong)piVar181 + 0x26) == param_4);
        auVar192[7] = -(*(char *)((longlong)piVar181 + 0x27) == param_4);
        auVar192[8] = -((char)piVar181[10] == param_4);
        auVar192[9] = -(*(char *)((longlong)piVar181 + 0x29) == param_4);
        auVar192[10] = -(*(char *)((longlong)piVar181 + 0x2a) == param_4);
        auVar192[0xb] = -(*(char *)((longlong)piVar181 + 0x2b) == param_4);
        auVar192[0xc] = -((char)piVar181[0xb] == param_4);
        auVar192[0xd] = -(*(char *)((longlong)piVar181 + 0x2d) == param_4);
        auVar192[0xe] = -(*(char *)((longlong)piVar181 + 0x2e) == param_4);
        auVar192[0xf] = -(*(char *)((longlong)piVar181 + 0x2f) == param_4);
        auVar192 = auVar192 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar192[9],(ushort)auVar192[8]));
        auVar6[0xd] = 0;
        auVar6._0_13_ = auVar192._0_13_;
        auVar6[0xe] = auVar192[7];
        auVar21[0xc] = auVar192[6];
        auVar21._0_12_ = auVar192._0_12_;
        auVar21._13_2_ = auVar6._13_2_;
        auVar30[0xb] = 0;
        auVar30._0_11_ = auVar192._0_11_;
        auVar30._12_3_ = auVar21._12_3_;
        uVar186 = auVar30._11_4_;
        auVar47[10] = auVar192[5];
        auVar47._0_10_ = auVar192._0_10_;
        auVar47._11_4_ = uVar186;
        auVar77[9] = 0;
        auVar77._0_9_ = auVar192._0_9_;
        auVar77._10_5_ = auVar47._10_5_;
        uVar174 = CONCAT61(auVar77._9_6_,auVar192[4]);
        auVar129._7_8_ = 0;
        auVar129._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar129 << 0x40,7),auVar192[3]);
        auVar162._9_6_ = 0;
        auVar162._0_9_ = Var121;
        auVar130._1_10_ = SUB1510(auVar162 << 0x30,5);
        auVar130[0] = auVar192[2];
        auVar163._11_4_ = 0;
        auVar163._0_11_ = auVar130;
        auVar90[2] = auVar192[1];
        auVar90._0_2_ = auVar192._0_2_;
        auVar90._3_12_ = SUB1512(auVar163 << 0x20,3);
        auVar98._2_13_ = auVar90._2_13_;
        auVar98._0_2_ = auVar192._0_2_ & 0xff;
        auVar7._10_2_ = 0;
        auVar7._0_10_ = auVar98._0_10_;
        auVar7._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar7._10_4_,auVar130._0_2_);
        auVar131._6_8_ = 0;
        auVar131._0_6_ = uVar175;
        auVar48._4_2_ = auVar90._2_2_;
        auVar48._0_4_ = auVar98._0_4_;
        auVar48._6_8_ = SUB148(auVar131 << 0x40,6);
        piVar178[0x20] = -(auVar98._0_4_ & 0xffff);
        piVar178[0x21] = -auVar48._4_4_;
        piVar178[0x22] = -(int)uVar175;
        piVar178[0x23] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar7._10_4_ >> 0x10);
        piVar178[0x24] = -(uint)(ushort)uVar174;
        piVar178[0x25] = -(uint)auVar47._10_2_;
        piVar178[0x26] = -(uVar186 >> 8 & 0xffff);
        piVar178[0x27] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar49[0xc] = auVar192[0xb];
        auVar49._0_12_ = ZEXT112(auVar192[0xc]) << 0x40;
        auVar50._10_3_ = auVar49._10_3_;
        auVar50._0_10_ = (unkuint10)auVar192[10] << 0x40;
        auVar132._5_8_ = 0;
        auVar132._0_5_ = auVar50._8_5_;
        auVar51[4] = auVar192[9];
        auVar51._0_4_ = uVar189;
        auVar51[5] = 0;
        auVar51._6_7_ = SUB137(auVar132 << 0x40,6);
        piVar178[0x28] = -(uVar189 & 0xffff);
        piVar178[0x29] = -auVar51._4_4_;
        piVar178[0x2a] = -auVar50._8_4_;
        piVar178[0x2b] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar49._10_3_ >> 0x10);
        piVar178[0x2c] = -(uint)auVar192[0xc];
        piVar178[0x2d] = -(uint)auVar192[0xd];
        piVar178[0x2e] = -(uint)auVar192[0xe];
        piVar178[0x2f] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar192[0xf];
        auVar193[0] = -((char)piVar181[0xc] == param_4);
        auVar193[1] = -(*(char *)((longlong)piVar181 + 0x31) == param_4);
        auVar193[2] = -(*(char *)((longlong)piVar181 + 0x32) == param_4);
        auVar193[3] = -(*(char *)((longlong)piVar181 + 0x33) == param_4);
        auVar193[4] = -((char)piVar181[0xd] == param_4);
        auVar193[5] = -(*(char *)((longlong)piVar181 + 0x35) == param_4);
        auVar193[6] = -(*(char *)((longlong)piVar181 + 0x36) == param_4);
        auVar193[7] = -(*(char *)((longlong)piVar181 + 0x37) == param_4);
        auVar193[8] = -((char)piVar181[0xe] == param_4);
        auVar193[9] = -(*(char *)((longlong)piVar181 + 0x39) == param_4);
        auVar193[10] = -(*(char *)((longlong)piVar181 + 0x3a) == param_4);
        auVar193[0xb] = -(*(char *)((longlong)piVar181 + 0x3b) == param_4);
        auVar193[0xc] = -((char)piVar181[0xf] == param_4);
        auVar193[0xd] = -(*(char *)((longlong)piVar181 + 0x3d) == param_4);
        auVar193[0xe] = -(*(char *)((longlong)piVar181 + 0x3e) == param_4);
        auVar193[0xf] = -(*(char *)((longlong)piVar181 + 0x3f) == param_4);
        auVar193 = auVar193 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar193[9],(ushort)auVar193[8]));
        auVar8[0xd] = 0;
        auVar8._0_13_ = auVar193._0_13_;
        auVar8[0xe] = auVar193[7];
        auVar22[0xc] = auVar193[6];
        auVar22._0_12_ = auVar193._0_12_;
        auVar22._13_2_ = auVar8._13_2_;
        auVar31[0xb] = 0;
        auVar31._0_11_ = auVar193._0_11_;
        auVar31._12_3_ = auVar22._12_3_;
        uVar186 = auVar31._11_4_;
        auVar52[10] = auVar193[5];
        auVar52._0_10_ = auVar193._0_10_;
        auVar52._11_4_ = uVar186;
        auVar78[9] = 0;
        auVar78._0_9_ = auVar193._0_9_;
        auVar78._10_5_ = auVar52._10_5_;
        uVar174 = CONCAT61(auVar78._9_6_,auVar193[4]);
        auVar133._7_8_ = 0;
        auVar133._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar133 << 0x40,7),auVar193[3]);
        auVar164._9_6_ = 0;
        auVar164._0_9_ = Var121;
        auVar134._1_10_ = SUB1510(auVar164 << 0x30,5);
        auVar134[0] = auVar193[2];
        auVar165._11_4_ = 0;
        auVar165._0_11_ = auVar134;
        auVar91[2] = auVar193[1];
        auVar91._0_2_ = auVar193._0_2_;
        auVar91._3_12_ = SUB1512(auVar165 << 0x20,3);
        auVar99._2_13_ = auVar91._2_13_;
        auVar99._0_2_ = auVar193._0_2_ & 0xff;
        auVar9._10_2_ = 0;
        auVar9._0_10_ = auVar99._0_10_;
        auVar9._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar9._10_4_,auVar134._0_2_);
        auVar135._6_8_ = 0;
        auVar135._0_6_ = uVar175;
        auVar53._4_2_ = auVar91._2_2_;
        auVar53._0_4_ = auVar99._0_4_;
        auVar53._6_8_ = SUB148(auVar135 << 0x40,6);
        piVar178[0x30] = -(auVar99._0_4_ & 0xffff);
        piVar178[0x31] = -auVar53._4_4_;
        piVar178[0x32] = -(int)uVar175;
        piVar178[0x33] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar9._10_4_ >> 0x10);
        piVar178[0x34] = -(uint)(ushort)uVar174;
        piVar178[0x35] = -(uint)auVar52._10_2_;
        piVar178[0x36] = -(uVar186 >> 8 & 0xffff);
        piVar178[0x37] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar54[0xc] = auVar193[0xb];
        auVar54._0_12_ = ZEXT112(auVar193[0xc]) << 0x40;
        auVar55._10_3_ = auVar54._10_3_;
        auVar55._0_10_ = (unkuint10)auVar193[10] << 0x40;
        auVar136._5_8_ = 0;
        auVar136._0_5_ = auVar55._8_5_;
        auVar56[4] = auVar193[9];
        auVar56._0_4_ = uVar189;
        auVar56[5] = 0;
        auVar56._6_7_ = SUB137(auVar136 << 0x40,6);
        piVar178[0x38] = -(uVar189 & 0xffff);
        piVar178[0x39] = -auVar56._4_4_;
        piVar178[0x3a] = -auVar55._8_4_;
        piVar178[0x3b] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar54._10_3_ >> 0x10);
        piVar178[0x3c] = -(uint)auVar193[0xc];
        piVar178[0x3d] = -(uint)auVar193[0xd];
        piVar178[0x3e] = -(uint)auVar193[0xe];
        piVar178[0x3f] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar193[0xf];
        auVar194[0] = -((char)piVar181[0x10] == param_4);
        auVar194[1] = -(*(char *)((longlong)piVar181 + 0x41) == param_4);
        auVar194[2] = -(*(char *)((longlong)piVar181 + 0x42) == param_4);
        auVar194[3] = -(*(char *)((longlong)piVar181 + 0x43) == param_4);
        auVar194[4] = -((char)piVar181[0x11] == param_4);
        auVar194[5] = -(*(char *)((longlong)piVar181 + 0x45) == param_4);
        auVar194[6] = -(*(char *)((longlong)piVar181 + 0x46) == param_4);
        auVar194[7] = -(*(char *)((longlong)piVar181 + 0x47) == param_4);
        auVar194[8] = -((char)piVar181[0x12] == param_4);
        auVar194[9] = -(*(char *)((longlong)piVar181 + 0x49) == param_4);
        auVar194[10] = -(*(char *)((longlong)piVar181 + 0x4a) == param_4);
        auVar194[0xb] = -(*(char *)((longlong)piVar181 + 0x4b) == param_4);
        auVar194[0xc] = -((char)piVar181[0x13] == param_4);
        auVar194[0xd] = -(*(char *)((longlong)piVar181 + 0x4d) == param_4);
        auVar194[0xe] = -(*(char *)((longlong)piVar181 + 0x4e) == param_4);
        auVar194[0xf] = -(*(char *)((longlong)piVar181 + 0x4f) == param_4);
        auVar194 = auVar194 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar194[9],(ushort)auVar194[8]));
        auVar10[0xd] = 0;
        auVar10._0_13_ = auVar194._0_13_;
        auVar10[0xe] = auVar194[7];
        auVar23[0xc] = auVar194[6];
        auVar23._0_12_ = auVar194._0_12_;
        auVar23._13_2_ = auVar10._13_2_;
        auVar32[0xb] = 0;
        auVar32._0_11_ = auVar194._0_11_;
        auVar32._12_3_ = auVar23._12_3_;
        uVar186 = auVar32._11_4_;
        auVar57[10] = auVar194[5];
        auVar57._0_10_ = auVar194._0_10_;
        auVar57._11_4_ = uVar186;
        auVar79[9] = 0;
        auVar79._0_9_ = auVar194._0_9_;
        auVar79._10_5_ = auVar57._10_5_;
        uVar174 = CONCAT61(auVar79._9_6_,auVar194[4]);
        auVar137._7_8_ = 0;
        auVar137._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar137 << 0x40,7),auVar194[3]);
        auVar166._9_6_ = 0;
        auVar166._0_9_ = Var121;
        auVar138._1_10_ = SUB1510(auVar166 << 0x30,5);
        auVar138[0] = auVar194[2];
        auVar167._11_4_ = 0;
        auVar167._0_11_ = auVar138;
        auVar92[2] = auVar194[1];
        auVar92._0_2_ = auVar194._0_2_;
        auVar92._3_12_ = SUB1512(auVar167 << 0x20,3);
        auVar100._2_13_ = auVar92._2_13_;
        auVar100._0_2_ = auVar194._0_2_ & 0xff;
        auVar11._10_2_ = 0;
        auVar11._0_10_ = auVar100._0_10_;
        auVar11._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar11._10_4_,auVar138._0_2_);
        auVar139._6_8_ = 0;
        auVar139._0_6_ = uVar175;
        auVar58._4_2_ = auVar92._2_2_;
        auVar58._0_4_ = auVar100._0_4_;
        auVar58._6_8_ = SUB148(auVar139 << 0x40,6);
        piVar178[0x40] = -(auVar100._0_4_ & 0xffff);
        piVar178[0x41] = -auVar58._4_4_;
        piVar178[0x42] = -(int)uVar175;
        piVar178[0x43] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar11._10_4_ >> 0x10);
        piVar178[0x44] = -(uint)(ushort)uVar174;
        piVar178[0x45] = -(uint)auVar57._10_2_;
        piVar178[0x46] = -(uVar186 >> 8 & 0xffff);
        piVar178[0x47] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar59[0xc] = auVar194[0xb];
        auVar59._0_12_ = ZEXT112(auVar194[0xc]) << 0x40;
        auVar60._10_3_ = auVar59._10_3_;
        auVar60._0_10_ = (unkuint10)auVar194[10] << 0x40;
        auVar140._5_8_ = 0;
        auVar140._0_5_ = auVar60._8_5_;
        auVar61[4] = auVar194[9];
        auVar61._0_4_ = uVar189;
        auVar61[5] = 0;
        auVar61._6_7_ = SUB137(auVar140 << 0x40,6);
        piVar178[0x48] = -(uVar189 & 0xffff);
        piVar178[0x49] = -auVar61._4_4_;
        piVar178[0x4a] = -auVar60._8_4_;
        piVar178[0x4b] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar59._10_3_ >> 0x10);
        piVar178[0x4c] = -(uint)auVar194[0xc];
        piVar178[0x4d] = -(uint)auVar194[0xd];
        piVar178[0x4e] = -(uint)auVar194[0xe];
        piVar178[0x4f] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar194[0xf];
        auVar195[0] = -((char)piVar181[0x14] == param_4);
        auVar195[1] = -(*(char *)((longlong)piVar181 + 0x51) == param_4);
        auVar195[2] = -(*(char *)((longlong)piVar181 + 0x52) == param_4);
        auVar195[3] = -(*(char *)((longlong)piVar181 + 0x53) == param_4);
        auVar195[4] = -((char)piVar181[0x15] == param_4);
        auVar195[5] = -(*(char *)((longlong)piVar181 + 0x55) == param_4);
        auVar195[6] = -(*(char *)((longlong)piVar181 + 0x56) == param_4);
        auVar195[7] = -(*(char *)((longlong)piVar181 + 0x57) == param_4);
        auVar195[8] = -((char)piVar181[0x16] == param_4);
        auVar195[9] = -(*(char *)((longlong)piVar181 + 0x59) == param_4);
        auVar195[10] = -(*(char *)((longlong)piVar181 + 0x5a) == param_4);
        auVar195[0xb] = -(*(char *)((longlong)piVar181 + 0x5b) == param_4);
        auVar195[0xc] = -((char)piVar181[0x17] == param_4);
        auVar195[0xd] = -(*(char *)((longlong)piVar181 + 0x5d) == param_4);
        auVar195[0xe] = -(*(char *)((longlong)piVar181 + 0x5e) == param_4);
        auVar195[0xf] = -(*(char *)((longlong)piVar181 + 0x5f) == param_4);
        auVar195 = auVar195 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar195[9],(ushort)auVar195[8]));
        auVar12[0xd] = 0;
        auVar12._0_13_ = auVar195._0_13_;
        auVar12[0xe] = auVar195[7];
        auVar24[0xc] = auVar195[6];
        auVar24._0_12_ = auVar195._0_12_;
        auVar24._13_2_ = auVar12._13_2_;
        auVar33[0xb] = 0;
        auVar33._0_11_ = auVar195._0_11_;
        auVar33._12_3_ = auVar24._12_3_;
        uVar186 = auVar33._11_4_;
        auVar62[10] = auVar195[5];
        auVar62._0_10_ = auVar195._0_10_;
        auVar62._11_4_ = uVar186;
        auVar80[9] = 0;
        auVar80._0_9_ = auVar195._0_9_;
        auVar80._10_5_ = auVar62._10_5_;
        uVar174 = CONCAT61(auVar80._9_6_,auVar195[4]);
        auVar141._7_8_ = 0;
        auVar141._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar141 << 0x40,7),auVar195[3]);
        auVar168._9_6_ = 0;
        auVar168._0_9_ = Var121;
        auVar142._1_10_ = SUB1510(auVar168 << 0x30,5);
        auVar142[0] = auVar195[2];
        auVar169._11_4_ = 0;
        auVar169._0_11_ = auVar142;
        auVar93[2] = auVar195[1];
        auVar93._0_2_ = auVar195._0_2_;
        auVar93._3_12_ = SUB1512(auVar169 << 0x20,3);
        auVar101._2_13_ = auVar93._2_13_;
        auVar101._0_2_ = auVar195._0_2_ & 0xff;
        auVar13._10_2_ = 0;
        auVar13._0_10_ = auVar101._0_10_;
        auVar13._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar13._10_4_,auVar142._0_2_);
        auVar143._6_8_ = 0;
        auVar143._0_6_ = uVar175;
        auVar63._4_2_ = auVar93._2_2_;
        auVar63._0_4_ = auVar101._0_4_;
        auVar63._6_8_ = SUB148(auVar143 << 0x40,6);
        piVar178[0x50] = -(auVar101._0_4_ & 0xffff);
        piVar178[0x51] = -auVar63._4_4_;
        piVar178[0x52] = -(int)uVar175;
        piVar178[0x53] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar13._10_4_ >> 0x10);
        piVar178[0x54] = -(uint)(ushort)uVar174;
        piVar178[0x55] = -(uint)auVar62._10_2_;
        piVar178[0x56] = -(uVar186 >> 8 & 0xffff);
        piVar178[0x57] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar64[0xc] = auVar195[0xb];
        auVar64._0_12_ = ZEXT112(auVar195[0xc]) << 0x40;
        auVar65._10_3_ = auVar64._10_3_;
        auVar65._0_10_ = (unkuint10)auVar195[10] << 0x40;
        auVar144._5_8_ = 0;
        auVar144._0_5_ = auVar65._8_5_;
        auVar66[4] = auVar195[9];
        auVar66._0_4_ = uVar189;
        auVar66[5] = 0;
        auVar66._6_7_ = SUB137(auVar144 << 0x40,6);
        piVar178[0x58] = -(uVar189 & 0xffff);
        piVar178[0x59] = -auVar66._4_4_;
        piVar178[0x5a] = -auVar65._8_4_;
        piVar178[0x5b] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar64._10_3_ >> 0x10);
        piVar178[0x5c] = -(uint)auVar195[0xc];
        piVar178[0x5d] = -(uint)auVar195[0xd];
        piVar178[0x5e] = -(uint)auVar195[0xe];
        piVar178[0x5f] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar195[0xf];
        auVar196[0] = -((char)piVar181[0x18] == param_4);
        auVar196[1] = -(*(char *)((longlong)piVar181 + 0x61) == param_4);
        auVar196[2] = -(*(char *)((longlong)piVar181 + 0x62) == param_4);
        auVar196[3] = -(*(char *)((longlong)piVar181 + 99) == param_4);
        auVar196[4] = -((char)piVar181[0x19] == param_4);
        auVar196[5] = -(*(char *)((longlong)piVar181 + 0x65) == param_4);
        auVar196[6] = -(*(char *)((longlong)piVar181 + 0x66) == param_4);
        auVar196[7] = -(*(char *)((longlong)piVar181 + 0x67) == param_4);
        auVar196[8] = -((char)piVar181[0x1a] == param_4);
        auVar196[9] = -(*(char *)((longlong)piVar181 + 0x69) == param_4);
        auVar196[10] = -(*(char *)((longlong)piVar181 + 0x6a) == param_4);
        auVar196[0xb] = -(*(char *)((longlong)piVar181 + 0x6b) == param_4);
        auVar196[0xc] = -((char)piVar181[0x1b] == param_4);
        auVar196[0xd] = -(*(char *)((longlong)piVar181 + 0x6d) == param_4);
        auVar196[0xe] = -(*(char *)((longlong)piVar181 + 0x6e) == param_4);
        auVar196[0xf] = -(*(char *)((longlong)piVar181 + 0x6f) == param_4);
        auVar196 = auVar196 & auVar188;
        uVar189 = CONCAT13(0,CONCAT12(auVar196[9],(ushort)auVar196[8]));
        auVar14[0xd] = 0;
        auVar14._0_13_ = auVar196._0_13_;
        auVar14[0xe] = auVar196[7];
        auVar25[0xc] = auVar196[6];
        auVar25._0_12_ = auVar196._0_12_;
        auVar25._13_2_ = auVar14._13_2_;
        auVar34[0xb] = 0;
        auVar34._0_11_ = auVar196._0_11_;
        auVar34._12_3_ = auVar25._12_3_;
        uVar186 = auVar34._11_4_;
        auVar67[10] = auVar196[5];
        auVar67._0_10_ = auVar196._0_10_;
        auVar67._11_4_ = uVar186;
        auVar81[9] = 0;
        auVar81._0_9_ = auVar196._0_9_;
        auVar81._10_5_ = auVar67._10_5_;
        uVar174 = CONCAT61(auVar81._9_6_,auVar196[4]);
        auVar145._7_8_ = 0;
        auVar145._0_7_ = uVar174;
        Var121 = CONCAT81(SUB158(auVar145 << 0x40,7),auVar196[3]);
        auVar170._9_6_ = 0;
        auVar170._0_9_ = Var121;
        auVar146._1_10_ = SUB1510(auVar170 << 0x30,5);
        auVar146[0] = auVar196[2];
        auVar171._11_4_ = 0;
        auVar171._0_11_ = auVar146;
        auVar94[2] = auVar196[1];
        auVar94._0_2_ = auVar196._0_2_;
        auVar94._3_12_ = SUB1512(auVar171 << 0x20,3);
        auVar102._2_13_ = auVar94._2_13_;
        auVar102._0_2_ = auVar196._0_2_ & 0xff;
        auVar15._10_2_ = 0;
        auVar15._0_10_ = auVar102._0_10_;
        auVar15._12_2_ = (short)Var121;
        uVar175 = CONCAT42(auVar15._10_4_,auVar146._0_2_);
        auVar147._6_8_ = 0;
        auVar147._0_6_ = uVar175;
        auVar68._4_2_ = auVar94._2_2_;
        auVar68._0_4_ = auVar102._0_4_;
        auVar68._6_8_ = SUB148(auVar147 << 0x40,6);
        piVar178[0x60] = -(auVar102._0_4_ & 0xffff);
        piVar178[0x61] = -auVar68._4_4_;
        piVar178[0x62] = -(int)uVar175;
        piVar178[99] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (auVar15._10_4_ >> 0x10);
        piVar178[100] = -(uint)(ushort)uVar174;
        piVar178[0x65] = -(uint)auVar67._10_2_;
        piVar178[0x66] = -(uVar186 >> 8 & 0xffff);
        piVar178[0x67] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uVar186 >> 0x18);
        auVar69[0xc] = auVar196[0xb];
        auVar69._0_12_ = ZEXT112(auVar196[0xc]) << 0x40;
        auVar70._10_3_ = auVar69._10_3_;
        auVar70._0_10_ = (unkuint10)auVar196[10] << 0x40;
        auVar148._5_8_ = 0;
        auVar148._0_5_ = auVar70._8_5_;
        auVar71[4] = auVar196[9];
        auVar71._0_4_ = uVar189;
        auVar71[5] = 0;
        auVar71._6_7_ = SUB137(auVar148 << 0x40,6);
        piVar178[0x6c] = -(uint)auVar196[0xc];
        piVar178[0x6d] = -(uint)auVar196[0xd];
        piVar178[0x6e] = -(uint)auVar196[0xe];
        piVar178[0x6f] = SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)auVar196[0xf];
        auVar190 = pshuflw(ZEXT216(CONCAT11(param_4,param_4)),ZEXT216(CONCAT11(param_4,param_4)),0);
        piVar178[0x68] = -(uVar189 & 0xffff);
        piVar178[0x69] = -auVar71._4_4_;
        piVar178[0x6a] = -auVar70._8_4_;
        piVar178[0x6b] =
             SUB124(SUB1612((undefined1  [16])0x0,4),8) - (uint)(uint3)(auVar69._10_3_ >> 0x10);
        uVar2 = *(undefined8 *)(piVar181 + 0x1c);
        auVar184[0] = -((char)uVar2 == auVar190[0]);
        auVar184[1] = -((char)((ulonglong)uVar2 >> 8) == auVar190[1]);
        auVar184[2] = -((char)((ulonglong)uVar2 >> 0x10) == auVar190[2]);
        auVar184[3] = -((char)((ulonglong)uVar2 >> 0x18) == auVar190[3]);
        auVar184[4] = -((char)((ulonglong)uVar2 >> 0x20) == auVar190[4]);
        auVar184[5] = -((char)((ulonglong)uVar2 >> 0x28) == auVar190[5]);
        auVar184[6] = -((char)((ulonglong)uVar2 >> 0x30) == auVar190[6]);
        auVar184[7] = -((char)((ulonglong)uVar2 >> 0x38) == auVar190[7]);
        auVar184[8] = -(auVar190[8] == '\0');
        auVar184[9] = -(auVar190[9] == '\0');
        auVar184[10] = -(auVar190[10] == '\0');
        auVar184[0xb] = -(auVar190[0xb] == '\0');
        auVar184[0xc] = -(auVar190[0xc] == '\0');
        auVar184[0xd] = -(auVar190[0xd] == '\0');
        auVar184[0xe] = -(auVar190[0xe] == '\0');
        auVar184[0xf] = -(auVar190[0xf] == '\0');
        auVar184 = auVar184 & ZEXT816(0x101010101010101);
        uVar185 = auVar184[7];
        auVar26[0xd] = 0;
        auVar26._0_13_ = auVar184._0_13_;
        auVar26[0xe] = uVar185;
        auVar35[0xc] = auVar184[6];
        auVar35._0_12_ = auVar184._0_12_;
        auVar35._13_2_ = auVar26._13_2_;
        auVar72[0xb] = 0;
        auVar72._0_11_ = auVar184._0_11_;
        auVar72._12_3_ = auVar35._12_3_;
        auVar82[10] = auVar184[5];
        auVar82._0_10_ = auVar184._0_10_;
        auVar82._11_4_ = auVar72._11_4_;
        auVar84[9] = 0;
        auVar84._0_9_ = auVar184._0_9_;
        auVar84._10_5_ = auVar82._10_5_;
        uVar174 = CONCAT61(auVar84._9_6_,auVar184[4]);
        auVar149._7_8_ = 0;
        auVar149._0_7_ = uVar174;
        auVar150._8_7_ = 0;
        auVar150._0_8_ = SUB158(auVar149 << 0x40,7);
        auVar151._9_6_ = 0;
        auVar151._0_9_ = SUB159(auVar150 << 0x38,6);
        auVar152._10_5_ = 0;
        auVar152._0_10_ = SUB1510(auVar151 << 0x30,5);
        auVar153._11_4_ = 0;
        auVar153._0_11_ = SUB1511(auVar152 << 0x28,4);
        auVar176._12_3_ = 0;
        auVar176._0_12_ = SUB1512(auVar153 << 0x20,3);
        auVar104[1] = 0;
        auVar104[0] = auVar184[0];
        auVar104._2_13_ = SUB1513(auVar176 << 0x18,2);
        auVar16[0xd] = 0;
        auVar16._0_13_ = auVar184._0_13_;
        auVar16[0xe] = uVar185;
        auVar27[0xc] = auVar184[6];
        auVar27._0_12_ = auVar184._0_12_;
        auVar27._13_2_ = auVar16._13_2_;
        auVar36[0xb] = 0;
        auVar36._0_11_ = auVar184._0_11_;
        auVar36._12_3_ = auVar27._12_3_;
        auVar73[10] = auVar184[5];
        auVar73._0_10_ = auVar184._0_10_;
        auVar73._11_4_ = auVar36._11_4_;
        auVar83[9] = 0;
        auVar83._0_9_ = auVar184._0_9_;
        auVar83._10_5_ = auVar73._10_5_;
        auVar154._1_6_ = auVar83._9_6_;
        auVar154[0] = auVar184[4];
        auVar154._7_8_ = 0;
        Var121 = CONCAT81(SUB158(auVar154 << 0x40,7),auVar184[3]);
        auVar172._9_6_ = 0;
        auVar172._0_9_ = Var121;
        auVar155._1_10_ = SUB1510(auVar172 << 0x30,5);
        auVar155[0] = auVar184[2];
        auVar173._11_4_ = 0;
        auVar173._0_11_ = auVar155;
        auVar95[2] = auVar184[1];
        auVar95._0_2_ = auVar184._0_2_;
        auVar95._3_12_ = SUB1512(auVar173 << 0x20,3);
        auVar103._2_13_ = auVar95._2_13_;
        auVar103._0_2_ = auVar184._0_2_ & 0xff;
        uVar186 = (uint)uVar174;
        Var183 = (unkuint10)auVar104._0_4_ << 0x40;
        uVar198 = (undefined2)Var121;
        auVar17._10_2_ = 0;
        auVar17._0_10_ = auVar103._0_10_;
        auVar17._12_2_ = uVar198;
        auVar18._10_2_ = 0;
        auVar18._0_10_ = auVar103._0_10_;
        auVar18._12_2_ = uVar198;
        auVar156._2_4_ = auVar18._10_4_;
        auVar156._0_2_ = auVar155._0_2_;
        auVar156._6_8_ = 0;
        auVar74._4_2_ = auVar95._2_2_;
        auVar74._0_4_ = auVar103._0_4_;
        auVar74._6_8_ = SUB148(auVar156 << 0x40,6);
        *(ulonglong *)(piVar178 + 0x70) = CONCAT44(-auVar74._4_4_,-(auVar103._0_4_ & 0xffff));
        *(ulonglong *)(piVar178 + 0x72) =
             CONCAT44(-(auVar17._10_4_ >> 0x10),-(int)CONCAT42(auVar17._10_4_,auVar155._0_2_));
        auVar85._10_2_ = 0;
        auVar85._0_10_ = Var183;
        auVar85[0xc] = uVar185;
        auVar86._10_2_ = 0;
        auVar86._0_10_ = Var183;
        auVar86[0xc] = uVar185;
        auVar157._2_3_ = auVar86._10_3_;
        auVar157._0_2_ = auVar35._12_2_;
        auVar157._5_8_ = 0;
        auVar87._4_2_ = auVar82._10_2_;
        auVar87._0_4_ = uVar186;
        auVar87._6_7_ = SUB137(auVar157 << 0x40,6);
        *(ulonglong *)(piVar178 + 0x74) = CONCAT44(-auVar87._4_4_,-(uVar186 & 0xffff));
        *(ulonglong *)(piVar178 + 0x76) =
             CONCAT44(-(uint)(uint3)(auVar85._10_3_ >> 0x10),
                      -(int)CONCAT32(auVar85._10_3_,auVar35._12_2_));
        piVar178[0x78] = -(uint)((char)piVar181[0x1e] == param_4);
        piVar178[0x79] = -(uint)(*(char *)((longlong)piVar181 + 0x79) == param_4);
      }
      piVar178 = piVar178 + *(int *)(param_1 + 0x1c);
      piVar181 = piVar182;
    } while (piVar182 != (int *)0x26d091d7e);
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    pcVar180 = 
    "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX       XX ..-         -X.....X-   X.X   -          X.X          -X.....X          -          X.....X-    X..X         -X..X     X..X---         -XXX.XXX-  X...X  -         X...X         -X....X           -           X....X-    X..X         -X...X   X...XX           -  X.X  - X.....X -        X.....X        -X...X            -            X...X-    X..X         - X...X X...X XX          -  X.X  -X.......X-       X.......X       -X..X.X           -           X.X..X-    X..X         -  X...X...X  X.X         -  X.X  -XXXX.XXXX-       XXXX.XXXX       -X.X X.X          -          X.X X.X-    X..XXX       -   X.....X   X..X        -  X.X  -   X.X   -          X.X          -XX   X.X         -         X.X   XX-    X..X..XXX    -    X...X    X...X       -  X.X  -   X.X   -    XX    X.X    XX    -      X.X        -        X.X      -    X..X..X..XX  -     X.X     X....X      -  X.X  -   X.X   -   X.X    X.X    X.X   -       X.X       -       X.X       -    X..X..X..X.X -    X...X    X.....X     -  X.X  -   X.X   -  X..X    X.X    X..X  -        X.X      -      X.X        -XXX X..X..X..X..X-   X.....X   X......X    -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -         X.X   XX-XX   X.X         -X..XX........X..X-  X...X...X  X.......X   -  X.X  -   X.X   -X.....................X-          X.X X.X-X.X X.X          -X...X...........X- X...X X...X X........X  -  X.X  -   X.X   - X...XXXXXX.XXXXXX...X -           X.X..X-X..X.X           - X..............X-X...X   X...XX.........X -XXX.XXX-   X.X   -  X..X    X.X    X..X  -            X...X-X...X            -  X.............X-X..X     X..XX..........X-X.....X-   X.X   -   X.X    X.X    X.X   -           X....X-X....X           -  X.............X- XX       XX X......XXXXX-XXXXXXX-   X.X   -    XX    X.X    XX    -          X.....X-X.....X          -   X............X--------------X...X..X    ---------   X.X   -          X.X          -          XXXXXXX-XXXXXXX          -   X...." /* TRUNCATED STRING LITERAL */
    ;
    pcVar177 = (char *)((longlong)
                        ((param_3 * *(int *)(param_1 + 0x1c) + param_2) * *(int *)(param_1 + 0x24))
                       + *(longlong *)(param_1 + 0x28));
    do {
      while ((char *)0xe < pcVar177 + (-1 - (longlong)pcVar180)) {
        cVar105 = pcVar180[1];
        cVar106 = pcVar180[2];
        cVar107 = pcVar180[3];
        cVar108 = pcVar180[4];
        cVar109 = pcVar180[5];
        cVar110 = pcVar180[6];
        cVar111 = pcVar180[7];
        cVar112 = pcVar180[8];
        cVar113 = pcVar180[9];
        cVar114 = pcVar180[10];
        cVar115 = pcVar180[0xb];
        cVar116 = pcVar180[0xc];
        cVar117 = pcVar180[0xd];
        cVar118 = pcVar180[0xe];
        cVar119 = pcVar180[0xf];
        *pcVar177 = -(*pcVar180 == param_4);
        pcVar177[1] = -(cVar105 == param_4);
        pcVar177[2] = -(cVar106 == param_4);
        pcVar177[3] = -(cVar107 == param_4);
        pcVar177[4] = -(cVar108 == param_4);
        pcVar177[5] = -(cVar109 == param_4);
        pcVar177[6] = -(cVar110 == param_4);
        pcVar177[7] = -(cVar111 == param_4);
        pcVar177[8] = -(cVar112 == param_4);
        pcVar177[9] = -(cVar113 == param_4);
        pcVar177[10] = -(cVar114 == param_4);
        pcVar177[0xb] = -(cVar115 == param_4);
        pcVar177[0xc] = -(cVar116 == param_4);
        pcVar177[0xd] = -(cVar117 == param_4);
        pcVar177[0xe] = -(cVar118 == param_4);
        pcVar177[0xf] = -(cVar119 == param_4);
        cVar105 = pcVar180[0x11];
        cVar106 = pcVar180[0x12];
        cVar107 = pcVar180[0x13];
        cVar108 = pcVar180[0x14];
        cVar109 = pcVar180[0x15];
        cVar110 = pcVar180[0x16];
        cVar111 = pcVar180[0x17];
        cVar112 = pcVar180[0x18];
        cVar113 = pcVar180[0x19];
        cVar114 = pcVar180[0x1a];
        cVar115 = pcVar180[0x1b];
        cVar116 = pcVar180[0x1c];
        cVar117 = pcVar180[0x1d];
        cVar118 = pcVar180[0x1e];
        cVar119 = pcVar180[0x1f];
        pcVar177[0x10] = -(pcVar180[0x10] == param_4);
        pcVar177[0x11] = -(cVar105 == param_4);
        pcVar177[0x12] = -(cVar106 == param_4);
        pcVar177[0x13] = -(cVar107 == param_4);
        pcVar177[0x14] = -(cVar108 == param_4);
        pcVar177[0x15] = -(cVar109 == param_4);
        pcVar177[0x16] = -(cVar110 == param_4);
        pcVar177[0x17] = -(cVar111 == param_4);
        pcVar177[0x18] = -(cVar112 == param_4);
        pcVar177[0x19] = -(cVar113 == param_4);
        pcVar177[0x1a] = -(cVar114 == param_4);
        pcVar177[0x1b] = -(cVar115 == param_4);
        pcVar177[0x1c] = -(cVar116 == param_4);
        pcVar177[0x1d] = -(cVar117 == param_4);
        pcVar177[0x1e] = -(cVar118 == param_4);
        pcVar177[0x1f] = -(cVar119 == param_4);
        cVar105 = pcVar180[0x21];
        cVar106 = pcVar180[0x22];
        cVar107 = pcVar180[0x23];
        cVar108 = pcVar180[0x24];
        cVar109 = pcVar180[0x25];
        cVar110 = pcVar180[0x26];
        cVar111 = pcVar180[0x27];
        cVar112 = pcVar180[0x28];
        cVar113 = pcVar180[0x29];
        cVar114 = pcVar180[0x2a];
        cVar115 = pcVar180[0x2b];
        cVar116 = pcVar180[0x2c];
        cVar117 = pcVar180[0x2d];
        cVar118 = pcVar180[0x2e];
        cVar119 = pcVar180[0x2f];
        pcVar177[0x20] = -(pcVar180[0x20] == param_4);
        pcVar177[0x21] = -(cVar105 == param_4);
        pcVar177[0x22] = -(cVar106 == param_4);
        pcVar177[0x23] = -(cVar107 == param_4);
        pcVar177[0x24] = -(cVar108 == param_4);
        pcVar177[0x25] = -(cVar109 == param_4);
        pcVar177[0x26] = -(cVar110 == param_4);
        pcVar177[0x27] = -(cVar111 == param_4);
        pcVar177[0x28] = -(cVar112 == param_4);
        pcVar177[0x29] = -(cVar113 == param_4);
        pcVar177[0x2a] = -(cVar114 == param_4);
        pcVar177[0x2b] = -(cVar115 == param_4);
        pcVar177[0x2c] = -(cVar116 == param_4);
        pcVar177[0x2d] = -(cVar117 == param_4);
        pcVar177[0x2e] = -(cVar118 == param_4);
        pcVar177[0x2f] = -(cVar119 == param_4);
        cVar105 = pcVar180[0x31];
        cVar106 = pcVar180[0x32];
        cVar107 = pcVar180[0x33];
        cVar108 = pcVar180[0x34];
        cVar109 = pcVar180[0x35];
        cVar110 = pcVar180[0x36];
        cVar111 = pcVar180[0x37];
        cVar112 = pcVar180[0x38];
        cVar113 = pcVar180[0x39];
        cVar114 = pcVar180[0x3a];
        cVar115 = pcVar180[0x3b];
        cVar116 = pcVar180[0x3c];
        cVar117 = pcVar180[0x3d];
        cVar118 = pcVar180[0x3e];
        cVar119 = pcVar180[0x3f];
        pcVar177[0x30] = -(pcVar180[0x30] == param_4);
        pcVar177[0x31] = -(cVar105 == param_4);
        pcVar177[0x32] = -(cVar106 == param_4);
        pcVar177[0x33] = -(cVar107 == param_4);
        pcVar177[0x34] = -(cVar108 == param_4);
        pcVar177[0x35] = -(cVar109 == param_4);
        pcVar177[0x36] = -(cVar110 == param_4);
        pcVar177[0x37] = -(cVar111 == param_4);
        pcVar177[0x38] = -(cVar112 == param_4);
        pcVar177[0x39] = -(cVar113 == param_4);
        pcVar177[0x3a] = -(cVar114 == param_4);
        pcVar177[0x3b] = -(cVar115 == param_4);
        pcVar177[0x3c] = -(cVar116 == param_4);
        pcVar177[0x3d] = -(cVar117 == param_4);
        pcVar177[0x3e] = -(cVar118 == param_4);
        pcVar177[0x3f] = -(cVar119 == param_4);
        cVar105 = pcVar180[0x41];
        cVar106 = pcVar180[0x42];
        cVar107 = pcVar180[0x43];
        cVar108 = pcVar180[0x44];
        cVar109 = pcVar180[0x45];
        cVar110 = pcVar180[0x46];
        cVar111 = pcVar180[0x47];
        cVar112 = pcVar180[0x48];
        cVar113 = pcVar180[0x49];
        cVar114 = pcVar180[0x4a];
        cVar115 = pcVar180[0x4b];
        cVar116 = pcVar180[0x4c];
        cVar117 = pcVar180[0x4d];
        cVar118 = pcVar180[0x4e];
        cVar119 = pcVar180[0x4f];
        pcVar177[0x40] = -(pcVar180[0x40] == param_4);
        pcVar177[0x41] = -(cVar105 == param_4);
        pcVar177[0x42] = -(cVar106 == param_4);
        pcVar177[0x43] = -(cVar107 == param_4);
        pcVar177[0x44] = -(cVar108 == param_4);
        pcVar177[0x45] = -(cVar109 == param_4);
        pcVar177[0x46] = -(cVar110 == param_4);
        pcVar177[0x47] = -(cVar111 == param_4);
        pcVar177[0x48] = -(cVar112 == param_4);
        pcVar177[0x49] = -(cVar113 == param_4);
        pcVar177[0x4a] = -(cVar114 == param_4);
        pcVar177[0x4b] = -(cVar115 == param_4);
        pcVar177[0x4c] = -(cVar116 == param_4);
        pcVar177[0x4d] = -(cVar117 == param_4);
        pcVar177[0x4e] = -(cVar118 == param_4);
        pcVar177[0x4f] = -(cVar119 == param_4);
        cVar105 = pcVar180[0x51];
        cVar106 = pcVar180[0x52];
        cVar107 = pcVar180[0x53];
        cVar108 = pcVar180[0x54];
        cVar109 = pcVar180[0x55];
        cVar110 = pcVar180[0x56];
        cVar111 = pcVar180[0x57];
        cVar112 = pcVar180[0x58];
        cVar113 = pcVar180[0x59];
        cVar114 = pcVar180[0x5a];
        cVar115 = pcVar180[0x5b];
        cVar116 = pcVar180[0x5c];
        cVar117 = pcVar180[0x5d];
        cVar118 = pcVar180[0x5e];
        cVar119 = pcVar180[0x5f];
        pcVar177[0x50] = -(pcVar180[0x50] == param_4);
        pcVar177[0x51] = -(cVar105 == param_4);
        pcVar177[0x52] = -(cVar106 == param_4);
        pcVar177[0x53] = -(cVar107 == param_4);
        pcVar177[0x54] = -(cVar108 == param_4);
        pcVar177[0x55] = -(cVar109 == param_4);
        pcVar177[0x56] = -(cVar110 == param_4);
        pcVar177[0x57] = -(cVar111 == param_4);
        pcVar177[0x58] = -(cVar112 == param_4);
        pcVar177[0x59] = -(cVar113 == param_4);
        pcVar177[0x5a] = -(cVar114 == param_4);
        pcVar177[0x5b] = -(cVar115 == param_4);
        pcVar177[0x5c] = -(cVar116 == param_4);
        pcVar177[0x5d] = -(cVar117 == param_4);
        pcVar177[0x5e] = -(cVar118 == param_4);
        pcVar177[0x5f] = -(cVar119 == param_4);
        auVar187[0] = -(pcVar180[0x60] == param_4);
        auVar187[1] = -(pcVar180[0x61] == param_4);
        auVar187[2] = -(pcVar180[0x62] == param_4);
        auVar187[3] = -(pcVar180[99] == param_4);
        auVar187[4] = -(pcVar180[100] == param_4);
        auVar187[5] = -(pcVar180[0x65] == param_4);
        auVar187[6] = -(pcVar180[0x66] == param_4);
        auVar187[7] = -(pcVar180[0x67] == param_4);
        auVar187[8] = -(pcVar180[0x68] == param_4);
        auVar187[9] = -(pcVar180[0x69] == param_4);
        auVar187[10] = -(pcVar180[0x6a] == param_4);
        auVar187[0xb] = -(pcVar180[0x6b] == param_4);
        auVar187[0xc] = -(pcVar180[0x6c] == param_4);
        auVar187[0xd] = -(pcVar180[0x6d] == param_4);
        auVar187[0xe] = -(pcVar180[0x6e] == param_4);
        auVar187[0xf] = -(pcVar180[0x6f] == param_4);
        *(undefined1 (*) [16])(pcVar177 + 0x60) = auVar187;
        uVar2 = *(undefined8 *)(pcVar180 + 0x70);
        auVar188 = pshuflw(auVar187,ZEXT216(CONCAT11(param_4,param_4)),0);
        *(ulonglong *)(pcVar177 + 0x70) =
             CONCAT17(-((char)((ulonglong)uVar2 >> 0x38) == auVar188[7]),
                      CONCAT16(-((char)((ulonglong)uVar2 >> 0x30) == auVar188[6]),
                               CONCAT15(-((char)((ulonglong)uVar2 >> 0x28) == auVar188[5]),
                                        CONCAT14(-((char)((ulonglong)uVar2 >> 0x20) == auVar188[4]),
                                                 CONCAT13(-((char)((ulonglong)uVar2 >> 0x18) ==
                                                           auVar188[3]),
                                                          CONCAT12(-((char)((ulonglong)uVar2 >> 0x10
                                                                           ) == auVar188[2]),
                                                                   CONCAT11(-((char)((ulonglong)
                                                                                     uVar2 >> 8) ==
                                                                             auVar188[1]),
                                                                            -((char)uVar2 ==
                                                                             auVar188[0]))))))));
        pcVar177[0x78] = -(pcVar180[0x78] == param_4);
        pcVar1 = pcVar180 + 0x79;
        pcVar180 = pcVar180 + 0x7a;
        pcVar177[0x79] = -(*pcVar1 == param_4);
        pcVar177 = pcVar177 + *(int *)(param_1 + 0x1c);
        if (pcVar180 == "") {
          return;
        }
      }
      lVar179 = 0;
      do {
        pcVar177[lVar179] = -(pcVar180[lVar179] == param_4);
        lVar179 = lVar179 + 1;
      } while (lVar179 != 0x7a);
      pcVar180 = pcVar180 + 0x7a;
      pcVar177 = pcVar177 + *(int *)(param_1 + 0x1c);
    } while (pcVar180 != "");
  }
  return;
}


/* Address: 26ce8f3c0; Name: FUN_26ce8f3c0; Status: ok */

void FUN_26ce8f3c0(undefined8 param_1,longlong param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint *puVar10;
  longlong *plVar11;
  uint *puVar12;
  uint uVar13;
  uint local_64;
  undefined8 local_60;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  uint local_48 [2];
  
  local_50 = 0x200000003f;
  local_58 = *(uint *)(param_2 + 0x34);
  local_54 = 0xfffd;
  puVar10 = &local_58;
  if (local_58 == 0) {
    while (puVar10 = puVar10 + 1, local_48 != puVar10) {
      uVar2 = *puVar10;
      if (uVar2 != 0) {
        iVar3 = *(int *)(param_2 + 0x50);
        uVar13 = uVar2;
        if (iVar3 != 0) {
          puVar12 = *(uint **)(param_2 + 0x58);
          puVar1 = puVar12 + (longlong)iVar3 * 4;
          uVar7 = (longlong)iVar3 * 0x10 >> 4;
          while (uVar8 = uVar7, uVar8 != 0) {
            uVar7 = uVar8 >> 1;
            if (puVar12[uVar7 * 4] < uVar2) {
              puVar12 = puVar12 + uVar7 * 4 + 4;
              uVar7 = (uVar8 - 1) - uVar7;
            }
          }
          if ((puVar1 != puVar12) && (*puVar12 == uVar2)) {
            uVar13 = puVar12[2];
          }
        }
        if (((longlong)*(int *)(param_2 + 0x20) & 0x1fffffffffffffffU) != 0) {
          plVar9 = *(longlong **)(param_2 + 0x28);
          lVar4 = *(longlong *)(param_2 + 8);
          plVar11 = plVar9 + *(int *)(param_2 + 0x20);
          do {
            lVar6 = *(longlong *)(*plVar9 + 0x90);
            if (lVar6 == 0) {
              lVar6 = *(longlong *)(lVar4 + 0x2b8);
            }
            if ((*(code **)(lVar6 + 0x28) != (code *)0x0) &&
               (cVar5 = (**(code **)(lVar6 + 0x28))(lVar4,*plVar9,uVar13), cVar5 != '\0')) {
              *(uint *)(param_2 + 0x34) = uVar2;
              goto LAB_26ce8f401;
            }
            plVar9 = plVar9 + 1;
          } while (plVar11 != plVar9);
        }
      }
    }
  }
LAB_26ce8f401:
  uVar2 = *(uint *)(param_3 + 0x3c);
  local_60 = 0x8500002026;
  if (*(int *)(param_2 + 0x30) == 0) {
    puVar10 = &local_64;
    local_64 = uVar2;
    while( true ) {
      if (uVar2 != 0) {
        iVar3 = *(int *)(param_2 + 0x50);
        uVar13 = uVar2;
        if (iVar3 != 0) {
          puVar12 = *(uint **)(param_2 + 0x58);
          puVar1 = puVar12 + (longlong)iVar3 * 4;
          uVar7 = (longlong)iVar3 * 0x10 >> 4;
          while (uVar8 = uVar7, uVar8 != 0) {
            uVar7 = uVar8 >> 1;
            if (puVar12[uVar7 * 4] < uVar2) {
              puVar12 = puVar12 + uVar7 * 4 + 4;
              uVar7 = (uVar8 - 1) - uVar7;
            }
          }
          if ((puVar1 != puVar12) && (*puVar12 == uVar2)) {
            uVar13 = puVar12[2];
          }
        }
        if (((longlong)*(int *)(param_2 + 0x20) & 0x1fffffffffffffffU) != 0) {
          plVar9 = *(longlong **)(param_2 + 0x28);
          lVar4 = *(longlong *)(param_2 + 8);
          plVar11 = plVar9 + *(int *)(param_2 + 0x20);
          do {
            lVar6 = *(longlong *)(*plVar9 + 0x90);
            if (lVar6 == 0) {
              lVar6 = *(longlong *)(lVar4 + 0x2b8);
            }
            if ((*(code **)(lVar6 + 0x28) != (code *)0x0) &&
               (cVar5 = (**(code **)(lVar6 + 0x28))(lVar4,*plVar9,uVar13), cVar5 != '\0')) {
              *(uint *)(param_2 + 0x30) = uVar2;
              return;
            }
            plVar9 = plVar9 + 1;
          } while (plVar11 != plVar9);
        }
      }
      puVar10 = puVar10 + 1;
      if (puVar10 == &local_58) break;
      uVar2 = *puVar10;
    }
    if (*(int *)(param_2 + 0x30) == 0) {
      *(undefined4 *)(param_2 + 0x30) = 0x85;
      *(undefined1 *)(param_2 + 0x49) = 1;
    }
  }
  return;
}


/* Address: 26ce8f680; Name: FUN_26ce8f680; Status: ok */

void FUN_26ce8f680(void)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 local_1c;
  
  if ((DAT_26d169160 == 0) && (iVar3 = FUN_26d0790c0(), iVar3 != 0)) {
    uVar4 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar4,"Failed to initialize OpenGL loader!\n");
  }
  if (DAT_26d15c080 != 0) {
    lVar1 = *(longlong *)(DAT_26d15c080 + 0xc0);
    if (*(int *)(lVar1 + 0x6c) != 0) {
      (*DAT_26d1690d0)(2,lVar1 + 0x6c);
      *(undefined8 *)(lVar1 + 0x6c) = 0;
    }
    if (*(int *)(lVar1 + 0x48) != 0) {
      (*DAT_26d1690c0)(1,lVar1 + 0x48);
      *(undefined4 *)(lVar1 + 0x48) = 0;
    }
    if (*(int *)(lVar1 + 0x4c) != 0) {
      (*DAT_26d1690c0)(1,lVar1 + 0x4c);
      *(undefined4 *)(lVar1 + 0x4c) = 0;
    }
    if (*(int *)(lVar1 + 0x30) != 0) {
      (*DAT_26d1690c8)();
      *(undefined4 *)(lVar1 + 0x30) = 0;
    }
    if (((longlong)*(int *)(DAT_26d15c080 + 0xc48) & 0x1fffffffffffffffU) != 0) {
      plVar5 = *(longlong **)(DAT_26d15c080 + 0xc50);
      plVar6 = plVar5 + *(int *)(DAT_26d15c080 + 0xc48);
      do {
        while (lVar1 = *plVar5, *(short *)(lVar1 + 0x54) == 1) {
          local_1c = (undefined4)*(undefined8 *)(lVar1 + 0x10);
          (*DAT_26d1690e0)(1,&local_1c);
          *(undefined8 *)(lVar1 + 0x10) = 0;
          iVar3 = 1;
          if (*(char *)(lVar1 + 0x57) == '\0') {
            iVar3 = 2 - (uint)(*(longlong *)(lVar1 + 0x28) == 0);
          }
          plVar5 = plVar5 + 1;
          *(int *)(lVar1 + 4) = iVar3;
          if (plVar6 == plVar5) {
            return;
          }
        }
        plVar5 = plVar5 + 1;
      } while (plVar6 != plVar5);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


/* Address: 26ce8f800; Name: FUN_26ce8f800; Status: ok */

void FUN_26ce8f800(longlong param_1,float param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined1 auVar18 [15];
  undefined1 auVar19 [14];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  uint uVar22;
  undefined1 auVar23 [15];
  undefined1 auVar24 [14];
  undefined1 auVar25 [13];
  undefined1 auVar26 [13];
  undefined1 auVar27 [13];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  uint uVar32;
  undefined1 auVar33 [15];
  unkuint9 Var34;
  undefined1 auVar35 [11];
  undefined1 auVar36 [14];
  undefined1 auVar37 [16];
  undefined1 auVar38 [13];
  undefined1 auVar39 [16];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  uint6 uVar42;
  float fVar43;
  undefined1 (*pauVar44) [16];
  undefined1 (*pauVar45) [16];
  uint uVar46;
  undefined1 uVar47;
  longlong lVar48;
  uint uVar49;
  undefined1 (*pauVar50) [16];
  int iVar51;
  float fVar52;
  uint uVar53;
  float fVar68;
  uint uVar69;
  float fVar70;
  uint uVar71;
  float fVar72;
  uint uVar73;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar60 [16];
  undefined1 auVar64 [16];
  undefined1 auVar67 [16];
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  uint uVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar98 [16];
  undefined1 auVar101 [16];
  undefined1 auVar104 [16];
  undefined1 auVar61 [16];
  undefined1 auVar58 [16];
  undefined1 auVar62 [16];
  undefined1 auVar65 [16];
  undefined1 auVar59 [16];
  undefined1 auVar63 [16];
  undefined1 auVar66 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar99 [16];
  undefined1 auVar102 [16];
  undefined1 auVar97 [16];
  undefined1 auVar100 [16];
  undefined1 auVar103 [16];
  
  fVar43 = DAT_26d08cca8;
  pauVar50 = *(undefined1 (**) [16])(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x30) == 1) {
    iVar51 = *(int *)(param_1 + 0x3c);
    if (0 < iVar51) {
      auVar87._8_4_ = 0xff;
      auVar87._0_8_ = 0xff000000ff;
      auVar87._12_4_ = 0xff;
      auVar88._8_2_ = 0xff;
      auVar88._0_8_ = 0xff00ff00ff00ff;
      auVar88._10_2_ = 0xff;
      auVar88._12_2_ = 0xff;
      auVar88._14_2_ = 0xff;
      do {
        uVar46 = *(uint *)(param_1 + 0x38);
        if ((int)uVar46 < 1) {
          return;
        }
        pauVar45 = pauVar50;
        if ((int)uVar46 < 0x10) {
LAB_26ce8fca1:
          lVar48 = (longlong)((float)(byte)(*pauVar45)[0] * param_2);
          uVar47 = (undefined1)lVar48;
          if (0xff < (uint)lVar48) {
            uVar47 = 0xff;
          }
          (*pauVar45)[0] = uVar47;
          if (uVar46 != 1) {
            lVar48 = (longlong)((float)(byte)(*pauVar45)[1] * param_2);
            uVar47 = (undefined1)lVar48;
            if (0xff < (uint)lVar48) {
              uVar47 = 0xff;
            }
            (*pauVar45)[1] = uVar47;
            if (uVar46 != 2) {
              lVar48 = (longlong)((float)(byte)(*pauVar45)[2] * param_2);
              uVar47 = (undefined1)lVar48;
              if (0xff < (uint)lVar48) {
                uVar47 = 0xff;
              }
              (*pauVar45)[2] = uVar47;
              if (uVar46 != 3) {
                lVar48 = (longlong)((float)(byte)(*pauVar45)[3] * param_2);
                uVar47 = (undefined1)lVar48;
                if (0xff < (uint)lVar48) {
                  uVar47 = 0xff;
                }
                (*pauVar45)[3] = uVar47;
                if (uVar46 != 4) {
                  lVar48 = (longlong)((float)(byte)(*pauVar45)[4] * param_2);
                  uVar47 = (undefined1)lVar48;
                  if (0xff < (uint)lVar48) {
                    uVar47 = 0xff;
                  }
                  (*pauVar45)[4] = uVar47;
                  if (uVar46 != 5) {
                    lVar48 = (longlong)((float)(byte)(*pauVar45)[5] * param_2);
                    uVar47 = (undefined1)lVar48;
                    if (0xff < (uint)lVar48) {
                      uVar47 = 0xff;
                    }
                    (*pauVar45)[5] = uVar47;
                    if (uVar46 != 6) {
                      lVar48 = (longlong)((float)(byte)(*pauVar45)[6] * param_2);
                      uVar47 = (undefined1)lVar48;
                      if (0xff < (uint)lVar48) {
                        uVar47 = 0xff;
                      }
                      (*pauVar45)[6] = uVar47;
                      if (uVar46 != 7) {
                        lVar48 = (longlong)((float)(byte)(*pauVar45)[7] * param_2);
                        uVar47 = (undefined1)lVar48;
                        if (0xff < (uint)lVar48) {
                          uVar47 = 0xff;
                        }
                        (*pauVar45)[7] = uVar47;
                        if (uVar46 != 8) {
                          lVar48 = (longlong)((float)(byte)(*pauVar45)[8] * param_2);
                          uVar47 = (undefined1)lVar48;
                          if (0xff < (uint)lVar48) {
                            uVar47 = 0xff;
                          }
                          (*pauVar45)[8] = uVar47;
                          if (uVar46 != 9) {
                            lVar48 = (longlong)((float)(byte)(*pauVar45)[9] * param_2);
                            uVar47 = (undefined1)lVar48;
                            if (0xff < (uint)lVar48) {
                              uVar47 = 0xff;
                            }
                            (*pauVar45)[9] = uVar47;
                            if (uVar46 != 10) {
                              lVar48 = (longlong)((float)(byte)(*pauVar45)[10] * param_2);
                              uVar47 = (undefined1)lVar48;
                              if (0xff < (uint)lVar48) {
                                uVar47 = 0xff;
                              }
                              (*pauVar45)[10] = uVar47;
                              if (uVar46 != 0xb) {
                                lVar48 = (longlong)((float)(byte)(*pauVar45)[0xb] * param_2);
                                uVar47 = (undefined1)lVar48;
                                if (0xff < (uint)lVar48) {
                                  uVar47 = 0xff;
                                }
                                (*pauVar45)[0xb] = uVar47;
                                if (uVar46 != 0xc) {
                                  lVar48 = (longlong)((float)(byte)(*pauVar45)[0xc] * param_2);
                                  uVar47 = (undefined1)lVar48;
                                  if (0xff < (uint)lVar48) {
                                    uVar47 = 0xff;
                                  }
                                  (*pauVar45)[0xc] = uVar47;
                                  if (uVar46 != 0xd) {
                                    lVar48 = (longlong)((float)(byte)(*pauVar45)[0xd] * param_2);
                                    uVar47 = (undefined1)lVar48;
                                    if (0xff < (uint)lVar48) {
                                      uVar47 = 0xff;
                                    }
                                    (*pauVar45)[0xd] = uVar47;
                                    if (uVar46 != 0xe) {
                                      lVar48 = (longlong)((float)(byte)(*pauVar45)[0xe] * param_2);
                                      uVar47 = (undefined1)lVar48;
                                      if (0xff < (uint)lVar48) {
                                        uVar47 = 0xff;
                                      }
                                      (*pauVar45)[0xe] = uVar47;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar49 = uVar46 >> 4;
          do {
            auVar94 = *pauVar45;
            pauVar44 = pauVar45 + 1;
            uVar83 = CONCAT13(0,CONCAT12(auVar94[9],(ushort)auVar94[8]));
            auVar18[0xd] = 0;
            auVar18._0_13_ = auVar94._0_13_;
            auVar18[0xe] = auVar94[7];
            auVar20[0xc] = auVar94[6];
            auVar20._0_12_ = auVar94._0_12_;
            auVar20._13_2_ = auVar18._13_2_;
            auVar21[0xb] = 0;
            auVar21._0_11_ = auVar94._0_11_;
            auVar21._12_3_ = auVar20._12_3_;
            uVar22 = auVar21._11_4_;
            auVar23[10] = auVar94[5];
            auVar23._0_10_ = auVar94._0_10_;
            auVar23._11_4_ = uVar22;
            auVar28[9] = 0;
            auVar28._0_9_ = auVar94._0_9_;
            auVar28._10_5_ = auVar23._10_5_;
            auVar29[8] = auVar94[4];
            auVar29._0_8_ = auVar94._0_8_;
            auVar29._9_6_ = auVar28._9_6_;
            auVar33._7_8_ = 0;
            auVar33._0_7_ = auVar29._8_7_;
            Var34 = CONCAT81(SUB158(auVar33 << 0x40,7),auVar94[3]);
            auVar40._9_6_ = 0;
            auVar40._0_9_ = Var34;
            auVar35._1_10_ = SUB1510(auVar40 << 0x30,5);
            auVar35[0] = auVar94[2];
            auVar41._11_4_ = 0;
            auVar41._0_11_ = auVar35;
            auVar30[2] = auVar94[1];
            auVar30._0_2_ = auVar94._0_2_;
            auVar30._3_12_ = SUB1512(auVar41 << 0x20,3);
            auVar31._2_13_ = auVar30._2_13_;
            auVar31._0_2_ = auVar94._0_2_ & 0xff;
            auVar19._10_2_ = 0;
            auVar19._0_10_ = auVar31._0_10_;
            auVar19._12_2_ = (short)Var34;
            uVar42 = CONCAT42(auVar19._10_4_,auVar35._0_2_);
            auVar36._6_8_ = 0;
            auVar36._0_6_ = uVar42;
            auVar24._4_2_ = auVar30._2_2_;
            auVar24._0_4_ = auVar31._0_4_;
            auVar24._6_8_ = SUB148(auVar36 << 0x40,6);
            fVar52 = (float)(auVar31._0_4_ & 0xffff) * param_2;
            fVar68 = (float)auVar24._4_4_ * param_2;
            fVar70 = (float)(int)uVar42 * param_2;
            fVar72 = (float)(auVar19._10_4_ >> 0x10) * param_2;
            uVar53 = (uint)(fVar43 <= fVar52);
            uVar69 = (uint)(fVar43 <= fVar68);
            uVar71 = (uint)(fVar43 <= fVar70);
            uVar73 = (uint)(fVar43 <= fVar72);
            auVar54._0_4_ = uVar53 * -0x80000000;
            auVar54._4_4_ = uVar69 * -0x80000000;
            auVar54._8_4_ = uVar71 * -0x80000000;
            auVar54._12_4_ = uVar73 * -0x80000000;
            auVar78._0_4_ = (int)(fVar52 - (float)(-uVar53 & (uint)fVar43));
            auVar78._4_4_ = (int)(fVar68 - (float)(-uVar69 & (uint)fVar43));
            auVar78._8_4_ = (int)(fVar70 - (float)(-uVar71 & (uint)fVar43));
            auVar78._12_4_ = (int)(fVar72 - (float)(-uVar73 & (uint)fVar43));
            auVar78 = auVar78 ^ auVar54;
            auVar55._0_4_ = -(uint)(-0x7fffff01 < auVar78._0_4_ + -0x80000000);
            auVar55._4_4_ = -(uint)(-0x7fffff01 < auVar78._4_4_ + -0x80000000);
            auVar55._8_4_ = -(uint)(-0x7fffff01 < auVar78._8_4_ + -0x80000000);
            auVar55._12_4_ = -(uint)(-0x7fffff01 < auVar78._12_4_ + -0x80000000);
            fVar52 = (float)auVar29._8_2_ * param_2;
            fVar68 = (float)auVar23._10_2_ * param_2;
            fVar70 = (float)(uVar22 >> 8 & 0xffff) * param_2;
            fVar72 = (float)(uVar22 >> 0x18) * param_2;
            auVar56 = ~auVar55 & auVar78 | auVar55 & auVar87;
            uVar53 = (uint)(fVar43 <= fVar52);
            uVar69 = (uint)(fVar43 <= fVar68);
            uVar71 = (uint)(fVar43 <= fVar70);
            uVar73 = (uint)(fVar43 <= fVar72);
            auVar89._0_4_ = uVar53 * -0x80000000;
            auVar89._4_4_ = uVar69 * -0x80000000;
            auVar89._8_4_ = uVar71 * -0x80000000;
            auVar89._12_4_ = uVar73 * -0x80000000;
            auVar79._0_4_ = (int)(fVar52 - (float)(-uVar53 & (uint)fVar43));
            auVar79._4_4_ = (int)(fVar68 - (float)(-uVar69 & (uint)fVar43));
            auVar79._8_4_ = (int)(fVar70 - (float)(-uVar71 & (uint)fVar43));
            auVar79._12_4_ = (int)(fVar72 - (float)(-uVar73 & (uint)fVar43));
            auVar79 = auVar79 ^ auVar89;
            auVar90._0_4_ = -(uint)(-0x7fffff01 < auVar79._0_4_ + -0x80000000);
            auVar90._4_4_ = -(uint)(-0x7fffff01 < auVar79._4_4_ + -0x80000000);
            auVar90._8_4_ = -(uint)(-0x7fffff01 < auVar79._8_4_ + -0x80000000);
            auVar90._12_4_ = -(uint)(-0x7fffff01 < auVar79._12_4_ + -0x80000000);
            auVar80 = ~auVar90 & auVar79 | auVar90 & auVar87;
            auVar59._0_12_ = auVar56._0_12_;
            auVar59._12_2_ = auVar56._6_2_;
            auVar59._14_2_ = auVar80._6_2_;
            auVar58._12_4_ = auVar59._12_4_;
            auVar58._0_10_ = auVar56._0_10_;
            auVar58._10_2_ = auVar80._4_2_;
            auVar57._10_6_ = auVar58._10_6_;
            auVar57._0_8_ = auVar56._0_8_;
            auVar57._8_2_ = auVar56._4_2_;
            auVar93._2_8_ = auVar57._8_8_;
            auVar93._0_2_ = auVar80._2_2_;
            auVar93._10_6_ = 0;
            auVar67._0_2_ = auVar56._0_2_;
            auVar86._12_4_ = 0;
            auVar86._0_12_ = SUB1612(auVar93 << 0x30,4);
            auVar86 = auVar86 << 0x20;
            auVar63._0_12_ = auVar86._0_12_;
            auVar63._12_2_ = auVar80._2_2_;
            auVar63._14_2_ = auVar80._10_2_;
            auVar62._12_4_ = auVar63._12_4_;
            auVar62._0_10_ = auVar86._0_10_;
            auVar62._10_2_ = auVar56._10_2_;
            auVar61._10_6_ = auVar62._10_6_;
            auVar61._0_8_ = auVar86._0_8_;
            auVar61._8_2_ = auVar56._2_2_;
            auVar37._2_8_ = auVar61._8_8_;
            auVar37._0_2_ = auVar80._8_2_;
            auVar37._10_6_ = 0;
            auVar60._12_4_ = 0;
            auVar60._0_12_ = SUB1612(auVar37 << 0x30,4);
            auVar60 = auVar60 << 0x20;
            auVar66._0_12_ = auVar60._0_12_;
            auVar66._12_2_ = auVar80._8_2_;
            auVar66._14_2_ = auVar80._12_2_;
            auVar65._12_4_ = auVar66._12_4_;
            auVar65._0_10_ = auVar60._0_10_;
            auVar65._10_2_ = auVar80._4_2_;
            auVar64._10_6_ = auVar65._10_6_;
            auVar64._0_8_ = auVar60._0_8_;
            auVar64._8_2_ = auVar80._0_2_;
            auVar67._8_8_ = auVar64._8_8_;
            auVar67._6_2_ = auVar56._12_2_;
            auVar67._4_2_ = auVar56._8_2_;
            auVar67._2_2_ = auVar56._4_2_;
            auVar25[0xc] = auVar94[0xb];
            auVar25._0_12_ = ZEXT112(auVar94[0xc]) << 0x40;
            auVar26._10_3_ = auVar25._10_3_;
            auVar26._0_10_ = (unkuint10)auVar94[10] << 0x40;
            auVar38._5_8_ = 0;
            auVar38._0_5_ = auVar26._8_5_;
            auVar27[4] = auVar94[9];
            auVar27._0_4_ = uVar83;
            auVar27[5] = 0;
            auVar27._6_7_ = SUB137(auVar38 << 0x40,6);
            auVar67 = auVar67 & auVar88;
            fVar52 = (float)(uVar83 & 0xffff) * param_2;
            fVar68 = (float)auVar27._4_4_ * param_2;
            fVar70 = (float)auVar26._8_4_ * param_2;
            fVar72 = (float)(uint3)(auVar25._10_3_ >> 0x10) * param_2;
            uVar53 = (uint)(fVar43 <= fVar52);
            uVar69 = (uint)(fVar43 <= fVar68);
            uVar71 = (uint)(fVar43 <= fVar70);
            uVar73 = (uint)(fVar43 <= fVar72);
            auVar91._0_4_ = uVar53 * -0x80000000;
            auVar91._4_4_ = uVar69 * -0x80000000;
            auVar91._8_4_ = uVar71 * -0x80000000;
            auVar91._12_4_ = uVar73 * -0x80000000;
            auVar81._0_4_ = (int)(fVar52 - (float)(-uVar53 & (uint)fVar43));
            auVar81._4_4_ = (int)(fVar68 - (float)(-uVar69 & (uint)fVar43));
            auVar81._8_4_ = (int)(fVar70 - (float)(-uVar71 & (uint)fVar43));
            auVar81._12_4_ = (int)(fVar72 - (float)(-uVar73 & (uint)fVar43));
            auVar81 = auVar81 ^ auVar91;
            auVar92._0_4_ = -(uint)(-0x7fffff01 < auVar81._0_4_ + -0x80000000);
            auVar92._4_4_ = -(uint)(-0x7fffff01 < auVar81._4_4_ + -0x80000000);
            auVar92._8_4_ = -(uint)(-0x7fffff01 < auVar81._8_4_ + -0x80000000);
            auVar92._12_4_ = -(uint)(-0x7fffff01 < auVar81._12_4_ + -0x80000000);
            fVar52 = (float)auVar94[0xc] * param_2;
            fVar68 = (float)auVar94[0xd] * param_2;
            fVar70 = (float)auVar94[0xe] * param_2;
            fVar72 = (float)auVar94[0xf] * param_2;
            auVar93 = ~auVar92 & auVar81 | auVar92 & auVar87;
            uVar53 = (uint)(fVar43 <= fVar52);
            uVar69 = (uint)(fVar43 <= fVar68);
            uVar71 = (uint)(fVar43 <= fVar70);
            uVar73 = (uint)(fVar43 <= fVar72);
            auVar84._0_4_ = uVar53 * -0x80000000;
            auVar84._4_4_ = uVar69 * -0x80000000;
            auVar84._8_4_ = uVar71 * -0x80000000;
            auVar84._12_4_ = uVar73 * -0x80000000;
            auVar82._0_4_ = (int)(fVar52 - (float)(-uVar53 & (uint)fVar43));
            auVar82._4_4_ = (int)(fVar68 - (float)(-uVar69 & (uint)fVar43));
            auVar82._8_4_ = (int)(fVar70 - (float)(-uVar71 & (uint)fVar43));
            auVar82._12_4_ = (int)(fVar72 - (float)(-uVar73 & (uint)fVar43));
            auVar82 = auVar82 ^ auVar84;
            auVar85._0_4_ = -(uint)(-0x7fffff01 < auVar82._0_4_ + -0x80000000);
            auVar85._4_4_ = -(uint)(-0x7fffff01 < auVar82._4_4_ + -0x80000000);
            auVar85._8_4_ = -(uint)(-0x7fffff01 < auVar82._8_4_ + -0x80000000);
            auVar85._12_4_ = -(uint)(-0x7fffff01 < auVar82._12_4_ + -0x80000000);
            auVar86 = ~auVar85 & auVar82 | auVar85 & auVar87;
            auVar97._0_12_ = auVar93._0_12_;
            auVar97._12_2_ = auVar93._6_2_;
            auVar97._14_2_ = auVar86._6_2_;
            auVar96._12_4_ = auVar97._12_4_;
            auVar96._0_10_ = auVar93._0_10_;
            auVar96._10_2_ = auVar86._4_2_;
            auVar95._10_6_ = auVar96._10_6_;
            auVar95._0_8_ = auVar93._0_8_;
            auVar95._8_2_ = auVar93._4_2_;
            auVar56._2_8_ = auVar95._8_8_;
            auVar56._0_2_ = auVar86._2_2_;
            auVar56._10_6_ = 0;
            auVar104._0_2_ = auVar93._0_2_;
            auVar94._12_4_ = 0;
            auVar94._0_12_ = SUB1612(auVar56 << 0x30,4);
            auVar94 = auVar94 << 0x20;
            auVar100._0_12_ = auVar94._0_12_;
            auVar100._12_2_ = auVar86._2_2_;
            auVar100._14_2_ = auVar86._10_2_;
            auVar99._12_4_ = auVar100._12_4_;
            auVar99._0_10_ = auVar94._0_10_;
            auVar99._10_2_ = auVar93._10_2_;
            auVar98._10_6_ = auVar99._10_6_;
            auVar98._0_8_ = auVar94._0_8_;
            auVar98._8_2_ = auVar93._2_2_;
            auVar39._2_8_ = auVar98._8_8_;
            auVar39._0_2_ = auVar86._8_2_;
            auVar39._10_6_ = 0;
            auVar80._12_4_ = 0;
            auVar80._0_12_ = SUB1612(auVar39 << 0x30,4);
            auVar80 = auVar80 << 0x20;
            auVar103._0_12_ = auVar80._0_12_;
            auVar103._12_2_ = auVar86._8_2_;
            auVar103._14_2_ = auVar86._12_2_;
            auVar102._12_4_ = auVar103._12_4_;
            auVar102._0_10_ = auVar80._0_10_;
            auVar102._10_2_ = auVar86._4_2_;
            auVar101._10_6_ = auVar102._10_6_;
            auVar101._0_8_ = auVar80._0_8_;
            auVar101._8_2_ = auVar86._0_2_;
            auVar104._8_8_ = auVar101._8_8_;
            auVar104._6_2_ = auVar93._12_2_;
            auVar104._4_2_ = auVar93._8_2_;
            auVar104._2_2_ = auVar93._4_2_;
            auVar104 = auVar104 & auVar88;
            uVar2 = auVar67._0_2_;
            uVar3 = auVar67._2_2_;
            uVar4 = auVar67._4_2_;
            uVar5 = auVar67._6_2_;
            sVar6 = auVar67._8_2_;
            sVar7 = auVar67._10_2_;
            sVar8 = auVar67._12_2_;
            sVar9 = auVar67._14_2_;
            uVar10 = auVar104._0_2_;
            uVar11 = auVar104._2_2_;
            uVar12 = auVar104._4_2_;
            uVar13 = auVar104._6_2_;
            sVar14 = auVar104._8_2_;
            sVar15 = auVar104._10_2_;
            sVar16 = auVar104._12_2_;
            sVar17 = auVar104._14_2_;
            (*pauVar45)[0] = (uVar2 != 0) * (uVar2 < 0x100) * auVar67[0] - (0xff < uVar2);
            (*pauVar45)[1] = (uVar3 != 0) * (uVar3 < 0x100) * auVar67[2] - (0xff < uVar3);
            (*pauVar45)[2] = (uVar4 != 0) * (uVar4 < 0x100) * auVar67[4] - (0xff < uVar4);
            (*pauVar45)[3] = (uVar5 != 0) * (uVar5 < 0x100) * auVar67[6] - (0xff < uVar5);
            (*pauVar45)[4] = (0 < sVar6) * (sVar6 < 0x100) * auVar67[8] - (0xff < sVar6);
            (*pauVar45)[5] = (0 < sVar7) * (sVar7 < 0x100) * auVar67[10] - (0xff < sVar7);
            (*pauVar45)[6] = (0 < sVar8) * (sVar8 < 0x100) * auVar67[0xc] - (0xff < sVar8);
            (*pauVar45)[7] = (0 < sVar9) * (sVar9 < 0x100) * auVar67[0xe] - (0xff < sVar9);
            (*pauVar45)[8] = (uVar10 != 0) * (uVar10 < 0x100) * auVar104[0] - (0xff < uVar10);
            (*pauVar45)[9] = (uVar11 != 0) * (uVar11 < 0x100) * auVar104[2] - (0xff < uVar11);
            (*pauVar45)[10] = (uVar12 != 0) * (uVar12 < 0x100) * auVar104[4] - (0xff < uVar12);
            (*pauVar45)[0xb] = (uVar13 != 0) * (uVar13 < 0x100) * auVar104[6] - (0xff < uVar13);
            (*pauVar45)[0xc] = (0 < sVar14) * (sVar14 < 0x100) * auVar104[8] - (0xff < sVar14);
            (*pauVar45)[0xd] = (0 < sVar15) * (sVar15 < 0x100) * auVar104[10] - (0xff < sVar15);
            (*pauVar45)[0xe] = (0 < sVar16) * (sVar16 < 0x100) * auVar104[0xc] - (0xff < sVar16);
            (*pauVar45)[0xf] = (0 < sVar17) * (sVar17 < 0x100) * auVar104[0xe] - (0xff < sVar17);
            pauVar45 = pauVar44;
          } while (pauVar50 + uVar49 != pauVar44);
          if (uVar46 != uVar49 * 0x10) {
            uVar46 = uVar46 + uVar49 * -0x10;
            pauVar45 = pauVar50 + uVar49;
            goto LAB_26ce8fca1;
          }
        }
        pauVar50 = (undefined1 (*) [16])(*pauVar50 + iVar1);
        iVar51 = iVar51 + -1;
      } while (iVar51 != 0);
    }
  }
  else if ((*(int *)(param_1 + 0x30) == 0) && (iVar51 = *(int *)(param_1 + 0x3c), 0 < iVar51)) {
    do {
      uVar46 = *(uint *)(param_1 + 0x38);
      if ((int)uVar46 < 1) {
        return;
      }
      pauVar45 = pauVar50;
      if ((int)uVar46 < 4) {
LAB_26ce8f968:
        uVar49 = (uint)(longlong)((float)(*(uint *)*pauVar45 >> 0x18) * param_2);
        if (0xff < uVar49) {
          uVar49 = 0xff;
        }
        *(uint *)*pauVar45 = uVar49 << 0x18 | *(uint *)*pauVar45 & 0xffffff;
        if (uVar46 != 1) {
          uVar49 = (uint)(longlong)((float)(*(uint *)(*pauVar45 + 4) >> 0x18) * param_2);
          if (0xff < uVar49) {
            uVar49 = 0xff;
          }
          *(uint *)(*pauVar45 + 4) = uVar49 << 0x18 | *(uint *)(*pauVar45 + 4) & 0xffffff;
          if (uVar46 != 2) {
            uVar46 = (uint)(longlong)((float)(*(uint *)(*pauVar45 + 8) >> 0x18) * param_2);
            if (0xff < uVar46) {
              uVar46 = 0xff;
            }
            *(uint *)(*pauVar45 + 8) = uVar46 << 0x18 | *(uint *)(*pauVar45 + 8) & 0xffffff;
          }
        }
      }
      else {
        uVar49 = uVar46 >> 2;
        do {
          uVar22 = *(uint *)(*pauVar45 + 4);
          uVar83 = *(uint *)(*pauVar45 + 8);
          uVar32 = *(uint *)(*pauVar45 + 0xc);
          pauVar44 = pauVar45 + 1;
          fVar52 = (float)(*(uint *)*pauVar45 >> 0x18) * param_2;
          fVar68 = (float)(uVar22 >> 0x18) * param_2;
          fVar70 = (float)(uVar83 >> 0x18) * param_2;
          fVar72 = (float)(uVar32 >> 0x18) * param_2;
          uVar53 = (uint)(fVar43 <= fVar52);
          uVar69 = (uint)(fVar43 <= fVar68);
          uVar71 = (uint)(fVar43 <= fVar70);
          uVar73 = (uint)(fVar43 <= fVar72);
          uVar53 = (int)(fVar52 - (float)(-uVar53 & (uint)fVar43)) ^ uVar53 * -0x80000000;
          uVar69 = (int)(fVar68 - (float)(-uVar69 & (uint)fVar43)) ^ uVar69 * -0x80000000;
          uVar71 = (int)(fVar70 - (float)(-uVar71 & (uint)fVar43)) ^ uVar71 * -0x80000000;
          uVar73 = (int)(fVar72 - (float)(-uVar73 & (uint)fVar43)) ^ uVar73 * -0x80000000;
          uVar74 = -(uint)(-0x7fffff01 < (int)(uVar53 + 0x80000000));
          uVar75 = -(uint)(-0x7fffff01 < (int)(uVar69 + 0x80000000));
          uVar76 = -(uint)(-0x7fffff01 < (int)(uVar71 + 0x80000000));
          uVar77 = -(uint)(-0x7fffff01 < (int)(uVar73 + 0x80000000));
          *(uint *)*pauVar45 =
               (~uVar74 & uVar53 | uVar74 & 0xff) << 0x18 | *(uint *)*pauVar45 & 0xffffff;
          *(uint *)(*pauVar45 + 4) = (~uVar75 & uVar69 | uVar75 & 0xff) << 0x18 | uVar22 & 0xffffff;
          *(uint *)(*pauVar45 + 8) = (~uVar76 & uVar71 | uVar76 & 0xff) << 0x18 | uVar83 & 0xffffff;
          *(uint *)(*pauVar45 + 0xc) =
               (~uVar77 & uVar73 | uVar77 & 0xff) << 0x18 | uVar32 & 0xffffff;
          pauVar45 = pauVar44;
        } while (pauVar50 + uVar49 != pauVar44);
        if (uVar46 != uVar49 * 4) {
          uVar46 = uVar46 + uVar49 * -4;
          pauVar45 = (undefined1 (*) [16])(*pauVar50 + (ulonglong)(uVar49 * 4) * 4);
          goto LAB_26ce8f968;
        }
      }
      pauVar50 = (undefined1 (*) [16])(*pauVar50 + iVar1);
      iVar51 = iVar51 + -1;
    } while (iVar51 != 0);
  }
  return;
}


/* Address: 26ce8ff20; Name: FUN_26ce8ff20; Status: ok */

void FUN_26ce8ff20(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint *puVar11;
  
  *(undefined1 *)(*(longlong *)(param_1 + 0x2b0) + 0xb9) = 1;
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    plVar10 = *(longlong **)(param_1 + 0x70);
    plVar2 = plVar10 + *(int *)(param_1 + 0x68);
    do {
      plVar3 = (longlong *)*plVar10;
      lVar5 = *plVar3;
      if (((lVar5 == 0) ||
          ((float)(int)(DAT_26d08ca30 + *(float *)((longlong)plVar3 + 0x1c)) !=
           *(float *)(lVar5 + 0x14))) ||
         (*(float *)((longlong)plVar3 + 0x14) != *(float *)(lVar5 + 0x18))) {
        lVar4 = *(longlong *)(plVar3[1] + 0x2b0);
        lVar5 = FUN_26ce882e0(plVar3[1],plVar3);
        if (lVar5 != 0) {
          *(undefined4 *)(lVar5 + 0x50) = *(undefined4 *)(lVar4 + 0xa4);
          *plVar3 = lVar5;
        }
      }
      uVar6 = *(uint *)((longlong)plVar3 + 0x34);
      if ((uVar6 == 0) ||
         (((ulonglong)uVar6 < (ulonglong)(longlong)*(int *)(lVar5 + 0x20) &&
          (*(short *)(*(longlong *)(lVar5 + 0x28) + (ulonglong)uVar6 * 2) != -1)))) {
        uVar6 = *(uint *)(plVar3 + 6);
      }
      else {
        FUN_26ce95880(lVar5);
        uVar6 = *(uint *)(plVar3 + 6);
      }
      if ((uVar6 != 0) &&
         (((ulonglong)(longlong)*(int *)(lVar5 + 0x20) <= (ulonglong)uVar6 ||
          (*(short *)(*(longlong *)(lVar5 + 0x28) + (ulonglong)uVar6 * 2) == -1)))) {
        FUN_26ce95880(lVar5);
      }
      if (((longlong)(int)plVar3[4] & 0x1fffffffffffffffU) != 0) {
        plVar9 = (longlong *)plVar3[5];
        plVar3 = plVar9 + (int)plVar3[4];
        do {
          puVar11 = *(uint **)(*plVar9 + 0x48);
          if (puVar11 == (uint *)0x0) {
            uVar8 = 0x20;
            puVar11 = (uint *)&DAT_26d129fa8;
            goto LAB_26ce90000;
          }
          uVar6 = *puVar11;
          while (uVar8 = (ulonglong)uVar6, uVar6 != 0) {
LAB_26ce90000:
            uVar6 = puVar11[1];
            if ((uint)uVar8 <= uVar6) {
              do {
                while( true ) {
                  if (0x10ffff < (uint)uVar8) goto LAB_26ce9004f;
                  if ((uVar8 < (ulonglong)(longlong)*(int *)(lVar5 + 0x20)) &&
                     (*(short *)(*(longlong *)(lVar5 + 0x28) + uVar8 * 2) != -1)) break;
                  uVar7 = uVar8 & 0xffffffff;
                  uVar8 = uVar8 + 1;
                  FUN_26ce95880(lVar5,uVar7);
                  uVar6 = puVar11[1];
                  if (uVar6 < (uint)uVar8) goto LAB_26ce9004f;
                }
                uVar8 = uVar8 + 1;
              } while ((uint)uVar8 <= uVar6);
            }
LAB_26ce9004f:
            puVar1 = puVar11 + 2;
            puVar11 = puVar11 + 2;
            uVar6 = *puVar1;
          }
          plVar9 = plVar9 + 1;
        } while (plVar3 != plVar9);
      }
      plVar10 = plVar10 + 1;
    } while (plVar2 != plVar10);
  }
  return;
}


/* Address: 26ce90100; Name: FUN_26ce90100; Status: ok */

uint FUN_26ce90100(byte *param_1,ulonglong param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    bVar1 = *param_1;
    uVar2 = ~param_3;
    if (bVar1 == 0) {
      return param_3;
    }
    do {
      pbVar3 = param_1 + 1;
      if (((bVar1 == 0x23) && (param_1[1] == 0x23)) && (param_1[2] == 0x23)) {
        pbVar3 = param_1 + 3;
        uVar2 = ~param_3;
      }
      else {
        uVar2 = *(uint *)(&DAT_26d090b00 + (ulonglong)((bVar1 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      }
      bVar1 = *pbVar3;
      param_1 = pbVar3;
    } while (bVar1 != 0);
  }
  else {
    uVar2 = ~param_3;
    do {
      uVar4 = param_2 - 1;
      bVar1 = *param_1;
      if ((((bVar1 == 0x23) && (1 < uVar4)) && (param_1[1] == 0x23)) && (param_1[2] == 0x23)) {
        param_1 = param_1 + 3;
        uVar4 = param_2 - 3;
        uVar2 = ~param_3;
      }
      else {
        param_1 = param_1 + 1;
        uVar2 = *(uint *)(&DAT_26d090b00 + (ulonglong)((bVar1 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      }
      param_2 = uVar4;
    } while (uVar4 != 0);
  }
  return ~uVar2;
}


/* Address: 26ce90200; Name: FUN_26ce90200; Status: ok */

uint FUN_26ce90200(byte *param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  uVar4 = (uint)*param_1;
  uVar3 = ~param_2;
  pbVar5 = param_1 + 1;
  if (*param_1 == 0) {
    return param_2;
  }
  do {
    while ((((char)uVar4 == '#' && (param_1[1] == 0x23)) && (param_1[2] == 0x23))) {
      pbVar1 = param_1 + 3;
      uVar4 = (uint)*pbVar1;
      uVar3 = ~param_2;
      pbVar5 = param_1 + 4;
      param_1 = param_1 + 3;
      if (*pbVar1 == 0) goto LAB_26ce90284;
    }
    uVar3 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar4 ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
    bVar2 = *pbVar5;
    uVar4 = (uint)bVar2;
    param_1 = pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar2 != 0);
LAB_26ce90284:
  return ~uVar3;
}


/* Address: 26ce902c0; Name: FUN_26ce902c0; Status: ok */

bool FUN_26ce902c0(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int local_20;
  undefined4 local_1c;
  
  lVar2 = 0;
  if (DAT_26d15c080 != 0) {
    lVar2 = *(longlong *)(DAT_26d15c080 + 0xc0);
  }
  local_1c = 0;
  local_20 = 0;
  (*DAT_26d169180)(param_1,0x8b81,&local_1c);
  (*DAT_26d169180)(param_1,0x8b84,&local_20);
  if ((char)local_1c == '\0') {
    uVar3 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar3,
                  "ERROR: ImGui_ImplOpenGL3_CreateDeviceObjects: failed to compile %s! With GLSL: %s\n"
                  ,param_2,lVar2 + 4);
  }
  if (1 < local_20) {
    iVar1 = local_20 + 1;
    if (local_20 + 1 < 8) {
      iVar1 = 8;
    }
    lVar2 = (*(code *)PTR_malloc_26d07f070)(iVar1,DAT_26d15c2f0);
    (*DAT_26d169178)(param_1,local_20,0,lVar2);
    uVar3 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar3,&DAT_26d13b0c6,lVar2);
    if (lVar2 != 0) {
      (*(code *)PTR_free_26d07f068)(lVar2,DAT_26d15c2f0);
      return (char)local_1c == '\x01';
    }
  }
  return (char)local_1c == '\x01';
}


/* Address: 26ce90400; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26ce90410; Name: malloc; Status: ok */

void * __cdecl malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00026ce82de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = malloc(_Size);
  return pvVar1;
}

