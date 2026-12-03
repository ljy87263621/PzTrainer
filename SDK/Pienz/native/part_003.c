/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cea2690; Name: FUN_26cea2690; Status: ok */

void FUN_26cea2690(int *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *param_1;
  lVar1 = *(longlong *)(param_1 + 2) + ((longlong)iVar2 * 9 + -9) * 8;
  if (*(int *)(lVar1 + 0x28) == 0) {
    if (*(longlong *)(lVar1 + 0x30) != 0) {
      return;
    }
    if ((((1 < iVar2) &&
         (*(longlong *)(param_1 + 0x18) == *(longlong *)(lVar1 + -0x48) &&
          *(longlong *)(param_1 + 0x1a) == *(longlong *)(lVar1 + -0x40))) &&
        (*(longlong *)(param_1 + 0x1c) == *(longlong *)(lVar1 + -0x38) &&
         *(longlong *)(param_1 + 0x1e) == *(longlong *)(lVar1 + -0x30))) &&
       (((param_1[0x20] == *(int *)(lVar1 + -0x28) &&
         (*(int *)(lVar1 + 0x24) == *(int *)(lVar1 + -0x20) + *(int *)(lVar1 + -0x24))) &&
        (*(longlong *)(lVar1 + -0x18) == 0)))) {
      *param_1 = iVar2 + -1;
      return;
    }
  }
  else {
    if ((*(longlong *)(lVar1 + 0x18) != *(longlong *)(param_1 + 0x1e)) ||
       (*(longlong *)(lVar1 + 0x10) != *(longlong *)(param_1 + 0x1c))) {
      FUN_26ce9fac0();
      return;
    }
    if (*(longlong *)(lVar1 + 0x30) != 0) {
      return;
    }
  }
  uVar3 = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(lVar1 + 0x18) = uVar3;
  return;
}


/* Address: 26cea2750; Name: FUN_26cea2750; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea2a92) */

void FUN_26cea2750(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  int iVar6;
  
  if (1 < param_1[0x23]) {
    FUN_26cf03c80(param_1 + 0x22,param_1,0);
    FUN_26cf03d80(param_1 + 0x22,param_1);
  }
  if (param_1[1] < 0) {
    pvVar4 = (void *)FUN_26cf50d40(0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 2),(longlong)*param_1 * 0x48);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 2));
    }
    *(void **)(param_1 + 2) = pvVar4;
    param_1[1] = 0;
  }
  *param_1 = 0;
  if (param_1[5] < 0) {
    pvVar4 = (void *)FUN_26cf50d40(0);
    if (*(void **)(param_1 + 6) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 6),(longlong)param_1[4] * 2);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 6));
    }
    *(void **)(param_1 + 6) = pvVar4;
    param_1[5] = 0;
  }
  param_1[4] = 0;
  if (param_1[9] < 0) {
    pvVar4 = (void *)FUN_26cf50d40(0);
    if (*(void **)(param_1 + 10) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 10),(longlong)param_1[8] * 0x14);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 10));
    }
    *(void **)(param_1 + 10) = pvVar4;
    param_1[9] = 0;
  }
  param_1[8] = 0;
  iVar2 = *(int *)(*(longlong *)(param_1 + 0xe) + 0x34);
  *(undefined1 (*) [16])(param_1 + 0x18) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x1c) = (undefined1  [16])0x0;
  param_1[0xc] = iVar2;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0xd] = 0;
  *(undefined1 (*) [16])(param_1 + 0x10) = (undefined1  [16])0x0;
  if (param_1[0x29] < 0) {
    pvVar4 = (void *)FUN_26cf50d40(0);
    if (*(void **)(param_1 + 0x2a) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 0x2a),(longlong)param_1[0x28] << 4);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x2a));
    }
    *(void **)(param_1 + 0x2a) = pvVar4;
    param_1[0x29] = 0;
  }
  param_1[0x28] = 0;
  if (param_1[0x2d] < 0) {
    pvVar4 = (void *)FUN_26cf50d40(0);
    if (*(void **)(param_1 + 0x2e) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 0x2e),(longlong)param_1[0x2c] << 4);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x2e));
    }
    *(void **)(param_1 + 0x2e) = pvVar4;
    param_1[0x2d] = 0;
  }
  param_1[0x2c] = 0;
  FUN_26d058a20(param_1 + 0x30,0);
  if (param_1[0x15] < 0) {
    pvVar4 = (void *)FUN_26cf50d40(0);
    if (*(void **)(param_1 + 0x16) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 0x16),(longlong)param_1[0x14] << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x16));
    }
    *(void **)(param_1 + 0x16) = pvVar4;
    param_1[0x15] = 0;
  }
  param_1[0x14] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 1;
  iVar2 = *param_1;
  if (iVar2 == param_1[1]) {
    if (iVar2 == 0) {
      iVar3 = 8;
    }
    else {
      iVar6 = iVar2 / 2 + iVar2;
      iVar3 = iVar2 + 1;
      if (iVar2 + 1 <= iVar6) {
        iVar3 = iVar6;
      }
      if (iVar3 <= iVar2) goto LAB_26cea2a17;
    }
    pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 * 0x48,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 2),(longlong)*param_1 * 0x48);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = pvVar4;
    iVar2 = *param_1;
    param_1[1] = iVar3;
  }
  else {
LAB_26cea2a17:
    pvVar4 = *(void **)(param_1 + 2);
  }
  lVar5 = (longlong)iVar2;
  puVar1 = (undefined8 *)((longlong)pvVar4 + lVar5 * 0x48);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)((longlong)pvVar4 + lVar5 * 0x48 + 0x40) = 0;
  puVar1 = (undefined8 *)((longlong)pvVar4 + lVar5 * 0x48 + 0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)((longlong)pvVar4 + lVar5 * 0x48 + 0x20);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)((longlong)pvVar4 + lVar5 * 0x48 + 0x30);
  *puVar1 = 0;
  puVar1[1] = 0;
  *param_1 = *param_1 + 1;
  param_1[0x34] = *(int *)(*(longlong *)(param_1 + 0xe) + 0x30);
  return;
}


/* Address: 26cea2b30; Name: FUN_26cea2b30; Status: ok */

void FUN_26cea2b30(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  if ((2 < param_3) && (0xffffff < param_4)) {
    FUN_26cea2b60();
    return;
  }
  return;
}


/* Address: 26cea2b60; Name: FUN_26cea2b60; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea2cb9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea2b60(longlong param_1,undefined8 *param_2,uint param_3,float param_4)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float *pfVar7;
  short *psVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  uint uVar21;
  int iVar22;
  ulonglong uVar23;
  short sVar24;
  ulonglong uVar25;
  short sVar26;
  float *pfVar27;
  int iVar28;
  short sVar29;
  uint uVar30;
  longlong lVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar36;
  undefined1 auVar35 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  pfVar7 = *(float **)(param_1 + 0x38);
  uVar25 = (ulonglong)param_3;
  iVar28 = param_3 * 3 + -6;
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    uVar9 = *(undefined8 *)pfVar7;
    FUN_26cea0ce0(param_1,iVar28);
    if (param_3 == 0) {
      iVar28 = *(int *)(param_1 + 0x34);
    }
    else {
      puVar10 = *(undefined8 **)(param_1 + 0x40);
      puVar1 = param_2 + uVar25;
      puVar18 = puVar10;
      do {
        uVar16 = *param_2;
        param_2 = param_2 + 1;
        puVar18[1] = uVar9;
        *(float *)(puVar18 + 2) = param_4;
        *puVar18 = uVar16;
        puVar18 = (undefined8 *)((longlong)puVar18 + 0x14);
      } while (puVar1 != param_2);
      iVar28 = *(int *)(param_1 + 0x34);
      *(ulonglong *)(param_1 + 0x40) = (longlong)puVar10 + (ulonglong)(param_3 - 1) * 0x14 + 0x14;
      if (2 < (int)param_3) {
        iVar22 = iVar28 + 2;
        puVar2 = *(undefined2 **)(param_1 + 0x48) + (ulonglong)(param_3 - 3) * 3 + 3;
        puVar19 = *(undefined2 **)(param_1 + 0x48);
        do {
          sVar24 = (short)iVar22;
          puVar19[2] = sVar24;
          puVar20 = puVar19 + 3;
          iVar22 = iVar22 + 1;
          *puVar19 = (short)iVar28;
          puVar19[1] = sVar24 + -1;
          puVar19 = puVar20;
        } while (puVar2 != puVar20);
        *(undefined2 **)(param_1 + 0x48) = puVar2;
      }
    }
    iVar28 = (param_3 & 0xffff) + iVar28;
    goto LAB_26cea2f47;
  }
  fVar3 = *pfVar7;
  fVar4 = pfVar7[1];
  uVar9 = *(undefined8 *)pfVar7;
  fVar40 = *(float *)(param_1 + 0xd0);
  FUN_26cea0ce0(param_1,iVar28 + param_3 * 6);
  iVar28 = *(int *)(param_1 + 0x34);
  sVar24 = (short)iVar28;
  if ((int)param_3 < 3) {
    lVar31 = *(longlong *)(param_1 + 0x38);
    if (*(int *)(lVar31 + 0x4c) < (int)param_3) goto LAB_26cea2c26;
LAB_26cea2c54:
    if (param_3 != 0) goto LAB_26cea2c5d;
  }
  else {
    iVar22 = iVar28 + 2;
    psVar8 = *(short **)(param_1 + 0x48) + (ulonglong)(param_3 - 3) * 3 + 3;
    psVar14 = *(short **)(param_1 + 0x48);
    do {
      psVar14[1] = (short)iVar22;
      iVar22 = iVar22 + 2;
      psVar15 = psVar14 + 3;
      *psVar14 = sVar24;
      psVar14[2] = (short)iVar22;
      psVar14 = psVar15;
    } while (psVar8 != psVar15);
    lVar31 = *(longlong *)(param_1 + 0x38);
    *(short **)(param_1 + 0x48) = psVar8;
    if (*(int *)(lVar31 + 0x4c) < (int)param_3) {
LAB_26cea2c26:
      if (*(longlong *)(lVar31 + 0x50) != 0) {
        FUN_26cf4dd30();
      }
      uVar16 = (*(code *)PTR_malloc_26d07f070)((ulonglong)param_3 << 3,DAT_26d15c2f0);
      *(uint *)(lVar31 + 0x4c) = param_3;
      *(undefined8 *)(lVar31 + 0x50) = uVar16;
      lVar31 = *(longlong *)(param_1 + 0x38);
      goto LAB_26cea2c54;
    }
LAB_26cea2c5d:
    uVar30 = DAT_26d08ca50;
    uVar21 = param_3 - 1;
    lVar31 = *(longlong *)(lVar31 + 0x50);
    uVar17 = 0;
    uVar13 = uVar21;
    do {
      uVar23 = (ulonglong)uVar13;
      uVar13 = (uint)uVar17;
      fVar37 = (float)param_2[uVar17] - (float)param_2[uVar23];
      fVar39 = (float)((ulonglong)param_2[uVar17] >> 0x20) -
               (float)((ulonglong)param_2[uVar23] >> 0x20);
      fVar33 = fVar37 * fVar37 + fVar39 * fVar39;
      if (0.0 < fVar33) {
        auVar35 = rsqrtss(ZEXT416((uint)fVar33),ZEXT416((uint)fVar33));
        fVar37 = fVar37 * auVar35._0_4_;
        fVar39 = fVar39 * auVar35._0_4_;
      }
      uVar17 = uVar17 + 1;
      *(ulonglong *)(lVar31 + uVar23 * 8) = CONCAT44((uint)fVar37 ^ uVar30,fVar39);
      fVar39 = DAT_26d08cab4;
      fVar37 = _UNK_26d08ca34;
      fVar33 = DAT_26d08ca30;
    } while (uVar17 != uVar25);
    uVar17 = 0;
    psVar8 = *(short **)(param_1 + 0x48);
    pfVar7 = *(float **)(param_1 + 0x40);
    fVar40 = DAT_26d08ca30 * fVar40;
    psVar14 = psVar8;
    pfVar27 = pfVar7;
    uVar30 = uVar21;
    do {
      uVar16 = *(undefined8 *)(lVar31 + uVar17 * 8);
      uVar13 = (uint)uVar17;
      uVar6 = *(undefined8 *)(lVar31 + (ulonglong)uVar30 * 8);
      fVar34 = ((float)uVar6 + (float)uVar16) * fVar33;
      fVar36 = ((float)((ulonglong)uVar6 >> 0x20) + (float)((ulonglong)uVar16 >> 0x20)) * fVar37;
      fVar38 = fVar34 * fVar34 + fVar36 * fVar36;
      if (_DAT_26d08cab0 < fVar38) {
        fVar38 = DAT_26d08ca20 / fVar38;
        uVar32 = -(uint)(fVar39 < fVar38);
        fVar38 = (float)(uVar32 & (uint)fVar39 | ~uVar32 & (uint)fVar38);
        fVar34 = fVar34 * fVar38;
        fVar36 = fVar36 * fVar38;
      }
      fVar36 = fVar36 * fVar40;
      fVar38 = *(float *)((longlong)param_2 + uVar17 * 8 + 4);
      sVar12 = (short)uVar30 * 2;
      sVar11 = (short)iVar28;
      fVar34 = fVar34 * fVar40;
      sVar29 = sVar12 + sVar24;
      sVar12 = sVar12 + sVar24 + 1;
      fVar5 = *(float *)(param_2 + uVar17);
      pfVar27[4] = param_4;
      *pfVar27 = fVar5 - fVar34;
      pfVar27[1] = fVar38 - fVar36;
      pfVar27[2] = fVar3;
      pfVar27[3] = fVar4;
      fVar38 = *(float *)(param_2 + uVar17);
      fVar5 = *(float *)((longlong)param_2 + uVar17 * 8 + 4);
      uVar17 = uVar17 + 1;
      pfVar27[9] = (float)((uint)param_4 & 0xffffff);
      *(ulonglong *)(pfVar27 + 5) = CONCAT44(fVar36 + fVar5,fVar34 + fVar38);
      *(undefined8 *)(pfVar27 + 7) = uVar9;
      *psVar14 = sVar11;
      psVar14[5] = sVar11;
      iVar28 = iVar28 + 2;
      psVar14[1] = sVar29;
      psVar14[2] = sVar12;
      psVar14[3] = sVar12;
      psVar14[4] = sVar11 + 1;
      psVar14 = psVar14 + 6;
      pfVar27 = pfVar27 + 10;
      uVar30 = uVar13;
    } while (uVar17 != uVar25);
    uVar25 = (ulonglong)uVar21;
    sVar11 = (short)uVar21 * 2;
    sVar26 = sVar11 + sVar24;
    *(float **)(param_1 + 0x40) = pfVar7 + uVar25 * 10 + 10;
    psVar8[uVar25 * 6] = sVar26;
    psVar8[uVar25 * 6 + 1] = sVar29;
    psVar8[uVar25 * 6 + 2] = sVar12;
    psVar8[uVar25 * 6 + 3] = sVar12;
    psVar8[uVar25 * 6 + 4] = sVar11 + 1 + sVar24;
    psVar8[uVar25 * 6 + 5] = sVar26;
    *(short **)(param_1 + 0x48) = psVar8 + uVar25 * 6 + 6;
  }
  iVar28 = (param_3 * 2 & 0xffff) + *(int *)(param_1 + 0x34);
LAB_26cea2f47:
  *(int *)(param_1 + 0x34) = iVar28;
  return;
}


/* Address: 26cea2fa0; Name: FUN_26cea2fa0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea396f) */
/* WARNING: Removing unreachable block (ram,0x00026cea3926) */
/* WARNING: Removing unreachable block (ram,0x00026cea38dd) */
/* WARNING: Removing unreachable block (ram,0x00026cea3894) */
/* WARNING: Removing unreachable block (ram,0x00026cea384b) */
/* WARNING: Removing unreachable block (ram,0x00026cea3802) */
/* WARNING: Removing unreachable block (ram,0x00026cea37b9) */
/* WARNING: Removing unreachable block (ram,0x00026cea3770) */
/* WARNING: Removing unreachable block (ram,0x00026cea3728) */
/* WARNING: Removing unreachable block (ram,0x00026cea36d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea2fa0(longlong param_1,undefined8 *param_2,uint param_3)

{
  float fVar1;
  undefined8 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  short *psVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  short *psVar13;
  undefined8 *puVar14;
  short sVar15;
  undefined8 *puVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  longlong local_e8;
  undefined8 local_c8;
  undefined4 local_c0;
  int local_b8 [2];
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined8 *local_98;
  int local_90;
  
  if (0xffffff < param_3) {
    uVar6 = **(undefined8 **)(param_1 + 0x38);
    local_b8[0] = 0;
    uVar2 = **(undefined8 **)(param_1 + 0x38);
    local_a0 = 0;
    local_98 = (undefined8 *)0x0;
    local_90 = 0;
    local_b0 = (undefined1  [16])0x0;
    local_c8 = 0;
    local_c0 = 0;
    if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
      FUN_26cea0ce0(param_1,0x18,10);
      puVar8 = *(undefined8 **)(param_1 + 0x40);
      uVar2 = *param_2;
      puVar8[1] = uVar6;
      *puVar8 = uVar2;
      uVar2 = param_2[1];
      *(undefined8 *)((longlong)puVar8 + 0x1c) = uVar6;
      *(undefined8 *)((longlong)puVar8 + 0x14) = uVar2;
      uVar2 = param_2[2];
      puVar8[6] = uVar6;
      puVar8[5] = uVar2;
      uVar2 = param_2[3];
      *(undefined8 *)((longlong)puVar8 + 0x44) = uVar6;
      *(undefined8 *)((longlong)puVar8 + 0x3c) = uVar2;
      uVar2 = param_2[4];
      puVar8[0xb] = uVar6;
      puVar8[10] = uVar2;
      uVar2 = param_2[5];
      *(undefined8 *)((longlong)puVar8 + 0x6c) = uVar6;
      *(undefined8 *)((longlong)puVar8 + 100) = uVar2;
      uVar2 = param_2[6];
      puVar8[0x10] = uVar6;
      puVar8[0xf] = uVar2;
      uVar2 = param_2[7];
      *(uint *)(puVar8 + 2) = param_3;
      *(undefined8 *)((longlong)puVar8 + 0x8c) = uVar2;
      *(undefined8 *)((longlong)puVar8 + 0x94) = uVar6;
      *(uint *)((longlong)puVar8 + 0x24) = param_3;
      *(uint *)(puVar8 + 7) = param_3;
      *(uint *)((longlong)puVar8 + 0x4c) = param_3;
      *(uint *)(puVar8 + 0xc) = param_3;
      *(uint *)((longlong)puVar8 + 0x74) = param_3;
      *(uint *)(puVar8 + 0x11) = param_3;
      *(uint *)((longlong)puVar8 + 0x9c) = param_3;
      uVar2 = param_2[8];
      puVar8[0x15] = uVar6;
      puVar8[0x14] = uVar2;
      uVar2 = param_2[9];
      *(undefined8 *)((longlong)puVar8 + 0xbc) = uVar6;
      lVar7 = *(longlong *)(param_1 + 0x38);
      *(uint *)(puVar8 + 0x16) = param_3;
      *(undefined8 *)((longlong)puVar8 + 0xb4) = uVar2;
      *(uint *)((longlong)puVar8 + 0xc4) = param_3;
      *(undefined8 **)(param_1 + 0x40) = puVar8 + 0x19;
      if (*(int *)(lVar7 + 0x4c) < 0x3d) {
        if (*(longlong *)(lVar7 + 0x50) != 0) {
          FUN_26cf4dd30();
        }
        uVar6 = FUN_26cf50d40(0x1e8);
        *(undefined4 *)(lVar7 + 0x4c) = 0x3d;
        *(undefined8 *)(lVar7 + 0x50) = uVar6;
        lVar7 = *(longlong *)(param_1 + 0x38);
      }
      local_b0._0_8_ = *(undefined8 *)(lVar7 + 0x50);
      local_b8[0] = 8;
      local_98 = (undefined8 *)(local_b0._0_8_ + 400);
      *(undefined8 *)(local_b0._0_8_ + 0x20) = 0x100000000;
      *(undefined8 *)(local_b0._0_8_ + 0x40) = 0x200000000;
      puVar8 = (undefined8 *)(local_b0._0_8_ + 0x20);
      *(undefined8 *)(local_b0._0_8_ + 0x60) = 0x300000000;
      *(undefined8 *)(local_b0._0_8_ + 0x80) = 0x400000000;
      *(undefined8 *)(local_b0._0_8_ + 0xa0) = 0x500000000;
      *(undefined8 *)(local_b0._0_8_ + 0xc0) = 0x600000000;
      *(undefined8 *)(local_b0._0_8_ + 0xe0) = 0x700000000;
      *(undefined8 *)(local_b0._0_8_ + 0x100) = 0x800000000;
      *(undefined8 *)(local_b0._0_8_ + 0x120) = 0x900000000;
      local_b0._8_8_ = (undefined8 *)(local_b0._0_8_ + 0x140);
      *(undefined8 *)(local_b0._0_8_ + 8) = *param_2;
      uVar6 = param_2[1];
      *(undefined8 **)(local_b0._0_8_ + 0x30) = (undefined8 *)(local_b0._0_8_ + 0x40);
      *(undefined8 *)(local_b0._0_8_ + 0x28) = uVar6;
      uVar6 = param_2[2];
      *(undefined8 *)local_b0._0_8_ = 0;
      *(undefined8 *)(local_b0._0_8_ + 0x48) = uVar6;
      uVar6 = param_2[3];
      *(undefined8 **)(local_b0._0_8_ + 0x78) = (undefined8 *)(local_b0._0_8_ + 0x40);
      *(undefined8 *)(local_b0._0_8_ + 0x68) = uVar6;
      uVar6 = param_2[4];
      *(undefined8 **)(local_b0._0_8_ + 0x50) = (undefined8 *)(local_b0._0_8_ + 0x60);
      *(undefined8 **)(local_b0._0_8_ + 0x70) = (undefined8 *)(local_b0._0_8_ + 0x80);
      *(undefined8 **)(local_b0._0_8_ + 0x10) = puVar8;
      *(undefined8 *)(local_b0._0_8_ + 0x38) = local_b0._0_8_;
      *(undefined8 **)(local_b0._0_8_ + 0x58) = puVar8;
      *(undefined8 *)(local_b0._0_8_ + 0x88) = uVar6;
      *(undefined8 **)(local_b0._0_8_ + 0x90) = (undefined8 *)(local_b0._0_8_ + 0xa0);
      *(undefined8 **)(local_b0._0_8_ + 0x98) = (undefined8 *)(local_b0._0_8_ + 0x60);
      uVar6 = param_2[5];
      *(undefined8 **)(local_b0._0_8_ + 0xb8) = (undefined8 *)(local_b0._0_8_ + 0x80);
      *(undefined8 *)(local_b0._0_8_ + 0xa8) = uVar6;
      uVar6 = param_2[6];
      *(undefined8 **)(local_b0._0_8_ + 0xd8) = (undefined8 *)(local_b0._0_8_ + 0xa0);
      *(undefined8 *)(local_b0._0_8_ + 200) = uVar6;
      uVar6 = param_2[7];
      *(undefined8 **)(local_b0._0_8_ + 0xb0) = (undefined8 *)(local_b0._0_8_ + 0xc0);
      *(undefined8 *)(local_b0._0_8_ + 0xe8) = uVar6;
      *(undefined8 **)(local_b0._0_8_ + 0xf8) = (undefined8 *)(local_b0._0_8_ + 0xc0);
      uVar6 = param_2[8];
      *(undefined8 **)(local_b0._0_8_ + 0xd0) = (undefined8 *)(local_b0._0_8_ + 0xe0);
      *(undefined8 *)(local_b0._0_8_ + 0x108) = uVar6;
      *(undefined8 **)(local_b0._0_8_ + 0x118) = (undefined8 *)(local_b0._0_8_ + 0xe0);
      uVar6 = param_2[9];
      *(undefined8 **)(local_b0._0_8_ + 0xf0) = (undefined8 *)(local_b0._0_8_ + 0x100);
      *(undefined8 *)(local_b0._0_8_ + 0x128) = uVar6;
      *(undefined8 **)(local_b0._0_8_ + 0x110) = (undefined8 *)(local_b0._0_8_ + 0x120);
      *(undefined8 **)(local_b0._0_8_ + 0x138) = (undefined8 *)(local_b0._0_8_ + 0x100);
      *(undefined8 **)(local_b0._0_8_ + 0x18) = (undefined8 *)(local_b0._0_8_ + 0x120);
      *(undefined8 *)(local_b0._0_8_ + 0x130) = local_b0._0_8_;
      if ((*(float *)(local_b0._0_8_ + 8) - *(float *)(local_b0._0_8_ + 0x128)) *
          (*(float *)(local_b0._0_8_ + 0x2c) - *(float *)(local_b0._0_8_ + 0xc)) -
          (*(float *)(local_b0._0_8_ + 0x28) - *(float *)(local_b0._0_8_ + 8)) *
          (*(float *)(local_b0._0_8_ + 0xc) - *(float *)(local_b0._0_8_ + 300)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *(undefined4 *)local_b0._0_8_ = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = local_b0._0_8_;
        puVar8 = *(undefined8 **)(local_b0._0_8_ + 0x10);
      }
      puVar12 = (undefined4 *)puVar8[2];
      if ((*(float *)(puVar8 + 1) - *(float *)(puVar8[3] + 8)) *
          ((float)puVar12[3] - *(float *)((longlong)puVar8 + 0xc)) -
          ((float)puVar12[2] - *(float *)(puVar8 + 1)) *
          (*(float *)((longlong)puVar8 + 0xc) - *(float *)(puVar8[3] + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *(undefined4 *)puVar8 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar8;
        puVar12 = (undefined4 *)puVar8[2];
      }
      puVar9 = *(undefined4 **)(puVar12 + 4);
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          ((float)puVar9[3] - (float)puVar12[3]) -
          ((float)puVar9[2] - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
        puVar9 = *(undefined4 **)(puVar12 + 4);
      }
      puVar12 = *(undefined4 **)(puVar9 + 4);
      if (((float)puVar9[2] - *(float *)(*(longlong *)(puVar9 + 6) + 8)) *
          ((float)puVar12[3] - (float)puVar9[3]) -
          ((float)puVar12[2] - (float)puVar9[2]) *
          ((float)puVar9[3] - *(float *)(*(longlong *)(puVar9 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar9 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar9;
        puVar12 = *(undefined4 **)(puVar9 + 4);
      }
      puVar9 = *(undefined4 **)(puVar12 + 4);
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          ((float)puVar9[3] - (float)puVar12[3]) -
          ((float)puVar9[2] - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
        puVar9 = *(undefined4 **)(puVar12 + 4);
      }
      puVar12 = *(undefined4 **)(puVar9 + 4);
      if (((float)puVar9[2] - *(float *)(*(longlong *)(puVar9 + 6) + 8)) *
          ((float)puVar12[3] - (float)puVar9[3]) -
          ((float)puVar12[2] - (float)puVar9[2]) *
          ((float)puVar9[3] - *(float *)(*(longlong *)(puVar9 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar9 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar9;
        puVar12 = *(undefined4 **)(puVar9 + 4);
      }
      puVar9 = *(undefined4 **)(puVar12 + 4);
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          ((float)puVar9[3] - (float)puVar12[3]) -
          ((float)puVar9[2] - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
        puVar9 = *(undefined4 **)(puVar12 + 4);
      }
      puVar12 = *(undefined4 **)(puVar9 + 4);
      if (((float)puVar9[2] - *(float *)(*(longlong *)(puVar9 + 6) + 8)) *
          ((float)puVar12[3] - (float)puVar9[3]) -
          ((float)puVar12[2] - (float)puVar9[2]) *
          ((float)puVar9[3] - *(float *)(*(longlong *)(puVar9 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar9 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar9;
        puVar12 = *(undefined4 **)(puVar9 + 4);
      }
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          (*(float *)(*(longlong *)(puVar12 + 4) + 0xc) - (float)puVar12[3]) -
          (*(float *)(*(longlong *)(puVar12 + 4) + 8) - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
      }
      FUN_26cf02d80(local_b8);
      iVar17 = *(int *)(param_1 + 0x34);
      psVar13 = *(short **)(param_1 + 0x48);
      do {
        FUN_26cf02b80(local_b8,&local_c8);
        sVar3 = (short)iVar17;
        *psVar13 = (short)local_c8 + sVar3;
        psVar13[1] = (short)((ulonglong)local_c8 >> 0x20) + sVar3;
        psVar13[2] = sVar3 + (short)local_c0;
        *(short **)(param_1 + 0x48) = psVar13 + 3;
        psVar13 = psVar13 + 3;
      } while (0 < local_b8[0]);
      iVar17 = iVar17 + 10;
    }
    else {
      fVar28 = *(float *)(param_1 + 0xd0);
      FUN_26cea0ce0(param_1,0x54,0x14);
      lVar7 = *(longlong *)(param_1 + 0x38);
      iVar17 = *(int *)(param_1 + 0x34);
      local_e8 = lVar7;
      if (*(int *)(lVar7 + 0x4c) < 0x3d) {
        if (*(longlong *)(lVar7 + 0x50) != 0) {
          FUN_26cf4dd30();
        }
        uVar6 = FUN_26cf50d40(0x1e8);
        *(undefined8 *)(lVar7 + 0x50) = uVar6;
        local_e8 = *(longlong *)(param_1 + 0x38);
        *(undefined4 *)(lVar7 + 0x4c) = 0x3d;
      }
      local_b8[0] = 8;
      puVar14 = *(undefined8 **)(local_e8 + 0x50);
      local_98 = puVar14 + 0x32;
      puVar14[4] = 0x100000000;
      puVar14[8] = 0x200000000;
      puVar14[0xc] = 0x300000000;
      puVar14[0x10] = 0x400000000;
      puVar14[0x14] = 0x500000000;
      puVar14[0x18] = 0x600000000;
      puVar14[0x1c] = 0x700000000;
      puVar14[0x20] = 0x800000000;
      puVar14[0x24] = 0x900000000;
      local_b0._8_8_ = puVar14 + 0x28;
      local_b0._0_8_ = puVar14;
      puVar8 = puVar14 + 4;
      puVar14[1] = *param_2;
      puVar14[5] = param_2[1];
      puVar14[9] = param_2[2];
      uVar6 = param_2[3];
      puVar14[6] = puVar14 + 8;
      puVar14[10] = puVar14 + 0xc;
      puVar14[0xd] = uVar6;
      puVar14[0xe] = puVar14 + 0x10;
      *puVar14 = 0;
      puVar14[2] = puVar8;
      puVar14[7] = puVar14;
      puVar14[0xb] = puVar8;
      puVar14[0xf] = puVar14 + 8;
      uVar6 = param_2[4];
      puVar14[0x13] = puVar14 + 0xc;
      puVar14[0x11] = uVar6;
      uVar6 = param_2[5];
      puVar14[0x17] = puVar14 + 0x10;
      puVar14[0x15] = uVar6;
      uVar6 = param_2[6];
      puVar14[0x12] = puVar14 + 0x14;
      puVar14[0x19] = uVar6;
      puVar14[0x1b] = puVar14 + 0x14;
      uVar6 = param_2[7];
      puVar14[0x16] = puVar14 + 0x18;
      puVar14[0x1d] = uVar6;
      uVar6 = param_2[8];
      puVar14[0x1a] = puVar14 + 0x1c;
      puVar14[0x21] = uVar6;
      uVar6 = param_2[9];
      puVar14[0x1e] = puVar14 + 0x20;
      puVar14[0x25] = uVar6;
      puVar14[0x1f] = puVar14 + 0x18;
      puVar14[0x22] = puVar14 + 0x24;
      puVar14[0x23] = puVar14 + 0x1c;
      puVar14[0x27] = puVar14 + 0x20;
      puVar14[3] = puVar14 + 0x24;
      puVar14[0x26] = puVar14;
      if ((*(float *)(puVar14 + 1) - *(float *)(puVar14 + 0x25)) *
          (*(float *)((longlong)puVar14 + 0x2c) - *(float *)((longlong)puVar14 + 0xc)) -
          (*(float *)(puVar14 + 5) - *(float *)(puVar14 + 1)) *
          (*(float *)((longlong)puVar14 + 0xc) - *(float *)((longlong)puVar14 + 300)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *(undefined4 *)puVar14 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar14;
        puVar8 = (undefined8 *)puVar14[2];
      }
      puVar12 = (undefined4 *)puVar8[2];
      if ((*(float *)(puVar8 + 1) - *(float *)(puVar8[3] + 8)) *
          ((float)puVar12[3] - *(float *)((longlong)puVar8 + 0xc)) -
          ((float)puVar12[2] - *(float *)(puVar8 + 1)) *
          (*(float *)((longlong)puVar8 + 0xc) - *(float *)(puVar8[3] + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *(undefined4 *)puVar8 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar8;
        puVar12 = (undefined4 *)puVar8[2];
      }
      puVar9 = *(undefined4 **)(puVar12 + 4);
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          ((float)puVar9[3] - (float)puVar12[3]) -
          ((float)puVar9[2] - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
        puVar9 = *(undefined4 **)(puVar12 + 4);
      }
      puVar12 = *(undefined4 **)(puVar9 + 4);
      if (((float)puVar9[2] - *(float *)(*(longlong *)(puVar9 + 6) + 8)) *
          ((float)puVar12[3] - (float)puVar9[3]) -
          ((float)puVar12[2] - (float)puVar9[2]) *
          ((float)puVar9[3] - *(float *)(*(longlong *)(puVar9 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar9 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar9;
        puVar12 = *(undefined4 **)(puVar9 + 4);
      }
      puVar9 = *(undefined4 **)(puVar12 + 4);
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          ((float)puVar9[3] - (float)puVar12[3]) -
          ((float)puVar9[2] - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
        puVar9 = *(undefined4 **)(puVar12 + 4);
      }
      puVar12 = *(undefined4 **)(puVar9 + 4);
      if (((float)puVar9[2] - *(float *)(*(longlong *)(puVar9 + 6) + 8)) *
          ((float)puVar12[3] - (float)puVar9[3]) -
          ((float)puVar12[2] - (float)puVar9[2]) *
          ((float)puVar9[3] - *(float *)(*(longlong *)(puVar9 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar9 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar9;
        puVar12 = *(undefined4 **)(puVar9 + 4);
      }
      puVar9 = *(undefined4 **)(puVar12 + 4);
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          ((float)puVar9[3] - (float)puVar12[3]) -
          ((float)puVar9[2] - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
        puVar9 = *(undefined4 **)(puVar12 + 4);
      }
      puVar12 = *(undefined4 **)(puVar9 + 4);
      if (((float)puVar9[2] - *(float *)(*(longlong *)(puVar9 + 6) + 8)) *
          ((float)puVar12[3] - (float)puVar9[3]) -
          ((float)puVar12[2] - (float)puVar9[2]) *
          ((float)puVar9[3] - *(float *)(*(longlong *)(puVar9 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar9 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar9;
        puVar12 = *(undefined4 **)(puVar9 + 4);
      }
      if (((float)puVar12[2] - *(float *)(*(longlong *)(puVar12 + 6) + 8)) *
          (*(float *)(*(longlong *)(puVar12 + 4) + 0xc) - (float)puVar12[3]) -
          (*(float *)(*(longlong *)(puVar12 + 4) + 8) - (float)puVar12[2]) *
          ((float)puVar12[3] - *(float *)(*(longlong *)(puVar12 + 6) + 0xc)) <= 0.0) {
        lVar7 = (longlong)local_90;
        *puVar12 = 2;
        local_90 = local_90 + 1;
        local_98[lVar7] = puVar12;
      }
      FUN_26cf02d80(local_b8);
      psVar13 = *(short **)(param_1 + 0x48);
      do {
        FUN_26cf02b80(local_b8,&local_c8);
        sVar3 = (short)iVar17;
        *psVar13 = sVar3 + (short)local_c8 * 2;
        psVar13[1] = sVar3 + (short)((ulonglong)local_c8 >> 0x20) * 2;
        psVar13[2] = sVar3 + (short)local_c0 * 2;
        *(short **)(param_1 + 0x48) = psVar13 + 3;
        psVar13 = psVar13 + 3;
      } while (0 < local_b8[0]);
      if (*(int *)(local_e8 + 0x4c) < 10) {
        FUN_26cf4dd30(puVar14);
        uVar6 = FUN_26cf50d40(0x50);
        *(undefined4 *)(local_e8 + 0x4c) = 10;
        *(undefined8 *)(local_e8 + 0x50) = uVar6;
        puVar14 = *(undefined8 **)(*(longlong *)(param_1 + 0x38) + 0x50);
      }
      uVar20 = DAT_26d08ca50;
      fVar23 = (float)*param_2 - (float)param_2[9];
      fVar25 = (float)((ulonglong)*param_2 >> 0x20) - (float)((ulonglong)param_2[9] >> 0x20);
      fVar21 = fVar23 * fVar23 + fVar25 * fVar25;
      if (0.0 < fVar21) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar21),ZEXT416((uint)fVar21));
        fVar23 = fVar23 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[9] = CONCAT44((uint)fVar23 ^ DAT_26d08ca50,fVar25);
      fVar21 = (float)param_2[1] - (float)*param_2;
      fVar25 = (float)((ulonglong)param_2[1] >> 0x20) - (float)((ulonglong)*param_2 >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      *puVar14 = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[2] - (float)param_2[1];
      fVar25 = (float)((ulonglong)param_2[2] >> 0x20) - (float)((ulonglong)param_2[1] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[1] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[3] - (float)param_2[2];
      fVar25 = (float)((ulonglong)param_2[3] >> 0x20) - (float)((ulonglong)param_2[2] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[2] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[4] - (float)param_2[3];
      fVar25 = (float)((ulonglong)param_2[4] >> 0x20) - (float)((ulonglong)param_2[3] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[3] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[5] - (float)param_2[4];
      fVar25 = (float)((ulonglong)param_2[5] >> 0x20) - (float)((ulonglong)param_2[4] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[4] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[6] - (float)param_2[5];
      fVar25 = (float)((ulonglong)param_2[6] >> 0x20) - (float)((ulonglong)param_2[5] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[5] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[7] - (float)param_2[6];
      fVar25 = (float)((ulonglong)param_2[7] >> 0x20) - (float)((ulonglong)param_2[6] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[6] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = (float)param_2[8] - (float)param_2[7];
      fVar25 = (float)((ulonglong)param_2[8] >> 0x20) - (float)((ulonglong)param_2[7] >> 0x20);
      fVar23 = fVar21 * fVar21 + fVar25 * fVar25;
      if (0.0 < fVar23) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar21 = fVar21 * auVar22._0_4_;
        fVar25 = fVar25 * auVar22._0_4_;
      }
      puVar14[7] = CONCAT44((uint)fVar21 ^ uVar20,fVar25);
      fVar21 = _UNK_26d08ca34;
      fVar23 = DAT_26d08ca30;
      fVar26 = (float)param_2[9] - (float)param_2[8];
      fVar27 = (float)((ulonglong)param_2[9] >> 0x20) - (float)((ulonglong)param_2[8] >> 0x20);
      fVar25 = fVar26 * fVar26 + fVar27 * fVar27;
      if (0.0 < fVar25) {
        auVar22 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar25));
        fVar26 = fVar26 * auVar22._0_4_;
        fVar27 = fVar27 * auVar22._0_4_;
      }
      psVar13 = *(short **)(param_1 + 0x48);
      puVar8 = *(undefined8 **)(param_1 + 0x40);
      uVar11 = 0;
      puVar14[8] = CONCAT44((uint)fVar26 ^ uVar20,fVar27);
      fVar25 = DAT_26d08cab4;
      fVar28 = DAT_26d08ca30 * fVar28;
      psVar10 = psVar13;
      puVar16 = puVar8;
      uVar18 = 9;
      do {
        uVar19 = uVar11 & 0xffffffff;
        fVar26 = ((float)puVar14[uVar18] + (float)puVar14[uVar11]) * fVar23;
        fVar27 = ((float)((ulonglong)puVar14[uVar18] >> 0x20) +
                 (float)((ulonglong)puVar14[uVar11] >> 0x20)) * fVar21;
        fVar24 = fVar26 * fVar26 + fVar27 * fVar27;
        if (_DAT_26d08cab0 < fVar24) {
          fVar24 = DAT_26d08ca20 / fVar24;
          uVar20 = -(uint)(fVar25 < fVar24);
          fVar24 = (float)(uVar20 & (uint)fVar25 | ~uVar20 & (uint)fVar24);
          fVar26 = fVar26 * fVar24;
          fVar27 = fVar27 * fVar24;
        }
        fVar27 = fVar27 * fVar28;
        fVar24 = *(float *)((longlong)param_2 + uVar11 * 8 + 4);
        sVar5 = (short)uVar18 * 2;
        sVar4 = (short)iVar17;
        fVar26 = fVar26 * fVar28;
        sVar15 = sVar5 + sVar3;
        sVar5 = sVar5 + sVar3 + 1;
        fVar1 = *(float *)(param_2 + uVar11);
        *(uint *)(puVar16 + 2) = param_3;
        *puVar16 = CONCAT44(fVar24 - fVar27,fVar1 - fVar26);
        puVar16[1] = uVar2;
        fVar24 = *(float *)(param_2 + uVar11);
        fVar1 = *(float *)((longlong)param_2 + uVar11 * 8 + 4);
        uVar11 = uVar11 + 1;
        *(uint *)((longlong)puVar16 + 0x24) = param_3 & 0xffffff;
        *(ulonglong *)((longlong)puVar16 + 0x14) = CONCAT44(fVar27 + fVar1,fVar26 + fVar24);
        *(undefined8 *)((longlong)puVar16 + 0x1c) = uVar2;
        *psVar10 = sVar4;
        psVar10[5] = sVar4;
        iVar17 = iVar17 + 2;
        psVar10[1] = sVar15;
        psVar10[2] = sVar5;
        psVar10[3] = sVar5;
        psVar10[4] = sVar4 + 1;
        psVar10 = psVar10 + 6;
        puVar16 = puVar16 + 5;
        uVar18 = uVar19;
      } while (uVar11 != 10);
      *(undefined8 **)(param_1 + 0x40) = puVar8 + 0x32;
      psVar13[0x38] = sVar5;
      psVar13[0x39] = sVar5;
      iVar17 = *(int *)(param_1 + 0x34);
      psVar13[0x36] = sVar3 + 0x12;
      psVar13[0x37] = sVar15;
      iVar17 = iVar17 + 0x14;
      psVar13[0x3a] = sVar3 + 0x13;
      psVar13[0x3b] = sVar3 + 0x12;
      *(short **)(param_1 + 0x48) = psVar13 + 0x3c;
    }
    *(int *)(param_1 + 0x34) = iVar17;
  }
  return;
}


/* Address: 26cea4200; Name: FUN_26cea4200; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea42a2) */

void FUN_26cea4200(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  void *_Dst;
  int iVar5;
  int iVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    iVar6 = *(int *)(lVar1 + 0x58);
    plVar2 = *(longlong **)(lVar1 + 0x60);
    for (plVar4 = plVar2; plVar4 < plVar2 + iVar6; plVar4 = plVar4 + 1) {
      if (param_1 == *plVar4) {
        if (plVar4 < plVar2 + iVar6) {
          if (plVar4 < plVar2 + (longlong)iVar6 + -1) {
            *plVar4 = plVar2[(longlong)iVar6 + -1];
            iVar6 = *(int *)(lVar1 + 0x58);
          }
          *(int *)(lVar1 + 0x58) = iVar6 + -1;
        }
        break;
      }
    }
  }
  *(longlong *)(param_1 + 0x38) = param_2;
  if (param_2 == 0) {
    return;
  }
  iVar6 = *(int *)(param_2 + 0x58);
  if (iVar6 == *(int *)(param_2 + 0x5c)) {
    if (iVar6 == 0) {
      iVar3 = 8;
    }
    else {
      iVar5 = iVar6 / 2 + iVar6;
      iVar3 = iVar6 + 1;
      if (iVar6 + 1 <= iVar5) {
        iVar3 = iVar5;
      }
      if (iVar3 <= iVar6) goto LAB_26cea4273;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar3 << 3);
    if (*(void **)(param_2 + 0x60) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_2 + 0x60),(longlong)*(int *)(param_2 + 0x58) << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_2 + 0x60));
    }
    *(void **)(param_2 + 0x60) = _Dst;
    iVar6 = *(int *)(param_2 + 0x58);
    *(int *)(param_2 + 0x5c) = iVar3;
  }
  else {
LAB_26cea4273:
    _Dst = *(void **)(param_2 + 0x60);
  }
  *(longlong *)((longlong)_Dst + (longlong)iVar6 * 8) = param_1;
  *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 1;
  return;
}


/* Address: 26cea4340; Name: FUN_26cea4340; Status: ok */

void FUN_26cea4340(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  uint param_5,uint param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  short *psVar8;
  undefined8 uVar9;
  short sVar10;
  
  if (0xffffff < (param_6 | param_7 | param_5 | param_4)) {
    puVar7 = *(undefined8 **)(param_1 + 0x38);
    uVar5 = *puVar7;
    uVar1 = *(undefined4 *)puVar7;
    uVar2 = *(undefined4 *)((longlong)puVar7 + 4);
    FUN_26cea0ce0(uVar1,6,4);
    iVar6 = *(int *)(param_1 + 0x34);
    psVar8 = *(short **)(param_1 + 0x48);
    sVar10 = (short)iVar6;
    *psVar8 = sVar10;
    psVar8[1] = sVar10 + 1;
    psVar8[2] = sVar10 + 2;
    psVar8[4] = sVar10 + 2;
    psVar8[3] = sVar10;
    psVar8[5] = sVar10 + 3;
    uVar9 = *param_2;
    *(short **)(param_1 + 0x48) = psVar8 + 6;
    puVar7 = *(undefined8 **)(param_1 + 0x40);
    *puVar7 = uVar9;
    puVar7[1] = uVar5;
    uVar3 = *(undefined4 *)((longlong)param_2 + 4);
    uVar4 = *(undefined4 *)param_3;
    *(uint *)(puVar7 + 2) = param_4;
    *(uint *)((longlong)puVar7 + 0x24) = param_5;
    *(undefined4 *)((longlong)puVar7 + 0x14) = uVar4;
    *(undefined4 *)(puVar7 + 3) = uVar3;
    *(undefined4 *)((longlong)puVar7 + 0x1c) = uVar1;
    *(undefined4 *)(puVar7 + 4) = uVar2;
    uVar9 = *param_3;
    puVar7[6] = uVar5;
    puVar7[5] = uVar9;
    uVar3 = *(undefined4 *)((longlong)param_3 + 4);
    *(uint *)(puVar7 + 7) = param_6;
    uVar4 = *(undefined4 *)param_2;
    *(uint *)((longlong)puVar7 + 0x4c) = param_7;
    *(undefined4 *)((longlong)puVar7 + 0x3c) = uVar4;
    *(undefined4 *)(puVar7 + 8) = uVar3;
    *(undefined4 *)((longlong)puVar7 + 0x44) = uVar1;
    *(undefined4 *)(puVar7 + 9) = uVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar7 + 10;
    *(int *)(param_1 + 0x34) = iVar6 + 4;
  }
  return;
}


/* Address: 26cea4480; Name: FUN_26cea4480; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea4552) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea4480(longlong param_1,undefined8 *param_2,undefined8 *param_3,ulonglong param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((uint)param_4 < 0x1000000) {
    return;
  }
  uVar1 = *param_2;
  uVar6 = 0x3f0000003f000000;
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == *(int *)(param_1 + 0x54)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar4 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 <= iVar2) goto LAB_26cea44c3;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    uVar6 = _DAT_26d08cc00;
    param_4 = param_4 & 0xffffffff;
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar5;
  }
  else {
LAB_26cea44c3:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) =
       CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 0.5,(float)uVar1 + 0.5);
  iVar5 = *(int *)(param_1 + 0x50);
  uVar1 = *param_3;
  iVar2 = iVar5 + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (*(int *)(param_1 + 0x54) == iVar2) {
    iVar5 = iVar5 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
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
      if (iVar5 <= iVar2) goto LAB_26cea44ec;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    param_4 = param_4 & 0xffffffff;
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea44ec:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) =
       CONCAT44((float)((ulonglong)uVar6 >> 0x20) + (float)((ulonglong)uVar1 >> 0x20),
                (float)uVar6 + (float)uVar1);
  iVar2 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (1 < iVar2) {
    FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),iVar2,param_4,param_5,0);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cea4710; Name: FUN_26cea4710; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea4710(longlong param_1,undefined8 *param_2,float param_3,float param_4,uint param_5,
                  undefined4 param_6)

{
  undefined8 local_18;
  undefined8 local_10;
  
  if (0xffffff < param_5) {
    local_10 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) + _UNK_26d08ca34,
                        (float)*param_2 + DAT_26d08ca30);
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      local_18 = CONCAT44(param_4 + _UNK_26d08ca94,param_3 + _DAT_26d08ca90);
    }
    else {
      local_18 = CONCAT44(param_4 + _UNK_26d08ca84,param_3 + _DAT_26d08ca80);
    }
    FUN_26cea5430(param_1,&local_10,&local_18,0,0);
    if (1 < *(int *)(param_1 + 0x50)) {
      FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),param_5,param_6
                    ,0x200);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


/* Address: 26cea47c0; Name: FUN_26cea47c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea47c0(longlong param_1,undefined8 *param_2,float param_3,float param_4,uint param_5,
                  undefined4 param_6,undefined4 param_7)

{
  undefined8 local_18;
  undefined8 local_10;
  
  if (0xffffff < param_5) {
    local_10 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) + _UNK_26d08ca34,
                        (float)*param_2 + DAT_26d08ca30);
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      local_18 = CONCAT44(param_4 + _UNK_26d08ca94,param_3 + _DAT_26d08ca90);
    }
    else {
      local_18 = CONCAT44(param_4 + _UNK_26d08ca84,param_3 + _DAT_26d08ca80);
    }
    FUN_26cea5430(param_1,&local_10,&local_18,param_6,0);
    if (1 < *(int *)(param_1 + 0x50)) {
      FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),param_5,param_7
                    ,0x200);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


/* Address: 26cea4870; Name: FUN_26cea4870; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea4870(longlong param_1,undefined8 *param_2,float param_3,float param_4,uint param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 local_18;
  undefined8 local_10;
  
  local_10 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) + _UNK_26d08ca34,
                      (float)*param_2 + DAT_26d08ca30);
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    local_18 = CONCAT44(param_4 + _UNK_26d08ca94,param_3 + _DAT_26d08ca90);
  }
  else {
    local_18 = CONCAT44(param_4 + _UNK_26d08ca84,param_3 + _DAT_26d08ca80);
  }
  FUN_26cea5430(param_1,&local_10,&local_18,param_6,param_8);
  if ((1 < *(int *)(param_1 + 0x50)) && (0xffffff < param_5)) {
    FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),param_5,param_7,
                  0x200);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cea4920; Name: FUN_26cea4920; Status: ok */

void FUN_26cea4920(longlong param_1,longlong param_2,float param_3,float param_4,uint param_5,
                  char *param_6,char *param_7,undefined4 param_8,float *param_9)

{
  undefined4 uVar1;
  uint uVar2;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (((param_6 != param_7) && (0xffffff < param_5)) && (*param_6 != '\0')) {
    if (param_2 == 0) {
      param_2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x18);
    }
    if (param_3 == 0.0) {
      param_3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x20);
    }
    local_58 = *(float *)(param_1 + 0x60);
    fStack_54 = *(float *)(param_1 + 100);
    fStack_50 = *(float *)(param_1 + 0x68);
    fStack_4c = *(float *)(param_1 + 0x6c);
    uVar1 = 0;
    if (param_9 != (float *)0x0) {
      uVar1 = 1;
      param_4 = fStack_50;
      if (param_9[2] <= fStack_50) {
        param_4 = param_9[2];
      }
      uVar2 = -(uint)(local_58 < *param_9);
      if (param_9[3] <= fStack_4c) {
        fStack_4c = param_9[3];
      }
      local_58 = (float)(~uVar2 & (uint)local_58 | (uint)*param_9 & uVar2);
      uVar2 = -(uint)(fStack_54 < param_9[1]);
      fStack_54 = (float)(~uVar2 & (uint)fStack_54 | (uint)param_9[1] & uVar2);
      fStack_50 = param_4;
    }
    FUN_26d044c20(param_2,param_1,param_3,param_4,param_5,&local_58,param_6,param_7,param_8,uVar1);
  }
  return;
}


/* Address: 26cea4aa0; Name: FUN_26cea4aa0; Status: ok */

void FUN_26cea4aa0(longlong param_1,longlong param_2,float param_3,float param_4,uint param_5,
                  char *param_6,char *param_7,float *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (((param_6 != param_7) && (0xffffff < param_5)) && (*param_6 != '\0')) {
    if (param_2 == 0) {
      param_2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x18);
    }
    if (param_3 == 0.0) {
      param_3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x20);
    }
    local_58 = *(float *)(param_1 + 0x60);
    fStack_54 = *(float *)(param_1 + 100);
    fStack_50 = *(float *)(param_1 + 0x68);
    fStack_4c = *(float *)(param_1 + 0x6c);
    uVar1 = 0;
    if (param_8 != (float *)0x0) {
      uVar1 = 1;
      param_4 = fStack_50;
      if (param_8[2] <= fStack_50) {
        param_4 = param_8[2];
      }
      uVar2 = -(uint)(local_58 < *param_8);
      if (param_8[3] <= fStack_4c) {
        fStack_4c = param_8[3];
      }
      local_58 = (float)(~uVar2 & (uint)local_58 | (uint)*param_8 & uVar2);
      uVar2 = -(uint)(fStack_54 < param_8[1]);
      fStack_54 = (float)(~uVar2 & (uint)fStack_54 | (uint)param_8[1] & uVar2);
      fStack_50 = param_4;
    }
    FUN_26d044c20(param_2,param_1,param_3,param_4,param_5,&local_58,param_6,param_7,0,uVar1);
  }
  return;
}


/* Address: 26cea4c10; Name: FUN_26cea4c10; Status: ok */

void FUN_26cea4c10(longlong param_1,undefined8 param_2,uint param_3,char *param_4,char *param_5)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (((param_4 != param_5) && (0xffffff < param_3)) && (*param_4 != '\0')) {
    local_18 = *(undefined8 *)(param_1 + 0x60);
    uStack_10 = *(undefined8 *)(param_1 + 0x68);
    FUN_26d044c20(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x18),param_1,
                  *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x20),param_2,param_3,&local_18,
                  param_4,param_5,0,0);
  }
  return;
}


/* Address: 26cea4c90; Name: FUN_26cea4c90; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea4e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea4c90(longlong param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  short *psVar10;
  short sVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  void *_Dst;
  undefined8 uVar17;
  int iVar18;
  undefined8 uVar19;
  longlong lVar20;
  
  lVar9 = *param_2;
  lVar20 = param_2[1];
  if (param_7 < 0x1000000) {
    return;
  }
  if (*(longlong *)(param_1 + 0x78) == lVar20) {
    bVar12 = false;
    if (*(longlong *)(param_1 + 0x70) == lVar9) goto LAB_26cea4d1f;
    uVar15 = (ulonglong)*(int *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0xb4)) goto LAB_26cea4e70;
LAB_26cea4cee:
    _Dst = *(void **)(param_1 + 0xb8);
  }
  else {
    uVar15 = (ulonglong)*(int *)(param_1 + 0xb0);
    if (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xb4)) goto LAB_26cea4cee;
LAB_26cea4e70:
    iVar13 = (int)uVar15;
    if (iVar13 == 0) {
      iVar14 = 8;
    }
    else {
      iVar18 = ((int)(((uint)(uVar15 >> 0x1f) & 1) + iVar13) >> 1) + iVar13;
      iVar14 = iVar13 + 1;
      if (iVar13 + 1 <= iVar18) {
        iVar14 = iVar18;
      }
      if (iVar14 <= iVar13) goto LAB_26cea4cee;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar14 << 4);
    if (*(void **)(param_1 + 0xb8) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 0xb8),(longlong)*(int *)(param_1 + 0xb0) << 4);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0xb8));
    }
    *(void **)(param_1 + 0xb8) = _Dst;
    uVar15 = (ulonglong)*(int *)(param_1 + 0xb0);
    *(int *)(param_1 + 0xb4) = iVar14;
  }
  bVar12 = true;
  *(longlong *)((longlong)_Dst + uVar15 * 0x10) = lVar9;
  *(longlong *)((longlong)_Dst + uVar15 * 0x10 + 8) = lVar20;
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
  *(longlong *)(param_1 + 0x70) = lVar9;
  *(longlong *)(param_1 + 0x78) = lVar20;
  FUN_26cea2690(param_1);
LAB_26cea4d1f:
  FUN_26cea0ce0(param_1,6,4);
  iVar13 = *(int *)(param_1 + 0x34);
  uVar1 = *(undefined4 *)((longlong)param_3 + 4);
  uVar2 = *(undefined4 *)((longlong)param_5 + 4);
  psVar10 = *(short **)(param_1 + 0x48);
  uVar3 = *(undefined4 *)param_4;
  uVar4 = *(undefined4 *)param_6;
  uVar5 = *(undefined4 *)((longlong)param_6 + 4);
  uVar6 = *(undefined4 *)((longlong)param_4 + 4);
  sVar11 = (short)iVar13;
  uVar7 = *(undefined4 *)param_3;
  uVar8 = *(undefined4 *)param_5;
  puVar16 = *(undefined8 **)(param_1 + 0x40);
  lVar20 = *(longlong *)(param_1 + 0x48);
  psVar10[1] = sVar11 + 1;
  psVar10[2] = sVar11 + 2;
  psVar10[4] = sVar11 + 2;
  psVar10[5] = sVar11 + 3;
  uVar19 = *param_3;
  *psVar10 = sVar11;
  psVar10[3] = sVar11;
  lVar9 = *(longlong *)(param_1 + 0x40);
  *puVar16 = uVar19;
  uVar19 = *param_5;
  *(undefined4 *)((longlong)puVar16 + 0x14) = uVar3;
  *(undefined4 *)(puVar16 + 3) = uVar1;
  *(undefined4 *)((longlong)puVar16 + 0x1c) = uVar4;
  *(undefined4 *)(puVar16 + 4) = uVar2;
  puVar16[1] = uVar19;
  uVar19 = *param_4;
  *(uint *)(puVar16 + 2) = param_7;
  puVar16[5] = uVar19;
  uVar19 = *param_6;
  *(uint *)((longlong)puVar16 + 0x24) = param_7;
  puVar16[6] = uVar19;
  *(uint *)(puVar16 + 7) = param_7;
  *(undefined4 *)(lVar9 + 0x3c) = uVar7;
  *(undefined4 *)(lVar9 + 0x40) = uVar6;
  *(undefined4 *)(lVar9 + 0x44) = uVar8;
  *(undefined4 *)(lVar9 + 0x48) = uVar5;
  *(uint *)((longlong)puVar16 + 0x4c) = param_7;
  *(int *)(param_1 + 0x34) = iVar13 + 4;
  lVar20 = lVar20 + _UNK_26d08caa8;
  *(longlong *)(param_1 + 0x40) = (longlong)puVar16 + _DAT_26d08caa0;
  *(longlong *)(param_1 + 0x48) = lVar20;
  if (!bVar12) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0xb0) + -1;
  *(int *)(param_1 + 0xb0) = iVar13;
  if (iVar13 == 0) {
    uVar17 = 0;
    uVar19 = 0;
  }
  else {
    puVar16 = (undefined8 *)(((longlong)iVar13 + -1) * 0x10 + *(longlong *)(param_1 + 0xb8));
    uVar19 = *puVar16;
    uVar17 = puVar16[1];
  }
  *(undefined8 *)(param_1 + 0x70) = uVar19;
  *(undefined8 *)(param_1 + 0x78) = uVar17;
  FUN_26cea2690(param_1);
  return;
}


/* Address: 26cea4f40; Name: FUN_26cea4f40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea5012) */

void FUN_26cea4f40(longlong param_1,float param_2,float param_3,float param_4,uint param_5,
                  undefined4 param_6)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (param_5 < 0x1000000) {
    return;
  }
  param_4 = param_4 + DAT_26d08cc00;
  param_2 = param_2 + DAT_26d08cc00;
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == *(int *)(param_1 + 0x54)) {
    if (iVar1 == 0) {
      iVar4 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar4 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar4 = iVar3;
      }
      if (iVar4 <= iVar1) goto LAB_26cea4f89;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    fVar5 = DAT_26d08cc00;
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea4f89:
    pvVar2 = *(void **)(param_1 + 0x58);
    fVar5 = DAT_26d08cc00;
  }
  *(ulonglong *)((longlong)pvVar2 + (longlong)iVar1 * 8) = CONCAT44(param_4,param_2);
  iVar4 = *(int *)(param_1 + 0x50);
  iVar1 = iVar4 + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (*(int *)(param_1 + 0x54) == iVar1) {
    iVar4 = iVar4 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar3 = 8;
      if (7 < iVar4) {
        iVar3 = iVar4;
      }
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      if (iVar4 <= iVar3) {
        iVar4 = iVar3;
      }
      iVar3 = iVar4;
      if (iVar4 <= iVar1) goto LAB_26cea4fac;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar3;
  }
  else {
LAB_26cea4fac:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar2 + (longlong)iVar1 * 8) = CONCAT44(param_4,param_3 + fVar5);
  iVar1 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (1 < iVar1) {
    FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),iVar1,param_5,param_6,0);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cea51b0; Name: FUN_26cea51b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea528a) */

void FUN_26cea51b0(longlong param_1,float param_2,float param_3,float param_4,uint param_5,
                  undefined4 param_6)

{
  undefined1 auVar1 [16];
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined1 in_register_00001284 [12];
  
  if (param_5 < 0x1000000) {
    return;
  }
  param_2 = param_2 + DAT_26d08cc00;
  auVar1._4_12_ = in_register_00001284;
  auVar1._0_4_ = param_3 + DAT_26d08cc00;
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == *(int *)(param_1 + 0x54)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar4 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 <= iVar2) goto LAB_26cea51fa;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    fVar6 = DAT_26d08cc00;
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar5;
  }
  else {
LAB_26cea51fa:
    pvVar3 = *(void **)(param_1 + 0x58);
    fVar6 = DAT_26d08cc00;
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) =
       (ulonglong)(uint)param_2 + (auVar1._0_8_ << 0x20);
  iVar5 = *(int *)(param_1 + 0x50);
  iVar2 = iVar5 + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (*(int *)(param_1 + 0x54) == iVar2) {
    iVar5 = iVar5 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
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
      if (iVar5 <= iVar2) goto LAB_26cea521d;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea521d:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(param_4 + fVar6,param_2);
  iVar2 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (1 < iVar2) {
    FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),iVar2,param_5,param_6,0);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cea5430; Name: FUN_26cea5430; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea57e2) */

void FUN_26cea5430(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 local_90 [14];
  
  fVar1 = DAT_26d08cc00;
  fVar7 = 0.0;
  if (DAT_26d08cc00 <= param_4) {
    uVar9 = *(undefined8 *)param_2;
    fVar8 = (float)((uint)(param_3[1] - (float)((ulonglong)uVar9 >> 0x20)) & DAT_26d08cc30);
    fVar6 = (float)((uint)(*param_3 - (float)uVar9) & DAT_26d08cc30);
    if ((param_5 & 0x1f0) == 0) {
      fVar7 = fVar6 * DAT_26d08cc00 - DAT_26d08ccfc;
      fVar8 = fVar8 * DAT_26d08cc00 - DAT_26d08ccfc;
      if (fVar7 <= param_4) {
        param_4 = fVar7;
      }
      fVar6 = param_4;
      if (fVar8 <= param_4) {
        fVar6 = fVar8;
      }
      fVar8 = fVar6;
      fVar10 = fVar6;
      param_4 = fVar6;
      if (DAT_26d08cc00 <= fVar6) goto LAB_26cea54f6;
    }
    else {
      if ((~param_5 & 0x30) == 0) {
        fVar6 = fVar6 * DAT_26d08cc00;
      }
      else if ((~param_5 & 0xc0) == 0) {
        fVar6 = fVar6 * DAT_26d08cc00;
      }
      if (fVar6 - DAT_26d08ccfc <= param_4) {
        param_4 = fVar6 - DAT_26d08ccfc;
      }
      if ((~param_5 & 0x50) == 0) {
        fVar8 = fVar8 * DAT_26d08cc00 - DAT_26d08ccfc;
        fVar6 = param_4;
        if (fVar8 <= param_4) {
          fVar6 = fVar8;
        }
        if (DAT_26d08cc00 <= fVar6) {
          param_4 = fVar6;
          fVar8 = fVar6;
          if ((param_5 & 0x20) == 0) {
            fVar10 = fVar7;
            if ((param_5 & 0x80) == 0) {
              fVar10 = 0.0;
              param_4 = fVar7;
            }
          }
          else {
            fVar10 = fVar6;
            if ((param_5 & 0x80) == 0) {
              param_4 = 0.0;
            }
          }
          goto LAB_26cea54f6;
        }
      }
      else {
        if ((~param_5 & 0xa0) != 0) {
          if (fVar8 - DAT_26d08ccfc <= param_4) {
            param_4 = fVar8 - DAT_26d08ccfc;
          }
          goto LAB_26cea5491;
        }
        fVar6 = fVar8 * DAT_26d08cc00 - DAT_26d08ccfc;
        if (fVar6 <= param_4) {
          param_4 = fVar6;
        }
        if (DAT_26d08cc00 <= param_4) {
          fVar8 = param_4;
          fVar10 = param_4;
          fVar6 = param_4;
          if ((param_5 & 0x10) == 0) {
            fVar6 = 0.0;
            goto LAB_26cea54cd;
          }
          goto LAB_26cea54df;
        }
      }
    }
  }
  else {
LAB_26cea5491:
    if ((DAT_26d08cc00 <= param_4) && ((param_5 & 0x1f0) != 0x100)) {
      uVar9 = *(undefined8 *)param_2;
      fVar6 = param_4;
      if ((param_5 & 0x10) == 0) {
        fVar6 = 0.0;
      }
      fVar8 = param_4;
      fVar10 = 0.0;
      if ((param_5 & 0x20) != 0) {
        fVar10 = param_4;
      }
LAB_26cea54cd:
      param_4 = 0.0;
      if ((param_5 & 0x80) != 0) {
        param_4 = fVar8;
      }
LAB_26cea54df:
      if ((param_5 & 0x40) == 0) {
        fVar8 = fVar7;
      }
LAB_26cea54f6:
      local_90[0] = CONCAT44((float)((ulonglong)uVar9 >> 0x20) + fVar6,(float)uVar9 + fVar6);
      if (fVar6 < DAT_26d08cc00) {
        FUN_26d058700(param_1 + 0x50,local_90);
      }
      else {
        FUN_26cea1c40(param_1,local_90,param_3,0x18,0x24,0);
      }
      local_90[0] = CONCAT44(param_2[1] + fVar10,*param_3 - fVar10);
      if (fVar10 < fVar1) {
        FUN_26d058700(param_1 + 0x50,local_90);
      }
      else {
        FUN_26cea1c40(param_1,local_90);
      }
      local_90[0] = CONCAT44((float)((ulonglong)*(undefined8 *)param_3 >> 0x20) - param_4,
                             (float)*(undefined8 *)param_3 - param_4);
      if (param_4 < fVar1) {
        FUN_26d058700(param_1 + 0x50,local_90);
      }
      else {
        FUN_26cea1c40(param_1,local_90);
      }
      local_90[0] = CONCAT44(param_3[1] - fVar8,fVar8 + *param_2);
      if (fVar8 < fVar1) {
        FUN_26d058700(param_1 + 0x50,local_90);
      }
      else {
        FUN_26cea1c40(param_1,local_90);
      }
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == *(int *)(param_1 + 0x54)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar4 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 <= iVar2) goto LAB_26cea56ad;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar5;
  }
  else {
LAB_26cea56ad:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar3 + (longlong)iVar2 * 8) = *(undefined8 *)param_2;
  iVar5 = *(int *)(param_1 + 0x50);
  fVar1 = param_2[1];
  fVar7 = *param_3;
  iVar2 = iVar5 + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (*(int *)(param_1 + 0x54) == iVar2) {
    iVar5 = iVar5 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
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
      if (iVar5 <= iVar2) goto LAB_26cea56d9;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea56d9:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(fVar1,fVar7);
  iVar5 = *(int *)(param_1 + 0x50);
  iVar2 = iVar5 + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (*(int *)(param_1 + 0x54) == iVar2) {
    iVar5 = iVar5 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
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
      if (iVar5 <= iVar2) goto LAB_26cea56f8;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea56f8:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar3 + (longlong)iVar2 * 8) = *(undefined8 *)param_3;
  iVar5 = *(int *)(param_1 + 0x50);
  fVar1 = param_3[1];
  fVar7 = *param_2;
  iVar2 = iVar5 + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (*(int *)(param_1 + 0x54) == iVar2) {
    iVar5 = iVar5 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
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
      if (iVar5 <= iVar2) goto LAB_26cea5726;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea5726:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(fVar1,fVar7);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


/* Address: 26cea5bf0; Name: FUN_26cea5bf0; Status: ok */

void FUN_26cea5bf0(longlong param_1,undefined8 param_2,float param_3,uint param_4,int param_5,
                  undefined4 param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if ((0xffffff < param_4) && (DAT_26d08cc00 <= param_3)) {
    if (param_5 < 1) {
      FUN_26cea1c40(param_1,param_2,param_3 - DAT_26d08cc00,0,0x30,0);
      iVar1 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar1;
    }
    else if (param_3 - DAT_26d08cc00 < DAT_26d08cc00) {
      FUN_26d058700(param_1 + 0x50);
      iVar1 = *(int *)(param_1 + 0x50);
    }
    else {
      iVar1 = 0x200;
      if (param_5 < 0x201) {
        iVar1 = param_5;
      }
      if (iVar1 < 3) {
        iVar1 = 3;
      }
      auVar2._4_12_ = SUB1612((undefined1  [16])0x0,4);
      auVar2._0_4_ = (float)iVar1;
      FUN_26cea1140(param_1,auVar2._0_8_,3,0,
                    ((auVar2._0_4_ - DAT_26d08ccfc) * DAT_26d08cc84) / auVar2._0_4_,iVar1 + -1);
      iVar1 = *(int *)(param_1 + 0x50);
    }
    if (1 < iVar1) {
      FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),iVar1,param_4,param_6,0x200);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


/* Address: 26cea5d10; Name: FUN_26cea5d10; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea61c6) */

void FUN_26cea5d10(longlong param_1,undefined8 *param_2,float param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_70;
  float local_6c;
  undefined8 local_60 [8];
  
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (*(float *)(lVar2 + 0x1f0) < param_3) {
    fVar9 = (float)((uint)(param_5 - param_4) & DAT_26d08cc30);
    if ((uint)(int)(DAT_26d08cc4c + param_3) < 0x40) {
      uVar3 = (uint)*(byte *)(lVar2 + 500 + (ulonglong)(uint)(int)(DAT_26d08cc4c + param_3));
    }
    else {
      fVar10 = *(float *)(lVar2 + 0x2c);
      if (param_3 <= *(float *)(lVar2 + 0x2c)) {
        fVar10 = param_3;
      }
      fVar10 = acosf(DAT_26d08ccfc - fVar10 / param_3);
      fVar10 = ceilf(DAT_26d08cc50 / fVar10);
      uVar3 = (int)fVar10 + 1U & 0xfffffffe;
      if (0x200 < (int)uVar3) {
        uVar3 = 0x200;
      }
      if ((int)uVar3 < 4) {
        uVar3 = 4;
      }
    }
    ceilf(((float)(int)uVar3 * fVar9) / DAT_26d08cc84);
    FUN_26cea1140(param_1,param_2,param_3);
    return;
  }
  fVar10 = (param_4 * DAT_26d08cc88) / DAT_26d08cc84;
  fVar9 = (param_5 * DAT_26d08cc88) / DAT_26d08cc84;
  if (param_4 <= param_5) {
    fVar10 = ceilf(fVar10);
    iVar6 = (int)fVar10;
    fVar10 = (float)(int)fVar9;
    if ((fVar9 < 0.0) && (fVar9 != fVar10)) {
      fVar10 = (float)((int)fVar9 + -1);
    }
    iVar8 = (int)fVar10;
    iVar7 = iVar8 - iVar6;
  }
  else {
    fVar11 = (float)(int)fVar10;
    fVar9 = ceilf(fVar9);
    iVar8 = (int)fVar9;
    if ((fVar10 < 0.0) && (fVar10 != fVar11)) {
      fVar11 = (float)((int)fVar10 + -1);
    }
    iVar6 = (int)fVar11;
    iVar7 = iVar6 - iVar8;
  }
  iVar5 = 0;
  if (-1 < iVar7) {
    iVar5 = iVar7;
  }
  fVar9 = (float)((uint)(((float)iVar6 * DAT_26d08cc50 + (float)iVar6 * DAT_26d08cc50) /
                         DAT_26d08cc88 - param_4) & DAT_26d08cc30);
  fVar10 = (float)((uint)(param_5 -
                         ((float)iVar8 * DAT_26d08cc50 + (float)iVar8 * DAT_26d08cc50) /
                         DAT_26d08cc88) & DAT_26d08cc30);
  iVar5 = ((iVar5 + (uint)(DAT_26d08cc40 <= fVar9) + 2) - (uint)(fVar10 < DAT_26d08cc40)) +
          *(int *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x54) < iVar5) {
    pvVar4 = (void *)FUN_26cf50d40((longlong)iVar5 << 3);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x58));
    }
    *(void **)(param_1 + 0x58) = pvVar4;
    *(int *)(param_1 + 0x54) = iVar5;
  }
  if (DAT_26d08cc40 <= fVar9) {
    FUN_26ce82e10();
    local_60[0] = CONCAT44(local_6c * param_3 + (float)((ulonglong)*param_2 >> 0x20),
                           local_70 * param_3 + (float)*param_2);
    FUN_26d058700(param_1 + 0x50,local_60);
  }
  if (0 < iVar7) {
    FUN_26cea1c40(param_1,param_2,param_3,iVar6,iVar8,0);
  }
  if (fVar10 < DAT_26d08cc40) {
    return;
  }
  FUN_26ce82e10();
  iVar6 = *(int *)(param_1 + 0x50);
  uVar1 = *param_2;
  if (iVar6 == *(int *)(param_1 + 0x54)) {
    if (iVar6 == 0) {
      iVar7 = 8;
    }
    else {
      iVar8 = iVar6 / 2 + iVar6;
      iVar7 = iVar6 + 1;
      if (iVar6 + 1 <= iVar8) {
        iVar7 = iVar8;
      }
      if (iVar7 <= iVar6) goto LAB_26cea604c;
    }
    pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar4,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar4;
    iVar6 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar7;
  }
  else {
LAB_26cea604c:
    pvVar4 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar4 + (longlong)iVar6 * 8) =
       CONCAT44(local_6c * param_3 + (float)((ulonglong)uVar1 >> 0x20),
                local_70 * param_3 + (float)uVar1);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


/* Address: 26cea6240; Name: FUN_26cea6240; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea62d2) */

void FUN_26cea6240(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  ulonglong uVar5;
  
  uVar2 = 0;
  *(undefined1 (*) [16])(param_1 + 0xa0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xb0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xc0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xd0) = (undefined1  [16])0x0;
  do {
    uVar5 = (ulonglong)uVar2;
    uVar2 = uVar2 + 0x40;
    *(undefined1 (*) [16])(param_1 + uVar5) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x10 + uVar5) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x20 + uVar5) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x30 + uVar5) = (undefined1  [16])0x0;
  } while (uVar2 < 0xc0);
  *(longlong *)(param_1 + 0x38) = param_2;
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x58);
  if (iVar1 == *(int *)(param_2 + 0x5c)) {
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      iVar3 = iVar1 + 1;
      if (iVar1 + 1 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 <= iVar1) goto LAB_26cea62a1;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar3 << 3);
    if (*(void **)(param_2 + 0x60) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_2 + 0x60),(longlong)*(int *)(param_2 + 0x58) << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_2 + 0x60));
    }
    *(void **)(param_2 + 0x60) = _Dst;
    iVar1 = *(int *)(param_2 + 0x58);
    *(int *)(param_2 + 0x5c) = iVar3;
  }
  else {
LAB_26cea62a1:
    _Dst = *(void **)(param_2 + 0x60);
  }
  *(longlong *)((longlong)_Dst + (longlong)iVar1 * 8) = param_1;
  *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 1;
  return;
}


/* Address: 26cea6410; Name: FUN_26cea6410; Status: ok */

void FUN_26cea6410(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  
  FUN_26cea1ae0();
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    iVar4 = *(int *)(lVar1 + 0x58);
    plVar2 = *(longlong **)(lVar1 + 0x60);
    for (plVar3 = plVar2; plVar3 < plVar2 + iVar4; plVar3 = plVar3 + 1) {
      if (param_1 == *plVar3) {
        if (plVar3 < plVar2 + iVar4) {
          if (plVar3 < plVar2 + (longlong)iVar4 + -1) {
            *plVar3 = plVar2[(longlong)iVar4 + -1];
            iVar4 = *(int *)(lVar1 + 0x58);
          }
          *(int *)(lVar1 + 0x58) = iVar4 + -1;
        }
        break;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(longlong *)(param_1 + 200) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 200),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0xb8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0xa8),DAT_26d15c2f0);
  }
  FUN_26cf03b90(param_1 + 0x88);
  if (*(longlong *)(param_1 + 0x98) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x98),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x58) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x58),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x28),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x18),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 8),DAT_26d15c2f0);
  }
  return;
}


/* Address: 26cea6550; Name: FUN_26cea6550; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea6550(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  memset(param_1 + 0x27,0,0x3d0);
  uVar2 = _UNK_26d08c908;
  uVar1 = _DAT_26d08c900;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  uVar2 = _UNK_26d08c918;
  uVar1 = _DAT_26d08c910;
  param_1[6] = 0x3f00000000000000;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  uVar2 = _UNK_26d08c928;
  uVar1 = _DAT_26d08c920;
  *(undefined8 *)((longlong)param_1 + 0xe4) = 0x4040000040400000;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  uVar2 = _UNK_26d08c938;
  uVar1 = _DAT_26d08c930;
  *(undefined4 *)(param_1 + 0x1a) = 0x40000;
  *(undefined8 *)((longlong)param_1 + 0x3c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x44) = uVar2;
  uVar2 = _UNK_26d08c948;
  uVar1 = _DAT_26d08c940;
  *(undefined4 *)((longlong)param_1 + 0xec) = 1;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x54) = uVar2;
  uVar1 = _UNK_26d08c958;
  *(undefined8 *)((longlong)param_1 + 0x5c) = _DAT_26d08c950;
  *(undefined8 *)((longlong)param_1 + 100) = uVar1;
  uVar1 = _UNK_26d08c968;
  *(undefined8 *)((longlong)param_1 + 0x6c) = _DAT_26d08c960;
  *(undefined8 *)((longlong)param_1 + 0x74) = uVar1;
  uVar1 = _DAT_26d08c978;
  *(undefined8 *)((longlong)param_1 + 0x7c) = _DAT_26d08c970;
  *(undefined8 *)((longlong)param_1 + 0x84) = uVar1;
  uVar1 = _UNK_26d08c988;
  *(undefined8 *)((longlong)param_1 + 0x8c) = _DAT_26d08c980;
  *(undefined8 *)((longlong)param_1 + 0x94) = uVar1;
  uVar1 = _DAT_26d08c998;
  *(undefined8 *)((longlong)param_1 + 0x9c) = _DAT_26d08c990;
  *(undefined8 *)((longlong)param_1 + 0xa4) = uVar1;
  uVar1 = _UNK_26d08c9a8;
  *(undefined8 *)((longlong)param_1 + 0xac) = _DAT_26d08c9a0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = uVar1;
  uVar1 = _UNK_26d08c9b8;
  *(undefined8 *)((longlong)param_1 + 0xbc) = _DAT_26d08c9b0;
  *(undefined8 *)((longlong)param_1 + 0xc4) = uVar1;
  uVar1 = _UNK_26d08c9c8;
  *(undefined8 *)((longlong)param_1 + 0xd4) = _DAT_26d08c9c0;
  *(undefined8 *)((longlong)param_1 + 0xdc) = uVar1;
  uVar2 = _UNK_26d08c808;
  uVar1 = _DAT_26d08c800;
  param_1[0x24] = 0x4040000040400000;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  uVar2 = _UNK_26d08c9d8;
  uVar1 = _DAT_26d08c9d0;
  *(undefined2 *)((longlong)param_1 + 300) = 0x101;
  param_1[0x26] = 0x3e99999a3fa00000;
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar2;
  uVar6 = _UNK_26d08c9ec;
  uVar5 = _UNK_26d08c9e8;
  uVar4 = _UNK_26d08c9e4;
  uVar3 = _DAT_26d08c9e0;
  param_1[0xa1] = 0x3e19999a3e19999a;
  *(undefined4 *)(param_1 + 0x25) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x12e) = 1;
  *(undefined4 *)(param_1 + 0xa2) = 0x3ecccccd;
  *(undefined8 *)((longlong)param_1 + 0x514) = 0x304000000a400;
  *(undefined8 *)((longlong)param_1 + 0x51c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x22) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x114) = uVar4;
  *(undefined4 *)(param_1 + 0x23) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x11c) = uVar6;
  FUN_26cf2b050(param_1);
  return;
}


/* Address: 26cea66f0; Name: FUN_26cea66f0; Status: ok */

void FUN_26cea66f0(code *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26cea6710; Name: FUN_26cea6710; Status: ok */

void FUN_26cea6710(code *param_1)

{
  (*param_1)();
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26cea6720; Name: FUN_26cea6720; Status: ok */

void FUN_26cea6720(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129b70;
  FUN_26d067ff0();
  free(param_1);
  return;
}


/* Address: 26cea6750; Name: FUN_26cea6750; Status: ok */

void FUN_26cea6750(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129b70;
  FUN_26d067ff0();
  return;
}


/* Address: 26cea6760; Name: FUN_26cea6760; Status: ok */

void FUN_26cea6760(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129bc8;
  FUN_26cea6750();
  free(param_1);
  return;
}


/* Address: 26cea6790; Name: FUN_26cea6790; Status: ok */

void FUN_26cea6790(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129bc8;
  FUN_26cea6750();
  return;
}


/* Address: 26cea67a0; Name: FUN_26cea67a0; Status: ok */

undefined8
FUN_26cea67a0(int param_1,ulonglong param_2,longlong param_3,byte *param_4,undefined8 param_5)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong in_R10;
  ulonglong uVar19;
  undefined **ppuVar20;
  byte *unaff_R12;
  ulonglong uVar21;
  longlong unaff_R13;
  longlong lVar22;
  bool bVar23;
  longlong unaff_XMM6_Qa;
  byte *unaff_XMM6_Qb;
  longlong local_108;
  uint local_fc;
  undefined8 local_f8;
  byte local_ce;
  int local_bc;
  byte *local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  longlong local_80;
  byte *pbStack_78;
  byte local_70;
  undefined1 local_6f;
  longlong local_60;
  
  local_60 = *(longlong *)PTR_DAT_26d090670;
  local_bc = 0;
  uVar19 = param_2 & 0xffffffff;
  local_b8 = (byte *)0x0;
  if (param_1 != 1) {
    uVar7 = 3;
    goto LAB_26cea68a5;
  }
  uVar6 = param_3 + 0xb8b1aabcbcd4d500;
  bVar1 = uVar6 < 2;
  bVar23 = (int)param_2 == 6;
  bVar3 = bVar23 && bVar1;
  if (bVar23 && bVar1) {
    lVar22 = *(longlong *)(param_4 + -0x10);
    unaff_R13 = 0;
    if (lVar22 != 0) {
      local_108 = *(longlong *)(param_4 + -0x18);
      uVar21 = (ulonglong)*(uint *)(param_4 + -0x24);
LAB_26cea6845:
      uVar19 = (ulonglong)(int)uVar21;
      if ((int)uVar21 < 0) {
        local_70 = local_ce;
        FUN_26ce90dc0(param_5,local_108,&local_98);
        bVar4 = local_70;
        FUN_26ce92550(local_70,param_5);
        uVar7 = FUN_26ce92550(bVar4,param_5);
        *(undefined8 *)(param_4 + -0x10) = uVar7;
      }
      goto LAB_26cea6860;
    }
LAB_26cea6ac5:
    FUN_26d07e900();
LAB_26cea6ad0:
    lVar22 = unaff_R13 + local_90;
    uVar16 = (uint)uVar19;
    if (in_R10 == 0) {
      if ((lVar22 != 0) && ((uVar19 & 1) == 0)) {
        uVar19 = 0;
        goto LAB_26cea6860;
      }
    }
    else if (lVar22 != 0) {
      pbVar8 = unaff_R12 + (in_R10 - 1);
      ppuVar20 = &PTR_PTR_26d129618;
      if (((uVar19 & 8) == 0) && (ppuVar20 = &PTR_PTR_26d129640, uVar6 < 2)) {
        local_b8 = param_4 + 0x40;
        if ((*param_4 & 1) != 0) {
          local_b8 = *(byte **)(param_4 + -0x50);
        }
        ppuVar20 = *(undefined ***)(local_b8 + -0x90);
      }
      bVar4 = local_ce & 7;
      do {
        uVar21 = 0;
        uVar12 = 0;
        pbVar14 = pbVar8;
        do {
          bVar11 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          bVar10 = (byte)uVar12;
          uVar12 = uVar12 + 7;
          uVar21 = uVar21 | (ulonglong)(bVar11 & 0x7f) << (bVar10 & 0x3f);
        } while ((char)bVar11 < '\0');
        if ((uVar12 < 0x40) && ((bVar11 & 0x40) != 0)) {
          uVar21 = -(1L << ((byte)uVar12 & 0x3f)) | uVar21;
        }
        uVar15 = 0;
        uVar12 = 0;
        pbVar13 = pbVar14;
        do {
          bVar11 = *pbVar13;
          pbVar13 = pbVar13 + 1;
          bVar10 = (byte)uVar12;
          uVar12 = uVar12 + 7;
          uVar15 = uVar15 | (ulonglong)(bVar11 & 0x7f) << (bVar10 & 0x3f);
        } while ((char)bVar11 < '\0');
        if ((0x3f < uVar12) || ((bVar11 & 0x40) == 0)) {
          if (uVar21 == 0) {
            bVar3 = true;
          }
          else if (uVar16 != 2) goto LAB_26cea6c09;
          goto LAB_26cea6c65;
        }
        uVar15 = uVar15 | -(1L << ((byte)uVar12 & 0x3f));
        if (uVar21 == 0) {
          bVar3 = true;
        }
        else if (uVar16 != 2) {
LAB_26cea6c09:
          if ((longlong)uVar21 < 1) {
            if ((((byte)((uVar16 & 8) >> 3) ^ 1) & bVar1 & ppuVar20 != (undefined **)0x0) == 0) {
              uVar18 = 0;
              bVar11 = 0;
              pbVar13 = (byte *)(~uVar21 + unaff_XMM6_Qa);
              do {
                bVar10 = *pbVar13;
                pbVar13 = pbVar13 + 1;
                bVar2 = bVar11 & 0x3f;
                bVar11 = bVar11 + 7;
                uVar18 = uVar18 | (ulonglong)(bVar10 & 0x7f) << bVar2;
              } while ((char)bVar10 < '\0');
              if (uVar18 == 0) goto LAB_26cea6de6;
            }
            else {
              local_70 = local_ce;
              local_80 = unaff_XMM6_Qa;
              pbStack_78 = unaff_XMM6_Qb;
              cVar5 = FUN_26ce914c0(&local_98,ppuVar20,local_b8);
              if (cVar5 == '\0') {
                if ((uVar19 & 1) == 0) goto LAB_26cea6e07;
                goto LAB_26cea6ccc;
              }
            }
          }
          else {
            lVar17 = unaff_XMM6_Qa;
            if (local_ce != 0xff) {
              if (bVar4 == 2) {
                lVar17 = unaff_XMM6_Qa + uVar21 * -2;
              }
              else if (bVar4 < 3) {
                if (bVar4 != 0) goto LAB_26cea6eb2;
LAB_26cea6e98:
                lVar17 = unaff_XMM6_Qa + uVar21 * -8;
              }
              else {
                lVar17 = unaff_XMM6_Qa + uVar21 * -4;
                if (bVar4 != 3) {
                  if (bVar4 == 4) goto LAB_26cea6e98;
LAB_26cea6eb2:
                  if (local_60 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  goto LAB_26cea6f06;
                }
              }
            }
            FUN_26ce967a0(local_fc,local_f8,lVar17);
            if ((local_a0 == 0) ||
               ((ppuVar20 != (undefined **)0x0 &&
                (cVar5 = FUN_26ce908e0(local_a0,ppuVar20,&local_b8), cVar5 != '\0')))) {
LAB_26cea6de6:
              if ((uVar19 & 1) != 0) goto LAB_26cea6a59;
LAB_26cea6e07:
              if ((uVar6 < 2) && ((uVar19 & 8) == 0)) goto LAB_26cea6845;
              if ((int)uVar21 < 0) {
                if (local_60 == *(longlong *)PTR_DAT_26d090670) {
                  uVar7 = FUN_26d07e560();
                  FUN_26d0736d0(uVar7);
LAB_26cea6ac0:
                    /* WARNING: Subroutine does not return */
                  FUN_26d07e540();
                }
                goto LAB_26cea6f06;
              }
              uVar19 = uVar21 & 0xffffffff;
              goto LAB_26cea6860;
            }
          }
LAB_26cea6c65:
          if (uVar15 == 0) goto LAB_26cea6e4a;
        }
        pbVar8 = pbVar14 + uVar15;
      } while( true );
    }
  }
  else {
    local_108 = FUN_26ce81cc0(param_5);
    if (local_108 != 0) {
      local_80 = 0;
      pbStack_78 = (byte *)0x0;
      local_70 = 0;
      pbVar8 = (byte *)FUN_26ce90dc0(param_5,local_108,&local_98);
      unaff_R12 = pbStack_78;
      unaff_XMM6_Qa = local_80;
      local_fc = (uint)local_70;
      local_ce = local_70;
      local_f8 = FUN_26ce92550(local_fc,param_5);
      local_88 = local_f8;
      lVar22 = FUN_26ce81ca0(param_5,&local_bc);
      uVar21 = lVar22 - (ulonglong)(local_bc == 0);
      do {
        unaff_XMM6_Qb = unaff_R12;
        if (unaff_R12 <= pbVar8) {
LAB_26cea6a4b:
          if ((param_2 & 1) != 0) {
            pbVar8 = (byte *)0x0;
            lVar22 = 0;
            uVar21 = 0;
            goto LAB_26cea6a59;
          }
          uVar19 = (ulonglong)((uint)(param_2 >> 3) & 1);
          if (((param_2 >> 3 & 1) != 0) || (1 < uVar6)) goto LAB_26cea6ac0;
          goto LAB_26cea6ac5;
        }
        uVar7 = FUN_26ce92550(local_6f,0);
        uVar7 = FUN_26ce967a0(local_6f,uVar7,pbVar8,&local_b0);
        uVar9 = FUN_26ce92550(local_6f,0);
        uVar7 = FUN_26ce967a0(local_6f,uVar9,uVar7,&local_a8);
        uVar9 = FUN_26ce92550(local_6f,0);
        pbVar8 = (byte *)FUN_26ce967a0(local_6f,uVar9,uVar7);
        in_R10 = 0;
        bVar4 = 0;
        do {
          bVar11 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          bVar10 = bVar4 & 0x3f;
          bVar4 = bVar4 + 7;
          in_R10 = in_R10 | (ulonglong)(bVar11 & 0x7f) << bVar10;
        } while ((char)bVar11 < '\0');
        unaff_R13 = local_98;
        if (uVar21 < (ulonglong)(local_b0 + local_98)) goto LAB_26cea6a4b;
      } while ((ulonglong)(local_b0 + local_98 + local_a8) <= uVar21);
      unaff_R13 = local_a0;
      if (local_a0 != 0) goto LAB_26cea6ad0;
    }
  }
LAB_26cea6a7c:
  uVar7 = 8;
  goto LAB_26cea68a5;
LAB_26cea6a59:
  if (uVar6 < 2) {
LAB_26cea6ccc:
    *(int *)(param_4 + -0x24) = (int)uVar21;
    *(byte **)(param_4 + -0x20) = pbVar8;
    *(longlong *)(param_4 + -0x18) = local_108;
    *(longlong *)(param_4 + -0x10) = lVar22;
    *(byte **)(param_4 + -8) = local_b8;
  }
  uVar7 = 6;
  goto LAB_26cea68a5;
LAB_26cea6e4a:
  if ((!bVar3) || ((uVar19 & 1) != 0)) goto LAB_26cea6a7c;
  uVar19 = 0;
LAB_26cea6860:
  FUN_26ce81c60(param_5,0,param_4);
  FUN_26ce81c60(param_5,1,uVar19);
  FUN_26ce81cb0(param_5,lVar22);
  uVar7 = 7;
LAB_26cea68a5:
  if (local_60 == *(longlong *)PTR_DAT_26d090670) {
    return uVar7;
  }
LAB_26cea6f06:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26cea6f40; Name: FUN_26cea6f40; Status: ok */

void FUN_26cea6f40(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    puVar9 = *(undefined8 **)(param_1 + 0x70);
    puVar11 = puVar9 + *(int *)(param_1 + 0x68);
    do {
      uVar1 = *puVar9;
      puVar9 = puVar9 + 1;
      FUN_26ce8add0(param_1,uVar1,0);
    } while (puVar11 != puVar9);
  }
  FUN_26ce87f40(param_1);
  FUN_26cea7240(param_1);
  iVar3 = *(int *)(param_1 + 0x68);
  lVar6 = *(longlong *)(param_1 + 0x70);
  if (0 < iVar3) {
    lVar10 = 0;
    do {
      puVar9 = *(undefined8 **)(lVar6 + lVar10 * 8);
      if (puVar9 != (undefined8 *)0x0) {
        lVar6 = puVar9[1];
        if (((lVar6 != 0) && (lVar2 = *(longlong *)(lVar6 + 0x2b0), lVar2 != 0)) &&
           (iVar3 = *(int *)(lVar2 + 0xc0), 0 < iVar3)) {
          uVar8 = 0;
          lVar5 = lVar2;
          do {
            lVar12 = (ulonglong)(uVar8 & 0x1f) * 0x68 +
                     *(longlong *)
                      (*(longlong *)(lVar2 + 0xd0) + (ulonglong)(uint)((int)uVar8 >> 5) * 8);
            if (((*(int *)(lVar5 + 0xa4) < *(int *)(lVar12 + 0x50)) ||
                (puVar9 != *(undefined8 **)(lVar12 + 0x58))) ||
               ((*(byte *)(lVar12 + 0x4f) & 4) != 0)) {
              if (iVar3 <= (int)(uVar8 + 1)) break;
            }
            else {
              FUN_26ce87d90(lVar6,puVar9);
              iVar3 = *(int *)(lVar2 + 0xc0);
              if (iVar3 <= (int)(uVar8 + 1)) break;
            }
            uVar8 = uVar8 + 1;
            lVar5 = *(longlong *)(lVar6 + 0x2b0);
          } while( true );
        }
        *(undefined1 *)(puVar9 + 9) = 0;
        *puVar9 = 0;
        *(undefined1 (*) [16])(puVar9 + 7) = (undefined1  [16])0x0;
        if (puVar9[0xb] != 0) {
          (*(code *)PTR_free_26d07f068)(puVar9[0xb],DAT_26d15c2f0);
        }
        if (puVar9[5] != 0) {
          (*(code *)PTR_free_26d07f068)(puVar9[5],DAT_26d15c2f0);
        }
        (*(code *)PTR_free_26d07f068)(puVar9,DAT_26d15c2f0);
        iVar3 = *(int *)(param_1 + 0x68);
        lVar6 = *(longlong *)(param_1 + 0x70);
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < iVar3);
  }
  if (lVar6 != 0) {
    *(undefined8 *)(param_1 + 0x68) = 0;
    (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 0x52) = 0;
  if (((longlong)*(int *)(param_1 + 0x2a0) & 0x1fffffffffffffffU) != 0) {
    plVar4 = *(longlong **)(param_1 + 0x2a8);
    plVar7 = plVar4 + *(int *)(param_1 + 0x2a0);
    do {
      while (lVar6 = *plVar4, *(longlong *)(lVar6 + 0x10) == param_1) {
        plVar4 = plVar4 + 1;
        *(undefined8 *)(lVar6 + 0x18) = 0;
        *(undefined8 *)(lVar6 + 0x20) = 0;
        if (plVar4 == plVar7) {
          return;
        }
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar7);
  }
  return;
}


/* Address: 26cea7140; Name: FUN_26cea7140; Status: ok */

uint FUN_26cea7140(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if (*(longlong *)(param_1 + 0x2b0) == 0) {
    FUN_26ce859c0();
    param_3 = param_3 & 0xffffffff;
    param_2 = param_2 & 0xffffffff;
  }
  uVar2 = FUN_26ce86b00(param_1,param_2,param_3,0);
  if (uVar2 != 0xffffffff) {
    if (param_4 != 0) {
      FUN_26d0592c0(param_1,uVar2,param_4);
    }
    if (*(char *)(param_1 + 0x51) != '\0') {
      puVar1 = (undefined2 *)
               (*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x68) +
               (longlong)
               ((*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x78) +
                         (ulonglong)(uVar2 & 0x7ffff) * 4) << 0xc) >> 0xc) * 8);
      FUN_26ce89870(*(undefined8 *)(param_1 + 0x38),*puVar1,puVar1[1],puVar1[2],puVar1[3]);
      *(undefined1 *)(param_1 + 0x52) = 0;
      return uVar2;
    }
  }
  return uVar2;
}


/* Address: 26cea7240; Name: FUN_26cea7240; Status: ok */

void FUN_26cea7240(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) == 0) {
    lVar5 = *(longlong *)(param_1 + 0x80);
    lVar8 = (longlong)*(int *)(param_1 + 0x78) * 0xa0;
    if (lVar8 == 0) goto LAB_26cea745d;
    lVar8 = lVar5 + lVar8;
LAB_26cea73ea:
    do {
      if (*(char *)(lVar5 + 0x34) != '\0') {
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar5 + 0x28),DAT_26d15c2f0);
      }
      *(undefined8 *)(lVar5 + 0x28) = 0;
      if (*(longlong *)(lVar5 + 0x50) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar5 + 0x50),DAT_26d15c2f0);
      }
      *(undefined8 *)(lVar5 + 0x50) = 0;
      lVar5 = lVar5 + 0xa0;
    } while (lVar5 != lVar8);
  }
  else {
    puVar7 = *(undefined8 **)(param_1 + 0x70);
    puVar6 = puVar7 + *(int *)(param_1 + 0x68);
    do {
      puVar1 = (undefined8 *)*puVar7;
      lVar8 = puVar1[1];
      if (((lVar8 != 0) && (lVar5 = *(longlong *)(lVar8 + 0x2b0), lVar5 != 0)) &&
         (iVar11 = *(int *)(lVar5 + 0xc0), 0 < iVar11)) {
        uVar3 = 0;
        lVar2 = lVar5;
        do {
          lVar10 = (ulonglong)(uVar3 & 0x1f) * 0x68 +
                   *(longlong *)
                    (*(longlong *)(lVar5 + 0xd0) + (ulonglong)(uint)((int)uVar3 >> 5) * 8);
          if (((*(int *)(lVar2 + 0xa4) < *(int *)(lVar10 + 0x50)) ||
              (puVar1 != *(undefined8 **)(lVar10 + 0x58))) || ((*(byte *)(lVar10 + 0x4f) & 4) != 0))
          {
            if (iVar11 <= (int)(uVar3 + 1)) break;
          }
          else {
            FUN_26ce87d90(lVar8,puVar1);
            iVar11 = *(int *)(lVar5 + 0xc0);
            if (iVar11 <= (int)(uVar3 + 1)) break;
          }
          uVar3 = uVar3 + 1;
          lVar2 = *(longlong *)(lVar8 + 0x2b0);
        } while( true );
      }
      *(undefined1 *)(puVar1 + 9) = 0;
      *puVar1 = 0;
      *(undefined1 (*) [16])(puVar1 + 7) = (undefined1  [16])0x0;
      if (((longlong)*(int *)(puVar1 + 4) & 0x1fffffffffffffffU) != 0) {
        plVar4 = (longlong *)puVar1[5];
        plVar9 = plVar4 + *(int *)(puVar1 + 4);
        do {
          while( true ) {
            lVar8 = *(longlong *)(*plVar4 + 0x90);
            if ((lVar8 != 0) || (lVar8 = *(longlong *)(param_1 + 0x2b8), lVar8 != 0)) break;
            plVar4 = plVar4 + 1;
            if (plVar9 == plVar4) goto LAB_26cea738b;
          }
          if (*(code **)(lVar8 + 0x20) != (code *)0x0) {
            (**(code **)(lVar8 + 0x20))(param_1);
          }
          plVar4 = plVar4 + 1;
        } while (plVar9 != plVar4);
      }
LAB_26cea738b:
      puVar7 = puVar7 + 1;
    } while (puVar6 != puVar7);
    lVar8 = (longlong)*(int *)(param_1 + 0x78) * 0xa0;
    if (lVar8 != 0) {
      lVar5 = *(longlong *)(param_1 + 0x80);
      lVar8 = lVar8 + lVar5;
      goto LAB_26cea73ea;
    }
  }
  if (((longlong)*(int *)(param_1 + 0x68) & 0x1fffffffffffffffU) != 0) {
    plVar9 = *(longlong **)(param_1 + 0x70);
    plVar4 = plVar9 + *(int *)(param_1 + 0x68);
    do {
      lVar8 = *plVar9;
      if (*(longlong *)(lVar8 + 0x28) != 0) {
        *(undefined8 *)(lVar8 + 0x20) = 0;
        (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar8 + 0x28),DAT_26d15c2f0);
        *(undefined8 *)(lVar8 + 0x28) = 0;
      }
      plVar9 = plVar9 + 1;
      *(uint *)(lVar8 + 0x10) = *(uint *)(lVar8 + 0x10) | 4;
    } while (plVar4 != plVar9);
  }
  lVar5 = *(longlong *)(param_1 + 0x80);
LAB_26cea745d:
  if (lVar5 != 0) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    (*(code *)PTR_free_26d07f068)(lVar5,DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  return;
}


/* Address: 26cea74c0; Name: FUN_26cea74c0; Status: ok */

void FUN_26cea74c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,float param_4,
                  undefined8 *param_5,longlong param_6)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulonglong uVar3;
  
  if (param_5 == (undefined8 *)0x0) {
    uVar2 = 0;
    do {
      uVar1 = (int)uVar2 + 0x40;
      uVar3 = (ulonglong)uVar1;
      *(undefined1 (*) [16])((longlong)&local_a8 + uVar2) = (undefined1  [16])0x0;
      *(undefined1 (*) [16])((longlong)&local_98 + uVar2) = (undefined1  [16])0x0;
      *(undefined1 (*) [16])((longlong)&local_88 + uVar2) = (undefined1  [16])0x0;
      *(undefined1 (*) [16])((longlong)&local_78 + uVar2) = (undefined1  [16])0x0;
      uVar2 = uVar3;
    } while (uVar1 < 0x80);
    local_78 = CONCAT35(local_78._5_3_,0x100000000);
    uStack_2c = 0x3f800000;
    local_48 = CONCAT44(0x7f7fffff,(undefined4)local_48);
    uStack_34 = 0x3f800000;
    uStack_30 = 0x3f800000;
    *(undefined1 (*) [16])((longlong)&local_a8 + uVar3) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_98 + uVar3) = (undefined1  [16])0x0;
  }
  else {
    local_a8 = *param_5;
    uStack_a0 = param_5[1];
    local_98 = param_5[2];
    uStack_90 = param_5[3];
    local_88 = param_5[4];
    local_78._4_4_ = (undefined4)((ulonglong)param_5[6] >> 0x20);
    uStack_70 = param_5[7];
    local_68 = param_5[8];
    lStack_60 = param_5[9];
    local_58 = param_5[10];
    uStack_50 = param_5[0xb];
    local_48 = param_5[0xc];
    uStack_40 = param_5[0xd];
    local_38 = (undefined4)param_5[0xe];
    uStack_34 = (undefined4)((ulonglong)param_5[0xe] >> 0x20);
    uStack_30 = (undefined4)param_5[0xf];
    uStack_2c = (undefined4)((ulonglong)param_5[0xf] >> 0x20);
    local_28 = param_5[0x10];
    uStack_20 = param_5[0x11];
    local_18 = param_5[0x12];
    uStack_10 = param_5[0x13];
  }
  local_78 = CONCAT44(local_78._4_4_,param_3);
  local_68 = CONCAT44(local_68._4_4_,
                      ~-(uint)(param_4 <= 0.0) & (uint)param_4 |
                      (uint)local_68 & -(uint)(param_4 <= 0.0));
  if (param_6 != 0) {
    lStack_60 = param_6;
  }
  uStack_80 = param_2;
  FUN_26cea7640();
  return;
}


/* Address: 26cea7640; Name: FUN_26cea7640; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea795a) */
/* WARNING: Removing unreachable block (ram,0x00026cea7af2) */
/* WARNING: Removing unreachable block (ram,0x00026cea78fa) */

undefined1 (*) [16] FUN_26cea7640(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *_Src;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  void *pvVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  longlong lVar16;
  size_t _Size;
  
  if (*(longlong *)(param_1 + 0x2b0) == 0) {
    FUN_26ce859c0();
  }
  iVar3 = *(int *)(param_1 + 0x68);
  if (*(char *)((longlong)param_2 + 0x35) == '\0') {
    pauVar11 = (undefined1 (*) [16])FUN_26cf50d40(0x60);
    *pauVar11 = (undefined1  [16])0x0;
    pauVar11[1] = (undefined1  [16])0x0;
    pauVar11[2] = (undefined1  [16])0x0;
    pauVar11[3] = (undefined1  [16])0x0;
    pauVar11[4] = (undefined1  [16])0x0;
    pauVar11[5] = (undefined1  [16])0x0;
    iVar7 = *(int *)(param_1 + 0x29c);
    uVar2 = *(undefined4 *)(param_2 + 8);
    *(int *)(param_1 + 0x29c) = iVar7 + 1;
    *(int *)(pauVar11[1] + 8) = iVar7;
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(pauVar11[1] + 0xc) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0xf);
    *(undefined4 *)pauVar11[1] = uVar4;
    iVar7 = *(int *)(param_1 + 0x68);
    *(undefined4 *)(pauVar11[1] + 4) = uVar2;
    if (iVar7 == *(int *)(param_1 + 0x6c)) {
      if (iVar7 == 0) {
        iVar8 = 8;
      }
      else {
        iVar12 = iVar7 / 2 + iVar7;
        iVar8 = iVar7 + 1;
        if (iVar7 + 1 <= iVar12) {
          iVar8 = iVar12;
        }
        if (iVar8 <= iVar7) goto LAB_26cea7a22;
      }
      pvVar10 = (void *)FUN_26cf50d40((longlong)iVar8 << 3);
      if (*(void **)(param_1 + 0x70) != (void *)0x0) {
        memcpy(pvVar10,*(void **)(param_1 + 0x70),(longlong)*(int *)(param_1 + 0x68) << 3);
        FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x70));
      }
      *(void **)(param_1 + 0x70) = pvVar10;
      iVar7 = *(int *)(param_1 + 0x68);
      *(int *)(param_1 + 0x6c) = iVar8;
    }
    else {
LAB_26cea7a22:
      pvVar10 = *(void **)(param_1 + 0x70);
    }
    *(undefined1 (**) [16])((longlong)pvVar10 + (longlong)iVar7 * 8) = pauVar11;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  else {
    pauVar11 = (undefined1 (*) [16])param_2[0x11];
    if (pauVar11 == (undefined1 (*) [16])0x0) {
      lVar9 = *(longlong *)(param_1 + 0x2b0);
      pauVar11 = *(undefined1 (**) [16])(*(longlong *)(param_1 + 0x70) + -8 + (longlong)iVar3 * 8);
    }
    else {
      lVar9 = *(longlong *)(param_1 + 0x2b0);
    }
    if ((lVar9 != 0) && (iVar7 = *(int *)(lVar9 + 0xc0), 0 < iVar7)) {
      uVar14 = 0;
      lVar13 = lVar9;
      do {
        lVar16 = (ulonglong)(uVar14 & 0x1f) * 0x68 +
                 *(longlong *)
                  (*(longlong *)(lVar9 + 0xd0) + (ulonglong)(uint)((int)uVar14 >> 5) * 8);
        if (((*(int *)(lVar13 + 0xa4) < *(int *)(lVar16 + 0x50)) ||
            (pauVar11 != *(undefined1 (**) [16])(lVar16 + 0x58))) ||
           ((*(byte *)(lVar16 + 0x4f) & 4) != 0)) {
          if (iVar7 <= (int)(uVar14 + 1)) break;
        }
        else {
          FUN_26ce87d90(param_1);
          iVar7 = *(int *)(lVar9 + 0xc0);
          if (iVar7 <= (int)(uVar14 + 1)) break;
        }
        uVar14 = uVar14 + 1;
        lVar13 = *(longlong *)(param_1 + 0x2b0);
      } while( true );
    }
  }
  iVar7 = *(int *)(param_1 + 0x78);
  if (iVar7 == *(int *)(param_1 + 0x7c)) {
    if (iVar7 == 0) {
      iVar8 = 8;
    }
    else {
      iVar12 = iVar7 / 2 + iVar7;
      iVar8 = iVar7 + 1;
      if (iVar7 + 1 <= iVar12) {
        iVar8 = iVar12;
      }
      if (iVar8 <= iVar7) goto LAB_26cea772d;
    }
    pvVar10 = (void *)FUN_26cf50d40((longlong)iVar8 * 0xa0);
    if (*(void **)(param_1 + 0x80) != (void *)0x0) {
      memcpy(pvVar10,*(void **)(param_1 + 0x80),(longlong)*(int *)(param_1 + 0x78) * 0xa0);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x80));
    }
    *(void **)(param_1 + 0x80) = pvVar10;
    iVar7 = *(int *)(param_1 + 0x78);
    *(int *)(param_1 + 0x7c) = iVar8;
  }
  else {
LAB_26cea772d:
    pvVar10 = *(void **)(param_1 + 0x80);
  }
  uVar5 = param_2[1];
  lVar9 = (longlong)iVar7 * 0xa0;
  *(undefined8 *)((longlong)pvVar10 + lVar9) = *param_2;
  ((undefined8 *)((longlong)pvVar10 + lVar9))[1] = uVar5;
  uVar5 = param_2[3];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x10);
  *puVar1 = param_2[2];
  puVar1[1] = uVar5;
  uVar5 = param_2[5];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x20);
  *puVar1 = param_2[4];
  puVar1[1] = uVar5;
  uVar5 = param_2[7];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x30);
  *puVar1 = param_2[6];
  puVar1[1] = uVar5;
  uVar5 = param_2[9];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x40);
  *puVar1 = param_2[8];
  puVar1[1] = uVar5;
  uVar5 = param_2[0xb];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x50);
  *puVar1 = param_2[10];
  puVar1[1] = uVar5;
  uVar5 = param_2[0xd];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x60);
  *puVar1 = param_2[0xc];
  puVar1[1] = uVar5;
  uVar5 = param_2[0xf];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x70);
  *puVar1 = param_2[0xe];
  puVar1[1] = uVar5;
  uVar5 = param_2[0x11];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x80);
  *puVar1 = param_2[0x10];
  puVar1[1] = uVar5;
  uVar5 = param_2[0x13];
  puVar1 = (undefined8 *)((longlong)pvVar10 + lVar9 + 0x90);
  *puVar1 = param_2[0x12];
  puVar1[1] = uVar5;
  iVar7 = *(int *)(param_1 + 0x78) + 1;
  *(int *)(param_1 + 0x78) = iVar7;
  lVar9 = ((longlong)iVar7 * 5 + -5) * 0x20 + *(longlong *)(param_1 + 0x80);
  if (*(longlong *)(lVar9 + 0x88) == 0) {
    *(undefined1 (**) [16])(lVar9 + 0x88) = pauVar11;
  }
  iVar7 = *(int *)pauVar11[2];
  if (iVar7 == *(int *)(pauVar11[2] + 4)) {
    if (iVar7 == 0) {
      iVar8 = 8;
    }
    else {
      iVar12 = iVar7 / 2 + iVar7;
      iVar8 = iVar7 + 1;
      if (iVar7 + 1 <= iVar12) {
        iVar8 = iVar12;
      }
      if (iVar8 <= iVar7) goto LAB_26cea77f4;
    }
    pvVar10 = (void *)FUN_26cf50d40((longlong)iVar8 << 3);
    if (*(void **)(pauVar11[2] + 8) != (void *)0x0) {
      memcpy(pvVar10,*(void **)(pauVar11[2] + 8),(longlong)*(int *)pauVar11[2] << 3);
      FUN_26cf4dd30(*(undefined8 *)(pauVar11[2] + 8));
    }
    *(void **)(pauVar11[2] + 8) = pvVar10;
    iVar7 = *(int *)pauVar11[2];
    *(int *)(pauVar11[2] + 4) = iVar8;
  }
  else {
LAB_26cea77f4:
    pvVar10 = *(void **)(pauVar11[2] + 8);
  }
  *(longlong *)((longlong)pvVar10 + (longlong)iVar7 * 8) = lVar9;
  *(int *)pauVar11[2] = *(int *)pauVar11[2] + 1;
  FUN_26ce8b100(param_1);
  _Src = *(int **)(lVar9 + 0x50);
  if (_Src != (int *)0x0) {
    if (*_Src == 0) {
      _Size = 4;
    }
    else {
      lVar13 = 0;
      do {
        lVar16 = lVar13;
        lVar13 = lVar16 + 1;
      } while (_Src[lVar13] != 0);
      _Size = (ulonglong)((int)lVar16 + 2) << 2;
    }
    pvVar10 = (void *)(*(code *)PTR_malloc_26d07f070)(_Size,DAT_26d15c2f0);
    pvVar10 = memcpy(pvVar10,_Src,_Size);
    *(void **)(lVar9 + 0x50) = pvVar10;
  }
  lVar13 = *(longlong *)(lVar9 + 0x90);
  if (lVar13 == 0) {
    lVar13 = *(longlong *)(param_1 + 0x2b8);
  }
  if ((*(code **)(lVar13 + 0x18) == (code *)0x0) ||
     (cVar6 = (**(code **)(lVar13 + 0x18))(param_1,lVar9), cVar6 != '\0')) {
    if (*(char *)(lVar9 + 0x35) == '\0') {
      FUN_26d045640(pauVar11);
      *(longlong *)(*pauVar11 + 8) = param_1;
    }
    *(undefined1 *)(param_1 + 0x52) = 0;
    FUN_26ce8f3c0(param_1,pauVar11,lVar9);
    pauVar15 = pauVar11;
    if (iVar3 == 0) {
      FUN_26ce8add0(param_1,0,pauVar11);
      return pauVar11;
    }
  }
  else {
    if (*(char *)(lVar9 + 0x34) != '\0') {
      FUN_26cf4dd30(*(undefined8 *)(lVar9 + 0x28));
    }
    *(undefined8 *)(lVar9 + 0x28) = 0;
    if (*(longlong *)(lVar9 + 0x50) != 0) {
      FUN_26cf4dd30();
    }
    *(undefined8 *)(lVar9 + 0x50) = 0;
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    *(int *)pauVar11[2] = *(int *)pauVar11[2] + -1;
    if (*(char *)(lVar9 + 0x35) == '\0') {
      FUN_26d045740(pauVar11);
      pauVar15 = (undefined1 (*) [16])0x0;
      FUN_26cf4dd30(pauVar11);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    }
    else {
      pauVar15 = (undefined1 (*) [16])0x0;
    }
  }
  return pauVar15;
}


/* Address: 26cea7c00; Name: FUN_26cea7c00; Status: ok */

void FUN_26cea7c00(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  
  *(undefined1 *)(param_1 + 0x51) = 0;
  FUN_26cea6f40();
  uVar3 = (ulonglong)*(int *)(param_1 + 0x40);
  plVar2 = *(longlong **)(param_1 + 0x48);
  if ((uVar3 & 0x1fffffffffffffff) != 0) {
    plVar4 = plVar2 + uVar3;
    do {
      lVar5 = *plVar2;
      if (*(longlong *)(lVar5 + 0x28) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar5 + 0x28),DAT_26d15c2f0);
      }
      plVar2 = plVar2 + 1;
      *(undefined8 *)(lVar5 + 0x28) = 0;
      *(undefined1 *)(lVar5 + 0x56) = 0;
    } while (plVar4 != plVar2);
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x40);
    plVar2 = *(longlong **)(param_1 + 0x48);
  }
  if (0 < (int)uVar3) {
    lVar5 = 0;
    do {
      lVar1 = plVar2[lVar5];
      if (lVar1 != 0) {
        if (*(longlong *)(lVar1 + 0x28) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x28),DAT_26d15c2f0);
        }
        *(undefined8 *)(lVar1 + 0x28) = 0;
        *(undefined1 *)(lVar1 + 0x56) = 0;
        if (*(longlong *)(lVar1 + 0x48) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x48),DAT_26d15c2f0);
        }
        (*(code *)PTR_free_26d07f068)(lVar1,DAT_26d15c2f0);
        uVar3 = (ulonglong)*(uint *)(param_1 + 0x40);
        plVar2 = *(longlong **)(param_1 + 0x48);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)uVar3);
  }
  if (plVar2 != (longlong *)0x0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    (*(code *)PTR_free_26d07f068)(plVar2,DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(longlong *)(param_1 + 0x2a8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2a8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x80),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x70),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x48),DAT_26d15c2f0);
  }
  return;
}


/* Address: 26cea7d70; Name: FUN_26cea7d70; Status: ok */

float FUN_26cea7d70(int *param_1,ulonglong param_2)

{
  longlong lVar1;
  float *pfVar2;
  float fVar3;
  float local_c [3];
  
  if ((*param_1 <= (int)param_2) ||
     (fVar3 = *(float *)(*(longlong *)(param_1 + 2) + (param_2 & 0xffffffff) * 4), fVar3 < 0.0)) {
    fVar3 = (float)param_1[5];
    if ((fVar3 < DAT_26d08cabc) && ((*(byte *)((longlong)param_1 + 0x4f) & 0x10) == 0)) {
      lVar1 = FUN_26ce95880(fVar3,param_2,0);
      pfVar2 = (float *)(param_1 + 4);
      if (lVar1 != 0) {
        pfVar2 = (float *)(lVar1 + 4);
      }
      return *pfVar2;
    }
    local_c[0] = 0.0;
    lVar1 = FUN_26ce95880(fVar3,param_2,local_c);
    pfVar2 = local_c;
    if (lVar1 != 0) {
      pfVar2 = (float *)(lVar1 + 4);
    }
    fVar3 = *pfVar2;
  }
  return fVar3;
}


/* Address: 26cea7e00; Name: FUN_26cea7e00; Status: ok */

longlong FUN_26cea7e00(longlong param_1,uint param_2)

{
  ushort uVar1;
  longlong lVar2;
  
  if ((ulonglong)param_2 < (ulonglong)(longlong)*(int *)(param_1 + 0x20)) {
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x28) + (ulonglong)param_2 * 2);
    if (uVar1 == 0xfffe) {
      return 0;
    }
    if (uVar1 != 0xffff) {
      return (ulonglong)uVar1 * 0x2c + *(longlong *)(param_1 + 0x38);
    }
  }
  *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) | 8;
  lVar2 = FUN_26ce95880(param_1,param_2,0);
  *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) & 0xf7;
  return lVar2;
}


/* Address: 26cea7e70; Name: FUN_26cea7e70; Status: ok */

void FUN_26cea7e70(longlong param_1,undefined8 param_2)

{
  FUN_26ce90100(param_2,0,
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x110) + -4 + (longlong)*(int *)(param_1 + 0x108) * 4));
  return;
}


/* Address: 26cea7ec0; Name: FUN_26cea7ec0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea831f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea7ec0(longlong *param_1,longlong param_2,byte *param_3)

{
  longlong *plVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  
  *(undefined1 (*) [16])((longlong)param_1 + 0x184) = (undefined1  [16])0x0;
  param_1[0xb] = 0;
  plVar1 = param_1 + 0x5a;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)((longlong)param_1 + 0x16c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17c) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 (*) [16])(param_1 + 5) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 7) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 9) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x13) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x15) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x17) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xf4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x23) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x25) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x27) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x15c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x32) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x43) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x45) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x47) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x49) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4b) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4d) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4f) = (undefined1  [16])0x0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  FUN_26cea6240(plVar1);
  memset(param_1,0,0x438);
  *param_1 = param_2;
  sVar9 = strlen((char *)param_3);
  pvVar10 = (void *)(*(code *)PTR_malloc_26d07f070)(sVar9 + 1,DAT_26d15c2f0);
  pvVar10 = memcpy(pvVar10,param_3,sVar9 + 1);
  param_1[1] = (longlong)pvVar10;
  sVar9 = strlen((char *)param_3);
  uVar13 = 0xffffffff;
  *(int *)(param_1 + 0x11) = (int)sVar9 + 1;
  uVar11 = (uint)*param_3;
  pbVar16 = param_3 + 1;
  if (*param_3 == 0) {
    uVar13 = 0;
  }
  else {
    do {
      while (((pbVar14 = pbVar16, (char)uVar11 != '#' || (param_3[1] != 0x23)) ||
             (param_3[2] != 0x23))) {
        uVar8 = uVar11 ^ uVar13;
        uVar11 = (uint)*pbVar14;
        uVar13 = *(uint *)(&DAT_26d090b00 + (ulonglong)(uVar8 & 0xff) * 4) ^ uVar13 >> 8;
        pbVar16 = pbVar14 + 1;
        param_3 = pbVar14;
        if (*pbVar14 == 0) goto LAB_26cea8110;
      }
      pbVar14 = param_3 + 3;
      uVar11 = (uint)*pbVar14;
      uVar13 = 0xffffffff;
      pbVar16 = param_3 + 4;
      param_3 = param_3 + 3;
    } while (*pbVar14 != 0);
LAB_26cea8110:
    uVar13 = ~uVar13;
  }
  *(uint *)(param_1 + 2) = uVar13;
  iVar7 = (int)param_1[0x21];
  if (iVar7 == *(int *)((longlong)param_1 + 0x10c)) {
    if (iVar7 == 0) {
      iVar12 = 8;
    }
    else {
      iVar15 = iVar7 / 2 + iVar7;
      iVar12 = iVar7 + 1;
      if (iVar7 + 1 <= iVar15) {
        iVar12 = iVar15;
      }
      if (iVar12 <= iVar7) goto LAB_26cea8128;
    }
    pvVar10 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar12 << 2,DAT_26d15c2f0);
    if ((void *)param_1[0x22] != (void *)0x0) {
      memcpy(pvVar10,(void *)param_1[0x22],(longlong)(int)param_1[0x21] << 2);
      (*(code *)PTR_free_26d07f068)(param_1[0x22],DAT_26d15c2f0);
    }
    iVar7 = (int)param_1[0x21];
    uVar13 = *(uint *)(param_1 + 2);
    param_1[0x22] = (longlong)pvVar10;
    *(int *)((longlong)param_1 + 0x10c) = iVar12;
  }
  else {
LAB_26cea8128:
    pvVar10 = (void *)param_1[0x22];
  }
  *(uint *)((longlong)pvVar10 + (longlong)iVar7 * 4) = uVar13;
  iVar7 = (int)param_1[0x21] + 1;
  *(int *)(param_1 + 0x21) = iVar7;
  uVar6 = _UNK_26d08c5fc;
  uVar5 = _UNK_26d08c5f8;
  uVar4 = _UNK_26d08c5f4;
  uVar3 = _DAT_26d08c5f0;
  uVar13 = *(uint *)(param_1[0x22] + -4 + (longlong)iVar7 * 4);
  pbVar14 = &DAT_26d140cfa;
  pbVar16 = &DAT_26d140cfb;
  uVar11 = ~uVar13;
  bVar2 = DAT_26d140cfb;
  if (DAT_26d140cfb == 0x23) goto LAB_26cea819d;
LAB_26cea816e:
  uVar8 = 0x23;
  do {
    uVar11 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar8 ^ uVar11) & 0xff) * 4) ^ uVar11 >> 8;
    bVar2 = *pbVar16;
    pbVar14 = pbVar16;
    while( true ) {
      if (bVar2 == 0) {
        *(undefined2 *)(param_1 + 0x1d) = 0xffff;
        *(uint *)((longlong)param_1 + 0x8c) = ~uVar11;
        *(uint *)(param_1 + 0x1e) = (uint)*(byte *)(param_1 + 0x1e);
        param_1[0x52] = -0x407fffff00000001;
        param_1[0x57] = 0x3f8000003f800000;
        param_1[0x58] = -0x100000000;
        *(undefined4 *)((longlong)param_1 + 0xe4) = 0xffffffff;
        param_1[0x75] = param_1[1];
        *(undefined8 *)((longlong)param_1 + 0xfc) = 0x7f7fffff7f7fffff;
        *(undefined8 *)((longlong)param_1 + 0xf4) = 0x7f7fffff7f7fffff;
        param_1[0x59] = (longlong)plVar1;
        *(undefined4 *)(param_1 + 0x15) = uVar3;
        *(undefined4 *)((longlong)param_1 + 0xac) = uVar4;
        *(undefined4 *)(param_1 + 0x16) = uVar5;
        *(undefined4 *)((longlong)param_1 + 0xb4) = uVar6;
        FUN_26cea4200(plVar1,*param_1 + 0x11b8);
        param_1[0x84] = 0x7f7fffff7f7fffff;
        param_1[0x83] = 0x7f7fffff7f7fffff;
        return;
      }
      uVar8 = (uint)bVar2;
      pbVar16 = pbVar14 + 1;
      if (bVar2 != 0x23) break;
      bVar2 = pbVar14[1];
      if (bVar2 != 0x23) goto LAB_26cea816e;
LAB_26cea819d:
      uVar8 = (uint)bVar2;
      if (pbVar14[2] != 0x23) break;
      bVar2 = pbVar14[3];
      pbVar14 = pbVar14 + 3;
      uVar11 = ~uVar13;
    }
  } while( true );
}


/* Address: 26cea8400; Name: FUN_26cea8400; Status: ok */

void FUN_26cea8400(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 8),DAT_26d15c2f0);
  }
  if (0 < *(int *)(param_1 + 0x2a8)) {
    lVar2 = 0;
    iVar3 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x2b0) + lVar2;
      FUN_26cf03b90(lVar1 + 0x70);
      if (*(longlong *)(lVar1 + 0x80) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x80),DAT_26d15c2f0);
      }
      if (*(longlong *)(lVar1 + 0x68) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar1 + 0x68),DAT_26d15c2f0);
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x88;
    } while (iVar3 < *(int *)(param_1 + 0x2a8));
  }
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2b0),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  FUN_26cea6410(param_1 + 0x2d0);
  if (*(longlong *)(param_1 + 0x2b0) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2b0),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2a0) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2a0),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x210) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x210),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x200) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x200),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1b8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x110) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x110),DAT_26d15c2f0);
  }
  return;
}


/* Address: 26cea8560; Name: FUN_26cea8560; Status: ok */

void FUN_26cea8560(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = 0;
  *(undefined1 (*) [16])(param_1 + 0x60) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x70) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x80) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x90) = (undefined1  [16])0x0;
  do {
    uVar2 = (ulonglong)uVar1;
    uVar1 = uVar1 + 0x40;
    *(undefined1 (*) [16])(param_1 + uVar2) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x10 + uVar2) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x20 + uVar2) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(param_1 + 0x30 + uVar2) = (undefined1  [16])0x0;
  } while (uVar1 < 0x80);
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0x74) = 0x3f8000003f800000;
  return;
}


/* Address: 26cea85c0; Name: FUN_26cea85c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea85c0(undefined8 *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined8 local_70;
  
  lVar10 = 1;
  FUN_26d058220(param_1 + 5);
  *(undefined1 (*) [16])(param_1 + 0x182) = (undefined1  [16])0x0;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x183) = 0x2e;
  *(undefined1 (*) [16])(param_1 + 0x17c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x17e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x180) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x184) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x186) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x188) = (undefined1  [16])0x0;
  FUN_26cea6550(param_1 + 0x18b);
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  memset(param_1 + 0x237,0,0x238);
  fVar1 = DAT_26d08c68c;
  *(undefined4 *)(param_1 + 0x23d) = 0x3f800000;
  param_1[0x245] = 0x3f800000;
  fVar2 = DAT_26d08c690;
  do {
    auVar13._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar13._0_4_ = (((float)(int)lVar10 + (float)(int)lVar10) * fVar1) / fVar2;
    FUN_26ce82e10(auVar13._0_8_,(longlong)&local_70 + 4,&local_70);
    param_1[lVar10 + 0x245] = local_70;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x30);
  param_1[0x280] = 0;
  param_1[0x281] = 0;
  param_1[0x282] = 0;
  param_1[0x283] = 0;
  param_1[0x285] = 0;
  param_1[0x286] = 0;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x297] = 0;
  *(undefined8 *)((longlong)param_1 + 0x1514) = 0;
  *(undefined4 *)(param_1 + 0x2ae) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14cc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x2ac) = (undefined1  [16])0x0;
  puVar6 = (undefined8 *)((longlong)param_1 + 0x1574);
  do {
    *puVar6 = 0xffffffffffffffff;
    puVar7 = puVar6 + 6;
    *(undefined8 *)((longlong)puVar6 + 0xc) = 0xffffffffffffffff;
    puVar6[3] = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar6 + 0x24) = 0xffffffffffffffff;
    *(undefined2 *)(puVar6 + 1) = 0;
    *(undefined2 *)((longlong)puVar6 + 0x14) = 0;
    *(undefined2 *)(puVar6 + 4) = 0;
    *(undefined2 *)((longlong)puVar6 + 0x2c) = 0;
    puVar6 = puVar7;
  } while ((undefined8 *)((longlong)param_1 + 0x1c94) != puVar7);
  *(undefined8 *)((longlong)param_1 + 0x1c94) = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x1c9c) = 0;
  param_1[0x394] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x395) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1cac) = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0x1cb4) = 0;
  param_1[0x3be] = 0;
  param_1[0x3bf] = 0;
  param_1[0x3c0] = 0;
  param_1[0x3c1] = 0;
  memset(param_1 + 0x397,0xff,0x136);
  *(undefined1 (*) [16])(param_1 + 0x3c7) = (undefined1  [16])0x0;
  param_1[0x3cb] = 0;
  param_1[0x3c7] = 0xffffffffffffffff;
  param_1[0x3e4] = 0;
  param_1[0x3e6] = 0;
  param_1[999] = 0;
  param_1[1000] = 0;
  param_1[0x3e9] = 0;
  param_1[0x3ea] = 0;
  param_1[0x3eb] = 0;
  param_1[0x3ec] = 0;
  param_1[0x3ed] = 0;
  param_1[0x3ee] = 0;
  param_1[0x3ef] = 0;
  param_1[0x3f0] = 0;
  param_1[0x3f1] = 0;
  param_1[0x3f2] = 0;
  param_1[0x3f3] = 0;
  *(undefined1 (*) [16])(param_1 + 0x3c5) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3c9) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3cc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3ce) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3d0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3d2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3d4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3d6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3d8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3da) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3dc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3de) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3e0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3e2) = (undefined1  [16])0x0;
  param_1[0x3f4] = 0;
  param_1[0x40c] = 0x7f7fffff00000000;
  param_1[0x40d] = 0x7f7fffff7f7fffff;
  param_1[0x41c] = 0x7f7fffff00000000;
  param_1[0x41d] = 0x7f7fffff7f7fffff;
  param_1[0x423] = 0x7f7fffff00000000;
  param_1[0x424] = 0x7f7fffff7f7fffff;
  param_1[0x42a] = 0x7f7fffff00000000;
  param_1[0x42b] = 0x7f7fffff7f7fffff;
  param_1[0x3f5] = 0;
  param_1[0x3f6] = 0;
  param_1[0x3f7] = 0;
  param_1[0x3f8] = 0;
  param_1[0x3f9] = 0;
  param_1[0x400] = 0;
  param_1[0x401] = 0;
  param_1[0x408] = 0;
  param_1[0x409] = 0;
  param_1[0x40e] = 0xffffffffffffffff;
  param_1[0x418] = 0;
  param_1[0x419] = 0;
  param_1[0x41e] = 0xffffffffffffffff;
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  param_1[0x425] = 0xffffffffffffffff;
  param_1[0x426] = 0;
  param_1[0x427] = 0;
  *(undefined1 (*) [16])(param_1 + 0x40a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x2094) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x20a4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x41a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x421) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x428) = (undefined1  [16])0x0;
  param_1[0x42c] = 0xffffffffffffffff;
  param_1[0x431] = 0x7f7fffff00000000;
  param_1[0x432] = 0x7f7fffff7f7fffff;
  param_1[0x42d] = 0;
  param_1[0x42e] = 0;
  param_1[0x433] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x449) = 0;
  param_1[0x442] = 0;
  param_1[0x443] = 0;
  param_1[0x444] = 0xffffffff00000000;
  *(undefined2 *)((longlong)param_1 + 0x2249) = 0;
  param_1[0x453] = 0;
  param_1[0x454] = 0;
  param_1[0x458] = 0;
  param_1[0x459] = 0;
  param_1[0x45c] = 0;
  param_1[0x45d] = 0;
  param_1[0x45e] = 0;
  param_1[0x45f] = 0;
  param_1[0x460] = 0;
  param_1[0x461] = 0;
  param_1[0x464] = 0;
  param_1[0x465] = 0;
  param_1[0x466] = 0;
  param_1[0x468] = 0;
  param_1[0x469] = 0;
  *(undefined1 (*) [16])(param_1 + 0x42f) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x21ec) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x445) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x447) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x44a) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x44c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x462) = (undefined1  [16])0x0;
  param_1[0x46a] = 0;
  param_1[0x46b] = 0;
  param_1[0x46e] = 0;
  param_1[0x46f] = 0;
  param_1[0x470] = 0;
  param_1[0x481] = 0;
  param_1[0x484] = 0;
  param_1[0x485] = 0;
  param_1[0x486] = 0;
  param_1[0x487] = 0;
  param_1[0x488] = 0;
  param_1[0x489] = 0;
  param_1[0x48a] = 0;
  param_1[0x48f] = 0;
  *(undefined1 (*) [16])(param_1 + 0x46c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x471) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x473) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x475) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x477) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x479) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x47b) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x47d) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x47f) = (undefined1  [16])0x0;
  FUN_26cf04720(param_1 + 0x490);
  *(undefined1 (*) [16])(param_1 + 0x4ae) = (undefined1  [16])0x0;
  param_1[0x4a0] = 0;
  param_1[0x4a1] = 0;
  *(undefined4 *)(param_1 + 0x4a2) = 0;
  param_1[0x4a5] = 0;
  param_1[0x4b2] = 0;
  *(undefined4 *)(param_1 + 0x4ae) = 0xffffffff;
  param_1[0x4c9] = 0;
  param_1[0x4ca] = 0;
  param_1[0x4cb] = 0;
  param_1[0x4cc] = 0;
  param_1[0x4d9] = 0;
  *(undefined4 *)(param_1 + 0x4dc) = 0;
  *(undefined1 (*) [16])(param_1 + 0x4a3) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4a6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4a8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4aa) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4ac) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4b0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x25cc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x25dc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x25ec) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x25fc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x260c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4cd) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4cf) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4d1) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4d3) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4d5) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4d7) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4da) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x26e4) = (undefined1  [16])0x0;
  *(undefined4 *)((longlong)param_1 + 0x26f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x28a4) = 0x1010000000000;
  param_1[0x517] = 0xffffffff;
  *(undefined1 (*) [16])(param_1 + 0x505) = (undefined1  [16])0x0;
  param_1[0x4df] = 0;
  param_1[0x4e0] = 0;
  param_1[0x4e2] = 0;
  param_1[0x4e3] = 0;
  param_1[0x4e4] = 0;
  param_1[0x4e5] = 0;
  param_1[0x4e6] = 0;
  param_1[0x4e7] = 0;
  param_1[0x4e8] = 0;
  param_1[0x4e9] = 0;
  param_1[0x4ea] = 0;
  param_1[0x4eb] = 0;
  param_1[0x4fb] = 0;
  param_1[0x4fc] = 0;
  param_1[0x503] = 0;
  *(undefined8 *)((longlong)param_1 + 0x2836) = 0;
  param_1[0x50a] = 0;
  param_1[0x50b] = 0;
  param_1[0x50c] = 0;
  param_1[0x50d] = 0;
  *(undefined4 *)(param_1 + 0x50e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x28ac) = 0;
  param_1[0x516] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x518) = 1;
  param_1[0x51f] = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x2894) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x519) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x51b) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x51d) = (undefined1  [16])0x0;
  *(undefined8 *)((longlong)param_1 + 0x2901) = 0;
  uVar4 = _UNK_26d08c6a8;
  uVar3 = _DAT_26d08c6a0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x292c) = (undefined1  [16])0x0;
  *(undefined1 *)(param_1 + 0x520) = 1;
  *(undefined8 *)((longlong)param_1 + 0x2904) = 0xff7fffffffffffff;
  param_1[0x54a] = 0;
  param_1[0x54b] = 0;
  param_1[0x1f] = param_1;
  param_1[0x490] = param_1;
  *param_1 = 0;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0x236) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x290c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x291c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x527) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 3) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x232) = (undefined1  [16])0x0;
  param_1[0x234] = uVar3;
  param_1[0x235] = uVar4;
  if (param_2 == 0) {
    pvVar8 = (void *)(*(code *)PTR_malloc_26d07f070)(0x2e0);
    pvVar8 = memset(pvVar8,0,0x2e0);
    uVar4 = _UNK_26d08c6b8;
    uVar3 = _DAT_26d08c6b0;
    *(undefined4 *)((longlong)pvVar8 + 0x18) = 0x2000;
    *(undefined8 *)((longlong)pvVar8 + 8) = uVar3;
    *(undefined8 *)((longlong)pvVar8 + 0x10) = uVar4;
    *(undefined8 *)((longlong)pvVar8 + 0x298) = 0x100000001;
    param_1[0xc] = pvVar8;
    *(undefined8 **)((longlong)pvVar8 + 0x2d8) = param_1;
  }
  else {
    param_1[0xc] = param_2;
  }
  uVar3 = DAT_26d08c6c0;
  param_1[0x27e] = 0;
  param_1[0x284] = 0x100000000;
  *(undefined8 *)((longlong)param_1 + 0x150c) = 0xff000000;
  uVar4 = DAT_26d08c6c0;
  param_1[0x2a9] = uVar3;
  param_1[0x2aa] = uVar3;
  param_1[0x27f] = 0;
  param_1[0x28f] = 0;
  param_1[0x298] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x299) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14ec) = 0;
  *(undefined2 *)(param_1 + 0x29f) = 0;
  param_1[0x29e] = 0;
  *(undefined1 *)((longlong)param_1 + 0x14fa) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1504) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1514) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_1 + 0x151c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1524) = 0;
  *(undefined8 *)((longlong)param_1 + 0x152c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1534) = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2ab] = uVar4;
  *(undefined4 *)(param_1 + 0x3c2) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1e14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1e1c) = 0;
  *(undefined2 *)(param_1 + 0x3e5) = 0;
  *(undefined1 (*) [16])(param_1 + 0x291) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x293) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x295) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x14dc) = (undefined1  [16])0x0;
  param_1[0x3fa] = 0;
  uVar4 = _UNK_26d08c6d8;
  uVar3 = _DAT_26d08c6d0;
  param_1[0x3fb] = 0;
  param_1[0x3fc] = 0;
  param_1[0x3fd] = 0;
  param_1[0x3fe] = 0;
  *(undefined4 *)(param_1 + 0x3ff) = 0;
  param_1[0x402] = 0;
  param_1[0x403] = 0;
  param_1[0x404] = 0;
  *(undefined4 *)(param_1 + 0x405) = 2;
  param_1[0x406] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x407) = 0;
  *(undefined2 *)(param_1 + 0x40f) = 0;
  *(undefined1 *)((longlong)param_1 + 0x207a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x208c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x20b4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x20bc) = 0;
  param_1[0x434] = 0;
  param_1[0x435] = 0;
  *(undefined4 *)(param_1 + 0x436) = 0x1010000;
  *(undefined8 *)((longlong)param_1 + 0x207c) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x2084) = uVar4;
  if (*(char *)((longlong)param_1 + 0x79) == '\0') {
    uVar12 = 0x1200;
    uVar11 = 0x3200;
  }
  else {
    uVar12 = 0x8200;
    uVar11 = 0xa200;
  }
  *(undefined4 *)((longlong)param_1 + 0x21b4) = uVar12;
  *(undefined4 *)(param_1 + 0x437) = uVar11;
  param_1[0x43a] = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  param_1[0x43b] = 0;
  *(undefined1 *)((longlong)param_1 + 0x21e4) = 0;
  *(undefined4 *)(param_1 + 0x43d) = 0;
  *(undefined4 *)((longlong)param_1 + 0x21fc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2202) = 0;
  *(undefined2 *)(param_1 + 0x440) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2204) = 0xffffffff00000000;
  *(undefined4 *)((longlong)param_1 + 0x220c) = 0xffffffff;
  param_1[0x44e] = 0;
  param_1[0x44f] = 0;
  param_1[0x450] = 0;
  param_1[0x451] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x452) = 0;
  *(undefined4 *)(param_1 + 0x457) = 0;
  param_1[0x45a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x22dc) = 0;
  param_1[0x467] = 0;
  param_1[0x482] = 0;
  *(undefined4 *)(param_1 + 0x483) = 0;
  param_1[0x48b] = 0;
  param_1[0x48c] = 0;
  param_1[0x48d] = 0;
  param_1[0x48e] = 0;
  *(undefined4 *)(param_1 + 0x4b3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x259c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x25a4) = 0;
  *(undefined1 (*) [16])(param_1 + 0x438) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x455) = (undefined1  [16])0x0;
  *(undefined8 *)((longlong)param_1 + 0x25ac) = 0;
  param_1[0x4dd] = 0xbf800000bf800000;
  param_1[0x500] = 0x200000002;
  *(undefined8 *)((longlong)param_1 + 0x25b4) = 0xa900000;
  *(undefined8 *)((longlong)param_1 + 0x25bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x25c4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x261c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x261e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2626) = 0;
  param_1[0x4c6] = 0x3c23d70a00000000;
  param_1[0x4c7] = 0;
  param_1[0x4c8] = 0;
  *(undefined8 *)((longlong)param_1 + 0x26d4) = 0;
  *(undefined1 *)(param_1 + 0x4e1) = 0;
  *(undefined4 *)((longlong)param_1 + 0x270c) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  param_1[0x4ed] = 0;
  *(undefined2 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)((longlong)param_1 + 0x27c4) = 0;
  param_1[0x4ff] = 0x7f7fffff;
  param_1[0x501] = 0;
  param_1[0x502] = 0;
  *(undefined1 *)(param_1 + 0x504) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2824) = 0;
  param_1[0x508] = 0;
  param_1[0x509] = 0x10000100000000;
  *(undefined1 (*) [16])(param_1 + 0x4ee) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4f0) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4f2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4f4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4f6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4f9) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x4fd) = (undefined1  [16])0x0;
  *(undefined4 *)((longlong)param_1 + 0x1e24) = 0;
  param_1[0x50f] = 0;
  *(undefined2 *)(param_1 + 0x510) = 0;
  *(undefined8 *)((longlong)param_1 + 0x288c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1f2c) = 0x3d;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x45b) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2882) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2884) = 0x263;
  *(undefined1 *)((longlong)param_1 + 0x288a) = 0;
  *(undefined4 *)(param_1 + 0x3c3) = 0;
  *(undefined2 *)(param_1 + 0x511) = 0xff;
  uVar5 = 0;
  *(undefined1 (*) [16])(param_1 + 0x53f) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x541) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x543) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x545) = (undefined1  [16])0x0;
  do {
    uVar9 = (ulonglong)uVar5;
    uVar5 = uVar5 + 0x40;
    *(undefined1 (*) [16])((longlong)param_1 + uVar9 + 0x2948) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + uVar9 + 0x2958) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + uVar9 + 0x2968) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)param_1 + uVar9 + 0x2978) = (undefined1  [16])0x0;
  } while (uVar5 < 0xc0);
  *(undefined1 (*) [16])(param_1 + 0x54c) = (undefined1  [16])0x0;
  param_1[0x547] = 0;
  param_1[0x548] = 0xffffffff00000000;
  param_1[0x549] = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_1 + 0x54e) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x550) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x552) = (undefined1  [16])0x0;
  return;
}


/* Address: 26cea9e80; Name: FUN_26cea9e80; Status: ok */

void FUN_26cea9e80(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (*(longlong *)(param_1 + 0x2a58) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2a58),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x28f8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x28f8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x28e8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x28e8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x28d8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x28d8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2868) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2868),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2858) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2858),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x27e0) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x27e0),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2758) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2758),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2748) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2748),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2738) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2738),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2728) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2728),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2718) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2718),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2700) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2700),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2660) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2660),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2650) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2650),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2568) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2568),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2558) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2558),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2538) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2538),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2528) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2528),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2508) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2508),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2488) != 0) {
    FUN_26cf4dd30();
  }
  if (*(longlong *)(param_1 + 0x24d0) != 0) {
    FUN_26cf4dd30();
  }
  if (*(longlong *)(param_1 + 0x24c0) != 0) {
    FUN_26cf4dd30();
  }
  if (*(longlong *)(param_1 + 0x24b0) != 0) {
    FUN_26cf4dd30();
  }
  if (*(longlong *)(param_1 + 0x2448) != 0) {
    *(undefined8 *)(param_1 + 0x2440) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2448),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2448) = 0;
  }
  if (*(longlong *)(param_1 + 0x2438) == 0) {
    *(undefined8 *)(param_1 + 0x2450) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x2430) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2438),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2438) = 0;
    *(undefined8 *)(param_1 + 0x2450) = 0;
    if (*(longlong *)(param_1 + 0x2448) != 0) {
      (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2448),DAT_26d15c2f0);
      if (*(longlong *)(param_1 + 0x2438) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2438),DAT_26d15c2f0);
      }
    }
  }
  if (*(longlong *)(param_1 + 0x2428) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2428),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2380) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2380),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2370) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2370),DAT_26d15c2f0);
  }
  iVar2 = *(int *)(param_1 + 0x2350);
  lVar4 = *(longlong *)(param_1 + 0x2358);
  if (0 < iVar2) {
    lVar5 = 0;
    do {
      iVar1 = *(int *)(lVar4 + 8 + lVar5 * 0x10);
      if (iVar1 != -1) {
        lVar3 = (longlong)iVar1 * 0xb0 + *(longlong *)(param_1 + 0x2348);
        lVar4 = *(longlong *)(lVar3 + 0xa8);
        if (lVar4 != 0) {
          (*(code *)PTR_free_26d07f068)(lVar4,DAT_26d15c2f0);
        }
        lVar4 = *(longlong *)(lVar3 + 0x10);
        if (lVar4 != 0) {
          (*(code *)PTR_free_26d07f068)(lVar4,DAT_26d15c2f0);
        }
        iVar2 = *(int *)(param_1 + 0x2350);
        lVar4 = *(longlong *)(param_1 + 0x2358);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar2);
  }
  if (lVar4 != 0) {
    *(undefined8 *)(param_1 + 0x2350) = 0;
    (*(code *)PTR_free_26d07f068)(lVar4,DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2358) = 0;
  }
  if (*(longlong *)(param_1 + 0x2348) == 0) {
    *(undefined8 *)(param_1 + 0x2360) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x2340) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2348),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2348) = 0;
    *(undefined8 *)(param_1 + 0x2360) = 0;
    if (*(longlong *)(param_1 + 0x2358) != 0) {
      (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2358),DAT_26d15c2f0);
      if (*(longlong *)(param_1 + 0x2348) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2348),DAT_26d15c2f0);
      }
    }
  }
  if (*(longlong *)(param_1 + 0x2330) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2330),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2320) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2320),DAT_26d15c2f0);
  }
  iVar2 = *(int *)(param_1 + 0x2300);
  lVar4 = *(longlong *)(param_1 + 0x2308);
  if (0 < iVar2) {
    lVar5 = 0;
    do {
      iVar1 = *(int *)(lVar4 + 8 + lVar5 * 0x10);
      if (iVar1 != -1) {
        lVar4 = (longlong)iVar1 * 0x250 + *(longlong *)(param_1 + 0x22f8);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 8),DAT_26d15c2f0);
        if (*(longlong *)(lVar4 + 0x1e8) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar4 + 0x1e8),DAT_26d15c2f0);
        }
        if (*(longlong *)(lVar4 + 0x1c8) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar4 + 0x1c8),DAT_26d15c2f0);
        }
        if (*(longlong *)(lVar4 + 0x198) != 0) {
          (*(code *)PTR_free_26d07f068)(*(longlong *)(lVar4 + 0x198),DAT_26d15c2f0);
        }
        iVar2 = *(int *)(param_1 + 0x2300);
        lVar4 = *(longlong *)(param_1 + 0x2308);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar2);
  }
  if (lVar4 != 0) {
    *(undefined8 *)(param_1 + 0x2300) = 0;
    (*(code *)PTR_free_26d07f068)(lVar4,DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2308) = 0;
  }
  if (*(longlong *)(param_1 + 0x22f8) == 0) {
    *(undefined8 *)(param_1 + 0x2310) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x22f0) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x22f8),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x22f8) = 0;
    *(undefined8 *)(param_1 + 0x2310) = 0;
    if (*(longlong *)(param_1 + 0x2308) != 0) {
      (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2308),DAT_26d15c2f0);
      if (*(longlong *)(param_1 + 0x22f8) != 0) {
        (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x22f8),DAT_26d15c2f0);
      }
    }
  }
  if (*(longlong *)(param_1 + 0x22e8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x22e8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x22c8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x22c8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x22a0) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x22a0),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x2008) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2008),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1fc8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1fc8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1fb8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1fb8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1fa8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1fa8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f98) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f98),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f88) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f88),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f78) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f78),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f68) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f68),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f58) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f58),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f48) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f48),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1f38) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1f38),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1e08) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1e08),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1df8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1df8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1470) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1470),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1460) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1460),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1450) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1450),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1440) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1440),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1430) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1430),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1418) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1418),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1408) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1408),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x1218) != 0) {
    FUN_26cf4dd30();
  }
  if (*(longlong *)(param_1 + 0x1208) != 0) {
    FUN_26cf4dd30();
  }
  if (*(longlong *)(param_1 + 0x1188) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x1188),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0xc50) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0xc50),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0xbd8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0xbd8),DAT_26d15c2f0);
  }
  return;
}


/* Address: 26ceaa740; Name: FUN_26ceaa740; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ceaa81a) */

void FUN_26ceaa740(int *param_1,uint param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *_Dst;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint *puVar7;
  longlong lVar8;
  
  iVar1 = *param_1;
  lVar6 = (longlong)iVar1;
  _Dst = *(uint **)(param_1 + 2);
  uVar4 = lVar6 * 0x10 >> 4;
  puVar7 = _Dst;
  while (uVar5 = uVar4, uVar5 != 0) {
    uVar4 = uVar5 >> 1;
    if (puVar7[uVar4 * 4] < param_2) {
      puVar7 = puVar7 + uVar4 * 4 + 4;
      uVar4 = (uVar5 - 1) - uVar4;
    }
  }
  if ((_Dst + lVar6 * 4 != puVar7) && (*puVar7 == param_2)) {
    *(ulonglong *)(puVar7 + 2) = param_3;
    return;
  }
  lVar8 = (longlong)puVar7 - (longlong)_Dst;
  if (iVar1 == param_1[1]) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto joined_r0x00026ceaa8ac;
    }
    _Dst = (uint *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 4,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    lVar6 = (longlong)*param_1;
    *(uint **)(param_1 + 2) = _Dst;
    param_1[1] = iVar2;
  }
joined_r0x00026ceaa8ac:
  if (lVar8 >> 4 < lVar6) {
    memmove((void *)((longlong)_Dst + lVar8 + 0x10),(void *)((longlong)_Dst + lVar8),
            (lVar6 - (lVar8 >> 4)) * 0x10);
    _Dst = *(uint **)(param_1 + 2);
  }
  *(ulonglong *)((longlong)_Dst + lVar8) = (ulonglong)param_2;
  ((ulonglong *)((longlong)_Dst + lVar8))[1] = param_3;
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26ceaa920; Name: FUN_26ceaa920; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ceaa9fc) */

uint * FUN_26ceaa920(int *param_1,uint param_2,ulonglong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  uint *_Dst;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  iVar1 = *param_1;
  lVar7 = (longlong)iVar1;
  _Dst = *(uint **)(param_1 + 2);
  puVar5 = _Dst;
  uVar8 = lVar7 * 0x10 >> 4;
  while (uVar6 = uVar8, uVar6 != 0) {
    uVar8 = uVar6 >> 1;
    if (puVar5[uVar8 * 4] < param_2) {
      puVar5 = puVar5 + uVar8 * 4 + 4;
      uVar8 = (uVar6 - 1) - uVar8;
    }
  }
  if ((_Dst + lVar7 * 4 != puVar5) && (*puVar5 == param_2)) goto LAB_26ceaa9c2;
  lVar4 = (longlong)puVar5 - (longlong)_Dst;
  if (iVar1 == param_1[1]) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto joined_r0x00026ceaaa73;
    }
    _Dst = (uint *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 4,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    lVar7 = (longlong)*param_1;
    *(uint **)(param_1 + 2) = _Dst;
    param_1[1] = iVar2;
  }
joined_r0x00026ceaaa73:
  if (lVar4 >> 4 < lVar7) {
    memmove((void *)((longlong)_Dst + lVar4 + 0x10),(void *)((longlong)_Dst + lVar4),
            (lVar7 - (lVar4 >> 4)) * 0x10);
    _Dst = *(uint **)(param_1 + 2);
  }
  *(ulonglong *)((longlong)_Dst + lVar4) = (ulonglong)param_2;
  ((ulonglong *)((longlong)_Dst + lVar4))[1] = param_3 & 0xffffffff;
  *param_1 = *param_1 + 1;
  puVar5 = (uint *)(*(longlong *)(param_1 + 2) + lVar4);
LAB_26ceaa9c2:
  return puVar5 + 2;
}


/* Address: 26ceaaae0; Name: FUN_26ceaaae0; Status: ok */

undefined8 FUN_26ceaaae0(longlong param_1,uint param_2,int *param_3,longlong *param_4)

{
  int iVar1;
  
  if ((param_3 != (int *)0x0) && (param_4 != (longlong *)0x0)) {
    iVar1 = *(uint *)(param_1 + 0xb8) - param_2;
    if (*(uint *)(param_1 + 0xb8) < param_2) {
      iVar1 = 0;
    }
    *param_3 = iVar1;
    *param_4 = param_1 + 0xc;
    return 0;
  }
  return 0x80004003;
}


/* Address: 26ceaab20; Name: FUN_26ceaab20; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26ceaab20(undefined8 param_1,undefined1 (*param_2) [16],undefined8 *param_3)

{
  if (param_3 == (undefined8 *)0x0) {
    return 0x80004003;
  }
  *param_3 = 0;
  if ((*param_2 != _DAT_26d08e680) && (*param_2 != _DAT_26d08e690)) {
    return 0x80004002;
  }
  *param_3 = param_1;
  return 0;
}


/* Address: 26ceaab70; Name: FUN_26ceaab70; Status: ok */

undefined8 FUN_26ceaab70(longlong param_1,uint param_2,longlong *param_3,int *param_4)

{
  uint uVar1;
  
  if ((param_3 != (longlong *)0x0) && (param_4 != (int *)0x0)) {
    uVar1 = *(uint *)(param_1 + 0xb8);
    if (param_2 < uVar1) {
      *param_3 = param_1 + 8 + (ulonglong)param_2 * 2;
      *param_4 = uVar1 - param_2;
    }
    else {
      *param_3 = 0;
      *param_4 = 0;
    }
    return 0;
  }
  return 0x80004003;
}


/* Address: 26ceaabc0; Name: FUN_26ceaabc0; Status: ok */

undefined8 FUN_26ceaabc0(longlong param_1,uint param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  
  if ((param_3 != (int *)0x0) && (param_4 != (undefined8 *)0x0)) {
    iVar1 = *(uint *)(param_1 + 0xb8) - param_2;
    if (*(uint *)(param_1 + 0xb8) < param_2) {
      iVar1 = 0;
    }
    *param_3 = iVar1;
    *param_4 = 0;
    return 0;
  }
  return 0x80004003;
}


/* Address: 26ceaac00; Name: FUN_26ceaac00; Status: ok */

undefined8 FUN_26ceaac00(longlong param_1,uint param_2,longlong *param_3,uint *param_4)

{
  longlong lVar1;
  
  if ((param_3 != (longlong *)0x0) && (param_4 != (uint *)0x0)) {
    if (*(uint *)(param_1 + 0xb8) < param_2) {
      param_2 = *(uint *)(param_1 + 0xb8);
    }
    lVar1 = param_1 + 8;
    if (param_2 == 0) {
      lVar1 = 0;
    }
    *param_3 = lVar1;
    *param_4 = param_2;
    return 0;
  }
  return 0x80004003;
}


/* Address: 26ceaac40; Name: FUN_26ceaac40; Status: ok */

undefined8 FUN_26ceaac40(void)

{
  return 0;
}


/* Address: 26ceaac50; Name: FUN_26ceaac50; Status: ok */

undefined8 FUN_26ceaac50(void)

{
  return 2;
}


/* Address: 26ceaac60; Name: FUN_26ceaac60; Status: ok */

undefined8 FUN_26ceaac60(void)

{
  return 1;
}


/* Address: 26ceaac70; Name: FUN_26ceaac70; Status: ok */

longlong * FUN_26ceaac70(longlong *param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  byte local_2c;
  
  *param_1 = (longlong)param_2;
  *(undefined4 *)(param_1 + 1) = 0;
  bVar2 = *param_2 == 0x2d;
  if (bVar2) {
    param_2 = param_2 + 1;
  }
  if (2 < (longlong)param_3 - (longlong)param_2) {
    if (((param_2[2] ^ 0x6e | param_2[1] ^ 0x61 | *param_2 ^ 0x6e) & 0xdf) == 0) {
      *param_1 = (longlong)(param_2 + 3);
      uVar3 = DAT_26d08fcf0;
      if (!bVar2) {
        uVar3 = DAT_26d08fcf4;
      }
      *param_4 = uVar3;
      if (param_3 == param_2 + 3) {
        return param_1;
      }
      if (param_2[3] != 0x28) {
        return param_1;
      }
      param_2 = param_2 + 4;
      if (param_3 == param_2) {
        return param_1;
      }
      do {
        bVar1 = *param_2;
        if (bVar1 == 0x29) {
          *param_1 = (longlong)(param_2 + 1);
          return param_1;
        }
        if ((char)bVar1 < '`') {
          if ((char)bVar1 < '0') {
            return param_1;
          }
          if ((0x87fffffe03ffU >> ((ulonglong)(bVar1 - 0x30) & 0x3f) & 1) == 0) {
            return param_1;
          }
        }
        else if (0x19 < (byte)(bVar1 + 0x9f)) {
          return param_1;
        }
        param_2 = param_2 + 1;
        if (param_3 == param_2) {
          return param_1;
        }
      } while( true );
    }
    if (((param_2[2] ^ 0x66 | param_2[1] ^ 0x6e | *param_2 ^ 0x69) & 0xdf) == 0) {
      if (((longlong)param_3 - (longlong)param_2 < 8) ||
         (uVar4 = (*(uint *)(param_2 + 3) ^ DAT_26d08fd00) >> 0x10 |
                  *(uint *)(param_2 + 3) ^ DAT_26d08fd00,
         local_2c = (byte)uVar4 | (byte)(uVar4 >> 8), ((param_2[7] ^ 0x79 | local_2c) & 0xdf) != 0))
      {
        param_2 = param_2 + 3;
      }
      else {
        param_2 = param_2 + 8;
      }
      *param_1 = (longlong)param_2;
      uVar3 = DAT_26d08fcfc;
      if (bVar2) {
        uVar3 = DAT_26d08fcf8;
      }
      *param_4 = uVar3;
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 1) = 0x16;
  return param_1;
}


/* Address: 26ceaae40; Name: FUN_26ceaae40; Status: ok */

/* WARNING: Type propagation algorithm not settling */

ulonglong * FUN_26ceaae40(ulonglong *param_1,int *param_2,ulonglong *param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  byte bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  longlong lVar15;
  undefined8 *_Src;
  char cVar16;
  ulonglong uVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  byte bVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  ulonglong uVar29;
  ushort uVar30;
  uint uVar31;
  sbyte sVar32;
  longlong lVar33;
  undefined1 auStack_488 [16];
  ulonglong local_478;
  int local_470;
  uint local_46c;
  undefined *local_468;
  undefined8 local_460;
  ulonglong auStack_458 [2];
  undefined1 local_448 [16];
  undefined1 local_438 [16];
  undefined1 local_428 [16];
  undefined1 local_418 [16];
  ushort local_258;
  ulonglong auStack_250 [63];
  ushort local_58;
  longlong local_50;
  
  local_478 = *param_3;
  uVar23 = param_3[1];
  local_50 = *(longlong *)PTR_DAT_26d090670;
  uVar22 = *(ulonglong *)(param_2 + 2);
  iVar27 = *param_2;
  uVar17 = uVar22;
  if (9999 < uVar22) {
    do {
      iVar27 = iVar27 + 4;
      uVar22 = uVar17 / 10000;
      bVar1 = 99999999 < uVar17;
      uVar17 = uVar22;
    } while (bVar1);
  }
  if (99 < uVar22) {
    iVar27 = iVar27 + 2;
    uVar22 = uVar22 / 100;
  }
  auStack_458[1] = 0;
  puVar18 = (ulonglong *)local_448;
  iVar27 = (9 < uVar22) + 1 + iVar27;
  memset(puVar18,0,0x1f8);
  FUN_26ceacc80(puVar18);
  iVar26 = (int)auStack_458[1];
  uVar31 = iVar27 - iVar26;
  uVar25 = local_258;
  uVar28 = uVar31;
  if ((int)uVar31 < 0) {
    iVar8 = (int)uVar23;
    local_470 = iVar8 + 0x8000;
    if (local_470 < -10) {
      local_46c = 0xfffffbcd;
      lVar33 = (local_478 >> (1U - (char)local_470 & 0x3f)) * 2 + 1;
      if (local_470 < -0x3e) {
        lVar33 = 1;
      }
LAB_26ceaafe9:
      memset(auStack_250 + 1,0,0x1f8);
      auStack_250[1] = lVar33;
      local_58 = 1;
      uVar28 = iVar26 - iVar27;
      if (uVar28 != 0) {
LAB_26ceab5c0:
        local_58 = 1;
        puVar24 = auStack_250 + 1;
        if (uVar28 < 0x87) {
          if (0x1a < uVar28) {
LAB_26ceab8e2:
            bVar1 = false;
            uVar25 = local_58;
            do {
              if (uVar25 != 0) {
                while( true ) {
                  uVar23 = 0;
                  puVar19 = puVar24;
                  do {
                    auVar12._8_8_ = 0;
                    auVar12._0_8_ = uVar23;
                    auVar6._8_8_ = 0;
                    auVar6._0_8_ = *puVar19;
                    auVar12 = ZEXT816(0x6765c793fa10079d) * auVar6 + auVar12;
                    uVar23 = auVar12._8_8_;
                    *puVar19 = auVar12._0_8_;
                    puVar19 = puVar19 + 1;
                  } while (puVar19 != puVar24 + uVar25);
                  if (uVar23 != 0) break;
                  uVar28 = uVar28 - 0x1b;
                  if (uVar28 < 0x1b) goto LAB_26ceab94d;
                }
                if (uVar25 == 0x3e) {
                  if (bVar1) {
                    local_58 = 0x3e;
                  }
                  goto LAB_26ceaba29;
                }
                uVar22 = (ulonglong)uVar25;
                bVar1 = true;
                uVar25 = uVar25 + 1;
                auStack_250[uVar22 + 1] = uVar23;
              }
              uVar28 = uVar28 - 0x1b;
            } while (0x1a < uVar28);
LAB_26ceab94d:
            if (bVar1) {
              local_58 = uVar25;
            }
            goto LAB_26ceab95b;
          }
        }
        else {
          do {
            local_468 = &DAT_26d129fc0;
            local_460 = 5;
            cVar16 = FUN_26ceae6c0(puVar24,&local_468);
            if (cVar16 == '\0') goto LAB_26ceaba29;
            uVar28 = uVar28 - 0x87;
          } while (0x86 < uVar28);
          if (0x1a < uVar28) goto LAB_26ceab8e2;
LAB_26ceab95b:
          if ((uVar28 == 0) || (local_58 == 0)) goto LAB_26ceab01f;
        }
        uVar25 = local_58;
        uVar17 = (ulonglong)local_58;
        uVar22 = 0;
        uVar23 = *(ulonglong *)(&DAT_26d12a000 + (ulonglong)uVar28 * 8);
        puVar19 = puVar24 + uVar17;
        do {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = uVar22;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar23;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *puVar24;
          auVar13 = auVar3 * auVar7 + auVar13;
          uVar22 = auVar13._8_8_;
          *puVar24 = auVar13._0_8_;
          puVar24 = puVar24 + 1;
        } while (puVar24 != puVar19);
        if (uVar22 == 0) goto LAB_26ceab01f;
        if (uVar25 != 0x3e) {
          auStack_250[uVar17 + 1] = uVar22;
          local_58 = uVar25 + 1;
          goto LAB_26ceab01f;
        }
        goto LAB_26ceaba29;
      }
LAB_26ceab01f:
      uVar25 = local_258;
      uVar28 = local_46c - uVar31;
      puVar24 = (ulonglong *)(ulonglong)uVar28;
      if ((int)uVar28 < 1) {
        uVar23 = (ulonglong)local_258;
        if (uVar28 == 0) {
LAB_26ceab040:
          uVar22 = (ulonglong)local_58;
          goto LAB_26ceab048;
        }
        uVar31 = uVar31 - local_46c;
        if ((uVar31 & 0x3f) == 0) {
LAB_26ceab84e:
          uVar17 = (ulonglong)(uVar31 >> 6);
          if (uVar17 == 0) goto LAB_26ceab040;
          if (uVar17 + uVar23 < 0x3f) {
            uVar22 = (ulonglong)local_58;
            if (local_258 != 0) goto LAB_26ceab883;
            goto LAB_26ceab051;
          }
        }
        else {
          if (local_258 == 0) {
            if (uVar31 >> 6 == 0) {
              uVar22 = (ulonglong)local_58;
              uVar23 = 0;
              goto LAB_26ceab051;
            }
            if (0x3e < uVar31 >> 6) goto LAB_26ceaba29;
            if (local_58 == 0) goto LAB_26ceab095;
            goto LAB_26ceab433;
          }
          sVar32 = (sbyte)(uVar31 & 0x3f);
          bVar21 = 0x40 - sVar32;
          puVar19 = puVar18;
          uVar22 = 0;
          do {
            uVar17 = *puVar19;
            puVar20 = puVar19 + 1;
            puVar24 = (ulonglong *)(uVar17 << sVar32 | uVar22 >> (bVar21 & 0x3f));
            *puVar19 = (ulonglong)puVar24;
            puVar19 = puVar20;
            uVar22 = uVar17;
          } while (puVar20 != puVar18 + uVar23);
          uVar17 = uVar17 >> (bVar21 & 0x3f);
          local_46c = uVar31;
          if (uVar17 == 0) {
            uVar17 = (ulonglong)(uVar31 >> 6);
            if (uVar17 == 0) goto LAB_26ceab040;
            if (0x3e < uVar23 + uVar17) goto LAB_26ceaba29;
            uVar22 = (ulonglong)local_58;
LAB_26ceab883:
            lVar33 = uVar17 * 8;
            memmove(puVar18 + uVar17,puVar18,uVar23 * 8);
            uVar28 = (uint)lVar33;
            if (uVar28 < 0x10) {
              auVar14._8_8_ = 0;
              auVar14._0_8_ = local_448._8_8_;
              local_448 = auVar14 << 0x40;
              *(undefined8 *)(local_448 + lVar33 + -8) = 0;
            }
            else {
              local_448 = (undefined1  [16])0x0;
              if (uVar28 < 0x21) {
                *(undefined1 (*) [16])(auStack_458 + uVar17) = (undefined1  [16])0x0;
              }
              else {
                local_438 = (undefined1  [16])0x0;
                if (uVar28 < 0x41) {
                  *(undefined1 (*) [16])(auStack_458 + uVar17) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])(&local_468 + uVar17) = (undefined1  [16])0x0;
                }
                else {
                  local_428 = (undefined1  [16])0x0;
                  local_418 = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])(auStack_458 + uVar17) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])(&local_468 + uVar17) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])(&local_478 + uVar17) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])(auStack_488 + lVar33) = (undefined1  [16])0x0;
                }
              }
            }
            uVar23 = (ulonglong)(ushort)((short)uVar17 + local_258);
            puVar24 = puVar18;
            goto LAB_26ceab048;
          }
          if (uVar25 != 0x3e) {
            *(ulonglong *)(local_448 + (ulonglong)uVar25 * 8) = uVar17;
            uVar23 = (ulonglong)(ushort)(uVar25 + 1);
            local_258 = uVar25 + 1;
            goto LAB_26ceab84e;
          }
        }
LAB_26ceaba29:
        if (local_50 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_26ceabd42;
      }
      uVar22 = (ulonglong)local_58;
      sVar32 = (sbyte)(uVar28 & 0x3f);
      uVar23 = uVar22;
      if ((uVar28 & 0x3f) == 0) goto LAB_26ceab2a0;
      if (local_58 != 0) goto LAB_26ceab72e;
      if (uVar28 >> 6 == 0) {
        uVar23 = 0;
        if (local_258 == 0) goto LAB_26ceab05a;
        goto LAB_26ceab2d1;
      }
      if (0x3e < uVar28 >> 6) goto LAB_26ceaba29;
      if (local_258 != 0) goto LAB_26ceab2d1;
LAB_26ceab095:
      if (-0xb < local_470) {
        uVar23 = local_478 >> 0xb;
        uVar22 = (ulonglong)((uint)uVar23 & 1);
        goto LAB_26ceab328;
      }
      if ((local_470 < -0x3f) || (local_470 == -0x3f)) {
        uVar22 = 0;
        iVar27 = 0;
        uVar23 = 0;
        goto LAB_26ceabac7;
      }
      iVar27 = 0;
LAB_26ceab0bd:
      uVar23 = local_478 >> ((byte)(1U - local_470) & 0x3f);
      uVar22 = CONCAT71((int7)((ulonglong)puVar24 >> 8),
                        (local_478 >> ((ulonglong)(1U - local_470) & 0x3f) & 1) != 0);
LAB_26ceabac7:
      uVar23 = (iVar27 == 0 & uVar22) + uVar23;
      uVar28 = (uint)(uVar23 == 0x10000000000000);
LAB_26ceabae8:
      *param_1 = uVar23;
      *(uint *)(param_1 + 1) = uVar28;
    }
    else {
      if ((int)(iVar8 + 0x800bU) < 0x7ff) {
        local_46c = iVar8 + 0x7bd7;
        lVar33 = (((ulonglong)(iVar8 + 0x800bU) << 0x34 | (local_478 & 0x7fffffffffffffff) >> 0xb) *
                  2 & 0x1ffffffffffffe | 0x20000000000000) + 1;
        goto LAB_26ceaafe9;
      }
      memset(auStack_250 + 1,0,0x1f8);
      auStack_250[1] = 0x20000000000001;
      local_58 = 1;
      uVar28 = iVar26 - iVar27;
      if (uVar28 != 0) {
        local_46c = 0x3cb;
        goto LAB_26ceab5c0;
      }
      uVar22 = 1;
      puVar24 = (ulonglong *)(ulonglong)(0x3cb - uVar31);
      uVar28 = 0x3cb - uVar31 & 0x3f;
      sVar32 = (sbyte)uVar28;
      uVar23 = 1;
      if (uVar28 == 0) {
LAB_26ceab2a0:
        uVar22 = uVar23;
        uVar17 = (ulonglong)puVar24 >> 6;
        if (0x3e < uVar17 + uVar22) goto LAB_26ceaba29;
        uVar23 = (ulonglong)local_258;
        if ((short)uVar22 != 0) goto LAB_26ceab802;
        if (uVar22 < uVar23) goto LAB_26ceab2d1;
LAB_26ceab05a:
        lVar33 = 0;
        do {
          if (lVar33 == uVar23 * -8) goto LAB_26ceab095;
          lVar15 = lVar33 + uVar23 * 8;
          puVar24 = *(ulonglong **)((longlong)auStack_250 + lVar33 + uVar23 * 8);
          if (puVar24 < *(ulonglong **)(local_448 + lVar15 + -8)) {
            if (-0xb < local_470) goto LAB_26ceab61b;
            if ((local_470 < -0x3f) || (local_470 == -0x3f)) {
              uVar23 = 0;
            }
            else {
              uVar23 = local_478 >> (1U - (char)local_470 & 0x3f);
            }
            goto LAB_26ceab2f6;
          }
          lVar33 = lVar33 + -8;
        } while (puVar24 <= *(ulonglong **)(local_448 + lVar15 + -8));
        if (local_470 < -10) {
          if ((-0x40 < local_470) && (local_470 != -0x3f)) {
            iVar27 = -1;
            goto LAB_26ceab0bd;
          }
          uVar22 = 0;
          iVar27 = -1;
          uVar23 = 0;
          goto LAB_26ceabac7;
        }
      }
      else {
LAB_26ceab72e:
        uVar25 = local_58;
        puVar18 = auStack_250 + 1;
        uVar23 = 0;
        do {
          uVar17 = *puVar18;
          puVar19 = puVar18 + 1;
          *puVar18 = uVar17 << sVar32 | uVar23 >> (0x40U - sVar32 & 0x3f);
          puVar18 = puVar19;
          uVar23 = uVar17;
        } while (puVar19 != auStack_250 + 1 + uVar22);
        uVar17 = uVar17 >> (0x40U - sVar32 & 0x3f);
        if (uVar17 != 0) {
          if (uVar25 == 0x3e) goto LAB_26ceaba29;
          auStack_250[(ulonglong)uVar25 + 1] = uVar17;
          uVar22 = (ulonglong)(ushort)(uVar25 + 1);
          local_58 = uVar25 + 1;
        }
        uVar23 = (ulonglong)local_258;
        uVar17 = (ulonglong)puVar24 >> 6;
        puVar24 = (ulonglong *)0x0;
        if (uVar17 != 0) {
          if (0x3e < uVar17 + uVar22) goto LAB_26ceaba29;
          uVar23 = (ulonglong)local_258;
LAB_26ceab802:
          _Src = auStack_250 + 1;
          memmove(_Src + uVar17,_Src,uVar22 * 8);
          puVar24 = (ulonglong *)0x0;
          memset(_Src,0,uVar17 * 8);
          uVar22 = (ulonglong)(ushort)((short)uVar17 + local_58);
        }
LAB_26ceab048:
        if (uVar22 < uVar23) {
LAB_26ceab2d1:
          if (-0xb < local_470) {
LAB_26ceab61b:
            uVar22 = 1;
            uVar23 = local_478 >> 0xb;
LAB_26ceab328:
            iVar27 = iVar8 + 0x800b;
            uVar23 = uVar23 + uVar22;
            *(int *)(param_1 + 1) = iVar27;
            if (uVar23 != 0x20000000000000) goto LAB_26ceab453;
            iVar27 = iVar8 + 0x800c;
            uVar23 = 0;
            *(int *)(param_1 + 1) = iVar27;
            goto LAB_26ceab350;
          }
          if (local_470 < -0x3e) {
            uVar28 = 0;
            uVar23 = 1;
          }
          else {
            uVar23 = local_478 >> (1U - (char)local_470 & 0x3f);
LAB_26ceab2f6:
            uVar23 = uVar23 + 1;
            uVar28 = (uint)(uVar23 == 0x10000000000000);
          }
          goto LAB_26ceabae8;
        }
LAB_26ceab051:
        if (uVar22 <= uVar23) goto LAB_26ceab05a;
LAB_26ceab433:
        if (local_470 < -10) {
          if (local_470 < -0x3e) {
            uVar28 = 0;
            uVar23 = 0;
            goto LAB_26ceabae8;
          }
          uVar23 = local_478 >> ((byte)(1U - local_470) & 0x3f);
          iVar27 = -1;
          uVar22 = CONCAT71((int7)((ulonglong)puVar24 >> 8),
                            (local_478 >> ((ulonglong)(1U - local_470) & 0x3f) & 1) != 0);
          goto LAB_26ceabac7;
        }
      }
      iVar27 = iVar8 + 0x800b;
      *(int *)(param_1 + 1) = iVar27;
      uVar23 = local_478 >> 0xb;
LAB_26ceab453:
      uVar23 = uVar23 & 0xffefffffffffffff;
LAB_26ceab350:
      *param_1 = uVar23;
      if (0x7fe < iVar27) {
        *(undefined4 *)(param_1 + 1) = 0x7ff;
        *param_1 = 0;
      }
    }
  }
  else {
    for (; uVar23 = (ulonglong)uVar28, local_258 = uVar25, 0x86 < uVar28; uVar28 = uVar28 - 0x87) {
      local_468 = &DAT_26d129fc0;
      local_460 = 5;
      cVar16 = FUN_26ceae6c0(puVar18,&local_468);
      if (cVar16 == '\0') goto LAB_26ceab21c;
      uVar25 = local_258;
    }
    bVar1 = false;
    uVar30 = uVar25;
    if (0x1a < uVar28) {
      do {
        iVar27 = (int)uVar23;
        if (uVar30 != 0) {
          while( true ) {
            iVar27 = (int)uVar23;
            uVar23 = 0;
            puVar24 = puVar18;
            do {
              auVar9._8_8_ = 0;
              auVar9._0_8_ = uVar23;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = *puVar24;
              auVar9 = ZEXT816(0x6765c793fa10079d) * auVar4 + auVar9;
              uVar23 = auVar9._8_8_;
              *puVar24 = auVar9._0_8_;
              puVar24 = puVar24 + 1;
            } while (puVar24 != puVar18 + uVar30);
            if (uVar23 != 0) break;
            uVar23 = (ulonglong)(iVar27 - 0x1bU);
            if (iVar27 - 0x1bU < 0x1b) goto LAB_26ceab16b;
          }
          if (uVar30 == 0x3e) {
            if (bVar1) {
              local_258 = 0x3e;
            }
            goto LAB_26ceab21c;
          }
          uVar22 = (ulonglong)uVar30;
          bVar1 = true;
          uVar30 = uVar30 + 1;
          *(ulonglong *)(local_448 + uVar22 * 8) = uVar23;
        }
        uVar23 = (ulonglong)(iVar27 - 0x1bU);
      } while (0x1a < iVar27 - 0x1bU);
LAB_26ceab16b:
      if (bVar1) {
        local_258 = uVar30;
        uVar25 = uVar30;
      }
    }
    uVar22 = (ulonglong)uVar25;
    if ((int)uVar23 != 0) {
      if (uVar25 == 0) {
        if ((uVar31 >> 6 == 0) || (uVar31 >> 6 < 0x3f)) {
          *(undefined4 *)((longlong)param_1 + 0xc) = 0;
          goto LAB_26ceab1b2;
        }
      }
      else {
        uVar23 = *(ulonglong *)(&DAT_26d12a000 + uVar23 * 8);
        uVar17 = 0;
        puVar24 = puVar18;
        do {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar17;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar23;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *puVar24;
          auVar10 = auVar2 * auVar5 + auVar10;
          uVar17 = auVar10._8_8_;
          *puVar24 = auVar10._0_8_;
          puVar24 = puVar24 + 1;
        } while (puVar24 != puVar18 + uVar22);
        if (uVar17 == 0) {
          if ((uVar31 & 0x3f) == 0) {
            uVar23 = (ulonglong)(uVar31 >> 6);
            if (uVar23 != 0) {
              uVar17 = uVar22 + uVar23;
              goto joined_r0x00026ceabc87;
            }
            *(undefined4 *)((longlong)param_1 + 0xc) = 0;
            goto LAB_26ceab3a0;
          }
LAB_26ceab63e:
          bVar11 = (byte)uVar31 & 0x3f;
          bVar21 = 0x40 - bVar11;
          uVar17 = 0;
          puVar24 = puVar18;
          uVar23 = 0;
          do {
            uVar29 = *puVar24;
            uVar17 = uVar17 + 1;
            *puVar24 = uVar29 << bVar11 | uVar23 >> (bVar21 & 0x3f);
            puVar24 = puVar24 + 1;
            uVar23 = uVar29;
          } while (uVar17 < uVar22);
          uVar29 = uVar29 >> (bVar21 & 0x3f);
          if (uVar29 == 0) {
            uVar23 = (ulonglong)(uVar31 >> 6);
            if (uVar23 == 0) goto LAB_26ceab1a2;
            goto LAB_26ceab6c1;
          }
          if (uVar25 != 0x3e) {
            uVar23 = (ulonglong)uVar25;
            uVar25 = uVar25 + 1;
            *(ulonglong *)(local_448 + uVar23 * 8) = uVar29;
            uVar22 = (ulonglong)uVar25;
            local_258 = uVar25;
            goto LAB_26ceab4f3;
          }
        }
        else if (uVar25 != 0x3e) {
          uVar23 = (ulonglong)uVar25;
          uVar25 = uVar25 + 1;
          *(ulonglong *)(local_448 + uVar23 * 8) = uVar17;
          uVar22 = (ulonglong)uVar25;
          local_258 = uVar25;
          if ((uVar31 & 0x3f) != 0) goto LAB_26ceab63e;
LAB_26ceab4f3:
          uVar23 = (ulonglong)(uVar31 >> 6);
          local_258 = uVar25;
          if (uVar23 == 0) {
            uVar17 = *(ulonglong *)(local_448 + uVar22 * 8 + -8);
            *(undefined4 *)((longlong)param_1 + 0xc) = 0;
            lVar33 = 0x3f;
            if (uVar17 != 0) {
              for (; uVar17 >> lVar33 == 0; lVar33 = lVar33 + -1) {
              }
            }
            uVar28 = (uint)lVar33 ^ 0x3f;
            goto LAB_26ceab514;
          }
LAB_26ceab6c1:
          uVar17 = uVar22 + uVar23;
joined_r0x00026ceabc87:
          if (uVar17 < 0x3f) goto LAB_26ceab6d7;
        }
      }
LAB_26ceab21c:
      if (local_50 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_26ceabd42;
    }
    if ((uVar31 & 0x3f) == 0) {
      uVar23 = (ulonglong)(uVar31 >> 6);
      if (uVar23 != 0) {
        if (0x3e < uVar23 + uVar22) goto LAB_26ceab21c;
        if (uVar25 != 0) {
LAB_26ceab6d7:
          memmove(puVar18 + uVar23,puVar18,uVar22 * 8);
          memset(puVar18,0,uVar23 * 8);
          uVar25 = (ushort)(local_258 + uVar23);
          uVar22 = local_258 + uVar23 & 0xffff;
        }
      }
    }
    else {
      if (uVar25 != 0) goto LAB_26ceab63e;
      if ((uVar31 >> 6 != 0) && (0x3e < uVar31 >> 6)) goto LAB_26ceab21c;
    }
LAB_26ceab1a2:
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
    if (uVar22 != 0) {
LAB_26ceab3a0:
      uVar17 = *(ulonglong *)(local_448 + uVar22 * 8 + -8);
      lVar33 = 0x3f;
      if (uVar17 != 0) {
        for (; uVar17 >> lVar33 == 0; lVar33 = lVar33 + -1) {
        }
      }
      uVar28 = (uint)lVar33 ^ 0x3f;
      if (uVar22 == 1) {
        lVar33 = 0x3f;
        if (local_448._0_8_ != 0) {
          for (; (ulonglong)local_448._0_8_ >> lVar33 == 0; lVar33 = lVar33 + -1) {
          }
        }
        uVar31 = 0;
        uVar17 = local_448._0_8_ << (((byte)lVar33 ^ 0x3f) & 0x3f);
      }
      else {
LAB_26ceab514:
        uVar23 = auStack_458[uVar22];
        bVar21 = (byte)uVar28;
        if (-1 < (longlong)uVar17) {
          uVar17 = uVar23 >> (-bVar21 & 0x3f) | uVar17 << (bVar21 & 0x3f);
          uVar23 = uVar23 << (bVar21 & 0x3f);
        }
        uVar31 = (uint)(uVar23 != 0);
        if (uVar22 != 2) {
          for (puVar24 = auStack_458 + (uVar22 - 1); *puVar24 == 0; puVar24 = puVar24 + -1) {
            if (puVar24 == puVar18) goto LAB_26ceab3ca;
          }
          uVar31 = 1;
        }
      }
LAB_26ceab3ca:
      iVar26 = (uint)uVar25 * 0x40 - uVar28;
      uVar23 = uVar17 >> 0xb;
      iVar27 = iVar26 + 0x3fe;
      uVar28 = (uint)uVar17 & 0x7ff;
      *(int *)(param_1 + 1) = iVar27;
      if (uVar28 < 0x401) {
        if (uVar28 == 0x400) {
          uVar22 = (ulonglong)((uint)uVar23 & 1 | uVar31);
          goto LAB_26ceab3f8;
        }
        goto LAB_26ceab453;
      }
      uVar22 = 1;
LAB_26ceab3f8:
      uVar23 = uVar23 + uVar22;
      if (uVar23 != 0x20000000000000) goto LAB_26ceab453;
      iVar27 = iVar26 + 0x3ff;
      uVar23 = 0;
      *(int *)(param_1 + 1) = iVar27;
      goto LAB_26ceab350;
    }
LAB_26ceab1b2:
    *(undefined4 *)(param_1 + 1) = 0x3fe;
    *param_1 = 0;
  }
  if (local_50 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
LAB_26ceabd42:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceabd80; Name: FUN_26ceabd80; Status: ok */

/* WARNING: Type propagation algorithm not settling */

ulonglong * FUN_26ceabd80(ulonglong *param_1,int *param_2,ulonglong *param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  byte bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  longlong lVar15;
  undefined8 *_Src;
  char cVar16;
  char cVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong *puVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  byte bVar25;
  ulonglong *puVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 (*_Dst) [16];
  undefined1 (*pauVar29) [16];
  ushort uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  size_t sVar34;
  ulonglong uVar35;
  ushort uVar36;
  uint uVar37;
  sbyte sVar38;
  int local_46c;
  undefined *local_468;
  undefined8 local_460;
  ulonglong auStack_458 [2];
  undefined1 local_448 [31] [16];
  ushort local_258;
  ulonglong auStack_250 [63];
  ushort local_58;
  longlong local_50;
  
  uVar28 = *param_3;
  uVar21 = param_3[1];
  local_50 = *(longlong *)PTR_DAT_26d090670;
  uVar27 = *(ulonglong *)(param_2 + 2);
  iVar32 = *param_2;
  uVar35 = uVar27;
  if (9999 < uVar27) {
    do {
      iVar32 = iVar32 + 4;
      uVar27 = uVar35 / 10000;
      bVar1 = 99999999 < uVar35;
      uVar35 = uVar27;
    } while (bVar1);
  }
  if (99 < uVar27) {
    iVar32 = iVar32 + 2;
    uVar27 = uVar27 / 100;
  }
  auStack_458[1] = 0;
  _Dst = local_448;
  iVar32 = iVar32 + 1 + (uint)(9 < uVar27);
  memset(_Dst,0,0x1f8);
  FUN_26ceacc80(_Dst);
  iVar31 = (int)auStack_458[1];
  uVar37 = iVar32 - iVar31;
  uVar30 = local_258;
  uVar33 = uVar37;
  if ((int)uVar37 < 0) {
    iVar8 = (int)uVar21;
    iVar18 = iVar8 + 0x8000;
    cVar16 = (char)iVar18;
    uVar33 = (uint)(uVar28 >> 0x20);
    if (iVar18 < -0x27) {
      local_46c = -0x96;
      lVar20 = 1;
      if (-0x3f < iVar18) {
        uVar19 = (uint)(uVar28 >> (1U - cVar16 & 0x3f));
        goto LAB_26ceabf0d;
      }
LAB_26ceabf2d:
      memset(auStack_250 + 1,0,0x1f8);
      auStack_250[1] = lVar20;
      local_58 = 1;
      uVar19 = iVar31 - iVar32;
      if (uVar19 != 0) {
LAB_26ceac4c0:
        local_58 = 1;
        puVar22 = auStack_250 + 1;
        if (uVar19 < 0x87) {
          if (0x1a < uVar19) {
LAB_26ceac869:
            bVar1 = false;
            uVar30 = local_58;
            do {
              if (uVar30 != 0) {
                while( true ) {
                  uVar21 = 0;
                  puVar26 = puVar22;
                  do {
                    auVar12._8_8_ = 0;
                    auVar12._0_8_ = uVar21;
                    auVar6._8_8_ = 0;
                    auVar6._0_8_ = *puVar26;
                    auVar12 = ZEXT816(0x6765c793fa10079d) * auVar6 + auVar12;
                    uVar21 = auVar12._8_8_;
                    *puVar26 = auVar12._0_8_;
                    puVar26 = puVar26 + 1;
                  } while (puVar26 != puVar22 + uVar30);
                  if (uVar21 != 0) break;
                  uVar19 = uVar19 - 0x1b;
                  if (uVar19 < 0x1b) goto LAB_26ceac8cf;
                }
                if (uVar30 == 0x3e) {
                  if (bVar1) {
                    local_58 = 0x3e;
                  }
                  goto LAB_26ceac9a9;
                }
                uVar27 = (ulonglong)uVar30;
                bVar1 = true;
                uVar30 = uVar30 + 1;
                auStack_250[uVar27 + 1] = uVar21;
              }
              uVar19 = uVar19 - 0x1b;
            } while (0x1a < uVar19);
LAB_26ceac8cf:
            if (bVar1) {
              local_58 = uVar30;
            }
            goto LAB_26ceac8dd;
          }
        }
        else {
          do {
            local_468 = &DAT_26d129fc0;
            local_460 = 5;
            cVar17 = FUN_26ceae6c0(puVar22,&local_468);
            if (cVar17 == '\0') goto LAB_26ceac9a9;
            uVar19 = uVar19 - 0x87;
          } while (0x86 < uVar19);
          if (0x1a < uVar19) goto LAB_26ceac869;
LAB_26ceac8dd:
          if ((uVar19 == 0) || (local_58 == 0)) goto LAB_26ceabf63;
        }
        uVar30 = local_58;
        uVar35 = (ulonglong)local_58;
        uVar27 = 0;
        uVar21 = *(ulonglong *)(&DAT_26d12a000 + (ulonglong)uVar19 * 8);
        puVar26 = puVar22 + uVar35;
        do {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = uVar27;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar21;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *puVar22;
          auVar13 = auVar3 * auVar7 + auVar13;
          uVar27 = auVar13._8_8_;
          *puVar22 = auVar13._0_8_;
          puVar22 = puVar22 + 1;
        } while (puVar22 != puVar26);
        if (uVar27 == 0) goto LAB_26ceabf63;
        if (uVar30 != 0x3e) {
          auStack_250[uVar35 + 1] = uVar27;
          local_58 = uVar30 + 1;
          goto LAB_26ceabf63;
        }
        goto LAB_26ceac9a9;
      }
LAB_26ceabf63:
      uVar30 = local_258;
      uVar19 = local_46c - uVar37;
      pauVar29 = (undefined1 (*) [16])(ulonglong)uVar19;
      if (0 < (int)uVar19) {
        uVar27 = (ulonglong)local_58;
        sVar38 = (sbyte)(uVar19 & 0x3f);
        uVar21 = uVar27;
        if ((uVar19 & 0x3f) == 0) goto LAB_26ceac1da;
        if (local_58 != 0) goto LAB_26ceac741;
        if (uVar19 >> 6 == 0) {
          uVar21 = 0;
          if (local_258 == 0) goto LAB_26ceabf9e;
          goto LAB_26ceac20b;
        }
        if (0x3e < uVar19 >> 6) goto LAB_26ceac9a9;
        if (local_258 != 0) goto LAB_26ceac20b;
LAB_26ceabfdd:
        if (-0x28 < iVar18) {
          uVar21 = (ulonglong)(uVar33 >> 8 & 1);
          goto LAB_26ceac25c;
        }
        if ((iVar18 < -0x3f) || (iVar18 == -0x3f)) {
          uVar28 = 0;
          iVar32 = 0;
          uVar21 = 0;
          goto LAB_26ceac580;
        }
        iVar32 = 0;
        goto LAB_26ceac005;
      }
      uVar21 = (ulonglong)local_258;
      if (uVar19 == 0) {
LAB_26ceabf84:
        uVar27 = (ulonglong)local_58;
        goto LAB_26ceabf8c;
      }
      uVar37 = uVar37 - local_46c;
      if ((uVar37 & 0x3f) == 0) {
LAB_26ceac6a1:
        uVar35 = (ulonglong)(uVar37 >> 6);
        if (uVar35 == 0) goto LAB_26ceabf84;
        if (0x3e < uVar35 + uVar21) goto LAB_26ceac9a9;
        uVar27 = (ulonglong)local_58;
        if (local_258 != 0) {
          sVar34 = uVar21 * 8;
          goto LAB_26ceac6d6;
        }
        goto LAB_26ceabf95;
      }
      if (local_258 != 0) {
        sVar34 = uVar21 * 8;
        sVar38 = (sbyte)(uVar37 & 0x3f);
        bVar25 = 0x40 - sVar38;
        pauVar23 = _Dst;
        uVar27 = 0;
        do {
          uVar35 = *(ulonglong *)*pauVar23;
          pauVar24 = (undefined1 (*) [16])((longlong)*pauVar23 + 8);
          pauVar29 = (undefined1 (*) [16])(uVar35 << sVar38 | uVar27 >> (bVar25 & 0x3f));
          *(undefined1 (**) [16])*pauVar23 = pauVar29;
          pauVar23 = pauVar24;
          uVar27 = uVar35;
        } while (pauVar24 != (undefined1 (*) [16])((longlong)*_Dst + sVar34));
        uVar35 = uVar35 >> (bVar25 & 0x3f);
        if (uVar35 == 0) {
          uVar35 = (ulonglong)(uVar37 >> 6);
          if (uVar35 == 0) goto LAB_26ceabf84;
          if (0x3e < uVar21 + uVar35) goto LAB_26ceac9a9;
          uVar27 = (ulonglong)local_58;
LAB_26ceac6d6:
          lVar20 = uVar35 * 8;
          memmove((void *)((longlong)*_Dst + lVar20),_Dst,sVar34);
          if ((uint)lVar20 < 0x10) {
            auVar14._8_8_ = 0;
            auVar14._0_8_ = local_448[0]._8_8_;
            local_448[0] = auVar14 << 0x40;
            *(undefined8 *)(local_448[-1] + lVar20 + 8) = 0;
          }
          else {
            local_448[0] = (undefined1  [16])0x0;
            *(undefined1 (*) [16])(auStack_458 + uVar35) = (undefined1  [16])0x0;
          }
          uVar21 = (ulonglong)(ushort)((short)uVar35 + local_258);
          pauVar29 = _Dst;
          goto LAB_26ceabf8c;
        }
        if (uVar30 != 0x3e) {
          *(ulonglong *)(local_448[0] + (ulonglong)uVar30 * 8) = uVar35;
          uVar21 = (ulonglong)(ushort)(uVar30 + 1);
          local_258 = uVar30 + 1;
          goto LAB_26ceac6a1;
        }
LAB_26ceac9a9:
        if (local_50 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_26ceacc3d;
      }
      if (uVar37 >> 6 == 0) {
        uVar27 = (ulonglong)local_58;
        uVar21 = 0;
        goto LAB_26ceabf95;
      }
      if (0x3e < uVar37 >> 6) goto LAB_26ceac9a9;
      if (local_58 == 0) goto LAB_26ceabfdd;
LAB_26ceac550:
      if (-0x28 < iVar18) {
LAB_26ceac5b2:
        iVar32 = iVar8 + 0x8028;
        *(int *)(param_1 + 1) = iVar32;
        uVar21 = uVar28 >> 0x28 & 0xffffffffff7fffff;
LAB_26ceac27a:
        *param_1 = uVar21;
        if (0xfe < iVar32) goto LAB_26ceac28a;
        goto LAB_26ceac101;
      }
      if (-0x3f < iVar18) {
        uVar21 = uVar28 >> ((byte)(1U - iVar18) & 0x3f);
        iVar32 = -1;
        uVar28 = CONCAT71((int7)((ulonglong)pauVar29 >> 8),
                          (uVar28 >> ((ulonglong)(1U - iVar18) & 0x3f) & 1) != 0);
        goto LAB_26ceac580;
      }
      uVar33 = 0;
      uVar21 = 0;
    }
    else {
      if (iVar8 + 0x8028 < 0xff) {
        uVar19 = uVar33 >> 8 & 0xff7fffff | (iVar8 + 0x8028) * 0x800000;
LAB_26ceabf0d:
        if ((uVar19 & 0x7f800000) == 0) {
          local_46c = -0x96;
          lVar20 = (ulonglong)(uVar19 & 0x7fffff) * 2 + 1;
        }
        else {
          local_46c = (uVar19 >> 0x17) - 0x97;
          lVar20 = (ulonglong)(uVar19 & 0x7fffff | 0x800000) * 2 + 1;
        }
        goto LAB_26ceabf2d;
      }
      memset(auStack_250 + 1,0,0x1f8);
      auStack_250[1] = 0x1000001;
      local_58 = 1;
      uVar19 = iVar31 - iVar32;
      if (uVar19 != 0) {
        local_46c = 0x68;
        goto LAB_26ceac4c0;
      }
      uVar27 = 1;
      pauVar29 = (undefined1 (*) [16])(ulonglong)(0x68 - uVar37);
      uVar37 = 0x68 - uVar37 & 0x3f;
      sVar38 = (sbyte)uVar37;
      uVar21 = 1;
      if (uVar37 != 0) {
LAB_26ceac741:
        uVar30 = local_58;
        puVar22 = auStack_250 + 1;
        uVar21 = 0;
        do {
          uVar35 = *puVar22;
          puVar26 = puVar22 + 1;
          *puVar22 = uVar35 << sVar38 | uVar21 >> (0x40U - sVar38 & 0x3f);
          puVar22 = puVar26;
          uVar21 = uVar35;
        } while (puVar26 != auStack_250 + 1 + uVar27);
        uVar35 = uVar35 >> (0x40U - sVar38 & 0x3f);
        if (uVar35 != 0) {
          if (uVar30 == 0x3e) goto LAB_26ceac9a9;
          auStack_250[(ulonglong)uVar30 + 1] = uVar35;
          uVar27 = (ulonglong)(ushort)(uVar30 + 1);
          local_58 = uVar30 + 1;
        }
        uVar21 = (ulonglong)local_258;
        uVar35 = (ulonglong)pauVar29 >> 6;
        pauVar29 = (undefined1 (*) [16])0x0;
        if (uVar35 != 0) {
          if (0x3e < uVar35 + uVar27) goto LAB_26ceac9a9;
          uVar21 = (ulonglong)local_258;
LAB_26ceac802:
          _Src = auStack_250 + 1;
          memmove(_Src + uVar35,_Src,uVar27 * 8);
          pauVar29 = (undefined1 (*) [16])0x0;
          memset(_Src,0,uVar35 * 8);
          uVar27 = (ulonglong)(ushort)((short)uVar35 + local_58);
        }
LAB_26ceabf8c:
        if (uVar21 <= uVar27) {
LAB_26ceabf95:
          if (uVar21 < uVar27) goto LAB_26ceac550;
          goto LAB_26ceabf9e;
        }
LAB_26ceac20b:
        if (iVar18 < -0x27) {
          if (iVar18 < -0x3e) {
            uVar33 = 0;
            uVar21 = 1;
          }
          else {
            uVar28 = uVar28 >> (1U - cVar16 & 0x3f);
LAB_26ceac230:
            uVar21 = uVar28 + 1;
            uVar33 = (uint)(uVar28 == 0x7fffff);
          }
          goto LAB_26ceac599;
        }
LAB_26ceac51d:
        uVar21 = 1;
LAB_26ceac25c:
        iVar32 = iVar8 + 0x8028;
        uVar21 = (uVar28 >> 0x28) + uVar21;
        *(int *)(param_1 + 1) = iVar32;
        if (uVar21 == 0x1000000) {
          iVar32 = iVar8 + 0x8029;
          uVar21 = 0;
          *(int *)(param_1 + 1) = iVar32;
        }
        else {
          uVar21 = uVar21 & 0xffffffffff7fffff;
        }
        goto LAB_26ceac27a;
      }
LAB_26ceac1da:
      uVar27 = uVar21;
      uVar35 = (ulonglong)pauVar29 >> 6;
      if (0x3e < uVar27 + uVar35) goto LAB_26ceac9a9;
      uVar21 = (ulonglong)local_258;
      if ((short)uVar27 != 0) goto LAB_26ceac802;
      if (uVar27 < uVar21) goto LAB_26ceac20b;
LAB_26ceabf9e:
      lVar20 = 0;
      do {
        if (lVar20 == uVar21 * -8) goto LAB_26ceabfdd;
        lVar15 = lVar20 + uVar21 * 8;
        pauVar29 = *(undefined1 (**) [16])((longlong)auStack_250 + lVar20 + uVar21 * 8);
        if (pauVar29 < *(undefined1 (**) [16])(local_448[-1] + lVar15 + 8)) {
          if (-0x28 < iVar18) goto LAB_26ceac51d;
          if ((iVar18 < -0x3f) || (iVar18 == -0x3f)) {
            uVar28 = 0;
          }
          else {
            uVar28 = uVar28 >> (1U - cVar16 & 0x3f);
          }
          goto LAB_26ceac230;
        }
        lVar20 = lVar20 + -8;
      } while (pauVar29 <= *(undefined1 (**) [16])(local_448[-1] + lVar15 + 8));
      if (-0x28 < iVar18) goto LAB_26ceac5b2;
      if ((iVar18 < -0x3f) || (iVar18 == -0x3f)) {
        uVar28 = 0;
        iVar32 = -1;
        uVar21 = 0;
        goto LAB_26ceac580;
      }
      iVar32 = -1;
LAB_26ceac005:
      uVar21 = uVar28 >> ((byte)(1U - iVar18) & 0x3f);
      uVar28 = CONCAT71((int7)((ulonglong)pauVar29 >> 8),
                        (uVar28 >> ((ulonglong)(1U - iVar18) & 0x3f) & 1) != 0);
LAB_26ceac580:
      uVar21 = (iVar32 == 0 & uVar28) + uVar21;
      uVar33 = (uint)(uVar21 == 0x800000);
    }
LAB_26ceac599:
    *param_1 = uVar21;
    *(uint *)(param_1 + 1) = uVar33;
  }
  else {
    for (; uVar28 = (ulonglong)uVar33, local_258 = uVar30, 0x86 < uVar33; uVar33 = uVar33 - 0x87) {
      local_468 = &DAT_26d129fc0;
      local_460 = 5;
      cVar16 = FUN_26ceae6c0(_Dst,&local_468);
      if (cVar16 == '\0') goto LAB_26ceac15c;
      uVar30 = local_258;
    }
    bVar1 = false;
    uVar36 = uVar30;
    if (0x1a < uVar33) {
      do {
        iVar32 = (int)uVar28;
        if (uVar36 != 0) {
          while( true ) {
            iVar32 = (int)uVar28;
            uVar28 = 0;
            pauVar29 = _Dst;
            do {
              auVar9._8_8_ = 0;
              auVar9._0_8_ = uVar28;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = *(ulonglong *)*pauVar29;
              auVar9 = ZEXT816(0x6765c793fa10079d) * auVar4 + auVar9;
              uVar28 = auVar9._8_8_;
              *(longlong *)*pauVar29 = auVar9._0_8_;
              pauVar29 = (undefined1 (*) [16])((longlong)*pauVar29 + 8);
            } while (pauVar29 != (undefined1 (*) [16])((longlong)*_Dst + (ulonglong)uVar36 * 8));
            if (uVar28 != 0) break;
            uVar28 = (ulonglong)(iVar32 - 0x1bU);
            if (iVar32 - 0x1bU < 0x1b) goto LAB_26ceac0ab;
          }
          if (uVar36 == 0x3e) {
            if (bVar1) {
              local_258 = 0x3e;
            }
            goto LAB_26ceac15c;
          }
          uVar21 = (ulonglong)uVar36;
          bVar1 = true;
          uVar36 = uVar36 + 1;
          *(ulonglong *)(local_448[0] + uVar21 * 8) = uVar28;
        }
        uVar28 = (ulonglong)(iVar32 - 0x1bU);
      } while (0x1a < iVar32 - 0x1bU);
LAB_26ceac0ab:
      if (bVar1) {
        local_258 = uVar36;
        uVar30 = uVar36;
      }
    }
    uVar21 = (ulonglong)uVar30;
    if ((int)uVar28 != 0) {
      if (uVar30 == 0) {
        if ((uVar37 >> 6 == 0) || (uVar37 >> 6 < 0x3f)) {
          *(undefined4 *)((longlong)param_1 + 0xc) = 0;
          goto LAB_26ceac0f2;
        }
      }
      else {
        sVar34 = uVar21 * 8;
        uVar28 = *(ulonglong *)(&DAT_26d12a000 + uVar28 * 8);
        uVar27 = 0;
        pauVar29 = _Dst;
        do {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar27;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar28;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulonglong *)*pauVar29;
          auVar10 = auVar2 * auVar5 + auVar10;
          uVar27 = auVar10._8_8_;
          *(longlong *)*pauVar29 = auVar10._0_8_;
          pauVar29 = (undefined1 (*) [16])((longlong)*pauVar29 + 8);
        } while (pauVar29 != (undefined1 (*) [16])((longlong)*_Dst + sVar34));
        if (uVar27 == 0) {
          if ((uVar37 & 0x3f) == 0) {
            uVar28 = (ulonglong)(uVar37 >> 6);
            if (uVar28 != 0) {
              if (0x3e < uVar21 + uVar28) goto LAB_26ceac15c;
              goto LAB_26ceac657;
            }
            *(undefined4 *)((longlong)param_1 + 0xc) = 0;
            goto LAB_26ceac2c0;
          }
LAB_26ceac5d9:
          bVar11 = (byte)uVar37 & 0x3f;
          bVar25 = 0x40 - bVar11;
          uVar27 = 0;
          pauVar29 = _Dst;
          uVar28 = 0;
          do {
            uVar35 = *(ulonglong *)*pauVar29;
            uVar27 = uVar27 + 1;
            *(ulonglong *)*pauVar29 = uVar35 << bVar11 | uVar28 >> (bVar25 & 0x3f);
            pauVar29 = (undefined1 (*) [16])((longlong)*pauVar29 + 8);
            uVar28 = uVar35;
          } while (uVar27 < uVar21);
          uVar35 = uVar35 >> (bVar25 & 0x3f);
          if (uVar35 == 0) {
            uVar28 = (ulonglong)(uVar37 >> 6);
            if (uVar28 == 0) goto LAB_26ceac0e2;
            goto LAB_26ceac641;
          }
          if (uVar30 != 0x3e) {
            uVar28 = (ulonglong)uVar30;
            uVar30 = uVar30 + 1;
            *(ulonglong *)(local_448[0] + uVar28 * 8) = uVar35;
            uVar21 = (ulonglong)uVar30;
            local_258 = uVar30;
            goto LAB_26ceac3d3;
          }
        }
        else if (uVar30 != 0x3e) {
          uVar28 = (ulonglong)uVar30;
          uVar30 = uVar30 + 1;
          *(ulonglong *)(local_448[0] + uVar28 * 8) = uVar27;
          uVar21 = (ulonglong)uVar30;
          local_258 = uVar30;
          if ((uVar37 & 0x3f) != 0) goto LAB_26ceac5d9;
LAB_26ceac3d3:
          uVar28 = (ulonglong)(uVar37 >> 6);
          local_258 = uVar30;
          if (uVar28 == 0) {
            uVar28 = *(ulonglong *)(local_448[-1] + uVar21 * 8 + 8);
            *(undefined4 *)((longlong)param_1 + 0xc) = 0;
            lVar20 = 0x3f;
            if (uVar28 != 0) {
              for (; uVar28 >> lVar20 == 0; lVar20 = lVar20 + -1) {
              }
            }
            uVar33 = (uint)lVar20 ^ 0x3f;
            goto LAB_26ceac3f4;
          }
LAB_26ceac641:
          if (uVar21 + uVar28 < 0x3f) goto LAB_26ceac64f;
        }
      }
LAB_26ceac15c:
      if (local_50 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_26ceacc3d;
    }
    if ((uVar37 & 0x3f) == 0) {
      uVar28 = (ulonglong)(uVar37 >> 6);
      if (uVar28 != 0) {
        if (0x3e < uVar28 + uVar21) goto LAB_26ceac15c;
        if (uVar30 != 0) {
LAB_26ceac64f:
          sVar34 = uVar21 * 8;
LAB_26ceac657:
          memmove((void *)((longlong)*_Dst + uVar28 * 8),_Dst,sVar34);
          memset(_Dst,0,uVar28 * 8);
          uVar30 = (ushort)(local_258 + uVar28);
          uVar21 = local_258 + uVar28 & 0xffff;
        }
      }
    }
    else {
      if (uVar30 != 0) goto LAB_26ceac5d9;
      if ((uVar37 >> 6 != 0) && (0x3e < uVar37 >> 6)) goto LAB_26ceac15c;
    }
LAB_26ceac0e2:
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
    if (uVar21 == 0) {
LAB_26ceac0f2:
      *(undefined4 *)(param_1 + 1) = 0x7e;
      *param_1 = 0;
    }
    else {
LAB_26ceac2c0:
      uVar28 = *(ulonglong *)(local_448[-1] + uVar21 * 8 + 8);
      lVar20 = 0x3f;
      if (uVar28 != 0) {
        for (; uVar28 >> lVar20 == 0; lVar20 = lVar20 + -1) {
        }
      }
      uVar33 = (uint)lVar20 ^ 0x3f;
      if (uVar21 == 1) {
        lVar20 = 0x3f;
        if (local_448[0]._0_8_ != 0) {
          for (; (ulonglong)local_448[0]._0_8_ >> lVar20 == 0; lVar20 = lVar20 + -1) {
          }
        }
        uVar28 = local_448[0]._0_8_ << (((byte)lVar20 ^ 0x3f) & 0x3f);
        uVar37 = 0;
      }
      else {
LAB_26ceac3f4:
        uVar27 = auStack_458[uVar21];
        bVar25 = (byte)uVar33;
        if (-1 < (longlong)uVar28) {
          uVar28 = uVar27 >> (-bVar25 & 0x3f) | uVar28 << (bVar25 & 0x3f);
          uVar27 = uVar27 << (bVar25 & 0x3f);
        }
        uVar37 = (uint)(uVar27 != 0);
        if (uVar21 != 2) {
          for (pauVar29 = (undefined1 (*) [16])(auStack_458 + (uVar21 - 1));
              *(longlong *)*pauVar29 == 0; pauVar29 = (undefined1 (*) [16])(pauVar29[-1] + 8)) {
            if (pauVar29 == _Dst) goto LAB_26ceac2e9;
          }
          uVar37 = 1;
        }
      }
LAB_26ceac2e9:
      uVar21 = uVar28 >> 0x28;
      iVar31 = (uint)uVar30 * 0x40 - uVar33;
      iVar32 = iVar31 + 0x7e;
      *(int *)(param_1 + 1) = iVar32;
      if ((uVar28 & 0xffffffffff) < 0x8000000001) {
        if ((uVar28 & 0xffffffffff) == 0x8000000000) {
          uVar28 = (ulonglong)((uint)(uVar28 >> 0x28) & 1 | uVar37);
          goto LAB_26ceac323;
        }
LAB_26ceac45d:
        uVar21 = uVar21 & 0xffffffffff7fffff;
      }
      else {
        uVar28 = 1;
LAB_26ceac323:
        uVar21 = uVar21 + uVar28;
        if (uVar21 != 0x1000000) goto LAB_26ceac45d;
        iVar32 = iVar31 + 0x7f;
        uVar21 = 0;
        *(int *)(param_1 + 1) = iVar32;
      }
      *param_1 = uVar21;
      if (iVar32 < 0xff) goto LAB_26ceac101;
LAB_26ceac28a:
      *(undefined4 *)(param_1 + 1) = 0xff;
      *param_1 = 0;
    }
  }
LAB_26ceac101:
  if (local_50 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
LAB_26ceacc3d:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceacc80; Name: FUN_26ceacc80; Status: ok */

void FUN_26ceacc80(ulonglong *param_1,longlong param_2,ulonglong param_3,ulonglong *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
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
  bool bVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong *plVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ushort uVar28;
  ulonglong uVar29;
  
  plVar22 = *(longlong **)(param_2 + 0x20);
  *param_4 = 0;
  lVar25 = *(longlong *)(param_2 + 0x28);
  plVar23 = (longlong *)((longlong)plVar22 + lVar25);
  while ((7 < lVar25 && (*plVar22 == 0x3030303030303030))) {
    plVar22 = plVar22 + 1;
    lVar25 = (longlong)plVar23 - (longlong)plVar22;
  }
  for (; plVar23 != plVar22; plVar22 = (longlong *)((longlong)plVar22 + 1)) {
    if ((char)*plVar22 != '0') {
      if (plVar23 != plVar22) {
        uVar21 = 0;
        goto LAB_26ceacd10;
      }
      break;
    }
  }
  plVar23 = *(longlong **)(param_2 + 0x30);
  if (plVar23 == (longlong *)0x0) {
    return;
  }
  lVar25 = *(longlong *)(param_2 + 0x38);
  plVar22 = (longlong *)((longlong)plVar23 + lVar25);
joined_r0x00026cead539:
  while ((7 < lVar25 && (*plVar23 == 0x3030303030303030))) {
    plVar23 = plVar23 + 1;
    lVar25 = (longlong)plVar22 - (longlong)plVar23;
  }
  while( true ) {
    if (plVar22 == plVar23) {
      return;
    }
    if ((char)*plVar23 != '0') break;
    plVar23 = (longlong *)((longlong)plVar23 + 1);
  }
joined_r0x00026cead1aa:
  if (plVar23 == plVar22) {
    return;
  }
  uVar26 = *param_4;
  uVar21 = 0;
  lVar25 = 0;
  if ((longlong)plVar22 - (longlong)plVar23 < 8) {
    lVar20 = 0;
  }
  else {
    while (lVar20 = lVar25, 7 < param_3 - uVar26) {
      plVar24 = plVar23 + 1;
      uVar26 = uVar26 + 8;
      lVar25 = *plVar23;
      *param_4 = uVar26;
      uVar29 = (lVar25 + 0xcfcfcfcfcfcfcfd0U >> 8) + (lVar25 + 0xcfcfcfcfcfcfcfd0U) * 10;
      uVar21 = uVar21 * 100000000 +
               ((uVar29 >> 0x10 & 0xff000000ff) * 0x271000000001 +
                (uVar29 & 0xff000000ff) * 0xf424000000064 >> 0x20);
      lVar20 = lVar20 + 8;
      plVar23 = plVar24;
      if (((longlong)plVar22 - (longlong)plVar24 < 8) || (lVar25 = 8, lVar20 == 0x10)) break;
    }
  }
  plVar24 = plVar23;
  do {
    if ((plVar22 == plVar24) || (param_3 <= uVar26)) {
      uVar28 = (ushort)param_1[0x3e];
      uVar29 = *(ulonglong *)
                (&DAT_26d094d40 + (longlong)((lVar20 - (longlong)plVar23) + (longlong)plVar24) * 8);
      goto joined_r0x00026cead3a7;
    }
    lVar25 = *plVar24;
    uVar26 = uVar26 + 1;
    plVar24 = (longlong *)((longlong)plVar24 + 1);
    *param_4 = uVar26;
    uVar21 = (longlong)((char)lVar25 + -0x30) + uVar21 * 10;
  } while (plVar24 != (longlong *)((longlong)plVar23 + (0x13 - lVar20)));
  uVar28 = (ushort)param_1[0x3e];
  uVar29 = 10000000000000000000;
joined_r0x00026cead3a7:
  uVar18 = (ulonglong)uVar28;
  if (param_3 != uVar26) {
    if (uVar28 != 0) {
      uVar26 = 0;
      puVar19 = param_1;
      do {
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar26;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar29;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = *puVar19;
        auVar14 = auVar3 * auVar8 + auVar14;
        uVar26 = auVar14._8_8_;
        *puVar19 = auVar14._0_8_;
        puVar19 = puVar19 + 1;
      } while (puVar19 != param_1 + uVar18);
      if ((uVar28 != 0x3e) && (uVar26 != 0)) {
        param_1[uVar18] = uVar26;
        *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
      }
    }
    plVar23 = plVar24;
    if (uVar21 != 0) {
      uVar28 = (ushort)param_1[0x3e];
      puVar19 = param_1;
      do {
        if (param_1 + uVar28 == puVar19) {
          if (uVar28 < 0x3e) {
            param_1[uVar28] = uVar21;
            *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
          }
          break;
        }
        uVar26 = uVar21 + *puVar19;
        uVar21 = (ulonglong)CARRY8(uVar21,*puVar19);
        *puVar19 = uVar26;
        puVar19 = puVar19 + 1;
      } while (uVar21 != 0);
    }
    goto joined_r0x00026cead1aa;
  }
  if (uVar28 != 0) {
    uVar26 = 0;
    uVar27 = 0;
    do {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar26;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar29;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = param_1[uVar27];
      auVar15 = auVar4 * auVar9 + auVar15;
      uVar26 = auVar15._8_8_;
      param_1[uVar27] = auVar15._0_8_;
      uVar27 = uVar27 + 1;
    } while (uVar27 < uVar18);
    if ((uVar26 != 0) && (uVar28 != 0x3e)) {
      param_1[uVar18] = uVar26;
      *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
    }
  }
  if (uVar21 != 0) {
    uVar28 = (ushort)param_1[0x3e];
    puVar19 = param_1;
    do {
      if (param_1 + uVar28 == puVar19) {
        if (uVar28 < 0x3e) {
          param_1[uVar28] = uVar21;
          *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
        }
        break;
      }
      uVar26 = uVar21 + *puVar19;
      uVar21 = (ulonglong)CARRY8(uVar21,*puVar19);
      *puVar19 = uVar26;
      puVar19 = puVar19 + 1;
    } while (uVar21 != 0);
  }
  do {
    if ((longlong)plVar22 - (longlong)plVar24 < 8) goto joined_r0x00026cead5dd;
    if (*plVar24 != 0x3030303030303030) goto LAB_26cead499;
    plVar24 = plVar24 + 1;
  } while( true );
LAB_26ceacd10:
  uVar26 = 0;
  lVar25 = 0;
  if ((longlong)plVar23 - (longlong)plVar22 < 8) {
    lVar20 = 0;
  }
  else {
    while (lVar20 = lVar25, 7 < param_3 - uVar21) {
      plVar24 = plVar22 + 1;
      uVar21 = uVar21 + 8;
      lVar25 = *plVar22;
      *param_4 = uVar21;
      uVar29 = (lVar25 + 0xcfcfcfcfcfcfcfd0U >> 8) + (lVar25 + 0xcfcfcfcfcfcfcfd0U) * 10;
      uVar26 = uVar26 * 100000000 +
               ((uVar29 >> 0x10 & 0xff000000ff) * 0x271000000001 +
                (uVar29 & 0xff000000ff) * 0xf424000000064 >> 0x20);
      lVar20 = lVar20 + 8;
      plVar22 = plVar24;
      if (((longlong)plVar23 - (longlong)plVar24 < 8) || (lVar25 = 8, lVar20 == 0x10)) break;
    }
  }
  plVar24 = plVar22;
  do {
    if ((plVar23 == plVar24) || (param_3 <= uVar21)) {
      uVar29 = *(ulonglong *)
                (&DAT_26d094d40 + (longlong)((lVar20 - (longlong)plVar22) + (longlong)plVar24) * 8);
      uVar28 = (ushort)param_1[0x3e];
      plVar22 = plVar24;
      goto joined_r0x00026ceacf12;
    }
    lVar25 = *plVar24;
    uVar21 = uVar21 + 1;
    plVar24 = (longlong *)((longlong)plVar24 + 1);
    *param_4 = uVar21;
    uVar26 = (longlong)((char)lVar25 + -0x30) + uVar26 * 10;
  } while (plVar24 != (longlong *)((longlong)plVar22 + (0x13 - lVar20)));
  uVar28 = (ushort)param_1[0x3e];
  uVar29 = 10000000000000000000;
  plVar22 = plVar24;
joined_r0x00026ceacf12:
  uVar18 = (ulonglong)uVar28;
  if (param_3 != uVar21) {
    if (uVar28 != 0) {
      uVar21 = 0;
      puVar19 = param_1;
      do {
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar21;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar29;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *puVar19;
        auVar11 = auVar1 * auVar5 + auVar11;
        uVar21 = auVar11._8_8_;
        *puVar19 = auVar11._0_8_;
        puVar19 = puVar19 + 1;
      } while (puVar19 != param_1 + uVar18);
      if ((uVar28 != 0x3e) && (uVar21 != 0)) {
        param_1[uVar18] = uVar21;
        *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
      }
    }
    if (uVar26 != 0) {
      uVar28 = (ushort)param_1[0x3e];
      puVar19 = param_1;
      do {
        if (puVar19 == param_1 + uVar28) {
          if (uVar28 < 0x3e) {
            param_1[uVar28] = uVar26;
            *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
          }
          break;
        }
        uVar21 = uVar26 + *puVar19;
        uVar26 = (ulonglong)CARRY8(uVar26,*puVar19);
        *puVar19 = uVar21;
        puVar19 = puVar19 + 1;
      } while (uVar26 != 0);
    }
    if (plVar23 == plVar22) goto LAB_26cead180;
    uVar21 = *param_4;
    goto LAB_26ceacd10;
  }
  if (uVar28 != 0) {
    uVar21 = 0;
    uVar27 = 0;
    do {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar21;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar29;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_1[uVar27];
      auVar12 = auVar2 * auVar6 + auVar12;
      uVar21 = auVar12._8_8_;
      param_1[uVar27] = auVar12._0_8_;
      uVar27 = uVar27 + 1;
    } while (uVar27 < uVar18);
    if ((uVar28 != 0x3e) && (uVar21 != 0)) {
      param_1[uVar18] = uVar21;
      *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
    }
  }
  if (uVar26 != 0) {
    uVar28 = (ushort)param_1[0x3e];
    puVar19 = param_1;
    do {
      if (puVar19 == param_1 + uVar28) {
        if (uVar28 < 0x3e) {
          param_1[uVar28] = uVar26;
          *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
        }
        break;
      }
      uVar21 = uVar26 + *puVar19;
      uVar26 = (ulonglong)CARRY8(uVar26,*puVar19);
      *puVar19 = uVar21;
      puVar19 = puVar19 + 1;
    } while (uVar26 != 0);
  }
  do {
    if ((longlong)plVar23 - (longlong)plVar22 < 8) goto LAB_26cead14d;
    if (*plVar22 != 0x3030303030303030) break;
    plVar22 = plVar22 + 1;
  } while( true );
LAB_26cead019:
  plVar23 = *(longlong **)(param_2 + 0x30);
  if (plVar23 != (longlong *)0x0) {
    lVar25 = *(longlong *)(param_2 + 0x38);
    bVar17 = true;
    plVar22 = (longlong *)((longlong)plVar23 + lVar25);
    if (7 < lVar25) {
LAB_26cead074:
      do {
        if (*plVar23 != 0x3030303030303030) goto LAB_26cead079;
        plVar23 = plVar23 + 1;
        if ((longlong)plVar22 - (longlong)plVar23 < 8) {
          if (plVar23 != plVar22) goto LAB_26cead5c9;
          goto LAB_26cead607;
        }
      } while( true );
    }
    if (lVar25 != 0) goto LAB_26cead5c9;
  }
  goto LAB_26cead079;
LAB_26cead180:
  plVar23 = *(longlong **)(param_2 + 0x30);
  if (plVar23 == (longlong *)0x0) {
    return;
  }
  lVar25 = *(longlong *)(param_2 + 0x38);
  plVar22 = (longlong *)((longlong)plVar23 + lVar25);
  if (*param_4 != 0) goto joined_r0x00026cead1aa;
  goto joined_r0x00026cead539;
joined_r0x00026cead5dd:
  while( true ) {
    if (plVar22 == plVar24) {
      return;
    }
    if ((char)*plVar24 != '0') break;
    plVar24 = (longlong *)((longlong)plVar24 + 1);
  }
LAB_26cead499:
  uVar28 = (ushort)param_1[0x3e];
  if (uVar28 == 0) {
    lVar25 = 0;
  }
  else {
    uVar21 = 0;
    lVar25 = (ulonglong)uVar28 * 8;
    puVar19 = param_1;
    do {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar21;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *puVar19;
      auVar16 = ZEXT816(10) * auVar10 + auVar16;
      uVar21 = auVar16._8_8_;
      *puVar19 = auVar16._0_8_;
      puVar19 = puVar19 + 1;
    } while (param_1 + uVar28 != puVar19);
    if ((uVar21 != 0) && (lVar25 = 0x1f0, uVar28 != 0x3e)) {
      uVar26 = (ulonglong)uVar28;
      uVar28 = uVar28 + 1;
      param_1[uVar26] = uVar21;
      lVar25 = (ulonglong)uVar28 * 8;
      *(ushort *)(param_1 + 0x3e) = uVar28;
    }
  }
  puVar19 = param_1;
  while (puVar19 != (ulonglong *)((longlong)param_1 + lVar25)) {
    uVar21 = *puVar19;
    *puVar19 = uVar21 + 1;
    puVar19 = puVar19 + 1;
    if (uVar21 != 0xffffffffffffffff) goto LAB_26cead121;
  }
  if (uVar28 < 0x3e) {
    param_1[uVar28] = 1;
    *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
  }
  goto LAB_26cead121;
LAB_26cead14d:
  for (; plVar23 != plVar22; plVar22 = (longlong *)((longlong)plVar22 + 1)) {
    if ((char)*plVar22 != '0') goto LAB_26cead019;
  }
  plVar23 = *(longlong **)(param_2 + 0x30);
  if (plVar23 == (longlong *)0x0) {
    return;
  }
  lVar25 = *(longlong *)(param_2 + 0x38);
  bVar17 = false;
  plVar22 = (longlong *)((longlong)plVar23 + lVar25);
  if (7 < lVar25) goto LAB_26cead074;
  if (lVar25 == 0) {
    return;
  }
LAB_26cead5c9:
  do {
    if ((char)*plVar23 != '0') goto LAB_26cead079;
    plVar23 = (longlong *)((longlong)plVar23 + 1);
  } while (plVar22 != plVar23);
LAB_26cead607:
  if (!bVar17) {
    return;
  }
LAB_26cead079:
  uVar28 = (ushort)param_1[0x3e];
  if (uVar28 == 0) {
    lVar25 = 0;
  }
  else {
    lVar25 = (ulonglong)uVar28 * 8;
    uVar21 = 0;
    puVar19 = param_1;
    do {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar21;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = *puVar19;
      auVar13 = ZEXT816(10) * auVar7 + auVar13;
      uVar21 = auVar13._8_8_;
      *puVar19 = auVar13._0_8_;
      puVar19 = puVar19 + 1;
    } while (param_1 + uVar28 != puVar19);
    if ((uVar21 != 0) && (lVar25 = 0x1f0, uVar28 != 0x3e)) {
      uVar26 = (ulonglong)uVar28;
      uVar28 = uVar28 + 1;
      param_1[uVar26] = uVar21;
      lVar25 = (ulonglong)uVar28 * 8;
      *(ushort *)(param_1 + 0x3e) = uVar28;
    }
  }
  puVar19 = param_1;
  while ((ulonglong *)((longlong)param_1 + lVar25) != puVar19) {
    uVar21 = *puVar19;
    *puVar19 = uVar21 + 1;
    puVar19 = puVar19 + 1;
    if (uVar21 != 0xffffffffffffffff) goto LAB_26cead121;
  }
  if (uVar28 < 0x3e) {
    param_1[uVar28] = 1;
    *(ushort *)(param_1 + 0x3e) = uVar28 + 1;
  }
LAB_26cead121:
  *param_4 = *param_4 + 1;
  return;
}


/* Address: 26cead700; Name: FUN_26cead700; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_26cead700(longlong *param_1,byte *param_2,byte *param_3,double *param_4,byte param_5)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  ulonglong uVar18;
  double dVar19;
  ulonglong uVar20;
  byte bVar21;
  uint uVar22;
  byte *pbVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  byte *pbVar29;
  int iVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  int iVar34;
  bool bVar35;
  ulonglong local_e8;
  int local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  uint local_9c;
  byte *local_98;
  double local_90;
  byte *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  char local_7e;
  byte *local_78;
  longlong local_70;
  byte *local_68;
  longlong local_60;
  longlong local_50;
  
  local_50 = *(longlong *)PTR_DAT_26d090670;
  if (param_2 == param_3) {
    *param_1 = (longlong)param_2;
    *(undefined4 *)(param_1 + 1) = 0x16;
    goto LAB_26cead8ea;
  }
  bVar1 = *param_2;
  local_7e = '\0';
  local_68 = (byte *)0x0;
  local_60 = 0;
  local_80 = bVar1 == 0x2d;
  pbVar23 = param_2;
  if (!(bool)local_80) {
LAB_26cead774:
    dVar19 = 0.0;
    pbVar17 = pbVar23;
LAB_26cead799:
    bVar21 = *pbVar17;
    pbVar33 = pbVar23;
    local_78 = pbVar23;
    if ((byte)(bVar21 - 0x30) < 10) goto LAB_26cead780;
    local_70 = (longlong)pbVar17 - (longlong)pbVar23;
    lVar24 = local_70;
    if (param_3 == pbVar17) goto LAB_26ceada76;
    pbVar29 = (byte *)0x0;
    pbVar32 = pbVar17;
    if (*pbVar17 == 0x2e) {
      local_68 = pbVar17 + 1;
      pbVar32 = local_68;
      while ((7 < (longlong)param_3 - (longlong)pbVar32 &&
             (uVar20 = *(longlong *)pbVar32 + 0xcfcfcfcfcfcfcfd0,
             ((*(longlong *)pbVar32 + 0x4646464646464646U | uVar20) & 0x8080808080808080) == 0))) {
        pbVar32 = pbVar32 + 8;
        uVar20 = (uVar20 >> 8) + uVar20 * 10;
        dVar19 = (double)((longlong)dVar19 * 100000000 +
                         ((uVar20 >> 0x10 & 0xff000000ff) * 0x271000000001 +
                          (uVar20 & 0xff000000ff) * 0xf424000000064 >> 0x20));
      }
      for (; (param_3 != pbVar32 && ((byte)(*pbVar32 - 0x30) < 10)); pbVar32 = pbVar32 + 1) {
        dVar19 = (double)((ulonglong)(byte)(*pbVar32 - 0x30) + (longlong)dVar19 * 10);
      }
      local_60 = (longlong)pbVar32 - (longlong)local_68;
      pbVar29 = local_68 + -(longlong)pbVar32;
      lVar24 = local_70 - (longlong)pbVar29;
    }
    if (lVar24 == 0) goto LAB_26cead7da;
    pbVar31 = pbVar32;
    if ((param_5 & 1) == 0) goto LAB_26cead92a;
    if (((param_3 == pbVar32) || ((*pbVar32 & 0xdf) != 0x45)) ||
       (pbVar31 = pbVar32 + 1, param_3 == pbVar31)) goto LAB_26ceada92;
    bVar21 = pbVar32[1];
    if (bVar21 == 0x2d) {
      bVar35 = true;
LAB_26ceae611:
      pbVar31 = pbVar32 + 2;
      if ((param_3 == pbVar31) || (9 < (byte)(*pbVar31 - 0x30))) goto LAB_26ceada92;
    }
    else {
      if (bVar21 == 0x2b) {
        bVar35 = false;
        goto LAB_26ceae611;
      }
      if (9 < (byte)(bVar21 - 0x30)) goto LAB_26ceada92;
      bVar35 = false;
    }
    pbVar32 = (byte *)0x0;
    do {
      if (9 < (byte)(*pbVar31 - 0x30)) break;
      if ((longlong)pbVar32 < 0x10000000) {
        pbVar32 = (byte *)((ulonglong)(byte)(*pbVar31 - 0x30) + (longlong)pbVar32 * 10);
      }
      pbVar31 = pbVar31 + 1;
    } while (param_3 != pbVar31);
    if (bVar35) {
      pbVar32 = (byte *)-(longlong)pbVar32;
    }
    pbVar29 = pbVar29 + (longlong)pbVar32;
    goto LAB_26cead92c;
  }
  pbVar23 = param_2 + 1;
  if (param_3 != pbVar23) {
    if (((byte)(param_2[1] - 0x30) < 10) || (bVar35 = true, param_2[1] == 0x2e)) goto LAB_26cead774;
    goto LAB_26cead81b;
  }
  *param_1 = (longlong)param_2;
  goto LAB_26ceada4c;
LAB_26cead780:
  pbVar17 = pbVar17 + 1;
  dVar19 = (double)((longlong)(char)(bVar21 - 0x30) + (longlong)dVar19 * 10);
  if (param_3 == pbVar17) goto LAB_26ceada60;
  goto LAB_26cead799;
LAB_26ceada60:
  lVar24 = (longlong)param_3 - (longlong)pbVar23;
LAB_26ceada76:
  local_70 = lVar24;
  if (lVar24 != 0) {
    if ((param_5 & 1) == 0) {
      local_88 = pbVar17;
      if (lVar24 < 0x14) {
        local_98 = (byte *)0x0;
        if (DAT_26d08fd28 - DAT_26d086948 == DAT_26d086948 + DAT_26d08fd28) {
LAB_26ceae06a:
          local_90 = dVar19;
          if (0x20000000000000 < (ulonglong)dVar19) goto LAB_26ceae07d;
          dVar19 = (double)(longlong)dVar19;
          if (-1 < (longlong)local_98) goto LAB_26ceae37a;
          dVar19 = dVar19 / (double)(&DAT_26d094c80)[-(longlong)local_98];
        }
        else {
LAB_26ceae360:
          local_90 = dVar19;
          if ((ulonglong)(&DAT_26d094b80)[(longlong)local_98] < (ulonglong)dVar19)
          goto LAB_26ceae07d;
          dVar19 = (double)(longlong)dVar19;
LAB_26ceae37a:
          dVar19 = dVar19 * (double)(&DAT_26d094c80)[(longlong)local_98];
        }
        local_7f = 1;
        if (bVar1 == 0x2d) {
          dVar19 = (double)((ulonglong)dVar19 ^ _DAT_26d08fd30);
        }
        *param_1 = (longlong)local_88;
        *(undefined4 *)(param_1 + 1) = 0;
        *param_4 = dVar19;
        goto LAB_26cead8ea;
      }
      pbVar29 = (byte *)0x0;
      pbVar32 = (byte *)0x0;
LAB_26cead967:
      do {
        if (*pbVar33 == 0x30) {
          lVar24 = lVar24 + -1;
        }
        else if (*pbVar33 != 0x2e) break;
        pbVar33 = pbVar33 + 1;
      } while (param_3 != pbVar33);
      local_98 = pbVar29;
      if (0x13 < lVar24) {
        local_7e = '\x01';
        dVar19 = 0.0;
        if (pbVar23 != pbVar17) {
          do {
            pbVar33 = pbVar23 + 1;
            dVar19 = (double)((longlong)((char)*pbVar23 + -0x30) + (longlong)dVar19 * 10);
            if (999999999999999999 < (ulonglong)dVar19) break;
            pbVar23 = pbVar33;
          } while (pbVar33 != pbVar17);
          if (999999999999999999 < (ulonglong)dVar19) {
            local_98 = pbVar17 + ((longlong)pbVar32 - (longlong)pbVar33);
            goto LAB_26ceadab2;
          }
        }
        local_98 = pbVar32;
        if (local_60 != 0) {
          pbVar23 = local_68;
          do {
            bVar21 = *pbVar23;
            pbVar23 = pbVar23 + 1;
            dVar19 = (double)((longlong)((char)bVar21 + -0x30) + (longlong)dVar19 * 10);
            if (999999999999999999 < (ulonglong)dVar19) break;
          } while (local_68 + local_60 != pbVar23);
          local_98 = local_68 + ((longlong)pbVar32 - (longlong)pbVar23);
        }
      }
LAB_26ceadab2:
      local_7f = 1;
      iVar30 = (int)local_98;
      pbVar23 = local_88;
      local_90 = dVar19;
      if ((byte *)0x2c < local_98 + 0x16) {
        if ((dVar19 == 0.0) || ((longlong)local_98 < -0x156)) {
          if (local_7e == '\0') {
LAB_26ceadc50:
            dVar19 = 0.0;
          }
          else {
            local_e8 = (longlong)dVar19 + 1;
            if ((dVar19 != -NAN) && ((longlong)local_98 >= -0x156)) {
              if ((longlong)local_98 < 0x135) {
                uVar18 = 0;
                uVar20 = 0;
                iVar30 = iVar30 + 0x156;
                goto LAB_26ceae1a4;
              }
              iVar34 = iVar30 * 2 + 0x2ac;
              uVar25 = *(ulonglong *)(&DAT_26d092260 + (longlong)iVar34 * 8);
              goto LAB_26ceadb40;
            }
          }
          local_7f = 1;
          pbVar23 = local_88;
          if (local_90 == 0.0) goto LAB_26ceadbca;
        }
        else {
          if (0x134 < (longlong)local_98) {
            if ((local_7e == '\0') || (iVar30 = iVar30 + 0x156, dVar19 != -NAN)) goto LAB_26ceadc60;
LAB_26ceadb20:
            iVar34 = iVar30 * 2;
            uVar25 = *(ulonglong *)(&DAT_26d092260 + (longlong)iVar34 * 8);
            dVar19 = -NAN;
            goto LAB_26ceadb40;
          }
LAB_26ceae07d:
          local_7f = 1;
          uVar20 = 0x3f;
          if (local_90 != 0.0) {
            for (; (ulonglong)local_90 >> uVar20 == 0; uVar20 = uVar20 - 1) {
            }
          }
          iVar16 = (int)local_98;
          iVar30 = iVar16 + 0x156;
          iVar34 = iVar30 * 2;
          iVar15 = (int)(uVar20 ^ 0x3f);
          uVar20 = (longlong)local_90 << ((byte)(uVar20 ^ 0x3f) & 0x3f);
          uVar25 = *(ulonglong *)(&DAT_26d092260 + (ulonglong)(uint)(iVar30 * 2) * 8);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar20;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uVar25;
          auVar5 = auVar5 * auVar11;
          uVar27 = auVar5._8_8_;
          uVar18 = auVar5._0_8_;
          pbVar23 = local_88;
          if (((~uVar27 & 0x1ff) == 0) &&
             (auVar7._8_8_ = 0, auVar7._0_8_ = uVar20, auVar13._8_8_ = 0,
             auVar13._0_8_ = *(ulonglong *)(&DAT_26d092260 + (ulonglong)(iVar34 + 1) * 8),
             uVar20 = SUB168(auVar7 * auVar13,8), bVar35 = CARRY8(uVar18,uVar20),
             uVar18 = uVar18 + uVar20, bVar35)) {
            uVar27 = uVar27 + 1;
LAB_26ceae0e0:
            bVar21 = 9 - (char)((longlong)uVar27 >> 0x3f);
            local_e8 = uVar27 >> (bVar21 & 0x3f);
            iVar15 = (((iVar16 * 0x3526a >> 0x10) + 0x3f) - (int)((longlong)uVar27 >> 0x3f)) -
                     iVar15;
            uVar22 = iVar15 + 0x3ff;
            uVar20 = (ulonglong)uVar22;
            if (0 < (int)uVar22) {
              if (((uVar18 < 2) && (local_98 + 4 < (byte *)0x1c)) && (((uint)local_e8 & 3) == 1)) {
                uVar18 = 0;
                if (uVar27 != local_e8 << (bVar21 & 0x3f)) {
                  uVar18 = local_e8;
                }
                local_e8 = local_e8 & 0xfffffffffffffffe | uVar18;
              }
LAB_26ceae159:
              if (local_e8 + 1 >> 0x36 != 0) {
                uVar20 = (ulonglong)(iVar15 + 0x400U);
                if ((int)(iVar15 + 0x400U) < 0x7ff) {
                  uVar18 = 0;
                  if (local_7e == '\0') goto LAB_26ceade18;
                }
                else {
LAB_26ceae526:
                  if (local_7e == '\0') goto LAB_26ceadc60;
                  uVar18 = 0;
                  uVar20 = 0x7ff;
                }
LAB_26ceae197:
                local_e8 = (longlong)local_90 + 1;
                if (local_e8 == 0) goto LAB_26ceadb20;
LAB_26ceae1a4:
                uVar25 = 0x3f;
                if (local_e8 != 0) {
                  for (; local_e8 >> uVar25 == 0; uVar25 = uVar25 - 1) {
                  }
                }
                local_e8 = local_e8 << ((byte)(uVar25 ^ 0x3f) & 0x3f);
                local_d0 = (int)(uVar25 ^ 0x3f);
                goto LAB_26ceadcc0;
              }
              if (0x7fe < (int)uVar20) goto LAB_26ceae526;
              uVar18 = local_e8 + 1 >> 1 & 0xffefffffffffffff;
              if (local_7e != '\0') goto LAB_26ceae197;
              goto LAB_26ceade18;
            }
LAB_26ceae3d0:
            if ((int)uVar22 < -0x3e) {
              if ((local_7e != '\0') && (local_e8 = (longlong)local_90 + 1, local_e8 != 0)) {
                uVar18 = 0;
                uVar20 = 0;
                goto LAB_26ceae1a4;
              }
            }
            else {
              uVar20 = (local_e8 >> (1U - (char)uVar22 & 0x3f)) + 1;
              uVar18 = uVar20 >> 1;
              bVar35 = uVar20 >> 0x35 != 0;
              if (local_7e == '\0') {
                if (uVar18 != 0) {
                  dVar19 = (double)((ulonglong)bVar35 << 0x34 | uVar18);
                  goto LAB_26ceadbca;
                }
              }
              else {
                uVar20 = (ulonglong)bVar35;
                local_e8 = (longlong)local_90 + 1;
                if (local_e8 != 0) goto LAB_26ceae1a4;
                if (uVar18 != 0) {
                  dVar19 = -NAN;
                  goto LAB_26ceadb40;
                }
              }
            }
          }
          else {
            if (uVar18 != 0xffffffffffffffff) goto LAB_26ceae0e0;
            iVar16 = iVar16 * 0x3526a >> 0x10;
            if (local_98 + 0x1b < (byte *)0x53) {
              iVar15 = ((iVar16 + 0x3f) - ((int)auVar5._12_4_ >> 0x1f)) - iVar15;
              local_e8 = uVar27 >> (9U - (auVar5[0xf] >> 7) & 0x3f);
              uVar22 = iVar15 + 0x3ff;
              uVar20 = (ulonglong)uVar22;
              if ((int)uVar22 < 1) goto LAB_26ceae3d0;
              goto LAB_26ceae159;
            }
            uVar22 = auVar5._12_4_ >> 0x1f ^ 1;
            local_c8 = uVar27 << (sbyte)uVar22;
            local_c0 = (ulonglong)(((iVar16 - uVar22) - iVar15) - 0x7bcc);
            FUN_26ceaae40(&local_b8,&local_98,&local_c8,local_90,local_88,0);
            uVar20 = local_b0 & 0xffffffff;
            uVar18 = local_b8;
LAB_26ceae23d:
            if ((uVar18 != 0) || ((int)uVar20 != 0)) goto LAB_26ceade0b;
          }
        }
LAB_26ceadc60:
        *param_1 = (longlong)pbVar23;
        *(undefined4 *)(param_1 + 1) = 0x22;
        goto LAB_26cead8ea;
      }
      if (local_7e == '\0') {
        if (DAT_26d086948 + DAT_26d08fd28 == DAT_26d08fd28 - DAT_26d086948) goto LAB_26ceae06a;
        if (-1 < (longlong)local_98) goto LAB_26ceae360;
        if (dVar19 != 0.0) goto LAB_26ceae07d;
      }
      else {
        if (dVar19 != 0.0) goto LAB_26ceae07d;
        local_d0 = 0x3f;
        uVar18 = 0;
        uVar20 = 0;
        iVar30 = iVar30 + 0x156;
        local_e8 = 0x8000000000000000;
LAB_26ceadcc0:
        local_7f = 1;
        iVar34 = iVar30 * 2;
        uVar25 = *(ulonglong *)(&DAT_26d092260 + (ulonglong)(uint)(iVar30 * 2) * 8);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar25;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = local_e8;
        auVar4 = auVar4 * auVar10;
        uVar26 = auVar4._8_8_;
        uVar27 = auVar4._0_8_;
        uVar22 = (uint)uVar20;
        pbVar23 = local_88;
        dVar19 = local_90;
        if (((~uVar26 & 0x1ff) == 0) &&
           (auVar6._8_8_ = 0,
           auVar6._0_8_ = *(ulonglong *)(&DAT_26d092260 + (ulonglong)(iVar34 + 1) * 8),
           auVar12._8_8_ = 0, auVar12._0_8_ = local_e8, uVar28 = SUB168(auVar6 * auVar12,8),
           bVar35 = CARRY8(uVar27,uVar28), uVar27 = uVar27 + uVar28, bVar35)) {
          uVar26 = uVar26 + 1;
LAB_26ceadd01:
          bVar21 = 9 - (char)((longlong)uVar26 >> 0x3f);
          local_e8 = uVar26 >> (bVar21 & 0x3f);
          local_d0 = ((((int)local_98 * 0x3526a >> 0x10) + 0x3f) - (int)((longlong)uVar26 >> 0x3f))
                     - local_d0;
          uVar14 = local_d0 + 0x3ff;
          if ((int)uVar14 < 1) goto LAB_26ceadc35;
          if (((uVar27 < 2) && (local_98 + 4 < (byte *)0x1c)) && (((uint)local_e8 & 3) == 1)) {
            uVar27 = 0;
            if (uVar26 != local_e8 << (bVar21 & 0x3f)) {
              uVar27 = local_e8;
            }
            local_e8 = local_e8 & 0xfffffffffffffffe | uVar27;
          }
LAB_26ceadd7c:
          if (local_e8 + 1 >> 0x36 == 0) {
            uVar27 = local_e8 + 1 >> 1 & 0xffefffffffffffff;
          }
          else {
            uVar27 = 0;
            uVar14 = local_d0 + 0x400;
          }
          if (0x7fe < (int)uVar14) {
            if ((uVar18 == 0) && (uVar22 == 0x7ff)) goto LAB_26ceadc60;
            goto LAB_26ceadb40;
          }
        }
        else {
          if (uVar27 != 0xffffffffffffffff) goto LAB_26ceadd01;
          if ((byte *)0x52 < local_98 + 0x1b) goto LAB_26ceadb40;
          local_e8 = uVar26 >> (9U - (auVar4[0xf] >> 7) & 0x3f);
          local_d0 = ((((int)local_98 * 0x3526a >> 0x10) + 0x3f) - (auVar4._12_4_ >> 0x1f)) -
                     local_d0;
          uVar14 = local_d0 + 0x3ff;
          if (0 < (int)uVar14) goto LAB_26ceadd7c;
LAB_26ceadc35:
          if ((int)uVar14 < -0x3e) {
            if ((uVar18 == 0) && (uVar22 == 0)) goto LAB_26ceadc50;
            goto LAB_26ceadb40;
          }
          uVar26 = (local_e8 >> (1U - (char)uVar14 & 0x3f)) + 1;
          uVar27 = uVar26 >> 1;
          uVar14 = (uint)(uVar26 >> 0x35 != 0);
        }
        if ((uVar27 == uVar18) && (uVar14 == uVar22)) {
          if (((local_90 != 0.0) && (uVar18 == 0)) && (uVar22 == 0)) goto LAB_26ceadc60;
        }
        else {
LAB_26ceadb40:
          pbVar23 = local_88;
          local_7f = 1;
          uVar20 = 0x3f;
          if (dVar19 != 0.0) {
            for (; (ulonglong)dVar19 >> uVar20 == 0; uVar20 = uVar20 - 1) {
            }
          }
          uVar18 = (longlong)dVar19 << ((byte)(uVar20 ^ 0x3f) & 0x3f);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar25;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = uVar18;
          uVar25 = SUB168(auVar2 * auVar8,8);
          if ((~uVar25 & 0x1ff) == 0) {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar18;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulonglong *)(&DAT_26d092260 + (longlong)(iVar34 + 1) * 8);
            uVar25 = uVar25 + CARRY8(SUB168(auVar3 * auVar9,8),SUB168(auVar2 * auVar8,0));
          }
          uVar22 = (uint)(uVar25 >> 0x3f) ^ 1;
          uVar25 = uVar25 << (sbyte)uVar22;
          uVar22 = ((((int)local_98 * 0x3526a >> 0x10) - uVar22) - (int)(uVar20 ^ 0x3f)) - 0x7bcc;
          if (-1 < (int)uVar22) {
            if ((dVar19 == 0.0) || (uVar25 != 0)) {
              dVar19 = (double)((ulonglong)uVar22 << 0x34 | uVar25);
            }
            else {
              if (uVar22 == 0) goto LAB_26ceadc60;
              dVar19 = (double)((ulonglong)uVar22 << 0x34);
            }
            goto LAB_26ceadbca;
          }
          local_b0 = (ulonglong)uVar22;
          local_b8 = uVar25;
          FUN_26ceaae40(&local_c8,&local_98,&local_b8,dVar19,dVar19,0);
          uVar20 = local_c0 & 0xffffffff;
          uVar18 = local_c8;
          if (dVar19 != 0.0) goto LAB_26ceae23d;
LAB_26ceade0b:
          if ((int)uVar20 == 0x7ff) goto LAB_26ceadc60;
        }
LAB_26ceade18:
        dVar19 = (double)(uVar20 << 0x34 | uVar18);
      }
LAB_26ceadbca:
      *param_1 = (longlong)pbVar23;
      *(undefined4 *)(param_1 + 1) = 0;
      if (bVar1 == 0x2d) {
        dVar19 = (double)((ulonglong)dVar19 | 0x8000000000000000);
      }
      *param_4 = dVar19;
      goto LAB_26cead8ea;
    }
    pbVar29 = (byte *)0x0;
    pbVar32 = pbVar17;
LAB_26ceada92:
    pbVar31 = pbVar32;
    if ((param_5 & 2) != 0) {
LAB_26cead92a:
      pbVar32 = (byte *)0x0;
LAB_26cead92c:
      local_98 = pbVar29;
      local_88 = pbVar31;
      if (0x13 < lVar24) goto LAB_26cead967;
      goto LAB_26ceadab2;
    }
  }
LAB_26cead7da:
  bVar35 = bVar1 == 0x2d;
  pbVar23 = param_2 + 1;
  if (!bVar35) {
    pbVar23 = param_2;
  }
LAB_26cead81b:
  *param_1 = (longlong)param_2;
  *(undefined4 *)(param_1 + 1) = 0;
  if (2 < (longlong)param_3 - (longlong)pbVar23) {
    if (((pbVar23[2] ^ 0x6e | pbVar23[1] ^ 0x61 | *pbVar23 ^ 0x6e) & 0xdf) == 0) {
      *param_1 = (longlong)(pbVar23 + 3);
      dVar19 = DAT_26d08fd08;
      if (!bVar35) {
        dVar19 = DAT_26d08fd10;
      }
      *param_4 = dVar19;
      if (((param_3 != pbVar23 + 3) && (pbVar23[3] == 0x28)) &&
         (pbVar23 = pbVar23 + 4, param_3 != pbVar23)) {
        while( true ) {
          bVar1 = *pbVar23;
          if (bVar1 == 0x29) break;
          if ((char)bVar1 < '`') {
            if (((char)bVar1 < '0') ||
               ((0x87fffffe03ffU >> ((ulonglong)(bVar1 - 0x30) & 0x3f) & 1) == 0))
            goto LAB_26cead8ea;
          }
          else if (0x19 < (byte)(bVar1 + 0x9f)) goto LAB_26cead8ea;
          pbVar23 = pbVar23 + 1;
          if (param_3 == pbVar23) goto LAB_26cead8ea;
        }
        *param_1 = (longlong)(pbVar23 + 1);
      }
      goto LAB_26cead8ea;
    }
    if (((pbVar23[2] ^ 0x66 | pbVar23[1] ^ 0x6e | *pbVar23 ^ 0x69) & 0xdf) != 0) goto LAB_26ceada4c;
    if ((longlong)param_3 - (longlong)pbVar23 < 8) {
LAB_26ceae570:
      pbVar23 = pbVar23 + 3;
    }
    else {
      local_9c = (*(uint *)(pbVar23 + 3) ^ DAT_26d08fd00) >> 0x10 |
                 *(uint *)(pbVar23 + 3) ^ DAT_26d08fd00;
      local_9c = local_9c | local_9c >> 8;
      if (((pbVar23[7] ^ 0x79 | (byte)local_9c) & 0xdf) != 0) goto LAB_26ceae570;
      pbVar23 = pbVar23 + 8;
    }
    *param_1 = (longlong)pbVar23;
    dVar19 = DAT_26d08fd20;
    if (bVar35) {
      dVar19 = DAT_26d08fd18;
    }
    *param_4 = dVar19;
    goto LAB_26cead8ea;
  }
LAB_26ceada4c:
  *(undefined4 *)(param_1 + 1) = 0x16;
LAB_26cead8ea:
  if (local_50 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return param_1;
}


/* Address: 26ceae6c0; Name: FUN_26ceae6c0; Status: ok */

undefined8 FUN_26ceae6c0(ulonglong *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ushort uVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ushort uVar13;
  ulonglong uVar14;
  bool bVar15;
  bool bVar16;
  undefined1 local_438 [496];
  ushort local_248;
  ulonglong local_238 [62];
  short local_48;
  longlong local_40;
  
  uVar6 = (ushort)param_1[0x3e];
  uVar12 = (ulonglong)uVar6;
  local_40 = *(longlong *)PTR_DAT_26d090670;
  local_248 = 0;
  if (0x3e < uVar6) {
    if (local_40 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    goto LAB_26ceaead4;
  }
  memcpy(local_438,param_1,uVar12 * 8);
  uVar13 = local_248 + uVar6;
  local_248 = uVar13;
  if (uVar12 == 0) {
LAB_26ceae7c9:
    uVar12 = 1;
    puVar8 = param_1;
    do {
      puVar8 = puVar8 + 1;
      uVar10 = *(ulonglong *)(&DAT_26d129fc0 + uVar12 * 8);
      local_48 = 0;
      if (uVar10 != 0) {
        if (0x3e < (ulonglong)uVar13) goto LAB_26ceae787;
        memcpy(local_238,local_438,(ulonglong)uVar13 * 8);
        uVar6 = uVar13 + local_48;
        if (uVar6 == 0) {
          uVar10 = (ulonglong)(ushort)param_1[0x3e];
          if (uVar10 < uVar12) {
            uVar14 = 0;
            uVar11 = uVar12;
            goto LAB_26ceae8c2;
          }
        }
        else {
          uVar14 = (ulonglong)uVar6;
          puVar9 = local_238;
          uVar11 = 0;
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar11;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar10;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *puVar9;
            auVar5 = auVar1 * auVar3 + auVar5;
            uVar11 = auVar5._8_8_;
            *puVar9 = auVar5._0_8_;
            puVar9 = puVar9 + 1;
          } while (puVar9 != local_238 + uVar14);
          if (uVar11 == 0) {
            uVar6 = (ushort)param_1[0x3e];
          }
          else {
            if (uVar6 == 0x3e) goto LAB_26ceae787;
            local_238[uVar6] = uVar11;
            uVar14 = (ulonglong)(ushort)(uVar6 + 1);
            uVar6 = (ushort)param_1[0x3e];
          }
          uVar10 = (ulonglong)uVar6;
          if (uVar10 < uVar12) {
            uVar11 = uVar14 + uVar12;
            if (0x3e < uVar14 + uVar12) goto LAB_26ceae787;
LAB_26ceae8c2:
            memset(param_1 + uVar10,0,(uVar11 - uVar10) * 8);
            *(short *)(param_1 + 0x3e) = (short)uVar11;
            if (uVar14 == 0) goto LAB_26ceae990;
          }
          else if (uVar10 - uVar12 < uVar14) {
            uVar11 = uVar14 + uVar12;
            if (0x3e < uVar11) goto LAB_26ceae787;
            if (uVar10 < uVar11) goto LAB_26ceae8c2;
            *(short *)(param_1 + 0x3e) = (short)uVar11;
          }
          uVar10 = *puVar8 + local_238[0];
          puVar9 = local_238;
          uVar11 = 0;
          bVar15 = CARRY8(*puVar8,local_238[0]);
          while( true ) {
            bVar16 = bVar15;
            puVar8[uVar11] = uVar10;
            uVar11 = uVar11 + 1;
            if (uVar14 <= uVar11) break;
            puVar9 = puVar9 + 1;
            uVar10 = *puVar9;
            bVar15 = CARRY8(uVar10,puVar8[uVar11]);
            uVar10 = uVar10 + puVar8[uVar11];
            if (bVar16) {
              bVar16 = 0xfffffffffffffffe < uVar10;
              uVar10 = uVar10 + 1;
              bVar15 = bVar15 || bVar16;
            }
          }
          if (bVar16) {
            uVar6 = (ushort)param_1[0x3e];
            uVar14 = uVar14 + uVar12;
            do {
              if (uVar6 <= uVar14) {
                if (0x3d < uVar6) goto LAB_26ceae787;
                param_1[uVar6] = 1;
                *(ushort *)(param_1 + 0x3e) = uVar6 + 1;
                break;
              }
              uVar10 = param_1[uVar14];
              param_1[uVar14] = uVar10 + 1;
              uVar14 = uVar14 + 1;
            } while (0xfffffffffffffffe < uVar10);
          }
        }
      }
LAB_26ceae990:
      uVar12 = uVar12 + 1;
    } while (uVar12 != 5);
    uVar12 = (ulonglong)(ushort)param_1[0x3e];
    if (uVar12 != 0) {
      do {
        if (param_1[uVar12 - 1] != 0) break;
        uVar6 = (short)uVar12 - 1;
        *(ushort *)(param_1 + 0x3e) = uVar6;
        uVar12 = (ulonglong)uVar6;
      } while (uVar6 != 0);
    }
    uVar7 = 1;
  }
  else {
    uVar10 = 0;
    puVar8 = param_1;
    do {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar10;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *puVar8;
      auVar4 = ZEXT816(0x13a1d71cff1b172d) * auVar2 + auVar4;
      uVar10 = auVar4._8_8_;
      *puVar8 = auVar4._0_8_;
      puVar8 = puVar8 + 1;
    } while (puVar8 != param_1 + uVar12);
    if (uVar10 == 0) goto LAB_26ceae7c9;
    if (uVar6 != 0x3e) {
      param_1[uVar6] = uVar10;
      *(ushort *)(param_1 + 0x3e) = uVar6 + 1;
      goto LAB_26ceae7c9;
    }
LAB_26ceae787:
    uVar7 = 0;
  }
  if (local_40 == *(longlong *)PTR_DAT_26d090670) {
    return uVar7;
  }
LAB_26ceaead4:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceaeb00; Name: FUN_26ceaeb00; Status: ok */

void FUN_26ceaeb00(longlong *param_1,uint param_2)

{
  longlong lVar1;
  sbyte sVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 == 0) {
    return;
  }
  uVar8 = (int)param_2 >> 5;
  param_2 = param_2 & 0x1f;
  if (*(int *)((longlong)param_1 + 0xc) < (int)(uVar4 + uVar8 + (uint)(param_2 != 0))) {
    FUN_26ce82960("num_limbs + limb_shift + (bit_shift != 0) <= max_limbs",
                  "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x599);
    uVar4 = *(uint *)(param_1 + 1);
  }
  if (param_2 == 0) {
    if (-1 < (int)(uVar4 - 1)) {
      lVar1 = *param_1;
      lVar5 = (ulonglong)uVar4 * 4 + lVar1;
      do {
        *(undefined4 *)(lVar5 + -4 + (ulonglong)uVar8 * 4) = *(undefined4 *)(lVar5 + -4);
        lVar5 = lVar5 + -4;
      } while (lVar5 != (ulonglong)uVar4 * 4 + -4 + lVar1 + (ulonglong)(uVar4 - 1) * -4);
      uVar4 = *(uint *)(param_1 + 1);
    }
    iVar3 = uVar4 + uVar8;
  }
  else {
    piVar7 = (int *)*param_1;
    sVar2 = (sbyte)param_2;
    piVar7[(int)(uVar8 + uVar4)] = (uint)piVar7[(longlong)(int)uVar4 + -1] >> (0x20U - sVar2 & 0x1f)
    ;
    uVar4 = *(uint *)(param_1 + 1);
    if (1 < (int)uVar4) {
      piVar6 = piVar7 + uVar4;
      do {
        piVar6[(ulonglong)uVar8 - 1] =
             piVar6[-1] << sVar2 | (uint)piVar6[-2] >> (0x20U - sVar2 & 0x1f);
        piVar6 = piVar6 + -1;
      } while (piVar7 + (ulonglong)uVar4 + (-1 - (ulonglong)(uVar4 - 2)) != piVar6);
    }
    piVar7[uVar8] = *piVar7 << sVar2;
    iVar3 = uVar8 + 1 + (int)param_1[1];
  }
  *(int *)(param_1 + 1) = iVar3;
  if (uVar8 != 0) {
    memset((void *)*param_1,0,(ulonglong)uVar8 * 4);
  }
  uVar4 = *(uint *)(param_1 + 1);
  if (0 < (int)uVar4) {
    piVar7 = (int *)(*param_1 + -4 + (ulonglong)uVar4 * 4);
    do {
      if (*piVar7 != 0) {
        return;
      }
      uVar4 = uVar4 - 1;
      piVar7 = piVar7 + -1;
      *(uint *)(param_1 + 1) = uVar4;
    } while (uVar4 != 0);
  }
  return;
}


/* Address: 26ceaed00; Name: FUN_26ceaed00; Status: ok */

char * FUN_26ceaed00(longlong *param_1,char *param_2)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  int *piVar12;
  char *pcVar13;
  
  lVar3 = *param_1;
  uVar6 = param_1[1];
  uVar10 = uVar6 & 0xffffffff;
  uVar4 = (int)uVar6 - 1;
  if ((int)uVar4 < 0) {
    uVar5 = 0;
    if ((int)uVar6 == 0) {
      param_2[-1] = '0';
      return param_2 + -1;
    }
  }
  else {
    uVar5 = 0;
    lVar11 = (uVar6 & 0xffffffff) * 4;
    piVar7 = (int *)(lVar3 + lVar11);
    piVar12 = (int *)(lVar11 + lVar3 + -4);
    do {
      puVar1 = (uint *)(piVar7 + -1);
      piVar7 = piVar7 + -1;
      uVar5 = uVar5 << 0x20 | (ulonglong)*puVar1;
      *piVar7 = (int)(uVar5 / 1000000000);
      uVar5 = uVar5 % 1000000000;
    } while (piVar12 + -(ulonglong)uVar4 != piVar7);
    iVar2 = *piVar12;
    while (iVar2 == 0) {
      piVar12 = piVar12 + -1;
      uVar4 = (int)uVar10 - 1;
      uVar10 = (ulonglong)uVar4;
      if (uVar4 == 0) {
LAB_26ceaef36:
        do {
          uVar4 = (uint)uVar5;
          param_2 = param_2 + -1;
          *param_2 = (char)uVar5 + (char)(uVar5 / 10) * -10 + '0';
          uVar5 = uVar5 / 10;
        } while (9 < uVar4);
        return param_2;
      }
      iVar2 = *piVar12;
    }
  }
  uVar6 = (ulonglong)((int)uVar10 - 1);
  pcVar13 = param_2;
  do {
    while( true ) {
      pcVar13 = pcVar13 + -9;
      pcVar8 = param_2;
      do {
        pcVar8 = pcVar8 + -1;
        *pcVar8 = (char)uVar5 + (char)(uVar5 / 10) * -10 + '0';
        uVar5 = uVar5 / 10;
      } while (pcVar8 != pcVar13);
      param_2 = param_2 + -9;
      if (-1 < (int)uVar6) break;
      uVar5 = 0;
    }
    uVar10 = uVar10 & 0xffffffff;
    puVar9 = (undefined4 *)(lVar3 + uVar10 * 4);
    uVar5 = 0;
    do {
      puVar1 = puVar9 + -1;
      puVar9 = puVar9 + -1;
      uVar5 = uVar5 << 0x20 | (ulonglong)*puVar1;
      *puVar9 = (int)(uVar5 / 1000000000);
      uVar5 = uVar5 % 1000000000;
    } while (puVar9 != (undefined4 *)(uVar10 * 4 + lVar3 + -4 + uVar6 * -4));
    while (*(int *)(lVar3 + -4 + uVar10 * 4) == 0) {
      uVar10 = uVar10 - 1;
      if ((int)uVar10 < 1) goto LAB_26ceaef36;
    }
    uVar6 = (ulonglong)((int)uVar10 - 1);
  } while( true );
}


/* Address: 26ceaefc0; Name: FUN_26ceaefc0; Status: ok */

longlong FUN_26ceaefc0(short *param_1,uint param_2)

{
  bool bVar1;
  void *pvVar2;
  size_t _Size;
  longlong *_Src;
  undefined1 local_11;
  longlong local_10;
  
  local_10 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = ((ushort)((int)param_2 >> 0x1f) & 0x200) + 0x2b70;
  _Src = &local_10;
  if (-1 < (int)-param_2) {
    param_2 = -param_2;
  }
  do {
    _Src = (longlong *)((longlong)_Src + -1);
    *(char *)_Src = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    bVar1 = 9 < param_2;
    param_2 = param_2 / 10;
  } while (bVar1);
  _Size = (longlong)&local_10 - (longlong)_Src;
  pvVar2 = memcpy(param_1 + 1,_Src,_Size);
  if (local_10 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return (longlong)pvVar2 + _Size;
}


/* Address: 26ceaf0c0; Name: FUN_26ceaf0c0; Status: ok */

undefined1 * FUN_26ceaf0c0(undefined2 *param_1,ulonglong param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  byte bVar20;
  byte bVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined4 *puVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  bool bVar29;
  undefined4 *local_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *local_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  int local_2cc [162];
  undefined1 local_41;
  longlong local_40;
  
  local_40 = *(longlong *)PTR_DAT_26d090670;
  uVar22 = (ulonglong)param_4;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_2;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *(ulonglong *)(&DAT_26d0994c0 + uVar22 * 8);
  auVar7 = auVar7 * auVar8;
  uVar23 = auVar7._8_8_;
  uVar15 = auVar7._0_8_;
  if ((int)param_3 < 0) {
    if ((int)param_3 < -0x7f) {
      local_2cc[0] = 0;
      local_2d0 = 0;
      local_2d4 = 0;
      local_2d8 = 0;
    }
    else {
      bVar20 = (byte)-param_3;
      bVar21 = bVar20 & 0x3f;
      uVar27 = uVar23 >> (bVar20 & 0x3f);
      uVar25 = param_3 + 0x80;
      uVar28 = uVar27;
      uVar26 = uVar15 >> bVar21 | uVar23 << 0x40 - bVar21;
      if ((-param_3 & 0x40) != 0) {
        uVar28 = 0;
        uVar26 = uVar27;
      }
      bVar21 = (byte)uVar25;
      uVar18 = uVar15 << (bVar21 & 0x3f);
      uVar27 = uVar18;
      uVar15 = uVar23 << (bVar21 & 0x3f) | uVar15 >> 0x40 - (bVar21 & 0x3f);
      if ((uVar25 & 0x40) != 0) {
        uVar27 = 0;
        uVar15 = uVar18;
      }
      uVar18 = uVar15 >> (bVar21 & 0x3f);
      uVar23 = uVar18;
      uVar15 = uVar27 >> (bVar21 & 0x3f) | uVar15 << 0x40 - (bVar21 & 0x3f);
      if ((uVar25 & 0x40) != 0) {
        uVar23 = 0;
        uVar15 = uVar18;
      }
      bVar21 = (byte)~param_3;
      bVar29 = (~param_3 & 0x40) == 0;
      uVar18 = (ulonglong)!bVar29 << (bVar21 & 0x3f);
      uVar27 = (ulonglong)bVar29 << (bVar21 & 0x3f);
      if ((uVar18 < uVar23 || uVar18 - uVar23 < (ulonglong)(uVar27 < uVar15)) ||
         ((uVar15 == uVar27 && uVar23 == uVar18 && ((uVar26 & 1) != 0)))) {
        bVar29 = 0xfffffffffffffffe < uVar26;
        uVar26 = uVar26 + 1;
        uVar28 = uVar28 + bVar29;
      }
      local_2d8 = (undefined4)uVar26;
      local_2d0 = (undefined4)uVar28;
      local_2d4 = (undefined4)(uVar26 >> 0x20);
      local_2cc[0] = (int)(uVar28 >> 0x20);
    }
  }
  else {
    local_2d8 = auVar7._0_4_;
    local_2d0 = auVar7._8_4_;
    local_2d4 = auVar7._4_4_;
    local_2cc[0] = auVar7._12_4_;
  }
  local_2e8 = &local_2d8;
  lVar16 = 3;
  uStack_2e0 = 4;
  uStack_2dc = 0x54;
  puVar24 = local_2e8;
  while (puVar24[3] == 0) {
    uStack_2e0 = (undefined4)lVar16;
    puVar24 = puVar24 + -1;
    if (lVar16 == 0) break;
    lVar16 = lVar16 + -1;
  }
  if (-1 < (int)param_3) {
    FUN_26ceaeb00(&local_2e8,param_3);
  }
  local_2f8 = local_2e8;
  uStack_2f0 = uStack_2e0;
  uStack_2ec = uStack_2dc;
  puVar17 = (undefined8 *)FUN_26ceaed00(&local_2f8,&local_41);
  uVar25 = (int)&local_41 - (int)puVar17;
  if ((int)param_4 < (int)uVar25) {
    uVar15 = (ulonglong)(uVar25 - param_4);
    memcpy(param_1,puVar17,uVar15);
    puVar19 = (undefined1 *)((longlong)param_1 + uVar15);
    if (param_4 != 0) {
      *puVar19 = 0x2e;
      puVar17 = (undefined8 *)((longlong)puVar17 + uVar15);
      puVar1 = (undefined8 *)((longlong)param_1 + uVar15 + 1);
      if (param_4 < 0x10) {
        if (param_4 < 8) {
          if (param_4 < 4) {
            if (param_4 < 2) {
              *(undefined1 *)puVar1 = *(undefined1 *)puVar17;
            }
            else {
              uVar4 = *(undefined2 *)((longlong)puVar17 + (uVar22 - 2));
              *(undefined2 *)puVar1 = *(undefined2 *)puVar17;
              *(undefined2 *)((longlong)puVar1 + (uVar22 - 2)) = uVar4;
            }
          }
          else {
            uVar5 = *(undefined4 *)((longlong)puVar17 + (uVar22 - 4));
            *(undefined4 *)puVar1 = *(undefined4 *)puVar17;
            *(undefined4 *)((longlong)puVar1 + (uVar22 - 4)) = uVar5;
          }
        }
        else {
          uVar6 = *(undefined8 *)((longlong)puVar17 + (uVar22 - 8));
          *puVar1 = *puVar17;
          *(undefined8 *)((longlong)puVar1 + (uVar22 - 8)) = uVar6;
        }
      }
      else {
        uVar6 = puVar17[1];
        puVar2 = (undefined8 *)((longlong)puVar17 + (uVar22 - 0x10));
        uVar9 = *puVar2;
        uVar10 = puVar2[1];
        *puVar1 = *puVar17;
        puVar1[1] = uVar6;
        puVar1 = (undefined8 *)((longlong)puVar1 + (uVar22 - 0x10));
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
      }
      puVar19 = (undefined1 *)(uVar15 + 1 + uVar22 + (longlong)param_1);
    }
  }
  else {
    uVar23 = (ulonglong)(param_4 - uVar25);
    *param_1 = 0x2e30;
    memset(param_1 + 1,0x30,uVar23);
    uVar15 = (ulonglong)(int)uVar25;
    puVar1 = (undefined8 *)((longlong)param_1 + uVar23 + 2);
    if (uVar15 < 0x40) {
      if ((uVar15 & 0x20) == 0) {
        if ((uVar25 & 0x10) == 0) {
          if ((uVar15 & 8) == 0) {
            if ((uVar25 & 4) == 0) {
              if ((uVar15 != 0) &&
                 (*(undefined1 *)puVar1 = *(undefined1 *)puVar17, (uVar25 & 2) != 0)) {
                *(undefined2 *)((longlong)puVar1 + (uVar15 - 2)) =
                     *(undefined2 *)((longlong)puVar17 + (uVar15 - 2));
              }
            }
            else {
              *(undefined4 *)puVar1 = *(undefined4 *)puVar17;
              *(undefined4 *)((longlong)puVar1 + (uVar15 - 4)) =
                   *(undefined4 *)((longlong)puVar17 + (uVar15 - 4));
            }
          }
          else {
            *puVar1 = *puVar17;
            *(undefined8 *)((longlong)puVar1 + (uVar15 - 8)) =
                 *(undefined8 *)((longlong)puVar17 + (uVar15 - 8));
          }
        }
        else {
          uVar6 = puVar17[1];
          *puVar1 = *puVar17;
          puVar1[1] = uVar6;
          puVar17 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x10));
          uVar6 = puVar17[1];
          puVar1 = (undefined8 *)((longlong)puVar1 + (uVar15 - 0x10));
          *puVar1 = *puVar17;
          puVar1[1] = uVar6;
        }
      }
      else {
        uVar6 = puVar17[1];
        *puVar1 = *puVar17;
        puVar1[1] = uVar6;
        uVar6 = puVar17[3];
        puVar1[2] = puVar17[2];
        puVar1[3] = uVar6;
        puVar2 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x20));
        uVar6 = puVar2[1];
        puVar3 = (undefined8 *)((longlong)puVar1 + (uVar15 - 0x20));
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        puVar17 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x10));
        uVar6 = puVar17[1];
        puVar1 = (undefined8 *)((longlong)puVar1 + (uVar15 - 0x10));
        *puVar1 = *puVar17;
        puVar1[1] = uVar6;
      }
    }
    else {
      puVar2 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x40));
      uVar6 = puVar2[1];
      puVar3 = (undefined8 *)((uVar15 - 0x40) + (longlong)puVar1);
      *puVar3 = *puVar2;
      puVar3[1] = uVar6;
      puVar2 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x30));
      uVar6 = puVar2[1];
      puVar3 = (undefined8 *)((uVar15 - 0x30) + (longlong)puVar1);
      *puVar3 = *puVar2;
      puVar3[1] = uVar6;
      puVar2 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x20));
      uVar6 = puVar2[1];
      puVar3 = (undefined8 *)((uVar15 - 0x20) + (longlong)puVar1);
      *puVar3 = *puVar2;
      puVar3[1] = uVar6;
      puVar2 = (undefined8 *)((longlong)puVar17 + (uVar15 - 0x10));
      uVar6 = puVar2[1];
      puVar3 = (undefined8 *)((uVar15 - 0x10) + (longlong)puVar1);
      *puVar3 = *puVar2;
      puVar3[1] = uVar6;
      if (0x3f < uVar15 - 1) {
        uVar22 = 0;
        do {
          uVar6 = ((undefined8 *)((longlong)puVar17 + uVar22))[1];
          puVar2 = (undefined8 *)((longlong)puVar17 + uVar22 + 0x10);
          uVar9 = *puVar2;
          uVar10 = puVar2[1];
          puVar2 = (undefined8 *)((longlong)puVar17 + uVar22 + 0x20);
          uVar11 = *puVar2;
          uVar12 = puVar2[1];
          puVar2 = (undefined8 *)((longlong)puVar17 + uVar22 + 0x30);
          uVar13 = *puVar2;
          uVar14 = puVar2[1];
          *(undefined8 *)((longlong)puVar1 + uVar22) = *(undefined8 *)((longlong)puVar17 + uVar22);
          ((undefined8 *)((longlong)puVar1 + uVar22))[1] = uVar6;
          puVar2 = (undefined8 *)((longlong)puVar1 + uVar22 + 0x10);
          *puVar2 = uVar9;
          puVar2[1] = uVar10;
          puVar2 = (undefined8 *)((longlong)puVar1 + uVar22 + 0x20);
          *puVar2 = uVar11;
          puVar2[1] = uVar12;
          puVar2 = (undefined8 *)((longlong)puVar1 + uVar22 + 0x30);
          *puVar2 = uVar13;
          puVar2[1] = uVar14;
          uVar22 = uVar22 + 0x40;
        } while (uVar22 < (uVar15 - 1 & 0xffffffffffffffc0));
      }
    }
    puVar19 = (undefined1 *)(uVar23 + 2 + uVar15 + (longlong)param_1);
  }
  if (local_40 == *(longlong *)PTR_DAT_26d090670) {
    return puVar19;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceaf500; Name: FUN_26ceaf500; Status: ok */

void FUN_26ceaf500(longlong *param_1,longlong *param_2,int param_3,int param_4,byte *param_5,
                  uint param_6,int param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  void *pvVar12;
  undefined1 *_Dst;
  int iVar13;
  byte bVar14;
  size_t sVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  size_t sVar19;
  size_t local_90;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  undefined8 uStack_60;
  undefined1 local_58 [8];
  longlong local_50;
  
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_50 = *(longlong *)PTR_DAT_26d090670;
  if (param_4 < (int)(uint)(param_7 == 3)) {
    FUN_26ce82960("precision >= general",
                  "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x62c);
    *param_5 = 0x30;
    if ((int)uStack_60 != 0) goto LAB_26ceaf5db;
    goto LAB_26ceaf840;
  }
  *param_5 = 0x30;
  if ((int)uStack_60 == 0) {
    if (param_7 == 3) goto LAB_26ceaf840;
    if (param_7 == 2) goto LAB_26ceaf576;
    bVar14 = 0x30;
    uVar18 = 0;
    pbVar5 = param_5;
    iVar13 = 0;
    iVar3 = param_4;
  }
  else {
LAB_26ceaf5db:
    if (param_3 < 0) {
      uVar9 = (ulonglong)(uint)-param_3;
      iVar13 = (int)uStack_60;
      if (param_3 < -0xc) {
        do {
          if (0 < iVar13) {
            lVar8 = 0;
            uVar6 = 0;
            do {
              uVar7 = (ulonglong)*(uint *)(local_68 + lVar8 * 4) * 0x48c27395 + uVar6;
              *(int *)(local_68 + lVar8 * 4) = (int)uVar7;
              uVar6 = uVar7 >> 0x20;
              lVar8 = lVar8 + 1;
            } while ((int)lVar8 < (int)uStack_60);
            if (uVar6 != 0) {
              if (uStack_60._4_4_ <= (int)uStack_60) {
                FUN_26ce82960("num_limbs < max_limbs",
                              "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x5c0);
              }
              lVar8 = (longlong)(int)uStack_60;
              uStack_60 = CONCAT44(uStack_60._4_4_,(int)uStack_60 + 1);
              *(int *)(local_68 + lVar8 * 4) = (int)(uVar7 >> 0x20);
            }
          }
          uVar18 = (int)uVar9 - 0xd;
          uVar9 = (ulonglong)uVar18;
          iVar13 = (int)uStack_60;
        } while (0xc < (int)uVar18);
        if (uVar18 == 0) goto LAB_26ceaf5f4;
      }
      if (0 < iVar13) {
        lVar8 = 0;
        uVar18 = *(uint *)(&DAT_26d12a0e0 + uVar9 * 4);
        uVar9 = 0;
        do {
          uVar6 = uVar9 + (ulonglong)*(uint *)(local_68 + lVar8 * 4) * (ulonglong)uVar18;
          *(int *)(local_68 + lVar8 * 4) = (int)uVar6;
          lVar8 = lVar8 + 1;
          uVar9 = uVar6 >> 0x20;
        } while ((int)lVar8 < (int)uStack_60);
        if (uVar9 != 0) {
          if (uStack_60._4_4_ <= (int)uStack_60) {
            FUN_26ce82960("num_limbs < max_limbs",
                          "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x5c0);
          }
          lVar8 = (longlong)(int)uStack_60;
          uStack_60 = CONCAT44(uStack_60._4_4_,(int)uStack_60 + 1);
          *(int *)(local_68 + lVar8 * 4) = (int)(uVar6 >> 0x20);
        }
      }
    }
    else {
      FUN_26ceaeb00(&local_68,param_3);
      param_3 = 0;
    }
LAB_26ceaf5f4:
    local_78 = local_68;
    lStack_70 = uStack_60;
    pbVar5 = (byte *)FUN_26ceaed00(&local_78,param_5 + param_6);
    uVar6 = (longlong)(param_5 + param_6) - (longlong)pbVar5;
    uVar2 = (uint)uVar6;
    uVar9 = uVar6 & 0xffffffff;
    uVar18 = param_3 + -1 + uVar2;
    uVar16 = (uint)(param_7 != 3) + param_4;
    if (param_7 == 2) {
      uVar16 = uVar16 + uVar18;
      uVar9 = (ulonglong)uVar16;
      if ((int)uVar16 < 1) {
        if (uVar16 == 0) {
          if ((char)*pbVar5 < '6') {
            if (*pbVar5 != 0x35) goto LAB_26ceafdf0;
            pbVar11 = pbVar5 + (int)uVar2;
            pbVar5 = pbVar5 + 1;
            if (pbVar5 < pbVar11) goto LAB_26ceafe59;
            *param_5 = 0x30;
          }
          else {
            *param_5 = 0x31;
LAB_26ceafe72:
            uVar18 = -param_4;
            if (uVar18 != 0) {
              uVar4 = uVar18 + 1;
              uVar2 = 1;
              goto LAB_26ceafa33;
            }
          }
LAB_26ceaf576:
          iVar13 = 0;
          uVar18 = 0;
          uVar4 = 1;
          uVar2 = 1;
          local_90 = 0;
          sVar19 = 1;
          uVar16 = 1;
        }
        else {
LAB_26ceafdf0:
          *param_5 = 0x30;
LAB_26ceafdf4:
          iVar13 = 0;
          uVar18 = 0;
          local_90 = 0;
          sVar19 = 1;
          uVar2 = 1;
          uVar16 = 1;
          uVar4 = 1;
        }
LAB_26ceaf87b:
        sVar15 = param_1[1] - *param_1;
        if ((longlong)sVar19 < (longlong)sVar15) {
          sVar15 = sVar19;
        }
        memcpy((void *)*param_1,param_5,sVar15);
        param_1[2] = param_1[2] + sVar19;
        pvVar12 = (void *)(*param_1 + sVar15);
        *param_1 = (longlong)pvVar12;
        if (iVar13 < 0) {
          FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x478)
          ;
          pvVar12 = (void *)*param_1;
        }
        sVar19 = param_1[1] - (longlong)pvVar12;
        if ((longlong)local_90 < param_1[1] - (longlong)pvVar12) {
          sVar19 = local_90;
        }
        memset(pvVar12,0x30,sVar19);
        *param_1 = *param_1 + sVar19;
        lVar8 = param_1[2] + local_90;
      }
      else {
        if ((int)uVar16 < (int)uVar2) {
          uVar7 = (ulonglong)uVar16;
          if (pbVar5[uVar7] == 0x35) goto LAB_26ceafb78;
          uVar6 = uVar9;
          uVar2 = uVar16;
          if ('5' < (char)pbVar5[uVar7]) goto LAB_26ceafc53;
LAB_26ceafb3b:
          uVar4 = uVar18 + 1;
          param_5 = pbVar5;
          if ((int)uVar4 < 1) goto LAB_26ceafa33;
          if ((int)uVar4 <= (int)uVar16) {
            uVar16 = uVar4;
          }
          sVar19 = (size_t)uVar16;
          iVar13 = uVar4 - uVar16;
          local_90 = (size_t)iVar13;
          goto LAB_26ceaf87b;
        }
LAB_26ceafa23:
        uVar4 = uVar18 + 1;
        param_5 = pbVar5;
        if (0 < (int)uVar4) {
          uVar16 = uVar4;
          if ((int)uVar2 < (int)uVar4) {
            uVar16 = uVar2;
          }
          iVar13 = uVar4 - uVar16;
          sVar19 = (size_t)(int)uVar16;
          local_90 = (size_t)iVar13;
          if ((int)uVar16 < 0) {
            FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",
                          0x470);
          }
          goto LAB_26ceaf87b;
        }
LAB_26ceafa33:
        puVar10 = (undefined1 *)*param_1;
        if (puVar10 < (undefined1 *)param_1[1]) {
          *param_1 = (longlong)(puVar10 + 1);
          *puVar10 = 0x30;
        }
        uVar16 = 0;
        lVar8 = param_1[2] + 1;
      }
      param_1[2] = lVar8;
      if (param_4 < 1) goto LAB_26ceaf76a;
      _Dst = (undefined1 *)*param_1;
      puVar10 = (undefined1 *)param_1[1];
      if (_Dst < puVar10) {
        uVar9 = 0;
        *param_1 = (longlong)(_Dst + 1);
        *_Dst = 0x2e;
        puVar10 = (undefined1 *)param_1[1];
        param_1[2] = param_1[2] + 1;
        _Dst = (undefined1 *)*param_1;
        if ((int)uVar4 < 0) {
LAB_26ceafbe8:
          uVar9 = (ulonglong)~uVar18;
          param_4 = param_4 - ~uVar18;
        }
        sVar19 = (longlong)puVar10 - (longlong)_Dst;
        uVar6 = uVar9;
        if ((longlong)sVar19 <= (longlong)uVar9) goto LAB_26ceafaff;
      }
      else {
        param_1[2] = param_1[2] + 1;
        if ((int)uVar4 < 0) goto LAB_26ceafbe8;
        sVar19 = (longlong)puVar10 - (longlong)_Dst;
        uVar9 = 0;
LAB_26ceafaff:
        uVar6 = sVar19;
      }
      memset(_Dst,0x30,uVar6);
      param_1[2] = param_1[2] + uVar9;
      pvVar12 = (void *)(uVar6 + *param_1);
      *param_1 = (longlong)pvVar12;
      iVar13 = uVar2 - uVar16;
      if (iVar13 < 0) {
        FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x470);
        pvVar12 = (void *)*param_1;
      }
      sVar15 = (size_t)iVar13;
      sVar19 = param_1[1] - (longlong)pvVar12;
      if ((longlong)sVar15 < param_1[1] - (longlong)pvVar12) {
        sVar19 = sVar15;
      }
      memcpy(pvVar12,param_5 + (int)uVar16,sVar19);
      param_1[2] = param_1[2] + sVar15;
      pvVar12 = (void *)(*param_1 + sVar19);
      *param_1 = (longlong)pvVar12;
      if (param_4 - iVar13 < 0) {
        FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x478);
        pvVar12 = (void *)*param_1;
      }
      sVar15 = (size_t)(param_4 - iVar13);
      sVar19 = param_1[1] - (longlong)pvVar12;
      if ((longlong)sVar15 < param_1[1] - (longlong)pvVar12) {
        sVar19 = sVar15;
      }
      memset(pvVar12,0x30,sVar19);
      *param_1 = *param_1 + sVar19;
      param_1[2] = param_1[2] + sVar15;
      goto LAB_26ceaf76a;
    }
    if (uVar16 == 0) {
      if ((char)*pbVar5 < '6') {
        if (*pbVar5 == 0x35) {
          pbVar11 = pbVar5 + (int)uVar2;
          pbVar5 = pbVar5 + 1;
          if (pbVar5 < pbVar11) {
LAB_26ceafe59:
            do {
              if (*pbVar5 != 0x30) {
                *param_5 = 0x31;
                uVar18 = -param_4;
                if (param_7 == 3) goto LAB_26ceaf9f5;
                goto LAB_26ceafe72;
              }
              pbVar5 = pbVar5 + 1;
            } while (pbVar5 != pbVar11);
            *param_5 = 0x30;
            if (param_7 != 3) goto LAB_26ceafdf4;
          }
          else {
            *param_5 = 0x30;
          }
LAB_26ceaf840:
          if (param_4 != 0) {
            uVar4 = 1;
            iVar13 = 0;
            param_4 = 0;
            sVar19 = 1;
            uVar2 = 1;
            local_90 = 0;
            uVar18 = 0;
            uVar16 = 1;
            goto LAB_26ceaf87b;
          }
        }
        else {
          *param_5 = 0x30;
        }
        uVar18 = 0;
        uVar2 = 1;
        pbVar5 = param_5;
      }
      else {
        *param_5 = 0x31;
        uVar18 = 0;
LAB_26ceaf9f5:
        uVar2 = 1;
        bVar1 = param_4 < 5;
        pbVar5 = param_5;
        iVar13 = param_4;
LAB_26ceafa10:
        if (((int)uVar18 < param_4) && (param_4 = iVar13, bVar1)) goto LAB_26ceafa23;
      }
      param_4 = uVar2 - 1;
      bVar14 = *pbVar5;
      iVar3 = 0;
      iVar13 = param_4;
    }
    else {
      if ((int)uVar16 < (int)uVar2) {
        uVar7 = (ulonglong)uVar16;
        uVar9 = (ulonglong)uVar16;
        if (pbVar5[uVar7] == 0x35) {
LAB_26ceafb78:
          pbVar11 = pbVar5 + (uVar7 - 1);
          bVar14 = *pbVar11;
          uVar16 = (uint)uVar9;
          if ((bVar14 & 1) != 0) goto joined_r0x00026ceafc63;
          pbVar17 = pbVar5 + uVar7 + 1;
          if (pbVar17 < pbVar5 + (uVar6 & 0xffffffff)) {
            do {
              if (*pbVar17 != 0x30) goto LAB_26ceafbb6;
              pbVar17 = pbVar17 + 1;
            } while (pbVar5 + (uVar6 & 0xffffffff) != pbVar17);
          }
        }
        else {
          uVar9 = (ulonglong)uVar16;
          uVar6 = (ulonglong)uVar16;
          if ('5' < (char)pbVar5[uVar7]) {
LAB_26ceafc53:
            uVar16 = (uint)uVar6;
            pbVar11 = pbVar5 + (uVar7 - 1);
            bVar14 = *pbVar11;
            uVar9 = uVar6;
joined_r0x00026ceafc63:
            while (bVar14 == 0x39) {
              bVar14 = pbVar11[-1];
              *pbVar11 = 0x30;
              pbVar11 = pbVar11 + -1;
            }
LAB_26ceafbb6:
            if (pbVar11 < pbVar5) {
              pbVar5[-1] = 0x31;
              uVar18 = uVar18 + 1;
              pbVar5 = pbVar5 + -1;
            }
            else {
              *pbVar11 = bVar14 + 1;
            }
          }
        }
        uVar2 = (uint)uVar9;
        if (param_7 == 3) goto LAB_26ceafc98;
        if (param_7 == 2) goto LAB_26ceafb3b;
      }
      else if (param_7 == 3) {
LAB_26ceafc98:
        bVar1 = -5 < (int)uVar18;
        uVar2 = (uint)uVar9;
        if ((int)uVar2 < 2) {
LAB_26ceafcd1:
          iVar13 = (uVar2 - uVar18) + -1;
        }
        else {
          pbVar11 = pbVar5 + (uVar9 - 1);
          do {
            uVar2 = (uint)uVar9;
            if (*pbVar11 != 0x30) goto LAB_26ceafcd1;
            uVar9 = (ulonglong)(uVar2 - 1);
            pbVar11 = pbVar11 + -1;
          } while (uVar2 - 1 != 1);
          uVar2 = 1;
          iVar13 = -uVar18;
        }
        goto LAB_26ceafa10;
      }
      bVar14 = *pbVar5;
      iVar13 = uVar2 - 1;
      iVar3 = (param_4 - uVar2) + 1;
      param_4 = iVar3 + iVar13;
    }
  }
  pbVar11 = (byte *)*param_1;
  if (pbVar11 < (byte *)param_1[1]) {
    *param_1 = (longlong)(pbVar11 + 1);
    *pbVar11 = bVar14;
  }
  lVar8 = param_1[2] + 1;
  param_1[2] = lVar8;
  if (0 < param_4) {
    puVar10 = (undefined1 *)*param_1;
    if (puVar10 < (undefined1 *)param_1[1]) {
      *param_1 = (longlong)(puVar10 + 1);
      *puVar10 = 0x2e;
      lVar8 = param_1[2];
    }
    param_1[2] = lVar8 + 1;
    if (iVar13 < 0) {
      FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x470);
    }
    sVar15 = (size_t)iVar13;
    sVar19 = param_1[1] - *param_1;
    if ((longlong)sVar15 < (longlong)sVar19) {
      sVar19 = sVar15;
    }
    memcpy((void *)*param_1,pbVar5 + 1,sVar19);
    param_1[2] = param_1[2] + sVar15;
    pvVar12 = (void *)(*param_1 + sVar19);
    *param_1 = (longlong)pvVar12;
    if (iVar3 < 0) {
      FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x478);
      pvVar12 = (void *)*param_1;
    }
    sVar15 = (size_t)iVar3;
    sVar19 = param_1[1] - (longlong)pvVar12;
    if ((longlong)sVar15 < param_1[1] - (longlong)pvVar12) {
      sVar19 = sVar15;
    }
    memset(pvVar12,0x30,sVar19);
    *param_1 = *param_1 + sVar19;
    param_1[2] = param_1[2] + sVar15;
  }
  iVar3 = FUN_26ceb09c0(local_58,uVar18);
  iVar13 = (int)local_58;
  if (iVar3 - iVar13 < 0) {
    FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x470);
  }
  sVar15 = (size_t)(iVar3 - iVar13);
  sVar19 = param_1[1] - *param_1;
  if ((longlong)sVar15 < (longlong)sVar19) {
    sVar19 = sVar15;
  }
  memcpy((void *)*param_1,local_58,sVar19);
  *param_1 = *param_1 + sVar19;
  param_1[2] = param_1[2] + sVar15;
LAB_26ceaf76a:
  if (local_50 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return;
}


/* Address: 26ceaff40; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26ceaff50; Name: FUN_26ceaff50; Status: ok */

void FUN_26ceaff50(void)

{
  return;
}


/* Address: 26ceaff60; Name: FUN_26ceaff60; Status: ok */

undefined1 (*) [16] FUN_26ceaff60(longlong param_1)

{
  ulonglong *puVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char cVar12;
  int iVar13;
  uint uVar14;
  ulonglong *puVar15;
  undefined1 (*pauVar16) [16];
  byte bVar17;
  undefined *puVar18;
  ulonglong *puVar19;
  longlong lVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  byte bVar24;
  ulonglong *puVar25;
  undefined1 (*pauVar26) [16];
  uint uVar27;
  ulonglong *puVar28;
  ulonglong uVar29;
  undefined1 in_XMM1 [16];
  
  puVar18 = &DAT_26d15c6e0;
  iVar13 = FUN_26d07a3f0();
  if (iVar13 == 0) {
    lVar20 = *(longlong *)(param_1 + -0x10);
    puVar19 = (ulonglong *)(param_1 + -0x10);
    if ((DAT_26d15c6e8 == (ulonglong *)0x0) ||
       (puVar25 = (ulonglong *)((longlong)puVar19 + lVar20), puVar25 < DAT_26d15c6e8)) {
      *(longlong *)(param_1 + -0x10) = lVar20;
      *(ulonglong **)(param_1 + -8) = DAT_26d15c6e8;
      DAT_26d15c6e8 = puVar19;
    }
    else if (DAT_26d15c6e8 == puVar25) {
      uVar22 = DAT_26d15c6e8[1];
      *(ulonglong *)(param_1 + -0x10) = lVar20 + *DAT_26d15c6e8;
      *(ulonglong *)(param_1 + -8) = uVar22;
      DAT_26d15c6e8 = puVar19;
    }
    else {
      puVar28 = (ulonglong *)&DAT_26d15c6e8;
      puVar15 = DAT_26d15c6e8;
      puVar21 = (ulonglong *)DAT_26d15c6e8[1];
      if ((ulonglong *)DAT_26d15c6e8[1] != (ulonglong *)0x0) {
        do {
          if (puVar25 <= puVar21) {
            if (puVar25 == puVar21) {
              lVar20 = lVar20 + *puVar25;
              puVar15[1] = puVar25[1];
            }
            break;
          }
          puVar1 = puVar21 + 1;
          puVar28 = puVar15 + 1;
          puVar15 = puVar21;
          puVar21 = (ulonglong *)*puVar1;
        } while ((ulonglong *)*puVar1 != (ulonglong *)0x0);
        puVar15 = (ulonglong *)*puVar28;
      }
      if (puVar19 == (ulonglong *)((longlong)puVar15 + *puVar15)) {
        *puVar15 = *puVar15 + lVar20;
      }
      else {
        uVar22 = puVar15[1];
        *(longlong *)(param_1 + -0x10) = lVar20;
        *(ulonglong *)(param_1 + -8) = uVar22;
        *(ulonglong **)(*puVar28 + 8) = puVar19;
      }
    }
    puVar18 = &DAT_26d15c6e0;
    pauVar16 = (undefined1 (*) [16])FUN_26d07a560();
    if ((int)pauVar16 == 0) {
      return pauVar16;
    }
    FUN_26d058d00();
  }
  FUN_26d058cd0();
  pauVar16 = (undefined1 (*) [16])&DAT_26d15c6e0;
  iVar13 = FUN_26d07a3f0();
  if (iVar13 == 0) {
    puVar19 = (ulonglong *)&DAT_26d15c6e8;
    uVar22 = (ulonglong)(puVar18 + 0x1f) & 0xfffffffffffffff0;
    if ((undefined *)0xffffffffffffffef < puVar18) {
      uVar22 = 0x10;
    }
    puVar25 = DAT_26d15c6e8;
    if (DAT_26d15c6e8 == (ulonglong *)0x0) {
      pauVar26 = (undefined1 (*) [16])0x0;
    }
    else {
      do {
        uVar23 = *puVar25;
        if (uVar22 <= uVar23) {
          if (uVar23 - uVar22 < 0x10) {
            *puVar25 = uVar23;
            puVar28 = (ulonglong *)puVar25[1];
          }
          else {
            puVar28 = (ulonglong *)((longlong)puVar25 + uVar22);
            puVar28[1] = puVar25[1];
            puVar25 = (ulonglong *)*puVar19;
            *puVar28 = uVar23 - uVar22;
            *puVar25 = uVar22;
          }
          *puVar19 = (ulonglong)puVar28;
          pauVar26 = (undefined1 (*) [16])(puVar25 + 2);
          break;
        }
        puVar19 = puVar25 + 1;
        puVar25 = (ulonglong *)puVar25[1];
        pauVar26 = (undefined1 (*) [16])0x0;
      } while (puVar25 != (ulonglong *)0x0);
    }
    pauVar16 = (undefined1 (*) [16])&DAT_26d15c6e0;
    iVar13 = FUN_26d07a560();
    if (iVar13 == 0) {
      return pauVar26;
    }
  }
  else {
    FUN_26d058cd0();
  }
  FUN_26d058d00();
  uVar27 = in_XMM1._0_4_ & 0x7fffff;
  uVar14 = in_XMM1._0_4_ >> 0x17 & 0xff;
  if (uVar14 == 0) {
    if (uVar27 == 0) {
      *pauVar16 = (undefined1  [16])0x0;
      goto LAB_26ceb029a;
    }
    iVar13 = -0x2d;
    bVar24 = 0x21;
    bVar17 = 0x20;
    uVar14 = uVar27;
LAB_26ceb01df:
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(&DAT_26d096a40 + (longlong)((0x132 - iVar13) * 2) * 8) + 1;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = (ulonglong)uVar14 << (bVar17 & 0x3f);
    uVar22 = SUB168(auVar3 * auVar8,8);
    uVar29 = (ulonglong)((uVar27 ^ 0xff7fffff) & 1) +
             (*(ulonglong *)(&DAT_26d096a40 + (longlong)((0x132 - iVar13) * 2) * 8) >>
             (bVar24 & 0x3f));
    uVar23 = uVar22 & 0x3ffffffff;
    bVar2 = uVar23 + uVar29 >> 0x22 != 0;
    lVar20 = (ulonglong)bVar2 + (uVar22 >> 0x22);
    uVar14 = 2;
    if (uVar23 != 0x100000000) {
      uVar14 = (uint)(uVar23 * 10 + 0x200000000 >> 0x22);
    }
    cVar12 = bVar2 + (uVar23 < uVar29);
  }
  else {
    if (uVar14 == 0xff) {
      (*pauVar16)[0xf] = 0;
      *(undefined2 *)(*pauVar16 + 0xd) = 0;
      *(ulonglong *)*pauVar16 = (ulonglong)uVar27;
      *(undefined4 *)(*pauVar16 + 8) = 0x7fffffff;
      goto LAB_26ceb029a;
    }
    iVar13 = (uVar14 - 0x96) * 0x4d105;
    if (uVar27 != 0) {
      iVar13 = iVar13 >> 0x14;
      bVar17 = (&DAT_26d09519d)[uVar14] + 0x19;
      bVar24 = 0x41 - bVar17;
      uVar14 = uVar27 ^ 0x800000;
      goto LAB_26ceb01df;
    }
    iVar13 = iVar13 + -0x20000 >> 0x14;
    lVar20 = (ulonglong)(uint)((0x132 - iVar13) * 2) * 8;
    bVar17 = (char)(uVar14 - 0x96) + '\n' + (char)((uint)((iVar13 + 1) * -0x3526b) >> 0x10);
    uVar22 = 0x800000L << (bVar17 & 0x3f);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(ulonglong *)(&DAT_26d096a40 + lVar20);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar22;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar22;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = *(ulonglong *)(&DAT_26d096a48 + lVar20);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = SUB168(auVar5 * auVar10,8);
    auVar3 = auVar4 * auVar9 + auVar11 >> 9;
    uVar23 = auVar3._0_8_;
    uVar22 = *(ulonglong *)(&DAT_26d096a40 + lVar20) >> (10 - bVar17 & 0x3f);
    lVar20 = (ulonglong)CARRY8(uVar23,uVar22) + auVar3._8_8_;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar23 - (uVar22 >> 1);
    uVar27 = SUB164(auVar6 * ZEXT816(10),8) + (uint)(SUB168(auVar6 * ZEXT816(10),0) != 0);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar23;
    uVar14 = SUB164(auVar7 * ZEXT816(10),8) +
             (uint)(0x8000000000000000 < SUB168(auVar7 * ZEXT816(10),0));
    if ((int)uVar14 <= (int)uVar27) {
      uVar14 = uVar27;
    }
    cVar12 = CARRY8(uVar23,uVar22) + (uVar23 < uVar22 >> 1);
  }
  (*pauVar16)[0xf] = 0;
  *(undefined2 *)(*pauVar16 + 0xd) = 0;
  *(int *)(*pauVar16 + 8) = iVar13;
  *(ulonglong *)*pauVar16 = (ulonglong)(-(uint)(cVar12 == '\0') & uVar14) + lVar20 * 10;
LAB_26ceb029a:
  (*pauVar16)[0xc] = in_XMM1[3] >> 7;
  return pauVar16;
}


/* Address: 26ceb0080; Name: FUN_26ceb0080; Status: ok */

undefined1 (*) [16] FUN_26ceb0080(ulonglong param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  int iVar12;
  uint uVar13;
  ulonglong *puVar14;
  byte bVar15;
  undefined1 (*pauVar16) [16];
  ulonglong *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  byte bVar21;
  ulonglong *puVar22;
  undefined1 (*pauVar23) [16];
  uint uVar24;
  ulonglong uVar25;
  undefined1 in_XMM1 [16];
  
  pauVar16 = (undefined1 (*) [16])&DAT_26d15c6e0;
  iVar12 = FUN_26d07a3f0();
  if (iVar12 == 0) {
    puVar17 = (ulonglong *)&DAT_26d15c6e8;
    uVar19 = param_1 + 0x1f & 0xfffffffffffffff0;
    if (0xffffffffffffffef < param_1) {
      uVar19 = 0x10;
    }
    puVar22 = DAT_26d15c6e8;
    if (DAT_26d15c6e8 == (ulonglong *)0x0) {
      pauVar23 = (undefined1 (*) [16])0x0;
    }
    else {
      do {
        uVar20 = *puVar22;
        if (uVar19 <= uVar20) {
          if (uVar20 - uVar19 < 0x10) {
            *puVar22 = uVar20;
            puVar14 = (ulonglong *)puVar22[1];
          }
          else {
            puVar14 = (ulonglong *)((longlong)puVar22 + uVar19);
            puVar14[1] = puVar22[1];
            puVar22 = (ulonglong *)*puVar17;
            *puVar14 = uVar20 - uVar19;
            *puVar22 = uVar19;
          }
          *puVar17 = (ulonglong)puVar14;
          pauVar23 = (undefined1 (*) [16])(puVar22 + 2);
          break;
        }
        puVar17 = puVar22 + 1;
        puVar22 = (ulonglong *)puVar22[1];
        pauVar23 = (undefined1 (*) [16])0x0;
      } while (puVar22 != (ulonglong *)0x0);
    }
    pauVar16 = (undefined1 (*) [16])&DAT_26d15c6e0;
    iVar12 = FUN_26d07a560();
    if (iVar12 == 0) {
      return pauVar23;
    }
  }
  else {
    FUN_26d058cd0();
  }
  FUN_26d058d00();
  uVar24 = in_XMM1._0_4_ & 0x7fffff;
  uVar13 = in_XMM1._0_4_ >> 0x17 & 0xff;
  if (uVar13 == 0) {
    if (uVar24 == 0) {
      *pauVar16 = (undefined1  [16])0x0;
      goto LAB_26ceb029a;
    }
    iVar12 = -0x2d;
    bVar21 = 0x21;
    bVar15 = 0x20;
    uVar13 = uVar24;
LAB_26ceb01df:
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *(ulonglong *)(&DAT_26d096a40 + (longlong)((0x132 - iVar12) * 2) * 8) + 1;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (ulonglong)uVar13 << (bVar15 & 0x3f);
    uVar19 = SUB168(auVar2 * auVar7,8);
    uVar25 = (ulonglong)((uVar24 ^ 0xff7fffff) & 1) +
             (*(ulonglong *)(&DAT_26d096a40 + (longlong)((0x132 - iVar12) * 2) * 8) >>
             (bVar21 & 0x3f));
    uVar20 = uVar19 & 0x3ffffffff;
    bVar1 = uVar20 + uVar25 >> 0x22 != 0;
    lVar18 = (ulonglong)bVar1 + (uVar19 >> 0x22);
    uVar13 = 2;
    if (uVar20 != 0x100000000) {
      uVar13 = (uint)(uVar20 * 10 + 0x200000000 >> 0x22);
    }
    cVar11 = bVar1 + (uVar20 < uVar25);
  }
  else {
    if (uVar13 == 0xff) {
      (*pauVar16)[0xf] = 0;
      *(undefined2 *)(*pauVar16 + 0xd) = 0;
      *(ulonglong *)*pauVar16 = (ulonglong)uVar24;
      *(undefined4 *)(*pauVar16 + 8) = 0x7fffffff;
      goto LAB_26ceb029a;
    }
    iVar12 = (uVar13 - 0x96) * 0x4d105;
    if (uVar24 != 0) {
      iVar12 = iVar12 >> 0x14;
      bVar15 = (&DAT_26d09519d)[uVar13] + 0x19;
      bVar21 = 0x41 - bVar15;
      uVar13 = uVar24 ^ 0x800000;
      goto LAB_26ceb01df;
    }
    iVar12 = iVar12 + -0x20000 >> 0x14;
    lVar18 = (ulonglong)(uint)((0x132 - iVar12) * 2) * 8;
    bVar15 = (char)(uVar13 - 0x96) + '\n' + (char)((uint)((iVar12 + 1) * -0x3526b) >> 0x10);
    uVar19 = 0x800000L << (bVar15 & 0x3f);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(&DAT_26d096a40 + lVar18);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar19;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar19;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *(ulonglong *)(&DAT_26d096a48 + lVar18);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = SUB168(auVar4 * auVar9,8);
    auVar2 = auVar3 * auVar8 + auVar10 >> 9;
    uVar20 = auVar2._0_8_;
    uVar19 = *(ulonglong *)(&DAT_26d096a40 + lVar18) >> (10 - bVar15 & 0x3f);
    lVar18 = (ulonglong)CARRY8(uVar20,uVar19) + auVar2._8_8_;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar20 - (uVar19 >> 1);
    uVar24 = SUB164(auVar5 * ZEXT816(10),8) + (uint)(SUB168(auVar5 * ZEXT816(10),0) != 0);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar20;
    uVar13 = SUB164(auVar6 * ZEXT816(10),8) +
             (uint)(0x8000000000000000 < SUB168(auVar6 * ZEXT816(10),0));
    if ((int)uVar13 <= (int)uVar24) {
      uVar13 = uVar24;
    }
    cVar11 = CARRY8(uVar20,uVar19) + (uVar20 < uVar19 >> 1);
  }
  (*pauVar16)[0xf] = 0;
  *(undefined2 *)(*pauVar16 + 0xd) = 0;
  *(int *)(*pauVar16 + 8) = iVar12;
  *(ulonglong *)*pauVar16 = (ulonglong)(-(uint)(cVar11 == '\0') & uVar13) + lVar18 * 10;
LAB_26ceb029a:
  (*pauVar16)[0xc] = in_XMM1[3] >> 7;
  return pauVar16;
}


/* Address: 26ceb0160; Name: FUN_26ceb0160; Status: ok */

undefined1 (*) [16] FUN_26ceb0160(undefined1 (*param_1) [16],uint param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  uint uVar12;
  byte bVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  
  uVar19 = param_2 & 0x7fffff;
  uVar12 = param_2 >> 0x17 & 0xff;
  if (uVar12 == 0) {
    if (uVar19 == 0) {
      *param_1 = (undefined1  [16])0x0;
      goto LAB_26ceb029a;
    }
    iVar18 = -0x2d;
    bVar17 = 0x21;
    bVar13 = 0x20;
    uVar12 = uVar19;
LAB_26ceb01df:
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *(ulonglong *)(&DAT_26d096a40 + (longlong)((0x132 - iVar18) * 2) * 8) + 1;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (ulonglong)uVar12 << (bVar13 & 0x3f);
    uVar15 = SUB168(auVar2 * auVar7,8);
    uVar20 = (ulonglong)((uVar19 ^ 0xff7fffff) & 1) +
             (*(ulonglong *)(&DAT_26d096a40 + (longlong)((0x132 - iVar18) * 2) * 8) >>
             (bVar17 & 0x3f));
    uVar16 = uVar15 & 0x3ffffffff;
    bVar1 = uVar16 + uVar20 >> 0x22 != 0;
    lVar14 = (ulonglong)bVar1 + (uVar15 >> 0x22);
    uVar12 = 2;
    if (uVar16 != 0x100000000) {
      uVar12 = (uint)(uVar16 * 10 + 0x200000000 >> 0x22);
    }
    cVar11 = bVar1 + (uVar16 < uVar20);
  }
  else {
    if (uVar12 == 0xff) {
      (*param_1)[0xf] = 0;
      *(undefined2 *)(*param_1 + 0xd) = 0;
      *(ulonglong *)*param_1 = (ulonglong)uVar19;
      *(undefined4 *)(*param_1 + 8) = 0x7fffffff;
      goto LAB_26ceb029a;
    }
    iVar18 = (uVar12 - 0x96) * 0x4d105;
    if (uVar19 != 0) {
      iVar18 = iVar18 >> 0x14;
      bVar13 = (&DAT_26d09519d)[uVar12] + 0x19;
      bVar17 = 0x41 - bVar13;
      uVar12 = uVar19 ^ 0x800000;
      goto LAB_26ceb01df;
    }
    iVar18 = iVar18 + -0x20000 >> 0x14;
    lVar14 = (ulonglong)(uint)((0x132 - iVar18) * 2) * 8;
    bVar13 = (char)(uVar12 - 0x96) + '\n' + (char)((uint)((iVar18 + 1) * -0x3526b) >> 0x10);
    uVar15 = 0x800000L << (bVar13 & 0x3f);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(&DAT_26d096a40 + lVar14);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar15;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar15;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *(ulonglong *)(&DAT_26d096a48 + lVar14);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = SUB168(auVar4 * auVar9,8);
    auVar2 = auVar3 * auVar8 + auVar10 >> 9;
    uVar16 = auVar2._0_8_;
    uVar15 = *(ulonglong *)(&DAT_26d096a40 + lVar14) >> (10 - bVar13 & 0x3f);
    lVar14 = (ulonglong)CARRY8(uVar16,uVar15) + auVar2._8_8_;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar16 - (uVar15 >> 1);
    uVar19 = SUB164(auVar5 * ZEXT816(10),8) + (uint)(SUB168(auVar5 * ZEXT816(10),0) != 0);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar16;
    uVar12 = SUB164(auVar6 * ZEXT816(10),8) +
             (uint)(0x8000000000000000 < SUB168(auVar6 * ZEXT816(10),0));
    if ((int)uVar12 <= (int)uVar19) {
      uVar12 = uVar19;
    }
    cVar11 = CARRY8(uVar16,uVar15) + (uVar16 < uVar15 >> 1);
  }
  (*param_1)[0xf] = 0;
  *(undefined2 *)(*param_1 + 0xd) = 0;
  *(int *)(*param_1 + 8) = iVar18;
  *(ulonglong *)*param_1 = (ulonglong)(-(uint)(cVar11 == '\0') & uVar12) + lVar14 * 10;
LAB_26ceb029a:
  (*param_1)[0xc] = (byte)(param_2 >> 0x1f);
  return param_1;
}


/* Address: 26ceb0400; Name: FUN_26ceb0400; Status: ok */

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_26ceb0400(undefined8 *param_1,char *param_2,char *param_3,ulonglong param_4,int param_5)

{
  size_t _Size;
  undefined *puVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  undefined2 *puVar10;
  int iVar11;
  int *piVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char cVar15;
  size_t sVar16;
  char *pcVar17;
  uint uVar18;
  longlong lVar19;
  size_t sVar20;
  size_t sVar21;
  undefined1 local_70 [8];
  undefined4 local_68;
  longlong local_50;
  
  local_50 = *(longlong *)PTR_DAT_26d090670;
  uVar14 = (longlong)param_3 - (longlong)param_2;
  uVar4 = param_4 & 0xfffffffffffff;
  uVar18 = (uint)(param_4 >> 0x34) & 0x7ff;
  uVar8 = uVar18 - 1;
  if (param_5 < 0) {
    lVar19 = -((longlong)param_4 >> 0x3f);
    local_68._0_1_ = 0x2d;
    piVar12 = (int *)((longlong)&local_68 + lVar19);
    if (uVar8 < 0x7fe) {
LAB_26ceb06a5:
      uVar4 = uVar4 << 0xc;
      *(undefined1 *)piVar12 = 0x31;
      iVar3 = uVar18 - 0x3ff;
      pcVar17 = (char *)((longlong)&local_68 + lVar19 + 1U);
      if (uVar4 != 0) {
        *(undefined1 *)((longlong)&local_68 + lVar19 + 1U) = 0x2e;
        pcVar9 = (char *)((longlong)&local_68 + lVar19 + 2U);
        do {
          pcVar17 = pcVar9 + 1;
          uVar13 = uVar4 >> 0x3c;
          uVar4 = uVar4 << 4;
          *pcVar9 = "0123456789abcdef"[uVar13];
          pcVar9 = pcVar17;
        } while (uVar4 != 0);
      }
LAB_26ceb06f9:
      puVar5 = (undefined1 *)FUN_26ceaefc0(pcVar17,iVar3);
    }
    else {
      if (uVar18 == 0) {
        if (uVar4 != 0) {
          lVar6 = 0x3f;
          if (uVar4 != 0) {
            for (; uVar4 >> lVar6 == 0; lVar6 = lVar6 + -1) {
            }
          }
          iVar3 = ((uint)lVar6 ^ 0x3f) - 0xb;
          uVar18 = 1 - iVar3;
          uVar4 = uVar4 << ((byte)iVar3 & 0x3f);
          goto LAB_26ceb06a5;
        }
        *(undefined1 *)piVar12 = 0x30;
        pcVar17 = (char *)((longlong)&local_68 + lVar19 + 1U);
        iVar3 = 0;
        goto LAB_26ceb06f9;
      }
      puVar5 = (undefined1 *)((longlong)&local_68 + lVar19 + 3U);
      *piVar12 = (-(uint)(uVar4 == 0) & 0xfff80cfb) + 0x6e616e;
    }
    uVar4 = (longlong)puVar5 - (longlong)&local_68;
    uVar13 = uVar4;
    if (uVar14 <= uVar4) {
      uVar13 = uVar14;
    }
    memcpy(param_2,&local_68,uVar13);
    goto LAB_26ceb05c1;
  }
  lVar19 = 0;
  cVar2 = (char)param_5;
  pcVar17 = param_2;
  if ((longlong)param_4 < 0) {
    if (param_2 < param_3) {
      *param_2 = '-';
      pcVar17 = param_2 + 1;
      lVar19 = 1;
      goto LAB_26ceb0477;
    }
    if (0x7fd < uVar8) {
      lVar19 = 1;
      goto LAB_26ceb0862;
    }
    param_4 = param_4 << 0xc;
    iVar3 = uVar18 - 0x3ff;
    lVar19 = 1;
    pcVar9 = param_2;
    if (param_5 * 4 < 0x34) goto LAB_26ceb0637;
LAB_26ceb04c1:
    lVar19 = lVar19 + 2;
    iVar11 = 0;
    do {
      pcVar17 = pcVar9;
      if (pcVar9 < param_3) {
        pcVar17 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdef"[param_4 >> 0x3c];
      }
      lVar19 = lVar19 + 1;
      iVar11 = iVar11 + 1;
      param_4 = param_4 << 4;
      pcVar9 = pcVar17;
    } while (param_4 != 0);
    if (param_5 - iVar11 < 0) {
      FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x478);
    }
    sVar21 = (size_t)(param_5 - iVar11);
    sVar16 = (longlong)param_3 - (longlong)pcVar17;
    pcVar9 = pcVar17 + sVar21;
    if ((longlong)sVar16 <= (longlong)sVar21) {
      pcVar9 = param_3;
    }
    sVar20 = (longlong)param_3 - (longlong)pcVar9;
    _Size = sVar21;
    if ((longlong)sVar16 <= (longlong)sVar21) {
      sVar20 = 0;
      _Size = sVar16;
    }
    memset(pcVar17,0x30,_Size);
    lVar19 = lVar19 + sVar21;
LAB_26ceb057b:
    iVar3 = FUN_26ceaefc0(local_70,iVar3);
    iVar3 = iVar3 - (int)local_70;
    pcVar17 = pcVar9;
    if (iVar3 < 0) {
LAB_26ceb07f8:
      FUN_26ce82960("n >= 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x470);
    }
    sVar21 = (size_t)iVar3;
    sVar16 = sVar21;
    if ((longlong)sVar20 <= (longlong)sVar21) goto LAB_26ceb0770;
  }
  else {
LAB_26ceb0477:
    if (0x7fd < uVar8) {
LAB_26ceb0862:
      if (uVar18 != 0) {
        puVar10 = &DAT_26d1411ec;
        if (uVar4 == 0) {
          puVar10 = &DAT_26d142d81;
        }
        uVar4 = (longlong)param_3 - (longlong)pcVar17;
        if (3 < (longlong)uVar4) {
          uVar4 = 3;
        }
        if (uVar4 != 0) {
          uVar13 = 0;
          do {
            pcVar17[uVar13] = *(char *)((longlong)puVar10 + uVar13);
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar4);
        }
        uVar4 = lVar19 + 3;
        goto LAB_26ceb05c1;
      }
      if (uVar4 != 0) {
        lVar6 = 0x3f;
        if (uVar4 != 0) {
          for (; uVar4 >> lVar6 == 0; lVar6 = lVar6 + -1) {
          }
        }
        iVar3 = ((uint)lVar6 ^ 0x3f) - 0xb;
        uVar18 = 1 - iVar3;
        param_4 = uVar4 << ((byte)iVar3 & 0x3f);
        goto LAB_26ceb048e;
      }
      if (param_5 * 4 < 0x34) {
        if (param_5 == 0) {
          lVar19 = lVar19 + 1;
          cVar2 = '0';
          iVar3 = 0;
          goto LAB_26ceb0652;
        }
        cVar15 = '0';
        iVar3 = 0;
        bVar7 = cVar2 * -4 + 0x40;
        uVar4 = (0x8000000000000000U >> ((byte)(param_5 * 4) & 0x3f)) - 1;
        goto LAB_26ceb07be;
      }
      cVar15 = '0';
      iVar3 = 0;
      param_4 = 0;
LAB_26ceb04a5:
      pcVar9 = pcVar17;
      if (pcVar17 < param_3) {
LAB_26ceb04aa:
        pcVar9 = pcVar17 + 1;
        *pcVar17 = cVar15;
        if (pcVar9 < param_3) {
          *pcVar9 = '.';
          pcVar9 = pcVar17 + 2;
        }
      }
      goto LAB_26ceb04c1;
    }
LAB_26ceb048e:
    iVar3 = uVar18 - 0x3ff;
    param_4 = param_4 << 0xc;
    if (0x33 < param_5 * 4) {
      cVar15 = '1';
      goto LAB_26ceb04a5;
    }
LAB_26ceb0637:
    if (param_5 != 0) {
      bVar7 = cVar2 * -4 + 0x40;
      uVar4 = (ulonglong)((uint)(param_4 >> (bVar7 & 0x3f)) & 1) +
              (param_4 - 1) + (0x8000000000000000U >> (cVar2 * '\x04' & 0x3fU));
      if (uVar4 < param_4) {
        iVar3 = uVar18 - 0x3fe;
      }
      cVar15 = '1';
LAB_26ceb07be:
      param_4 = (uVar4 >> (bVar7 & 0x3f)) << (bVar7 & 0x3f);
      pcVar9 = pcVar17;
      if (param_3 <= pcVar17) goto LAB_26ceb04c1;
      goto LAB_26ceb04aa;
    }
    lVar19 = lVar19 + 1;
    if ((longlong)param_4 < 0) {
      iVar3 = uVar18 - 0x3fe;
      if (param_3 <= pcVar17) goto LAB_26ceb0738;
      pcVar9 = pcVar17 + 1;
      *pcVar17 = '1';
      sVar20 = (longlong)param_3 - (longlong)pcVar9;
      goto LAB_26ceb057b;
    }
    cVar2 = '1';
LAB_26ceb0652:
    if (pcVar17 < param_3) {
      pcVar9 = pcVar17 + 1;
      *pcVar17 = cVar2;
      sVar20 = (longlong)param_3 - (longlong)pcVar9;
      goto LAB_26ceb057b;
    }
LAB_26ceb0738:
    sVar20 = (longlong)param_3 - (longlong)pcVar17;
    lVar6 = FUN_26ceaefc0(local_70,iVar3);
    uVar4 = lVar6 - (longlong)local_70;
    iVar3 = (int)uVar4;
    sVar16 = uVar4 & 0xffffffff;
    if (iVar3 < 0) goto LAB_26ceb07f8;
LAB_26ceb0770:
    sVar21 = sVar20;
  }
  memcpy(pcVar17,local_70,sVar21);
  uVar4 = lVar19 + sVar16;
LAB_26ceb05c1:
  if (uVar14 < uVar4) {
    param_1[1] = 0x84;
  }
  else {
    param_1[1] = 0;
    param_3 = param_2 + uVar4;
  }
  puVar1 = PTR_DAT_26d090670;
  *param_1 = param_3;
  if (local_50 == *(longlong *)puVar1) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceb09c0; Name: FUN_26ceb09c0; Status: ok */

void FUN_26ceb09c0(short *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  
  *param_1 = ((ushort)(param_2 >> 0x1f) & 0x200) + 0x2b65;
  if (-1 < -param_2) {
    param_2 = -param_2;
  }
  uVar2 = (uint)(param_2 * 0x147b) >> 0x13;
  *(char *)(param_1 + 1) = (char)(uVar2 / 10) + '0';
  pcVar1 = (char *)((longlong)param_1 + (ulonglong)(9 < uVar2) + 2);
  *pcVar1 = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
  *(undefined2 *)(pcVar1 + (99 < param_2)) =
       *(undefined2 *)
        (
        "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
        + (ulonglong)(param_2 + uVar2 * -100) * 2);
  return;
}


/* Address: 26ceb0a40; Name: FUN_26ceb0a40; Status: ok */

longlong *
FUN_26ceb0a40(longlong *param_1,char *param_2,longlong param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  void *pvVar9;
  char *pcVar10;
  char cVar11;
  char *pcVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong *_Src;
  longlong *_Src_00;
  uint uVar16;
  size_t _Size;
  uint uVar17;
  float fVar18;
  undefined4 uVar19;
  ulonglong local_a8;
  ulonglong local_a0;
  char local_98 [71];
  char local_51;
  longlong local_50 [2];
  
  local_50[0] = *(longlong *)PTR_DAT_26d090670;
  fVar18 = (float)param_4;
  uVar19 = (undefined4)((ulonglong)param_4 >> 0x20);
  if (param_5 == 4) {
    FUN_26ceb0400(param_1,fVar18,param_3,(double)fVar18,0xffffffff);
    goto LAB_26ceb0b77;
  }
  if (param_5 == 2) {
    FUN_26ceb0160(&local_a8);
    uVar14 = (uint)local_a0;
    local_a0 = local_a0 & 0xffffffff;
    if (uVar14 == 0x7fffffff) {
LAB_26ceb0d70:
      iVar3 = 0;
    }
    else {
      if (local_a8 != 0) {
        for (; uVar14 = (uint)local_a0,
            (local_a8 * -0x3333333333333333 >> 1 |
            (ulonglong)((local_a8 * -0x3333333333333333 & 1) != 0) << 0x3f) < 0x199999999999999a;
            local_a8 = local_a8 / 10) {
          uVar14 = uVar14 + 1;
          local_a0 = (ulonglong)uVar14;
          if (local_a8 < 10) break;
        }
      }
      iVar3 = -uVar14;
      if (-1 < (int)uVar14) goto LAB_26ceb0d70;
    }
    FUN_26ceb0f00(param_1,param_2,param_3,CONCAT44(uVar19,fVar18),2,iVar3);
    goto LAB_26ceb0b77;
  }
  uVar13 = param_3 - (longlong)param_2;
  pcVar12 = local_98;
  if (0x17 < uVar13) {
    pcVar12 = param_2;
  }
  FUN_26ceb0160(&local_a8);
  uVar15 = local_a0 & 0xffffffff;
  if ((char)(local_a0 >> 0x20) == '\0') {
    pcVar10 = pcVar12;
    if ((int)local_a0 != 0x7fffffff) goto LAB_26ceb0ad2;
LAB_26ceb0b3e:
    puVar7 = &DAT_26d142d81;
    if (local_a8 != 0) {
      puVar7 = &DAT_26d1411ec;
    }
    cVar11 = *(char *)(puVar7 + 1);
    *(undefined2 *)pcVar10 = *puVar7;
    pcVar10[2] = cVar11;
    pcVar8 = pcVar10 + 3;
  }
  else {
    *pcVar12 = '-';
    pcVar10 = pcVar12 + 1;
    if ((int)local_a0 == 0x7fffffff) goto LAB_26ceb0b3e;
LAB_26ceb0ad2:
    if (local_a8 == 0) {
      *pcVar10 = '0';
      pcVar8 = pcVar10 + 1;
      if (param_5 != 3) {
        builtin_strncpy(pcVar10 + 1,"e+00",4);
        pcVar8 = pcVar10 + 5;
      }
    }
    else {
      for (; uVar14 = (uint)uVar15,
          (local_a8 * -0x3333333333333333 >> 1 |
          (ulonglong)((local_a8 * -0x3333333333333333 & 1) != 0) << 0x3f) < 0x199999999999999a;
          local_a8 = local_a8 / 10) {
        if (local_a8 < 10) {
          if ((uVar14 < 0xfffffffc) || (param_5 != 3)) {
            *pcVar10 = (char)local_50[0];
            goto LAB_26ceb0cb4;
          }
          *pcVar10 = '0';
          pcVar8 = pcVar10 + 1;
          goto joined_r0x00026ceb0b6a;
        }
        uVar15 = (ulonglong)(uVar14 + 1);
      }
      _Src_00 = local_50;
      sVar2 = 0;
      do {
        _Size = sVar2;
        _Src = _Src_00;
        _Src_00 = (longlong *)((longlong)_Src + -1);
        iVar3 = (int)_Size;
        cVar11 = (char)local_a8 + (char)(local_a8 / 10) * -10 + '0';
        uVar16 = iVar3 + 1;
        *(char *)_Src_00 = cVar11;
        bVar1 = 9 < local_a8;
        local_a8 = local_a8 / 10;
        sVar2 = (ulonglong)uVar16;
      } while (bVar1);
      uVar17 = iVar3 + uVar14;
      uVar15 = (ulonglong)uVar17;
      if (((int)uVar17 < -4 || (int)uVar16 <= (int)uVar17) || (param_5 != 3)) {
        *pcVar10 = cVar11;
        if (iVar3 == 0) {
LAB_26ceb0cb4:
          pcVar10 = pcVar10 + 1;
        }
        else {
          pcVar10[1] = '.';
          pvVar9 = memcpy(pcVar10 + 2,_Src,_Size);
          uVar15 = (ulonglong)uVar17;
          pcVar10 = (char *)((longlong)pvVar9 + _Size);
        }
        pcVar8 = (char *)FUN_26ceb09c0(pcVar10,uVar15);
      }
      else {
        uVar4 = 0xffffffff;
        if (-1 < (int)uVar17) {
          uVar4 = uVar17;
        }
        uVar5 = uVar4 + 1;
        if (uVar5 == 0) {
          *pcVar10 = '0';
          pcVar8 = pcVar10 + 1;
          uVar15 = 0;
        }
        else {
          uVar15 = (ulonglong)uVar5;
          memcpy(pcVar10,_Src_00,uVar15);
          pcVar8 = pcVar10 + uVar15;
          if (iVar3 <= (int)uVar4) goto joined_r0x00026ceb0b6a;
        }
        *pcVar8 = '.';
        pcVar10 = pcVar8 + 1;
        if ((int)uVar17 < -1) {
          uVar6 = (ulonglong)~(uVar16 + uVar14) + 1;
          if ((uint)uVar6 < 2) {
            *pcVar10 = '0';
          }
          else {
            pcVar8[1] = '0';
            pcVar8[2] = '0';
            (pcVar8 + ((uVar6 & 0xffffffff) - 1))[0] = '0';
            (pcVar8 + ((uVar6 & 0xffffffff) - 1))[1] = '0';
          }
          pcVar10 = pcVar8 + (ulonglong)~(uVar16 + uVar14) + 2;
        }
        pvVar9 = memcpy(pcVar10,(char *)((longlong)_Src_00 + uVar15),(ulonglong)(uVar16 - uVar5));
        pcVar8 = (char *)((longlong)pvVar9 + (ulonglong)(uVar16 - uVar5));
      }
    }
  }
joined_r0x00026ceb0b6a:
  if (pcVar12 == param_2) {
    param_1[1] = 0;
    *param_1 = (longlong)pcVar8;
  }
  else {
    uVar6 = (longlong)pcVar8 - (longlong)local_98;
    uVar15 = uVar6;
    if (uVar13 <= uVar6) {
      uVar15 = uVar13;
    }
    memcpy(param_2,local_98,uVar15);
    if (uVar13 < uVar6) {
      *param_1 = param_3;
      param_1[1] = 0x84;
    }
    else {
      param_1[1] = 0;
      *param_1 = (longlong)(param_2 + uVar6);
    }
  }
LAB_26ceb0b77:
  if (local_50[0] == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceb0f00; Name: FUN_26ceb0f00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
FUN_26ceb0f00(longlong *param_1,undefined1 *param_2,longlong param_3,float param_4,int param_5,
             uint param_6)

{
  uint uVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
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
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [12];
  undefined1 auVar35 [12];
  undefined1 auVar36 [12];
  uint uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  byte bVar41;
  char *pcVar42;
  short *psVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  undefined1 *puVar46;
  uint uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ushort *puVar50;
  short *psVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  uint uVar55;
  longlong lVar56;
  char cVar57;
  uint uVar58;
  ushort uVar59;
  ushort uVar60;
  ushort uVar69;
  ushort uVar70;
  longlong lVar61;
  ushort uVar72;
  ushort uVar74;
  ushort uVar75;
  longlong lVar73;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  ushort uVar71;
  ushort uVar76;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  byte local_128;
  ushort *local_118;
  longlong lStack_110;
  undefined1 local_a8 [72];
  longlong local_60;
  
  uVar49 = (ulonglong)param_6;
  auVar64._8_4_ = 0x199a199a;
  auVar64._0_8_ = 0x199a199a199a199a;
  auVar64._12_4_ = 0x199a199a;
  local_60 = *(longlong *)PTR_DAT_26d090670;
  uVar45 = param_3 - (longlong)param_2;
  if ((int)param_6 < 0) {
    if (param_5 == 2) {
      uVar49 = 6;
LAB_26ceb1366:
      puVar46 = local_a8;
      if (0x3a < uVar45) {
        puVar46 = param_2;
      }
      uVar37 = (uint)param_4 & 0x7fffff;
      uVar52 = (uint)param_4 >> 0x17 & 0xff;
      *puVar46 = 0x2d;
      puVar50 = (ushort *)(puVar46 + -((longlong)(int)param_4 >> 0x3f));
      uVar58 = (uint)uVar49;
      if (uVar52 - 1 < 0xfe) {
        iVar53 = uVar52 - 0x7f;
        iVar54 = uVar52 - 0x96;
LAB_26ceb13c3:
        uVar52 = iVar53 * 0x4d105 >> 0x14;
        cVar57 = (char)iVar54 + '\x01' + (char)((uVar52 - 0x11) * -0x3526b >> 0x10);
        local_118._0_1_ = 0x28 - cVar57;
        if (0x3e < (int)cVar57 + 0x17U) {
          FUN_26ce82960("point_shift >= 1 && point_shift < 64",
                        "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x550);
        }
        uVar38 = (ulonglong)(uVar37 | 0x800000) << 0x28;
        lVar56 = (ulonglong)((0x133 - (uVar52 - 0x11)) * 2) * 8;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar38;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = *(ulonglong *)(&DAT_26d096a40 + lVar56);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar38;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = *(longlong *)(&DAT_26d096a48 + lVar56) + 1;
        auVar33._8_8_ = 0;
        auVar33._0_8_ = SUB168(auVar17 * auVar21,8);
        auVar33 = auVar16 * auVar20 + auVar33;
        lVar56 = auVar33._0_8_;
        uVar39 = auVar33._8_8_;
        uVar38 = uVar39 >> ((byte)local_118 & 0x3f);
        uVar55 = uVar52 + 1;
        uVar39 = uVar39 << (cVar57 + 0x18U & 0x3f);
        if (uVar38 < 1000000000000000000) {
          uVar47 = uVar58 + uVar55;
          if ((int)uVar47 < 1) {
            *(undefined1 *)puVar50 = 0x30;
            psVar43 = (short *)((longlong)puVar50 + 1);
            if (uVar58 != 0) {
              *(undefined1 *)((longlong)puVar50 + 1) = 0x2e;
              if (uVar58 < 0x10) {
                if (uVar58 < 8) {
                  if (uVar58 < 4) {
                    if (uVar58 < 2) {
                      *(undefined1 *)(puVar50 + 1) = 0x30;
                    }
                    else {
                      puVar50[1] = 0x3030;
                      *(undefined2 *)((longlong)puVar50 + uVar49) = 0x3030;
                    }
                  }
                  else {
                    puVar50[1] = 0x3030;
                    puVar50[2] = 0x3030;
                    *(undefined4 *)((longlong)puVar50 + (uVar49 - 2)) = 0x30303030;
                  }
                }
                else {
                  puVar50[1] = 0x3030;
                  puVar50[2] = 0x3030;
                  puVar50[3] = 0x3030;
                  puVar50[4] = 0x3030;
                  *(undefined8 *)((longlong)puVar50 + (uVar49 - 6)) = 0x3030303030303030;
                }
              }
              else {
                puVar50[1] = 0x3030;
                puVar50[2] = 0x3030;
                puVar50[3] = 0x3030;
                puVar50[4] = 0x3030;
                puVar50[5] = 0x3030;
                puVar50[6] = 0x3030;
                puVar50[7] = 0x3030;
                puVar50[8] = 0x3030;
                puVar7 = (undefined4 *)((longlong)puVar50 + (uVar49 - 0xe));
                *puVar7 = 0x30303030;
                puVar7[1] = 0x30303030;
                puVar7[2] = 0x30303030;
                puVar7[3] = 0x30303030;
              }
              psVar43 = (short *)((longlong)puVar50 + uVar49 + 2);
            }
            if ((~uVar58 == uVar52) &&
               ((500000000000000000 < uVar38 ||
                ((uVar38 == 500000000000000000 && (lVar56 != 0 || uVar39 != 0)))))) {
              *(char *)((longlong)psVar43 + -1) = '1';
            }
          }
          else {
            if (0x12 < (int)uVar47) goto LAB_26ceb20b0;
            if (uVar47 != 0x12) {
              iVar53 = 0x12;
              goto LAB_26ceb14ad;
            }
            if (uVar39 < 0x8000000000000001) {
              if (uVar39 == 0x8000000000000000) {
                lVar61 = 1;
                uVar38 = uVar38 + ((uint)(lVar56 != 0) | (uint)uVar38 & 1);
                uVar39 = 1000000000000000000;
                goto LAB_26ceb1d21;
              }
              lVar61 = 1;
            }
            else {
              uVar38 = uVar38 + 1;
              lVar61 = 1;
              uVar39 = 1000000000000000000;
LAB_26ceb1d21:
              if (uVar39 <= uVar38) {
                uVar38 = uVar38 / 10;
                uVar52 = uVar55;
              }
            }
            uVar48 = lVar61 * uVar38 >> 2;
            uVar39 = uVar48 / 0x19;
            uVar40 = uVar39 / 100000000;
            uVar39 = uVar39 % 100000000;
            lVar56 = uVar39 + (uVar39 * DAT_26d08fd50 >> 0x28) * (ulonglong)DAT_26d08fd60;
            lVar73 = uVar40 + (uVar40 * DAT_26d08fd58 >> 0x28) * (ulonglong)DAT_26d08fd68;
            auVar67._4_4_ = (int)lVar73;
            auVar67._0_4_ = (int)((ulonglong)lVar73 >> 0x20);
            auVar67._8_4_ = (int)((ulonglong)lVar56 >> 0x20);
            auVar67._12_4_ = (int)lVar56;
            auVar80 = pmulhuw(auVar67,_DAT_26d08fd70);
            auVar68._0_2_ = auVar80._0_2_ >> 3;
            auVar68._2_2_ = auVar80._2_2_ >> 3;
            auVar68._4_2_ = auVar80._4_2_ >> 3;
            auVar68._6_2_ = auVar80._6_2_ >> 3;
            auVar68._8_2_ = auVar80._8_2_ >> 3;
            auVar68._10_2_ = auVar80._10_2_ >> 3;
            auVar68._12_2_ = auVar80._12_2_ >> 3;
            auVar68._14_2_ = auVar80._14_2_ >> 3;
            uVar37 = (uint)(ushort)((short)lVar73 - _UNK_26d08fd84 * auVar68._4_2_);
            uVar11 = CONCAT26((short)((ulonglong)lVar56 >> 0x30) - _UNK_26d08fd8a * auVar68._10_2_,
                              CONCAT24((short)((ulonglong)lVar56 >> 0x20) -
                                       _UNK_26d08fd88 * auVar68._8_2_,uVar37));
            auVar36._8_2_ = (short)lVar56 - _UNK_26d08fd8c * auVar68._12_2_;
            auVar36._0_8_ = uVar11;
            auVar36._10_2_ = (short)((ulonglong)lVar56 >> 0x10) - _UNK_26d08fd8e * auVar68._14_2_;
            auVar26._2_4_ = uVar37 << 0x10;
            auVar26._0_2_ = (short)((ulonglong)lVar73 >> 0x20) - _DAT_26d08fd80 * auVar68._0_2_;
            auVar26._6_4_ = (int)((ulonglong)uVar11 >> 0x20) << 0x10;
            auVar26._10_4_ = auVar36._8_4_ << 0x10;
            auVar26._14_2_ = 0;
            auVar68 = auVar26 << 0x10 | auVar68;
            auVar80 = pmulhuw(auVar64,auVar68);
            auVar64 = psllw(auVar68,8);
            auVar81 = psllw(auVar80,2);
            auVar84._0_2_ = auVar81._0_2_ + auVar80._0_2_;
            auVar84._2_2_ = auVar81._2_2_ + auVar80._2_2_;
            auVar84._4_2_ = auVar81._4_2_ + auVar80._4_2_;
            auVar84._6_2_ = auVar81._6_2_ + auVar80._6_2_;
            auVar84._8_2_ = auVar81._8_2_ + auVar80._8_2_;
            auVar84._10_2_ = auVar81._10_2_ + auVar80._10_2_;
            auVar84._12_2_ = auVar81._12_2_ + auVar80._12_2_;
            auVar84._14_2_ = auVar81._14_2_ + auVar80._14_2_;
            auVar81 = psllw(auVar84,9);
            uVar60 = auVar64._0_2_ - (auVar81._0_2_ - auVar80._0_2_);
            uVar59 = auVar64._2_2_ - (auVar81._2_2_ - auVar80._2_2_);
            uVar69 = auVar64._4_2_ - (auVar81._4_2_ - auVar80._4_2_);
            uVar70 = auVar64._6_2_ - (auVar81._6_2_ - auVar80._6_2_);
            uVar71 = auVar64._8_2_ - (auVar81._8_2_ - auVar80._8_2_);
            uVar72 = auVar64._10_2_ - (auVar81._10_2_ - auVar80._10_2_);
            uVar74 = auVar64._12_2_ - (auVar81._12_2_ - auVar80._12_2_);
            uVar75 = auVar64._14_2_ - (auVar81._14_2_ - auVar80._14_2_);
            auVar79[0] = -('\0' < (char)uVar60);
            auVar79[1] = -('\0' < (char)(uVar60 >> 8));
            auVar79[2] = -('\0' < (char)uVar59);
            auVar79[3] = -('\0' < (char)(uVar59 >> 8));
            auVar79[4] = -('\0' < (char)uVar69);
            auVar79[5] = -('\0' < (char)(uVar69 >> 8));
            auVar79[6] = -('\0' < (char)uVar70);
            auVar79[7] = -('\0' < (char)(uVar70 >> 8));
            auVar79[8] = -('\0' < (char)uVar71);
            auVar79[9] = -('\0' < (char)(uVar71 >> 8));
            auVar79[10] = -('\0' < (char)uVar72);
            auVar79[0xb] = -('\0' < (char)(uVar72 >> 8));
            auVar79[0xc] = -('\0' < (char)uVar74);
            auVar79[0xd] = -('\0' < (char)(uVar74 >> 8));
            auVar79[0xe] = -('\0' < (char)uVar75);
            auVar79[0xf] = -('\0' < (char)(uVar75 >> 8));
            if ((((((((((((((((SUB161(auVar79 >> 7,0) & 1) == 0 &&
                             (SUB161(auVar79 >> 0xf,0) & 1) == 0) &&
                            (SUB161(auVar79 >> 0x17,0) & 1) == 0) &&
                           (SUB161(auVar79 >> 0x1f,0) & 1) == 0) &&
                          (SUB161(auVar79 >> 0x27,0) & 1) == 0) &&
                         (SUB161(auVar79 >> 0x2f,0) & 1) == 0) &&
                        (SUB161(auVar79 >> 0x37,0) & 1) == 0) &&
                       (SUB161(auVar79 >> 0x3f,0) & 1) == 0) && (SUB161(auVar79 >> 0x47,0) & 1) == 0
                      ) && (SUB161(auVar79 >> 0x4f,0) & 1) == 0) &&
                    (SUB161(auVar79 >> 0x57,0) & 1) == 0) && (SUB161(auVar79 >> 0x5f,0) & 1) == 0)
                  && (SUB161(auVar79 >> 0x67,0) & 1) == 0) && (SUB161(auVar79 >> 0x6f,0) & 1) == 0)
                && (SUB161(auVar79 >> 0x77,0) & 1) == 0) && -1 < auVar79[0xf]) {
              FUN_26ce82960("x != 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",
                            0xa6);
            }
            uVar37 = uVar52 + 1;
            uVar55 = uVar37 + uVar58;
            if ((int)uVar37 < 1) {
              uVar52 = ~uVar52;
              uVar49 = (ulonglong)uVar52;
              *puVar50 = 0x2e30;
              if (uVar52 < 0x10) {
                if (uVar52 < 8) {
                  if (uVar52 < 4) {
                    if (uVar52 < 2) {
                      if (uVar52 != 0) {
                        *(undefined1 *)(puVar50 + 1) = 0x30;
                      }
                    }
                    else {
                      puVar50[1] = 0x3030;
                      *(undefined2 *)((longlong)puVar50 + uVar49) = 0x3030;
                    }
                  }
                  else {
                    puVar50[1] = 0x3030;
                    puVar50[2] = 0x3030;
                    *(undefined4 *)((longlong)puVar50 + (uVar49 - 2)) = 0x30303030;
                  }
                }
                else {
                  puVar50[1] = 0x3030;
                  puVar50[2] = 0x3030;
                  puVar50[3] = 0x3030;
                  puVar50[4] = 0x3030;
                  *(undefined8 *)((longlong)puVar50 + (uVar49 - 6)) = 0x3030303030303030;
                }
              }
              else {
                puVar50[1] = 0x3030;
                puVar50[2] = 0x3030;
                puVar50[3] = 0x3030;
                puVar50[4] = 0x3030;
                puVar50[5] = 0x3030;
                puVar50[6] = 0x3030;
                puVar50[7] = 0x3030;
                puVar50[8] = 0x3030;
                puVar6 = (undefined2 *)((longlong)puVar50 + (uVar49 - 0xe));
                *puVar6 = 0x3030;
                puVar6[1] = 0x3030;
                puVar6[2] = 0x3030;
                puVar6[3] = 0x3030;
                puVar6[4] = 0x3030;
                puVar6[5] = 0x3030;
                puVar6[6] = 0x3030;
                puVar6[7] = 0x3030;
              }
              puVar50 = (ushort *)((longlong)puVar50 + (ulonglong)(2 - uVar37));
              *puVar50 = uVar60 | 0x3030;
              puVar50[1] = uVar59 | 0x3030;
              puVar50[2] = uVar69 | 0x3030;
              puVar50[3] = uVar70 | 0x3030;
              puVar50[4] = uVar71 | 0x3030;
              puVar50[5] = uVar72 | 0x3030;
              puVar50[6] = uVar74 | 0x3030;
              puVar50[7] = uVar75 | 0x3030;
              psVar43 = (short *)((longlong)(int)uVar55 + (longlong)puVar50);
              puVar50[8] = *(ushort *)
                            (
                            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                            + (lVar61 * uVar38 + (uVar48 / 0x19) * -100) * 2);
            }
            else {
              *puVar50 = uVar60 | 0x3030;
              puVar50[1] = uVar59 | 0x3030;
              puVar50[2] = uVar69 | 0x3030;
              puVar50[3] = uVar70 | 0x3030;
              puVar50[4] = uVar71 | 0x3030;
              puVar50[5] = uVar72 | 0x3030;
              puVar50[6] = uVar74 | 0x3030;
              puVar50[7] = uVar75 | 0x3030;
              uVar60 = *(ushort *)
                        (
                        "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                        + (lVar61 * uVar38 + (uVar48 / 0x19) * -100) * 2);
              *(undefined1 *)(puVar50 + 9) = 0x30;
              puVar50[8] = uVar60;
              if (uVar58 == 0) {
                psVar43 = (short *)((ulonglong)uVar55 + (longlong)puVar50);
              }
              else {
                puVar3 = (undefined8 *)((longlong)puVar50 + (ulonglong)uVar37);
                puVar4 = (undefined8 *)((longlong)puVar50 + (ulonglong)uVar37 + 1);
                if (uVar58 < 0x10) {
                  if (uVar58 < 8) {
                    if (uVar58 < 4) {
                      if (uVar58 < 2) {
                        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
                      }
                      else {
                        uVar9 = *(undefined2 *)((longlong)puVar3 + (uVar49 - 2));
                        *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
                        *(undefined2 *)((longlong)puVar4 + (uVar49 - 2)) = uVar9;
                      }
                    }
                    else {
                      uVar10 = *(undefined4 *)((longlong)puVar3 + (uVar49 - 4));
                      *(undefined4 *)puVar4 = *(undefined4 *)puVar3;
                      *(undefined4 *)((longlong)puVar4 + (uVar49 - 4)) = uVar10;
                    }
                  }
                  else {
                    uVar11 = *(undefined8 *)((longlong)puVar3 + (uVar49 - 8));
                    *puVar4 = *puVar3;
                    *(undefined8 *)((longlong)puVar4 + (uVar49 - 8)) = uVar11;
                  }
                }
                else {
                  uVar11 = puVar3[1];
                  puVar5 = (undefined8 *)((longlong)puVar3 + (uVar49 - 0x10));
                  uVar27 = *puVar5;
                  uVar28 = puVar5[1];
                  *puVar4 = *puVar3;
                  puVar4[1] = uVar11;
                  puVar4 = (undefined8 *)((longlong)puVar4 + (uVar49 - 0x10));
                  *puVar4 = uVar27;
                  puVar4[1] = uVar28;
                }
                *(undefined1 *)puVar3 = 0x2e;
                psVar43 = (short *)((ulonglong)(uVar55 + 1) + (longlong)puVar50);
              }
            }
          }
        }
        else {
          uVar47 = uVar58 + 2 + uVar52;
          uVar1 = uVar52 + 2;
          if ((int)uVar47 < 1) goto LAB_26ceb2010;
          if ((int)uVar47 < 0x13) {
            iVar53 = 0x13;
            uVar52 = uVar55;
            uVar55 = uVar1;
LAB_26ceb14ad:
            uVar48 = *(ulonglong *)(&DAT_26d0994c0 + (ulonglong)(iVar53 - uVar47) * 8);
            auVar12._8_8_ = 0;
            auVar12._0_8_ = uVar48;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = uVar38;
            uVar40 = SUB168(auVar13 / auVar12,0);
            uVar44 = uVar38 % uVar48;
            if (uVar48 >> 1 < uVar44) {
              uVar38 = uVar40 + 1;
            }
            else {
              uVar38 = uVar40;
              if (uVar44 == uVar48 >> 1) {
                uVar38 = ((uint)(lVar56 != 0 || uVar39 != 0) | SUB164(auVar13 / auVar12,0) & 1) +
                         uVar40;
              }
            }
            uVar39 = *(ulonglong *)(&DAT_26d0994c0 + (ulonglong)uVar47 * 8);
            lVar61 = *(longlong *)(&DAT_26d0994c0 + (ulonglong)(0x12 - uVar47) * 8);
            goto LAB_26ceb1d21;
          }
LAB_26ceb20b0:
          psVar43 = (short *)FUN_26ceaf0c0(puVar50,(ulonglong)(uVar37 | 0x800000),iVar54);
        }
      }
      else if (uVar52 == 0) {
        if (uVar37 != 0) {
          lVar56 = 0x3f;
          if (uVar37 != 0) {
            for (; uVar37 >> lVar56 == 0; lVar56 = lVar56 + -1) {
            }
          }
          iVar53 = ((uint)lVar56 ^ 0x3f) - 0x28;
          iVar54 = -0x95 - iVar53;
          uVar37 = uVar37 << ((byte)iVar53 & 0x1f);
          iVar53 = -0x7e - iVar53;
          goto LAB_26ceb13c3;
        }
LAB_26ceb2010:
        *(undefined1 *)puVar50 = 0x30;
        psVar43 = (short *)((longlong)puVar50 + 1);
        if (uVar58 != 0) {
          *(undefined1 *)((longlong)puVar50 + 1) = 0x2e;
          if (uVar58 < 0x10) {
            if (uVar58 < 8) {
              if (uVar58 < 4) {
                if (uVar58 < 2) {
                  *(undefined1 *)(puVar50 + 1) = 0x30;
                }
                else {
                  puVar50[1] = 0x3030;
                  *(undefined2 *)((longlong)puVar50 + uVar49) = 0x3030;
                }
              }
              else {
                puVar50[1] = 0x3030;
                puVar50[2] = 0x3030;
                *(undefined4 *)((longlong)puVar50 + (uVar49 - 2)) = 0x30303030;
              }
            }
            else {
              puVar50[1] = 0x3030;
              puVar50[2] = 0x3030;
              puVar50[3] = 0x3030;
              puVar50[4] = 0x3030;
              *(undefined8 *)((longlong)puVar50 + (uVar49 - 6)) = 0x3030303030303030;
            }
          }
          else {
            puVar50[1] = 0x3030;
            puVar50[2] = 0x3030;
            puVar50[3] = 0x3030;
            puVar50[4] = 0x3030;
            puVar50[5] = 0x3030;
            puVar50[6] = 0x3030;
            puVar50[7] = 0x3030;
            puVar50[8] = 0x3030;
            puVar7 = (undefined4 *)((longlong)puVar50 + (uVar49 - 0xe));
            *puVar7 = 0x30303030;
            puVar7[1] = 0x30303030;
            puVar7[2] = 0x30303030;
            puVar7[3] = 0x30303030;
          }
          psVar43 = (short *)((longlong)puVar50 + uVar49 + 2);
        }
      }
      else {
        psVar43 = (short *)((longlong)puVar50 + 3);
        *(uint *)puVar50 = (-(uint)(uVar37 == 0) & 0xfff80cfb) + 0x6e616e;
      }
    }
    else {
      puVar46 = param_2;
      if (uVar45 < 0x18) {
        puVar46 = local_a8;
      }
      uVar49 = 6;
      if (param_5 != 1) goto LAB_26ceb0fac;
      param_6 = 6;
      uVar49 = 7;
LAB_26ceb1540:
      *puVar46 = 0x2d;
      uVar37 = (uint)param_4 & 0x7fffff;
      uVar52 = (uint)param_4 >> 0x17 & 0xff;
      puVar50 = (ushort *)(puVar46 + -((longlong)(int)param_4 >> 0x3f));
      iVar53 = (int)uVar49;
      if (uVar52 - 1 < 0xfe) {
        cVar57 = (char)((uint)param_4 >> 0x17) + 'j';
        iVar54 = uVar52 - 0x7f;
      }
      else {
        if (uVar52 != 0) goto LAB_26ceb2090;
        if (uVar37 == 0) {
          param_6 = param_6 + 2;
          uVar38 = (ulonglong)param_6;
          pcVar42 = (char *)((iVar53 != 1) + uVar49 + (longlong)puVar50);
          psVar43 = (short *)(pcVar42 + 4);
          if (param_6 < 0x10) {
            if (param_6 < 8) {
              if (param_6 < 4) {
                *puVar50 = 0x3030;
                pcVar8 = (char *)((longlong)puVar50 + (uVar38 - 2));
                pcVar8[0] = '0';
                pcVar8[1] = '0';
              }
              else {
                puVar50[0] = 0x3030;
                puVar50[1] = 0x3030;
                builtin_strncpy((char *)((longlong)puVar50 + (uVar38 - 4)),"0000",4);
              }
            }
            else {
              puVar50[0] = 0x3030;
              puVar50[1] = 0x3030;
              puVar50[2] = 0x3030;
              puVar50[3] = 0x3030;
              builtin_strncpy((char *)((longlong)puVar50 + (uVar38 - 8)),"00000000",8);
            }
          }
          else {
            puVar50[0] = 0x3030;
            puVar50[1] = 0x3030;
            puVar50[2] = 0x3030;
            puVar50[3] = 0x3030;
            puVar50[4] = 0x3030;
            puVar50[5] = 0x3030;
            puVar50[6] = 0x3030;
            puVar50[7] = 0x3030;
            builtin_strncpy((char *)((longlong)puVar50 + (uVar38 - 0x10)),"0000000000000000",0x10);
          }
          *(char *)((longlong)puVar50 + 1) = '.';
          builtin_strncpy(pcVar42,"e+00",4);
          goto joined_r0x00026ceb1953;
        }
        lVar56 = 0x3f;
        if (uVar37 != 0) {
          for (; uVar37 >> lVar56 == 0; lVar56 = lVar56 + -1) {
          }
        }
        iVar54 = ((uint)lVar56 ^ 0x3f) - 0x28;
        bVar41 = (byte)iVar54;
        uVar37 = uVar37 << (bVar41 & 0x1f);
        cVar57 = 'k' - bVar41;
        iVar54 = -0x7e - iVar54;
      }
      iVar54 = (iVar54 * 0x4d105 >> 0x14) - param_6;
      cVar57 = cVar57 + '\x01' + (char)((uint)(iVar54 * -0x3526b) >> 0x10);
      local_128 = 0x28 - cVar57;
      if (0x3e < (int)cVar57 + 0x17U) {
        FUN_26ce82960("point_shift >= 1 && point_shift < 64",
                      "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x550);
        local_118 = puVar50;
      }
      uVar38 = (ulonglong)(uVar37 | 0x800000) << 0x28;
      lVar56 = (ulonglong)(uint)((0x133 - iVar54) * 2) * 8;
      auVar80._8_8_ = 0;
      auVar80._0_8_ = uVar38;
      auVar22._8_8_ = 0;
      auVar22._0_8_ = *(ulonglong *)(&DAT_26d096a40 + lVar56);
      auVar81._8_8_ = 0;
      auVar81._0_8_ = uVar38;
      auVar23._8_8_ = 0;
      auVar23._0_8_ = *(longlong *)(&DAT_26d096a48 + lVar56) + 1;
      uVar38 = SUB168(auVar81 * auVar23,8);
      lStack_110 = SUB168(auVar80 * auVar22,8);
      pcVar42 = (char *)((longlong)local_118 + uVar38);
      uVar39 = lStack_110 + (ulonglong)CARRY8((ulonglong)local_118,uVar38);
      uVar48 = uVar39 >> (local_128 & 0x3f);
      uVar39 = uVar39 << (cVar57 + 0x18U & 0x3f);
      uVar38 = uVar48 + 1;
      if ((uVar39 < 0x8000000000000001) && (uVar38 = uVar48, uVar39 == 0x8000000000000000)) {
        uVar38 = ((uint)(pcVar42 != (char *)0x0) | (uint)uVar48 & 1) + uVar48;
      }
      if (*(ulonglong *)(&DAT_26d0994c0 + uVar49 * 8) <= uVar38) {
        uVar38 = uVar48 / 10;
        if (uVar48 % 10 < 6) {
          if (uVar48 % 10 == 5) {
            uVar38 = uVar38 + ((uint)(pcVar42 != (char *)0x0 || uVar39 != 0) | (uint)uVar38 & 1);
          }
        }
        else {
          uVar38 = uVar38 + 1;
        }
        iVar54 = iVar54 + 1;
      }
      uVar52 = iVar54 + -1 + iVar53;
      lVar56 = *(longlong *)(&DAT_26d0994c0 + (ulonglong)(0x12 - iVar53) * 8);
      uVar39 = (uVar38 * lVar56) / 100;
      uVar48 = uVar39 / 100000000;
      uVar39 = uVar39 % 100000000;
      lVar61 = uVar39 + (uVar39 * DAT_26d08fd50 >> 0x28) * (ulonglong)DAT_26d08fd60;
      lVar73 = uVar48 + (uVar48 * DAT_26d08fd58 >> 0x28) * (ulonglong)DAT_26d08fd68;
      auVar65._4_4_ = (int)lVar73;
      auVar65._0_4_ = (int)((ulonglong)lVar73 >> 0x20);
      auVar65._8_4_ = (int)((ulonglong)lVar61 >> 0x20);
      auVar65._12_4_ = (int)lVar61;
      auVar80 = pmulhuw(auVar65,_DAT_26d08fd70);
      auVar66._0_2_ = auVar80._0_2_ >> 3;
      auVar66._2_2_ = auVar80._2_2_ >> 3;
      auVar66._4_2_ = auVar80._4_2_ >> 3;
      auVar66._6_2_ = auVar80._6_2_ >> 3;
      auVar66._8_2_ = auVar80._8_2_ >> 3;
      auVar66._10_2_ = auVar80._10_2_ >> 3;
      auVar66._12_2_ = auVar80._12_2_ >> 3;
      auVar66._14_2_ = auVar80._14_2_ >> 3;
      uVar37 = (uint)(ushort)((short)lVar73 - _UNK_26d08fd84 * auVar66._4_2_);
      uVar11 = CONCAT26((short)((ulonglong)lVar61 >> 0x30) - _UNK_26d08fd8a * auVar66._10_2_,
                        CONCAT24((short)((ulonglong)lVar61 >> 0x20) - _UNK_26d08fd88 * auVar66._8_2_
                                 ,uVar37));
      auVar35._8_2_ = (short)lVar61 - _UNK_26d08fd8c * auVar66._12_2_;
      auVar35._0_8_ = uVar11;
      auVar35._10_2_ = (short)((ulonglong)lVar61 >> 0x10) - _UNK_26d08fd8e * auVar66._14_2_;
      auVar25._2_4_ = uVar37 << 0x10;
      auVar25._0_2_ = (short)((ulonglong)lVar73 >> 0x20) - _DAT_26d08fd80 * auVar66._0_2_;
      auVar25._6_4_ = (int)((ulonglong)uVar11 >> 0x20) << 0x10;
      auVar25._10_4_ = auVar35._8_4_ << 0x10;
      auVar25._14_2_ = 0;
      auVar66 = auVar25 << 0x10 | auVar66;
      auVar80 = pmulhuw(auVar64,auVar66);
      auVar64 = psllw(auVar66,8);
      auVar81 = psllw(auVar80,2);
      auVar83._0_2_ = auVar81._0_2_ + auVar80._0_2_;
      auVar83._2_2_ = auVar81._2_2_ + auVar80._2_2_;
      auVar83._4_2_ = auVar81._4_2_ + auVar80._4_2_;
      auVar83._6_2_ = auVar81._6_2_ + auVar80._6_2_;
      auVar83._8_2_ = auVar81._8_2_ + auVar80._8_2_;
      auVar83._10_2_ = auVar81._10_2_ + auVar80._10_2_;
      auVar83._12_2_ = auVar81._12_2_ + auVar80._12_2_;
      auVar83._14_2_ = auVar81._14_2_ + auVar80._14_2_;
      auVar81 = psllw(auVar83,9);
      uVar60 = auVar64._0_2_ - (auVar81._0_2_ - auVar80._0_2_);
      uVar59 = auVar64._2_2_ - (auVar81._2_2_ - auVar80._2_2_);
      uVar69 = auVar64._4_2_ - (auVar81._4_2_ - auVar80._4_2_);
      uVar70 = auVar64._6_2_ - (auVar81._6_2_ - auVar80._6_2_);
      uVar71 = auVar64._8_2_ - (auVar81._8_2_ - auVar80._8_2_);
      uVar72 = auVar64._10_2_ - (auVar81._10_2_ - auVar80._10_2_);
      uVar74 = auVar64._12_2_ - (auVar81._12_2_ - auVar80._12_2_);
      uVar75 = auVar64._14_2_ - (auVar81._14_2_ - auVar80._14_2_);
      auVar78[0] = -('\0' < (char)uVar60);
      auVar78[1] = -('\0' < (char)(uVar60 >> 8));
      auVar78[2] = -('\0' < (char)uVar59);
      auVar78[3] = -('\0' < (char)(uVar59 >> 8));
      auVar78[4] = -('\0' < (char)uVar69);
      auVar78[5] = -('\0' < (char)(uVar69 >> 8));
      auVar78[6] = -('\0' < (char)uVar70);
      auVar78[7] = -('\0' < (char)(uVar70 >> 8));
      auVar78[8] = -('\0' < (char)uVar71);
      auVar78[9] = -('\0' < (char)(uVar71 >> 8));
      auVar78[10] = -('\0' < (char)uVar72);
      auVar78[0xb] = -('\0' < (char)(uVar72 >> 8));
      auVar78[0xc] = -('\0' < (char)uVar74);
      auVar78[0xd] = -('\0' < (char)(uVar74 >> 8));
      auVar78[0xe] = -('\0' < (char)uVar75);
      auVar78[0xf] = -('\0' < (char)(uVar75 >> 8));
      if ((((((((((((((((SUB161(auVar78 >> 7,0) & 1) == 0 && (SUB161(auVar78 >> 0xf,0) & 1) == 0) &&
                      (SUB161(auVar78 >> 0x17,0) & 1) == 0) && (SUB161(auVar78 >> 0x1f,0) & 1) == 0)
                    && (SUB161(auVar78 >> 0x27,0) & 1) == 0) && (SUB161(auVar78 >> 0x2f,0) & 1) == 0
                   ) && (SUB161(auVar78 >> 0x37,0) & 1) == 0) &&
                 (SUB161(auVar78 >> 0x3f,0) & 1) == 0) && (SUB161(auVar78 >> 0x47,0) & 1) == 0) &&
               (SUB161(auVar78 >> 0x4f,0) & 1) == 0) && (SUB161(auVar78 >> 0x57,0) & 1) == 0) &&
             (SUB161(auVar78 >> 0x5f,0) & 1) == 0) && (SUB161(auVar78 >> 0x67,0) & 1) == 0) &&
           (SUB161(auVar78 >> 0x6f,0) & 1) == 0) && (SUB161(auVar78 >> 0x77,0) & 1) == 0) &&
          -1 < auVar78[0xf]) {
        FUN_26ce82960("x != 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0xa6);
      }
      *(ushort *)((longlong)puVar50 + 1) = uVar60 | 0x3030;
      *(ushort *)((longlong)puVar50 + 3) = uVar59 | 0x3030;
      *(ushort *)((longlong)puVar50 + 5) = uVar69 | 0x3030;
      *(ushort *)((longlong)puVar50 + 7) = uVar70 | 0x3030;
      *(ushort *)((longlong)puVar50 + 9) = uVar71 | 0x3030;
      *(ushort *)((longlong)puVar50 + 0xb) = uVar72 | 0x3030;
      *(ushort *)((longlong)puVar50 + 0xd) = uVar74 | 0x3030;
      *(ushort *)((longlong)puVar50 + 0xf) = uVar75 | 0x3030;
      uVar9 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
               + ((uVar38 * lVar56) % 100) * 2);
      *(char *)((longlong)puVar50 + 1) = '.';
      *(undefined2 *)((longlong)puVar50 + 0x11) = uVar9;
      *(char *)puVar50 = (char)(uVar60 | 0x3030);
      psVar51 = (short *)((longlong)puVar50 + (iVar53 != 1) + uVar49);
      psVar43 = psVar51 + 2;
      *psVar51 = ((ushort)((int)uVar52 >> 0x1f) & 0x200) + 0x2b65;
      uVar37 = -uVar52;
      if ((int)-uVar52 < 0) {
        uVar37 = uVar52;
      }
      psVar51[1] = *(short *)(
                             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                             + (ulonglong)uVar37 * 2);
    }
joined_r0x00026ceb1953:
    if (param_2 == puVar46) {
      param_1[1] = 0;
      *param_1 = (longlong)psVar43;
      goto LAB_26ceb12f0;
    }
    uVar38 = (longlong)psVar43 - (longlong)local_a8;
    uVar49 = uVar45;
    if (uVar38 <= uVar45) {
      uVar49 = uVar38;
    }
    memcpy(param_2,local_a8,uVar49);
    if (uVar38 <= uVar45) {
      param_1[1] = 0;
      *param_1 = (longlong)(param_2 + uVar38);
      goto LAB_26ceb12f0;
    }
  }
  else {
    if ((param_6 == 0) && (param_5 == 3)) {
      uVar49 = 1;
      puVar46 = local_a8;
      if (0x17 < uVar45) {
        puVar46 = param_2;
      }
LAB_26ceb0fac:
      *puVar46 = 0x2d;
      uVar37 = (uint)param_4 & 0x7fffff;
      uVar52 = (uint)param_4 >> 0x17 & 0xff;
      puVar50 = (ushort *)(puVar46 + -((longlong)(int)param_4 >> 0x3f));
      if (uVar52 - 1 < 0xfe) {
        cVar57 = (char)((uint)param_4 >> 0x17) + 'j';
        iVar53 = uVar52 - 0x7f;
LAB_26ceb0ff1:
        iVar54 = (int)uVar49;
        iVar53 = (iVar53 * 0x4d105 >> 0x14) - (iVar54 + -1);
        cVar57 = cVar57 + '\x01' + (char)((uint)(iVar53 * -0x3526b) >> 0x10);
        local_128 = 0x28 - cVar57;
        if (0x3e < (int)cVar57 + 0x17U) {
          FUN_26ce82960("point_shift >= 1 && point_shift < 64",
                        "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x550);
          local_118 = (ushort *)(ulonglong)(uVar37 | 0x800000);
        }
        uVar38 = (longlong)(ulonglong)(uVar37 | 0x800000) << 0x28;
        lVar56 = (ulonglong)(uint)((0x133 - iVar53) * 2) * 8;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar38;
        auVar18._8_8_ = 0;
        auVar18._0_8_ = *(ulonglong *)(&DAT_26d096a40 + lVar56);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar38;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = *(longlong *)(&DAT_26d096a48 + lVar56) + 1;
        uVar38 = SUB168(auVar15 * auVar19,8);
        lStack_110 = SUB168(auVar14 * auVar18,8);
        pcVar42 = (char *)((longlong)local_118 + uVar38);
        uVar39 = lStack_110 + (ulonglong)CARRY8((ulonglong)local_118,uVar38);
        uVar48 = uVar39 >> (local_128 & 0x3f);
        uVar39 = uVar39 << (cVar57 + 0x18U & 0x3f);
        uVar38 = uVar48 + 1;
        if ((uVar39 < 0x8000000000000001) && (uVar38 = uVar48, uVar39 == 0x8000000000000000)) {
          uVar38 = ((uint)(pcVar42 != (char *)0x0) | (uint)uVar48 & 1) + uVar48;
        }
        if (*(ulonglong *)(&DAT_26d0994c0 + uVar49 * 8) <= uVar38) {
          uVar38 = uVar48 / 10;
          if (uVar48 % 10 < 6) {
            if (uVar48 % 10 == 5) {
              uVar38 = uVar38 + ((uint)(uVar39 != 0 || pcVar42 != (char *)0x0) | (uint)uVar38 & 1);
            }
          }
          else {
            uVar38 = uVar38 + 1;
          }
          iVar53 = iVar53 + 1;
        }
        uVar52 = iVar53 + iVar54;
        uVar58 = iVar54 + -1 + iVar53;
        uVar49 = uVar38 * *(longlong *)(&DAT_26d0994c0 + (ulonglong)(0x12 - iVar54) * 8) >> 2;
        uVar39 = uVar49 / 0x19;
        lVar56 = uVar38 * *(longlong *)(&DAT_26d0994c0 + (ulonglong)(0x12 - iVar54) * 8) +
                 (uVar49 / 0x19) * -100;
        uVar49 = uVar39 / 100000000;
        uVar39 = uVar39 % 100000000;
        lVar61 = uVar39 + (uVar39 * DAT_26d08fd50 >> 0x28) * (ulonglong)DAT_26d08fd60;
        lVar73 = uVar49 + (uVar49 * DAT_26d08fd58 >> 0x28) * (ulonglong)DAT_26d08fd68;
        auVar62._4_4_ = (int)lVar73;
        auVar62._0_4_ = (int)((ulonglong)lVar73 >> 0x20);
        auVar62._8_4_ = (int)((ulonglong)lVar61 >> 0x20);
        auVar62._12_4_ = (int)lVar61;
        auVar80 = pmulhuw(auVar62,_DAT_26d08fd70);
        auVar63._0_2_ = auVar80._0_2_ >> 3;
        auVar63._2_2_ = auVar80._2_2_ >> 3;
        auVar63._4_2_ = auVar80._4_2_ >> 3;
        auVar63._6_2_ = auVar80._6_2_ >> 3;
        auVar63._8_2_ = auVar80._8_2_ >> 3;
        auVar63._10_2_ = auVar80._10_2_ >> 3;
        auVar63._12_2_ = auVar80._12_2_ >> 3;
        auVar63._14_2_ = auVar80._14_2_ >> 3;
        uVar37 = (uint)(ushort)((short)lVar73 - _UNK_26d08fd84 * auVar63._4_2_);
        uVar11 = CONCAT26((short)((ulonglong)lVar61 >> 0x30) - _UNK_26d08fd8a * auVar63._10_2_,
                          CONCAT24((short)((ulonglong)lVar61 >> 0x20) -
                                   _UNK_26d08fd88 * auVar63._8_2_,uVar37));
        auVar34._8_2_ = (short)lVar61 - _UNK_26d08fd8c * auVar63._12_2_;
        auVar34._0_8_ = uVar11;
        auVar34._10_2_ = (short)((ulonglong)lVar61 >> 0x10) - _UNK_26d08fd8e * auVar63._14_2_;
        auVar24._2_4_ = uVar37 << 0x10;
        auVar24._0_2_ = (short)((ulonglong)lVar73 >> 0x20) - _DAT_26d08fd80 * auVar63._0_2_;
        auVar24._6_4_ = (int)((ulonglong)uVar11 >> 0x20) << 0x10;
        auVar24._10_4_ = auVar34._8_4_ << 0x10;
        auVar24._14_2_ = 0;
        auVar63 = auVar24 << 0x10 | auVar63;
        auVar80 = pmulhuw(auVar64,auVar63);
        auVar64 = psllw(auVar63,8);
        auVar81 = psllw(auVar80,2);
        auVar82._0_2_ = auVar81._0_2_ + auVar80._0_2_;
        auVar82._2_2_ = auVar81._2_2_ + auVar80._2_2_;
        auVar82._4_2_ = auVar81._4_2_ + auVar80._4_2_;
        auVar82._6_2_ = auVar81._6_2_ + auVar80._6_2_;
        auVar82._8_2_ = auVar81._8_2_ + auVar80._8_2_;
        auVar82._10_2_ = auVar81._10_2_ + auVar80._10_2_;
        auVar82._12_2_ = auVar81._12_2_ + auVar80._12_2_;
        auVar82._14_2_ = auVar81._14_2_ + auVar80._14_2_;
        auVar81 = psllw(auVar82,9);
        uVar59 = auVar64._0_2_ - (auVar81._0_2_ - auVar80._0_2_);
        uVar69 = auVar64._2_2_ - (auVar81._2_2_ - auVar80._2_2_);
        uVar70 = auVar64._4_2_ - (auVar81._4_2_ - auVar80._4_2_);
        uVar71 = auVar64._6_2_ - (auVar81._6_2_ - auVar80._6_2_);
        uVar72 = auVar64._8_2_ - (auVar81._8_2_ - auVar80._8_2_);
        uVar74 = auVar64._10_2_ - (auVar81._10_2_ - auVar80._10_2_);
        uVar75 = auVar64._12_2_ - (auVar81._12_2_ - auVar80._12_2_);
        uVar76 = auVar64._14_2_ - (auVar81._14_2_ - auVar80._14_2_);
        auVar77[0] = -('\0' < (char)uVar59);
        auVar77[1] = -('\0' < (char)(uVar59 >> 8));
        auVar77[2] = -('\0' < (char)uVar69);
        auVar77[3] = -('\0' < (char)(uVar69 >> 8));
        auVar77[4] = -('\0' < (char)uVar70);
        auVar77[5] = -('\0' < (char)(uVar70 >> 8));
        auVar77[6] = -('\0' < (char)uVar71);
        auVar77[7] = -('\0' < (char)(uVar71 >> 8));
        auVar77[8] = -('\0' < (char)uVar72);
        auVar77[9] = -('\0' < (char)(uVar72 >> 8));
        auVar77[10] = -('\0' < (char)uVar74);
        auVar77[0xb] = -('\0' < (char)(uVar74 >> 8));
        auVar77[0xc] = -('\0' < (char)uVar75);
        auVar77[0xd] = -('\0' < (char)(uVar75 >> 8));
        auVar77[0xe] = -('\0' < (char)uVar76);
        auVar77[0xf] = -('\0' < (char)(uVar76 >> 8));
        uVar60 = (ushort)(SUB161(auVar77 >> 7,0) & 1) | (ushort)(SUB161(auVar77 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar77 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar77 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar77 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar77 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar77 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar77 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar77 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar77 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar77 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar77 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar77 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar77 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar77 >> 0x77,0) & 1) << 0xe | (ushort)(auVar77[0xf] >> 7) << 0xf
        ;
        if (uVar60 == 0) {
          FUN_26ce82960("x != 0","../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0xa6);
        }
        uVar59 = uVar59 | 0x3030;
        uVar69 = uVar69 | 0x3030;
        uVar70 = uVar70 | 0x3030;
        uVar71 = uVar71 | 0x3030;
        uVar72 = uVar72 | 0x3030;
        uVar74 = uVar74 | 0x3030;
        uVar75 = uVar75 | 0x3030;
        uVar76 = uVar76 | 0x3030;
        if (lVar56 == 0) {
          lVar61 = 0x3f;
          if (uVar60 != 0) {
            for (; uVar60 >> lVar61 == 0; lVar61 = lVar61 + -1) {
            }
          }
          uVar37 = (int)lVar61 + 1;
        }
        else {
          uVar37 = (int)lVar56 * -0x33333333;
          uVar37 = (0x19999999 < (uVar37 >> 1 | (uint)((uVar37 & 1) != 0) << 0x1f)) + 0x11;
        }
        uVar49 = (ulonglong)uVar37;
        puVar2 = (ushort *)
                 (
                 "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                 + lVar56 * 2);
        if (((int)uVar58 < -4) || (iVar54 <= (int)uVar58)) {
          *(ushort *)((longlong)puVar50 + 1) = uVar59;
          *(ushort *)((longlong)puVar50 + 3) = uVar69;
          *(ushort *)((longlong)puVar50 + 5) = uVar70;
          *(ushort *)((longlong)puVar50 + 7) = uVar71;
          *(ushort *)((longlong)puVar50 + 9) = uVar72;
          *(ushort *)((longlong)puVar50 + 0xb) = uVar74;
          *(ushort *)((longlong)puVar50 + 0xd) = uVar75;
          *(ushort *)((longlong)puVar50 + 0xf) = uVar76;
          uVar60 = *puVar2;
          *(char *)((longlong)puVar50 + 1) = '.';
          *(ushort *)((longlong)puVar50 + 0x11) = uVar60;
          lVar56 = (uVar37 != 1) + uVar49;
          *(char *)puVar50 = (char)uVar59;
          *(ushort *)((longlong)puVar50 + lVar56) = ((ushort)((int)uVar58 >> 0x1f) & 0x200) + 0x2b65
          ;
          uVar37 = -uVar58;
          if ((int)-uVar58 < 0) {
            uVar37 = uVar58;
          }
          *(undefined2 *)((longlong)puVar50 + lVar56 + 2) =
               *(undefined2 *)
                (
                "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                + (ulonglong)uVar37 * 2);
          psVar43 = (short *)((longlong)puVar50 + lVar56 + 4);
        }
        else if ((int)uVar58 < 0) {
          uVar38 = (ulonglong)(1 - uVar58);
          if (1 - uVar58 < 4) {
            uVar9 = *(undefined2 *)("MH_ERROR_UNSUPPORTED_FUNCTION" + uVar38 + 0x1c);
            *puVar50 = (ushort)s_0_0000_26d1384d4._0_4_;
            *(undefined2 *)((longlong)puVar50 + (uVar38 - 2)) = uVar9;
          }
          else {
            uVar10 = *(undefined4 *)("MH_ERROR_UNSUPPORTED_FUNCTION" + uVar38 + 0x1a);
            *(undefined4 *)puVar50 = s_0_0000_26d1384d4._0_4_;
            *(undefined4 *)((longlong)puVar50 + (uVar38 - 4)) = uVar10;
          }
          lVar56 = (longlong)(int)uVar58;
          *(ushort *)((longlong)puVar50 + (1 - lVar56)) = uVar59;
          *(ushort *)((longlong)puVar50 + (3 - lVar56)) = uVar69;
          *(ushort *)((longlong)puVar50 + (5 - lVar56)) = uVar70;
          *(ushort *)((longlong)puVar50 + (7 - lVar56)) = uVar71;
          *(ushort *)((longlong)puVar50 + (9 - lVar56)) = uVar72;
          *(ushort *)((longlong)puVar50 + (0xb - lVar56)) = uVar74;
          *(ushort *)((longlong)puVar50 + (0xd - lVar56)) = uVar75;
          *(ushort *)((longlong)puVar50 + (0xf - lVar56)) = uVar76;
          *(ushort *)((longlong)puVar50 + (0x11 - lVar56)) = *puVar2;
          psVar43 = (short *)(uVar49 + uVar38 + (longlong)puVar50);
        }
        else {
          *puVar50 = uVar59;
          puVar50[1] = uVar69;
          puVar50[2] = uVar70;
          puVar50[3] = uVar71;
          puVar50[4] = uVar72;
          puVar50[5] = uVar74;
          puVar50[6] = uVar75;
          puVar50[7] = uVar76;
          puVar50[8] = *puVar2;
          psVar43 = (short *)((longlong)puVar50 + (ulonglong)uVar52);
          if ((int)uVar52 < (int)uVar37) {
            psVar51 = (short *)((longlong)puVar50 + (ulonglong)uVar52 + 1);
            uVar52 = uVar37 - uVar52;
            uVar49 = (ulonglong)uVar52;
            if (uVar52 < 0x10) {
              if (uVar52 < 8) {
                if (uVar52 < 4) {
                  if (uVar52 < 2) {
                    *(char *)psVar51 = (char)*psVar43;
                  }
                  else {
                    uVar9 = *(undefined2 *)((longlong)psVar43 + (uVar49 - 2));
                    *psVar51 = *psVar43;
                    *(undefined2 *)((longlong)psVar51 + (uVar49 - 2)) = uVar9;
                  }
                }
                else {
                  uVar10 = *(undefined4 *)((longlong)psVar43 + (uVar49 - 4));
                  *(undefined4 *)psVar51 = *(undefined4 *)psVar43;
                  *(undefined4 *)((longlong)psVar51 + (uVar49 - 4)) = uVar10;
                }
              }
              else {
                uVar11 = *(undefined8 *)((longlong)psVar43 + (uVar49 - 8));
                *(undefined8 *)psVar51 = *(undefined8 *)psVar43;
                *(undefined8 *)((longlong)psVar51 + (uVar49 - 8)) = uVar11;
              }
            }
            else if (uVar52 < 0x21) {
              uVar11 = *(undefined8 *)(psVar43 + 4);
              pcVar42 = (char *)((longlong)psVar43 + (uVar49 - 0x10));
              uVar27 = *(undefined8 *)pcVar42;
              uVar28 = *(undefined8 *)(pcVar42 + 8);
              *(undefined8 *)psVar51 = *(undefined8 *)psVar43;
              *(undefined8 *)(psVar51 + 4) = uVar11;
              pcVar42 = (char *)((longlong)psVar51 + (uVar49 - 0x10));
              *(undefined8 *)pcVar42 = uVar27;
              *(undefined8 *)(pcVar42 + 8) = uVar28;
            }
            else {
              uVar11 = *(undefined8 *)(psVar43 + 4);
              uVar27 = *(undefined8 *)(psVar43 + 8);
              uVar28 = *(undefined8 *)(psVar43 + 0xc);
              uVar29 = *(undefined8 *)((longlong)psVar43 + (uVar49 - 0x10));
              uVar30 = *(undefined8 *)((longlong)psVar43 + (uVar49 - 8));
              uVar31 = *(undefined8 *)((longlong)psVar43 + (uVar49 - 0x20));
              uVar32 = *(undefined8 *)((longlong)psVar43 + (uVar49 - 0x18));
              *(undefined8 *)psVar51 = *(undefined8 *)psVar43;
              *(undefined8 *)(psVar51 + 4) = uVar11;
              *(undefined8 *)(psVar51 + 8) = uVar27;
              *(undefined8 *)(psVar51 + 0xc) = uVar28;
              pcVar42 = (char *)((uVar49 - 0x10) + (longlong)psVar51);
              *(undefined8 *)pcVar42 = uVar29;
              *(undefined8 *)(pcVar42 + 8) = uVar30;
              pcVar42 = (char *)((uVar49 - 0x20) + (longlong)psVar51);
              *(undefined8 *)pcVar42 = uVar31;
              *(undefined8 *)(pcVar42 + 8) = uVar32;
            }
            *(char *)psVar43 = '.';
            psVar43 = (short *)((ulonglong)(uVar37 + 1) + (longlong)puVar50);
          }
          else {
            uVar52 = uVar52 - uVar37;
            pcVar42 = (char *)(uVar49 + (longlong)puVar50);
            if (uVar52 < 0x10) {
              if (uVar52 < 8) {
                if (uVar52 < 4) {
                  if (uVar52 < 2) {
                    if (uVar52 != 0) {
                      *pcVar42 = '0';
                    }
                  }
                  else {
                    pcVar42[0] = '0';
                    pcVar42[1] = '0';
                    (pcVar42 + ((ulonglong)uVar52 - 2))[0] = '0';
                    (pcVar42 + ((ulonglong)uVar52 - 2))[1] = '0';
                  }
                }
                else {
                  builtin_strncpy(pcVar42,"0000",4);
                  builtin_strncpy(pcVar42 + (ulonglong)uVar52 + -4,"0000",4);
                }
              }
              else {
                builtin_strncpy(pcVar42,"00000000",8);
                builtin_strncpy(pcVar42 + (ulonglong)uVar52 + -8,"00000000",8);
              }
            }
            else {
              builtin_strncpy(pcVar42,"0000000000000000",0x10);
              builtin_strncpy(pcVar42 + ((ulonglong)uVar52 - 0x10),"0000000000000000",0x10);
            }
          }
        }
      }
      else if (uVar52 == 0) {
        if (uVar37 != 0) {
          lVar56 = 0x3f;
          if (uVar37 != 0) {
            for (; uVar37 >> lVar56 == 0; lVar56 = lVar56 + -1) {
            }
          }
          iVar53 = ((uint)lVar56 ^ 0x3f) - 0x28;
          bVar41 = (byte)iVar53;
          uVar37 = uVar37 << (bVar41 & 0x1f);
          cVar57 = 'k' - bVar41;
          iVar53 = -0x7e - iVar53;
          goto LAB_26ceb0ff1;
        }
        *(char *)puVar50 = '0';
        psVar43 = (short *)((longlong)puVar50 + 1);
      }
      else {
LAB_26ceb2090:
        psVar43 = (short *)((longlong)puVar50 + 3);
        *(uint *)puVar50 = (-(uint)(((uint)param_4 & 0x7fffff) == 0) & 0xfff80cfb) + 0x6e616e;
      }
      goto joined_r0x00026ceb1953;
    }
    if (param_5 == 1) {
      if ((int)param_6 < 0x12) {
        uVar49 = (ulonglong)(param_6 + 1);
        puVar46 = local_a8;
        if (0x17 < uVar45) {
          puVar46 = param_2;
        }
        goto LAB_26ceb1540;
      }
    }
    else if ((int)param_6 < 0x13) {
      if (param_5 == 2) goto LAB_26ceb1366;
      puVar46 = local_a8;
      if (0x17 < uVar45) {
        puVar46 = param_2;
      }
      if (0x11 < param_6 - 1) {
        local_118 = (ushort *)0x3030303030303030;
        FUN_26ce82960("precision >= 1 && precision <= 18",
                      "../../../../../gcc-git/libstdc++-v3/src/c++17/zmij/zmij.cc",0x7c9);
        uVar49 = 0;
      }
      goto LAB_26ceb0fac;
    }
    uVar49 = FUN_26ceb2480(param_2,uVar45,(double)param_4,uVar49,param_5);
    if (uVar49 <= uVar45) {
      param_1[1] = 0;
      *param_1 = (longlong)(param_2 + uVar49);
      goto LAB_26ceb12f0;
    }
  }
  *param_1 = param_3;
  param_1[1] = 0x84;
LAB_26ceb12f0:
  if (local_60 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return param_1;
}


/* Address: 26ceb2480; Name: FUN_26ceb2480; Status: ok */

longlong FUN_26ceb2480(undefined1 *param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                      undefined4 param_5)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong *local_4c8;
  longlong local_4c0;
  undefined1 *local_4b8;
  undefined1 *local_4b0;
  longlong local_4a8;
  ulonglong local_498 [42];
  undefined1 local_348 [808];
  longlong local_20;
  
  lVar2 = 0;
  local_20 = *(longlong *)PTR_DAT_26d090670;
  local_4b0 = param_1 + param_2;
  uVar7 = param_3 & 0xfffffffffffff;
  uVar5 = (uint)(param_3 >> 0x34) & 0x7ff;
  if (((longlong)param_3 < 0) && (lVar2 = 1, param_1 < local_4b0)) {
    *param_1 = 0x2d;
    param_1 = param_1 + 1;
    if (0x7fd < uVar5 - 1) goto LAB_26ceb25c5;
LAB_26ceb24e3:
    local_498[0] = uVar7 | 0x10000000000000;
    iVar6 = uVar5 - 0x433;
    uVar7 = ((ulonglong)local_4b0 & 0xffffffff) + 0x5400000000;
    uVar5 = 2;
  }
  else {
    if (uVar5 - 1 < 0x7fe) goto LAB_26ceb24e3;
LAB_26ceb25c5:
    if (uVar5 != 0) {
      puVar4 = &DAT_26d1411ec;
      if (uVar7 == 0) {
        puVar4 = &DAT_26d142d81;
      }
      uVar7 = (longlong)local_4b0 - (longlong)param_1;
      if (3 < (longlong)uVar7) {
        uVar7 = 3;
      }
      if (uVar7 != 0) {
        uVar3 = 0;
        do {
          param_1[uVar3] = *(undefined1 *)((longlong)puVar4 + uVar3);
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar7);
      }
      lVar2 = lVar2 + 3;
      goto LAB_26ceb2575;
    }
    if (uVar7 == 0) {
      local_498[0] = 0;
      uVar7 = ((ulonglong)local_4b0 & 0xffffffff) + 0x5400000000;
      iVar6 = -0x433;
      uVar5 = 0;
    }
    else {
      lVar1 = 0x3f;
      if (uVar7 != 0) {
        for (; uVar7 >> lVar1 == 0; lVar1 = lVar1 + -1) {
        }
      }
      iVar6 = ((uint)lVar1 ^ 0x3f) - 0xb;
      local_498[0] = uVar7 << ((byte)iVar6 & 0x3f);
      iVar6 = -0x432 - iVar6;
      uVar7 = ((ulonglong)local_4b0 & 0xffffffff) + 0x5400000000;
      if (local_498[0] >> 0x20 == 0) {
        uVar5 = (uint)((int)local_498[0] != 0);
      }
      else {
        uVar5 = 2;
      }
    }
  }
  local_498[1] = 0;
  local_4c8 = local_498;
  local_4c0 = (uVar7 & 0xffffffff00000000) + (ulonglong)uVar5;
  local_4b8 = param_1;
  local_4a8 = lVar2;
  lVar2 = FUN_26ceaf500(&local_4b8,&local_4c8,iVar6,param_4,local_348,0x325,param_5);
LAB_26ceb2575:
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ceb26c0; Name: FUN_26ceb26c0; Status: ok */

undefined8 FUN_26ceb26c0(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  longlong lVar2;
  code *pcVar3;
  wchar_t *_Str;
  int iVar4;
  size_t sVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int local_78;
  undefined4 local_74;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  undefined1 local_58 [32];
  wchar_t *local_38;
  undefined8 local_30 [2];
  
  iVar4 = DWriteCreateFactory(0,&DAT_26d09b450,param_1);
  if (iVar4 < 0) {
    *param_2 = 0x23;
    param_2[1] = "DirectWrite factory creation failed";
  }
  else {
    plVar6 = (longlong *)*param_1;
    pcVar1 = *(code **)(*plVar6 + 0x18);
    if ((longlong *)param_1[1] != (longlong *)0x0) {
      lVar2 = *(longlong *)param_1[1];
      param_1[1] = 0;
      pcVar3 = *(code **)(lVar2 + 0x10);
      if (pcVar3 != FUN_26ceaac60) {
        (*pcVar3)();
      }
    }
    iVar4 = (*pcVar1)(plVar6,param_1 + 1,0);
    if ((-1 < iVar4) && (plVar6 = (longlong *)param_1[1], plVar6 != (longlong *)0x0)) {
      local_70 = (longlong *)0x0;
      pcVar1 = (code *)**(undefined8 **)*param_1;
      if (pcVar1 != FUN_26ceaab20) {
        iVar4 = (*pcVar1)((undefined8 *)*param_1,&DAT_26d09b460,&local_70);
        plVar6 = local_70;
        if (-1 < iVar4) {
          pcVar1 = *(code **)(*local_70 + 0xd0);
          if ((longlong *)param_1[2] != (longlong *)0x0) {
            lVar2 = *(longlong *)param_1[2];
            param_1[2] = 0;
            pcVar3 = *(code **)(lVar2 + 0x10);
            if (pcVar3 != FUN_26ceaac60) {
              (*pcVar3)();
            }
          }
          (*pcVar1)(plVar6,param_1 + 2);
        }
        plVar6 = (longlong *)param_1[1];
      }
      puVar8 = (undefined8 *)local_58;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = PTR_u_Roboto_Mono_26d08e6a0;
      auVar9 = vpinsrq_avx(auVar9,0x26d13f880,1);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = PTR_u_Cascadia_Mono_26d08e6a8;
      auVar10 = vpinsrq_avx(auVar10,0x26d142cec,1);
      local_38 = L"Courier New";
      local_58._0_16_ = ZEXT116(0) * auVar10 + ZEXT116(1) * auVar9;
      local_58._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar10;
      do {
        _Str = (wchar_t *)*puVar8;
        local_74 = 0;
        local_78 = 0;
        iVar4 = (**(code **)(*plVar6 + 0x28))(plVar6,_Str,&local_74,&local_78);
        if ((-1 < iVar4) && (local_78 != 0)) {
          local_60 = (longlong *)0x0;
          local_68 = (longlong *)0x0;
          iVar4 = (**(code **)(*(longlong *)param_1[1] + 0x20))
                            ((longlong *)param_1[1],local_74,&local_60);
          if ((-1 < iVar4) &&
             ((iVar4 = (**(code **)(*local_60 + 0x38))(local_60,400,5,0,&local_68), -1 < iVar4 &&
              (iVar4 = (**(code **)(*local_68 + 0x68))(local_68,param_1 + 3), -1 < iVar4)))) {
            sVar5 = wcslen(_Str);
            param_1[0x20] = _Str;
            param_1[0x1f] = sVar5;
            if (local_68 != (longlong *)0x0) {
              lVar2 = *local_68;
              local_68 = (longlong *)0x0;
              if (*(code **)(lVar2 + 0x10) != FUN_26ceaac60) {
                (**(code **)(lVar2 + 0x10))();
              }
            }
            if (local_60 != (longlong *)0x0) {
              lVar2 = *local_60;
              local_60 = (longlong *)0x0;
              if (*(code **)(lVar2 + 0x10) != FUN_26ceaac60) {
                (**(code **)(lVar2 + 0x10))();
              }
            }
LAB_26ceb28be:
            if ((param_1[0x1f] == 0) || (plVar6 = (longlong *)param_1[3], plVar6 == (longlong *)0x0)
               ) {
              *param_2 = 0x37;
              uVar7 = 0;
              param_2[1] = "No supported monospaced system font family is installed";
            }
            else {
              (**(code **)(*plVar6 + 0x40))(plVar6,param_1 + 0x21);
              if (*(short *)(param_1 + 0x21) == 0) {
                *param_2 = 0x34;
                uVar7 = 0;
                param_2[1] = "DirectWrite could not read the selected font metrics";
              }
              else {
                *(undefined4 *)((longlong)param_1 + 0x11c) = 0x3f800000;
                uVar7 = 1;
              }
            }
            if (local_70 == (longlong *)0x0) {
              return uVar7;
            }
            lVar2 = *local_70;
            local_70 = (longlong *)0x0;
            if (*(code **)(lVar2 + 0x10) == FUN_26ceaac60) {
              return uVar7;
            }
            (**(code **)(lVar2 + 0x10))();
            return uVar7;
          }
          if (local_68 != (longlong *)0x0) {
            lVar2 = *local_68;
            local_68 = (longlong *)0x0;
            if (*(code **)(lVar2 + 0x10) != FUN_26ceaac60) {
              (**(code **)(lVar2 + 0x10))();
            }
          }
          if (local_60 != (longlong *)0x0) {
            lVar2 = *local_60;
            local_60 = (longlong *)0x0;
            if (*(code **)(lVar2 + 0x10) != FUN_26ceaac60) {
              (**(code **)(lVar2 + 0x10))();
            }
          }
        }
        puVar8 = puVar8 + 1;
        if (puVar8 == local_30) goto LAB_26ceb28be;
        plVar6 = (longlong *)param_1[1];
      } while( true );
    }
    *param_2 = 0x2e;
    param_2[1] = "DirectWrite system font collection unavailable";
  }
  return 0;
}


/* Address: 26ceb2b40; Name: FUN_26ceb2b40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26ceb2b40(longlong param_1,uint param_2,longlong *param_3)

{
  uint *_Src;
  code *pcVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  longlong lVar6;
  size_t sVar7;
  ulonglong uVar8;
  void *pvVar9;
  void *pvVar10;
  longlong *plVar11;
  uint *puVar12;
  short sVar13;
  longlong lVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined8 unaff_RBP;
  ulonglong uVar17;
  uint *puVar18;
  longlong lVar19;
  size_t _Size;
  uint *puVar20;
  size_t local_78;
  short local_5a;
  uint local_58;
  int local_54;
  longlong *local_50 [2];
  
  sVar13 = (short)param_2;
  bVar16 = 0x10fffe < param_2 - 1 || param_2 - 0xd800 < 0x800;
  uVar17 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),bVar16);
  if (bVar16) {
    uVar17 = 0;
    goto LAB_26ceb2dc2;
  }
  local_5a = 0;
  plVar11 = *(longlong **)(param_1 + 0x18);
  local_58 = param_2;
  if (((plVar11 != (longlong *)0x0) &&
      (iVar4 = (**(code **)(*plVar11 + 0x58))(plVar11,&local_58,1,&local_5a), -1 < iVar4)) &&
     (local_5a != 0)) goto LAB_26ceb2dc2;
  puVar12 = *(uint **)(param_1 + 0xe8);
  _Src = *(uint **)(param_1 + 0xe0);
  lVar19 = (longlong)puVar12 - (longlong)_Src >> 2;
  lVar6 = lVar19;
  puVar18 = _Src;
  puVar20 = _Src;
  if ((longlong)puVar12 - (longlong)_Src < 1) {
    if (puVar12 == _Src) {
      plVar11 = *(longlong **)(param_1 + 0x10);
      if (plVar11 == (longlong *)0x0) {
        puVar20 = puVar12;
        if (puVar12 != *(uint **)(param_1 + 0xf0)) {
LAB_26ceb2fe8:
          *puVar20 = param_2;
          *(uint **)(param_1 + 0xe8) = puVar20 + 1;
          goto LAB_26ceb2dc2;
        }
        lVar19 = 0;
        local_78 = 0;
        goto LAB_26ceb32a8;
      }
    }
    else {
      if (*_Src <= param_2) goto LAB_26ceb2dc2;
      plVar11 = *(longlong **)(param_1 + 0x10);
      if (plVar11 == (longlong *)0x0) goto LAB_26ceb2f51;
    }
  }
  else {
    do {
      while (lVar14 = lVar6 >> 1, puVar18[lVar14] < param_2) {
        puVar18 = puVar18 + lVar14 + 1;
        lVar6 = (lVar6 - lVar14) + -1;
        if (lVar6 < 1) goto LAB_26ceb2c25;
      }
      lVar6 = lVar14;
    } while (0 < lVar14);
LAB_26ceb2c25:
    if ((puVar12 != puVar18) && (*puVar18 <= param_2)) goto LAB_26ceb2dc2;
    plVar11 = *(longlong **)(param_1 + 0x10);
    lVar6 = lVar19;
    if (plVar11 == (longlong *)0x0) {
      do {
        lVar14 = lVar6 >> 1;
        if (puVar20[lVar14] < param_2) {
          puVar20 = puVar20 + lVar14 + 1;
          lVar14 = (lVar6 - lVar14) + -1;
        }
        lVar6 = lVar14;
      } while (0 < lVar14);
      if (puVar12 == puVar20) {
        if (*(uint **)(param_1 + 0xf0) != puVar12) goto LAB_26ceb2fe8;
        local_78 = (longlong)puVar12 - (longlong)_Src;
      }
      else {
LAB_26ceb2f51:
        if (param_2 == *puVar20) goto LAB_26ceb2dc2;
        if (puVar12 != *(uint **)(param_1 + 0xf0)) {
          sVar7 = (longlong)puVar12 + (-4 - (longlong)puVar20);
          *puVar12 = puVar12[-1];
          *(uint **)(param_1 + 0xe8) = puVar12 + 1;
          puVar12 = (uint *)(((sVar7 << 0x3e) - sVar7) + (longlong)puVar12);
          if ((longlong)sVar7 < 5) {
            if (sVar7 == 4) {
              *puVar12 = *puVar20;
            }
          }
          else {
            memmove(puVar12,puVar20,sVar7);
          }
          *puVar20 = param_2;
          goto LAB_26ceb2dc2;
        }
        local_78 = (longlong)puVar20 - (longlong)_Src;
      }
      if (lVar19 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_insert");
      }
LAB_26ceb32a8:
      uVar8 = lVar19 * 2;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (0x1fffffffffffffff < uVar8) {
        uVar8 = 0x1fffffffffffffff;
      }
      lVar6 = uVar8 * 4;
      uVar15 = (ulonglong)
               ((((uint)(lVar6 + 0xf) & 0xfffffff0) + (int)(lVar6 + 0xf >> 0x3f)) - (int)lVar6 >> 2)
      ;
      uVar8 = uVar8 + uVar15;
      pvVar9 = (void *)FUN_26d073360(lVar6 + uVar15 * 4);
      uVar15 = 0x1fffffffffffffff;
      if (uVar8 < 0x2000000000000000) {
        uVar15 = uVar8;
      }
      *(uint *)((longlong)pvVar9 + local_78) = param_2;
      if (0 < (longlong)local_78) {
        memcpy(pvVar9,_Src,local_78);
      }
      sVar7 = (longlong)puVar12 - (longlong)puVar20;
      pvVar10 = (void *)((longlong)pvVar9 + local_78 + 4);
      if (0 < (longlong)sVar7) {
        pvVar10 = memcpy(pvVar10,puVar20,sVar7);
      }
      if (_Src != (uint *)0x0) {
        free(_Src);
      }
      *(size_t *)(param_1 + 0xe8) = sVar7 + (longlong)pvVar10;
      *(void **)(param_1 + 0xe0) = pvVar9;
      *(void **)(param_1 + 0xf0) = (void *)((longlong)pvVar9 + uVar15 * 4);
      goto LAB_26ceb2dc2;
    }
  }
  if (param_2 < 0x10000) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
    *(ushort *)(param_1 + 0x2a) = ((ushort)(param_2 - 0x10000) & 0x3ff) + 0xdc00;
    sVar13 = (short)(param_2 - 0x10000 >> 10) + -0x2800;
  }
  *(short *)(param_1 + 0x28) = sVar13;
  lVar6 = *plVar11;
  *(int *)(param_1 + 0xd8) = iVar4;
  local_54 = 0;
  local_50[0] = (longlong *)0x0;
  iVar5 = (**(code **)(lVar6 + 0x18))
                    (plVar11,param_1 + 0x20,0,iVar4,*(undefined8 *)(param_1 + 8),
                     *(undefined8 *)(param_1 + 0x100),400,0,5,&local_54,local_50,
                     (longlong)param_3 + 0xc);
  plVar11 = local_50[0];
  if (((iVar5 < 0) || (iVar4 != local_54)) || (local_50[0] == (longlong *)0x0)) {
LAB_26ceb2df0:
    puVar12 = *(uint **)(param_1 + 0xe8);
    puVar20 = *(uint **)(param_1 + 0xe0);
    lVar19 = (longlong)puVar12 - (longlong)puVar20 >> 2;
    lVar6 = lVar19;
    puVar18 = puVar20;
    if ((longlong)puVar12 - (longlong)puVar20 < 1) {
      if (puVar12 != puVar20) goto LAB_26ceb2e4f;
      puVar18 = puVar12;
      if (puVar12 == *(uint **)(param_1 + 0xf0)) {
        local_78 = 0;
        goto LAB_26ceb3018;
      }
LAB_26ceb2fc0:
      *puVar18 = param_2;
      *(uint **)(param_1 + 0xe8) = puVar18 + 1;
    }
    else {
      do {
        while( true ) {
          lVar14 = lVar6 >> 1;
          if (puVar18[lVar14] < param_2) break;
          lVar6 = lVar14;
          if (lVar14 < 1) goto LAB_26ceb2e46;
        }
        puVar18 = puVar18 + lVar14 + 1;
        lVar6 = (lVar6 - lVar14) + -1;
      } while (0 < lVar6);
LAB_26ceb2e46:
      if (puVar12 == puVar18) {
        if (*(uint **)(param_1 + 0xf0) != puVar12) goto LAB_26ceb2fc0;
        local_78 = (longlong)puVar12 - (longlong)puVar20;
      }
      else {
LAB_26ceb2e4f:
        if (param_2 == *puVar18) goto LAB_26ceb2ea4;
        if (puVar12 != *(uint **)(param_1 + 0xf0)) goto LAB_26ceb2e66;
        local_78 = (longlong)puVar18 - (longlong)puVar20;
      }
LAB_26ceb3018:
      if (lVar19 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_insert");
      }
      uVar8 = lVar19 * 2;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (0x1fffffffffffffff < uVar8) {
        uVar8 = 0x1fffffffffffffff;
      }
      lVar6 = uVar8 * 4;
      uVar15 = (ulonglong)
               ((((uint)(lVar6 + 0xf) & 0xfffffff0) + (int)(lVar6 + 0xf >> 0x3f)) - (int)lVar6 >> 2)
      ;
      uVar8 = uVar8 + uVar15;
      pvVar9 = (void *)FUN_26d073360(lVar6 + uVar15 * 4);
      uVar15 = 0x1fffffffffffffff;
      if (uVar8 < 0x2000000000000000) {
        uVar15 = uVar8;
      }
      *(uint *)((longlong)pvVar9 + local_78) = param_2;
      if (0 < (longlong)local_78) {
        pvVar9 = memcpy(pvVar9,puVar20,local_78);
      }
      sVar7 = (longlong)puVar12 - (longlong)puVar18;
      pvVar10 = (void *)((longlong)pvVar9 + local_78 + 4);
      if (0 < (longlong)sVar7) {
        pvVar10 = memcpy(pvVar10,puVar18,sVar7);
      }
      if (puVar20 != (uint *)0x0) {
        free(puVar20);
      }
      *(void **)(param_1 + 0xe0) = pvVar9;
      *(size_t *)(param_1 + 0xe8) = sVar7 + (longlong)pvVar10;
      *(void **)(param_1 + 0xf0) = (void *)((longlong)pvVar9 + uVar15 * 4);
    }
  }
  else {
    auVar3 = vandps_avx(ZEXT416((uint)*(float *)((longlong)param_3 + 0xc)),_DAT_26d08e660);
    if ((DAT_26d08e670 < auVar3._0_4_) || (*(float *)((longlong)param_3 + 0xc) <= 0.0))
    goto LAB_26ceb2df0;
    pcVar1 = *(code **)(*local_50[0] + 0x68);
    if ((longlong *)*param_3 != (longlong *)0x0) {
      lVar6 = *(longlong *)*param_3;
      *param_3 = 0;
      pcVar2 = *(code **)(lVar6 + 0x10);
      if (pcVar2 != FUN_26ceaac60) {
        (*pcVar2)();
      }
    }
    iVar4 = (*pcVar1)(plVar11,param_3);
    if (iVar4 < 0) goto LAB_26ceb2df0;
    iVar4 = (**(code **)(*(longlong *)*param_3 + 0x58))
                      ((longlong *)*param_3,&local_58,1,param_3 + 1);
    if ((-1 < iVar4) && ((short)param_3[1] != 0)) {
      uVar17 = 1;
      goto LAB_26ceb2ea4;
    }
    puVar12 = *(uint **)(param_1 + 0xe8);
    puVar20 = *(uint **)(param_1 + 0xe0);
    lVar19 = (longlong)puVar12 - (longlong)puVar20 >> 2;
    lVar6 = lVar19;
    puVar18 = puVar20;
    if ((longlong)puVar12 - (longlong)puVar20 < 1) {
      if (puVar12 != puVar20) goto LAB_26ceb316c;
      puVar18 = puVar12;
      if (puVar12 != *(uint **)(param_1 + 0xf0)) goto LAB_26ceb2fc0;
      sVar7 = 0;
LAB_26ceb3192:
      if (lVar19 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_insert");
      }
      uVar8 = lVar19 * 2;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (0x1fffffffffffffff < uVar8) {
        uVar8 = 0x1fffffffffffffff;
      }
      lVar6 = uVar8 * 4;
      uVar15 = (ulonglong)
               ((((uint)(lVar6 + 0xf) & 0xfffffff0) + (int)(lVar6 + 0xf >> 0x3f)) - (int)lVar6 >> 2)
      ;
      uVar8 = uVar8 + uVar15;
      pvVar9 = (void *)FUN_26d073360(lVar6 + uVar15 * 4);
      *(uint *)((longlong)pvVar9 + sVar7) = param_2;
      uVar15 = 0x1fffffffffffffff;
      if (uVar8 < 0x2000000000000000) {
        uVar15 = uVar8;
      }
      if (0 < (longlong)sVar7) {
        memcpy(pvVar9,puVar20,sVar7);
      }
      _Size = (longlong)puVar12 - (longlong)puVar18;
      pvVar10 = (void *)((longlong)pvVar9 + sVar7 + 4);
      if (0 < (longlong)_Size) {
        pvVar10 = memcpy(pvVar10,puVar18,_Size);
      }
      if (puVar20 != (uint *)0x0) {
        free(puVar20);
      }
      *(size_t *)(param_1 + 0xe8) = _Size + (longlong)pvVar10;
      *(void **)(param_1 + 0xe0) = pvVar9;
      *(void **)(param_1 + 0xf0) = (void *)((longlong)pvVar9 + uVar15 * 4);
      goto LAB_26ceb2ea4;
    }
    do {
      lVar14 = lVar6 >> 1;
      if (puVar18[lVar14] < param_2) {
        puVar18 = puVar18 + lVar14 + 1;
        lVar14 = (lVar6 - lVar14) + -1;
      }
      lVar6 = lVar14;
    } while (0 < lVar14);
    if (puVar12 == puVar18) {
      if (*(uint **)(param_1 + 0xf0) == puVar12) {
        sVar7 = (longlong)puVar12 - (longlong)puVar20;
        goto LAB_26ceb3192;
      }
      goto LAB_26ceb2fc0;
    }
LAB_26ceb316c:
    if (param_2 == *puVar18) goto LAB_26ceb2ea4;
    if (puVar12 == *(uint **)(param_1 + 0xf0)) {
      sVar7 = (longlong)puVar18 - (longlong)puVar20;
      goto LAB_26ceb3192;
    }
LAB_26ceb2e66:
    sVar7 = (longlong)puVar12 + (-4 - (longlong)puVar18);
    *puVar12 = puVar12[-1];
    *(uint **)(param_1 + 0xe8) = puVar12 + 1;
    puVar12 = (uint *)(((sVar7 << 0x3e) - sVar7) + (longlong)puVar12);
    if ((longlong)sVar7 < 5) {
      if (sVar7 == 4) {
        *puVar12 = *puVar18;
      }
    }
    else {
      memmove(puVar12,puVar18,sVar7);
    }
    *puVar18 = param_2;
  }
LAB_26ceb2ea4:
  if (local_50[0] != (longlong *)0x0) {
    lVar6 = *local_50[0];
    local_50[0] = (longlong *)0x0;
    if (*(code **)(lVar6 + 0x10) != FUN_26ceaac60) {
      (**(code **)(lVar6 + 0x10))();
    }
  }
LAB_26ceb2dc2:
  return uVar17 & 0xffffffff;
}


/* Address: 26ceb3500; Name: FUN_26ceb3500; Status: ok */

void FUN_26ceb3500(longlong *param_1)

{
  if (((longlong *)param_1[3] != (longlong *)0x0) && (param_1[2] != 0)) {
    (**(code **)(*(longlong *)param_1[3] + 0xb8))();
  }
  if (((longlong *)param_1[1] != (longlong *)0x0) && (*param_1 != 0)) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26ceb3550; Name: FUN_26ceb3550; Status: ok */

char FUN_26ceb3550(LPCVOID param_1,ulonglong param_2,char param_3)

{
  SIZE_T SVar1;
  char cVar2;
  undefined1 local_38 [36];
  byte bStack_14;
  
  local_38._0_8_ = (LPCVOID)0x0;
  local_38._8_8_ = (PVOID)0x0;
  local_38._16_8_ = 0;
  local_38._24_8_ = 0;
  stack0xffffffffffffffe8 = (undefined1  [16])0x0;
  SVar1 = VirtualQuery(param_1,(PMEMORY_BASIC_INFORMATION)local_38,0x30);
  if ((((SVar1 != 0x30) || ((stack0xffffffffffffffe8 & 0x101ffffffff) != 0x1000)) ||
      (param_1 < (ulonglong)local_38._0_8_)) ||
     ((CARRY8((ulonglong)param_1,param_2) ||
      ((ulonglong)(local_38._0_8_ + local_38._24_8_) < (longlong)param_1 + param_2)))) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
    if (param_3 != '\0') {
      cVar2 = param_3;
      if ((bStack_14 - 4 & 0xfffffffb) != 0) {
        cVar2 = (bStack_14 - 0x40 & 0xffffffbf) == 0;
      }
    }
  }
  return cVar2;
}


/* Address: 26ceb3600; Name: FUN_26ceb3600; Status: ok */

void FUN_26ceb3600(longlong *param_1,ulonglong *param_2)

{
  char cVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  size_t sVar11;
  char *_Dst;
  char *_Buf;
  ulonglong uVar12;
  ulonglong uVar13;
  void *_Dst_00;
  ulonglong uVar14;
  void *pvVar15;
  char *pcVar16;
  
  _Dst = (char *)param_1[1];
  pvVar15 = (void *)*param_1;
  uVar9 = *param_2;
  _Buf = (char *)param_2[1];
  uVar12 = (longlong)_Dst - (longlong)pvVar15;
  if ((uVar12 + 0x8000000000000002 < 2) || (0x7ffffffffffffffd - uVar12 >> 1 < uVar9)) {
    puVar5 = (undefined8 *)FUN_26d073650(0x10);
    *puVar5 = PTR_DAT_26d090588 + 0x10;
    FUN_26d061a00(puVar5 + 1,"sort text key exceeds arena capacity");
    puVar2 = PTR_PTR_26d090568;
    *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar5,puVar2,FUN_26d061c70);
  }
  pcVar6 = (char *)param_1[2];
  if (uVar9 == 0) {
    if ((ulonglong)((longlong)pcVar6 - (longlong)_Dst) < 2) {
LAB_26ceb3960:
      uVar9 = 2;
      if (1 < uVar12) {
        uVar9 = uVar12;
      }
      uVar9 = uVar9 + uVar12;
      if (0x7fffffffffffffff < uVar9) {
        uVar9 = 0x7fffffffffffffff;
      }
      uVar13 = ((((uint)(uVar9 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar9 + 0xf) >> 0x3f)) -
               (int)uVar9) + uVar9;
      puVar4 = (undefined2 *)FUN_26d073360();
      if ((uVar9 < uVar13) && ((longlong)uVar13 < 0)) {
        uVar13 = 0x7fffffffffffffff;
      }
      puVar10 = puVar4;
      if (uVar12 != 0) {
        memcpy(puVar4,pvVar15,uVar12);
        puVar10 = (undefined2 *)(uVar12 + (longlong)puVar4);
      }
      *puVar10 = 0;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
      }
      *param_1 = (longlong)puVar4;
      param_1[1] = (longlong)(puVar10 + 1);
      param_1[2] = (longlong)puVar4 + uVar13;
      return;
    }
  }
  else {
    pvVar3 = memchr(_Buf,0,uVar9);
    if (pvVar3 == (void *)0x0) {
      if ((ulonglong)((longlong)pcVar6 - (longlong)_Dst) < uVar9) {
        if (0x7fffffffffffffff - uVar12 < uVar9) goto LAB_26ceb3b0a;
        uVar13 = uVar9;
        if (uVar9 <= uVar12) {
          uVar13 = uVar12;
        }
        uVar13 = uVar13 + uVar12;
        if (0x7fffffffffffffff < uVar13) {
          uVar13 = 0x7fffffffffffffff;
        }
        uVar14 = ((((uint)(uVar13 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar13 + 0xf) >> 0x3f)) -
                 (int)uVar13) + uVar13;
        pvVar3 = (void *)FUN_26d073360(uVar14);
        if ((uVar13 < uVar14) && ((longlong)uVar14 < 0)) {
          uVar14 = 0x7fffffffffffffff;
        }
        _Dst_00 = pvVar3;
        if (uVar12 != 0) {
          memcpy(pvVar3,pvVar15,uVar12);
          _Dst_00 = (void *)(uVar12 + (longlong)pvVar3);
        }
        _Dst = (char *)((longlong)_Dst_00 + uVar9);
        memcpy(_Dst_00,_Buf,uVar9);
        if (pvVar15 != (void *)0x0) {
          free(pvVar15);
        }
        param_1[1] = (longlong)_Dst;
        lVar7 = (longlong)pvVar3 + uVar14;
        *param_1 = (longlong)pvVar3;
        param_1[2] = lVar7;
      }
      else {
        memcpy(_Dst,_Buf,uVar9);
        lVar7 = param_1[2];
        _Dst = (char *)(param_1[1] + uVar9);
        param_1[1] = (longlong)_Dst;
      }
      if ((ulonglong)(lVar7 - (longlong)_Dst) < 2) {
        pvVar15 = (void *)*param_1;
        uVar12 = (longlong)_Dst - (longlong)pvVar15;
        if (1 < uVar12 + 0x8000000000000002) goto LAB_26ceb3960;
        goto LAB_26ceb3b0a;
      }
    }
    else {
      pcVar16 = _Buf + uVar9;
      do {
        cVar1 = *_Buf;
        if (pcVar6 == _Dst) {
          pvVar15 = (void *)*param_1;
          sVar11 = (longlong)pcVar6 - (longlong)pvVar15;
          if (sVar11 == 0x7fffffffffffffff) goto LAB_26ceb3b73;
          uVar9 = sVar11 * 2;
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          if (0x7fffffffffffffff < uVar9) {
            uVar9 = 0x7fffffffffffffff;
          }
          uVar12 = ((((uint)(uVar9 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar9 + 0xf) >> 0x3f)) -
                   (int)uVar9) + uVar9;
          pvVar3 = (void *)FUN_26d073360(uVar12);
          if ((uVar9 < uVar12) && ((longlong)uVar12 < 0)) {
            uVar12 = 0x7fffffffffffffff;
          }
          *(char *)((longlong)pvVar3 + sVar11) = cVar1;
          if (sVar11 != 0) {
            memcpy(pvVar3,pvVar15,sVar11);
          }
          puVar8 = (undefined1 *)((longlong)pvVar3 + sVar11 + 1);
          if (pvVar15 != (void *)0x0) {
            free(pvVar15);
          }
          *param_1 = (longlong)pvVar3;
          param_1[1] = (longlong)puVar8;
          param_1[2] = (longlong)pvVar3 + uVar12;
        }
        else {
          *_Dst = cVar1;
          puVar8 = (undefined1 *)(param_1[1] + 1);
          param_1[1] = (longlong)puVar8;
        }
        if (cVar1 == '\0') {
          if (puVar8 != (undefined1 *)param_1[2]) {
            *puVar8 = 0xff;
            param_1[1] = param_1[1] + 1;
            goto LAB_26ceb3680;
          }
          pvVar15 = (void *)*param_1;
          sVar11 = (longlong)puVar8 - (longlong)pvVar15;
          if (sVar11 == 0x7fffffffffffffff) {
LAB_26ceb3b73:
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar9 = sVar11 * 2;
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          if (0x7fffffffffffffff < uVar9) {
            uVar9 = 0x7fffffffffffffff;
          }
          uVar12 = ((((uint)(uVar9 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar9 + 0xf) >> 0x3f)) -
                   (int)uVar9) + uVar9;
          pvVar3 = (void *)FUN_26d073360(uVar12);
          if ((uVar9 < uVar12) && ((longlong)uVar12 < 0)) {
            uVar12 = 0x7fffffffffffffff;
          }
          *(undefined1 *)((longlong)pvVar3 + sVar11) = 0xff;
          if (sVar11 != 0) {
            pvVar3 = memcpy(pvVar3,pvVar15,sVar11);
          }
          if (pvVar15 != (void *)0x0) {
            free(pvVar15);
          }
          param_1[1] = (longlong)pvVar3 + sVar11 + 1;
          pcVar6 = (char *)((longlong)pvVar3 + uVar12);
          *param_1 = (longlong)pvVar3;
          param_1[2] = (longlong)pcVar6;
        }
        else {
LAB_26ceb3680:
          pcVar6 = (char *)param_1[2];
        }
        _Buf = _Buf + 1;
        _Dst = (char *)param_1[1];
      } while (pcVar16 != _Buf);
      if ((ulonglong)((longlong)pcVar6 - (longlong)_Dst) < 2) {
        pvVar15 = (void *)*param_1;
        uVar9 = (longlong)_Dst - (longlong)pvVar15;
        if (1 < uVar9 + 0x8000000000000002) {
          uVar12 = 2;
          if (1 < uVar9) {
            uVar12 = uVar9;
          }
          uVar12 = uVar12 + uVar9;
          if (0x7fffffffffffffff < uVar12) {
            uVar12 = 0x7fffffffffffffff;
          }
          uVar13 = ((((uint)(uVar12 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar12 + 0xf) >> 0x3f))
                   - (int)uVar12) + uVar12;
          puVar4 = (undefined2 *)FUN_26d073360(uVar13);
          if ((uVar12 < uVar13) && ((longlong)uVar13 < 0)) {
            uVar13 = 0x7fffffffffffffff;
          }
          puVar10 = puVar4;
          if (uVar9 != 0) {
            memcpy(puVar4,pvVar15,uVar9);
            puVar10 = (undefined2 *)(uVar9 + (longlong)puVar4);
          }
          *puVar10 = 0;
          if (pvVar15 != (void *)0x0) {
            free(pvVar15);
          }
          *param_1 = (longlong)puVar4;
          param_1[1] = (longlong)(puVar10 + 1);
          param_1[2] = (longlong)puVar4 + uVar13;
          return;
        }
LAB_26ceb3b0a:
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_range_insert");
      }
    }
  }
  _Dst[0] = '\0';
  _Dst[1] = '\0';
  param_1[1] = param_1[1] + 2;
  return;
}


/* Address: 26ceb3bf0; Name: FUN_26ceb3bf0; Status: ok */

void FUN_26ceb3bf0(longlong *param_1,ulonglong *param_2)

{
  undefined *puVar1;
  char *pcVar2;
  undefined2 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char cVar6;
  ulonglong uVar7;
  undefined2 *puVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  size_t sVar13;
  void *pvVar14;
  char *pcVar15;
  
  pcVar2 = (char *)param_1[1];
  pvVar14 = (void *)*param_1;
  uVar10 = *param_2;
  pcVar9 = (char *)param_2[1];
  uVar7 = (longlong)pcVar2 - (longlong)pvVar14;
  if ((uVar7 + 0x8000000000000002 < 2) || (0x7ffffffffffffffd - uVar7 >> 1 < uVar10)) {
    puVar4 = (undefined8 *)FUN_26d073650(0x10);
    *puVar4 = PTR_DAT_26d090588 + 0x10;
    FUN_26d061a00(puVar4 + 1,"sort text key exceeds arena capacity");
    puVar1 = PTR_PTR_26d090568;
    *puVar4 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar4,puVar1,FUN_26d061c70);
  }
  pcVar5 = (char *)param_1[2];
  if (uVar10 == 0) {
    if (1 < (ulonglong)((longlong)pcVar5 - (longlong)pcVar2)) goto LAB_26ceb3f40;
  }
  else {
    pcVar15 = pcVar9 + uVar10;
    do {
      cVar6 = *pcVar9;
      if ((byte)(cVar6 + 0xbfU) < 0x1a) {
        cVar6 = cVar6 + ' ';
        if (pcVar2 == pcVar5) goto LAB_26ceb3cc0;
        *pcVar2 = cVar6;
        param_1[1] = param_1[1] + 1;
LAB_26ceb3c70:
        pcVar5 = (char *)param_1[2];
      }
      else {
        if (pcVar2 == pcVar5) {
LAB_26ceb3cc0:
          pvVar14 = (void *)*param_1;
          sVar13 = (longlong)pcVar5 - (longlong)pvVar14;
          if (sVar13 == 0x7fffffffffffffff) goto LAB_26ceb3f57;
          uVar10 = sVar13 * 2;
          if (uVar10 == 0) {
            uVar10 = 1;
          }
          if (0x7fffffffffffffff < uVar10) {
            uVar10 = 0x7fffffffffffffff;
          }
          uVar7 = ((((uint)(uVar10 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar10 + 0xf) >> 0x3f)) -
                  (int)uVar10) + uVar10;
          pvVar3 = (void *)FUN_26d073360(uVar7);
          if ((uVar10 < uVar7) && ((longlong)uVar7 < 0)) {
            uVar7 = 0x7fffffffffffffff;
          }
          *(char *)((longlong)pvVar3 + sVar13) = cVar6;
          if (sVar13 != 0) {
            pvVar3 = memcpy(pvVar3,pvVar14,sVar13);
          }
          puVar11 = (undefined1 *)((longlong)pvVar3 + sVar13 + 1);
          if (pvVar14 != (void *)0x0) {
            free(pvVar14);
          }
          *param_1 = (longlong)pvVar3;
          param_1[1] = (longlong)puVar11;
          param_1[2] = (longlong)pvVar3 + uVar7;
        }
        else {
          *pcVar2 = cVar6;
          puVar11 = (undefined1 *)(param_1[1] + 1);
          param_1[1] = (longlong)puVar11;
        }
        if (cVar6 != '\0') goto LAB_26ceb3c70;
        if ((undefined1 *)param_1[2] != puVar11) {
          *puVar11 = 0xff;
          param_1[1] = param_1[1] + 1;
          goto LAB_26ceb3c70;
        }
        pvVar14 = (void *)*param_1;
        sVar13 = (longlong)puVar11 - (longlong)pvVar14;
        if (sVar13 == 0x7fffffffffffffff) {
LAB_26ceb3f57:
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::_M_realloc_append");
        }
        uVar10 = sVar13 * 2;
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        if (0x7fffffffffffffff < uVar10) {
          uVar10 = 0x7fffffffffffffff;
        }
        uVar7 = ((((uint)(uVar10 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar10 + 0xf) >> 0x3f)) -
                (int)uVar10) + uVar10;
        pvVar3 = (void *)FUN_26d073360(uVar7);
        if ((uVar10 < uVar7) && ((longlong)uVar7 < 0)) {
          uVar7 = 0x7fffffffffffffff;
        }
        *(undefined1 *)((longlong)pvVar3 + sVar13) = 0xff;
        if (sVar13 != 0) {
          memcpy(pvVar3,pvVar14,sVar13);
        }
        if (pvVar14 != (void *)0x0) {
          free(pvVar14);
        }
        param_1[1] = (longlong)pvVar3 + sVar13 + 1;
        pcVar5 = (char *)((longlong)pvVar3 + uVar7);
        *param_1 = (longlong)pvVar3;
        param_1[2] = (longlong)pcVar5;
      }
      pcVar9 = pcVar9 + 1;
      pcVar2 = (char *)param_1[1];
    } while (pcVar15 != pcVar9);
    if (1 < (ulonglong)((longlong)pcVar5 - (longlong)pcVar2)) {
LAB_26ceb3f40:
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      param_1[1] = param_1[1] + 2;
      return;
    }
    pvVar14 = (void *)*param_1;
    uVar7 = (longlong)pcVar2 - (longlong)pvVar14;
    if (uVar7 + 0x8000000000000002 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_range_insert");
    }
  }
  uVar10 = 2;
  if (1 < uVar7) {
    uVar10 = uVar7;
  }
  uVar10 = uVar10 + uVar7;
  if (0x7fffffffffffffff < uVar10) {
    uVar10 = 0x7fffffffffffffff;
  }
  uVar12 = ((((uint)(uVar10 + 0xf) & 0xfffffff0) + (int)((longlong)(uVar10 + 0xf) >> 0x3f)) -
           (int)uVar10) + uVar10;
  _Dst = (undefined2 *)FUN_26d073360(uVar12);
  if (((longlong)uVar12 < 0) && (uVar10 < uVar12)) {
    uVar12 = 0x7fffffffffffffff;
  }
  puVar8 = _Dst;
  if (uVar7 != 0) {
    memcpy(_Dst,pvVar14,uVar7);
    puVar8 = (undefined2 *)(uVar7 + (longlong)_Dst);
  }
  *puVar8 = 0;
  if (pvVar14 != (void *)0x0) {
    free(pvVar14);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar8 + 1);
  param_1[2] = (longlong)_Dst + uVar12;
  return;
}


/* Address: 26ceb3fe0; Name: FUN_26ceb3fe0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ceb3fe0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  double dVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  float fVar10;
  uint extraout_var;
  longlong lVar11;
  undefined8 uVar12;
  uint extraout_var_00;
  uint extraout_var_01;
  longlong *plVar13;
  longlong lVar14;
  char *pcVar15;
  longlong lVar16;
  undefined2 *puVar17;
  int iVar18;
  ulonglong uVar19;
  undefined2 *puVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar28 [64];
  undefined2 *local_248;
  char local_240;
  ulonglong local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1d0;
  undefined1 local_1c8 [17];
  byte local_1b7;
  ulonglong local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulonglong local_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_88 [16];
  
  local_88 = in_ZMM6._0_16_;
  FUN_26cfc9960(&local_e8,param_1[1],0,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    lVar14 = param_1[1];
    cVar6 = FUN_26cfd3d50(lVar14,1,*(undefined1 *)(lVar14 + 0x8ac));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,1);
    }
    cVar6 = FUN_26cfd3d50(lVar14,3,*(undefined1 *)(lVar14 + 0x8ad));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,3);
    }
    cVar6 = FUN_26cfd3d50(lVar14,4,*(undefined1 *)(lVar14 + 0x8ae));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,4);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x29,*(undefined1 *)(lVar14 + 0x8a0));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x29);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x39,*(undefined1 *)(lVar14 + 0x8b2));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x39);
    }
    bVar23 = FUN_26cfc94c0(param_1,5);
    cVar6 = FUN_26cfd3ac0(param_1[1],5,bVar23 ^ 1,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,5);
    }
    bVar23 = FUN_26cfc94c0(param_1,6);
    cVar6 = FUN_26cfd3ac0(param_1[1],6,bVar23 ^ 1,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,6);
    }
    bVar23 = FUN_26cfc94c0(param_1,0x32);
    cVar6 = FUN_26cfd3ac0(param_1[1],0x32,bVar23 ^ 1,0xbf800000,0);
    if (cVar6 == '\0') {
      bVar23 = FUN_26cfabb60(*param_1);
    }
    else {
      FUN_26cfc90e0(param_1,0x32);
      bVar23 = FUN_26cfabb60(*param_1);
    }
    if (bVar23 == 0) {
      bVar23 = FUN_26cfc94c0(param_1,7);
      bVar23 = bVar23 ^ 1;
    }
    cVar6 = FUN_26cfd3ac0(param_1[1],7,bVar23,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,7);
    }
    fVar10 = (float)FUN_26cf0c6a0();
    bVar23 = DAT_26d161ea9;
    FUN_26cf4bb80(PTR_s_TeleportToTile_26d0902f0);
    uVar12 = FUN_26cf31790();
    fVar25 = (float)FUN_26cf3a190();
    lVar11 = FUN_26cf50ae0();
    local_148 = (ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar11 + 0x5c));
    FUN_26cf1d2b0(0x11,&local_148);
    local_148 = 0;
    cVar6 = FUN_26cf05580("##feature-row",0x406010,&local_148);
    if (cVar6 != '\0') {
      auVar28 = ZEXT464((uint)(fVar10 * DAT_26d08f180));
      FUN_26cf2ca80("control",8,0,0);
      FUN_26cf2ca80("parameter",0x10,auVar28._0_8_,0);
      FUN_26cf1ea20();
      FUN_26cf33f90();
      bVar21 = bVar23;
      if (bVar23 == 0) {
        bVar21 = FUN_26cfc94c0(param_1,8);
        bVar21 = bVar21 ^ 1;
      }
      cVar6 = FUN_26cfd3ac0(param_1[1],8,bVar21,0xbf800000,0);
      if (cVar6 != '\0') {
        FUN_26cfc90e0(param_1,8);
      }
      FUN_26cf33f00();
      FUN_26cf2c3a0();
      cVar6 = FUN_26cf56f40("##tile-teleport-speed",lVar14 + 0x1e8,8,0x13,"%d tiles/s",0x600);
      if (cVar6 != '\0') {
        FUN_26cf34ab0();
      }
      FUN_26cf4fec0();
    }
    FUN_26cf122a0(1);
    FUN_26cf31790();
    auVar27 = vunpcklps_avx(ZEXT416((uint)(fVar25 + (float)uVar12)),ZEXT416(extraout_var));
    FUN_26cfc8f60(&local_1a8,lVar14,8);
    local_238 = local_1a8;
    uStack_230 = uStack_1a0;
    uStack_228 = uStack_198;
    uStack_220 = uStack_190;
    local_218 = local_188;
    uStack_210 = uStack_180;
    uStack_208 = uStack_178;
    uStack_200 = uStack_170;
    uStack_1f8 = uStack_168;
    uStack_1f0 = uStack_160;
    uStack_1e8 = uStack_158;
    FUN_26cfec840(8,bVar23,&local_238,uVar12,auVar27._0_8_);
    FUN_26cf4bb20();
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],1,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    FUN_26cfebdb0(param_1);
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],2,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    lVar14 = param_1[1];
    cVar6 = FUN_26cfd3d50(lVar14,0xd,*(undefined1 *)(lVar14 + 0x899));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0xd);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0xe,*(undefined1 *)(lVar14 + 0x89d));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0xe);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x10,*(undefined1 *)(lVar14 + 0x89e));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x10);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x11,*(undefined1 *)(lVar14 + 0x89b));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x11);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x2a,*(undefined1 *)(lVar14 + 0x89a));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x2a);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x2d,*(undefined1 *)(lVar14 + 0x89c));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x2d);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0xf,*(undefined1 *)(lVar14 + 0x8af));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0xf);
    }
    plVar13 = (longlong *)FUN_26cfaa9b0(*param_1);
    if ((int)(plVar13[1] - *plVar13 >> 6) <= *(int *)(lVar14 + 0xa98)) {
      *(undefined4 *)(lVar14 + 0xa98) = 0xffffffff;
    }
    fVar25 = (float)FUN_26cf42c00();
    local_148 = (ulonglong)(uint)(fVar25 * DAT_26d08f184) << 0x20;
    cVar6 = FUN_26cf04980("##container-weight-list",&local_148,1);
    if ((cVar6 != '\0') && (0 < (int)(plVar13[1] - *plVar13 >> 6))) {
      lVar11 = 0;
      iVar18 = 0;
      do {
        FUN_26cf4bd40(iVar18);
        local_148 = 0;
        cVar6 = FUN_26cf0a7c0(*(undefined8 *)(*plVar13 + 0x20 + lVar11),
                              *(int *)(lVar14 + 0xa98) == iVar18,&local_148);
        if (cVar6 != '\0') {
          *(int *)(lVar14 + 0xa98) = iVar18;
        }
        FUN_26cf4bb20();
        iVar18 = iVar18 + 1;
        lVar11 = lVar11 + 0x40;
      } while (iVar18 < (int)(plVar13[1] - *plVar13 >> 6));
    }
    FUN_26cf4e9d0();
    local_148 = 0;
    cVar6 = FUN_26cf4bb70("Add##container-weight",&local_148);
    if (cVar6 != '\0') {
      cVar6 = FUN_26cfab760(*param_1);
      uVar19 = FUN_26d062470();
      if (cVar6 == '\0') {
        uVar12 = 0x24;
        pcVar15 = "Could not start container selection.";
      }
      else {
        uVar12 = 0x20;
        pcVar15 = "Adding the selected container...";
      }
      *(char *)(lVar14 + 0x220) = cVar6;
      FUN_26d0657c0(lVar14 + 0x228,*(undefined8 *)(lVar14 + 0x230),pcVar15,uVar12);
      uStack_140 = 1;
      *(ulonglong *)(lVar14 + 0x248) = uVar19;
      *(ulonglong *)(lVar14 + 0x250) = CONCAT71(uStack_13f,1);
      local_148 = uVar19;
    }
    cVar6 = FUN_26cf20800(0);
    if (cVar6 != '\0') {
      FUN_26d0657c0(&PTR_DAT_26d083240,DAT_26d083248,
                    "To add containers the player inventory must be viewing root\notherwise it will prioritize the backpack"
                    ,0x65);
    }
    FUN_26cf54960(ram0x00026d08ef00);
    FUN_26cf1f150(*(uint *)(lVar14 + 0xa98) >> 0x1f);
    local_148 = 0;
    cVar6 = FUN_26cf4bb70("Remove##container-weight",&local_148);
    if ((cVar6 != '\0') && (-1 < (int)*(uint *)(lVar14 + 0xa98))) {
      cVar6 = FUN_26cfaa1e0(*param_1,(ulonglong)*(uint *)(lVar14 + 0xa98) * 0x40 + *plVar13);
      if (cVar6 == '\0') {
        uVar19 = FUN_26d062470();
        uVar12 = 0x24;
        pcVar15 = "Could not remove selected container.";
      }
      else {
        *(undefined4 *)(lVar14 + 0xa98) = 0xffffffff;
        uVar19 = FUN_26d062470();
        uVar12 = 0x1e;
        pcVar15 = "Removing selected container...";
      }
      *(char *)(lVar14 + 0x220) = cVar6;
      FUN_26d0657c0(lVar14 + 0x228,*(undefined8 *)(lVar14 + 0x230),pcVar15,uVar12);
      uStack_140 = 1;
      *(ulonglong *)(lVar14 + 0x248) = uVar19;
      *(ulonglong *)(lVar14 + 0x250) = CONCAT71(uStack_13f,1);
      local_148 = uVar19;
    }
    FUN_26cf0bee0();
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],3,*(undefined1 *)param_1[2]);
  if ((uStack_d8._1_1_ != '\0') &&
     (cVar6 = FUN_26cfd3d50(param_1[1],0x12,*(undefined1 *)(param_1[1] + 0x8b0)), cVar6 != '\0')) {
    FUN_26cfc90e0(param_1,0x12);
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],4,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    lVar14 = param_1[1];
    cVar6 = FUN_26cfd3d50(lVar14,0x13,*(undefined1 *)(lVar14 + 0x898));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x13);
    }
    cVar6 = FUN_26cfd3d50(lVar14,0x2b,*(undefined1 *)(lVar14 + 0x8a4));
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x2b);
    }
    uVar5 = ram0x00026d08ef00;
    pcVar15 = "%d m";
    auVar27 = vpmaxsd_avx(ZEXT416(*(uint *)(lVar14 + 0x8a8)),_DAT_26d08f1a0);
    auVar27 = vpminsd_avx(auVar27,_DAT_26d08f1b0);
    *(int *)(lVar14 + 0x8a8) = auVar27._0_4_;
    uVar9 = FUN_26cf17290("All loaded",0,uVar5);
    lVar11 = FUN_26cf50ae0();
    auVar28 = ZEXT464(*(uint *)(lVar11 + 0x4c));
    fVar25 = (float)FUN_26cf0c6a0();
    if (*(int *)(lVar14 + 0x8a8) == 0x1e) {
      pcVar15 = "All loaded";
    }
    FUN_26cf4bb80(PTR_s_InstantKill_26d0902d0);
    uVar12 = FUN_26cf31790();
    fVar10 = (float)FUN_26cf3a190();
    lVar11 = FUN_26cf50ae0();
    local_148 = (ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar11 + 0x5c));
    FUN_26cf1d2b0(0x11,&local_148);
    local_148 = 0;
    cVar6 = FUN_26cf05580("##feature-row",0x406010,&local_148);
    if (cVar6 != '\0') {
      auVar27 = vfmadd132ss_fma(auVar28._0_16_,ZEXT416(uVar9),ZEXT416(DAT_26d08f018._4_4_));
      auVar27 = vmaxss_avx(auVar27,ZEXT416((uint)(fVar25 * DAT_26d08f010)));
      auVar28 = ZEXT1664(auVar27);
      FUN_26cf2ca80("control",8,0,0);
      FUN_26cf2ca80("parameter",0x10,auVar28._0_8_,0);
      FUN_26cf1ea20();
      FUN_26cf33f90();
      cVar6 = FUN_26cfd3d50(lVar14,0x2c,*(undefined1 *)(lVar14 + 0x8a5));
      if (cVar6 != '\0') {
        FUN_26cfc90e0(param_1,0x2c);
      }
      FUN_26cf33f00();
      FUN_26cf2c3a0();
      cVar6 = FUN_26cf56f40("##instant-kill-range",lVar14 + 0x8a8,1,0x1e,pcVar15,0x600);
      if (cVar6 != '\0') {
        iVar18 = *(int *)(lVar14 + 0x8a8);
        if (0x1d < iVar18) {
          iVar18 = 0;
        }
        dVar26 = (double)FUN_26cf4ceb0();
        dVar4 = (double)CONCAT44(DAT_26d08f018._4_4_,(undefined4)DAT_26d08f018);
        *(undefined1 (*) [16])(lVar14 + 0x1f8) = (undefined1  [16])0x0;
        *(undefined1 *)(lVar14 + 0x1f8) = 3;
        *(int *)(lVar14 + 0x1fc) = iVar18;
        *(double *)(lVar14 + 0x200) = dVar26 + dVar4;
        FUN_26cf34ab0();
      }
      FUN_26cf4fec0();
    }
    FUN_26cf122a0(1);
    FUN_26cf31790();
    auVar27 = vunpcklps_avx(ZEXT416((uint)((float)uVar12 + fVar10)),ZEXT416(extraout_var_01));
    FUN_26cfc8f60(&local_148,lVar14,0x2c);
    uStack_230 = CONCAT71(uStack_13f,uStack_140);
    local_238 = local_148;
    uStack_228 = uStack_138;
    uStack_220 = uStack_130;
    local_218 = local_128;
    uStack_210 = uStack_120;
    uStack_208 = uStack_118;
    uStack_200 = uStack_110;
    uStack_1f8 = uStack_108;
    uStack_1f0 = uStack_100;
    uStack_1e8 = uStack_f8;
    FUN_26cfec840(0x2c,0,&local_238,uVar12,auVar27._0_8_);
    FUN_26cf4bb20();
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],5,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    lVar14 = param_1[1];
    bVar23 = FUN_26cfc94c0(param_1,0x3c);
    cVar6 = FUN_26cfd3ac0(param_1[1],0x3c,bVar23 ^ 1,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x3c);
    }
    FUN_26cfdea10(param_1);
    FUN_26cfefd10(param_1);
    lVar11 = param_1[1];
    bVar23 = *(byte *)(lVar11 + 0x1370);
    if (bVar23 == 0) {
      bVar23 = FUN_26cfc94c0(param_1,0x1f);
      lVar11 = param_1[1];
      bVar23 = bVar23 ^ 1;
    }
    cVar6 = FUN_26cfd3ac0(lVar11,0x1f,bVar23,0xbf800000,0);
    if (cVar6 == '\0') {
      lVar11 = param_1[1];
      bVar23 = *(byte *)(lVar11 + 0xc50);
    }
    else {
      FUN_26cfc90e0(param_1,0x1f);
      lVar11 = param_1[1];
      bVar23 = *(byte *)(lVar11 + 0xc50);
    }
    if (bVar23 == 0) {
      bVar23 = FUN_26cfc94c0(param_1,0x22);
      lVar11 = param_1[1];
      bVar23 = bVar23 ^ 1;
    }
    cVar6 = FUN_26cfd3ac0(lVar11,0x22,bVar23,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x22);
    }
    FUN_26cedd430(param_1,0x20,lVar14 + 0x1ec,0);
    FUN_26cedd430(param_1,0x21,lVar14 + 0x1f0,1);
    if (DAT_26d161e84 == 2) {
      auVar27 = vpsrldq_avx(_DAT_26d161e90,8);
      auVar27 = vpaddq_avx(_DAT_26d161e90,auVar27);
      FUN_26cf1edc0("Containers: %zu / %zu",auVar27._0_8_,DAT_26d161e88);
    }
    bVar23 = FUN_26cfc94c0(param_1,0x26);
    cVar6 = FUN_26cfd3ac0(param_1[1],0x26,bVar23 ^ 1,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x26);
    }
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],6,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    FUN_26cfccf80(param_1);
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],7,*(undefined1 *)param_1[2]);
  if (uStack_d8._1_1_ != '\0') {
    FUN_26cfcc5e0(param_1);
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(&local_e8,param_1[1],0xb,*(undefined1 *)param_1[2]);
  bVar23 = uStack_d8._1_1_;
  if (uStack_d8._1_1_ != 0) {
    FUN_26cf8fec0(*param_1,*(undefined1 *)param_1[2]);
    if (((DAT_26d15c828 == '\0') || (DAT_26d165188 == '\0')) || (DAT_26d165158 == 0)) {
      lVar14 = param_1[1];
    }
    else {
      lVar14 = param_1[1];
      bVar23 = *(byte *)(lVar14 + 0xce8);
      if (bVar23 == 0) {
        bVar23 = FUN_26cfc94c0(param_1,0x1b);
        lVar14 = param_1[1];
        bVar23 = bVar23 ^ 1;
      }
    }
    cVar6 = FUN_26cfd3ac0(lVar14,0x1b,bVar23,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x1b);
    }
  }
  FUN_26cfefe60(&local_e8);
  FUN_26cfc9960(local_1c8,param_1[1],0xc,*(undefined1 *)param_1[2]);
  if (local_1b7 != 0) {
    lVar14 = param_1[1];
    if (*(longlong *)(lVar14 + 0xd20) != DAT_26d161c48) {
      *(undefined8 *)(lVar14 + 0xd18) = 0xffffff;
      *(undefined8 *)(lVar14 + 0xd20) = 0;
    }
    FUN_26cf86360(&local_248,lVar14 + 0xd18);
    puVar20 = local_248;
    if (local_240 == '\0') {
      FUN_26cf2c3a0();
      puVar20 = (undefined2 *)0x0;
      pcVar15 = "Select online player...";
    }
    else {
      FUN_26cf2c3a0();
      if (puVar20 == (undefined2 *)0x0) {
        pcVar15 = "Select online player...";
      }
      else {
        pcVar15 = *(char **)(puVar20 + 0x14);
      }
    }
    cVar6 = FUN_26cf04a80("##target-player",pcVar15,0);
    lVar11 = DAT_26d161af8;
    if (cVar6 != '\0') {
      local_e8 = 0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      lVar16 = DAT_26d161b00 - DAT_26d161af8;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      FUN_26cf03ac0(&local_e8);
      FUN_26cf037c0(&local_e8,(lVar16 >> 4) * 0x2e8ba2e8ba2e8ba3 & 0xffffffff,ram0x00026d08ef00);
      if (puVar20 != (undefined2 *)0x0) {
        uVar19 = ((longlong)puVar20 - lVar11 >> 4) * 0x2e8ba2e8ba2e8ba3;
        FUN_26cf034d0(&local_e8,uVar19 & 0xffffffff,(int)uVar19 + 1);
      }
      cVar6 = '\0';
      while (cVar8 = FUN_26cf036e0(&local_e8), cVar8 != '\0') {
        if ((int)local_e8 < local_e8._4_4_) {
          puVar17 = (undefined2 *)((longlong)(int)local_e8 * 0xb0 + lVar11);
          iVar18 = (int)local_e8;
          do {
            FUN_26cf4bd40(iVar18);
            local_1d0 = 0;
            cVar8 = FUN_26cf0a7c0(*(undefined8 *)(puVar17 + 0x14),puVar17 == puVar20,&local_1d0);
            if (cVar8 != '\0') {
              uVar2 = *(undefined1 *)(puVar17 + 1);
              uVar3 = *puVar17;
              *(undefined1 (*) [16])(lVar14 + 0xd18) = (undefined1  [16])0x0;
              *(undefined1 *)(lVar14 + 0xd1a) = uVar2;
              lVar16 = DAT_26d161c48;
              *(undefined2 *)(lVar14 + 0xd18) = uVar3;
              *(longlong *)(lVar14 + 0xd20) = lVar16;
              cVar6 = cVar8;
            }
            FUN_26cf4bb20();
            iVar18 = iVar18 + 1;
            puVar17 = puVar17 + 0x58;
          } while (iVar18 < local_e8._4_4_);
        }
      }
      FUN_26cf4ec80();
      FUN_26cf03ae0(&local_e8);
      if (cVar6 != '\0') {
        *(undefined1 *)(lVar14 + 0xd30) = 0;
        **(undefined1 **)(lVar14 + 0xd38) = 0;
        *(undefined8 *)(lVar14 + 0xd40) = 0;
        *(undefined1 *)(lVar14 + 0xd68) = 0;
        **(undefined1 **)(lVar14 + 0xd70) = 0;
        *(undefined8 *)(lVar14 + 0xd78) = 0;
        *(undefined1 *)(lVar14 + 0xd98) = 0;
        **(undefined1 **)(lVar14 + 0xda0) = 0;
        *(undefined8 *)(lVar14 + 0xda8) = 0;
        *(undefined1 *)(lVar14 + 0xdc8) = 0;
        **(undefined1 **)(lVar14 + 0xdd0) = 0;
        *(undefined8 *)(lVar14 + 0xdd8) = 0;
      }
    }
    FUN_26cf86360(&local_248,lVar14 + 0xd18);
    bVar23 = local_1b7;
    if (local_240 != '\0') {
      bVar23 = local_248 == (undefined2 *)0x0;
    }
    bVar21 = local_1b7;
    if ((*(char *)(lVar14 + 0xd28) == '\0') && (*(char *)(lVar14 + 0xd60) == '\0')) {
      lVar11 = param_1[1];
      bVar22 = *(byte *)(lVar14 + 0xd90);
      if ((DAT_26d161c50 != 0) &&
         (bVar21 = *(byte *)(lVar11 + 0xd28) | bVar22 | bVar23, bVar21 == 0)) {
        bVar21 = FUN_26cfc94c0(param_1,0x1c);
        lVar11 = param_1[1];
        bVar21 = bVar21 ^ 1;
        bVar22 = 0;
      }
    }
    else if (DAT_26d161c50 == 0) {
      lVar11 = param_1[1];
      bVar22 = local_1b7;
    }
    else {
      lVar11 = param_1[1];
      bVar21 = DAT_26d161c50;
      bVar22 = DAT_26d161c50;
    }
    cVar6 = FUN_26cfd3ac0(lVar11,0x1c,bVar21,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x1c);
    }
    bVar21 = DAT_26d161c50 ^ 1 | bVar23;
    if (bVar21 == 0) {
      auVar27 = vandps_avx(ZEXT416((uint)*(float *)(lVar14 + 0xd58)),_DAT_26d08f190);
      bVar21 = local_1b7;
      if (auVar27._0_4_ <= DAT_26d08ef04) {
        bVar21 = *(float *)(lVar14 + 0xd58) < 0.0 | bVar22;
      }
    }
    lVar11 = FUN_26cf50ae0();
    uVar9 = FUN_26cf17290(&DAT_26d13bcf9,&DAT_26d13bcff,ram0x00026d08ef00);
    auVar28 = ZEXT464(*(uint *)(lVar11 + 0x4c));
    fVar24 = (float)FUN_26cf235f0();
    fVar25 = *(float *)(lVar11 + 100);
    FUN_26cf4bb80(PTR_s_SetWeight_26d0902a8);
    uVar12 = FUN_26cf31790();
    fVar10 = (float)FUN_26cf3a190();
    lVar11 = FUN_26cf50ae0();
    local_e8 = (ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar11 + 0x5c));
    FUN_26cf1d2b0(0x11,&local_e8);
    local_e8 = 0;
    cVar6 = FUN_26cf05580("##feature-row",0x406010,&local_e8);
    if (cVar6 != '\0') {
      auVar27 = vfmadd132ss_fma(auVar28._0_16_,ZEXT416(uVar9),ZEXT416(DAT_26d08f018._4_4_));
      auVar27 = vfmadd132ss_fma(ZEXT416((uint)(fVar24 + fVar25)),auVar27,
                                ZEXT416(DAT_26d08f018._4_4_));
      auVar28 = ZEXT1664(auVar27);
      FUN_26cf2ca80("control",8,0,0);
      FUN_26cf2ca80("parameter",0x10,auVar28._0_8_,0);
      FUN_26cf1ea20();
      FUN_26cf33f90();
      lVar11 = param_1[1];
      bVar7 = bVar21 | *(byte *)(lVar11 + 0xd60);
      if (bVar7 == 0) {
        bVar7 = FUN_26cfc94c0(param_1,0x1d);
        lVar11 = param_1[1];
        bVar7 = bVar7 ^ 1;
      }
      cVar6 = FUN_26cfd3ac0(lVar11,0x1d,bVar7,0xbf800000,0);
      if (cVar6 != '\0') {
        FUN_26cfc90e0(param_1,0x1d);
      }
      FUN_26cf33f00();
      FUN_26cf2c3a0();
      cVar6 = FUN_26cf093c0(lVar14 + 0xd58);
      if (cVar6 != '\0') {
        FUN_26cf34ab0();
      }
      FUN_26cf4fec0();
    }
    FUN_26cf122a0(1);
    FUN_26cf31790();
    auVar27 = vunpcklps_avx(ZEXT416((uint)((float)uVar12 + fVar10)),ZEXT416(extraout_var_00));
    uVar1 = vmovlps_avx(auVar27);
    FUN_26cfc8f60(&local_e8,lVar14,0x1d);
    local_238 = local_e8;
    uStack_230 = uStack_e0;
    uStack_228 = uStack_d8;
    uStack_220 = uStack_d0;
    local_218 = local_c8;
    uStack_210 = uStack_c0;
    uStack_208 = uStack_b8;
    uStack_200 = uStack_b0;
    uStack_1f8 = uStack_a8;
    uStack_1f0 = uStack_a0;
    uStack_1e8 = uStack_98;
    FUN_26cfec840(0x1d,bVar21,&local_238,uVar12,uVar1);
    FUN_26cf4bb20();
    lVar11 = param_1[1];
    bVar21 = local_1b7;
    if ((DAT_26d161c50 != 0) && (bVar21 = *(byte *)(lVar11 + 0xd90) | bVar23 | bVar22, bVar21 == 0))
    {
      bVar21 = FUN_26cfc94c0(param_1,0x1e);
      lVar11 = param_1[1];
      bVar21 = bVar21 ^ 1;
    }
    cVar6 = FUN_26cfd3ac0(lVar11,0x1e,bVar21,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x1e);
    }
    lVar11 = param_1[1];
    bVar21 = DAT_26d161c50 ^ 1 | bVar23;
    if ((bVar21 == 0) && (bVar21 = *(byte *)(lVar11 + 0xdc0), bVar21 == 0)) {
      bVar21 = FUN_26cfc94c0(param_1,0x18);
      lVar11 = param_1[1];
      bVar21 = bVar21 ^ 1;
    }
    cVar6 = FUN_26cfd3ac0(lVar11,0x18,bVar21,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x18);
    }
    if (((DAT_26d161c50 == 1) && (bVar23 == 0)) && (*(char *)(lVar14 + 0x8d0) == '\0')) {
      local_1b7 = FUN_26cfc94c0(param_1,0x17);
      local_1b7 = local_1b7 ^ 1;
    }
    cVar6 = FUN_26cfd3ac0(param_1[1],0x17,local_1b7,0xbf800000,0);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x17);
    }
  }
  FUN_26cfefe60(local_1c8);
  return;
}


/* Address: 26ceb5960; Name: FUN_26ceb5960; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ceb5960(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  size_t sVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  char *_Memory;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  longlong *plVar14;
  int *piVar15;
  ulonglong uVar16;
  int *piVar17;
  bool bVar18;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 local_c8 [2];
  byte local_b7;
  longlong local_a8;
  longlong local_a0;
  char local_97;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  FUN_26cfc9960(local_c8,param_1[1],8,*(undefined1 *)param_1[2]);
  if (local_b7 != 0) {
    lVar9 = param_1[1];
    cVar7 = FUN_26cf76840(*param_1);
    FUN_26cf76c90(&local_a8);
    FUN_26cf2c3a0();
    local_88 = (char *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    _Memory = (char *)FUN_26d073360(0x20);
    uVar10 = s_z_Select_throwable_26d08f1de._10_8_;
    *(undefined8 *)_Memory = s_z_Select_throwable_26d08f1de._2_8_;
    *(undefined8 *)(_Memory + 8) = uVar10;
    _Memory[0xf] = 'e';
    _Memory[0x10] = '.';
    _Memory[0x11] = '.';
    _Memory[0x12] = '.';
    _Memory[0x13] = '\0';
    uStack_78 = 0x1f;
    uStack_80 = 0x13;
    lVar8 = local_a8 + local_a0 * 0x48;
    lVar13 = local_a8;
    local_88 = _Memory;
    if ((local_a0 * 9 & 0x1fffffffffffffffU) != 0) {
      do {
        sVar3 = *(size_t *)(lVar13 + 0x28);
        if ((sVar3 == *(size_t *)(lVar9 + 0xdf8)) &&
           ((sVar3 == 0 ||
            (iVar12 = memcmp(*(void **)(lVar13 + 0x20),*(void **)(lVar9 + 0xdf0),sVar3), iVar12 == 0
            )))) {
          if (lVar8 != lVar13) {
            FUN_26d066b80(&local_88,lVar13);
            _Memory = local_88;
          }
          break;
        }
        lVar13 = lVar13 + 0x48;
      } while (lVar8 != lVar13);
    }
    cVar5 = FUN_26cf04a80("##throwable",_Memory,0);
    cVar4 = DAT_26d165220;
    if (cVar5 != '\0') {
      if ((DAT_26d165220 != '\0') && (lVar8 = *(longlong *)(DAT_26d1651d0 + 0x160) * 8, lVar8 != 0))
      {
        lVar13 = DAT_26d1651d0 + 0x128;
        plVar14 = (longlong *)(DAT_26d1651d0 + 0x128);
        do {
          puVar1 = (undefined8 *)(local_a8 + *plVar14 * 0x48);
          FUN_26cf4bd40();
          local_d0 = 0;
          sVar3 = puVar1[5];
          cVar5 = '\0';
          if ((sVar3 == *(size_t *)(lVar9 + 0xdf8)) && (cVar5 = cVar4, sVar3 != 0)) {
            iVar12 = memcmp((void *)puVar1[4],*(void **)(lVar9 + 0xdf0),sVar3);
            cVar5 = iVar12 == 0;
          }
          cVar5 = FUN_26cf0a7c0(*puVar1,cVar5,&local_d0);
          if ((cVar5 != '\0') &&
             ((sVar3 = puVar1[5], sVar3 != *(size_t *)(lVar9 + 0xdf8) ||
              ((sVar3 != 0 &&
               (iVar12 = memcmp((void *)puVar1[4],*(void **)(lVar9 + 0xdf0),sVar3), iVar12 != 0)))))
             ) {
            FUN_26d066b80(lVar9 + 0xdf0);
            FUN_26cf34ab0();
          }
          FUN_26cf4bb20();
          plVar14 = plVar14 + 1;
        } while ((longlong *)(lVar13 + lVar8) != plVar14);
      }
      FUN_26cf4ec80();
    }
    if (*(char *)(lVar9 + 0x8d0) == '\x01') {
      FUN_26cf2bc30("TARGETING: click a world tile");
      cVar7 = FUN_26cfebd30("Cancel targeting");
      if (cVar7 != '\0') {
        FUN_26cf65dc0(lVar9 + 0x8b8);
        *(undefined1 *)(lVar9 + 0xe10) = 0;
        FUN_26d0657c0(lVar9 + 0xe18,*(undefined8 *)(lVar9 + 0xe20),"Throw cancelled.",0x10);
      }
    }
    else {
      if (cVar7 != '\0') {
        local_e8 = *(undefined8 *)(lVar9 + 0xdf8);
        local_e0 = *(undefined8 *)(lVar9 + 0xdf0);
        cVar7 = FUN_26cf766c0(&local_e8);
        if (cVar7 != '\0') {
          local_b7 = FUN_26cfc94c0(param_1,0x16);
          local_b7 = local_b7 ^ 1;
        }
      }
      cVar7 = FUN_26cfd3ac0(param_1[1],0x16,local_b7,0xbf800000,"pick a tile");
      if (cVar7 != '\0') {
        FUN_26cfc90e0(param_1,0x16);
      }
    }
    free(_Memory);
  }
  FUN_26cfefe60(local_c8);
  FUN_26cfc9960(&local_88,param_1[1],9,*(undefined1 *)param_1[2]);
  if (uStack_78._1_1_ != '\0') {
    FUN_26cf66f00(*param_1,*(undefined1 *)param_1[2]);
    FUN_26cfe6550(param_1);
  }
  FUN_26cfefe60(&local_88);
  FUN_26cfc9960(&local_a8,param_1[1],10,*(undefined1 *)param_1[2]);
  if (local_97 == '\0') goto LAB_26ceb5a12;
  FUN_26cf8fec0(*param_1,*(undefined1 *)param_1[2]);
  lVar8 = param_1[1];
  if (DAT_26d165158 * 0x28 != 0) {
    piVar15 = DAT_26d165140;
    do {
      if ((*piVar15 == *(int *)(lVar8 + 0xc80)) && (piVar15[1] == *(int *)(lVar8 + 0xc84))) {
        if (DAT_26d165140 + DAT_26d165158 * 10 != piVar15) {
          bVar6 = *(byte *)(lVar8 + 0xc90);
          lVar9 = lVar8;
          if ((bVar6 == 0) && (bVar6 = *(byte *)(lVar8 + 0xc98), bVar6 == 0)) {
            bVar6 = FUN_26cfc94c0(param_1,0x1a);
            bVar6 = bVar6 ^ 1;
            lVar9 = param_1[1];
          }
          cVar7 = FUN_26cfd3ac0(lVar9,0x1a,bVar6,0xbf800000,0);
          if (cVar7 != '\0') {
            FUN_26cfc90e0(param_1,0x1a);
          }
          FUN_26cf2c3a0();
          cVar7 = FUN_26cf04a80("##animal-rename-select",*(undefined8 *)(piVar15 + 2),0);
          uVar16 = DAT_26d165158;
          piVar17 = DAT_26d165140;
          if (cVar7 == '\0') goto LAB_26ceb5c97;
          local_88 = (char *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          FUN_26cf03ac0(&local_88);
          FUN_26cf037c0(&local_88,uVar16 & 0xffffffff,ram0x00026d08ef00);
          uVar16 = ((longlong)piVar15 - (longlong)piVar17 >> 3) * -0x3333333333333333;
          FUN_26cf034d0(&local_88,uVar16 & 0xffffffff,(int)uVar16 + 1);
          goto LAB_26ceb6020;
        }
        break;
      }
      piVar15 = piVar15 + 10;
    } while (DAT_26d165140 + DAT_26d165158 * 10 != piVar15);
  }
  lVar9 = lVar8;
  if (*(int *)(lVar8 + 0xc80) != -1) {
    *(undefined1 *)(lVar8 + 0xc90) = 0;
    *(undefined8 *)(lVar8 + 0xc80) = 0xffffffff;
    *(undefined8 *)(lVar8 + 0xc88) = 0;
    **(undefined1 **)(lVar8 + 0xcc8) = 0;
    lVar9 = param_1[1];
    *(undefined8 *)(lVar8 + 0xcd0) = 0;
  }
  cVar7 = FUN_26cfd3ac0(lVar9,0x1a,1,0xbf800000,0);
  if (cVar7 != '\0') {
    FUN_26cfc90e0(param_1,0x1a);
  }
  FUN_26cf2c3a0();
  cVar7 = FUN_26cf04a80("##animal-rename-select","Select loaded animal...",0);
  uVar16 = DAT_26d165158;
  piVar17 = DAT_26d165140;
  if (cVar7 != '\0') {
    local_88 = (char *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_26cf03ac0(&local_88);
    FUN_26cf037c0(&local_88,uVar16 & 0xffffffff,ram0x00026d08ef00);
    piVar15 = (int *)0x0;
LAB_26ceb6020:
    while (cVar7 = FUN_26cf036e0(&local_88), cVar7 != '\0') {
      if ((int)local_88 < local_88._4_4_) {
        piVar11 = piVar17 + (longlong)(int)local_88 * 10;
        iVar12 = (int)local_88;
        do {
          FUN_26cf4bd40(iVar12);
          if ((piVar15 == (int *)0x0) || (*piVar15 != *piVar11)) {
            bVar18 = false;
          }
          else {
            bVar18 = piVar15[1] == piVar11[1];
          }
          local_c8[0] = 0;
          cVar7 = FUN_26cf0a7c0(*(undefined8 *)(piVar11 + 2),bVar18,local_c8);
          if (cVar7 != '\0') {
            *(int *)(lVar8 + 0xc80) = *piVar11;
            iVar2 = piVar11[1];
            *(undefined1 *)(lVar8 + 0xc90) = 0;
            *(int *)(lVar8 + 0xc84) = iVar2;
            *(undefined8 *)(lVar8 + 0xc88) = DAT_26d15f3a8;
            **(undefined1 **)(lVar8 + 0xcc8) = 0;
            *(undefined8 *)(lVar8 + 0xcd0) = 0;
            piVar15 = piVar11;
          }
          FUN_26cf4bb20();
          iVar12 = iVar12 + 1;
          piVar11 = piVar11 + 10;
        } while (iVar12 < local_88._4_4_);
      }
    }
    FUN_26cf4ec80();
    FUN_26cf03ae0(&local_88);
  }
LAB_26ceb5c97:
  if (*(char *)(lVar8 + 0xc90) == '\0') goto LAB_26ceb5a12;
  FUN_26cf2bc30("Enter a name and press Enter to confirm.");
  FUN_26cf2c3a0();
  FUN_26cf38630(0);
  cVar7 = FUN_26cf2d5c0("##animal-rename-input","Animal name (1-30 characters)...",lVar8 + 0xcc8,
                        0x40,0,0);
  if (cVar7 == '\0') {
    cVar7 = FUN_26cf1ce50(0x20e);
    if (cVar7 == '\0') goto LAB_26ceb5a12;
    *(undefined1 *)(lVar8 + 0xc90) = 0;
    **(undefined1 **)(lVar8 + 0xcc8) = 0;
    uVar10 = *(undefined8 *)(lVar8 + 0xcb0);
    *(undefined8 *)(lVar8 + 0xcd0) = 0;
    *(undefined1 *)(lVar8 + 0xca0) = 0;
  }
  else {
    if (*(ulonglong *)(lVar8 + 0xcd0) == 0) {
      *(undefined1 *)(lVar8 + 0xca0) = 0;
      uVar10 = *(undefined8 *)(lVar8 + 0xcb0);
LAB_26ceb6174:
      FUN_26d0657c0(lVar8 + 0xca8,uVar10,PTR_s_Name_must_be_1_30_characters_26d090508,0x1c);
    }
    else {
      uVar10 = *(undefined8 *)(lVar8 + 0xcb0);
      if (0x1e < *(ulonglong *)(lVar8 + 0xcd0)) {
        *(undefined1 *)(lVar8 + 0xca0) = 0;
        goto LAB_26ceb6174;
      }
      *(undefined1 *)(lVar8 + 0xc90) = 0;
      *(undefined1 *)(lVar8 + 0xc98) = 1;
      *(undefined1 *)(lVar8 + 0xca0) = 0;
      FUN_26d0657c0(lVar8 + 0xca8,uVar10,"Sending rename...",0x11);
    }
    cVar7 = FUN_26cf1ce50(0x20e);
    if (cVar7 == '\0') goto LAB_26ceb5a12;
    *(undefined1 *)(lVar8 + 0xc90) = 0;
    **(undefined1 **)(lVar8 + 0xcc8) = 0;
    uVar10 = *(undefined8 *)(lVar8 + 0xcb0);
    *(undefined8 *)(lVar8 + 0xcd0) = 0;
    *(undefined1 *)(lVar8 + 0xca0) = 0;
  }
  FUN_26d0657c0(lVar8 + 0xca8,uVar10,"Animal rename cancelled.",0x18);
LAB_26ceb5a12:
  FUN_26cfefe60(&local_a8);
  return;
}


/* Address: 26ceb62a0; Name: FUN_26ceb62a0; Status: ok */

void FUN_26ceb62a0(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint extraout_var;
  uint extraout_var_00;
  longlong lVar10;
  undefined *puVar11;
  byte *pbVar12;
  float fVar13;
  double dVar14;
  undefined1 auVar15 [64];
  ulonglong local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 local_148 [17];
  char local_137;
  ulonglong local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulonglong local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char cStack_b7;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if (DAT_26d15c4b4 != '\0') {
    if ((DAT_26d15c4b0 & 1) != 0) {
      FUN_26cfc9960(&local_c8,*(undefined8 *)(param_1 + 8),0x11,**(undefined1 **)(param_1 + 0x10));
      if (cStack_b7 != '\0') {
        bVar4 = FUN_26cfc94c0(param_1,0x15);
        cVar3 = FUN_26cfd3ac0(*(undefined8 *)(param_1 + 8),0x15,bVar4 ^ 1,0xbf800000,0);
        if (cVar3 != '\0') {
          FUN_26cfc90e0(param_1,0x15);
        }
      }
      FUN_26cfefe60(&local_c8);
      if (DAT_26d15c4b4 == '\0') {
        return;
      }
    }
    if ((DAT_26d15c4b0 & 4) != 0) {
      FUN_26cfc9960(&local_c8,*(undefined8 *)(param_1 + 8),0x12,**(undefined1 **)(param_1 + 0x10));
      if (cStack_b7 != '\0') {
        lVar10 = *(longlong *)(param_1 + 8);
        bVar4 = *(byte *)(lVar10 + 0x1408);
        if (bVar4 == 0) {
          bVar4 = FUN_26cfc94c0(param_1,0x2e);
          lVar10 = *(longlong *)(param_1 + 8);
          bVar4 = bVar4 ^ 1;
        }
        cVar3 = FUN_26cfd3ac0(lVar10,0x2e,bVar4,0xbf800000,0);
        if (cVar3 != '\0') {
          FUN_26cfc90e0(param_1,0x2e);
        }
        lVar10 = *(longlong *)(param_1 + 8);
        bVar4 = *(byte *)(lVar10 + 0x1438);
        if (bVar4 == 0) {
          bVar4 = FUN_26cfc94c0(param_1,0x2f);
          lVar10 = *(longlong *)(param_1 + 8);
          bVar4 = bVar4 ^ 1;
        }
        cVar3 = FUN_26cfd3ac0(lVar10,0x2f,bVar4,0xbf800000,0);
        if (cVar3 != '\0') {
          FUN_26cfc90e0(param_1,0x2f);
        }
      }
      FUN_26cfefe60(&local_c8);
      if (DAT_26d15c4b4 == '\0') {
        return;
      }
    }
    if ((DAT_26d15c4b0 & 8) != 0) {
      FUN_26cfc9960(local_148,*(undefined8 *)(param_1 + 8),0x13,**(undefined1 **)(param_1 + 0x10));
      if (local_137 != '\0') {
        lVar10 = *(longlong *)(param_1 + 8);
        bVar4 = **(byte **)(param_1 + 0x10) ^ 1;
        fVar13 = (float)FUN_26cf0c6a0();
        auVar15 = ZEXT464((uint)(fVar13 * DAT_26d08f010));
        FUN_26cf4bb80(PTR_s_ClaimBetterSafehouse_26d090320);
        uVar8 = FUN_26cf31790();
        fVar13 = (float)FUN_26cf3a190();
        lVar9 = FUN_26cf50ae0();
        local_c8 = (ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar9 + 0x5c));
        FUN_26cf1d2b0(0x11,&local_c8);
        local_c8 = 0;
        cVar3 = FUN_26cf05580("##feature-row",0x406010,&local_c8);
        if (cVar3 != '\0') {
          FUN_26cf2ca80("control",8,0,0);
          FUN_26cf2ca80("parameter",0x10,auVar15._0_8_,0);
          FUN_26cf1ea20();
          FUN_26cf33f90();
          lVar9 = *(longlong *)(param_1 + 8);
          bVar5 = bVar4 | *(byte *)(lVar9 + 0x1468);
          if (bVar5 == 0) {
            bVar5 = FUN_26cfc94c0(param_1,0x38);
            lVar9 = *(longlong *)(param_1 + 8);
            bVar5 = bVar5 ^ 1;
          }
          cVar3 = FUN_26cfd3ac0(lVar9,0x38,bVar5,0xbf800000,0);
          if (cVar3 != '\0') {
            FUN_26cfc90e0(param_1,0x38);
          }
          FUN_26cf33f00();
          FUN_26cf2c3a0();
          if ((ulonglong)*(byte *)(lVar10 + 500) < 3) {
            puVar11 = (&PTR_s_15_x_15_26d11f348)[(ulonglong)*(byte *)(lVar10 + 500) * 3];
            if (puVar11 == (undefined *)0x0) {
              puVar11 = &DAT_26d13d9e4;
            }
          }
          else {
            puVar11 = &DAT_26d13d9e4;
          }
          cVar3 = FUN_26cf04a80("##preset",puVar11,0);
          if (cVar3 != '\0') {
            cVar3 = '\0';
            lVar9 = 0;
            do {
              local_c8 = 0;
              bVar5 = (&DAT_26d11f2a7)[lVar9];
              if (bVar5 < 3) {
                puVar11 = (&PTR_s_15_x_15_26d11f348)[(ulonglong)bVar5 * 3];
                if (puVar11 == (undefined *)0x0) {
                  puVar11 = &DAT_26d13d9e4;
                }
              }
              else {
                puVar11 = &DAT_26d13d9e4;
              }
              cVar6 = FUN_26cf0a7c0(puVar11,*(byte *)(lVar10 + 500) == bVar5,&local_c8);
              if (cVar6 == '\0') {
                if (bVar5 == *(byte *)(lVar10 + 500)) goto LAB_26ceb6868;
              }
              else {
                *(byte *)(lVar10 + 500) = bVar5;
                cVar3 = cVar6;
LAB_26ceb6868:
                FUN_26cf33d40();
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != 3);
            FUN_26cf4ec80();
            if (cVar3 != '\0') {
              uStack_c0 = 0x3c;
              local_c8 = 0x1e0000000f;
              uVar7 = 0x1e;
              if (*(byte *)(lVar10 + 500) < 3) {
                uVar7 = *(undefined4 *)
                         ((longlong)&local_c8 + (ulonglong)*(byte *)(lVar10 + 500) * 4);
              }
              dVar14 = (double)FUN_26cf4ceb0();
              dVar14 = dVar14 + DAT_26d08f018;
              *(undefined1 (*) [16])(lVar10 + 0x1f8) = (undefined1  [16])0x0;
              *(undefined1 *)(lVar10 + 0x1f8) = 4;
              *(undefined4 *)(lVar10 + 0x1fc) = uVar7;
              *(double *)(lVar10 + 0x200) = dVar14;
              FUN_26cf34ab0();
            }
          }
          FUN_26cf4fec0();
        }
        FUN_26cf122a0(1);
        FUN_26cf31790();
        auVar2 = vunpcklps_avx(ZEXT416((uint)((float)uVar8 + fVar13)),ZEXT416(extraout_var));
        uVar1 = vmovlps_avx(auVar2);
        FUN_26cfc8f60(&local_c8,lVar10,0x38);
        uStack_1a0 = CONCAT44(uStack_bc,uStack_c0);
        local_1a8 = local_c8;
        uStack_190 = uStack_b0;
        local_188 = local_a8;
        uStack_180 = uStack_a0;
        uStack_178 = uStack_98;
        uStack_170 = uStack_90;
        uStack_168 = uStack_88;
        uStack_160 = uStack_80;
        uStack_158 = uStack_78;
        auVar15 = ZEXT1664(auVar15._0_16_);
        FUN_26cfec840(0x38,bVar4,&local_1a8,uVar8,uVar1);
        FUN_26cf4bb20();
        FUN_26cf4bb80(PTR_s_ResizeBetterSafehouse_26d090328);
        uVar8 = FUN_26cf31790();
        fVar13 = (float)FUN_26cf3a190();
        lVar9 = FUN_26cf50ae0();
        local_128 = (ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar9 + 0x5c));
        FUN_26cf1d2b0(0x11,&local_128);
        local_128 = 0;
        cVar3 = FUN_26cf05580("##feature-row",0x406010,&local_128);
        if (cVar3 != '\0') {
          FUN_26cf2ca80("control",8,0,0);
          FUN_26cf2ca80("parameter",0x10,auVar15._0_8_,0);
          FUN_26cf1ea20();
          FUN_26cf33f90();
          lVar9 = *(longlong *)(param_1 + 8);
          bVar5 = bVar4 | *(byte *)(lVar9 + 0x1498);
          if (bVar5 == 0) {
            bVar5 = FUN_26cfc94c0(param_1,0x3b);
            lVar9 = *(longlong *)(param_1 + 8);
            bVar5 = bVar5 ^ 1;
          }
          cVar3 = FUN_26cfd3ac0(lVar9,0x3b,bVar5,0xbf800000,0);
          if (cVar3 != '\0') {
            FUN_26cfc90e0(param_1,0x3b);
          }
          FUN_26cf33f00();
          FUN_26cf2c3a0();
          if ((ulonglong)*(byte *)(lVar10 + 0x1f5) < 4) {
            puVar11 = (&PTR_s_North_26d120948)[(ulonglong)*(byte *)(lVar10 + 0x1f5) * 3];
            if (puVar11 == (undefined *)0x0) {
              puVar11 = &DAT_26d13d9e4;
            }
          }
          else {
            puVar11 = &DAT_26d13d9e4;
          }
          cVar3 = FUN_26cf04a80("##direction",puVar11,0);
          if (cVar3 != '\0') {
            cVar3 = '\0';
            pbVar12 = &DAT_26d1207d1;
            do {
              local_128 = 0;
              bVar5 = *pbVar12;
              if (bVar5 < 4) {
                puVar11 = (&PTR_s_North_26d120948)[(ulonglong)bVar5 * 3];
                if (puVar11 == (undefined *)0x0) {
                  puVar11 = &DAT_26d13d9e4;
                }
              }
              else {
                puVar11 = &DAT_26d13d9e4;
              }
              cVar6 = FUN_26cf0a7c0(puVar11,*(byte *)(lVar10 + 0x1f5) == bVar5,&local_128);
              if (cVar6 == '\0') {
                if (bVar5 == *(byte *)(lVar10 + 0x1f5)) goto LAB_26ceb6aa7;
              }
              else {
                *(byte *)(lVar10 + 0x1f5) = bVar5;
                cVar3 = cVar6;
LAB_26ceb6aa7:
                FUN_26cf33d40();
              }
              pbVar12 = pbVar12 + 1;
            } while (pbVar12 != &DAT_26d1207d5);
            FUN_26cf4ec80();
            if (cVar3 != '\0') {
              FUN_26cf34ab0();
            }
          }
          FUN_26cf4fec0();
        }
        FUN_26cf122a0(1);
        FUN_26cf31790();
        auVar2 = vunpcklps_avx(ZEXT416((uint)(fVar13 + (float)uVar8)),ZEXT416(extraout_var_00));
        FUN_26cfc8f60(&local_128,lVar10,0x3b);
        local_1a8 = local_128;
        uStack_1a0 = uStack_120;
        uStack_198 = uStack_118;
        uStack_190 = uStack_110;
        local_188 = local_108;
        uStack_180 = uStack_100;
        uStack_178 = uStack_f8;
        uStack_170 = uStack_f0;
        uStack_168 = uStack_e8;
        uStack_160 = uStack_e0;
        uStack_158 = uStack_d8;
        FUN_26cfec840(0x3b,bVar4,&local_1a8,uVar8,auVar2._0_8_);
        FUN_26cf4bb20();
      }
      FUN_26cfefe60(local_148);
    }
  }
  return;
}


/* Address: 26ceb6b80; Name: FUN_26ceb6b80; Status: ok */

void FUN_26ceb6b80(undefined8 *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 local_28 [17];
  char local_17;
  
  FUN_26cfc9960(local_28,param_1[1],0xe,1);
  if (local_17 != '\0') {
    lVar1 = param_1[1];
    cVar2 = FUN_26cfd3d50(lVar1,0x33,*(undefined1 *)(lVar1 + 0x8b3));
    if (cVar2 != '\0') {
      FUN_26cfc90e0(param_1,0x33);
    }
    cVar2 = FUN_26cfd3d50(lVar1,0x34,*(undefined1 *)(lVar1 + 0x8b4));
    if (cVar2 != '\0') {
      FUN_26cfc90e0(param_1,0x34);
    }
  }
  FUN_26cfefe60(local_28);
  FUN_26cfc9960(local_28,param_1[1],0xf,1);
  if (local_17 != '\0') {
    lVar1 = param_1[1];
    cVar2 = FUN_26cfd3d50(lVar1,0,*(undefined1 *)(lVar1 + 0x218));
    if (cVar2 != '\0') {
      FUN_26cfc90e0(param_1,0);
    }
    cVar2 = FUN_26cfd3d50(lVar1,0x3d,*(undefined1 *)(lVar1 + 0x219));
    if (cVar2 != '\0') {
      FUN_26cfc90e0(param_1,0x3d);
    }
    FUN_26cfe95c0(param_1[1]);
  }
  FUN_26cfefe60(local_28);
  FUN_26cfc9960(local_28,param_1[1],0x10,1);
  if (local_17 == '\0') {
    FUN_26cfefe60(local_28);
    return;
  }
  FUN_26d036bc0(*param_1,param_1[1]);
  FUN_26cfefe60(local_28);
  return;
}


/* Address: 26ceb6d30; Name: FUN_26ceb6d30; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ceb6d30(undefined8 *param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong local_28;
  ulonglong local_20;
  
  if (((*(byte *)(param_2 + 0x4c) & 0xfd) == 1) && (*(float *)(param_2 + 0x1c) <= DAT_26d08de90)) {
    auVar5 = vandps_avx(ZEXT416((uint)param_3),_DAT_26d08dd30);
    if (auVar5._0_4_ <= DAT_26d08dd40) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_3;
      auVar5 = vshufps_avx(auVar5,auVar5,0x55);
      auVar5 = vandps_avx(auVar5,_DAT_26d08dd30);
      if ((auVar5._0_4_ <= DAT_26d08dd40) &&
         (auVar5 = vandps_avx(ZEXT416((uint)param_4),_DAT_26d08dd30), auVar5._0_4_ <= DAT_26d08dd40)
         ) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = param_4;
        auVar5 = vshufps_avx(auVar6,auVar6,0x55);
        auVar5 = vandps_avx(auVar5,_DAT_26d08dd30);
        if (auVar5._0_4_ <= DAT_26d08dd40) {
          bVar1 = *(byte *)(param_2 + 0x28);
          bVar2 = *(byte *)(param_2 + 0x29);
          bVar3 = *(byte *)(param_2 + 0x2a);
          auVar5 = vcmpss_avx(ZEXT416(*(uint *)(param_2 + 0x24)),ZEXT816(0) << 0x20,0x15);
          auVar5 = vandps_avx(auVar5,ZEXT416(*(uint *)(param_2 + 0x24)));
          auVar5 = vminss_avx(ZEXT416(DAT_26d08def0),auVar5);
          iVar4 = lroundf((float)(((uint)*(byte *)(param_2 + 0x2b) * 2) / 3) * auVar5._0_4_);
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          if (0xff < iVar4) {
            iVar4 = 0xff;
          }
          local_28 = param_3;
          local_20 = param_4;
          FUN_26cea4480(*param_1,&local_28,&local_20,
                        (uint)bVar3 << 0x10 | (uint)bVar2 << 8 | (uint)bVar1 | iVar4 << 0x18,
                        0x3fa00000);
        }
      }
    }
  }
  return;
}


/* Address: 26ceb6ea0; Name: FUN_26ceb6ea0; Status: ok */

void FUN_26ceb6ea0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  size_t _Size;
  undefined1 *_Src;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *_Dst;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  ulonglong *puStack_560;
  undefined8 *local_538;
  undefined8 *local_530;
  undefined8 *local_528;
  undefined1 local_4b8 [16];
  undefined8 *local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined8 local_488;
  char *local_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined *local_460;
  ulonglong *local_458;
  ulonglong *puStack_450;
  undefined4 uStack_44c;
  ulonglong uStack_448;
  undefined8 uStack_440;
  ulonglong *local_438;
  ulonglong *puStack_430;
  undefined4 uStack_42c;
  ulonglong uStack_428;
  undefined8 uStack_420;
  ulonglong *local_418;
  ulonglong *puStack_410;
  undefined4 uStack_40c;
  ulonglong uStack_408;
  undefined8 uStack_400;
  ulonglong *local_3f8;
  ulonglong *puStack_3f0;
  undefined4 uStack_3ec;
  ulonglong uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  ulonglong *puStack_3d0;
  undefined8 uStack_3c8;
  ulonglong uStack_3c0;
  undefined8 uStack_3b8;
  ulonglong *puStack_3b0;
  undefined8 uStack_3a8;
  ulonglong uStack_3a0;
  undefined8 local_398;
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 local_378;
  ulonglong *puStack_370;
  undefined8 uStack_368;
  ulonglong uStack_360;
  undefined8 uStack_358;
  ulonglong *puStack_350;
  undefined8 uStack_348;
  ulonglong uStack_340;
  undefined8 local_338;
  ulonglong *puStack_330;
  undefined1 auStack_328 [16];
  ulonglong local_318;
  ulonglong *puStack_310;
  undefined8 uStack_308;
  ulonglong uStack_300;
  undefined8 uStack_2f8;
  ulonglong *puStack_2f0;
  undefined8 uStack_2e8;
  ulonglong uStack_2e0;
  undefined8 local_2d8;
  ulonglong *puStack_2d0;
  undefined8 uStack_2c8;
  ulonglong uStack_2c0;
  undefined8 uStack_2b8;
  ulonglong *puStack_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 local_298;
  ulonglong *puStack_290;
  undefined1 auStack_288 [16];
  undefined8 local_278;
  ulonglong *puStack_270;
  undefined1 local_268 [32];
  ulonglong *local_248;
  ulonglong *local_240;
  undefined4 uStack_23c;
  ulonglong local_238;
  undefined8 uStack_230;
  ulonglong *local_228;
  ulonglong *local_220;
  undefined4 uStack_21c;
  ulonglong local_218;
  undefined8 uStack_210;
  ulonglong *local_208;
  ulonglong *local_200;
  undefined4 uStack_1fc;
  ulonglong local_1f8;
  undefined8 uStack_1f0;
  ulonglong *local_1e8;
  ulonglong *local_1e0;
  undefined4 uStack_1dc;
  ulonglong local_1d8;
  undefined8 uStack_1d0;
  undefined1 local_1c8;
  ulonglong *local_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 uStack_1a8;
  ulonglong *local_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 uStack_188;
  undefined1 local_180 [16];
  undefined8 local_170;
  undefined1 local_168;
  ulonglong *local_160;
  undefined8 local_158;
  ulonglong local_150;
  undefined8 uStack_148;
  ulonglong *local_140;
  undefined8 local_138;
  ulonglong local_130;
  undefined8 uStack_128;
  ulonglong *local_120;
  undefined1 local_118 [16];
  ulonglong local_108;
  ulonglong *local_100;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined8 uStack_e8;
  ulonglong *local_e0;
  undefined8 local_d8;
  ulonglong local_d0;
  undefined8 uStack_c8;
  ulonglong *local_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  ulonglong *local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  
  plVar5 = *(longlong **)(param_2 + 0x40);
  puVar20 = (undefined8 *)*plVar5;
  puVar25 = (undefined8 *)plVar5[1];
  puVar18 = puVar20;
  if (puVar20 != puVar25) {
    do {
      puVar19 = (undefined8 *)puVar18[0x3f];
      puVar16 = (undefined8 *)puVar18[0x3e];
      if (puVar19 != puVar16) {
        do {
          if ((undefined8 *)*puVar16 != puVar16 + 2) {
            free((undefined8 *)*puVar16);
          }
          puVar16 = puVar16 + 4;
        } while (puVar19 != puVar16);
        puVar16 = (undefined8 *)puVar18[0x3e];
      }
      if (puVar16 != (undefined8 *)0x0) {
        free(puVar16);
      }
      if ((undefined8 *)puVar18[0x35] != puVar18 + 0x37) {
        free((undefined8 *)puVar18[0x35]);
      }
      if ((undefined8 *)puVar18[0x31] != puVar18 + 0x33) {
        free((undefined8 *)puVar18[0x31]);
      }
      if ((undefined8 *)puVar18[0x2d] != puVar18 + 0x2f) {
        free((undefined8 *)puVar18[0x2d]);
      }
      puVar19 = (undefined8 *)puVar18[0x2b];
      puVar16 = (undefined8 *)puVar18[0x2a];
      if (puVar19 != puVar16) {
        do {
          if ((undefined8 *)puVar16[4] != puVar16 + 6) {
            free((undefined8 *)puVar16[4]);
          }
          if ((undefined8 *)*puVar16 != puVar16 + 2) {
            free((undefined8 *)*puVar16);
          }
          puVar16 = puVar16 + 10;
        } while (puVar19 != puVar16);
        puVar16 = (undefined8 *)puVar18[0x2a];
      }
      if (puVar16 != (undefined8 *)0x0) {
        free(puVar16);
      }
      if ((undefined8 *)puVar18[0x25] != puVar18 + 0x27) {
        free((undefined8 *)puVar18[0x25]);
      }
      if ((undefined8 *)puVar18[0x21] != puVar18 + 0x23) {
        free((undefined8 *)puVar18[0x21]);
      }
      puVar19 = (undefined8 *)puVar18[0x1e];
      puVar16 = (undefined8 *)puVar18[0x1d];
      if (puVar19 != puVar16) {
        do {
          if ((undefined8 *)*puVar16 != puVar16 + 2) {
            free((undefined8 *)*puVar16);
          }
          puVar16 = puVar16 + 5;
        } while (puVar19 != puVar16);
        puVar16 = (undefined8 *)puVar18[0x1d];
      }
      if (puVar16 != (undefined8 *)0x0) {
        free(puVar16);
      }
      if ((undefined8 *)puVar18[0x19] != puVar18 + 0x1b) {
        free((undefined8 *)puVar18[0x19]);
      }
      if ((undefined8 *)puVar18[0x15] != puVar18 + 0x17) {
        free((undefined8 *)puVar18[0x15]);
      }
      if ((undefined8 *)puVar18[0x10] != puVar18 + 0x12) {
        free((undefined8 *)puVar18[0x10]);
      }
      if ((undefined8 *)puVar18[0xc] != puVar18 + 0xe) {
        free((undefined8 *)puVar18[0xc]);
      }
      if ((undefined8 *)puVar18[8] != puVar18 + 10) {
        free((undefined8 *)puVar18[8]);
      }
      if ((undefined8 *)puVar18[4] != puVar18 + 6) {
        free((undefined8 *)puVar18[4]);
      }
      if ((undefined8 *)*puVar18 != puVar18 + 2) {
        free((undefined8 *)*puVar18);
      }
      puVar18 = puVar18 + 0x41;
    } while (puVar25 != puVar18);
    plVar5[1] = (longlong)puVar20;
  }
  puVar20 = DAT_26d165128;
  if (DAT_26d165128 != DAT_26d165120) {
    auVar36 = ZEXT1664((undefined1  [16])0x0);
    puVar25 = DAT_26d165120;
    do {
      puStack_560 = auVar36._8_8_;
      local_458 = (ulonglong *)0x0;
      puStack_450 = puStack_560;
      uStack_448 = 0;
      uStack_440 = 0;
      local_438 = (ulonglong *)0x0;
      puStack_430 = puStack_560;
      uStack_428 = 0;
      uStack_420 = 0;
      local_418 = (ulonglong *)0x0;
      puStack_410 = puStack_560;
      uStack_408 = 0;
      uStack_400 = 0;
      local_3f8 = (ulonglong *)0x0;
      puStack_3f0 = puStack_560;
      uStack_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      puStack_3d0 = puStack_560;
      uStack_3c8 = 0;
      uStack_3c0 = 0;
      uStack_3b8 = 0;
      puStack_3b0 = puStack_560;
      uStack_3a8 = 0;
      uStack_3a0 = 0;
      local_398 = 0;
      auStack_390 = auVar36._8_16_;
      uStack_380 = 0;
      local_378 = 0;
      puStack_370 = puStack_560;
      uStack_368 = 0;
      uStack_360 = 0;
      uStack_358 = 0;
      puStack_350 = puStack_560;
      uStack_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      puStack_330 = puStack_560;
      auStack_328 = (undefined1  [16])0x0;
      local_318 = 0;
      puStack_310 = puStack_560;
      uStack_308 = 0;
      uStack_300 = 0;
      uStack_2f8 = 0;
      puStack_2f0 = puStack_560;
      uStack_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      puStack_2d0 = puStack_560;
      uStack_2c8 = 0;
      uStack_2c0 = 0;
      uStack_2b8 = 0;
      puStack_2b0 = puStack_560;
      uStack_2a8 = 0;
      uStack_2a4 = 0;
      uStack_2a0 = 0;
      uStack_29c = 0;
      local_298 = 0;
      puStack_290 = puStack_560;
      auStack_288 = (undefined1  [16])0x0;
      local_278 = 0;
      puStack_270 = puStack_560;
      if (*(char *)(puVar25 + 8) == '\0') {
LAB_26ceb7317:
        local_478 = puVar25[1];
        local_470 = *puVar25;
        local_468 = 0;
        local_488 = 0x26;
        local_480 = "Presets: invalid or duplicate record: ";
        local_460 = &DAT_26d11b9e0;
        local_4a0 = 3;
        local_4a8 = &local_488;
        local_268 = auVar36._0_32_;
        FUN_26d01d7e0(local_268,&local_4a8);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = &local_488;
        local_4b8 = vpinsrq_avx(auVar35,0x26d060c50,1);
        local_488 = local_268._8_8_;
        local_480 = (char *)local_268._0_8_;
        FUN_26cff3d00(local_4b8);
        if ((undefined1 *)local_268._0_8_ != local_268 + 0x10) {
LAB_26ceb7409:
          free((void *)local_268._0_8_);
        }
      }
      else {
        local_498 = puVar25[5];
        local_490 = puVar25[4];
        FUN_26cfad920(&local_458);
        if ((char)puStack_270 == '\0') goto LAB_26ceb7317;
        puVar18 = (undefined8 *)plVar5[1];
        for (puVar19 = (undefined8 *)*plVar5; puVar19 != puVar18; puVar19 = puVar19 + 0x41) {
          _Size = puVar19[1];
          if ((_Size == puVar25[1]) &&
             ((_Size == 0 || (iVar12 = memcmp((void *)*puVar19,(void *)*puVar25,_Size), iVar12 == 0)
              ))) {
            if (puVar18 != puVar19) goto LAB_26ceb7317;
            break;
          }
        }
        memset(local_268,0,0x208);
        auVar32 = local_268;
        uVar17 = puVar25[1];
        local_268._0_8_ = local_268 + 0x10;
        auVar31 = local_268;
        _Src = (undefined1 *)*puVar25;
        local_538 = (undefined8 *)(uVar17 + 1);
        if (uVar17 < 0x10) {
          if (uVar17 != 0) {
            _Dst = local_268 + 0x10;
            goto LAB_26ceb841b;
          }
          local_538 = (undefined8 *)0x1;
          local_268._17_15_ = auVar32._17_15_;
          local_268._0_16_ = auVar31._0_16_;
          local_268[0x10] = *_Src;
        }
        else {
          lVar14 = (ulonglong)
                   ((((uint)(uVar17 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar17 + 0x10) >> 0x3f)
                    ) - (int)local_538) + (longlong)local_538;
          _Dst = (undefined1 *)FUN_26d073360(lVar14);
          auVar32 = local_268;
          local_268._0_8_ = _Dst;
          auVar31 = local_268;
          local_268._24_8_ = auVar32._24_8_;
          local_268._0_16_ = auVar31._0_16_;
          local_268._16_8_ = lVar14 + -1;
LAB_26ceb841b:
          memcpy(_Dst,_Src,(size_t)local_538);
        }
        auVar32 = local_268;
        uVar9 = local_278;
        local_268._8_8_ = uVar17;
        auVar31 = local_268;
        local_248 = &local_238;
        if (local_458 == &uStack_448) {
          uVar15 = (longlong)puStack_450 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_238 = CONCAT71(local_238._1_7_,(undefined1)uStack_448);
                }
                else {
                  local_238 = CONCAT62(local_238._2_6_,(undefined2)uStack_448);
                  *(undefined2 *)((longlong)&uStack_23c + (uVar15 & 0xffffffff) + 2) =
                       *(undefined2 *)((longlong)&uStack_44c + (uVar15 & 0xffffffff) + 2);
                }
              }
              else {
                local_238 = CONCAT44(local_238._4_4_,(undefined4)uStack_448);
                *(undefined4 *)((longlong)&uStack_23c + (uVar15 & 0xffffffff)) =
                     *(undefined4 *)((longlong)&uStack_44c + (uVar15 & 0xffffffff));
              }
            }
            else {
              local_238 = uStack_448;
              *(undefined8 *)((longlong)&stack0xfffffffffffffdc0 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&stack0xfffffffffffffbb0 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_238 = uStack_448;
            uStack_230 = uStack_440;
            *(undefined8 *)((longlong)&local_248 + uVar15) =
                 *(undefined8 *)((longlong)&local_458 + uVar15);
            *(undefined8 *)((longlong)&stack0xfffffffffffffdc0 + uVar15) =
                 *(undefined8 *)((longlong)&stack0xfffffffffffffbb0 + uVar15);
          }
        }
        else {
          local_248 = local_458;
          local_238 = uStack_448;
        }
        local_458 = &uStack_448;
        local_240 = puStack_450;
        uStack_448 = uStack_448 & 0xffffffffffffff00;
        puStack_450 = (ulonglong *)0x0;
        local_228 = &local_218;
        if (local_438 == &uStack_428) {
          uVar15 = (longlong)puStack_430 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_218 = CONCAT71(local_218._1_7_,(undefined1)uStack_428);
                }
                else {
                  local_218 = CONCAT62(local_218._2_6_,(undefined2)uStack_428);
                  *(undefined2 *)((longlong)&uStack_21c + (uVar15 & 0xffffffff) + 2) =
                       *(undefined2 *)((longlong)&uStack_42c + (uVar15 & 0xffffffff) + 2);
                }
              }
              else {
                local_218 = CONCAT44(local_218._4_4_,(undefined4)uStack_428);
                *(undefined4 *)((longlong)&uStack_21c + (uVar15 & 0xffffffff)) =
                     *(undefined4 *)((longlong)&uStack_42c + (uVar15 & 0xffffffff));
              }
            }
            else {
              local_218 = uStack_428;
              *(undefined8 *)((longlong)&stack0xfffffffffffffde0 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&stack0xfffffffffffffbd0 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_218 = uStack_428;
            uStack_210 = uStack_420;
            *(undefined8 *)((longlong)&local_228 + uVar15) =
                 *(undefined8 *)((longlong)&local_438 + uVar15);
            *(undefined8 *)((longlong)&stack0xfffffffffffffde0 + uVar15) =
                 *(undefined8 *)((longlong)&stack0xfffffffffffffbd0 + uVar15);
          }
        }
        else {
          local_228 = local_438;
          local_218 = uStack_428;
        }
        local_438 = &uStack_428;
        local_220 = puStack_430;
        uStack_428 = uStack_428 & 0xffffffffffffff00;
        puStack_430 = (ulonglong *)0x0;
        local_208 = &local_1f8;
        if (local_418 == &uStack_408) {
          uVar15 = (longlong)puStack_410 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_1f8 = CONCAT71(local_1f8._1_7_,(undefined1)uStack_408);
                }
                else {
                  local_1f8 = CONCAT62(local_1f8._2_6_,(undefined2)uStack_408);
                  *(undefined2 *)((longlong)&uStack_1fc + (uVar15 & 0xffffffff) + 2) =
                       *(undefined2 *)((longlong)&uStack_40c + (uVar15 & 0xffffffff) + 2);
                }
              }
              else {
                local_1f8 = CONCAT44(local_1f8._4_4_,(undefined4)uStack_408);
                *(undefined4 *)((longlong)&uStack_1fc + (uVar15 & 0xffffffff)) =
                     *(undefined4 *)((longlong)&uStack_40c + (uVar15 & 0xffffffff));
              }
            }
            else {
              local_1f8 = uStack_408;
              *(undefined8 *)((longlong)&stack0xfffffffffffffe00 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&stack0xfffffffffffffbf0 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_1f8 = uStack_408;
            uStack_1f0 = uStack_400;
            *(undefined8 *)((longlong)&local_208 + uVar15) =
                 *(undefined8 *)((longlong)&local_418 + uVar15);
            *(undefined8 *)((longlong)&stack0xfffffffffffffe00 + uVar15) =
                 *(undefined8 *)((longlong)&stack0xfffffffffffffbf0 + uVar15);
          }
        }
        else {
          local_208 = local_418;
          local_1f8 = uStack_408;
        }
        local_418 = &uStack_408;
        local_200 = puStack_410;
        uStack_408 = uStack_408 & 0xffffffffffffff00;
        puStack_410 = (ulonglong *)0x0;
        local_1e8 = &local_1d8;
        if (local_3f8 == &uStack_3e8) {
          uVar15 = (longlong)puStack_3f0 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_1d8 = CONCAT71(local_1d8._1_7_,(undefined1)uStack_3e8);
                }
                else {
                  local_1d8 = CONCAT62(local_1d8._2_6_,(undefined2)uStack_3e8);
                  *(undefined2 *)((longlong)&uStack_1dc + (uVar15 & 0xffffffff) + 2) =
                       *(undefined2 *)((longlong)&uStack_3ec + (uVar15 & 0xffffffff) + 2);
                }
              }
              else {
                local_1d8 = CONCAT44(local_1d8._4_4_,(undefined4)uStack_3e8);
                *(undefined4 *)((longlong)&uStack_1dc + (uVar15 & 0xffffffff)) =
                     *(undefined4 *)((longlong)&uStack_3ec + (uVar15 & 0xffffffff));
              }
            }
            else {
              local_1d8 = uStack_3e8;
              *(undefined8 *)((longlong)&stack0xfffffffffffffe20 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&stack0xfffffffffffffc10 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_1d8 = uStack_3e8;
            uStack_1d0 = uStack_3e0;
            *(undefined8 *)((longlong)&local_1e8 + uVar15) =
                 *(undefined8 *)((longlong)&local_3f8 + uVar15);
            *(undefined8 *)((longlong)&stack0xfffffffffffffe20 + uVar15) =
                 *(undefined8 *)((longlong)&stack0xfffffffffffffc10 + uVar15);
          }
        }
        else {
          local_1e8 = local_3f8;
          local_1d8 = uStack_3e8;
        }
        local_3f8 = &uStack_3e8;
        local_1e0 = puStack_3f0;
        local_1c8 = (undefined1)local_3d8;
        local_1c0 = &local_1b0;
        uStack_3e8 = uStack_3e8 & 0xffffffffffffff00;
        puStack_3f0 = (ulonglong *)0x0;
        if (puStack_3d0 == &uStack_3c0) {
          uVar15 = uStack_3c8 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_1b0 = CONCAT71(local_1b0._1_7_,(undefined1)uStack_3c0);
                }
                else {
                  local_1b0 = CONCAT62(local_1b0._2_6_,(undefined2)uStack_3c0);
                  *(undefined2 *)((longlong)&local_1b8 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_3c8 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_1b0 = CONCAT44(local_1b0._4_4_,(undefined4)uStack_3c0);
                *(undefined4 *)((longlong)&local_1b8 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_3c8 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_1b0 = uStack_3c0;
              *(undefined8 *)((longlong)&local_1b8 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_3c8 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_1b0 = uStack_3c0;
            uStack_1a8 = uStack_3b8;
            *(undefined8 *)((longlong)&local_1c0 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_3d0 + uVar15);
            *(undefined8 *)((longlong)&local_1b8 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_3c8 + uVar15);
          }
        }
        else {
          local_1c0 = puStack_3d0;
          local_1b0 = uStack_3c0;
        }
        puStack_3d0 = &uStack_3c0;
        local_1a0 = &local_190;
        local_1b8 = uStack_3c8;
        uStack_3c0 = uStack_3c0 & 0xffffffffffffff00;
        uStack_3c8 = 0;
        if (puStack_3b0 == &uStack_3a0) {
          uVar15 = uStack_3a8 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_190 = CONCAT71(local_190._1_7_,(undefined1)uStack_3a0);
                }
                else {
                  local_190 = CONCAT62(local_190._2_6_,(undefined2)uStack_3a0);
                  *(undefined2 *)((longlong)&local_198 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_3a8 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_190 = CONCAT44(local_190._4_4_,(undefined4)uStack_3a0);
                *(undefined4 *)((longlong)&local_198 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_3a8 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_190 = uStack_3a0;
              *(undefined8 *)((longlong)&local_198 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_3a8 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_190 = uStack_3a0;
            uStack_188 = local_398;
            *(undefined8 *)((longlong)&local_1a0 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_3b0 + uVar15);
            *(undefined8 *)((longlong)&local_198 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_3a8 + uVar15);
          }
        }
        else {
          local_1a0 = puStack_3b0;
          local_190 = uStack_3a0;
        }
        puStack_3b0 = &uStack_3a0;
        local_198 = uStack_3a8;
        local_170 = uStack_380;
        uStack_3a0 = uStack_3a0 & 0xffffffffffffff00;
        local_168 = (undefined1)local_378;
        local_160 = &local_150;
        local_180 = auStack_390;
        uStack_3a8 = 0;
        uStack_380 = 0;
        auStack_390 = (undefined1  [16])0x0;
        if (puStack_370 == &uStack_360) {
          uVar15 = uStack_368 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_150 = CONCAT71(local_150._1_7_,(undefined1)uStack_360);
                }
                else {
                  local_150 = CONCAT62(local_150._2_6_,(undefined2)uStack_360);
                  *(undefined2 *)((longlong)&local_158 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_368 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_150 = CONCAT44(local_150._4_4_,(undefined4)uStack_360);
                *(undefined4 *)((longlong)&local_158 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_368 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_150 = uStack_360;
              *(undefined8 *)((longlong)&local_158 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_368 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_150 = uStack_360;
            uStack_148 = uStack_358;
            *(undefined8 *)((longlong)&local_160 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_370 + uVar15);
            *(undefined8 *)((longlong)&local_158 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_368 + uVar15);
          }
        }
        else {
          local_160 = puStack_370;
          local_150 = uStack_360;
        }
        puStack_370 = &uStack_360;
        local_140 = &local_130;
        local_158 = uStack_368;
        uStack_360 = uStack_360 & 0xffffffffffffff00;
        uStack_368 = 0;
        if (puStack_350 == &uStack_340) {
          uVar15 = uStack_348 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_130 = CONCAT71(local_130._1_7_,(undefined1)uStack_340);
                }
                else {
                  local_130 = CONCAT62(local_130._2_6_,(undefined2)uStack_340);
                  *(undefined2 *)((longlong)&local_138 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_348 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_130 = CONCAT44(local_130._4_4_,(undefined4)uStack_340);
                *(undefined4 *)((longlong)&local_138 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_348 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_130 = uStack_340;
              *(undefined8 *)((longlong)&local_138 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_348 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_130 = uStack_340;
            uStack_128 = local_338;
            *(undefined8 *)((longlong)&local_140 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_350 + uVar15);
            *(undefined8 *)((longlong)&local_138 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_348 + uVar15);
          }
        }
        else {
          local_140 = puStack_350;
          local_130 = uStack_340;
        }
        puStack_350 = &uStack_340;
        local_138 = uStack_348;
        local_120 = puStack_330;
        uStack_340 = uStack_340 & 0xffffffffffffff00;
        local_108 = local_318;
        local_100 = &local_f0;
        local_118 = auStack_328;
        uStack_348 = 0;
        local_318 = 0;
        auStack_328 = (undefined1  [16])0x0;
        if (puStack_310 == &uStack_300) {
          uVar15 = uStack_308 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_f0 = CONCAT71(local_f0._1_7_,(undefined1)uStack_300);
                }
                else {
                  local_f0 = CONCAT62(local_f0._2_6_,(undefined2)uStack_300);
                  *(undefined2 *)((longlong)&local_f8 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_308 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_f0 = CONCAT44(local_f0._4_4_,(undefined4)uStack_300);
                *(undefined4 *)((longlong)&local_f8 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_308 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_f0 = uStack_300;
              *(undefined8 *)((longlong)&local_f8 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_308 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_f0 = uStack_300;
            uStack_e8 = uStack_2f8;
            *(undefined8 *)((longlong)&local_100 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_310 + uVar15);
            *(undefined8 *)((longlong)&local_f8 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_308 + uVar15);
          }
        }
        else {
          local_100 = puStack_310;
          local_f0 = uStack_300;
        }
        puStack_310 = &uStack_300;
        local_e0 = &local_d0;
        local_f8 = uStack_308;
        uStack_300 = uStack_300 & 0xffffffffffffff00;
        uStack_308 = 0;
        if (puStack_2f0 == &uStack_2e0) {
          uVar15 = uStack_2e8 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_d0 = CONCAT71(local_d0._1_7_,(undefined1)uStack_2e0);
                }
                else {
                  local_d0 = CONCAT62(local_d0._2_6_,(undefined2)uStack_2e0);
                  *(undefined2 *)((longlong)&local_d8 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_2e8 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_d0 = CONCAT44(local_d0._4_4_,(undefined4)uStack_2e0);
                *(undefined4 *)((longlong)&local_d8 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_2e8 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_d0 = uStack_2e0;
              *(undefined8 *)((longlong)&local_d8 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_2e8 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_d0 = uStack_2e0;
            uStack_c8 = local_2d8;
            *(undefined8 *)((longlong)&local_e0 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_2f0 + uVar15);
            *(undefined8 *)((longlong)&local_d8 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_2e8 + uVar15);
          }
        }
        else {
          local_e0 = puStack_2f0;
          local_d0 = uStack_2e0;
        }
        puStack_2f0 = &uStack_2e0;
        local_c0 = &local_b0;
        local_d8 = uStack_2e8;
        uStack_2e0 = uStack_2e0 & 0xffffffffffffff00;
        uStack_2e8 = 0;
        if (puStack_2d0 == &uStack_2c0) {
          uVar15 = uStack_2c8 + 1;
          uVar13 = (uint)uVar15;
          if (uVar13 < 0x10) {
            if (uVar13 < 8) {
              if (uVar13 < 4) {
                if (uVar13 < 2) {
                  local_b0 = CONCAT71(local_b0._1_7_,(undefined1)uStack_2c0);
                }
                else {
                  local_b0 = CONCAT62(local_b0._2_6_,(undefined2)uStack_2c0);
                  *(undefined2 *)((longlong)&local_b8 + (uVar15 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_2c8 + (uVar15 & 0xffffffff) + 6);
                }
              }
              else {
                local_b0 = CONCAT44(local_b0._4_4_,(undefined4)uStack_2c0);
                *(undefined4 *)((longlong)&local_b8 + (uVar15 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_2c8 + (uVar15 & 0xffffffff) + 4);
              }
            }
            else {
              local_b0 = uStack_2c0;
              *(undefined8 *)((longlong)&local_b8 + (uVar15 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_2c8 + (uVar15 & 0xffffffff));
            }
          }
          else {
            uVar15 = uVar15 & 0xffffffff;
            local_b0 = uStack_2c0;
            uStack_a8 = uStack_2b8;
            *(undefined8 *)((longlong)&local_c0 + uVar15) =
                 *(undefined8 *)((longlong)&puStack_2d0 + uVar15);
            *(undefined8 *)((longlong)&local_b8 + uVar15) =
                 *(undefined8 *)((longlong)&uStack_2c8 + uVar15);
          }
        }
        else {
          local_c0 = puStack_2d0;
          local_b0 = uStack_2c0;
        }
        puStack_2d0 = &uStack_2c0;
        uStack_2c0 = uStack_2c0 & 0xffffffffffffff00;
        local_a0 = puStack_2b0;
        local_78 = auStack_288;
        puVar18 = (undefined8 *)plVar5[1];
        local_98 = uStack_2a8;
        local_b8 = uStack_2c8;
        local_94 = CONCAT44(uStack_2a0,uStack_2a4);
        uStack_2c8 = 0;
        local_8c = uStack_29c;
        auStack_288 = (undefined1  [16])0x0;
        local_88 = local_298;
        local_80 = puStack_290._0_4_;
        local_278 = 0;
        local_68 = uVar9;
        if (puVar18 == (undefined8 *)plVar5[2]) {
          puVar19 = (undefined8 *)*plVar5;
          lVar14 = (longlong)puVar18 - (longlong)puVar19 >> 3;
          if (lVar14 * 0xfc0fc0fc0fc0fc1 == 0x3f03f03f03f03f) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar15 = lVar14 * 0x1f81f81f81f81f82;
          if (uVar15 == 0) {
            uVar15 = 1;
          }
          if (0x3f03f03f03f03f < uVar15) {
            uVar15 = 0x3f03f03f03f03f;
          }
          puVar16 = (undefined8 *)FUN_26d073360(uVar15 * 0x208);
          puVar22 = (undefined8 *)(((longlong)puVar18 - (longlong)puVar19) + (longlong)puVar16);
          *puVar22 = puVar22 + 2;
          if ((undefined1 *)local_268._0_8_ == local_268 + 0x10) {
            memcpy(puVar22 + 2,local_268 + 0x10,(size_t)local_538);
          }
          else {
            *puVar22 = local_268._0_8_;
            puVar22[2] = local_268._16_8_;
          }
          auVar32 = local_268;
          puVar22[1] = uVar17;
          local_268._0_8_ = local_268 + 0x10;
          auVar31 = local_268;
          local_268._17_15_ = auVar32._17_15_;
          local_268._0_16_ = auVar31._0_16_;
          local_268[0x10] = 0;
          local_268._8_8_ = 0;
          FUN_26cfbf0a0(puVar22 + 4,&local_248);
          puVar22 = puVar16;
          if (puVar18 != puVar19) {
            local_530 = puVar19 + 6;
            puVar26 = puVar19 + 2;
            auVar37 = ZEXT1664((undefined1  [16])0x0);
            local_538 = puVar19 + 10;
            puVar27 = puVar19 + 0x12;
            local_528 = puVar19 + 0xe;
            puVar28 = puVar19 + 0x1b;
            puVar21 = puVar19 + 0x17;
            while( true ) {
              puVar8 = puVar22 + 2;
              *puVar22 = puVar8;
              if ((undefined8 *)puVar21[-0x17] == puVar26) {
                uVar17 = puVar21[-0x16] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)puVar26;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar26 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)puVar26;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xe) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar26 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)puVar26;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xc) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar26 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *puVar26;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 8) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar26[1];
                  puVar24 = (undefined8 *)((longlong)puVar26 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *puVar26;
                  puVar22[3] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff));
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                *puVar22 = (undefined8 *)puVar21[-0x17];
                puVar22[2] = puVar21[-0x15];
              }
              uVar9 = puVar21[-0x16];
              puVar8 = puVar22 + 6;
              puVar21[-0x17] = puVar26;
              puVar21[-0x16] = 0;
              puVar22[1] = uVar9;
              *(undefined1 *)(puVar21 + -0x15) = 0;
              puVar22[4] = puVar8;
              if ((undefined8 *)puVar21[-0x13] == local_530) {
                uVar17 = puVar21[-0x12] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)local_530;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)local_530 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)local_530;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x2e) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)local_530 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)local_530;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x2c) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)local_530 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *local_530;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x28) = uVar9;
                  }
                }
                else {
                  uVar9 = local_530[1];
                  puVar24 = (undefined8 *)((longlong)local_530 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *local_530;
                  puVar22[7] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x20);
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                puVar22[4] = (undefined8 *)puVar21[-0x13];
                puVar22[6] = puVar21[-0x11];
              }
              uVar9 = puVar21[-0x12];
              puVar8 = puVar22 + 10;
              puVar21[-0x13] = local_530;
              puVar21[-0x12] = 0;
              puVar22[5] = uVar9;
              *(undefined1 *)(puVar21 + -0x11) = 0;
              puVar22[8] = puVar8;
              if ((undefined8 *)puVar21[-0xf] == local_538) {
                uVar17 = puVar21[-0xe] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)local_538;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)local_538 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)local_538;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x4e) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)local_538 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)local_538;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x4c) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)local_538 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *local_538;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x48) = uVar9;
                  }
                }
                else {
                  uVar9 = local_538[1];
                  puVar24 = (undefined8 *)((longlong)local_538 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *local_538;
                  puVar22[0xb] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x40);
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                puVar22[8] = (undefined8 *)puVar21[-0xf];
                puVar22[10] = puVar21[-0xd];
              }
              uVar9 = puVar21[-0xe];
              puVar8 = puVar22 + 0xe;
              puVar21[-0xf] = local_538;
              puVar21[-0xe] = 0;
              puVar22[9] = uVar9;
              *(undefined1 *)(puVar21 + -0xd) = 0;
              puVar22[0xc] = puVar8;
              if ((undefined8 *)puVar21[-0xb] == local_528) {
                uVar17 = puVar21[-10] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)local_528;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)local_528 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)local_528;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x6e) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)local_528 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)local_528;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x6c) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)local_528 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *local_528;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x68) = uVar9;
                  }
                }
                else {
                  uVar9 = local_528[1];
                  puVar24 = (undefined8 *)((longlong)local_528 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *local_528;
                  puVar22[0xf] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x60);
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                puVar22[0xc] = (undefined8 *)puVar21[-0xb];
                puVar22[0xe] = puVar21[-9];
              }
              uVar9 = puVar21[-10];
              puVar8 = puVar22 + 0x12;
              puVar21[-0xb] = local_528;
              puVar21[-10] = 0;
              puVar22[0xd] = uVar9;
              *(undefined1 *)(puVar21 + -9) = 0;
              puVar22[0x10] = puVar8;
              if ((undefined8 *)puVar21[-7] == puVar27) {
                uVar17 = puVar21[-6] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)puVar27;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar27 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)puVar27;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x8e) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar27 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)puVar27;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x8c) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar27 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *puVar27;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x88) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar27[1];
                  puVar24 = (undefined8 *)((longlong)puVar27 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *puVar27;
                  puVar22[0x13] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x80);
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                puVar22[0x10] = (undefined8 *)puVar21[-7];
                puVar22[0x12] = puVar21[-5];
              }
              uVar9 = puVar21[-6];
              puVar8 = puVar22 + 0x17;
              puVar21[-7] = puVar27;
              puVar21[-6] = 0;
              puVar22[0x11] = uVar9;
              *(undefined1 *)(puVar21 + -5) = 0;
              *(undefined1 *)(puVar22 + 0x14) = *(undefined1 *)(puVar21 + -3);
              puVar22[0x15] = puVar8;
              if ((undefined8 *)puVar21[-2] == puVar21) {
                uVar17 = puVar21[-1] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)puVar21;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar21 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)puVar21;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xb6) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar21 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)puVar21;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xb4) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar21 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *puVar21;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xb0) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar21[1];
                  puVar24 = (undefined8 *)((longlong)puVar21 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *puVar21;
                  puVar22[0x18] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xa8);
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                puVar22[0x15] = (undefined8 *)puVar21[-2];
                puVar22[0x17] = *puVar21;
              }
              uVar9 = puVar21[-1];
              puVar8 = puVar22 + 0x1b;
              puVar21[-2] = puVar21;
              puVar21[-1] = 0;
              puVar22[0x16] = uVar9;
              *(undefined1 *)puVar21 = 0;
              puVar22[0x19] = puVar8;
              if ((undefined8 *)puVar21[2] == puVar28) {
                uVar17 = puVar21[3] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar8 = *(undefined1 *)puVar28;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar28 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar8 = *(undefined2 *)puVar28;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xd6) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar28 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar8 = *(undefined4 *)puVar28;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xd4) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar28 + ((uVar17 & 0xffffffff) - 8));
                    *puVar8 = *puVar28;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0xd0) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar28[1];
                  puVar24 = (undefined8 *)((longlong)puVar28 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar24;
                  uVar11 = puVar24[1];
                  *puVar8 = *puVar28;
                  puVar22[0x1c] = uVar9;
                  puVar8 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 200);
                  *puVar8 = uVar10;
                  puVar8[1] = uVar11;
                }
              }
              else {
                puVar22[0x19] = (undefined8 *)puVar21[2];
                puVar22[0x1b] = puVar21[4];
              }
              uVar9 = puVar21[3];
              puVar21[2] = puVar28;
              puVar24 = puVar22 + 0x23;
              puVar8 = puVar21 + 0xc;
              puVar21[3] = 0;
              puVar22[0x1a] = uVar9;
              *(undefined1 *)(puVar21 + 4) = 0;
              uVar9 = puVar21[6];
              uVar10 = puVar21[7];
              puVar22[0x1f] = puVar21[8];
              puVar21[8] = 0;
              auVar35 = auVar37._0_16_;
              *(undefined1 (*) [16])(puVar21 + 6) = auVar35;
              *(undefined1 *)(puVar22 + 0x20) = *(undefined1 *)(puVar21 + 9);
              puVar22[0x21] = puVar24;
              puVar6 = (undefined8 *)puVar21[10];
              puVar22[0x1d] = uVar9;
              puVar22[0x1e] = uVar10;
              if (puVar6 == puVar8) {
                uVar17 = puVar21[0xb] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar24 = *(undefined1 *)puVar8;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x5e);
                        *(undefined2 *)puVar24 = *(undefined2 *)puVar8;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x116) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x5c);
                      *(undefined4 *)puVar24 = *(undefined4 *)puVar8;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x114) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x58);
                    *puVar24 = *puVar8;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x110) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar21[0xd];
                  puVar6 = (undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x50);
                  uVar10 = *puVar6;
                  uVar11 = puVar6[1];
                  *puVar24 = *puVar8;
                  puVar22[0x24] = uVar9;
                  puVar24 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x108);
                  *puVar24 = uVar10;
                  puVar24[1] = uVar11;
                }
              }
              else {
                puVar22[0x21] = puVar6;
                puVar22[0x23] = puVar21[0xc];
              }
              uVar9 = puVar21[0xb];
              puVar24 = puVar22 + 0x27;
              puVar21[10] = puVar8;
              puVar6 = puVar21 + 0x10;
              puVar21[0xb] = 0;
              puVar22[0x22] = uVar9;
              *(undefined1 *)(puVar21 + 0xc) = 0;
              puVar22[0x25] = puVar24;
              if ((undefined8 *)puVar21[0xe] == puVar6) {
                uVar17 = puVar21[0xf] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar24 = *(undefined1 *)puVar6;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x7e);
                        *(undefined2 *)puVar24 = *(undefined2 *)puVar6;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x136) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x7c);
                      *(undefined4 *)puVar24 = *(undefined4 *)puVar6;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x134) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x78);
                    *puVar24 = *puVar6;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x130) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar21[0x11];
                  puVar23 = (undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0x70);
                  uVar10 = *puVar23;
                  uVar11 = puVar23[1];
                  *puVar24 = *puVar6;
                  puVar22[0x28] = uVar9;
                  puVar24 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x128);
                  *puVar24 = uVar10;
                  puVar24[1] = uVar11;
                }
              }
              else {
                puVar22[0x25] = (undefined8 *)puVar21[0xe];
                puVar22[0x27] = puVar21[0x10];
              }
              uVar9 = puVar21[0xf];
              uVar4 = *(undefined4 *)(puVar21 + 0x12);
              puVar21[0xe] = puVar6;
              puVar24 = puVar22 + 0x2f;
              puVar21[0xf] = 0;
              uVar17 = puVar21[0x15];
              puVar23 = puVar21 + 0x18;
              puVar22[0x26] = uVar9;
              *(undefined1 *)(puVar21 + 0x10) = 0;
              auVar34._8_8_ = 0;
              auVar34._0_8_ = uVar17;
              auVar34 = vpinsrq_avx(auVar34,puVar24,1);
              *(undefined4 *)((longlong)puVar22 + 0x14c) = *(undefined4 *)((longlong)puVar21 + 0x94)
              ;
              uVar9 = puVar21[0x14];
              *(undefined4 *)(puVar22 + 0x29) = uVar4;
              puVar21[0x15] = 0;
              auVar30._8_8_ = 0;
              auVar30._0_8_ = puVar21[0x13];
              auVar30 = vpinsrq_avx(auVar30,uVar9,1);
              *(undefined1 (*) [16])(puVar21 + 0x13) = auVar35;
              auVar32._0_16_ = ZEXT116(0) * auVar34 + ZEXT116(1) * auVar30;
              auVar32._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar34
              ;
              *(undefined1 (*) [32])(puVar22 + 0x2a) = auVar32;
              if ((undefined8 *)puVar21[0x16] == puVar23) {
                uVar17 = puVar21[0x17] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar24 = *(undefined1 *)puVar23;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xbe);
                        *(undefined2 *)puVar24 = *(undefined2 *)puVar23;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x176) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xbc);
                      *(undefined4 *)puVar24 = *(undefined4 *)puVar23;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x174) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xb8);
                    *puVar24 = *puVar23;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x170) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar21[0x19];
                  puVar2 = (undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xb0);
                  uVar10 = *puVar2;
                  uVar11 = puVar2[1];
                  *puVar24 = *puVar23;
                  puVar22[0x30] = uVar9;
                  puVar24 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x168);
                  *puVar24 = uVar10;
                  puVar24[1] = uVar11;
                }
              }
              else {
                puVar22[0x2d] = (undefined8 *)puVar21[0x16];
                puVar22[0x2f] = puVar21[0x18];
              }
              uVar9 = puVar21[0x17];
              puVar24 = puVar22 + 0x33;
              puVar21[0x16] = puVar23;
              puVar21[0x17] = 0;
              puVar22[0x2e] = uVar9;
              puVar2 = puVar21 + 0x1c;
              *(undefined1 *)(puVar21 + 0x18) = 0;
              puVar22[0x31] = puVar24;
              if ((undefined8 *)puVar21[0x1a] == puVar2) {
                uVar17 = puVar21[0x1b] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar24 = *(undefined1 *)puVar2;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xde);
                        *(undefined2 *)puVar24 = *(undefined2 *)puVar2;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x196) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xdc);
                      *(undefined4 *)puVar24 = *(undefined4 *)puVar2;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x194) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xd8);
                    *puVar24 = *puVar2;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 400) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar21[0x1d];
                  puVar7 = (undefined8 *)((longlong)puVar21 + (uVar17 & 0xffffffff) + 0xd0);
                  uVar10 = *puVar7;
                  uVar11 = puVar7[1];
                  *puVar24 = *puVar2;
                  puVar22[0x34] = uVar9;
                  puVar24 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x188);
                  *puVar24 = uVar10;
                  puVar24[1] = uVar11;
                }
              }
              else {
                uVar9 = puVar21[0x1c];
                puVar22[0x31] = (undefined8 *)puVar21[0x1a];
                puVar22[0x33] = uVar9;
              }
              uVar9 = puVar21[0x1b];
              puVar24 = puVar22 + 0x37;
              puVar21[0x1a] = puVar2;
              puVar21[0x1b] = 0;
              puVar22[0x32] = uVar9;
              *(undefined1 *)(puVar21 + 0x1c) = 0;
              puVar22[0x35] = puVar24;
              puVar7 = (undefined8 *)puVar21[0x1e];
              if (puVar7 == puVar21 + 0x20) {
                uVar17 = puVar21[0x1f] + 1;
                uVar13 = (uint)uVar17;
                if (uVar13 < 0x10) {
                  if (uVar13 < 8) {
                    if (uVar13 < 4) {
                      if (uVar13 < 2) {
                        *(undefined1 *)puVar24 = *(undefined1 *)puVar7;
                      }
                      else {
                        uVar3 = *(undefined2 *)((longlong)puVar7 + ((uVar17 & 0xffffffff) - 2));
                        *(undefined2 *)puVar24 = *(undefined2 *)puVar7;
                        *(undefined2 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x1b6) = uVar3;
                      }
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)puVar7 + ((uVar17 & 0xffffffff) - 4));
                      *(undefined4 *)puVar24 = *(undefined4 *)puVar7;
                      *(undefined4 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x1b4) = uVar4;
                    }
                  }
                  else {
                    uVar9 = *(undefined8 *)((longlong)puVar7 + ((uVar17 & 0xffffffff) - 8));
                    *puVar24 = *puVar7;
                    *(undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x1b0) = uVar9;
                  }
                }
                else {
                  uVar9 = puVar7[1];
                  puVar1 = (undefined8 *)((longlong)puVar7 + ((uVar17 & 0xffffffff) - 0x10));
                  uVar10 = *puVar1;
                  uVar11 = puVar1[1];
                  *puVar24 = *puVar7;
                  puVar22[0x38] = uVar9;
                  puVar24 = (undefined8 *)((longlong)puVar22 + (uVar17 & 0xffffffff) + 0x1a8);
                  *puVar24 = uVar10;
                  puVar24[1] = uVar11;
                }
              }
              else {
                puVar22[0x35] = puVar7;
                puVar22[0x37] = puVar21[0x20];
              }
              uVar9 = puVar21[0x27];
              uVar10 = puVar21[0x28];
              puVar22[0x36] = puVar21[0x1f];
              puVar22[0x39] = puVar21[0x22];
              *(undefined4 *)(puVar22 + 0x3a) = *(undefined4 *)(puVar21 + 0x23);
              *(undefined8 *)((longlong)puVar22 + 0x1d4) =
                   *(undefined8 *)((longlong)puVar21 + 0x11c);
              *(undefined4 *)((longlong)puVar22 + 0x1dc) =
                   *(undefined4 *)((longlong)puVar21 + 0x124);
              puVar22[0x3c] = puVar21[0x25];
              uVar4 = *(undefined4 *)(puVar21 + 0x26);
              puVar22[0x3e] = uVar9;
              puVar22[0x3f] = uVar10;
              *(undefined4 *)(puVar22 + 0x3d) = uVar4;
              puVar22[0x40] = puVar21[0x29];
              if (puVar2 != (undefined8 *)puVar21[0x1a]) {
                auVar37 = ZEXT1664(auVar35);
                free((undefined8 *)puVar21[0x1a]);
              }
              if (puVar23 != (undefined8 *)puVar21[0x16]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[0x16]);
              }
              puVar24 = (undefined8 *)puVar21[0x14];
              puVar23 = (undefined8 *)puVar21[0x13];
              if (puVar24 != puVar23) {
                do {
                  if ((undefined8 *)puVar23[4] != puVar23 + 6) {
                    auVar37 = ZEXT1664(auVar37._0_16_);
                    free((undefined8 *)puVar23[4]);
                  }
                  if ((undefined8 *)*puVar23 != puVar23 + 2) {
                    auVar37 = ZEXT1664(auVar37._0_16_);
                    free((undefined8 *)*puVar23);
                  }
                  puVar23 = puVar23 + 10;
                } while (puVar24 != puVar23);
                puVar23 = (undefined8 *)puVar21[0x13];
              }
              if (puVar23 != (undefined8 *)0x0) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free(puVar23);
              }
              if (puVar6 != (undefined8 *)puVar21[0xe]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[0xe]);
              }
              if (puVar8 != (undefined8 *)puVar21[10]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[10]);
              }
              puVar8 = (undefined8 *)puVar21[7];
              puVar24 = (undefined8 *)puVar21[6];
              if (puVar8 != puVar24) {
                do {
                  if ((undefined8 *)*puVar24 != puVar24 + 2) {
                    auVar37 = ZEXT1664(auVar37._0_16_);
                    free((undefined8 *)*puVar24);
                  }
                  puVar24 = puVar24 + 5;
                } while (puVar8 != puVar24);
                puVar24 = (undefined8 *)puVar21[6];
              }
              if (puVar24 != (undefined8 *)0x0) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free(puVar24);
              }
              if (puVar28 != (undefined8 *)puVar21[2]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[2]);
              }
              if ((undefined8 *)puVar21[-2] != puVar21) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[-2]);
              }
              if (puVar27 != (undefined8 *)puVar21[-7]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[-7]);
              }
              if (local_528 != (undefined8 *)puVar21[-0xb]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[-0xb]);
              }
              if (local_538 != (undefined8 *)puVar21[-0xf]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[-0xf]);
              }
              if (local_530 != (undefined8 *)puVar21[-0x13]) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[-0x13]);
              }
              if ((undefined8 *)puVar21[-0x17] != puVar26) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                free((undefined8 *)puVar21[-0x17]);
              }
              local_530 = local_530 + 0x41;
              puVar22 = puVar22 + 0x41;
              puVar26 = puVar26 + 0x41;
              puVar27 = puVar27 + 0x41;
              local_538 = local_538 + 0x41;
              puVar28 = puVar28 + 0x41;
              local_528 = local_528 + 0x41;
              if (puVar18 == puVar21 + 0x2a) break;
              puVar21 = puVar21 + 0x41;
            }
          }
          if (puVar19 != (undefined8 *)0x0) {
            free(puVar19);
          }
          plVar5[1] = (longlong)(puVar22 + 0x41);
          *plVar5 = (longlong)puVar16;
          plVar5[2] = (longlong)(puVar16 + uVar15 * 0x41);
        }
        else {
          *puVar18 = puVar18 + 2;
          if ((undefined1 *)local_268._0_8_ == local_268 + 0x10) {
            memcpy(puVar18 + 2,local_268 + 0x10,(size_t)local_538);
          }
          else {
            *puVar18 = local_268._0_8_;
            local_268._16_8_ = auVar32._16_8_;
            puVar18[2] = local_268._16_8_;
            local_268 = auVar31;
          }
          uVar15 = local_108;
          auVar32 = local_268;
          puVar18[1] = uVar17;
          local_268._0_8_ = local_268 + 0x10;
          auVar31 = local_268;
          local_268._17_15_ = auVar32._17_15_;
          local_268._0_16_ = auVar31._0_16_;
          local_268[0x10] = 0;
          local_268._8_8_ = 0;
          puVar18[4] = puVar18 + 6;
          if (local_248 == &local_238) {
            uVar17 = (longlong)local_240 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 6) = (undefined1)local_238;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&uStack_23c + (uVar17 & 0xffffffff) + 2);
                    *(undefined2 *)(puVar18 + 6) = (undefined2)local_238;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x2e) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&uStack_23c + (uVar17 & 0xffffffff));
                  *(undefined4 *)(puVar18 + 6) = (undefined4)local_238;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x2c) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&stack0xfffffffffffffdc0 + (uVar17 & 0xffffffff));
                puVar18[6] = local_238;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x28) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_248 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&stack0xfffffffffffffdc0 + uVar17);
              puVar18[6] = local_238;
              puVar18[7] = uStack_230;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x20);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[4] = local_248;
            puVar18[6] = local_238;
          }
          puVar18[5] = local_240;
          local_248 = &local_238;
          local_238 = local_238 & 0xffffffffffffff00;
          local_240 = (ulonglong *)0x0;
          puVar18[8] = puVar18 + 10;
          if (local_228 == &local_218) {
            uVar17 = (longlong)local_220 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 10) = (undefined1)local_218;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&uStack_21c + (uVar17 & 0xffffffff) + 2);
                    *(undefined2 *)(puVar18 + 10) = (undefined2)local_218;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x4e) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&uStack_21c + (uVar17 & 0xffffffff));
                  *(undefined4 *)(puVar18 + 10) = (undefined4)local_218;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x4c) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&stack0xfffffffffffffde0 + (uVar17 & 0xffffffff));
                puVar18[10] = local_218;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x48) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_228 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&stack0xfffffffffffffde0 + uVar17);
              puVar18[10] = local_218;
              puVar18[0xb] = uStack_210;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x40);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[8] = local_228;
            puVar18[10] = local_218;
          }
          puVar18[9] = local_220;
          local_228 = &local_218;
          local_218 = local_218 & 0xffffffffffffff00;
          local_220 = (ulonglong *)0x0;
          puVar18[0xc] = puVar18 + 0xe;
          if (local_208 == &local_1f8) {
            uVar17 = (longlong)local_200 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0xe) = (undefined1)local_1f8;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&uStack_1fc + (uVar17 & 0xffffffff) + 2);
                    *(undefined2 *)(puVar18 + 0xe) = (undefined2)local_1f8;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x6e) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&uStack_1fc + (uVar17 & 0xffffffff));
                  *(undefined4 *)(puVar18 + 0xe) = (undefined4)local_1f8;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x6c) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&stack0xfffffffffffffe00 + (uVar17 & 0xffffffff));
                puVar18[0xe] = local_1f8;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x68) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_208 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&stack0xfffffffffffffe00 + uVar17);
              puVar18[0xe] = local_1f8;
              puVar18[0xf] = uStack_1f0;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x60);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0xc] = local_208;
            puVar18[0xe] = local_1f8;
          }
          puVar18[0xd] = local_200;
          local_208 = &local_1f8;
          local_1f8 = local_1f8 & 0xffffffffffffff00;
          local_200 = (ulonglong *)0x0;
          puVar18[0x10] = puVar18 + 0x12;
          if (local_1e8 == &local_1d8) {
            uVar17 = (longlong)local_1e0 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x12) = (undefined1)local_1d8;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&uStack_1dc + (uVar17 & 0xffffffff) + 2);
                    *(undefined2 *)(puVar18 + 0x12) = (undefined2)local_1d8;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x8e) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&uStack_1dc + (uVar17 & 0xffffffff));
                  *(undefined4 *)(puVar18 + 0x12) = (undefined4)local_1d8;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x8c) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&stack0xfffffffffffffe20 + (uVar17 & 0xffffffff));
                puVar18[0x12] = local_1d8;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x88) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_1e8 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&stack0xfffffffffffffe20 + uVar17);
              puVar18[0x12] = local_1d8;
              puVar18[0x13] = uStack_1d0;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x80);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x10] = local_1e8;
            puVar18[0x12] = local_1d8;
          }
          puVar18[0x11] = local_1e0;
          local_1e8 = &local_1d8;
          local_1d8 = local_1d8 & 0xffffffffffffff00;
          local_1e0 = (ulonglong *)0x0;
          *(undefined1 *)(puVar18 + 0x14) = local_1c8;
          puVar18[0x15] = puVar18 + 0x17;
          if (local_1c0 == &local_1b0) {
            uVar17 = local_1b8 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x17) = (undefined1)local_1b0;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_1b8 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x17) = (undefined2)local_1b0;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0xb6) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_1b8 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x17) = (undefined4)local_1b0;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0xb4) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_1b8 + (uVar17 & 0xffffffff));
                puVar18[0x17] = local_1b0;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0xb0) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_1c0 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_1b8 + uVar17);
              puVar18[0x17] = local_1b0;
              puVar18[0x18] = uStack_1a8;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0xa8);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x15] = local_1c0;
            puVar18[0x17] = local_1b0;
          }
          puVar18[0x16] = local_1b8;
          local_1c0 = &local_1b0;
          local_1b0 = local_1b0 & 0xffffffffffffff00;
          local_1b8 = 0;
          puVar18[0x19] = puVar18 + 0x1b;
          if (local_1a0 == &local_190) {
            uVar17 = local_198 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x1b) = (undefined1)local_190;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_198 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x1b) = (undefined2)local_190;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0xd6) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_198 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x1b) = (undefined4)local_190;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0xd4) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_198 + (uVar17 & 0xffffffff));
                puVar18[0x1b] = local_190;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0xd0) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_1a0 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_198 + uVar17);
              puVar18[0x1b] = local_190;
              puVar18[0x1c] = uStack_188;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 200);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x19] = local_1a0;
            puVar18[0x1b] = local_190;
          }
          puVar18[0x1a] = local_198;
          local_1a0 = &local_190;
          local_190 = local_190 & 0xffffffffffffff00;
          local_198 = 0;
          puVar18[0x1f] = local_170;
          puVar18[0x1d] = local_180._0_8_;
          puVar18[0x1e] = local_180._8_8_;
          local_170 = 0;
          local_180 = (undefined1  [16])0x0;
          *(undefined1 *)(puVar18 + 0x20) = local_168;
          puVar18[0x21] = puVar18 + 0x23;
          if (local_160 == &local_150) {
            uVar17 = local_158 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x23) = (undefined1)local_150;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_158 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x23) = (undefined2)local_150;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x116) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_158 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x23) = (undefined4)local_150;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x114) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_158 + (uVar17 & 0xffffffff));
                puVar18[0x23] = local_150;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x110) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_160 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_158 + uVar17);
              puVar18[0x23] = local_150;
              puVar18[0x24] = uStack_148;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x108);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x21] = local_160;
            puVar18[0x23] = local_150;
          }
          puVar18[0x22] = local_158;
          local_160 = &local_150;
          local_150 = local_150 & 0xffffffffffffff00;
          local_158 = 0;
          puVar18[0x25] = puVar18 + 0x27;
          if (local_140 == &local_130) {
            uVar17 = local_138 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x27) = (undefined1)local_130;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_138 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x27) = (undefined2)local_130;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x136) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_138 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x27) = (undefined4)local_130;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x134) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_138 + (uVar17 & 0xffffffff));
                puVar18[0x27] = local_130;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x130) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_140 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_138 + uVar17);
              puVar18[0x27] = local_130;
              puVar18[0x28] = uStack_128;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x128);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x25] = local_140;
            puVar18[0x27] = local_130;
          }
          puVar18[0x26] = local_138;
          local_140 = &local_130;
          local_130 = local_130 & 0xffffffffffffff00;
          local_138 = 0;
          puVar18[0x29] = local_120;
          auVar29._8_8_ = 0;
          auVar29._0_8_ = local_118._0_8_;
          auVar35 = vpinsrq_avx(auVar29,local_118._8_8_,1);
          local_108 = 0;
          local_118 = (undefined1  [16])0x0;
          auVar33._8_8_ = 0;
          auVar33._0_8_ = uVar15;
          auVar34 = vpinsrq_avx(auVar33,puVar18 + 0x2f,1);
          auVar31._0_16_ = ZEXT116(0) * auVar34 + ZEXT116(1) * auVar35;
          auVar31._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar34;
          *(undefined1 (*) [32])(puVar18 + 0x2a) = auVar31;
          if (local_100 == &local_f0) {
            uVar17 = local_f8 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x2f) = (undefined1)local_f0;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_f8 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x2f) = (undefined2)local_f0;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x176) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_f8 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x2f) = (undefined4)local_f0;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x174) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_f8 + (uVar17 & 0xffffffff));
                puVar18[0x2f] = local_f0;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x170) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_100 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_f8 + uVar17);
              puVar18[0x2f] = local_f0;
              puVar18[0x30] = uStack_e8;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x168);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x2d] = local_100;
            puVar18[0x2f] = local_f0;
          }
          puVar18[0x2e] = local_f8;
          local_100 = &local_f0;
          local_f0 = local_f0 & 0xffffffffffffff00;
          local_f8 = 0;
          puVar18[0x31] = puVar18 + 0x33;
          if (local_e0 == &local_d0) {
            uVar17 = local_d8 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x33) = (undefined1)local_d0;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_d8 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x33) = (undefined2)local_d0;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x196) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_d8 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x33) = (undefined4)local_d0;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x194) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_d8 + (uVar17 & 0xffffffff));
                puVar18[0x33] = local_d0;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 400) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_e0 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_d8 + uVar17);
              puVar18[0x33] = local_d0;
              puVar18[0x34] = uStack_c8;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x188);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x31] = local_e0;
            puVar18[0x33] = local_d0;
          }
          puVar18[0x32] = local_d8;
          local_e0 = &local_d0;
          local_d0 = local_d0 & 0xffffffffffffff00;
          local_d8 = 0;
          puVar18[0x35] = puVar18 + 0x37;
          if (local_c0 == &local_b0) {
            uVar17 = local_b8 + 1;
            uVar13 = (uint)uVar17;
            if (uVar13 < 0x10) {
              if (uVar13 < 8) {
                if (uVar13 < 4) {
                  if (uVar13 < 2) {
                    *(undefined1 *)(puVar18 + 0x37) = (undefined1)local_b0;
                  }
                  else {
                    uVar3 = *(undefined2 *)((longlong)&local_b8 + (uVar17 & 0xffffffff) + 6);
                    *(undefined2 *)(puVar18 + 0x37) = (undefined2)local_b0;
                    *(undefined2 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x1b6) = uVar3;
                  }
                }
                else {
                  uVar4 = *(undefined4 *)((longlong)&local_b8 + (uVar17 & 0xffffffff) + 4);
                  *(undefined4 *)(puVar18 + 0x37) = (undefined4)local_b0;
                  *(undefined4 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x1b4) = uVar4;
                }
              }
              else {
                uVar9 = *(undefined8 *)((longlong)&local_b8 + (uVar17 & 0xffffffff));
                puVar18[0x37] = local_b0;
                *(undefined8 *)((longlong)puVar18 + (uVar17 & 0xffffffff) + 0x1b0) = uVar9;
              }
            }
            else {
              uVar17 = uVar17 & 0xffffffff;
              uVar9 = *(undefined8 *)((longlong)&local_c0 + uVar17);
              uVar10 = *(undefined8 *)((longlong)&local_b8 + uVar17);
              puVar18[0x37] = local_b0;
              puVar18[0x38] = uStack_a8;
              puVar19 = (undefined8 *)((longlong)puVar18 + uVar17 + 0x1a8);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
            }
          }
          else {
            puVar18[0x35] = local_c0;
            puVar18[0x37] = local_b0;
          }
          local_c0 = &local_b0;
          puVar18[0x36] = local_b8;
          local_b0 = local_b0 & 0xffffffffffffff00;
          local_b8 = 0;
          puVar18[0x39] = local_a0;
          *(undefined4 *)(puVar18 + 0x3a) = local_98;
          *(undefined8 *)((longlong)puVar18 + 0x1d4) = local_94;
          *(undefined4 *)((longlong)puVar18 + 0x1dc) = local_8c;
          puVar18[0x3c] = local_88;
          puVar18[0x3e] = local_78._0_8_;
          puVar18[0x3f] = local_78._8_8_;
          *(undefined4 *)(puVar18 + 0x3d) = local_80;
          local_78 = (undefined1  [16])0x0;
          puVar18[0x40] = local_68;
          local_68 = 0;
          plVar5[1] = plVar5[1] + 0x208;
        }
        FUN_26cfc0ca0(&local_248);
        if ((undefined1 *)local_268._0_8_ != local_268 + 0x10) goto LAB_26ceb7409;
      }
      if ((char)puStack_270 != '\0') {
        uVar9 = auStack_288._8_8_;
        puStack_270 = (ulonglong *)((ulonglong)puStack_270 & 0xffffffffffffff00);
        puVar18 = (undefined8 *)auStack_288._0_8_;
        if (auStack_288._8_8_ != auStack_288._0_8_) {
          do {
            if ((undefined8 *)*puVar18 != puVar18 + 2) {
              free((undefined8 *)*puVar18);
            }
            puVar18 = puVar18 + 4;
          } while ((undefined8 *)uVar9 != puVar18);
        }
        if ((undefined8 *)auStack_288._0_8_ != (undefined8 *)0x0) {
          free((void *)auStack_288._0_8_);
        }
        if (puStack_2d0 != &uStack_2c0) {
          free(puStack_2d0);
        }
        if (puStack_2f0 != &uStack_2e0) {
          free(puStack_2f0);
        }
        if (puStack_310 != &uStack_300) {
          free(puStack_310);
        }
        uVar9 = auStack_328._8_8_;
        puVar18 = (undefined8 *)auStack_328._0_8_;
        if (auStack_328._8_8_ != auStack_328._0_8_) {
          do {
            if ((undefined8 *)puVar18[4] != puVar18 + 6) {
              free((undefined8 *)puVar18[4]);
            }
            if ((undefined8 *)*puVar18 != puVar18 + 2) {
              free((undefined8 *)*puVar18);
            }
            puVar18 = puVar18 + 10;
          } while ((undefined8 *)uVar9 != puVar18);
        }
        if ((undefined8 *)auStack_328._0_8_ != (undefined8 *)0x0) {
          free((void *)auStack_328._0_8_);
        }
        if (puStack_350 != &uStack_340) {
          free(puStack_350);
        }
        if (puStack_370 != &uStack_360) {
          free(puStack_370);
        }
        uVar9 = auStack_390._8_8_;
        puVar18 = (undefined8 *)auStack_390._0_8_;
        if (auStack_390._8_8_ != auStack_390._0_8_) {
          do {
            if ((undefined8 *)*puVar18 != puVar18 + 2) {
              free((undefined8 *)*puVar18);
            }
            puVar18 = puVar18 + 5;
          } while ((undefined8 *)uVar9 != puVar18);
        }
        if ((undefined8 *)auStack_390._0_8_ != (undefined8 *)0x0) {
          free((void *)auStack_390._0_8_);
        }
        if (puStack_3b0 != &uStack_3a0) {
          free(puStack_3b0);
        }
        if (puStack_3d0 != &uStack_3c0) {
          free(puStack_3d0);
        }
        if (local_3f8 != &uStack_3e8) {
          free(local_3f8);
        }
        if (local_418 != &uStack_408) {
          free(local_418);
        }
        if (local_438 != &uStack_428) {
          free(local_438);
        }
        if (local_458 != &uStack_448) {
          free(local_458);
        }
      }
      puVar19 = DAT_26d165128;
      puVar18 = DAT_26d165120;
      puVar25 = puVar25 + 9;
    } while (puVar20 != puVar25);
    puVar20 = DAT_26d165120;
    if (DAT_26d165120 != DAT_26d165128) {
      do {
        if ((undefined8 *)puVar20[4] != puVar20 + 6) {
          free((undefined8 *)puVar20[4]);
        }
        if ((undefined8 *)*puVar20 != puVar20 + 2) {
          free((undefined8 *)*puVar20);
        }
        puVar20 = puVar20 + 9;
      } while (puVar19 != puVar20);
      DAT_26d165128 = puVar18;
    }
  }
  return;
}


/* Address: 26ceba7a0; Name: FUN_26ceba7a0; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ceba7a0(longlong *param_1,undefined8 param_2,float param_3,undefined4 param_4,
                  undefined4 param_5)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  byte bVar12;
  code *pcVar13;
  undefined1 auVar14 [8];
  undefined2 uVar15;
  undefined1 auVar16 [12];
  longlong *plVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  byte bVar21;
  undefined1 uVar22;
  char cVar23;
  char cVar24;
  ushort uVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  longlong *plVar30;
  bool bVar31;
  byte bVar32;
  double *pdVar33;
  ulonglong uVar34;
  uint uVar35;
  longlong unaff_GS_OFFSET;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  float fVar39;
  double dVar40;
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
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar74 [64];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [64];
  undefined1 auVar79 [16];
  undefined1 auVar80 [64];
  undefined1 auVar81 [64];
  undefined1 auVar82 [64];
  undefined1 auVar83 [64];
  undefined1 auVar84 [64];
  undefined1 auVar85 [64];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 in_ZMM15 [64];
  undefined1 auVar88 [64];
  undefined1 auVar89 [64];
  double *in_stack_fffffffffffffd08;
  undefined8 uVar90;
  undefined4 uVar92;
  undefined1 *puVar91;
  double *in_stack_fffffffffffffd10;
  undefined4 uVar93;
  undefined1 local_2d8 [16];
  longlong *local_2b8;
  longlong *local_290;
  byte local_288;
  longlong local_280;
  longlong *local_278;
  longlong local_270;
  undefined4 local_25c;
  undefined1 local_258 [32];
  double local_238;
  double local_230 [2];
  char *local_220;
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  char *local_1f8;
  char local_1f0;
  undefined1 local_1e8 [8];
  longlong *plStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined2 local_1c8;
  char cStack_1c6;
  undefined1 uStack_1c5;
  uint uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  double local_1a8;
  longlong *plStack_1a0;
  char *local_198;
  char local_190;
  undefined1 local_188 [8];
  longlong *plStack_180;
  char *local_178;
  char local_170;
  undefined8 local_168;
  longlong *plStack_160;
  char *local_158;
  char local_150;
  undefined1 local_148 [2];
  byte bStack_146;
  byte bStack_145;
  undefined1 auStack_144 [4];
  longlong *plStack_140;
  char *pcStack_138;
  longlong lStack_130;
  undefined2 local_128;
  double local_118;
  longlong *plStack_110;
  longlong lStack_108;
  longlong *plStack_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_58 [16];
  
  pcVar13 = DAT_26d15c348;
  local_e8 = in_ZMM6._0_16_;
  local_58 = in_ZMM15._0_16_;
  LOCK();
  DAT_26d1618f4 = DAT_26d1618f4 + 1;
  UNLOCK();
  if (DAT_26d15c348 == (code *)0x0) goto LAB_26ceba880;
  bVar31 = DAT_26d15ca19 == '\0' || param_1 == (longlong *)0x0;
  if ((DAT_26d15ca19 == '\0' || param_1 == (longlong *)0x0) ||
     (cVar18 = (**(code **)(*param_1 + 0x720))(), cVar18 != '\0')) {
    (*pcVar13)(param_1,param_2,param_3,param_4,param_5);
    goto LAB_26ceba880;
  }
  local_218._8_8_ = 0;
  local_218._0_8_ = param_1;
  iVar26 = (**(code **)(*param_1 + 0x98))(param_1,0x30);
  uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
  if (iVar26 == 0) {
    local_218[8] = 1;
    if (DAT_26d15c4a0 == 0) {
      bVar21 = FUN_26cecf100(param_1);
      DAT_26d161d88 = (bVar21 ^ 1) << 2;
      goto LAB_26ceba94b;
    }
    local_220 = "Vehicle physics: find local player";
    local_230[1] = 1.67982319586024e-322;
    local_118 = 0.0;
    plStack_110 = (longlong *)0x0;
    lStack_108 = 0;
    plStack_100 = (longlong *)0x0;
    local_f8 = (undefined1  [16])0x0;
    local_2d8 = ZEXT816(0);
    auVar74 = ZEXT1664(in_ZMM3._0_16_);
    cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
    auVar45 = auVar74._0_16_;
    if ((cVar18 != '\0') || (DAT_26d15f710 == 0)) {
      local_118 = 0.0;
      plStack_110 = (longlong *)0x0;
      lStack_108 = 0;
      plStack_100 = (longlong *)0x0;
      local_f8 = ZEXT816(0);
      dVar40 = local_118;
      plVar30 = plStack_110;
      lVar27 = lStack_108;
      plVar17 = plStack_100;
      auVar86 = local_f8;
      goto LAB_26cebad62;
    }
    auVar74 = ZEXT1664(auVar45);
    local_2d8._0_8_ = FUN_26d058540(param_1,DAT_26d15f708);
    local_2d8._8_8_ = 0;
    local_230[1] = 1.67982319586024e-322;
    local_220 = "Vehicle physics: find local player";
    cVar18 = FUN_26d019e40(param_1,local_230 + 1);
    auVar45 = auVar74._0_16_;
    if (cVar18 == '\0') {
      local_1f0 = '\x01';
      local_208._8_8_ = param_1;
      local_208._0_8_ = local_2d8._0_8_;
      if (local_2d8._0_8_ == 0) {
        cVar18 = '\x01';
        local_f8 = ZEXT816(0);
        auVar74 = ZEXT1664(auVar45);
        plVar30 = param_1;
        local_118 = 0.0;
        plStack_110 = (longlong *)0x0;
        lStack_108 = 0;
        plStack_100 = (longlong *)0x0;
      }
      else {
LAB_26cebab1b:
        auVar86[0xf] = 0;
        auVar86._0_15_ = stack0xfffffffffffffeb9;
        _local_148 = auVar86 << 8;
        auVar74 = ZEXT1664(auVar45);
        cVar18 = FUN_26cee3f00(param_1,&DAT_26d15f9b0,local_2d8._0_8_);
        auVar45 = auVar74._0_16_;
        if (cVar18 == '\0') {
LAB_26cebb4c0:
          cVar18 = '\x04';
          local_118 = 0.0;
          plStack_110 = (longlong *)0x0;
          lStack_108 = 0;
          plStack_100 = (longlong *)0x0;
          local_f8 = (undefined1  [16])0x0;
          auVar74 = ZEXT1664(auVar45);
        }
        else {
          local_2b8 = (longlong *)0x0;
          lVar27 = 0;
          if (DAT_26d15f950 != 0) {
            lVar27 = (**(code **)(*param_1 + 0x488))(param_1,DAT_26d15f948);
            local_2b8 = param_1;
          }
          local_290 = DAT_26d15f968;
          if (DAT_26d15f968 == (longlong *)0x0) {
            local_230[1] = 1.87744945419674e-322;
            local_220 = "Vehicle physics: read session identity";
            cVar18 = FUN_26d019e40(param_1,local_230 + 1);
            auVar45 = auVar74._0_16_;
            if (cVar18 == '\0') {
              local_278 = (longlong *)0x0;
              local_280 = 0;
              local_270 = 0;
              goto LAB_26cebb573;
            }
            if ((local_2b8 != (longlong *)0x0) && (lVar27 != 0)) {
              (**(code **)(*local_2b8 + 0xb8))(local_2b8,lVar27);
              auVar45 = auVar74._0_16_;
            }
            goto LAB_26cebb4c0;
          }
          local_270 = (**(code **)(*param_1 + 0x488))(param_1,DAT_26d15f960);
          cVar18 = '\0';
          local_290 = param_1;
          if (local_270 == 0) {
            local_230[1] = 1.87744945419674e-322;
            local_220 = "Vehicle physics: read session identity";
            cVar19 = FUN_26d019e40(param_1,local_230 + 1);
            if (cVar19 == '\0') {
              local_278 = (longlong *)0x0;
              local_280 = 0;
              goto LAB_26cebb573;
            }
          }
          else {
            local_278 = (longlong *)0x0;
            local_280 = DAT_26d15f978;
            if (DAT_26d15f978 != 0) {
              local_280 = (**(code **)(*param_1 + 0x2f8))(param_1,local_270);
              local_278 = param_1;
            }
            local_230[1] = 1.87744945419674e-322;
            local_220 = "Vehicle physics: read session identity";
            cVar19 = FUN_26d019e40(param_1,local_230 + 1);
            if (cVar19 == '\0') {
LAB_26cebb573:
              cVar19 = FUN_26cee3f00(param_1,&DAT_26d15f9b8,lVar27);
              cVar18 = '\0';
              if (((cVar19 != '\0') &&
                  (cVar18 = FUN_26cee3f00(param_1,&DAT_26d15f9c0,local_280), cVar18 != '\0')) &&
                 ((local_148[0] != '\0' || (DAT_26d15f3b0 != DAT_26d083098)))) {
                DAT_26d083090 = 0.0;
                DAT_26d083098 = DAT_26d15f3b0;
                DAT_26d15c70c = '\x01';
              }
              if ((local_290 != (longlong *)0x0) && (local_270 != 0)) goto LAB_26cebac3e;
            }
            else {
LAB_26cebac3e:
              (**(code **)(*local_290 + 0xb8))(local_290,local_270);
            }
            if ((local_278 != (longlong *)0x0) && (local_280 != 0)) {
              (**(code **)(*local_278 + 0xb8))();
            }
          }
          if ((local_2b8 != (longlong *)0x0) && (lVar27 != 0)) {
            (**(code **)(*local_2b8 + 0xb8))(local_2b8,lVar27);
          }
          auVar45 = auVar74._0_16_;
          if (cVar18 == '\0') goto LAB_26cebb4c0;
          local_168 = (double)local_2d8._0_8_;
          in_stack_fffffffffffffd08 = (double *)&local_168;
          FUN_26d016210(local_148,param_1,&DAT_26d15f718,"Vehicle physics: check player life",
                        in_stack_fffffffffffffd08);
          auVar45 = auVar74._0_16_;
          if ((char)lStack_130 == '\0') goto LAB_26cebb4c0;
          if (local_148[0] == '\x01') {
            local_118 = 0.0;
            plStack_110 = (longlong *)0x0;
            lStack_108 = 0;
            plStack_100 = (longlong *)0x0;
            local_f8 = (undefined1  [16])0x0;
            auVar74 = ZEXT1664(auVar45);
            cVar18 = '\x01';
          }
          else {
            _local_1e8 = ZEXT816(0);
            uStack_1d8 = 0;
            uStack_1d0 = 0;
            auVar74 = ZEXT1664(auVar45);
            FUN_26cf86970(local_1e8,param_1,local_2d8._0_8_);
            if ((char)uStack_1d0 == '\0') {
              cVar18 = '\x04';
LAB_26cebbe4f:
              pdVar33 = &local_118;
              for (lVar27 = 0xc; lVar27 != 0; lVar27 = lVar27 + -1) {
                *(undefined4 *)pdVar33 = 0;
                pdVar33 = (double *)((longlong)pdVar33 + 4);
              }
            }
            else {
              if (local_1e8 == (undefined1  [8])0x0) {
                cVar18 = '\x01';
                goto LAB_26cebbe4f;
              }
              local_1c8 = 0;
              cStack_1c6 = '\0';
              uStack_1c5 = 0;
              uStack_1c4 = 0;
              uStack_1c0 = 0;
              uStack_1bc = 0;
              fStack_1b8 = 0.0;
              uStack_1b4 = 0;
              fStack_1b0 = 0.0;
              uStack_1ac = 0;
              auVar74 = ZEXT1664(auVar74._0_16_);
              FUN_26cf87170(&local_1c8,param_1);
              uVar15 = local_1c8;
              if (fStack_1b0._0_1_ == '\0') goto LAB_26cebc126;
              if (cStack_1c6 == '\0') {
LAB_26cebbd69:
                cVar18 = '\x01';
                pdVar33 = &local_118;
                for (lVar27 = 0xc; lVar27 != 0; lVar27 = lVar27 + -1) {
                  *(undefined4 *)pdVar33 = 0;
                  pdVar33 = (double *)((longlong)pdVar33 + 4);
                }
              }
              else {
                local_230[1] = 1.87744945419674e-322;
                auVar14 = local_1e8;
                local_220 = "Vehicle physics: check removed vehicle";
                cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                if ((cVar18 == '\0') && (DAT_26d15f770 != 0)) {
                  cVar18 = FUN_26d058480(param_1,auVar14);
                  local_230[1] = 1.87744945419674e-322;
                  local_220 = "Vehicle physics: check removed vehicle";
                  cVar19 = FUN_26d019e40(param_1,local_230 + 1);
                  if (cVar19 != '\0') goto LAB_26cebd3e4;
                  bVar21 = 1;
                  bVar36 = cVar18 == '\x01';
                }
                else {
LAB_26cebd3e4:
                  bVar21 = 0;
                  bVar36 = false;
                }
                local_230[1] = 1.43279037293961e-322;
                local_220 = "Vehicle physics: check driver";
                auVar14 = local_1e8;
                cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                if ((cVar18 == '\0') && (DAT_26d15f740 != 0)) {
                  cVar18 = FUN_26d058480(param_1,auVar14);
                  local_230[1] = 1.43279037293961e-322;
                  local_220 = "Vehicle physics: check driver";
                  cVar19 = FUN_26d019e40(param_1,local_230 + 1);
                  if (cVar19 != '\0') goto LAB_26cebd3d7;
                  bVar37 = cVar18 == '\x01';
                  bVar32 = 1;
                }
                else {
LAB_26cebd3d7:
                  bVar37 = false;
                  bVar32 = 0;
                }
                local_230[1] = 1.43279037293961e-322;
                local_220 = "Vehicle physics: check engine";
                auVar14 = local_1e8;
                cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                if ((cVar18 == '\0') && (DAT_26d15f750 != 0)) {
                  cVar18 = FUN_26d058480(param_1,auVar14);
                  local_230[1] = 1.43279037293961e-322;
                  local_220 = "Vehicle physics: check engine";
                  cVar19 = FUN_26d019e40(param_1,local_230 + 1);
                  if (cVar19 != '\0') goto LAB_26cebd333;
                  bVar12 = 1;
                  bVar38 = cVar18 == '\x01';
                }
                else {
LAB_26cebd333:
                  bVar12 = 0;
                  bVar38 = false;
                }
                local_230[1] = 1.92685601878086e-322;
                local_220 = "Vehicle physics: check simulation owner";
                auVar14 = local_1e8;
                cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                if ((cVar18 == '\0') && (DAT_26d15f760 != 0)) {
                  cVar18 = FUN_26d058480(param_1,auVar14);
                  local_230[1] = 1.92685601878086e-322;
                  local_220 = "Vehicle physics: check simulation owner";
                  cVar19 = FUN_26d019e40(param_1,local_230 + 1);
                  if ((cVar19 == '\0') && ((bool)(bVar12 & bVar32 & bVar21))) {
                    if (!(bool)((bVar36 ^ 1U) & bVar37 & bVar38 & cVar18 == '\x01'))
                    goto LAB_26cebbd69;
                    local_230[1] = 1.43279037293961e-322;
                    local_220 = "Vehicle physics: check towing";
                    auVar14 = local_1e8;
                    cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                    if (cVar18 == '\0') {
                      if (DAT_26d15f780 == 0) {
                        _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                        _local_148 = 2;
                        goto LAB_26cebc6e4;
                      }
                      dVar40 = (double)FUN_26d058450(param_1,auVar14);
                      local_230[1] = 1.43279037293961e-322;
                      local_220 = "Vehicle physics: check towing";
                      cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                      if (cVar18 == '\0') {
                        local_190 = '\x01';
                        local_1a8 = dVar40;
                        plStack_1a0 = param_1;
                      }
                      else {
                        local_190 = '\0';
                        _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                        _local_148 = 1;
                        plStack_140 = (longlong *)0x1d;
                        pcStack_138 = "Vehicle physics: check towing";
                        local_198 = "Vehicle physics: check towing";
                        local_1a8 = _local_148;
                        plStack_1a0 = (longlong *)0x1d;
                        if (dVar40 != 0.0) {
                          (**(code **)(*param_1 + 0xb8))(param_1,dVar40);
                        }
                      }
                    }
                    else {
                      _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                      _local_148 = 1;
LAB_26cebc6e4:
                      plStack_140 = (longlong *)0x1d;
                      pcStack_138 = "Vehicle physics: check towing";
                      local_198 = "Vehicle physics: check towing";
                      local_190 = '\0';
                      local_1a8 = _local_148;
                      plStack_1a0 = (longlong *)0x1d;
                    }
                    local_230[1] = 1.77863632502849e-322;
                    local_220 = "Vehicle physics: check towed vehicle";
                    auVar14 = local_1e8;
                    cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                    if (cVar18 == '\0') {
                      if (DAT_26d15f790 == 0) {
                        _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                        _local_148 = 2;
                        goto LAB_26cebc774;
                      }
                      lVar27 = FUN_26d058450(param_1,auVar14);
                      local_230[1] = 1.77863632502849e-322;
                      local_220 = "Vehicle physics: check towed vehicle";
                      cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                      if (cVar18 != '\0') {
                        local_170 = '\0';
                        _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                        _local_148 = 1;
                        plStack_140 = (longlong *)0x24;
                        pcStack_138 = "Vehicle physics: check towed vehicle";
                        local_178 = "Vehicle physics: check towed vehicle";
                        plStack_180 = (longlong *)0x24;
                        local_188 = (undefined1  [8])_local_148;
                        if (((lVar27 != 0) &&
                            ((**(code **)(*param_1 + 0xb8))(param_1,lVar27), local_190 != '\0')) &&
                           (local_170 != '\0')) goto LAB_26cebcb77;
                        goto LAB_26cebc7aa;
                      }
                      plStack_180 = param_1;
                      local_188 = (undefined1  [8])lVar27;
                      local_170 = '\x01';
                      if (local_190 == '\0') goto LAB_26cebc7aa;
LAB_26cebcb77:
                      if ((local_1a8 == 0.0) && (local_188 == (undefined1  [8])0x0)) {
                        _local_148 = (double)local_1e8;
                        in_stack_fffffffffffffd08 = (double *)local_148;
                        FUN_26d016550(&local_168,param_1,&DAT_26d15f798,
                                      "Vehicle physics: read vehicle script",local_148);
                        dVar40 = local_168;
                        if ((local_150 == '\0') || (local_168 == 0.0)) {
LAB_26cebd4f9:
                          cVar18 = '\x04';
                          pdVar33 = &local_118;
                          for (lVar27 = 0xc; lVar27 != 0; lVar27 = lVar27 + -1) {
                            *(undefined4 *)pdVar33 = 0;
                            pdVar33 = (double *)((longlong)pdVar33 + 4);
                          }
                        }
                        else {
                          local_230[1] = 1.82804288961261e-322;
                          local_220 = "Vehicle physics: validate wheel count";
                          cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                          if ((cVar18 != '\0') || (DAT_26d15f818 == 0)) goto LAB_26cebd4f9;
                          iVar26 = FUN_26d058330(param_1,dVar40);
                          local_230[1] = 1.82804288961261e-322;
                          local_220 = "Vehicle physics: validate wheel count";
                          cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                          if ((cVar18 != '\0') || (3 < iVar26 - 1U)) goto LAB_26cebd4f9;
                          local_f8[8] = 1;
                          cVar18 = '\x02';
                          local_118 = (double)local_2d8._0_8_;
                          pdVar33 = (double *)local_148;
                          for (lVar27 = 10; lVar27 != 0; lVar27 = lVar27 + -1) {
                            *(undefined4 *)pdVar33 = 0;
                            pdVar33 = (double *)((longlong)pdVar33 + 4);
                          }
                          lStack_108 = (longlong)local_1e8;
                          local_128 = uVar15;
                          plStack_110 = (longlong *)local_208._8_8_;
                          plStack_100 = plStack_1e0;
                          local_f8._0_2_ = uVar15;
                          local_208 = (undefined1  [16])0x0;
                          _local_1e8 = (undefined1  [16])0x0;
                          _local_148 = ZEXT816(0);
                          pcStack_138 = (char *)0x0;
                          lStack_130 = 0;
                          auVar74 = ZEXT1664(auVar74._0_16_);
                          FUN_26ceb3500(local_148);
                        }
                        FUN_26d067f10(&local_168);
                      }
                      else {
                        cVar18 = '\x03';
                        pdVar33 = &local_118;
                        for (lVar27 = 0xc; lVar27 != 0; lVar27 = lVar27 + -1) {
                          *(undefined4 *)pdVar33 = 0;
                          pdVar33 = (double *)((longlong)pdVar33 + 4);
                        }
                      }
                    }
                    else {
                      _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                      _local_148 = 1;
LAB_26cebc774:
                      plStack_140 = (longlong *)0x24;
                      pcStack_138 = "Vehicle physics: check towed vehicle";
                      local_178 = "Vehicle physics: check towed vehicle";
                      local_170 = '\0';
                      plStack_180 = (longlong *)0x24;
                      local_188 = (undefined1  [8])_local_148;
LAB_26cebc7aa:
                      cVar18 = '\x04';
                      pdVar33 = &local_118;
                      for (lVar27 = 0xc; lVar27 != 0; lVar27 = lVar27 + -1) {
                        *(undefined4 *)pdVar33 = 0;
                        pdVar33 = (double *)((longlong)pdVar33 + 4);
                      }
                    }
                    FUN_26d067f10(local_188);
                    FUN_26d067f10(&local_1a8);
                    goto LAB_26cebbd80;
                  }
                }
LAB_26cebc126:
                cVar18 = '\x04';
                pdVar33 = &local_118;
                for (lVar27 = 0xc; lVar27 != 0; lVar27 = lVar27 + -1) {
                  *(undefined4 *)pdVar33 = 0;
                  pdVar33 = (double *)((longlong)pdVar33 + 4);
                }
              }
            }
LAB_26cebbd80:
            FUN_26d067f10(local_1e8);
          }
        }
        if ((local_1f0 == '\0') ||
           (plVar30 = (longlong *)local_208._8_8_, (longlong *)local_208._8_8_ == (longlong *)0x0))
        goto LAB_26cebad6b;
      }
      if (local_208._0_8_ != 0) {
        (**(code **)(*plVar30 + 0xb8))();
      }
    }
    else {
      pcStack_138 = "Vehicle physics: find local player";
      _auStack_144 = SUB1612((undefined1  [16])0x0,4);
      _local_148 = 1;
      plStack_140 = (longlong *)0x22;
      local_1f8 = "Vehicle physics: find local player";
      local_1f0 = '\0';
      local_208._8_8_ = 0x22;
      local_208._0_8_ = _local_148;
      if (local_2d8._0_8_ == 0) {
        pdVar33 = &local_118;
        for (lVar28 = 0xc; dVar40 = local_118, plVar30 = plStack_110, lVar27 = lStack_108,
            plVar17 = plStack_100, auVar86 = local_f8, lVar28 != 0; lVar28 = lVar28 + -1) {
          *(undefined4 *)pdVar33 = 0;
          pdVar33 = (double *)((longlong)pdVar33 + 4);
        }
      }
      else {
        auVar74 = ZEXT1664(auVar45);
        auVar78 = ZEXT2464(ZEXT1624((undefined1  [16])0x0));
        (**(code **)(*param_1 + 0xb8))(param_1,local_2d8._0_8_);
        auVar45 = auVar74._0_16_;
        dVar40 = 0.0;
        plVar30 = (longlong *)0x0;
        lVar27 = 0;
        plVar17 = (longlong *)0x0;
        auVar86 = auVar78._0_16_;
        if (local_1f0 != '\0') {
          local_2d8._8_8_ = 0;
          local_2d8._0_8_ = local_208._0_8_;
          if (local_208._0_8_ != 0) goto LAB_26cebab1b;
          cVar18 = '\x01';
          auVar74 = ZEXT1664(auVar45);
          local_118 = 0.0;
          plStack_110 = (longlong *)0x0;
          lStack_108 = 0;
          plStack_100 = (longlong *)0x0;
          local_f8 = auVar78._0_16_;
          goto LAB_26cebad6b;
        }
      }
LAB_26cebad62:
      local_f8 = auVar86;
      plStack_100 = plVar17;
      lStack_108 = lVar27;
      plStack_110 = plVar30;
      local_118 = dVar40;
      cVar18 = '\x04';
      auVar74 = ZEXT1664(auVar45);
    }
LAB_26cebad6b:
    cVar19 = DAT_26d15c70c;
    LOCK();
    DAT_26d15c70c = '\0';
    UNLOCK();
    if ((cVar19 != '\0') && (cVar19 = FUN_26cecf100(param_1), cVar19 == '\0')) {
      cVar18 = '\x04';
    }
    uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
    if (local_f8[8] == '\0') {
      cVar19 = FUN_26cecf100(param_1);
      DAT_26d161d88 = cVar18;
      if (cVar19 == '\0') {
        DAT_26d161d88 = '\x04';
      }
LAB_26cebaf80:
      (*pcVar13)(param_1,param_2,param_3,param_4,CONCAT44(uVar92,param_5));
    }
    else {
      uVar25 = local_f8._0_2_;
      if ((DAT_26d0830a0 != 0) &&
         (((DAT_26d0830a0 != (ushort)local_f8._0_2_ + 1 || (DAT_26d0830a8 == 0)) ||
          (cVar19 = (**(code **)(*param_1 + 0xc0))(param_1,DAT_26d0830a8,lStack_108),
          cVar19 != '\x01')))) {
        cVar19 = FUN_26cecf100(param_1);
        uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
        if (cVar19 == '\0') {
          DAT_26d161d88 = '\x04';
          goto LAB_26cebaf80;
        }
      }
      fStack_1b8 = 0.0;
      uStack_1b4 = 0;
      fStack_1b0 = 1.0;
      local_1c8 = 0;
      cStack_1c6 = '\0';
      uStack_1c5 = 0;
      uStack_1c4 = 0;
      uStack_1c0 = 0;
      uStack_1bc = 0;
      cVar19 = FUN_26cf00500(param_1,(int)(short)uVar25,&local_1c8);
      uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
      auVar84 = ZEXT464(CONCAT13(uStack_1c5,CONCAT12(cStack_1c6,local_1c8)));
      auVar41._8_8_ = 0;
      auVar41._0_8_ = CONCAT44(fStack_1b8,uStack_1bc);
      auVar45 = vmovshdup_avx(auVar41);
      auVar82 = ZEXT1664(auVar45);
      auVar80 = ZEXT1664(auVar41);
      auVar85 = ZEXT464(uStack_1c4);
      auVar83 = ZEXT464(uStack_1c0);
      auVar54._8_8_ = 0;
      auVar54._0_8_ = CONCAT44(fStack_1b0,uStack_1b4);
      auVar45 = vmovshdup_avx(auVar54);
      auVar81 = ZEXT1664(auVar45);
      auVar78 = ZEXT1664(auVar54);
      if (cVar19 == '\0') goto LAB_26cebb450;
      local_290._0_1_ = '\0';
      if (DAT_26d0830a0 == 0) {
        auVar56._8_8_ = 0;
        auVar56._0_8_ = CONCAT44(fStack_1b0,uStack_1b4);
        uVar34 = vmovlps_avx(auVar56);
        auVar45._8_8_ = 0;
        auVar45._0_8_ = CONCAT44(fStack_1b8,uStack_1bc);
        uVar1 = vmovlps_avx(auVar45);
        cVar20 = FUN_26cfa6f00(&local_1c8);
        uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
        if (cVar20 != '\0') {
          auVar68._8_8_ = 0;
          auVar68._0_8_ = DAT_26d08f4e0;
          auVar74 = ZEXT1664(auVar68);
          DAT_26d0830b8 = auVar83._0_4_;
          auVar46._8_8_ = 0;
          auVar46._0_8_ = uVar1;
          auVar45 = vcvtps2pd_avx(auVar46);
          auVar57._8_8_ = 0;
          auVar57._0_8_ = uVar34;
          auVar86 = vcvtps2pd_avx(auVar57);
          dVar40 = auVar45._0_8_;
          auVar64._0_8_ = auVar86._0_8_ * dVar40;
          dVar5 = auVar45._8_8_;
          auVar64._8_8_ = auVar86._8_8_ * dVar5;
          auVar47._0_8_ = dVar40 * dVar40;
          auVar47._8_8_ = dVar5 * dVar5;
          auVar45 = vunpckhpd_avx(auVar47,auVar47);
          auVar48._0_8_ = auVar45._0_8_ + auVar47._0_8_;
          auVar48._8_8_ = auVar45._8_8_ + auVar47._8_8_;
          auVar45 = vunpckhpd_avx(auVar64,auVar64);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = DAT_26d08f538;
          auVar86 = vfnmadd132sd_fma(auVar48,auVar68,auVar2);
          dVar40 = auVar45._0_8_ + auVar64._0_8_;
          dVar40 = atan2(dVar40 + dVar40,auVar86._0_8_);
          FUN_26ce82e50(dVar40 * DAT_26d08f540,local_230,&local_238);
          DAT_26d0830c0 = 0.0;
          fStack_1b8 = (float)local_230[0];
          auVar82 = ZEXT1264(CONCAT84(SUB128(ZEXT812(0),4),fStack_1b8));
          uStack_1bc = 0;
          fStack_1b0 = (float)local_238;
          uStack_1b4 = 0;
          auVar81 = ZEXT1264(CONCAT84(SUB128(ZEXT812(0),4),fStack_1b0));
          cVar20 = FUN_26cfa6f00(&local_1c8);
          lVar27 = lStack_108;
          uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
          if (cVar20 != '\0') {
            local_230[1] = 2.12448227711736e-322;
            local_220 = "Vehicle physics: read original static state";
            auVar74 = ZEXT1664(auVar74._0_16_);
            auVar81 = ZEXT1664(auVar81._0_16_);
            auVar82 = ZEXT1664(auVar82._0_16_);
            auVar83 = ZEXT1664(auVar83._0_16_);
            auVar84 = ZEXT1664(auVar84._0_16_);
            auVar85 = ZEXT1664(auVar85._0_16_);
            cVar20 = FUN_26d019dc0(param_1,local_230 + 1);
            if ((cVar20 == '\0') && (DAT_26d15f7d0 != 0)) {
              cVar20 = (**(code **)(*param_1 + 0x300))(param_1,lVar27);
              local_230[1] = 2.12448227711736e-322;
              local_220 = "Vehicle physics: read original static state";
              cVar23 = FUN_26d019e40(param_1,local_230 + 1);
              if (cVar23 != '\0') goto LAB_26cebba68;
              local_220 = "Vehicle physics: retain ghost vehicle";
              in_stack_fffffffffffffd08 = local_230 + 1;
              local_230[1] = 1.82804288961261e-322;
              FUN_26d012df0(local_148,&DAT_26d0830a8,param_1,lVar27,in_stack_fffffffffffffd08);
              local_290._0_1_ = (char)lStack_130;
              if ((char)lStack_130 == '\0') goto LAB_26cebba70;
              bVar36 = cVar20 == '\x01';
              in_stack_fffffffffffffd10 =
                   (double *)((ulonglong)in_stack_fffffffffffffd10 & 0xffffffff00000000);
              in_stack_fffffffffffffd08 =
                   (double *)((ulonglong)in_stack_fffffffffffffd08 & 0xffffffff00000000);
              local_168 = 0.0;
              FUN_26cf022f0(local_148,param_1,lVar27,1,in_stack_fffffffffffffd08,
                            in_stack_fffffffffffffd10,&local_168);
              local_290._0_1_ = (char)plStack_140;
              local_290._0_1_ = (char)plStack_140;
              uVar35 = (uint)CONCAT71(0x26d1401,bVar36);
              uVar93 = (undefined4)((ulonglong)in_stack_fffffffffffffd10 >> 0x20);
              uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
              if ((char)plStack_140 == '\0') {
                if ((char)local_168 == '\0') {
                  if (DAT_26d0830a8 != 0) {
                    (**(code **)(*param_1 + 0xb0))(param_1);
                    DAT_26d0830a8 = 0;
                  }
                  local_230[1] = 2.22329540628561e-322;
                  local_220 = "Vehicle physics: roll back failed ghost entry";
                  cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                  if (cVar18 != '\0') goto LAB_26cebba68;
                  local_290._0_1_ = '\0';
                  if (DAT_26d15f860 != 0) {
                    in_stack_fffffffffffffd08 =
                         (double *)
                         CONCAT44((int)((ulonglong)in_stack_fffffffffffffd08 >> 0x20),(uint)bVar36);
                    FUN_26d0584b0(param_1,DAT_26d15f858,DAT_26d15f860,lVar27,
                                  in_stack_fffffffffffffd08);
                    local_230[1] = 2.22329540628561e-322;
                    local_220 = "Vehicle physics: roll back failed ghost entry";
                    FUN_26d019e40(param_1,local_230 + 1);
                  }
                }
                else {
                  in_stack_fffffffffffffd10 = (double *)CONCAT44(uVar93,local_168._4_4_);
                  in_stack_fffffffffffffd08 = (double *)CONCAT44(uVar92,2);
                  FUN_26cf022f0(local_258,param_1,lVar27,uVar35 & 1,in_stack_fffffffffffffd08,
                                in_stack_fffffffffffffd10,0);
                  if (DAT_26d0830a8 != 0) {
                    (**(code **)(*param_1 + 0xb0))(param_1);
                    DAT_26d0830a8 = 0;
                  }
                }
                goto LAB_26cebba70;
              }
              DAT_26d0830b0 = uVar25;
              DAT_26d0830b4 = auStack_144;
              DAT_26d0830b2 = bVar36;
              if ((DAT_26d0830a4 != '\0') || ((uVar25 + 1 != DAT_26d0830a0 && (DAT_26d0830a0 != 0)))
                 ) {
                in_stack_fffffffffffffd10 = (double *)CONCAT44(uVar93,auStack_144);
                in_stack_fffffffffffffd08 = (double *)CONCAT44(uVar92,2);
                FUN_26cf022f0(local_258,param_1,lVar27,uVar35 & 1,in_stack_fffffffffffffd08,
                              in_stack_fffffffffffffd10,0);
                if (DAT_26d0830a8 != 0) {
                  (**(code **)(*param_1 + 0xb0))(param_1);
                  DAT_26d0830a8 = 0;
                }
                goto LAB_26cebba68;
              }
              DAT_26d0830a0 = uVar25 + 1;
              _DAT_26d0830c8 = FUN_26d062470();
              DAT_26d15c641 = 1;
            }
            else {
LAB_26cebba68:
              local_290._0_1_ = '\0';
LAB_26cebba70:
              cVar18 = '\x04';
            }
            uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
            if (DAT_26d0830a0 != 0) {
              auVar79._0_12_ = ZEXT812(0);
              auVar79._12_4_ = 0;
              auVar80 = ZEXT1664(auVar79);
              auVar78 = ZEXT1664(auVar79);
              uVar25 = local_f8._0_2_;
              goto LAB_26cebae3c;
            }
LAB_26cebb8dd:
            auVar76._0_12_ = ZEXT812(0);
            auVar76._12_4_ = 0;
            auVar78 = ZEXT1664(auVar76);
            auVar80 = ZEXT1664(auVar76);
            goto LAB_26cebae50;
          }
          auVar77._0_12_ = ZEXT812(0);
          auVar77._12_4_ = 0;
          auVar78 = ZEXT1664(auVar77);
          auVar80 = ZEXT1664(auVar77);
          auVar81 = ZEXT1664(auVar81._0_16_);
          auVar82 = ZEXT1664(auVar82._0_16_);
          auVar83 = ZEXT1664(auVar83._0_16_);
          auVar84 = ZEXT1664(auVar84._0_16_);
          auVar85 = ZEXT1664(auVar85._0_16_);
        }
LAB_26cebb458:
        cVar18 = '\x04';
      }
      else {
LAB_26cebae3c:
        lVar27 = lStack_108;
        uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
        if ((uVar25 + 1 == DAT_26d0830a0) && (DAT_26d0830a8 != 0)) {
          cVar20 = (**(code **)(*param_1 + 0xc0))(param_1);
          uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
          if (cVar20 == '\x01') {
            bVar21 = FUN_26d031af0();
            local_230[1] = 1.28457067918724e-322;
            local_220 = "Vehicle physics: read core";
            cVar20 = FUN_26d019dc0(param_1,local_230 + 1);
            uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
            cVar18 = '\x01';
            local_25c._2_1_ = cVar18;
            if ((cVar20 == '\0') && (DAT_26d15f8e8 != 0)) {
              lVar28 = FUN_26d058540(param_1,DAT_26d15f8e0);
              local_230[1] = 1.28457067918724e-322;
              local_220 = "Vehicle physics: read core";
              cVar20 = FUN_26d019e40(param_1,local_230 + 1);
              uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
              if (cVar20 != '\0') {
                if (lVar28 != 0) {
                  (**(code **)(*param_1 + 0xb8))(param_1,lVar28);
                }
                goto LAB_26cebb128;
              }
              if (lVar28 == 0) goto LAB_26cebb128;
              local_230[1] = 1.43279037293961e-322;
              local_220 = "Vehicle physics: check typing";
              cVar20 = FUN_26d019dc0(param_1,local_230 + 1);
              if (cVar20 == '\0') {
                if (DAT_26d15f8f8 == 0) {
                  local_1a8 = (double)CONCAT44(local_1a8._4_4_,2);
                  goto LAB_26cebbf35;
                }
                uVar22 = FUN_26d058480(param_1,lVar28);
                local_230[1] = 1.43279037293961e-322;
                local_220 = "Vehicle physics: check typing";
                cVar20 = FUN_26d019e40(param_1,local_230 + 1);
                if (cVar20 != '\0') goto LAB_26cebbf2a;
                local_1a8 = (double)CONCAT71(local_1a8._1_7_,uVar22);
                local_288 = 1;
              }
              else {
LAB_26cebbf2a:
                local_1a8 = (double)CONCAT44(local_1a8._4_4_,1);
LAB_26cebbf35:
                local_288 = 0;
              }
              dVar40 = local_118;
              cVar20 = local_1a8._0_1_;
              local_230[1] = 1.82804288961261e-322;
              local_25c = CONCAT31(0x100,local_1a8._0_1_);
              local_220 = "Vehicle physics: check movement block";
              cVar23 = FUN_26d019dc0(param_1,local_230 + 1);
              if (cVar23 == '\0') {
                if (DAT_26d15f730 == 0) {
                  local_188._0_4_ = 2;
                  bVar32 = 0;
                }
                else {
                  uVar22 = FUN_26d058480(param_1,dVar40);
                  local_230[1] = 1.82804288961261e-322;
                  local_220 = "Vehicle physics: check movement block";
                  cVar23 = FUN_26d019e40(param_1,local_230 + 1);
                  if (cVar23 != '\0') goto LAB_26cebbf18;
                  local_188[0] = uVar22;
                  bVar32 = 1;
                }
              }
              else {
LAB_26cebbf18:
                local_188._0_4_ = 1;
                bVar32 = 0;
              }
              local_230[1] = 1.77863632502849e-322;
              local_220 = "Vehicle physics: check loading input";
              cVar23 = local_188[0];
              cVar24 = FUN_26d019dc0(param_1,local_230 + 1);
              uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
              if (cVar24 != '\0') goto LAB_26cebbee0;
              lVar29 = *param_1;
              if (DAT_26d15f888 == 0) {
LAB_26cebc145:
                local_25c._2_1_ = cVar18;
                bVar31 = false;
                (**(code **)(lVar29 + 0xb8))(param_1,lVar28);
                goto LAB_26cebb128;
              }
              cVar18 = (**(code **)(lVar29 + 0x490))(param_1,DAT_26d15f880);
              local_230[1] = 1.77863632502849e-322;
              local_220 = "Vehicle physics: check loading input";
              cVar24 = FUN_26d019e40(param_1,local_230 + 1);
              uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
              if (cVar24 != '\0') goto LAB_26cebc142;
              local_288 = local_288 & bVar32;
              if (local_288 == 0) {
LAB_26cebbc6a:
                bVar31 = false;
                (**(code **)(*param_1 + 0xb8))(param_1,lVar28);
                cVar19 = '\0';
                auVar88 = ZEXT1264(ZEXT812(0));
                local_2d8[0] = '\0';
              }
              else {
                local_230[1] = 1.58101006669199e-322;
                local_220 = "Vehicle physics: read controller";
                cVar24 = FUN_26d019dc0(param_1,local_230 + 1);
                uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                if (cVar24 != '\0') goto LAB_26cebbc6a;
                if (DAT_26d15f7b0 == 0) {
LAB_26cebbee0:
                  local_2d8[0] = '\0';
                  bVar31 = false;
                  (**(code **)(*param_1 + 0xb8))(param_1,lVar28);
                  cVar19 = '\0';
                  auVar88 = ZEXT1264(ZEXT812(0));
                }
                else {
                  iVar26 = FUN_26d058330(param_1,lVar27);
                  local_230[1] = 1.58101006669199e-322;
                  local_220 = "Vehicle physics: read controller";
                  cVar24 = FUN_26d019e40(param_1,local_230 + 1);
                  uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                  if (cVar24 != '\0') goto LAB_26cebbee0;
                  bVar21 = (cVar23 == '\x01' || cVar20 == '\x01') | bVar21 | cVar18 == '\x01';
                  local_25c = CONCAT13(bVar21,(undefined3)local_25c);
                  bVar31 = false;
                  if (iVar26 < 0) {
                    local_230[1] = 1.92685601878086e-322;
                    local_220 = "Vehicle physics: check keyboard control";
                    cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                    uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                    if ((cVar18 != '\0') || (DAT_26d15f7c0 == 0)) {
LAB_26cebc142:
                      lVar29 = *param_1;
                      cVar18 = local_25c._2_1_;
                      goto LAB_26cebc145;
                    }
                    cVar18 = FUN_26d058480(param_1,lVar27);
                    local_230[1] = 1.92685601878086e-322;
                    local_220 = "Vehicle physics: check keyboard control";
                    cVar20 = FUN_26d019e40(param_1,local_230 + 1);
                    uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                    if (cVar20 != '\0') goto LAB_26cebc142;
                    if (cVar18 == '\x01') {
                      auVar11._11_5_ = 0;
                      auVar11._0_11_ = stack0xfffffffffffffebd;
                      _local_148 = auVar11 << 0x28;
                      auVar8._12_4_ = 0;
                      auVar8._0_12_ = _auStack_144;
                      _local_148 = auVar8 << 0x20;
                      lVar27 = 0;
                      do {
                        local_230[1] = 2.22329540628561e-322;
                        local_220 = "Vehicle physics: read configured movement key";
                        cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                        uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                        if ((cVar18 != '\0') || (DAT_26d15f878 == 0)) goto LAB_26cebbee0;
                        cVar18 = FUN_26d058570(param_1,DAT_26d15f870);
                        local_230[1] = 2.22329540628561e-322;
                        local_220 = "Vehicle physics: read configured movement key";
                        cVar20 = FUN_26d019e40(param_1,local_230 + 1);
                        uVar92 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                        if (cVar20 != '\0') goto LAB_26cebbee0;
                        local_148[lVar27] = cVar18 == '\x01';
                        lVar27 = lVar27 + 1;
                      } while (lVar27 != 5);
                      auVar74 = ZEXT1264(ZEXT812(0));
                      cVar18 = auStack_144[0];
                      fVar39 = (float)(int)((uint)bStack_145 - (uint)bStack_146);
                      local_2d8._0_4_ = (undefined4)(int)((uint)local_148[1] - (uint)local_148[0]);
                      (**(code **)(*param_1 + 0xb8))(param_1,lVar28);
                      local_288 = bVar21;
                      goto LAB_26cebc9e3;
                    }
                    (**(code **)(*param_1 + 0xb8))(param_1,lVar28);
                    auVar63._0_12_ = ZEXT812(0);
                    auVar63._12_4_ = 0;
                    auVar45 = auVar63;
LAB_26cebc9e8:
                    if (local_288 == 0) {
                      if ((auVar63._0_4_ == 0.0) && (auVar45._0_4_ == 0.0)) goto LAB_26cebc9f5;
                      auVar70._8_8_ = 0;
                      auVar70._0_8_ = DAT_26d08f538;
                      auVar74 = ZEXT1664(auVar70);
                      auVar65._0_8_ = (double)auVar63._0_4_;
                      auVar65._8_8_ = auVar63._8_8_;
                      auVar60._0_8_ = (double)auVar45._0_4_;
                      auVar60._8_8_ = auVar45._8_8_;
                      auVar86 = vfmadd132sd_fma(auVar60,auVar65,auVar70);
                      auVar41 = vfmsub132sd_fma(auVar60,auVar65,auVar70);
                      auVar45 = vunpcklpd_avx(auVar86,auVar41);
                      auVar61._8_8_ = 0;
                      auVar61._0_8_ = auVar41._0_8_ * auVar41._0_8_;
                      auVar86 = vfmadd132sd_fma(auVar86,auVar61,auVar86);
                      auVar52._0_8_ = sqrt(auVar86._0_8_);
                      auVar52._8_8_ = auVar52._0_8_;
                      auVar45 = vdivpd_avx(auVar45,auVar52);
                      auVar87 = vcvtpd2ps_avx(auVar45);
                    }
                    else {
LAB_26cebc9f5:
                      auVar87._0_12_ = ZEXT812(0);
                      auVar87._12_4_ = 0;
                    }
                    auVar88 = ZEXT1664(auVar87);
                    auVar45 = vmovshdup_avx(auVar87);
                    bVar31 = auVar87._0_4_ != 0.0 || auVar45._0_4_ != 0.0;
                    local_2d8[0] = cVar19;
                  }
                  else {
                    local_230[1] = 1.97626258336499e-322;
                    local_220 = "Vehicle physics: read controller manager";
                    cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                    if (cVar18 == '\0') {
                      if (DAT_26d15f8a0 == 0) {
                        _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                        _local_148 = 2;
                        goto LAB_26cebc915;
                      }
                      dVar40 = (double)(**(code **)(*param_1 + 0x488))(param_1,DAT_26d15f898);
                      local_2d8._0_8_ = dVar40;
                      local_230[1] = 1.97626258336499e-322;
                      local_220 = "Vehicle physics: read controller manager";
                      cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                      if (cVar18 != '\0') {
                        local_150 = '\0';
                        _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                        _local_148 = 1;
                        plStack_140 = (longlong *)0x28;
                        local_168 = _local_148;
                        pcStack_138 = "Vehicle physics: read controller manager";
                        local_158 = "Vehicle physics: read controller manager";
                        plStack_160 = (longlong *)0x28;
                        plVar30 = (longlong *)0x28;
                        if ((dVar40 != 0.0) &&
                           ((**(code **)(*param_1 + 0xb8))(param_1,dVar40), plVar30 = plStack_160,
                           local_150 != '\0')) goto LAB_26cebcc1a;
                        goto LAB_26cebc94b;
                      }
                      local_150 = '\x01';
                      local_168 = dVar40;
                      plStack_160 = param_1;
LAB_26cebcc1a:
                      dVar40 = local_168;
                      plVar30 = plStack_160;
                      if (local_168 == 0.0) goto LAB_26cebc94b;
                      local_230[1] = 1.67982319586024e-322;
                      local_220 = "Vehicle physics: read controller X";
                      cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                      if (cVar18 == '\0') {
                        if (DAT_26d15f8b0 == 0) {
                          local_25c = (uint)local_25c._1_3_ << 8;
                          fVar39 = 2.8026e-45;
                        }
                        else {
                          fVar39 = (float)FUN_26d0583c0(param_1,dVar40);
                          local_230[1] = 1.67982319586024e-322;
                          local_2d8._0_4_ = fVar39;
                          local_220 = "Vehicle physics: read controller X";
                          cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                          if (cVar18 != '\0') goto LAB_26cebd0dc;
                          local_25c = CONCAT31(local_25c._1_3_,local_288);
                        }
                      }
                      else {
LAB_26cebd0dc:
                        local_25c = local_25c & 0xffffff00;
                        fVar39 = 1.4013e-45;
                      }
                      local_230[1] = 1.67982319586024e-322;
                      local_220 = "Vehicle physics: read controller Y";
                      cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                      if (cVar18 == '\0') {
                        if (DAT_26d15f8c0 == 0) {
                          local_2d8._0_4_ = 2;
                          bVar21 = 0;
                        }
                        else {
                          local_2d8._0_4_ = FUN_26d0583c0(param_1,dVar40);
                          local_230[1] = 1.67982319586024e-322;
                          local_220 = "Vehicle physics: read controller Y";
                          cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                          bVar21 = local_288;
                          if (cVar18 != '\0') goto LAB_26cebd1a6;
                        }
                      }
                      else {
LAB_26cebd1a6:
                        local_2d8._0_4_ = 1;
                        bVar21 = 0;
                      }
                      local_230[1] = 1.87744945419674e-322;
                      local_220 = "Vehicle physics: read controller brake";
                      cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                      plVar30 = plStack_160;
                      if ((cVar18 != '\0') || (DAT_26d15f8d0 == 0)) goto LAB_26cebc94b;
                      cVar18 = FUN_26d058480(param_1,dVar40);
                      local_230[1] = 1.87744945419674e-322;
                      local_220 = "Vehicle physics: read controller brake";
                      cVar20 = FUN_26d019e40(param_1,local_230 + 1);
                      plVar30 = plStack_160;
                      if (cVar20 != '\0') goto LAB_26cebc94b;
                      local_148[0] = cVar18;
                      if ((bVar21 & local_25c) == 0) goto LAB_26cebc94b;
                      cVar18 = cVar18 == '\x01';
                      bVar21 = local_25c._3_1_;
                    }
                    else {
                      _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                      _local_148 = 1;
LAB_26cebc915:
                      plStack_140 = (longlong *)0x28;
                      pcStack_138 = "Vehicle physics: read controller manager";
                      local_158 = "Vehicle physics: read controller manager";
                      local_150 = '\0';
                      local_168 = _local_148;
                      plStack_160 = (longlong *)0x28;
                      plVar30 = plStack_160;
LAB_26cebc94b:
                      plStack_160 = plVar30;
                      local_2d8._0_4_ = 0.0;
                      local_288 = 0;
                      cVar18 = false;
                      fVar39 = 0.0;
                      bVar21 = 0;
                    }
                    FUN_26d067f10(&local_168);
                    (**(code **)(*param_1 + 0xb8))(param_1,lVar28);
                    if (local_288 == 0) goto LAB_26cebb128;
                    auVar74 = ZEXT464((uint)DAT_26d08f4b0);
                    auVar45 = vandps_avx(ZEXT416((uint)fVar39),ZEXT416(DAT_26d08f4a0));
                    if ((auVar45._0_4_ <= DAT_26d08f4b0) &&
                       (auVar45 = vandps_avx(ZEXT416((uint)local_2d8._0_4_),ZEXT416(DAT_26d08f4a0)),
                       local_288 = bVar21, auVar45._0_4_ <= DAT_26d08f4b0)) {
LAB_26cebc9e3:
                      auVar63 = ZEXT416((uint)fVar39);
                      auVar45 = ZEXT416((uint)local_2d8._0_4_);
                      if (cVar18 == '\0') goto LAB_26cebc9e8;
                      goto LAB_26cebc9f5;
                    }
                    local_2d8[0] = '\0';
                    auVar88 = ZEXT1264(ZEXT812(0));
                  }
                }
              }
            }
            else {
LAB_26cebb128:
              cVar19 = '\0';
              auVar88 = ZEXT1264(ZEXT812(0));
              local_2d8[0] = '\0';
            }
            lVar27 = FUN_26d062470();
            auVar67._0_8_ = (double)param_3;
            auVar67._8_8_ = auVar74._8_8_;
            auVar71 = auVar67;
            if ((char)local_290 == '\0') {
              auVar71._0_8_ = (double)(lVar27 - _DAT_26d0830c8) / DAT_26d08f548;
              auVar71._8_8_ = 0;
            }
            auVar74 = ZEXT1664(auVar71);
            _DAT_26d0830c8 = lVar27;
            if (((DAT_26d15f910 == 0) || (DAT_26d15f928 == 0)) || (DAT_26d15f938 == 0)) {
LAB_26cebb22c:
              auVar55._8_8_ = 0;
              auVar55._0_8_ = DAT_26d083090;
              auVar42._8_8_ = 0;
              auVar42._0_8_ = DAT_26d08f530;
              dVar40 = DAT_26d08f530;
              dVar5 = DAT_26d083090;
              if (0.0 < DAT_26d083090) {
                auVar45 = vminsd_avx(auVar42,auVar55);
                dVar40 = auVar45._0_8_;
              }
            }
            else {
              local_230[1] = 0.0;
              local_220 = (char *)0x0;
              cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
              if (cVar18 != '\0') {
                local_150 = '\0';
                pcStack_138 = (char *)0x0;
                _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                auVar16 = _auStack_144;
                _local_148 = 1;
                auVar45 = _local_148;
                plStack_140 = auVar16._4_8_;
                local_158 = (char *)0x0;
                local_168 = _local_148;
                plStack_160 = plStack_140;
                _local_148 = auVar45;
LAB_26cebb21f:
                FUN_26d067f10(&local_168);
                auVar71 = auVar74._0_16_;
                goto LAB_26cebb22c;
              }
              if (DAT_26d15f910 == 0) {
                local_150 = '\0';
                _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                auVar16 = _auStack_144;
                _local_148 = 2;
                auVar45 = _local_148;
                plStack_140 = auVar16._4_8_;
                pcStack_138 = (char *)0x0;
                local_158 = (char *)0x0;
                local_168 = _local_148;
                plStack_160 = plStack_140;
                _local_148 = auVar45;
                goto LAB_26cebb21f;
              }
              dVar40 = (double)(**(code **)(*param_1 + 0x488))(param_1);
              local_230[1] = 0.0;
              local_220 = (char *)0x0;
              cVar18 = FUN_26d019e40(param_1,local_230 + 1);
              if (cVar18 == '\0') {
                local_150 = '\x01';
                local_168 = dVar40;
                plStack_160 = param_1;
              }
              else {
                local_150 = '\0';
                _auStack_144 = SUB1612((undefined1  [16])0x0,4);
                auVar16 = _auStack_144;
                _local_148 = 1;
                auVar45 = _local_148;
                local_168 = _local_148;
                plStack_140 = auVar16._4_8_;
                plStack_160 = plStack_140;
                pcStack_138 = (char *)0x0;
                local_158 = (char *)0x0;
                _local_148 = auVar45;
                if ((dVar40 == 0.0) ||
                   ((**(code **)(*param_1 + 0xb8))(param_1,dVar40), local_150 == '\0'))
                goto LAB_26cebb21f;
              }
              dVar40 = local_168;
              if (local_168 == 0.0) goto LAB_26cebb21f;
              local_230[1] = 0.0;
              local_220 = (char *)0x0;
              cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
              if (cVar18 != '\0') {
                lStack_130 = (ulonglong)lStack_130._1_7_ << 8;
                local_178 = (char *)0x0;
                pcStack_138 = (char *)0x0;
                stack0xfffffffffffffe7c = SUB1612((undefined1  [16])0x0,4);
                auVar16 = stack0xfffffffffffffe7c;
                local_188._0_4_ = 1;
                auVar45 = _local_188;
                plStack_180 = auVar16._4_8_;
                plStack_140 = plStack_180;
                _local_148 = (double)local_188;
                _local_188 = auVar45;
LAB_26cebc114:
                FUN_26d067f10(local_148);
                goto LAB_26cebb21f;
              }
              if (DAT_26d15f928 == 0) {
                lStack_130 = (ulonglong)lStack_130._1_7_ << 8;
                stack0xfffffffffffffe7c = SUB1612((undefined1  [16])0x0,4);
                auVar16 = stack0xfffffffffffffe7c;
                local_188._0_4_ = 2;
                auVar45 = _local_188;
                plStack_180 = auVar16._4_8_;
                local_178 = (char *)0x0;
                pcStack_138 = (char *)0x0;
                plStack_140 = plStack_180;
                _local_148 = (double)local_188;
                _local_188 = auVar45;
                goto LAB_26cebc114;
              }
              lVar27 = (**(code **)(*param_1 + 0x2f8))(param_1,dVar40);
              local_230[1] = 0.0;
              local_220 = (char *)0x0;
              cVar18 = FUN_26d019e40(param_1,local_230 + 1);
              if (cVar18 != '\0') {
                lStack_130 = (ulonglong)lStack_130._1_7_ << 8;
                stack0xfffffffffffffe7c = SUB1612((undefined1  [16])0x0,4);
                auVar16 = stack0xfffffffffffffe7c;
                local_188._0_4_ = 1;
                auVar45 = _local_188;
                plStack_180 = auVar16._4_8_;
                local_178 = (char *)0x0;
                pcStack_138 = (char *)0x0;
                plStack_140 = plStack_180;
                _local_148 = (double)local_188;
                _local_188 = auVar45;
                if (lVar27 != 0) {
                  (**(code **)(*param_1 + 0xb8))(param_1,lVar27);
                  if ((char)lStack_130 != '\0') goto LAB_26cebc285;
                }
                goto LAB_26cebc114;
              }
              plStack_140 = param_1;
              _local_148 = (double)lVar27;
              lStack_130 = CONCAT71(lStack_130._1_7_,1);
LAB_26cebc285:
              dVar40 = _local_148;
              if (_local_148 == 0.0) goto LAB_26cebc114;
              local_230[1] = 0.0;
              local_220 = (char *)0x0;
              cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
              if ((cVar18 != '\0') || (DAT_26d15f938 == 0)) goto LAB_26cebc114;
              auVar51._0_8_ = (double)FUN_26d058420(param_1,dVar40);
              local_230[1] = 0.0;
              local_220 = (char *)0x0;
              cVar18 = FUN_26d019e40(param_1,local_230 + 1);
              if (cVar18 != '\0') goto LAB_26cebc114;
              FUN_26d067f10(local_148);
              FUN_26d067f10(&local_168);
              auVar71 = auVar74._0_16_;
              auVar51._8_8_ = 0;
              auVar7._8_8_ = _UNK_26d08f558;
              auVar7._0_8_ = DAT_26d08f550;
              auVar45 = vandpd_avx(auVar51,auVar7);
              if ((DAT_26d08f560 < auVar45._0_8_) ||
                 (dVar40 = auVar51._0_8_, dVar5 = auVar51._0_8_, auVar51._0_8_ <= 0.0))
              goto LAB_26cebb22c;
            }
            DAT_26d083090 = dVar5;
            if (local_2d8[0] != '\0') {
              if (bVar31) {
                auVar58._8_8_ = 0;
                auVar58._0_8_ = DAT_26d08f550;
                auVar45 = vandpd_avx(auVar71,auVar58);
                if ((((auVar45._0_8_ <= DAT_26d08f560) &&
                     (auVar72._8_8_ = 0, auVar72._0_8_ = auVar67._0_8_,
                     auVar45 = vandpd_avx(auVar72,auVar58), auVar45._0_8_ <= DAT_26d08f560)) &&
                    (0.0 <= auVar71._0_8_)) && (0.0 < param_3)) {
                  dVar40 = dVar40 * DAT_26d08f568;
                  auVar59._8_8_ = 0;
                  auVar59._0_8_ = DAT_26d08f570;
                  auVar45 = vminsd_avx(auVar59,auVar71);
                  auVar3._8_8_ = 0;
                  auVar3._0_8_ = DAT_26d0830c0;
                  auVar49._8_8_ = 0;
                  auVar49._0_8_ = dVar40;
                  auVar45 = vfmadd213sd_fma(auVar45,auVar49,auVar3);
                  auVar69._8_8_ = 0;
                  auVar69._0_8_ = dVar40 * DAT_26d08f570;
                  auVar45 = vminsd_avx(auVar69,auVar45);
                  auVar50._8_8_ = 0;
                  auVar50._0_8_ = dVar40 * auVar67._0_8_;
                  auVar86 = vminsd_avx(auVar50,auVar45);
                  dVar40 = auVar86._0_8_;
                  DAT_26d0830c0 = auVar45._0_8_ - dVar40;
                  if (cVar19 != '\0') goto LAB_26cebb278;
                }
              }
              else {
                DAT_26d0830c0 = 0.0;
                if (cVar19 != '\0') {
                  dVar40 = 0.0;
LAB_26cebb278:
                  auVar45 = vinsertps_avx(auVar84._0_16_,auVar84._0_16_,0xe);
                  fStack_1b0 = auVar81._0_4_;
                  auVar45 = vinsertps_avx(auVar45,auVar85._0_16_,0x10);
                  auVar45 = vinsertps_avx(auVar45,auVar83._0_16_,0x20);
                  auVar45 = vinsertps_avx(auVar45,auVar80._0_16_,0x30);
                  local_1c8 = auVar45._0_2_;
                  cStack_1c6 = auVar45[2];
                  uStack_1c5 = auVar45[3];
                  uStack_1c4 = auVar45._4_4_;
                  uStack_1c0 = auVar45._8_4_;
                  uStack_1bc = auVar45._12_4_;
                  auVar45 = vunpcklps_avx(auVar82._0_16_,auVar78._0_16_);
                  uVar90 = vmovlps_avx(auVar45);
                  fStack_1b8 = (float)uVar90;
                  uStack_1b4 = (undefined4)((ulonglong)uVar90 >> 0x20);
                  cVar18 = FUN_26cfa6f00(&local_1c8);
                  if (cVar18 != '\0') {
                    auVar86 = auVar88._0_16_;
                    auVar45 = vandps_avx(auVar86,ZEXT416(DAT_26d08f4a0));
                    if (auVar45._0_4_ <= DAT_26d08f4b0) {
                      auVar41 = vmovshdup_avx(auVar86);
                      auVar45 = vandps_avx(auVar41,ZEXT416(DAT_26d08f4a0));
                      if (((auVar45._0_4_ <= DAT_26d08f4b0) &&
                          (auVar43._8_8_ = 0, auVar43._0_8_ = dVar40, auVar6._8_8_ = _UNK_26d08f558,
                          auVar6._0_8_ = DAT_26d08f550, auVar45 = vandpd_avx(auVar43,auVar6),
                          auVar45._0_8_ <= DAT_26d08f560)) && (0.0 <= dVar40)) {
                        auVar45 = vunpcklps_avx(auVar84._0_16_,auVar85._0_16_);
                        auVar44._8_8_ = dVar40;
                        auVar44._0_8_ = dVar40;
                        auVar86 = vcvtps2pd_avx(auVar86);
                        auVar45 = vcvtps2pd_avx(auVar45);
                        auVar45 = vfmadd132pd_fma(auVar44,auVar45,auVar86);
                        auVar74 = ZEXT464(DAT_26d0830b8);
                        auVar45 = vcvtpd2ps_avx(auVar45);
                        auVar54 = vmovshdup_avx(auVar45);
                        auVar85 = ZEXT1664(auVar54);
                        auVar89 = ZEXT1664(auVar45);
                        auVar84 = ZEXT1664(auVar45);
                        if ((auVar88._0_4_ == 0.0) && (auVar41._0_4_ == 0.0)) {
                          auVar45 = vunpcklps_avx(auVar80._0_16_,auVar82._0_16_);
                          auVar86 = vunpcklps_avx(auVar78._0_16_,auVar81._0_16_);
                          auVar73._8_8_ = 0;
                          auVar73._0_8_ = DAT_26d08f4e0;
                          auVar45 = vcvtps2pd_avx(auVar45);
                          auVar86 = vcvtps2pd_avx(auVar86);
                          dVar40 = auVar45._0_8_;
                          auVar66._0_8_ = auVar86._0_8_ * dVar40;
                          dVar5 = auVar45._8_8_;
                          auVar66._8_8_ = auVar86._8_8_ * dVar5;
                          auVar53._0_8_ = dVar40 * dVar40;
                          auVar53._8_8_ = dVar5 * dVar5;
                          auVar45 = vunpckhpd_avx(auVar53,auVar53);
                          auVar62._0_8_ = auVar45._0_8_ + auVar53._0_8_;
                          auVar62._8_8_ = auVar45._8_8_ + auVar53._8_8_;
                          auVar45 = vunpckhpd_avx(auVar66,auVar66);
                          auVar4._8_8_ = 0;
                          auVar4._0_8_ = DAT_26d08f538;
                          auVar86 = vfnmadd132sd_fma(auVar62,auVar73,auVar4);
                          dVar40 = auVar45._0_8_ + auVar66._0_8_;
                          dVar40 = atan2(dVar40 + dVar40,auVar86._0_8_);
                        }
                        else {
                          auVar45 = vunpckhpd_avx(auVar86,auVar86);
                          dVar40 = atan2(auVar86._0_8_,auVar45._0_8_);
                        }
                        FUN_26ce82e50(dVar40 * DAT_26d08f540,local_230,&local_238);
                        uStack_1bc = 0;
                        fStack_1b8 = (float)local_230[0];
                        auVar80 = ZEXT1264(CONCAT84(SUB128(ZEXT812(0),4),fStack_1b8));
                        uStack_1b4 = 0;
                        fStack_1b0 = (float)local_238;
                        uVar90 = vmovlps_avx(auVar89._0_16_);
                        local_1c8 = (undefined2)uVar90;
                        cStack_1c6 = (char)((ulonglong)uVar90 >> 0x10);
                        uStack_1c5 = (undefined1)((ulonglong)uVar90 >> 0x18);
                        uStack_1c4 = (uint)((ulonglong)uVar90 >> 0x20);
                        auVar78 = ZEXT1264(CONCAT84(SUB128(ZEXT812(0),4),fStack_1b0));
                        uStack_1c0 = auVar74._0_4_;
                        cVar18 = FUN_26cfa6f00(&local_1c8);
                        lVar27 = DAT_26d0830a8;
                        if ((((cVar18 == '\0') || (DAT_26d0830a0 == 0)) || (DAT_26d0830a8 == 0)) ||
                           ((DAT_26d1618e0 != '\x02' || (DAT_26d15ca18 == '\0')))) {
LAB_26cebb442:
                          auVar81 = ZEXT1664(auVar78._0_16_);
                          auVar82 = ZEXT1664(auVar80._0_16_);
                          auVar83 = ZEXT1664(auVar74._0_16_);
                          auVar84 = ZEXT1664(auVar84._0_16_);
                          auVar85 = ZEXT1664(auVar85._0_16_);
                        }
                        else {
                          uVar34 = (ulonglong)_tls_index;
                          lVar28 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar34 * 8)
                          ;
                          if (*(longlong *)(lVar28 + 0x18) != 0) goto LAB_26cebb442;
                          *(longlong *)(lVar28 + 0x18) = lVar28 + 0x38;
                          *(undefined1 (*) [16])(lVar28 + 0x38) = (undefined1  [16])0x0;
                          *(undefined1 *)(lVar28 + 0x38) = 1;
                          local_230[1] = 2.07507571253324e-322;
                          local_220 = "Vehicle physics: change Bullet ghost state";
                          auVar81 = ZEXT1664(auVar78._0_16_);
                          auVar82 = ZEXT1664(auVar80._0_16_);
                          auVar83 = ZEXT1664(auVar74._0_16_);
                          auVar84 = ZEXT1664(auVar84._0_16_);
                          auVar85 = ZEXT1664(auVar85._0_16_);
                          auVar74 = ZEXT1664(auVar89._0_16_);
                          cVar18 = FUN_26d019dc0(param_1,local_230 + 1);
                          if (cVar18 == '\0') {
                            if (DAT_26d15f860 == 0) {
                              iVar26 = 2;
                              goto LAB_26cebcf61;
                            }
                            uVar90 = CONCAT44(uVar92,1);
                            iVar26 = FUN_26d0584b0(param_1,DAT_26d15f858,DAT_26d15f860,lVar27,uVar90
                                                  );
                            uVar92 = (undefined4)((ulonglong)uVar90 >> 0x20);
                            local_230[1] = 2.07507571253324e-322;
                            local_220 = "Vehicle physics: change Bullet ghost state";
                            cVar18 = FUN_26d019e40(param_1,local_230 + 1);
                            if (cVar18 != '\0') goto LAB_26cebcf5b;
                            lVar27 = *(longlong *)(lVar28 + 0x18);
                            if (lVar27 != 0) goto LAB_26cebcf86;
                            uVar25 = 0;
LAB_26cebcfa1:
                            if (((local_25c._2_1_ == '\x01') && (-1 < iVar26)) &&
                               (((char)uVar25 != '\0' && (uVar25 >> 8 != 0)))) {
                              iVar26 = (int)(short)local_f8._0_2_;
                              auVar9._12_4_ = 0;
                              auVar9._0_12_ = stack0xfffffffffffffe1c;
                              _local_1e8 = auVar9 << 0x20;
                              local_168 = (double)CONCAT44(local_168._4_4_,iVar26);
                              in_stack_fffffffffffffd10 = &local_1a8;
                              puVar91 = local_188;
                              local_1a8 = (double)((ulonglong)local_1a8 & 0xffffffff00000000);
                              auVar10._12_4_ = 0;
                              auVar10._0_12_ = stack0xfffffffffffffe7c;
                              _local_188 = auVar10 << 0x20;
                              FUN_26d0166b0(local_148,param_1,
                                            "Vehicle physics: neutralize ordinary controls",
                                            &local_168,puVar91,in_stack_fffffffffffffd10,local_1e8);
                              uVar92 = (undefined4)((ulonglong)puVar91 >> 0x20);
                              if (((char)lStack_130 != '\0') &&
                                 (cVar18 = FUN_26cef1f40(param_1,lStack_108), cVar18 != '\0')) {
                                uStack_1bc = 0;
                                uStack_1b4 = 0;
                                uVar90 = vmovlps_avx(auVar74._0_16_);
                                local_1c8 = (undefined2)uVar90;
                                cStack_1c6 = (char)((ulonglong)uVar90 >> 0x10);
                                uStack_1c5 = (undefined1)((ulonglong)uVar90 >> 0x18);
                                uStack_1c4 = (uint)((ulonglong)uVar90 >> 0x20);
                                uStack_1c0 = auVar83._0_4_;
                                fStack_1b8 = auVar82._0_4_;
                                fStack_1b0 = auVar81._0_4_;
                                cVar18 = FUN_26cf02570(param_1,iVar26,&local_1c8);
                                if (cVar18 != '\0') {
                                  cVar18 = '\x02';
                                  goto LAB_26cebb8dd;
                                }
                              }
                            }
                          }
                          else {
LAB_26cebcf5b:
                            iVar26 = 1;
LAB_26cebcf61:
                            lVar27 = *(longlong *)
                                      (*(longlong *)
                                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar34 * 8) + 0x18)
                            ;
                            if (lVar27 != 0) {
                              local_25c._2_1_ = '\0';
LAB_26cebcf86:
                              uVar25 = *(ushort *)(lVar27 + 8);
                              *(undefined8 *)
                               (*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar34 * 8) +
                               0x18) = 0;
                              goto LAB_26cebcfa1;
                            }
                          }
                        }
                        auVar75._0_12_ = ZEXT812(0);
                        auVar75._12_4_ = 0;
                        auVar78 = ZEXT1664(auVar75);
                        auVar80 = ZEXT1664(auVar75);
                      }
                    }
                  }
                }
              }
            }
LAB_26cebb450:
            FUN_26cecf100(param_1);
            goto LAB_26cebb458;
          }
        }
      }
LAB_26cebae50:
      uVar90 = CONCAT44(uVar92,param_5);
      DAT_26d161d88 = cVar18;
      (*pcVar13)(param_1,param_2,param_3,param_4,uVar90);
      uVar92 = (undefined4)((ulonglong)uVar90 >> 0x20);
      if (((cVar18 == '\x02') && (cVar18 = (**(code **)(*param_1 + 0x720))(param_1), cVar18 == '\0')
          ) && (DAT_26d0830a0 != 0)) {
        if (DAT_26d0830a8 == 0) {
LAB_26cebaf02:
          DAT_26d161d88 = '\x04';
          FUN_26cecf100(param_1);
        }
        else {
          FUN_26cf022f0(local_148,param_1,DAT_26d0830a8,1,CONCAT44(uVar92,1),
                        (ulonglong)in_stack_fffffffffffffd10 & 0xffffffff00000000,0);
          if (((char)plStack_140 == '\0') ||
             (cVar18 = FUN_26cef1f40(param_1,DAT_26d0830a8), cVar18 == '\0')) goto LAB_26cebaf02;
          auVar45 = vunpcklps_avx(auVar83._0_16_,auVar80._0_16_);
          auVar86 = vunpcklps_avx(auVar84._0_16_,auVar85._0_16_);
          auVar45 = vmovlhps_avx(auVar86,auVar45);
          local_1c8 = auVar45._0_2_;
          cStack_1c6 = auVar45[2];
          uStack_1c5 = auVar45[3];
          uStack_1c4 = auVar45._4_4_;
          uStack_1c0 = auVar45._8_4_;
          uStack_1bc = auVar45._12_4_;
          auVar45 = vunpcklps_avx(auVar82._0_16_,auVar78._0_16_);
          uVar90 = vmovlps_avx(auVar45);
          fStack_1b8 = (float)uVar90;
          uStack_1b4 = (undefined4)((ulonglong)uVar90 >> 0x20);
          fStack_1b0 = auVar81._0_4_;
          cVar18 = FUN_26cf02570(param_1,(int)(short)DAT_26d0830b0,&local_1c8);
          if (cVar18 == '\0') goto LAB_26cebaf02;
        }
        if (local_f8[8] != '\0') {
          if ((plStack_100 != (longlong *)0x0) && (lStack_108 != 0)) {
            (**(code **)(*plStack_100 + 0xb8))();
          }
          if ((plStack_110 != (longlong *)0x0) && (local_118 != 0.0)) {
            (**(code **)(*plStack_110 + 0xb8))();
          }
        }
        if (local_218[8] != '\0') {
          (**(code **)(*(longlong *)local_218._0_8_ + 0xa0))(local_218._0_8_,0);
        }
        goto LAB_26ceba880;
      }
    }
    if (local_f8[8] != '\0') {
      if ((plStack_100 != (longlong *)0x0) && (lStack_108 != 0)) {
        (**(code **)(*plStack_100 + 0xb8))();
      }
      if ((plStack_110 != (longlong *)0x0) && (local_118 != 0.0)) {
        (**(code **)(*plStack_110 + 0xb8))();
      }
    }
  }
  else {
    local_218[8] = 0;
    DAT_26d161d88 = '\x04';
LAB_26ceba94b:
    (*pcVar13)(param_1,param_2,param_3,param_4,CONCAT44(uVar92,param_5));
  }
  if (local_218[8] != '\0') {
    (**(code **)(*(longlong *)local_218._0_8_ + 0xa0))(local_218._0_8_,0);
  }
LAB_26ceba880:
  LOCK();
  DAT_26d1618f4 = DAT_26d1618f4 + -1;
  UNLOCK();
  return;
}


/* Address: 26cebd900; Name: FUN_26cebd900; Status: ok */

uint FUN_26cebd900(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined7 uVar10;
  uint uVar11;
  undefined8 in_R10;
  undefined7 uVar12;
  float fVar13;
  
  fVar6 = (float)param_1;
  fVar7 = (float)*param_2;
  fVar8 = (float)((ulonglong)*param_2 >> 0x20);
  fVar13 = (float)((ulonglong)param_1 >> 0x20);
  auVar2 = vfmsub231ss_fma(ZEXT416((uint)(((float)((ulonglong)param_2[1] >> 0x20) - fVar8) *
                                         (fVar6 - fVar7))),
                           ZEXT416((uint)(*(float *)(param_2 + 1) - fVar7)),
                           ZEXT416((uint)(fVar13 - fVar8)));
  fVar7 = (float)param_2[1];
  uVar12 = (undefined7)((ulonglong)in_R10 >> 8);
  uVar10 = (undefined7)((ulonglong)param_3 >> 8);
  fVar8 = (float)((ulonglong)param_2[1] >> 0x20);
  fVar9 = (float)param_2[2];
  auVar3 = vfmsub231ss_fma(ZEXT416((uint)(((float)((ulonglong)param_2[2] >> 0x20) - fVar8) *
                                         (fVar6 - fVar7))),
                           ZEXT416((uint)(*(float *)(param_2 + 2) - fVar7)),
                           ZEXT416((uint)(fVar13 - fVar8)));
  uVar11 = (uint)CONCAT71((int7)((ulonglong)param_4 >> 8),0.0 < auVar3._0_4_) |
           (uint)CONCAT71(uVar12,0.0 < auVar2._0_4_);
  fVar7 = (float)((ulonglong)param_2[2] >> 0x20);
  uVar1 = param_2[3];
  auVar4 = vfmsub231ss_fma(ZEXT416((uint)(((float)((ulonglong)param_2[3] >> 0x20) - fVar7) *
                                         (fVar6 - fVar9))),
                           ZEXT416((uint)(*(float *)(param_2 + 3) - fVar9)),
                           ZEXT416((uint)(fVar13 - fVar7)));
  fVar7 = (float)((ulonglong)uVar1 >> 0x20);
  auVar5 = vfmsub231ss_fma(ZEXT416((uint)(((float)((ulonglong)*param_2 >> 0x20) - fVar7) *
                                         (fVar6 - (float)uVar1))),
                           ZEXT416((uint)((float)*param_2 - (float)uVar1)),
                           ZEXT416((uint)(fVar13 - fVar7)));
  return ((uint)CONCAT71((int7)((ulonglong)param_2 >> 8),auVar5._0_4_ < 0.0) |
         CONCAT31((int3)(uVar11 >> 8),auVar4._0_4_ < 0.0) |
         (uint)CONCAT71(uVar12,auVar3._0_4_ < 0.0) | (uint)CONCAT71(uVar10,auVar2._0_4_ < 0.0)) ^
         ((uint)CONCAT71((uint7)((ulonglong)uVar1 >> 0x28),0.0 < auVar5._0_4_) |
         (uint)CONCAT71(uVar10,0.0 < auVar4._0_4_) | uVar11);
}


/* Address: 26cebda70; Name: FUN_26cebda70; Status: ok */

void FUN_26cebda70(undefined8 *param_1,longlong param_2,undefined8 *param_3,float *param_4,
                  undefined4 param_5,undefined1 *param_6,undefined8 *param_7,undefined4 param_8,
                  undefined1 param_9)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  fVar11 = *param_4;
  fVar1 = param_4[1];
  uVar5 = *param_3;
  uVar6 = param_3[1];
  fVar2 = param_4[2];
  *param_1 = uVar5;
  uVar9 = *param_7;
  uVar10 = param_7[1];
  lVar7 = *(longlong *)(param_2 + 8);
  param_1[1] = uVar6;
  auVar13 = vfmadd132ss_fma(ZEXT416((uint)(fVar11 - fVar1)),ZEXT416(*(uint *)(lVar7 + 0x4c)),
                            ZEXT416(*(uint *)(lVar7 + 0x40)));
  auVar8 = vfmadd132ss_fma(ZEXT416((uint)(fVar1 + fVar11)),ZEXT416(*(uint *)(lVar7 + 0x50)),
                           ZEXT416(*(uint *)(lVar7 + 0x44)));
  auVar14 = vfnmadd231ss_fma(auVar8,ZEXT416((uint)fVar2),ZEXT416(*(uint *)(lVar7 + 0x48)));
  fVar11 = param_4[4];
  auVar8 = vmovsldup_avx(ZEXT416((uint)(*(float *)(lVar7 + 0x3c) * 0.0)));
  *(undefined8 *)((longlong)param_1 + 0x1c) = *(undefined8 *)(param_4 + 3);
  auVar13 = vunpcklps_avx(auVar13,auVar14);
  auVar13._8_8_ = 0;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = auVar8._0_8_;
  auVar8 = vsubps_avx(auVar13,auVar14);
  uVar3 = vmovlps_avx(auVar8);
  param_1[2] = uVar3;
  *(undefined4 *)(param_1 + 3) = param_8;
  uVar12 = DAT_26d08dbc0;
  if (fVar11 != 0.0) {
    if (-1 < -(int)fVar11) {
      fVar11 = (float)-(int)fVar11;
    }
    uVar12 = DAT_26d08dbc4;
    if (fVar11 != 1.4013e-45) {
      uVar12 = DAT_26d08dbc8;
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar12;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 5) = param_5;
  uVar4 = *param_6;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x4c) = uVar4;
  param_1[6] = uVar9;
  param_1[7] = uVar10;
  *(undefined1 *)((longlong)param_1 + 0x4d) = param_9;
  *(undefined1 *)((longlong)param_1 + 0x4e) = param_6[1];
  if (((0.0 <= (float)uVar6) && ((float)uVar5 <= *(float *)(param_2 + 0x1c) + 0.0)) &&
     (0.0 <= (float)((ulonglong)uVar6 >> 0x20))) {
    *(bool *)((longlong)param_1 + 0x4f) =
         *(float *)(param_2 + 0x20) + 0.0 < (float)((ulonglong)uVar5 >> 0x20);
    return;
  }
  *(undefined1 *)((longlong)param_1 + 0x4f) = 1;
  return;
}


/* Address: 26cebdbd0; Name: FUN_26cebdbd0; Status: ok */

void FUN_26cebdbd0(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  longlong lVar6;
  
  pbVar2 = (byte *)param_1[1];
  if (*param_1 != 8) {
    return;
  }
  if (*pbVar2 == 0x30) {
    if (pbVar2[1] == 0x30) {
      if (pbVar2[2] == 0x30) {
        if (pbVar2[3] == 0x30) {
          if (pbVar2[4] == 0x30) {
            if (pbVar2[5] == 0x30) {
              if (pbVar2[6] == 0x30) {
                uVar3 = 0;
                if ((pbVar2[7] == 0x30) ||
                   (uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[7]],
                   (byte)PTR_DAT_26d090278[pbVar2[7]] < 0x10)) goto LAB_26cebdc46;
                pbVar4 = pbVar2 + 7;
                uVar3 = 0;
              }
              else {
                lVar5 = 7;
                lVar6 = 6;
                uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[6]];
                if ((byte)PTR_DAT_26d090278[pbVar2[6]] < 0x10) goto LAB_26cebdc70;
                pbVar4 = pbVar2 + 6;
                uVar3 = 0;
              }
            }
            else {
              lVar5 = 6;
              lVar6 = 5;
              uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[5]];
              if ((byte)PTR_DAT_26d090278[pbVar2[5]] < 0x10) goto LAB_26cebdc70;
              pbVar4 = pbVar2 + 5;
              uVar3 = 0;
            }
          }
          else {
            lVar5 = 5;
            lVar6 = 4;
            uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[4]];
            if ((byte)PTR_DAT_26d090278[pbVar2[4]] < 0x10) goto LAB_26cebdc70;
            pbVar4 = pbVar2 + 4;
            uVar3 = 0;
          }
        }
        else {
          uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[3]];
          if ((byte)PTR_DAT_26d090278[pbVar2[3]] < 0x10) {
            lVar5 = 4;
            lVar6 = 3;
            goto LAB_26cebdc70;
          }
          pbVar4 = pbVar2 + 3;
          uVar3 = 0;
        }
      }
      else {
        lVar5 = 3;
        lVar6 = 2;
        uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[2]];
        if ((byte)PTR_DAT_26d090278[pbVar2[2]] < 0x10) goto LAB_26cebdc70;
        pbVar4 = pbVar2 + 2;
        uVar3 = 0;
      }
    }
    else {
      lVar5 = 2;
      lVar6 = 1;
      uVar3 = (uint)(byte)PTR_DAT_26d090278[pbVar2[1]];
      if ((byte)PTR_DAT_26d090278[pbVar2[1]] < 0x10) goto LAB_26cebdc70;
      pbVar4 = pbVar2 + 1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = (uint)(byte)PTR_DAT_26d090278[*pbVar2];
    if (0xf < (byte)PTR_DAT_26d090278[*pbVar2]) {
      return;
    }
    lVar5 = 1;
    lVar6 = 0;
LAB_26cebdc70:
    pbVar4 = pbVar2 + lVar5;
    if ((byte)PTR_DAT_26d090278[*pbVar4] < 0x10) {
      uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[*pbVar4];
      if (lVar6 == 6) goto LAB_26cebdc46;
      pbVar4 = pbVar2 + lVar6 + 2;
      if ((byte)PTR_DAT_26d090278[*pbVar4] < 0x10) {
        uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[*pbVar4];
        if (lVar6 == 5) goto LAB_26cebdc46;
        pbVar4 = pbVar2 + lVar6 + 3;
        if ((byte)PTR_DAT_26d090278[*pbVar4] < 0x10) {
          uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[*pbVar4];
          if (lVar6 == 4) goto LAB_26cebdc46;
          pbVar4 = pbVar2 + lVar6 + 4;
          if ((byte)PTR_DAT_26d090278[*pbVar4] < 0x10) {
            uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[*pbVar4];
            if (lVar6 == 3) goto LAB_26cebdc46;
            pbVar4 = pbVar2 + lVar6 + 5;
            if ((byte)PTR_DAT_26d090278[*pbVar4] < 0x10) {
              uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[*pbVar4];
              if (lVar6 == 2) goto LAB_26cebdc46;
              pbVar4 = pbVar2 + lVar6 + 6;
              if ((byte)PTR_DAT_26d090278[*pbVar4] < 0x10) {
                uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[*pbVar4];
                if (lVar6 == 1) goto LAB_26cebdc46;
                if ((byte)PTR_DAT_26d090278[pbVar2[7]] < 0x10) {
                  uVar3 = uVar3 << 4 | (uint)(byte)PTR_DAT_26d090278[pbVar2[7]];
                  goto LAB_26cebdc46;
                }
                pbVar4 = pbVar2 + 7;
              }
            }
          }
        }
      }
    }
  }
  if (pbVar4 != pbVar2 + 8) {
    return;
  }
LAB_26cebdc46:
  uVar1 = swap_bytes(uVar3);
  *param_2 = uVar1;
  return;
}


/* Address: 26cebded0; Name: FUN_26cebded0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_26cebded0(uint *param_1,longlong *param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  longlong *plVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  float fVar25;
  undefined1 auVar26 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  uint uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [64];
  undefined1 auVar37 [16];
  undefined1 auVar38 [64];
  undefined1 auVar39 [64];
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  ulonglong local_210;
  undefined8 local_1f8;
  char *local_1f0;
  uint local_1e4 [3];
  undefined1 local_1d8 [8];
  undefined8 uStack_1d0;
  char *local_1c8;
  longlong local_1b8;
  longlong *plStack_1b0;
  char *pcStack_1a8;
  longlong lStack_1a0;
  longlong local_198;
  longlong *plStack_190;
  char *pcStack_188;
  ulonglong uStack_180;
  longlong local_178;
  longlong *local_170;
  undefined1 local_160;
  longlong local_158;
  longlong *local_150;
  undefined1 local_140;
  longlong local_138;
  longlong *local_130;
  undefined1 local_120;
  longlong local_118;
  longlong *local_110;
  undefined1 local_100;
  undefined1 local_f8 [8];
  longlong *plStack_f0;
  char *local_e8;
  undefined1 local_e0;
  
  if (((DAT_26d160cc0 == '\0') &&
      (cVar6 = FUN_26d014560(param_2,&DAT_26d160cc0,&DAT_26d160cc0,&DAT_26d09bfa0), cVar6 == '\0'))
     || (param_2 == (longlong *)0x0)) {
LAB_26cebdfe0:
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    return param_1;
  }
  local_1f8 = 0x17;
  local_1f0 = "SpriteRenderer.instance";
  cVar6 = FUN_26d019dc0(param_2,&local_1f8);
  if ((cVar6 != '\0') || (DAT_26d160cd8 == 0)) goto LAB_26cebdfe0;
  lVar13 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d160cd0);
  local_1f8 = 0x17;
  local_1f0 = "SpriteRenderer.instance";
  cVar6 = FUN_26d019e40(param_2,&local_1f8);
  if (cVar6 != '\0') {
    if (lVar13 != 0) {
      (**(code **)(*param_2 + 0xb8))(param_2,lVar13);
    }
    goto LAB_26cebdfe0;
  }
  local_160 = 1;
  if (lVar13 == 0) goto LAB_26cebdfe0;
  local_1f8 = 0x23;
  local_1f0 = "SpriteRenderer.renderingPlayerIndex";
  local_178 = lVar13;
  local_170 = param_2;
  cVar6 = FUN_26d019dc0(param_2,&local_1f8);
  if ((cVar6 == '\0') && (DAT_26d160ce8 != 0)) {
    uVar8 = FUN_26d058330(param_2,lVar13);
    local_1f8 = 0x23;
    local_1f0 = "SpriteRenderer.renderingPlayerIndex";
    cVar6 = FUN_26d019e40(param_2,&local_1f8);
    if ((uVar8 < 4) && (cVar6 == '\0')) {
      local_1f8 = 0x24;
      local_1f0 = "SpriteRenderer.renderingPlayerCamera";
      local_198 = 0;
      plStack_190 = (longlong *)0x0;
      pcStack_188 = (char *)0x0;
      uStack_180 = 0;
      cVar6 = FUN_26d019dc0(param_2,&local_1f8);
      if (cVar6 == '\0') {
        if (DAT_26d160cf8 == 0) {
          stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
          local_f8._0_4_ = 2;
          goto LAB_26cebe17b;
        }
        lVar14 = FUN_26d058450(param_2,lVar13,DAT_26d160cf8,uVar8);
        local_1f8 = 0x24;
        local_1f0 = "SpriteRenderer.renderingPlayerCamera";
        cVar6 = FUN_26d019e40(param_2,&local_1f8);
        if (cVar6 != '\0') {
          local_e8 = "SpriteRenderer.renderingPlayerCamera";
          stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
          local_f8._0_4_ = 1;
          plStack_f0 = (longlong *)0x24;
          pcStack_188 = "SpriteRenderer.renderingPlayerCamera";
          uStack_180 = (ulonglong)uStack_180._1_7_ << 8;
          local_198 = (longlong)local_f8;
          plStack_190 = (longlong *)0x24;
          plVar5 = (longlong *)0x24;
          if (lVar14 != 0) {
            (**(code **)(*param_2 + 0xb8))(param_2,lVar14);
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[10] = 0;
            param_1[0xb] = 0;
            param_1[0xc] = 0;
            param_1[0xd] = 0;
            param_1[0xe] = 0;
            param_1[0xf] = 0;
            param_1[0] = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            param_1[7] = 0;
            param_1[0xe] = 0;
            param_1[0xf] = 0;
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            param_1[0x12] = 0;
            param_1[0x13] = 0;
            param_1[0x14] = 0;
            param_1[0x15] = 0;
            FUN_26d067f10(&local_198);
            goto LAB_26cebe1f5;
          }
          goto LAB_26cebe1b8;
        }
        uStack_180 = CONCAT71(uStack_180._1_7_,1);
        local_198 = lVar14;
        plVar5 = param_2;
        if (lVar14 == 0) goto LAB_26cebe1b8;
        local_1f8 = 0x14;
        local_1f0 = "IsoCamera.frameState";
        local_1b8 = 0;
        plStack_1b0 = (longlong *)0x0;
        pcStack_1a8 = (char *)0x0;
        lStack_1a0 = 0;
        plStack_190 = param_2;
        cVar6 = FUN_26d019dc0(param_2,&local_1f8);
        if (cVar6 == '\0') {
          if (DAT_26d160d08 == 0) {
            lStack_1a0 = (ulonglong)lStack_1a0._1_7_ << 8;
            stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
            local_f8._0_4_ = 2;
            plStack_f0 = (longlong *)0x14;
            local_e8 = "IsoCamera.frameState";
            pcStack_1a8 = "IsoCamera.frameState";
            local_1b8 = (longlong)local_f8;
            plStack_1b0 = (longlong *)&DAT_00000014;
            plVar5 = plStack_1b0;
            goto LAB_26cebe3a6;
          }
          lVar15 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d160d00);
          local_1f8 = 0x14;
          local_1f0 = "IsoCamera.frameState";
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          if (cVar6 != '\0') {
            local_e8 = "IsoCamera.frameState";
            stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
            local_f8._0_4_ = 1;
            plStack_f0 = (longlong *)0x14;
            pcStack_1a8 = "IsoCamera.frameState";
            lStack_1a0 = (ulonglong)lStack_1a0._1_7_ << 8;
            local_1b8 = (longlong)local_f8;
            plStack_1b0 = (longlong *)&DAT_00000014;
            plVar5 = (longlong *)&DAT_00000014;
            if (lVar15 != 0) {
              (**(code **)(*param_2 + 0xb8))(param_2,lVar15);
              plVar5 = plStack_1b0;
            }
            goto LAB_26cebe3a6;
          }
          lStack_1a0 = CONCAT71(lStack_1a0._1_7_,1);
          local_1b8 = lVar15;
          plVar5 = param_2;
          if (lVar15 == 0) goto LAB_26cebe3a6;
          local_1f8 = 5;
          local_1f0 = "width";
          plStack_1b0 = param_2;
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d78 == 0)) goto LAB_26cebe3a6;
          uVar9 = (**(code **)(*param_2 + 800))(param_2,lVar14);
          local_1f8 = 5;
          local_1f0 = "width";
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 6;
          local_1f0 = "height";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d88 == 0)) goto LAB_26cebe3a6;
          uVar10 = (**(code **)(*param_2 + 800))(param_2,lVar14);
          local_1f8 = 6;
          local_1f0 = "height";
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 7;
          local_1f0 = "getOffX";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d48 == 0)) goto LAB_26cebe3a6;
          auVar41._0_8_ = FUN_26d0583c0(param_2,lVar14);
          auVar41._8_56_ = extraout_var;
          local_1f8 = 7;
          local_1f0 = "getOffX";
          auVar41 = ZEXT1664(auVar41._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 7;
          local_1f0 = "getOffY";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d58 == 0)) goto LAB_26cebe3a6;
          auVar42._0_8_ = FUN_26d0583c0(param_2,lVar14);
          auVar42._8_56_ = extraout_var_00;
          local_1f8 = 7;
          local_1f0 = "getOffY";
          auVar42 = ZEXT1664(auVar42._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 4;
          local_1f0 = "zoom";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d68 == 0)) goto LAB_26cebe3a6;
          auVar43._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,lVar14);
          auVar43._8_56_ = extraout_var_01;
          local_1f8 = 4;
          local_1f0 = "zoom";
          auVar43 = ZEXT1664(auVar43._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 0x10;
          local_1f0 = "fixJigglyModelsX";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d98 == 0)) goto LAB_26cebe3a6;
          auVar44._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,lVar14);
          auVar44._8_56_ = extraout_var_02;
          local_1f8 = 0x10;
          local_1f0 = "fixJigglyModelsX";
          auVar44 = ZEXT1664(auVar44._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 0x10;
          local_1f0 = "fixJigglyModelsY";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160da8 == 0)) goto LAB_26cebe3a6;
          auVar45._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,lVar14);
          auVar45._8_56_ = extraout_var_03;
          local_1f8 = 0x10;
          local_1f0 = "fixJigglyModelsY";
          auVar45 = ZEXT1664(auVar45._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 0xd;
          local_1f0 = "camCharacterX";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d18 == 0)) goto LAB_26cebe3a6;
          auVar36._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,lVar15);
          auVar36._8_56_ = extraout_var_04;
          local_1f8 = 0xd;
          local_1f0 = "camCharacterX";
          auVar36 = ZEXT1664(auVar36._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 0xd;
          local_1f0 = "camCharacterY";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d28 == 0)) goto LAB_26cebe3a6;
          auVar38._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,lVar15);
          auVar38._8_56_ = extraout_var_05;
          local_1f8 = 0xd;
          local_1f0 = "camCharacterY";
          auVar38 = ZEXT1664(auVar38._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 0xd;
          local_1f0 = "camCharacterZ";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160d38 == 0)) goto LAB_26cebe3a6;
          auVar39._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,lVar15);
          auVar39._8_56_ = extraout_var_06;
          local_1f8 = 0xd;
          local_1f0 = "camCharacterZ";
          auVar39 = ZEXT1664(auVar39._0_16_);
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 9;
          local_1f0 = "tileScale";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if ((cVar6 != '\0') || (DAT_26d160db8 == 0)) goto LAB_26cebe3a6;
          uVar11 = (**(code **)(*param_2 + 0x4b0))(param_2,DAT_26d160db0);
          local_1f8 = 9;
          local_1f0 = "tileScale";
          cVar6 = FUN_26d019e40(param_2,&local_1f8);
          plVar5 = plStack_1b0;
          if (cVar6 != '\0') goto LAB_26cebe3a6;
          local_1f8 = 0x10;
          local_1f0 = "Core.getInstance";
          cVar6 = FUN_26d019dc0(param_2,&local_1f8);
          auVar34 = auVar45._0_16_;
          auVar30 = auVar44._0_16_;
          auVar24 = auVar43._0_16_;
          auVar23 = auVar42._0_16_;
          auVar40 = auVar41._0_16_;
          auVar33 = auVar36._0_16_;
          auVar21 = auVar38._0_16_;
          auVar22 = auVar39._0_16_;
          if ((cVar6 == '\0') && (DAT_26d160dc8 != 0)) {
            lVar14 = FUN_26d058540(param_2,DAT_26d160dc0);
            local_1f8 = 0x10;
            local_1f0 = "Core.getInstance";
            cVar6 = FUN_26d019e40(param_2,&local_1f8);
            auVar34 = auVar45._0_16_;
            auVar30 = auVar44._0_16_;
            auVar24 = auVar43._0_16_;
            auVar23 = auVar42._0_16_;
            auVar40 = auVar41._0_16_;
            auVar33 = auVar36._0_16_;
            auVar21 = auVar38._0_16_;
            auVar22 = auVar39._0_16_;
            if (cVar6 != '\0') {
              if (lVar14 != 0) {
                (**(code **)(*param_2 + 0xb8))(param_2,lVar14);
                auVar34 = auVar45._0_16_;
                auVar30 = auVar44._0_16_;
                auVar24 = auVar43._0_16_;
                auVar23 = auVar42._0_16_;
                auVar40 = auVar41._0_16_;
                auVar33 = auVar36._0_16_;
                auVar21 = auVar38._0_16_;
                auVar22 = auVar39._0_16_;
              }
              goto LAB_26cebe9fd;
            }
            local_140 = 1;
            local_158 = lVar14;
            local_150 = param_2;
            if (lVar14 == 0) goto LAB_26cebe9fd;
            local_1f8 = 0x12;
            local_1f0 = "Core.floatParamMap";
            cVar6 = FUN_26d019dc0(param_2,&local_1f8);
            if ((cVar6 == '\0') && (DAT_26d160dd8 != 0)) {
              lVar15 = (**(code **)(*param_2 + 0x2f8))(param_2,lVar14);
              local_1f8 = 0x12;
              local_1f0 = "Core.floatParamMap";
              cVar6 = FUN_26d019e40();
              if (cVar6 != '\0') {
                if (lVar15 != 0) {
                  (**(code **)(*param_2 + 0xb8))(param_2,lVar15);
                }
                goto LAB_26cebeb59;
              }
              local_120 = 1;
              local_138 = lVar15;
              local_130 = param_2;
              if (lVar15 == 0) goto LAB_26cebeb59;
              local_1e4[0] = 0;
              local_1e4[1] = 0;
              local_1e4[2] = 0;
              local_210 = 0;
              do {
                local_1f8 = 0xf;
                local_1f0 = "Integer.valueOf";
                cVar6 = FUN_26d019dc0(param_2,&local_1f8);
                if ((cVar6 != '\0') || (DAT_26d160de8 == 0)) {
LAB_26cebec23:
                  bVar4 = false;
                  uVar18 = 0;
                  uVar29 = 0;
                  uVar12 = 0;
                  goto LAB_26cebec34;
                }
                lVar16 = FUN_26d058540(param_2,DAT_26d160de0,DAT_26d160de8,local_210 & 0xffffffff);
                local_1f8 = 0xf;
                local_1f0 = "Integer.valueOf";
                cVar6 = FUN_26d019e40(param_2,&local_1f8);
                if (cVar6 != '\0') {
                  if (lVar16 != 0) {
                    (**(code **)(*param_2 + 0xb8))(param_2,lVar16);
                  }
                  goto LAB_26cebec23;
                }
                local_100 = 1;
                local_118 = lVar16;
                local_110 = param_2;
                if (lVar16 == 0) goto LAB_26cebec23;
                local_1f8 = 0x16;
                local_1f0 = "Core.floatParamMap.get";
                cVar6 = FUN_26d019dc0(param_2,&local_1f8);
                if (cVar6 != '\0') {
                  local_1c8 = "Core.floatParamMap.get";
                  local_e8 = "Core.floatParamMap.get";
                  stack0xfffffffffffffe2c = SUB1612((undefined1  [16])0x0,4);
                  local_1d8._0_4_ = 1;
                  uStack_1d0 = 0x16;
                  local_e0 = 0;
                  plStack_f0 = (longlong *)0x16;
                  local_f8 = local_1d8;
LAB_26cebeeea:
                  FUN_26d067f10(local_f8);
                  (**(code **)(*param_2 + 0xb8))(param_2,lVar16);
                  goto LAB_26cebec23;
                }
                if (DAT_26d160df8 == 0) {
                  local_e0 = 0;
                  stack0xfffffffffffffe2c = SUB1612((undefined1  [16])0x0,4);
                  local_1d8._0_4_ = 2;
                  uStack_1d0 = 0x16;
                  local_1c8 = "Core.floatParamMap.get";
                  local_e8 = "Core.floatParamMap.get";
                  plStack_f0 = (longlong *)0x16;
                  local_f8 = local_1d8;
                  goto LAB_26cebeeea;
                }
                lVar17 = FUN_26d058450(param_2,lVar15,DAT_26d160df8,lVar16);
                local_1f8 = 0x16;
                local_1f0 = "Core.floatParamMap.get";
                cVar6 = FUN_26d019e40(param_2,&local_1f8);
                if (cVar6 != '\0') {
                  local_1c8 = "Core.floatParamMap.get";
                  stack0xfffffffffffffe2c = SUB1612((undefined1  [16])0x0,4);
                  local_1d8._0_4_ = 1;
                  uStack_1d0 = 0x16;
                  local_e8 = "Core.floatParamMap.get";
                  local_e0 = 0;
                  plStack_f0 = (longlong *)0x16;
                  local_f8 = local_1d8;
                  if (lVar17 != 0) {
                    (**(code **)(*param_2 + 0xb8))(param_2,lVar17);
                  }
                  goto LAB_26cebeeea;
                }
                plStack_f0 = param_2;
                local_f8 = (undefined1  [8])lVar17;
                local_e0 = 1;
                if (lVar17 == 0) goto LAB_26cebeeea;
                if (DAT_26d160cc9 == '\0') {
                  uVar20 = 0;
                }
                else {
                  uVar20 = *(undefined8 *)PTR_DAT_26d0832e0;
                }
                cVar6 = (**(code **)(*param_2 + 0x100))(param_2,lVar17,uVar20);
                local_1f8 = 0x1d;
                local_1f0 = "Core.floatParamMap value type";
                cVar7 = FUN_26d019e40(param_2,&local_1f8);
                if ((cVar7 != '\0') || (cVar6 != '\x01')) goto LAB_26cebeeea;
                local_1f8 = 0x10;
                local_1f0 = "Float.floatValue";
                cVar6 = FUN_26d019dc0(param_2,&local_1f8);
                if ((cVar6 != '\0') || (DAT_26d160e08 == 0)) goto LAB_26cebeeea;
                uVar18 = FUN_26d0583c0(param_2,lVar17);
                local_1f8 = 0x10;
                local_1f0 = "Float.floatValue";
                cVar6 = FUN_26d019e40(param_2,&local_1f8);
                if ((cVar6 != '\0') ||
                   (auVar33._4_12_ = _UNK_26d08dae4, auVar33._0_4_ = DAT_26d08dae0,
                   auVar33 = vandps_avx(ZEXT416(uVar18),auVar33), DAT_26d08daf0 < auVar33._0_4_))
                goto LAB_26cebeeea;
                lVar1 = *param_2;
                local_1e4[local_210] = uVar18;
                local_210 = local_210 + 1;
                (**(code **)(lVar1 + 0xb8))(param_2,lVar17);
                (**(code **)(*param_2 + 0xb8))(param_2,lVar16);
              } while (local_210 != 3);
              bVar4 = true;
              uVar18 = local_1e4[2];
              uVar29 = local_1e4[0];
              uVar12 = local_1e4[1];
LAB_26cebec34:
              (**(code **)(*param_2 + 0xb8))(param_2,lVar15);
            }
            else {
LAB_26cebeb59:
              bVar4 = false;
              uVar18 = 0;
              uVar29 = 0;
              uVar12 = uVar29;
            }
            (**(code **)(*param_2 + 0xb8))(param_2,lVar14);
            auVar34 = auVar45._0_16_;
            auVar30 = auVar44._0_16_;
            auVar24 = auVar43._0_16_;
            auVar23 = auVar42._0_16_;
            auVar40 = auVar41._0_16_;
            auVar33 = auVar36._0_16_;
            auVar21 = auVar38._0_16_;
            auVar22 = auVar39._0_16_;
            auVar32 = ZEXT416(uVar18);
            auVar35 = ZEXT416(uVar12);
            auVar27 = ZEXT416(uVar29);
            if (!bVar4) goto LAB_26cebe9fd;
          }
          else {
LAB_26cebe9fd:
            auVar35 = auVar21;
            auVar32 = auVar22;
            auVar27 = auVar33;
          }
          uVar18 = uVar8 & 0xfffffffd;
          if (uVar18 == 1) {
            uVar18 = uVar9;
            uVar12 = 0;
            if (uVar8 == 3) {
              uVar12 = uVar10;
            }
          }
          else {
            uVar12 = uVar10;
            if (uVar8 != 2) {
              uVar12 = uVar18;
            }
          }
          if (((int)uVar10 < 1 || (int)uVar9 < 1) || ((int)uVar11 < 1)) {
LAB_26cebea48:
            puVar19 = param_1;
            for (lVar14 = 0x16; lVar14 != 0; lVar14 = lVar14 + -1) {
              *puVar19 = 0;
              puVar19 = puVar19 + 1;
            }
          }
          else {
            auVar21 = ZEXT416(DAT_26d08dae0);
            auVar33 = vandps_avx(auVar40,auVar21);
            if ((((DAT_26d08daf0 < auVar33._0_4_) ||
                 ((((auVar33 = vandps_avx(auVar23,auVar21), DAT_26d08daf0 < auVar33._0_4_ ||
                    (auVar33 = vandps_avx(auVar24,auVar21), DAT_26d08daf0 < auVar33._0_4_)) ||
                   (auVar24._0_4_ <= 0.0)) ||
                  ((auVar33 = vandps_avx(auVar30,auVar21), DAT_26d08daf0 < auVar33._0_4_ ||
                   (auVar33 = vandps_avx(auVar34,auVar21), DAT_26d08daf0 < auVar33._0_4_)))))) ||
                (auVar33 = vandps_avx(auVar27,auVar21), DAT_26d08daf0 < auVar33._0_4_)) ||
               ((auVar33 = vandps_avx(auVar35,auVar21), DAT_26d08daf0 < auVar33._0_4_ ||
                (auVar33 = vandps_avx(auVar32,auVar21), DAT_26d08daf0 < auVar33._0_4_))))
            goto LAB_26cebea48;
            auVar21._8_8_ = 0;
            auVar21._0_8_ = SUB648(ZEXT6064((undefined1  [60])0x0),4);
            auVar33 = vunpcklps_avx(auVar40,auVar23);
            auVar26 = SUB1612(auVar21 << 0x40,4);
            auVar31._4_12_ = auVar26;
            auVar31._0_4_ = auVar40._0_4_;
            auVar22._4_12_ = auVar26;
            auVar22._0_4_ = auVar30._0_4_;
            auVar37._0_8_ = auVar33._0_8_;
            param_1[2] = uVar12;
            auVar33 = vinsertps_avx(auVar31,auVar23,0x10);
            fVar25 = (float)(int)uVar11;
            auVar40 = vunpcklps_avx(auVar30,auVar34);
            *param_1 = uVar8;
            auVar21 = vinsertps_avx(auVar22,auVar34,0x10);
            auVar33 = vinsertps_avx(auVar33,auVar24,0x20);
            param_1[0xe] = auVar32._0_4_;
            auVar21 = vinsertps_avx(auVar21,auVar27,0x20);
            auVar33 = vinsertps_avx(auVar33,auVar24,0x30);
            param_1[1] = uVar18;
            auVar21 = vinsertps_avx(auVar21,auVar35,0x30);
            param_1[5] = uVar11;
            fVar3 = DAT_26d08dafc;
            auVar28._16_16_ = auVar21;
            auVar28._0_16_ = auVar33;
            auVar33 = vpinsrd_avx(ZEXT416(uVar18),uVar12,1);
            fVar2 = fVar25 * DAT_26d08db00;
            *(undefined1 (*) [32])(param_1 + 6) = auVar28;
            auVar23._0_4_ = fVar3 / auVar24._0_4_;
            auVar23._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar34._8_8_ = 0;
            auVar34._0_8_ = auVar33._0_8_;
            auVar33 = vcvtdq2ps_avx(auVar34);
            param_1[3] = uVar9;
            fVar3 = fVar25 * DAT_26d08db04;
            *(undefined1 *)(param_1 + 0x15) = 1;
            fVar25 = fVar25 * DAT_26d08db08;
            param_1[4] = uVar10;
            auVar22 = vmovsldup_avx(auVar23);
            auVar21 = vinsertps_avx(auVar23,auVar23,0xe);
            auVar30._0_8_ = auVar22._0_8_;
            auVar30._8_8_ = 0;
            auVar35._8_8_ = 0;
            auVar35._0_8_ = auVar33._0_8_;
            auVar37._8_8_ = 0;
            auVar22 = vfnmadd132ps_fma(auVar30,auVar35,auVar37);
            auVar33 = vinsertps_avx(auVar21,ZEXT416((uint)(fVar2 * auVar23._0_4_)),0x10);
            auVar33 = vinsertps_avx(auVar33,ZEXT416((uint)(fVar3 * auVar23._0_4_)),0x20);
            auVar33 = vinsertps_avx(auVar33,ZEXT416((uint)(fVar25 * auVar23._0_4_)),0x30);
            *(undefined1 (*) [16])(param_1 + 0xf) = auVar33;
            auVar24._0_4_ = auVar40._0_4_ + auVar22._0_4_;
            auVar24._4_4_ = auVar40._4_4_ + auVar22._4_4_;
            auVar24._8_8_ = 0;
            uVar20 = vmovlps_avx(auVar24);
            *(undefined8 *)(param_1 + 0x13) = uVar20;
          }
        }
        else {
          local_e8 = "IsoCamera.frameState";
          pcStack_1a8 = "IsoCamera.frameState";
          stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
          local_f8._0_4_ = 1;
          plStack_f0 = (longlong *)0x14;
          lStack_1a0 = (ulonglong)lStack_1a0._1_7_ << 8;
          local_1b8 = (longlong)local_f8;
          plStack_1b0 = (longlong *)&DAT_00000014;
          plVar5 = plStack_1b0;
LAB_26cebe3a6:
          plStack_1b0 = plVar5;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[0] = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          param_1[0x12] = 0;
          param_1[0x13] = 0;
          param_1[0x14] = 0;
          param_1[0x15] = 0;
        }
        FUN_26d067f10(&local_1b8);
      }
      else {
        stack0xffffffffffffff0c = SUB1612((undefined1  [16])0x0,4);
        local_f8._0_4_ = 1;
LAB_26cebe17b:
        uStack_180 = uStack_180 & 0xffffffffffffff00;
        plStack_f0 = (longlong *)0x24;
        local_e8 = "SpriteRenderer.renderingPlayerCamera";
        pcStack_188 = "SpriteRenderer.renderingPlayerCamera";
        local_198 = (longlong)local_f8;
        plStack_190 = (longlong *)0x24;
        plVar5 = plStack_190;
LAB_26cebe1b8:
        plStack_190 = plVar5;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
      }
      FUN_26d067f10(&local_198);
      goto LAB_26cebe1f5;
    }
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
LAB_26cebe1f5:
  (**(code **)(*param_2 + 0xb8))(param_2,lVar13);
  return param_1;
}


/* Address: 26cebf1e0; Name: FUN_26cebf1e0; Status: ok */

void FUN_26cebf1e0(int *param_1,undefined8 *param_2,float10 *param_3)

{
  char cVar1;
  float10 fVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  int local_1c [3];
  
  local_38 = *param_2;
  uStack_30 = param_2[1];
  local_1c[0] = 0;
  cVar1 = FUN_26cf79ce0(&local_38,local_1c);
  if (cVar1 != '\0') {
    fVar2 = *param_3;
    if (*param_3 <= (float10)local_1c[0]) {
      fVar2 = (float10)local_1c[0];
    }
    if (param_3[1] < fVar2) {
      fVar2 = param_3[1];
    }
    *param_1 = (int)fVar2;
  }
  return;
}


/* Address: 26cebf240; Name: FUN_26cebf240; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cebf240(longlong *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined8 local_b8;
  char *local_b0;
  longlong local_a8;
  longlong *local_a0;
  undefined1 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [32];
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  undefined1 local_38 [16];
  
  uVar2 = DAT_26d1615e0;
  if (param_1 != (longlong *)0x0) {
    local_b8 = 0x12;
    local_b0 = "Containers: status";
    cVar3 = FUN_26d019dc0(param_1,&local_b8);
    if ((cVar3 == '\0') && (DAT_26d1615d8 != 0)) {
      lVar6 = (**(code **)(*param_1 + 0x2f8))(param_1,uVar2);
      local_b8 = 0x12;
      local_b0 = "Containers: status";
      uVar4 = FUN_26d019e40(param_1,&local_b8);
      if ((char)uVar4 == '\0') {
        local_90 = 1;
        if (lVar6 == 0) {
          return uVar4;
        }
        local_58 = 0;
        uStack_50 = 0;
        uStack_48 = 0;
        lStack_40 = 0;
        local_38 = (undefined1  [16])0x0;
        local_a8 = lVar6;
        local_a0 = param_1;
        iVar5 = (**(code **)(*param_1 + 0x558))(param_1,lVar6);
        local_b8 = 0x19;
        local_b0 = "Containers: status length";
        cVar3 = FUN_26d019e40(param_1,&local_b8);
        if (iVar5 == 6 && cVar3 == '\0') {
          (**(code **)(*param_1 + 0x660))(param_1,lVar6,0,6,&local_58);
          local_b8 = 0x12;
          local_b0 = "Containers: status";
          uVar4 = FUN_26d019e40(param_1,&local_b8);
          if ((char)uVar4 == '\0') {
            if ((((local_58 < 2) && (uStack_50 < 9)) &&
                (auVar1._8_8_ = lStack_40, auVar1._0_8_ = uStack_48,
                auVar1 = vpcmpgtq_avx((undefined1  [16])0x0,auVar1), auVar1 == (undefined1  [16])0x0
                )) && ((auVar1 = vpcmpgtq_avx((undefined1  [16])0x0,local_38),
                       auVar1 == (undefined1  [16])0x0 && (lStack_40 <= (longlong)uStack_48)))) {
              if (((longlong)local_38._0_8_ <= (longlong)(uStack_48 - lStack_40)) &&
                 ((local_58 != 0 || (local_38._8_8_ == 0)))) {
                if (uStack_50 == 1) {
                  if ((local_38._0_8_ != 0 || lStack_40 != 0) || local_38._8_8_ != 0)
                  goto LAB_26cebf362;
                }
                else if ((local_38._0_8_ != uStack_48 - lStack_40) && (uStack_50 == 3))
                goto LAB_26cebf362;
                auVar8._8_8_ = 0;
                auVar8._0_8_ = uStack_48;
                auVar1 = vpinsrq_avx(auVar8,lStack_40,1);
                uVar4 = 1;
                auVar7._8_8_ = 0;
                auVar7._0_8_ = local_38._0_8_;
                auVar7 = vpinsrq_avx(auVar7,local_38._8_8_,1);
                auVar9._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar1;
                auVar9._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar7
                ;
                auVar10._8_8_ = 0;
                auVar10._0_8_ = local_58;
                auVar1 = vpinsrq_avx(auVar10,uStack_50,1);
                auVar1 = vshufps_avx(auVar1,auVar1,0xe8);
                auStack_80._24_8_ = auVar9._24_8_;
                DAT_26d161ea0 = auStack_80._24_8_;
                _DAT_26d161e80 = auVar1._0_8_;
                auStack_80._0_8_ = auVar9._0_8_;
                DAT_26d161e88 = auStack_80._0_8_;
                auStack_80._8_8_ = auVar9._8_8_;
                DAT_26d161e90 = auStack_80._8_8_;
                auStack_80._16_8_ = auVar9._16_8_;
                DAT_26d161e98 = auStack_80._16_8_;
                local_88 = _DAT_26d161e80;
                auStack_80 = auVar9;
              }
            }
          }
          else {
            uVar4 = 0;
          }
        }
LAB_26cebf362:
        (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
        return uVar4;
      }
      if (lVar6 != 0) {
        (**(code **)(*param_1 + 0xb8))(param_1,lVar6);
      }
    }
  }
  return 0;
}


/* Address: 26cebf530; Name: FUN_26cebf530; Status: ok */

void FUN_26cebf530(undefined8 param_1,longlong param_2,longlong param_3)

{
  HWND pHVar1;
  HIMC pHVar2;
  tagCOMPOSITIONFORM local_58;
  tagCANDIDATEFORM local_38;
  
  pHVar1 = *(HWND *)(param_2 + 0x38);
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = ImmGetContext(pHVar1);
    if (pHVar2 != (HIMC)0x0) {
      local_38.rcArea.left = 0;
      local_38.rcArea.top = 0;
      local_38.rcArea.right = 0;
      local_38.rcArea.bottom = 0;
      local_58.dwStyle = 0x20;
      local_58.ptCurrentPos.x = (int)(float)*(undefined8 *)(param_3 + 4);
      local_58.ptCurrentPos.y = (int)(float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
      local_38.dwIndex = 0;
      local_38.dwStyle = 0x40;
      local_58.rcArea.left = 0;
      local_58.rcArea.top = 0;
      local_58.rcArea.right = 0;
      local_58.rcArea.bottom = 0;
      local_38.ptCurrentPos = local_58.ptCurrentPos;
      ImmSetCompositionWindow(pHVar2,&local_58);
      ImmSetCandidateWindow(pHVar2,&local_38);
      ImmReleaseContext(pHVar1,pHVar2);
    }
  }
  return;
}


/* Address: 26cebf5c0; Name: FUN_26cebf5c0; Status: ok */

undefined4 FUN_26cebf5c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  longlong *_Memory;
  ulonglong uVar6;
  longlong unaff_GS_OFFSET;
  
  uVar6 = (ulonglong)_tls_index;
  lVar1 = *(longlong *)(unaff_GS_OFFSET + 0x58);
  lVar2 = *(longlong *)(lVar1 + uVar6 * 8);
  *(undefined8 *)(lVar2 + 8) = 0;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  _Memory = (longlong *)FUN_26d0733d0(0x120,PTR_DAT_26d090280);
  if (_Memory == (longlong *)0x0) {
    *(undefined8 *)(lVar2 + 8) = 0x29;
    *(char **)(lVar2 + 0x10) = "Could not allocate DirectWrite font state";
    uVar5 = 0;
  }
  else {
    *_Memory = 0;
    _Memory[1] = 0;
    _Memory[2] = 0;
    _Memory[3] = 0;
    _Memory[4] = (longlong)&PTR_FUN_26d129c20;
    *(undefined4 *)(_Memory + 5) = 0;
    *(undefined4 *)(_Memory + 0x1b) = 0;
    *(undefined8 *)((longlong)_Memory + 0xac) = 0;
    *(undefined8 *)((longlong)_Memory + 0xb4) = 0;
    *(undefined8 *)((longlong)_Memory + 0xbc) = 0;
    *(undefined8 *)((longlong)_Memory + 0xc4) = 0;
    *(undefined8 *)((longlong)_Memory + 0x2c) = 0;
    *(undefined8 *)((longlong)_Memory + 0x34) = 0;
    *(undefined8 *)((longlong)_Memory + 0x3c) = 0;
    *(undefined8 *)((longlong)_Memory + 0x44) = 0;
    *(undefined8 *)((longlong)_Memory + 0x4c) = 0;
    *(undefined8 *)((longlong)_Memory + 0x54) = 0;
    *(undefined8 *)((longlong)_Memory + 0x5c) = 0;
    *(undefined8 *)((longlong)_Memory + 100) = 0;
    *(undefined8 *)((longlong)_Memory + 0x6c) = 0;
    *(undefined8 *)((longlong)_Memory + 0x74) = 0;
    *(undefined8 *)((longlong)_Memory + 0x7c) = 0;
    *(undefined8 *)((longlong)_Memory + 0x84) = 0;
    *(undefined8 *)((longlong)_Memory + 0x8c) = 0;
    *(undefined8 *)((longlong)_Memory + 0x94) = 0;
    *(undefined8 *)((longlong)_Memory + 0x9c) = 0;
    *(undefined8 *)((longlong)_Memory + 0xa4) = 0;
    *(undefined1 (*) [16])((longlong)_Memory + 0xc6) = (undefined1  [16])0x0;
    iVar4 = GetUserDefaultLocaleName((LPWSTR)((longlong)_Memory + 0x2c),0x55);
    if (iVar4 == 0) {
      *(undefined2 *)((longlong)_Memory + 0x2c) = 0;
    }
    lVar1 = *(longlong *)(lVar1 + uVar6 * 8);
    _Memory[0x1e] = 0;
    _Memory[0x1f] = 0;
    *(undefined1 (*) [16])(_Memory + 0x1c) = (undefined1  [16])0x0;
    _Memory[0x20] = 0;
    *(undefined4 *)(_Memory + 0x23) = 0;
    *(undefined4 *)((longlong)_Memory + 0x11c) = 0x3f800000;
    *(undefined1 (*) [16])(_Memory + 0x21) = (undefined1  [16])0x0;
    uVar5 = FUN_26ceb26c0(_Memory,lVar1 + 8);
    if ((char)uVar5 == '\0') {
      if ((void *)_Memory[0x1c] != (void *)0x0) {
        free((void *)_Memory[0x1c]);
      }
      if ((longlong *)_Memory[3] != (longlong *)0x0) {
        lVar1 = *(longlong *)_Memory[3];
        _Memory[3] = 0;
        pcVar3 = *(code **)(lVar1 + 0x10);
        if (pcVar3 != FUN_26ceaac60) {
          (*pcVar3)();
        }
      }
      if ((longlong *)_Memory[2] != (longlong *)0x0) {
        lVar1 = *(longlong *)_Memory[2];
        _Memory[2] = 0;
        pcVar3 = *(code **)(lVar1 + 0x10);
        if (pcVar3 != FUN_26ceaac60) {
          (*pcVar3)();
        }
      }
      if ((longlong *)_Memory[1] != (longlong *)0x0) {
        lVar1 = *(longlong *)_Memory[1];
        _Memory[1] = 0;
        pcVar3 = *(code **)(lVar1 + 0x10);
        if (pcVar3 != FUN_26ceaac60) {
          (*pcVar3)();
        }
      }
      if ((longlong *)*_Memory != (longlong *)0x0) {
        lVar1 = *(longlong *)*_Memory;
        *_Memory = 0;
        pcVar3 = *(code **)(lVar1 + 0x10);
        if (pcVar3 != FUN_26ceaac60) {
          (*pcVar3)();
        }
      }
      free(_Memory);
      return uVar5;
    }
    *(longlong **)(param_2 + 0x98) = _Memory;
  }
  return uVar5;
}


/* Address: 26cebf860; Name: FUN_26cebf860; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cebf860(undefined4 param_1)

{
  undefined8 local_10;
  
  DAT_26d161e20 = 3;
  local_10 = (ulonglong)CONCAT14(1,param_1);
  _DAT_26d15c5f0 = local_10;
  return;
}


/* Address: 26cebf8a0; Name: FUN_26cebf8a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UINT FUN_26cebf8a0(uint param_1)

{
  uint uVar1;
  DWORD idThread;
  UINT UVar2;
  HKL dwhkl;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (0xfe < param_1 - 1) {
    return 0;
  }
  if (param_1 - 0x47 < 0xd) {
    local_18 = 0x6e;
    local_48 = _DAT_26d08dd00;
    uStack_40 = _UNK_26d08dd08;
    uStack_38 = _UNK_26d08dd10;
    uStack_30 = _UNK_26d08dd18;
    local_28 = _DAT_26d08dd20;
    uStack_20 = _UNK_26d08dd28;
    UVar2 = *(UINT *)((longlong)&local_48 + (ulonglong)(param_1 - 0x47) * 4);
  }
  else if (param_1 == 0xc5) {
    UVar2 = 0x13;
  }
  else {
    if (param_1 != 0xb7) {
      uVar1 = 0;
      if (0x7f < (int)param_1) {
        uVar1 = 0xe000;
      }
      idThread = GetWindowThreadProcessId(DAT_26d15c710,(LPDWORD)0x0);
      dwhkl = GetKeyboardLayout(idThread);
                    /* WARNING: Could not recover jumptable at 0x00026cebf918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      UVar2 = MapVirtualKeyExW(param_1 & 0x7f | uVar1,3,dwhkl);
      return UVar2;
    }
    UVar2 = 0x2c;
  }
  return UVar2;
}


/* Address: 26cebf980; Name: FUN_26cebf980; Status: ok */

ulonglong FUN_26cebf980(HWND param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  SHORT SVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  BOOL BVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  HWND pHVar17;
  HWND pHVar18;
  HWND pHVar19;
  longlong lVar20;
  undefined8 uVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  ushort *puVar25;
  byte bVar26;
  byte bVar27;
  uint uVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  short local_res20;
  byte local_b3;
  byte local_b2;
  byte local_b1;
  bool local_90;
  char local_8e;
  tagPOINT local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  pHVar17 = DAT_26d15c710;
  lVar20 = DAT_26d15c610;
  uVar14 = DAT_26d07f0ec;
  LOCK();
  DAT_26d15f3f0 = DAT_26d15f3f0 + 1;
  UNLOCK();
  if (DAT_26d15c710 == param_1) {
    local_78.x = 0;
    local_78.y = 0;
    if ((((DAT_26d15c710 == (HWND)0x0) || (BVar11 = GetCursorPos(&local_78), BVar11 == 0)) ||
        (BVar11 = ScreenToClient(param_1,&local_78), BVar11 == 0)) || ((uVar14 & 0x100) == 0)) {
LAB_26cebfaf3:
      bVar3 = false;
    }
    else {
      if ((((float)local_78.x < DAT_26d15c618) || (DAT_26d15c708 < (float)local_78.x)) ||
         ((float)local_78.y < DAT_26d15c500)) goto LAB_26cebfaf3;
      bVar3 = (float)local_78.y <= DAT_26d15c868;
    }
    local_b2 = (byte)uVar14 & 1;
    bVar33 = (uVar14 & 0x84008) != 0;
    uVar12 = uVar14 & 0x40;
    bVar22 = (byte)(uVar14 >> 0x18);
    local_b3 = local_b2;
    if ((uVar14 & 0x20) == 0) {
      bVar24 = bVar22 & 1;
      if ((uVar14 & 0x70000) == 0) {
        local_b1 = 0;
        if (uVar12 != 0) goto LAB_26cebfddb;
LAB_26cebfe0e:
        local_8e = '\0';
        if ((uVar14 & 0x1000002) == 0) {
          bVar4 = false;
          bVar27 = 0;
          bVar26 = 0;
          bVar22 = false;
          goto LAB_26cebfb57;
        }
      }
      else {
        local_b3 = 1;
        local_b1 = 1;
        if (uVar12 == 0) goto LAB_26cebfe0e;
LAB_26cebfddb:
        local_8e = '\x01';
        if ((uVar14 & 0x1000002) == 0) {
          bVar4 = true;
          bVar27 = 0;
          bVar26 = 0;
          bVar22 = false;
          goto LAB_26cebfb57;
        }
      }
      bVar27 = 0;
LAB_26cebfe22:
      bVar24 = bVar22 & 1;
      if ((uVar14 & 0x84008) == 0) {
        local_78.x = 0;
        local_78.y = 0;
        if (((param_1 == (HWND)0x0) || (BVar11 = GetCursorPos(&local_78), BVar11 == 0)) ||
           ((BVar11 = ScreenToClient(param_1,&local_78), BVar11 == 0 || ((uVar14 & 0x400) == 0)))) {
LAB_26cec0150:
          bVar22 = false;
        }
        else {
          if ((((float)local_78.x < DAT_26d15cb2c) || (DAT_26d15f3b8 < (float)local_78.x)) ||
             ((float)local_78.y < DAT_26d15caa0)) goto LAB_26cec0150;
          bVar22 = (float)local_78.y <= DAT_26d15f3dc;
        }
        bVar4 = false;
        bVar33 = false;
        bVar26 = 1;
      }
      else {
        bVar4 = false;
        bVar33 = true;
        bVar26 = 1;
        bVar22 = true;
      }
    }
    else {
      if ((uVar14 & 0x1000002) != 0) {
        local_8e = (char)(uVar12 >> 6);
        if ((uVar14 & 0x70000) == 0) {
          local_b1 = 0;
          bVar27 = 1;
        }
        else {
          local_b3 = 1;
          bVar27 = 1;
          local_b1 = 1;
        }
        goto LAB_26cebfe22;
      }
      local_b3 = 1;
      bVar27 = 1;
      bVar26 = 0;
      local_8e = (char)(uVar12 >> 6);
      bVar4 = false;
      local_b1 = 1;
      bVar24 = 0;
      bVar22 = false;
    }
LAB_26cebfb57:
    bVar32 = (uVar14 & 0x108010) != 0;
    bVar34 = ((byte)(uVar14 >> 0xd) & 1) == 1;
    bVar2 = !bVar32;
    local_90 = bVar34 && bVar2;
    bVar29 = 0;
    if (!bVar34 || !bVar2) {
      bVar29 = (byte)(uVar14 >> 2) & 1;
    }
    lVar16 = FUN_26cf2d160();
    if (lVar16 == 0) {
      local_b3 = 0;
      bVar30 = (byte)((uVar14 & 0x800) >> 0xb);
    }
    else {
      lVar16 = FUN_26cf4bb10();
      if (local_b3 != 0) {
        local_b3 = *(byte *)(lVar16 + 0xa8);
      }
      bVar30 = 1;
      if ((uVar14 & 0x800) == 0) {
        bVar30 = *(byte *)(lVar16 + 0xaa);
      }
    }
    cVar5 = DAT_26d15f430;
    if (DAT_26d15f542 == '\0') {
LAB_26cebfc03:
      if (DAT_26d15f541 == '\0') {
LAB_26cebfc2c:
        bVar23 = -((char)(byte)uVar14 >> 7);
        uVar12 = (uint)param_3;
        uVar28 = (uint)param_4;
        bVar31 = bVar27;
        if ((lVar20 != 0) && ((param_3 & 4) != 0)) {
          if ((param_2 & 0xfffffffd) != 0x204) {
LAB_26cebfc59:
            if (param_2 != 8) goto LAB_26cebfc63;
LAB_26cec05f0:
            LOCK();
            DAT_26d15f3ec = DAT_26d15f3ec | uVar14 & 0x70000;
            UNLOCK();
            DAT_26d15f430 = '\0';
            DAT_26d15f540 = '\0';
            DAT_26d15f400 = '\0';
            goto LAB_26cebfc63;
          }
          DAT_26d15f408 = lVar20;
          DAT_26d15f541 = '\x01';
          goto LAB_26cebff30;
        }
        if ((bVar24 != 0) && ((param_2 & 0xfffffffd) == 0x204)) {
          DAT_26d15f431 = 1;
          DAT_26d15f541 = '\x01';
          goto LAB_26cebff30;
        }
        if (param_3 == 0x1b) {
          if (1 < param_2 - 0x100) goto LAB_26cebfc59;
          if ((((bVar26 != 0) || (bVar27 != 0)) || (bVar32)) ||
             (((local_8e != '\0' || ((uVar14 & 0x50000) != 0)) ||
              ((bVar29 != 0 || bVar24 != 0 || (DAT_26d15f430 != '\0')))))) {
            if (param_2 == 0x100) {
              LOCK();
              DAT_26d15f430 = '\x01';
              UNLOCK();
              if (cVar5 == '\0') {
                if ((uVar14 & 0x100000) == 0) {
                  if ((uVar14 & 0x8000) == 0) {
                    if ((uVar14 & 0x10) != 0) {
                      uVar14 = 0x20000;
                      goto joined_r0x00026cec10da;
                    }
                    if (bVar24 == 0) {
                      if ((uVar14 & 0x10000) == 0) {
                        DAT_26d15f3e1 = 1;
                        if (bVar29 != 0) {
                          DAT_26d15f3e0 = 1;
                        }
                        goto LAB_26cebff30;
                      }
                      goto LAB_26cec1073;
                    }
                  }
                  else if (bVar24 == 0) {
LAB_26cec1073:
                    uVar14 = 0x10000;
                    goto LAB_26cec0e80;
                  }
                }
                else {
                  uVar14 = 0x40000;
joined_r0x00026cec10da:
                  if (bVar24 == 0) {
LAB_26cec0e80:
                    LOCK();
                    DAT_26d15f3ec = DAT_26d15f3ec | uVar14;
                    UNLOCK();
                    goto LAB_26cebff30;
                  }
                }
                DAT_26d15f431 = 1;
              }
            }
            else {
              DAT_26d15f430 = '\0';
            }
            goto LAB_26cebff30;
          }
          bVar24 = 0;
          bVar29 = 0;
          goto LAB_26cebfcb0;
        }
        if (param_2 == 8) goto LAB_26cec05f0;
        if ((param_3 == 9) && (param_2 - 0x100 < 3)) {
          if (((bVar26 & bVar27) != 1) || (bVar32)) {
            if (DAT_26d15f400 == '\0') goto LAB_26cebfc63;
            if (param_2 == 0x100) {
              DAT_26d15f400 = '\x01';
              if ((bVar26 & bVar27) == 0) goto LAB_26cebff30;
              goto LAB_26cec07ab;
            }
          }
          else if (param_2 == 0x100) {
LAB_26cec07ab:
            DAT_26d15f400 = '\x01';
            if ((((uVar14 & 0x108010) == 0) && (bVar23 != 0)) &&
               (uVar15 = (ulonglong)(uVar28 & 0x40000000), (param_4 & 0x40000000) == 0)) {
              SVar7 = GetKeyState(0x10);
              LOCK();
              DAT_26d15c644 = DAT_26d15c644 + ((int)SVar7 >> 0x1f | 1U);
              UNLOCK();
              goto LAB_26cebfa93;
            }
            goto LAB_26cebff30;
          }
          if (param_2 == 0x101) {
            DAT_26d15f400 = '\0';
          }
          goto LAB_26cebff30;
        }
LAB_26cebfc63:
        bVar6 = (bVar22 ^ 1) & bVar26;
        if (bVar6 != 0) {
          bVar29 = (byte)(uVar14 >> 9) & 1 | bVar24;
          if (bVar29 == 0) {
            if (bVar27 != 0) {
              bVar24 = 0;
              bVar22 = false;
              goto LAB_26cebfc7f;
            }
            bVar24 = 0;
            bVar22 = false;
            bVar26 = bVar6;
            bVar29 = bVar6;
            goto LAB_26cebfcb0;
          }
          bVar22 = false;
          bVar26 = bVar29;
          if (param_2 != 0x20a) goto LAB_26cebfcb0;
          if ((param_3 & 8) != 0) {
            LOCK();
            DAT_26d15c9f8 = DAT_26d15c9f8 + (short)(param_3 >> 0x10);
            UNLOCK();
            goto LAB_26cebff30;
          }
          if (bVar27 != 0) {
            if (((bVar33 ^ 1U) & bVar23) != 0) goto LAB_26cec0b40;
            bVar22 = false;
            bVar29 = bVar27;
            goto LAB_26cebfcbd;
          }
          bVar27 = bVar29;
          if (local_90) {
            bVar27 = 1;
            bVar29 = 1;
            goto LAB_26cec01ca;
          }
LAB_26cec05b0:
          if ((DAT_26d15f3e4 != 0) && ((param_2 & 0xfffffffb) == 0x101)) {
LAB_26cebfcd9:
            lVar16 = FUN_26cf2d160();
            if (lVar16 == 0) {
              if (DAT_26d15f3e4 == 0) {
                if (!bVar34 || !bVar2) goto LAB_26cec0671;
                goto LAB_26cec0470;
              }
            }
            else {
              uVar15 = FUN_26ce8b9a0(param_1,param_2,param_3,param_4);
              if (DAT_26d15f3e4 == 0) {
                if (!bVar34 || !bVar2) {
                  local_90 = true;
                  goto LAB_26cebfd40;
                }
LAB_26cec0470:
                if (param_3 == 0x2c) {
                  uVar12 = 0x2c;
                  if ((param_2 & 0xfffffffb) == 0x101) goto LAB_26cec0510;
                }
                else if (((param_2 & 0xfffffffb) == 0x100) &&
                        (uVar15 = (ulonglong)(uVar28 & 0x40000000), (param_4 & 0x40000000) == 0)) {
                  if (((uVar12 == 0x10) ||
                      (((((uVar12 == 0xa0 || (uVar12 == 0xa1)) || (uVar12 == 0x11)) ||
                        ((uVar12 - 0xa2 < 2 || (uVar12 == 0xa4)))) || (uVar12 == 0x12)))) ||
                     ((uVar12 - 0x5b < 2 || (uVar12 == 0xa5)))) goto LAB_26cebfa93;
LAB_26cec0510:
                  uVar8 = GetKeyState(0x11);
                  uVar9 = GetKeyState(0x10);
                  uVar10 = GetKeyState(0x12);
                  DAT_26d15c8c0 =
                       (uVar10 & 0x8000) >> 5 |
                       (uVar9 & 0x8000) >> 6 | (uVar8 & 0x8000) >> 7 | uVar12;
                  DAT_26d15f3e4 = uVar12;
                  if (uVar12 == 0x2c) {
                    DAT_26d15f3e4 = 0;
                  }
                  FUN_26d031c40(0);
                }
                goto LAB_26cebff30;
              }
            }
LAB_26cec0d70:
            if (DAT_26d15f3e4 == uVar12) {
              DAT_26d15f3e4 = 0;
            }
            goto LAB_26cebff30;
          }
LAB_26cec05cb:
          if (DAT_26d15f3e4 != 0) goto LAB_26cec01d4;
          local_90 = false;
          uVar15 = 0;
LAB_26cebfd40:
          if (((uVar14 & 1) != 0) || (local_b1 != 0)) {
LAB_26cec0258:
            if ((bVar30 == 0) && (!bVar32)) goto LAB_26cec026e;
            if ((param_3 != 0xd) || (1 < param_2 - 0x100)) goto LAB_26cec028c;
LAB_26cec099c:
            if (param_2 == 0x100) {
              if (DAT_26d15c718 == '\0') goto LAB_26cebfd70;
            }
            else if (DAT_26d15f540 == '\0') goto LAB_26cec028c;
LAB_26cebfd7f:
            DAT_26d15f540 = param_2 == 0x100;
            uVar15 = DefWindowProcW(param_1,param_2,0xd,param_4);
            goto LAB_26cebfa93;
          }
          if ((param_3 == 0xd) && (param_2 - 0x100 < 2)) goto LAB_26cebfd70;
LAB_26cec02e8:
          if ((bVar29 != 0) && ((param_2 & 0xfffffffd) == 0x201)) {
            DAT_26d15f542 = '\x01';
            if (((bVar24 & lVar20 != 0) == 0) && (param_1 != (HWND)0x0)) {
              local_res20 = (short)param_4;
              DAT_26d15c8b8 = (float)(int)local_res20;
              DAT_26d15c8bc = (float)((int)uVar28 >> 0x10);
              DAT_26d15cae9 = 1;
            }
            goto LAB_26cebff30;
          }
          bVar24 = bVar30;
          bVar34 = bVar32;
          if (((bVar33 != false) || (!bVar4)) ||
             (bVar33 = param_2 == 0x201 || param_2 == 0x204, param_2 != 0x201 && param_2 != 0x204))
          {
            if (((param_2 != 0x100) ||
                (uVar15 = (ulonglong)(uVar28 & 0x40000000), (param_4 & 0x40000000) != 0)) ||
               (uVar12 != 0x2e)) goto LAB_26cec0340;
            if (!bVar32 && bVar30 == 0) {
              LOCK();
              if (DAT_26d15c6c8 == 0) {
                DAT_26d15c6c8 = 1;
              }
              UNLOCK();
              goto LAB_26cebfa93;
            }
LAB_26cec0b7f:
            bVar26 = bVar32 | bVar30;
            lVar20 = FUN_26cf2d160();
            bVar4 = param_2 == 0x286;
            if (lVar20 == 0) {
LAB_26cec0df0:
              bVar4 = true;
              goto LAB_26cec0c6d;
            }
LAB_26cec0ba3:
            bVar32 = bVar4;
            if (((1 < param_2 - 0x281) && (param_2 != 0x288)) && (param_2 != 0x283)) {
              if ((param_2 - 0x200 < 0xf) || (param_2 == 0x20)) {
                if ((param_2 == 0x200 || (bool)bVar22 != false) || (bVar27 != 1))
                goto LAB_26cec0bf9;
              }
              else if (((param_2 != 0x21) || (bVar27 != 1)) || ((bool)bVar22 != false)) {
LAB_26cec0bf9:
                if (local_90 == false) {
                  FUN_26ce8b9a0(param_1,param_2,param_3);
                  lVar20 = FUN_26cf2d160();
                  if (lVar20 == 0) goto LAB_26cec0df0;
                }
                goto LAB_26cec03fb;
              }
              if (bVar24 == 0) {
                lVar20 = FUN_26cf4bb10();
                bVar32 = false;
                if ((*(char *)(lVar20 + 0xaa) != '\0') || (bVar34 != false)) {
LAB_26cec045d:
                  bVar22 = 0;
                  goto LAB_26cebfa3a;
                }
              }
              goto LAB_26cebfa50;
            }
LAB_26cec03fb:
            if (bVar24 == 0) {
              lVar20 = FUN_26cf4bb10();
              bVar26 = bVar34 | *(byte *)(lVar20 + 0xaa);
              bVar4 = true;
              goto LAB_26cec0c6d;
            }
            if (bVar27 != 0) {
              if ((bool)bVar22 == false) {
                bVar32 = (bool)(param_2 - 0x100 < 10 | bVar32);
                goto LAB_26cebfa3a;
              }
              if (0xe < param_2 - 0x200 && param_2 != 0x20) {
                bVar32 = false;
                if (param_2 != 0x21) {
                  bVar32 = param_2 - 0x100 < 10 || param_2 == 0x286;
                  goto LAB_26cec045d;
                }
                goto LAB_26cebfa3a;
              }
LAB_26cec0cae:
              if (((uVar14 & 1) != 0) || (local_b1 != 0)) {
                uVar15 = (ulonglong)(param_2 - 0x20 < 2);
                goto LAB_26cebfa93;
              }
              goto LAB_26cebfa50;
            }
            if (((bVar31 != 0) || (bVar33)) || (bVar22 = false, local_b3 != 0 || bVar3)) {
              bVar22 = param_2 - 0x200 < 0xf || param_2 - 0x20 < 2;
            }
            bVar32 = param_2 - 0x100 < 10 || param_2 == 0x286;
            goto LAB_26cebfa3a;
          }
          DAT_26d15f3e1 = 1;
          if (pHVar17 == param_1) {
            bVar33 = false;
LAB_26cec0340:
            bVar26 = bVar32 | bVar30;
            if (bVar26 == 0) {
              if ((param_1 != (HWND)0x0) && (pHVar17 = GetForegroundWindow(), pHVar17 != (HWND)0x0))
              {
                pHVar18 = GetAncestor(param_1,2);
                pHVar19 = GetAncestor(pHVar17,2);
                if ((param_1 != pHVar17) && (pHVar17 != pHVar18)) {
                  bVar34 = false;
                  bVar24 = pHVar18 != (HWND)0x0 && pHVar18 == pHVar19;
                  if (pHVar18 == (HWND)0x0 || pHVar18 != pHVar19) goto LAB_26cec03c0;
                }
                if (param_3 == 0x2c) {
                  if ((param_2 & 0xfffffffb) == 0x101) goto LAB_26cec0a0c;
                }
                else if ((param_2 & 0xfffffffb) == 0x100) {
                  if ((param_4 & 0x40000000) != 0) {
                    bVar24 = 0;
                    bVar34 = false;
                    goto LAB_26cec0b7f;
                  }
LAB_26cec0a0c:
                  uVar8 = GetKeyState(0x11);
                  uVar9 = GetKeyState(0x10);
                  uVar10 = GetKeyState(0x12);
                  iVar13 = FUN_26d07a3f0(&DAT_26d165420);
                  lVar20 = DAT_26d1658e8;
                  if (iVar13 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_26d07e690(iVar13);
                  }
                  if ((DAT_26d1658f0 == '\0') && (DAT_26d1658f1 == '\0')) {
                    puVar25 = (ushort *)PTR_DAT_26d090418;
                    do {
                      uVar1 = *puVar25;
                      if ((((&DAT_26d1658e0)[uVar1 >> 5] & 1 << (uVar1 & 0x1f)) != 0) &&
                         ((uVar8 >> 7 & 0x100 | uVar9 >> 6 & 0x200 | uVar12 | (uVar10 & 0x8000) >> 5
                          ) == *(uint *)(&DAT_26d1657f0 + (ulonglong)uVar1 * 4))) {
                        if (DAT_26d1657e8 < 0x3c) {
                          *(ushort *)(&DAT_26d165428 + DAT_26d1657e8 * 0x10) = uVar1;
                          *(longlong *)(&DAT_26d165430 + DAT_26d1657e8 * 0x10) = lVar20;
                          DAT_26d1657e8 = DAT_26d1657e8 + 1;
                        }
                        else {
                          DAT_26d1658e8 = DAT_26d1658e8 + 1;
                          DAT_26d1658f1 = '\x01';
                          DAT_26d1657e8 = 0;
                        }
                        goto LAB_26cec0b23;
                      }
                      puVar25 = puVar25 + 1;
                    } while (puVar25 != (ushort *)(PTR_DAT_26d090418 + 0x78));
                    bVar26 = 0;
                    FUN_26d07a560(&DAT_26d165420);
                    bVar34 = false;
                    bVar24 = 0;
                    goto LAB_26cec03c0;
                  }
LAB_26cec0b23:
                  FUN_26d07a560(&DAT_26d165420);
                }
              }
              bVar34 = false;
              bVar24 = 0;
            }
LAB_26cec03c0:
            lVar20 = FUN_26cf2d160();
            if (lVar20 != 0) {
              bVar32 = param_2 == 0x286;
              bVar2 = param_2 - 0x10d < 3;
              bVar4 = bVar2 || bVar32;
              if (!bVar2 && !bVar32) goto LAB_26cec0ba3;
              goto LAB_26cec03fb;
            }
            goto LAB_26cec0df0;
          }
          bVar33 = false;
          bVar4 = false;
          bVar26 = bVar32 | bVar30;
LAB_26cec0c6d:
          if (bVar27 == 0) goto LAB_26cebf9ec;
          if ((bool)bVar22 == false) goto LAB_26cec0930;
          bVar3 = param_2 - 0x200 < 0xf;
          bVar32 = bVar3 || param_2 == 0x20;
          bVar22 = bVar26;
          if (!bVar3 && param_2 != 0x20) {
            if (param_2 != 0x21) {
              if (bVar26 != 0) {
                bVar32 = param_2 == 0x286;
                bVar22 = 0;
                goto LAB_26cebfa24;
              }
              goto LAB_26cebfa50;
            }
            if (bVar26 == 0) {
              if ((bVar4) && (((uVar14 & 1) != 0 || (local_b1 != 0)))) goto LAB_26cec0de0;
              goto LAB_26cebfa50;
            }
            goto LAB_26cebfa24;
          }
          if (bVar26 != 0) {
            bVar32 = false;
            goto LAB_26cebfa24;
          }
          if (bVar4) goto LAB_26cec0cae;
          goto LAB_26cebfa50;
        }
        bVar29 = 0;
        if ((bVar26 & bVar27) != 0) {
          bVar27 = 0;
LAB_26cebfc7f:
          bVar31 = (bVar33 ^ 1U) & bVar23;
          bVar29 = bVar27;
          if (bVar31 == 0) {
            bVar31 = 1;
            bVar26 = 1;
          }
          else {
            bVar33 = false;
            bVar26 = bVar31;
            if (param_2 == 0x20a) {
LAB_26cec0b40:
              LOCK();
              DAT_26d15c644 = DAT_26d15c644 + (((int)uVar12 >> 0x1f & 2U) - 1);
              UNLOCK();
              goto LAB_26cebff30;
            }
          }
        }
LAB_26cebfcb0:
        bVar27 = bVar26;
        if (param_2 - 7 < 2) {
          FUN_26d031770();
          DAT_26d15f3e4 = 0;
          if (param_2 != 8) {
            if (local_90) goto LAB_26cec01ca;
            goto LAB_26cec05cb;
          }
          FUN_26cf012c0(param_1);
          if (!bVar34 || !bVar2) {
            if (DAT_26d15f3e4 != 0) goto LAB_26cec01d4;
LAB_26cec0671:
            uVar15 = 0;
            goto LAB_26cebfd40;
          }
          if (DAT_26d15f3e4 == 0) {
LAB_26cec023d:
            local_90 = (bool)(local_b2 | local_b1);
            if (local_90 == false) goto LAB_26cec02e8;
            local_90 = false;
            uVar15 = 0;
            goto LAB_26cec0258;
          }
        }
        else {
LAB_26cebfcbd:
          if (!bVar34 || !bVar2) goto LAB_26cec05b0;
          if ((param_2 & 0xfffffffb) == 0x101) goto LAB_26cebfcd9;
LAB_26cec01ca:
          if (DAT_26d15f3e4 == 0) {
            if ((9 < param_2 - 0x100) && (param_2 != 0x286)) goto LAB_26cec023d;
            goto LAB_26cec0470;
          }
LAB_26cec01d4:
          if ((param_2 - 0x100 < 10) || (param_2 == 0x286)) {
            if ((param_2 & 0xfffffffb) != 0x101) goto LAB_26cebff30;
            goto LAB_26cec0d70;
          }
        }
        local_90 = (bool)(local_b2 | local_b1);
        if (local_90 == false) goto LAB_26cec02e8;
        if (!bVar32 && bVar30 == 0) {
          uVar15 = 0;
          local_90 = false;
LAB_26cec026e:
          bVar26 = bVar31 & (bVar27 ^ 1);
          if ((param_3 == 0xd) && (param_2 - 0x100 < 2)) {
            if (bVar26 != 0) {
              bVar27 = 0;
              bVar31 = bVar26;
              goto LAB_26cec099c;
            }
LAB_26cebfd70:
            if (DAT_26d15f540 != '\0') goto LAB_26cebfd7f;
          }
          else if (bVar26 != 0) {
            bVar27 = 0;
            bVar31 = bVar26;
            goto LAB_26cec028c;
          }
          goto LAB_26cec02e8;
        }
        local_90 = false;
        uVar15 = 0;
LAB_26cec028c:
        bVar34 = param_2 == 0x286;
        if ((2 < param_2 - 0x10d) && (!bVar34)) {
          if ((param_2 - 0x281 < 2) || ((param_2 == 0x288 || (param_2 == 0x283)))) {
            if ((local_90 != false) || (lVar20 = FUN_26cf2d160(), lVar20 == 0)) goto LAB_26cec0010;
            uVar15 = FUN_26ce8b9a0(param_1,param_2,param_3,param_4);
            bVar34 = false;
LAB_26cec087d:
            if (param_2 == 0x10f) goto LAB_26cebfa93;
            goto LAB_26cec088a;
          }
          if (param_2 != 0x109) goto LAB_26cec02e8;
          if (param_3 != 0xffff) {
            if ((0x7ff < param_3 - 0xd800) && (param_3 < 0x110000)) {
              uVar21 = FUN_26cf4bb10();
              FUN_26d0575a0(uVar21,param_3 & 0xffffffff);
            }
            goto LAB_26cebff30;
          }
          goto LAB_26cec0de0;
        }
        if (param_2 == 0x10d) {
          DAT_26d15c718 = '\x01';
          if ((local_90 == false) && (lVar20 = FUN_26cf2d160(), lVar20 != 0)) {
            uVar15 = FUN_26ce8b9a0(param_1,0x10d,param_3,param_4);
            bVar34 = false;
            goto LAB_26cec088a;
          }
LAB_26cec0010:
          IsWindowUnicode(param_1);
        }
        else {
          if ((local_90 == false) && (lVar20 = FUN_26cf2d160(), lVar20 != 0)) {
            uVar15 = FUN_26ce8b9a0(param_1,param_2,param_3,param_4);
          }
          if (param_2 != 0x10e) goto LAB_26cec087d;
          DAT_26d15c718 = '\0';
LAB_26cec088a:
          BVar11 = IsWindowUnicode(param_1);
          if ((BVar11 == 0) && (bVar34)) goto LAB_26cebfa93;
        }
        goto LAB_26cec0019;
      }
      if ((param_2 & 0xfffffffd) != 0x204) {
        if (param_2 != 0x205) goto LAB_26cebfc2c;
        DAT_26d15f541 = '\0';
      }
    }
    else if ((param_2 & 0xfffffffd) != 0x201) {
      if (param_2 != 0x202) goto LAB_26cebfc03;
      DAT_26d15f542 = '\0';
    }
LAB_26cebff30:
    uVar15 = 0;
  }
  else {
    local_b1 = 0;
    bVar31 = 0;
    bVar33 = false;
    local_b2 = 0;
    bVar4 = false;
    local_b3 = 0;
    bVar26 = (byte)(DAT_26d07f0ec >> 0xb) & 1;
    bVar3 = false;
LAB_26cebf9ec:
    if (bVar33 == false && bVar31 == 0) {
      bVar22 = false;
      if (bVar3 || local_b3 != 0) {
        bVar31 = 0;
        goto LAB_26cebf9f5;
      }
LAB_26cec0930:
      if (bVar26 == 0) goto LAB_26cebfa50;
LAB_26cebfa1a:
      bVar32 = param_2 == 0x286;
LAB_26cebfa24:
      bVar32 = (bool)(param_2 - 0x100 < 10 | bVar32);
    }
    else {
LAB_26cebf9f5:
      bVar22 = param_2 - 0x200 < 0xf || param_2 - 0x20 < 2;
      bVar32 = false;
      if (bVar31 != 0 || bVar26 != 0) goto LAB_26cebfa1a;
    }
    if (bVar4) {
LAB_26cebfa3a:
      if (((local_b1 != 0) || (local_b2 != 0)) && ((bVar32 || (bVar22 != 0)))) {
        if (param_2 - 0x20 < 2) {
LAB_26cec0de0:
          uVar15 = 1;
          goto LAB_26cebfa93;
        }
        if (param_2 == 0x109) {
          uVar15 = (ulonglong)(param_3 == 0xffff);
          goto LAB_26cebfa93;
        }
        goto LAB_26cebff30;
      }
    }
LAB_26cebfa50:
    if ((DAT_26d15f3d0 != FUN_26cebf980) && (DAT_26d15f3d0 != (WNDPROC)0x0)) {
      uVar15 = CallWindowProcW(DAT_26d15f3d0,param_1,param_2,param_3,param_4);
      goto LAB_26cebfa93;
    }
LAB_26cec0019:
    uVar15 = DefWindowProcW(param_1,param_2,param_3,param_4);
  }
LAB_26cebfa93:
  LOCK();
  DAT_26d15f3f0 = DAT_26d15f3f0 + -1;
  UNLOCK();
  if (DAT_26d15f3f0 == 0) {
    local_68 = vpslldq_avx(SUB6416(ZEXT864(0x26d15f3f0),0),8);
    local_78.x = 6;
    local_78.y = 2;
    local_70 = 0;
    local_58 = 4;
    FUN_26d067d10(&DAT_26d15f3f0,1,&local_78);
  }
  return uVar15;
}


/* Address: 26cec1200; Name: FUN_26cec1200; Status: ok */

uint FUN_26cec1200(longlong *param_1,undefined8 param_2,float param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_38;
  char *local_30;
  
  lVar5 = DAT_26d086840;
  if (((DAT_26d086840 != 0) || (lVar5 = FUN_26d015c60(param_1,&DAT_26d086840), lVar5 != 0)) &&
     (param_1 != (longlong *)0x0)) {
    local_38 = 0x24;
    local_30 = "RadiationZones buildup boxing failed";
    uVar3 = FUN_26d019dc0(param_1,&local_38);
    if ((char)uVar3 == '\0') {
      if (DAT_26d160c30 == 0) {
        return uVar3;
      }
      lVar4 = FUN_26d058540(param_1,DAT_26d160c28,DAT_26d160c30,(double)param_3);
      local_38 = 0x24;
      local_30 = "RadiationZones buildup boxing failed";
      cVar1 = FUN_26d019e40(param_1,&local_38);
      if (cVar1 == '\0') {
        if (lVar4 == 0) {
          return uVar3 & 0xff;
        }
        local_38 = 0x24;
        local_30 = "RadiationZones buildup update failed";
        cVar1 = FUN_26d019dc0(param_1,&local_38);
        if (cVar1 == '\0') {
          bVar2 = 0;
          if (DAT_26d160c10 != 0) {
            FUN_26d058390(param_1,param_2,DAT_26d160c10,lVar5,lVar4);
            local_38 = 0x24;
            local_30 = "RadiationZones buildup update failed";
            bVar2 = FUN_26d019e40(param_1,&local_38);
            bVar2 = bVar2 ^ 1;
          }
        }
        else {
          bVar2 = 0;
        }
        (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
        return (uint)bVar2;
      }
      if (lVar4 == 0) {
        return uVar3 & 0xff;
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar4);
      return uVar3 & 0xff;
    }
  }
  return 0;
}

