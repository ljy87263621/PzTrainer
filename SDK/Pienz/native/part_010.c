/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cf7b9a0; Name: FUN_26cf7b9a0; Status: ok */

void FUN_26cf7b9a0(undefined1 (*param_1) [16])

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  *param_1 = (undefined1  [16])0x0;
  *(undefined8 *)param_1[1] = 0;
  if (*(void **)*param_1 != (void *)0x0) {
    free(*(void **)*param_1);
  }
  pvVar1 = *(void **)(param_1[1] + 8);
  *(undefined8 *)(param_1[1] + 8) = uVar2;
  *(undefined8 *)param_1[2] = uVar3;
  *(undefined8 *)(param_1[2] + 8) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = *(void **)param_1[3];
  *(undefined8 *)param_1[3] = uVar2;
  *(undefined8 *)(param_1[3] + 8) = uVar3;
  *(undefined8 *)param_1[4] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1[4] + 8);
  *(undefined8 *)(param_1[4] + 8) = uVar2;
  *(undefined8 *)param_1[5] = uVar3;
  *(undefined8 *)(param_1[5] + 8) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = *(void **)param_1[6];
  *(undefined8 *)param_1[6] = uVar2;
  *(undefined8 *)(param_1[6] + 8) = uVar3;
  *(undefined8 *)param_1[7] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    return;
  }
  return;
}


/* Address: 26cf7ba80; Name: FUN_26cf7ba80; Status: ok */

void FUN_26cf7ba80(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  void *_Src;
  longlong lVar2;
  size_t _Size;
  ulonglong uVar3;
  void *_Dst;
  
  lVar2 = (param_1[1] - *param_1) - param_2;
  plVar1 = (longlong *)param_1[4];
  if (plVar1 != (longlong *)param_1[5]) {
    *plVar1 = param_2;
    plVar1[1] = lVar2;
    plVar1[2] = param_3;
    param_1[4] = (longlong)(plVar1 + 3);
    return;
  }
  _Src = (void *)param_1[3];
  _Size = (longlong)plVar1 - (longlong)_Src;
  if (((longlong)_Size >> 3) * -0x5555555555555555 != 0x555555555555555) {
    uVar3 = ((longlong)_Size >> 3) * 0x5555555555555556;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (0x555555555555555 < uVar3) {
      uVar3 = 0x555555555555555;
    }
    _Dst = (void *)FUN_26d073360(uVar3 * 0x18);
    plVar1 = (longlong *)((longlong)_Dst + _Size);
    *plVar1 = param_2;
    plVar1[1] = lVar2;
    plVar1[2] = param_3;
    if (_Size != 0) {
      _Dst = memcpy(_Dst,_Src,_Size);
    }
    if (_Src != (void *)0x0) {
      free(_Src);
    }
    param_1[4] = (longlong)_Dst + _Size + 0x18;
    param_1[3] = (longlong)_Dst;
    param_1[5] = (longlong)(uVar3 * 0x18 + (longlong)_Dst);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e5d0("vector::_M_realloc_append");
}


/* Address: 26cf7bbf0; Name: FUN_26cf7bbf0; Status: ok */

void FUN_26cf7bbf0(undefined8 *param_1)

{
  if ((void *)param_1[0xc] != (void *)0x0) {
    free((void *)param_1[0xc]);
  }
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    free((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* Address: 26cf7bc70; Name: FUN_26cf7bc70; Status: ok */

void FUN_26cf7bc70(undefined8 *param_1,undefined1 (*param_2) [16])

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  pvVar1 = (void *)*param_1;
  uVar2 = *(undefined8 *)(*param_2 + 8);
  *param_1 = *(undefined8 *)*param_2;
  param_1[1] = uVar2;
  param_1[2] = *(undefined8 *)param_2[1];
  *(undefined8 *)param_2[1] = 0;
  *param_2 = (undefined1  [16])0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  uVar2 = *(undefined8 *)param_2[2];
  pvVar1 = (void *)param_1[3];
  param_1[3] = *(undefined8 *)(param_2[1] + 8);
  param_1[4] = uVar2;
  param_1[5] = *(undefined8 *)(param_2[2] + 8);
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)(param_2[1] + 8) = uVar3;
  *(undefined8 *)param_2[2] = uVar4;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  uVar2 = *(undefined8 *)(param_2[3] + 8);
  pvVar1 = (void *)param_1[6];
  param_1[6] = *(undefined8 *)param_2[3];
  param_1[7] = uVar2;
  param_1[8] = *(undefined8 *)param_2[4];
  *(undefined8 *)param_2[4] = 0;
  *(undefined8 *)param_2[3] = uVar3;
  *(undefined8 *)(param_2[3] + 8) = uVar4;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  uVar2 = *(undefined8 *)param_2[5];
  pvVar1 = (void *)param_1[9];
  param_1[9] = *(undefined8 *)(param_2[4] + 8);
  param_1[10] = uVar2;
  param_1[0xb] = *(undefined8 *)(param_2[5] + 8);
  *(undefined8 *)(param_2[5] + 8) = 0;
  *(undefined8 *)(param_2[4] + 8) = uVar3;
  *(undefined8 *)param_2[5] = uVar4;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  uVar2 = *(undefined8 *)(param_2[6] + 8);
  pvVar1 = (void *)param_1[0xc];
  param_1[0xc] = *(undefined8 *)param_2[6];
  param_1[0xd] = uVar2;
  param_1[0xe] = *(undefined8 *)param_2[7];
  *(undefined8 *)param_2[7] = 0;
  *(undefined8 *)param_2[6] = uVar3;
  *(undefined8 *)(param_2[6] + 8) = uVar4;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    return;
  }
  return;
}


/* Address: 26cf7bdc0; Name: FUN_26cf7bdc0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf7bdc0(void)

{
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xffffff7f;
  UNLOCK();
  DAT_26d15c644 = 0;
  if (DAT_26d15c3a0 != DAT_26d15c3a8) {
    DAT_26d15c3a8 = DAT_26d15c3a0;
  }
  if (DAT_26d1618b0 != DAT_26d1618b8) {
    DAT_26d1618b8 = DAT_26d1618b0;
  }
  if ((DAT_26d15c4c8 != DAT_26d15c4c0) && (DAT_26d15c4c8 = DAT_26d15c4c0, DAT_26d15c4e0 != 0)) {
    uVar2 = 0;
    pauVar1 = DAT_26d15c4d8;
    do {
      *(undefined8 *)pauVar1[1] = 0;
      uVar2 = uVar2 + 1;
      *pauVar1 = (undefined1  [16])0x0;
      pauVar1 = (undefined1 (*) [16])(pauVar1[5] + 8);
    } while (uVar2 < DAT_26d15c4e0);
  }
  if ((DAT_26d161968 != DAT_26d161960) && (DAT_26d161968 = DAT_26d161960, DAT_26d161980 != 0)) {
    uVar2 = 0;
    pauVar1 = DAT_26d161978;
    do {
      *(undefined8 *)pauVar1[1] = 0;
      uVar2 = uVar2 + 1;
      *pauVar1 = (undefined1  [16])0x0;
      pauVar1 = (undefined1 (*) [16])(pauVar1[5] + 8);
    } while (uVar2 < DAT_26d161980);
  }
  if (DAT_26d15ca20 != DAT_26d15ca28) {
    DAT_26d15ca28 = DAT_26d15ca20;
  }
  DAT_26d1619d8 = 0;
  *PTR_DAT_26d082ec0 = 0;
  DAT_26d082ec8 = 0;
  DAT_26d082ef0 = 0;
  _DAT_26d082ee0 = (undefined1  [16])0x0;
  return;
}


/* Address: 26cf7bf20; Name: FUN_26cf7bf20; Status: ok */

undefined8 FUN_26cf7bf20(undefined8 param_1)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  
  cVar2 = FUN_26cf7bfc0();
  if (cVar2 == '\0') {
    return 9;
  }
  if ((DAT_26d1606e8 != 0) && (piVar1 = DAT_26d1618b0, DAT_26d082ec8 != 0)) {
    for (; DAT_26d1618b8 != piVar1; piVar1 = piVar1 + 9) {
      if (*piVar1 == DAT_26d1619d8) {
        if (DAT_26d1618b8 == piVar1) {
          return 3;
        }
        if (0xc < (uint)piVar1[7]) {
          return 3;
        }
        uVar3 = FUN_26cf62340(param_1,DAT_26d1606e8);
        return uVar3;
      }
    }
  }
  return 3;
}


/* Address: 26cf7bfc0; Name: FUN_26cf7bfc0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf7bfc0(undefined8 param_1,float param_2,float param_3,byte param_4,int param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  float fVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint *puVar21;
  void *_Src;
  void *pvVar22;
  longlong *plVar23;
  char cVar24;
  byte bVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  undefined4 *puVar31;
  longlong lVar32;
  uint *puVar33;
  ulonglong uVar34;
  undefined1 (*pauVar35) [16];
  undefined8 *puVar36;
  longlong lVar37;
  ulonglong uVar38;
  undefined1 (*pauVar39) [32];
  undefined8 *puVar40;
  void *_Dst;
  uint *puVar41;
  uint *puVar42;
  ulonglong uVar43;
  int *piVar44;
  uint *puVar45;
  undefined1 (*pauVar46) [16];
  undefined1 (*pauVar47) [32];
  byte bVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  undefined1 (*pauVar51) [32];
  bool bVar52;
  byte bVar53;
  ulonglong *puVar54;
  size_t _Size;
  undefined1 (*pauVar55) [32];
  uint uVar56;
  longlong lVar57;
  ulonglong uVar58;
  undefined1 (*pauVar59) [32];
  undefined4 *puVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  float fVar72;
  undefined8 in_stack_fffffffffffffd98;
  undefined4 uVar75;
  undefined8 uVar73;
  undefined1 *puVar74;
  undefined8 in_stack_fffffffffffffda0;
  undefined4 uVar76;
  undefined1 (*local_1f8) [32];
  ulonglong uStack_1f0;
  undefined1 (*local_1d8) [32];
  undefined1 (*local_1c8) [32];
  undefined1 local_148 [8];
  char local_140;
  longlong local_138;
  longlong local_130;
  undefined1 local_128 [8];
  char local_120;
  undefined8 local_118;
  char *local_110;
  longlong **local_108;
  longlong *local_100;
  longlong local_f8;
  longlong *plStack_f0;
  char *local_e8;
  byte local_e0;
  uint local_d8;
  undefined1 local_b8 [16];
  char *local_a8;
  char local_a0;
  undefined1 local_98 [8];
  ulonglong uStack_90;
  char *pcStack_88;
  undefined8 uStack_80;
  uint local_78;
  undefined4 uStack_74;
  longlong lStack_70;
  undefined1 local_68;
  
  uVar76 = (undefined4)((ulonglong)in_stack_fffffffffffffda0 >> 0x20);
  uVar75 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
  local_100 = (longlong *)0x0;
  local_100 = (longlong *)FUN_26cff2e70();
  puVar31 = (undefined4 *)FUN_26cff38f0(param_1);
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xffffff7f;
  UNLOCK();
  DAT_26d15c644 = 0;
  lVar32 = FUN_26cff2fc0(param_1);
  bVar52 = puVar31 == (undefined4 *)0x0 || lVar32 == 0;
  uVar43 = CONCAT71((int7)((ulonglong)param_1 >> 8),bVar52);
  if (bVar52) {
    uVar43 = 0;
    goto LAB_26cf7c22e;
  }
  plVar1 = local_100;
  if ((DAT_26d160640 == '\0') &&
     (cVar24 = FUN_26d014560(local_100,&DAT_26d160640,&DAT_26d160640,&DAT_26d09b9a0),
     plVar1 = local_100, cVar24 == '\0')) goto LAB_26cf7c22e;
  local_100 = plVar1;
  if (DAT_26d1606e0 == 0) {
    if (plVar1 == (longlong *)0x0) {
      local_98 = (undefined1  [8])0x0;
LAB_26cf7c44d:
      local_a0 = '\0';
      uStack_90 = 0x18;
      pcStack_88 = "Object picker allocation";
      local_a8 = "Object picker allocation";
      local_b8._8_8_ = 0x18;
      local_b8._0_8_ = local_98;
    }
    else {
      local_110 = "Object picker allocation";
      puVar40 = &local_118;
      local_118 = 0x18;
      cVar24 = FUN_26d019dc0(plVar1,&local_118);
      if (cVar24 == '\0') {
        if (DAT_26d160658 == 0) {
          stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
          local_98._0_4_ = 2;
          goto LAB_26cf7c44d;
        }
        lVar32 = FUN_26d0585d0(plVar1,DAT_26d160650,DAT_26d160658,0x1eff);
        local_118 = 0x18;
        local_110 = "Object picker allocation";
        cVar24 = FUN_26d019e40(plVar1,puVar40);
        if (cVar24 == '\0') {
          local_b8._8_8_ = plVar1;
          local_b8._0_8_ = lVar32;
          local_a0 = '\x01';
        }
        else {
          pcStack_88 = "Object picker allocation";
          stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
          local_98._0_4_ = 1;
          uStack_90 = 0x18;
          local_a8 = "Object picker allocation";
          local_a0 = '\0';
          local_b8._8_8_ = 0x18;
          local_b8._0_8_ = local_98;
          if ((lVar32 == 0) || ((**(code **)(*plVar1 + 0xb8))(plVar1,lVar32), local_a0 == '\0'))
          goto LAB_26cf7c48a;
          lVar32 = local_b8._0_8_;
        }
        if (lVar32 != 0) {
          local_110 = "NewGlobalRef";
          local_118 = 0xc;
          FUN_26d012df0(local_98,&DAT_26d1606e0,local_100,lVar32,puVar40);
          uVar75 = (undefined4)((ulonglong)puVar40 >> 0x20);
          if ((char)uStack_80 != '\0') {
            FUN_26d067f10(local_b8);
            goto LAB_26cf7c073;
          }
        }
      }
      else {
        pcStack_88 = "Object picker allocation";
        stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
        local_98._0_4_ = 1;
        uStack_90 = 0x18;
        local_a8 = "Object picker allocation";
        local_a0 = '\0';
        local_b8._8_8_ = 0x18;
        local_b8._0_8_ = local_98;
      }
    }
LAB_26cf7c48a:
    FUN_26d067f10(local_b8);
    goto LAB_26cf7c22e;
  }
LAB_26cf7c073:
  plVar1 = local_100;
  lVar32 = DAT_26d1606e0;
  local_108 = &local_100;
  if (local_100 != (longlong *)0x0) {
    iVar29 = puVar31[2];
    iVar8 = puVar31[1];
    fVar72 = (float)puVar31[9];
    local_118 = 0xb;
    local_110 = "Object scan";
    cVar24 = FUN_26d019dc0(local_100,&local_118);
    if ((cVar24 == '\0') && (DAT_26d160678 != 0)) {
      auVar62._0_8_ = (double)(float)puVar31[0xb];
      auVar62._8_8_ = 0;
      uVar2 = vmovlpd_avx(auVar62);
      auVar63._0_8_ = (double)(float)puVar31[10];
      auVar63._8_8_ = 0;
      uVar3 = vmovlpd_avx(auVar63);
      auVar64._0_8_ = (double)(float)puVar31[9];
      auVar64._8_8_ = 0;
      uVar4 = vmovlpd_avx(auVar64);
      auVar65._0_8_ = (double)(float)puVar31[8];
      auVar65._8_8_ = 0;
      uVar5 = vmovlpd_avx(auVar65);
      auVar66._0_8_ = (double)(float)puVar31[7];
      auVar66._8_8_ = 0;
      uVar6 = vmovlpd_avx(auVar66);
      auVar67._0_8_ = (double)(float)puVar31[6];
      auVar67._8_8_ = 0;
      uVar7 = vmovlpd_avx(auVar67);
      uVar73 = CONCAT44(uVar75,puVar31[5]);
      uVar26 = FUN_26d058330(plVar1,lVar32,DAT_26d160678,*puVar31,uVar73,CONCAT44(uVar76,puVar31[1])
                             ,puVar31[2],puVar31[3],puVar31[4],uVar7,uVar6,uVar5,uVar4,uVar3,uVar2,
                             (double)((param_2 - (float)iVar8) * fVar72),
                             (double)((param_3 - (float)iVar29) * fVar72),param_4);
      uVar75 = (undefined4)((ulonglong)uVar73 >> 0x20);
      local_118 = 0xb;
      local_110 = "Object scan";
      cVar24 = FUN_26d019e40(plVar1,&local_118);
      plVar1 = local_100;
      lVar32 = DAT_26d1606e0;
      if ((cVar24 == '\0' && -1 < (int)uVar26) &&
         (auVar12._8_8_ = 0, auVar12._0_8_ = CONCAT44(0,uVar26),
         uVar26 + SUB164(auVar12 * ZEXT816(0x24924924a0000000),8) * -7 == 0)) {
        if (local_100 == (longlong *)0x0) {
          local_e0 = 0;
          _local_98 = ZEXT816(0x19) << 0x40;
          local_f8 = 0;
          plStack_f0 = (longlong *)0x19;
          pcStack_88 = "Object candidate metadata";
          local_e8 = "Object candidate metadata";
LAB_26cf7c740:
          uVar43 = 0;
          FUN_26d06c1a0(&local_108);
        }
        else {
          local_110 = "Object candidate count";
          local_118 = 0x16;
          cVar24 = FUN_26d019dc0(local_100,&local_118);
          if (cVar24 == '\0') {
            if (DAT_26d1606a8 == 0) {
              local_d8 = 2;
              bVar52 = false;
            }
            else {
              uVar27 = (**(code **)(*plVar1 + 800))(plVar1,lVar32);
              local_118 = 0x16;
              local_110 = "Object candidate count";
              cVar24 = FUN_26d019e40(plVar1,&local_118);
              if (cVar24 != '\0') goto LAB_26cf7c800;
              bVar52 = true;
              local_d8 = uVar27;
            }
          }
          else {
LAB_26cf7c800:
            local_d8 = 1;
            bVar52 = false;
          }
          plVar1 = local_100;
          lVar32 = DAT_26d1606e0;
          if (local_100 == (longlong *)0x0) {
            local_98 = (undefined1  [8])0x0;
LAB_26cf7c96a:
            local_e0 = 0;
            uStack_90 = 0x19;
            pcStack_88 = "Object candidate metadata";
            local_e8 = "Object candidate metadata";
            local_f8 = (longlong)local_98;
            plStack_f0 = (longlong *)0x19;
            plVar23 = plStack_f0;
          }
          else {
            local_118 = 0x19;
            local_110 = "Object candidate metadata";
            cVar24 = FUN_26d019dc0(local_100,&local_118);
            if (cVar24 == '\0') {
              if (DAT_26d160698 == 0) {
                stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
                local_98._0_4_ = 2;
                goto LAB_26cf7c96a;
              }
              lVar32 = (**(code **)(*plVar1 + 0x2f8))(plVar1,lVar32);
              local_118 = 0x19;
              local_110 = "Object candidate metadata";
              cVar24 = FUN_26d019e40(plVar1,&local_118);
              if (cVar24 == '\0') {
                plStack_f0 = plVar1;
                local_e0 = 1;
                local_f8 = lVar32;
                plVar23 = plStack_f0;
              }
              else {
                pcStack_88 = "Object candidate metadata";
                stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
                local_98._0_4_ = 1;
                uStack_90 = 0x19;
                local_e8 = "Object candidate metadata";
                local_e0 = 0;
                local_f8 = (longlong)local_98;
                plStack_f0 = (longlong *)0x19;
                plVar23 = (longlong *)0x19;
                if (lVar32 != 0) {
                  (**(code **)(*plVar1 + 0xb8))(plVar1,lVar32);
                  plVar23 = plStack_f0;
                }
              }
            }
            else {
              pcStack_88 = "Object candidate metadata";
              local_e8 = "Object candidate metadata";
              stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
              local_98._0_4_ = 1;
              uStack_90 = 0x19;
              local_e0 = 0;
              local_f8 = (longlong)local_98;
              plStack_f0 = (longlong *)0x19;
              plVar23 = plStack_f0;
            }
          }
          plStack_f0 = plVar23;
          uVar27 = local_d8;
          bVar48 = local_e0;
          lVar32 = local_f8;
          fVar72 = 0.0;
          if ((((!bVar52) || ((int)local_d8 < 0)) || (uVar28 = (uint)local_e0, local_e0 == 0)) ||
             (local_f8 == 0)) goto LAB_26cf7c740;
          uVar38 = (ulonglong)local_d8;
          uVar49 = uVar38 * 5;
          if (0x7fffffff < uVar49) goto LAB_26cf7c740;
          iVar29 = (**(code **)(*local_100 + 0x558))(local_100,local_f8);
          bVar25 = FUN_26d019d70(local_100,"Object candidate metadata length");
          bVar25 = iVar29 < (int)uVar49 | bVar25;
          uVar43 = (ulonglong)CONCAT31((int3)((uint)iVar29 >> 8),bVar25);
          if (bVar25 != 0) goto LAB_26cf7c740;
          FUN_26d065470(&DAT_26d15ca20);
          if (uVar38 != 0) {
            lVar57 = DAT_26d15ca20;
            (**(code **)(*local_100 + 0x658))(local_100,lVar32,0,uVar49 & 0xffffffff,DAT_26d15ca20);
            uVar75 = (undefined4)((ulonglong)lVar57 >> 0x20);
            cVar24 = FUN_26d019d70(local_100);
            if (cVar24 != '\0') goto LAB_26cf7c740;
          }
          if ((DAT_26d15c4c8 != DAT_26d15c4c0) &&
             (DAT_26d15c4c8 = DAT_26d15c4c0, DAT_26d15c4e0 != 0)) {
            uVar49 = 0;
            pauVar46 = DAT_26d15c4d8;
            do {
              *(undefined8 *)pauVar46[1] = 0;
              uVar49 = uVar49 + 1;
              *pauVar46 = (undefined1  [16])0x0;
              pauVar46 = (undefined1 (*) [16])(pauVar46[5] + 8);
            } while (uVar49 < DAT_26d15c4e0);
          }
          puVar42 = DAT_26d15c4c8;
          puVar41 = DAT_26d15c4c0;
          if ((ulonglong)((DAT_26d15c4d0 - (longlong)DAT_26d15c4c0 >> 2) * -0x5555555555555555) <
              uVar38) {
            lVar32 = (longlong)DAT_26d15c4c8 - (longlong)DAT_26d15c4c0;
            iVar29 = (int)(uVar38 * 0xc);
            lVar57 = uVar38 * 0xc +
                     (ulonglong)(~-(uint)((iVar29 + 0xfU & 0xfffffff0) - iVar29 < 0xc) & 0xc);
            puVar33 = (uint *)FUN_26d073360(lVar57);
            puVar21 = puVar33;
            for (puVar45 = puVar41; puVar45 != puVar42; puVar45 = puVar45 + 3) {
              *(undefined8 *)puVar21 = *(undefined8 *)puVar45;
              puVar21[2] = puVar45[2];
              puVar21 = puVar21 + 3;
            }
            if (puVar41 != (uint *)0x0) {
              free(puVar41);
            }
            DAT_26d15c4d0 = lVar57 + (longlong)puVar33;
            DAT_26d15c4c0 = puVar33;
            DAT_26d15c4c8 = (uint *)(lVar32 + (longlong)puVar33);
          }
          uVar49 = DAT_26d15c4e0;
          lVar32 = 0x40;
          uVar50 = ((longlong)DAT_26d15c4c8 - (longlong)DAT_26d15c4c0 >> 2) * -0x5555555555555555;
          uVar34 = 3;
          uVar56 = 0x3e;
          if (uVar50 < uVar38) {
            uVar50 = uVar38;
          }
          do {
            uVar30 = uVar56;
            fVar13 = (float)lVar32 * DAT_26d15c4f4;
            if (fVar13 < DAT_26d08e204) {
              uVar58 = (ulonglong)fVar13;
            }
            else {
              uVar58 = (longlong)(fVar13 - DAT_26d08e204) ^ 0x8000000000000000;
            }
            if (uVar50 <= uVar58) break;
            bVar25 = (char)uVar30 - 1;
            uVar30 = (uint)bVar25;
            if (bVar25 == 0) break;
            uVar58 = 1L << (uVar34 & 0x3f);
            if (0x10000000 < uVar58) {
              uVar58 = 0x10000000;
            }
            uVar34 = (ulonglong)((int)uVar34 + 1);
            lVar32 = uVar58 * 0x10;
            uVar56 = (uint)bVar25;
          } while (lVar32 != 0x100000000);
          if ((DAT_26d15c4e0 == 0) || ((byte)uVar30 < DAT_26d15c4fa)) {
            uVar50 = 1L << ((ulonglong)-uVar30 & 0x3f);
            if (0x10000000 < uVar50) {
              uVar50 = 0x10000000;
            }
            pauVar35 = (undefined1 (*) [16])FUN_26d073360(uVar50 * 0x58);
            pauVar46 = pauVar35;
            for (lVar32 = 0x16; lVar32 != 0; lVar32 = lVar32 + -1) {
              *(undefined4 *)*pauVar46 = 0;
              pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4);
            }
            puVar40 = (undefined8 *)(pauVar35[5] + 8);
            do {
              uVar2 = *(undefined8 *)(*pauVar35 + 8);
              uVar3 = *(undefined8 *)pauVar35[1];
              uVar4 = *(undefined8 *)(pauVar35[1] + 8);
              puVar36 = puVar40 + 0xb;
              *puVar40 = *(undefined8 *)*pauVar35;
              puVar40[1] = uVar2;
              puVar40[2] = uVar3;
              puVar40[3] = uVar4;
              uVar2 = *(undefined8 *)(pauVar35[2] + 8);
              uVar3 = *(undefined8 *)pauVar35[3];
              uVar4 = *(undefined8 *)(pauVar35[3] + 8);
              puVar40[4] = *(undefined8 *)pauVar35[2];
              puVar40[5] = uVar2;
              puVar40[6] = uVar3;
              puVar40[7] = uVar4;
              *(undefined1 (*) [32])(puVar40 + 7) = *(undefined1 (*) [32])(pauVar35[3] + 8);
              puVar40 = puVar36;
            } while ((undefined8 *)((longlong)(pauVar35[5] + 8) + (uVar50 - 1) * 0xb * 8) != puVar36
                    );
            if (uVar49 != 0) {
              free(DAT_26d15c4d8);
            }
            DAT_26d15c4f0 = (int)uVar50 + -1;
            DAT_26d15c4e8 = uVar50 * 0x10;
            if (DAT_26d15c4e8 != 0x100000000) {
              DAT_26d15c4e8 =
                   (longlong)((float)(longlong)DAT_26d15c4e8 * DAT_26d15c4f4) & 0xffffffff;
            }
            DAT_26d15c4d8 = pauVar35;
            DAT_26d15c4e0 = uVar50;
            DAT_26d15c4fa = (byte)uVar30;
            FUN_26d050a80();
          }
          if (uVar27 != 0) {
            lVar32 = 0;
            do {
              uVar56 = *(uint *)(DAT_26d15ca20 + lVar32);
              local_b8._0_4_ = uVar56;
              if ((((int)uVar56 < 1) ||
                  (uVar30 = *(uint *)(DAT_26d15ca20 + 4 + lVar32), 0xc < uVar30)) || (uVar30 == 8))
              {
LAB_26cf7cede:
                FUN_26d06c1a0(&local_108);
                goto LAB_26cf7c74f;
              }
              auVar20._8_8_ = 0;
              auVar20._0_8_ = uStack_90;
              _local_98 = auVar20 << 0x40;
              local_98[4] = *(int *)(DAT_26d15ca20 + 0x10 + lVar32) != 0;
              local_98._0_4_ = uVar30;
              uStack_1f0 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * ZEXT416(uVar56),8);
              local_1f8 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * ZEXT416(uVar56),0);
              uStack_1f0 = uStack_1f0 ^ (ulonglong)local_1f8;
              uVar75 = *(undefined4 *)(&DAT_26d117640 + (uStack_1f0 & 0xff) * 4);
              uVar49 = uStack_1f0 >> ((ulonglong)DAT_26d15c4fa & 0x3f);
              auVar68._4_4_ = uVar75;
              auVar68._0_4_ = uVar75;
              auVar68._8_4_ = uVar75;
              auVar68._12_4_ = uVar75;
              pauVar46 = (undefined1 (*) [16])
                         ((uVar49 & 0xffffffff) * 0x58 + (longlong)DAT_26d15c4d8);
              auVar62 = vpcmpeqb_avx(auVar68,*pauVar46);
              uVar14 = (ushort)(SUB161(auVar62 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar62 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar62 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar62 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar62 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar62 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar62 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar62 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar62 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar62 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar62 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar62 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar62 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar62 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar62 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar62[0xf] >> 7) << 0xf;
              uVar30 = (uint)uVar14;
              if (uVar14 != 0) {
                do {
                  uVar15 = 0;
                  for (uVar16 = uVar30; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
                    uVar15 = uVar15 + 1;
                  }
                  if (uVar56 == DAT_26d15c4c0
                                [(ulonglong)*(uint *)(pauVar46[1] + (ulonglong)uVar15 * 4 + 8) * 3])
                  goto LAB_26cf7cede;
                  uVar30 = uVar30 - 1 & uVar30;
                } while (uVar30 != 0);
              }
              puVar74 = local_b8;
              FUN_26d050540(local_128,uStack_1f0,uVar75,uVar49 & 0xffffffff,puVar74,local_98);
              uVar75 = (undefined4)((ulonglong)puVar74 >> 0x20);
              if (local_120 == '\0') goto LAB_26cf7cede;
              lVar32 = lVar32 + 0x14;
            } while (lVar32 != uVar38 * 0x14);
          }
          plVar1 = local_100;
          lVar32 = DAT_26d1606e0;
          bVar25 = uVar26 != 0 & param_4;
          if (DAT_26d1618b0 == DAT_26d1618b8) {
            if (bVar25 != 0) goto LAB_26cf7d287;
LAB_26cf7d25b:
            local_1d8 = DAT_26d1618b8;
            lVar32 = ((longlong)DAT_26d1618b8 - (longlong)DAT_26d1618b0 >> 2) * -0x71c71c71c71c71c7;
LAB_26cf7cfaa:
            plVar1 = local_100;
            lVar57 = DAT_26d1606e0;
            uVar2 = DAT_26d15fe10;
            uVar49 = (longlong)DAT_26d15c3a8 - (longlong)DAT_26d15c3a0;
            if ((longlong)uVar49 >> 2 == lVar32) {
              bVar25 = (byte)uVar43;
              uVar34 = uVar49 - 4 >> 2;
              uVar43 = -((ulonglong)DAT_26d15c3a0 >> 2);
              uVar38 = (ulonglong)((uint)uVar43 & 7);
              uVar50 = (uVar34 + 1) - uVar38;
              local_1c8 = DAT_26d1618b0;
              while ((bVar53 = bVar48, local_1d8 != local_1c8 &&
                     (bVar53 = bVar25, DAT_26d15c3a8 != DAT_26d15c3a0))) {
                iVar29 = *(int *)*local_1c8;
                piVar44 = DAT_26d15c3a0;
                if ((uVar49 - 4 < 0x35) || ((uVar49 & 3) != 0)) {
                  while (iVar29 != *piVar44) {
                    piVar44 = piVar44 + 1;
                    if (DAT_26d15c3a8 == piVar44) goto LAB_26cf7e841;
                  }
                  goto LAB_26cf7e700;
                }
                if (uVar34 < uVar38 + 7) {
LAB_26cf7e727:
                  if ((iVar29 != *piVar44) &&
                     ((DAT_26d15c3a8 == piVar44 + 1 ||
                      ((iVar29 != piVar44[1] &&
                       ((DAT_26d15c3a8 == piVar44 + 2 ||
                        ((iVar29 != piVar44[2] &&
                         ((DAT_26d15c3a8 == piVar44 + 3 ||
                          ((iVar29 != piVar44[3] &&
                           ((DAT_26d15c3a8 == piVar44 + 4 ||
                            ((iVar29 != piVar44[4] &&
                             ((DAT_26d15c3a8 == piVar44 + 5 ||
                              ((iVar29 != piVar44[5] &&
                               ((DAT_26d15c3a8 == piVar44 + 6 ||
                                ((iVar29 != piVar44[6] &&
                                 ((DAT_26d15c3a8 == piVar44 + 7 ||
                                  ((iVar29 != piVar44[7] &&
                                   ((DAT_26d15c3a8 == piVar44 + 8 ||
                                    ((iVar29 != piVar44[8] &&
                                     ((DAT_26d15c3a8 == piVar44 + 9 ||
                                      ((iVar29 != piVar44[9] &&
                                       ((DAT_26d15c3a8 == piVar44 + 10 ||
                                        ((iVar29 != piVar44[10] &&
                                         ((DAT_26d15c3a8 == piVar44 + 0xb ||
                                          ((iVar29 != piVar44[0xb] &&
                                           ((DAT_26d15c3a8 == piVar44 + 0xc ||
                                            ((iVar29 != piVar44[0xc] &&
                                             ((DAT_26d15c3a8 == piVar44 + 0xd ||
                                              ((iVar29 != piVar44[0xd] &&
                                               ((DAT_26d15c3a8 == piVar44 + 0xe ||
                                                (iVar29 != piVar44[0xe])))))))))))))))))))))))))))))
                                  ))))))))))))))))))))))))))) break;
                }
                else {
                  if (uVar38 == 0) {
LAB_26cf7e6c9:
                    uVar58 = 0;
                    auVar71._4_4_ = iVar29;
                    auVar71._0_4_ = iVar29;
                    auVar71._8_4_ = iVar29;
                    auVar71._12_4_ = iVar29;
                    auVar71._16_4_ = iVar29;
                    auVar71._20_4_ = iVar29;
                    auVar71._24_4_ = iVar29;
                    auVar71._28_4_ = iVar29;
                    pauVar55 = (undefined1 (*) [32])(DAT_26d15c3a0 + uVar38);
                    do {
                      auVar69 = vpcmpeqd_avx2(auVar71,*pauVar55);
                      if (auVar69 != (undefined1  [32])0x0) goto LAB_26cf7e700;
                      uVar58 = uVar58 + 1;
                      pauVar55 = pauVar55 + 1;
                    } while (uVar58 != uVar50 >> 3);
                    if ((uVar50 & 0xfffffffffffffff8) != uVar50) {
                      piVar44 = piVar44 + (uVar50 >> 3) * 8;
                      goto LAB_26cf7e727;
                    }
                    break;
                  }
                  if (iVar29 != *DAT_26d15c3a0) {
                    piVar44 = DAT_26d15c3a0 + 1;
                    if ((uVar43 & 6) != 0) {
                      if (iVar29 == DAT_26d15c3a0[1]) goto LAB_26cf7e700;
                      piVar44 = DAT_26d15c3a0 + 2;
                      if (2 < uVar38) {
                        if (iVar29 == DAT_26d15c3a0[2]) goto LAB_26cf7e700;
                        piVar44 = DAT_26d15c3a0 + 3;
                        if ((uVar43 & 4) != 0) {
                          if (iVar29 == DAT_26d15c3a0[3]) goto LAB_26cf7e700;
                          piVar44 = DAT_26d15c3a0 + 4;
                          if (uVar38 != 4) {
                            if (iVar29 == DAT_26d15c3a0[4]) goto LAB_26cf7e700;
                            piVar44 = DAT_26d15c3a0 + 5;
                            if (uVar38 != 5) {
                              if (iVar29 == DAT_26d15c3a0[5]) goto LAB_26cf7e700;
                              piVar44 = DAT_26d15c3a0 + 6;
                              if (uVar38 == 7) {
                                if (iVar29 == DAT_26d15c3a0[6]) goto LAB_26cf7e700;
                                piVar44 = DAT_26d15c3a0 + 7;
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_26cf7e6c9;
                  }
                }
LAB_26cf7e700:
                local_1c8 = (undefined1 (*) [32])(local_1c8[1] + 4);
              }
LAB_26cf7e841:
              bVar48 = bVar53 ^ 1;
            }
            pauVar55 = DAT_26d1618b0;
            local_1f8 = DAT_26d1618b0;
            iVar29 = 0;
            if (DAT_26d1618b0 != local_1d8) {
              do {
                if (*(int *)*pauVar55 == DAT_26d1619d8) {
                  if ((local_1d8 != pauVar55) && (bVar48 == 0)) goto LAB_26cf7d020;
                  break;
                }
                pauVar51 = pauVar55 + 1;
                pauVar55 = (undefined1 (*) [32])(*pauVar51 + 4);
              } while ((undefined1 (*) [32])(*pauVar51 + 4) != local_1d8);
              pauVar55 = DAT_26d1618b0;
LAB_26cf7d020:
              local_1f8 = (undefined1 (*) [32])
                          ((longlong)DAT_26d1618b0 +
                          (((((longlong)pauVar55 - (longlong)DAT_26d1618b0 >> 2) *
                             -0x71c71c71c71c71c7 + (longlong)param_5) % lVar32 + lVar32) % lVar32) *
                          0x24);
              if (local_1f8 != local_1d8) {
                iVar29 = *(int *)*local_1f8;
              }
            }
            DAT_26d1619d8 = iVar29;
            DAT_26d1618b8 = local_1d8;
            if (local_100 != (longlong *)0x0) {
              local_110 = "Object picker outline update";
              local_118 = 0x1c;
              cVar24 = FUN_26d019dc0(local_100,&local_118);
              if ((cVar24 == '\0') && (DAT_26d1606b8 != 0)) {
                FUN_26d058390(plVar1,lVar57,DAT_26d1606b8,uVar27,CONCAT44(uVar75,DAT_26d1619d8),
                              uVar2);
                local_118 = 0x1c;
                local_110 = "Object picker outline update";
                uVar26 = FUN_26d019e40(plVar1,&local_118);
                plVar1 = local_100;
                lVar32 = DAT_26d1606e0;
                if ((char)uVar26 == '\0') {
                  if (local_100 == (longlong *)0x0) {
                    local_a0 = '\0';
                    _local_98 = ZEXT816(0xc) << 0x40;
                    pcStack_88 = "Object hover";
                    local_a8 = "Object hover";
                    local_b8 = ZEXT816(0xc) << 0x40;
LAB_26cf7d1d5:
                    FUN_26d06c1a0(&local_108);
                    uVar28 = uVar26;
                  }
                  else {
                    local_118 = 0xc;
                    local_110 = "Object hover";
                    cVar24 = FUN_26d019dc0(local_100,&local_118);
                    if (cVar24 != '\0') {
                      stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
                      local_98._0_4_ = 1;
LAB_26cf7d19f:
                      uStack_90 = 0xc;
                      pcStack_88 = "Object hover";
                      local_a8 = "Object hover";
                      local_a0 = '\0';
                      local_b8._8_8_ = 0xc;
                      local_b8._0_8_ = local_98;
                      goto LAB_26cf7d1d5;
                    }
                    if (DAT_26d1606c8 == 0) {
                      stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
                      local_98._0_4_ = 2;
                      goto LAB_26cf7d19f;
                    }
                    lVar32 = FUN_26d058450(plVar1,lVar32,DAT_26d1606c8,DAT_26d1619d8);
                    local_118 = 0xc;
                    local_110 = "Object hover";
                    cVar24 = FUN_26d019e40(plVar1,&local_118);
                    if (cVar24 == '\0') {
                      local_b8._8_8_ = plVar1;
                      local_b8._0_8_ = lVar32;
                      local_a0 = '\x01';
                    }
                    else {
                      pcStack_88 = "Object hover";
                      stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
                      local_98._0_4_ = 1;
                      uStack_90 = 0xc;
                      local_a8 = "Object hover";
                      local_a0 = '\0';
                      local_b8._8_8_ = 0xc;
                      local_b8._0_8_ = local_98;
                      if ((lVar32 == 0) ||
                         ((**(code **)(*plVar1 + 0xb8))(plVar1,lVar32), local_a0 == '\0'))
                      goto LAB_26cf7d1d5;
                    }
                    uVar2 = local_b8._0_8_;
                    if ((local_b8._0_8_ == 0) || (DAT_26d1618b8 == local_1f8)) {
                      if ((DAT_26d1606e8 != 0) && (local_100 != (longlong *)0x0)) {
                        (**(code **)(*local_100 + 0xb0))();
                        DAT_26d1606e8 = 0;
                      }
                      puVar54 = &uStack_90;
                      for (lVar32 = 0xc; lVar32 != 0; lVar32 = lVar32 + -1) {
                        *(undefined4 *)puVar54 = 0;
                        puVar54 = (ulonglong *)((longlong)puVar54 + 4);
                      }
                      local_98 = (undefined1  [8])&pcStack_88;
                      FUN_26d067280(&PTR_DAT_26d082ec0,local_98);
                      DAT_26d082ee0 = CONCAT44(uStack_74,local_78);
                      DAT_26d082ef0 = local_68;
                      DAT_26d082ee8 = lStack_70;
                      if (local_98 != (undefined1  [8])&pcStack_88) {
                        free((void *)local_98);
                      }
                    }
                    else {
                      if (DAT_26d082ec8 == 0) {
LAB_26cf7d44a:
                        if ((DAT_26d1606e8 != 0) && (local_100 != (longlong *)0x0)) {
                          (**(code **)(*local_100 + 0xb0))();
                          DAT_26d1606e8 = 0;
                        }
LAB_26cf7d46e:
                        local_118 = 0xc;
                        local_110 = "NewGlobalRef";
                        FUN_26d012df0(local_98,&DAT_26d1606e8,local_100,uVar2,&local_118);
                        if ((char)uStack_80 == '\0') goto LAB_26cf7d1d5;
                        _local_98 = ZEXT816(0);
                        pcStack_88 = (char *)0x0;
                        uStack_80 = 0;
                        uVar26 = 8;
                        if (*(uint *)(*local_1f8 + 0x1c) < 0xd) {
                          uVar26 = *(uint *)(*local_1f8 + 0x1c);
                        }
                        FUN_26cf60700(local_98,local_100,uVar2,uVar26);
                        FUN_26d067280(&PTR_DAT_26d082ec0,local_98);
                        if (local_98 != (undefined1  [8])&pcStack_88) {
                          free((void *)local_98);
                        }
                      }
                      else {
                        if (DAT_26d1606e8 == 0) goto LAB_26cf7d46e;
                        cVar24 = (**(code **)(*local_100 + 0xc0))
                                           (local_100,DAT_26d1606e8,local_b8._0_8_);
                        if (cVar24 == '\0') goto LAB_26cf7d44a;
                      }
                      DAT_26d082ee0 =
                           ((longlong)local_1f8 - (longlong)DAT_26d1618b0 >> 2) *
                           -0x71c71c71c71c71c7 + 1;
                      DAT_26d082ee8 =
                           ((longlong)DAT_26d1618b8 - (longlong)DAT_26d1618b0 >> 2) *
                           -0x71c71c71c71c71c7;
                      DAT_26d082ef0 = *(int *)local_1f8[1] != 0;
                    }
                    pauVar55 = DAT_26d1618b8;
                    pauVar51 = DAT_26d1618b0;
                    if (DAT_26d15c3a0 != DAT_26d15c3a8) {
                      DAT_26d15c3a8 = DAT_26d15c3a0;
                    }
                    for (; pauVar55 != pauVar51; pauVar51 = (undefined1 (*) [32])(pauVar51[1] + 4))
                    {
                      if (DAT_26d15c3a8 == DAT_26d15c3b0) {
                        FUN_26d065370(&DAT_26d15c3a0,pauVar51);
                      }
                      else {
                        *DAT_26d15c3a8 = *(int *)*pauVar51;
                        DAT_26d15c3a8 = DAT_26d15c3a8 + 1;
                      }
                    }
                    FUN_26d031bc0(param_4 != 0 &&
                                  0x24 < (longlong)DAT_26d1618b8 - (longlong)DAT_26d1618b0);
                  }
                  uVar43 = (ulonglong)uVar28;
                  FUN_26d067f10(local_b8);
                  goto LAB_26cf7c74f;
                }
              }
            }
            goto LAB_26cf7c740;
          }
          DAT_26d1618b8 = DAT_26d1618b0;
          if (bVar25 == 0) {
            local_1d8 = DAT_26d1618b0;
            lVar32 = 0;
            goto LAB_26cf7cfaa;
          }
LAB_26cf7d287:
          if (local_100 == (longlong *)0x0) {
            local_a0 = '\0';
            _local_98 = ZEXT816(0xb) << 0x40;
            pcStack_88 = "Object hits";
            local_a8 = "Object hits";
            local_b8 = ZEXT816(0xb) << 0x40;
            goto LAB_26cf7d341;
          }
          local_110 = "Object hits";
          local_118 = 0xb;
          cVar24 = FUN_26d019dc0(local_100,&local_118);
          if (cVar24 == '\0') {
            if (DAT_26d160688 == 0) {
              stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
              local_98._0_4_ = 2;
              goto LAB_26cf7d30b;
            }
            lVar32 = (**(code **)(*plVar1 + 0x2f8))(plVar1,lVar32);
            local_118 = 0xb;
            local_110 = "Object hits";
            cVar24 = FUN_26d019e40(plVar1,&local_118);
            if (cVar24 == '\0') {
              local_b8._8_8_ = plVar1;
              local_b8._0_8_ = lVar32;
              local_a0 = '\x01';
            }
            else {
              local_a0 = '\0';
              stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
              local_98._0_4_ = 1;
              uStack_90 = 0xb;
              local_b8 = _local_98;
              pcStack_88 = "Object hits";
              local_a8 = "Object hits";
              if ((lVar32 == 0) || ((**(code **)(*plVar1 + 0xb8))(plVar1,lVar32), local_a0 == '\0'))
              goto LAB_26cf7d341;
            }
            uVar2 = local_b8._0_8_;
            if (local_b8._0_8_ != 0) {
              iVar29 = (**(code **)(*local_100 + 0x558))();
              cVar24 = FUN_26d019d70(local_100,"Object hit array validation");
              if (((int)uVar26 <= iVar29) && (cVar24 == '\0')) {
                FUN_26d065470(&DAT_26d161ef0,CONCAT44(0,uVar26));
                puVar74 = DAT_26d161ef0;
                (**(code **)(*local_100 + 0x658))(local_100,uVar2,0,uVar26,DAT_26d161ef0);
                cVar24 = FUN_26d019d70(local_100,"Object hit transfer");
                if (cVar24 == '\0') {
                  lVar32 = 0;
                  for (uVar49 = 0; pauVar51 = DAT_26d1618b8, pauVar55 = DAT_26d1618b0,
                      uVar49 < (ulonglong)(DAT_26d161ef8 - (longlong)DAT_26d161ef0 >> 2);
                      uVar49 = uVar49 + 7) {
                    uVar75 = *(undefined4 *)(DAT_26d161ef0 + lVar32 + 8);
                    uVar26 = *(uint *)(DAT_26d161ef0 + lVar32);
                    uVar76 = *(undefined4 *)(DAT_26d161ef0 + lVar32 + 4);
                    uVar9 = *(undefined4 *)(DAT_26d161ef0 + lVar32 + 0xc);
                    uVar56 = *(uint *)(DAT_26d161ef0 + lVar32 + 0x10);
                    uVar10 = *(undefined4 *)(DAT_26d161ef0 + lVar32 + 0x14);
                    uVar11 = *(undefined4 *)(DAT_26d161ef0 + lVar32 + 0x18);
                    if (DAT_26d1618c0 == DAT_26d1618b8) {
                      lVar57 = (longlong)DAT_26d1618c0 - (longlong)DAT_26d1618b0;
                      lVar37 = lVar57 >> 2;
                      if (lVar37 * -0x71c71c71c71c71c7 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
                        FUN_26d07e5d0("vector::_M_realloc_append");
                      }
                      uVar38 = lVar37 * 0x1c71c71c71c71c72;
                      if (uVar38 == 0) {
                        uVar38 = 1;
                      }
                      if (0x38e38e38e38e38e < uVar38) {
                        uVar38 = 0x38e38e38e38e38e;
                      }
                      pauVar39 = (undefined1 (*) [32])FUN_26d073360(uVar38 * 0x24);
                      auVar62 = vpinsrd_avx(ZEXT416(uVar56),uVar10,1);
                      auVar62 = vpinsrd_avx(auVar62,uVar11,2);
                      auVar63 = vpinsrd_avx(ZEXT416(uVar26),uVar76,1);
                      pauVar47 = (undefined1 (*) [32])(lVar57 + (longlong)pauVar39);
                      auVar63 = vpinsrd_avx(auVar63,uVar75,2);
                      auVar63 = vpinsrd_avx(auVar63,uVar9,3);
                      auVar62 = vpinsrd_avx(auVar62,0xffffffff,3);
                      *(undefined4 *)pauVar47[1] = 0;
                      auVar70._0_16_ = ZEXT116(0) * auVar62 + ZEXT116(1) * auVar63;
                      auVar70._16_16_ =
                           ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar62;
                      *pauVar47 = auVar70;
                      pauVar59 = pauVar39;
                      for (pauVar47 = pauVar55; pauVar47 != pauVar51;
                          pauVar47 = (undefined1 (*) [32])(pauVar47[1] + 4)) {
                        auVar69 = *pauVar47;
                        *(undefined4 *)pauVar59[1] = *(undefined4 *)pauVar47[1];
                        *pauVar59 = auVar69;
                        pauVar59 = (undefined1 (*) [32])(pauVar59[1] + 4);
                      }
                      if (pauVar55 != (undefined1 (*) [32])0x0) {
                        free(pauVar55);
                      }
                      DAT_26d1618c0 = (undefined1 (*) [32])((longlong)pauVar39 + uVar38 * 0x24);
                      DAT_26d1618b0 = pauVar39;
                      DAT_26d1618b8 =
                           (undefined1 (*) [32])
                           (((((ulonglong)((longlong)pauVar47 - (longlong)pauVar55) >> 2) *
                              0xe38e38e38e38e39 & 0x3fffffffffffffff) + 1) * 0x24 +
                           (longlong)pauVar39);
                    }
                    else {
                      auVar62 = vpinsrd_avx(ZEXT416(uVar56),uVar10,1);
                      auVar62 = vpinsrd_avx(auVar62,uVar11,2);
                      auVar63 = vpinsrd_avx(ZEXT416(uVar26),uVar76,1);
                      auVar63 = vpinsrd_avx(auVar63,uVar75,2);
                      auVar63 = vpinsrd_avx(auVar63,uVar9,3);
                      auVar62 = vpinsrd_avx(auVar62,0xffffffff,3);
                      auVar69._0_16_ = ZEXT116(0) * auVar62 + ZEXT116(1) * auVar63;
                      auVar69._16_16_ =
                           ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar62;
                      *(undefined4 *)DAT_26d1618b8[1] = 0;
                      *DAT_26d1618b8 = auVar69;
                      DAT_26d1618b8 = (undefined1 (*) [32])(DAT_26d1618b8[1] + 4);
                    }
                    lVar32 = lVar32 + 0x1c;
                  }
                  uVar38 = (longlong)DAT_26d1618b8 - (longlong)DAT_26d1618b0;
                  uVar49 = ((longlong)uVar38 >> 2) * -0x71c71c71c71c71c7;
                  if (uVar38 < 0x25) {
                    if (DAT_26d161968 != DAT_26d161960) goto LAB_26cf7de4f;
                  }
                  else {
                    FUN_26cf7b480(&DAT_26d166560,uVar49);
                    piVar44 = (int *)(*pauVar55 + 8);
                    local_1c8 = pauVar55;
                    local_1d8 = (undefined1 (*) [32])0x0;
                    do {
                      lVar32 = DAT_26d166568 - DAT_26d166560;
                      FUN_26d03d4f0(&DAT_26d166560,(longlong)*piVar44 ^ 0xffffffff7fffffff);
                      FUN_26d03d4f0(&DAT_26d166560,(longlong)piVar44[1] ^ 0xffffffff7fffffff);
                      FUN_26d03d4f0(&DAT_26d166560,(longlong)piVar44[2] ^ 0xffffffff7fffffff);
                      FUN_26d03d4f0(&DAT_26d166560,(longlong)piVar44[3] ^ 0xffffffff7fffffff);
                      FUN_26d03d4f0(&DAT_26d166560,(longlong)piVar44[4] ^ 0xffffffff7fffffff);
                      FUN_26cf7ba80(&DAT_26d166560,lVar32,local_1d8);
                      piVar44 = piVar44 + 9;
                      local_1d8 = (undefined1 (*) [32])((longlong)local_1d8 + 1);
                    } while ((undefined1 (*) [32])uVar49 != local_1d8);
                    FUN_26d03dc00(&local_138);
                    for (lVar32 = 0; lVar32 != local_130; lVar32 = lVar32 + 1) {
                      if (lVar32 != *(longlong *)(local_138 + lVar32 * 8)) {
                        uVar75 = *(undefined4 *)local_1c8[1];
                        auVar69 = *local_1c8;
                        lVar57 = lVar32;
                        while( true ) {
                          plVar1 = (longlong *)(local_138 + lVar57 * 8);
                          lVar37 = *plVar1;
                          pauVar51 = (undefined1 (*) [32])(lVar57 * 0x24 + (longlong)pauVar55);
                          if (lVar32 == lVar37) break;
                          puVar40 = (undefined8 *)(lVar37 * 0x24 + (longlong)pauVar55);
                          uVar2 = puVar40[1];
                          uVar3 = puVar40[2];
                          uVar4 = puVar40[3];
                          *(undefined8 *)*pauVar51 = *puVar40;
                          *(undefined8 *)(*pauVar51 + 8) = uVar2;
                          *(undefined8 *)(*pauVar51 + 0x10) = uVar3;
                          *(undefined8 *)(*pauVar51 + 0x18) = uVar4;
                          *(undefined4 *)pauVar51[1] = *(undefined4 *)(puVar40 + 4);
                          *plVar1 = lVar57;
                          lVar57 = lVar37;
                        }
                        *pauVar51 = auVar69;
                        *(undefined4 *)pauVar51[1] = uVar75;
                        *plVar1 = lVar57;
                      }
                      local_1c8 = (undefined1 (*) [32])(local_1c8[1] + 4);
                    }
                    if (DAT_26d161968 != DAT_26d161960) {
LAB_26cf7de4f:
                      DAT_26d161968 = DAT_26d161960;
                      pauVar46 = DAT_26d161978;
                      for (uVar49 = 0; uVar49 < DAT_26d161980; uVar49 = uVar49 + 1) {
                        *pauVar46 = (undefined1  [16])0x0;
                        *(undefined8 *)pauVar46[1] = 0;
                        pauVar46 = (undefined1 (*) [16])(pauVar46[5] + 8);
                      }
                    }
                    uVar38 = (longlong)DAT_26d1618b8 - (longlong)DAT_26d1618b0;
                    uVar49 = ((longlong)uVar38 >> 2) * -0x71c71c71c71c71c7;
                  }
                  pvVar22 = DAT_26d161968;
                  _Src = DAT_26d161960;
                  uVar50 = 0x100000000;
                  if (uVar49 < 0x100000001) {
                    uVar50 = uVar49;
                  }
                  if ((ulonglong)((longlong)DAT_26d161970 - (longlong)DAT_26d161960 >> 2) < uVar50)
                  {
                    if (uVar38 == 0) {
                      lVar32 = 0;
                      _Dst = (void *)0x0;
                    }
                    else {
                      iVar29 = (int)(uVar50 * 4);
                      uVar26 = (iVar29 + 0xfU & 0xfffffff0) - iVar29;
                      lVar32 = uVar50 + (uVar26 >> 2);
                      _Dst = (void *)FUN_26d073360(uVar50 * 4 + (ulonglong)uVar26);
                    }
                    _Size = (longlong)pvVar22 - (longlong)_Src;
                    if (_Size != 0) {
                      _Dst = memcpy(_Dst,_Src,_Size);
                    }
                    if (_Src != (void *)0x0) {
                      free(_Src);
                    }
                    DAT_26d161970 = (void *)((longlong)_Dst + lVar32 * 4);
                    DAT_26d161960 = _Dst;
                    DAT_26d161968 = (void *)((longlong)_Dst + _Size);
                  }
                  uVar49 = DAT_26d161980;
                  uVar34 = 3;
                  lVar32 = 0x40;
                  uVar38 = (longlong)DAT_26d161968 - (longlong)DAT_26d161960 >> 2;
                  if (uVar38 < uVar50) {
                    uVar38 = uVar50;
                  }
                  uVar26 = 0x3e;
                  do {
                    uVar56 = uVar26;
                    fVar13 = (float)lVar32 * DAT_26d161994;
                    if (fVar13 < DAT_26d08e204) {
                      uVar50 = (ulonglong)fVar13;
                    }
                    else {
                      uVar50 = (longlong)(fVar13 - DAT_26d08e204) ^ 0x8000000000000000;
                    }
                    if (uVar38 <= uVar50) break;
                    bVar25 = (char)uVar56 - 1;
                    uVar56 = (uint)bVar25;
                    if (bVar25 == 0) break;
                    uVar50 = 1L << (uVar34 & 0x3f);
                    if (0x10000000 < uVar50) {
                      uVar50 = 0x10000000;
                    }
                    uVar34 = (ulonglong)((int)uVar34 + 1);
                    lVar32 = uVar50 << 4;
                    uVar26 = (uint)bVar25;
                  } while (lVar32 != 0x100000000);
                  if ((DAT_26d161980 == 0) || ((byte)uVar56 < DAT_26d16199a)) {
                    uVar38 = 1L << ((ulonglong)-uVar56 & 0x3f);
                    if (0x10000000 < uVar38) {
                      uVar38 = 0x10000000;
                    }
                    pauVar35 = (undefined1 (*) [16])FUN_26d073360(uVar38 * 0x58);
                    pauVar46 = pauVar35;
                    for (lVar32 = 0x16; lVar32 != 0; lVar32 = lVar32 + -1) {
                      *(undefined4 *)*pauVar46 = 0;
                      pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4);
                    }
                    puVar31 = (undefined4 *)(pauVar35[5] + 8);
                    do {
                      puVar60 = puVar31 + 0x16;
                      pauVar46 = pauVar35;
                      for (lVar32 = 0x16; lVar32 != 0; lVar32 = lVar32 + -1) {
                        *puVar31 = *(undefined4 *)*pauVar46;
                        pauVar46 = (undefined1 (*) [16])(*pauVar46 + 4);
                        puVar31 = puVar31 + 1;
                      }
                      puVar31 = puVar60;
                    } while ((undefined4 *)((longlong)(pauVar35[5] + 8) + (uVar38 - 1) * 0x16 * 4)
                             != puVar60);
                    if (uVar49 != 0) {
                      free(DAT_26d161978);
                    }
                    DAT_26d161990 = (int)uVar38 + -1;
                    DAT_26d161988 = uVar38 * 0x10;
                    if (DAT_26d161988 != 0x100000000) {
                      fVar72 = (float)(longlong)DAT_26d161988 * DAT_26d161994;
                      DAT_26d161988 = (longlong)fVar72 & 0xffffffff;
                    }
                    DAT_26d161978 = pauVar35;
                    DAT_26d161980 = uVar38;
                    DAT_26d16199a = (byte)uVar56;
                    FUN_26d052cc0(fVar72);
                  }
                  pauVar55 = DAT_26d1618b8;
                  uVar49 = 0;
                  for (pauVar51 = DAT_26d1618b0; pauVar59 = DAT_26d1618b8, pauVar47 = DAT_26d1618b0,
                      uVar5 = _UNK_26d08e238, uVar4 = _UNK_26d08e230, uVar3 = _UNK_26d08e228,
                      uVar2 = _DAT_26d08e220, uVar75 = (undefined4)((ulonglong)puVar74 >> 0x20),
                      pauVar55 != pauVar51; pauVar51 = (undefined1 (*) [32])(pauVar51[1] + 4)) {
                    _local_98 = *(undefined1 (*) [16])*pauVar51;
                    pcStack_88 = *(char **)(*pauVar51 + 0x10);
                    uStack_80 = *(undefined8 *)(*pauVar51 + 0x18);
                    local_78 = *(uint *)pauVar51[1];
                    iVar29 = *(int *)(*pauVar51 + 4);
                    iVar8 = *(int *)*pauVar51;
                    auVar17._8_8_ = 0;
                    auVar17._0_8_ = (longlong)iVar29;
                    puVar41 = (uint *)FUN_26d04ff40((longlong)iVar29,
                                                    SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8)
                                                    ^ SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0
                                                            ));
                    auVar18._8_8_ = 0;
                    auVar18._0_8_ = (longlong)iVar8;
                    puVar42 = (uint *)FUN_26d04ff40(iVar8,SUB168(auVar18 * ZEXT816(
                                                  0x9e3779b97f4a7c15),8) ^
                                                  SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0));
                    if (DAT_26d15c4c8 == puVar41) {
                      puVar41 = puVar42;
                    }
                    if (puVar41 != DAT_26d15c4c8) {
                      uVar26 = *puVar41;
                      auVar19._8_8_ = 0;
                      auVar19._0_8_ = (longlong)(int)uVar26;
                      uVar50 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,8) ^
                               SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,0);
                      uVar75 = *(undefined4 *)(&DAT_26d117640 + (uVar50 & 0xff) * 4);
                      uVar38 = uVar50 >> ((ulonglong)DAT_26d16199a & 0x3f);
                      auVar61._4_4_ = uVar75;
                      auVar61._0_4_ = uVar75;
                      auVar61._8_4_ = uVar75;
                      auVar61._12_4_ = uVar75;
                      pauVar46 = (undefined1 (*) [16])
                                 ((uVar38 & 0xffffffff) * 0x58 + (longlong)DAT_26d161978);
                      auVar62 = vpcmpeqb_avx(auVar61,*pauVar46);
                      for (uVar56 = (uint)(ushort)((ushort)(SUB161(auVar62 >> 7,0) & 1) |
                                                   (ushort)(SUB161(auVar62 >> 0xf,0) & 1) << 1 |
                                                   (ushort)(SUB161(auVar62 >> 0x17,0) & 1) << 2 |
                                                   (ushort)(SUB161(auVar62 >> 0x1f,0) & 1) << 3 |
                                                   (ushort)(SUB161(auVar62 >> 0x27,0) & 1) << 4 |
                                                   (ushort)(SUB161(auVar62 >> 0x2f,0) & 1) << 5 |
                                                   (ushort)(SUB161(auVar62 >> 0x37,0) & 1) << 6 |
                                                   (ushort)(SUB161(auVar62 >> 0x3f,0) & 1) << 7 |
                                                   (ushort)(SUB161(auVar62 >> 0x47,0) & 1) << 8 |
                                                   (ushort)(SUB161(auVar62 >> 0x4f,0) & 1) << 9 |
                                                   (ushort)(SUB161(auVar62 >> 0x57,0) & 1) << 10 |
                                                   (ushort)(SUB161(auVar62 >> 0x5f,0) & 1) << 0xb |
                                                   (ushort)(SUB161(auVar62 >> 0x67,0) & 1) << 0xc |
                                                   (ushort)(SUB161(auVar62 >> 0x6f,0) & 1) << 0xd |
                                                   (ushort)(SUB161(auVar62 >> 0x77,0) & 1) << 0xe |
                                                  (ushort)(byte)(auVar62[0xf] >> 7) << 0xf);
                          uVar56 != 0; uVar56 = uVar56 - 1 & uVar56) {
                        uVar30 = 0;
                        for (uVar15 = uVar56; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000)
                        {
                          uVar30 = uVar30 + 1;
                        }
                        if (uVar26 == *(uint *)((longlong)DAT_26d161960 +
                                               (ulonglong)
                                               *(uint *)(pauVar46[1] + (ulonglong)uVar30 * 4 + 8) *
                                               4)) {
                          uVar43 = uVar43 & 0xff;
                          goto LAB_26cf7e426;
                        }
                      }
                      auVar62 = vpinsrd_avx(ZEXT416(uVar26),iVar29,1);
                      local_1d8._0_4_ = (undefined4)uVar38;
                      uVar43 = uVar43 & 0xff;
                      local_98 = (undefined1  [8])auVar62._0_8_;
                      uStack_80 = CONCAT44(puVar41[1],(undefined4)uStack_80);
                      puVar74 = local_98;
                      local_78 = (uint)(byte)puVar41[2];
                      FUN_26d052840(local_148,uVar50,uVar75,local_1d8._0_4_,puVar74,puVar74);
                      if (local_140 != '\0') {
                        puVar40 = (undefined8 *)(uVar49 * 0x24 + (longlong)DAT_26d1618b0);
                        *puVar40 = local_98;
                        puVar40[1] = uStack_90;
                        puVar40[2] = pcStack_88;
                        puVar40[3] = uStack_80;
                        *(uint *)(puVar40 + 4) = local_78;
                        uVar49 = uVar49 + 1;
                      }
                    }
LAB_26cf7e426:
                  }
                  lVar57 = (longlong)DAT_26d1618b8 - (longlong)DAT_26d1618b0;
                  lVar32 = lVar57 >> 2;
                  if ((ulonglong)(lVar32 * -0x71c71c71c71c71c7) < uVar49) {
                    uVar50 = uVar49 + lVar32 * 0x71c71c71c71c71c7;
                    pauVar55 = DAT_26d1618b8;
                    uVar38 = uVar50;
                    if ((ulonglong)
                        (((longlong)DAT_26d1618c0 - (longlong)DAT_26d1618b8 >> 2) *
                        -0x71c71c71c71c71c7) < uVar50) {
                      if (lVar32 * 0x71c71c71c71c71c7 + 0x38e38e38e38e38eU < uVar50) {
                    /* WARNING: Subroutine does not return */
                        FUN_26d07e5d0("vector::_M_default_append");
                      }
                      uVar38 = lVar32 * 0x1c71c71c71c71c72;
                      if ((ulonglong)(lVar32 * 0x1c71c71c71c71c72) < uVar49) {
                        uVar38 = uVar49;
                      }
                      if (0x38e38e38e38e38e < uVar38) {
                        uVar38 = 0x38e38e38e38e38e;
                      }
                      pauVar55 = (undefined1 (*) [32])FUN_26d073360();
                      uVar5 = _UNK_26d08e238;
                      uVar4 = _UNK_26d08e230;
                      uVar3 = _UNK_26d08e228;
                      uVar2 = _DAT_26d08e220;
                      puVar40 = (undefined8 *)((longlong)pauVar55 + lVar57);
                      do {
                        *puVar40 = uVar2;
                        puVar40[1] = uVar3;
                        puVar40[2] = uVar4;
                        puVar40[3] = uVar5;
                        *(undefined4 *)(puVar40 + 4) = 0;
                        uVar50 = uVar50 - 1;
                        pauVar51 = pauVar55;
                        pauVar39 = pauVar47;
                        puVar40 = (undefined8 *)((longlong)puVar40 + 0x24);
                      } while (uVar50 != 0);
                      for (; pauVar59 != pauVar39; pauVar39 = (undefined1 (*) [32])(pauVar39[1] + 4)
                          ) {
                        uVar2 = *(undefined8 *)*pauVar39;
                        uVar3 = *(undefined8 *)(*pauVar39 + 8);
                        uVar4 = *(undefined8 *)(*pauVar39 + 0x10);
                        uVar5 = *(undefined8 *)(*pauVar39 + 0x18);
                        *(undefined4 *)pauVar51[1] = *(undefined4 *)pauVar39[1];
                        *(undefined8 *)*pauVar51 = uVar2;
                        *(undefined8 *)(*pauVar51 + 8) = uVar3;
                        *(undefined8 *)(*pauVar51 + 0x10) = uVar4;
                        *(undefined8 *)(*pauVar51 + 0x18) = uVar5;
                        pauVar51 = (undefined1 (*) [32])(pauVar51[1] + 4);
                      }
                      if (pauVar47 != (undefined1 (*) [32])0x0) {
                        free(pauVar47);
                      }
                      DAT_26d1618b8 = (undefined1 (*) [32])(uVar49 * 0x24 + (longlong)pauVar55);
                      DAT_26d1618c0 = (undefined1 (*) [32])((longlong)pauVar55 + uVar38 * 0x24);
                      DAT_26d1618b0 = pauVar55;
                    }
                    else {
                      do {
                        *(undefined8 *)*pauVar55 = uVar2;
                        *(undefined8 *)(*pauVar55 + 8) = uVar3;
                        *(undefined8 *)(*pauVar55 + 0x10) = uVar4;
                        *(undefined8 *)(*pauVar55 + 0x18) = uVar5;
                        *(undefined4 *)pauVar55[1] = 0;
                        uVar38 = uVar38 - 1;
                        pauVar55 = (undefined1 (*) [32])(pauVar55[1] + 4);
                      } while (uVar38 != 0);
                      DAT_26d1618b8 = (undefined1 (*) [32])(uVar50 * 0x24 + (longlong)DAT_26d1618b8)
                      ;
                    }
                  }
                  else if ((uVar49 < (ulonglong)(lVar32 * -0x71c71c71c71c71c7)) &&
                          (pauVar55 = (undefined1 (*) [32])((longlong)DAT_26d1618b0 + uVar49 * 0x24)
                          , DAT_26d1618b8 != pauVar55)) {
                    DAT_26d1618b8 = pauVar55;
                  }
                  FUN_26d067e80(local_b8);
                  goto LAB_26cf7d25b;
                }
              }
            }
          }
          else {
            stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
            local_98._0_4_ = 1;
LAB_26cf7d30b:
            uStack_90 = 0xb;
            pcStack_88 = "Object hits";
            local_a8 = "Object hits";
            local_a0 = '\0';
            local_b8._8_8_ = 0xb;
            local_b8._0_8_ = local_98;
          }
LAB_26cf7d341:
          FUN_26d06c1a0(&local_108);
          FUN_26d067e80(local_b8);
        }
LAB_26cf7c74f:
        if (((local_e0 != 0) && (plStack_f0 != (longlong *)0x0)) && (local_f8 != 0)) {
          (**(code **)(*plStack_f0 + 0xb8))();
        }
        goto LAB_26cf7c22e;
      }
    }
  }
  FUN_26d06c1a0(&local_108);
LAB_26cf7c22e:
  return uVar43 & 0xffffffff;
}


/* Address: 26cf7eaa0; Name: FUN_26cf7eaa0; Status: ok */

uint FUN_26cf7eaa0(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 local_28;
  char *local_20;
  
  FUN_26cf7bdc0();
  lVar1 = DAT_26d1606e0;
  if (DAT_26d1606e0 == 0) {
    if (DAT_26d1606e8 == 0) {
      return 1;
    }
    if (param_1 != (longlong *)0x0) {
LAB_26cf7eb11:
      (**(code **)(*param_1 + 0xb0))(param_1);
      DAT_26d1606e8 = 0;
      return 1;
    }
  }
  else if (param_1 != (longlong *)0x0) {
    local_28 = 0x16;
    local_20 = "Object outline cleanup";
    uVar4 = FUN_26d019dc0(param_1,&local_28);
    if ((char)uVar4 == '\0') {
      if (DAT_26d1606d8 == 0) {
        return uVar4;
      }
      cVar2 = FUN_26d058480(param_1,lVar1);
      local_28 = 0x16;
      local_20 = "Object outline cleanup";
      cVar3 = FUN_26d019e40(param_1,&local_28);
      if (cVar2 == '\0') {
        return uVar4 & 0xff;
      }
      if (cVar3 != '\0') {
        return uVar4 & 0xff;
      }
      if (DAT_26d1606e0 != 0) {
        (**(code **)(*param_1 + 0xb0))(param_1);
        DAT_26d1606e0 = 0;
      }
      if (DAT_26d1606e8 == 0) {
        return 1;
      }
      goto LAB_26cf7eb11;
    }
  }
  return 0;
}


/* Address: 26cf7ebd0; Name: FUN_26cf7ebd0; Status: ok */

ulonglong FUN_26cf7ebd0(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 local_28;
  char *local_20;
  undefined8 local_10;
  
  if ((param_2 != 0) &&
     (((DAT_26d160640 != '\0' ||
       (cVar1 = FUN_26d014560(param_1,&DAT_26d160640,&DAT_26d160640,&DAT_26d09b9a0), cVar1 != '\0'))
      && (param_1 != 0)))) {
    local_28 = 0xb;
    local_20 = "Object type";
    cVar1 = FUN_26d019dc0(param_1,&local_28);
    if ((cVar1 == '\0') && (DAT_26d160668 != 0)) {
      uVar2 = FUN_26d0584b0(param_1,DAT_26d160660,DAT_26d160668,param_2);
      local_28 = 0xb;
      local_20 = "Object type";
      cVar1 = FUN_26d019e40(param_1,&local_28);
      if ((cVar1 == '\0') && ((uVar2 != 8 && (uVar2 < 0xd)))) {
        local_10 = (ulonglong)CONCAT14(1,uVar2);
        return local_10;
      }
    }
  }
  return 0;
}


/* Address: 26cf7ed00; Name: FUN_26cf7ed00; Status: ok */

ulonglong FUN_26cf7ed00(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 local_98;
  char *local_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  uVar8 = *param_2;
  uVar11 = param_2[1];
  if ((char)param_1[3] == '\0') {
    plVar9 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar9;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar9 != (longlong *)0x0) {
      iVar6 = (**(code **)(*plVar9 + 0x30))(plVar9,param_1 + 1,0x10008);
      if (iVar6 == -2) {
        iVar6 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar6 == 0;
      }
      if (iVar6 == 0) {
        cVar2 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar2;
        goto LAB_26cf7ed2a;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar3 = (char)param_1[6];
LAB_26cf7eecf:
    if (cVar3 != '\0') {
LAB_26cf7ed3e:
      cVar2 = (char)param_1[5];
      goto LAB_26cf7ed42;
    }
LAB_26cf7eed7:
    FUN_26cff2fc0(param_1);
  }
  else {
    cVar2 = *(char *)((longlong)param_1 + 0x11);
LAB_26cf7ed2a:
    cVar3 = (char)param_1[6];
    if (cVar2 == '\0') goto LAB_26cf7eecf;
    if (cVar3 != '\0') goto LAB_26cf7ed3e;
    plVar9 = (longlong *)param_1[1];
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[4] = (longlong)plVar9;
    if (plVar9 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 6) = 1;
      goto LAB_26cf7eed7;
    }
    iVar6 = (**(code **)(*plVar9 + 0x98))(plVar9,0x40);
    *(undefined1 *)(param_1 + 6) = 1;
    cVar2 = iVar6 == 0;
    *(char *)(param_1 + 5) = cVar2;
LAB_26cf7ed42:
    if (cVar2 == '\0') goto LAB_26cf7eed7;
    lVar1 = param_1[1];
    lVar7 = FUN_26cff2fc0(param_1);
    uVar10 = CONCAT71((int7)((ulonglong)param_1 >> 8),lVar1 == 0 || lVar7 == 0);
    if (lVar1 != 0 && lVar7 != 0) {
      if ((DAT_26d160b00 == '\0') &&
         (cVar2 = FUN_26d014560(lVar1,&DAT_26d160b00,&DAT_26d160b00,&DAT_26d09bc20), cVar2 == '\0'))
      goto LAB_26cf7eee1;
      local_98 = 0x18;
      local_90 = "Health action: player ID";
      cVar2 = FUN_26d019dc0(lVar1,&local_98);
      if (cVar2 != '\0') goto LAB_26cf7eee1;
      if (DAT_26d160b10 != 0) {
        sVar4 = FUN_26d0583f0(lVar1,lVar7);
        local_98 = 0x18;
        local_90 = "Health action: player ID";
        uVar5 = FUN_26d019e40(lVar1,&local_98);
        uVar10 = (ulonglong)uVar5;
        if ((char)uVar5 == '\0') {
          if (-1 < sVar4) {
            local_68 = 0;
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0;
            local_48 = (undefined1  [16])0x0;
            FUN_26cfa9c50(&local_68,lVar1);
            uVar10 = (ulonglong)local_48[8];
            if (local_48[8] != 0) {
              local_88[0] = (int)sVar4;
              local_88[1] = 0;
              local_80 = uVar8;
              uStack_78 = uVar11;
              uVar8 = FUN_26d05af80(&local_68,lVar7,local_88);
              uVar10 = CONCAT62((int6)((ulonglong)uVar8 >> 0x10),(ushort)uVar8 >> 8) & 0xffffffff;
              if (local_48[8] != '\0') {
                FUN_26cfa9ef0(&local_68);
              }
            }
          }
          goto LAB_26cf7eee1;
        }
      }
    }
  }
  uVar10 = 0;
LAB_26cf7eee1:
  return uVar10 & 0xffffffff;
}


/* Address: 26cf7eff0; Name: FUN_26cf7eff0; Status: ok */

ulonglong FUN_26cf7eff0(undefined8 param_1)

{
  byte bVar1;
  undefined1 auVar2 [8];
  char cVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined8 unaff_RDI;
  ulonglong uVar13;
  float fVar14;
  undefined8 local_168;
  char *pcStack_160;
  undefined1 local_158 [8];
  longlong *plStack_150;
  char *local_148;
  longlong local_138;
  longlong *plStack_130;
  char *local_128;
  byte local_120;
  longlong local_118;
  longlong *plStack_110;
  char *local_108;
  byte local_100;
  longlong local_f8;
  longlong *plStack_f0;
  char *pcStack_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong *plStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined1 local_98 [8];
  longlong *plStack_90;
  char *pcStack_88;
  longlong lStack_80;
  longlong local_78;
  longlong *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  plVar8 = (longlong *)FUN_26cff2e70();
  lVar9 = FUN_26cff2fc0(param_1);
  bVar12 = plVar8 == (longlong *)0x0 || lVar9 == 0;
  uVar13 = CONCAT71((int7)((ulonglong)unaff_RDI >> 8),bVar12);
  if (bVar12) goto LAB_26cf7f2d8;
  if ((DAT_26d160b00 == '\0') &&
     (cVar3 = FUN_26d014560(plVar8,&DAT_26d160b00,&DAT_26d160b00,&DAT_26d09bc20), cVar3 == '\0'))
  goto LAB_26cf7f295;
  local_168 = 0x1d;
  pcStack_160 = "No muscle strain: body damage";
  uVar6 = FUN_26d019dc0(plVar8,&local_168);
  uVar11 = (ulonglong)uVar6;
  if ((char)uVar6 != '\0') goto LAB_26cf7f295;
  if (DAT_26d160b20 == 0) {
LAB_26cf7f2d8:
    uVar13 = 0;
    goto LAB_26cf7f295;
  }
  lVar10 = FUN_26d058450(plVar8,lVar9);
  local_168 = 0x1d;
  pcStack_160 = "No muscle strain: body damage";
  cVar3 = FUN_26d019e40(plVar8,&local_168);
  if (cVar3 == '\0') {
    local_100 = 1;
    local_118 = lVar10;
    plStack_110 = plVar8;
    if (lVar10 != 0) {
LAB_26cf7f0d0:
      lVar10 = local_118;
      local_168 = 0x1c;
      pcStack_160 = "No muscle strain: body parts";
      uVar6 = FUN_26d019dc0(plVar8,&local_168);
      uVar13 = (ulonglong)uVar6;
      if ((char)uVar6 == '\0') {
        if (DAT_26d160b30 == 0) {
LAB_26cf7f4a0:
          uVar11 = 0;
        }
        else {
          lVar10 = FUN_26d058450(plVar8,lVar10);
          local_168 = 0x1c;
          pcStack_160 = "No muscle strain: body parts";
          cVar3 = FUN_26d019e40(plVar8,&local_168);
          if (cVar3 == '\0') {
            local_120 = 1;
            uVar11 = uVar13;
            local_138 = lVar10;
            plStack_130 = plVar8;
            if (lVar10 != 0) {
LAB_26cf7f1c2:
              lVar10 = local_138;
              local_58 = 0;
              local_d8 = 0;
              plStack_d0 = (longlong *)0x0;
              uStack_c8 = 0;
              _local_98 = ZEXT816(0);
              pcStack_88 = (char *)0x0;
              lStack_80 = 0;
              local_78 = 0;
              plStack_70 = (longlong *)0x0;
              uStack_68 = 0;
              uStack_60 = 0;
              uStack_c0 = 0;
              local_b8 = ZEXT816(0);
              local_a8 = 0;
              FUN_26d0139a0(&local_d8,plVar8,local_138,0,"No muscle strain: body parts");
              if ((char)local_a8 == '\0') {
                uVar11 = 0;
              }
              else {
                uVar6 = (uint)uStack_c8;
                plStack_90 = (longlong *)local_b8._0_8_;
                local_98 = (undefined1  [8])plVar8;
                uStack_68 = CONCAT44(uStack_68._4_4_,(uint)uStack_c8);
                pcStack_88 = (char *)local_b8._8_8_;
                local_58 = CONCAT71(local_58._1_7_,1);
                local_78 = local_d8;
                plStack_70 = plStack_d0;
                uStack_60 = uStack_c0;
                uVar11 = uVar13;
                lStack_80 = lVar10;
                if ((uint)uStack_c8 < 0x21) {
                  local_168 = 0x1b;
                  pcStack_160 = "No muscle strain: player ID";
                  cVar3 = FUN_26d019dc0(plVar8,&local_168);
                  if (cVar3 != '\0') goto LAB_26cf7f460;
                  if (DAT_26d160b10 == 0) {
LAB_26cf7f45d:
                    uVar13 = 0;
                  }
                  else {
                    sVar4 = FUN_26d0583f0(plVar8,lVar9);
                    local_168 = 0x1b;
                    pcStack_160 = "No muscle strain: player ID";
                    uVar7 = FUN_26d019e40(plVar8,&local_168);
                    uVar13 = (ulonglong)uVar7;
                    if ((char)uVar7 != '\0') goto LAB_26cf7f45d;
                    if (-1 < sVar4) {
                      local_d8 = 0;
                      plStack_d0 = (longlong *)0x0;
                      uStack_c8 = 0;
                      uStack_c0 = 0;
                      local_b8 = (undefined1  [16])0x0;
                      FUN_26cfa9c50(&local_d8,plVar8);
                      bVar1 = local_b8[8];
                      if (local_b8[8] == 0) goto LAB_26cf7f45d;
                      uVar7 = 0;
                      if (uVar6 == 0) {
                        uVar13 = (ulonglong)local_b8[8];
                      }
                      else {
                        do {
                          local_f8 = 0;
                          plStack_f0 = (longlong *)0x0;
                          pcStack_e8 = (char *)0x0;
                          lStack_e0 = 0;
                          if ((int)uStack_68 <= (int)uVar7) {
                            local_148 = pcStack_88;
                            lStack_e0 = 0;
                            stack0xfffffffffffffeac = SUB1612((undefined1  [16])0x0,4);
                            local_158._0_4_ = 4;
                            plStack_150 = plStack_90;
                            local_f8 = (longlong)local_158;
                            plStack_f0 = plStack_90;
                            pcStack_e8 = local_148;
LAB_26cf7f625:
                            FUN_26d067f10(&local_f8);
                            goto LAB_26cf7f632;
                          }
                          auVar2 = local_98;
                          if (local_78 == 0) {
                            lVar10 = FUN_26d058450(local_98,lStack_80,uStack_60,uVar7);
                          }
                          else {
                            lVar10 = (**(code **)(*(longlong *)local_98 + 0x568))
                                               (local_98,local_78,uVar7);
                          }
                          local_168 = plStack_90;
                          pcStack_160 = pcStack_88;
                          cVar3 = FUN_26d019e40(local_98,&local_168);
                          plStack_f0 = (longlong *)auVar2;
                          if (cVar3 != '\0') {
                            lStack_e0 = (ulonglong)lStack_e0._1_7_ << 8;
                            stack0xfffffffffffffeac = SUB1612((undefined1  [16])0x0,4);
                            local_158._0_4_ = 1;
                            plStack_150 = plStack_90;
                            local_148 = pcStack_88;
                            pcStack_e8 = pcStack_88;
                            local_f8 = (longlong)local_158;
                            plStack_f0 = plStack_90;
                            if ((lVar10 != 0) && (auVar2 != (undefined1  [8])0x0)) {
                              (**(code **)(*(longlong *)auVar2 + 0xb8))(auVar2,lVar10);
                              if ((char)lStack_e0 != '\0') goto LAB_26cf7f5f6;
                            }
                            goto LAB_26cf7f625;
                          }
                          lStack_e0 = CONCAT71(lStack_e0._1_7_,1);
                          local_f8 = lVar10;
LAB_26cf7f5f6:
                          lVar10 = local_f8;
                          if (local_f8 == 0) goto LAB_26cf7f625;
                          local_168 = 0x1b;
                          pcStack_160 = "No muscle strain: stiffness";
                          cVar3 = FUN_26d019dc0(plVar8,&local_168);
                          if ((cVar3 != '\0') || (DAT_26d160b40 == 0)) goto LAB_26cf7f625;
                          fVar14 = (float)FUN_26d0583c0(plVar8,lVar10);
                          local_168 = 0x1b;
                          pcStack_160 = "No muscle strain: stiffness";
                          cVar3 = FUN_26d019e40(plVar8,&local_168);
                          if (cVar3 != '\0') goto LAB_26cf7f625;
                          if (0.0 < fVar14) {
                            local_158._4_4_ = uVar7;
                            local_158._0_4_ = (int)sVar4;
                            plStack_150 = (longlong *)0x7;
                            local_148 = "fatique";
                            uVar5 = FUN_26d05af80(&local_d8,lVar9,local_158);
                            if (uVar5 >> 8 == 0) goto LAB_26cf7f625;
                          }
                          if ((((char)lStack_e0 != '\0') && (plStack_f0 != (longlong *)0x0)) &&
                             (local_f8 != 0)) {
                            (**(code **)(*plStack_f0 + 0xb8))();
                          }
                          uVar7 = uVar7 + 1;
                        } while (uVar7 != uVar6);
                        uVar13 = (ulonglong)bVar1;
LAB_26cf7f632:
                        if (local_b8[8] == '\0') goto LAB_26cf7f460;
                      }
                      FUN_26cfa9ef0(&local_d8);
                    }
                  }
LAB_26cf7f460:
                  uVar11 = uVar13;
                  if ((char)local_58 == '\0') goto LAB_26cf7f22c;
                }
                if ((plStack_70 != (longlong *)0x0) && (local_78 != 0)) {
                  (**(code **)(*plStack_70 + 0xb8))();
                }
              }
LAB_26cf7f22c:
              if (local_120 == 0) goto LAB_26cf7f262;
              goto LAB_26cf7f239;
            }
          }
          else {
            pcStack_88 = "No muscle strain: body parts";
            stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
            local_98._0_4_ = 1;
            plStack_90 = (longlong *)0x1c;
            local_128 = "No muscle strain: body parts";
            local_120 = 0;
            local_138 = (longlong)local_98;
            plStack_130 = (longlong *)0x1c;
            if (lVar10 == 0) goto LAB_26cf7f4a0;
            (**(code **)(*plVar8 + 0xb8))(plVar8,lVar10);
            uVar11 = (ulonglong)local_120;
            if (local_120 == 0) goto LAB_26cf7f262;
            uVar11 = uVar13;
            if (local_138 != 0) goto LAB_26cf7f1c2;
LAB_26cf7f239:
            if (plStack_130 == (longlong *)0x0) goto LAB_26cf7f262;
          }
          if (local_138 != 0) {
            (**(code **)(*plStack_130 + 0xb8))();
          }
        }
      }
LAB_26cf7f262:
      uVar13 = uVar11;
      if (local_100 == 0) goto LAB_26cf7f295;
      goto LAB_26cf7f26e;
    }
  }
  else {
    pcStack_88 = "No muscle strain: body damage";
    stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
    local_98._0_4_ = 1;
    plStack_90 = (longlong *)0x1d;
    local_108 = "No muscle strain: body damage";
    local_100 = 0;
    local_118 = (longlong)local_98;
    plStack_110 = (longlong *)0x1d;
    if (lVar10 == 0) goto LAB_26cf7f2d8;
    (**(code **)(*plVar8 + 0xb8))(plVar8,lVar10);
    uVar13 = (ulonglong)local_100;
    if (local_100 == 0) goto LAB_26cf7f295;
    if (local_118 != 0) goto LAB_26cf7f0d0;
LAB_26cf7f26e:
    uVar6 = (uint)uVar11;
    uVar13 = uVar11;
    if (plStack_110 == (longlong *)0x0) goto LAB_26cf7f295;
  }
  if (local_118 != 0) {
    (**(code **)(*plStack_110 + 0xb8))();
  }
  uVar13 = (ulonglong)uVar6;
LAB_26cf7f295:
  return uVar13 & 0xffffffff;
}


/* Address: 26cf7f890; Name: FUN_26cf7f890; Status: ok */

void FUN_26cf7f890(void)

{
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cf7f8a0; Name: FUN_26cf7f8a0; Status: ok */

uint FUN_26cf7f8a0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_58;
  char *local_50;
  longlong local_48;
  longlong *local_40;
  byte local_38;
  
  FUN_26cf7fe30(&local_48,param_1,param_2);
  uVar3 = (uint)local_38;
  if (local_38 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    local_58 = 0xb;
    local_50 = "Tile: floor";
    cVar1 = FUN_26d019dc0(param_1,&local_58);
    if ((cVar1 == '\0') && (DAT_26d15fa10 != 0)) {
      cVar1 = FUN_26d058480(param_1,local_48);
      local_58 = 0xb;
      local_50 = "Tile: floor";
      cVar2 = FUN_26d019e40(param_1,&local_58);
      if (cVar1 != '\0' && cVar2 == '\0') {
        local_58 = 0xc;
        local_50 = "Tile: stairs";
        cVar1 = FUN_26d019dc0(param_1,&local_58);
        if ((cVar1 == '\0') && (DAT_26d15fa20 != 0)) {
          cVar1 = FUN_26d058480(param_1,local_48);
          local_58 = 0xc;
          local_50 = "Tile: stairs";
          cVar2 = FUN_26d019e40(param_1,&local_58);
          if (cVar2 == '\0') {
            if (cVar1 != '\0') goto LAB_26cf7f914;
            local_58 = 0xb;
            local_50 = "Tile: slope";
            uVar3 = FUN_26d019dc0(param_1,&local_58);
            if ((char)uVar3 == '\0') {
              if (DAT_26d15fa30 != 0) {
                cVar1 = FUN_26d058480(param_1,local_48);
                local_58 = 0xb;
                local_50 = "Tile: slope";
                uVar4 = FUN_26d019e40(param_1,&local_58);
                uVar3 = ((uint)uVar4 ^ 1) &
                        (uint)CONCAT71((int7)((ulonglong)uVar4 >> 8),cVar1 == '\0');
              }
              goto LAB_26cf7f914;
            }
          }
        }
      }
    }
  }
  uVar3 = 0;
LAB_26cf7f914:
  if ((local_40 != (longlong *)0x0) && (local_48 != 0)) {
    (**(code **)(*local_40 + 0xb8))(local_40,local_48);
    return uVar3;
  }
  return uVar3;
}


/* Address: 26cf7faa0; Name: FUN_26cf7faa0; Status: ok */

undefined8 *
FUN_26cf7faa0(undefined8 *param_1,longlong *param_2,uint param_3,uint param_4,undefined8 param_5)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  char local_1c;
  
  if ((char)param_2[3] == '\0') {
    plVar5 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_2[3] != '\0') && (*(undefined1 *)(param_2 + 3) = 0, (char)param_2[2] != '\0'))
       && ((longlong *)*param_2 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_2 + 0x28))();
    }
    *param_2 = (longlong)plVar5;
    param_2[1] = 0;
    *(undefined2 *)(param_2 + 2) = 0;
    if (plVar5 != (longlong *)0x0) {
      iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2 + 1,0x10008);
      if (iVar3 == -2) {
        iVar3 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,param_2 + 1,0);
        *(bool *)(param_2 + 2) = iVar3 == 0;
      }
      if (iVar3 == 0) {
        cVar2 = param_2[1] != 0;
        *(undefined1 *)(param_2 + 3) = 1;
        *(char *)((longlong)param_2 + 0x11) = cVar2;
        goto LAB_26cf7facc;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
  }
  else {
    cVar2 = *(char *)((longlong)param_2 + 0x11);
LAB_26cf7facc:
    if (cVar2 != '\0') {
      cVar2 = FUN_26cff2d40(param_2);
      if (cVar2 != '\0') {
        uVar4 = FUN_26cff2fc0(param_2);
        FUN_26cee2240(&local_48,param_2,uVar4,param_3,param_4,param_5);
        if (local_1c == '\0') {
          *(undefined4 *)param_1 = local_48;
        }
        else {
          auVar1 = vinsertps_avx(ZEXT416(param_3),ZEXT416(param_4),0x10);
          *param_1 = CONCAT44(uStack_44,local_48);
          *(undefined8 *)((longlong)param_1 + 0xc) = local_3c;
          *(undefined8 *)((longlong)param_1 + 0x14) = uStack_34;
          *(undefined8 *)((longlong)param_1 + 0x1c) = uStack_2c;
          *(undefined8 *)((longlong)param_1 + 0x24) = uStack_24;
          *(undefined4 *)(param_1 + 1) = local_40;
          uVar4 = vmovlps_avx(auVar1);
          *(undefined8 *)((longlong)param_1 + 0x2c) = uVar4;
        }
        *(char *)((longlong)param_1 + 0x34) = local_1c;
        return param_1;
      }
    }
  }
  *(undefined4 *)param_1 = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = 0;
  return param_1;
}


/* Address: 26cf7fc50; Name: FUN_26cf7fc50; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf7fc50(longlong *param_1,uint param_2,uint param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  byte bVar6;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  byte local_1c;
  
  DAT_26d1619d4 = 0;
  if ((char)param_1[3] != '\0') {
    bVar6 = *(byte *)((longlong)param_1 + 0x11);
LAB_26cf7fc83:
    uVar2 = (uint)bVar6;
    if ((bVar6 != 0) && (uVar2 = FUN_26cff2d40(param_1), (char)uVar2 != '\0')) {
      lVar4 = FUN_26cff2fc0(param_1);
      uVar2 = 0;
      if (lVar4 != 0) {
        FUN_26cee2240(&local_48,param_1,lVar4,param_2,param_3,0);
        uVar2 = (uint)local_1c;
        if (local_1c != 0) {
          auVar1 = vinsertps_avx(ZEXT416(param_2),ZEXT416(param_3),0x10);
          uVar2 = (uint)DAT_26d1619d4;
          DAT_26d1619a0 = local_48;
          DAT_26d1619a8 = local_40;
          _DAT_26d1619ac = local_3c;
          uRam000000026d1619b4 = uStack_34;
          uRam000000026d1619bc = uStack_2c;
          uRam000000026d1619c4 = uStack_24;
          _DAT_26d1619cc = vmovlps_avx(auVar1);
          if (DAT_26d1619d4 == 0) {
            DAT_26d1619d4 = 1;
            uVar2 = (uint)local_1c;
          }
        }
      }
    }
    return uVar2;
  }
  plVar5 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
  if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
     && ((longlong *)*param_1 != (longlong *)0x0)) {
    (**(code **)(*(longlong *)*param_1 + 0x28))();
  }
  *param_1 = (longlong)plVar5;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  if (plVar5 != (longlong *)0x0) {
    iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_1 + 1,0x10008);
    if (iVar3 == -2) {
      iVar3 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar3 == 0;
    }
    if (iVar3 == 0) {
      bVar6 = param_1[1] != 0;
      *(undefined1 *)(param_1 + 3) = 1;
      *(byte *)((longlong)param_1 + 0x11) = bVar6;
      goto LAB_26cf7fc83;
    }
    *(undefined1 *)((longlong)param_1 + 0x11) = 0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return 0;
}


/* Address: 26cf7fe30; Name: FUN_26cf7fe30; Status: ok */

undefined1 (*) [16] FUN_26cf7fe30(undefined1 (*param_1) [16],longlong param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auVar2 [16];
  ulonglong local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  longlong local_48;
  longlong *plStack_40;
  longlong lStack_38;
  longlong *plStack_30;
  undefined8 local_28;
  
  if ((param_2 != 0) &&
     ((DAT_26d15fa00 != '\0' ||
      (cVar1 = FUN_26d014560(param_2,&DAT_26d15fa00,&DAT_26d15fa00,&DAT_26d09b7a0), cVar1 != '\0')))
     ) {
    local_28 = 0;
    local_48 = 0;
    plStack_40 = (longlong *)0x0;
    lStack_38 = 0;
    plStack_30 = (longlong *)0x0;
    FUN_26d01b510(&local_48,param_2);
    if ((char)local_28 != '\0') {
      if (lStack_38 == 0) {
        *(undefined4 *)*param_1 = 3;
        param_1[1][0] = 0;
      }
      else {
        local_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        FUN_26cff29f0(&local_68,param_2,lStack_38,*param_3,param_3[1],param_3[2]);
        if ((char)uStack_50 == '\0') {
          *(undefined4 *)*param_1 = 4;
          param_1[1][0] = 0;
        }
        else if (local_68 == 0) {
          *(undefined4 *)*param_1 = 3;
          param_1[1][0] = 0;
        }
        else {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = local_68;
          auVar2 = vpinsrq_avx(auVar2,uStack_60,1);
          param_1[1][0] = 1;
          *param_1 = auVar2;
        }
        if ((char)local_28 == '\0') {
          return param_1;
        }
        if ((plStack_30 != (longlong *)0x0) && (lStack_38 != 0)) {
          (**(code **)(*plStack_30 + 0xb8))();
        }
      }
      if (plStack_40 == (longlong *)0x0) {
        return param_1;
      }
      if (local_48 == 0) {
        return param_1;
      }
      (**(code **)(*plStack_40 + 0xb8))();
      return param_1;
    }
  }
  *(undefined4 *)*param_1 = 4;
  param_1[1][0] = 0;
  return param_1;
}


/* Address: 26cf7ffb0; Name: FUN_26cf7ffb0; Status: ok */

undefined1 (*) [16] FUN_26cf7ffb0(undefined1 (*param_1) [16],longlong *param_2,undefined4 *param_3)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong local_58;
  undefined8 uStack_50;
  longlong lStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((char)param_2[3] == '\0') {
    plVar5 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_2[3] != '\0') && (*(undefined1 *)(param_2 + 3) = 0, (char)param_2[2] != '\0'))
       && ((longlong *)*param_2 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_2 + 0x28))();
    }
    *param_2 = (longlong)plVar5;
    param_2[1] = 0;
    *(undefined2 *)(param_2 + 2) = 0;
    if (plVar5 != (longlong *)0x0) {
      iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2 + 1,0x10008);
      if (iVar4 == -2) {
        iVar4 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,param_2 + 1,0);
        *(bool *)(param_2 + 2) = iVar4 == 0;
      }
      if (iVar4 == 0) {
        cVar3 = param_2[1] != 0;
        *(undefined1 *)(param_2 + 3) = 1;
        *(char *)((longlong)param_2 + 0x11) = cVar3;
        goto LAB_26cf7ffcf;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
    cVar2 = (char)param_2[6];
LAB_26cf800b2:
    if (cVar2 == '\0') goto LAB_26cf800ba;
LAB_26cf7ffe3:
    cVar3 = (char)param_2[5];
  }
  else {
    cVar3 = *(char *)((longlong)param_2 + 0x11);
LAB_26cf7ffcf:
    cVar2 = (char)param_2[6];
    if (cVar3 == '\0') goto LAB_26cf800b2;
    if (cVar2 != '\0') goto LAB_26cf7ffe3;
    plVar5 = (longlong *)param_2[1];
    *(undefined1 *)(param_2 + 5) = 0;
    param_2[4] = (longlong)plVar5;
    if (plVar5 == (longlong *)0x0) {
      *(undefined1 *)(param_2 + 6) = 1;
      goto LAB_26cf800ba;
    }
    iVar4 = (**(code **)(*plVar5 + 0x98))(plVar5,0x40);
    *(undefined1 *)(param_2 + 6) = 1;
    cVar3 = iVar4 == 0;
    *(char *)(param_2 + 5) = cVar3;
  }
  if ((cVar3 == '\0') || (lVar1 = param_2[1], lVar1 == 0)) goto LAB_26cf800ba;
  if (DAT_26d15fa00 == '\0') {
    cVar3 = FUN_26d014560(lVar1,&DAT_26d15fa00,&DAT_26d15fa00,&DAT_26d09b7a0);
    if (cVar3 == '\0') goto LAB_26cf800ba;
    if ((char)param_2[0xd] == '\0') goto LAB_26cf80100;
LAB_26cf80017:
    if ((char)param_2[0xe] != '\x01') {
      iVar4 = ((char)param_2[0xe] == '\x02') + 3;
LAB_26cf80033:
      *(int *)*param_1 = iVar4;
      param_1[1][0] = 0;
      return param_1;
    }
  }
  else {
    if ((char)param_2[0xd] != '\0') goto LAB_26cf80017;
LAB_26cf80100:
    *(undefined1 *)(param_2 + 0xd) = 1;
    local_38 = 0;
    local_58 = 0;
    uStack_50 = 0;
    lStack_48 = 0;
    uStack_40 = 0;
    cVar3 = FUN_26cff2d40(param_2);
    lVar6 = 0;
    if (cVar3 != '\0') {
      lVar6 = param_2[1];
    }
    FUN_26d01b510(&local_58,lVar6);
    if ((char)local_38 == '\0') {
      *(undefined1 *)(param_2 + 0xe) = 2;
      iVar4 = 4;
      *(undefined1 (*) [16])(param_2 + 0xf) = (undefined1  [16])0x0;
      goto LAB_26cf80033;
    }
    iVar4 = 3;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_58;
    auVar7 = vpinsrq_avx(auVar7,lStack_48,1);
    *(bool *)(param_2 + 0xe) = lStack_48 != 0;
    *(undefined1 (*) [16])(param_2 + 0xf) = auVar7;
    if (lStack_48 == 0) goto LAB_26cf80033;
  }
  local_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  uStack_40 = 0;
  FUN_26cff29f0(&local_58,lVar1,param_2[0x10],*param_3,param_3[1],param_3[2]);
  if ((char)uStack_40 != '\0') {
    if (local_58 != 0) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = local_58;
      auVar7 = vpinsrq_avx(auVar8,uStack_50,1);
      param_1[1][0] = 1;
      *param_1 = auVar7;
      return param_1;
    }
    *(undefined4 *)*param_1 = 3;
    param_1[1][0] = 0;
    return param_1;
  }
LAB_26cf800ba:
  *(undefined4 *)*param_1 = 4;
  param_1[1][0] = 0;
  return param_1;
}


/* Address: 26cf802b0; Name: FUN_26cf802b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf802b0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  undefined1 in_ZMM0 [64];
  undefined8 local_10;
  
  auVar2 = vroundss_avx(in_ZMM0._0_16_,in_ZMM0._0_16_,9);
  auVar1 = vandps_avx(auVar2,_DAT_26d08dae0);
  if (((auVar1._0_4_ <= DAT_26d08daf0) && (fVar3 = auVar2._0_4_, DAT_26d08daf4 <= fVar3)) &&
     (fVar3 < DAT_26d08daf8)) {
    local_10 = (ulonglong)CONCAT14(1,(int)fVar3);
    return local_10;
  }
  return 0;
}


/* Address: 26cf80330; Name: FUN_26cf80330; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_26cf80330(undefined8 *param_1,longlong *param_2,float param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char local_1c;
  
  uVar2 = DAT_26d1619a0;
  if (((DAT_26d1619d4 != '\0') &&
      (auVar1 = vandps_avx(ZEXT416((uint)(DAT_26d1619cc - param_3)),_DAT_26d08e470),
      auVar1._0_4_ <= DAT_26d08e620)) &&
     (auVar1 = vandps_avx(ZEXT416((uint)(DAT_26d1619d0 - param_4)),_DAT_26d08e470),
     auVar1._0_4_ <= DAT_26d08e620)) {
    *(undefined1 *)((longlong)param_1 + 0xc) = 1;
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = DAT_26d1619a8;
    return param_1;
  }
  if ((char)param_2[3] == '\0') {
    plVar5 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_2[3] != '\0') && (*(undefined1 *)(param_2 + 3) = 0, (char)param_2[2] != '\0'))
       && ((longlong *)*param_2 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_2 + 0x28))();
    }
    *param_2 = (longlong)plVar5;
    param_2[1] = 0;
    *(undefined2 *)(param_2 + 2) = 0;
    if (plVar5 != (longlong *)0x0) {
      iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,param_2 + 1,0x10008);
      if (iVar4 == -2) {
        iVar4 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,param_2 + 1,0);
        *(bool *)(param_2 + 2) = iVar4 == 0;
      }
      if (iVar4 == 0) {
        cVar3 = param_2[1] != 0;
        *(undefined1 *)(param_2 + 3) = 1;
        *(char *)((longlong)param_2 + 0x11) = cVar3;
        goto LAB_26cf80387;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
  }
  else {
    cVar3 = *(char *)((longlong)param_2 + 0x11);
LAB_26cf80387:
    if (cVar3 != '\0') {
      cVar3 = FUN_26cff2d40(param_2);
      if (cVar3 != '\0') {
        lVar6 = FUN_26cff2fc0(param_2);
        if (lVar6 == 0) {
          *(undefined4 *)param_1 = 1;
          local_1c = '\0';
        }
        else {
          FUN_26cee2240(&local_48,param_2,lVar6,param_3,param_4,0);
          if (local_1c == '\0') {
            *(undefined4 *)param_1 = local_48;
          }
          else {
            *param_1 = CONCAT44(uStack_44,local_48);
            *(undefined4 *)(param_1 + 1) = local_40;
          }
        }
        *(char *)((longlong)param_1 + 0xc) = local_1c;
        return param_1;
      }
      *(undefined4 *)param_1 = 4;
      *(undefined1 *)((longlong)param_1 + 0xc) = 0;
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0;
  *(undefined1 *)((longlong)param_1 + 0xc) = 0;
  return param_1;
}


/* Address: 26cf80550; Name: FUN_26cf80550; Status: ok */

undefined8 FUN_26cf80550(void)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (DAT_26d160703 != '\0') {
    uVar1 = **(undefined8 **)PTR_PTR_26d090198;
  }
  return uVar1;
}


/* Address: 26cf80570; Name: FUN_26cf80570; Status: ok */

undefined8 FUN_26cf80570(void)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (DAT_26d160702 != '\0') {
    uVar1 = **(undefined8 **)PTR_PTR_26d0901b0;
  }
  return uVar1;
}


/* Address: 26cf80590; Name: FUN_26cf80590; Status: ok */

undefined8 *
FUN_26cf80590(undefined8 *param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 **ppuVar7;
  undefined8 *local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 *local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_88 [8];
  longlong lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  if (param_2 == 0) {
    local_88._0_4_ = 0;
LAB_26cf80836:
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    param_1[2] = "read object description";
    *(undefined1 *)(param_1 + 0xc) = 0;
    *param_1 = local_88;
    param_1[1] = 0x17;
    return param_1;
  }
  if (param_3 == 0) {
    local_88._0_4_ = 2;
    goto LAB_26cf80836;
  }
  if ((DAT_26d160700 == '\0') &&
     (cVar6 = FUN_26d014560(param_2,&DAT_26d160700,&DAT_26d160700,&DAT_26d09b9e0), cVar6 == '\0')) {
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    local_88._0_4_ = 1;
    param_1[2] = "resolve object description metadata";
    *(undefined1 *)(param_1 + 0xc) = 0;
    *param_1 = local_88;
    param_1[1] = 0x23;
    return param_1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  lStack_80 = 0;
  local_88 = (undefined1  [8])&uStack_78;
  local_68 = &uStack_58;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_48 = &uStack_38;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  local_98 = 0;
  local_b8 = (undefined8 *)0x0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  FUN_26d015430(&local_b8,param_2,param_3,DAT_26d160720,"IsoObject.getObjectName",1);
  local_c8 = 0;
  local_e8 = (undefined8 *)0x0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  FUN_26d015430(&local_e8,param_2,param_3,DAT_26d160730,"IsoObject.getSpriteName",1);
  local_f8 = 0;
  local_118 = (undefined8 *)0x0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  FUN_26d015430(&local_118,param_2,param_3,DAT_26d160740,"IsoObject.getTile",1);
  if ((char)local_98 == '\0') {
    ppuVar7 = &local_b8;
LAB_26cf8072a:
    puVar4 = *ppuVar7;
    puVar5 = ppuVar7[1];
    puVar3 = ppuVar7[2];
    *(undefined1 *)(param_1 + 0xc) = 0;
    param_1[2] = puVar3;
    *param_1 = puVar4;
    param_1[1] = puVar5;
LAB_26cf80744:
    if (((char)local_f8 != '\0') && (local_118 != &uStack_108)) {
      free(local_118);
    }
    if ((char)local_c8 == '\0') goto LAB_26cf80773;
  }
  else {
    if ((char)local_c8 == '\0') {
      ppuVar7 = &local_e8;
      goto LAB_26cf8072a;
    }
    if ((char)local_f8 != '\0') {
      FUN_26d067280(local_88,&local_b8);
      FUN_26d067280(&local_68,&local_e8);
      FUN_26d067280(&local_48,&local_118);
      if (lStack_80 == 0) {
        FUN_26d0657c0(local_88,0,uVar2,uVar1);
      }
      FUN_26d066fd0(param_1,local_88);
      FUN_26d066fd0(param_1 + 4,&local_68);
      FUN_26d066fd0(param_1 + 8,&local_48);
      *(undefined1 *)(param_1 + 0xc) = 1;
      goto LAB_26cf80744;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
    param_1[2] = uStack_108;
    *param_1 = local_118;
    param_1[1] = uStack_110;
  }
  if (local_e8 != &uStack_d8) {
    free(local_e8);
  }
LAB_26cf80773:
  if (((char)local_98 != '\0') && (local_b8 != &uStack_a8)) {
    free(local_b8);
  }
  if (local_48 != &uStack_38) {
    free(local_48);
  }
  if (local_68 != &uStack_58) {
    free(local_68);
  }
  if (local_88 == (undefined1  [8])&uStack_78) {
    return param_1;
  }
  free((void *)local_88);
  return param_1;
}


/* Address: 26cf80aa0; Name: FUN_26cf80aa0; Status: ok */

int * FUN_26cf80aa0(int *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  char *local_140;
  undefined8 local_130;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  longlong local_f8;
  longlong *local_f0;
  undefined1 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  char local_78 [40];
  char local_50;
  
  if ((char)param_2[3] == '\0') {
    plVar7 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_2[3] != '\0') && (*(undefined1 *)(param_2 + 3) = 0, (char)param_2[2] != '\0'))
       && ((longlong *)*param_2 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_2 + 0x28))();
    }
    *param_2 = (longlong)plVar7;
    param_2[1] = 0;
    *(undefined2 *)(param_2 + 2) = 0;
    if (plVar7 != (longlong *)0x0) {
      iVar5 = (**(code **)(*plVar7 + 0x30))(plVar7,param_2 + 1,0x10008);
      if (iVar5 == -2) {
        iVar5 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,param_2 + 1,0);
        *(bool *)(param_2 + 2) = iVar5 == 0;
      }
      if (iVar5 == 0) {
        cVar4 = param_2[1] != 0;
        *(undefined1 *)(param_2 + 3) = 1;
        *(char *)((longlong)param_2 + 0x11) = cVar4;
        goto LAB_26cf80ac7;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
LAB_26cf80acb:
    *param_1 = 3;
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    return param_1;
  }
  cVar4 = *(char *)((longlong)param_2 + 0x11);
LAB_26cf80ac7:
  if ((cVar4 == '\0') || (lVar6 = FUN_26cff2fc0(param_2), lVar6 == 0)) goto LAB_26cf80acb;
  plVar7 = (longlong *)FUN_26cff2e70(param_2);
  cVar4 = FUN_26cff2d40(param_2);
  if ((cVar4 == '\0') ||
     ((DAT_26d161600 == '\0' &&
      (cVar4 = FUN_26d014560(plVar7,&DAT_26d161600,&DAT_26d161600,&DAT_26d09c060), cVar4 == '\0'))))
  {
    *param_1 = 6;
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    return param_1;
  }
  FUN_26cfa9c50(local_78,plVar7);
  if (local_50 == '\0') {
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    *param_1 = (local_78[0] != '\x01') + 4 + (uint)(local_78[0] != '\x01');
    return param_1;
  }
  if (plVar7 != (longlong *)0x0) {
    local_148 = 0xf;
    local_140 = "Corpses: remove";
    cVar4 = FUN_26d019dc0(plVar7,&local_148);
    if ((cVar4 == '\0') && (DAT_26d161618 != 0)) {
      lVar6 = FUN_26d058540(plVar7,DAT_26d161610);
      local_148 = 0xf;
      local_140 = "Corpses: remove";
      cVar4 = FUN_26d019e40(plVar7,&local_148);
      if (cVar4 == '\0') {
        local_e0 = 1;
        local_f8 = lVar6;
        local_f0 = plVar7;
        if (lVar6 != 0) {
          local_118 = 0;
          uStack_110 = 0;
          uStack_108 = 0;
          lStack_100 = 0;
          (**(code **)(*plVar7 + 0x660))(plVar7,lVar6,0,4,&local_118);
          cVar4 = FUN_26d019d70(plVar7,"Corpses: result");
          lVar9 = lStack_100;
          uVar3 = uStack_110;
          uVar2 = local_118;
          if (cVar4 == '\0') {
            local_178 = uStack_110;
            uStack_170 = uStack_108;
            if (lStack_100 != 0) {
              local_158 = local_128;
              local_98 = &uStack_88;
              local_150 = 2;
              uStack_b0 = 0;
              uStack_a8 = 0;
              uStack_a0 = 0;
              uStack_90 = 0;
              uStack_88 = 0;
              uStack_80 = 0;
              local_d8 = (char *)0x0;
              uStack_d0 = 0;
              uStack_c8 = 0;
              uStack_c0 = 0;
              local_128 = (undefined1  [16])0x0;
              local_b8 = (char *)&uStack_a8;
              FUN_26d01cff0(&local_b8,&local_98,&local_158);
              uVar12 = FUN_26d01f3e0(&local_130,9);
              FUN_26d01f360(uVar12,0x14);
              FUN_26d01f360(&local_130,1);
              FUN_26d01f360(&local_130,0x14);
              FUN_26d01f360(&local_130,7);
              FUN_26d01f3f0(&local_b8,local_130);
              local_148 = 9;
              local_140 = "Corpses: ";
              FUN_26d01df80(&local_b8,&local_148);
              FUN_26d01ea00(&local_b8,lVar9);
              local_148 = 1;
              local_140 = "/";
              FUN_26d01df80(&local_b8,&local_148);
              FUN_26d01ea00(&local_b8,uVar3);
              local_148 = 7;
              local_140 = " failed";
              FUN_26d01df80(&local_b8,&local_148);
              if (local_98 != &uStack_88) {
                free(local_98);
              }
              uStack_d0 = uStack_b0;
              local_140 = (char *)&uStack_c8;
              if (local_b8 == (char *)&uStack_a8) {
                pcVar10 = (char *)&uStack_a8;
                pcVar11 = local_140;
                for (uVar8 = (ulonglong)((int)uStack_b0 + 1); uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pcVar11 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                  pcVar11 = pcVar11 + 1;
                }
              }
              else {
                uStack_c8 = uStack_a8;
                local_140 = local_b8;
              }
              local_148 = uStack_d0;
              local_d8 = local_140;
              FUN_26cff1d20(plVar7,&local_148);
              if (local_d8 != (char *)&uStack_c8) {
                free(local_d8);
              }
            }
            *param_1 = (int)uVar2;
          }
          else {
            *param_1 = 6;
            lVar9 = 0;
            local_178 = 0;
            uStack_170 = 0;
          }
          lVar1 = *plVar7;
          *(longlong *)(param_1 + 6) = lVar9;
          *(undefined8 *)(param_1 + 2) = local_178;
          *(undefined8 *)(param_1 + 4) = uStack_170;
          (**(code **)(lVar1 + 0xb8))(plVar7,lVar6);
          goto LAB_26cf80d27;
        }
      }
      else if (lVar6 != 0) {
        (**(code **)(*plVar7 + 0xb8))(plVar7,lVar6);
      }
    }
  }
  *param_1 = 6;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
LAB_26cf80d27:
  FUN_26cfa9ef0(local_78);
  return param_1;
}


/* Address: 26cf81100; Name: FUN_26cf81100; Status: ok */

undefined2 * FUN_26cf81100(undefined2 *param_1,longlong *param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined8 local_48;
  char *local_40;
  
  if (((DAT_26d160340 == '\0') && (cVar2 = FUN_26d014560(param_2,&DAT_26d160340), cVar2 == '\0')) ||
     (param_2 == (longlong *)0x0)) goto LAB_26cf811c9;
  local_48 = 0xf;
  local_40 = "room light flag";
  cVar2 = FUN_26d019dc0(param_2,&local_48);
  if (cVar2 == '\0') {
    if (DAT_26d160498 == 0) {
      cVar2 = '\x02';
      goto LAB_26cf81216;
    }
    cVar2 = (**(code **)(*param_2 + 0x300))(param_2,param_3);
    local_48 = 0xf;
    local_40 = "room light flag";
    cVar3 = FUN_26d019e40(param_2,&local_48);
    if (cVar3 != '\0') goto LAB_26cf81210;
    local_48 = 0x11;
    local_40 = "street light flag";
    cVar3 = FUN_26d019dc0(param_2,&local_48);
    if (cVar3 != '\0') goto LAB_26cf811c9;
    bVar1 = true;
  }
  else {
LAB_26cf81210:
    cVar2 = '\x01';
LAB_26cf81216:
    local_48 = 0x11;
    local_40 = "street light flag";
    cVar3 = FUN_26d019dc0(param_2,&local_48);
    if (cVar3 != '\0') goto LAB_26cf811c9;
    bVar1 = false;
  }
  if (DAT_26d1604a8 != 0) {
    cVar3 = (**(code **)(*param_2 + 0x300))(param_2,param_3);
    local_48 = 0x11;
    local_40 = "street light flag";
    cVar4 = FUN_26d019e40(param_2,&local_48);
    if ((cVar4 != '\x01') && (bVar1)) {
      *(undefined1 *)(param_1 + 1) = 1;
      *(bool *)param_1 = cVar2 != '\0';
      *(bool *)((longlong)param_1 + 1) = cVar3 != '\0';
      return param_1;
    }
  }
LAB_26cf811c9:
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return param_1;
}


/* Address: 26cf812e0; Name: FUN_26cf812e0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf812e0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined2 local_9b;
  char local_99;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong *puStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong *puStack_48;
  undefined8 uStack_40;
  ulonglong local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if ((DAT_26d160340 == '\0') &&
     (uVar3 = FUN_26d014560(param_1,&DAT_26d160340,&DAT_26d160340,&DAT_26d09ba20),
     (char)uVar3 == '\0')) {
    return uVar3;
  }
  uVar3 = FUN_26cef7870(param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  FUN_26cf81100(&local_9b,param_1,param_2);
  if (local_99 == '\0') {
    return 0;
  }
  local_98 = 0;
  uStack_90 = 0;
  puStack_80 = (ulonglong *)0x0;
  uStack_8c = 0x3f800000;
  uStack_88 = 0x3f800000;
  uStack_84 = 0x3f800000;
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uVar3 = FUN_26cef6bd0(param_1,param_2,&local_98);
  lVar1 = local_78;
  if ((char)uVar3 == '\0') goto LAB_26cf81553;
  puStack_48 = (ulonglong *)0x0;
  uStack_40 = 0;
  _DAT_26d15c5e8 = local_9b;
  local_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  local_58 = (uint)(byte)local_98;
  uStack_54 = uStack_8c;
  uStack_50 = uStack_88;
  uStack_4c = uStack_84;
  if ((char)uStack_60 == '\0') {
    DAT_26d07f0a0 = (byte)local_98;
    _DAT_26d07f0a4 = CONCAT44(uStack_88,uStack_8c);
    DAT_26d07f0ac = uStack_84;
    if (DAT_26d07f0d0 == '\0') {
      DAT_26d07f0d8 = 0;
    }
    else {
      DAT_26d07f0d0 = '\0';
      if (DAT_26d07f0b0 != &DAT_26d07f0c0) {
        free(DAT_26d07f0b0);
        uVar3 = uVar3 & 0xff;
      }
LAB_26cf81449:
      DAT_26d07f0d8 = (undefined1)uStack_20;
      if ((char)uStack_28 != '\0') goto LAB_26cf81463;
    }
  }
  else {
    puStack_48 = &local_38;
    if (puStack_80 == &uStack_70) {
      uVar5 = local_78 + 1;
      uVar4 = (uint)uVar5;
      if (uVar4 < 0x10) {
        if (uVar4 < 8) {
          if (uVar4 < 4) {
            if (uVar4 < 2) {
              local_38 = uStack_70 & 0xff;
            }
            else {
              local_38 = uStack_70 & 0xffff;
              *(undefined2 *)((longlong)&uStack_40 + (uVar5 & 0xffffffff) + 6) =
                   *(undefined2 *)((longlong)&local_78 + (uVar5 & 0xffffffff) + 6);
            }
          }
          else {
            local_38 = uStack_70 & 0xffffffff;
            *(undefined4 *)((longlong)&uStack_40 + (uVar5 & 0xffffffff) + 4) =
                 *(undefined4 *)((longlong)&local_78 + (uVar5 & 0xffffffff) + 4);
          }
        }
        else {
          local_38 = uStack_70;
          *(undefined8 *)((longlong)&uStack_40 + (uVar5 & 0xffffffff)) =
               *(undefined8 *)((longlong)&local_78 + (uVar5 & 0xffffffff));
        }
      }
      else {
        uVar5 = uVar5 & 0xffffffff;
        local_38 = uStack_70;
        uStack_30 = uStack_68;
        *(undefined8 *)((longlong)&puStack_48 + uVar5) =
             *(undefined8 *)((longlong)&puStack_80 + uVar5);
        *(undefined8 *)((longlong)&uStack_40 + uVar5) = *(undefined8 *)((longlong)&local_78 + uVar5)
        ;
      }
    }
    else {
      puStack_48 = puStack_80;
      local_38 = uStack_70;
    }
    DAT_26d07f0a0 = (byte)local_98;
    _DAT_26d07f0a4 = CONCAT44(uStack_88,uStack_8c);
    uStack_40 = local_78;
    puStack_80 = &uStack_70;
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    local_78 = 0;
    uStack_28 = CONCAT71(uStack_28._1_7_,1);
    DAT_26d07f0ac = uStack_84;
    if (DAT_26d07f0d0 != '\0') {
      FUN_26d067280(&DAT_26d07f0b0,&puStack_48);
      uVar3 = uVar3 & 0xff;
      goto LAB_26cf81449;
    }
    DAT_26d07f0b0 = &DAT_26d07f0c0;
    if (puStack_48 == &local_38) {
      uVar5 = lVar1 + 1;
      uVar4 = (uint)uVar5;
      if (uVar4 < 0x10) {
        if (uVar4 < 8) {
          if (uVar4 < 4) {
            if (uVar4 < 2) {
              DAT_26d07f0c0 = CONCAT71(DAT_26d07f0c0._1_7_,(undefined1)local_38);
            }
            else {
              DAT_26d07f0c0 = CONCAT62(DAT_26d07f0c0._2_6_,(undefined2)local_38);
              *(undefined2 *)((longlong)&DAT_26d07f0b8 + (uVar5 & 0xffffffff) + 6) =
                   *(undefined2 *)((longlong)&uStack_40 + (uVar5 & 0xffffffff) + 6);
            }
          }
          else {
            DAT_26d07f0c0 = CONCAT44(DAT_26d07f0c0._4_4_,(undefined4)local_38);
            *(undefined4 *)((longlong)&DAT_26d07f0b8 + (uVar5 & 0xffffffff) + 4) =
                 *(undefined4 *)((longlong)&uStack_40 + (uVar5 & 0xffffffff) + 4);
          }
        }
        else {
          DAT_26d07f0c0 = local_38;
          *(undefined8 *)((longlong)&DAT_26d07f0b8 + (uVar5 & 0xffffffff)) =
               *(undefined8 *)((longlong)&uStack_40 + (uVar5 & 0xffffffff));
        }
      }
      else {
        uVar5 = uVar5 & 0xffffffff;
        uVar2 = *(undefined8 *)((longlong)&uStack_40 + uVar5);
        DAT_26d07f0c0 = local_38;
        uRam000000026d07f0c8 = uStack_30;
        *(undefined8 *)((longlong)&DAT_26d07f0b0 + uVar5) =
             *(undefined8 *)((longlong)&puStack_48 + uVar5);
        *(undefined8 *)((longlong)&DAT_26d07f0b8 + uVar5) = uVar2;
      }
    }
    else {
      DAT_26d07f0b0 = puStack_48;
      DAT_26d07f0c0 = local_38;
    }
    DAT_26d07f0d8 = (undefined1)uStack_20;
    local_38 = local_38 & 0xffffffffffffff00;
    DAT_26d07f0d0 = '\x01';
    DAT_26d07f0b8 = lVar1;
    puStack_48 = &local_38;
LAB_26cf81463:
    if (puStack_48 != &local_38) {
      free(puStack_48);
      uVar3 = uVar3 & 0xff;
    }
  }
  DAT_26d082e40 = DAT_26d07f0a0;
  _DAT_26d082e44 = _DAT_26d07f0a4;
  DAT_26d082e4c = DAT_26d07f0ac;
  if (DAT_26d082e70 == '\0') {
    if (DAT_26d07f0d0 != '\0') {
      DAT_26d082e50 = &DAT_26d082e60;
      FUN_26d065a60(&DAT_26d082e50,DAT_26d07f0b0,DAT_26d07f0b8);
      DAT_26d082e70 = '\x01';
      uVar3 = uVar3 & 0xff;
    }
  }
  else {
    if (DAT_26d07f0d0 == '\0') {
      DAT_26d082e70 = '\0';
      if (DAT_26d082e50 == &DAT_26d082e60) goto LAB_26cf81546;
      free(DAT_26d082e50);
    }
    else {
      FUN_26d066b80(&DAT_26d082e50,&DAT_26d07f0b0);
    }
    uVar3 = uVar3 & 0xff;
  }
LAB_26cf81546:
  DAT_26d082e78 = DAT_26d07f0d8;
LAB_26cf81553:
  if (((char)uStack_60 != '\0') && (puStack_80 != &uStack_70)) {
    free(puStack_80);
    uVar3 = uVar3 & 0xff;
  }
  return uVar3;
}


/* Address: 26cf818a0; Name: FUN_26cf818a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_26cf818a0(longlong *param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5)

{
  undefined8 *puVar1;
  void *_Buf2;
  size_t _Size;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint local_res20 [2];
  undefined1 *local_138;
  code *local_130;
  ulonglong local_128;
  ulonglong *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char *pcStack_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char *pcStack_c8;
  ulonglong uStack_c0;
  undefined1 local_b8 [24];
  char local_a0;
  undefined1 local_98 [16];
  undefined1 auStack_88 [16];
  undefined1 *local_78;
  char local_68;
  undefined2 uStack_67;
  undefined1 uStack_65;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  ulonglong *puStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  
  local_res20[0] = param_4;
  if ((DAT_26d160340 == '\0') &&
     (cVar3 = FUN_26d014560(param_1,&DAT_26d160340,&DAT_26d160340,&DAT_26d09ba20), cVar3 == '\0')) {
    return 9;
  }
  if (DAT_26d160620 != 0) {
    bVar2 = FUN_26cef7870(param_1);
    return 2 - (uint)bVar2;
  }
  if ((0x7fff < local_res20[0]) || (3 < param_5)) {
    return 8;
  }
  local_68 = '\0';
  uStack_67 = 0;
  uStack_65 = 0;
  fStack_64 = 0.0;
  fStack_60 = 0.0;
  puStack_50 = (ulonglong *)0x0;
  fStack_5c = 1.0;
  fStack_58 = 1.0;
  fStack_54 = 1.0;
  local_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  cVar3 = FUN_26cef6bd0(param_1,param_2,&local_68);
  if (cVar3 == '\0') goto LAB_26cf8200b;
  if (DAT_26d082e40 != DAT_26d07f0a0) {
    local_68 = DAT_26d082e40;
  }
  if (DAT_26d15c5e8 == '\0') {
    if (DAT_26d082e44 != DAT_26d07f0a4) {
      fStack_5c = DAT_26d082e44;
    }
    if (DAT_26d082e48 != DAT_26d07f0a8) {
      fStack_58 = DAT_26d082e48;
    }
    if (DAT_26d082e4c != DAT_26d07f0ac) {
      fStack_54 = DAT_26d082e4c;
    }
  }
  if (DAT_26d07f0d0 == DAT_26d082e70) {
    if ((DAT_26d082e70 == '\0') ||
       (cVar3 = FUN_26d06ba60(&DAT_26d082e50,&DAT_26d07f0b0), cVar3 != '\0')) goto LAB_26cf81ae0;
LAB_26cf81a26:
    _Size = DAT_26d082e58;
    _Buf2 = DAT_26d082e50;
    if (DAT_26d165220 != '\0') {
      puVar1 = *(undefined8 **)(DAT_26d1651d0 + 0x118);
      for (puVar12 = *(undefined8 **)(DAT_26d1651d0 + 0x110); puVar12 != puVar1;
          puVar12 = puVar12 + 8) {
        if ((_Size == puVar12[1]) &&
           ((_Size == 0 || (iVar5 = memcmp((void *)*puVar12,_Buf2,_Size), iVar5 == 0)))) {
          if ((char)uStack_30 == '\0') {
            puStack_50 = &uStack_40;
            FUN_26d065a60(&puStack_50,_Buf2);
            uStack_30 = CONCAT71(uStack_30._1_7_,1);
          }
          else {
            FUN_26d066b80(&puStack_50,&DAT_26d082e50);
          }
          goto LAB_26cf81ae0;
        }
      }
    }
  }
  else {
    if (DAT_26d082e70 != '\0') goto LAB_26cf81a26;
    if (((char)uStack_30 != '\0') &&
       (uStack_30 = uStack_30 & 0xffffffffffffff00, puStack_50 != &uStack_40)) {
      free(puStack_50);
    }
LAB_26cf81ae0:
    if (((DAT_26d082e78 == '\0') || (DAT_26d15c5e8 != '\0')) || (DAT_26d15c5e9 != '\0')) {
      auVar14 = vandps_avx(ZEXT416((uint)fStack_64),ZEXT416(DAT_26d08e1f0));
      if (((DAT_26d08e200 < auVar14._0_4_) || (fStack_64 < 0.0)) ||
         ((DAT_26d08e1bc < fStack_64 ||
          ((auVar14 = vandps_avx(ZEXT416((uint)fStack_60),ZEXT416(DAT_26d08e1f0)),
           DAT_26d08e200 < auVar14._0_4_ || (fStack_60 <= 0.0)))))) goto LAB_26cf81fb7;
    }
    else {
      uStack_65 = 1;
      uStack_67 = 0x101;
      fStack_64 = 1.0;
      fStack_60 = 1e-08;
    }
    auVar15 = ZEXT416(DAT_26d08e1f0);
    auVar14 = vandps_avx(ZEXT416((uint)fStack_5c),auVar15);
    if ((((((auVar14._0_4_ <= DAT_26d08e200) && (0.0 <= fStack_5c)) && (fStack_5c <= DAT_26d08e1bc))
         && ((auVar14 = vandps_avx(ZEXT416((uint)fStack_58),auVar15), auVar14._0_4_ <= DAT_26d08e200
             && (0.0 <= fStack_58)))) &&
        ((fStack_58 <= DAT_26d08e1bc &&
         ((auVar14 = vandps_avx(ZEXT416((uint)fStack_54),auVar15), auVar14._0_4_ <= DAT_26d08e200 &&
          (0.0 <= fStack_54)))))) && (fStack_54 <= DAT_26d08e1bc)) {
      local_d8 = 0;
      uStack_d0 = 0;
      pcStack_c8 = (char *)0x0;
      uStack_c0 = 0;
      if (param_1 == (longlong *)0x0) goto LAB_26cf8200b;
      local_128 = 0xe;
      local_120 = (ulonglong *)0x26d14379b;
      cVar3 = FUN_26d019dc0(param_1,&local_128);
      if (cVar3 == '\0') {
        if (DAT_26d160508 == 0) {
          local_d8 = CONCAT44(local_d8._4_4_,2);
          goto LAB_26cf8212b;
        }
        uVar6 = (**(code **)(*param_1 + 800))(param_1,param_3);
        local_128 = 0xe;
        local_120 = (ulonglong *)0x26d14379b;
        cVar3 = FUN_26d019e40(param_1,&local_128);
        if (cVar3 != '\0') goto LAB_26cf82120;
        local_d8 = CONCAT44(local_d8._4_4_,uVar6);
        uStack_c0 = CONCAT71(uStack_c0._1_7_,1);
      }
      else {
LAB_26cf82120:
        local_d8 = CONCAT44(local_d8._4_4_,1);
LAB_26cf8212b:
        uStack_d0 = 0xe;
        pcStack_c8 = "light square X";
        uStack_c0 = uStack_c0 & 0xffffffffffffff00;
      }
      uStack_e0 = 0;
      pcStack_e8 = (char *)0x0;
      uStack_f0 = 0;
      local_f8 = 0;
      local_128 = 0xe;
      local_120 = (ulonglong *)0x26d1439c4;
      cVar3 = FUN_26d019dc0(param_1,&local_128);
      if (cVar3 == '\0') {
        if (DAT_26d160518 == 0) {
          local_f8 = CONCAT44(local_f8._4_4_,2);
          goto LAB_26cf8216b;
        }
        uVar6 = (**(code **)(*param_1 + 800))(param_1,param_3);
        local_128 = 0xe;
        local_120 = (ulonglong *)0x26d1439c4;
        cVar3 = FUN_26d019e40(param_1,&local_128);
        if (cVar3 != '\0') goto LAB_26cf82160;
        local_f8 = CONCAT44(local_f8._4_4_,uVar6);
        uStack_e0 = CONCAT71(uStack_e0._1_7_,1);
      }
      else {
LAB_26cf82160:
        local_f8 = CONCAT44(local_f8._4_4_,1);
LAB_26cf8216b:
        uStack_f0 = 0xe;
        pcStack_e8 = "light square Y";
        uStack_e0 = uStack_e0 & 0xffffffffffffff00;
      }
      uStack_100 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      local_118 = 0;
      local_128 = 0xe;
      local_120 = (ulonglong *)0x26d143cb1;
      cVar3 = FUN_26d019dc0(param_1,&local_128);
      if ((cVar3 == '\0') && (DAT_26d160528 != 0)) {
        iVar5 = (**(code **)(*param_1 + 800))(param_1,param_3);
        local_128 = 0xe;
        local_120 = (ulonglong *)0x26d143cb1;
        cVar3 = FUN_26d019e40(param_1,&local_128);
        if (cVar3 == '\0') {
          uStack_100 = CONCAT71(uStack_100._1_7_,1);
          local_118 = CONCAT44(local_118._4_4_,iVar5);
          if (((char)uStack_c0 != '\0') && ((char)uStack_e0 != '\0')) {
            if (0xff < iVar5 + 0x80U) goto LAB_26cf81fb7;
            if ((char)uStack_30 == '\0') {
              plVar13 = (longlong *)0x0;
              lVar9 = 0;
            }
            else {
              local_98 = (undefined1  [16])0x0;
              local_128 = local_48;
              local_120 = puStack_50;
              FUN_26d019ef0(local_98,param_1,&local_128,"light bulb allocation");
              lVar9 = local_98._0_8_;
              plVar13 = (longlong *)local_98._8_8_;
              if (local_98._0_8_ == 0) goto LAB_26cf8200b;
            }
            local_120 = (ulonglong *)0x26d142774;
            local_128 = 0xc;
            FUN_26d012df0(local_b8,&DAT_26d160620,param_1,param_2,&local_128);
            if (local_a0 == '\0') {
LAB_26cf821bd:
              iVar5 = 9;
LAB_26cf821c2:
              FUN_26ced55a0(param_1);
LAB_26cf821d2:
              if ((lVar9 == 0) || (plVar13 == (longlong *)0x0)) goto LAB_26cf81fbc;
            }
            else {
              local_120 = (ulonglong *)0x26d142774;
              local_128 = 0xc;
              FUN_26d012df0(local_98,&DAT_26d160628,param_1,param_3,&local_128);
              if (auStack_88[8] == '\0') goto LAB_26cf821bd;
              lVar7 = DAT_26d160630;
              if (lVar9 == 0) {
LAB_26cf821f8:
                DAT_26d160630 = lVar7;
                puVar10 = DAT_26d082ff8;
                auVar14._8_8_ = 0;
                auVar14._0_8_ = local_res20;
                auVar14 = vpinsrq_avx(auVar14,&local_d8,1);
                auVar15._8_8_ = 0;
                auVar15._0_8_ = &local_f8;
                auVar15 = vpinsrq_avx(auVar15,&local_118,1);
                _DAT_26d082ff0 = CONCAT44(fStack_54,fStack_58);
                _DAT_26d082fe0 =
                     CONCAT44(fStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,local_68)));
                _DAT_26d082fe8 = CONCAT44(fStack_5c,fStack_60);
                if (DAT_26d083018 == '\0') {
                  if ((char)uStack_30 != '\0') {
                    DAT_26d082ff8 = (ulonglong *)&DAT_26d083008;
                    if (puStack_50 == &uStack_40) {
                      puVar10 = &uStack_40;
                      puVar11 = &DAT_26d083008;
                      for (uVar8 = (ulonglong)((int)local_48 + 1); uVar8 != 0; uVar8 = uVar8 - 1) {
                        *puVar11 = (char)*puVar10;
                        puVar10 = (ulonglong *)((longlong)puVar10 + 1);
                        puVar11 = puVar11 + 1;
                      }
                    }
                    else {
                      DAT_26d082ff8 = puStack_50;
                      _DAT_26d083008 = uStack_40;
                    }
                    DAT_26d083000 = local_48;
                    uStack_40 = uStack_40 & 0xffffffffffffff00;
                    local_48 = 0;
                    DAT_26d083018 = '\x01';
                    puStack_50 = &uStack_40;
                  }
                }
                else if ((char)uStack_30 == '\0') {
                  DAT_26d083018 = '\0';
                  if (DAT_26d082ff8 != (ulonglong *)&DAT_26d083008) {
                    free(DAT_26d082ff8);
                  }
                }
                else {
                  if (DAT_26d082ff8 == (ulonglong *)&DAT_26d083008) {
                    if (puStack_50 == &uStack_40) goto LAB_26cf824ee;
                    auVar17._8_8_ = 0;
                    auVar17._0_8_ = local_48;
                    auVar17 = vpinsrq_avx(auVar17,uStack_40,1);
LAB_26cf824e1:
                    _DAT_26d083000 = auVar17;
                    DAT_26d082ff8 = puStack_50;
                    puStack_50 = &uStack_40;
                  }
                  else if (puStack_50 == &uStack_40) {
LAB_26cf824ee:
                    if (local_48 != 0) {
                      if (local_48 == 1) {
                        *(undefined1 *)DAT_26d082ff8 = (undefined1)uStack_40;
                      }
                      else {
                        memcpy(DAT_26d082ff8,&uStack_40,local_48);
                      }
                    }
                    *(undefined1 *)((longlong)DAT_26d082ff8 + local_48) = 0;
                    DAT_26d083000 = local_48;
                  }
                  else {
                    DAT_26d082ff8 = puStack_50;
                    auVar16._8_8_ = 0;
                    auVar16._0_8_ = local_48;
                    auVar17 = vpinsrq_avx(auVar16,uStack_40,1);
                    if (puVar10 == (ulonglong *)0x0) goto LAB_26cf824e1;
                    puStack_50 = puVar10;
                    uStack_40 = _DAT_26d083008;
                    _DAT_26d083000 = auVar17;
                  }
                  *(undefined1 *)puStack_50 = 0;
                  local_48 = 0;
                }
                local_130 = FUN_26d060270;
                DAT_26d15c8c4 = param_5;
                local_78 = &DAT_26d082fe0;
                local_138 = local_98;
                local_98 = ZEXT116(0) * auVar15 + ZEXT116(1) * auVar14;
                auStack_88 = ZEXT116(1) * auVar15;
                uVar4 = FUN_26cf82980(param_1,7,&local_138);
                if (uVar4 >> 8 == 0) {
                  iVar5 = (uint)((char)uVar4 != '\x01') * 4 + 5;
                  goto LAB_26cf821c2;
                }
                bVar2 = FUN_26cef7870(param_1);
                iVar5 = 2 - (uint)bVar2;
                goto LAB_26cf821d2;
              }
              if (DAT_26d160630 == 0) {
                lVar7 = (**(code **)(*param_1 + 0xa8))(param_1,lVar9);
                local_128 = 0xc;
                local_120 = (ulonglong *)0x26d142774;
                cVar3 = FUN_26d019e40(param_1,&local_128);
                if (lVar7 != 0) {
                  if (cVar3 == '\0') goto LAB_26cf821f8;
                  (**(code **)(*param_1 + 0xb0))(param_1,lVar7);
                }
              }
              FUN_26ced55a0(param_1);
              iVar5 = 9;
              if (plVar13 == (longlong *)0x0) goto LAB_26cf8200b;
            }
            (**(code **)(*plVar13 + 0xb8))(plVar13,lVar9);
            goto LAB_26cf81fbc;
          }
        }
      }
LAB_26cf8200b:
      iVar5 = 9;
      goto LAB_26cf81fbc;
    }
  }
LAB_26cf81fb7:
  iVar5 = 7;
LAB_26cf81fbc:
  if (((char)uStack_30 != '\0') && (puStack_50 != &uStack_40)) {
    free(puStack_50);
  }
  return iVar5;
}


/* Address: 26cf825a0; Name: FUN_26cf825a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf825a0(void)

{
  DAT_26d082e40 = 0;
  _DAT_26d082e44 = 0x3f8000003f800000;
  DAT_26d082e4c = 0x3f800000;
  if (DAT_26d082e70 != '\0') {
    DAT_26d082e70 = '\0';
    if (DAT_26d082e50 != &DAT_26d082e60) {
      free(DAT_26d082e50);
    }
  }
  DAT_26d082e78 = 0;
  DAT_26d07f0a0 = 0;
  _DAT_26d07f0a4 = 0x3f8000003f800000;
  DAT_26d07f0ac = 0x3f800000;
  if (DAT_26d07f0d0 != '\0') {
    DAT_26d07f0d0 = '\0';
    if (DAT_26d07f0b0 != &DAT_26d07f0c0) {
      free(DAT_26d07f0b0);
    }
  }
  DAT_26d07f0d8 = 0;
  _DAT_26d15c5e8 = 0;
  return;
}


/* Address: 26cf826a0; Name: FUN_26cf826a0; Status: ok */

uint FUN_26cf826a0(longlong *param_1,byte param_2,longlong *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  char *local_70;
  undefined8 local_68;
  longlong lStack_60;
  longlong *plStack_58;
  longlong lStack_50;
  undefined1 local_48 [16];
  
  puVar1 = (undefined8 *)*param_3;
  pcVar2 = (code *)param_3[1];
  if ((DAT_26d1608e0 == '\0') &&
     (cVar3 = FUN_26d014560(param_1,&DAT_26d1608e0,&DAT_26d1608e0,&DAT_26d09bb60), cVar3 == '\0')) {
    return 0;
  }
  local_68 = 0;
  lStack_60 = 0;
  plStack_58 = (longlong *)0x0;
  lStack_50 = 0;
  local_48 = (undefined1  [16])0x0;
  FUN_26cfa9c50(&local_68,param_1);
  if (local_48[8] == '\0') {
    return (uint)(byte)(((char)local_68 != '\x01') * '\x03' + 1);
  }
  if (param_2 < 0xb) {
    lVar4 = (**(code **)(*param_1 + 0x488))
                      (param_1,DAT_26d1608e8,
                       *(undefined8 *)(&DAT_26d1608f0 + (ulonglong)param_2 * 8));
    local_78 = 0x17;
    local_70 = "packet type read failed";
    cVar3 = FUN_26d019e40(param_1,&local_78);
    if (cVar3 != '\0') {
      uVar6 = 2;
      if (lVar4 == 0) goto LAB_26cf82837;
      goto LAB_26cf828a2;
    }
    if (lVar4 != 0) {
      lVar5 = FUN_26d058450(param_1,lStack_50,DAT_26d160960,lVar4);
      local_78 = 0x1d;
      local_70 = "connection packet read failed";
      cVar3 = FUN_26d019e40(param_1,&local_78);
      if (cVar3 == '\0') {
        if (lVar5 != 0) {
          if (pcVar2 == FUN_26d05fc20) {
            local_88 = *(undefined8 *)puVar1[1];
            uStack_80 = ((undefined8 *)puVar1[1])[1];
            cVar3 = FUN_26cef1af0(*(undefined8 *)*puVar1,lVar5,&local_88);
          }
          else {
            cVar3 = (*pcVar2)(puVar1,lVar5);
          }
          uVar6 = 3;
          if (cVar3 != '\0') {
            FUN_26d058390(param_1,lVar5,DAT_26d160970,lVar4);
            cVar3 = FUN_26d019d70(param_1,"network packet dispatch failed");
            uVar6 = (-(uint)(cVar3 == '\0') & 0xffff00fc) + 4;
          }
          goto LAB_26cf827c9;
        }
        uVar6 = 2;
      }
      else {
        uVar6 = 2;
        if (lVar5 != 0) {
LAB_26cf827c9:
          (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
        }
      }
LAB_26cf828a2:
      (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
      goto LAB_26cf82837;
    }
  }
  else {
    local_78 = 0x17;
    local_70 = "packet type read failed";
    FUN_26d019e40(param_1,&local_78);
  }
  uVar6 = 2;
LAB_26cf82837:
  if (local_48[8] != '\0') {
    if (((longlong *)local_48._0_8_ != (longlong *)0x0) && (lStack_50 != 0)) {
      (**(code **)(*(longlong *)local_48._0_8_ + 0xb8))();
    }
    if ((plStack_58 != (longlong *)0x0) && (lStack_60 != 0)) {
      (**(code **)(*plStack_58 + 0xb8))();
      return uVar6;
    }
  }
  return uVar6;
}


/* Address: 26cf82980; Name: FUN_26cf82980; Status: ok */

ushort FUN_26cf82980(longlong *param_1,byte param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_78;
  char *local_70;
  longlong *local_68;
  longlong local_60;
  undefined8 local_58;
  longlong lStack_50;
  longlong *plStack_48;
  longlong lStack_40;
  undefined1 local_38 [16];
  
  uVar1 = *param_3;
  pcVar2 = (code *)param_3[1];
  if ((DAT_26d1608e0 == '\0') &&
     (cVar3 = FUN_26d014560(param_1,&DAT_26d1608e0,&DAT_26d1608e0,&DAT_26d09bb60), cVar3 == '\0')) {
    return 0;
  }
  local_58 = 0;
  lStack_50 = 0;
  plStack_48 = (longlong *)0x0;
  lStack_40 = 0;
  local_38 = (undefined1  [16])0x0;
  FUN_26cfa9c50(&local_58,param_1);
  if (local_38[8] == '\0') {
    return (ushort)(byte)(((char)local_58 != '\x01') * '\x03' + 1);
  }
  if (param_2 < 0xb) {
    lVar8 = (**(code **)(*param_1 + 0x488))
                      (param_1,DAT_26d1608e8,
                       *(undefined8 *)(&DAT_26d1608f0 + (ulonglong)param_2 * 8));
    local_78 = 0x17;
    local_70 = "packet type read failed";
    cVar3 = FUN_26d019e40(param_1,&local_78);
    if (cVar3 == '\0') {
      if (lVar8 == 0) goto LAB_26cf82b32;
      lVar9 = FUN_26d058450(param_1,lStack_40,DAT_26d160980);
      local_78 = 0x20;
      local_70 = "raw packet initialization failed";
      cVar4 = FUN_26d019e40(param_1,&local_78);
      cVar3 = '\0';
      if (cVar4 == '\0') {
        if (lVar9 == 0) goto LAB_26cf82c88;
        FUN_26d058390(param_1,lVar8,DAT_26d1609a0,lVar9);
        cVar4 = FUN_26d019d70(param_1,"raw packet framing failed");
        if (cVar4 == '\0') {
          local_68 = param_1;
          local_60 = lVar9;
          cVar3 = (*pcVar2)(uVar1,&local_68);
          if (cVar3 == '\0') {
            FUN_26d058390(param_1,lStack_40,DAT_26d160990);
            FUN_26d019d70(param_1,"raw packet cancellation failed");
            uVar5 = 3;
          }
          else {
            FUN_26d058390(param_1,lVar8,DAT_26d1609b0);
            cVar4 = FUN_26d019d70(param_1,"raw packet dispatch failed");
            uVar5 = 0;
            if (cVar4 != '\0') {
              uVar5 = 4;
              cVar3 = '\0';
            }
          }
        }
        else {
          FUN_26d058390(param_1,lStack_40,DAT_26d160990);
          FUN_26d019d70(param_1,"raw packet cancellation failed");
          uVar5 = 4;
        }
      }
      else {
        if (lVar9 == 0) {
LAB_26cf82c88:
          FUN_26d019d70(param_1,"raw packet cancellation failed");
          uVar7 = 2;
          goto LAB_26cf82a55;
        }
        FUN_26d058390(param_1,lStack_40,DAT_26d160990);
        FUN_26d019d70(param_1,"raw packet cancellation failed");
        uVar5 = 2;
      }
      uVar7 = CONCAT11(cVar3,uVar5);
      (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
    }
    else {
      uVar7 = 2;
      uVar6 = 2;
      if (lVar8 == 0) goto LAB_26cf82a6d;
    }
LAB_26cf82a55:
    (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
    uVar6 = uVar7;
  }
  else {
    local_78 = 0x17;
    local_70 = "packet type read failed";
    FUN_26d019e40(param_1,&local_78);
LAB_26cf82b32:
    uVar6 = 2;
  }
LAB_26cf82a6d:
  if (local_38[8] != '\0') {
    if (((longlong *)local_38._0_8_ != (longlong *)0x0) && (lStack_40 != 0)) {
      (**(code **)(*(longlong *)local_38._0_8_ + 0xb8))();
    }
    if ((plStack_48 != (longlong *)0x0) && (lStack_50 != 0)) {
      (**(code **)(*plStack_48 + 0xb8))();
      return uVar6;
    }
  }
  return uVar6;
}


/* Address: 26cf82d60; Name: FUN_26cf82d60; Status: ok */

void FUN_26cf82d60(undefined8 param_1)

{
  longlong lVar1;
  char *pcVar2;
  
  lVar1 = *(longlong *)PTR_DAT_26d090120;
  if (DAT_26d161cd8 != '\0') {
    if (DAT_26d161cd0 == lVar1) {
      return;
    }
    if (lVar1 - DAT_26d161cd0 == 1) {
      DAT_26d161cd8 = 1;
      DAT_26d161cd0 = lVar1;
      lVar1 = FUN_26d062470();
      if ((DAT_26d161ce0 != 0) && (lVar1 < DAT_26d161ce0)) {
        return;
      }
      goto LAB_26cf82da6;
    }
  }
  DAT_26d161cd8 = 1;
  DAT_26d161cd0 = lVar1;
  lVar1 = FUN_26d062470();
LAB_26cf82da6:
  DAT_26d161ce0 = lVar1;
  pcVar2 = (char *)FUN_26cff3710(param_1);
  if (*pcVar2 != '\x01') {
    return;
  }
  FUN_26ceefe80(param_1,*(undefined8 *)(pcVar2 + 8));
  return;
}


/* Address: 26cf82e20; Name: FUN_26cf82e20; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf82e20(longlong param_1,char param_2)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  longlong *plVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  longlong *plVar17;
  longlong *plVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  byte bVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  longlong lVar26;
  char *pcVar27;
  longlong *plVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  short *psVar33;
  longlong *plVar34;
  short *psVar35;
  void *pvVar36;
  longlong lVar37;
  short *psVar38;
  void *pvVar39;
  undefined8 *puVar40;
  undefined8 uVar41;
  ulonglong uVar42;
  undefined1 (*pauVar43) [16];
  short *psVar44;
  short *psVar45;
  undefined4 *puVar46;
  uint uVar47;
  undefined4 *puVar48;
  ulonglong uVar49;
  undefined1 (*pauVar50) [16];
  undefined8 *puVar51;
  uint uVar52;
  longlong *plVar53;
  ulonglong uVar54;
  short *psVar55;
  undefined4 *puVar56;
  longlong *plVar57;
  void *pvVar58;
  longlong *plVar59;
  longlong lVar60;
  size_t sVar61;
  byte bVar62;
  uint uVar63;
  ulonglong uVar64;
  undefined1 (*pauVar65) [16];
  longlong *plVar66;
  int iVar67;
  longlong lVar68;
  short sVar69;
  undefined1 (*pauVar70) [16];
  bool bVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar81;
  undefined1 auVar82 [64];
  undefined8 in_stack_fffffffffffffe60;
  longlong *local_178;
  longlong *local_170;
  uint local_148;
  longlong *local_108;
  longlong local_100;
  short *local_f8;
  longlong local_f0;
  longlong *local_e8;
  undefined8 local_e0;
  longlong local_d8;
  char *pcStack_d0;
  undefined8 local_c0;
  longlong local_b8;
  longlong *local_b0;
  char local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong lStack_88;
  longlong lStack_80;
  longlong lStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 local_58;
  
  uVar24 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
  lVar26 = FUN_26d062470();
  if ((DAT_26d161c70 == 0) || (bVar16 = false, 749999999 < lVar26 - DAT_26d161c70)) {
    bVar16 = true;
    DAT_26d161c70 = lVar26;
  }
  cVar19 = FUN_26cff2d40(param_1);
  if (cVar19 == '\0') {
    return;
  }
  plVar28 = *(longlong **)(param_1 + 8);
  if (plVar28 == (longlong *)0x0) {
    return;
  }
  pcVar27 = (char *)FUN_26cff3710(param_1);
  if (*pcVar27 != '\x01') {
    if (*pcVar27 != '\0') {
      return;
    }
    _DAT_26d161d81 = 0x100;
    if ((DAT_26d161c50 == '\0') && (DAT_26d161a28 == 0)) {
      _DAT_26d161d81 = 0x100;
      return;
    }
    FUN_26cf85de0();
    if (DAT_26d161a28 == 0) {
      return;
    }
    (**(code **)(*plVar28 + 0xb0))(plVar28);
    DAT_26d161a28 = 0;
    return;
  }
  if ((DAT_26d161a20 == '\0') &&
     (cVar20 = FUN_26d014560(plVar28,&DAT_26d161a20,&DAT_26d161a20,&DAT_26d09bbe0), cVar20 == '\0'))
  {
    return;
  }
  if ((DAT_26d161a28 == 0) ||
     (cVar20 = (**(code **)(*plVar28 + 0xc0))(plVar28,DAT_26d161a28,*(undefined8 *)(pcVar27 + 0x10))
     , cVar20 == '\0')) {
    if (DAT_26d161d82 == '\0') {
      local_d8 = 0x1b;
      pcStack_d0 = "Players: initial join state";
      cVar20 = FUN_26d019dc0(plVar28,&local_d8);
      if (cVar20 != '\0') {
        return;
      }
      if (DAT_26d161a60 == 0) {
        return;
      }
      cVar20 = (**(code **)(*plVar28 + 0x300))(plVar28,*(undefined8 *)(pcVar27 + 8));
      local_d8 = 0x1b;
      pcStack_d0 = "Players: initial join state";
      cVar21 = FUN_26d019e40(plVar28,&local_d8);
      if (cVar21 != '\0') {
        return;
      }
      bVar71 = cVar20 == '\x01';
    }
    else {
      bVar71 = false;
    }
    FUN_26cf85de0();
    if (DAT_26d161a28 != 0) {
      return;
    }
    local_d8 = 0xc;
    pcStack_d0 = "NewGlobalRef";
    local_98 = 0;
    lStack_90 = 0;
    lStack_88 = 0;
    lStack_80 = 0;
    FUN_26d012f40(&local_98,plVar28,*(undefined8 *)(pcVar27 + 0x10),&local_d8);
    if ((char)lStack_80 == '\0') {
      return;
    }
    _DAT_26d161d81 = CONCAT11(1,bVar71);
    DAT_26d161a28 = local_98;
  }
  plVar28 = (longlong *)FUN_26cff2e70(param_1);
  if (plVar28 != (longlong *)0x0) {
    lVar26 = *(longlong *)PTR_DAT_26d090120;
    if (DAT_26d161d70 == '\0') {
LAB_26cf8304f:
      DAT_26d161d70 = '\x01';
      DAT_26d161d68 = lVar26;
      lVar26 = FUN_26d062470();
    }
    else {
      if (DAT_26d161d68 == lVar26) goto LAB_26cf83190;
      if (lVar26 - DAT_26d161d68 != 1) goto LAB_26cf8304f;
      DAT_26d161d70 = '\x01';
      DAT_26d161d68 = lVar26;
      lVar26 = FUN_26d062470();
      if ((DAT_26d161d78 != 0) && (lVar26 < DAT_26d161d78)) goto LAB_26cf83190;
    }
    DAT_26d161d78 = lVar26;
    if ((DAT_26d15c740 != '\0') ||
       (cVar20 = FUN_26d014560(plVar28,&DAT_26d15c740,&DAT_26d15c740,&DAT_26d09b660), cVar20 != '\0'
       )) {
      if ((DAT_26d15c8f8 == 3) && (DAT_26d15c931 == '\0')) {
LAB_26cf8406f:
        if (DAT_26d15f3e2 == '\0') goto LAB_26cf830ae;
LAB_26cf83770:
        local_d8 = 0x1a;
        pcStack_d0 = "Player positions: revision";
        cVar20 = FUN_26d019dc0(plVar28,&local_d8);
        if ((cVar20 != '\0') || (DAT_26d15c790 == 0)) goto LAB_26cf83190;
        lVar26 = FUN_26d0584e0(plVar28,DAT_26d15c788);
        local_d8 = 0x1a;
        pcStack_d0 = "Player positions: revision";
        cVar20 = FUN_26d019e40(plVar28,&local_d8);
        if ((cVar20 != '\0') || ((lVar26 == 0 || (lVar26 == DAT_26d15caf0)))) goto LAB_26cf83190;
        if (lVar26 < 0) {
          DAT_26d15c8c8 = 0;
          cVar20 = '\0';
          if (DAT_26d15c818 == 0) goto LAB_26cf8438f;
          goto LAB_26cf830cb;
        }
        cVar20 = cVar19;
        if (DAT_26d15c818 == 0) goto LAB_26cf8438f;
LAB_26cf83821:
        local_170 = &local_d8;
        local_d8 = 0x19;
        pcStack_d0 = "Player positions: changes";
        cVar21 = FUN_26d019dc0(plVar28,local_170);
        local_178 = (longlong *)0x1;
        cVar20 = cVar19;
        if ((cVar21 == '\0') && (local_178 = (longlong *)0x2, DAT_26d15c7c0 != 0)) {
          uVar63 = FUN_26d0584b0(plVar28,DAT_26d15c7b8);
          local_d8 = 0x19;
          pcStack_d0 = "Player positions: changes";
          cVar19 = FUN_26d019e40(plVar28,local_170);
          uVar23 = 1;
          if (cVar19 == '\0') {
            cVar20 = '\0';
            uVar23 = uVar63;
          }
          local_178 = (longlong *)(ulonglong)uVar23;
        }
        pcStack_d0 = "Player positions: snapshot revision";
        local_d8 = 0x23;
        local_98 = 0;
        lStack_90 = 0;
        lStack_88 = 0;
        lStack_80 = 0;
        cVar19 = FUN_26d019dc0(plVar28,local_170);
        if (cVar19 == '\0') {
          if (DAT_26d15c7a0 == 0) {
            uVar24 = 2;
            goto LAB_26cf842e5;
          }
          lVar26 = (**(code **)(*plVar28 + 0x4b8))(plVar28,DAT_26d15c798);
          pcStack_d0 = "Player positions: snapshot revision";
          local_d8 = 0x23;
          cVar19 = FUN_26d019e40(plVar28,local_170);
          if (cVar19 != '\0') goto LAB_26cf842e0;
          local_d8 = 0x20;
          pcStack_d0 = "Player positions: snapshot epoch";
          local_98 = lVar26;
          cVar19 = FUN_26d019dc0(plVar28,local_170);
          bVar22 = 1;
          if (cVar19 != '\0') goto LAB_26cf83190;
        }
        else {
LAB_26cf842e0:
          uVar24 = 1;
LAB_26cf842e5:
          local_98 = CONCAT44(local_98._4_4_,uVar24);
          local_d8 = 0x20;
          pcStack_d0 = "Player positions: snapshot epoch";
          cVar19 = FUN_26d019dc0(plVar28,local_170);
          if (cVar19 != '\0') goto LAB_26cf83190;
          bVar22 = 0;
        }
        if (DAT_26d15c7b0 != 0) {
          lVar26 = (**(code **)(*plVar28 + 0x4b8))(plVar28,DAT_26d15c7a8);
          local_d8 = 0x20;
          pcStack_d0 = "Player positions: snapshot epoch";
          bVar62 = FUN_26d019e40(plVar28,local_170);
          bVar22 = ~bVar62 & bVar22;
          if (bVar22 != 0) {
            cVar19 = DAT_26d15c8c8 != lVar26;
LAB_26cf83162:
            local_170 = &local_d8;
            if ((((uint)local_178 < 0x40001) && (cVar20 == '\0')) &&
               (local_148 = (uint)local_178 & 3, ((ulonglong)local_178 & 3) == 0)) {
              if (local_178 <= (ulonglong)((longlong)DAT_26d161c90 - (longlong)DAT_26d161c88 >> 2))
              {
                if ((uint)local_178 != 0) {
                  (**(code **)(*plVar28 + 0x668))(plVar28,DAT_26d15c818,0,local_178,DAT_26d161c88);
                  cVar20 = FUN_26d019d70(plVar28);
                  if (cVar20 != '\0') goto LAB_26cf83190;
                }
                if (DAT_26d161ca0 != DAT_26d161ca8) {
                  DAT_26d161ca8 = DAT_26d161ca0;
                }
                if (((cVar19 != '\0') && (DAT_26d161d30 != DAT_26d161d28)) &&
                   (DAT_26d161d30 = DAT_26d161d28, DAT_26d161d48 != 0)) {
                  uVar64 = 0;
                  pauVar43 = DAT_26d161d40;
                  do {
                    *(undefined8 *)pauVar43[1] = 0;
                    uVar64 = uVar64 + 1;
                    *pauVar43 = (undefined1  [16])0x0;
                    pauVar43 = (undefined1 (*) [16])(pauVar43[5] + 8);
                  } while (uVar64 < DAT_26d161d48);
                }
                psVar33 = DAT_26d161ca8;
                psVar55 = DAT_26d161ca0;
                uVar64 = (ulonglong)local_178 >> 2;
                if (DAT_26d161cb8 != DAT_26d161cc0) {
                  DAT_26d161cc0 = DAT_26d161cb8;
                }
                if ((ulonglong)
                    (((longlong)DAT_26d161cb0 - (longlong)DAT_26d161ca0 >> 2) * -0x5555555555555555)
                    < uVar64) {
                  lVar68 = (longlong)local_178 * 3;
                  lVar60 = (longlong)DAT_26d161ca8 - (longlong)DAT_26d161ca0;
                  uVar23 = ((int)lVar68 + 0xfU & 0xfffffff0) - (int)lVar68;
                  if (0xb < uVar23) {
                    lVar68 = lVar68 + 0xc;
                  }
                  psVar35 = (short *)FUN_26d073360(lVar68);
                  psVar38 = psVar35;
                  for (psVar44 = psVar55; psVar44 != psVar33; psVar44 = psVar44 + 6) {
                    *(undefined8 *)psVar38 = *(undefined8 *)psVar44;
                    *(undefined4 *)(psVar38 + 4) = *(undefined4 *)(psVar44 + 4);
                    psVar38 = psVar38 + 6;
                  }
                  psVar33 = (short *)(lVar60 + (longlong)psVar35);
                  if (psVar55 != (short *)0x0) {
                    free(psVar55);
                  }
                  DAT_26d161cb0 = psVar35 + ((uVar64 + 1) - (ulonglong)(uVar23 < 0xc)) * 6;
                  DAT_26d161ca0 = psVar35;
                  DAT_26d161ca8 = psVar33;
                  if (cVar19 == '\0') {
LAB_26cf8464e:
                    lVar68 = 0;
                    auVar82 = ZEXT464(DAT_26d08e2b0);
                    fVar81 = DAT_26d08e2c0;
                    do {
                      plVar4 = DAT_26d161cb8;
                      fVar1 = *(float *)((longlong)DAT_26d161c88 + lVar68);
                      auVar72 = ZEXT416((uint)fVar1);
                      auVar80 = auVar82._0_16_;
                      auVar7 = vandps_avx(auVar72,auVar80);
                      if ((((fVar81 < auVar7._0_4_) || (fVar1 < 0.0)) || (DAT_26d08e2cc < fVar1)) ||
                         (auVar7 = vroundss_avx(auVar72,auVar72,0xb), fVar1 != auVar7._0_4_))
                      goto LAB_26cf83190;
                      fVar2 = *(float *)((longlong)DAT_26d161c88 + lVar68 + 0xc);
                      auVar72 = ZEXT416((uint)fVar2);
                      auVar7 = vandps_avx(auVar72,auVar80);
                      if ((fVar81 < auVar7._0_4_) ||
                         (auVar7 = vroundss_avx(auVar72,auVar72,0xb), fVar2 != auVar7._0_4_))
                      goto LAB_26cf83190;
                      if ((fVar2 == DAT_26d08e2a4) || (fVar2 == DAT_26d08e2d0)) {
                        uVar64 = *(ulonglong *)((longlong)DAT_26d161c88 + lVar68 + 4);
                        auVar73._8_8_ = 0;
                        auVar73._0_8_ = uVar64;
                        auVar72._8_8_ = 0;
                        auVar72._0_8_ = uVar64;
                        auVar7 = vandps_avx(auVar72,auVar80);
                        sVar69 = (short)(int)fVar1;
                        local_b8 = CONCAT62(local_b8._2_6_,sVar69);
                        if (auVar7._0_4_ <= fVar81) {
                          auVar72 = vmovshdup_avx(auVar72);
                          auVar7 = vandps_avx(auVar72,auVar80);
                          if ((auVar7._0_4_ <= fVar81) &&
                             (((float)uVar64 != 0.0 || (auVar72._0_4_ != 0.0)))) {
                            if (cVar19 != '\0') {
                              auVar7._8_8_ = 0;
                              auVar7._0_8_ = (longlong)sVar69;
                              uVar54 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar7,8) ^
                                       SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar7,0);
                              uVar42 = uVar54 >> ((ulonglong)DAT_26d161d62 & 0x3f);
                              uVar24 = *(undefined4 *)(&DAT_26d117640 + (uVar54 & 0xff) * 4);
                              pauVar43 = (undefined1 (*) [16])
                                         ((uVar42 & 0xffffffff) * 0x58 + (longlong)DAT_26d161d40);
                              auVar80._4_4_ = uVar24;
                              auVar80._0_4_ = uVar24;
                              auVar80._8_4_ = uVar24;
                              auVar80._12_4_ = uVar24;
                              auVar7 = vpcmpeqb_avx(auVar80,*pauVar43);
                              uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) |
                                      (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                                      (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                                      (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                                      (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                                      (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                                      (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                                      (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                                      (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                                      (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                                      (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                                      (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                                      (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                                      (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                                      (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
                              uVar23 = (uint)uVar8;
                              if (uVar8 != 0) {
                                do {
                                  uVar63 = 0;
                                  for (uVar47 = uVar23; (uVar47 & 1) == 0;
                                      uVar47 = uVar47 >> 1 | 0x80000000) {
                                    uVar63 = uVar63 + 1;
                                  }
                                  if (*(short *)((longlong)DAT_26d161d28 +
                                                (ulonglong)
                                                *(uint *)(pauVar43[1] + (ulonglong)uVar63 * 4 + 8) *
                                                2) == sVar69) goto LAB_26cf847f1;
                                  uVar23 = uVar23 - 1 & uVar23;
                                } while (uVar23 != 0);
                              }
                              auVar77._8_8_ = 0;
                              auVar77._0_8_ = uVar64;
                              uVar64 = vmovlps_avx(auVar77);
                              FUN_26d054940(&DAT_26d161d28,uVar54,uVar24,uVar42,&local_b8,&local_b8)
                              ;
                              auVar73._8_8_ = 0;
                              auVar73._0_8_ = uVar64;
                              auVar82 = ZEXT464(DAT_26d08e2b0);
                              fVar81 = DAT_26d08e2c0;
                            }
LAB_26cf847f1:
                            psVar33 = DAT_26d161ca8;
                            psVar55 = DAT_26d161ca0;
                            if (DAT_26d161ca8 == DAT_26d161cb0) {
                              lVar60 = (longlong)DAT_26d161ca8 - (longlong)DAT_26d161ca0;
                              lVar37 = lVar60 >> 2;
                              if (lVar37 * -0x5555555555555555 == 0xaaaaaaaaaaaaaaa)
                              goto LAB_26cf85db2;
                              uVar64 = lVar37 * 0x5555555555555556;
                              uVar42 = 1;
                              if (uVar64 != 0) {
                                uVar42 = uVar64;
                              }
                              uVar64 = vmovlps_avx(auVar73);
                              if (0xaaaaaaaaaaaaaaa < uVar42) {
                                uVar42 = 0xaaaaaaaaaaaaaaa;
                              }
                              lVar37 = uVar42 * 0xc;
                              if ((((uint)(lVar37 + 0xf) & 0xfffffff0) + (int)(lVar37 + 0xf >> 0x3f)
                                  ) - (int)lVar37 < 0xc) {
                                psVar38 = (short *)FUN_26d073360();
                              }
                              else {
                                psVar38 = (short *)FUN_26d073360(lVar37 + 0xc);
                                uVar42 = uVar42 + 1;
                                if (0xaaaaaaaaaaaaaaa < uVar42) {
                                  uVar42 = 0xaaaaaaaaaaaaaaa;
                                }
                              }
                              fVar81 = DAT_26d08e2c0;
                              uVar23 = DAT_26d08e2b0;
                              psVar44 = (short *)(lVar60 + (longlong)psVar38);
                              *psVar44 = sVar69;
                              auVar78._8_8_ = 0;
                              auVar78._0_8_ = uVar64;
                              uVar41 = vmovlps_avx(auVar78);
                              *(undefined8 *)(psVar44 + 2) = uVar41;
                              psVar44 = psVar38;
                              psVar35 = psVar55;
                              if (psVar33 != psVar55) {
                                do {
                                  psVar45 = psVar35 + 6;
                                  *(undefined8 *)psVar44 = *(undefined8 *)psVar35;
                                  *(undefined4 *)(psVar44 + 4) = *(undefined4 *)(psVar35 + 4);
                                  psVar35 = psVar45;
                                  psVar44 = psVar44 + 6;
                                } while (psVar33 != psVar45);
                                psVar44 = psVar38 + ((((ulonglong)
                                                       ((longlong)psVar33 +
                                                       (-0xc - (longlong)psVar55)) >> 2) *
                                                      0x2aaaaaaaaaaaaaab & 0x3fffffffffffffff) + 1)
                                                    * 6;
                              }
                              if (psVar55 != (short *)0x0) {
                                free(psVar55);
                                fVar81 = DAT_26d08e2c0;
                                uVar23 = DAT_26d08e2b0;
                              }
                              auVar82 = ZEXT464(uVar23);
                              DAT_26d161cb0 = psVar38 + uVar42 * 6;
                              DAT_26d161ca0 = psVar38;
                              DAT_26d161ca8 = psVar44 + 6;
                            }
                            else {
                              *DAT_26d161ca8 = sVar69;
                              uVar41 = vmovlps_avx(auVar73);
                              *(undefined8 *)(DAT_26d161ca8 + 2) = uVar41;
                              DAT_26d161ca8 = DAT_26d161ca8 + 6;
                            }
                          }
                        }
                      }
                      else {
                        if ((bVar22 != 1) || (fVar2 != 0.0)) goto LAB_26cf83190;
                        if (DAT_26d161cc0 == DAT_26d161cc8) {
                          sVar61 = (longlong)DAT_26d161cc8 - (longlong)DAT_26d161cb8;
                          if (sVar61 == 0x7ffffffffffffffe) {
LAB_26cf85db2:
                    /* WARNING: Subroutine does not return */
                            FUN_26d07e5d0("vector::_M_realloc_append");
                          }
                          uVar64 = 1;
                          if (sVar61 != 0) {
                            uVar64 = sVar61;
                          }
                          if (0x3fffffffffffffff < uVar64) {
                            uVar64 = 0x3fffffffffffffff;
                          }
                          lVar60 = uVar64 * 2;
                          uVar42 = (ulonglong)
                                   ((((uint)(lVar60 + 0xf) & 0xfffffff0) +
                                    (int)(lVar60 + 0xf >> 0x3f)) - (int)lVar60 >> 1);
                          uVar64 = uVar64 + uVar42;
                          plVar66 = (longlong *)FUN_26d073360(uVar42 * 2 + lVar60);
                          fVar81 = DAT_26d08e2c0;
                          uVar23 = DAT_26d08e2b0;
                          uVar42 = 0x3fffffffffffffff;
                          if (uVar64 < 0x4000000000000000) {
                            uVar42 = uVar64;
                          }
                          *(short *)((longlong)plVar66 + sVar61) = (short)(int)fVar1;
                          if (sVar61 != 0) {
                            memcpy(plVar66,plVar4,sVar61);
                            fVar81 = DAT_26d08e2c0;
                            uVar23 = DAT_26d08e2b0;
                          }
                          if (plVar4 != (longlong *)0x0) {
                            free(plVar4);
                            fVar81 = DAT_26d08e2c0;
                            uVar23 = DAT_26d08e2b0;
                          }
                          auVar82 = ZEXT464(uVar23);
                          DAT_26d161cc8 = (longlong *)((longlong)plVar66 + uVar42 * 2);
                          DAT_26d161cb8 = plVar66;
                          DAT_26d161cc0 = (longlong *)((longlong)plVar66 + sVar61 + 2);
                        }
                        else {
                          *(short *)DAT_26d161cc0 = (short)(int)fVar1;
                          DAT_26d161cc0 = (longlong *)((longlong)DAT_26d161cc0 + 2);
                        }
                      }
                      local_148 = local_148 + 4;
                      lVar68 = lVar68 + 0x10;
                    } while ((int)local_148 < (int)(uint)local_178);
                    psVar55 = DAT_26d161ca0;
                    psVar33 = DAT_26d161ca8;
                    plVar4 = DAT_26d161cc0;
                    pvVar58 = DAT_26d161ce8;
                    if (cVar19 == '\0') goto joined_r0x00026cf84d21;
                  }
                  else {
LAB_26cf8570a:
                    pvVar36 = DAT_26d161d30;
                    pvVar58 = DAT_26d161d28;
                    if ((ulonglong)((longlong)DAT_26d161d38 - (longlong)DAT_26d161d28 >> 1) < uVar64
                       ) {
                      iVar67 = (int)(uVar64 * 2);
                      uVar23 = (iVar67 + 0xfU & 0xfffffff0) - iVar67;
                      pvVar39 = (void *)FUN_26d073360(uVar64 * 2 + (ulonglong)uVar23);
                      sVar61 = (longlong)pvVar36 - (longlong)pvVar58;
                      if (sVar61 != 0) {
                        pvVar39 = memcpy(pvVar39,pvVar58,sVar61);
                      }
                      if (pvVar58 != (void *)0x0) {
                        free(pvVar58);
                      }
                      DAT_26d161d38 = (void *)(((uVar23 >> 1) + uVar64) * 2 + (longlong)pvVar39);
                      DAT_26d161d28 = pvVar39;
                      DAT_26d161d30 = (void *)((longlong)pvVar39 + sVar61);
                    }
                    uVar42 = DAT_26d161d48;
                    uVar49 = 3;
                    lVar68 = 0x40;
                    uVar54 = (longlong)DAT_26d161d30 - (longlong)DAT_26d161d28 >> 1;
                    uVar23 = 0x3e;
                    if (uVar54 < uVar64) {
                      uVar54 = uVar64;
                    }
                    do {
                      uVar63 = uVar23;
                      fVar81 = (float)lVar68 * DAT_26d161d5c;
                      if (fVar81 < DAT_26d08e2c8) {
                        uVar64 = (ulonglong)fVar81;
                      }
                      else {
                        uVar64 = (longlong)(fVar81 - DAT_26d08e2c8) ^ 0x8000000000000000;
                      }
                      if (uVar54 <= uVar64) break;
                      bVar62 = (char)uVar63 - 1;
                      uVar63 = (uint)bVar62;
                      if (bVar62 == 0) break;
                      uVar64 = 1L << (uVar49 & 0x3f);
                      if (0x10000000 < uVar64) {
                        uVar64 = 0x10000000;
                      }
                      uVar49 = (ulonglong)((int)uVar49 + 1);
                      lVar68 = uVar64 * 0x10;
                      uVar23 = (uint)bVar62;
                    } while (lVar68 != 0x100000000);
                    if ((DAT_26d161d48 == 0) || ((byte)uVar63 < DAT_26d161d62)) {
                      uVar64 = 1L << ((ulonglong)-uVar63 & 0x3f);
                      if (0x10000000 < uVar64) {
                        uVar64 = 0x10000000;
                      }
                      pauVar65 = (undefined1 (*) [16])FUN_26d073360(uVar64 * 0x58);
                      pauVar43 = pauVar65;
                      for (lVar68 = 0x16; lVar68 != 0; lVar68 = lVar68 + -1) {
                        *(undefined4 *)*pauVar43 = 0;
                        pauVar43 = (undefined1 (*) [16])(*pauVar43 + 4);
                      }
                      puVar40 = (undefined8 *)(pauVar65[5] + 8);
                      do {
                        uVar41 = *(undefined8 *)(*pauVar65 + 8);
                        uVar14 = *(undefined8 *)pauVar65[1];
                        uVar15 = *(undefined8 *)(pauVar65[1] + 8);
                        puVar32 = puVar40 + 0xb;
                        *puVar40 = *(undefined8 *)*pauVar65;
                        puVar40[1] = uVar41;
                        puVar40[2] = uVar14;
                        puVar40[3] = uVar15;
                        uVar41 = *(undefined8 *)(pauVar65[2] + 8);
                        uVar14 = *(undefined8 *)pauVar65[3];
                        uVar15 = *(undefined8 *)(pauVar65[3] + 8);
                        puVar40[4] = *(undefined8 *)pauVar65[2];
                        puVar40[5] = uVar41;
                        puVar40[6] = uVar14;
                        puVar40[7] = uVar15;
                        uVar41 = *(undefined8 *)pauVar65[4];
                        uVar14 = *(undefined8 *)(pauVar65[4] + 8);
                        uVar15 = *(undefined8 *)pauVar65[5];
                        puVar40[7] = *(undefined8 *)(pauVar65[3] + 8);
                        puVar40[8] = uVar41;
                        puVar40[9] = uVar14;
                        puVar40[10] = uVar15;
                        puVar40 = puVar32;
                      } while ((undefined8 *)((longlong)(pauVar65[5] + 8) + (uVar64 - 1) * 0xb * 8)
                               != puVar32);
                      if (uVar42 != 0) {
                        free(DAT_26d161d40);
                      }
                      DAT_26d161d58 = (int)uVar64 - 1;
                      _DAT_26d161d50 = uVar64 * 0x10;
                      if (_DAT_26d161d50 != 0x100000000) {
                        _DAT_26d161d50 =
                             (longlong)((float)(longlong)_DAT_26d161d50 * DAT_26d161d5c) &
                             0xffffffff;
                      }
                      DAT_26d161d40 = pauVar65;
                      DAT_26d161d48 = uVar64;
                      DAT_26d161d62 = (byte)uVar63;
                      FUN_26d054d80(&DAT_26d161d28);
                    }
                    if ((uint)local_178 != 0) goto LAB_26cf8464e;
                  }
                  uVar23 = DAT_26d161d18;
                  uVar42 = uRam000000026d161d10;
                  uVar64 = DAT_26d161d08;
                  pauVar43 = DAT_26d161d00;
                  pvVar39 = DAT_26d161cf8;
                  pvVar36 = DAT_26d161cf0;
                  pvVar58 = DAT_26d161ce8;
                  DAT_26d161d80 = '\x01';
                  DAT_26d161ce8 = DAT_26d161d28;
                  DAT_26d161cf0 = DAT_26d161d30;
                  DAT_26d161cf8 = DAT_26d161d38;
                  DAT_26d161d00 = DAT_26d161d40;
                  DAT_26d161d28 = pvVar58;
                  DAT_26d161d30 = pvVar36;
                  DAT_26d161d38 = pvVar39;
                  DAT_26d161d40 = pauVar43;
                  DAT_26d161d18 = DAT_26d161d58;
                  bVar62 = DAT_26d161d62;
                  DAT_26d161d58 = uVar23;
                  DAT_26d161d62 = DAT_26d161d22;
                  DAT_26d161d08 = DAT_26d161d48;
                  uRam000000026d161d10 = _DAT_26d161d50;
                  fVar81 = DAT_26d161d5c;
                  DAT_26d161d48 = uVar64;
                  _DAT_26d161d50 = uVar42;
                  DAT_26d161d5c = DAT_26d161d1c;
                  DAT_26d161d1c = fVar81;
                  DAT_26d161d22 = bVar62;
                  if (bVar22 != 0) {
                    local_f8 = DAT_26d161ca0;
                    local_f0 = ((longlong)DAT_26d161ca8 - (longlong)DAT_26d161ca0 >> 2) *
                               -0x5555555555555555;
                    FUN_26cf9b540(&DAT_26d161af8,&local_f8);
                    goto LAB_26cf850ad;
                  }
                }
                else {
                  if (cVar19 != '\0') goto LAB_26cf8570a;
                  plVar4 = DAT_26d161cc0;
                  pvVar58 = DAT_26d161ce8;
                  if ((uint)local_178 != 0) goto LAB_26cf8464e;
joined_r0x00026cf84d21:
                  for (; psVar38 = DAT_26d161ca8, DAT_26d161cc0 = plVar4, DAT_26d161ce8 = pvVar58,
                      psVar55 != DAT_26d161ca8; psVar55 = psVar55 + 6) {
                    auVar6._8_8_ = 0;
                    auVar6._0_8_ = (longlong)*psVar55;
                    uVar42 = SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                             SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),0);
                    uVar24 = *(undefined4 *)(&DAT_26d117640 + (uVar42 & 0xff) * 4);
                    uVar64 = uVar42 >> ((ulonglong)DAT_26d161d22 & 0x3f);
                    pauVar43 = (undefined1 (*) [16])
                               ((uVar64 & 0xffffffff) * 0x58 + (longlong)DAT_26d161d00);
                    auVar74._4_4_ = uVar24;
                    auVar74._0_4_ = uVar24;
                    auVar74._8_4_ = uVar24;
                    auVar74._12_4_ = uVar24;
                    auVar7 = vpcmpeqb_avx(auVar74,*pauVar43);
                    uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
                    uVar23 = (uint)uVar8;
                    if (uVar8 != 0) {
                      do {
                        uVar63 = 0;
                        for (uVar47 = uVar23; (uVar47 & 1) == 0; uVar47 = uVar47 >> 1 | 0x80000000)
                        {
                          uVar63 = uVar63 + 1;
                        }
                        DAT_26d161ca8 = psVar33;
                        if (*psVar55 ==
                            *(short *)((longlong)pvVar58 +
                                      (ulonglong)*(uint *)(pauVar43[1] + (ulonglong)uVar63 * 4 + 8)
                                      * 2)) goto LAB_26cf84dbf;
                        uVar23 = uVar23 - 1 & uVar23;
                      } while (uVar23 != 0);
                    }
                    DAT_26d161ca8 = psVar33;
                    FUN_26d054940(&DAT_26d161ce8,uVar42,uVar24,uVar64,psVar55,psVar55);
LAB_26cf84dbf:
                    psVar33 = DAT_26d161ca8;
                    plVar4 = DAT_26d161cc0;
                    pvVar58 = DAT_26d161ce8;
                    DAT_26d161ca8 = psVar38;
                  }
                  DAT_26d161ca8 = psVar33;
                  local_178 = DAT_26d161cb8;
                  if (DAT_26d161cb8 != plVar4) {
LAB_26cf84e1b:
                    uVar47 = DAT_26d161d18;
                    pauVar43 = DAT_26d161d00;
                    auVar12._8_8_ = 0;
                    auVar12._0_8_ = (longlong)(short)*local_178;
                    uVar42 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar12,8) ^
                             SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar12,0);
                    uVar23 = *(uint *)(&DAT_26d117640 + (uVar42 & 0xff) * 4);
                    uVar42 = uVar42 >> ((ulonglong)DAT_26d161d22 & 0x3f);
                    uVar63 = (uint)uVar42;
                    uVar64 = uVar42 & 0xffffffff;
                    uVar42 = uVar42 & 0xffffffff;
                    auVar75._4_4_ = uVar23;
                    auVar75._0_4_ = uVar23;
                    auVar75._8_4_ = uVar23;
                    auVar75._12_4_ = uVar23;
                    uVar52 = 0;
                    do {
                      pauVar65 = (undefined1 (*) [16])(uVar42 * 0x58 + (longlong)DAT_26d161d00);
                      auVar7 = vpcmpeqb_avx(auVar75,*pauVar65);
                      uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
                      uVar25 = (uint)uVar8;
                      if (uVar8 != 0) {
LAB_26cf84eab:
                        uVar9 = 0;
                        for (uVar10 = uVar25; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000)
                        {
                          uVar9 = uVar9 + 1;
                        }
                        uVar10 = *(uint *)(pauVar65[1] + (ulonglong)uVar9 * 4 + 8);
                        uVar54 = (ulonglong)uVar10;
                        if ((short)*local_178 != *(short *)((longlong)pvVar58 + uVar54 * 2))
                        goto LAB_26cf84ea0;
                        (*pauVar65)[uVar9] = 0;
                        iVar67 = 0;
                        pvVar58 = DAT_26d161ce8;
                        pvVar36 = DAT_26d161cf0;
                        pauVar65 = DAT_26d161d00;
                        uVar52 = DAT_26d161d18;
                        while (DAT_26d161ce8 = pvVar58, DAT_26d161cf0 = pvVar36,
                              DAT_26d161d00 = pauVar65, DAT_26d161d18 = uVar52,
                              uVar63 != (uint)uVar42) {
                          cVar19 = *(char *)((longlong)pauVar43 +
                                            (ulonglong)(uVar23 & 7) + uVar64 * 0x58 + 0x10);
                          if (cVar19 != -1) {
                            *(char *)((longlong)pauVar43 +
                                     (ulonglong)(uVar23 & 7) + uVar64 * 0x58 + 0x10) = cVar19 + -1;
                          }
                          iVar67 = iVar67 + 1;
                          uVar63 = (int)uVar64 + iVar67 & uVar47;
                          uVar64 = (ulonglong)uVar63;
                          pvVar58 = DAT_26d161ce8;
                          pvVar36 = DAT_26d161cf0;
                          pauVar65 = DAT_26d161d00;
                          uVar52 = DAT_26d161d18;
                        }
                        lVar68 = (longlong)pvVar36 - (longlong)pvVar58 >> 1;
                        if (uVar54 != lVar68 - 1U) {
                          sVar69 = *(short *)((longlong)pvVar36 + -2);
                          *(short *)((longlong)pvVar58 + uVar54 * 2) = sVar69;
                          uVar23 = 0;
                          auVar13._8_8_ = 0;
                          auVar13._0_8_ = (longlong)sVar69;
                          uVar64 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar13,8) ^
                                   SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar13,0);
                          uVar42 = uVar64 >> ((ulonglong)DAT_26d161d22 & 0x3f);
                          uVar24 = *(undefined4 *)(&DAT_26d117640 + (uVar64 & 0xff) * 4);
                          auVar76._4_4_ = uVar24;
                          auVar76._0_4_ = uVar24;
                          auVar76._8_4_ = uVar24;
                          auVar76._12_4_ = uVar24;
                          do {
                            pauVar43 = (undefined1 (*) [16])
                                       ((uVar42 & 0xffffffff) * 0x58 + (longlong)pauVar65);
                            auVar7 = vpcmpeqb_avx(auVar76,*pauVar43);
                            uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
                            uVar63 = (uint)uVar8;
                            if (uVar8 != 0) {
                              do {
                                uVar47 = 0;
                                for (uVar25 = uVar63; (uVar25 & 1) == 0;
                                    uVar25 = uVar25 >> 1 | 0x80000000) {
                                  uVar47 = uVar47 + 1;
                                }
                                if ((int)lVar68 + -1 ==
                                    *(int *)(pauVar43[1] + (ulonglong)uVar47 * 4 + 8)) {
                                  *(uint *)(pauVar43[1] + (ulonglong)uVar47 * 4 + 8) = uVar10;
                                  goto LAB_26cf84fdf;
                                }
                                uVar63 = uVar63 - 1 & uVar63;
                              } while (uVar63 != 0);
                            }
                            if (uVar52 == uVar23) {
                              uVar41 = FUN_26d07c150();
                              FUN_26d07c5d0(&local_98);
                              FUN_26d067f10(&local_b8);
                              if (DAT_26d15c800 != 0) {
                                iVar67 = 0;
                                while( true ) {
                                  (**(code **)(*local_178 + 0x570))
                                            (local_178,DAT_26d15c800,iVar67,0);
                                  local_d8 = 0x19;
                                  pcStack_d0 = "Player info: clear output";
                                  FUN_26d019e40(local_178,&local_d8);
                                  if (iVar67 == 1) break;
                                  iVar67 = 1;
                                }
                              }
                              FUN_26cf96ec0(lVar26);
                    /* WARNING: Subroutine does not return */
                              FUN_26ce82000(uVar41);
                            }
                            uVar23 = uVar23 + 1;
                            uVar42 = (ulonglong)((int)uVar42 + uVar23 & uVar52);
                          } while( true );
                        }
LAB_26cf84fdf:
                        DAT_26d161cf0 = (void *)((longlong)pvVar36 + -2);
                        goto LAB_26cf84ff1;
                      }
LAB_26cf85140:
                      if ((pauVar65[1][uVar23 & 7] == '\0') || (DAT_26d161d18 == uVar52))
                      goto LAB_26cf84ff1;
                      uVar52 = uVar52 + 1;
                      uVar42 = (ulonglong)((uint)uVar42 + uVar52 & DAT_26d161d18);
                    } while( true );
                  }
                  if (bVar22 != 0) goto LAB_26cf85037;
                }
                goto LAB_26cf85a5d;
              }
              if (DAT_26d15c818 != 0) {
                (**(code **)(*plVar28 + 0xb0))(plVar28);
                DAT_26d15c818 = 0;
              }
              FUN_26d064fa0(&DAT_26d161c88,local_178);
            }
          }
        }
      }
      else {
        lVar26 = FUN_26d062470();
        if (((DAT_26d15c498 == 0) || (999999999 < lVar26 - DAT_26d15c498)) &&
           (((DAT_26d15c498 = lVar26, DAT_26d15c8f0 == 0 && (DAT_26d15c900 == 0)) ||
            (cVar20 = FUN_26cf85fc0(plVar28), cVar20 != '\0')))) {
          local_98 = 0;
          if (DAT_26d15c760 != '\0') {
            local_98 = **(longlong **)PTR_PTR_26d0901b8;
          }
          lStack_88 = 0;
          lStack_90 = 1;
          if (DAT_26d15c761 != '\0') {
            lStack_88 = *(longlong *)PTR_DAT_26d0847e0;
          }
          local_e8 = &local_98;
          local_e0 = 2;
          lStack_80 = 2;
          cVar20 = FUN_26cff4640(&DAT_26d15c8e0,plVar28,&local_e8,DAT_26d15c758,DAT_26d15c770,
                                 CONCAT44(uVar24,1),0);
          if (cVar20 != '\0') {
            local_d8 = 0x22;
            pcStack_d0 = "Player position tracking: activate";
            cVar20 = FUN_26d019dc0(plVar28,&local_d8);
            if ((cVar20 != '\0') || (DAT_26d15c780 == 0)) {
LAB_26cf84367:
              DAT_26d15f3e2 = '\0';
              FUN_26cf85fc0(plVar28);
              goto LAB_26cf8406f;
            }
            FUN_26d058510(plVar28,DAT_26d15c778,DAT_26d15c780,1);
            local_d8 = 0x22;
            pcStack_d0 = "Player position tracking: activate";
            cVar20 = FUN_26d019e40(plVar28,&local_d8);
            if (cVar20 != '\0') goto LAB_26cf84367;
            DAT_26d15f3e2 = '\x01';
            goto LAB_26cf83770;
          }
        }
LAB_26cf830ae:
        if (DAT_26d15c818 == 0) {
          cVar20 = '\0';
LAB_26cf8438f:
          puVar48 = DAT_26d161c90;
          pvVar58 = DAT_26d161c88;
          uVar64 = (DAT_26d161b00 - DAT_26d161af8 >> 4) * -0x45d1745d1745d174;
          if (uVar64 < 0x100) {
            uVar64 = 0x100;
          }
          sVar61 = (longlong)DAT_26d161c90 - (longlong)DAT_26d161c88;
          uVar42 = (longlong)sVar61 >> 2;
          if (uVar42 < uVar64) {
            uVar54 = uVar64 - uVar42;
            if ((ulonglong)((longlong)DAT_26d161c98 - (longlong)DAT_26d161c90 >> 2) < uVar54) {
              if (0x1fffffffffffffff - uVar42 < uVar54) {
                    /* WARNING: Subroutine does not return */
                FUN_26d07e5d0("vector::_M_default_append");
              }
              uVar49 = uVar42 * 2;
              if (uVar42 * 2 < uVar64) {
                uVar49 = uVar64;
              }
              iVar67 = (int)(uVar49 * 4);
              uVar23 = (iVar67 + 0xfU & 0xfffffff0) - iVar67;
              pvVar36 = (void *)FUN_26d073360(uVar49 * 4 + (ulonglong)uVar23);
              *(undefined4 *)((longlong)pvVar36 + sVar61) = 0;
              if (uVar54 - 1 != 0) {
                memset((void *)((longlong)pvVar36 + sVar61 + 4),0,(uVar54 - 1) * 4);
              }
              if (sVar61 != 0) {
                memcpy(pvVar36,pvVar58,sVar61);
              }
              if (pvVar58 != (void *)0x0) {
                free(pvVar58);
              }
              DAT_26d161c98 = (void *)((longlong)pvVar36 + ((uVar23 >> 2) + uVar49) * 4);
              uVar42 = (longlong)(uVar64 * 4) >> 2;
              DAT_26d161c88 = pvVar36;
              DAT_26d161c90 = (undefined4 *)((longlong)pvVar36 + uVar64 * 4);
            }
            else {
              *DAT_26d161c90 = 0;
              puVar56 = puVar48 + 1;
              puVar46 = puVar56;
              if (uVar54 - 1 != 0) {
                puVar46 = puVar56 + (uVar54 - 1);
                memset(puVar56,0,(longlong)puVar46 + (-4 - (longlong)puVar48));
              }
              uVar42 = (longlong)puVar46 - (longlong)pvVar58 >> 2;
              DAT_26d161c90 = puVar46;
            }
          }
          lVar26 = (**(code **)(*plVar28 + 0x5a8))(plVar28,uVar42);
          cVar21 = FUN_26d019d70(plVar28,"Player positions: output");
          if (cVar21 == '\0') {
            if (lVar26 != 0) {
              if (DAT_26d15c818 == 0) {
                lVar68 = (**(code **)(*plVar28 + 0xa8))(plVar28,lVar26);
                pcStack_d0 = "NewGlobalRef";
                local_d8 = 0xc;
                cVar21 = FUN_26d019e40(plVar28,&local_d8);
                if (lVar68 != 0) {
                  if (cVar21 == '\0') {
                    DAT_26d15c818 = lVar68;
                    (**(code **)(*plVar28 + 0xb8))(plVar28,lVar26);
                    if (cVar20 != '\0') goto LAB_26cf83821;
                    goto LAB_26cf830cb;
                  }
                  (**(code **)(*plVar28 + 0xb0))(plVar28,lVar68);
                }
              }
LAB_26cf84424:
              (**(code **)(*plVar28 + 0xb8))(plVar28,lVar26);
            }
          }
          else if (lVar26 != 0) goto LAB_26cf84424;
        }
        else {
LAB_26cf830cb:
          local_170 = &local_d8;
          local_d8 = 0x28;
          pcStack_d0 = "Player positions: compatibility snapshot";
          cVar20 = FUN_26d019dc0(plVar28,local_170);
          if ((cVar20 == '\0') && (DAT_26d15c810 != 0)) {
            uVar23 = FUN_26d0584b0(plVar28,DAT_26d15c808);
            local_d8 = 0x28;
            local_178 = (longlong *)(ulonglong)uVar23;
            pcStack_d0 = "Player positions: compatibility snapshot";
            cVar20 = FUN_26d019e40(plVar28,local_170);
            if (cVar20 == '\0') {
              lVar26 = 0;
              local_98 = 0;
              lStack_90 = 0;
              lStack_88 = 0;
              lStack_80 = 0;
              cVar20 = '\0';
              bVar22 = 0;
              goto LAB_26cf83162;
            }
          }
        }
      }
    }
  }
LAB_26cf83190:
  if (!bVar16) goto LAB_26cf83199;
  if (DAT_26d161c51 == '\0') {
    FUN_26cf97140(&DAT_26d161af8);
  }
  local_c0 = *(undefined8 *)(pcVar27 + 8);
  plVar28 = (longlong *)FUN_26cff2e70(param_1);
  if (plVar28 == (longlong *)0x0) {
LAB_26cf83a70:
    bVar16 = false;
    if (DAT_26d15c800 == 0) goto LAB_26cf83b28;
LAB_26cf83a82:
    iVar67 = 0;
    while( true ) {
      (**(code **)(*plVar28 + 0x570))(plVar28,DAT_26d15c800,iVar67,0);
      local_d8 = 0x19;
      pcStack_d0 = "Player info: clear output";
      FUN_26d019e40(plVar28);
      if (iVar67 == 1) break;
      iVar67 = 1;
    }
    if (!bVar16) {
LAB_26cf83b28:
      FUN_26cf96ec0(&DAT_26d161af8);
      return;
    }
  }
  else {
    plVar4 = *(longlong **)(param_1 + 0x88);
    if ((char)plVar4[10] == '\0') {
      FUN_26d0172c0(&local_b8,plVar28,&local_c0);
      if ((local_a0 != '\0') && (local_b8 != 0)) {
        local_58 = 0;
        local_98 = 0;
        lStack_90 = 0;
        lStack_88 = 0;
        lStack_80 = 0;
        lStack_78 = 0;
        lStack_70 = 0;
        uStack_68 = 0;
        lStack_60 = 0;
        FUN_26d019c60(&local_98,plVar28,local_b8,"frame player list");
        if ((char)local_58 != '\0') {
          plVar66 = (longlong *)plVar4[0xc];
          plVar59 = (longlong *)plVar4[0xb];
          uVar64 = (ulonglong)(int)uStack_68;
          lVar26 = (longlong)plVar66 - (longlong)plVar59 >> 4;
          if ((ulonglong)(lVar26 * -0x3333333333333333) < uVar64) {
            uVar54 = uVar64 + lVar26 * 0x3333333333333333;
            plVar34 = plVar66;
            uVar42 = uVar54;
            if ((ulonglong)((plVar4[0xd] - (longlong)plVar66 >> 4) * -0x3333333333333333) < uVar54)
            {
              if (lVar26 * 0x3333333333333333 + 0x199999999999999U < uVar54) {
                    /* WARNING: Subroutine does not return */
                FUN_26d07e5d0("vector::_M_default_append");
              }
              uVar42 = lVar26 * -0x6666666666666666;
              if ((ulonglong)(lVar26 * -0x6666666666666666) < uVar64) {
                uVar42 = uVar64;
              }
              plVar34 = (longlong *)FUN_26d073360(uVar42 * 0x50);
              puVar48 = (undefined4 *)((longlong)plVar34 + ((longlong)plVar66 - (longlong)plVar59));
              do {
                puVar56 = puVar48;
                for (lVar26 = 0x14; lVar26 != 0; lVar26 = lVar26 + -1) {
                  *puVar56 = 0;
                  puVar56 = puVar56 + 1;
                }
                *(undefined4 **)(puVar48 + 6) = puVar48 + 10;
                uVar54 = uVar54 - 1;
                puVar48 = puVar48 + 0x14;
                plVar17 = plVar59;
                plVar18 = plVar34;
              } while (uVar54 != 0);
              for (; plVar66 != plVar17; plVar17 = plVar17 + 10) {
                *plVar18 = *plVar17;
                lVar26 = plVar17[1];
                *plVar17 = 0;
                plVar17[1] = 0;
                plVar18[1] = lVar26;
                *(short *)(plVar18 + 2) = (short)plVar17[2];
                plVar18[3] = (longlong)(plVar18 + 5);
                plVar53 = (longlong *)plVar17[3];
                if (plVar53 == plVar17 + 5) {
                  plVar57 = plVar18 + 5;
                  for (uVar54 = (ulonglong)((int)plVar17[4] + 1); uVar54 != 0; uVar54 = uVar54 - 1)
                  {
                    *(char *)plVar57 = (char)*plVar53;
                    plVar53 = (longlong *)((longlong)plVar53 + 1);
                    plVar57 = (longlong *)((longlong)plVar57 + 1);
                  }
                }
                else {
                  lVar26 = plVar17[5];
                  plVar18[3] = (longlong)plVar53;
                  plVar18[5] = lVar26;
                }
                uVar24 = *(undefined4 *)((longlong)plVar17 + 0x44);
                plVar53 = (longlong *)plVar17[1];
                plVar18[4] = plVar17[4];
                lVar26 = plVar17[7];
                *(undefined4 *)((longlong)plVar18 + 0x44) = uVar24;
                *(char *)(plVar18 + 7) = (char)lVar26;
                *(undefined8 *)((longlong)plVar18 + 0x3c) =
                     *(undefined8 *)((longlong)plVar17 + 0x3c);
                *(int *)(plVar18 + 9) = (int)plVar17[9];
                if ((plVar53 != (longlong *)0x0) && (*plVar17 != 0)) {
                  (**(code **)(*plVar53 + 0xb8))();
                }
                plVar18 = plVar18 + 10;
              }
              if (plVar59 != (longlong *)0x0) {
                free(plVar59);
              }
              plVar4[0xb] = (longlong)plVar34;
              plVar4[0xd] = (longlong)(plVar34 + uVar42 * 10);
              plVar4[0xc] = (longlong)(plVar34 + uVar64 * 10);
            }
            else {
              do {
                plVar59 = plVar34;
                for (lVar26 = 0x14; lVar26 != 0; lVar26 = lVar26 + -1) {
                  *(undefined4 *)plVar59 = 0;
                  plVar59 = (longlong *)((longlong)plVar59 + 4);
                }
                plVar34[3] = (longlong)(plVar34 + 5);
                uVar42 = uVar42 - 1;
                plVar34 = plVar34 + 10;
              } while (uVar42 != 0);
              plVar4[0xc] = (longlong)(plVar66 + uVar54 * 10);
            }
          }
          if (plVar4 != &local_b8) {
            if (((longlong *)plVar4[1] != (longlong *)0x0) && (*plVar4 != 0)) {
              (**(code **)(*(longlong *)plVar4[1] + 0xb8))();
            }
            plVar66 = local_b0;
            lVar26 = local_b8;
            *plVar4 = 0;
            local_b8 = 0;
            *plVar4 = lVar26;
            local_b0 = (longlong *)0x0;
            plVar4[1] = (longlong)plVar66;
          }
          if ((char)plVar4[10] != '\0') {
            *(undefined1 *)(plVar4 + 10) = 0;
            if (((longlong *)plVar4[7] != (longlong *)0x0) && (plVar4[6] != 0)) {
              (**(code **)(*(longlong *)plVar4[7] + 0xb8))();
            }
          }
          plVar4[2] = local_98;
          plVar4[3] = lStack_90;
          plVar4[4] = lStack_88;
          plVar4[5] = lStack_80;
          plVar4[6] = lStack_78;
          plVar4[7] = lStack_70;
          *(int *)(plVar4 + 8) = (int)uStack_68;
          *(undefined1 *)(plVar4 + 10) = 1;
          plVar4[9] = lStack_60;
          FUN_26d067f10(&local_b8);
          if ((char)plVar4[10] != '\0') goto LAB_26cf8326e;
          goto LAB_26cf83f17;
        }
        if (((local_a0 != '\0') && (local_b0 != (longlong *)0x0)) && (local_b8 != 0)) {
          (**(code **)(*local_b0 + 0xb8))();
        }
      }
      goto LAB_26cf83a70;
    }
LAB_26cf8326e:
    puVar32 = DAT_26d161c60;
    puVar40 = DAT_26d161c58;
    uVar64 = (ulonglong)(int)plVar4[8];
    lVar68 = (longlong)DAT_26d161c60 - (longlong)DAT_26d161c58;
    lVar26 = lVar68 >> 5;
    if ((ulonglong)(lVar26 * -0x3333333333333333) < uVar64) {
      uVar54 = uVar64 + lVar26 * 0x3333333333333333;
      uVar42 = uVar54;
      if ((ulonglong)
          (((longlong)DAT_26d161c68 - (longlong)DAT_26d161c60 >> 5) * -0x3333333333333333) < uVar54)
      {
        if (lVar26 * 0x3333333333333333 + 0xccccccccccccccU < uVar54) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::_M_default_append");
        }
        uVar42 = lVar26 * -0x6666666666666666;
        if ((ulonglong)(lVar26 * -0x6666666666666666) < uVar64) {
          uVar42 = uVar64;
        }
        puVar29 = (undefined8 *)FUN_26d073360(uVar42 * 0xa0);
        puVar51 = (undefined8 *)((longlong)puVar29 + lVar68);
        puVar30 = puVar51;
        do {
          *puVar30 = 0;
          puVar30[1] = 0;
          puVar30[2] = 0;
          puVar30[3] = 0;
          puVar30[1] = puVar30 + 3;
          puVar30[4] = 0;
          puVar30[5] = 0;
          puVar30[6] = 0;
          puVar30[7] = 0;
          puVar30[5] = puVar30 + 7;
          puVar30[8] = 0;
          puVar30[9] = 0;
          puVar30[10] = 0;
          puVar30[0xb] = 0;
          puVar30[9] = puVar30 + 0xb;
          puVar31 = puVar30 + 0x14;
          puVar30[0xc] = 0;
          puVar30[0xd] = 0;
          puVar30[0xe] = 0;
          puVar30[0xf] = 0;
          puVar30[0xd] = puVar30 + 0xf;
          puVar30[0x10] = 0;
          puVar30[0x11] = 0;
          puVar30[0x12] = 0;
          puVar30[0x13] = 0;
          *(undefined2 *)puVar30 = 0xffff;
          *(undefined1 *)((longlong)puVar30 + 2) = 0xff;
          *(undefined4 *)(puVar30 + 0x11) = 0xffffff;
          puVar30[0x13] = 0xffffffffffffffff;
          puVar30 = puVar31;
        } while (puVar31 != puVar51 + uVar54 * 0x14);
        if (puVar40 != puVar32) {
          pauVar43 = (undefined1 (*) [16])(puVar40 + 3);
          pauVar65 = (undefined1 (*) [16])(puVar40 + 0xb);
          pauVar70 = (undefined1 (*) [16])(puVar40 + 7);
          pauVar50 = (undefined1 (*) [16])(puVar40 + 0xf);
          puVar51 = puVar29;
          puVar30 = puVar40;
          do {
            *(undefined2 *)puVar51 = *(undefined2 *)((longlong)pauVar43[-2] + 8);
            *(undefined1 *)((longlong)puVar51 + 2) = *(undefined1 *)((longlong)pauVar43[-2] + 10);
            pauVar5 = (undefined1 (*) [16])(puVar51 + 3);
            puVar51[1] = pauVar5;
            if (*(undefined1 (**) [16])pauVar43[-1] == pauVar43) {
              uVar54 = *(longlong *)((longlong)pauVar43[-1] + 8) + 1;
              uVar23 = (uint)uVar54;
              if (uVar23 < 0x10) {
                if (uVar23 < 8) {
                  if (uVar23 < 4) {
                    if (uVar23 < 2) {
                      (*pauVar5)[0] = (*pauVar43)[0];
                    }
                    else {
                      uVar3 = *(undefined2 *)((longlong)pauVar43[-1] + (uVar54 & 0xffffffff) + 0xe);
                      *(undefined2 *)*pauVar5 = *(undefined2 *)*pauVar43;
                      *(undefined2 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x16) = uVar3;
                    }
                  }
                  else {
                    uVar24 = *(undefined4 *)((longlong)pauVar43[-1] + (uVar54 & 0xffffffff) + 0xc);
                    *(undefined4 *)*pauVar5 = *(undefined4 *)*pauVar43;
                    *(undefined4 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x14) = uVar24;
                  }
                }
                else {
                  uVar41 = *(undefined8 *)((longlong)pauVar43[-1] + (uVar54 & 0xffffffff) + 8);
                  *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar43;
                  *(undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x10) = uVar41;
                }
              }
              else {
                puVar31 = (undefined8 *)((longlong)pauVar43[-1] + (uVar54 & 0xffffffff));
                uVar41 = *puVar31;
                uVar14 = puVar31[1];
                *pauVar5 = *pauVar43;
                puVar31 = (undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 8);
                *puVar31 = uVar41;
                puVar31[1] = uVar14;
              }
            }
            else {
              uVar41 = *(undefined8 *)*pauVar43;
              puVar51[1] = *(undefined1 (**) [16])pauVar43[-1];
              puVar51[3] = uVar41;
            }
            uVar41 = *(undefined8 *)((longlong)pauVar43[-1] + 8);
            *(undefined1 (**) [16])pauVar43[-1] = pauVar43;
            *(undefined8 *)((longlong)pauVar43[-1] + 8) = 0;
            puVar51[2] = uVar41;
            pauVar5 = (undefined1 (*) [16])(puVar51 + 7);
            (*pauVar43)[0] = 0;
            puVar51[5] = pauVar5;
            if (*(undefined1 (**) [16])pauVar43[1] == pauVar70) {
              uVar54 = *(longlong *)((longlong)pauVar43[1] + 8) + 1;
              uVar23 = (uint)uVar54;
              if (uVar23 < 0x10) {
                if (uVar23 < 8) {
                  if (uVar23 < 4) {
                    if (uVar23 < 2) {
                      (*pauVar5)[0] = (*pauVar70)[0];
                    }
                    else {
                      uVar3 = *(undefined2 *)((longlong)pauVar70[-1] + (uVar54 & 0xffffffff) + 0xe);
                      *(undefined2 *)*pauVar5 = *(undefined2 *)*pauVar70;
                      *(undefined2 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x36) = uVar3;
                    }
                  }
                  else {
                    uVar24 = *(undefined4 *)((longlong)pauVar70[-1] + (uVar54 & 0xffffffff) + 0xc);
                    *(undefined4 *)*pauVar5 = *(undefined4 *)*pauVar70;
                    *(undefined4 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x34) = uVar24;
                  }
                }
                else {
                  uVar41 = *(undefined8 *)((longlong)pauVar70[-1] + (uVar54 & 0xffffffff) + 8);
                  *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar70;
                  *(undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x30) = uVar41;
                }
              }
              else {
                puVar31 = (undefined8 *)((longlong)pauVar70[-1] + (uVar54 & 0xffffffff));
                uVar41 = *puVar31;
                uVar14 = puVar31[1];
                *pauVar5 = *pauVar70;
                puVar31 = (undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x28);
                *puVar31 = uVar41;
                puVar31[1] = uVar14;
              }
            }
            else {
              uVar41 = *(undefined8 *)pauVar43[2];
              puVar51[5] = *(undefined1 (**) [16])pauVar43[1];
              puVar51[7] = uVar41;
            }
            uVar41 = *(undefined8 *)((longlong)pauVar43[1] + 8);
            *(undefined1 (**) [16])pauVar43[1] = pauVar70;
            *(undefined8 *)((longlong)pauVar43[1] + 8) = 0;
            puVar51[6] = uVar41;
            pauVar5 = (undefined1 (*) [16])(puVar51 + 0xb);
            pauVar43[2][0] = 0;
            puVar51[9] = pauVar5;
            if (*(undefined1 (**) [16])pauVar43[3] == pauVar65) {
              uVar54 = *(longlong *)((longlong)pauVar43[3] + 8) + 1;
              uVar23 = (uint)uVar54;
              if (uVar23 < 0x10) {
                if (uVar23 < 8) {
                  if (uVar23 < 4) {
                    if (uVar23 < 2) {
                      (*pauVar5)[0] = (*pauVar65)[0];
                    }
                    else {
                      uVar3 = *(undefined2 *)((longlong)pauVar65[-1] + (uVar54 & 0xffffffff) + 0xe);
                      *(undefined2 *)*pauVar5 = *(undefined2 *)*pauVar65;
                      *(undefined2 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x56) = uVar3;
                    }
                  }
                  else {
                    uVar24 = *(undefined4 *)((longlong)pauVar65[-1] + (uVar54 & 0xffffffff) + 0xc);
                    *(undefined4 *)*pauVar5 = *(undefined4 *)*pauVar65;
                    *(undefined4 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x54) = uVar24;
                  }
                }
                else {
                  uVar41 = *(undefined8 *)((longlong)pauVar65[-1] + (uVar54 & 0xffffffff) + 8);
                  *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar65;
                  *(undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x50) = uVar41;
                }
              }
              else {
                puVar31 = (undefined8 *)((longlong)pauVar65[-1] + (uVar54 & 0xffffffff));
                uVar41 = *puVar31;
                uVar14 = puVar31[1];
                *pauVar5 = *pauVar65;
                puVar31 = (undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x48);
                *puVar31 = uVar41;
                puVar31[1] = uVar14;
              }
            }
            else {
              uVar41 = *(undefined8 *)pauVar43[4];
              puVar51[9] = *(undefined1 (**) [16])pauVar43[3];
              puVar51[0xb] = uVar41;
            }
            uVar41 = *(undefined8 *)((longlong)pauVar43[3] + 8);
            *(undefined1 (**) [16])pauVar43[3] = pauVar65;
            *(undefined8 *)((longlong)pauVar43[3] + 8) = 0;
            puVar51[10] = uVar41;
            pauVar5 = (undefined1 (*) [16])(puVar51 + 0xf);
            pauVar43[4][0] = 0;
            puVar51[0xd] = pauVar5;
            if (*(undefined1 (**) [16])pauVar43[5] == pauVar50) {
              uVar54 = *(longlong *)((longlong)pauVar43[5] + 8) + 1;
              uVar23 = (uint)uVar54;
              if (uVar23 < 0x10) {
                if (uVar23 < 8) {
                  if (uVar23 < 4) {
                    if (uVar23 < 2) {
                      (*pauVar5)[0] = (*pauVar50)[0];
                    }
                    else {
                      uVar3 = *(undefined2 *)((longlong)pauVar50[-1] + (uVar54 & 0xffffffff) + 0xe);
                      *(undefined2 *)*pauVar5 = *(undefined2 *)*pauVar50;
                      *(undefined2 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x76) = uVar3;
                    }
                  }
                  else {
                    uVar24 = *(undefined4 *)((longlong)pauVar50[-1] + (uVar54 & 0xffffffff) + 0xc);
                    *(undefined4 *)*pauVar5 = *(undefined4 *)*pauVar50;
                    *(undefined4 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x74) = uVar24;
                  }
                }
                else {
                  uVar41 = *(undefined8 *)((longlong)pauVar50[-1] + (uVar54 & 0xffffffff) + 8);
                  *(undefined8 *)*pauVar5 = *(undefined8 *)*pauVar50;
                  *(undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x70) = uVar41;
                }
              }
              else {
                puVar31 = (undefined8 *)((longlong)pauVar50[-1] + (uVar54 & 0xffffffff));
                uVar41 = *puVar31;
                uVar14 = puVar31[1];
                *pauVar5 = *pauVar50;
                puVar31 = (undefined8 *)((longlong)puVar51 + (uVar54 & 0xffffffff) + 0x68);
                *puVar31 = uVar41;
                puVar31[1] = uVar14;
              }
            }
            else {
              uVar41 = *(undefined8 *)pauVar43[6];
              puVar51[0xd] = *(undefined1 (**) [16])pauVar43[5];
              puVar51[0xf] = uVar41;
            }
            pauVar5 = *(undefined1 (**) [16])pauVar43[3];
            puVar51[0xe] = *(undefined8 *)((longlong)pauVar43[5] + 8);
            *(undefined4 *)(puVar51 + 0x11) = *(undefined4 *)pauVar43[7];
            *(undefined4 *)((longlong)puVar51 + 0x8c) = *(undefined4 *)((longlong)pauVar43[7] + 4);
            *(undefined1 *)(puVar51 + 0x12) = *(undefined1 *)((longlong)pauVar43[7] + 8);
            puVar51[0x13] = *(undefined8 *)pauVar43[8];
            if (pauVar5 != pauVar65) {
              free(pauVar5);
            }
            if (*(undefined1 (**) [16])pauVar43[1] != pauVar70) {
              free(*(undefined1 (**) [16])pauVar43[1]);
            }
            if (*(undefined1 (**) [16])pauVar43[-1] != pauVar43) {
              free(*(undefined1 (**) [16])pauVar43[-1]);
            }
            puVar30 = puVar30 + 0x14;
            puVar51 = puVar51 + 0x14;
            pauVar43 = pauVar43 + 10;
            pauVar70 = pauVar70 + 10;
            pauVar65 = pauVar65 + 10;
            pauVar50 = pauVar50 + 10;
          } while (puVar30 != puVar32);
        }
        if (puVar40 != (undefined8 *)0x0) {
          free(puVar40);
        }
        DAT_26d161c60 = puVar29 + uVar64 * 0x14;
        DAT_26d161c68 = puVar29 + uVar42 * 0x14;
        cVar19 = (char)plVar4[10];
        DAT_26d161c58 = puVar29;
      }
      else {
        do {
          *puVar32 = 0;
          puVar32[1] = 0;
          puVar32[2] = 0;
          puVar32[3] = 0;
          puVar32[1] = puVar32 + 3;
          puVar32[4] = 0;
          puVar32[5] = 0;
          puVar32[6] = 0;
          puVar32[7] = 0;
          puVar32[5] = puVar32 + 7;
          puVar32[8] = 0;
          puVar32[9] = 0;
          puVar32[10] = 0;
          puVar32[0xb] = 0;
          puVar32[9] = puVar32 + 0xb;
          puVar32[0xc] = 0;
          puVar32[0xd] = 0;
          puVar32[0xe] = 0;
          puVar32[0xf] = 0;
          puVar32[0xd] = puVar32 + 0xf;
          puVar32[0x10] = 0;
          puVar32[0x11] = 0;
          puVar32[0x12] = 0;
          puVar32[0x13] = 0;
          *(undefined2 *)puVar32 = 0xffff;
          *(undefined1 *)((longlong)puVar32 + 2) = 0xff;
          *(undefined4 *)(puVar32 + 0x11) = 0xffffff;
          puVar32[0x13] = 0xffffffffffffffff;
          uVar42 = uVar42 - 1;
          puVar32 = puVar32 + 0x14;
        } while (uVar42 != 0);
        DAT_26d161c60 = DAT_26d161c60 + (uVar54 * 5 + -5) * 4 + 0x14;
        cVar19 = (char)plVar4[10];
      }
      if (cVar19 != '\0') goto LAB_26cf83caf;
    }
    else {
LAB_26cf83caf:
      lVar26 = 0;
      lVar68 = 0;
      iVar67 = 0;
      do {
        if ((int)plVar4[8] <= iVar67) break;
        plVar66 = (longlong *)(plVar4[0xb] + lVar26);
        if ((*(byte *)(plVar66 + 9) & 0x40) == 0) {
          plVar59 = (longlong *)plVar4[2];
          if (plVar4[6] == 0) {
            lVar60 = FUN_26d058450(plVar59,plVar4[5],plVar4[9],iVar67);
          }
          else {
            lVar60 = (**(code **)(*plVar59 + 0x568))(plVar59,plVar4[6],iVar67);
          }
          local_d8 = plVar4[3];
          pcStack_d0 = (char *)plVar4[4];
          cVar19 = FUN_26d019e40(plVar4[2],&local_d8);
          if (cVar19 != '\0') {
            if ((plVar59 != (longlong *)0x0) && (lVar60 != 0)) {
              (**(code **)(*plVar59 + 0xb8))(plVar59,lVar60);
            }
            goto LAB_26cf83a70;
          }
          if (((longlong *)plVar66[1] != (longlong *)0x0) && (*plVar66 != 0)) {
            (**(code **)(*(longlong *)plVar66[1] + 0xb8))();
          }
          *(uint *)(plVar66 + 9) = *(uint *)(plVar66 + 9) | 0x40;
          *plVar66 = lVar60;
          plVar66[1] = (longlong)plVar59;
        }
        else {
          lVar60 = *plVar66;
        }
        local_b8 = lVar60;
        if (lVar60 != 0) {
          psVar55 = (short *)(DAT_26d161c58 + lVar68 * 0x14);
          *psVar55 = -1;
          *(undefined1 *)(psVar55 + 1) = 0xff;
          **(undefined1 **)(psVar55 + 4) = 0;
          psVar55[8] = 0;
          psVar55[9] = 0;
          psVar55[10] = 0;
          psVar55[0xb] = 0;
          **(undefined1 **)(psVar55 + 0x14) = 0;
          psVar55[0x18] = 0;
          psVar55[0x19] = 0;
          psVar55[0x1a] = 0;
          psVar55[0x1b] = 0;
          **(undefined1 **)(psVar55 + 0x24) = 0;
          psVar55[0x28] = 0;
          psVar55[0x29] = 0;
          psVar55[0x2a] = 0;
          psVar55[0x2b] = 0;
          **(undefined1 **)(psVar55 + 0x34) = 0;
          psVar55[0x38] = 0;
          psVar55[0x39] = 0;
          psVar55[0x3a] = 0;
          psVar55[0x3b] = 0;
          psVar55[0x44] = -1;
          psVar55[0x45] = 0xff;
          psVar55[0x46] = 0;
          psVar55[0x47] = 0;
          *(undefined1 *)(psVar55 + 0x48) = 0;
          psVar55[0x4c] = -1;
          psVar55[0x4d] = -1;
          psVar55[0x4e] = -1;
          psVar55[0x4f] = -1;
          if ((*(byte *)(plVar66 + 9) & 1) == 0) {
            FUN_26d016a40(&local_98,plVar28,"player online ID read failed",&local_b8);
            if ((char)lStack_80 == '\0') goto LAB_26cf83a70;
            *(uint *)(plVar66 + 9) = *(uint *)(plVar66 + 9) | 1;
            *(short *)(plVar66 + 2) = (short)local_98;
            sVar69 = (short)local_98;
          }
          else {
            sVar69 = (short)plVar66[2];
          }
          *psVar55 = sVar69;
          if (sVar69 != -1) {
            auVar11._8_8_ = 0;
            auVar11._0_8_ = (longlong)sVar69;
            uVar64 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar11,8) ^
                     SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar11,0);
            uVar23 = *(uint *)(&DAT_26d117640 + (uVar64 & 0xff) * 4);
            uVar63 = 0;
            auVar79._4_4_ = uVar23;
            auVar79._0_4_ = uVar23;
            auVar79._8_4_ = uVar23;
            auVar79._12_4_ = uVar23;
            uVar64 = uVar64 >> ((ulonglong)DAT_26d161ba2 & 0x3f) & 0xffffffff;
            while( true ) {
              pauVar43 = (undefined1 (*) [16])(uVar64 * 0x58 + DAT_26d161b80);
              auVar7 = vpcmpeqb_avx(auVar79,*pauVar43);
              uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
              uVar47 = (uint)uVar8;
              if (uVar8 != 0) {
                do {
                  uVar52 = 0;
                  for (uVar25 = uVar47; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
                    uVar52 = uVar52 + 1;
                  }
                  psVar33 = (short *)((ulonglong)*(uint *)(pauVar43[1] + (ulonglong)uVar52 * 4 + 8)
                                      * 0x10 + DAT_26d161b68);
                  if (*psVar33 == sVar69) {
                    if (DAT_26d161b70 == psVar33) goto LAB_26cf84444;
                    lVar60 = *(longlong *)(psVar33 + 4) * 0xb0 + DAT_26d161b10;
                    goto LAB_26cf83e97;
                  }
                  uVar47 = uVar47 - 1 & uVar47;
                } while (uVar47 != 0);
              }
              if ((pauVar43[1][uVar23 & 7] == '\0') || (DAT_26d161b98 == uVar63)) break;
              uVar63 = uVar63 + 1;
              uVar64 = (ulonglong)((int)uVar64 + uVar63 & DAT_26d161b98);
            }
LAB_26cf84444:
            lVar60 = 0;
LAB_26cf83e97:
            cVar19 = FUN_26ceec640(plVar28,plVar66,lVar60,psVar55);
            if (cVar19 == '\0') goto LAB_26cf83a70;
            lVar68 = lVar68 + 1;
          }
        }
        iVar67 = iVar67 + 1;
        lVar26 = lVar26 + 0x50;
      } while ((char)plVar4[10] != '\0');
      if (lVar68 * 0xa0 != 0) {
        puVar40 = DAT_26d161c58 + lVar68 * 0x14;
        puVar32 = DAT_26d161c58;
        do {
          FUN_26cf97780(&DAT_26d161af8,puVar32);
          puVar32 = puVar32 + 0x14;
        } while (puVar40 != puVar32);
      }
    }
LAB_26cf83f17:
    bVar16 = true;
    if (DAT_26d15c800 != 0) goto LAB_26cf83a82;
  }
  if (DAT_26d161d80 != '\0') {
    FUN_26cf98bc0(&DAT_26d161af8);
  }
  FUN_26cf9b7e0(&DAT_26d161af8);
  DAT_26d161c80 = 0;
  for (lVar26 = DAT_26d161af8; lVar26 != DAT_26d161b00; lVar26 = lVar26 + 0xb0) {
    if (*(char *)(lVar26 + 0x8f) != '\0') {
      DAT_26d161c80 = DAT_26d161c80 + (ulonglong)(*(char *)(lVar26 + 0x95) == '\0');
    }
  }
LAB_26cf83199:
  if (param_2 == '\0') {
    return;
  }
  FUN_26cf82d60(param_1);
  return;
LAB_26cf84ea0:
  uVar25 = uVar25 - 1 & uVar25;
  if (uVar25 == 0) goto LAB_26cf85140;
  goto LAB_26cf84eab;
LAB_26cf84ff1:
  local_178 = (longlong *)((longlong)local_178 + 2);
  if (plVar4 == local_178) goto code_r0x00026cf8500a;
  goto LAB_26cf84e1b;
code_r0x00026cf8500a:
  if (bVar22 == 0) {
LAB_26cf85a5d:
    DAT_26d161d80 = '\x01';
    local_f8 = DAT_26d161ca0;
    local_f0 = ((longlong)DAT_26d161ca8 - (longlong)DAT_26d161ca0 >> 2) * -0x5555555555555555;
    FUN_26cf9b540(&DAT_26d161af8,&local_f8);
  }
  else {
LAB_26cf85037:
    DAT_26d161d80 = '\x01';
    local_f8 = DAT_26d161ca0;
    local_108 = DAT_26d161cb8;
    local_f0 = ((longlong)DAT_26d161ca8 - (longlong)DAT_26d161ca0 >> 2) * -0x5555555555555555;
    local_100 = (longlong)DAT_26d161cc0 - (longlong)DAT_26d161cb8 >> 1;
    FUN_26cf99200(&DAT_26d161af8,&local_f8,&local_108);
LAB_26cf850ad:
    lVar68 = local_98;
    pcStack_d0 = "Player positions: acknowledge";
    local_d8 = 0x1d;
    DAT_26d15caf0 = local_98;
    DAT_26d15c8c8 = lVar26;
    cVar19 = FUN_26d019dc0(plVar28,local_170);
    if ((cVar19 == '\0') && (DAT_26d15c7d0 != 0)) {
      FUN_26d058510(plVar28,DAT_26d15c7c8,DAT_26d15c7d0,lVar68);
      local_d8 = 0x1d;
      pcStack_d0 = "Player positions: acknowledge";
      FUN_26d019e40(plVar28,local_170);
    }
  }
  goto LAB_26cf83190;
}


/* Address: 26cf85de0; Name: FUN_26cf85de0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf85de0(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  
  DAT_26d15c8c8 = 0;
  DAT_26d15caf0 = 0;
  DAT_26d161ce0 = 0;
  _DAT_26d161cd0 = (undefined1  [16])0x0;
  FUN_26cf9b5c0(&DAT_26d161af8);
  puVar1 = DAT_26d161c60;
  for (puVar2 = DAT_26d161c58; puVar1 != puVar2; puVar2 = puVar2 + 0x50) {
    *(undefined1 *)(puVar2 + 1) = 0xff;
    *puVar2 = 0xffff;
    **(undefined1 **)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    **(undefined1 **)(puVar2 + 0x14) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    **(undefined1 **)(puVar2 + 0x24) = 0;
    *(undefined8 *)(puVar2 + 0x28) = 0;
    **(undefined1 **)(puVar2 + 0x34) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined4 *)(puVar2 + 0x44) = 0xffffff;
    *(undefined4 *)(puVar2 + 0x46) = 0;
    *(undefined1 *)(puVar2 + 0x48) = 0;
    *(undefined8 *)(puVar2 + 0x4c) = 0xffffffffffffffff;
  }
  DAT_26d161c70 = 0;
  DAT_26d161d78 = 0;
  _DAT_26d161c78 = (undefined1  [16])0x0;
  _DAT_26d161d68 = (undefined1  [16])0x0;
  if ((DAT_26d161cf0 != DAT_26d161ce8) && (DAT_26d161cf0 = DAT_26d161ce8, DAT_26d161d08 != 0)) {
    uVar4 = 0;
    pauVar3 = DAT_26d161d00;
    do {
      *(undefined8 *)pauVar3[1] = 0;
      uVar4 = uVar4 + 1;
      *pauVar3 = (undefined1  [16])0x0;
      pauVar3 = (undefined1 (*) [16])(pauVar3[5] + 8);
    } while (uVar4 < DAT_26d161d08);
  }
  if ((DAT_26d161d30 != DAT_26d161d28) && (DAT_26d161d30 = DAT_26d161d28, DAT_26d161d48 != 0)) {
    uVar4 = 0;
    pauVar3 = DAT_26d161d40;
    do {
      *(undefined8 *)pauVar3[1] = 0;
      uVar4 = uVar4 + 1;
      *pauVar3 = (undefined1  [16])0x0;
      pauVar3 = (undefined1 (*) [16])(pauVar3[5] + 8);
    } while (uVar4 < DAT_26d161d48);
  }
  DAT_26d161d80 = 0;
  return;
}


/* Address: 26cf85fc0; Name: FUN_26cf85fc0; Status: ok */

undefined8 FUN_26cf85fc0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_18;
  char *local_10;
  
  if ((DAT_26d15c8f0 != 0) || (uVar2 = 1, DAT_26d15c900 != 0)) {
    if (param_1 != 0) {
      local_18 = 0x1f;
      local_10 = "Player position tracking: drain";
      cVar1 = FUN_26d019dc0(param_1,&local_18);
      if ((cVar1 == '\0') && (DAT_26d15c7e0 != 0)) {
        cVar1 = FUN_26d058570(param_1,DAT_26d15c7d8);
        local_18 = 0x1f;
        local_10 = "Player position tracking: drain";
        uVar2 = FUN_26d019e40(param_1,&local_18);
        if ((char)uVar2 == '\0') {
          if (cVar1 != '\x01') {
            return uVar2;
          }
          uVar2 = FUN_26cff5300(&DAT_26d15c8e0,param_1);
          if ((char)uVar2 == '\0') {
            return uVar2;
          }
          DAT_26d15f3e2 = 0;
          return uVar2;
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* Address: 26cf860a0; Name: FUN_26cf860a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf860a0(void)

{
  undefined1 auVar1 [32];
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  auVar1 = vpermq_avx2(ZEXT832(PTR_DAT_26d0905c8),0x15);
  uVar7 = 0;
  uVar8 = 0;
  FUN_26cf85de0();
  FUN_26cf9ba00(&DAT_26d161af8);
  pvVar3 = DAT_26d161c60;
  pvVar2 = DAT_26d161c58;
  DAT_26d161c68 = 0;
  uVar4 = uVar7;
  DAT_26d161c60 = (void *)uVar8;
  for (pvVar5 = DAT_26d161c58; DAT_26d161c58 = (void *)uVar4, pvVar5 != pvVar3;
      pvVar5 = (void *)((longlong)pvVar5 + 0xa0)) {
    if (*(void **)((longlong)pvVar5 + 0x68) != (void *)((longlong)pvVar5 + 0x78)) {
      free(*(void **)((longlong)pvVar5 + 0x68));
    }
    if (*(void **)((longlong)pvVar5 + 0x48) != (void *)((longlong)pvVar5 + 0x58)) {
      free(*(void **)((longlong)pvVar5 + 0x48));
    }
    if (*(void **)((longlong)pvVar5 + 0x28) != (void *)((longlong)pvVar5 + 0x38)) {
      free(*(void **)((longlong)pvVar5 + 0x28));
    }
    if (*(void **)((longlong)pvVar5 + 8) != (void *)((longlong)pvVar5 + 0x18)) {
      free(*(void **)((longlong)pvVar5 + 8));
    }
    uVar4 = DAT_26d161c58;
  }
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar5 = DAT_26d161c88;
  DAT_26d161c98 = 0;
  bVar6 = DAT_26d161c88 != (void *)0x0;
  DAT_26d161c88 = (void *)uVar7;
  DAT_26d161c90 = uVar8;
  if (bVar6) {
    free(pvVar5);
  }
  pvVar5 = DAT_26d161ca0;
  DAT_26d161cb0 = 0;
  bVar6 = DAT_26d161ca0 != (void *)0x0;
  DAT_26d161ca0 = (void *)uVar7;
  DAT_26d161ca8 = uVar8;
  if (bVar6) {
    free(pvVar5);
  }
  pvVar5 = DAT_26d161cb8;
  DAT_26d161cc8 = 0;
  bVar6 = DAT_26d161cb8 != (void *)0x0;
  DAT_26d161cb8 = (void *)uVar7;
  DAT_26d161cc0 = uVar8;
  if (bVar6) {
    free(pvVar5);
  }
  pvVar2 = DAT_26d161d00;
  pvVar5 = DAT_26d161ce8;
  local_58 = auVar1._0_8_;
  uStack_50 = auVar1._8_8_;
  uStack_48 = auVar1._16_8_;
  uStack_40 = auVar1._24_8_;
  DAT_26d161d22 = 0x3e;
  _DAT_26d161d18 = 0x3f4ccccd00000000;
  DAT_26d161ce8 = (void *)local_58;
  DAT_26d161cf0 = uStack_50;
  DAT_26d161cf8 = uStack_48;
  DAT_26d161d00 = (void *)uStack_40;
  bVar6 = DAT_26d161d08 != 0;
  DAT_26d161d08 = uVar7;
  uRam000000026d161d10 = uVar8;
  if (bVar6) {
    free(pvVar2);
  }
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  pvVar2 = DAT_26d161d40;
  pvVar5 = DAT_26d161d28;
  DAT_26d161d62 = 0x3e;
  _DAT_26d161d58 = 0x3f4ccccd00000000;
  DAT_26d161d28 = (void *)local_58;
  DAT_26d161d30 = uStack_50;
  DAT_26d161d38 = uStack_48;
  DAT_26d161d40 = (void *)uStack_40;
  bVar6 = DAT_26d161d48 != 0;
  DAT_26d161d48 = uVar7;
  _DAT_26d161d50 = uVar8;
  if (bVar6) {
    free(pvVar2);
  }
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
    return;
  }
  return;
}


/* Address: 26cf86360; Name: FUN_26cf86360; Status: ok */

undefined1 (*) [16] FUN_26cf86360(undefined1 (*param_1) [16],short *param_2)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  ulonglong uVar7;
  short *psVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  if (*(longlong *)(param_2 + 4) != DAT_26d161c48) {
    *param_1 = (undefined1  [16])0x0;
    return param_1;
  }
  sVar1 = *param_2;
  if (sVar1 == -1) {
    if (DAT_26d161af8 != DAT_26d161b00) {
      psVar8 = DAT_26d161af8;
      do {
        if ((*psVar8 == -1) && ((char)psVar8[1] == (char)param_2[1])) {
          if (DAT_26d161b00 != psVar8) {
LAB_26cf86466:
            *(short **)*param_1 = psVar8;
            (*param_1)[8] = 1;
            return param_1;
          }
          break;
        }
        psVar8 = psVar8 + 0x58;
      } while (DAT_26d161b00 != psVar8);
    }
  }
  else {
    uVar11 = 0;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)sVar1;
    uVar7 = SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),8) ^
            SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),0);
    uVar2 = *(uint *)(&DAT_26d117640 + (uVar7 & 0xff) * 4);
    uVar7 = uVar7 >> ((ulonglong)DAT_26d161b62 & 0x3f);
    auVar12._4_4_ = uVar2;
    auVar12._0_4_ = uVar2;
    auVar12._8_4_ = uVar2;
    auVar12._12_4_ = uVar2;
    while( true ) {
      pauVar9 = (undefined1 (*) [16])((uVar7 & 0xffffffff) * 0x58 + DAT_26d161b40);
      auVar6 = vpcmpeqb_avx(auVar12,*pauVar9);
      uVar3 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
      uVar10 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar10; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          psVar8 = (short *)((ulonglong)*(uint *)(pauVar9[1] + (ulonglong)uVar4 * 4 + 8) * 0x10 +
                            DAT_26d161b28);
          if (sVar1 == *psVar8) {
            if (((DAT_26d161b30 == psVar8) ||
                (psVar8 = DAT_26d161af8 + *(longlong *)(psVar8 + 4) * 0x58, psVar8 == (short *)0x0))
               || ((char)psVar8[1] != (char)param_2[1])) goto LAB_26cf864bb;
            goto LAB_26cf86466;
          }
          uVar10 = uVar10 - 1 & uVar10;
        } while (uVar10 != 0);
      }
      if ((pauVar9[1][uVar2 & 7] == '\0') || (DAT_26d161b58 == uVar11)) break;
      uVar11 = uVar11 + 1;
      uVar7 = (ulonglong)((int)uVar7 + uVar11 & DAT_26d161b58);
    }
  }
LAB_26cf864bb:
  *(undefined8 *)(*param_1 + 4) = 0;
  *(undefined4 *)(*param_1 + 0xc) = 0;
  *(undefined4 *)*param_1 = 1;
  return param_1;
}


/* Address: 26cf86520; Name: FUN_26cf86520; Status: ok */

undefined8 * FUN_26cf86520(undefined8 *param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  short *psVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  
  sVar1 = *param_2;
  if (sVar1 == -1) {
    if (DAT_26d161af8 != DAT_26d161b00) {
      psVar7 = DAT_26d161af8;
      do {
        if ((*psVar7 == -1) && ((char)psVar7[1] == (char)param_2[1])) {
          if (psVar7 != DAT_26d161b00) {
LAB_26cf866a3:
            *param_1 = psVar7;
            *(undefined1 *)(param_1 + 1) = 1;
            return param_1;
          }
          break;
        }
        psVar7 = psVar7 + 0x58;
      } while (DAT_26d161b00 != psVar7);
    }
  }
  else {
    uVar10 = 0;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)sVar1;
    uVar11 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar6,8) ^
             SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar6,0);
    uVar2 = *(uint *)(&DAT_26d117640 + (uVar11 & 0xff) * 4);
    uVar11 = uVar11 >> ((ulonglong)DAT_26d161b62 & 0x3f);
    auVar12._4_4_ = uVar2;
    auVar12._0_4_ = uVar2;
    auVar12._8_4_ = uVar2;
    auVar12._12_4_ = uVar2;
    while( true ) {
      pauVar8 = (undefined1 (*) [16])((uVar11 & 0xffffffff) * 0x58 + DAT_26d161b40);
      auVar6 = vpcmpeqb_avx(auVar12,*pauVar8);
      uVar3 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
      uVar9 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar9; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          psVar7 = (short *)((ulonglong)*(uint *)(pauVar8[1] + (ulonglong)uVar4 * 4 + 8) * 0x10 +
                            DAT_26d161b28);
          if (sVar1 == *psVar7) {
            if (((DAT_26d161b30 == psVar7) ||
                (psVar7 = DAT_26d161af8 + *(longlong *)(psVar7 + 4) * 0x58, psVar7 == (short *)0x0))
               || ((char)psVar7[1] != (char)param_2[1])) goto LAB_26cf86606;
            goto LAB_26cf866a3;
          }
          uVar9 = uVar9 - 1 & uVar9;
        } while (uVar9 != 0);
      }
      if ((pauVar8[1][uVar2 & 7] == '\0') || (DAT_26d161b58 == uVar10)) break;
      uVar10 = uVar10 + 1;
      uVar11 = (ulonglong)((int)uVar11 + uVar10 & DAT_26d161b58);
    }
  }
LAB_26cf86606:
  *(undefined8 *)((longlong)param_1 + 4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)param_1 = 1;
  return param_1;
}


/* Address: 26cf866c0; Name: FUN_26cf866c0; Status: ok */

undefined8 * FUN_26cf866c0(undefined8 *param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 local_28;
  char *local_20;
  
  if (param_2 == 0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = 0x15;
    param_1[2] = "read vehicle position";
  }
  else if (param_3 == 0) {
    *(undefined4 *)param_1 = 2;
    param_1[1] = 0x15;
    param_1[2] = "read vehicle position";
  }
  else {
    if (DAT_26d161000 == '\0') {
      cVar3 = FUN_26d014560(param_2,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0);
      if (cVar3 == '\0') {
        *(undefined1 *)(param_1 + 3) = 0;
        *(undefined4 *)param_1 = 1;
        param_1[1] = 0x25;
        param_1[2] = "resolve vehicle metadata for position";
        return param_1;
      }
    }
    local_28 = 0x10;
    local_20 = "BaseVehicle.getX";
    cVar3 = FUN_26d019dc0(param_2,&local_28);
    if ((cVar3 == '\0') && (DAT_26d161050 != 0)) {
      uVar5 = FUN_26d0583c0(param_2,param_3);
      local_28 = 0x10;
      local_20 = "BaseVehicle.getX";
      cVar3 = FUN_26d019e40(param_2,&local_28);
      if (cVar3 == '\0') {
        local_28 = 0x10;
        local_20 = "BaseVehicle.getY";
        cVar3 = FUN_26d019dc0(param_2,&local_28);
        if ((cVar3 == '\0') && (DAT_26d161060 != 0)) {
          uVar6 = FUN_26d0583c0(param_2,param_3);
          local_28 = 0x10;
          local_20 = "BaseVehicle.getY";
          cVar3 = FUN_26d019e40(param_2,&local_28);
          if (cVar3 == '\0') {
            local_28 = 0x10;
            local_20 = "BaseVehicle.getZ";
            cVar3 = FUN_26d019dc0(param_2,&local_28);
            if ((cVar3 == '\0') && (DAT_26d161070 != 0)) {
              uVar7 = FUN_26d0583c0(param_2,param_3);
              local_28 = 0x10;
              local_20 = "BaseVehicle.getZ";
              cVar3 = FUN_26d019e40(param_2,&local_28);
              if (cVar3 == '\0') {
                uVar4 = 1;
                auVar2 = vunpcklps_avx(ZEXT416(uVar5),ZEXT416(uVar6));
                uVar1 = vmovlps_avx(auVar2);
                *param_1 = uVar1;
                *(undefined4 *)(param_1 + 1) = uVar7;
                goto LAB_26cf868b4;
              }
            }
          }
        }
      }
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = 0x15;
    param_1[2] = "read vehicle position";
  }
  uVar4 = 0;
LAB_26cf868b4:
  *(undefined1 *)(param_1 + 3) = uVar4;
  return param_1;
}


/* Address: 26cf86970; Name: FUN_26cf86970; Status: ok */

longlong * FUN_26cf86970(longlong *param_1,longlong *param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_38;
  char *local_30;
  undefined1 local_28 [8];
  undefined8 uStack_20;
  char *local_18;
  
  if (param_2 == (longlong *)0x0) {
    local_28 = (undefined1  [8])0x0;
LAB_26cf86aee:
    param_1[2] = (longlong)"current vehicle";
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_28;
    param_1[1] = 0xf;
    return param_1;
  }
  if (param_3 == 0) {
    stack0xffffffffffffffdc = SUB1612((undefined1  [16])0x0,4);
    local_28._0_4_ = 2;
    param_1[2] = (longlong)"current vehicle player";
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_28;
    param_1[1] = 0x16;
  }
  else {
    if (DAT_26d161000 == '\0') {
      cVar1 = FUN_26d014560(param_2,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0);
      if (cVar1 == '\0') {
        stack0xffffffffffffffdc = SUB1612((undefined1  [16])0x0,4);
        local_28._0_4_ = 1;
        param_1[2] = (longlong)"current vehicle bindings";
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_28;
        param_1[1] = 0x18;
        return param_1;
      }
    }
    local_38 = 0xf;
    local_30 = "current vehicle";
    cVar1 = FUN_26d019dc0(param_2,&local_38);
    if (cVar1 == '\0') {
      if (DAT_26d161010 == 0) {
        stack0xffffffffffffffdc = SUB1612((undefined1  [16])0x0,4);
        local_28._0_4_ = 2;
        goto LAB_26cf86aee;
      }
      lVar2 = FUN_26d058450(param_2,param_3);
      local_38 = 0xf;
      local_30 = "current vehicle";
      cVar1 = FUN_26d019e40(param_2,&local_38);
      if (cVar1 == '\0') {
        *param_1 = lVar2;
        param_1[1] = (longlong)param_2;
        *(undefined1 *)(param_1 + 3) = 1;
      }
      else {
        local_18 = "current vehicle";
        stack0xffffffffffffffdc = SUB1612((undefined1  [16])0x0,4);
        local_28._0_4_ = 1;
        uStack_20 = 0xf;
        param_1[2] = (longlong)"current vehicle";
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_28;
        param_1[1] = 0xf;
        if (lVar2 != 0) {
          (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
        }
      }
    }
    else {
      stack0xffffffffffffffdc = SUB1612((undefined1  [16])0x0,4);
      local_28._0_4_ = 1;
      param_1[2] = (longlong)"current vehicle";
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = (longlong)local_28;
      param_1[1] = 0xf;
    }
  }
  return param_1;
}


/* Address: 26cf86c10; Name: FUN_26cf86c10; Status: ok */

undefined8 FUN_26cf86c10(void)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (DAT_26d161003 != '\0') {
    uVar1 = **(undefined8 **)PTR_PTR_26d0901c8;
  }
  return uVar1;
}


/* Address: 26cf86c30; Name: FUN_26cf86c30; Status: ok */

undefined4 * FUN_26cf86c30(undefined4 *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 local_18;
  char *local_10;
  
  if (param_2 == 0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0xf;
    *(char **)(param_1 + 4) = "read vehicle ID";
  }
  else if (param_3 == 0) {
    *param_1 = 2;
    *(undefined8 *)(param_1 + 2) = 0xf;
    *(char **)(param_1 + 4) = "read vehicle ID";
  }
  else {
    if (DAT_26d161000 == '\0') {
      cVar1 = FUN_26d014560(param_2,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0);
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 6) = 0;
        *param_1 = 1;
        *(undefined8 *)(param_1 + 2) = 0x1f;
        *(char **)(param_1 + 4) = "resolve vehicle metadata for ID";
        return param_1;
      }
    }
    uVar3 = FUN_26d0583f0(param_2,param_3,DAT_26d161040);
    local_18 = 0x11;
    local_10 = "BaseVehicle.getId";
    cVar1 = FUN_26d019e40(param_2,&local_18);
    if (cVar1 == '\0') {
      *(undefined2 *)param_1 = uVar3;
      uVar2 = 1;
      goto LAB_26cf86cc2;
    }
    *param_1 = 1;
    *(undefined8 *)(param_1 + 2) = 0xf;
    *(char **)(param_1 + 4) = "read vehicle ID";
  }
  uVar2 = 0;
LAB_26cf86cc2:
  *(undefined1 *)(param_1 + 6) = uVar2;
  return param_1;
}


/* Address: 26cf86d90; Name: FUN_26cf86d90; Status: ok */

longlong * FUN_26cf86d90(longlong *param_1,longlong *param_2,short param_3)

{
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_58;
  char *local_50;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar7 = 0;
  uVar8 = 0;
  if (param_2 == (longlong *)0x0) {
    local_48 = 0;
    lVar4 = 0x12;
    pcVar5 = "find vehicle by ID";
  }
  else if ((DAT_26d161000 == '\0') &&
          (cVar3 = FUN_26d014560(param_2,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0),
          cVar3 == '\0')) {
    uStack_40 = uVar8;
    local_48 = uVar7;
    lVar4 = 0x1f;
    pcVar5 = "resolve vehicle access metadata";
    local_48._0_4_ = 1;
  }
  else {
    local_58 = 0x17;
    local_50 = "VehicleManager.instance";
    cVar3 = FUN_26d019dc0(param_2,&local_58);
    if (cVar3 == '\0') {
      if (DAT_26d161020 == 0) {
        uStack_40 = uVar8;
        local_48 = uVar7;
        lVar4 = 0x17;
        pcVar5 = "VehicleManager.instance";
        local_48._0_4_ = 2;
      }
      else {
        lVar4 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d161018);
        local_58 = 0x17;
        local_50 = "VehicleManager.instance";
        cVar3 = FUN_26d019e40(param_2,&local_58);
        if (cVar3 == '\0') {
          if (lVar4 == 0) {
            uStack_40 = uVar8;
            local_48 = uVar7;
            lVar4 = 0x14;
            pcVar5 = "read vehicle manager";
            local_48._0_4_ = 2;
          }
          else {
            local_58 = 0x1d;
            local_50 = "VehicleManager.getVehicleByID";
            cVar3 = FUN_26d019dc0(param_2,&local_58);
            if (cVar3 == '\0') {
              if (DAT_26d161030 != 0) {
                lVar6 = FUN_26d058450(param_2,lVar4,DAT_26d161030,(int)param_3);
                local_58 = 0x1d;
                local_50 = "VehicleManager.getVehicleByID";
                cVar3 = FUN_26d019e40(param_2,&local_58);
                if (cVar3 == '\0') {
                  (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
                  if (lVar6 != 0) {
                    *(undefined1 *)(param_1 + 3) = 1;
                    *param_1 = lVar6;
                    param_1[1] = (longlong)param_2;
                    return param_1;
                  }
                  uStack_40 = uVar8;
                  local_48 = uVar7;
                  local_48._0_4_ = 2;
                  param_1[2] = (longlong)"find vehicle by ID";
                  *(undefined1 *)(param_1 + 3) = 0;
                  *param_1 = local_48;
                  param_1[1] = 0x12;
                  return param_1;
                }
                pcVar1 = *(code **)(*param_2 + 0xb8);
                uStack_40 = uVar8;
                local_48 = uVar7;
                local_38 = 0;
                local_48._0_4_ = 1;
                lVar2 = local_48;
                if (lVar6 == 0) {
                  (*pcVar1)(param_2,lVar4);
                }
                else {
                  (*pcVar1)(param_2,lVar6);
                  (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
                }
                lVar4 = 0x1d;
                pcVar5 = "VehicleManager.getVehicleByID";
                local_48 = lVar2;
                goto LAB_26cf86eef;
              }
              uStack_40 = uVar8;
              local_48 = uVar7;
              local_48._0_4_ = 2;
            }
            else {
              uStack_40 = uVar8;
              local_48 = uVar7;
              local_48._0_4_ = 1;
            }
            local_38 = 0;
            lVar6 = local_48;
            (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
            lVar4 = 0x1d;
            pcVar5 = "VehicleManager.getVehicleByID";
            local_48 = lVar6;
          }
        }
        else {
          uStack_40 = uVar8;
          local_48 = uVar7;
          local_38 = 0;
          local_48._0_4_ = 1;
          lVar6 = local_48;
          if (lVar4 != 0) {
            (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
          }
          lVar4 = 0x17;
          pcVar5 = "VehicleManager.instance";
          local_48 = lVar6;
        }
      }
    }
    else {
      uStack_40 = uVar8;
      local_48 = uVar7;
      lVar4 = 0x17;
      pcVar5 = "VehicleManager.instance";
      local_48._0_4_ = 1;
    }
  }
LAB_26cf86eef:
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = local_48;
  param_1[1] = lVar4;
  param_1[2] = (longlong)pcVar5;
  return param_1;
}


/* Address: 26cf87170; Name: FUN_26cf87170; Status: ok */

longlong * FUN_26cf87170(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 local_68;
  char *local_60;
  undefined1 local_58 [8];
  undefined8 uStack_50;
  char *local_48;
  undefined1 local_38 [8];
  longlong *plStack_30;
  char *local_28;
  char local_20;
  
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[2] = (longlong)"validate loaded vehicle";
    param_1[1] = 0x17;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (param_3 != 0) {
    if (DAT_26d161000 == '\0') {
      cVar3 = FUN_26d014560(param_2,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0);
      if (cVar3 == '\0') {
        lVar6 = 0x1f;
        pcVar7 = "resolve vehicle metadata for ID";
        goto LAB_26cf873ec;
      }
    }
    sVar5 = FUN_26d0583f0(param_2,param_3,DAT_26d161040);
    local_68 = 0x11;
    local_60 = "BaseVehicle.getId";
    cVar3 = FUN_26d019e40(param_2,&local_68);
    if (cVar3 != '\0') {
      lVar6 = 0xf;
      pcVar7 = "read vehicle ID";
LAB_26cf873ec:
      local_38._0_4_ = 1;
      param_1[2] = (longlong)pcVar7;
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = (longlong)local_38;
      param_1[1] = lVar6;
      return param_1;
    }
    if (-1 < sVar5) {
      if ((DAT_26d161000 == '\0') &&
         (cVar3 = FUN_26d014560(param_2,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0), cVar3 == '\0'
         )) {
        stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
        local_58._0_4_ = 1;
        local_28 = "resolve vehicle access metadata";
        local_38 = local_58;
        plStack_30 = (longlong *)0x1f;
      }
      else {
        local_68 = 0x17;
        local_60 = "VehicleManager.instance";
        cVar3 = FUN_26d019dc0(param_2,&local_68);
        if (cVar3 == '\0') {
          if (DAT_26d161020 == 0) {
            stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
            local_38._0_4_ = 2;
          }
          else {
            lVar6 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d161018);
            local_68 = 0x17;
            local_60 = "VehicleManager.instance";
            cVar3 = FUN_26d019e40(param_2,&local_68);
            if (cVar3 == '\0') {
              if (lVar6 == 0) {
                stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
                local_58._0_4_ = 2;
                local_28 = "read vehicle manager";
                plStack_30 = (longlong *)&DAT_00000014;
                local_38 = local_58;
              }
              else {
                local_68 = 0x1d;
                local_60 = "VehicleManager.getVehicleByID";
                cVar3 = FUN_26d019dc0(param_2,&local_68);
                if (cVar3 == '\0') {
                  if (DAT_26d161030 == 0) {
                    local_20 = '\0';
                    stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
                    local_58._0_4_ = 2;
                    uStack_50 = 0x1d;
                    local_48 = "VehicleManager.getVehicleByID";
                    local_28 = "VehicleManager.getVehicleByID";
                    local_38 = local_58;
                    plStack_30 = (longlong *)0x1d;
                    plVar2 = plStack_30;
                  }
                  else {
                    lVar8 = FUN_26d058450(param_2,lVar6,DAT_26d161030,(int)sVar5);
                    local_60 = "VehicleManager.getVehicleByID";
                    local_68 = 0x1d;
                    cVar3 = FUN_26d019e40(param_2,&local_68);
                    if (cVar3 == '\0') {
                      local_20 = '\x01';
                      local_38 = (undefined1  [8])lVar8;
                      plVar2 = param_2;
                    }
                    else {
                      local_48 = "VehicleManager.getVehicleByID";
                      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
                      local_58._0_4_ = 1;
                      uStack_50 = 0x1d;
                      local_28 = "VehicleManager.getVehicleByID";
                      local_20 = '\0';
                      local_38 = local_58;
                      plStack_30 = (longlong *)0x1d;
                      plVar2 = plStack_30;
                      plStack_30 = (longlong *)0x1d;
                      if (lVar8 != 0) {
                        (**(code **)(*param_2 + 0xb8))(param_2,lVar8);
                        plVar2 = plStack_30;
                      }
                    }
                  }
                }
                else {
                  local_48 = "VehicleManager.getVehicleByID";
                  local_28 = "VehicleManager.getVehicleByID";
                  stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
                  local_58._0_4_ = 1;
                  uStack_50 = 0x1d;
                  local_20 = '\0';
                  local_38 = local_58;
                  plStack_30 = (longlong *)0x1d;
                  plVar2 = plStack_30;
                }
                plStack_30 = plVar2;
                (**(code **)(*param_2 + 0xb8))(param_2,lVar6);
                if (local_20 != '\0') {
                  if (local_38 != (undefined1  [8])0x0) {
                    cVar3 = (**(code **)(*param_2 + 0xc0))(param_2,local_38,param_3);
                    cVar4 = FUN_26d019d70(param_2,"compare loaded vehicle identity");
                    if (cVar4 == '\0') {
                      if (cVar3 != '\x01') {
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = stack0xffffffffffffffac;
                        _local_58 = auVar1 << 0x20;
                        sVar5 = 0;
                      }
                      local_58[2] = cVar3 == '\x01';
                      local_58._0_2_ = sVar5;
                      *(undefined1 *)(param_1 + 3) = 1;
                      *(undefined4 *)param_1 = local_58._0_4_;
                    }
                    else {
                      *(undefined4 *)param_1 = 1;
                      param_1[1] = 0x1f;
                      param_1[2] = (longlong)"compare loaded vehicle identity";
                      *(undefined1 *)(param_1 + 3) = 0;
                    }
                    if (local_20 == '\0') {
                      return param_1;
                    }
                    if (plStack_30 == (longlong *)0x0) {
                      return param_1;
                    }
                    if (local_38 == (undefined1  [8])0x0) {
                      return param_1;
                    }
                    (**(code **)(*plStack_30 + 0xb8))();
                    return param_1;
                  }
                  goto LAB_26cf87398;
                }
              }
              goto LAB_26cf8737a;
            }
            local_28 = (char *)0x0;
            stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
            local_38._0_4_ = 1;
            if (lVar6 != 0) {
              (**(code **)(*param_2 + 0xb8))(param_2,lVar6);
            }
          }
        }
        else {
          stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
          local_38._0_4_ = 1;
        }
        plStack_30 = (longlong *)0x17;
        local_28 = "VehicleManager.instance";
      }
LAB_26cf8737a:
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[2] = (longlong)local_28;
      *param_1 = (longlong)local_38;
      param_1[1] = (longlong)plStack_30;
      return param_1;
    }
  }
LAB_26cf87398:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}


/* Address: 26cf878c0; Name: FUN_26cf878c0; Status: ok */

undefined ** FUN_26cf878c0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  size_t _Size;
  byte bVar1;
  byte bVar2;
  undefined1 *_Src;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 *puVar57;
  ulonglong *puVar58;
  char cVar59;
  char cVar60;
  int iVar61;
  int iVar62;
  longlong *plVar63;
  longlong **pplVar64;
  ulonglong uVar65;
  ulonglong *puVar66;
  ulonglong *puVar67;
  longlong *plVar68;
  longlong lVar69;
  ulonglong uVar70;
  longlong lVar71;
  ulonglong uVar72;
  uint uVar73;
  longlong *plVar74;
  undefined4 uVar75;
  uint uVar76;
  undefined8 *puVar77;
  longlong *plVar78;
  byte *pbVar79;
  ulonglong uVar80;
  longlong *plVar81;
  undefined8 *puVar82;
  longlong **pplVar83;
  undefined8 uVar84;
  undefined1 (*pauVar85) [16];
  ulonglong uVar86;
  ulonglong uVar87;
  ulonglong uVar88;
  ulonglong uVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  ulonglong local_208;
  ulonglong local_200;
  undefined8 local_1d8;
  char *local_1d0;
  undefined1 local_1c8 [16];
  undefined1 local_1b8 [16];
  undefined8 local_1a8;
  undefined1 local_198 [8];
  undefined8 uStack_190;
  char *local_188;
  longlong **local_178;
  undefined1 auStack_170 [8];
  longlong *plStack_168;
  undefined8 uStack_160;
  longlong local_158 [3];
  char local_140;
  longlong **local_138;
  ulonglong uStack_130;
  longlong *plStack_128;
  undefined8 uStack_120;
  ulonglong *local_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  undefined8 uStack_100;
  longlong **local_f8;
  undefined1 auStack_f0 [8];
  longlong *plStack_e8;
  undefined8 uStack_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  longlong **local_b8;
  longlong *plStack_b0;
  longlong *plStack_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong *plStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  char local_68;
  
  plVar63 = (longlong *)FUN_26cff2e70();
  uVar75 = 0;
  local_1a8 = 0;
  local_1b8 = (undefined1  [16])0x0;
  FUN_26cf899a0(local_1b8,param_1,param_2,param_3);
  if ((char)local_1a8 == '\0') {
    uVar75 = local_1b8._0_4_;
  }
  else {
    uVar84 = local_1b8._0_8_;
    if ((longlong **)local_1b8._0_8_ != (longlong **)0x0) {
      plVar78 = plStack_b0;
      if (plVar63 != (longlong *)0x0) {
        local_1d8 = 0x15;
        local_1d0 = "vehicle name language";
        cVar59 = FUN_26d019dc0(plVar63,&local_1d8);
        plVar78 = plStack_b0;
        if ((cVar59 == '\0') && (DAT_26d160a30 != 0)) {
          pplVar64 = (longlong **)FUN_26d058540(plVar63,DAT_26d160a28);
          local_1d8 = 0x15;
          local_1d0 = "vehicle name language";
          cVar59 = FUN_26d019e40(plVar63,&local_1d8);
          if (cVar59 == '\0') {
            uStack_a0 = CONCAT71(uStack_a0._1_7_,1);
            local_b8 = pplVar64;
            plStack_b0 = plVar63;
LAB_26cf879f0:
            pplVar64 = local_b8;
            plVar78 = plStack_b0;
            if (local_b8 != (longlong **)0x0) {
              cVar59 = (**(code **)(*plVar63 + 0xc0))(plVar63,DAT_26d160a38,local_b8);
              local_1d8 = 0x1e;
              local_1d0 = "vehicle name language identity";
              cVar60 = FUN_26d019e40(plVar63,&local_1d8);
              puVar57 = DAT_26d160a58;
              puVar82 = DAT_26d160a50;
              if (cVar60 == '\0') {
                if (cVar59 == '\x01') {
                  if ((((char)uStack_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) &&
                     (local_b8 != (longlong **)0x0)) {
                    (**(code **)(*plStack_b0 + 0xb8))();
                  }
                }
                else {
                  puVar77 = DAT_26d160a50;
                  if (DAT_26d160a58 != DAT_26d160a50) {
                    do {
                      if ((undefined8 *)puVar77[4] != puVar77 + 6) {
                        free((undefined8 *)puVar77[4]);
                      }
                      if ((undefined8 *)*puVar77 != puVar77 + 2) {
                        free((undefined8 *)*puVar77);
                      }
                      puVar77 = puVar77 + 8;
                    } while (puVar57 != puVar77);
                    DAT_26d160a58 = puVar82;
                    if (DAT_26d160a70 != 0) {
                      uVar70 = 0;
                      pauVar85 = DAT_26d160a68;
                      do {
                        *(undefined8 *)pauVar85[1] = 0;
                        uVar70 = uVar70 + 1;
                        *pauVar85 = (undefined1  [16])0x0;
                        pauVar85 = (undefined1 (*) [16])(pauVar85[5] + 8);
                      } while (uVar70 < DAT_26d160a70);
                    }
                  }
                  if (DAT_26d160a38 != 0) {
                    (**(code **)(*plVar63 + 0xb0))(plVar63);
                    DAT_26d160a38 = 0;
                  }
                  if (DAT_26d160a48 != 0) {
                    (**(code **)(*plVar63 + 0xb0))(plVar63);
                    DAT_26d160a48 = 0;
                  }
                  local_1d0 = "vehicle name language retention";
                  local_1d8 = 0x1f;
                  FUN_26d012df0(&local_98,&DAT_26d160a38,plVar63,pplVar64,&local_1d8);
                  cVar59 = (char)uStack_80;
                  if ((((char)uStack_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) &&
                     (local_b8 != (longlong **)0x0)) {
                    (**(code **)(*plStack_b0 + 0xb8))();
                  }
                  plVar78 = plStack_b0;
                  if (cVar59 == '\0') goto LAB_26cf87ba0;
                }
                cVar59 = (**(code **)(*plVar63 + 0xc0))(plVar63,DAT_26d160a48,uVar84);
                local_1d8 = 0x18;
                local_1d0 = "hovered vehicle identity";
                cVar60 = FUN_26d019e40(plVar63,&local_1d8);
                plVar78 = plStack_b0;
                if (cVar60 == '\0') {
                  if (cVar59 == '\x01') {
LAB_26cf87f80:
                    DAT_26d082ea0 = 0;
                  }
                  else {
                    cVar59 = FUN_26cf89940(plVar63);
                    if (cVar59 == '\0') {
                      DAT_26d082ea0 = 3;
                      goto LAB_26cf87b0a;
                    }
                    local_98 = (longlong **)uVar84;
                    FUN_26d016550(local_158,plVar63,&DAT_26d160aa0,"hovered vehicle script",
                                  &local_98);
                    local_178 = (longlong **)(auStack_170 + 8);
                    _auStack_170 = ZEXT816(0);
                    uStack_160 = 0;
                    if ((local_140 == '\0') || (local_158[0] == 0)) {
                      DAT_26d082ea0 = 3;
                    }
                    else {
                      local_78 = 0;
                      local_98 = (longlong **)0x0;
                      uStack_90 = (longlong *)0x0;
                      plStack_88 = (longlong *)0x0;
                      uStack_80 = 0;
                      FUN_26d015430(&local_98,plVar63,local_158[0],DAT_26d160ab8,
                                    "hovered vehicle model name",1);
                      pplVar64 = local_178;
                      if ((char)local_78 == '\0') {
                        *(byte *)local_178 = 0;
                        if (((char)local_78 != '\0') && (local_98 != &plStack_88)) {
                          free(local_98);
                        }
                      }
                      else {
                        if (local_178 == (longlong **)(auStack_170 + 8)) {
                          if (local_98 == &plStack_88) goto LAB_26cf88a80;
                          auVar98._8_8_ = 0;
                          auVar98._0_8_ = uStack_90;
                          auVar98 = vpinsrq_avx(auVar98,plStack_88,1);
LAB_26cf887b0:
                          _auStack_170 = auVar98;
                          local_178 = local_98;
                          local_98 = &plStack_88;
                        }
                        else if (local_98 == &plStack_88) {
LAB_26cf88a80:
                          if (uStack_90 != (longlong *)0x0) {
                            if (uStack_90 == (longlong *)0x1) {
                              *(byte *)local_178 = (byte)plStack_88;
                            }
                            else {
                              memcpy(local_178,&plStack_88,(size_t)uStack_90);
                            }
                          }
                          *(byte *)((longlong)local_178 + (longlong)uStack_90) = 0;
                          auStack_170 = (undefined1  [8])uStack_90;
                        }
                        else {
                          auVar96._8_8_ = 0;
                          auVar96._0_8_ = uStack_90;
                          auVar98 = vpinsrq_avx(auVar96,plStack_88,1);
                          local_178 = local_98;
                          if (pplVar64 == (longlong **)0x0) goto LAB_26cf887b0;
                          local_98 = pplVar64;
                          plStack_88 = plStack_168;
                          _auStack_170 = auVar98;
                        }
                        *(byte *)local_98 = 0;
                        if (((char)local_78 != '\0') && (local_98 != &plStack_88)) {
                          free(local_98);
                        }
                        if (auStack_170 == (undefined1  [8])0x0) {
                          local_78 = 0;
                          local_98 = (longlong **)0x0;
                          uStack_90 = (longlong *)0x0;
                          plStack_88 = (longlong *)0x0;
                          uStack_80 = 0;
                          FUN_26d015430(&local_98,plVar63,local_158[0],DAT_26d160ac8,
                                        "hovered vehicle script name",1);
                          pplVar64 = local_178;
                          if ((char)local_78 == '\0') {
                            *(byte *)local_178 = 0;
                            if (((char)local_78 != '\0') && (local_98 != &plStack_88)) {
                              free(local_98);
                            }
                            goto LAB_26cf88240;
                          }
                          if (local_178 == (longlong **)(auStack_170 + 8)) {
                            if (local_98 == &plStack_88) goto LAB_26cf88ac1;
                            auVar94._8_8_ = 0;
                            auVar94._0_8_ = uStack_90;
                            auVar98 = vpinsrq_avx(auVar94,plStack_88,1);
LAB_26cf887fc:
                            _auStack_170 = auVar98;
                            local_178 = local_98;
                            local_98 = &plStack_88;
                          }
                          else if (local_98 == &plStack_88) {
LAB_26cf88ac1:
                            if (uStack_90 != (longlong *)0x0) {
                              if (uStack_90 == (longlong *)0x1) {
                                *(byte *)local_178 = (byte)plStack_88;
                              }
                              else {
                                memcpy(local_178,&plStack_88,(size_t)uStack_90);
                              }
                            }
                            *(byte *)((longlong)local_178 + (longlong)uStack_90) = 0;
                            auStack_170 = (undefined1  [8])uStack_90;
                          }
                          else {
                            auVar97._8_8_ = 0;
                            auVar97._0_8_ = uStack_90;
                            auVar98 = vpinsrq_avx(auVar97,plStack_88,1);
                            local_178 = local_98;
                            if (pplVar64 == (longlong **)0x0) goto LAB_26cf887fc;
                            local_98 = pplVar64;
                            plStack_88 = plStack_168;
                            _auStack_170 = auVar98;
                          }
                          *(byte *)local_98 = 0;
                          if (((char)local_78 != '\0') && (local_98 != &plStack_88)) {
                            free(local_98);
                          }
                        }
                        local_1d8 = 0x14;
                        local_1d0 = "hovered vehicle name";
                        puVar82 = &local_1d8;
                        FUN_26d012df0(&local_98,&DAT_26d160a48,plVar63,uVar84,puVar82);
                        cVar59 = (char)uStack_80;
                        if ((char)uStack_80 != '\0') {
                          local_138 = (longlong **)0x0;
                          uStack_130 = 0;
                          plStack_128 = (longlong *)0x0;
                          uStack_120 = 0;
                          local_118 = (ulonglong *)0x0;
                          uStack_110 = 0;
                          uStack_108 = 0;
                          uStack_100 = 0;
                          FUN_26d066fd0(&local_118);
                          uVar70 = uStack_110;
                          puVar58 = local_118;
                          puVar57 = DAT_26d160a50;
                          uVar75 = (undefined4)((ulonglong)puVar82 >> 0x20);
                          if (uStack_110 < 0x11) {
                            if (uStack_110 < 8) {
                              if (uStack_110 < 4) {
                                if (uStack_110 == 0) {
                                  uVar72 = 0;
                                  uVar65 = 0;
                                }
                                else {
                                  uVar65 = (ulonglong)
                                           *(byte *)((longlong)local_118 + (uStack_110 - 1)) |
                                           (ulonglong)(byte)*local_118 << 0x10 |
                                           (ulonglong)
                                           *(byte *)((longlong)local_118 + (uStack_110 >> 1)) << 8;
                                  uVar72 = 0;
                                }
                              }
                              else {
                                uVar65 = (ulonglong)(uint)*local_118;
                                uVar72 = (ulonglong)
                                         *(uint *)((longlong)local_118 + (uStack_110 - 4));
                              }
                            }
                            else {
                              uVar65 = *local_118;
                              uVar72 = *(ulonglong *)((longlong)local_118 + (uStack_110 - 8));
                            }
                            auVar6._8_8_ = 0;
                            auVar6._0_8_ = uVar72 ^ 0xa0761d6478bd642f;
                            auVar30._8_8_ = 0;
                            auVar30._0_8_ = uVar65 ^ 0xe7037ed1a0b428db;
                            auVar7._8_8_ = 0;
                            auVar7._0_8_ = SUB168(auVar6 * auVar30,8) ^ SUB168(auVar6 * auVar30,0);
                            auVar31._8_8_ = 0;
                            auVar31._0_8_ = uStack_110 ^ 0xe7037ed1a0b428db;
                            uVar65 = SUB168(auVar7 * auVar31,8) ^ SUB168(auVar7 * auVar31,0);
                          }
                          else if (uStack_110 < 0x91) {
                            auVar8._8_8_ = 0;
                            auVar8._0_8_ = *local_118 ^ 0xe7037ed1a0b428db;
                            auVar32._8_8_ = 0;
                            auVar32._0_8_ = local_118[1] ^ 0x8ebc6af09c88c6e3;
                            auVar9._8_8_ = 0;
                            auVar9._0_8_ = *(ulonglong *)((longlong)local_118 + (uStack_110 - 8)) ^
                                           0x2d358dccaa6c78a5;
                            auVar33._8_8_ = 0;
                            auVar33._0_8_ =
                                 *(ulonglong *)((longlong)local_118 + (uStack_110 - 0x10)) ^
                                 0x589965cc75374cc3;
                            uVar65 = SUB168(auVar8 * auVar32,0) ^ SUB168(auVar8 * auVar32,8) ^
                                     SUB168(auVar9 * auVar33,0) ^ SUB168(auVar9 * auVar33,8);
                            if ((((0x20 < uStack_110) &&
                                 (auVar10._8_8_ = 0,
                                 auVar10._0_8_ = local_118[3] ^ 0x4b33a62ed433d4a3,
                                 auVar34._8_8_ = 0,
                                 auVar34._0_8_ = local_118[2] ^ 0x8bb84b93962eacc9,
                                 uVar65 = uVar65 ^ SUB168(auVar10 * auVar34,8) ^
                                                   SUB168(auVar10 * auVar34,0), 0x30 < uStack_110))
                                && (auVar11._8_8_ = 0,
                                   auVar11._0_8_ = local_118[5] ^ 0x2b63728e53473c2b,
                                   auVar35._8_8_ = 0,
                                   auVar35._0_8_ = local_118[4] ^ 0xa693c93927d87217,
                                   uVar65 = uVar65 ^ SUB168(auVar11 * auVar35,8) ^
                                                     SUB168(auVar11 * auVar35,0), 0x40 < uStack_110)
                                ) && (((auVar12._8_8_ = 0,
                                       auVar12._0_8_ = local_118[7] ^ 0xa9ccd81ed1b29359,
                                       auVar36._8_8_ = 0,
                                       auVar36._0_8_ = local_118[6] ^ 0x696cb2a95635a3c5,
                                       uVar65 = uVar65 ^ SUB168(auVar12 * auVar36,8) ^
                                                         SUB168(auVar12 * auVar36,0),
                                       0x50 < uStack_110 &&
                                       (auVar13._8_8_ = 0,
                                       auVar13._0_8_ = local_118[9] ^ 0x69a99c5c53b4ca2d,
                                       auVar37._8_8_ = 0,
                                       auVar37._0_8_ = local_118[8] ^ 0x5c2d66ace48db84d,
                                       uVar65 = uVar65 ^ SUB168(auVar13 * auVar37,8) ^
                                                         SUB168(auVar13 * auVar37,0),
                                       0x60 < uStack_110)) &&
                                      ((auVar14._8_8_ = 0,
                                       auVar14._0_8_ = local_118[0xb] ^ 0x2b27f02dc3d4360f,
                                       auVar38._8_8_ = 0,
                                       auVar38._0_8_ = local_118[10] ^ 0x9a9c5a1b27d10f69,
                                       uVar65 = uVar65 ^ SUB168(auVar14 * auVar38,8) ^
                                                         SUB168(auVar14 * auVar38,0),
                                       0x70 < uStack_110 &&
                                       (auVar15._8_8_ = 0,
                                       auVar15._0_8_ = local_118[0xd] ^ 0x966cd8878bb4b187,
                                       auVar39._8_8_ = 0,
                                       auVar39._0_8_ = local_118[0xc] ^ 0x2b39665c8d2d5553,
                                       uVar65 = uVar65 ^ SUB168(auVar15 * auVar39,8) ^
                                                         SUB168(auVar15 * auVar39,0),
                                       0x80 < uStack_110)))))) {
                              auVar16._8_8_ = 0;
                              auVar16._0_8_ = local_118[0xf] ^ 0xd1c5d24d63c959c9;
                              auVar40._8_8_ = 0;
                              auVar40._0_8_ = local_118[0xe] ^ 0xc6351e99932b1ee1;
                              uVar65 = uVar65 ^ SUB168(auVar16 * auVar40,8) ^
                                                SUB168(auVar16 * auVar40,0);
                            }
                            auVar17._8_8_ = 0;
                            auVar17._0_8_ = uStack_110 ^ 0xe7037ed1a0b428db;
                            auVar41._8_8_ = 0;
                            auVar41._0_8_ = uVar65;
                            uVar65 = SUB168(auVar17 * auVar41,8) ^ SUB168(auVar17 * auVar41,0);
                          }
                          else {
                            uVar65 = uStack_110;
                            if (uStack_110 < 0xc1) {
                              uVar80 = 0xa0761d6478bd642f;
                              puVar67 = local_118;
                              uVar72 = uVar80;
                              uVar86 = uVar80;
                            }
                            else {
                              uVar72 = 0xa0761d6478bd642f;
                              uVar87 = 0xa0761d6478bd642f;
                              uVar88 = 0xa0761d6478bd642f;
                              uVar86 = 0xa0761d6478bd642f;
                              uVar80 = 0xa0761d6478bd642f;
                              uVar89 = 0xa0761d6478bd642f;
                              puVar66 = local_118;
                              do {
                                puVar67 = puVar66 + 0xc;
                                auVar18._8_8_ = 0;
                                auVar18._0_8_ = puVar66[1] ^ uVar89;
                                auVar42._8_8_ = 0;
                                auVar42._0_8_ = *puVar66 ^ 0xe7037ed1a0b428db;
                                local_200 = SUB168(auVar18 * auVar42,8);
                                auVar19._8_8_ = 0;
                                auVar19._0_8_ = puVar66[2] ^ 0x8ebc6af09c88c6e3;
                                auVar43._8_8_ = 0;
                                auVar43._0_8_ = uVar80 ^ puVar66[3];
                                local_208 = SUB168(auVar18 * auVar42,0);
                                uVar89 = local_200 ^ local_208;
                                uVar80 = SUB168(auVar19 * auVar43,8) ^ SUB168(auVar19 * auVar43,0);
                                auVar20._8_8_ = 0;
                                auVar20._0_8_ = puVar66[4] ^ 0x589965cc75374cc3;
                                auVar44._8_8_ = 0;
                                auVar44._0_8_ = uVar86 ^ puVar66[5];
                                uVar86 = SUB168(auVar20 * auVar44,8) ^ SUB168(auVar20 * auVar44,0);
                                auVar21._8_8_ = 0;
                                auVar21._0_8_ = puVar66[7] ^ uVar88;
                                auVar45._8_8_ = 0;
                                auVar45._0_8_ = puVar66[6] ^ 0x2d358dccaa6c78a5;
                                local_200 = SUB168(auVar21 * auVar45,8);
                                local_208 = SUB168(auVar21 * auVar45,0);
                                uVar88 = local_200 ^ local_208;
                                auVar22._8_8_ = 0;
                                auVar22._0_8_ = puVar66[9] ^ uVar87;
                                auVar46._8_8_ = 0;
                                auVar46._0_8_ = puVar66[8] ^ 0x8bb84b93962eacc9;
                                local_200 = SUB168(auVar22 * auVar46,8);
                                auVar23._8_8_ = 0;
                                auVar23._0_8_ = puVar66[10] ^ 0x4b33a62ed433d4a3;
                                auVar47._8_8_ = 0;
                                auVar47._0_8_ = uVar72 ^ puVar66[0xb];
                                local_208 = SUB168(auVar22 * auVar46,0);
                                uVar87 = local_200 ^ local_208;
                                uVar65 = uVar65 - 0x60;
                                uVar72 = SUB168(auVar23 * auVar47,8) ^ SUB168(auVar23 * auVar47,0);
                                puVar66 = puVar67;
                              } while (0x60 < uVar65);
                              uVar72 = uVar72 ^ uVar89 ^ uVar88 ^ uVar87;
                            }
                            for (; 0x30 < uVar65; uVar65 = uVar65 - 0x30) {
                              auVar24._8_8_ = 0;
                              auVar24._0_8_ = *puVar67 ^ 0xe7037ed1a0b428db;
                              auVar48._8_8_ = 0;
                              auVar48._0_8_ = uVar72 ^ puVar67[1];
                              auVar25._8_8_ = 0;
                              auVar25._0_8_ = puVar67[2] ^ 0x8ebc6af09c88c6e3;
                              auVar49._8_8_ = 0;
                              auVar49._0_8_ = uVar80 ^ puVar67[3];
                              uVar80 = SUB168(auVar25 * auVar49,8) ^ SUB168(auVar25 * auVar49,0);
                              auVar26._8_8_ = 0;
                              auVar26._0_8_ = puVar67[4] ^ 0x589965cc75374cc3;
                              auVar50._8_8_ = 0;
                              auVar50._0_8_ = uVar86 ^ puVar67[5];
                              puVar67 = puVar67 + 6;
                              uVar72 = SUB168(auVar24 * auVar48,8) ^ SUB168(auVar24 * auVar48,0);
                              uVar86 = SUB168(auVar26 * auVar50,8) ^ SUB168(auVar26 * auVar50,0);
                            }
                            uVar86 = uVar72 ^ uVar80 ^ uVar86;
                            for (lVar71 = 0; 0x10 < uVar65 - lVar71; lVar71 = lVar71 + 0x10) {
                              auVar27._8_8_ = 0;
                              auVar27._0_8_ =
                                   *(ulonglong *)((longlong)puVar67 + lVar71) ^ 0xe7037ed1a0b428db;
                              auVar51._8_8_ = 0;
                              auVar51._0_8_ =
                                   uVar86 ^ *(ulonglong *)((longlong)puVar67 + lVar71 + 8);
                              uVar86 = SUB168(auVar27 * auVar51,8) ^ SUB168(auVar27 * auVar51,0);
                            }
                            auVar28._8_8_ = 0;
                            auVar28._0_8_ =
                                 *(ulonglong *)((longlong)puVar67 + (uVar65 - 8)) ^
                                 0x589965cc75374cc3;
                            auVar52._8_8_ = 0;
                            auVar52._0_8_ =
                                 *(ulonglong *)((longlong)puVar67 + (uVar65 - 0x10)) ^
                                 0x8ebc6af09c88c6e3;
                            auVar29._8_8_ = 0;
                            auVar29._0_8_ =
                                 SUB168(auVar28 * auVar52,8) ^ SUB168(auVar28 * auVar52,0) ^ uVar86;
                            auVar53._8_8_ = 0;
                            auVar53._0_8_ = uStack_110 ^ 0xe7037ed1a0b428db;
                            uVar65 = SUB168(auVar29 * auVar53,8) ^ SUB168(auVar29 * auVar53,0);
                          }
                          uVar73 = *(uint *)(&DAT_26d117640 + (uVar65 & 0xff) * 4);
                          uVar65 = uVar65 >> ((ulonglong)DAT_26d160a8a & 0x3f);
                          auVar90._4_4_ = uVar73;
                          auVar90._0_4_ = uVar73;
                          auVar90._8_4_ = uVar73;
                          auVar90._12_4_ = uVar73;
                          pauVar85 = (undefined1 (*) [16])
                                     ((uVar65 & 0xffffffff) * 0x58 + (longlong)DAT_26d160a68);
                          auVar98 = vpcmpeqb_avx(auVar90,*pauVar85);
                          uVar3 = (ushort)(SUB161(auVar98 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar98 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar98 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar98 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar98 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar98 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar98 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar98 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar98 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar98 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar98 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar98 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar98 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar98 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar98 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar98[0xf] >> 7) << 0xf;
                          uVar76 = (uint)uVar3;
                          if (uVar3 != 0) {
                            if (uStack_110 == 0) {
                              do {
                                uVar4 = 0;
                                for (uVar5 = uVar76; (uVar5 & 1) == 0;
                                    uVar5 = uVar5 >> 1 | 0x80000000) {
                                  uVar4 = uVar4 + 1;
                                }
                                uVar72 = (ulonglong)
                                         *(uint *)(pauVar85[1] + (ulonglong)uVar4 * 4 + 8);
                                if (DAT_26d160a50[uVar72 * 8 + 1] == 0) goto LAB_26cf87e92;
                                uVar76 = uVar76 - 1 & uVar76;
                              } while (uVar76 != 0);
                            }
                            else {
                              do {
                                uVar4 = 0;
                                for (uVar5 = uVar76; (uVar5 & 1) == 0;
                                    uVar5 = uVar5 >> 1 | 0x80000000) {
                                  uVar4 = uVar4 + 1;
                                }
                                uVar72 = (ulonglong)
                                         *(uint *)(pauVar85[1] + (ulonglong)uVar4 * 4 + 8);
                                if (uVar70 == (puVar57 + uVar72 * 8)[1]) {
                                  iVar61 = memcmp(puVar58,(void *)puVar57[uVar72 * 8],uVar70);
                                  uVar75 = (undefined4)((ulonglong)puVar82 >> 0x20);
                                  if (iVar61 == 0) goto LAB_26cf87e92;
                                }
                                uVar75 = (undefined4)((ulonglong)puVar82 >> 0x20);
                                uVar76 = uVar76 - 1 & uVar76;
                              } while (uVar76 != 0);
                            }
                          }
                          if ((pauVar85[1][uVar73 & 7] == '\0') || (DAT_26d160a80 == 0)) {
LAB_26cf8844c:
                            local_f8 = (longlong **)(auStack_f0 + 8);
                            _auStack_f0 = ZEXT816(0);
                            uStack_e0 = 0;
                            if (uVar70 == 0) {
LAB_26cf88472:
                              plStack_b0 = (longlong *)0x0;
                              plStack_a8 = (longlong *)0x0;
                              uStack_a0 = 0;
                              local_98 = (longlong **)0x0;
                              uStack_90 = (longlong *)0x0;
                              plStack_88 = (longlong *)0x0;
                              uStack_80 = 0;
                              local_b8 = &plStack_a8;
                              FUN_26d065a60(&local_b8,local_118,uVar70);
                              plVar63 = plStack_b0;
                              do {
                                plVar78 = plVar63;
                                if (plVar78 == (longlong *)0x0) goto LAB_26cf88500;
                                bVar1 = *(byte *)((longlong)local_b8 + (longlong)plVar78 + -1);
                                plVar63 = (longlong *)((longlong)plVar78 + -1);
                              } while (1 < (byte)(bVar1 - 0x2e) && bVar1 != 0x3a);
                              if (plVar78 < plStack_b0) {
                                if ((longlong)plStack_b0 - (longlong)plVar78 == 1) {
                                  *(byte *)local_b8 =
                                       *(byte *)((longlong)local_b8 + (longlong)plVar78);
                                }
                                else {
                                  memmove(local_b8,(byte *)((longlong)local_b8 + (longlong)plVar78),
                                          (longlong)plStack_b0 - (longlong)plVar78);
                                }
                                plStack_b0 = (longlong *)((longlong)plStack_b0 - (longlong)plVar78);
                                *(byte *)((longlong)local_b8 + (longlong)plStack_b0) = 0;
                              }
LAB_26cf88500:
                              plStack_88 = (longlong *)((ulonglong)plStack_88 & 0xffffffffffffff00);
                              uStack_90 = (longlong *)0x0;
                              local_98 = &plStack_88;
                              FUN_26d066a50(&local_98,plStack_b0 + 1);
                              plVar63 = uStack_90;
                              pplVar64 = local_98;
                              if (plStack_b0 != (longlong *)0x0) {
                                plVar81 = (longlong *)0x1;
                                plVar74 = (longlong *)0x0;
                                plVar78 = plStack_b0;
                                do {
                                  pplVar83 = local_b8;
                                  bVar1 = *(byte *)((longlong)local_b8 + (longlong)plVar74);
                                  if ((bVar1 == 0x5f) || (bVar1 == 0x2d)) {
                                    if ((plVar63 != (longlong *)0x0) &&
                                       (((byte *)((longlong)pplVar64 + -1))[(longlong)plVar63] !=
                                        0x20)) {
                                      FUN_26d066e60(&local_98,0x20);
                                      plVar63 = uStack_90;
                                      plVar78 = plStack_b0;
                                      pplVar64 = local_98;
                                    }
                                  }
                                  else {
                                    if (plVar63 == (longlong *)0x0) {
                                      plVar78 = (longlong *)0x1;
                                    }
                                    else {
                                      if ((((byte *)((longlong)pplVar64 + -1))[(longlong)plVar63] !=
                                           0x20) && (plVar74 != (longlong *)0x0)) {
                                        iVar61 = isupper((uint)bVar1);
                                        bVar2 = ((byte *)((longlong)pplVar83 + -1))
                                                [(longlong)plVar74];
                                        if (((((plVar81 < plVar78) &&
                                              (iVar62 = islower((uint)*(byte *)((longlong)pplVar83 +
                                                                               (longlong)plVar81)),
                                              iVar62 != 0)) ||
                                             (iVar62 = islower((int)bVar2), iVar62 != 0)) &&
                                            (iVar61 != 0)) ||
                                           (bVar1 - 0x30 < 10 != bVar2 - 0x30 < 10)) {
                                          FUN_26d066e60(&local_98,0x20);
                                          plVar63 = uStack_90;
                                          pplVar64 = local_98;
                                        }
                                      }
                                      plVar78 = (longlong *)((longlong)plVar63 + 1);
                                      plVar68 = (longlong *)0xf;
                                      if (pplVar64 != &plStack_88) {
                                        plVar68 = plStack_88;
                                      }
                                      if (plVar68 < plVar78) {
                                        FUN_26d066cb0(&local_98,plVar63,0,0,1);
                                        pplVar64 = local_98;
                                      }
                                    }
                                    *(byte *)((longlong)pplVar64 + (longlong)plVar63) = bVar1;
                                    *(byte *)((longlong)local_98 + (longlong)plVar78) = 0;
                                    uStack_90 = plVar78;
                                    plVar63 = uStack_90;
                                    plVar78 = plStack_b0;
                                    pplVar64 = local_98;
                                  }
                                  plVar74 = (longlong *)((longlong)plVar74 + 1);
                                  plVar81 = (longlong *)((longlong)plVar81 + 1);
                                } while (plVar74 < plVar78);
                              }
                              if (plVar63 == (longlong *)0x0) {
                                plVar63 = (longlong *)0x0;
                                if (local_f8 == (longlong **)(auStack_f0 + 8)) {
                                  auVar93 = (undefined1  [16])0x0;
                                  if (pplVar64 == &plStack_88) goto LAB_26cf891d5;
LAB_26cf89060:
                                  auVar98 = vpinsrq_avx(auVar93,plStack_88,1);
LAB_26cf8907c:
                                  _auStack_f0 = auVar98;
                                  local_f8 = pplVar64;
                                  local_98 = &plStack_88;
                                }
                                else {
                                  if (pplVar64 == &plStack_88) goto LAB_26cf891d5;
                                  auVar92 = (undefined1  [16])0x0;
LAB_26cf888b7:
                                  auVar98 = vpinsrq_avx(auVar92,plStack_88,1);
                                  if (local_f8 == (longlong **)0x0) goto LAB_26cf8907c;
                                  local_98 = local_f8;
                                  plStack_88 = plStack_e8;
                                  local_f8 = pplVar64;
                                  _auStack_f0 = auVar98;
                                }
                              }
                              else {
                                do {
                                  plVar63 = (longlong *)((longlong)plVar63 - 1);
                                  if (*(byte *)((longlong)pplVar64 + (longlong)plVar63) != 0x20) {
                                    iVar61 = toupper((uint)*(byte *)pplVar64);
                                    *(byte *)pplVar64 = (byte)iVar61;
                                    break;
                                  }
                                  *(byte *)((longlong)pplVar64 + (longlong)plVar63) = 0;
                                  uStack_90 = plVar63;
                                  pplVar64 = local_98;
                                } while (plVar63 != (longlong *)0x0);
                                plVar63 = uStack_90;
                                pplVar64 = local_98;
                                if (local_f8 == (longlong **)(auStack_f0 + 8)) {
                                  if (local_98 != &plStack_88) {
                                    auVar93._8_8_ = 0;
                                    auVar93._0_8_ = uStack_90;
                                    goto LAB_26cf89060;
                                  }
                                }
                                else if (local_98 != &plStack_88) {
                                  auVar92._8_8_ = 0;
                                  auVar92._0_8_ = uStack_90;
                                  goto LAB_26cf888b7;
                                }
LAB_26cf891d5:
                                plVar78 = (longlong *)0x0;
                                if (plVar63 != (longlong *)0x0) {
                                  plVar78 = uStack_90;
                                  if (plVar63 == (longlong *)0x1) {
                                    *(byte *)local_f8 = (byte)plStack_88;
                                  }
                                  else {
                                    pplVar64 = &plStack_88;
                                    pplVar83 = local_f8;
                                    for (uVar70 = (ulonglong)plVar63 & 0xffffffff; uVar70 != 0;
                                        uVar70 = uVar70 - 1) {
                                      *(byte *)pplVar83 = *(byte *)pplVar64;
                                      pplVar64 = (longlong **)((longlong)pplVar64 + 1);
                                      pplVar83 = (longlong **)((longlong)pplVar83 + 1);
                                    }
                                  }
                                }
                                *(byte *)((longlong)local_f8 + (longlong)plVar78) = 0;
                                auStack_f0 = (undefined1  [8])plVar78;
                              }
                              *(byte *)local_98 = 0;
                              if (local_98 != &plStack_88) {
                                free(local_98);
                              }
                              if (local_b8 != &plStack_a8) {
                                free(local_b8);
                              }
                              if (auStack_f0 == (undefined1  [8])0x0) {
                                FUN_26d066250(&local_f8,"Vehicle");
                              }
                            }
                            else {
                              local_d8 = (char *)0x0;
                              uStack_d0 = 0;
                              uStack_c8 = 0;
                              uStack_c0 = 0;
                              FUN_26d06baa0(&local_d8,"IGUI_VehicleName",&local_118);
                              local_1c8 = (undefined1  [16])0x0;
                              local_1d0 = local_d8;
                              local_1d8 = uStack_d0;
                              FUN_26d019ef0(local_1c8,plVar63,&local_1d8,
                                            "translation key allocation failed");
                              if (local_1c8._0_8_ == 0) {
                                cVar59 = '\0';
                                *(byte *)local_f8 = 0;
                                auVar56._8_8_ = 0;
                                auVar56._0_8_ = plStack_e8;
                                _auStack_f0 = auVar56 << 0x40;
                              }
                              else if (DAT_26d160a40 == 0) {
                                puVar82 = &local_98;
                                for (lVar71 = 0xe; lVar71 != 0; lVar71 = lVar71 + -1) {
                                  *(undefined4 *)puVar82 = 0;
                                  puVar82 = (undefined8 *)((longlong)puVar82 + 4);
                                }
                                uVar84 = 0;
                                if (DAT_26d160a22 != '\0') {
                                  uVar84 = **(undefined8 **)PTR_PTR_26d090148;
                                }
                                local_1d8 = 0x26;
                                local_1d0 = "translation argument allocation failed";
                                puVar82 = &local_1d8;
                                FUN_26d012b20(&local_98,plVar63,0,uVar84,puVar82);
                                uVar75 = (undefined4)((ulonglong)puVar82 >> 0x20);
                                if (((local_68 != '\0') && (DAT_26d160a40 == 0)) &&
                                   (uStack_90 != (longlong *)0x0)) {
                                  lVar71 = (**(code **)(*plVar63 + 0xa8))(plVar63);
                                  local_1d8 = 0x26;
                                  local_1d0 = "translation arguments retention failed";
                                  cVar59 = FUN_26d019e40(plVar63);
                                  if (lVar71 != 0) {
                                    if (cVar59 == '\0') {
                                      DAT_26d160a40 = lVar71;
                                      if (((local_68 != '\0') && (plStack_88 != (longlong *)0x0)) &&
                                         (uStack_90 != (longlong *)0x0)) {
                                        (**(code **)(*plStack_88 + 0xb8))();
                                      }
                                      goto LAB_26cf88b86;
                                    }
                                    (**(code **)(*plVar63 + 0xb0))(plVar63);
                                  }
                                }
                                *(byte *)local_f8 = 0;
                                auVar55._8_8_ = 0;
                                auVar55._0_8_ = plStack_e8;
                                _auStack_f0 = auVar55 << 0x40;
                                if (((local_68 != '\0') && (plStack_88 != (longlong *)0x0)) &&
                                   (uStack_90 != (longlong *)0x0)) {
                                  (**(code **)(*plStack_88 + 0xb8))();
                                }
                                cVar59 = '\0';
                              }
                              else {
LAB_26cf88b86:
                                lVar71 = DAT_26d160a40;
                                local_b8 = (longlong **)0x0;
                                plStack_b0 = (longlong *)0x0;
                                plStack_a8 = (longlong *)0x0;
                                uStack_a0 = 0;
                                puVar82 = &local_98;
                                for (lVar69 = 10; lVar69 != 0; lVar69 = lVar69 + -1) {
                                  *(undefined4 *)puVar82 = 0;
                                  puVar82 = (undefined8 *)((longlong)puVar82 + 4);
                                }
                                local_1d0 = "Translator.getTextOrNull failed";
                                local_1d8 = 0x1f;
                                uVar84 = local_1c8._0_8_;
                                cVar59 = FUN_26d019dc0(plVar63,&local_1d8);
                                if (cVar59 == '\0') {
                                  if (DAT_26d160a98 == 0) {
                                    stack0xfffffffffffffe6c = SUB1612((undefined1  [16])0x0,4);
                                    local_198._0_4_ = 2;
                                    goto LAB_26cf88bf8;
                                  }
                                  pplVar64 = (longlong **)
                                             FUN_26d058540(plVar63,DAT_26d160a90,DAT_26d160a98,
                                                           uVar84,lVar71);
                                  uVar75 = (undefined4)((ulonglong)lVar71 >> 0x20);
                                  local_1d8 = 0x1f;
                                  local_1d0 = "Translator.getTextOrNull failed";
                                  cVar59 = FUN_26d019e40(plVar63,&local_1d8);
                                  if (cVar59 == '\0') {
                                    uStack_a0 = CONCAT71(uStack_a0._1_7_,1);
                                    local_b8 = pplVar64;
                                    plStack_b0 = plVar63;
                                  }
                                  else {
                                    local_188 = "Translator.getTextOrNull failed";
                                    stack0xfffffffffffffe6c = SUB1612((undefined1  [16])0x0,4);
                                    local_198._0_4_ = 1;
                                    uStack_190 = 0x1f;
                                    plStack_a8 = (longlong *)0x26d144fd8;
                                    uStack_a0 = (ulonglong)uStack_a0._1_7_ << 8;
                                    local_b8 = (longlong **)local_198;
                                    plStack_b0 = (longlong *)0x1f;
                                    if (pplVar64 != (longlong **)0x0) {
                                      (**(code **)(*plVar63 + 0xb8))(plVar63,pplVar64);
                                    }
                                  }
                                }
                                else {
                                  stack0xfffffffffffffe6c = SUB1612((undefined1  [16])0x0,4);
                                  local_198._0_4_ = 1;
LAB_26cf88bf8:
                                  uStack_190 = 0x1f;
                                  local_188 = "Translator.getTextOrNull failed";
                                  plStack_a8 = (longlong *)0x26d144fd8;
                                  uStack_a0 = uStack_a0 & 0xffffffffffffff00;
                                  local_b8 = (longlong **)local_198;
                                  plStack_b0 = (longlong *)0x1f;
                                }
                                FUN_26d015360(&local_98,plVar63,&local_b8,
                                              "Translator.getTextOrNull failed",CONCAT44(uVar75,1));
                                if ((((char)uStack_a0 != '\0') && (plStack_b0 != (longlong *)0x0))
                                   && (local_b8 != (longlong **)0x0)) {
                                  (**(code **)(*plStack_b0 + 0xb8))();
                                }
                                pplVar64 = local_f8;
                                cVar59 = (char)local_78;
                                if ((char)local_78 == '\0') {
                                  *(byte *)local_f8 = 0;
                                  auVar54._8_8_ = 0;
                                  auVar54._0_8_ = plStack_e8;
                                  _auStack_f0 = auVar54 << 0x40;
                                }
                                else {
                                  if (local_f8 == (longlong **)(auStack_f0 + 8)) {
                                    if (local_98 == &plStack_88) goto LAB_26cf895cf;
                                    auVar95._8_8_ = 0;
                                    auVar95._0_8_ = uStack_90;
                                    auVar98 = vpinsrq_avx(auVar95,plStack_88,1);
LAB_26cf89645:
                                    _auStack_f0 = auVar98;
                                    local_f8 = local_98;
                                    local_98 = &plStack_88;
                                  }
                                  else if (local_98 == &plStack_88) {
LAB_26cf895cf:
                                    if (uStack_90 != (longlong *)0x0) {
                                      if (uStack_90 == (longlong *)0x1) {
                                        *(byte *)local_f8 = (byte)plStack_88;
                                      }
                                      else {
                                        memcpy(local_f8,&plStack_88,(size_t)uStack_90);
                                      }
                                    }
                                    *(byte *)((longlong)local_f8 + (longlong)uStack_90) = 0;
                                    auStack_f0 = (undefined1  [8])uStack_90;
                                  }
                                  else {
                                    local_f8 = local_98;
                                    auVar99._8_8_ = 0;
                                    auVar99._0_8_ = uStack_90;
                                    auVar98 = vpinsrq_avx(auVar99,plStack_88,1);
                                    if (pplVar64 == (longlong **)0x0) goto LAB_26cf89645;
                                    local_98 = pplVar64;
                                    plStack_88 = plStack_e8;
                                    _auStack_f0 = auVar98;
                                  }
                                  *(byte *)local_98 = 0;
                                }
                                if (((char)local_78 != '\0') && (local_98 != &plStack_88)) {
                                  free(local_98);
                                }
                              }
                              if (((longlong *)local_1c8._8_8_ != (longlong *)0x0) &&
                                 (local_1c8._0_8_ != 0)) {
                                (**(code **)(*(longlong *)local_1c8._8_8_ + 0xb8))();
                              }
                              if (local_d8 != (char *)&uStack_c8) {
                                free(local_d8);
                              }
                              uVar70 = uStack_110;
                              if (auStack_f0 == (undefined1  [8])0x0) goto LAB_26cf88472;
                            }
                            uVar70 = uStack_110;
                            puVar58 = local_118;
                            if (cVar59 != '\0') {
                              uVar65 = FUN_26d056a00(local_118,uStack_110);
                              puVar82 = DAT_26d160a50;
                              uVar75 = *(undefined4 *)(&DAT_26d117640 + (uVar65 & 0xff) * 4);
                              uVar72 = uVar65 >> ((ulonglong)DAT_26d160a8a & 0x3f);
                              pauVar85 = (undefined1 (*) [16])
                                         ((uVar72 & 0xffffffff) * 0x58 + (longlong)DAT_26d160a68);
                              auVar91._4_4_ = uVar75;
                              auVar91._0_4_ = uVar75;
                              auVar91._8_4_ = uVar75;
                              auVar91._12_4_ = uVar75;
                              auVar98 = vpcmpeqb_avx(auVar91,*pauVar85);
                              uVar3 = (ushort)(SUB161(auVar98 >> 7,0) & 1) |
                                      (ushort)(SUB161(auVar98 >> 0xf,0) & 1) << 1 |
                                      (ushort)(SUB161(auVar98 >> 0x17,0) & 1) << 2 |
                                      (ushort)(SUB161(auVar98 >> 0x1f,0) & 1) << 3 |
                                      (ushort)(SUB161(auVar98 >> 0x27,0) & 1) << 4 |
                                      (ushort)(SUB161(auVar98 >> 0x2f,0) & 1) << 5 |
                                      (ushort)(SUB161(auVar98 >> 0x37,0) & 1) << 6 |
                                      (ushort)(SUB161(auVar98 >> 0x3f,0) & 1) << 7 |
                                      (ushort)(SUB161(auVar98 >> 0x47,0) & 1) << 8 |
                                      (ushort)(SUB161(auVar98 >> 0x4f,0) & 1) << 9 |
                                      (ushort)(SUB161(auVar98 >> 0x57,0) & 1) << 10 |
                                      (ushort)(SUB161(auVar98 >> 0x5f,0) & 1) << 0xb |
                                      (ushort)(SUB161(auVar98 >> 0x67,0) & 1) << 0xc |
                                      (ushort)(SUB161(auVar98 >> 0x6f,0) & 1) << 0xd |
                                      (ushort)(SUB161(auVar98 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar98[0xf] >> 7) << 0xf;
                              uVar73 = (uint)uVar3;
                              if (uVar3 != 0) {
                                if (uVar70 == 0) {
                                  do {
                                    uVar76 = 0;
                                    for (uVar4 = uVar73; (uVar4 & 1) == 0;
                                        uVar4 = uVar4 >> 1 | 0x80000000) {
                                      uVar76 = uVar76 + 1;
                                    }
                                    if (DAT_26d160a50
                                        [(ulonglong)
                                         *(uint *)(pauVar85[1] + (ulonglong)uVar76 * 4 + 8) * 8 + 1]
                                        == 0) goto LAB_26cf88a04;
                                    uVar73 = uVar73 - 1 & uVar73;
                                  } while (uVar73 != 0);
                                }
                                else {
                                  do {
                                    uVar76 = 0;
                                    for (uVar4 = uVar73; (uVar4 & 1) == 0;
                                        uVar4 = uVar4 >> 1 | 0x80000000) {
                                      uVar76 = uVar76 + 1;
                                    }
                                    if ((uVar70 == (puVar82 +
                                                   (ulonglong)
                                                   *(uint *)(pauVar85[1] + (ulonglong)uVar76 * 4 + 8
                                                            ) * 8)[1]) &&
                                       (iVar61 = memcmp(puVar58,(void *)puVar82[(ulonglong)
                                                                                *(uint *)(pauVar85[1
                                                  ] + (ulonglong)uVar76 * 4 + 8) * 8],uVar70),
                                       iVar61 == 0)) goto LAB_26cf88a04;
                                    uVar73 = uVar73 - 1 & uVar73;
                                  } while (uVar73 != 0);
                                }
                              }
                              FUN_26d048640(uVar65,CONCAT44((int)(uVar72 >> 0x20),uVar75),
                                            uVar72 & 0xffffffff,&local_118,&local_f8);
                            }
LAB_26cf88a04:
                            local_138 = &plStack_128;
                            uStack_130 = (ulonglong)auStack_f0;
                            if (local_f8 == (longlong **)(auStack_f0 + 8)) {
                              pbVar79 = auStack_f0 + 8;
                              pplVar64 = local_138;
                              for (uVar70 = (ulonglong)(auStack_f0._0_4_ + 1); uVar70 != 0;
                                  uVar70 = uVar70 - 1) {
                                *(byte *)pplVar64 = *pbVar79;
                                pbVar79 = pbVar79 + 1;
                                pplVar64 = (longlong **)((longlong)pplVar64 + 1);
                              }
                            }
                            else {
                              local_138 = local_f8;
                              plStack_128 = plStack_e8;
                            }
                          }
                          else {
                            uVar84 = CONCAT44(uVar75,(int)uVar65 + 1U & DAT_26d160a80);
                            FUN_26d05d940(&local_98,&local_118,uVar73,uVar73 & 7,uVar84);
                            uVar75 = (undefined4)((ulonglong)uVar84 >> 0x20);
                            if (uStack_90._1_1_ == '\0') goto LAB_26cf8844c;
                            uVar72 = (ulonglong)local_98 >> 0x20;
LAB_26cf87e92:
                            puVar82 = DAT_26d160a50 + uVar72 * 8;
                            if (puVar82 == DAT_26d160a58) goto LAB_26cf8844c;
                            uVar70 = puVar82[5];
                            local_138 = &plStack_128;
                            _Src = (undefined1 *)puVar82[4];
                            _Size = uVar70 + 1;
                            if (uVar70 < 0x10) {
                              if (uVar70 != 0) goto LAB_26cf8872d;
                              plStack_128 = (longlong *)CONCAT71(plStack_128._1_7_,*_Src);
                              uStack_130 = uVar70;
                            }
                            else {
                              uVar65 = (ulonglong)
                                       ((((uint)(uVar70 + 0x10) & 0xfffffff0) +
                                        (int)((longlong)(uVar70 + 0x10) >> 0x3f)) - (int)_Size);
                              local_138 = (longlong **)FUN_26d073360(uVar65 + _Size);
                              plStack_128 = (longlong *)((uVar65 - 1) + _Size);
LAB_26cf8872d:
                              memcpy(local_138,_Src,_Size);
                              uStack_130 = uVar70;
                            }
                          }
                          FUN_26d067280(&PTR_DAT_26d082e80,&local_138);
                          if (local_138 != &plStack_128) {
                            free(local_138);
                          }
                          if (local_118 != &uStack_108) {
                            free(local_118);
                          }
                          if (local_178 != (longlong **)(auStack_170 + 8)) {
                            free(local_178);
                          }
                          FUN_26d067f10(local_158);
                          goto LAB_26cf87f80;
                        }
                      }
LAB_26cf88240:
                      DAT_26d082ea0 = 3;
                      if (local_178 != (longlong **)(auStack_170 + 8)) {
                        free(local_178);
                      }
                    }
                    FUN_26d067f10(local_158);
                  }
                  goto LAB_26cf87b0a;
                }
              }
              else {
                plVar78 = plStack_b0;
                if ((((char)uStack_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) &&
                   (local_b8 != (longlong **)0x0)) {
                  (**(code **)(*plStack_b0 + 0xb8))();
                  plVar78 = plStack_b0;
                }
              }
            }
          }
          else {
            local_98 = (longlong **)CONCAT44(uVar75,1);
            uStack_90 = (longlong *)0x15;
            local_b8 = local_98;
            plStack_88 = (longlong *)0x26d142f78;
            plStack_a8 = (longlong *)0x26d142f78;
            uStack_a0 = (ulonglong)uStack_a0._1_7_ << 8;
            plStack_b0 = (longlong *)0x15;
            plVar78 = (longlong *)0x15;
            if (pplVar64 != (longlong **)0x0) {
              (**(code **)(*plVar63 + 0xb8))(plVar63,pplVar64);
              plVar78 = plStack_b0;
              if ((char)uStack_a0 != '\0') goto LAB_26cf879f0;
            }
          }
        }
      }
LAB_26cf87ba0:
      plStack_b0 = plVar78;
      FUN_26cf89940(plVar63);
      DAT_26d082ea0 = 3;
      goto LAB_26cf87b0a;
    }
    uVar75 = 2;
  }
  FUN_26cf89940(plVar63);
  DAT_26d082ea0 = uVar75;
LAB_26cf87b0a:
  if ((((char)local_1a8 != '\0') && ((longlong *)local_1b8._8_8_ != (longlong *)0x0)) &&
     (local_1b8._0_8_ != 0)) {
    (**(code **)(*(longlong *)local_1b8._8_8_ + 0xb8))();
  }
  return &PTR_DAT_26d082e80;
}


/* Address: 26cf89940; Name: FUN_26cf89940; Status: ok */

undefined8 FUN_26cf89940(longlong *param_1)

{
  if (DAT_26d160a48 != 0) {
    if (param_1 == (longlong *)0x0) {
      return 0;
    }
    (**(code **)(*param_1 + 0xb0))();
    DAT_26d160a48 = 0;
  }
  *PTR_DAT_26d082e80 = 0;
  DAT_26d082e88 = 0;
  DAT_26d082ea0 = 2;
  return 1;
}


/* Address: 26cf899a0; Name: FUN_26cf899a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16]
FUN_26cf899a0(undefined1 (*param_1) [16],longlong *param_2,float param_3,float param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 auVar20 [64];
  undefined1 in_ZMM7 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  undefined1 in_ZMM11 [64];
  undefined1 auVar26 [64];
  longlong *local_190;
  uint local_188 [6];
  undefined8 uStack_170;
  uint local_168 [8];
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  longlong *local_130;
  undefined1 local_128 [24];
  char cStack_110;
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_58 [16];
  
  local_98 = in_ZMM7._0_16_;
  local_88 = in_ZMM8._0_16_;
  local_58 = in_ZMM11._0_16_;
  if ((char)param_2[3] == '\0') {
    plVar14 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_2[3] != '\0') && (*(undefined1 *)(param_2 + 3) = 0, (char)param_2[2] != '\0'))
       && ((longlong *)*param_2 != (longlong *)0x0)) {
      local_190 = plVar14;
      (**(code **)(*(longlong *)*param_2 + 0x28))();
      plVar14 = local_190;
    }
    *param_2 = (longlong)plVar14;
    param_2[1] = 0;
    *(undefined2 *)(param_2 + 2) = 0;
    if (plVar14 != (longlong *)0x0) {
      local_190 = param_2 + 1;
      iVar8 = (**(code **)(*plVar14 + 0x30))(plVar14,local_190,0x10008);
      if (iVar8 == -2) {
        iVar8 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,local_190,0);
        *(bool *)(param_2 + 2) = iVar8 == 0;
      }
      if (iVar8 == 0) {
        cVar6 = param_2[1] != 0;
        *(undefined1 *)(param_2 + 3) = 1;
        *(char *)((longlong)param_2 + 0x11) = cVar6;
        goto LAB_26cf89a0f;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
    cVar7 = (char)param_2[6];
LAB_26cf89f21:
    if (cVar7 == '\0') goto LAB_26cf89f29;
LAB_26cf89a23:
    cVar6 = (char)param_2[5];
  }
  else {
    cVar6 = *(char *)((longlong)param_2 + 0x11);
LAB_26cf89a0f:
    cVar7 = (char)param_2[6];
    if (cVar6 == '\0') goto LAB_26cf89f21;
    if (cVar7 != '\0') goto LAB_26cf89a23;
    plVar14 = (longlong *)param_2[1];
    *(undefined1 *)(param_2 + 5) = 0;
    param_2[4] = (longlong)plVar14;
    if (plVar14 == (longlong *)0x0) {
      *(undefined1 *)(param_2 + 6) = 1;
      goto LAB_26cf89f29;
    }
    iVar8 = (**(code **)(*plVar14 + 0x98))(plVar14,0x40);
    *(undefined1 *)(param_2 + 6) = 1;
    cVar6 = iVar8 == 0;
    *(char *)(param_2 + 5) = cVar6;
  }
  if ((cVar6 == '\0') || (lVar9 = FUN_26cff2fc0(param_2), lVar9 == 0)) {
LAB_26cf89f29:
    *(undefined4 *)*param_1 = 1;
    param_1[1][0] = 0;
    return param_1;
  }
  uVar10 = FUN_26cff2e70(param_2);
  if ((DAT_26d160a20 == '\0') &&
     (cVar6 = FUN_26d014560(uVar10,&DAT_26d160a20,&DAT_26d160a20,&DAT_26d09bea0), cVar6 == '\0')) {
LAB_26cf8a051:
    *(undefined4 *)*param_1 = 3;
    param_1[1][0] = 0;
    return param_1;
  }
  local_190 = (longlong *)FUN_26cff38f0(param_2);
  if (local_190 == (longlong *)0x0) goto LAB_26cf89f29;
  auVar22 = vandps_avx(ZEXT416((uint)param_3),_DAT_26d08f4a0);
  if (((DAT_26d08f4b0 < auVar22._0_4_) ||
      (auVar22 = vandps_avx(ZEXT416((uint)param_4),_DAT_26d08f4a0), DAT_26d08f4b0 < auVar22._0_4_))
     || ((param_3 < (float)*(int *)((longlong)local_190 + 4) ||
         (((param_4 < (float)(int)local_190[1] ||
           ((float)(*(int *)((longlong)local_190 + 4) + *(int *)((longlong)local_190 + 0xc)) <=
            param_3)) || ((float)((int)local_190[1] + (int)local_190[2]) <= param_4)))))) {
    param_1[1][0] = 1;
    *param_1 = (undefined1  [16])0x0;
    return param_1;
  }
  local_f8 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  local_b8 = (undefined1  [16])0x0;
  local_d8 = local_f8;
  FUN_26cff3180(local_f8,param_2,8);
  plVar14 = local_190;
  if ((local_b8[8] == '\0') || ((local_b8[0] & 8) == 0)) goto LAB_26cf8a051;
  if (local_d8._24_8_ * 0x50 != 0) {
    uVar16 = 0;
    bVar5 = false;
    auVar24 = ZEXT464(DAT_26d08f578);
    lVar9 = local_d8._16_8_ + local_d8._24_8_ * 0x50;
    auVar22 = vinsertps_avx(ZEXT416((uint)param_3),ZEXT416((uint)param_4),0x10);
    auVar25 = ZEXT1664(auVar22);
    lVar17 = local_d8._16_8_;
    fVar19 = DAT_26d08f4b0;
    do {
      if ((~*(uint *)(lVar17 + 0x38) & 0xc0) == 0) {
        _local_128 = *(undefined1 (*) [32])(lVar17 + 0x14);
        auVar18 = local_128._0_16_;
        auVar22 = vandps_avx(auVar18,_DAT_26d08f4a0);
        if (auVar22._0_4_ <= fVar19) {
          auVar22 = vshufps_avx(auVar18,auVar18,0x55);
          auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
          if (auVar22._0_4_ <= fVar19) {
            auVar22 = vunpckhps_avx(auVar18,auVar18);
            auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
            if (auVar22._0_4_ <= fVar19) {
              auVar22 = vshufps_avx(auVar18,auVar18,0xff);
              auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
              if (auVar22._0_4_ <= fVar19) {
                auVar18 = local_128._16_16_;
                auVar22 = vandps_avx(auVar18,_DAT_26d08f4a0);
                if (auVar22._0_4_ <= fVar19) {
                  auVar22 = vshufps_avx(auVar18,auVar18,0x55);
                  auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
                  if (auVar22._0_4_ <= fVar19) {
                    auVar22 = vunpckhps_avx(auVar18,auVar18);
                    auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
                    if (auVar22._0_4_ <= fVar19) {
                      auVar22 = vshufps_avx(auVar18,auVar18,0xff);
                      auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
                      if (auVar22._0_4_ <= fVar19) {
                        fVar2 = *(float *)(lVar17 + 0x34);
                        auVar22 = vandps_avx(ZEXT416((uint)fVar2),_DAT_26d08f4a0);
                        if (auVar22._0_4_ <= fVar19) {
                          fVar3 = *(float *)(lVar17 + 0x10);
                          auVar22 = vandps_avx(ZEXT416((uint)fVar3),_DAT_26d08f4a0);
                          if ((auVar22._0_4_ <= fVar19) && (0.0 < fVar3)) {
                            local_168[0] = 0;
                            local_168[1] = 0;
                            local_168[2] = 0;
                            local_168[3] = 0;
                            local_168[4] = 0;
                            local_168[5] = 0;
                            local_168[6] = 0;
                            local_168[7] = 0;
                            lVar15 = 0;
                            auVar22 = vfmadd132ss_fma(ZEXT416((uint)fVar3),ZEXT416((uint)fVar2),
                                                      ZEXT416(DAT_26d08f580));
                            local_188[0] = 0;
                            local_188[1] = 0;
                            local_188[2] = 0;
                            local_188[3] = 0;
                            local_188[4] = 0;
                            local_188[5] = 0;
                            uStack_170 = 0;
                            puVar12 = (uint *)local_128;
                            auVar23 = ZEXT464((uint)(fVar2 * DAT_26d08f57c));
                            auVar24 = ZEXT1664(auVar24._0_16_);
                            auVar25 = ZEXT1664(auVar25._0_16_);
                            auVar26 = ZEXT1664(auVar22);
                            do {
                              puVar1 = puVar12 + 1;
                              auVar20 = ZEXT464(*puVar1);
                              uVar4 = *puVar12;
                              local_190 = (longlong *)CONCAT44(local_190._4_4_,fVar2);
                              puVar12 = puVar12 + 2;
                              auVar21 = ZEXT464(uVar4);
                              uVar11 = FUN_26d05a990(plVar14,uVar4,*puVar1,fVar2);
                              *(undefined8 *)(local_168 + lVar15 * 2) = uVar11;
                              uVar11 = FUN_26d05a990(plVar14,auVar21._0_8_,auVar20._0_8_,
                                                     auVar26._0_8_);
                              *(undefined8 *)(local_188 + lVar15 * 2) = uVar11;
                              lVar15 = lVar15 + 1;
                              auVar22 = vfmadd231ss_fma(auVar23._0_16_,
                                                        ZEXT416((uint)(auVar21._0_4_ + auVar20._0_4_
                                                                      )),ZEXT416(DAT_26d08f584));
                              auVar23 = ZEXT1664(auVar22);
                              fVar2 = local_190._0_4_;
                            } while (lVar15 != 4);
                            auVar22 = vandps_avx(auVar22,_DAT_26d08f4a0);
                            fVar19 = DAT_26d08f4b0;
                            if (auVar22._0_4_ <= DAT_26d08f4b0) {
                              lVar15 = 4;
                              puVar12 = local_168;
                              do {
                                auVar22 = vandps_avx(ZEXT416(*puVar12),_DAT_26d08f4a0);
                                if ((DAT_26d08f4b0 < auVar22._0_4_) ||
                                   (auVar22 = vandps_avx(ZEXT416(puVar12[1]),_DAT_26d08f4a0),
                                   DAT_26d08f4b0 < auVar22._0_4_)) goto LAB_26cf89bc3;
                                puVar12 = puVar12 + 2;
                                lVar15 = lVar15 + -1;
                              } while (lVar15 != 0);
                              puVar12 = local_188;
                              lVar15 = 4;
                              do {
                                auVar22 = vandps_avx(ZEXT416(*puVar12),_DAT_26d08f4a0);
                                if ((DAT_26d08f4b0 < auVar22._0_4_) ||
                                   (auVar22 = vandps_avx(ZEXT416(puVar12[1]),_DAT_26d08f4a0),
                                   DAT_26d08f4b0 < auVar22._0_4_)) goto LAB_26cf89bc3;
                                puVar12 = puVar12 + 2;
                                lVar15 = lVar15 + -1;
                              } while (lVar15 != 0);
                              uVar11 = auVar25._0_8_;
                              cVar6 = FUN_26cebd900(uVar11,local_168);
                              auVar22 = auVar23._0_16_;
                              if (cVar6 == '\0') {
                                cVar6 = FUN_26cebd900(uVar11,local_188);
                                lVar15 = 0;
                                while (auVar22 = auVar23._0_16_, cVar6 != '\x01') {
                                  if (lVar15 == 4) {
                                    fVar19 = DAT_26d08f4b0;
                                    if (cVar6 == '\0') goto LAB_26cf89bc3;
                                    break;
                                  }
                                  lVar15 = lVar15 + 1;
                                  uVar13 = (ulonglong)((uint)lVar15 & 3);
                                  local_148 = (&uStack_170)[lVar15];
                                  local_140 = *(undefined8 *)(local_168 + uVar13 * 2);
                                  local_138 = *(undefined8 *)(local_188 + uVar13 * 2);
                                  local_130 = (&local_190)[lVar15];
                                  cVar6 = FUN_26cebd900(uVar11,&local_148);
                                }
                              }
                              fVar19 = DAT_26d08f4b0;
                              if (auVar24._0_4_ < auVar22._0_4_) {
                                uVar16 = *(undefined8 *)(lVar17 + 0x48);
                                auVar24 = ZEXT1664(auVar22);
                                bVar5 = true;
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
LAB_26cf89bc3:
      lVar17 = lVar17 + 0x50;
    } while (lVar17 != lVar9);
    if (bVar5) {
      local_128._0_16_ = ZEXT816(0);
      _local_128 = ZEXT1632(local_128._0_16_);
      FUN_26cf949b0(local_128,param_2[0x12],uVar10,uVar16);
      if (cStack_110 == '\0') {
        *(undefined4 *)*param_1 = 3;
        param_1[1][0] = 0;
        FUN_26d067f10();
        return param_1;
      }
      uVar16 = local_128._0_8_;
      plVar14 = (longlong *)local_128._8_8_;
      lVar9 = uVar16;
      if (local_128._0_8_ != 0) {
        local_128._0_16_ = ZEXT816(0);
        _local_128 = ZEXT1632(local_128._0_16_);
        FUN_26cf87170(local_128,uVar10);
        if (cStack_110 == '\0') {
          *(undefined4 *)*param_1 = 3;
          param_1[1][0] = 0;
          if (plVar14 == (longlong *)0x0) {
            return param_1;
          }
          (**(code **)(*plVar14 + 0xb8))(plVar14,uVar16);
          return param_1;
        }
        if (local_128[2] == '\0') {
          if (plVar14 == (longlong *)0x0) {
            lVar9 = 0;
          }
          else {
            lVar9 = 0;
            (**(code **)(*plVar14 + 0xb8))(plVar14,uVar16);
          }
        }
      }
      goto LAB_26cf8a088;
    }
  }
  plVar14 = (longlong *)0x0;
  lVar9 = 0;
LAB_26cf8a088:
  *(longlong *)*param_1 = lVar9;
  *(longlong **)(*param_1 + 8) = plVar14;
  param_1[1][0] = 1;
  return param_1;
}


/* Address: 26cf8a1d0; Name: FUN_26cf8a1d0; Status: ok */

void FUN_26cf8a1d0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 *local_c8;
  code *local_c0;
  undefined1 *local_b8;
  code *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  char local_39;
  longlong local_38;
  longlong local_30;
  undefined1 local_28 [16];
  longlong *local_18;
  
  if (DAT_26d082ea0 != 0) {
    return;
  }
  if (DAT_26d160a48 == 0) {
    return;
  }
  local_30 = 0;
  if (*(char *)(param_1 + 0x98) == '\0') {
    *(undefined1 *)(param_1 + 0x98) = 1;
    cVar1 = FUN_26cff2d40();
    if ((cVar1 != '\0') && (*(longlong *)(param_1 + 8) != 0)) {
      FUN_26cebded0(&local_a8);
      *(undefined8 *)(param_1 + 0x9c) = local_a8;
      *(undefined8 *)(param_1 + 0xa4) = uStack_a0;
      *(undefined8 *)(param_1 + 0xac) = uStack_98;
      *(undefined8 *)(param_1 + 0xb4) = uStack_90;
      *(undefined8 *)(param_1 + 0xbc) = local_88;
      *(undefined8 *)(param_1 + 0xc4) = uStack_80;
      *(undefined8 *)(param_1 + 0xcc) = uStack_78;
      *(undefined8 *)(param_1 + 0xd4) = uStack_70;
      *(undefined8 *)(param_1 + 0xd4) = uStack_70;
      *(undefined8 *)(param_1 + 0xdc) = uStack_68;
      *(undefined8 *)(param_1 + 0xe4) = uStack_60;
      *(undefined8 *)(param_1 + 0xec) = uStack_58;
    }
  }
  local_38 = 0;
  local_30 = param_1 + 0x9c;
  if (*(char *)(param_1 + 0xf0) == '\0') {
    local_30 = 0;
  }
  cVar1 = FUN_26cff2d40(param_1);
  if (cVar1 == '\0') {
    return;
  }
  local_38 = *(longlong *)(param_1 + 8);
  if (local_30 == 0) {
    return;
  }
  if (local_38 == 0) {
    return;
  }
  local_39 = '\0';
  if ((DAT_26d15c5c0 != '\0') ||
     (cVar1 = FUN_26d014560(local_38,&DAT_26d15c5c0,&DAT_26d15c5c0,&DAT_26d09b560), cVar1 != '\0'))
  {
    local_39 = '\0';
    local_b8 = local_28;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = &local_38;
    local_28 = vpinsrq_avx(auVar3,&local_39,1);
    local_18 = &local_30;
    local_b0 = FUN_26d05fb40;
    cVar1 = FUN_26cfa5900(local_30,param_2,param_3,&local_b8);
    if (cVar1 != '\0') {
      if (local_39 == '\0') {
        return;
      }
      goto LAB_26cf8a30b;
    }
  }
  local_39 = '\x01';
LAB_26cf8a30b:
  lVar2 = FUN_26d062470();
  if ((DAT_26d15c5e0 == 0) || (1999999999 < lVar2 - DAT_26d15c5e0)) {
    local_c8 = local_28;
    local_28._8_8_ = "Vehicle outline unavailable; selection remains active";
    local_28._0_8_ = 0x35;
    local_c0 = FUN_26d060c50;
    DAT_26d15c5e0 = lVar2;
    FUN_26cff3d00(&local_c8);
  }
  return;
}


/* Address: 26cf8a440; Name: FUN_26cf8a440; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf8a440(undefined8 param_1,char param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  longlong *plVar4;
  char cVar5;
  char cVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_d8;
  char *local_d0;
  undefined1 local_c1;
  longlong local_c0;
  longlong local_b8;
  longlong *plStack_b0;
  char *local_a8;
  char local_a0;
  char local_98 [24];
  char local_80;
  longlong local_78 [3];
  char local_60;
  undefined1 local_58 [8];
  undefined8 uStack_50;
  char *pcStack_48;
  undefined8 uStack_40;
  
  plVar7 = (longlong *)FUN_26cff2e70();
  plVar4 = plStack_b0;
  if (param_2 == '\0') goto LAB_26cf8a644;
  if (plVar7 == (longlong *)0x0) {
    return;
  }
  if ((DAT_26d15c4a4 != '\0') && (cVar5 = FUN_26cf8b4f0(plVar7), cVar5 == '\0')) {
    return;
  }
  if ((DAT_26d161340 == '\0') &&
     (cVar5 = FUN_26d014560(plVar7,&DAT_26d161340,&DAT_26d161340,&DAT_26d09bf20), cVar5 == '\0')) {
    return;
  }
  uVar9 = DAT_26d1614a8;
  local_d8 = 0x18;
  local_d0 = "Fullbright option lookup";
  cVar5 = FUN_26d019dc0(plVar7,&local_d8);
  plVar4 = plStack_b0;
  if ((cVar5 != '\0') || (DAT_26d161390 == 0)) goto LAB_26cf8a644;
  lVar8 = (**(code **)(*plVar7 + 0x2f8))(plVar7,uVar9);
  local_d8 = 0x18;
  local_d0 = "Fullbright option lookup";
  cVar5 = FUN_26d019e40(plVar7,&local_d8);
  if (cVar5 == '\0') {
    local_a0 = '\x01';
    local_b8 = lVar8;
    plStack_b0 = plVar7;
  }
  else {
    pcStack_48 = "Fullbright option lookup";
    stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
    local_58._0_4_ = 1;
    uStack_50 = 0x18;
    local_a8 = "Fullbright option lookup";
    local_a0 = '\0';
    local_b8 = (longlong)local_58;
    plStack_b0 = (longlong *)0x18;
    plVar4 = plStack_b0;
    if ((lVar8 == 0) ||
       ((**(code **)(*plVar7 + 0xb8))(plVar7,lVar8), plVar4 = plStack_b0, local_a0 == '\0'))
    goto LAB_26cf8a644;
  }
  lVar8 = local_b8;
  plVar4 = plStack_b0;
  if (local_b8 == 0) goto LAB_26cf8a644;
  if (DAT_26d07f0f0 == 0) {
LAB_26cf8a5e1:
    local_78[0] = lVar8;
    FUN_26d018300(local_58,plVar7,"reading {anonymous}::OptionValues<1>.value",local_78);
    uVar2 = local_58[0];
    if ((char)uStack_40 != '\0') {
      local_78[0] = lVar8;
      FUN_26d018120(local_58,plVar7,"reading {anonymous}::OptionValues<1>.defaultValue",local_78);
      uVar3 = local_58[0];
      if ((char)uStack_40 != '\0') {
        local_d8 = 0x26;
        local_d0 = "retaining {anonymous}::OptionValues<1>";
        _local_58 = ZEXT816(0);
        pcStack_48 = (char *)0x0;
        uStack_40 = 0;
        FUN_26d012f40(local_58,plVar7,lVar8,&local_d8);
        if ((char)uStack_40 != '\0') {
          DAT_26d07f0f0 = (longlong)local_58;
          _DAT_26d07f0f8 = CONCAT11(uVar3,uVar2);
          goto LAB_26cf8a7e0;
        }
      }
    }
  }
  else if (DAT_26d07f100 == 2) {
LAB_26cf8a590:
    DAT_26d07f100 = 2;
    if ((DAT_26d07f0fc & 1) == 0) {
      if ((DAT_26d07f0fc & 2) == 0) {
LAB_26cf8a5c0:
        (**(code **)(*plVar7 + 0xb0))(plVar7);
        DAT_26d07f0f0 = 0;
LAB_26cf8a5d7:
        DAT_26d07f100 = 0;
        goto LAB_26cf8a5e1;
      }
LAB_26cf8b228:
      local_98[0] = DAT_26d07f0f9;
      local_78[0] = DAT_26d07f0f0;
      FUN_26d0181e0(local_58,plVar7,"restoring {anonymous}::OptionValues<1>.defaultValue",local_78,
                    local_98);
      if ((char)uStack_40 != '\0') {
        DAT_26d07f0fc = DAT_26d07f0fc & 0xfffffffd;
        goto LAB_26cf8b202;
      }
    }
    else {
      local_98[0] = DAT_26d07f0f8;
      local_78[0] = DAT_26d07f0f0;
      FUN_26d0183c0(local_58,plVar7,"restoring {anonymous}::OptionValues<1>.value",local_78,local_98
                   );
      if ((char)uStack_40 != '\0') {
        uVar10 = DAT_26d07f0fc & 0xfffffffe;
        uVar1 = DAT_26d07f0fc & 2;
        DAT_26d07f0fc = uVar10;
        if (uVar1 != 0) goto LAB_26cf8b228;
LAB_26cf8b202:
        if (DAT_26d07f0f0 != 0) goto LAB_26cf8a5c0;
        goto LAB_26cf8a5d7;
      }
    }
  }
  else {
    cVar5 = (**(code **)(*plVar7 + 0xc0))(plVar7,DAT_26d07f0f0,local_b8);
    local_d8 = 0x26;
    local_d0 = "comparing {anonymous}::OptionValues<1>";
    cVar6 = FUN_26d019e40(plVar7,&local_d8);
    if (cVar6 != '\0') goto joined_r0x00026cf8a625;
    if (cVar5 != '\x01') {
      if (DAT_26d07f0f0 == 0) goto LAB_26cf8a5e1;
      goto LAB_26cf8a590;
    }
LAB_26cf8a7e0:
    local_58 = (undefined1  [8])lVar8;
    FUN_26d018300(local_98,plVar7,"Fullbright option value",local_58);
    cVar5 = local_98[0];
    if (local_80 != '\0') {
      FUN_26d018120(local_78,plVar7,"Fullbright option default",local_58);
      if (local_60 != '\0') {
        if ((cVar5 == '\x01') && ((char)local_78[0] == '\x01')) {
joined_r0x00026cf8b448:
          if (((local_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) && (local_b8 != 0)) {
            (**(code **)(*plStack_b0 + 0xb8))();
          }
          uVar9 = DAT_26d1614a8;
          local_d8 = 0x18;
          local_d0 = "Fullbright option lookup";
          cVar5 = FUN_26d019dc0(plVar7,&local_d8);
          plVar4 = plStack_b0;
          if ((cVar5 != '\0') || (DAT_26d1613a0 == 0)) goto LAB_26cf8a644;
          lVar8 = (**(code **)(*plVar7 + 0x2f8))(plVar7,uVar9);
          local_d8 = 0x18;
          local_d0 = "Fullbright option lookup";
          cVar5 = FUN_26d019e40(plVar7,&local_d8);
          if (cVar5 == '\0') {
            local_a0 = '\x01';
            local_b8 = lVar8;
            plStack_b0 = plVar7;
          }
          else {
            pcStack_48 = "Fullbright option lookup";
            stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
            local_58._0_4_ = 1;
            uStack_50 = 0x18;
            local_b8 = (longlong)local_58;
            local_a8 = "Fullbright option lookup";
            local_a0 = '\0';
            plStack_b0 = (longlong *)0x18;
            plVar4 = (longlong *)0x18;
            if ((lVar8 == 0) ||
               ((**(code **)(*plVar7 + 0xb8))(plVar7,lVar8), plVar4 = plStack_b0, local_a0 == '\0'))
            goto LAB_26cf8a644;
          }
          lVar8 = local_b8;
          plVar4 = plStack_b0;
          if (local_b8 == 0) goto LAB_26cf8a644;
          if (DAT_26d15c980 == 0) {
LAB_26cf8aadf:
            local_78[0] = lVar8;
            FUN_26d018300(local_58,plVar7,"reading {anonymous}::OptionValues<0>.value",local_78);
            uVar2 = local_58[0];
            if ((char)uStack_40 != '\0') {
              local_78[0] = lVar8;
              FUN_26d018120(local_58,plVar7,"reading {anonymous}::OptionValues<0>.defaultValue",
                            local_78);
              uVar3 = local_58[0];
              if ((char)uStack_40 != '\0') {
                local_d8 = 0x26;
                local_d0 = "retaining {anonymous}::OptionValues<0>";
                _local_58 = ZEXT816(0);
                pcStack_48 = (char *)0x0;
                uStack_40 = 0;
                FUN_26d012f40(local_58,plVar7,lVar8,&local_d8);
                if ((char)uStack_40 != '\0') {
                  DAT_26d15c980 = (longlong)local_58;
                  _DAT_26d15c988 = CONCAT11(uVar3,uVar2);
                  goto LAB_26cf8abed;
                }
              }
            }
          }
          else if (DAT_26d15c990 == 2) {
LAB_26cf8aa9e:
            DAT_26d15c990 = 2;
            if ((DAT_26d15c98c & 1) == 0) {
              if ((DAT_26d15c98c & 2) == 0) {
LAB_26cf8aabe:
                (**(code **)(*plVar7 + 0xb0))(plVar7);
                DAT_26d15c980 = 0;
LAB_26cf8aad5:
                DAT_26d15c990 = 0;
                goto LAB_26cf8aadf;
              }
LAB_26cf8b2df:
              local_98[0] = DAT_26d15c989;
              local_78[0] = DAT_26d15c980;
              FUN_26d0181e0(local_58,plVar7,"restoring {anonymous}::OptionValues<0>.defaultValue",
                            local_78,local_98);
              if ((char)uStack_40 != '\0') {
                DAT_26d15c98c = DAT_26d15c98c & 0xfffffffd;
                goto LAB_26cf8b2c3;
              }
            }
            else {
              local_98[0] = DAT_26d15c988;
              local_78[0] = DAT_26d15c980;
              FUN_26d0183c0(local_58,plVar7,"restoring {anonymous}::OptionValues<0>.value",local_78,
                            local_98);
              if ((char)uStack_40 != '\0') {
                uVar10 = DAT_26d15c98c & 0xfffffffe;
                uVar1 = DAT_26d15c98c & 2;
                DAT_26d15c98c = uVar10;
                if (uVar1 != 0) goto LAB_26cf8b2df;
LAB_26cf8b2c3:
                if (DAT_26d15c980 != 0) goto LAB_26cf8aabe;
                goto LAB_26cf8aad5;
              }
            }
          }
          else {
            cVar5 = (**(code **)(*plVar7 + 0xc0))(plVar7,DAT_26d15c980,local_b8);
            local_d8 = 0x26;
            local_d0 = "comparing {anonymous}::OptionValues<0>";
            cVar6 = FUN_26d019e40(plVar7,&local_d8);
            if (cVar6 != '\0') goto joined_r0x00026cf8b438;
            if (cVar5 != '\x01') {
              if (DAT_26d15c980 == 0) goto LAB_26cf8aadf;
              goto LAB_26cf8aa9e;
            }
LAB_26cf8abed:
            local_58 = (undefined1  [8])lVar8;
            FUN_26d018300(local_98,plVar7,"Fullbright option value",local_58);
            cVar5 = local_98[0];
            if (local_80 != '\0') {
              FUN_26d018120(local_78,plVar7,"Fullbright option default",local_58);
              if (local_60 != '\0') {
                if (cVar5 == '\0' && (char)local_78[0] == '\0') {
joined_r0x00026cf8b41e:
                  if (((local_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) && (local_b8 != 0)) {
                    (**(code **)(*plStack_b0 + 0xb8))();
                  }
                  uVar9 = DAT_26d1614a8;
                  local_d8 = 0x18;
                  local_d0 = "Fullbright option lookup";
                  cVar5 = FUN_26d019dc0(plVar7,&local_d8);
                  plVar4 = plStack_b0;
                  if ((cVar5 != '\0') || (DAT_26d1613b0 == 0)) goto LAB_26cf8a644;
                  lVar8 = (**(code **)(*plVar7 + 0x2f8))(plVar7,uVar9);
                  local_d8 = 0x18;
                  local_d0 = "Fullbright option lookup";
                  cVar5 = FUN_26d019e40(plVar7,&local_d8);
                  if (cVar5 == '\0') {
                    local_a0 = '\x01';
                    local_b8 = lVar8;
                    plStack_b0 = plVar7;
                  }
                  else {
                    pcStack_48 = "Fullbright option lookup";
                    stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
                    local_58._0_4_ = 1;
                    uStack_50 = 0x18;
                    local_a8 = "Fullbright option lookup";
                    local_a0 = '\0';
                    local_b8 = (longlong)local_58;
                    plStack_b0 = (longlong *)0x18;
                    plVar4 = plStack_b0;
                    if ((lVar8 == 0) ||
                       ((**(code **)(*plVar7 + 0xb8))(plVar7,lVar8), plVar4 = plStack_b0,
                       local_a0 == '\0')) goto LAB_26cf8a644;
                  }
                  lVar8 = local_b8;
                  plVar4 = plStack_b0;
                  if (local_b8 == 0) goto LAB_26cf8a644;
                  if (DAT_26d15c9a0 == 0) {
LAB_26cf8aecd:
                    local_78[0] = lVar8;
                    FUN_26d018300(local_58,plVar7,"reading {anonymous}::OptionValues<0>.value",
                                  local_78);
                    uVar2 = local_58[0];
                    if ((char)uStack_40 != '\0') {
                      local_78[0] = lVar8;
                      FUN_26d018120(local_58,plVar7,
                                    "reading {anonymous}::OptionValues<0>.defaultValue",local_78);
                      uVar3 = local_58[0];
                      if ((char)uStack_40 != '\0') {
                        local_d8 = 0x26;
                        local_d0 = "retaining {anonymous}::OptionValues<0>";
                        _local_58 = ZEXT816(0);
                        pcStack_48 = (char *)0x0;
                        uStack_40 = 0;
                        FUN_26d012f40(local_58,plVar7,lVar8,&local_d8);
                        if ((char)uStack_40 != '\0') {
                          DAT_26d15c9a0 = (longlong)local_58;
                          _DAT_26d15c9a8 = CONCAT11(uVar3,uVar2);
                          goto LAB_26cf8afdd;
                        }
                      }
                    }
                  }
                  else if (DAT_26d15c9b0 == 2) {
LAB_26cf8ae8c:
                    DAT_26d15c9b0 = 2;
                    if ((DAT_26d15c9ac & 1) == 0) {
                      if ((DAT_26d15c9ac & 2) == 0) {
LAB_26cf8aeac:
                        (**(code **)(*plVar7 + 0xb0))(plVar7);
                        DAT_26d15c9a0 = 0;
LAB_26cf8aec3:
                        DAT_26d15c9b0 = 0;
                        goto LAB_26cf8aecd;
                      }
LAB_26cf8b3b7:
                      local_98[0] = DAT_26d15c9a9;
                      local_78[0] = DAT_26d15c9a0;
                      FUN_26d0181e0(local_58,plVar7,
                                    "restoring {anonymous}::OptionValues<0>.defaultValue",local_78,
                                    local_98);
                      if ((char)uStack_40 != '\0') {
                        DAT_26d15c9ac = DAT_26d15c9ac & 0xfffffffd;
                        goto LAB_26cf8b39b;
                      }
                    }
                    else {
                      local_98[0] = DAT_26d15c9a8;
                      local_78[0] = DAT_26d15c9a0;
                      FUN_26d0183c0(local_58,plVar7,"restoring {anonymous}::OptionValues<0>.value",
                                    local_78,local_98);
                      if ((char)uStack_40 != '\0') {
                        uVar10 = DAT_26d15c9ac & 0xfffffffe;
                        uVar1 = DAT_26d15c9ac & 2;
                        DAT_26d15c9ac = uVar10;
                        if (uVar1 != 0) goto LAB_26cf8b3b7;
LAB_26cf8b39b:
                        if (DAT_26d15c9a0 != 0) goto LAB_26cf8aeac;
                        goto LAB_26cf8aec3;
                      }
                    }
                  }
                  else {
                    cVar5 = (**(code **)(*plVar7 + 0xc0))(plVar7,DAT_26d15c9a0,local_b8);
                    local_d8 = 0x26;
                    local_d0 = "comparing {anonymous}::OptionValues<0>";
                    cVar6 = FUN_26d019e40(plVar7,&local_d8);
                    if (cVar6 != '\0') goto joined_r0x00026cf8af05;
                    if (cVar5 != '\x01') {
                      if (DAT_26d15c9a0 == 0) goto LAB_26cf8aecd;
                      goto LAB_26cf8ae8c;
                    }
LAB_26cf8afdd:
                    local_58 = (undefined1  [8])lVar8;
                    FUN_26d018300(local_98,plVar7,"Fullbright option value",local_58);
                    cVar5 = local_98[0];
                    if (local_80 != '\0') {
                      FUN_26d018120(local_78,plVar7,"Fullbright option default",local_58);
                      if (local_60 != '\0') {
                        if (cVar5 == '\0' && (char)local_78[0] == '\0') {
joined_r0x00026cf8b458:
                          if (((local_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) &&
                             (local_b8 != 0)) {
                            (**(code **)(*plStack_b0 + 0xb8))();
                          }
                          if ((DAT_26d161e00 == '\0') ||
                             (cVar5 = FUN_26cecd480(plVar7), plVar4 = plStack_b0, cVar5 != '\0')) {
                            uVar9 = FUN_26cff2fc0(param_1);
                            cVar5 = FUN_26cef0fb0(plVar7,uVar9);
                            plVar4 = plStack_b0;
                            if (cVar5 != '\0') {
                              return;
                            }
                          }
                          goto LAB_26cf8a644;
                        }
                        DAT_26d161e00 = '\x01';
                        if ((DAT_26d15c9a0 != 0) && (DAT_26d15c9b0 != 2)) {
                          DAT_26d15c9ac = DAT_26d15c9ac | 1;
                          local_c0 = DAT_26d15c9a0;
                          local_c1 = 0;
                          FUN_26d0183c0(local_58,plVar7,
                                        "applying {anonymous}::OptionValues<0>.value",&local_c0,
                                        &local_c1);
                          if ((char)uStack_40 == '\0') {
                            DAT_26d15c9b0 = 2;
                          }
                          else {
                            local_c1 = 0;
                            DAT_26d15c9ac = DAT_26d15c9ac | 2;
                            local_c0 = DAT_26d15c9a0;
                            FUN_26d0181e0(local_58,plVar7,
                                          "applying {anonymous}::OptionValues<0>.defaultValue",
                                          &local_c0,&local_c1);
                            if ((char)uStack_40 != '\0') {
                              DAT_26d15c9b0 = 1;
                              goto joined_r0x00026cf8b458;
                            }
                            DAT_26d15c9b0 = 2;
                          }
                        }
                      }
                    }
                  }
joined_r0x00026cf8af05:
                  plVar4 = plStack_b0;
                  if (((local_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) && (local_b8 != 0)) {
                    (**(code **)(*plStack_b0 + 0xb8))();
                    plVar4 = plStack_b0;
                  }
                  goto LAB_26cf8a644;
                }
                DAT_26d161e00 = '\x01';
                if ((DAT_26d15c980 != 0) && (DAT_26d15c990 != 2)) {
                  DAT_26d15c98c = DAT_26d15c98c | 1;
                  local_c0 = DAT_26d15c980;
                  local_c1 = 0;
                  FUN_26d0183c0(local_58,plVar7,"applying {anonymous}::OptionValues<0>.value",
                                &local_c0,&local_c1);
                  if ((char)uStack_40 == '\0') {
                    DAT_26d15c990 = 2;
                  }
                  else {
                    local_c1 = 0;
                    DAT_26d15c98c = DAT_26d15c98c | 2;
                    local_c0 = DAT_26d15c980;
                    FUN_26d0181e0(local_58,plVar7,
                                  "applying {anonymous}::OptionValues<0>.defaultValue",&local_c0,
                                  &local_c1);
                    if ((char)uStack_40 != '\0') {
                      DAT_26d15c990 = 1;
                      goto joined_r0x00026cf8b41e;
                    }
                    DAT_26d15c990 = 2;
                  }
                }
              }
            }
          }
joined_r0x00026cf8b438:
          plVar4 = plStack_b0;
          if (((local_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) && (local_b8 != 0)) {
            (**(code **)(*plStack_b0 + 0xb8))();
            plVar4 = plStack_b0;
          }
          goto LAB_26cf8a644;
        }
        DAT_26d161e00 = '\x01';
        if ((DAT_26d07f0f0 != 0) && (DAT_26d07f100 != 2)) {
          DAT_26d07f0fc = DAT_26d07f0fc | 1;
          local_c0 = DAT_26d07f0f0;
          local_c1 = 1;
          FUN_26d0183c0(local_58,plVar7,"applying {anonymous}::OptionValues<1>.value",&local_c0,
                        &local_c1);
          if ((char)uStack_40 == '\0') {
            DAT_26d07f100 = 2;
          }
          else {
            local_c1 = 1;
            DAT_26d07f0fc = DAT_26d07f0fc | 2;
            local_c0 = DAT_26d07f0f0;
            FUN_26d0181e0(local_58,plVar7,"applying {anonymous}::OptionValues<1>.defaultValue",
                          &local_c0,&local_c1);
            if ((char)uStack_40 != '\0') {
              DAT_26d07f100 = 1;
              goto joined_r0x00026cf8b448;
            }
            DAT_26d07f100 = 2;
          }
        }
      }
    }
  }
joined_r0x00026cf8a625:
  plVar4 = plStack_b0;
  if (((local_a0 != '\0') && (plStack_b0 != (longlong *)0x0)) && (local_b8 != 0)) {
    (**(code **)(*plStack_b0 + 0xb8))();
    plVar4 = plStack_b0;
  }
LAB_26cf8a644:
  plStack_b0 = plVar4;
  FUN_26cf8b4f0(plVar7);
  return;
}


/* Address: 26cf8b4f0; Name: FUN_26cf8b4f0; Status: ok */

undefined8 FUN_26cf8b4f0(longlong param_1)

{
  undefined8 uVar1;
  
  if ((((DAT_26d07f0f0 == 0) && (DAT_26d15c980 == 0)) && (DAT_26d15c9a0 == 0)) &&
     ((DAT_26d15c8a8 == '\0' && (DAT_26d161e00 == '\0')))) {
    return 1;
  }
  DAT_26d15c4a4 = 1;
  if (param_1 != 0) {
    uVar1 = FUN_26cf8b550();
    return uVar1;
  }
  return 0;
}


/* Address: 26cf8b550; Name: FUN_26cf8b550; Status: ok */

uint FUN_26cf8b550(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_41;
  longlong local_40;
  undefined1 local_38 [24];
  char local_20;
  
  DAT_26d161e00 = '\x01';
  uVar1 = FUN_26cef20d0();
  if (DAT_26d07f0f0 != 0) {
    DAT_26d07f100 = 2;
    if (param_1 != (longlong *)0x0) {
      if ((DAT_26d07f0fc & 1) == 0) {
        if ((DAT_26d07f0fc & 2) == 0) {
LAB_26cf8b5a1:
          (**(code **)(*param_1 + 0xb0))(param_1);
          DAT_26d07f0f0 = 0;
        }
        else {
LAB_26cf8b96f:
          local_41 = DAT_26d07f0f9;
          local_40 = DAT_26d07f0f0;
          FUN_26d0181e0(local_38,param_1,"restoring {anonymous}::OptionValues<1>.defaultValue",
                        &local_40,&local_41);
          if (local_20 == '\0') goto LAB_26cf8b860;
          DAT_26d07f0fc = DAT_26d07f0fc & 0xfffffffd;
LAB_26cf8b6fb:
          if (DAT_26d07f0f0 != 0) goto LAB_26cf8b5a1;
        }
        DAT_26d07f100 = 0;
        if (DAT_26d15c980 != 0) goto LAB_26cf8b5dc;
      }
      else {
        local_40 = DAT_26d07f0f0;
        local_41 = DAT_26d07f0f8;
        FUN_26d0183c0(local_38,param_1,"restoring {anonymous}::OptionValues<1>.value",&local_40,
                      &local_41);
        if (local_20 != '\0') {
          uVar3 = DAT_26d07f0fc & 0xfffffffe;
          uVar2 = DAT_26d07f0fc & 2;
          DAT_26d07f0fc = uVar3;
          if (uVar2 != 0) goto LAB_26cf8b96f;
          goto LAB_26cf8b6fb;
        }
LAB_26cf8b860:
        if (DAT_26d15c980 != 0) {
          uVar1 = 0;
          goto LAB_26cf8b5dc;
        }
        uVar1 = 0;
      }
joined_r0x00026cf8b9bc:
      if (DAT_26d15c9a0 == 0) goto LAB_26cf8b660;
      goto LAB_26cf8b629;
    }
    if (DAT_26d15c980 != 0) {
      DAT_26d15c990 = 2;
    }
LAB_26cf8b824:
    if (DAT_26d15c9a0 != 0) {
      DAT_26d15c9b0 = 2;
    }
LAB_26cf8b838:
    uVar1 = 0;
    goto LAB_26cf8b660;
  }
  if (DAT_26d15c980 == 0) {
    if (DAT_26d15c9a0 == 0) goto LAB_26cf8b660;
    DAT_26d15c9b0 = 2;
    if (param_1 == (longlong *)0x0) {
      uVar1 = 0;
      goto LAB_26cf8b660;
    }
  }
  else {
    DAT_26d15c990 = 2;
    if (param_1 == (longlong *)0x0) goto LAB_26cf8b824;
LAB_26cf8b5dc:
    DAT_26d15c990 = 2;
    if ((DAT_26d15c98c & 1) == 0) {
      if ((DAT_26d15c98c & 2) == 0) {
LAB_26cf8b5f2:
        (**(code **)(*param_1 + 0xb0))(param_1);
        DAT_26d15c980 = 0;
        goto LAB_26cf8b609;
      }
LAB_26cf8b8ef:
      local_41 = DAT_26d15c989;
      local_40 = DAT_26d15c980;
      FUN_26d0181e0(local_38,param_1,"restoring {anonymous}::OptionValues<0>.defaultValue",&local_40
                    ,&local_41);
      if (local_20 != '\0') {
        DAT_26d15c98c = DAT_26d15c98c & 0xfffffffd;
        goto LAB_26cf8b782;
      }
    }
    else {
      local_41 = DAT_26d15c988;
      local_40 = DAT_26d15c980;
      FUN_26d0183c0(local_38,param_1,"restoring {anonymous}::OptionValues<0>.value",&local_40,
                    &local_41);
      if (local_20 != '\0') {
        uVar3 = DAT_26d15c98c & 0xfffffffe;
        uVar2 = DAT_26d15c98c & 2;
        DAT_26d15c98c = uVar3;
        if (uVar2 != 0) goto LAB_26cf8b8ef;
LAB_26cf8b782:
        if (DAT_26d15c980 != 0) goto LAB_26cf8b5f2;
LAB_26cf8b609:
        DAT_26d15c990 = 0;
        goto joined_r0x00026cf8b9bc;
      }
    }
    if (DAT_26d15c9a0 == 0) goto LAB_26cf8b838;
    uVar1 = 0;
  }
LAB_26cf8b629:
  DAT_26d15c9b0 = 2;
  if ((DAT_26d15c9ac & 1) == 0) {
    if ((DAT_26d15c9ac & 2) != 0) {
LAB_26cf8b897:
      local_41 = DAT_26d15c9a9;
      local_40 = DAT_26d15c9a0;
      FUN_26d0181e0(local_38,param_1,"restoring {anonymous}::OptionValues<0>.defaultValue",&local_40
                    ,&local_41);
      if (local_20 == '\0') goto LAB_26cf8b838;
      DAT_26d15c9ac = DAT_26d15c9ac & 0xfffffffd;
      goto LAB_26cf8b7fe;
    }
LAB_26cf8b63f:
    (**(code **)(*param_1 + 0xb0))(param_1);
    DAT_26d15c9a0 = 0;
  }
  else {
    local_41 = DAT_26d15c9a8;
    local_40 = DAT_26d15c9a0;
    FUN_26d0183c0(local_38,param_1,"restoring {anonymous}::OptionValues<0>.value",&local_40,
                  &local_41);
    if (local_20 == '\0') goto LAB_26cf8b838;
    uVar3 = DAT_26d15c9ac & 0xfffffffe;
    uVar2 = DAT_26d15c9ac & 2;
    DAT_26d15c9ac = uVar3;
    if (uVar2 != 0) goto LAB_26cf8b897;
LAB_26cf8b7fe:
    if (DAT_26d15c9a0 != 0) goto LAB_26cf8b63f;
  }
  DAT_26d15c9b0 = 0;
LAB_26cf8b660:
  if (DAT_26d161e00 != '\0') {
    uVar2 = FUN_26cecd480(param_1);
    uVar1 = uVar1 & uVar2;
  }
  DAT_26d15c4a4 = (byte)uVar1 ^ 1;
  return uVar1;
}


/* Address: 26cf8ba10; Name: FUN_26cf8ba10; Status: ok */

undefined8 FUN_26cf8ba10(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  void *_Memory;
  void *_Memory_00;
  void *_Memory_01;
  void *_Memory_02;
  void *_Memory_03;
  void *_Memory_04;
  void *_Memory_05;
  longlong lVar2;
  undefined8 local_2a8;
  void *local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  void *pvStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  void *pvStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  void *pvStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8 [16];
  undefined *local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  void *local_178;
  undefined8 local_170;
  undefined8 local_168;
  void *pvStack_160;
  undefined8 local_158;
  undefined8 local_150;
  void *pvStack_148;
  undefined8 local_140;
  undefined8 local_138;
  void *pvStack_130;
  undefined8 local_128;
  undefined8 local_120;
  void *pvStack_118;
  undefined8 local_110;
  undefined8 local_108;
  void *pvStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  longlong local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  
  local_1a8 = PTR_DAT_26d0905c8;
  local_120 = param_2[0x18];
  pvStack_118 = (void *)param_2[0x19];
  local_f0 = param_2[0x1e];
  pvStack_e8 = (void *)param_2[0x1f];
  local_178 = (void *)param_2[0xd];
  local_170 = param_2[0xe];
  local_168 = param_2[0xf];
  pvStack_160 = (void *)param_2[0x10];
  local_158 = param_2[0x11];
  local_150 = param_2[0x12];
  pvStack_148 = (void *)param_2[0x13];
  local_140 = param_2[0x14];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  local_138 = param_2[0x15];
  pvStack_130 = (void *)param_2[0x16];
  local_128 = param_2[0x17];
  param_2[0x1f] = local_1a8;
  local_110 = param_2[0x1a];
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  local_108 = param_2[0x1b];
  pvStack_100 = (void *)param_2[0x1c];
  local_f8 = param_2[0x1d];
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  local_e0 = param_2[0x20];
  uStack_d8 = param_2[0x21];
  *(undefined1 (*) [16])(param_2 + 0x1d) = (undefined1  [16])0x0;
  uStack_d0 = param_2[0x22];
  *(undefined1 (*) [16])(param_2 + 0x20) = (undefined1  [16])0x0;
  local_2a0 = (void *)param_2[1];
  uStack_298 = param_2[2];
  uStack_290 = param_2[3];
  pvStack_288 = (void *)param_2[4];
  bVar1 = *(byte *)((longlong)param_2 + 0x11a);
  param_2[0x22] = 0x3f4ccccd00000000;
  local_2a8 = *param_2;
  *(undefined1 *)((longlong)param_2 + 0x11a) = 0x3e;
  local_1a0 = 0;
  uStack_198 = 0;
  local_280 = param_2[5];
  uStack_278 = param_2[6];
  pvStack_270 = (void *)param_2[7];
  uStack_268 = param_2[8];
  local_260 = param_2[9];
  pvStack_258 = (void *)param_2[10];
  uStack_250 = param_2[0xb];
  uStack_248 = param_2[0xc];
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  uStack_190 = 0x3f4ccccd00000000;
  uStack_188 = 0x3e0000;
  lStack_c8 = (ulonglong)bVar1 << 0x10;
  local_1b8 = (undefined1  [16])0x0;
  local_238 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  uStack_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  FUN_26cee7c00(param_1,&local_2a8,&local_178);
  lVar2 = local_e0;
  _Memory_05 = pvStack_e8;
  _Memory_04 = pvStack_100;
  _Memory_03 = pvStack_118;
  _Memory_02 = pvStack_130;
  _Memory_01 = pvStack_148;
  _Memory_00 = pvStack_160;
  _Memory = local_178;
  if (pvStack_258 != (void *)0x0) {
    free(pvStack_258);
  }
  if (pvStack_270 != (void *)0x0) {
    free(pvStack_270);
  }
  if (pvStack_288 != (void *)0x0) {
    free(pvStack_288);
  }
  if (local_2a0 != (void *)0x0) {
    free(local_2a0);
  }
  if (lVar2 != 0) {
    free(_Memory_05);
  }
  if (_Memory_04 != (void *)0x0) {
    free(_Memory_04);
  }
  if (_Memory_03 != (void *)0x0) {
    free(_Memory_03);
  }
  if (_Memory_02 != (void *)0x0) {
    free(_Memory_02);
  }
  if (_Memory_01 != (void *)0x0) {
    free(_Memory_01);
  }
  if (_Memory_00 != (void *)0x0) {
    free(_Memory_00);
  }
  if (_Memory != (void *)0x0) {
    free(_Memory);
  }
  return param_1;
}


/* Address: 26cf8bf10; Name: FUN_26cf8bf10; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_26cf8bf10(undefined8 param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  longlong lVar3;
  longlong lVar4;
  void *_Memory;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char cVar17;
  undefined1 (*pauVar18) [16];
  longlong lVar19;
  undefined8 *puVar20;
  undefined1 uVar21;
  void *_Memory_00;
  void *pvVar22;
  undefined8 uVar23;
  undefined1 uVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  bool bVar28;
  undefined8 extraout_XMM0_Qa;
  undefined1 extraout_var [56];
  undefined1 in_ZMM2 [64];
  undefined1 auVar30 [16];
  undefined4 uVar31;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_268;
  undefined8 local_260;
  undefined *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined *local_228;
  longlong local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 local_188 [16];
  longlong local_178 [3];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 local_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auVar29 [64];
  
  lVar4 = DAT_26d165de0;
  lVar3 = DAT_26d165dd8;
  pauVar18 = DAT_26d165dd0;
  if (DAT_26d165e51 == '\0') {
    if (DAT_26d165e50 == '\0') {
      if (DAT_26d165df8 != '\x01') goto LAB_26cf8bfd0;
      lVar19 = *param_2;
      uVar24 = 0;
    }
    else {
      lVar19 = *param_2;
      if (lVar19 == DAT_26d165e08) {
        if (DAT_26d165df8 != '\x01') goto LAB_26cf8bfd0;
        uVar24 = 0;
      }
      else {
        auVar1 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        uVar24 = 1;
        DAT_26d165e50 = '\0';
        _DAT_26d165e10 = vpsubq_avx(_DAT_26d165e10,auVar1);
        if (DAT_26d165df8 != '\x01') goto LAB_26cf8bfd2;
        lVar19 = *param_2;
        uVar24 = 1;
      }
    }
    if ((DAT_26d165de8 != lVar19) || (DAT_26d165df0 != DAT_26d165e10)) goto LAB_26cf8bf52;
    local_1e8 = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    uStack_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    local_188 = (undefined1  [16])0x0;
    FUN_26cf90690(&local_1e8);
    lVar4 = DAT_26d165df0;
    lVar3 = DAT_26d165de8;
    if (local_188[8] == '\0') {
      if (DAT_26d165dd0 == (undefined1 (*) [16])0x0) {
        if (DAT_26d165df8 != -1) {
          FUN_26d068000(&DAT_26d165dd0);
        }
        goto LAB_26cf8bf90;
      }
    }
    else {
      if (DAT_26d165df8 != -1) {
        FUN_26d068000(&DAT_26d165dd0);
      }
      uVar15 = uStack_190;
      uVar14 = uStack_198;
      uVar13 = uStack_1a0;
      uVar12 = local_1a8;
      uVar11 = uStack_1b0;
      uVar10 = uStack_1b8;
      uVar9 = uStack_1c0;
      uVar8 = local_1c8;
      uVar7 = uStack_1d0;
      uVar6 = uStack_1d8;
      uVar5 = uStack_1e0;
      pvVar22 = DAT_26d165e00;
      DAT_26d165df8 = '\0';
      if (lVar3 == local_1e8) {
        local_178[1] = 0;
        local_178[2] = 0;
        local_178[0] = lVar3;
        auStack_160 = ZEXT816(0);
        uStack_150 = 0;
        auStack_148 = ZEXT816(0);
        local_138 = 0;
        auStack_130 = ZEXT816(0);
        uStack_120 = 0;
        local_118 = 0;
        uVar16 = local_188._0_8_;
        local_98._0_16_ = ZEXT816(0);
        local_98 = ZEXT1632(local_98._0_16_);
        uStack_1e0 = 0;
        uStack_1d8 = 0;
        uStack_1d0 = 0;
        local_1c8 = 0;
        uStack_1c0 = 0;
        uStack_1b8 = 0;
        uStack_1b0 = 0;
        local_1a8 = 0;
        uStack_1a0 = 0;
        uStack_198 = 0;
        uStack_190 = 0;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = local_188._8_8_;
        local_188 = auVar1 << 0x40;
        if (DAT_26d165e00 == (void *)0x0) {
          local_228 = PTR_DAT_26d0905c8;
          uVar27 = 0;
          uVar23 = 0;
          uVar26 = 0;
          uVar25 = 0;
          uVar21 = 0x3e;
          local_260 = 0;
          local_2c8 = 0;
          local_268 = 0;
          local_230 = 0;
          local_2b8 = 0;
          local_250 = 0;
          local_238 = 0;
          local_278 = 0;
          local_280 = 0;
          local_240 = 0;
          local_2d0 = 0;
          local_288 = 0;
          local_248 = 0;
          local_2d8 = 0;
          local_2b0 = 0;
          local_2e0 = 0;
          local_2c0 = 0;
          local_258 = PTR_DAT_26d0905c8;
          local_98 = ZEXT832(0) << 0x40;
          uVar31 = DAT_26d08c19c;
        }
        else {
          local_2e0 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x4d0);
          uVar23 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x4d8);
          uVar27 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x550);
          local_2b0 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x4e0);
          local_2d8 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x4e8);
          local_248 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x4f0);
          local_288 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x4f8);
          local_2d0 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x500);
          local_240 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x508);
          local_280 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x510);
          local_278 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x518);
          local_238 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x520);
          local_250 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x528);
          local_2b8 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x530);
          local_230 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x538);
          local_268 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x540);
          local_2c8 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x548);
          local_260 = *(undefined8 *)((longlong)DAT_26d165e00 + 0x558);
          uVar31 = *(undefined4 *)((longlong)DAT_26d165e00 + 0x57c);
          uVar26 = *(undefined4 *)((longlong)DAT_26d165e00 + 0x578);
          *(undefined1 (*) [16])((longlong)DAT_26d165e00 + 0x550) = (undefined1  [16])0x0;
          local_258 = *(undefined **)((longlong)pvVar22 + 0x560);
          uVar21 = *(undefined1 *)((longlong)pvVar22 + 0x582);
          *(undefined1 *)((longlong)pvVar22 + 0x582) = 0x3e;
          local_228 = PTR_DAT_26d0905c8;
          uVar25 = *(undefined8 *)((longlong)pvVar22 + 0x570);
          *(undefined8 *)((longlong)pvVar22 + 0x4d0) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x4d8) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x4e0) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x4e8) = 0;
          *(undefined **)((longlong)pvVar22 + 0x560) = local_228;
          local_2c0 = *(undefined8 *)((longlong)pvVar22 + 0x568);
          *(undefined8 *)((longlong)pvVar22 + 0x4f0) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x4f8) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x500) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x508) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x578) = 0x3f4ccccd00000000;
          *(undefined8 *)((longlong)pvVar22 + 0x510) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x518) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x520) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x528) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x530) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x538) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x540) = 0;
          *(undefined8 *)((longlong)pvVar22 + 0x548) = 0;
          *(undefined1 (*) [16])((longlong)pvVar22 + 0x568) = (undefined1  [16])0x0;
        }
        uStack_60 = 0;
        uStack_68 = 0;
        uStack_70 = 0;
        local_78 = 0;
        uStack_a0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        local_b8 = 0;
        uStack_c0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        local_d8 = 0;
        uStack_e0 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        local_f8 = 0;
        uStack_100 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        pauVar18 = (undefined1 (*) [16])FUN_26d073360(0x150);
        puVar2 = PTR_FUN_26d08c1a0;
        *(undefined4 *)pauVar18[1] = 2;
        *(undefined8 *)(pauVar18[3] + 8) = uVar5;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = puVar2;
        auVar1 = vpinsrq_avx(auVar30,0x26cf925d0,1);
        pauVar18[1][4] = 0;
        *(undefined8 *)(pauVar18[4] + 8) = uVar7;
        *(longlong *)pauVar18[3] = local_178[0];
        *(undefined8 *)pauVar18[5] = uVar8;
        *(undefined8 *)(pauVar18[1] + 8) = 0;
        *(undefined8 *)pauVar18[6] = uVar10;
        pauVar18[2][8] = 0;
        *(undefined8 *)(pauVar18[6] + 8) = uVar11;
        *(undefined8 *)pauVar18[4] = uVar6;
        *(undefined8 *)(pauVar18[7] + 8) = uVar13;
        *(undefined8 *)(pauVar18[5] + 8) = uVar9;
        *(undefined8 *)pauVar18[8] = uVar14;
        *(undefined8 *)pauVar18[7] = uVar12;
        *pauVar18 = auVar1;
        local_178[2] = 0;
        uStack_150 = 0;
        local_138 = 0;
        uStack_120 = 0;
        *(undefined8 *)(pauVar18[8] + 8) = uVar15;
        *(undefined8 *)pauVar18[9] = uVar16;
        *(undefined8 *)(pauVar18[9] + 8) = local_2e0;
        *(undefined8 *)(pauVar18[10] + 8) = local_2b0;
        *(undefined8 *)pauVar18[10] = uVar23;
        *(undefined8 *)pauVar18[0xb] = local_2d8;
        *(undefined8 *)(pauVar18[0xb] + 8) = local_248;
        *(undefined8 *)pauVar18[0xc] = local_288;
        *(undefined8 *)(pauVar18[0xc] + 8) = local_2d0;
        *(undefined8 *)pauVar18[0xd] = local_240;
        *(undefined8 *)(pauVar18[0xd] + 8) = local_280;
        *(undefined8 *)pauVar18[0xe] = local_278;
        *(undefined8 *)(pauVar18[0xe] + 8) = local_238;
        *(undefined8 *)pauVar18[0xf] = local_250;
        *(undefined8 *)(pauVar18[0xf] + 8) = local_2b8;
        *(undefined8 *)pauVar18[0x10] = local_230;
        *(undefined8 *)(pauVar18[0x11] + 8) = uVar27;
        *(undefined8 *)(pauVar18[0x10] + 8) = local_268;
        *(undefined8 *)(pauVar18[0x13] + 8) = uVar25;
        *(undefined8 *)pauVar18[0x11] = local_2c8;
        *(undefined4 *)pauVar18[0x14] = uVar26;
        *(undefined8 *)pauVar18[0x12] = local_260;
        pauVar18[0x14][10] = uVar21;
        *(undefined **)(pauVar18[0x12] + 8) = local_258;
        *(undefined4 *)(pauVar18[0x14] + 4) = uVar31;
        *(undefined8 *)pauVar18[0x13] = local_2c0;
        FUN_26cf92160(pauVar18);
        local_178[1] = 0;
        auStack_160 = (undefined1  [16])0x0;
        auStack_148 = (undefined1  [16])0x0;
        auStack_130 = (undefined1  [16])0x0;
        local_118 = 0;
        uStack_110 = 0;
        uStack_108 = 0;
        uStack_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        uStack_e0 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_a0 = 0;
        auVar1 = vpinsrq_avx((undefined1  [16])0x0,uVar27,1);
        auVar30 = vpinsrq_avx((undefined1  [16])0x0,local_228,1);
        local_78 = 0;
        local_98._0_16_ = ZEXT116(0) * auVar30 + ZEXT116(1) * auVar1;
        local_98._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar30;
        uStack_60._0_3_ = CONCAT12(uVar21,(ushort)uStack_60);
        uStack_68 = CONCAT44(uVar31,uVar26);
        uStack_70 = uVar25;
        FUN_26cf7bbf0(&uStack_110);
        uStack_110 = 0;
        uStack_108 = 0;
        uStack_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        uStack_e8 = 0;
        uStack_e0 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_a0 = 0;
        local_98._0_16_ = ZEXT816(0);
        local_98 = ZEXT1632(local_98._0_16_);
        local_78 = 0;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60._0_3_ = (uint3)(ushort)uStack_60;
        FUN_26cf920f0(local_178);
        if (DAT_26d165df8 != -1) {
          FUN_26d068000(&DAT_26d165dd0);
        }
        DAT_26d165dd8 = lVar3;
        DAT_26d165de0 = lVar4;
        DAT_26d165df8 = '\x02';
        DAT_26d165dd0 = pauVar18;
      }
      local_188[8] = 0;
      FUN_26cf920f0(&local_1e8);
    }
  }
  else if (DAT_26d165df8 == '\x01') {
    uVar24 = 0;
LAB_26cf8bf52:
    cVar17 = FUN_26cf91820(&DAT_26d165dd0,param_1);
    if (cVar17 != '\0') {
      if ((((DAT_26d165df8 != -1) && (DAT_26d165df8 != '\x01')) && (DAT_26d165df8 == '\x02')) &&
         (DAT_26d165dd0 != (undefined1 (*) [16])0x0)) {
        FUN_26cf925b0();
      }
LAB_26cf8bf90:
      DAT_26d165df8 = '\0';
    }
  }
  else {
LAB_26cf8bfd0:
    uVar24 = 0;
LAB_26cf8bfd2:
    if ((DAT_26d165df8 != '\x02') || (DAT_26d165dd0 == (undefined1 (*) [16])0x0))
    goto LAB_26cf8bf97;
    uVar21 = 0;
    if (DAT_26d165dd0[1][4] == '\0') goto LAB_26cf8bf99;
    DAT_26d165dd0 = (undefined1 (*) [16])0x0;
    FUN_26d068000(&DAT_26d165dd0);
    DAT_26d165df8 = '\0';
    if ((pauVar18 == (undefined1 (*) [16])0x0) || (pauVar18[1][4] == '\0')) {
LAB_26cf8cdee:
      puVar20 = (undefined8 *)FUN_26d073650(0x10);
      *puVar20 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar20 + 1,"Catalog completion is not ready");
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar20,PTR_PTR_26d090560,FUN_26d061220);
    }
    local_178[0] = *(longlong *)(pauVar18[1] + 8);
    if (local_178[0] != 0) {
      FUN_26d062170(local_178);
      FUN_26d06b0e0(local_178);
      goto LAB_26cf8cdee;
    }
    pvVar22 = *(void **)pauVar18[2];
    *(undefined8 *)pauVar18[2] = 0;
    FUN_26cf925b0(pauVar18);
    if (DAT_26d165e51 == '\0') {
      lVar19 = FUN_26cf91e60(param_1);
      auVar29._8_56_ = extraout_var;
      auVar29._0_8_ = extraout_XMM0_Qa;
      bVar28 = DAT_26d165e50 != '\0';
      *param_2 = lVar19;
      _Memory = DAT_26d165e00;
      if ((bVar28) && (lVar19 != DAT_26d165e08)) {
        auVar1 = vpcmpeqd_avx(auVar29._0_16_,auVar29._0_16_);
        uVar24 = 1;
        DAT_26d165e50 = '\0';
        _DAT_26d165e10 = vpsubq_avx(_DAT_26d165e10,auVar1);
      }
      if (DAT_26d165e51 != '\0') goto LAB_26cf8c09b;
      uVar21 = 0;
      if (pvVar22 == (void *)0x0) goto LAB_26cf8bf99;
      if ((*param_2 == lVar3) && (DAT_26d165e10 == lVar4)) {
        if (DAT_26d165e00 != (void *)0x0) {
          if (*(longlong *)((longlong)DAT_26d165e00 + 0x568) == 0) {
            _Memory_00 = *(void **)((longlong)DAT_26d165e00 + 0x548);
            DAT_26d165e00 = pvVar22;
          }
          else {
            puVar20 = (undefined8 *)((longlong)DAT_26d165e00 + 0x560);
            DAT_26d165e00 = pvVar22;
            free((void *)*puVar20);
            _Memory_00 = *(void **)((longlong)_Memory + 0x548);
          }
          if (_Memory_00 == (void *)0x0) {
            pvVar22 = *(void **)((longlong)_Memory + 0x530);
          }
          else {
            free(_Memory_00);
            pvVar22 = *(void **)((longlong)_Memory + 0x530);
          }
          if (pvVar22 == (void *)0x0) {
            pvVar22 = *(void **)((longlong)_Memory + 0x518);
          }
          else {
            free(pvVar22);
            pvVar22 = *(void **)((longlong)_Memory + 0x518);
          }
          if (pvVar22 == (void *)0x0) {
            pvVar22 = *(void **)((longlong)_Memory + 0x500);
          }
          else {
            free(pvVar22);
            pvVar22 = *(void **)((longlong)_Memory + 0x500);
          }
          if (pvVar22 == (void *)0x0) {
            pvVar22 = *(void **)((longlong)_Memory + 0x4e8);
          }
          else {
            free(pvVar22);
            pvVar22 = *(void **)((longlong)_Memory + 0x4e8);
          }
          if (pvVar22 == (void *)0x0) {
            pvVar22 = *(void **)((longlong)_Memory + 0x4d0);
          }
          else {
            free(pvVar22);
            pvVar22 = *(void **)((longlong)_Memory + 0x4d0);
          }
          if (pvVar22 != (void *)0x0) {
            free(pvVar22);
          }
          FUN_26d01c560(_Memory);
          free(_Memory);
          pvVar22 = DAT_26d165e00;
        }
        DAT_26d165e00 = pvVar22;
        DAT_26d165e08 = *param_2;
        uVar21 = 1;
        DAT_26d165e18 = DAT_26d165e18 + 1;
        DAT_26d165e50 = '\x01';
        goto LAB_26cf8bf99;
      }
    }
    else {
LAB_26cf8c09b:
      uVar21 = 0;
      if (pvVar22 == (void *)0x0) goto LAB_26cf8bf99;
    }
    if (*(longlong *)((longlong)pvVar22 + 0x568) != 0) {
      free(*(void **)((longlong)pvVar22 + 0x560));
    }
    if (*(void **)((longlong)pvVar22 + 0x548) != (void *)0x0) {
      free(*(void **)((longlong)pvVar22 + 0x548));
    }
    FUN_26cf7bbf0((longlong)pvVar22 + 0x4d0);
    FUN_26d01c560(pvVar22);
    free(pvVar22);
  }
LAB_26cf8bf97:
  uVar21 = 0;
LAB_26cf8bf99:
  return CONCAT11(uVar21,uVar24);
}


/* Address: 26cf8d1a0; Name: FUN_26cf8d1a0; Status: ok */

undefined8 FUN_26cf8d1a0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  void *_Memory;
  void *_Memory_00;
  undefined1 auVar2 [16];
  void *_Memory_01;
  void *_Memory_02;
  void *_Memory_03;
  void *_Memory_04;
  void *_Memory_05;
  void *_Memory_06;
  void *_Memory_07;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_208;
  undefined1 local_200 [32];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  void *pvStack_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0 [32];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  void *local_118;
  undefined8 local_110;
  undefined8 local_108;
  void *pvStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  void *pvStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  _Memory_00 = (void *)param_2[7];
  uStack_1c8 = param_2[8];
  local_118 = (void *)param_2[0xd];
  local_110 = param_2[0xe];
  local_f8 = param_2[0x11];
  local_e0 = param_2[0x14];
  local_c8 = param_2[0x17];
  auVar1 = *(undefined1 (*) [32])(param_2 + 9);
  local_200 = *(undefined1 (*) [32])(param_2 + 1);
  local_b0 = param_2[0x1a];
  local_a8 = param_2[0x1b];
  local_208 = *param_2;
  local_c0 = param_2[0x18];
  pvStack_b8 = (void *)param_2[0x19];
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  _Memory = (void *)vpextrq_avx(auVar1._0_16_,1);
  local_108 = param_2[0xf];
  pvStack_100 = (void *)param_2[0x10];
  local_f0 = param_2[0x12];
  pvStack_e8 = (void *)param_2[0x13];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  local_d8 = param_2[0x15];
  pvStack_d0 = (void *)param_2[0x16];
  _Memory_06 = (void *)vpextrq_avx(local_200._16_16_,1);
  _Memory_07 = local_200._0_8_;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  *(undefined1 (*) [16])(param_2 + 0x19) = (undefined1  [16])0x0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0x1b] = 0;
  local_198 = 0;
  uStack_190 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  local_128 = 0;
  local_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  local_138 = (undefined1  [16])0x0;
  local_1e0 = uVar3;
  uStack_1d8 = uVar4;
  pvStack_1d0 = _Memory_00;
  local_1c0 = auVar1;
  FUN_26cef9d00(param_1,&local_208,&local_118,local_118,uVar3,uVar4,_Memory_00,uStack_1c8);
  _Memory_05 = pvStack_b8;
  _Memory_04 = pvStack_d0;
  _Memory_03 = pvStack_e8;
  _Memory_02 = pvStack_100;
  _Memory_01 = local_118;
  if (_Memory != (void *)0x0) {
    vpextrq_avx(auVar1._16_16_,1);
    free(_Memory);
  }
  if (_Memory_00 != (void *)0x0) {
    free(_Memory_00);
  }
  if (_Memory_06 != (void *)0x0) {
    auVar2._8_8_ = uVar4;
    auVar2._0_8_ = uVar3;
    vpextrq_avx(auVar2,1);
    free(_Memory_06);
  }
  if (_Memory_07 != (void *)0x0) {
    free(_Memory_07);
  }
  if (_Memory_05 != (void *)0x0) {
    free(_Memory_05);
  }
  if (_Memory_04 != (void *)0x0) {
    free(_Memory_04);
  }
  if (_Memory_03 != (void *)0x0) {
    free(_Memory_03);
  }
  if (_Memory_02 != (void *)0x0) {
    free(_Memory_02);
  }
  if (_Memory_01 != (void *)0x0) {
    free(_Memory_01);
  }
  return param_1;
}


/* Address: 26cf8d580; Name: FUN_26cf8d580; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_26cf8d580(undefined8 param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  longlong lVar14;
  undefined8 *puVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  bool bVar21;
  undefined8 extraout_XMM0_Qa;
  undefined1 extraout_var [56];
  undefined1 in_ZMM2 [64];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  undefined1 auVar28 [16];
  undefined1 auVar29 [64];
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  longlong local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  longlong local_288;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  longlong local_268;
  longlong local_260;
  longlong local_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  char cStack_1c0;
  undefined7 uStack_1bf;
  longlong local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 local_190 [32];
  undefined1 auStack_170 [32];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auVar22 [64];
  
  lVar6 = DAT_26d1651b0;
  lVar5 = DAT_26d1651a8;
  pauVar13 = DAT_26d1651a0;
  if (DAT_26d165221 == '\0') {
    if (DAT_26d165220 == '\0') {
      if (DAT_26d1651c8 != '\x01') goto LAB_26cf8d6e0;
      lVar14 = *param_2;
      uVar17 = 0;
    }
    else {
      lVar14 = *param_2;
      if (lVar14 == DAT_26d1651d8) {
        if (DAT_26d1651c8 != '\x01') goto LAB_26cf8d6e0;
        uVar17 = 0;
      }
      else {
        auVar2 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        uVar17 = 1;
        DAT_26d165220 = '\0';
        _DAT_26d1651e0 = vpsubq_avx(_DAT_26d1651e0,auVar2);
        if (DAT_26d1651c8 != '\x01') goto LAB_26cf8d6e2;
        lVar14 = *param_2;
        uVar17 = 1;
      }
    }
    if ((DAT_26d1651b8 != lVar14) || (DAT_26d1651c0 != DAT_26d1651e0)) goto LAB_26cf8d60e;
    local_228 = 0;
    uStack_220 = 0;
    uStack_218 = 0;
    uStack_210 = 0;
    local_208 = 0;
    uStack_200 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    local_1e8 = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    cStack_1c0 = '\0';
    uStack_1bf = 0;
    FUN_26cf90690(&local_228,&DAT_26d1651a0);
    lVar6 = DAT_26d1651c0;
    lVar5 = DAT_26d1651b8;
    if (cStack_1c0 != '\0') {
      if (DAT_26d1651c8 != -1) {
        FUN_26d068030();
      }
      uVar10 = uStack_1d0;
      uVar9 = uStack_1e0;
      uVar8 = uStack_1f0;
      uVar7 = uStack_200;
      plVar1 = DAT_26d1651d0;
      DAT_26d1651c8 = '\0';
      if (lVar5 == local_228) {
        auVar2._8_8_ = uStack_218;
        auVar2._0_8_ = uStack_220;
        auVar3._16_8_ = uStack_210;
        auVar3._0_16_ = auVar2;
        auVar3._24_8_ = local_208;
        local_1b8 = lVar5;
        uStack_150 = 0;
        uStack_148 = 0;
        uStack_140 = 0;
        auVar33 = vpsrldq_avx(auVar2,8);
        local_138 = 0;
        uStack_130 = 0;
        uStack_128 = 0;
        uStack_120 = 0;
        local_118 = 0;
        uStack_110 = 0;
        uStack_108 = 0;
        uStack_100 = 0;
        auVar30 = vpsrldq_avx(auVar3._16_16_,8);
        auVar23._8_8_ = uStack_1f8;
        auVar23._0_8_ = uStack_200;
        local_190._16_8_ = uStack_1f0;
        local_190._0_16_ = auVar23;
        local_190._24_8_ = local_1e8;
        local_f8 = 0;
        auStack_f0 = ZEXT816(0);
        uStack_e0 = 0;
        auVar24._8_8_ = uStack_1d8;
        auVar24._0_8_ = uStack_1e0;
        auStack_170._16_8_ = uStack_1d0;
        auStack_170._0_16_ = auVar24;
        auStack_170._24_8_ = local_1c8;
        local_1b0 = uStack_220;
        uStack_1a8 = uStack_218;
        uStack_1a0 = uStack_210;
        uStack_198 = local_208;
        auVar24 = vpsrldq_avx(auVar24,8);
        auVar26 = vpsrldq_avx(local_190._16_16_,8);
        auVar28 = vpsrldq_avx(auVar23,8);
        uStack_220 = 0;
        uStack_218 = 0;
        uStack_210 = 0;
        local_208 = 0;
        uStack_200 = 0;
        uStack_1f8 = 0;
        uStack_1f0 = 0;
        local_1e8 = 0;
        auVar23 = vpsrldq_avx(auStack_170._16_16_,8);
        uStack_1e0 = 0;
        uStack_1d8 = 0;
        uStack_1d0 = 0;
        local_1c8 = 0;
        if (DAT_26d1651d0 == (longlong *)0x0) {
          local_2a0 = 0;
          lVar19 = 0;
          lVar18 = 0;
          lVar20 = 0;
          local_260 = 0;
          local_268 = 0;
          local_270 = 0;
          local_278 = 0;
          local_280 = 0;
          local_2a8 = 0;
          local_288 = 0;
          local_290 = 0;
          local_2b0 = 0;
          local_298 = 0;
          lVar14 = 0;
        }
        else {
          local_298 = DAT_26d1651d0[0x11];
          lVar14 = DAT_26d1651d0[0x10];
          lVar20 = DAT_26d1651d0[0x19];
          lVar18 = DAT_26d1651d0[0x1a];
          local_2b0 = DAT_26d1651d0[0x12];
          lVar19 = DAT_26d1651d0[0x1d];
          local_290 = DAT_26d1651d0[0x13];
          DAT_26d1651d0[0x10] = 0;
          plVar1[0x11] = 0;
          plVar1[0x12] = 0;
          plVar1[0x13] = 0;
          local_288 = plVar1[0x14];
          local_2a8 = plVar1[0x15];
          local_280 = plVar1[0x16];
          local_278 = plVar1[0x17];
          plVar1[0x14] = 0;
          plVar1[0x15] = 0;
          plVar1[0x16] = 0;
          plVar1[0x17] = 0;
          local_270 = plVar1[0x18];
          local_268 = plVar1[0x1b];
          plVar1[0x18] = 0;
          plVar1[0x19] = 0;
          plVar1[0x1a] = 0;
          plVar1[0x1b] = 0;
          local_260 = plVar1[0x1c];
          *(undefined1 (*) [16])(plVar1 + 0x1c) = (undefined1  [16])0x0;
          local_2a0 = plVar1[0x1e];
          plVar1[0x1e] = 0;
        }
        auVar22 = ZEXT1664(auVar23);
        auVar25 = ZEXT1664(auVar24);
        auVar27 = ZEXT1664(auVar26);
        auVar29 = ZEXT1664(auVar28);
        auVar31 = ZEXT1664(auVar30);
        auVar32 = ZEXT1664(auVar3._16_16_);
        auVar34 = ZEXT1664(auVar33);
        auVar35 = ZEXT1664(auVar2);
        pauVar13 = (undefined1 (*) [16])FUN_26d073360(0x110);
        puVar4 = PTR_FUN_26d08e0a8;
        pauVar13[1][4] = 0;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = puVar4;
        auVar2 = vpinsrq_avx(auVar26,0x26cf929d0,1);
        pauVar13[2][8] = 0;
        *pauVar13 = auVar2;
        *(longlong *)pauVar13[3] = local_1b8;
        *(undefined4 *)pauVar13[1] = 2;
        *(longlong *)pauVar13[10] = local_298;
        *(undefined8 *)(pauVar13[1] + 8) = 0;
        *(longlong *)(pauVar13[9] + 8) = lVar14;
        *(longlong *)(pauVar13[10] + 8) = local_2b0;
        *(longlong *)(pauVar13[3] + 8) = auVar35._0_8_;
        *(longlong *)pauVar13[4] = auVar34._0_8_;
        *(longlong *)(pauVar13[4] + 8) = auVar32._0_8_;
        *(longlong *)pauVar13[5] = auVar31._0_8_;
        *(undefined8 *)(pauVar13[5] + 8) = uVar7;
        *(longlong *)pauVar13[6] = auVar29._0_8_;
        *(undefined8 *)(pauVar13[6] + 8) = uVar8;
        *(longlong *)pauVar13[7] = auVar27._0_8_;
        *(undefined8 *)(pauVar13[7] + 8) = uVar9;
        *(longlong *)pauVar13[8] = auVar25._0_8_;
        *(undefined8 *)(pauVar13[8] + 8) = uVar10;
        *(longlong *)pauVar13[9] = auVar22._0_8_;
        local_1b0 = 0;
        uStack_1a8 = 0;
        uStack_1a0 = 0;
        uStack_198 = 0;
        local_190._0_16_ = ZEXT816(0);
        local_190 = ZEXT1632(local_190._0_16_);
        auStack_170._0_16_ = ZEXT816(0);
        auStack_170 = ZEXT1632(auStack_170._0_16_);
        *(longlong *)pauVar13[0xe] = lVar20;
        *(longlong *)pauVar13[0xb] = local_290;
        *(longlong *)(pauVar13[0xe] + 8) = lVar18;
        *(longlong *)(pauVar13[0xb] + 8) = local_288;
        *(longlong *)pauVar13[0x10] = lVar19;
        *(longlong *)pauVar13[0xc] = local_2a8;
        *(longlong *)(pauVar13[0xc] + 8) = local_280;
        *(longlong *)pauVar13[0xd] = local_278;
        *(longlong *)(pauVar13[0xd] + 8) = local_270;
        *(longlong *)pauVar13[0xf] = local_268;
        *(longlong *)(pauVar13[0xf] + 8) = local_260;
        *(longlong *)(pauVar13[0x10] + 8) = local_2a0;
        FUN_26cf92160(pauVar13);
        uStack_e0 = 0;
        uStack_150 = 0;
        uStack_148 = 0;
        uStack_140 = 0;
        local_138 = 0;
        uStack_130 = 0;
        uStack_128 = 0;
        uStack_120 = 0;
        local_118 = 0;
        uStack_110 = 0;
        uStack_108 = 0;
        uStack_100 = 0;
        local_f8 = 0;
        auStack_f0 = (undefined1  [16])0x0;
        FUN_26cf7bbf0(&uStack_150);
        FUN_26cf920f0(&local_1b8);
        if (DAT_26d1651c8 != -1) {
          FUN_26d068030();
        }
        DAT_26d1651a8 = lVar5;
        DAT_26d1651b0 = lVar6;
        DAT_26d1651c8 = '\x02';
        DAT_26d1651a0 = pauVar13;
      }
      cStack_1c0 = 0;
      FUN_26cf920f0(&local_228);
      uVar16 = 0;
      goto LAB_26cf8d659;
    }
    if (DAT_26d1651a0 != (undefined1 (*) [16])0x0) goto LAB_26cf8d657;
    if (DAT_26d1651c8 != -1) {
      FUN_26d068030();
    }
LAB_26cf8d650:
    DAT_26d1651c8 = '\0';
  }
  else if (DAT_26d1651c8 == '\x01') {
    uVar17 = 0;
LAB_26cf8d60e:
    cVar11 = FUN_26cf91820(&DAT_26d1651a0,param_1);
    if (cVar11 != '\0') {
      if ((((DAT_26d1651c8 != -1) && (DAT_26d1651c8 != '\x01')) && (DAT_26d1651c8 == '\x02')) &&
         (DAT_26d1651a0 != (undefined1 (*) [16])0x0)) {
        FUN_26cf925b0();
      }
      goto LAB_26cf8d650;
    }
  }
  else {
LAB_26cf8d6e0:
    uVar17 = 0;
LAB_26cf8d6e2:
    if (DAT_26d1651c8 == '\x02') {
      uVar16 = 0;
      if ((DAT_26d1651a0 == (undefined1 (*) [16])0x0) || (uVar16 = 0, DAT_26d1651a0[1][4] == '\0'))
      goto LAB_26cf8d659;
      DAT_26d1651a0 = (undefined1 (*) [16])0x0;
      FUN_26d068030();
      DAT_26d1651c8 = '\0';
      if ((pauVar13 == (undefined1 (*) [16])0x0) || (pauVar13[1][4] == '\0')) {
LAB_26cf8e124:
        puVar15 = (undefined8 *)FUN_26d073650(0x10);
        *puVar15 = PTR_DAT_26d090588 + 0x10;
        FUN_26d061a00(puVar15 + 1,"Catalog completion is not ready");
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar15,PTR_PTR_26d090560,FUN_26d061220);
      }
      local_1b8 = *(longlong *)(pauVar13[1] + 8);
      if (local_1b8 != 0) {
        FUN_26d062170(&local_1b8);
        FUN_26d06b0e0(&local_1b8);
        goto LAB_26cf8e124;
      }
      plVar1 = *(longlong **)pauVar13[2];
      *(undefined8 *)pauVar13[2] = 0;
      FUN_26cf925b0(pauVar13);
      if (DAT_26d165221 == '\0') {
        lVar14 = FUN_26cf91e60(param_1);
        auVar22._8_56_ = extraout_var;
        auVar22._0_8_ = extraout_XMM0_Qa;
        bVar21 = DAT_26d165220 != '\0';
        *param_2 = lVar14;
        if ((bVar21) && (lVar14 != DAT_26d1651d8)) {
          auVar2 = vpcmpeqd_avx(auVar22._0_16_,auVar22._0_16_);
          uVar17 = 1;
          DAT_26d165220 = '\0';
          _DAT_26d1651e0 = vpsubq_avx(_DAT_26d1651e0,auVar2);
        }
        if (DAT_26d165221 != '\0') goto LAB_26cf8d7b2;
        uVar16 = 0;
        if (plVar1 == (longlong *)0x0) goto LAB_26cf8d659;
        if ((*param_2 == lVar5) && (DAT_26d1651e0 == lVar6)) {
          bVar21 = DAT_26d1651d0 != (longlong *)0x0;
          DAT_26d1651d0 = plVar1;
          if (bVar21) {
            FUN_26d05e3b0();
          }
          DAT_26d1651d8 = *param_2;
          uVar16 = 1;
          DAT_26d1651e8 = DAT_26d1651e8 + 1;
          DAT_26d165220 = '\x01';
          goto LAB_26cf8d659;
        }
      }
      else {
LAB_26cf8d7b2:
        uVar16 = 0;
        if (plVar1 == (longlong *)0x0) goto LAB_26cf8d659;
      }
      puVar15 = (undefined8 *)plVar1[0x23];
      puVar12 = (undefined8 *)plVar1[0x22];
      if (puVar15 != puVar12) {
        do {
          if ((undefined8 *)puVar12[4] != puVar12 + 6) {
            free((undefined8 *)puVar12[4]);
          }
          if ((undefined8 *)*puVar12 != puVar12 + 2) {
            free((undefined8 *)*puVar12);
          }
          puVar12 = puVar12 + 8;
        } while (puVar15 != puVar12);
        puVar12 = (undefined8 *)plVar1[0x22];
      }
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
      puVar15 = (undefined8 *)plVar1[0x20];
      puVar12 = (undefined8 *)plVar1[0x1f];
      if (puVar15 != puVar12) {
        do {
          if ((undefined8 *)puVar12[4] != puVar12 + 6) {
            free((undefined8 *)puVar12[4]);
          }
          if ((undefined8 *)*puVar12 != puVar12 + 2) {
            free((undefined8 *)*puVar12);
          }
          puVar12 = puVar12 + 9;
        } while (puVar15 != puVar12);
        puVar12 = (undefined8 *)plVar1[0x1f];
      }
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
      if ((void *)plVar1[0x1c] != (void *)0x0) {
        free((void *)plVar1[0x1c]);
      }
      if ((void *)plVar1[0x19] != (void *)0x0) {
        free((void *)plVar1[0x19]);
      }
      if ((void *)plVar1[0x16] != (void *)0x0) {
        free((void *)plVar1[0x16]);
      }
      if ((void *)plVar1[0x13] != (void *)0x0) {
        free((void *)plVar1[0x13]);
      }
      if ((void *)plVar1[0x10] != (void *)0x0) {
        free((void *)plVar1[0x10]);
      }
      puVar15 = (undefined8 *)plVar1[0xc];
      puVar12 = (undefined8 *)plVar1[0xb];
      if (puVar15 != puVar12) {
        do {
          if ((undefined8 *)puVar12[4] != puVar12 + 6) {
            free((undefined8 *)puVar12[4]);
          }
          if ((undefined8 *)*puVar12 != puVar12 + 2) {
            free((undefined8 *)*puVar12);
          }
          puVar12 = puVar12 + 8;
        } while (puVar15 != puVar12);
        puVar12 = (undefined8 *)plVar1[0xb];
      }
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
      if (plVar1[7] != 0) {
        free((void *)plVar1[6]);
      }
      if ((void *)plVar1[3] != (void *)0x0) {
        free((void *)plVar1[3]);
      }
      puVar15 = (undefined8 *)plVar1[1];
      puVar12 = (undefined8 *)*plVar1;
      if (puVar15 != puVar12) {
        do {
          if ((undefined8 *)puVar12[4] != puVar12 + 6) {
            free((undefined8 *)puVar12[4]);
          }
          if ((undefined8 *)*puVar12 != puVar12 + 2) {
            free((undefined8 *)*puVar12);
          }
          puVar12 = puVar12 + 9;
        } while (puVar15 != puVar12);
        puVar12 = (undefined8 *)*plVar1;
      }
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
      free(plVar1);
      uVar16 = 0;
      goto LAB_26cf8d659;
    }
  }
LAB_26cf8d657:
  uVar16 = 0;
LAB_26cf8d659:
  return CONCAT11(uVar16,uVar17);
}


/* Address: 26cf8e440; Name: FUN_26cf8e440; Status: ok */

undefined8 FUN_26cf8e440(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  void *_Memory;
  void *_Memory_00;
  undefined1 auVar2 [16];
  void *_Memory_01;
  void *_Memory_02;
  void *_Memory_03;
  void *_Memory_04;
  void *_Memory_05;
  void *_Memory_06;
  void *_Memory_07;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_208;
  undefined1 local_200 [32];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  void *pvStack_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0 [32];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  void *local_118;
  undefined8 local_110;
  undefined8 local_108;
  void *pvStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  void *pvStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  _Memory_00 = (void *)param_2[7];
  uStack_1c8 = param_2[8];
  local_c0 = param_2[0x18];
  pvStack_b8 = (void *)param_2[0x19];
  local_118 = (void *)param_2[0xd];
  local_110 = param_2[0xe];
  local_108 = param_2[0xf];
  pvStack_100 = (void *)param_2[0x10];
  local_f0 = param_2[0x12];
  pvStack_e8 = (void *)param_2[0x13];
  local_e0 = param_2[0x14];
  local_d8 = param_2[0x15];
  pvStack_d0 = (void *)param_2[0x16];
  local_c8 = param_2[0x17];
  local_b0 = param_2[0x1a];
  local_f8 = param_2[0x11];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  local_a8 = param_2[0x1b];
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  local_200 = *(undefined1 (*) [32])(param_2 + 1);
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  *(undefined1 (*) [16])(param_2 + 0x19) = (undefined1  [16])0x0;
  _Memory_07 = local_200._0_8_;
  _Memory_06 = (void *)vpextrq_avx(local_200._16_16_,1);
  local_208 = *param_2;
  auVar1 = *(undefined1 (*) [32])(param_2 + 9);
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  _Memory = (void *)vpextrq_avx(auVar1._0_16_,1);
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0x1b] = 0;
  local_128 = 0;
  local_198 = 0;
  uStack_190 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  local_138 = (undefined1  [16])0x0;
  local_1e0 = uVar3;
  uStack_1d8 = uVar4;
  pvStack_1d0 = _Memory_00;
  local_1c0 = auVar1;
  FUN_26d027040(param_1,&local_208,&local_118,local_118,uVar3,uVar4,_Memory_00,uStack_1c8);
  _Memory_05 = pvStack_b8;
  _Memory_04 = pvStack_d0;
  _Memory_03 = pvStack_e8;
  _Memory_02 = pvStack_100;
  _Memory_01 = local_118;
  if (_Memory != (void *)0x0) {
    vpextrq_avx(auVar1._16_16_,1);
    free(_Memory);
  }
  if (_Memory_00 != (void *)0x0) {
    free(_Memory_00);
  }
  if (_Memory_06 != (void *)0x0) {
    auVar2._8_8_ = uVar4;
    auVar2._0_8_ = uVar3;
    vpextrq_avx(auVar2,1);
    free(_Memory_06);
  }
  if (_Memory_07 != (void *)0x0) {
    free(_Memory_07);
  }
  if (_Memory_05 != (void *)0x0) {
    free(_Memory_05);
  }
  if (_Memory_04 != (void *)0x0) {
    free(_Memory_04);
  }
  if (_Memory_03 != (void *)0x0) {
    free(_Memory_03);
  }
  if (_Memory_02 != (void *)0x0) {
    free(_Memory_02);
  }
  if (_Memory_01 != (void *)0x0) {
    free(_Memory_01);
  }
  return param_1;
}


/* Address: 26cf8e830; Name: FUN_26cf8e830; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_26cf8e830(undefined8 param_1,longlong *param_2)

{
  longlong *plVar1;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  undefined1 (*pauVar11) [16];
  longlong lVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  longlong lVar16;
  void *_Memory;
  undefined8 *_Memory_00;
  longlong lVar17;
  longlong lVar18;
  bool bVar19;
  undefined8 extraout_XMM0_Qa;
  undefined1 extraout_var [56];
  undefined1 in_ZMM2 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auVar29 [64];
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
  undefined1 auVar32 [16];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  longlong local_2c0;
  longlong local_2b8;
  longlong local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  longlong local_288;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  undefined8 local_268;
  longlong local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  char cStack_1d0;
  undefined7 uStack_1cf;
  longlong local_1c8;
  undefined1 local_1c0 [32];
  undefined1 local_1a0 [32];
  undefined1 auStack_180 [32];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auVar20 [64];
  
  lVar6 = DAT_26d167430;
  lVar5 = DAT_26d167428;
  pauVar11 = DAT_26d167420;
  if (DAT_26d1674a1 == '\0') {
    if (DAT_26d1674a0 == '\0') {
      if (DAT_26d167448 != '\x01') goto LAB_26cf8e990;
      lVar12 = *param_2;
      uVar15 = 0;
    }
    else {
      lVar12 = *param_2;
      if (lVar12 == DAT_26d167458) {
        if (DAT_26d167448 != '\x01') goto LAB_26cf8e990;
        uVar15 = 0;
      }
      else {
        auVar21 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        uVar15 = 1;
        DAT_26d1674a0 = '\0';
        _DAT_26d167460 = vpsubq_avx(_DAT_26d167460,auVar21);
        if (DAT_26d167448 != '\x01') goto LAB_26cf8e992;
        lVar12 = *param_2;
        uVar15 = 1;
      }
    }
    if ((DAT_26d167438 != lVar12) || (DAT_26d167440 != DAT_26d167460)) goto LAB_26cf8e8ca;
    local_238 = 0;
    uStack_230 = 0;
    uStack_228 = 0;
    uStack_220 = 0;
    uStack_218 = 0;
    uStack_210 = 0;
    uStack_208 = 0;
    uStack_200 = 0;
    local_1f8 = 0;
    uStack_1f0 = 0;
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    cStack_1d0 = '\0';
    uStack_1cf = 0;
    FUN_26cf90690(&local_238,&DAT_26d167420);
    lVar6 = DAT_26d167440;
    lVar5 = DAT_26d167438;
    if (cStack_1d0 != '\0') {
      if (DAT_26d167448 != -1) {
        FUN_26d068060();
      }
      uVar9 = uStack_210;
      uVar8 = uStack_230;
      plVar1 = DAT_26d167450;
      DAT_26d167448 = '\0';
      if (lVar5 == local_238) {
        auVar21._8_8_ = uStack_228;
        auVar21._0_8_ = uStack_230;
        local_1c0._16_8_ = uStack_220;
        local_1c0._0_16_ = auVar21;
        local_1c0._24_8_ = uStack_218;
        local_1c8 = lVar5;
        uStack_160 = 0;
        uStack_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        uStack_140 = 0;
        uStack_138 = 0;
        uStack_130 = 0;
        auVar32 = vpsrldq_avx(local_1c0._16_16_,8);
        local_128 = 0;
        uStack_120 = 0;
        uStack_118 = 0;
        uStack_110 = 0;
        local_108 = 0;
        auStack_100 = ZEXT816(0);
        uStack_f0 = 0;
        auVar21 = vpsrldq_avx(auVar21,8);
        auVar22._8_8_ = uStack_208;
        auVar22._0_8_ = uStack_210;
        local_1a0._16_8_ = uStack_200;
        local_1a0._0_16_ = auVar22;
        local_1a0._24_8_ = local_1f8;
        uStack_230 = 0;
        auVar27 = vpsrldq_avx(local_1a0._16_16_,8);
        auVar3._8_8_ = uStack_1e8;
        auVar3._0_8_ = uStack_1f0;
        auStack_180._16_8_ = uStack_1e0;
        auStack_180._0_16_ = auVar3;
        auStack_180._24_8_ = local_1d8;
        local_1d8 = 0;
        auVar30 = vpsrldq_avx(auVar22,8);
        auVar24 = vpsrldq_avx(auVar3,8);
        auVar22 = vpsrldq_avx(auStack_180._16_16_,8);
        uStack_220 = 0;
        uStack_218 = 0;
        uStack_208 = 0;
        uStack_200 = 0;
        uStack_1f0 = 0;
        uStack_1e8 = 0;
        if (DAT_26d167450 == (longlong *)0x0) {
          local_270 = 0;
          lVar18 = 0;
          lVar17 = 0;
          lVar16 = 0;
          local_278 = 0;
          local_2c0 = 0;
          local_280 = 0;
          local_2a8 = 0;
          local_2b0 = 0;
          local_288 = 0;
          local_290 = 0;
          local_298 = 0;
          local_2a0 = 0;
          local_2b8 = 0;
          lVar12 = 0;
        }
        else {
          local_2b8 = DAT_26d167450[4];
          lVar12 = DAT_26d167450[3];
          lVar16 = DAT_26d167450[0xd];
          lVar17 = DAT_26d167450[0x10];
          local_2a0 = DAT_26d167450[5];
          lVar18 = DAT_26d167450[0x11];
          DAT_26d167450[0x11] = 0;
          local_298 = plVar1[6];
          plVar1[3] = 0;
          plVar1[4] = 0;
          plVar1[5] = 0;
          plVar1[6] = 0;
          local_290 = plVar1[7];
          local_288 = plVar1[8];
          local_2b0 = plVar1[9];
          local_2a8 = plVar1[10];
          plVar1[7] = 0;
          plVar1[8] = 0;
          plVar1[9] = 0;
          plVar1[10] = 0;
          local_280 = plVar1[0xb];
          local_2c0 = plVar1[0xc];
          local_278 = plVar1[0xe];
          plVar1[0xb] = 0;
          plVar1[0xc] = 0;
          plVar1[0xd] = 0;
          plVar1[0xe] = 0;
          local_270 = plVar1[0xf];
          *(undefined1 (*) [16])(plVar1 + 0xf) = (undefined1  [16])0x0;
        }
        auVar20 = ZEXT1664(auVar22);
        auVar23 = ZEXT1664(auStack_180._16_16_);
        auVar25 = ZEXT1664(auVar24);
        auVar26 = ZEXT1664(auVar3);
        auVar28 = ZEXT1664(auVar27);
        auVar29 = ZEXT1664(local_1a0._16_16_);
        auVar31 = ZEXT1664(auVar30);
        auVar33 = ZEXT1664(auVar32);
        auVar34 = ZEXT1664(local_1c0._16_16_);
        pauVar11 = (undefined1 (*) [16])FUN_26d073360(0x110);
        puVar4 = PTR_FUN_26d08c110;
        pauVar11[1][4] = 0;
        auVar24._8_8_ = 0;
        auVar24._0_8_ = puVar4;
        auVar22 = vpinsrq_avx(auVar24,0x26cf930e0,1);
        *(undefined4 *)pauVar11[1] = 2;
        *pauVar11 = auVar22;
        *(longlong *)pauVar11[3] = local_1c8;
        local_268 = auVar21._0_8_;
        *(undefined8 *)(pauVar11[1] + 8) = 0;
        *(undefined8 *)pauVar11[4] = local_268;
        pauVar11[2][8] = 0;
        *(longlong *)pauVar11[10] = local_2b8;
        *(longlong *)(pauVar11[9] + 8) = lVar12;
        *(longlong *)(pauVar11[10] + 8) = local_2a0;
        *(undefined8 *)(pauVar11[3] + 8) = uVar8;
        *(longlong *)(pauVar11[4] + 8) = auVar34._0_8_;
        *(longlong *)pauVar11[5] = auVar33._0_8_;
        *(undefined8 *)(pauVar11[5] + 8) = uVar9;
        *(longlong *)pauVar11[6] = auVar31._0_8_;
        *(longlong *)(pauVar11[6] + 8) = auVar29._0_8_;
        *(longlong *)pauVar11[7] = auVar28._0_8_;
        *(longlong *)(pauVar11[7] + 8) = auVar26._0_8_;
        *(longlong *)pauVar11[8] = auVar25._0_8_;
        *(longlong *)(pauVar11[8] + 8) = auVar23._0_8_;
        *(longlong *)pauVar11[9] = auVar20._0_8_;
        local_1c0._0_16_ = ZEXT816(0);
        local_1c0 = ZEXT1632(local_1c0._0_16_);
        local_1a0._0_16_ = ZEXT816(0);
        local_1a0 = ZEXT1632(local_1a0._0_16_);
        auStack_180._0_16_ = ZEXT816(0);
        auStack_180 = ZEXT1632(auStack_180._0_16_);
        *(longlong *)pauVar11[0xb] = local_298;
        *(longlong *)(pauVar11[0xe] + 8) = lVar16;
        *(longlong *)(pauVar11[0xb] + 8) = local_290;
        *(longlong *)pauVar11[0x10] = lVar17;
        *(longlong *)pauVar11[0xc] = local_288;
        *(longlong *)(pauVar11[0x10] + 8) = lVar18;
        *(longlong *)(pauVar11[0xc] + 8) = local_2b0;
        *(longlong *)pauVar11[0xd] = local_2a8;
        *(longlong *)(pauVar11[0xd] + 8) = local_280;
        *(longlong *)pauVar11[0xe] = local_2c0;
        *(longlong *)pauVar11[0xf] = local_278;
        *(longlong *)(pauVar11[0xf] + 8) = local_270;
        FUN_26cf92160(pauVar11);
        uStack_f0 = 0;
        uStack_160 = 0;
        uStack_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        uStack_140 = 0;
        uStack_138 = 0;
        uStack_130 = 0;
        local_128 = 0;
        uStack_120 = 0;
        uStack_118 = 0;
        uStack_110 = 0;
        local_108 = 0;
        auStack_100 = (undefined1  [16])0x0;
        FUN_26cf7bbf0(&uStack_160);
        FUN_26cf920f0(&local_1c8);
        if (DAT_26d167448 != -1) {
          FUN_26d068060();
        }
        DAT_26d167428 = lVar5;
        DAT_26d167430 = lVar6;
        DAT_26d167448 = '\x02';
        DAT_26d167420 = pauVar11;
      }
      FUN_26cf920f0(&local_238);
      uVar14 = 0;
      goto LAB_26cf8e909;
    }
    if (DAT_26d167420 != (undefined1 (*) [16])0x0) goto LAB_26cf8e907;
    if (DAT_26d167448 != -1) {
      FUN_26d068060();
    }
LAB_26cf8e900:
    DAT_26d167448 = '\0';
  }
  else if (DAT_26d167448 == '\x01') {
    uVar15 = 0;
LAB_26cf8e8ca:
    cVar10 = FUN_26cf91820(&DAT_26d167420,param_1);
    if (cVar10 != '\0') {
      if ((((DAT_26d167448 != -1) && (DAT_26d167448 != '\x01')) && (DAT_26d167448 == '\x02')) &&
         (DAT_26d167420 != (undefined1 (*) [16])0x0)) {
        FUN_26cf925b0();
      }
      goto LAB_26cf8e900;
    }
  }
  else {
LAB_26cf8e990:
    uVar15 = 0;
LAB_26cf8e992:
    if (DAT_26d167448 == '\x02') {
      uVar14 = 0;
      if ((DAT_26d167420 == (undefined1 (*) [16])0x0) || (uVar14 = 0, DAT_26d167420[1][4] == '\0'))
      goto LAB_26cf8e909;
      DAT_26d167420 = (undefined1 (*) [16])0x0;
      FUN_26d068060();
      DAT_26d167448 = '\0';
      if ((pauVar11 == (undefined1 (*) [16])0x0) || (pauVar11[1][4] == '\0')) {
LAB_26cf8f405:
        puVar13 = (undefined8 *)FUN_26d073650(0x10);
        *puVar13 = &PTR_FUN_26d129d88;
        FUN_26d061a00(puVar13 + 1,"Catalog completion is not ready");
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar13,&PTR_PTR_26d1296f0,FUN_26d061220);
      }
      local_1c8 = *(longlong *)(pauVar11[1] + 8);
      if (local_1c8 != 0) {
        FUN_26d062170(&local_1c8);
        FUN_26d06b0e0(&local_1c8);
        goto LAB_26cf8f405;
      }
      plVar1 = *(longlong **)pauVar11[2];
      *(undefined8 *)pauVar11[2] = 0;
      FUN_26cf925b0(pauVar11);
      if (DAT_26d1674a1 == '\0') {
        lVar12 = FUN_26cf91e60(param_1);
        auVar20._8_56_ = extraout_var;
        auVar20._0_8_ = extraout_XMM0_Qa;
        *param_2 = lVar12;
        plVar7 = DAT_26d167450;
        if ((DAT_26d1674a0 != '\0') && (lVar12 != DAT_26d167458)) {
          auVar21 = vpcmpeqd_avx(auVar20._0_16_,auVar20._0_16_);
          DAT_26d1674a0 = '\0';
          uVar15 = 1;
          _DAT_26d167460 = vpsubq_avx(_DAT_26d167460,auVar21);
        }
        if (DAT_26d1674a1 != '\0') goto LAB_26cf8ea4a;
        uVar14 = 0;
        if (plVar1 == (longlong *)0x0) goto LAB_26cf8e909;
        if ((*param_2 == lVar5) && (DAT_26d167460 == lVar6)) {
          if (DAT_26d1674a0 == '\0') {
            bVar19 = DAT_26d167450 != (longlong *)0x0;
            DAT_26d167450 = plVar1;
            if (bVar19) {
              FUN_26d05e730(plVar7);
            }
            DAT_26d167458 = *param_2;
LAB_26cf8f2f5:
            DAT_26d167468 = DAT_26d167468 + 1;
          }
          else {
            cVar10 = FUN_26d06ba60(DAT_26d167450 + 0x12,plVar1 + 0x12);
            if (plVar7 == (longlong *)0x0) {
              DAT_26d167458 = *param_2;
              DAT_26d167450 = plVar1;
            }
            else {
              DAT_26d167450 = plVar1;
              FUN_26d05e730(plVar7);
              DAT_26d167458 = *param_2;
            }
            if (cVar10 != '\x01') goto LAB_26cf8f2f5;
          }
          DAT_26d1674a0 = '\x01';
          uVar14 = 1;
          goto LAB_26cf8e909;
        }
      }
      else {
LAB_26cf8ea4a:
        uVar14 = 0;
        if (plVar1 == (longlong *)0x0) goto LAB_26cf8e909;
      }
      if ((longlong *)plVar1[0x12] != plVar1 + 0x14) {
        free((longlong *)plVar1[0x12]);
      }
      if ((void *)plVar1[0xf] != (void *)0x0) {
        free((void *)plVar1[0xf]);
      }
      if ((void *)plVar1[0xc] != (void *)0x0) {
        free((void *)plVar1[0xc]);
      }
      if ((void *)plVar1[9] != (void *)0x0) {
        free((void *)plVar1[9]);
      }
      if ((void *)plVar1[6] != (void *)0x0) {
        free((void *)plVar1[6]);
      }
      if ((void *)plVar1[3] != (void *)0x0) {
        free((void *)plVar1[3]);
      }
      pvVar2 = (void *)plVar1[1];
      _Memory = (void *)*plVar1;
      if (pvVar2 != _Memory) {
        do {
          puVar13 = *(undefined8 **)((longlong)_Memory + 0x178);
          _Memory_00 = *(undefined8 **)((longlong)_Memory + 0x170);
          if (puVar13 != _Memory_00) {
            do {
              if ((undefined8 *)*_Memory_00 != _Memory_00 + 2) {
                free((undefined8 *)*_Memory_00);
              }
              _Memory_00 = _Memory_00 + 4;
            } while (puVar13 != _Memory_00);
            _Memory_00 = *(undefined8 **)((longlong)_Memory + 0x170);
          }
          if (_Memory_00 != (undefined8 *)0x0) {
            free(_Memory_00);
          }
          if (*(void **)((longlong)_Memory + 0x150) != (void *)((longlong)_Memory + 0x160)) {
            free(*(void **)((longlong)_Memory + 0x150));
          }
          if (*(void **)((longlong)_Memory + 0x130) != (void *)((longlong)_Memory + 0x140)) {
            free(*(void **)((longlong)_Memory + 0x130));
          }
          if (*(void **)((longlong)_Memory + 0x110) != (void *)((longlong)_Memory + 0x120)) {
            free(*(void **)((longlong)_Memory + 0x110));
          }
          if (*(void **)((longlong)_Memory + 0xf0) != (void *)((longlong)_Memory + 0x100)) {
            free(*(void **)((longlong)_Memory + 0xf0));
          }
          if (*(void **)((longlong)_Memory + 0xd0) != (void *)((longlong)_Memory + 0xe0)) {
            free(*(void **)((longlong)_Memory + 0xd0));
          }
          if (*(void **)((longlong)_Memory + 0xb0) != (void *)((longlong)_Memory + 0xc0)) {
            free(*(void **)((longlong)_Memory + 0xb0));
          }
          if (*(void **)((longlong)_Memory + 0x90) != (void *)((longlong)_Memory + 0xa0)) {
            free(*(void **)((longlong)_Memory + 0x90));
          }
          if (*(void **)((longlong)_Memory + 0x70) != (void *)((longlong)_Memory + 0x80)) {
            free(*(void **)((longlong)_Memory + 0x70));
          }
          if (*(void **)((longlong)_Memory + 0x50) != (void *)((longlong)_Memory + 0x60)) {
            free(*(void **)((longlong)_Memory + 0x50));
          }
          if (*(void **)((longlong)_Memory + 0x30) != (void *)((longlong)_Memory + 0x40)) {
            free(*(void **)((longlong)_Memory + 0x30));
          }
          if (*(void **)((longlong)_Memory + 0x10) != (void *)((longlong)_Memory + 0x20)) {
            free(*(void **)((longlong)_Memory + 0x10));
          }
          _Memory = (void *)((longlong)_Memory + 400);
        } while (pvVar2 != _Memory);
        _Memory = (void *)*plVar1;
      }
      if (_Memory != (void *)0x0) {
        free(_Memory);
      }
      free(plVar1);
      uVar14 = 0;
      goto LAB_26cf8e909;
    }
  }
LAB_26cf8e907:
  uVar14 = 0;
LAB_26cf8e909:
  return CONCAT11(uVar14,uVar15);
}


/* Address: 26cf8f700; Name: FUN_26cf8f700; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf8f700(longlong *param_1)

{
  short sVar1;
  undefined1 auVar2 [32];
  longlong lVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  short *psVar9;
  short *psVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  short sVar14;
  longlong *plVar15;
  short *psVar16;
  short *psVar17;
  size_t sVar18;
  ulonglong uVar19;
  undefined1 auVar20 [16];
  undefined1 (*local_c8) [16];
  code *local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined1 local_78 [2] [16];
  longlong local_58;
  ulonglong local_50;
  byte local_38;
  char local_30;
  
  if (DAT_26d15c828 == '\0') {
    return 1;
  }
  if ((char)param_1[3] == '\0') {
    plVar7 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar7;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar7 != (longlong *)0x0) {
      iVar6 = (**(code **)(*plVar7 + 0x30))(plVar7,param_1 + 1,0x10008);
      if (iVar6 == -2) {
        iVar6 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar6 == 0;
      }
      if (iVar6 == 0) {
        cVar4 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar4;
        goto LAB_26cf8f73e;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    cVar4 = *(char *)((longlong)param_1 + 0x11);
LAB_26cf8f73e:
    if (cVar4 != '\0') {
      local_a0 = 0;
      local_a0 = FUN_26cff2e70(param_1);
      if ((local_a0 == 0) ||
         ((DAT_26d15fa60 == '\0' &&
          (cVar4 = FUN_26d014560(local_a0,&DAT_26d15fa60,&DAT_26d15fa60,&DAT_26d09baa0),
          cVar4 == '\0')))) {
        return 8;
      }
      local_88 = 0;
      local_98 = (undefined1  [16])0x0;
      if (DAT_26d15c480 != DAT_26d15c488) {
        DAT_26d15c488 = DAT_26d15c480;
      }
      FUN_26cff3180(local_78,param_1,4);
      psVar16 = DAT_26d15c488;
      psVar17 = DAT_26d15c480;
      if (local_30 == '\0') {
        return 8;
      }
      if ((local_38 & 4) == 0) {
        return 8;
      }
      if (local_50 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::reserve");
      }
      if ((ulonglong)((longlong)DAT_26d15c490 - (longlong)DAT_26d15c480 >> 1) < local_50) {
        lVar11 = local_50 * 2;
        uVar8 = (ulonglong)
                ((((uint)(lVar11 + 0xf) & 0xfffffff0) + (int)(lVar11 + 0xf >> 0x3f)) - (int)lVar11
                >> 1);
        uVar19 = local_50 + uVar8;
        psVar9 = (short *)FUN_26d073360(lVar11 + uVar8 * 2);
        if (0x3fffffffffffffff < uVar19) {
          uVar19 = 0x3fffffffffffffff;
        }
        sVar18 = (longlong)psVar16 - (longlong)psVar17;
        if (sVar18 != 0) {
          psVar9 = memcpy(psVar9,psVar17,sVar18);
        }
        if (psVar17 != (short *)0x0) {
          free(psVar17);
        }
        DAT_26d15c490 = psVar9 + uVar19;
        DAT_26d15c480 = psVar9;
        DAT_26d15c488 = (short *)(sVar18 + (longlong)psVar9);
      }
      psVar16 = DAT_26d15c480;
      psVar17 = DAT_26d15c490;
      lVar11 = local_58;
      if (local_50 * 0x50 != 0) {
        do {
          sVar14 = (short)*(undefined4 *)(lVar11 + 0x3c);
          if (psVar17 == DAT_26d15c488) {
            sVar18 = (longlong)psVar17 - (longlong)psVar16;
            if (sVar18 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar19 = 1;
            if (sVar18 != 0) {
              uVar19 = sVar18;
            }
            if (0x3fffffffffffffff < uVar19) {
              uVar19 = 0x3fffffffffffffff;
            }
            lVar3 = uVar19 * 2;
            uVar8 = (ulonglong)
                    ((((uint)(lVar3 + 0xf) & 0xfffffff0) + (int)(lVar3 + 0xf >> 0x3f)) - (int)lVar3
                    >> 1);
            uVar19 = uVar19 + uVar8;
            psVar10 = (short *)FUN_26d073360(lVar3 + uVar8 * 2);
            uVar8 = 0x3fffffffffffffff;
            if (uVar19 < 0x4000000000000000) {
              uVar8 = uVar19;
            }
            *(short *)((longlong)psVar10 + sVar18) = sVar14;
            if (sVar18 != 0) {
              psVar10 = memcpy(psVar10,psVar16,sVar18);
            }
            psVar9 = (short *)((longlong)psVar10 + sVar18 + 2);
            if (psVar16 != (short *)0x0) {
              free(psVar16);
            }
            psVar17 = psVar10 + uVar8;
            psVar16 = psVar10;
            DAT_26d15c480 = psVar10;
            DAT_26d15c490 = psVar17;
          }
          else {
            *DAT_26d15c488 = sVar14;
            psVar9 = DAT_26d15c488 + 1;
          }
          lVar11 = lVar11 + 0x50;
          DAT_26d15c488 = psVar9;
        } while (local_58 + local_50 * 0x50 != lVar11);
      }
      psVar17 = psVar16;
      if (2 < (longlong)DAT_26d15c488 - (longlong)psVar16) {
        uVar19 = (longlong)DAT_26d15c488 - (longlong)psVar16 >> 1;
        FUN_26cf7b480(&DAT_26d1664e0,uVar19);
        uVar8 = 0;
        do {
          lVar11 = DAT_26d1664e8 - DAT_26d1664e0;
          FUN_26d03d1f0(&DAT_26d1664e0,(longlong)psVar16[uVar8] ^ 0x8000);
          FUN_26cf7ba80(&DAT_26d1664e0,lVar11,uVar8);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar19);
        FUN_26d03dc00(&local_b8);
        lVar11 = 0;
        psVar17 = DAT_26d15c480;
        plVar7 = local_b8;
        if (local_b0 != 0) {
          do {
            if (*plVar7 != lVar11) {
              sVar14 = psVar16[lVar11];
              lVar3 = *plVar7;
              lVar13 = lVar11;
              plVar15 = plVar7;
              do {
                lVar12 = lVar3;
                psVar16[lVar13] = psVar16[lVar12];
                *plVar15 = lVar13;
                plVar15 = local_b8 + lVar12;
                lVar3 = *plVar15;
                lVar13 = lVar12;
              } while (*plVar15 != lVar11);
              psVar16[lVar12] = sVar14;
              *plVar15 = lVar12;
            }
            lVar11 = lVar11 + 1;
            psVar17 = DAT_26d15c480;
            plVar7 = plVar7 + 1;
          } while (lVar11 != local_b0);
        }
      }
      psVar16 = DAT_26d15c488;
      local_98._8_8_ = 0;
      if (psVar17 != DAT_26d15c488) {
        uVar19 = ((longlong)DAT_26d15c488 - (longlong)psVar17) - 2;
        psVar9 = psVar17;
        if ((uVar19 < 0x1d) ||
           ((((uint)psVar17 + 2 | (uint)psVar17) & 0x1f) != 0 ||
            ((longlong)DAT_26d15c488 - (longlong)psVar17 & 1U) != 0)) {
          do {
            psVar10 = psVar9;
            psVar9 = psVar10 + 1;
            if (DAT_26d15c488 == psVar9) goto LAB_26cf8fd1c;
          } while (*psVar9 != *psVar10);
        }
        else {
          lVar11 = 0;
          while ((lVar11 != ((uVar19 >> 1) + 1 & 0xfffffffffffffff0) - 0x10 &&
                 (auVar2 = vpcmpeqw_avx2(*(undefined1 (*) [32])(psVar17 + lVar11),
                                         *(undefined1 (*) [32])(psVar17 + lVar11 + 1)),
                 auVar2 == (undefined1  [32])0x0))) {
            lVar11 = lVar11 + 0x10;
          }
          psVar9 = psVar17 + lVar11;
          do {
            psVar10 = psVar9;
            psVar9 = psVar10 + 1;
            if (DAT_26d15c488 == psVar9) goto LAB_26cf8fd1c;
          } while (*psVar9 != *psVar10);
        }
        psVar9 = DAT_26d15c488;
        if (DAT_26d15c488 != psVar10) {
          psVar9 = psVar10 + 2;
          if (DAT_26d15c488 != psVar9) {
            sVar14 = *psVar10;
            do {
              sVar1 = *psVar9;
              if (sVar1 != sVar14) {
                psVar10[1] = sVar1;
                psVar10 = psVar10 + 1;
              }
              psVar9 = psVar9 + 1;
              sVar14 = sVar1;
            } while (psVar9 != psVar16);
          }
          psVar9 = psVar10 + 1;
          if (psVar16 != psVar9) {
            DAT_26d15c488 = psVar9;
          }
        }
LAB_26cf8fd1c:
        local_98._8_8_ = (longlong)psVar9 - (longlong)psVar17 >> 1;
      }
      local_98._0_8_ = psVar17;
      local_88 = CONCAT71(local_88._1_7_,1);
      if (local_98._8_8_ == 0) {
        return 7;
      }
      auVar20._8_8_ = 0;
      auVar20._0_8_ = &local_a0;
      local_78[0] = vpinsrq_avx(auVar20,local_98,1);
      local_c0 = FUN_26d05fc20;
      local_c8 = local_78;
      uVar5 = FUN_26cf826a0(local_a0,4,&local_c8);
      if (uVar5 >> 8 != 0) {
        if (DAT_26d165188 != '\0') {
          _DAT_26d165180 = _DAT_26d165180 + 1;
        }
        _DAT_26d15cb10 = (undefined1  [16])0x0;
        DAT_26d15cb20 = 0;
        DAT_26d165158 = 0;
        DAT_26d165178 = 0;
        DAT_26d165188 = 0;
        return 0;
      }
      if ((char)uVar5 != '\x01') {
        return 8;
      }
      return 2;
    }
  }
  return 1;
}


/* Address: 26cf8fec0; Name: FUN_26cf8fec0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf8fec0(undefined8 param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  char extraout_var;
  longlong lVar5;
  byte *pbVar6;
  
  if (param_2 == '\0') {
    if (DAT_26d15c828 != '\0') {
      DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
    }
    DAT_26d15c828 = 0;
    if (DAT_26d165188 != '\0') {
      _DAT_26d165180 = _DAT_26d165180 + 1;
    }
    DAT_26d165188 = 0;
    DAT_26d165158 = 0;
    DAT_26d165178 = 0;
    DAT_26d15cb20 = 0;
    DAT_26d15cb10 = 0;
    DAT_26d15cb18 = 0;
    uRam000000026d15cb19 = 0;
    return;
  }
  if (DAT_26d15c828 == '\0') {
    DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
    DAT_26d15c828 = '\x01';
    if (DAT_26d165188 != '\0') {
      _DAT_26d165180 = _DAT_26d165180 + 1;
    }
    DAT_26d165188 = '\0';
    DAT_26d165158 = 0;
    DAT_26d165178 = 0;
    uRam000000026d15cb19 = 0;
    DAT_26d15cb20 = 0;
  }
  else if (DAT_26d15cb18 != '\0') {
    if (DAT_26d15cb10 == DAT_26d1668a0) {
      return;
    }
    if (DAT_26d1668a0 - DAT_26d15cb10 == 1) {
      DAT_26d15cb10 = DAT_26d1668a0;
      DAT_26d15cb18 = 1;
      lVar5 = FUN_26d062470();
      if ((DAT_26d15cb20 != 0) && (lVar5 - DAT_26d15cb20 < 600000000)) {
        return;
      }
      goto LAB_26cf8ff9b;
    }
  }
  DAT_26d15cb10 = DAT_26d1668a0;
  DAT_26d15cb18 = 1;
  lVar5 = FUN_26d062470();
LAB_26cf8ff9b:
  DAT_26d15cb20 = lVar5;
  lVar5 = FUN_26cff2e70(param_1);
  if ((lVar5 != 0) &&
     ((DAT_26d15fa60 != '\0' ||
      (cVar4 = FUN_26d014560(lVar5,&DAT_26d15fa60,&DAT_26d15fa60,&DAT_26d09baa0), cVar4 != '\0'))))
  {
    pbVar6 = (byte *)FUN_26cff3710(param_1);
    if (2 < *pbVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e540();
    }
    if (((&DAT_26d090773)[*pbVar6] != '\0') &&
       (FUN_26cee2d00(param_1,lVar5), DAT_26d165158 = DAT_26d165178, uVar3 = DAT_26d165150,
       uVar2 = DAT_26d165148, uVar1 = DAT_26d165140, extraout_var != '\0')) {
      _DAT_26d165180 = _DAT_26d165180 + 1;
      DAT_26d165188 = 1;
      DAT_26d165150 = DAT_26d165170;
      DAT_26d165170 = uVar3;
      DAT_26d165178 = 0;
      DAT_26d165140 = DAT_26d165160;
      DAT_26d165148 = DAT_26d165168;
      DAT_26d165160 = uVar1;
      DAT_26d165168 = uVar2;
      return;
    }
  }
  if (DAT_26d165188 != '\0') {
    _DAT_26d165180 = _DAT_26d165180 + 1;
  }
  DAT_26d165188 = 0;
  DAT_26d165158 = 0;
  DAT_26d165178 = 0;
  return;
}


/* Address: 26cf90150; Name: FUN_26cf90150; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf90150(void)

{
  if (DAT_26d15c828 != '\0') {
    DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
  }
  DAT_26d15c828 = 0;
  if (DAT_26d165188 != '\0') {
    _DAT_26d165180 = _DAT_26d165180 + 1;
  }
  DAT_26d165188 = 0;
  DAT_26d165158 = 0;
  DAT_26d165178 = 0;
  DAT_26d15cb20 = 0;
  _DAT_26d15cb10 = (undefined1  [16])0x0;
  return;
}


/* Address: 26cf901b0; Name: FUN_26cf901b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf901b0(void)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (DAT_26d15c828 != '\0') {
    DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
  }
  DAT_26d15c828 = 0;
  if (DAT_26d165188 != '\0') {
    _DAT_26d165180 = _DAT_26d165180 + 1;
  }
  pvVar1 = DAT_26d165140;
  pvVar2 = DAT_26d165148;
  uVar5 = 0;
  uVar6 = 0;
  DAT_26d165188 = 0;
  DAT_26d165158 = 0;
  DAT_26d165178 = 0;
  DAT_26d15cb20 = 0;
  DAT_26d165150 = 0;
  _DAT_26d15cb10 = (undefined1  [16])0x0;
  _DAT_26d165140 = (undefined1  [16])0x0;
  for (pvVar4 = pvVar1; pvVar4 != pvVar2; pvVar4 = (void *)((longlong)pvVar4 + 0x28)) {
    if (*(void **)((longlong)pvVar4 + 8) != (void *)((longlong)pvVar4 + 0x18)) {
      free(*(void **)((longlong)pvVar4 + 8));
    }
  }
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar2 = DAT_26d165168;
  pvVar1 = DAT_26d165160;
  DAT_26d165170 = 0;
  uVar3 = uVar5;
  DAT_26d165168 = (void *)uVar6;
  for (pvVar4 = DAT_26d165160; DAT_26d165160 = (void *)uVar3, pvVar4 != pvVar2;
      pvVar4 = (void *)((longlong)pvVar4 + 0x28)) {
    if (*(void **)((longlong)pvVar4 + 8) != (void *)((longlong)pvVar4 + 0x18)) {
      free(*(void **)((longlong)pvVar4 + 8));
    }
    uVar3 = DAT_26d165160;
  }
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  FUN_26cf7b9a0(&DAT_26d1664e0);
  pvVar4 = DAT_26d15c480;
  DAT_26d15c490 = 0;
  DAT_26d15c480 = (void *)uVar5;
  DAT_26d15c488 = uVar6;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
    return;
  }
  return;
}


/* Address: 26cf90350; Name: FUN_26cf90350; Status: ok */

char FUN_26cf90350(longlong param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong local_48;
  longlong local_40;
  undefined1 local_38 [24];
  char local_20;
  
  *(undefined1 *)*param_3 = 0;
  local_48 = *(longlong *)(param_1 + 8);
  param_3[1] = 0;
  param_2 = param_2 * 0x20;
  local_40 = (longlong)*(int *)(*(longlong *)(param_1 + 0x20) + 4 + param_2);
  lVar1 = (longlong)*(int *)(*(longlong *)(param_1 + 0x20) + param_2);
  if (local_40 == -1) {
    local_40 = (*(longlong *)(param_1 + 0x10) - local_48 >> 1) - lVar1;
  }
  local_48 = local_48 + lVar1 * 2;
  FUN_26cff7750(local_38,&local_48,param_3,"catalog text");
  if (local_20 == '\0') {
    return '\0';
  }
  *(undefined1 *)param_3[4] = 0;
  lVar1 = *(longlong *)(param_1 + 0x20);
  param_3[5] = 0;
  local_40 = (longlong)*(int *)(lVar1 + 0xc + param_2);
  lVar1 = (longlong)*(int *)(lVar1 + 8 + param_2);
  if (local_40 == -1) {
    local_40 = (*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 1) - lVar1;
  }
  local_48 = *(longlong *)(param_1 + 8) + lVar1 * 2;
  FUN_26cff7750(local_38,&local_48,param_3 + 4,"catalog text");
  return local_20;
}


/* Address: 26cf90440; Name: FUN_26cf90440; Status: ok */

void FUN_26cf90440(undefined8 *param_1)

{
  if ((undefined8 *)param_1[0xc] != param_1 + 0xe) {
    free((undefined8 *)param_1[0xc]);
  }
  if ((undefined8 *)param_1[8] != param_1 + 10) {
    free((undefined8 *)param_1[8]);
  }
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26cf904c0; Name: FUN_26cf904c0; Status: ok */

void FUN_26cf904c0(void)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *local_28;
  undefined8 uStack_20;
  
  uVar3 = 0;
  do {
    local_28 = &DAT_26d166818;
    uStack_20 = uVar3;
    iVar2 = FUN_26d07a3f0(&DAT_26d166818);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    uStack_20 = CONCAT71(uStack_20._1_7_,1);
    while( true ) {
      if (DAT_26d166898 != '\0') break;
      if (DAT_26d166870 != DAT_26d166850) goto LAB_26cf904e1;
      FUN_26d0622a0(&DAT_26d166820,&local_28);
    }
    if (DAT_26d166870 == DAT_26d166850) {
      if (((char)uStack_20 != '\0') && (local_28 != (undefined *)0x0)) {
        FUN_26d07a560();
      }
      DAT_26d0831b0 = 1;
      return;
    }
LAB_26cf904e1:
    puVar1 = (undefined8 *)*DAT_26d166850;
    if (DAT_26d166850 == DAT_26d166860 + -1) {
      free(DAT_26d166858);
      DAT_26d166850 = *(undefined8 **)(DAT_26d166868 + 8);
      DAT_26d166860 = DAT_26d166850 + 0x40;
      DAT_26d166858 = DAT_26d166850;
      DAT_26d166868 = DAT_26d166868 + 8;
    }
    else {
      DAT_26d166850 = DAT_26d166850 + 1;
    }
    if (((char)uStack_20 != '\0') && (local_28 != (undefined *)0x0)) {
      FUN_26d07a560();
    }
    (*(code *)*puVar1)(puVar1);
    FUN_26cf925b0(puVar1);
  } while( true );
}


/* Address: 26cf90640; Name: FUN_26cf90640; Status: ok */

void FUN_26cf90640(undefined8 *param_1)

{
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26cf90690; Name: FUN_26cf90690; Status: ok */

longlong * FUN_26cf90690(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  undefined2 *puVar15;
  longlong lVar16;
  undefined2 *puVar17;
  ulonglong uVar18;
  longlong *plVar19;
  undefined2 *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  ulonglong local_1b8;
  ulonglong local_1b0;
  longlong local_1a8;
  ulonglong local_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 local_188;
  ulonglong local_180;
  char local_171;
  ulonglong local_168;
  longlong local_160;
  ulonglong local_158;
  longlong local_150;
  undefined8 local_148;
  char *local_140;
  longlong local_138;
  longlong *plStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  longlong local_118;
  longlong *plStack_110;
  char *local_108;
  char local_100;
  undefined1 local_f8 [8];
  longlong *plStack_f0;
  char *local_e8;
  char local_e0;
  undefined1 local_d8 [8];
  longlong *plStack_d0;
  char *local_c8;
  char local_c0;
  longlong local_b8;
  undefined1 local_b0 [32];
  ulonglong local_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  longlong lStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  
  lVar16 = *param_2;
  if (lVar16 == 0) {
LAB_26cf90770:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    return param_1;
  }
  if (*PTR_DAT_26d0905c0 == '\0') {
    cVar12 = FUN_26d014560(param_3,PTR_DAT_26d0905c0,PTR_DAT_26d0905c0,PTR_DAT_26d090128);
    if (cVar12 == '\0') goto LAB_26cf90770;
    lVar16 = *param_2;
  }
  local_d8 = (undefined1  [8])lVar16;
  FUN_26d018c10(&local_b8,param_3,"Catalog capture completion",local_d8);
  if (local_b0[0x10] == '\0') goto LAB_26cf90770;
  lVar16 = *param_2;
  *(bool *)((longlong)param_2 + 10) = (char)local_b8 == '\x01';
  if ((char)local_b8 != '\x01') {
    if (param_3 != (longlong *)0x0) {
      local_148 = 0x1c;
      local_140 = "Catalog capture continuation";
      cVar12 = FUN_26d019dc0(param_3,&local_148);
      if ((cVar12 == '\0') && (DAT_26d15f5e0 != 0)) {
        FUN_26d058390(param_3,lVar16);
        local_148 = 0x1c;
        local_140 = "Catalog capture continuation";
        FUN_26d019e40(param_3,&local_148);
      }
    }
    goto LAB_26cf90770;
  }
  local_138 = 0;
  plStack_130 = (longlong *)0x0;
  uStack_128 = 0;
  uStack_120 = 0;
  local_b8 = lVar16;
  FUN_26d018ab0(&local_138,param_3,"Catalog capture result",&local_b8);
  if ((*param_2 != 0) && (param_3 != (longlong *)0x0)) {
    (**(code **)(*param_3 + 0xb0))(param_3);
    *param_2 = 0;
  }
  lVar16 = local_138;
  *(undefined1 *)((longlong)param_2 + 10) = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  if (((char)uStack_120 == '\0') || (local_138 == 0)) goto LAB_26cf90770;
  if (param_3 == (longlong *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *(undefined1 (*) [16])(param_1 + 0xc) = (undefined1  [16])0x0;
    goto LAB_26cf909b6;
  }
  local_148 = 0x11;
  local_140 = "Catalog row count";
  cVar12 = FUN_26d019dc0(param_3,&local_148);
  if (cVar12 == '\0') {
    if (DAT_26d15f5f0 == 0) {
      bVar2 = false;
      uVar14 = 2;
    }
    else {
      uVar14 = (**(code **)(*param_3 + 800))(param_3,lVar16);
      local_140 = "Catalog row count";
      local_148 = 0x11;
      cVar12 = FUN_26d019e40(param_3,&local_148);
      if (cVar12 != '\0') {
        uVar14 = 1;
      }
      bVar2 = cVar12 == '\0';
    }
  }
  else {
    bVar2 = false;
    uVar14 = 1;
  }
  lVar16 = local_138;
  local_148 = 0x12;
  local_140 = "Catalog text count";
  cVar12 = FUN_26d019dc0(param_3,&local_148);
  if ((cVar12 == '\0') && (DAT_26d15f600 != 0)) {
    uVar13 = (**(code **)(*param_3 + 800))(param_3,lVar16);
    local_148 = 0x12;
    local_140 = "Catalog text count";
    cVar12 = FUN_26d019e40(param_3,&local_148);
    if ((cVar12 != '\0') || (((!bVar2 || (0x40000 < uVar14)) || (0x1000000 < uVar13))))
    goto LAB_26cf90990;
    local_b8 = param_2[2];
    uVar18 = (ulonglong)uVar13;
    if (uVar18 == 0) {
      puVar15 = (undefined2 *)0x0;
      puVar20 = (undefined2 *)0x0;
      puVar17 = (undefined2 *)0x0;
    }
    else {
      iVar1 = (int)(uVar18 * 2);
      uVar13 = (iVar1 + 0xfU & 0xfffffff0) - iVar1;
      puVar17 = (undefined2 *)FUN_26d073360(uVar18 * 2 + (ulonglong)uVar13);
      *puVar17 = 0;
      if (uVar18 - 1 != 0) {
        memset(puVar17 + 1,0,(uVar18 - 1) * 2);
      }
      puVar20 = puVar17 + uVar18;
      puVar15 = puVar17 + (uVar13 >> 1) + uVar18;
    }
    local_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    lStack_78 = 0;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = puVar17;
    auVar28 = vpinsrq_avx(auVar28,puVar20,1);
    local_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = puVar15;
    local_b0._0_16_ = ZEXT116(0) * auVar26 + ZEXT116(1) * auVar28;
    local_b0._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar26;
    FUN_26d065470(local_b0 + 0x18,uVar14 * 8);
    FUN_26d065470(&uStack_80,uVar14 * 4);
    FUN_26d065470(&uStack_68,uVar14);
    uVar11 = uStack_58;
    uVar10 = uStack_60;
    uVar22 = uStack_68;
    uVar9 = local_70;
    lVar8 = lStack_78;
    uVar7 = uStack_80;
    uVar6 = uStack_88;
    uVar5 = local_90;
    lVar16 = local_138;
    uVar3 = local_b0._16_8_;
    local_140 = "Catalog column buffer";
    uVar18 = local_b0._0_8_;
    local_190 = local_b0._16_8_;
    uVar4 = local_b0._24_8_;
    lVar21 = local_b0._8_8_;
    local_148 = 0x15;
    local_1b8 = local_b0._24_8_;
    local_1b0 = local_90;
    local_188 = uStack_88;
    local_1a0 = uStack_80;
    local_1a8 = lStack_78;
    local_180 = local_70;
    local_198 = uStack_58;
    cVar12 = FUN_26d019dc0(param_3,&local_148);
    if ((cVar12 == '\0') && (DAT_26d15f610 != 0)) {
      lVar16 = (**(code **)(*param_3 + 0x2f8))(param_3,lVar16);
      local_148 = 0x15;
      local_140 = "Catalog column buffer";
      cVar12 = FUN_26d019e40(param_3,&local_148);
      if (cVar12 != '\0') {
        if (lVar16 != 0) {
          (**(code **)(*param_3 + 0xb8))(param_3,lVar16);
        }
        goto LAB_26cf90ca8;
      }
      if (lVar16 == 0) goto LAB_26cf90ca8;
      local_158 = uVar18;
      local_150 = (longlong)(lVar21 - uVar18) >> 1;
      cVar12 = FUN_26d01b460(param_3,lVar16,&local_158);
      (**(code **)(*param_3 + 0xb8))(param_3,lVar16);
      lVar16 = local_138;
      if (cVar12 == '\0') goto LAB_26cf90ca8;
      local_148 = 0x15;
      local_140 = "Catalog column buffer";
      cVar12 = FUN_26d019dc0(param_3,&local_148);
      if (cVar12 == '\0') {
        if (DAT_26d15f620 == 0) {
          local_100 = '\0';
          stack0xffffffffffffff2c = SUB1612((undefined1  [16])0x0,4);
          local_d8._0_4_ = 2;
          plStack_d0 = (longlong *)0x15;
          local_c8 = "Catalog column buffer";
          local_108 = "Catalog column buffer";
          local_118 = (longlong)local_d8;
          plStack_110 = (longlong *)0x15;
          plVar19 = plStack_110;
          goto LAB_26cf90e33;
        }
        lVar16 = (**(code **)(*param_3 + 0x2f8))(param_3,lVar16);
        local_148 = 0x15;
        local_140 = "Catalog column buffer";
        cVar12 = FUN_26d019e40(param_3,&local_148);
        if (cVar12 == '\0') {
          local_100 = '\x01';
          local_118 = lVar16;
          plStack_110 = param_3;
        }
        else {
          local_c8 = "Catalog column buffer";
          stack0xffffffffffffff2c = SUB1612((undefined1  [16])0x0,4);
          local_d8._0_4_ = 1;
          plStack_d0 = (longlong *)0x15;
          local_118 = (longlong)local_d8;
          local_108 = "Catalog column buffer";
          local_100 = '\0';
          plStack_110 = (longlong *)0x15;
          plVar19 = (longlong *)0x15;
          if ((lVar16 == 0) ||
             ((**(code **)(*param_3 + 0xb8))(param_3,lVar16), plVar19 = plStack_110,
             local_100 == '\0')) goto LAB_26cf90e33;
        }
        plVar19 = plStack_110;
        if (local_118 == 0) goto LAB_26cf90e33;
        local_168 = uVar4;
        local_160 = (longlong)(uVar5 - uVar4) >> 2;
        cVar12 = FUN_26d01b3b0(param_3,local_118,&local_168);
        if ((local_100 != '\0') && (plStack_110 != (longlong *)0x0)) goto LAB_26cf90e54;
      }
      else {
        local_c8 = "Catalog column buffer";
        local_108 = "Catalog column buffer";
        stack0xffffffffffffff2c = SUB1612((undefined1  [16])0x0,4);
        local_d8._0_4_ = 1;
        plStack_d0 = (longlong *)0x15;
        local_100 = '\0';
        local_118 = (longlong)local_d8;
        plStack_110 = (longlong *)0x15;
        plVar19 = plStack_110;
LAB_26cf90e33:
        plStack_110 = plVar19;
        if ((local_100 == '\0') || (cVar12 = '\0', plStack_110 == (longlong *)0x0))
        goto LAB_26cf90ca8;
LAB_26cf90e54:
        if (local_118 != 0) {
          (**(code **)(*plStack_110 + 0xb8))();
        }
      }
      lVar16 = local_138;
      if (cVar12 == '\0') goto LAB_26cf90ca8;
      local_148 = 0x15;
      local_140 = "Catalog column buffer";
      cVar12 = FUN_26d019dc0(param_3,&local_148);
      if (cVar12 != '\0') {
        local_c8 = "Catalog column buffer";
        local_e8 = "Catalog column buffer";
        stack0xffffffffffffff2c = SUB1612((undefined1  [16])0x0,4);
        local_d8._0_4_ = 1;
        plStack_d0 = (longlong *)0x15;
        local_e0 = '\0';
        plStack_f0 = (longlong *)0x15;
        local_f8 = local_d8;
LAB_26cf90f05:
        if (local_e0 != '\0') {
          cVar12 = '\0';
          if (plStack_f0 != (longlong *)0x0) {
LAB_26cf90f26:
            if (local_f8 != (undefined1  [8])0x0) {
              (**(code **)(*plStack_f0 + 0xb8))();
            }
            goto LAB_26cf90f46;
          }
        }
        goto LAB_26cf90ca8;
      }
      if (DAT_26d15f630 == 0) {
        local_e0 = '\0';
        stack0xffffffffffffff2c = SUB1612((undefined1  [16])0x0,4);
        local_d8._0_4_ = 2;
        plStack_d0 = (longlong *)0x15;
        local_c8 = "Catalog column buffer";
        local_e8 = "Catalog column buffer";
        plStack_f0 = (longlong *)0x15;
        local_f8 = local_d8;
        goto LAB_26cf90f05;
      }
      lVar16 = (**(code **)(*param_3 + 0x2f8))(param_3,lVar16);
      local_148 = 0x15;
      local_140 = "Catalog column buffer";
      cVar12 = FUN_26d019e40(param_3,&local_148);
      if (cVar12 == '\0') {
        plStack_f0 = param_3;
        local_f8 = (undefined1  [8])lVar16;
        local_e0 = '\x01';
      }
      else {
        local_c8 = "Catalog column buffer";
        stack0xffffffffffffff2c = SUB1612((undefined1  [16])0x0,4);
        local_d8._0_4_ = 1;
        plStack_d0 = (longlong *)0x15;
        local_e8 = "Catalog column buffer";
        local_e0 = '\0';
        plStack_f0 = (longlong *)0x15;
        local_f8 = local_d8;
        if ((lVar16 == 0) || ((**(code **)(*param_3 + 0xb8))(param_3,lVar16), local_e0 == '\0'))
        goto LAB_26cf90f05;
      }
      if (local_f8 == (undefined1  [8])0x0) goto LAB_26cf90f05;
      local_168 = uVar7;
      local_160 = (longlong)(lVar8 - uVar7) >> 2;
      cVar12 = FUN_26d01b3b0(param_3,local_f8,&local_168);
      if ((local_e0 != '\0') && (plStack_f0 != (longlong *)0x0)) goto LAB_26cf90f26;
LAB_26cf90f46:
      lVar16 = local_138;
      if (cVar12 == '\0') goto LAB_26cf90ca8;
      local_148 = 0x15;
      local_140 = "Catalog column buffer";
      cVar12 = FUN_26d019dc0(param_3);
      if (cVar12 == '\0') {
        if (DAT_26d15f640 == 0) {
          stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
          local_f8._0_4_ = 2;
          plStack_f0 = (longlong *)0x15;
          local_e8 = "Catalog column buffer";
          local_c8 = "Catalog column buffer";
          local_c0 = '\0';
          plStack_d0 = (longlong *)0x15;
          local_d8 = local_f8;
          goto LAB_26cf90fd7;
        }
        lVar16 = (**(code **)(*param_3 + 0x2f8))(param_3,lVar16);
        local_148 = 0x15;
        local_140 = "Catalog column buffer";
        cVar12 = FUN_26d019e40(param_3);
        if (cVar12 == '\0') {
          plStack_d0 = param_3;
          local_d8 = (undefined1  [8])lVar16;
          local_c0 = '\x01';
        }
        else {
          local_e8 = "Catalog column buffer";
          stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
          local_f8._0_4_ = 1;
          plStack_f0 = (longlong *)0x15;
          local_c8 = "Catalog column buffer";
          local_c0 = '\0';
          plStack_d0 = (longlong *)0x15;
          local_d8 = local_f8;
          if ((lVar16 == 0) || ((**(code **)(*param_3 + 0xb8))(param_3), local_c0 == '\0'))
          goto LAB_26cf90fd7;
        }
        if (local_d8 == (undefined1  [8])0x0) goto LAB_26cf90fd7;
        local_168 = uVar22;
        local_160 = (longlong)(uVar10 - uVar22) >> 2;
        local_171 = FUN_26d01b3b0(param_3,local_d8,&local_168);
        if (local_c0 != '\0') goto LAB_26cf90fe5;
      }
      else {
        local_e8 = "Catalog column buffer";
        stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
        local_f8._0_4_ = 1;
        plStack_f0 = (longlong *)0x15;
        local_c8 = "Catalog column buffer";
        local_c0 = '\0';
        plStack_d0 = (longlong *)0x15;
        local_d8 = local_f8;
LAB_26cf90fd7:
        local_171 = '\0';
        if (local_c0 == '\0') goto LAB_26cf90ca8;
LAB_26cf90fe5:
        if ((plStack_d0 != (longlong *)0x0) && (local_d8 != (undefined1  [8])0x0)) {
          (**(code **)(*plStack_d0 + 0xb8))();
        }
      }
      if ((local_171 == '\0') || (cVar12 = FUN_26d05ae00(&local_b8), cVar12 == '\0'))
      goto LAB_26cf90ca8;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = uVar3;
      auVar28 = vpinsrq_avx(auVar32,uVar4,1);
      auVar30._8_8_ = 0;
      auVar30._0_8_ = uVar18;
      auVar26 = vpinsrq_avx(auVar30,lVar21,1);
      *(undefined1 *)(param_1 + 0xd) = 1;
      auVar23._0_16_ = ZEXT116(0) * auVar28 + ZEXT116(1) * auVar26;
      auVar23._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar28;
      local_1b0 = 0;
      uStack_60 = 0;
      lVar21 = 0;
      *(undefined1 (*) [32])(param_1 + 1) = auVar23;
      uVar18 = 0;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = uVar7;
      auVar28 = vpinsrq_avx(auVar29,lVar8,1);
      local_1a8 = 0;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uVar5;
      auVar26 = vpinsrq_avx(auVar27,uVar6,1);
      *param_1 = local_b8;
      local_180 = 0;
      auVar24._0_16_ = ZEXT116(0) * auVar28 + ZEXT116(1) * auVar26;
      auVar24._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar28;
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uVar10;
      auVar28 = vpinsrq_avx(auVar33,uVar11,1);
      local_1a0 = 0;
      *(undefined1 (*) [32])(param_1 + 5) = auVar24;
      auVar31._8_8_ = 0;
      auVar31._0_8_ = uVar9;
      auVar26 = vpinsrq_avx(auVar31,uVar22,1);
      uVar22 = 0;
      local_198 = 0;
      auVar25._0_16_ = ZEXT116(0) * auVar28 + ZEXT116(1) * auVar26;
      auVar25._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar28;
      local_188 = 0;
      local_1b8 = 0;
      local_190 = 0;
      *(undefined1 (*) [32])(param_1 + 9) = auVar25;
    }
    else {
LAB_26cf90ca8:
      plVar19 = param_1;
      for (lVar16 = 0x1c; uStack_60 = uVar10, lVar16 != 0; lVar16 = lVar16 + -1) {
        *(undefined4 *)plVar19 = 0;
        plVar19 = (longlong *)((longlong)plVar19 + 4);
      }
    }
    local_b0._8_8_ = lVar21;
    local_b0._0_8_ = uVar18;
    local_b0._16_8_ = local_190;
    local_b0._24_8_ = local_1b8;
    local_90 = local_1b0;
    uStack_88 = local_188;
    uStack_80 = local_1a0;
    lStack_78 = local_1a8;
    local_70 = local_180;
    uStack_58 = local_198;
    uStack_68 = uVar22;
    FUN_26cf920f0(&local_b8);
  }
  else {
LAB_26cf90990:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  if ((char)uStack_120 == '\0') {
    return param_1;
  }
LAB_26cf909b6:
  if (plStack_130 == (longlong *)0x0) {
    return param_1;
  }
  if (local_138 == 0) {
    return param_1;
  }
  (**(code **)(*plStack_130 + 0xb8))();
  return param_1;
}


/* Address: 26cf91820; Name: FUN_26cf91820; Status: ok */

uint FUN_26cf91820(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined8 local_48;
  char *local_40;
  longlong local_30;
  char local_28 [24];
  byte local_10;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return 1;
  }
  if (param_2 != (longlong *)0x0) {
    local_48 = 0x1c;
    local_40 = "Catalog capture cancellation";
    cVar2 = FUN_26d019dc0(param_2,&local_48);
    if ((cVar2 == '\0') && (DAT_26d15f5d0 != 0)) {
      FUN_26d058390(param_2,lVar1);
      local_48 = 0x1c;
      local_40 = "Catalog capture cancellation";
      uVar3 = FUN_26d019e40(param_2,&local_48);
      if ((char)uVar3 == '\0') {
        local_30 = *param_1;
        if (local_30 == 0) {
          return uVar3;
        }
        if (*PTR_DAT_26d0905c0 == '\0') {
          cVar2 = FUN_26d014560(param_2,PTR_DAT_26d0905c0,PTR_DAT_26d0905c0,PTR_DAT_26d090128);
          if (cVar2 == '\0') {
            return uVar3;
          }
          local_30 = *param_1;
        }
        FUN_26d018c10(local_28,param_2,"Catalog capture drain",&local_30);
        if (local_10 != 0) {
          *(bool *)((longlong)param_1 + 10) = local_28[0] == '\x01';
          if (local_28[0] != '\x01') {
            return uVar3;
          }
          if (*param_1 != 0) {
            (**(code **)(*param_2 + 0xb0))(param_2);
            *param_1 = 0;
          }
          *(undefined1 *)((longlong)param_1 + 10) = 0;
          *(undefined2 *)(param_1 + 1) = 0;
        }
        return (uint)local_10;
      }
    }
  }
  return 0;
}


/* Address: 26cf919f0; Name: FUN_26cf919f0; Status: ok */

uint FUN_26cf919f0(longlong *param_1,longlong *param_2,undefined4 param_3,longlong param_4)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  byte bVar5;
  undefined8 local_98;
  char *local_90;
  longlong local_80;
  longlong local_78;
  longlong *plStack_70;
  char *local_68;
  char local_60;
  char local_58 [24];
  char local_40;
  undefined1 local_38 [8];
  undefined8 uStack_30;
  char *local_28;
  byte local_20;
  
  if ((*param_1 != 0) || (param_4 < 1)) {
    return 0;
  }
  if ((DAT_26d15f560 == '\0') &&
     (uVar3 = FUN_26d014560(param_2,&DAT_26d15f560,&DAT_26d15f560,&DAT_26d09b6a0),
     (char)uVar3 == '\0')) {
    return uVar3;
  }
  if ((*PTR_DAT_26d0905c0 == '\0') &&
     (uVar3 = FUN_26d014560(param_2,PTR_DAT_26d0905c0,PTR_DAT_26d0905c0,PTR_DAT_26d090128),
     (char)uVar3 == '\0')) {
    return uVar3;
  }
  FUN_26d015d90(local_58,param_2,"Catalog game-thread state");
  if (local_40 == '\0') {
    return 0;
  }
  if (local_58[0] != '\x01') {
    return 0;
  }
  if (param_2 == (longlong *)0x0) {
    local_38 = (undefined1  [8])0x0;
LAB_26cf91bb1:
    local_60 = '\0';
    uStack_30 = 0x1a;
    local_28 = "Catalog capture allocation";
    local_68 = "Catalog capture allocation";
    local_78 = (longlong)local_38;
    plStack_70 = (longlong *)0x1a;
    plVar1 = plStack_70;
  }
  else {
    local_98 = 0x1a;
    local_90 = "Catalog capture allocation";
    cVar2 = FUN_26d019dc0(param_2,&local_98);
    if (cVar2 == '\0') {
      if (DAT_26d15f5c0 == 0) {
        stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
        local_38._0_4_ = 2;
        goto LAB_26cf91bb1;
      }
      lVar4 = FUN_26d0585d0(param_2,DAT_26d15f5b8,DAT_26d15f5c0,param_3,param_4);
      local_98 = 0x1a;
      local_90 = "Catalog capture allocation";
      cVar2 = FUN_26d019e40(param_2,&local_98);
      if (cVar2 == '\0') {
        local_60 = '\x01';
        local_78 = lVar4;
        plStack_70 = param_2;
      }
      else {
        local_28 = "Catalog capture allocation";
        stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
        local_38._0_4_ = 1;
        uStack_30 = 0x1a;
        local_78 = (longlong)local_38;
        local_68 = "Catalog capture allocation";
        local_60 = '\0';
        plStack_70 = (longlong *)0x1a;
        plVar1 = (longlong *)0x1a;
        if ((lVar4 == 0) ||
           ((**(code **)(*param_2 + 0xb8))(param_2,lVar4), plVar1 = plStack_70, local_60 == '\0'))
        goto LAB_26cf91b05;
      }
      plVar1 = plStack_70;
      if (local_78 != 0) {
        local_98 = 0x19;
        local_90 = "Catalog capture retention";
        FUN_26d012df0(local_38,param_1,param_2,local_78,&local_98);
        plVar1 = plStack_70;
        if (local_20 != 0) {
          *(undefined2 *)((longlong)param_1 + 9) = 0;
          param_1[2] = param_4;
          if (*param_1 != 0) {
            *(undefined1 *)(param_1 + 1) = 1;
            cVar2 = FUN_26cff6390(param_2);
            if (cVar2 != '\0') {
              local_80 = *param_1;
              FUN_26d015ea0(local_38,param_2,"Catalog capture queue",&local_80);
              *(byte *)((longlong)param_1 + 9) = local_20;
              bVar5 = local_20;
              if (local_20 != 0) goto LAB_26cf91b08;
            }
            if (*param_1 != 0) {
              (**(code **)(*param_2 + 0xb0))(param_2);
              *param_1 = 0;
            }
          }
          *(undefined1 *)((longlong)param_1 + 10) = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          bVar5 = 0;
          goto LAB_26cf91b08;
        }
      }
    }
    else {
      local_28 = "Catalog capture allocation";
      stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 1;
      uStack_30 = 0x1a;
      local_68 = "Catalog capture allocation";
      local_60 = '\0';
      local_78 = (longlong)local_38;
      plStack_70 = (longlong *)0x1a;
      plVar1 = plStack_70;
    }
  }
LAB_26cf91b05:
  plStack_70 = plVar1;
  bVar5 = 0;
LAB_26cf91b08:
  FUN_26d067f10(&local_78);
  return (uint)bVar5;
}


/* Address: 26cf91e60; Name: FUN_26cf91e60; Status: ok */

undefined8 FUN_26cf91e60(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_78;
  char *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((DAT_26d15f560 == '\0') &&
     (cVar1 = FUN_26d014560(param_1,&DAT_26d15f560,&DAT_26d15f560,&DAT_26d09b6a0), cVar1 == '\0')) {
    return 0;
  }
  if ((DAT_26d1617f8 != 3) || (DAT_26d161831 != '\0')) {
    lVar2 = FUN_26d062470();
    if ((DAT_26d161848 != 0) && (lVar2 - DAT_26d161848 < 1000000000)) {
      return 0;
    }
    DAT_26d161848 = lVar2;
    if (((DAT_26d1617f0 != 0) || (DAT_26d161800 != 0)) &&
       (cVar1 = FUN_26cff5300(&DAT_26d1617e0,param_1), cVar1 == '\0')) {
      return 0;
    }
    local_58 = 0;
    local_4c = 0;
    if (DAT_26d15f563 != '\0') {
      local_58 = **(undefined8 **)PTR_PTR_26d090160;
    }
    local_48 = 0;
    local_50 = 1;
    local_3c = 0;
    if (DAT_26d15f562 != '\0') {
      local_48 = *(undefined8 *)PTR_DAT_26d084520;
    }
    local_38 = 0;
    local_40 = 2;
    local_2c = 0;
    if (DAT_26d15f565 != '\0') {
      local_38 = *(undefined8 *)PTR_DAT_26d084a20;
    }
    local_28 = 0;
    local_30 = 4;
    local_1c = 0;
    if (DAT_26d15f564 != '\0') {
      local_28 = *(undefined8 *)PTR_DAT_26d083c60;
    }
    local_68 = &local_58;
    local_60 = 4;
    local_20 = 8;
    DAT_26d15c324 = 1;
    cVar1 = FUN_26cff4640(&DAT_26d1617e0,param_1,&local_68,DAT_26d15f570,DAT_26d15f590,1,0);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  local_78 = 0x14;
  local_70 = "Catalog reload stamp";
  cVar1 = FUN_26d019dc0(param_1,&local_78);
  if ((cVar1 == '\0') && (DAT_26d15f5a0 != 0)) {
    uVar3 = FUN_26d0584e0(param_1,DAT_26d15f598);
    local_78 = 0x14;
    local_70 = "Catalog reload stamp";
    cVar1 = FUN_26d019e40(param_1,&local_78);
    if (cVar1 == '\0') {
      return uVar3;
    }
    return 0;
  }
  return 0;
}


/* Address: 26cf920f0; Name: FUN_26cf920f0; Status: ok */

void FUN_26cf920f0(longlong param_1)

{
  if (*(void **)(param_1 + 0x50) != (void *)0x0) {
    free(*(void **)(param_1 + 0x50));
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    free(*(void **)(param_1 + 0x38));
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
    return;
  }
  return;
}


/* Address: 26cf92160; Name: FUN_26cf92160; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf92160(undefined8 param_1)

{
  longlong lVar1;
  longlong *plVar2;
  void *_Memory;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  void *pvVar7;
  longlong lVar8;
  longlong lVar9;
  size_t sVar10;
  longlong *_Dst;
  longlong local_48;
  longlong *local_40 [2];
  
  iVar4 = FUN_26d07a3f0(&DAT_26d166818);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar4);
  }
  if (DAT_26d166898 == '\0') {
    if (DAT_26d166890 == 0) {
      DAT_26d0831b0 = 0;
      local_48 = 0;
      local_40[0] = (longlong *)FUN_26d073360(0x10);
      *local_40[0] = (longlong)&PTR_FUN_26d129d60;
      local_40[0][1] = (longlong)FUN_26cf904c0;
      FUN_26d062510(&local_48,local_40,&DAT_26d062550);
      if (local_40[0] != (longlong *)0x0) {
        (**(code **)(*local_40[0] + 8))();
      }
      if (DAT_26d166890 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e540();
      }
      DAT_26d166890 = local_48;
    }
    plVar3 = DAT_26d166888;
    plVar2 = DAT_26d166868;
    _Memory = DAT_26d166840;
    if (DAT_26d166870 == DAT_26d166880 + -1) {
      lVar8 = (longlong)DAT_26d166888 - (longlong)DAT_26d166868;
      lVar9 = lVar8 >> 3;
      if (((longlong)DAT_26d166870 - (longlong)_DAT_26d166878 >> 3) +
          (lVar9 + -1 + (ulonglong)(DAT_26d166888 == (longlong *)0x0)) * 0x40 +
          (DAT_26d166860 - DAT_26d166850 >> 3) == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("cannot create std::deque larger than max_size()");
      }
      if (DAT_26d166848 - ((longlong)DAT_26d166888 - (longlong)DAT_26d166840 >> 3) < 2) {
        if ((ulonglong)((lVar9 + 2) * 2) < DAT_26d166848) {
          sVar10 = (longlong)DAT_26d166888 + (8 - (longlong)DAT_26d166868);
          _Dst = (longlong *)((longlong)DAT_26d166840 + (DAT_26d166848 - (lVar9 + 2) >> 1) * 8);
          if (_Dst < DAT_26d166868) {
            if ((longlong)sVar10 < 9) {
              if (sVar10 == 8) {
                *_Dst = *DAT_26d166868;
              }
            }
            else {
              memmove(_Dst,DAT_26d166868,sVar10);
            }
          }
          else {
            plVar2 = (longlong *)((longlong)_Dst + ((sVar10 << 0x3d) - sVar10) + 8 + lVar8);
            if ((longlong)sVar10 < 9) {
              if (sVar10 == 8) {
                *plVar2 = *DAT_26d166868;
              }
            }
            else {
              memmove(plVar2,DAT_26d166868,sVar10);
            }
          }
        }
        else {
          uVar6 = 1;
          if (DAT_26d166848 != 0) {
            uVar6 = DAT_26d166848;
          }
          lVar1 = uVar6 + DAT_26d166848;
          uVar6 = lVar1 + 2;
          pvVar7 = (void *)FUN_26d073360(uVar6 * 8);
          _Dst = (longlong *)((longlong)pvVar7 + ((ulonglong)(lVar1 - lVar9) >> 1) * 8);
          sVar10 = (longlong)plVar3 + (8 - (longlong)plVar2);
          if ((longlong)sVar10 < 9) {
            if (sVar10 == 8) {
              *_Dst = *plVar2;
            }
          }
          else {
            memmove(_Dst,plVar2,sVar10);
          }
          free(_Memory);
          DAT_26d166840 = pvVar7;
          DAT_26d166848 = uVar6;
        }
        DAT_26d166858 = *_Dst;
        DAT_26d166888 = (longlong *)((longlong)_Dst + lVar8);
        DAT_26d166860 = DAT_26d166858 + 0x200;
        _DAT_26d166878 = (undefined8 *)*DAT_26d166888;
        DAT_26d166880 = _DAT_26d166878 + 0x40;
        DAT_26d166868 = _Dst;
      }
      plVar2 = DAT_26d166888;
      puVar5 = (undefined8 *)FUN_26d073360(0x200);
      plVar2[1] = (longlong)puVar5;
      DAT_26d166888 = plVar2 + 1;
      *DAT_26d166870 = param_1;
      DAT_26d166880 = puVar5 + 0x40;
      _DAT_26d166878 = puVar5;
    }
    else {
      *DAT_26d166870 = param_1;
      puVar5 = DAT_26d166870 + 1;
    }
    DAT_26d166870 = puVar5;
    FUN_26d062290(&DAT_26d166820);
    FUN_26d07a560(&DAT_26d166818);
    return;
  }
  puVar5 = (undefined8 *)FUN_26d073650(0x10);
  *puVar5 = &PTR_FUN_26d129e28;
  FUN_26d061a00(puVar5 + 1,"Catalog worker stopped");
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar5,&PTR_PTR_26d129750,FUN_26d061fb0);
}


/* Address: 26cf925b0; Name: FUN_26cf925b0; Status: ok */

void FUN_26cf925b0(longlong param_1)

{
  int *piVar1;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x10);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf925b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))();
    return;
  }
  return;
}


/* Address: 26cf925d0; Name: FUN_26cf925d0; Status: ok */

void FUN_26cf925d0(void *param_1)

{
  void *_Memory;
  
  if (param_1 != (void *)0x0) {
    if (*(longlong *)((longlong)param_1 + 0x130) != 0) {
      free(*(void **)((longlong)param_1 + 0x128));
    }
    if (*(void **)((longlong)param_1 + 0x110) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x110));
    }
    if (*(void **)((longlong)param_1 + 0xf8) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0xf8));
    }
    if (*(void **)((longlong)param_1 + 0xe0) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0xe0));
    }
    if (*(void **)((longlong)param_1 + 200) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 200));
    }
    if (*(void **)((longlong)param_1 + 0xb0) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0xb0));
    }
    if (*(void **)((longlong)param_1 + 0x98) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x98));
    }
    if (*(void **)((longlong)param_1 + 0x80) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x80));
    }
    if (*(void **)((longlong)param_1 + 0x68) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x68));
    }
    if (*(void **)((longlong)param_1 + 0x50) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x50));
    }
    if (*(void **)((longlong)param_1 + 0x38) != (void *)0x0) {
      free(*(void **)((longlong)param_1 + 0x38));
    }
    if (*(char *)((longlong)param_1 + 0x28) != '\0') {
      _Memory = *(void **)((longlong)param_1 + 0x20);
      *(undefined1 *)((longlong)param_1 + 0x28) = 0;
      if (_Memory != (void *)0x0) {
        if (*(longlong *)((longlong)_Memory + 0x568) != 0) {
          free(*(void **)((longlong)_Memory + 0x560));
        }
        if (*(void **)((longlong)_Memory + 0x548) != (void *)0x0) {
          free(*(void **)((longlong)_Memory + 0x548));
        }
        if (*(void **)((longlong)_Memory + 0x530) != (void *)0x0) {
          free(*(void **)((longlong)_Memory + 0x530));
        }
        if (*(void **)((longlong)_Memory + 0x518) != (void *)0x0) {
          free(*(void **)((longlong)_Memory + 0x518));
        }
        if (*(void **)((longlong)_Memory + 0x500) != (void *)0x0) {
          free(*(void **)((longlong)_Memory + 0x500));
        }
        if (*(void **)((longlong)_Memory + 0x4e8) != (void *)0x0) {
          free(*(void **)((longlong)_Memory + 0x4e8));
        }
        if (*(void **)((longlong)_Memory + 0x4d0) != (void *)0x0) {
          free(*(void **)((longlong)_Memory + 0x4d0));
        }
        FUN_26d01c560(_Memory);
        free(_Memory);
      }
    }
    if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
      FUN_26d062130((longlong)param_1 + 0x18);
    }
    free(param_1);
    return;
  }
  return;
}


/* Address: 26cf92830; Name: FUN_26cf92830; Status: ok */

void FUN_26cf92830(longlong param_1)

{
  void *_Memory;
  undefined8 local_20 [2];
  
  local_20[0] = 0;
  FUN_26cf8ba10(local_20,param_1 + 0x30);
  if (*(char *)(param_1 + 0x28) != '\0') {
    _Memory = *(void **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x28) = 0;
    if (_Memory != (void *)0x0) {
      if (*(longlong *)((longlong)_Memory + 0x568) != 0) {
        free(*(void **)((longlong)_Memory + 0x560));
      }
      if (*(void **)((longlong)_Memory + 0x548) != (void *)0x0) {
        free(*(void **)((longlong)_Memory + 0x548));
      }
      if (*(void **)((longlong)_Memory + 0x530) != (void *)0x0) {
        free(*(void **)((longlong)_Memory + 0x530));
      }
      if (*(void **)((longlong)_Memory + 0x518) != (void *)0x0) {
        free(*(void **)((longlong)_Memory + 0x518));
      }
      if (*(void **)((longlong)_Memory + 0x500) != (void *)0x0) {
        free(*(void **)((longlong)_Memory + 0x500));
      }
      if (*(void **)((longlong)_Memory + 0x4e8) != (void *)0x0) {
        free(*(void **)((longlong)_Memory + 0x4e8));
      }
      if (*(void **)((longlong)_Memory + 0x4d0) != (void *)0x0) {
        free(*(void **)((longlong)_Memory + 0x4d0));
      }
      FUN_26d01c560(_Memory);
      free(_Memory);
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined8 *)(param_1 + 0x20) = local_20[0];
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


/* Address: 26cf929d0; Name: FUN_26cf929d0; Status: ok */

void FUN_26cf929d0(void *param_1)

{
  longlong *_Memory;
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((longlong)param_1 + 0xf8) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0xf8));
  }
  if (*(void **)((longlong)param_1 + 0xe0) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0xe0));
  }
  if (*(void **)((longlong)param_1 + 200) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 200));
  }
  if (*(void **)((longlong)param_1 + 0xb0) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0xb0));
  }
  if (*(void **)((longlong)param_1 + 0x98) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x98));
  }
  if (*(void **)((longlong)param_1 + 0x80) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x80));
  }
  if (*(void **)((longlong)param_1 + 0x68) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x68));
  }
  if (*(void **)((longlong)param_1 + 0x50) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x50));
  }
  if (*(void **)((longlong)param_1 + 0x38) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x38));
  }
  if (*(char *)((longlong)param_1 + 0x28) != '\0') {
    _Memory = *(longlong **)((longlong)param_1 + 0x20);
    *(undefined1 *)((longlong)param_1 + 0x28) = 0;
    if (_Memory != (longlong *)0x0) {
      puVar1 = (undefined8 *)_Memory[0x23];
      puVar2 = (undefined8 *)_Memory[0x22];
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 8;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)_Memory[0x22];
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      puVar1 = (undefined8 *)_Memory[0x20];
      puVar2 = (undefined8 *)_Memory[0x1f];
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 9;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)_Memory[0x1f];
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      if ((void *)_Memory[0x1c] != (void *)0x0) {
        free((void *)_Memory[0x1c]);
      }
      if ((void *)_Memory[0x19] != (void *)0x0) {
        free((void *)_Memory[0x19]);
      }
      if ((void *)_Memory[0x16] != (void *)0x0) {
        free((void *)_Memory[0x16]);
      }
      if ((void *)_Memory[0x13] != (void *)0x0) {
        free((void *)_Memory[0x13]);
      }
      if ((void *)_Memory[0x10] != (void *)0x0) {
        free((void *)_Memory[0x10]);
      }
      puVar1 = (undefined8 *)_Memory[0xc];
      puVar2 = (undefined8 *)_Memory[0xb];
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 8;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)_Memory[0xb];
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      if (_Memory[7] != 0) {
        free((void *)_Memory[6]);
      }
      if ((void *)_Memory[3] != (void *)0x0) {
        free((void *)_Memory[3]);
      }
      puVar1 = (undefined8 *)_Memory[1];
      puVar2 = (undefined8 *)*_Memory;
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 9;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)*_Memory;
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      free(_Memory);
    }
  }
  if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
    FUN_26d062130((longlong)param_1 + 0x18);
  }
  free(param_1);
  return;
}


/* Address: 26cf92da0; Name: FUN_26cf92da0; Status: ok */

void FUN_26cf92da0(longlong param_1)

{
  longlong *_Memory;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_30 [2];
  
  local_30[0] = 0;
  FUN_26cf8d1a0(local_30,param_1 + 0x30);
  if (*(char *)(param_1 + 0x28) != '\0') {
    _Memory = *(longlong **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x28) = 0;
    if (_Memory != (longlong *)0x0) {
      puVar1 = (undefined8 *)_Memory[0x23];
      puVar2 = (undefined8 *)_Memory[0x22];
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 8;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)_Memory[0x22];
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      puVar1 = (undefined8 *)_Memory[0x20];
      puVar2 = (undefined8 *)_Memory[0x1f];
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 9;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)_Memory[0x1f];
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      if ((void *)_Memory[0x1c] != (void *)0x0) {
        free((void *)_Memory[0x1c]);
      }
      if ((void *)_Memory[0x19] != (void *)0x0) {
        free((void *)_Memory[0x19]);
      }
      if ((void *)_Memory[0x16] != (void *)0x0) {
        free((void *)_Memory[0x16]);
      }
      if ((void *)_Memory[0x13] != (void *)0x0) {
        free((void *)_Memory[0x13]);
      }
      if ((void *)_Memory[0x10] != (void *)0x0) {
        free((void *)_Memory[0x10]);
      }
      puVar1 = (undefined8 *)_Memory[0xc];
      puVar2 = (undefined8 *)_Memory[0xb];
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 8;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)_Memory[0xb];
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      if (_Memory[7] != 0) {
        free((void *)_Memory[6]);
      }
      if ((void *)_Memory[3] != (void *)0x0) {
        free((void *)_Memory[3]);
      }
      puVar1 = (undefined8 *)_Memory[1];
      puVar2 = (undefined8 *)*_Memory;
      if (puVar1 != puVar2) {
        do {
          if ((undefined8 *)puVar2[4] != puVar2 + 6) {
            free((undefined8 *)puVar2[4]);
          }
          if ((undefined8 *)*puVar2 != puVar2 + 2) {
            free((undefined8 *)*puVar2);
          }
          puVar2 = puVar2 + 9;
        } while (puVar1 != puVar2);
        puVar2 = (undefined8 *)*_Memory;
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      free(_Memory);
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined8 *)(param_1 + 0x20) = local_30[0];
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


/* Address: 26cf930e0; Name: FUN_26cf930e0; Status: ok */

void FUN_26cf930e0(void *param_1)

{
  longlong *_Memory;
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *_Memory_00;
  void *_Memory_01;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((longlong)param_1 + 0xf8) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0xf8));
  }
  if (*(void **)((longlong)param_1 + 0xe0) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0xe0));
  }
  if (*(void **)((longlong)param_1 + 200) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 200));
  }
  if (*(void **)((longlong)param_1 + 0xb0) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0xb0));
  }
  if (*(void **)((longlong)param_1 + 0x98) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x98));
  }
  if (*(void **)((longlong)param_1 + 0x80) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x80));
  }
  if (*(void **)((longlong)param_1 + 0x68) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x68));
  }
  if (*(void **)((longlong)param_1 + 0x50) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x50));
  }
  if (*(void **)((longlong)param_1 + 0x38) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x38));
  }
  if (*(char *)((longlong)param_1 + 0x28) != '\0') {
    _Memory = *(longlong **)((longlong)param_1 + 0x20);
    *(undefined1 *)((longlong)param_1 + 0x28) = 0;
    if (_Memory != (longlong *)0x0) {
      if ((longlong *)_Memory[0x12] != _Memory + 0x14) {
        free((longlong *)_Memory[0x12]);
      }
      if ((void *)_Memory[0xf] != (void *)0x0) {
        free((void *)_Memory[0xf]);
      }
      if ((void *)_Memory[0xc] != (void *)0x0) {
        free((void *)_Memory[0xc]);
      }
      if ((void *)_Memory[9] != (void *)0x0) {
        free((void *)_Memory[9]);
      }
      if ((void *)_Memory[6] != (void *)0x0) {
        free((void *)_Memory[6]);
      }
      if ((void *)_Memory[3] != (void *)0x0) {
        free((void *)_Memory[3]);
      }
      pvVar1 = (void *)_Memory[1];
      _Memory_01 = (void *)*_Memory;
      if (pvVar1 != _Memory_01) {
        do {
          puVar2 = *(undefined8 **)((longlong)_Memory_01 + 0x178);
          _Memory_00 = *(undefined8 **)((longlong)_Memory_01 + 0x170);
          if (puVar2 != _Memory_00) {
            do {
              if ((undefined8 *)*_Memory_00 != _Memory_00 + 2) {
                free((undefined8 *)*_Memory_00);
              }
              _Memory_00 = _Memory_00 + 4;
            } while (puVar2 != _Memory_00);
            _Memory_00 = *(undefined8 **)((longlong)_Memory_01 + 0x170);
          }
          if (_Memory_00 != (undefined8 *)0x0) {
            free(_Memory_00);
          }
          if (*(void **)((longlong)_Memory_01 + 0x150) != (void *)((longlong)_Memory_01 + 0x160)) {
            free(*(void **)((longlong)_Memory_01 + 0x150));
          }
          if (*(void **)((longlong)_Memory_01 + 0x130) != (void *)((longlong)_Memory_01 + 0x140)) {
            free(*(void **)((longlong)_Memory_01 + 0x130));
          }
          if (*(void **)((longlong)_Memory_01 + 0x110) != (void *)((longlong)_Memory_01 + 0x120)) {
            free(*(void **)((longlong)_Memory_01 + 0x110));
          }
          if (*(void **)((longlong)_Memory_01 + 0xf0) != (void *)((longlong)_Memory_01 + 0x100)) {
            free(*(void **)((longlong)_Memory_01 + 0xf0));
          }
          if (*(void **)((longlong)_Memory_01 + 0xd0) != (void *)((longlong)_Memory_01 + 0xe0)) {
            free(*(void **)((longlong)_Memory_01 + 0xd0));
          }
          if (*(void **)((longlong)_Memory_01 + 0xb0) != (void *)((longlong)_Memory_01 + 0xc0)) {
            free(*(void **)((longlong)_Memory_01 + 0xb0));
          }
          if (*(void **)((longlong)_Memory_01 + 0x90) != (void *)((longlong)_Memory_01 + 0xa0)) {
            free(*(void **)((longlong)_Memory_01 + 0x90));
          }
          if (*(void **)((longlong)_Memory_01 + 0x70) != (void *)((longlong)_Memory_01 + 0x80)) {
            free(*(void **)((longlong)_Memory_01 + 0x70));
          }
          if (*(void **)((longlong)_Memory_01 + 0x50) != (void *)((longlong)_Memory_01 + 0x60)) {
            free(*(void **)((longlong)_Memory_01 + 0x50));
          }
          if (*(void **)((longlong)_Memory_01 + 0x30) != (void *)((longlong)_Memory_01 + 0x40)) {
            free(*(void **)((longlong)_Memory_01 + 0x30));
          }
          if (*(void **)((longlong)_Memory_01 + 0x10) != (void *)((longlong)_Memory_01 + 0x20)) {
            free(*(void **)((longlong)_Memory_01 + 0x10));
          }
          _Memory_01 = (void *)((longlong)_Memory_01 + 400);
        } while (pvVar1 != _Memory_01);
        _Memory_01 = (void *)*_Memory;
      }
      if (_Memory_01 != (void *)0x0) {
        free(_Memory_01);
      }
      free(_Memory);
    }
  }
  if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
    FUN_26d062130((longlong)param_1 + 0x18);
  }
  free(param_1);
  return;
}


/* Address: 26cf934f0; Name: FUN_26cf934f0; Status: ok */

void FUN_26cf934f0(longlong param_1)

{
  longlong *_Memory;
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *_Memory_00;
  void *_Memory_01;
  undefined8 local_40 [2];
  
  local_40[0] = 0;
  FUN_26cf8e440(local_40,param_1 + 0x30);
  if (*(char *)(param_1 + 0x28) != '\0') {
    _Memory = *(longlong **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x28) = 0;
    if (_Memory != (longlong *)0x0) {
      if ((longlong *)_Memory[0x12] != _Memory + 0x14) {
        free((longlong *)_Memory[0x12]);
      }
      if ((void *)_Memory[0xf] != (void *)0x0) {
        free((void *)_Memory[0xf]);
      }
      if ((void *)_Memory[0xc] != (void *)0x0) {
        free((void *)_Memory[0xc]);
      }
      if ((void *)_Memory[9] != (void *)0x0) {
        free((void *)_Memory[9]);
      }
      if ((void *)_Memory[6] != (void *)0x0) {
        free((void *)_Memory[6]);
      }
      if ((void *)_Memory[3] != (void *)0x0) {
        free((void *)_Memory[3]);
      }
      pvVar1 = (void *)_Memory[1];
      _Memory_01 = (void *)*_Memory;
      if (pvVar1 != _Memory_01) {
        do {
          puVar2 = *(undefined8 **)((longlong)_Memory_01 + 0x178);
          _Memory_00 = *(undefined8 **)((longlong)_Memory_01 + 0x170);
          if (puVar2 != _Memory_00) {
            do {
              if ((undefined8 *)*_Memory_00 != _Memory_00 + 2) {
                free((undefined8 *)*_Memory_00);
              }
              _Memory_00 = _Memory_00 + 4;
            } while (puVar2 != _Memory_00);
            _Memory_00 = *(undefined8 **)((longlong)_Memory_01 + 0x170);
          }
          if (_Memory_00 != (undefined8 *)0x0) {
            free(_Memory_00);
          }
          if (*(void **)((longlong)_Memory_01 + 0x150) != (void *)((longlong)_Memory_01 + 0x160)) {
            free(*(void **)((longlong)_Memory_01 + 0x150));
          }
          if (*(void **)((longlong)_Memory_01 + 0x130) != (void *)((longlong)_Memory_01 + 0x140)) {
            free(*(void **)((longlong)_Memory_01 + 0x130));
          }
          if (*(void **)((longlong)_Memory_01 + 0x110) != (void *)((longlong)_Memory_01 + 0x120)) {
            free(*(void **)((longlong)_Memory_01 + 0x110));
          }
          if (*(void **)((longlong)_Memory_01 + 0xf0) != (void *)((longlong)_Memory_01 + 0x100)) {
            free(*(void **)((longlong)_Memory_01 + 0xf0));
          }
          if (*(void **)((longlong)_Memory_01 + 0xd0) != (void *)((longlong)_Memory_01 + 0xe0)) {
            free(*(void **)((longlong)_Memory_01 + 0xd0));
          }
          if (*(void **)((longlong)_Memory_01 + 0xb0) != (void *)((longlong)_Memory_01 + 0xc0)) {
            free(*(void **)((longlong)_Memory_01 + 0xb0));
          }
          if (*(void **)((longlong)_Memory_01 + 0x90) != (void *)((longlong)_Memory_01 + 0xa0)) {
            free(*(void **)((longlong)_Memory_01 + 0x90));
          }
          if (*(void **)((longlong)_Memory_01 + 0x70) != (void *)((longlong)_Memory_01 + 0x80)) {
            free(*(void **)((longlong)_Memory_01 + 0x70));
          }
          if (*(void **)((longlong)_Memory_01 + 0x50) != (void *)((longlong)_Memory_01 + 0x60)) {
            free(*(void **)((longlong)_Memory_01 + 0x50));
          }
          if (*(void **)((longlong)_Memory_01 + 0x30) != (void *)((longlong)_Memory_01 + 0x40)) {
            free(*(void **)((longlong)_Memory_01 + 0x30));
          }
          if (*(void **)((longlong)_Memory_01 + 0x10) != (void *)((longlong)_Memory_01 + 0x20)) {
            free(*(void **)((longlong)_Memory_01 + 0x10));
          }
          _Memory_01 = (void *)((longlong)_Memory_01 + 400);
        } while (pvVar1 != _Memory_01);
        _Memory_01 = (void *)*_Memory;
      }
      if (_Memory_01 != (void *)0x0) {
        free(_Memory_01);
      }
      free(_Memory);
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined8 *)(param_1 + 0x20) = local_40[0];
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


/* Address: 26cf93860; Name: FUN_26cf93860; Status: ok */

void FUN_26cf93860(uint param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *_Str;
  undefined8 *local_98;
  code *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  char *local_50;
  size_t local_48;
  char *local_40;
  undefined8 local_38;
  char *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined *local_10;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  if (param_1 < 3) {
    local_78 = (undefined8 *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    _Str = (&PTR_DAT_26d11f2c8)[(ulonglong)param_1 * 2];
    if (_Str == (char *)0x0) {
      puVar3 = (undefined8 *)FUN_26d073650(0x10);
      *puVar3 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar3 + 1,"null text argument");
      *puVar3 = &PTR_FUN_26d129e78;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar3,&PTR_PTR_26d129780,FUN_26d062210);
    }
    local_48 = strlen(_Str);
  }
  else {
    local_78 = (undefined8 *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    local_48 = 0;
    _Str = "";
  }
  local_50 = "Catalog ";
  local_30 = " preparation: ";
  local_80 = 5;
  local_18 = 0;
  local_58 = 8;
  local_38 = 0xe;
  local_10 = &DAT_26d11b9e0;
  local_88 = &local_58;
  local_40 = _Str;
  local_28 = uVar1;
  local_20 = uVar2;
  FUN_26d01d7e0(&local_78,&local_88);
  local_90 = FUN_26d060c50;
  local_58 = uStack_70;
  local_50 = (char *)local_78;
  local_98 = &local_58;
  FUN_26cff3d00(&local_98);
  if (local_78 != &uStack_68) {
    free(local_78);
  }
  return;
}


/* Address: 26cf93a30; Name: FUN_26cf93a30; Status: ok */

ulonglong FUN_26cf93a30(longlong param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 local_28;
  char *local_20;
  
  iVar3 = FUN_26d07a3f0(&DAT_26d166818);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar3);
  }
  DAT_26d166898 = 1;
  FUN_26d062290(&DAT_26d166820);
  FUN_26d07a560(&DAT_26d166818);
  if (DAT_26d0831b0 != '\0') {
    if (DAT_26d166890 != 0) {
      FUN_26d062560(&DAT_26d166890);
    }
    bVar1 = DAT_26d15c324;
    if (DAT_26d15c324 == 0) {
      return 1;
    }
    if (param_1 != 0) {
      if (((DAT_26d1617f0 != 0) || (DAT_26d161800 != 0)) &&
         (uVar4 = FUN_26cff5300(&DAT_26d1617e0,param_1), (char)uVar4 == '\0')) {
        return uVar4;
      }
      local_28 = 0x1d;
      local_20 = "Catalog reload callback drain";
      cVar2 = FUN_26d019dc0(param_1,&local_28);
      if ((cVar2 == '\0') && (DAT_26d15f5b0 != 0)) {
        cVar2 = FUN_26d058570(param_1,DAT_26d15f5a8);
        local_28 = 0x1d;
        local_20 = "Catalog reload callback drain";
        uVar4 = FUN_26d019e40(param_1,&local_28);
        if ((char)uVar4 == '\0') {
          if (cVar2 != '\x01') {
            return uVar4;
          }
          DAT_26d15c324 = 0;
          return (ulonglong)bVar1;
        }
      }
    }
  }
  return 0;
}


/* Address: 26cf93b80; Name: FUN_26cf93b80; Status: ok */

void FUN_26cf93b80(undefined8 *param_1)

{
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26cf93bd0; Name: FUN_26cf93bd0; Status: ok */

void FUN_26cf93bd0(undefined8 *param_1)

{
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26cf93c20; Name: FUN_26cf93c20; Status: ok */

void FUN_26cf93c20(undefined8 *param_1)

{
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26cf93c70; Name: FUN_26cf93c70; Status: ok */

undefined * FUN_26cf93c70(void)

{
  int iVar1;
  
  if (DAT_26d15c0a8 == '\0') {
    iVar1 = FUN_26d0738a0(&DAT_26d15c0a8);
    if (iVar1 != 0) {
      FUN_26ce81ac0(FUN_26d077080);
      FUN_26d0739d0(&DAT_26d15c0a8);
      return &DAT_26d167680;
    }
  }
  return &DAT_26d167680;
}


/* Address: 26cf93cd0; Name: FUN_26cf93cd0; Status: ok */

longlong * FUN_26cf93cd0(longlong *param_1,longlong param_2,longlong *param_3,ulonglong param_4)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_58;
  char *local_50;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  char *local_38;
  longlong local_28;
  longlong lStack_20;
  char *pcStack_18;
  undefined8 uStack_10;
  
  local_28 = 0;
  lStack_20 = 0;
  pcStack_18 = (char *)0x0;
  uStack_10 = 0;
  if (param_3 == (longlong *)0x0) {
    local_28 = 0;
  }
  else {
    if ((((*(char *)(param_2 + 0xba) != '\0') && (param_4 < 0x40000)) &&
        ((param_4 & 0xffff) < *(ulonglong *)(param_2 + 0x98 + (param_4 >> 0x10) * 8))) &&
       (bVar1 = (byte)(1 << ((uint)(param_4 >> 0x10) & 0x1f)),
       bVar1 == (*(byte *)(param_2 + 0xb9) & bVar1))) {
      FUN_26cf95e00(&local_28,param_2,param_3);
      if ((char)uStack_10 != '\0') {
        local_58 = 0x1f;
        local_50 = "Entity snapshot secondary label";
        cVar2 = FUN_26d019dc0(param_3,&local_58);
        if (cVar2 == '\0') {
          if (DAT_26d161788 != 0) {
            lVar3 = FUN_26d058450(param_3,local_28,DAT_26d161788,param_4);
            local_50 = "Entity snapshot secondary label";
            local_58 = 0x1f;
            cVar2 = FUN_26d019e40(param_3,&local_58);
            if (cVar2 == '\0') {
              *param_1 = lVar3;
              param_1[1] = (longlong)param_3;
              *(undefined1 *)(param_1 + 3) = 1;
              return param_1;
            }
            local_38 = "Entity snapshot secondary label";
            stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
            local_48._0_4_ = 1;
            uStack_40 = 0x1f;
            param_1[2] = (longlong)"Entity snapshot secondary label";
            *(undefined1 *)(param_1 + 3) = 0;
            *param_1 = (longlong)local_48;
            param_1[1] = 0x1f;
            if (lVar3 == 0) {
              return param_1;
            }
            (**(code **)(*param_3 + 0xb8))(param_3,lVar3);
            return param_1;
          }
          stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
          local_48._0_4_ = 2;
        }
        else {
          stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
          local_48._0_4_ = 1;
        }
        param_1[2] = (longlong)"Entity snapshot secondary label";
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_48;
        param_1[1] = 0x1f;
        return param_1;
      }
      goto LAB_26cf93d18;
    }
    local_28 = 4;
  }
  pcStack_18 = "Entity snapshot token";
  lStack_20 = 0x15;
LAB_26cf93d18:
  param_1[1] = lStack_20;
  param_1[2] = (longlong)pcStack_18;
  *param_1 = local_28;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}


/* Address: 26cf93f80; Name: FUN_26cf93f80; Status: ok */

undefined1 (*) [32]
FUN_26cf93f80(undefined1 (*param_1) [32],longlong param_2,longlong *param_3,longlong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined8 local_b8;
  char *local_b0;
  longlong local_a8;
  longlong *local_a0;
  undefined1 local_90;
  undefined8 local_88 [3];
  char local_70;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  float fStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (((param_3 == (longlong *)0x0) || (param_4 == 0)) ||
     (FUN_26cf95e00(local_88), local_70 == '\0')) {
LAB_26cf93fcd:
    *(undefined8 *)*param_1 = 0;
    *(undefined8 *)(*param_1 + 8) = 0;
    *(undefined8 *)(*param_1 + 0x10) = 0;
    *(undefined8 *)(*param_1 + 0x18) = 0;
    *(undefined8 *)(*param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1[1] + 4) = 0;
    *(undefined8 *)(param_1[1] + 0xc) = 0;
    *(undefined8 *)(param_1[1] + 0x14) = 0;
    return param_1;
  }
  *(undefined1 *)(param_2 + 0xbb) = 1;
  local_b8 = 0x1a;
  local_b0 = "Rendered vehicle footprint";
  cVar4 = FUN_26d019dc0(param_3,&local_b8);
  if ((cVar4 != '\0') || (DAT_26d1617b8 == 0)) goto LAB_26cf93fcd;
  lVar6 = FUN_26d058450(param_3,local_88[0],DAT_26d1617b8,param_4);
  local_b8 = 0x1a;
  local_b0 = "Rendered vehicle footprint";
  cVar4 = FUN_26d019e40(param_3,&local_b8);
  if (cVar4 != '\0') {
    if (lVar6 != 0) {
      (**(code **)(*param_3 + 0xb8))(param_3,lVar6);
    }
    goto LAB_26cf93fcd;
  }
  local_90 = 1;
  if (lVar6 == 0) goto LAB_26cf93fcd;
  local_a8 = lVar6;
  local_a0 = param_3;
  iVar5 = (**(code **)(*param_3 + 0x558))(param_3,lVar6);
  cVar4 = FUN_26d019d70(param_3,"Rendered vehicle footprint length");
  if ((iVar5 == 0xe) && (cVar4 == '\0')) {
    local_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    fStack_58 = 0.0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    (**(code **)(*param_3 + 0x668))(param_3,lVar6,0,0xe,&local_68);
    cVar4 = FUN_26d019d70(param_3,"Rendered vehicle footprint transfer");
    if (cVar4 == '\0') {
      if (((ulonglong)&local_68 & 0x10) == 0) {
        auVar8._4_4_ = DAT_26d08dd30;
        auVar8._0_4_ = DAT_26d08dd30;
        auVar8._8_4_ = DAT_26d08dd30;
        auVar8._12_4_ = DAT_26d08dd30;
        auVar8._16_4_ = DAT_26d08dd30;
        auVar8._20_4_ = DAT_26d08dd30;
        auVar8._24_4_ = DAT_26d08dd30;
        auVar8._28_4_ = DAT_26d08dd30;
        auVar11._4_4_ = DAT_26d08dd40;
        auVar11._0_4_ = DAT_26d08dd40;
        auVar11._8_4_ = DAT_26d08dd40;
        auVar11._12_4_ = DAT_26d08dd40;
        auVar11._16_4_ = DAT_26d08dd40;
        auVar11._20_4_ = DAT_26d08dd40;
        auVar11._24_4_ = DAT_26d08dd40;
        auVar11._28_4_ = DAT_26d08dd40;
        auVar2._4_4_ = uStack_64;
        auVar2._0_4_ = local_68;
        auVar2._8_4_ = uStack_60;
        auVar2._12_4_ = uStack_5c;
        auVar2._16_4_ = fStack_58;
        auVar2._20_4_ = uStack_54;
        auVar2._24_4_ = uStack_50;
        auVar2._28_4_ = uStack_4c;
        auVar2 = vandps_avx(auVar8,auVar2);
        auVar2 = vcmpps_avx(auVar2,auVar11,0x16);
        if (auVar2 == (undefined1  [32])0x0) {
          auVar10 = ZEXT416(DAT_26d08dd30);
          auVar1 = vandps_avx(ZEXT416((uint)local_48),auVar10);
          if ((((auVar1._0_4_ <= DAT_26d08dd40) &&
               (auVar1 = vandps_avx(ZEXT416(local_48._4_4_),auVar10), auVar1._0_4_ <= DAT_26d08dd40)
               ) && (auVar1 = vandps_avx(ZEXT416((uint)uStack_40),auVar10),
                    auVar1._0_4_ <= DAT_26d08dd40)) &&
             ((auVar1 = vandps_avx(ZEXT416(uStack_40._4_4_),auVar10), auVar1._0_4_ <= DAT_26d08dd40
              && (auVar1 = vandps_avx(ZEXT416((uint)local_38),auVar10),
                 auVar1._0_4_ <= DAT_26d08dd40)))) {
            auVar1 = vandps_avx(ZEXT416(local_38._4_4_),auVar10);
            fVar9 = auVar1._0_4_;
            goto joined_r0x00026cf9420e;
          }
        }
      }
      else {
        auVar10 = ZEXT416(DAT_26d08dd30);
        auVar1 = vandps_avx(ZEXT416(local_68),auVar10);
        if (((((auVar1._0_4_ <= DAT_26d08dd40) &&
              (auVar1 = vandps_avx(ZEXT416(uStack_64),auVar10), auVar1._0_4_ <= DAT_26d08dd40)) &&
             ((auVar1 = vandps_avx(ZEXT416(uStack_60),auVar10), auVar1._0_4_ <= DAT_26d08dd40 &&
              (((auVar1 = vandps_avx(ZEXT416(uStack_5c),auVar10), auVar1._0_4_ <= DAT_26d08dd40 &&
                (auVar1 = vandps_avx(ZEXT416((uint)fStack_58),auVar10),
                auVar1._0_4_ <= DAT_26d08dd40)) &&
               (auVar1 = vandps_avx(ZEXT416(uStack_54),auVar10), auVar1._0_4_ <= DAT_26d08dd40))))))
            && ((auVar1 = vandps_avx(ZEXT416(uStack_50),auVar10), auVar1._0_4_ <= DAT_26d08dd40 &&
                (auVar1 = vandps_avx(ZEXT416(uStack_4c),auVar10), auVar1._0_4_ <= DAT_26d08dd40))))
           && ((auVar1 = vandps_avx(ZEXT416((uint)local_48),auVar10), auVar1._0_4_ <= DAT_26d08dd40
               && (((auVar1 = vandps_avx(ZEXT416(local_48._4_4_),auVar10),
                    auVar1._0_4_ <= DAT_26d08dd40 &&
                    (auVar1 = vandps_avx(ZEXT416((uint)uStack_40),auVar10),
                    auVar1._0_4_ <= DAT_26d08dd40)) &&
                   ((auVar1 = vandps_avx(ZEXT416(uStack_40._4_4_),auVar10),
                    auVar1._0_4_ <= DAT_26d08dd40 &&
                    (auVar1 = vandps_avx(ZEXT416((uint)local_38),auVar10),
                    auVar1._0_4_ <= DAT_26d08dd40)))))))) {
          auVar1 = vandps_avx(ZEXT416(local_38._4_4_),auVar10);
          fVar9 = auVar1._0_4_;
joined_r0x00026cf9420e:
          if ((fVar9 <= DAT_26d08dd40) && (0.0 < fStack_58)) {
            param_1[1][0x18] = 1;
            auVar1 = vinsertps_avx(ZEXT416(local_68),ZEXT416(uStack_64),0x10);
            auVar10 = vinsertps_avx(ZEXT416(uStack_60),ZEXT416(uStack_5c),0x10);
            auVar3 = vinsertps_avx(ZEXT416((uint)fStack_58),ZEXT416(uStack_54),0x10);
            *(undefined8 *)(param_1[1] + 0x10) = local_38;
            auVar10 = vmovlhps_avx(auVar1,auVar10);
            auVar1 = vinsertps_avx(ZEXT416(uStack_50),ZEXT416(uStack_4c),0x10);
            auVar1 = vmovlhps_avx(auVar3,auVar1);
            auVar7._16_16_ = auVar1;
            auVar7._0_16_ = auVar10;
            *param_1 = auVar7;
            *(undefined8 *)param_1[1] = local_48;
            *(undefined8 *)(param_1[1] + 8) = uStack_40;
            goto LAB_26cf940d7;
          }
        }
      }
    }
  }
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  *(undefined8 *)(*param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1[1] + 4) = 0;
  *(undefined8 *)(param_1[1] + 0xc) = 0;
  *(undefined8 *)(param_1[1] + 0x14) = 0;
LAB_26cf940d7:
  (**(code **)(*param_3 + 0xb8))(param_3,lVar6);
  return param_1;
}


/* Address: 26cf94420; Name: FUN_26cf94420; Status: ok */

undefined1 (*) [16]
FUN_26cf94420(undefined1 (*param_1) [16],longlong param_2,longlong *param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_98;
  char *local_90;
  undefined1 local_88 [16];
  ulonglong local_78;
  undefined8 local_68 [3];
  char local_50;
  longlong local_48;
  longlong *local_40;
  undefined1 local_30;
  
  if (((param_3 != (longlong *)0x0) && (param_4 != 0)) &&
     (FUN_26cf95e00(local_68), local_50 != '\0')) {
    *(undefined1 *)(param_2 + 0xbb) = 1;
    local_98 = 0x14;
    local_90 = "Entity geometry read";
    cVar3 = FUN_26d019dc0(param_3,&local_98);
    if ((cVar3 == '\0') && (DAT_26d161798 != 0)) {
      lVar5 = FUN_26d058450(param_3,local_68[0],DAT_26d161798,param_4);
      local_98 = 0x14;
      local_90 = "Entity geometry read";
      cVar3 = FUN_26d019e40(param_3,&local_98);
      if (cVar3 == '\0') {
        local_30 = 1;
        local_48 = lVar5;
        local_40 = param_3;
        if (lVar5 != 0) {
          iVar4 = (**(code **)(*param_3 + 0x558))(param_3,lVar5);
          if (iVar4 < 6) {
            FUN_26d014ed0(param_3);
            *param_1 = (undefined1  [16])0x0;
            *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
          }
          else {
            local_78 = 0;
            local_88 = (undefined1  [16])0x0;
            (**(code **)(*param_3 + 0x668))(param_3,lVar5,0,6,local_88);
            cVar3 = FUN_26d019d70(param_3,"Entity geometry transfer");
            if (cVar3 == '\0') {
              param_1[1][8] = 1;
              auVar2 = vinsertps_avx(ZEXT416((uint)local_88._4_4_),ZEXT416((uint)local_78),0x10);
              auVar6._8_8_ = 0;
              auVar6._0_8_ = local_78;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = local_88._8_8_;
              auVar6 = vblendps_avx(auVar6,auVar7,1);
              auVar7 = vinsertps_avx(ZEXT416((uint)local_88._0_4_),ZEXT416((uint)local_88._12_4_),
                                     0x10);
              uVar1 = vmovlps_avx(auVar6);
              *(undefined8 *)param_1[1] = uVar1;
              auVar6 = vmovlhps_avx(auVar7,auVar2);
              *param_1 = auVar6;
            }
            else {
              *param_1 = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
            }
          }
          (**(code **)(*param_3 + 0xb8))(param_3,lVar5);
          return param_1;
        }
      }
      else if (lVar5 != 0) {
        (**(code **)(*param_3 + 0xb8))(param_3,lVar5);
      }
    }
    FUN_26d014ed0(param_3);
  }
  *param_1 = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
  return param_1;
}


/* Address: 26cf94650; Name: FUN_26cf94650; Status: ok */

uint FUN_26cf94650(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  undefined8 local_38;
  char *local_30;
  
  if (param_2 != 0) {
    uVar1 = *param_1;
    local_38 = 0x15;
    local_30 = "Entity snapshot clear";
    uVar3 = FUN_26d019dc0(param_2,&local_38);
    if ((char)uVar3 == '\0') {
      if (DAT_26d1617c8 == 0) {
        return uVar3;
      }
      FUN_26d058390(param_2,uVar1);
      local_38 = 0x15;
      local_30 = "Entity snapshot clear";
      cVar2 = FUN_26d019e40(param_2,&local_38);
      if (cVar2 != '\0') {
        return uVar3 & 0xff;
      }
      *(undefined1 *)((longlong)param_1 + 0xbb) = 0;
      return 1;
    }
  }
  return 0;
}


/* Address: 26cf94700; Name: FUN_26cf94700; Status: ok */

longlong * FUN_26cf94700(longlong *param_1,longlong param_2,longlong *param_3,ulonglong param_4)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_58;
  char *local_50;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  char *local_38;
  longlong local_28;
  longlong lStack_20;
  char *pcStack_18;
  undefined8 uStack_10;
  
  local_28 = 0;
  lStack_20 = 0;
  pcStack_18 = (char *)0x0;
  uStack_10 = 0;
  if (param_3 == (longlong *)0x0) {
    local_28 = 0;
  }
  else {
    if ((((*(char *)(param_2 + 0xba) != '\0') && (param_4 < 0x40000)) &&
        ((param_4 & 0xffff) < *(ulonglong *)(param_2 + 0x98 + (param_4 >> 0x10) * 8))) &&
       (bVar1 = (byte)(1 << ((uint)(param_4 >> 0x10) & 0x1f)),
       bVar1 == (*(byte *)(param_2 + 0xb9) & bVar1))) {
      FUN_26cf95e00(&local_28,param_2,param_3);
      if ((char)uStack_10 != '\0') {
        local_58 = 0x15;
        local_50 = "Entity snapshot label";
        cVar2 = FUN_26d019dc0(param_3,&local_58);
        if (cVar2 == '\0') {
          if (DAT_26d161778 != 0) {
            lVar3 = FUN_26d058450(param_3,local_28,DAT_26d161778,param_4);
            local_50 = "Entity snapshot label";
            local_58 = 0x15;
            cVar2 = FUN_26d019e40(param_3,&local_58);
            if (cVar2 == '\0') {
              *param_1 = lVar3;
              param_1[1] = (longlong)param_3;
              *(undefined1 *)(param_1 + 3) = 1;
              return param_1;
            }
            local_38 = "Entity snapshot label";
            stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
            local_48._0_4_ = 1;
            uStack_40 = 0x15;
            param_1[2] = (longlong)"Entity snapshot label";
            *(undefined1 *)(param_1 + 3) = 0;
            *param_1 = (longlong)local_48;
            param_1[1] = 0x15;
            if (lVar3 == 0) {
              return param_1;
            }
            (**(code **)(*param_3 + 0xb8))(param_3,lVar3);
            return param_1;
          }
          stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
          local_48._0_4_ = 2;
        }
        else {
          stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
          local_48._0_4_ = 1;
        }
        param_1[2] = (longlong)"Entity snapshot label";
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_48;
        param_1[1] = 0x15;
        return param_1;
      }
      goto LAB_26cf94748;
    }
    local_28 = 4;
  }
  pcStack_18 = "Entity snapshot token";
  lStack_20 = 0x15;
LAB_26cf94748:
  param_1[1] = lStack_20;
  param_1[2] = (longlong)pcStack_18;
  *param_1 = local_28;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}


/* Address: 26cf949b0; Name: FUN_26cf949b0; Status: ok */

longlong * FUN_26cf949b0(longlong *param_1,longlong param_2,longlong *param_3,ulonglong param_4)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_58;
  char *local_50;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  char *local_38;
  longlong local_28;
  longlong lStack_20;
  char *pcStack_18;
  undefined8 uStack_10;
  
  local_28 = 0;
  lStack_20 = 0;
  pcStack_18 = (char *)0x0;
  uStack_10 = 0;
  if (param_3 == (longlong *)0x0) {
    local_28 = 0;
  }
  else {
    if ((((*(char *)(param_2 + 0xba) != '\0') && (param_4 < 0x40000)) &&
        ((param_4 & 0xffff) < *(ulonglong *)(param_2 + 0x98 + (param_4 >> 0x10) * 8))) &&
       (bVar1 = (byte)(1 << ((uint)(param_4 >> 0x10) & 0x1f)),
       bVar1 == (*(byte *)(param_2 + 0xb9) & bVar1))) {
      FUN_26cf95e00(&local_28,param_2,param_3);
      if ((char)uStack_10 != '\0') {
        local_58 = 0x16;
        local_50 = "Entity snapshot object";
        cVar2 = FUN_26d019dc0(param_3,&local_58);
        if (cVar2 == '\0') {
          if (DAT_26d161768 != 0) {
            lVar3 = FUN_26d058450(param_3,local_28,DAT_26d161768,param_4);
            local_50 = "Entity snapshot object";
            local_58 = 0x16;
            cVar2 = FUN_26d019e40(param_3,&local_58);
            if (cVar2 == '\0') {
              *param_1 = lVar3;
              param_1[1] = (longlong)param_3;
              *(undefined1 *)(param_1 + 3) = 1;
              return param_1;
            }
            local_38 = "Entity snapshot object";
            stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
            local_48._0_4_ = 1;
            uStack_40 = 0x16;
            param_1[2] = (longlong)"Entity snapshot object";
            *(undefined1 *)(param_1 + 3) = 0;
            *param_1 = (longlong)local_48;
            param_1[1] = 0x16;
            if (lVar3 == 0) {
              return param_1;
            }
            (**(code **)(*param_3 + 0xb8))(param_3,lVar3);
            return param_1;
          }
          stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
          local_48._0_4_ = 2;
        }
        else {
          stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
          local_48._0_4_ = 1;
        }
        param_1[2] = (longlong)"Entity snapshot object";
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_48;
        param_1[1] = 0x16;
        return param_1;
      }
      goto LAB_26cf949f8;
    }
    local_28 = 4;
  }
  pcStack_18 = "Entity snapshot token";
  lStack_20 = 0x15;
LAB_26cf949f8:
  param_1[1] = lStack_20;
  param_1[2] = (longlong)pcStack_18;
  *param_1 = local_28;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}


/* Address: 26cf94c60; Name: FUN_26cf94c60; Status: ok */

longlong *
FUN_26cf94c60(longlong *param_1,longlong param_2,longlong *param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,byte param_8)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  longlong *plVar23;
  char cVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  longlong lVar30;
  longlong lVar31;
  undefined1 (*pauVar32) [32];
  undefined8 *puVar33;
  longlong lVar34;
  ulonglong uVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  byte bVar39;
  undefined8 *puVar40;
  longlong lVar41;
  undefined8 *_Memory;
  undefined8 *puVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 in_ZMM6 [64];
  undefined1 in_ZMM10 [64];
  undefined1 in_ZMM12 [64];
  undefined8 *local_1f8;
  ulonglong local_1f0;
  longlong local_1e8;
  undefined8 local_1a8;
  char *local_1a0;
  byte local_189;
  undefined1 local_188 [8];
  undefined8 uStack_180;
  char *local_178;
  longlong local_168;
  longlong *plStack_160;
  char *local_158;
  char local_150;
  longlong local_148;
  longlong *local_140;
  undefined1 local_130;
  ulonglong local_128 [4];
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  char local_f0;
  undefined1 local_e8 [16];
  undefined1 local_a8 [16];
  undefined1 local_88 [16];
  
  local_e8 = in_ZMM6._0_16_;
  local_a8 = in_ZMM10._0_16_;
  local_88 = in_ZMM12._0_16_;
  if (param_3 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = 0x17;
    param_1[2] = (longlong)"Entity snapshot capture";
    *(undefined1 *)(param_1 + 9) = 0;
    return param_1;
  }
  if (0xf < param_8) {
    *(undefined4 *)param_1 = 5;
    param_1[1] = 0x17;
    param_1[2] = (longlong)"Entity snapshot request";
    *(undefined1 *)(param_1 + 9) = 0;
    return param_1;
  }
  if (*(char *)(param_2 + 0xba) == '\0') {
    *(undefined2 *)(param_2 + 0xb8) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    *(undefined8 *)(param_2 + 0xa0) = 0;
    *(undefined8 *)(param_2 + 0xa8) = 0;
    *(undefined8 *)(param_2 + 0xb0) = 0;
    if (*(longlong *)(param_2 + 0x10) != *(longlong *)(param_2 + 8)) {
      *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 8);
    }
    if (*(longlong *)(param_2 + 0x28) != *(longlong *)(param_2 + 0x20)) {
      *(longlong *)(param_2 + 0x28) = *(longlong *)(param_2 + 0x20);
    }
    if (*(longlong *)(param_2 + 0x40) != *(longlong *)(param_2 + 0x38)) {
      *(longlong *)(param_2 + 0x40) = *(longlong *)(param_2 + 0x38);
    }
    if (*(longlong *)(param_2 + 0x58) != *(longlong *)(param_2 + 0x50)) {
      *(longlong *)(param_2 + 0x58) = *(longlong *)(param_2 + 0x50);
    }
    if ((*(char *)(param_2 + 0xbb) != '\0') &&
       (cVar24 = FUN_26cf94650(param_2,param_3), cVar24 == '\0')) {
      *(undefined4 *)param_1 = 1;
      param_1[1] = 0x1f;
      param_1[2] = (longlong)"Entity snapshot cleanup pending";
      *(undefined1 *)(param_1 + 9) = 0;
      return param_1;
    }
    *(undefined1 *)(param_2 + 0xba) = 1;
  }
  bVar39 = ~*(byte *)(param_2 + 0xb8) & param_8;
  if (bVar39 == 0) {
    lVar30 = *(longlong *)(param_2 + 8);
    lVar31 = *(longlong *)(param_2 + 0x10);
    *(undefined1 *)(param_1 + 9) = 1;
    lVar41 = *(longlong *)(param_2 + 0x28);
    lVar34 = *(longlong *)(param_2 + 0x40);
    lVar4 = *(longlong *)(param_2 + 0x58);
    *param_1 = lVar30;
    lVar5 = *(longlong *)(param_2 + 0x20);
    param_1[2] = lVar5;
    lVar6 = *(longlong *)(param_2 + 0x38);
    param_1[1] = (lVar31 - lVar30 >> 4) * -0x3333333333333333;
    param_1[4] = lVar6;
    param_1[3] = (lVar41 - lVar5 >> 4) * -0x3333333333333333;
    lVar30 = *(longlong *)(param_2 + 0x50);
    param_1[5] = (lVar34 - lVar6 >> 4) * -0x3333333333333333;
    param_1[6] = lVar30;
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0xb9);
    param_1[7] = (lVar4 - lVar30 >> 4) * -0x3333333333333333;
    return param_1;
  }
  *(byte *)(param_2 + 0xb8) = *(byte *)(param_2 + 0xb8) | param_8;
  local_189 = bVar39;
  FUN_26cf95e00(&local_108,param_2,param_3);
  if (local_f0 == '\0') {
    *(undefined1 *)(param_1 + 9) = 0;
    param_1[2] = local_f8;
    *param_1 = local_108;
    param_1[1] = lStack_100;
    return param_1;
  }
  *(undefined1 *)(param_2 + 0xbb) = 1;
  uVar28 = FUN_26d058360(param_3,local_108,DAT_26d161728,param_4,param_5,param_6,param_7,bVar39);
  cVar24 = FUN_26d019d70(param_3,"Entity snapshot capture");
  if (cVar24 != '\0') {
    *(undefined4 *)param_1 = 1;
    param_1[1] = 0x17;
    param_1[2] = (longlong)"Entity snapshot capture";
    *(undefined1 *)(param_1 + 9) = 0;
    return param_1;
  }
  uVar25 = FUN_26d058330(param_3,local_108,DAT_26d161738);
  cVar24 = FUN_26d019d70(param_3,"Entity snapshot validity");
  if ((((((0xf < uVar25) || (cVar24 != '\0')) || ((byte)((byte)uVar25 & ~bVar39) != 0)) ||
       (((uVar25 & 1) == 0 && ((short)uVar28 != 0)))) ||
      ((((uVar25 & 2) == 0 && ((uVar28 & 0xffff0000) != 0)) ||
       (((uVar25 & 4) == 0 && ((uVar28 & 0xffff00000000) != 0)))))) ||
     (((uVar25 & 8) == 0 && (uVar28 >> 0x30 != 0)))) {
    *(undefined4 *)param_1 = 5;
    param_1[1] = 0x18;
    param_1[2] = (longlong)"Entity snapshot validity";
    *(undefined1 *)(param_1 + 9) = 0;
    return param_1;
  }
  uVar35 = uVar28 >> 0x10 & 0xffff;
  local_1a8 = 0x1d;
  uVar29 = uVar28 >> 0x20 & 0xffff;
  local_1a0 = "Entity snapshot float storage";
  local_128[0] = uVar28 & 0xffff;
  local_128[1] = uVar35;
  local_128[2] = uVar29;
  local_128[3] = uVar28 >> 0x30;
  cVar24 = FUN_26d019dc0(param_3,&local_1a8);
  if ((cVar24 != '\0') || (DAT_26d161748 == 0)) {
LAB_26cf951d5:
    *(undefined4 *)param_1 = 5;
    param_1[1] = 0x1d;
    param_1[2] = (longlong)"Entity snapshot float storage";
    *(undefined1 *)(param_1 + 9) = 0;
    return param_1;
  }
  lVar30 = FUN_26d058450(param_3,local_108);
  local_1a8 = 0x1d;
  local_1a0 = "Entity snapshot float storage";
  cVar24 = FUN_26d019e40(param_3,&local_1a8);
  if (cVar24 != '\0') {
    if (lVar30 != 0) {
      (**(code **)(*param_3 + 0xb8))(param_3,lVar30);
    }
    goto LAB_26cf951d5;
  }
  local_130 = 1;
  if (lVar30 == 0) goto LAB_26cf951d5;
  local_1a0 = "Entity snapshot integer storage";
  local_1a8 = 0x1f;
  local_148 = lVar30;
  local_140 = param_3;
  cVar24 = FUN_26d019dc0(param_3,&local_1a8);
  if (cVar24 == '\0') {
    if (DAT_26d161758 == 0) {
      stack0xfffffffffffffe7c = SUB1612((undefined1  [16])0x0,4);
      local_188._0_4_ = 2;
      goto LAB_26cf95327;
    }
    lVar31 = FUN_26d058450(param_3,local_108);
    local_1a0 = "Entity snapshot integer storage";
    local_1a8 = 0x1f;
    cVar24 = FUN_26d019e40(param_3,&local_1a8);
    if (cVar24 == '\0') {
      local_150 = '\x01';
      local_168 = lVar31;
      plStack_160 = param_3;
LAB_26cf95452:
      lVar31 = local_168;
      plVar23 = plStack_160;
      if (local_168 != 0) {
        uVar26 = (**(code **)(*param_3 + 0x558))(param_3,lVar30);
        cVar24 = FUN_26d019d70(param_3,"Entity snapshot float capacity");
        if (cVar24 != '\0') {
          *(undefined4 *)param_1 = 1;
          param_1[1] = 0x1e;
          param_1[2] = (longlong)"Entity snapshot float capacity";
          *(undefined1 *)(param_1 + 9) = 0;
          goto LAB_26cf95375;
        }
        uVar27 = (**(code **)(*param_3 + 0x558))(param_3,lVar31);
        cVar24 = FUN_26d019d70(param_3);
        if (cVar24 == '\0') {
          lVar41 = (uVar28 >> 0x30) + (uVar28 & 0xffff) + uVar35 + uVar29;
          if (((((int)lVar41 * 0xe <= (int)uVar26) && ((int)lVar41 * 3 <= (int)uVar27)) &&
              ((ulonglong)uVar26 % 0xe == 0)) &&
             ((((ulonglong)uVar27 % 3 == 0 && ((ulonglong)uVar26 / 0xe == (ulonglong)uVar27 / 3)) &&
              ((int)uVar26 < 0x37ffc9)))) {
            FUN_26d064fa0(param_2 + 0x68,lVar41 * 0xe);
            FUN_26d065470(param_2 + 0x80,lVar41 * 3);
            if (lVar41 != 0) {
              (**(code **)(*param_3 + 0x668))
                        (param_3,lVar30,0,
                         *(longlong *)(param_2 + 0x70) - *(longlong *)(param_2 + 0x68) >> 2,
                         *(longlong *)(param_2 + 0x68));
              cVar24 = FUN_26d019d70(param_3,"Entity snapshot float transfer");
              if (cVar24 != '\0') {
                *(undefined4 *)param_1 = 1;
                param_1[1] = 0x1e;
                param_1[2] = (longlong)"Entity snapshot float transfer";
                *(undefined1 *)(param_1 + 9) = 0;
                goto LAB_26cf95375;
              }
              (**(code **)(*param_3 + 0x658))
                        (param_3,lVar31,0,
                         *(longlong *)(param_2 + 0x88) - *(longlong *)(param_2 + 0x80) >> 2,
                         *(longlong *)(param_2 + 0x80));
              cVar24 = FUN_26d019d70(param_3,"Entity snapshot integer transfer");
              if (cVar24 != '\0') {
                *(undefined4 *)param_1 = 1;
                param_1[1] = 0x20;
                param_1[2] = (longlong)"Entity snapshot integer transfer";
                *(undefined1 *)(param_1 + 9) = 0;
                goto LAB_26cf95375;
              }
            }
            puVar42 = (undefined8 *)(param_2 + 8);
            lVar31 = 0;
            local_1e8 = 0;
            do {
              if ((byte)(~bVar39 & (byte)(1 << ((uint)lVar31 & 0x1f))) == 0) {
                puVar33 = (undefined8 *)puVar42[1];
                _Memory = (undefined8 *)*puVar42;
                uVar28 = local_128[lVar31];
                lVar41 = (longlong)puVar33 - (longlong)_Memory >> 4;
                if ((ulonglong)(lVar41 * -0x3333333333333333) < uVar28) {
                  local_1f0 = uVar28 + lVar41 * 0x3333333333333333;
                  uVar35 = local_1f0;
                  local_1f8 = puVar33;
                  if ((ulonglong)((puVar42[2] - (longlong)puVar33 >> 4) * -0x3333333333333333) <
                      local_1f0) {
                    if (lVar41 * 0x3333333333333333 + 0x199999999999999U < local_1f0) {
                    /* WARNING: Subroutine does not return */
                      FUN_26d07e5d0("vector::_M_default_append");
                    }
                    uVar35 = lVar41 * -0x6666666666666666;
                    if ((ulonglong)(lVar41 * -0x6666666666666666) < uVar28) {
                      uVar35 = uVar28;
                    }
                    if (0x199999999999999 < uVar35) {
                      uVar35 = 0x199999999999999;
                    }
                    puVar36 = (undefined8 *)FUN_26d073360(uVar35 * 0x50);
                    puVar38 = (undefined8 *)
                              (((longlong)puVar33 - (longlong)_Memory) + (longlong)puVar36);
                    do {
                      local_1f8 = puVar38;
                      puVar38 = local_1f8;
                      for (lVar41 = 0x14; lVar41 != 0; lVar41 = lVar41 + -1) {
                        *(undefined4 *)puVar38 = 0;
                        puVar38 = (undefined8 *)((longlong)puVar38 + 4);
                      }
                      *(undefined4 *)((longlong)local_1f8 + 0x3c) = 0xffffffff;
                      puVar38 = (undefined8 *)((longlong)local_1f8 + 0x50);
                      local_1f0 = local_1f0 - 1;
                      puVar37 = _Memory;
                      local_1f8 = puVar36;
                    } while (local_1f0 != 0);
                    for (; puVar33 != puVar37; puVar37 = puVar37 + 10) {
                      puVar38 = puVar37;
                      puVar40 = local_1f8;
                      for (lVar41 = 0x14; lVar41 != 0; lVar41 = lVar41 + -1) {
                        *(undefined4 *)puVar40 = *(undefined4 *)puVar38;
                        puVar38 = (undefined8 *)((longlong)puVar38 + 4);
                        puVar40 = (undefined8 *)((longlong)puVar40 + 4);
                      }
                      local_1f8 = local_1f8 + 10;
                    }
                    if (_Memory != (undefined8 *)0x0) {
                      free(_Memory);
                    }
                    *puVar42 = puVar36;
                    puVar33 = puVar36 + uVar28 * 10;
                    puVar42[2] = puVar36 + uVar35 * 10;
                    puVar42[1] = puVar33;
                    _Memory = puVar36;
                  }
                  else {
                    do {
                      puVar38 = local_1f8;
                      for (lVar41 = 0x14; lVar41 != 0; lVar41 = lVar41 + -1) {
                        *(undefined4 *)puVar38 = 0;
                        puVar38 = (undefined8 *)((longlong)puVar38 + 4);
                      }
                      *(undefined4 *)((longlong)local_1f8 + 0x3c) = 0xffffffff;
                      uVar35 = uVar35 - 1;
                      local_1f8 = local_1f8 + 10;
                    } while (uVar35 != 0);
                    puVar33 = puVar33 + local_1f0 * 10;
                    puVar42[1] = puVar33;
                  }
                }
                else if ((uVar28 < (ulonglong)(lVar41 * -0x3333333333333333)) &&
                        (puVar38 = _Memory + uVar28 * 10, puVar33 != puVar38)) {
                  puVar42[1] = puVar38;
                  puVar33 = puVar38;
                }
                fVar22 = DAT_26d08dd40;
                uVar26 = DAT_26d08dd30;
                lVar41 = (longlong)puVar33 - (longlong)_Memory;
                pauVar32 = (undefined1 (*) [32])(local_1e8 * 0x38 + *(longlong *)(param_2 + 0x68));
                puVar33 = (undefined8 *)(local_1e8 * 0xc + *(longlong *)(param_2 + 0x80));
                for (lVar34 = 0; lVar34 != (lVar41 >> 4) * -0x3333333333333333; lVar34 = lVar34 + 1)
                {
                  auVar2 = *pauVar32;
                  uVar28 = *(ulonglong *)(pauVar32[1] + 0x10);
                  uVar10 = *puVar33;
                  auVar44 = auVar2._0_16_;
                  uVar1 = *(undefined8 *)*pauVar32;
                  uVar19 = *(undefined8 *)(*pauVar32 + 8);
                  uVar20 = *(undefined8 *)(*pauVar32 + 0x10);
                  uVar21 = *(undefined8 *)(*pauVar32 + 0x18);
                  auVar45 = auVar2._16_16_;
                  uVar27 = vextractps_avx(auVar44,2);
                  auVar43 = ZEXT416(uVar26);
                  auVar11 = vandps_avx(auVar44,auVar43);
                  auVar13 = vshufps_avx(auVar44,auVar44,0x55);
                  auVar46._8_8_ = 0;
                  auVar46._0_8_ = uVar28;
                  auVar12 = vmovshdup_avx(auVar46);
                  auVar17 = vunpckhps_avx(auVar45,auVar45);
                  auVar44 = *(undefined1 (*) [16])pauVar32[1];
                  *(undefined4 *)(_Memory + 8) = *(undefined4 *)(puVar33 + 1);
                  _Memory[7] = uVar10;
                  auVar14 = vshufps_avx(auVar45,auVar45,0xff);
                  auVar15 = vshufps_avx(auVar45,auVar45,0x55);
                  _Memory[9] = lVar31 * 0x10000 + lVar34;
                  auVar18 = vunpckhps_avx(auVar44,auVar44);
                  uVar3 = vextractps_avx(auVar44,3);
                  *_Memory = uVar1;
                  _Memory[1] = uVar19;
                  _Memory[2] = uVar20;
                  _Memory[3] = uVar21;
                  auVar16 = vshufps_avx(auVar44,auVar44,0x55);
                  *(undefined1 (*) [16])(_Memory + 4) = auVar44;
                  auVar47._8_8_ = 0;
                  auVar47._0_8_ = uVar28;
                  uVar1 = vmovlps_avx(auVar47);
                  _Memory[6] = uVar1;
                  if (fVar22 < auVar11._0_4_) {
                    *(uint *)(_Memory + 7) = (uint)uVar10 & 0xfffffffe;
                  }
                  auVar11 = vandps_avx(auVar13,auVar43);
                  if (fVar22 < auVar11._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xfffffffe;
                  }
                  auVar11 = vandps_avx(ZEXT416(uVar27),auVar43);
                  if (fVar22 < auVar11._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xfffffffe;
                  }
                  auVar11 = vandps_avx(auVar45,auVar43);
                  if ((fVar22 < auVar11._0_4_) || (auVar2._16_4_ <= 0.0)) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffff7f;
                  }
                  auVar11 = vandps_avx(auVar15,auVar43);
                  if (fVar22 < auVar11._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar11 = vandps_avx(auVar17,auVar43);
                  if (fVar22 < auVar11._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar11 = vandps_avx(auVar14,auVar43);
                  if (fVar22 < auVar11._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar44 = vandps_avx(auVar44,auVar43);
                  if (fVar22 < auVar44._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar44 = vandps_avx(auVar16,auVar43);
                  if (fVar22 < auVar44._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar44 = vandps_avx(auVar18,auVar43);
                  if (fVar22 < auVar44._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar44 = vandps_avx(ZEXT416(uVar3),auVar43);
                  if (fVar22 < auVar44._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar44 = vandps_avx(auVar46,auVar43);
                  if (fVar22 < auVar44._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  auVar44 = vandps_avx(auVar12,auVar43);
                  if (fVar22 < auVar44._0_4_) {
                    *(uint *)(_Memory + 7) = *(uint *)(_Memory + 7) & 0xffffffbf;
                  }
                  _Memory = _Memory + 10;
                  pauVar32 = (undefined1 (*) [32])(pauVar32[1] + 0x18);
                  puVar33 = (undefined8 *)((longlong)puVar33 + 0xc);
                }
                local_1e8 = local_1e8 + lVar34;
              }
              lVar31 = lVar31 + 1;
              puVar42 = puVar42 + 3;
            } while (lVar31 != 4);
            lVar31 = 0;
            do {
              if ((byte)(~bVar39 & (byte)(1 << ((uint)lVar31 & 0x1f))) == 0) {
                *(ulonglong *)(param_2 + 0x98 + lVar31 * 8) = local_128[lVar31];
              }
              lVar31 = lVar31 + 1;
            } while (lVar31 != 4);
            lVar31 = *(longlong *)(param_2 + 8);
            bVar39 = *(byte *)(param_2 + 0xb9);
            *(undefined1 *)(param_1 + 9) = 1;
            lVar41 = *(longlong *)(param_2 + 0x28);
            lVar34 = *(longlong *)(param_2 + 0x40);
            lVar4 = *(longlong *)(param_2 + 0x20);
            lVar5 = *(longlong *)(param_2 + 0x38);
            *param_1 = lVar31;
            bVar39 = bVar39 | (byte)uVar25;
            lVar31 = *(longlong *)(param_2 + 0x20);
            lVar6 = *(longlong *)(param_2 + 0x10);
            lVar7 = *(longlong *)(param_2 + 0x58);
            lVar8 = *(longlong *)(param_2 + 8);
            *(byte *)(param_1 + 8) = bVar39;
            lVar9 = *(longlong *)(param_2 + 0x50);
            param_1[2] = lVar31;
            lVar31 = *(longlong *)(param_2 + 0x38);
            *(byte *)(param_2 + 0xb9) = bVar39;
            param_1[3] = (lVar41 - lVar4 >> 4) * -0x3333333333333333;
            param_1[4] = lVar31;
            lVar31 = *(longlong *)(param_2 + 0x50);
            param_1[5] = (lVar34 - lVar5 >> 4) * -0x3333333333333333;
            param_1[1] = (lVar6 - lVar8 >> 4) * -0x3333333333333333;
            param_1[6] = lVar31;
            param_1[7] = (lVar7 - lVar9 >> 4) * -0x3333333333333333;
            FUN_26d06c260(&local_189,param_2);
            goto LAB_26cf95375;
          }
        }
        *(undefined4 *)param_1 = 5;
        param_1[1] = 0x17;
        param_1[2] = (longlong)"Entity snapshot storage";
        *(undefined1 *)(param_1 + 9) = 0;
        goto LAB_26cf95375;
      }
    }
    else {
      local_178 = "Entity snapshot integer storage";
      stack0xfffffffffffffe7c = SUB1612((undefined1  [16])0x0,4);
      local_188._0_4_ = 1;
      uStack_180 = 0x1f;
      local_168 = (longlong)local_188;
      local_158 = "Entity snapshot integer storage";
      local_150 = '\0';
      plStack_160 = (longlong *)0x1f;
      plVar23 = (longlong *)0x1f;
      if ((lVar31 != 0) &&
         ((**(code **)(*param_3 + 0xb8))(param_3,lVar31), plVar23 = plStack_160, local_150 != '\0'))
      goto LAB_26cf95452;
    }
  }
  else {
    stack0xfffffffffffffe7c = SUB1612((undefined1  [16])0x0,4);
    local_188._0_4_ = 1;
LAB_26cf95327:
    uStack_180 = 0x1f;
    local_178 = "Entity snapshot integer storage";
    local_158 = "Entity snapshot integer storage";
    local_150 = '\0';
    local_168 = (longlong)local_188;
    plStack_160 = (longlong *)0x1f;
    plVar23 = plStack_160;
  }
  plStack_160 = plVar23;
  *(undefined4 *)param_1 = 5;
  param_1[1] = 0x1f;
  param_1[2] = (longlong)"Entity snapshot integer storage";
  *(undefined1 *)(param_1 + 9) = 0;
LAB_26cf95375:
  FUN_26d067e80(&local_168);
  (**(code **)(*param_3 + 0xb8))(param_3,lVar30);
  return param_1;
}


/* Address: 26cf95d30; Name: FUN_26cf95d30; Status: ok */

undefined8 FUN_26cf95d30(longlong *param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((longlong)param_1 + 0xba) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  if (param_1[1] != param_1[2]) {
    param_1[2] = param_1[1];
  }
  if (param_1[4] != param_1[5]) {
    param_1[5] = param_1[4];
  }
  if (param_1[7] != param_1[8]) {
    param_1[8] = param_1[7];
  }
  if (param_1[10] != param_1[0xb]) {
    param_1[0xb] = param_1[10];
  }
  if ((*(char *)((longlong)param_1 + 0xbb) != '\0') &&
     (uVar1 = FUN_26cf94650(param_1,param_2), (char)uVar1 == '\0')) {
    return uVar1;
  }
  if (*param_1 != 0) {
    if (param_2 == (longlong *)0x0) {
      return 0;
    }
    (**(code **)(*param_2 + 0xb0))(param_2);
    *param_1 = 0;
  }
  return 1;
}


/* Address: 26cf95e00; Name: FUN_26cf95e00; Status: ok */

longlong * FUN_26cf95e00(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_58;
  char *local_50;
  longlong local_48;
  longlong *local_40;
  char local_30;
  undefined1 local_28 [24];
  char local_10;
  
  if ((DAT_26d161700 == '\0') &&
     (cVar1 = FUN_26d014560(param_3,&DAT_26d161700,&DAT_26d161700,&DAT_26d09b820), cVar1 == '\0')) {
    *(undefined4 *)param_1 = 5;
    param_1[2] = (longlong)"Entity snapshot bindings";
    param_1[1] = 0x18;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  lVar2 = *param_2;
  if (lVar2 == 0) {
    FUN_26d018e50(&local_48,param_3,&DAT_26d161710,"Entity snapshot session");
    if ((local_30 == '\0') || (local_48 == 0)) {
      *(undefined4 *)param_1 = 1;
      param_1[2] = (longlong)"Entity snapshot session";
      param_1[1] = 0x17;
      *(undefined1 *)(param_1 + 3) = 0;
      return param_1;
    }
    local_50 = "Entity snapshot retention";
    local_58 = 0x19;
    FUN_26d012df0(local_28,param_2,param_3,local_48,&local_58);
    if (local_10 == '\0') {
      *(undefined4 *)param_1 = 1;
      param_1[1] = 0x17;
      param_1[2] = (longlong)"Entity snapshot session";
      *(undefined1 *)(param_1 + 3) = 0;
      if (local_30 == '\0') {
        return param_1;
      }
      if (local_40 == (longlong *)0x0) {
        return param_1;
      }
      if (local_48 == 0) {
        return param_1;
      }
      (**(code **)(*local_40 + 0xb8))();
      return param_1;
    }
    FUN_26d067f10(&local_48);
    lVar2 = *param_2;
  }
  *param_1 = lVar2;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}


/* Address: 26cf96020; Name: FUN_26cf96020; Status: ok */

undefined1 (*) [16]
FUN_26cf96020(undefined1 (*param_1) [16],longlong param_2,longlong *param_3,longlong param_4,
             float param_5)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_98;
  char *local_90;
  undefined1 local_88 [16];
  ulonglong local_78;
  undefined8 local_68 [3];
  char local_50;
  longlong local_48;
  longlong *local_40;
  undefined1 local_30;
  
  if (((param_3 != (longlong *)0x0) && (param_4 != 0)) &&
     (FUN_26cf95e00(local_68), local_50 != '\0')) {
    *(undefined1 *)(param_2 + 0xbb) = 1;
    local_98 = 0x14;
    local_90 = "Entity geometry read";
    cVar3 = FUN_26d019dc0(param_3,&local_98);
    if ((cVar3 == '\0') && (DAT_26d1617a8 != 0)) {
      lVar5 = FUN_26d058450(param_3,local_68[0],DAT_26d1617a8,param_4,(double)param_5);
      local_98 = 0x14;
      local_90 = "Entity geometry read";
      cVar3 = FUN_26d019e40(param_3,&local_98);
      if (cVar3 == '\0') {
        local_30 = 1;
        local_48 = lVar5;
        local_40 = param_3;
        if (lVar5 != 0) {
          iVar4 = (**(code **)(*param_3 + 0x558))(param_3,lVar5);
          if (iVar4 < 6) {
            FUN_26d014ed0(param_3);
            *param_1 = (undefined1  [16])0x0;
            *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
          }
          else {
            local_78 = 0;
            local_88 = (undefined1  [16])0x0;
            (**(code **)(*param_3 + 0x668))(param_3,lVar5,0,6,local_88);
            cVar3 = FUN_26d019d70(param_3,"Entity geometry transfer");
            if (cVar3 == '\0') {
              param_1[1][8] = 1;
              auVar2 = vinsertps_avx(ZEXT416((uint)local_88._4_4_),ZEXT416((uint)local_78),0x10);
              auVar6._8_8_ = 0;
              auVar6._0_8_ = local_78;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = local_88._8_8_;
              auVar6 = vblendps_avx(auVar6,auVar7,1);
              auVar7 = vinsertps_avx(ZEXT416((uint)local_88._0_4_),ZEXT416((uint)local_88._12_4_),
                                     0x10);
              uVar1 = vmovlps_avx(auVar6);
              *(undefined8 *)param_1[1] = uVar1;
              auVar6 = vmovlhps_avx(auVar7,auVar2);
              *param_1 = auVar6;
            }
            else {
              *param_1 = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
            }
          }
          (**(code **)(*param_3 + 0xb8))(param_3,lVar5);
          return param_1;
        }
      }
      else if (lVar5 != 0) {
        (**(code **)(*param_3 + 0xb8))(param_3,lVar5);
      }
    }
    FUN_26d014ed0(param_3);
  }
  *param_1 = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
  return param_1;
}


/* Address: 26cf96260; Name: FUN_26cf96260; Status: ok */

int FUN_26cf96260(undefined8 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  char extraout_AH;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_128;
  char *pcStack_120;
  int local_118 [2];
  char local_110;
  undefined1 local_108 [24];
  undefined8 local_f0;
  char *pcStack_e8;
  undefined1 local_d8 [24];
  char local_c0;
  undefined1 local_b8 [24];
  char local_a0;
  longlong local_98;
  longlong lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  longlong lStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  FUN_26cf86360(local_118);
  if (local_110 == '\0') {
    iVar3 = (-(uint)(local_118[0] == 0) & 2) + 1;
  }
  else {
    cVar2 = FUN_26cff2d40(param_1);
    if ((cVar2 == '\0') || (lVar4 = FUN_26cff2fc0(param_1), lVar4 == 0)) {
      return 4;
    }
    local_98 = 0;
    lStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_78 = (undefined1  [16])0x0;
    uVar5 = FUN_26cff2e70(param_1);
    uVar5 = FUN_26cfa9c50(&local_98,uVar5);
    if (local_78[8] == '\0') {
      iVar3 = (int)CONCAT71((int7)((ulonglong)uVar5 >> 8),(char)local_98 != '\x01') + 5;
    }
    else {
      iVar3 = 0;
      do {
        sVar1 = *param_2;
        local_f0 = 5;
        pcStack_e8 = "glass";
        uVar5 = FUN_26cff2fc0(param_1);
        if ((local_98 == 0) || (lStack_90 == 0)) {
LAB_26cf965c0:
          iVar3 = 6;
          goto LAB_26cf965c5;
        }
        local_68 = 0;
        lStack_60 = 0;
        plStack_58 = (longlong *)0x0;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        FUN_26cfaa040(&local_68,local_98,6);
        if ((char)local_38 == '\0') goto LAB_26cf965c0;
        lVar4 = *(longlong *)PTR_DAT_26d090238;
        if ((lVar4 == 0) && (lVar4 = FUN_26d015c60(local_98,PTR_DAT_26d090238), lVar4 == 0)) {
LAB_26cf96590:
          if ((((char)local_38 != '\0') && (plStack_58 != (longlong *)0x0)) && (lStack_60 != 0)) {
            (**(code **)(*plStack_58 + 0xb8))();
          }
          goto LAB_26cf965c0;
        }
        local_108._0_16_ = (undefined1  [16])0x0;
        FUN_26cfaa000(local_108,local_98,(int)sVar1);
        cVar2 = FUN_26d019d70(local_98,"ClientCommand argument boxing failed");
        if (cVar2 != '\0') goto LAB_26cf965f0;
        if (local_108._0_8_ == 0) goto LAB_26cf96590;
        pcStack_120 = "ClientCommand argument population failed";
        local_128 = 0x28;
        FUN_26d0129e0(local_d8,&local_68,0,lVar4,&local_128);
        if (local_c0 == '\0') {
LAB_26cf965f0:
          if (((longlong *)local_108._8_8_ != (longlong *)0x0) && (local_108._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_108._8_8_ + 0xb8))();
          }
          goto LAB_26cf96590;
        }
        pcStack_120 = "ClientCommand argument population failed";
        local_128 = 0x28;
        FUN_26d0129e0(local_b8,&local_68,1,local_108._0_8_,&local_128);
        if (local_a0 == '\0') goto LAB_26cf965f0;
        if (((longlong *)local_108._8_8_ != (longlong *)0x0) && (local_108._0_8_ != 0)) {
          (**(code **)(*(longlong *)local_108._8_8_ + 0xb8))();
        }
        lVar4 = DAT_26d085640;
        if ((DAT_26d085640 == 0) && (lVar4 = FUN_26d015c60(local_98,&DAT_26d085640), lVar4 == 0))
        goto LAB_26cf96590;
        local_108._0_16_ = (undefined1  [16])0x0;
        FUN_26cfaa000(local_108,local_98,iVar3);
        cVar2 = FUN_26d019d70(local_98,"ClientCommand argument boxing failed");
        if (cVar2 != '\0') goto LAB_26cf9656c;
        if (local_108._0_8_ == 0) goto LAB_26cf96590;
        pcStack_120 = "ClientCommand argument population failed";
        local_128 = 0x28;
        FUN_26d0129e0(local_d8,&local_68,2,lVar4,&local_128);
        if (local_c0 == '\0') {
LAB_26cf9656c:
          if (((longlong *)local_108._8_8_ != (longlong *)0x0) && (local_108._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_108._8_8_ + 0xb8))();
          }
          goto LAB_26cf96590;
        }
        pcStack_120 = "ClientCommand argument population failed";
        local_128 = 0x28;
        FUN_26d0129e0(local_b8,&local_68,3,local_108._0_8_,&local_128);
        if (local_a0 == '\0') goto LAB_26cf9656c;
        if (((longlong *)local_108._8_8_ != (longlong *)0x0) && (local_108._0_8_ != 0)) {
          (**(code **)(*(longlong *)local_108._8_8_ + 0xb8))();
        }
        lVar4 = *(longlong *)PTR_DAT_26d090250;
        if ((lVar4 == 0) && (lVar4 = FUN_26d015c60(local_98), lVar4 == 0)) goto LAB_26cf96590;
        local_108._0_16_ = (undefined1  [16])0x0;
        local_128 = local_f0;
        pcStack_120 = pcStack_e8;
        FUN_26cfa9f70(local_108,local_98,&local_128);
        cVar2 = FUN_26d019d70(local_98,"ClientCommand argument boxing failed");
        if (cVar2 != '\0') goto LAB_26cf96772;
        if (local_108._0_8_ == 0) goto LAB_26cf96590;
        pcStack_120 = "ClientCommand argument population failed";
        local_128 = 0x28;
        FUN_26d0129e0(local_d8,&local_68,4,lVar4,&local_128);
        if (local_c0 == '\0') {
LAB_26cf96772:
          if (((longlong *)local_108._8_8_ != (longlong *)0x0) && (local_108._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_108._8_8_ + 0xb8))();
          }
          goto LAB_26cf96590;
        }
        pcStack_120 = "ClientCommand argument population failed";
        local_128 = 0x28;
        FUN_26d0129e0(local_b8,&local_68,5,local_108._0_8_,&local_128);
        if (local_a0 == '\0') goto LAB_26cf96772;
        if (((longlong *)local_108._8_8_ != (longlong *)0x0) && (local_108._0_8_ != 0)) {
          (**(code **)(*(longlong *)local_108._8_8_ + 0xb8))();
        }
        lVar4 = DAT_26d086300;
        if (((DAT_26d086300 == 0) && (lVar4 = FUN_26d015c60(local_98,&DAT_26d086300), lVar4 == 0))
           || ((lVar6 = DAT_26d085a60, DAT_26d085a60 == 0 &&
               (lVar6 = FUN_26d015c60(local_98,&DAT_26d085a60), lVar6 == 0)))) goto LAB_26cf96590;
        FUN_26d05af00(&local_98,uVar5,lVar4,lVar6,lStack_60);
        if ((((char)local_38 != '\0') && (plStack_58 != (longlong *)0x0)) && (lStack_60 != 0)) {
          (**(code **)(*plStack_58 + 0xb8))();
        }
        if (extraout_AH == '\0') goto LAB_26cf965c0;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x11);
      iVar3 = 0;
LAB_26cf965c5:
      if (local_78[8] != '\0') {
        FUN_26cfa9ef0(&local_98);
      }
    }
  }
  return iVar3;
}


/* Address: 26cf969d0; Name: FUN_26cf969d0; Status: ok */

void FUN_26cf969d0(longlong param_1)

{
  if (*(void **)(param_1 + 0x68) != (void *)(param_1 + 0x78)) {
    free(*(void **)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x48) != (void *)(param_1 + 0x58)) {
    free(*(void **)(param_1 + 0x48));
  }
  if (*(void **)(param_1 + 0x28) != (void *)(param_1 + 0x38)) {
    free(*(void **)(param_1 + 0x28));
  }
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x18)) {
    free(*(void **)(param_1 + 8));
    return;
  }
  return;
}


/* Address: 26cf96a50; Name: FUN_26cf96a50; Status: ok */

void FUN_26cf96a50(short *param_1,short *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  int *_Memory;
  bool bVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int *_Dst;
  int *piVar8;
  
  cVar5 = *(char *)((longlong)param_1 + 0x8f);
  if ((*param_1 == -1) && (*param_2 != -1)) {
    *param_1 = *param_2;
  }
  if (((char)param_1[1] == -1) && ((char)param_2[1] != -1)) {
    *(char *)(param_1 + 1) = (char)param_2[1];
  }
  uVar3 = *(ulonglong *)(param_2 + 8);
  if (uVar3 != 0) {
    piVar8 = *(int **)(param_2 + 4);
    if (uVar3 == 3) {
      if (((short)*piVar8 != 0x3f3f) || (*(char *)((longlong)piVar8 + 2) != '?'))
      goto LAB_26cf96aa3;
    }
    else if ((uVar3 < 7) ||
            ((*piVar8 != 0x79616c50 || (*(int *)((longlong)piVar8 + 3) != 0x20726579)))) {
LAB_26cf96aa3:
      uVar3 = *(ulonglong *)(param_1 + 8);
      if (uVar3 == 0) {
LAB_26cf96c60:
        FUN_26d066b80(param_1 + 4,param_2 + 4);
      }
      else {
        piVar8 = *(int **)(param_1 + 4);
        if (uVar3 == 3) {
          if (((short)*piVar8 == 0x3f3f) && (*(char *)((longlong)piVar8 + 2) == '?'))
          goto LAB_26cf96c60;
        }
        else if ((6 < uVar3) &&
                ((*piVar8 == 0x79616c50 && (*(int *)((longlong)piVar8 + 3) == 0x20726579))))
        goto LAB_26cf96c60;
      }
    }
  }
  uVar3 = *(ulonglong *)(param_2 + 0x18);
  if (uVar3 == 0) goto LAB_26cf96b60;
  piVar8 = *(int **)(param_2 + 0x14);
  if (uVar3 == 3) {
    if (((short)*piVar8 == 0x3f3f) && (*(char *)((longlong)piVar8 + 2) == '?')) goto LAB_26cf96b60;
  }
  else if ((6 < uVar3) &&
          ((*piVar8 == 0x79616c50 && (*(int *)((longlong)piVar8 + 3) == 0x20726579))))
  goto LAB_26cf96b60;
  uVar6 = *(ulonglong *)(param_1 + 0x18);
  _Memory = *(int **)(param_1 + 0x14);
  if (uVar6 == 0) {
    if (param_1 + 0x14 == param_2 + 0x14) goto LAB_26cf96b60;
    if (*(short **)(param_1 + 0x14) != param_1 + 0x1c) goto LAB_26cf96b28;
LAB_26cf96d3e:
    uVar6 = 0xf;
  }
  else {
    if (uVar6 == 3) {
      if (((short)*_Memory == 0x3f3f) && (*(char *)((longlong)_Memory + 2) == '?')) {
        bVar4 = false;
      }
      else {
LAB_26cf96d1b:
        bVar4 = true;
      }
    }
    else {
      if (uVar6 < 7) goto LAB_26cf96b60;
      if ((*_Memory != 0x79616c50) || (*(int *)((longlong)_Memory + 3) != 0x20726579))
      goto LAB_26cf96d1b;
      bVar4 = false;
    }
    if ((param_1 + 0x14 == param_2 + 0x14) || (bVar4)) goto LAB_26cf96b60;
    if (_Memory == (int *)(param_1 + 0x1c)) goto LAB_26cf96d3e;
LAB_26cf96b28:
    uVar6 = *(ulonglong *)(param_1 + 0x1c);
  }
  if (uVar6 < uVar3) {
    uVar6 = uVar6 * 2;
    uVar7 = 0x7ffffffffffffffe;
    if (uVar6 < 0x7fffffffffffffff) {
      uVar7 = uVar6;
    }
    if (uVar6 <= uVar3) {
      uVar7 = uVar3;
    }
    lVar1 = uVar7 + 1;
    uVar6 = (ulonglong)
            (((int)((longlong)(uVar7 + 0x10) >> 0x3f) + ((uint)(uVar7 + 0x10) & 0xfffffff0)) -
            (int)lVar1);
    _Dst = (int *)FUN_26d073360(lVar1 + uVar6);
    if (_Memory != (int *)(param_1 + 0x1c)) {
      free(_Memory);
    }
    *(int **)(param_1 + 0x14) = _Dst;
    *(ulonglong *)(param_1 + 0x1c) = uVar6 + lVar1 + -1;
    piVar8 = *(int **)(param_2 + 0x14);
LAB_26cf96e0a:
    memcpy(_Dst,piVar8,uVar3);
  }
  else {
    _Dst = _Memory;
    if (uVar3 != 1) goto LAB_26cf96e0a;
    *(char *)_Memory = (char)*piVar8;
  }
  *(undefined1 *)(*(longlong *)(param_1 + 0x14) + uVar3) = 0;
  *(ulonglong *)(param_1 + 0x18) = uVar3;
LAB_26cf96b60:
  if (cVar5 == '\0') {
    param_1[0x48] = 0x100;
    if ((char)param_2[0x49] == '\0') {
      return;
    }
  }
  else {
    if ((char)param_2[0x49] == '\0') {
      return;
    }
    if ((char)param_1[0x48] != '\0') {
      return;
    }
  }
  cVar5 = *(char *)((longlong)param_1 + 0x93);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  uVar2 = *(undefined4 *)(param_2 + 0x52);
  *(undefined1 *)(param_1 + 0x49) = 1;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  *(undefined4 *)(param_1 + 0x52) = uVar2;
  if (cVar5 == '\0') {
    cVar5 = *(char *)((longlong)param_2 + 0x93);
  }
  *(char *)((longlong)param_1 + 0x93) = cVar5;
  if (*(char *)((longlong)param_2 + 0x93) != '\0') {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  }
  return;
}


/* Address: 26cf96ec0; Name: FUN_26cf96ec0; Status: ok */

void FUN_26cf96ec0(undefined1 (*param_1) [32])

{
  undefined4 uVar1;
  undefined1 auVar2 [32];
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined1 (*pauVar16) [16];
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  if (param_1[10][0x19] != '\0') {
    lVar18 = *(longlong *)param_1[1];
    uVar19 = *(ulonglong *)(*param_1 + 0x18);
    lVar20 = lVar18 - uVar19;
    if (lVar20 != 0) {
      lVar7 = *(longlong *)(param_1[5] + 0x10);
      lVar8 = *(longlong *)param_1[6];
      uVar5 = *(uint *)(param_1[6] + 8);
      lVar17 = uVar19 + 0x8f;
      uVar15 = 0;
      do {
        if ((ulonglong)uVar5 + (lVar8 - lVar7) * 8 == uVar15) break;
        *(bool *)lVar17 = (*(uint *)(lVar7 + (uVar15 >> 5) * 4) & 1 << ((uint)uVar15 & 0x1f)) != 0;
        uVar15 = uVar15 + 1;
        lVar17 = lVar17 + 0xb0;
      } while (uVar15 < (ulonglong)((lVar20 >> 4) * 0x2e8ba2e8ba2e8ba3));
    }
    uVar9 = *(ulonglong *)(*param_1 + 8);
    uVar10 = *(ulonglong *)*param_1;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = *(ulonglong *)(param_1[3] + 0x10);
    auVar23 = vpinsrq_avx(auVar26,*(undefined8 *)(param_1[3] + 0x18),1);
    auVar2 = *(undefined1 (*) [32])(param_1[1] + 0x10);
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar9;
    auVar24 = vpinsrq_avx(auVar24,*(undefined8 *)(*param_1 + 0x10),1);
    uVar15 = *(ulonglong *)(param_1[1] + 8);
    uVar6 = *(undefined4 *)param_1[5];
    *(undefined4 *)param_1[5] = *(undefined4 *)param_1[3];
    auVar22._0_16_ = ZEXT116(0) * auVar23 + ZEXT116(1) * auVar24;
    auVar22._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar23;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar19;
    auVar23 = vpinsrq_avx(auVar23,lVar18,1);
    uVar3 = param_1[3][10];
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar15;
    auVar24 = vpinsrq_avx(auVar25,uVar10,1);
    auVar21._0_16_ = ZEXT116(0) * auVar24 + ZEXT116(1) * auVar23;
    auVar21._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar24;
    param_1[1] = auVar22;
    uVar11 = *(undefined8 *)(param_1[4] + 0x10);
    uVar12 = *(undefined8 *)(param_1[4] + 0x18);
    *param_1 = auVar21;
    uVar13 = *(undefined8 *)(param_1[4] + 8);
    *(undefined4 *)param_1[3] = uVar6;
    uVar4 = param_1[5][10];
    *(undefined8 *)param_1[2] = *(undefined8 *)param_1[4];
    *(undefined8 *)(param_1[2] + 8) = uVar13;
    uVar13 = *(undefined8 *)(param_1[2] + 0x10);
    uVar14 = *(undefined8 *)(param_1[2] + 0x18);
    *(undefined8 *)(param_1[2] + 0x10) = uVar11;
    *(undefined8 *)(param_1[2] + 0x18) = uVar12;
    uVar6 = *(undefined4 *)(param_1[5] + 4);
    *(undefined8 *)(param_1[4] + 0x10) = uVar13;
    *(undefined8 *)(param_1[4] + 0x18) = uVar14;
    uVar1 = *(undefined4 *)(param_1[3] + 4);
    param_1[3][10] = uVar4;
    param_1[5][10] = uVar3;
    *(undefined1 (*) [32])(param_1[3] + 0x10) = auVar2;
    *(undefined4 *)(param_1[3] + 4) = uVar6;
    *(undefined4 *)(param_1[5] + 4) = uVar1;
    uVar19 = uVar10;
    if (uVar10 == uVar9) {
      lVar18 = vpextrq_avx(auVar2._0_16_,1);
      lVar20 = auVar2._0_8_;
    }
    else {
      do {
        if (*(void **)(uVar19 + 0x68) != (void *)(uVar19 + 0x78)) {
          free(*(void **)(uVar19 + 0x68));
        }
        if (*(void **)(uVar19 + 0x48) != (void *)(uVar19 + 0x58)) {
          free(*(void **)(uVar19 + 0x48));
        }
        if (*(void **)(uVar19 + 0x28) != (void *)(uVar19 + 0x38)) {
          free(*(void **)(uVar19 + 0x28));
        }
        if (*(void **)(uVar19 + 8) != (void *)(uVar19 + 0x18)) {
          free(*(void **)(uVar19 + 8));
        }
        uVar19 = uVar19 + 0xb0;
      } while (uVar9 != uVar19);
      lVar18 = *(longlong *)(param_1[3] + 0x18);
      lVar20 = *(longlong *)(param_1[3] + 0x10);
      *(ulonglong *)param_1[1] = uVar10;
    }
    if ((lVar20 != lVar18) &&
       (*(longlong *)(param_1[3] + 0x18) = lVar20, *(longlong *)(param_1[4] + 0x10) != 0)) {
      uVar19 = 0;
      pauVar16 = *(undefined1 (**) [16])(param_1[4] + 8);
      do {
        *(undefined8 *)pauVar16[1] = 0;
        uVar19 = uVar19 + 1;
        *pauVar16 = (undefined1  [16])0x0;
        pauVar16 = (undefined1 (*) [16])(pauVar16[5] + 8);
      } while (uVar19 < *(ulonglong *)(param_1[4] + 0x10));
    }
    uVar11 = *(undefined8 *)(param_1[5] + 0x10);
    param_1[10][0x19] = 0;
    *(undefined4 *)(param_1[6] + 8) = 0;
    *(undefined8 *)param_1[6] = uVar11;
  }
  return;
}


/* Address: 26cf97140; Name: FUN_26cf97140; Status: ok */

void FUN_26cf97140(longlong *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  void *_Memory;
  uint *puVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  longlong lVar12;
  size_t _Size;
  ulonglong uVar13;
  uint *_Dst;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  longlong local_68;
  
  lVar22 = param_1[3];
  lVar12 = param_1[4];
  lVar19 = lVar22;
  if (lVar22 != lVar12) {
    do {
      if (*(void **)(lVar19 + 0x68) != (void *)(lVar19 + 0x78)) {
        free(*(void **)(lVar19 + 0x68));
      }
      if (*(void **)(lVar19 + 0x48) != (void *)(lVar19 + 0x58)) {
        free(*(void **)(lVar19 + 0x48));
      }
      if (*(void **)(lVar19 + 0x28) != (void *)(lVar19 + 0x38)) {
        free(*(void **)(lVar19 + 0x28));
      }
      if (*(void **)(lVar19 + 8) != (void *)(lVar19 + 0x18)) {
        free(*(void **)(lVar19 + 8));
      }
      lVar19 = lVar19 + 0xb0;
    } while (lVar12 != lVar19);
    param_1[4] = lVar22;
  }
  lVar12 = param_1[0xf];
  lVar19 = param_1[0xe];
  if (lVar12 == lVar19) {
    pauVar11 = (undefined1 (*) [16])param_1[0x11];
    uVar21 = param_1[0x12];
  }
  else {
    param_1[0xf] = lVar19;
    pauVar11 = (undefined1 (*) [16])param_1[0x11];
    if (param_1[0x12] == 0) {
      uVar21 = 0;
      lVar12 = lVar19;
    }
    else {
      uVar16 = 0;
      do {
        *(undefined8 *)pauVar11[1] = 0;
        uVar16 = uVar16 + 1;
        *pauVar11 = (undefined1  [16])0x0;
        uVar21 = param_1[0x12];
        pauVar11 = (undefined1 (*) [16])(pauVar11[5] + 8);
      } while (uVar16 < uVar21);
      lVar22 = param_1[4];
      lVar19 = param_1[0xe];
      pauVar11 = (undefined1 (*) [16])param_1[0x11];
      lVar12 = param_1[0xf];
    }
  }
  lVar6 = param_1[6];
  lVar8 = param_1[9];
  param_1[9] = (longlong)pauVar11;
  lVar4 = param_1[2];
  param_1[6] = lVar19;
  lVar19 = param_1[1];
  lVar20 = *param_1;
  param_1[2] = param_1[5];
  lVar5 = param_1[0x10];
  param_1[0xe] = lVar6;
  param_1[0xf] = param_1[7];
  param_1[0x10] = param_1[8];
  param_1[0x11] = lVar8;
  lVar8 = param_1[0xb];
  lVar6 = param_1[3];
  lVar9 = param_1[0xc];
  param_1[0xb] = param_1[0x13];
  param_1[0x12] = param_1[10];
  param_1[0x13] = lVar8;
  uVar1 = *(undefined4 *)((longlong)param_1 + 0xa4);
  param_1[1] = lVar22;
  *(int *)(param_1 + 0xc) = (int)param_1[0x14];
  param_1[3] = lVar20;
  param_1[4] = lVar19;
  param_1[5] = lVar4;
  *param_1 = lVar6;
  param_1[7] = lVar12;
  param_1[8] = lVar5;
  param_1[10] = uVar21;
  *(int *)(param_1 + 0x14) = (int)lVar9;
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_1 + 100);
  *(undefined4 *)((longlong)param_1 + 100) = uVar1;
  uVar2 = *(undefined1 *)((longlong)param_1 + 0x6a);
  puVar26 = (uint *)param_1[0x1a];
  _Memory = (void *)param_1[0x16];
  *(undefined1 *)((longlong)param_1 + 0x6a) = *(undefined1 *)((longlong)param_1 + 0xaa);
  uVar21 = (lVar19 - lVar20 >> 4) * 0x2e8ba2e8ba2e8ba3;
  *(undefined1 *)((longlong)param_1 + 0xaa) = uVar2;
  *(undefined1 *)((longlong)param_1 + 0x159) = 1;
  param_1[0x18] = (longlong)_Memory;
  *(undefined4 *)(param_1 + 0x19) = 0;
  if ((ulonglong)(((longlong)puVar26 - (longlong)_Memory) * 8) < uVar21) {
    lVar22 = (uVar21 + 0x1f >> 5) * 4;
    lVar12 = FUN_26d073360(lVar22);
    if (_Memory != (void *)0x0) {
      free(_Memory);
      lVar20 = param_1[3];
      param_1[0x1a] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      lVar19 = param_1[4];
    }
    puVar26 = (uint *)(lVar12 + lVar22);
    param_1[0x16] = lVar12;
    *(undefined4 *)(param_1 + 0x17) = 0;
    param_1[0x18] = lVar12;
    param_1[0x1a] = (longlong)puVar26;
    *(undefined4 *)(param_1 + 0x19) = 0;
    if (lVar19 == lVar20) {
      return;
    }
  }
  else if (lVar19 == lVar20) {
    return;
  }
  do {
    puVar7 = (uint *)param_1[0x18];
    cVar3 = *(char *)(lVar20 + 0x8f);
    uVar18 = *(uint *)(param_1 + 0x19);
    if (puVar7 == puVar26) {
      puVar7 = (uint *)param_1[0x16];
      _Size = (longlong)puVar26 - (longlong)puVar7;
      uVar21 = (ulonglong)uVar18 + _Size * 8;
      if (uVar21 == 0x7fffffffffffffe0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector<bool>::_M_insert_aux");
      }
      uVar16 = 1;
      if (uVar21 != 0) {
        uVar16 = uVar21;
      }
      uVar13 = uVar21 + uVar16;
      if (CARRY8(uVar21,uVar16)) {
        _Dst = (uint *)FUN_26d073360();
        local_68 = 0xffffffffffffffc;
        if ((longlong)_Size < 5) goto joined_r0x00026cf9770b;
LAB_26cf9752c:
        _Dst = memmove(_Dst,puVar7,_Size);
        puVar23 = (uint *)((longlong)_Dst + _Size);
      }
      else {
        if (0x7fffffffffffffe0 < uVar13) {
          uVar13 = 0x7fffffffffffffe0;
        }
        local_68 = (uVar13 + 0x1f >> 5) << 2;
        _Dst = (uint *)FUN_26d073360();
        if (4 < (longlong)_Size) goto LAB_26cf9752c;
joined_r0x00026cf9770b:
        puVar23 = _Dst;
        if (_Size == 4) {
          puVar23 = _Dst + 1;
          *_Dst = *puVar7;
        }
      }
      uVar17 = *puVar23;
      if (uVar18 == 0) {
        uVar10 = 1;
        iVar15 = 1;
        puVar26 = puVar23;
      }
      else {
        uVar14 = 0;
        puVar25 = puVar26;
        do {
          uVar10 = 1 << (uVar14 & 0x1f);
          if ((*puVar25 & uVar10) == 0) goto LAB_26cf9768d;
          uVar17 = uVar17 | uVar10;
          *puVar23 = uVar17;
          uVar24 = uVar14;
          while (uVar24 == 0x1f) {
            uVar17 = puVar23[1];
            if ((puVar25[1] & 1) != 0) {
              uVar17 = uVar17 | 1;
              puVar25 = puVar25 + 1;
              puVar23 = puVar23 + 1;
              uVar24 = 0;
              *puVar23 = uVar17;
              break;
            }
            puVar25 = puVar25 + 1;
            puVar23 = puVar23 + 1;
            uVar10 = 1;
            uVar14 = 0;
LAB_26cf9768d:
            uVar17 = ~uVar10 & uVar17;
            *puVar23 = uVar17;
            uVar24 = uVar14;
          }
          uVar14 = uVar24 + 1;
          uVar10 = 1 << (uVar14 & 0x1f);
        } while ((puVar25 != puVar26) || (uVar18 != uVar14));
        puVar26 = puVar23 + 1;
        iVar15 = 0;
        if (uVar14 != 0x1f) {
          puVar26 = puVar23;
          iVar15 = uVar24 + 2;
        }
      }
      uVar18 = ~uVar10 & uVar17;
      if (cVar3 != '\0') {
        uVar18 = uVar17 | uVar10;
      }
      *puVar23 = uVar18;
      if (puVar7 != (uint *)0x0) {
        free(puVar7);
        param_1[0x1a] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
      }
      param_1[0x16] = (longlong)_Dst;
      *(undefined4 *)(param_1 + 0x17) = 0;
      param_1[0x18] = (longlong)puVar26;
      puVar26 = (uint *)(local_68 + (longlong)_Dst);
      param_1[0x1a] = (longlong)puVar26;
      *(int *)(param_1 + 0x19) = iVar15;
    }
    else {
      if (uVar18 == 0x1f) {
        *(undefined4 *)(param_1 + 0x19) = 0;
        param_1[0x18] = (longlong)(puVar7 + 1);
      }
      else {
        *(uint *)(param_1 + 0x19) = uVar18 + 1;
      }
      uVar17 = 1 << (uVar18 & 0x1f);
      uVar18 = ~uVar17 & *puVar7;
      if (cVar3 != '\0') {
        uVar18 = uVar17 | *puVar7;
      }
      *puVar7 = uVar18;
    }
    *(undefined1 *)(lVar20 + 0x8f) = 0;
    lVar20 = lVar20 + 0xb0;
    if (lVar20 == lVar19) {
      return;
    }
  } while( true );
}


/* Address: 26cf97780; Name: FUN_26cf97780; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf98708) */
/* WARNING: Removing unreachable block (ram,0x00026cf98542) */
/* WARNING: Removing unreachable block (ram,0x00026cf9854c) */
/* WARNING: Removing unreachable block (ram,0x00026cf9856c) */
/* WARNING: Removing unreachable block (ram,0x00026cf97f0b) */
/* WARNING: Removing unreachable block (ram,0x00026cf97aca) */
/* WARNING: Removing unreachable block (ram,0x00026cf97f1f) */
/* WARNING: Removing unreachable block (ram,0x00026cf97aeb) */
/* WARNING: Removing unreachable block (ram,0x00026cf986c3) */
/* WARNING: Removing unreachable block (ram,0x00026cf98482) */
/* WARNING: Removing unreachable block (ram,0x00026cf9848c) */
/* WARNING: Removing unreachable block (ram,0x00026cf984a4) */
/* WARNING: Removing unreachable block (ram,0x00026cf97b37) */
/* WARNING: Removing unreachable block (ram,0x00026cf97b58) */
/* WARNING: Removing unreachable block (ram,0x00026cf983af) */
/* WARNING: Removing unreachable block (ram,0x00026cf983c3) */
/* WARNING: Removing unreachable block (ram,0x00026cf98735) */
/* WARNING: Removing unreachable block (ram,0x00026cf985a8) */
/* WARNING: Removing unreachable block (ram,0x00026cf985b2) */
/* WARNING: Removing unreachable block (ram,0x00026cf985ca) */
/* WARNING: Removing unreachable block (ram,0x00026cf97ba1) */
/* WARNING: Removing unreachable block (ram,0x00026cf97bc2) */
/* WARNING: Removing unreachable block (ram,0x00026cf98382) */
/* WARNING: Removing unreachable block (ram,0x00026cf98396) */
/* WARNING: Removing unreachable block (ram,0x00026cf986b4) */
/* WARNING: Removing unreachable block (ram,0x00026cf984e0) */
/* WARNING: Removing unreachable block (ram,0x00026cf984ea) */
/* WARNING: Removing unreachable block (ram,0x00026cf98502) */
/* WARNING: Removing unreachable block (ram,0x00026cf97c0b) */
/* WARNING: Removing unreachable block (ram,0x00026cf97c2c) */
/* WARNING: Removing unreachable block (ram,0x00026cf98355) */
/* WARNING: Removing unreachable block (ram,0x00026cf98369) */

void FUN_26cf97780(longlong param_1,short *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *_Buf1;
  int *_Buf2;
  undefined8 *puVar8;
  undefined8 uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  short *psVar20;
  longlong lVar21;
  undefined2 *puVar22;
  undefined1 (*pauVar23) [16];
  undefined8 *puVar24;
  uint uVar25;
  undefined8 *puVar26;
  undefined2 *puVar27;
  undefined2 *puVar28;
  uint uVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined8 *puVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 local_118 [30];
  short local_fa;
  longlong local_f8;
  undefined8 *puStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 *puStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  
  if (*(char *)(param_1 + 0x159) == '\0') {
    return;
  }
  sVar4 = *param_2;
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  if (sVar4 == -1) {
    puVar8 = *(undefined8 **)(param_1 + 0x18);
    if ((*(char *)((longlong)param_2 + 0x8f) != '\0') && ((char)param_2[1] != -1)) {
      puVar30 = puVar8;
      if (puVar7 == puVar8) goto LAB_26cf97d5b;
      do {
        if ((*(char *)(puVar30 + 0x12) != '\0') &&
           ((char)param_2[1] == *(char *)((longlong)puVar30 + 2))) {
          if (puVar7 != puVar30) goto LAB_26cf97881;
          break;
        }
        puVar30 = puVar30 + 0x16;
      } while (puVar7 != puVar30);
    }
    do {
      puVar30 = puVar8;
      if (puVar7 == puVar30) goto LAB_26cf97d5b;
      cVar17 = FUN_26cf00800(puVar30,param_2);
      if (cVar17 != '\0') goto LAB_26cf97878;
      puVar8 = puVar30 + 0x16;
    } while( true );
  }
  auVar13._8_8_ = 0;
  auVar13._0_8_ = (longlong)sVar4;
  uVar33 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar13,8) ^
           SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar13,0);
  uVar18 = *(uint *)(&DAT_26d117640 + (uVar33 & 0xff) * 4);
  uVar29 = 0;
  uVar33 = uVar33 >> ((ulonglong)*(byte *)(param_1 + 0xaa) & 0x3f);
  auVar36._4_4_ = uVar18;
  auVar36._0_4_ = uVar18;
  auVar36._8_4_ = uVar18;
  auVar36._12_4_ = uVar18;
  while( true ) {
    pauVar23 = (undefined1 (*) [16])((uVar33 & 0xffffffff) * 0x58 + *(longlong *)(param_1 + 0x88));
    auVar13 = vpcmpeqb_avx(auVar36,*pauVar23);
    uVar10 = (ushort)(SUB161(auVar13 >> 7,0) & 1) | (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar13[0xf] >> 7) << 0xf;
    uVar25 = (uint)uVar10;
    if (uVar10 != 0) {
      do {
        uVar11 = 0;
        for (uVar12 = uVar25; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
          uVar11 = uVar11 + 1;
        }
        psVar20 = (short *)((ulonglong)*(uint *)(pauVar23[1] + (ulonglong)uVar11 * 4 + 8) * 0x10 +
                           *(longlong *)(param_1 + 0x70));
        if (sVar4 == *psVar20) {
          if (*(short **)(param_1 + 0x78) == psVar20) goto LAB_26cf97d5b;
          puVar30 = (undefined8 *)
                    (*(longlong *)(psVar20 + 4) * 0xb0 + *(longlong *)(param_1 + 0x18));
          goto LAB_26cf97878;
        }
        uVar25 = uVar25 - 1 & uVar25;
      } while (uVar25 != 0);
    }
    if ((pauVar23[1][uVar18 & 7] == '\0') || (*(uint *)(param_1 + 0xa0) == uVar29)) break;
    uVar29 = uVar29 + 1;
    uVar33 = (ulonglong)((int)uVar33 + uVar29 & *(uint *)(param_1 + 0xa0));
  }
LAB_26cf97d5b:
  local_fa = sVar4;
  if (puVar7 == *(undefined8 **)(param_1 + 0x28)) {
    puVar8 = *(undefined8 **)(param_1 + 0x18);
    lVar21 = (longlong)puVar7 - (longlong)puVar8 >> 4;
    if (lVar21 * 0x2e8ba2e8ba2e8ba3 == 0xba2e8ba2e8ba2e) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar33 = lVar21 * 0x5d1745d1745d1746;
    if (uVar33 == 0) {
      uVar33 = 1;
    }
    if (0xba2e8ba2e8ba2e < uVar33) {
      uVar33 = 0xba2e8ba2e8ba2e;
    }
    puVar22 = (undefined2 *)FUN_26d073360(uVar33 * 0xb0);
    puVar30 = (undefined8 *)((longlong)puVar22 + ((longlong)puVar7 - (longlong)puVar8));
    *puVar30 = 0;
    puVar30[1] = 0;
    puVar30[2] = 0;
    puVar30[3] = 0;
    puVar30[1] = puVar30 + 3;
    puVar30[4] = 0;
    puVar30[5] = 0;
    puVar30[6] = 0;
    puVar30[7] = 0;
    puVar30[5] = puVar30 + 7;
    puVar30[8] = 0;
    puVar30[9] = 0;
    puVar30[10] = 0;
    puVar30[0xb] = 0;
    puVar30[9] = puVar30 + 0xb;
    puVar30[0x10] = 0;
    puVar30[0x11] = 0;
    puVar30[0x12] = 0;
    puVar30[0x13] = 0;
    puVar30[0xc] = 0;
    puVar30[0xd] = 0;
    puVar30[0xe] = 0;
    puVar30[0xf] = 0;
    *(undefined4 *)puVar30 = 0xffffff;
    puVar30[0xd] = puVar30 + 0xf;
    *(undefined4 *)(puVar30 + 0x11) = 0xffffff;
    puVar30[0x13] = 0xffffffffffffffff;
    *(undefined1 (*) [16])(puVar30 + 0x14) = (undefined1  [16])0x0;
    puVar28 = puVar22;
    if (puVar7 != puVar8) {
      puVar30 = puVar8 + 0xf;
      puVar26 = puVar8 + 7;
      puVar34 = puVar8 + 0xb;
      puVar24 = puVar8;
      puVar27 = puVar22;
      puVar31 = puVar8 + 3;
      do {
        puVar2 = (undefined8 *)(puVar27 + 0xc);
        *puVar27 = *(undefined2 *)(puVar31 + -3);
        uVar3 = *(undefined1 *)((longlong)puVar31 + -0x16);
        *(undefined8 **)(puVar27 + 4) = puVar2;
        *(undefined1 *)(puVar27 + 1) = uVar3;
        if ((undefined8 *)puVar31[-2] == puVar31) {
          uVar32 = puVar31[-1] + 1;
          uVar18 = (uint)uVar32;
          if (uVar18 < 0x10) {
            if (uVar18 < 8) {
              if (uVar18 < 4) {
                if (uVar18 < 2) {
                  *(undefined1 *)puVar2 = *(undefined1 *)puVar31;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar31 + ((uVar32 & 0xffffffff) - 2));
                  *(undefined2 *)puVar2 = *(undefined2 *)puVar31;
                  *(undefined2 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x16) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar31 + ((uVar32 & 0xffffffff) - 4));
                *(undefined4 *)puVar2 = *(undefined4 *)puVar31;
                *(undefined4 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x14) = uVar6;
              }
            }
            else {
              uVar9 = *(undefined8 *)((longlong)puVar31 + ((uVar32 & 0xffffffff) - 8));
              *puVar2 = *puVar31;
              *(undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x10) = uVar9;
            }
          }
          else {
            uVar9 = puVar31[1];
            puVar1 = (undefined8 *)((longlong)puVar31 + ((uVar32 & 0xffffffff) - 0x10));
            uVar15 = *puVar1;
            uVar16 = puVar1[1];
            *puVar2 = *puVar31;
            *(undefined8 *)(puVar27 + 0x10) = uVar9;
            puVar2 = (undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 8);
            *puVar2 = uVar15;
            puVar2[1] = uVar16;
          }
        }
        else {
          *(undefined8 **)(puVar27 + 4) = (undefined8 *)puVar31[-2];
          *(undefined8 *)(puVar27 + 0xc) = *puVar31;
        }
        uVar9 = puVar31[-1];
        puVar2 = (undefined8 *)(puVar27 + 0x1c);
        puVar31[-2] = puVar31;
        puVar31[-1] = 0;
        *(undefined8 *)(puVar27 + 8) = uVar9;
        *(undefined1 *)puVar31 = 0;
        *(undefined8 **)(puVar27 + 0x14) = puVar2;
        if ((undefined8 *)puVar31[2] == puVar26) {
          uVar32 = puVar31[3] + 1;
          uVar18 = (uint)uVar32;
          if (uVar18 < 0x10) {
            if (uVar18 < 8) {
              if (uVar18 < 4) {
                if (uVar18 < 2) {
                  *(undefined1 *)puVar2 = *(undefined1 *)puVar26;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar26 + ((uVar32 & 0xffffffff) - 2));
                  *(undefined2 *)puVar2 = *(undefined2 *)puVar26;
                  *(undefined2 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x36) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar26 + ((uVar32 & 0xffffffff) - 4));
                *(undefined4 *)puVar2 = *(undefined4 *)puVar26;
                *(undefined4 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x34) = uVar6;
              }
            }
            else {
              uVar9 = *(undefined8 *)((longlong)puVar26 + ((uVar32 & 0xffffffff) - 8));
              *puVar2 = *puVar26;
              *(undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x30) = uVar9;
            }
          }
          else {
            uVar9 = puVar26[1];
            puVar1 = (undefined8 *)((longlong)puVar26 + ((uVar32 & 0xffffffff) - 0x10));
            uVar15 = *puVar1;
            uVar16 = puVar1[1];
            *puVar2 = *puVar26;
            *(undefined8 *)(puVar27 + 0x20) = uVar9;
            puVar2 = (undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x28);
            *puVar2 = uVar15;
            puVar2[1] = uVar16;
          }
        }
        else {
          *(undefined8 **)(puVar27 + 0x14) = (undefined8 *)puVar31[2];
          *(undefined8 *)(puVar27 + 0x1c) = puVar31[4];
        }
        uVar9 = puVar31[3];
        puVar2 = (undefined8 *)(puVar27 + 0x2c);
        puVar31[2] = puVar26;
        puVar31[3] = 0;
        *(undefined8 *)(puVar27 + 0x18) = uVar9;
        *(undefined1 *)(puVar31 + 4) = 0;
        *(undefined8 **)(puVar27 + 0x24) = puVar2;
        if ((undefined8 *)puVar31[6] == puVar34) {
          uVar32 = puVar31[7] + 1;
          uVar18 = (uint)uVar32;
          if (uVar18 < 0x10) {
            if (uVar18 < 8) {
              if (uVar18 < 4) {
                if (uVar18 < 2) {
                  *(undefined1 *)puVar2 = *(undefined1 *)puVar34;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar34 + ((uVar32 & 0xffffffff) - 2));
                  *(undefined2 *)puVar2 = *(undefined2 *)puVar34;
                  *(undefined2 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x56) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar34 + ((uVar32 & 0xffffffff) - 4));
                *(undefined4 *)puVar2 = *(undefined4 *)puVar34;
                *(undefined4 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x54) = uVar6;
              }
            }
            else {
              uVar9 = *(undefined8 *)((longlong)puVar34 + ((uVar32 & 0xffffffff) - 8));
              *puVar2 = *puVar34;
              *(undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x50) = uVar9;
            }
          }
          else {
            uVar9 = puVar34[1];
            puVar1 = (undefined8 *)((longlong)puVar34 + ((uVar32 & 0xffffffff) - 0x10));
            uVar15 = *puVar1;
            uVar16 = puVar1[1];
            *puVar2 = *puVar34;
            *(undefined8 *)(puVar27 + 0x30) = uVar9;
            puVar2 = (undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x48);
            *puVar2 = uVar15;
            puVar2[1] = uVar16;
          }
        }
        else {
          *(undefined8 **)(puVar27 + 0x24) = (undefined8 *)puVar31[6];
          *(undefined8 *)(puVar27 + 0x2c) = puVar31[8];
        }
        uVar9 = puVar31[7];
        puVar2 = (undefined8 *)(puVar27 + 0x3c);
        puVar31[6] = puVar34;
        puVar31[7] = 0;
        *(undefined8 *)(puVar27 + 0x28) = uVar9;
        *(undefined1 *)(puVar31 + 8) = 0;
        *(undefined8 **)(puVar27 + 0x34) = puVar2;
        if ((undefined8 *)puVar31[10] == puVar30) {
          uVar32 = puVar31[0xb] + 1;
          uVar18 = (uint)uVar32;
          if (uVar18 < 0x10) {
            if (uVar18 < 8) {
              if (uVar18 < 4) {
                if (uVar18 < 2) {
                  *(undefined1 *)puVar2 = *(undefined1 *)puVar30;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar30 + ((uVar32 & 0xffffffff) - 2));
                  *(undefined2 *)puVar2 = *(undefined2 *)puVar30;
                  *(undefined2 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x76) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar30 + ((uVar32 & 0xffffffff) - 4));
                *(undefined4 *)puVar2 = *(undefined4 *)puVar30;
                *(undefined4 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x74) = uVar6;
              }
            }
            else {
              uVar9 = *(undefined8 *)((longlong)puVar30 + ((uVar32 & 0xffffffff) - 8));
              *puVar2 = *puVar30;
              *(undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x70) = uVar9;
            }
          }
          else {
            uVar9 = puVar30[1];
            puVar1 = (undefined8 *)((longlong)puVar30 + ((uVar32 & 0xffffffff) - 0x10));
            uVar15 = *puVar1;
            uVar16 = puVar1[1];
            *puVar2 = *puVar30;
            *(undefined8 *)(puVar27 + 0x40) = uVar9;
            puVar2 = (undefined8 *)((longlong)puVar27 + (uVar32 & 0xffffffff) + 0x68);
            *puVar2 = uVar15;
            puVar2[1] = uVar16;
          }
        }
        else {
          *(undefined8 **)(puVar27 + 0x34) = (undefined8 *)puVar31[10];
          *(undefined8 *)(puVar27 + 0x3c) = puVar31[0xc];
        }
        uVar9 = puVar31[0xb];
        puVar31[10] = puVar30;
        puVar28 = puVar27 + 0x58;
        puVar31[0xb] = 0;
        uVar6 = *(undefined4 *)(puVar31 + 0x12);
        puVar30 = puVar30 + 0x16;
        puVar26 = puVar26 + 0x16;
        *(undefined8 *)(puVar27 + 0x38) = uVar9;
        *(undefined1 *)(puVar31 + 0xc) = 0;
        *(undefined4 *)(puVar27 + 0x44) = *(undefined4 *)(puVar31 + 0xe);
        uVar9 = *(undefined8 *)((longlong)puVar31 + 0x74);
        *(undefined4 *)(puVar27 + 0x54) = uVar6;
        *(undefined8 *)(puVar27 + 0x46) = uVar9;
        puVar27[0x4a] = *(undefined2 *)((longlong)puVar31 + 0x7c);
        *(undefined8 *)(puVar27 + 0x4c) = puVar31[0x10];
        *(undefined8 *)(puVar27 + 0x50) = puVar31[0x11];
        FUN_26cf969d0();
        puVar24 = puVar24 + 0x16;
        puVar34 = puVar34 + 0x16;
        puVar27 = puVar28;
        puVar31 = puVar31 + 0x16;
      } while (puVar7 != puVar24);
    }
    if (puVar8 != (undefined8 *)0x0) {
      free(puVar8);
    }
    *(undefined2 **)(param_1 + 0x18) = puVar22;
    *(undefined2 **)(param_1 + 0x20) = puVar28 + 0x58;
    *(undefined2 **)(param_1 + 0x28) = puVar22 + uVar33 * 0x58;
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[1] = puVar7 + 3;
    puVar7[0x10] = 0;
    puVar7[0x11] = 0;
    puVar7[0x12] = 0;
    puVar7[0x13] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    *(undefined4 *)puVar7 = 0xffffff;
    puVar7[5] = puVar7 + 7;
    *(undefined1 (*) [16])(puVar7 + 0x14) = (undefined1  [16])0x0;
    puVar28 = *(undefined2 **)(param_1 + 0x20);
    puVar7[9] = puVar7 + 0xb;
    puVar7[0xd] = puVar7 + 0xf;
    *(undefined4 *)(puVar7 + 0x11) = 0xffffff;
    puVar7[0x13] = 0xffffffffffffffff;
    *(undefined2 **)(param_1 + 0x20) = puVar28 + 0x58;
  }
  FUN_26cf01a90(puVar28,param_2);
  if (sVar4 != -1) {
    local_f8 = (*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 4) *
               0x2e8ba2e8ba2e8ba3 + -1;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = (longlong)sVar4;
    uVar32 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar14,8) ^
             SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar14,0);
    uVar33 = uVar32 >> ((ulonglong)*(byte *)(param_1 + 0xaa) & 0x3f);
    uVar6 = *(undefined4 *)(&DAT_26d117640 + (uVar32 & 0xff) * 4);
    pauVar23 = (undefined1 (*) [16])((uVar33 & 0xffffffff) * 0x58 + *(longlong *)(param_1 + 0x88));
    auVar35._4_4_ = uVar6;
    auVar35._0_4_ = uVar6;
    auVar35._8_4_ = uVar6;
    auVar35._12_4_ = uVar6;
    auVar13 = vpcmpeqb_avx(auVar35,*pauVar23);
    uVar10 = (ushort)(SUB161(auVar13 >> 7,0) & 1) | (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar13[0xf] >> 7) << 0xf;
    uVar18 = (uint)uVar10;
    if (uVar10 != 0) {
      do {
        uVar29 = 0;
        for (uVar25 = uVar18; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
          uVar29 = uVar29 + 1;
        }
        if (sVar4 == *(short *)(*(longlong *)(param_1 + 0x70) +
                               (ulonglong)*(uint *)(pauVar23[1] + (ulonglong)uVar29 * 4 + 8) * 0x10)
           ) {
          return;
        }
        uVar18 = uVar18 - 1 & uVar18;
      } while (uVar18 != 0);
    }
    FUN_26d056100(local_118,param_1 + 0x70,uVar32,uVar6,(int)uVar33,&local_fa,&local_f8);
  }
  return;
LAB_26cf97878:
  if (puVar30 != puVar7) {
LAB_26cf97881:
    uVar33 = *(ulonglong *)(param_2 + 8);
    if (uVar33 != 0) {
      _Buf1 = *(int **)(param_2 + 4);
      if (uVar33 == 3) {
        if (((short)*_Buf1 == 0x3f3f) && (*(char *)((longlong)_Buf1 + 2) == '?'))
        goto LAB_26cf978c0;
      }
      else if ((6 < uVar33) &&
              ((*_Buf1 == 0x79616c50 && (*(int *)((longlong)_Buf1 + 3) == 0x20726579))))
      goto LAB_26cf978c0;
      uVar32 = puVar30[2];
      if (uVar32 != 0) {
        _Buf2 = (int *)puVar30[1];
        if (uVar32 == 3) {
          if (((short)*_Buf2 == 0x3f3f) && (*(char *)((longlong)_Buf2 + 2) == '?'))
          goto LAB_26cf978c0;
        }
        else if ((6 < uVar32) &&
                ((*_Buf2 == 0x79616c50 && (*(int *)((longlong)_Buf2 + 3) == 0x20726579))))
        goto LAB_26cf978c0;
        if ((uVar33 != uVar32) || (iVar19 = memcmp(_Buf1,_Buf2,uVar33), iVar19 != 0)) {
          puStack_f0 = &uStack_e0;
          uStack_e0 = 0;
          puStack_b0 = &uStack_a0;
          puStack_90 = &uStack_80;
          local_78 = 0;
          uStack_68 = 0;
          local_f8 = 0xffffff;
          local_d8 = 0;
          uStack_c0 = 0;
          local_b8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_80 = 0;
          local_58 = (undefined1  [16])0x0;
          uStack_70 = 0xffffff;
          uStack_60 = 0xffffffffffffffff;
          *(undefined2 *)puVar30 = 0xffff;
          *(undefined1 *)((longlong)puVar30 + 2) = 0xff;
          if ((undefined8 **)(puVar30 + 1) != &puStack_f0) {
            *(undefined1 *)puVar30[1] = 0;
            puVar30[2] = 0;
          }
                    /* WARNING: Ignoring partial resolution of indirect */
          uStack_e0._0_1_ = 0;
          uStack_e8 = 0;
          if ((undefined8 **)(puVar30 + 5) != &puStack_d0) {
            *(undefined1 *)puVar30[5] = 0;
            puVar30[6] = 0;
          }
          puStack_d0 = &uStack_c0;
                    /* WARNING: Ignoring partial resolution of indirect */
          uStack_c0._0_1_ = 0;
          uStack_c8 = 0;
          if ((undefined8 **)(puVar30 + 9) != &puStack_b0) {
            *(undefined1 *)puVar30[9] = 0;
            puVar30[10] = 0;
          }
                    /* WARNING: Ignoring partial resolution of indirect */
          uStack_a0._0_1_ = 0;
          uStack_a8 = 0;
          if ((undefined8 **)(puVar30 + 0xd) != &puStack_90) {
            *(undefined1 *)puVar30[0xd] = 0;
            puVar30[0xe] = 0;
          }
                    /* WARNING: Ignoring partial resolution of indirect */
          uStack_80._0_1_ = 0;
          uStack_88 = 0;
          *(undefined4 *)(puVar30 + 0x11) = 0xffffff;
          *(undefined1 *)((longlong)puVar30 + 0x8c) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x8d) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x8e) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x8f) = 0;
          *(undefined1 *)(puVar30 + 0x12) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x91) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x92) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x93) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x94) = 0;
          *(undefined1 *)((longlong)puVar30 + 0x95) = 0;
          *(undefined4 *)(puVar30 + 0x14) = 0;
          puVar30[0x13] = 0xffffffffffffffff;
          *(undefined4 *)((longlong)puVar30 + 0xa4) = 0;
          *(undefined4 *)(puVar30 + 0x15) = 0;
          FUN_26cf969d0(&local_f8);
          *(longlong *)(param_1 + 0x150) = *(longlong *)(param_1 + 0x150) + 1;
        }
      }
    }
LAB_26cf978c0:
    FUN_26cf01a90(puVar30,param_2);
    *(undefined1 *)((longlong)puVar30 + 0x95) = 0;
    return;
  }
  goto LAB_26cf97d5b;
}


/* Address: 26cf98780; Name: FUN_26cf98780; Status: ok */

void FUN_26cf98780(longlong *param_1,longlong *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  ushort uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 (*pauVar17) [16];
  ulonglong uVar18;
  undefined8 *puVar19;
  byte bVar20;
  longlong lVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  undefined1 auVar26 [16];
  undefined1 local_68 [24];
  ulonglong local_50 [2];
  uint uVar21;
  
  if ((param_2[1] != *param_2) && (param_2[1] = *param_2, param_2[4] != 0)) {
    uVar18 = 0;
    pauVar17 = (undefined1 (*) [16])param_2[3];
    do {
      *(undefined8 *)pauVar17[1] = 0;
      uVar18 = uVar18 + 1;
      *pauVar17 = (undefined1  [16])0x0;
      pauVar17 = (undefined1 (*) [16])(pauVar17[5] + 8);
    } while (uVar18 < (ulonglong)param_2[4]);
  }
  puVar15 = (undefined8 *)*param_2;
  uVar18 = (param_1[1] - *param_1 >> 4) * 0x2e8ba2e8ba2e8ba3;
  puVar14 = (undefined8 *)param_2[1];
  if (0x100000000 < uVar18) {
    uVar18 = 0x100000000;
  }
  lVar25 = (longlong)puVar14 - (longlong)puVar15;
  uVar23 = lVar25 >> 4;
  if ((ulonglong)(param_2[2] - (longlong)puVar15 >> 4) < uVar18) {
    puVar11 = (undefined8 *)FUN_26d073360(uVar18 * 0x10);
    puVar16 = (undefined8 *)((longlong)puVar11 + lVar25);
    puVar12 = puVar11;
    puVar19 = puVar15;
    if (puVar15 != puVar14) {
      do {
        uVar7 = puVar19[1];
        puVar14 = puVar12 + 2;
        *puVar12 = *puVar19;
        puVar12[1] = uVar7;
        puVar12 = puVar14;
        puVar19 = puVar19 + 2;
      } while (puVar14 != puVar16);
    }
    if (puVar15 != (undefined8 *)0x0) {
      free(puVar15);
    }
    *param_2 = (longlong)puVar11;
    param_2[1] = (longlong)puVar16;
    param_2[2] = (longlong)(puVar11 + uVar18 * 2);
  }
  if (uVar23 < uVar18) {
    uVar23 = uVar18;
  }
  uVar18 = 3;
  lVar25 = 0x40;
  uVar10 = 0x3e;
  do {
    uVar21 = uVar10;
    fVar4 = (float)lVar25 * *(float *)((longlong)param_2 + 0x34);
    if (fVar4 < DAT_26d08e2e4) {
      uVar13 = (ulonglong)fVar4;
    }
    else {
      uVar13 = (longlong)(fVar4 - DAT_26d08e2e4) ^ 0x8000000000000000;
    }
    if (uVar23 <= uVar13) break;
    bVar20 = (char)uVar21 - 1;
    uVar21 = (uint)bVar20;
    if (bVar20 == 0) break;
    uVar13 = 1L << (uVar18 & 0x3f);
    if (0x10000000 < uVar13) {
      uVar13 = 0x10000000;
    }
    uVar18 = (ulonglong)((int)uVar18 + 1);
    lVar25 = uVar13 * 0x10;
    uVar10 = (uint)bVar20;
  } while (lVar25 != 0x100000000);
  lVar25 = param_2[4];
  if ((lVar25 == 0) || ((byte)uVar21 < *(byte *)((longlong)param_2 + 0x3a))) {
    uVar18 = 1L << ((ulonglong)-uVar21 & 0x3f);
    if (0x10000000 < uVar18) {
      uVar18 = 0x10000000;
    }
    puVar14 = (undefined8 *)FUN_26d073360(uVar18 * 0x58);
    puVar14[4] = 0;
    puVar14[5] = 0;
    puVar14[6] = 0;
    puVar14[7] = 0;
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14[7] = 0;
    puVar14[8] = 0;
    puVar14[9] = 0;
    puVar14[10] = 0;
    puVar15 = puVar14 + 0xb;
    do {
      uVar7 = puVar14[1];
      uVar8 = puVar14[2];
      uVar9 = puVar14[3];
      puVar16 = puVar15 + 0xb;
      *puVar15 = *puVar14;
      puVar15[1] = uVar7;
      puVar15[2] = uVar8;
      puVar15[3] = uVar9;
      uVar7 = puVar14[5];
      uVar8 = puVar14[6];
      uVar9 = puVar14[7];
      puVar15[4] = puVar14[4];
      puVar15[5] = uVar7;
      puVar15[6] = uVar8;
      puVar15[7] = uVar9;
      uVar7 = puVar14[8];
      uVar8 = puVar14[9];
      uVar9 = puVar14[10];
      puVar15[7] = puVar14[7];
      puVar15[8] = uVar7;
      puVar15[9] = uVar8;
      puVar15[10] = uVar9;
      puVar15 = puVar16;
    } while (puVar14 + 0xb + (uVar18 - 1) * 0xb != puVar16);
    if (lVar25 != 0) {
      free((void *)param_2[3]);
    }
    param_2[4] = uVar18;
    uVar23 = uVar18 * 0x10;
    *(int *)(param_2 + 6) = (int)uVar18 + -1;
    param_2[3] = (longlong)puVar14;
    *(byte *)((longlong)param_2 + 0x3a) = (byte)uVar21;
    if (uVar23 != 0x100000000) {
      uVar23 = (longlong)((float)(longlong)uVar23 * *(float *)((longlong)param_2 + 0x34)) &
               0xffffffff;
    }
    param_2[5] = uVar23;
    FUN_26d056500(param_2);
  }
  lVar25 = param_1[1];
  lVar24 = *param_1;
  local_50[0] = 0;
  if (lVar24 != lVar25) {
    lVar22 = 0;
    do {
      uVar18 = local_50[0];
      sVar1 = *(short *)(lVar24 + lVar22);
      if (sVar1 != -1) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (longlong)sVar1;
        uVar23 = SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                 SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),0);
        uVar13 = uVar23 >> ((ulonglong)*(byte *)((longlong)param_2 + 0x3a) & 0x3f);
        uVar2 = *(undefined4 *)(&DAT_26d117640 + (uVar23 & 0xff) * 4);
        pauVar17 = (undefined1 (*) [16])((uVar13 & 0xffffffff) * 0x58 + param_2[3]);
        auVar26._4_4_ = uVar2;
        auVar26._0_4_ = uVar2;
        auVar26._8_4_ = uVar2;
        auVar26._12_4_ = uVar2;
        auVar3 = vpcmpeqb_avx(auVar26,*pauVar17);
        uVar5 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
        uVar10 = (uint)uVar5;
        if (uVar5 != 0) {
          do {
            uVar21 = 0;
            for (uVar6 = uVar10; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar21 = uVar21 + 1;
            }
            if (sVar1 == *(short *)(*param_2 +
                                   (ulonglong)*(uint *)(pauVar17[1] + (ulonglong)uVar21 * 4 + 8) *
                                   0x10)) goto LAB_26cf989c0;
            uVar10 = uVar10 - 1 & uVar10;
          } while (uVar10 != 0);
        }
        FUN_26d055d00(local_68,param_2,uVar23,uVar2,(int)uVar13,(short *)(lVar24 + lVar22),local_50)
        ;
        lVar25 = param_1[1];
        lVar24 = *param_1;
      }
LAB_26cf989c0:
      local_50[0] = uVar18 + 1;
      lVar22 = lVar22 + 0xb0;
    } while (local_50[0] < (ulonglong)((lVar25 - lVar24 >> 4) * 0x2e8ba2e8ba2e8ba3));
  }
  return;
}


/* Address: 26cf98bc0; Name: FUN_26cf98bc0; Status: ok */

void FUN_26cf98bc0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  size_t sVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined8 *_Dst;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined8 *_Src;
  undefined2 *puVar13;
  longlong lVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  
  uVar2 = *param_2;
  pcVar3 = (code *)param_2[1];
  if (*(char *)(param_1 + 0x159) == '\0') {
    return;
  }
  puVar13 = *(undefined2 **)(param_1 + 0x20);
  puVar11 = *(undefined2 **)(param_1 + 0x18);
  if (puVar13 == puVar11) goto LAB_26cf98cde;
  uVar7 = (int)((ulonglong)((longlong)puVar13 + (-0xb0 - (longlong)puVar11)) >> 4) * -0x45d1745d +
          1U & 3;
  if (uVar7 == 0) {
LAB_26cf98c84:
    do {
      cVar6 = (*pcVar3)(uVar2,puVar11);
      puVar10 = puVar11;
      if (cVar6 == '\0') goto LAB_26cf98d00;
      cVar6 = (*pcVar3)(uVar2,puVar11 + 0x58);
      puVar10 = puVar11 + 0x58;
      if (cVar6 == '\0') goto LAB_26cf98d00;
      cVar6 = (*pcVar3)(uVar2,puVar11 + 0xb0);
      puVar10 = puVar11 + 0xb0;
      if (cVar6 == '\0') goto LAB_26cf98d00;
      cVar6 = (*pcVar3)(uVar2,puVar11 + 0x108);
      puVar10 = puVar11 + 0x108;
      if (cVar6 == '\0') goto LAB_26cf98d00;
      puVar11 = puVar11 + 0x160;
    } while (puVar13 != puVar11);
  }
  else {
    if (uVar7 == 1) {
LAB_26cf98c65:
      cVar6 = (*pcVar3)(uVar2,puVar11);
      puVar10 = puVar11;
      if (cVar6 != '\0') {
        puVar11 = puVar11 + 0x58;
        if (puVar13 == puVar11) goto LAB_26cf98cde;
        goto LAB_26cf98c84;
      }
    }
    else if (uVar7 == 2) {
LAB_26cf98c4d:
      cVar6 = (*pcVar3)(uVar2,puVar11);
      puVar10 = puVar11;
      if (cVar6 != '\0') {
        puVar11 = puVar11 + 0x58;
        goto LAB_26cf98c65;
      }
    }
    else {
      cVar6 = (*pcVar3)(uVar2,puVar11);
      puVar10 = puVar11;
      if (cVar6 != '\0') {
        puVar11 = puVar11 + 0x58;
        goto LAB_26cf98c4d;
      }
    }
LAB_26cf98d00:
    if (puVar13 != puVar10) {
      puVar11 = puVar10 + 0x58;
      if (puVar13 != puVar11) {
        puVar17 = puVar10 + 0x94;
        puVar16 = puVar10 + 0x84;
        puVar15 = puVar10 + 0x74;
        _Src = (undefined8 *)(puVar10 + 100);
        puVar12 = puVar10;
        do {
          cVar6 = (*pcVar3)(uVar2,puVar11);
          puVar10 = puVar12;
          if (cVar6 != '\0') {
            _Dst = *(undefined8 **)(puVar12 + 4);
            *puVar12 = *(undefined2 *)(_Src + -3);
            *(undefined1 *)(puVar12 + 1) = *(undefined1 *)((longlong)_Src + -0x16);
            sVar4 = _Src[-1];
            puVar8 = (undefined8 *)_Src[-2];
            if (_Dst == (undefined8 *)(puVar12 + 0xc)) {
              if (puVar8 == _Src) goto LAB_26cf99100;
              *(undefined8 **)(puVar12 + 4) = puVar8;
              *(size_t *)(puVar12 + 8) = sVar4;
              *(undefined8 *)(puVar12 + 0xc) = *_Src;
LAB_26cf99094:
              _Src[-2] = _Src;
              puVar8 = _Src;
            }
            else if (puVar8 == _Src) {
LAB_26cf99100:
              if (puVar11 != puVar12) {
                lVar14 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)_Dst = *(undefined1 *)_Src;
                  }
                  else {
                    memcpy(_Dst,_Src,sVar4);
                  }
                  lVar14 = _Src[-1];
                  _Dst = *(undefined8 **)(puVar12 + 4);
                }
                *(undefined1 *)((longlong)_Dst + lVar14) = 0;
                puVar8 = (undefined8 *)_Src[-2];
                *(longlong *)(puVar12 + 8) = lVar14;
              }
            }
            else {
              *(undefined8 **)(puVar12 + 4) = puVar8;
              uVar5 = *(undefined8 *)(puVar12 + 0xc);
              *(size_t *)(puVar12 + 8) = sVar4;
              *(undefined8 *)(puVar12 + 0xc) = *_Src;
              if (_Dst == (undefined8 *)0x0) goto LAB_26cf99094;
              _Src[-2] = _Dst;
              *_Src = uVar5;
              puVar8 = _Dst;
            }
            *(undefined1 *)puVar8 = 0;
            puVar10 = *(undefined2 **)(puVar12 + 0x14);
            sVar4 = _Src[3];
            puVar9 = (undefined2 *)_Src[2];
            _Src[-1] = 0;
            if (puVar10 == puVar12 + 0x1c) {
              if (puVar9 == puVar15) goto LAB_26cf99140;
              *(undefined2 **)(puVar12 + 0x14) = puVar9;
              *(size_t *)(puVar12 + 0x18) = sVar4;
              *(undefined8 *)(puVar12 + 0x1c) = _Src[4];
LAB_26cf99071:
              _Src[2] = puVar15;
              puVar9 = puVar15;
            }
            else if (puVar9 == puVar15) {
LAB_26cf99140:
              if (puVar11 != puVar12) {
                lVar14 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                  }
                  else {
                    memcpy(puVar10,puVar9,sVar4);
                  }
                  lVar14 = _Src[3];
                  puVar10 = *(undefined2 **)(puVar12 + 0x14);
                }
                *(undefined1 *)((longlong)puVar10 + lVar14) = 0;
                puVar9 = (undefined2 *)_Src[2];
                *(longlong *)(puVar12 + 0x18) = lVar14;
              }
            }
            else {
              *(undefined2 **)(puVar12 + 0x14) = puVar9;
              uVar5 = *(undefined8 *)(puVar12 + 0x1c);
              *(size_t *)(puVar12 + 0x18) = sVar4;
              *(undefined8 *)(puVar12 + 0x1c) = _Src[4];
              if (puVar10 == (undefined2 *)0x0) goto LAB_26cf99071;
              _Src[2] = puVar10;
              _Src[4] = uVar5;
              puVar9 = puVar10;
            }
            *(undefined1 *)puVar9 = 0;
            puVar10 = *(undefined2 **)(puVar12 + 0x24);
            sVar4 = _Src[7];
            puVar9 = (undefined2 *)_Src[6];
            _Src[3] = 0;
            if (puVar10 == puVar12 + 0x2c) {
              if (puVar9 == puVar16) goto LAB_26cf99178;
              *(undefined2 **)(puVar12 + 0x24) = puVar9;
              *(size_t *)(puVar12 + 0x28) = sVar4;
              *(undefined8 *)(puVar12 + 0x2c) = _Src[8];
LAB_26cf99049:
              _Src[6] = puVar16;
              puVar9 = puVar16;
            }
            else if (puVar9 == puVar16) {
LAB_26cf99178:
              if (puVar11 != puVar12) {
                lVar14 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                  }
                  else {
                    memcpy(puVar10,puVar9,sVar4);
                  }
                  lVar14 = _Src[7];
                  puVar10 = *(undefined2 **)(puVar12 + 0x24);
                }
                *(undefined1 *)((longlong)puVar10 + lVar14) = 0;
                puVar9 = (undefined2 *)_Src[6];
                *(longlong *)(puVar12 + 0x28) = lVar14;
              }
            }
            else {
              *(undefined2 **)(puVar12 + 0x24) = puVar9;
              uVar5 = *(undefined8 *)(puVar12 + 0x2c);
              *(size_t *)(puVar12 + 0x28) = sVar4;
              *(undefined8 *)(puVar12 + 0x2c) = _Src[8];
              if (puVar10 == (undefined2 *)0x0) goto LAB_26cf99049;
              _Src[6] = puVar10;
              _Src[8] = uVar5;
              puVar9 = puVar10;
            }
            *(undefined1 *)puVar9 = 0;
            puVar10 = *(undefined2 **)(puVar12 + 0x34);
            sVar4 = _Src[0xb];
            puVar9 = (undefined2 *)_Src[10];
            _Src[7] = 0;
            if (puVar10 == puVar12 + 0x3c) {
              if (puVar9 == puVar17) goto LAB_26cf990c0;
              *(undefined2 **)(puVar12 + 0x34) = puVar9;
              *(size_t *)(puVar12 + 0x38) = sVar4;
              *(undefined8 *)(puVar12 + 0x3c) = _Src[0xc];
LAB_26cf99021:
              _Src[10] = puVar17;
              puVar9 = puVar17;
            }
            else if (puVar9 == puVar17) {
LAB_26cf990c0:
              if (puVar11 != puVar12) {
                lVar14 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                  }
                  else {
                    memcpy(puVar10,puVar9,sVar4);
                  }
                  lVar14 = _Src[0xb];
                  puVar10 = *(undefined2 **)(puVar12 + 0x34);
                }
                *(undefined1 *)((longlong)puVar10 + lVar14) = 0;
                puVar9 = (undefined2 *)_Src[10];
                *(longlong *)(puVar12 + 0x38) = lVar14;
              }
            }
            else {
              *(undefined2 **)(puVar12 + 0x34) = puVar9;
              uVar5 = *(undefined8 *)(puVar12 + 0x3c);
              *(size_t *)(puVar12 + 0x38) = sVar4;
              *(undefined8 *)(puVar12 + 0x3c) = _Src[0xc];
              if (puVar10 == (undefined2 *)0x0) goto LAB_26cf99021;
              _Src[10] = puVar10;
              _Src[0xc] = uVar5;
              puVar9 = puVar10;
            }
            *(undefined1 *)puVar9 = 0;
            puVar10 = puVar12 + 0x58;
            _Src[0xb] = 0;
            uVar1 = *(undefined4 *)(_Src + 0x11);
            *(undefined4 *)(puVar12 + 0x44) = *(undefined4 *)(_Src + 0xe);
            *(undefined1 *)(puVar12 + 0x46) = *(undefined1 *)((longlong)_Src + 0x74);
            *(undefined1 *)((longlong)puVar12 + 0x8d) = *(undefined1 *)((longlong)_Src + 0x75);
            *(undefined1 *)(puVar12 + 0x47) = *(undefined1 *)((longlong)_Src + 0x76);
            *(undefined1 *)((longlong)puVar12 + 0x8f) = *(undefined1 *)((longlong)_Src + 0x77);
            *(undefined1 *)(puVar12 + 0x48) = *(undefined1 *)(_Src + 0xf);
            *(undefined1 *)((longlong)puVar12 + 0x91) = *(undefined1 *)((longlong)_Src + 0x79);
            *(undefined1 *)(puVar12 + 0x49) = *(undefined1 *)((longlong)_Src + 0x7a);
            *(undefined1 *)((longlong)puVar12 + 0x93) = *(undefined1 *)((longlong)_Src + 0x7b);
            *(undefined1 *)(puVar12 + 0x4a) = *(undefined1 *)((longlong)_Src + 0x7c);
            *(undefined1 *)((longlong)puVar12 + 0x95) = *(undefined1 *)((longlong)_Src + 0x7d);
            uVar5 = _Src[0x10];
            *(undefined4 *)(puVar12 + 0x50) = uVar1;
            uVar1 = *(undefined4 *)((longlong)_Src + 0x8c);
            *(undefined8 *)(puVar12 + 0x4c) = uVar5;
            *(undefined4 *)(puVar12 + 0x52) = uVar1;
            *(undefined4 *)(puVar12 + 0x54) = *(undefined4 *)(_Src + 0x12);
          }
          puVar11 = puVar11 + 0x58;
          puVar17 = puVar17 + 0x58;
          puVar16 = puVar16 + 0x58;
          puVar15 = puVar15 + 0x58;
          _Src = _Src + 0x16;
          puVar12 = puVar10;
        } while (puVar13 != puVar11);
        if (puVar13 == puVar10) goto LAB_26cf98cde;
      }
      puVar11 = *(undefined2 **)(param_1 + 0x20);
      puVar13 = puVar10;
      if (puVar11 != puVar10) {
        do {
          if (*(undefined2 **)(puVar13 + 0x34) != puVar13 + 0x3c) {
            free(*(undefined2 **)(puVar13 + 0x34));
          }
          if (*(undefined2 **)(puVar13 + 0x24) != puVar13 + 0x2c) {
            free(*(undefined2 **)(puVar13 + 0x24));
          }
          if (*(undefined2 **)(puVar13 + 0x14) != puVar13 + 0x1c) {
            free(*(undefined2 **)(puVar13 + 0x14));
          }
          if (*(undefined2 **)(puVar13 + 4) != puVar13 + 0xc) {
            free(*(undefined2 **)(puVar13 + 4));
          }
          puVar13 = puVar13 + 0x58;
        } while (puVar11 != puVar13);
        *(undefined2 **)(param_1 + 0x20) = puVar10;
      }
    }
  }
LAB_26cf98cde:
  FUN_26cf98780(param_1 + 0x18,param_1 + 0x70);
  return;
}

