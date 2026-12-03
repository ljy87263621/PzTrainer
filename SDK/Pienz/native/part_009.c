/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cf56cc0; Name: FUN_26cf56cc0; Status: ok */

void FUN_26cf56cc0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar5 = DAT_26d15c080;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    fVar10 = *(float *)(DAT_26d15c080 + 0xd58);
    lVar2 = *(longlong *)(lVar1 + 0x1c8);
    bVar4 = DAT_26d08da90 <= fVar10;
    if (*(int *)(lVar1 + 0x1d4) == 0) {
      local_40 = DAT_26d08da90;
      if (bVar4) {
        local_40 = fVar10;
      }
      local_38 = *(float *)(lVar1 + 0x118);
      fStack_34 = *(float *)(lVar1 + 0x11c);
      *(undefined1 *)(lVar1 + 0xce) = 1;
      local_3c = 0.0;
      fStack_30 = *(float *)(lVar1 + 0x118) + local_40;
      fStack_2c = *(float *)(lVar1 + 0x144) + *(float *)(lVar1 + 0x11c);
      FUN_26cf50b50(&local_40,DAT_26d08d9b0);
      cVar6 = FUN_26cf4cec0(&local_38,0,0,0);
      if (cVar6 != '\0') {
        uVar3 = *(undefined8 *)(lVar1 + 0x2c8);
        uVar7 = FUN_26cf0c540(0x1c);
        FUN_26cea17a0(uVar3,&local_38,&fStack_30,uVar7,0);
        if (*(char *)(lVar5 + 0x27c0) != '\0') {
          FUN_26cf4da90(&DAT_26d138c3a);
        }
      }
    }
    else {
      fVar8 = DAT_26d08da90;
      if (lVar2 == 0) {
        if (bVar4) {
          fVar8 = fVar10;
        }
        *(undefined1 *)(lVar1 + 0xce) = 1;
        fVar10 = *(float *)(lVar1 + 0x118);
        fVar9 = *(float *)(lVar1 + 0x250);
      }
      else {
        if (bVar4) {
          fVar8 = fVar10;
        }
        *(undefined1 *)(lVar1 + 0xce) = 1;
        fVar10 = *(float *)(lVar1 + 0x15c) + *(float *)(lVar1 + 0x28);
        fVar9 = *(float *)(lVar1 + 0x28) + *(float *)(lVar1 + 0x30);
        FUN_26cf3b160();
      }
      fStack_34 = *(float *)(lVar1 + 0x11c);
      local_40 = 0.0;
      fStack_2c = fVar8 + fStack_34;
      local_3c = fVar8;
      local_38 = fVar10;
      fStack_30 = fVar9;
      FUN_26cf50b50(&local_40,DAT_26d08d9b0);
      cVar6 = FUN_26cf4cec0(&local_38,0,0,0);
      if (cVar6 != '\0') {
        uVar3 = *(undefined8 *)(lVar1 + 0x2c8);
        uVar7 = FUN_26cf0c540(0x1c);
        FUN_26cea17a0(uVar3,&local_38,&fStack_30,uVar7,0);
        if (*(char *)(lVar5 + 0x27c0) != '\0') {
          FUN_26cf28780(&local_38,"--------------------------------\n",0);
        }
      }
      if (lVar2 != 0) {
        FUN_26cf34f00();
        *(undefined4 *)(lVar2 + 0x1c) = *(undefined4 *)(lVar1 + 0x11c);
      }
    }
  }
  return;
}


/* Address: 26cf56f40; Name: FUN_26cf56f40; Status: ok */

void FUN_26cf56f40(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  FUN_26cf1de80(param_1,4,param_2,local_res18,local_res20,param_5,param_6);
  return;
}


/* Address: 26cf56f90; Name: FUN_26cf56f90; Status: ok */

void FUN_26cf56f90(undefined8 param_1)

{
  undefined4 local_10;
  undefined4 local_c [3];
  
  local_c[0] = 10;
  local_10 = 1;
  FUN_26cf1de80("##level",4,param_1,&local_10,local_c,&DAT_26d141024,0);
  return;
}


/* Address: 26cf56fe0; Name: FUN_26cf56fe0; Status: ok */

void FUN_26cf56fe0(undefined8 param_1)

{
  undefined4 local_10;
  undefined4 local_c [3];
  
  local_c[0] = 100;
  local_10 = 1;
  FUN_26cf1de80("##quantity",4,param_1,&local_10,local_c,&DAT_26d141024,0x600);
  return;
}


/* Address: 26cf57030; Name: FUN_26cf57030; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf57030(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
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
  
  lVar9 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar3 = *(int *)(DAT_26d15c080 + 0x1fe4);
  uVar10 = *param_2;
  uVar6 = param_2[1];
  if (iVar3 != *(int *)(lVar5 + 0x170)) {
    return 0;
  }
  fVar22 = *(float *)(DAT_26d15c080 + 0x2094);
  fVar21 = (float)uVar10;
  *(int *)(DAT_26d15c080 + 0x20b4) = *(int *)(DAT_26d15c080 + 0x20b4) + 1;
  fVar17 = (float)((ulonglong)uVar10 >> 0x20);
  fVar15 = (float)uVar6;
  fVar19 = *(float *)(lVar9 + 0x209c);
  fVar16 = *(float *)(lVar9 + 0x2098);
  fVar20 = (float)((ulonglong)uVar6 >> 0x20);
  lVar7 = *(longlong *)(lVar9 + 0x1fd8);
  fVar18 = *(float *)(lVar9 + 0x20a0);
  fVar2 = fVar21;
  fVar14 = fVar20;
  fVar1 = fVar15;
  fVar13 = fVar17;
  if (*(longlong *)(lVar5 + 0x3b0) == lVar7) {
    fVar14 = *(float *)(lVar5 + 0x274);
    if (fVar14 <= fVar17) {
      return 0;
    }
    fVar13 = *(float *)(lVar5 + 0x26c);
    if (fVar20 <= fVar13) {
      return 0;
    }
    fVar1 = *(float *)(lVar5 + 0x270);
    if (fVar1 <= fVar21) {
      return 0;
    }
    fVar2 = *(float *)(lVar5 + 0x268);
    if (fVar15 <= fVar2) {
      return 0;
    }
    if (fVar20 <= fVar14) {
      fVar14 = fVar20;
    }
    if (fVar13 <= fVar17) {
      fVar13 = fVar17;
    }
    if (fVar2 <= fVar21) {
      fVar2 = fVar21;
    }
    if (fVar15 <= fVar1) {
      fVar1 = fVar15;
    }
  }
  if (fVar1 < fVar22) {
    fVar21 = fVar1 - fVar22;
LAB_26cf5745d:
    bVar8 = fVar21 != 0.0;
  }
  else {
    bVar8 = false;
    fVar21 = 0.0;
    if (fVar19 < fVar2) {
      fVar21 = fVar2 - fVar19;
      goto LAB_26cf5745d;
    }
  }
  fVar20 = DAT_26d08c460 * (fVar18 - fVar16) + fVar16;
  fVar15 = DAT_26d08c3a8 * (fVar14 - fVar13) + fVar13;
  if (fVar15 < fVar20) {
LAB_26cf572b0:
    fVar15 = fVar15 - fVar20;
    fVar20 = (float)((uint)fVar15 & DAT_26d08c3b0);
    if ((fVar15 == 0.0) || (!bVar8)) {
      bVar8 = (bool)(bVar8 | fVar15 != 0.0);
      goto LAB_26cf57192;
    }
    fVar21 = (float)(DAT_26d08c3a4 & -(uint)(fVar21 <= 0.0) |
                    ~-(uint)(fVar21 <= 0.0) & DAT_26d08c480) + fVar21 / _DAT_26d08c3c0;
    fVar17 = (float)((uint)fVar21 & (uint)DAT_26d08c3c8);
    fVar19 = (float)(DAT_26d08c3c8._4_4_ & (uint)((fVar14 + fVar13) - (fVar18 + fVar16))) +
             (float)((uint)((fVar1 + fVar2) - (fVar22 + fVar19)) & DAT_26d08c3c8._4_4_);
    fVar22 = (float)((uint)DAT_26d08c3c8 & (uint)fVar15) + fVar17;
LAB_26cf57383:
    fVar14 = fVar15;
    fVar15 = fVar14;
    fVar16 = fVar21;
    fVar18 = fVar22;
    if (fVar20 < fVar17) {
      uVar12 = (ulonglong)(0.0 < fVar21);
    }
    else {
      uVar12 = (ulonglong)((0.0 < fVar14) + 2);
    }
  }
  else {
    fVar20 = DAT_26d08c3a8 * (fVar18 - fVar16) + fVar16;
    fVar15 = DAT_26d08c460 * (fVar14 - fVar13) + fVar13;
    if (fVar20 < fVar15) goto LAB_26cf572b0;
    fVar20 = 0.0;
    fVar15 = 0.0;
LAB_26cf57192:
    fVar14 = (fVar13 + fVar14) - (fVar16 + fVar18);
    fVar16 = (fVar1 + fVar2) - (fVar22 + fVar19);
    fVar17 = (float)((uint)fVar21 & (uint)DAT_26d08c3c8);
    fVar18 = fVar17 + fVar20;
    fVar19 = (float)((uint)fVar14 & DAT_26d08c3c8._4_4_) + (float)(DAT_26d08c3b0 & (uint)fVar16);
    fVar22 = fVar18;
    if (bVar8) goto LAB_26cf57383;
    if ((fVar16 == 0.0) && (fVar14 == 0.0)) {
      fVar14 = 0.0;
      uVar12 = (ulonglong)(*(uint *)(lVar9 + 0x1fd4) <= *(uint *)(lVar9 + 0x1e60));
      fVar16 = 0.0;
      fVar22 = 0.0;
    }
    else {
      fVar22 = fVar19;
      if ((float)((uint)fVar14 & DAT_26d08c3c8._4_4_) < (float)(DAT_26d08c3b0 & (uint)fVar16)) {
        uVar12 = (ulonglong)(0.0 < fVar16);
      }
      else {
        uVar12 = (ulonglong)((0.0 < fVar14) + 2);
      }
    }
  }
  iVar4 = *(int *)(lVar9 + 0x2088);
  fVar13 = *(float *)(param_1 + 0x24);
  if (iVar4 == (int)uVar12) {
    if (fVar18 < fVar13) {
      *(float *)(param_1 + 0x24) = fVar18;
      *(float *)(param_1 + 0x28) = fVar19;
      return 1;
    }
    if (fVar18 != fVar13) goto LAB_26cf573b8;
    if (*(float *)(param_1 + 0x28) <= fVar19) {
      if (*(float *)(param_1 + 0x28) != fVar19) goto LAB_26cf573b8;
      uVar11 = (int)uVar12 - 2;
      uVar12 = (ulonglong)uVar11;
      if (uVar11 < 2) {
        fVar21 = fVar15;
      }
      uVar10 = CONCAT71((int7)((ulonglong)lVar9 >> 8),fVar21 < 0.0);
    }
    else {
      *(float *)(param_1 + 0x28) = fVar19;
      uVar10 = 1;
    }
  }
  else {
LAB_26cf573b8:
    uVar10 = 0;
  }
  if (fVar13 != DAT_26d08c408) {
    return uVar10;
  }
  fVar19 = *(float *)(param_1 + 0x2c);
  if (fVar19 <= fVar22 || iVar3 != 1) {
    return uVar10;
  }
  if ((*(byte *)(lVar7 + 0x17) & 0x10) != 0) {
    return uVar10;
  }
  if (iVar4 == 0) {
joined_r0x00026cf575cc:
    if (0.0 <= fVar16) {
      return uVar10;
    }
  }
  else {
    if (iVar4 != 1) {
      fVar16 = fVar14;
      if (iVar4 == 2) goto joined_r0x00026cf575cc;
      if (iVar4 != 3) {
        return uVar10;
      }
    }
    if (fVar16 <= 0.0) {
      return uVar10;
    }
  }
  *(float *)(param_1 + 0x2c) = fVar22;
  return CONCAT71((int7)(uVar12 >> 8),fVar22 < fVar19 && iVar3 == 1);
}


/* Address: 26cf57600; Name: FUN_26cf57600; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf57600(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  longlong lVar7;
  undefined1 auVar8 [4];
  char cVar9;
  char cVar10;
  float fVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  void *pvVar14;
  undefined *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  float *pfVar19;
  int *piVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined8 uVar33;
  undefined1 (*pauVar34) [16];
  uint uVar35;
  uint uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int local_178;
  int local_144 [3];
  undefined8 local_138;
  undefined4 uStack_130;
  float fStack_12c;
  undefined1 local_128 [16];
  undefined1 local_118 [4];
  float afStack_114 [3];
  undefined1 local_108 [8];
  float fStack_100;
  float fStack_fc;
  undefined1 local_f8 [8];
  float fStack_f0;
  float fStack_ec;
  undefined1 local_e8 [168];
  
  lVar7 = DAT_26d15c080;
  fVar37 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38);
  fVar42 = *(float *)(param_1 + 0x48);
  pauVar34 = (undefined1 (*) [16])local_118;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(float *)(param_1 + 0x48) = fVar37;
  _local_118 = (undefined1  [16])0x0;
  _local_108 = (undefined1  [16])0x0;
  _local_f8 = (undefined1  [16])0x0;
  pauVar13 = pauVar34;
  do {
    *pauVar13 = (undefined1  [16])0x0;
    pauVar13 = pauVar13 + 1;
  } while (pauVar13 != (undefined1 (*) [16])local_e8);
  uVar32 = *(uint *)(param_1 + 8);
  if ((int)uVar32 < 1) {
    if (uVar32 != 0) {
      if (*(int *)(param_1 + 0xc) < 0) {
        uVar36 = 0;
        bVar3 = false;
        uVar16 = 0;
        goto LAB_26cf57e34;
      }
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  else {
    piVar25 = *(int **)(param_1 + 0x10);
    iVar23 = *(int *)(param_1 + 0x34);
    bVar3 = false;
    uVar36 = 0;
    piVar29 = piVar25;
    uVar35 = 0;
LAB_26cf57795:
    do {
      uVar22 = uVar35;
      if ((piVar29[2] < iVar23) || ((char)piVar29[10] != '\0')) {
        iVar27 = *piVar29;
        if (*(int *)(param_1 + 0x2c) == iVar27) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        if (iVar27 == *(int *)(param_1 + 0x20)) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        if (iVar27 == *(int *)(param_1 + 0x24)) {
          *(undefined4 *)(param_1 + 0x24) = 0;
          piVar29 = piVar29 + 0xb;
          uVar35 = uVar22 + 1;
          if (uVar22 + 1 == uVar32) break;
          goto LAB_26cf57795;
        }
      }
      else {
        piVar20 = piVar25 + (ulonglong)uVar36 * 0xb;
        if (uVar36 != uVar22) {
          uVar33 = *(undefined8 *)(piVar29 + 2);
          *(undefined8 *)piVar20 = *(undefined8 *)piVar29;
          *(undefined8 *)(piVar20 + 2) = uVar33;
          uVar33 = *(undefined8 *)(piVar29 + 6);
          *(undefined8 *)(piVar20 + 4) = *(undefined8 *)(piVar29 + 4);
          *(undefined8 *)(piVar20 + 6) = uVar33;
          uVar33 = *(undefined8 *)((longlong)piVar29 + 0x21);
          *(undefined8 *)((longlong)piVar20 + 0x19) = *(undefined8 *)((longlong)piVar29 + 0x19);
          *(undefined8 *)((longlong)piVar20 + 0x21) = uVar33;
        }
        *(short *)((longlong)piVar20 + 0x26) = (short)uVar36;
        if ((piVar20[1] & 0x40U) == 0) {
          uVar35 = piVar20[1] & 0x80;
          bVar4 = true;
          if (uVar35 != 0) {
            bVar4 = bVar3;
          }
          uVar35 = 2 - (uVar35 == 0);
          bVar5 = bVar3;
        }
        else {
          bVar4 = true;
          bVar5 = true;
          uVar35 = 0;
        }
        if (((uVar36 != 0) && ((piVar25[(ulonglong)uVar36 * 0xb + -10] & 0x40U) == 0)) &&
           (bVar3 = bVar5, (piVar25[(ulonglong)uVar36 * 0xb + -10] & 0x80U) != 0)) {
          bVar3 = bVar4;
        }
        uVar36 = uVar36 + 1;
        *(int *)(local_118 + (ulonglong)uVar35 * 0x10) =
             *(int *)(local_118 + (ulonglong)uVar35 * 0x10) + 1;
      }
      piVar29 = piVar29 + 0xb;
      uVar35 = uVar22 + 1;
    } while (uVar22 + 1 != uVar32);
    if (uVar36 != uVar22 + 1) {
      iVar23 = *(int *)(param_1 + 0xc);
      if (iVar23 < (int)uVar36) {
        if (iVar23 == 0) {
          uVar16 = 8;
          if (7 < (int)uVar36) {
            uVar16 = (ulonglong)uVar36;
          }
        }
        else {
          uVar32 = iVar23 / 2 + iVar23;
          if ((int)uVar32 < (int)uVar36) {
            uVar32 = uVar36;
          }
          uVar16 = (ulonglong)uVar32;
          if ((int)uVar32 <= iVar23) goto LAB_26cf57e6d;
        }
LAB_26cf57e34:
        pvVar14 = (void *)FUN_26cf50d40(uVar16 * 0x2c);
        if (*(void **)(param_1 + 0x10) != (void *)0x0) {
          memcpy(pvVar14,*(void **)(param_1 + 0x10),(longlong)*(int *)(param_1 + 8) * 0x2c);
          FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x10));
        }
        *(void **)(param_1 + 0x10) = pvVar14;
        *(int *)(param_1 + 0xc) = (int)uVar16;
      }
LAB_26cf57e6d:
      *(uint *)(param_1 + 8) = uVar36;
      uVar32 = uVar36;
    }
    if ((bVar3) && (1 < (int)uVar32)) {
      qsort(*(void **)(param_1 + 0x10),(ulonglong)uVar32,0x2c,FUN_26ce95600);
    }
  }
  auVar8 = local_118;
  local_178 = local_108._0_4_;
  fVar46 = *(float *)(lVar7 + 0xcbc);
  uVar1 = local_f8._0_4_;
  fVar45 = 0.0;
  if ((0 < (int)local_118) && (fVar45 = fVar46, (int)(local_108._0_4_ + local_f8._0_4_) < 1)) {
    fVar45 = 0.0;
  }
  afStack_114[2] = fVar45;
  fVar44 = 0.0;
  if ((0 < (int)local_108._0_4_) && (fVar44 = fVar46, (int)local_f8._0_4_ < 1)) {
    fVar44 = 0.0;
  }
  fStack_fc = fVar44;
  iVar23 = *(int *)(param_1 + 0x28);
  if (iVar23 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar27 = *(int *)(param_1 + 0x24);
  if (iVar27 != 0) {
    *(int *)(param_1 + 0x20) = iVar27;
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar23 = iVar27;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    cVar10 = FUN_26cf38840(param_1);
    if ((cVar10 != '\0') && (*(int *)(param_1 + 0x7c) == *(int *)(param_1 + 0x20))) {
      iVar23 = *(int *)(param_1 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  lVar28 = DAT_26d15c080;
  if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
    fVar48 = *(float *)(param_1 + 0x38);
    fVar41 = *(float *)(DAT_26d15c080 + 0xca8);
    fVar43 = *(float *)(DAT_26d15c080 + 0x11a0);
    lVar24 = *(longlong *)(DAT_26d15c080 + 0x1488);
    uVar33 = *(undefined8 *)(lVar24 + 0x118);
    *(ulonglong *)(lVar24 + 0x118) = CONCAT44(*(undefined4 *)(param_1 + 0x3c),fVar48 - fVar41);
    *(float *)(param_1 + 0x38) = fVar43 + fVar41 + fVar48;
    local_138 = *(undefined8 *)(lVar28 + 0xd90);
    uStack_130 = (undefined4)*(undefined8 *)(lVar28 + 0xd98);
    _uStack_130 = CONCAT44(DAT_26d08d890 * *(float *)(lVar28 + 0xd9c),uStack_130);
    FUN_26cf23a90(&local_138);
    local_128 = (undefined1  [16])0x0;
    FUN_26cf23920(0x16);
    cVar10 = FUN_26cf04a80(&DAT_26d136673);
    FUN_26cf21240(2);
    if (cVar10 == '\0') {
      *(undefined8 *)(lVar24 + 0x118) = uVar33;
    }
    else {
      iVar27 = *(int *)(param_1 + 8);
      if (iVar27 < 1) {
        FUN_26cf4ec80();
        *(undefined8 *)(lVar24 + 0x118) = uVar33;
      }
      else {
        lVar28 = 0;
        iVar30 = 0;
        piVar25 = (int *)0x0;
        do {
          piVar29 = (int *)(*(longlong *)(param_1 + 0x10) + lVar28);
          if ((*(byte *)((longlong)piVar29 + 6) & 0x20) == 0) {
            if (piVar29[8] == -1) {
              puVar15 = &DAT_26d13623d;
            }
            else {
              puVar15 = (undefined *)((longlong)piVar29[8] + *(longlong *)(param_1 + 0xa8));
            }
            auVar6._8_8_ = 0;
            auVar6._0_8_ = local_128._8_8_;
            local_128 = auVar6 << 0x40;
            cVar10 = FUN_26cf0a7c0(puVar15);
            iVar27 = *(int *)(param_1 + 8);
            if (cVar10 != '\0') {
              piVar25 = piVar29;
            }
          }
          iVar30 = iVar30 + 1;
          lVar28 = lVar28 + 0x2c;
        } while (iVar30 < iVar27);
        FUN_26cf4ec80();
        *(undefined8 *)(lVar24 + 0x118) = uVar33;
        if (piVar25 != (int *)0x0) {
          iVar23 = *piVar25;
          *(int *)(param_1 + 0x20) = iVar23;
        }
      }
    }
  }
  local_144[0] = 0;
  iVar27 = (int)auVar8 + uVar1;
  iVar30 = *(int *)(param_1 + 8);
  local_144[2] = (int)auVar8;
  local_144[1] = iVar27;
  iVar12 = *(int *)(lVar7 + 0x237c);
  iVar31 = iVar30;
  if (iVar12 < iVar30) {
    if (iVar12 == 0) {
      iVar26 = 8;
      if (7 < iVar30) {
        iVar26 = iVar30;
      }
    }
    else {
      iVar26 = iVar12 / 2 + iVar12;
      if (iVar26 < iVar30) {
        iVar26 = iVar30;
      }
      if (iVar26 <= iVar12) goto LAB_26cf5793a;
    }
    pvVar14 = (void *)FUN_26cf50d40((longlong)iVar26 * 0xc);
    if (*(void **)(lVar7 + 0x2380) != (void *)0x0) {
      memcpy(pvVar14,*(void **)(lVar7 + 0x2380),(longlong)*(int *)(lVar7 + 0x2378) * 0xc);
      FUN_26cf4dd30(*(undefined8 *)(lVar7 + 0x2380));
    }
    *(void **)(lVar7 + 0x2380) = pvVar14;
    iVar31 = *(int *)(param_1 + 8);
    *(int *)(lVar7 + 0x237c) = iVar26;
  }
LAB_26cf5793a:
  uVar32 = *(uint *)(param_1 + 0x18);
  *(int *)(lVar7 + 0x2378) = iVar30;
  fVar41 = DAT_26d08d79c;
  fVar48 = DAT_26d08d79c;
  if ((uVar32 & 0x80) != 0) {
    fVar48 = *(float *)(lVar7 + 0xd08);
  }
  if (0 < iVar31) {
    uVar32 = 0;
    bVar21 = 0;
    piVar29 = (int *)0x0;
    piVar25 = *(int **)(param_1 + 0x10);
    iVar30 = -1;
    lVar28 = 0;
LAB_26cf57994:
    iVar12 = iVar30;
    iVar26 = iVar23;
    if ((*(byte *)((longlong)piVar25 + 6) & 0x20) == 0) {
      piVar29 = piVar25;
    }
LAB_26cf579a1:
    lVar24 = DAT_26d15c080;
    iVar23 = *piVar25;
    bVar21 = bVar21 | *(int *)(param_1 + 0x20) == iVar23;
    if (iVar26 == 0) {
      if (iVar23 != *(int *)(lVar7 + 0x21a4)) {
        iVar23 = 0;
      }
      iVar30 = piVar25[8];
      if (iVar30 == -1) goto LAB_26cf57cfa;
LAB_26cf579c5:
      fVar43 = (float)piVar25[7];
      puVar15 = (undefined *)((longlong)iVar30 + *(longlong *)(param_1 + 0xa8));
    }
    else {
      iVar30 = piVar25[8];
      iVar23 = iVar26;
      if (iVar30 != -1) goto LAB_26cf579c5;
LAB_26cf57cfa:
      fVar43 = (float)piVar25[7];
      puVar15 = &DAT_26d13623d;
    }
    if (fVar43 < 0.0) {
      uVar36 = piVar25[1];
      fVar40 = (float)FUN_26cf17330(puVar15);
      fVar43 = fVar41;
      if ((uVar36 & 0x100001) != 0x100000) {
        fVar43 = *(float *)(lVar24 + 0xcbc) + *(float *)(lVar24 + 0x11a0);
      }
      iVar31 = *(int *)(param_1 + 8);
      fVar11 = DAT_26d08d7a0 * *(float *)(DAT_26d15c080 + 0x11a0);
      fVar43 = *(float *)(lVar24 + 0xca4) + fVar43 + fVar40 + *(float *)(lVar24 + 0xca4);
      if (fVar11 <= fVar43) {
        fVar43 = fVar11;
      }
    }
    uVar36 = piVar25[1];
    piVar25[6] = (int)fVar43;
    if ((uVar36 & 0x200000) == 0) {
      uVar35 = -(uint)(fVar43 < *(float *)(lVar7 + 0xd04));
      fVar43 = (float)(~uVar35 & (uint)fVar43 | (uint)*(float *)(lVar7 + 0xd04) & uVar35);
    }
    piVar25[6] = (int)fVar43;
    uVar16 = 0;
    if ((uVar36 & 0x40) == 0) {
      uVar16 = (ulonglong)((uVar36 >> 7 & 1) + 1);
    }
    iVar30 = (int)uVar16;
    fVar40 = 0.0;
    if (iVar12 == iVar30) {
      fVar40 = fVar46;
    }
    fVar11 = fVar43;
    if (fVar48 <= fVar43) {
      fVar11 = fVar48;
    }
    *(ulonglong *)(local_118 + uVar16 * 0x10 + 4) =
         CONCAT44(fVar11 + fVar40 + *(float *)(local_118 + uVar16 * 0x10 + 8),
                  fVar43 + fVar40 + *(float *)(local_118 + uVar16 * 0x10 + 4));
    iVar12 = local_144[uVar16];
    local_144[uVar16] = iVar12 + 1;
    lVar24 = *(longlong *)(lVar7 + 0x2380);
    *(uint *)(lVar24 + (longlong)iVar12 * 0xc) = uVar32;
    uVar32 = uVar32 + 1;
    *(ulonglong *)(lVar24 + 4 + (longlong)iVar12 * 0xc) = CONCAT44(fVar43,fVar43);
    piVar25[5] = ~-(uint)(fVar41 <= fVar43) & (uint)fVar41 |
                 (uint)fVar43 & -(uint)(fVar41 <= fVar43);
    fVar43 = DAT_26d08d7a0;
    if ((int)uVar32 < iVar31) {
      if (iVar26 == 0) goto LAB_26cf57db0;
      lVar28 = (ulonglong)uVar32 * 0x2c;
      do {
        lVar17 = DAT_26d15c080;
        iVar30 = (int)uVar16;
        piVar25 = (int *)(*(longlong *)(param_1 + 0x10) + lVar28);
        if (((piVar29 == (int *)0x0) || (piVar29[3] < piVar25[3])) &&
           ((*(byte *)((longlong)piVar25 + 6) & 0x20) == 0)) {
          piVar29 = piVar25;
        }
        bVar21 = bVar21 | *(int *)(param_1 + 0x20) == *piVar25;
        fVar40 = (float)piVar25[7];
        if ((float)piVar25[7] < 0.0) {
          uVar36 = piVar25[1];
          fVar11 = (float)FUN_26cf17330();
          fVar40 = fVar41;
          if ((uVar36 & 0x100001) != 0x100000) {
            fVar40 = *(float *)(lVar17 + 0x11a0) + *(float *)(lVar17 + 0xcbc);
          }
          iVar31 = *(int *)(param_1 + 8);
          lVar24 = *(longlong *)(lVar7 + 0x2380);
          fVar40 = fVar11 + *(float *)(lVar17 + 0xca4) + fVar40 + *(float *)(lVar17 + 0xca4);
          fVar11 = *(float *)(DAT_26d15c080 + 0x11a0) * fVar43;
          if (fVar11 <= fVar40) {
            fVar40 = fVar11;
          }
        }
        uVar36 = piVar25[1];
        piVar25[6] = (int)fVar40;
        if ((uVar36 & 0x200000) == 0) {
          uVar35 = -(uint)(fVar40 < *(float *)(lVar7 + 0xd04));
          fVar40 = (float)(~uVar35 & (uint)fVar40 | (uint)*(float *)(lVar7 + 0xd04) & uVar35);
        }
        piVar25[6] = (int)fVar40;
        uVar16 = 0;
        if ((uVar36 & 0x40) == 0) {
          uVar16 = (ulonglong)((uVar36 >> 7 & 1) + 1);
        }
        fVar11 = 0.0;
        if ((int)uVar16 == iVar30) {
          fVar11 = fVar46;
        }
        fVar38 = fVar40;
        if (fVar48 <= fVar40) {
          fVar38 = fVar48;
        }
        lVar28 = lVar28 + 0x2c;
        *(ulonglong *)(local_118 + uVar16 * 0x10 + 4) =
             CONCAT44(fVar38 + fVar11 + *(float *)(local_118 + uVar16 * 0x10 + 8),
                      fVar40 + fVar11 + *(float *)(local_118 + uVar16 * 0x10 + 4));
        iVar30 = local_144[uVar16];
        *(uint *)(lVar24 + (longlong)iVar30 * 0xc) = uVar32;
        uVar32 = uVar32 + 1;
        *(ulonglong *)(lVar24 + 4 + (longlong)iVar30 * 0xc) = CONCAT44(fVar40,fVar40);
        local_144[uVar16] = iVar30 + 1;
        piVar25[5] = ~-(uint)(fVar41 <= fVar40) & (uint)fVar41 |
                     (uint)fVar40 & -(uint)(fVar41 <= fVar40);
      } while ((int)uVar32 < iVar31);
    }
    bVar3 = (bool)(bVar21 ^ 1);
    uVar32 = *(uint *)(param_1 + 0x18);
    goto LAB_26cf57ee1;
  }
  bVar3 = true;
  piVar29 = (int *)0x0;
LAB_26cf57ee1:
  fVar46 = afStack_114[0];
  fVar48 = (float)local_f8._4_4_;
  fVar43 = fVar45 + afStack_114[0];
  fVar40 = (float)local_108._4_4_ + fVar44;
  fVar41 = (float)local_f8._4_4_ + fStack_ec;
  *(float *)(param_1 + 0x58) = fVar43 + 0.0 + fVar40 + fVar41;
  if ((uVar32 & 0x200) == 0) {
    bVar21 = (byte)(uVar32 >> 7) & 1;
    fVar11 = fStack_ec + fStack_f0 + fStack_100 + fVar44 + afStack_114[1] + fVar45 + 0.0;
  }
  else {
    fVar11 = *(float *)(param_1 + 0x54);
    bVar21 = 1;
  }
  fVar38 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38);
  if (((fVar11 <= fVar38) || (iVar31 < 2)) || ((uVar32 & 0x10) != 0)) {
    *(undefined1 *)(param_1 + 0x86) = 0;
  }
  else {
    *(byte *)(param_1 + 0x86) = bVar21;
    lVar28 = DAT_26d15c080;
    if (bVar21 != 0) {
      fVar11 = *(float *)(DAT_26d15c080 + 0xca8);
      fVar38 = *(float *)(DAT_26d15c080 + 0x11a0);
      lVar24 = *(longlong *)(DAT_26d15c080 + 0x1488);
      uVar2 = *(undefined8 *)(lVar24 + 0x118);
      fVar39 = fVar38 - DAT_26d08d7a4;
      fVar49 = fVar39 + fVar39;
      local_138 = *(undefined8 *)(DAT_26d15c080 + 0xd90);
      uStack_130 = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0xd98);
      _uStack_130 = CONCAT44(DAT_26d08d890 * *(float *)(DAT_26d15c080 + 0xd9c),uStack_130);
      FUN_26cf23a90(&local_138);
      local_128 = (undefined1  [16])0x0;
      FUN_26cf23920(0x16,local_128);
      FUN_26cf1d190(10);
      uVar33 = *(undefined8 *)(lVar28 + 0x94);
      *(undefined8 *)(lVar28 + 0x94) = 0x3e4ccccd3e800000;
      fVar47 = *(float *)(param_1 + 0x40) - fVar49;
      uVar32 = -(uint)(*(float *)(param_1 + 0x38) < fVar47);
      fVar47 = (float)(~uVar32 & (uint)*(float *)(param_1 + 0x38) | (uint)fVar47 & uVar32);
      *(ulonglong *)(lVar24 + 0x118) = CONCAT44(*(undefined4 *)(param_1 + 0x3c),fVar47);
      cVar10 = FUN_26cf1ef40(&DAT_26d13b293,0,CONCAT44(fVar38 + fVar11 + fVar11,fVar39),0x10);
      *(ulonglong *)(lVar24 + 0x118) = CONCAT44(*(undefined4 *)(param_1 + 0x3c),fVar47 + fVar39);
      cVar9 = FUN_26cf1ef40(&DAT_26d13d8c2,1);
      if (cVar9 == '\0') {
        FUN_26cf12240();
        FUN_26cf21240(2);
        *(undefined8 *)(lVar28 + 0x94) = uVar33;
        if (cVar10 != '\0') {
          iVar30 = -1;
          goto LAB_26cf58989;
        }
      }
      else {
        FUN_26cf12240();
        FUN_26cf21240(2);
        *(undefined8 *)(lVar28 + 0x94) = uVar33;
        iVar30 = 1;
LAB_26cf58989:
        fVar11 = DAT_26d08d79c;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar32 = *(uint *)(param_1 + 8);
          if (0 < (int)uVar32) {
            piVar25 = *(int **)(param_1 + 0x10);
            piVar20 = piVar25;
LAB_26cf589cd:
            if (*(int *)(param_1 + 0x20) != *piVar20) goto LAB_26cf589c0;
            iVar23 = (int)((longlong)piVar20 - (longlong)piVar25 >> 2) * -0x45d1745d + iVar30;
            while( true ) {
              if ((iVar23 < 0) || (iVar12 = iVar23, (int)uVar32 <= iVar23)) {
                iVar12 = iVar23 - iVar30;
              }
              piVar20 = piVar25 + (longlong)iVar12 * 0xb;
              if ((*(byte *)((longlong)piVar20 + 6) & 0x20) == 0) break;
              iVar23 = iVar23 + iVar30;
              if ((iVar23 < 0) || ((int)uVar32 <= iVar23)) {
                fVar38 = *(float *)(param_1 + 0x40);
                *(undefined8 *)(lVar24 + 0x118) = uVar2;
                iVar23 = *piVar20;
                uVar32 = *(uint *)(param_1 + 0x18);
                fVar38 = fVar38 - (DAT_26d08d79c + fVar49);
                *(float *)(param_1 + 0x40) = fVar38;
                fVar38 = fVar38 - *(float *)(param_1 + 0x38);
                goto LAB_26cf57fa1;
              }
            }
            fVar38 = *(float *)(param_1 + 0x40);
            *(undefined8 *)(lVar24 + 0x118) = uVar2;
            iVar23 = *piVar20;
            uVar32 = *(uint *)(param_1 + 0x18);
            *(int *)(param_1 + 0x20) = iVar23;
            fVar38 = fVar38 - (fVar11 + fVar49);
            *(float *)(param_1 + 0x40) = fVar38;
            fVar38 = fVar38 - *(float *)(param_1 + 0x38);
            goto LAB_26cf57fa1;
          }
        }
      }
LAB_26cf58bcd:
      fVar11 = DAT_26d08d79c;
      fVar38 = *(float *)(param_1 + 0x40);
      *(undefined8 *)(lVar24 + 0x118) = uVar2;
      uVar32 = *(uint *)(param_1 + 0x18);
      fVar38 = fVar38 - (fVar11 + fVar49);
      *(float *)(param_1 + 0x40) = fVar38;
      fVar38 = fVar38 - *(float *)(param_1 + 0x38);
    }
  }
LAB_26cf57fa1:
  fVar11 = DAT_26d08d79c;
  if ((iVar23 == 0) && (fVar37 < fVar42)) {
    iVar23 = *(int *)(param_1 + 0x20);
  }
  if (fVar38 <= fVar41 + fVar43) {
    fVar38 = (fVar41 + fVar43) - fVar38;
    local_178 = iVar27;
    if ((uVar32 & 0x180) == 0) {
      lVar28 = 0;
      uVar16 = 0;
      if (DAT_26d08d79c <= fVar38) goto LAB_26cf58016;
    }
    else if (DAT_26d08d79c <= fVar38) {
      lVar28 = 0;
      uVar16 = 0;
LAB_26cf58016:
      FUN_26cf1d980(lVar28 + *(longlong *)(lVar7 + 0x2380),local_178);
      if (0 < local_178) {
        lVar28 = *(longlong *)(param_1 + 0x10);
        piVar25 = (int *)(*(longlong *)(lVar7 + 0x2380) + (longlong)(int)uVar16 * 0xc);
        do {
          fVar42 = (float)(int)(float)piVar25[1];
          if (0.0 <= fVar42) {
            uVar32 = 0;
            uVar36 = -(uint)(fVar11 < fVar42);
            lVar24 = (longlong)*piVar25 * 0x2c + lVar28;
            fVar42 = (float)(~uVar36 & (uint)fVar11 | (uint)fVar42 & uVar36);
            if ((*(uint *)(lVar24 + 4) & 0x40) == 0) {
              uVar32 = (*(uint *)(lVar24 + 4) >> 7 & 1) + 1;
            }
            fVar37 = *(float *)(lVar24 + 0x14);
            *(float *)(lVar24 + 0x14) = fVar42;
            *(float *)(local_118 + (ulonglong)uVar32 * 0x10 + 4) =
                 *(float *)(local_118 + (ulonglong)uVar32 * 0x10 + 4) - (fVar37 - fVar42);
          }
          uVar32 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar32;
          piVar25 = piVar25 + 3;
        } while ((int)uVar32 < iVar27);
        fVar46 = afStack_114[0];
        fVar48 = (float)local_f8._4_4_;
      }
    }
  }
  else if (((uVar32 & 0x180) != 0) &&
          (fVar40 = fVar40 - ((fVar38 - fVar43) - fVar41),
          DAT_26d08d79c <= (float)(-(uint)(0.0 <= fVar40) & (uint)fVar40))) {
    uVar16 = (ulonglong)iVar27;
    lVar28 = uVar16 * 0xc;
    iVar27 = iVar27 + local_178;
    goto LAB_26cf58016;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar27 = 0;
  iVar30 = 0;
  fVar42 = 0.0;
  while( true ) {
    iVar12 = *(int *)*pauVar34;
    if (0 < iVar12) {
      lVar28 = *(longlong *)(param_1 + 0x10);
      lVar24 = (longlong)iVar30;
      uVar32 = iVar12 - 1;
      if (uVar32 != 0) {
        lVar17 = lVar24 * 0x2c + lVar28;
        do {
          *(float *)(lVar17 + 0x10) = fVar42;
          lVar18 = lVar17 + 0x2c;
          fVar37 = *(float *)(lVar7 + 0xcbc);
          *(undefined4 *)(lVar17 + 0x20) = 0xffffffff;
          fVar42 = fVar42 + *(float *)(lVar17 + 0x14) + fVar37;
          lVar17 = lVar18;
        } while (lVar18 != lVar28 + 0x2c + ((ulonglong)(iVar12 - 2) + lVar24) * 0x2c);
      }
      pfVar19 = (float *)(lVar28 + 0x10 + ((ulonglong)uVar32 + lVar24) * 0x2c);
      do {
        uVar32 = uVar32 + 1;
        *pfVar19 = fVar42;
        pfVar19[4] = -NAN;
        fVar42 = fVar42 + pfVar19[1] + 0.0;
        pfVar19 = pfVar19 + 0xb;
      } while ((int)uVar32 < iVar12);
    }
    fVar37 = *(float *)(*pauVar34 + 0xc);
    iVar27 = iVar27 + 1;
    fVar41 = *(float *)(*pauVar34 + 4) + fVar37;
    *(float *)(param_1 + 0x54) =
         (float)(-(uint)(0.0 <= fVar41) & (uint)fVar41) + *(float *)(param_1 + 0x54);
    if (iVar27 == 3) break;
    fVar37 = fVar42 + fVar37;
    iVar30 = iVar30 + iVar12;
    pauVar34 = pauVar34 + 1;
    fVar42 = fVar37;
    if ((iVar27 == 2) &&
       (fVar42 = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38)) - fVar48,
       fVar42 = (float)(-(uint)(0.0 < fVar42) & (uint)fVar42), fVar37 <= fVar42)) {
      fVar42 = fVar37;
    }
  }
  if (*(int *)(param_1 + 0xa4) < 0) {
    pvVar14 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0xa8) != (void *)0x0) {
      memcpy(pvVar14,*(void **)(param_1 + 0xa8),(longlong)*(int *)(param_1 + 0xa0));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0xa8),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0xa8) = pvVar14;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  iVar27 = *(int *)(param_1 + 0x34) + 1;
  if ((iVar27 < *(int *)(lVar7 + 4)) || (!bVar3)) {
    iVar30 = *(int *)(param_1 + 0x20);
    if (iVar30 == 0) goto LAB_26cf5848a;
LAB_26cf5828d:
    *(int *)(param_1 + 0x2c) = iVar30;
    *(undefined1 *)(param_1 + 0x84) = 0;
    if (iVar23 == 0) goto LAB_26cf582a0;
LAB_26cf584c0:
    uVar32 = *(uint *)(param_1 + 8);
    if (0 < (int)uVar32) {
      piVar25 = *(int **)(param_1 + 0x10);
      piVar29 = piVar25;
      do {
        if (iVar23 == *piVar29) {
          fVar42 = *(float *)(param_1 + 0x40);
          fVar37 = *(float *)(param_1 + 0x38);
          lVar28 = *(longlong *)(lVar7 + 0x1488);
          fVar43 = *(float *)(param_1 + 0x60);
          fVar41 = *(float *)(param_1 + 0x5c);
          fVar40 = fVar42 - fVar37;
          if ((*(byte *)(piVar29 + 1) & 0xc0) == 0) {
            fVar11 = 0.0;
            iVar23 = (int)((longlong)piVar29 - (longlong)piVar25 >> 2) * -0x45d1745d;
            if ((int)auVar8 <= iVar23) {
              fVar11 = (float)((uint)*(float *)(DAT_26d15c080 + 0x11a0) ^ _DAT_26d08d7b0);
            }
            fVar11 = fVar11 + ((float)piVar29[4] - fVar46);
            fVar38 = *(float *)(DAT_26d15c080 + 0x11a0);
            if ((int)(uVar32 - local_f8._0_4_) <= iVar23 + 1) {
              fVar38 = DAT_26d08d79c;
            }
            fVar38 = ((float)piVar29[4] - fVar46) + (float)piVar29[5] + fVar38;
            if (fVar43 <= fVar11) {
              fVar47 = ((fVar40 - fVar46) - fVar48) - fStack_fc;
              if (fVar38 - fVar11 < fVar47) {
                if (fVar38 - fVar47 <= fVar43) {
                  *(undefined4 *)(param_1 + 100) = 0;
                }
                else {
                  fVar43 = (fVar11 - fVar47) - fVar41;
                  *(uint *)(param_1 + 100) = -(uint)(0.0 <= fVar43) & (uint)fVar43;
                  fVar43 = fVar38 - fVar47;
                }
                goto LAB_26cf582d1;
              }
            }
            *(uint *)(param_1 + 100) = -(uint)(0.0 <= fVar41 - fVar38) & (uint)(fVar41 - fVar38);
            fVar43 = fVar11;
          }
          goto LAB_26cf582d1;
        }
        piVar29 = piVar29 + 0xb;
      } while (piVar25 + (ulonglong)uVar32 * 0xb != piVar29);
      fVar42 = *(float *)(param_1 + 0x40);
      fVar37 = *(float *)(param_1 + 0x38);
      lVar28 = *(longlong *)(lVar7 + 0x1488);
      fVar43 = *(float *)(param_1 + 0x60);
      fVar41 = *(float *)(param_1 + 0x5c);
      fVar40 = fVar42 - fVar37;
      goto LAB_26cf582d1;
    }
    lVar28 = *(longlong *)(lVar7 + 0x1488);
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
LAB_26cf5848a:
    if ((*(int *)(param_1 + 0x24) != 0) || (piVar29 == (int *)0x0)) {
      iVar30 = 0;
      goto LAB_26cf5828d;
    }
    iVar23 = *piVar29;
    *(undefined1 *)(param_1 + 0x84) = 0;
    *(int *)(param_1 + 0x20) = iVar23;
    *(int *)(param_1 + 0x2c) = iVar23;
    if (iVar23 != 0) goto LAB_26cf584c0;
LAB_26cf582a0:
    lVar28 = *(longlong *)(lVar7 + 0x1488);
    if (((*(char *)(param_1 + 0x86) != '\0') &&
        (cVar10 = FUN_26cf335f0(param_1 + 0x38,param_1 + 0x40,1), cVar10 != '\0')) &&
       (cVar10 = FUN_26cf3e8c0(lVar28,0), cVar10 != '\0')) {
      uVar33 = 0x295;
      fVar42 = *(float *)(lVar7 + 0x114);
      if (*(char *)(lVar7 + 0xb8a) != '\0') {
        uVar33 = 0x296;
        fVar42 = *(float *)(lVar7 + 0x110);
      }
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      cVar10 = FUN_26cf1ebc0(uVar33,uVar1);
      if ((fVar42 != 0.0) && (cVar10 != '\0')) {
        fVar37 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 100) = 0;
        fVar42 = *(float *)(param_1 + 0x60) -
                 ((((fVar37 - fVar46) - fVar48) - fStack_fc) * fVar42) / _DAT_26d08d7c0;
        fVar37 = *(float *)(param_1 + 0x54) - fVar37;
        if (fVar37 <= fVar42) {
          fVar42 = fVar37;
        }
        *(uint *)(param_1 + 0x60) = -(uint)(0.0 <= fVar42) & (uint)fVar42;
      }
      FUN_26cf13c30(uVar33,uVar1,0);
    }
  }
  fVar42 = *(float *)(param_1 + 0x40);
  fVar37 = *(float *)(param_1 + 0x38);
  fVar41 = *(float *)(param_1 + 0x5c);
  fVar40 = fVar42 - fVar37;
  fVar43 = *(float *)(param_1 + 0x60);
LAB_26cf582d1:
  auVar6 = local_128;
  local_128._0_4_ = *(float *)(param_1 + 0x54);
  fVar40 = (float)local_128._0_4_ - fVar40;
  if (fVar40 <= fVar41) {
    fVar41 = fVar40;
  }
  if (fVar40 <= fVar43) {
    fVar43 = fVar40;
  }
  fVar41 = (float)((uint)fVar41 & -(uint)(0.0 <= fVar41));
  fVar43 = (float)(-(uint)(0.0 <= fVar43) & (uint)fVar43);
  *(float *)(param_1 + 0x5c) = fVar41;
  *(float *)(param_1 + 0x60) = fVar43;
  if (fVar43 == fVar41) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    fVar40 = DAT_26d08d7c4 * *(float *)(lVar7 + 0x11a0);
    uVar32 = -(uint)(*(float *)(param_1 + 0x68) < fVar40);
    fVar40 = (float)(~uVar32 & (uint)*(float *)(param_1 + 0x68) | (uint)fVar40 & uVar32);
    fVar11 = (float)((uint)(fVar43 - fVar41) & _DAT_26d08d7d0) / _DAT_26d08d7e0;
    uVar32 = -(uint)(fVar40 < fVar11);
    fVar11 = (float)(~uVar32 & (uint)fVar40 | (uint)fVar11 & uVar32);
    *(float *)(param_1 + 0x68) = fVar11;
    fVar40 = fVar43;
    if ((*(int *)(lVar7 + 4) <= iVar27) &&
       (*(float *)(param_1 + 100) <= DAT_26d08d7e4 * *(float *)(lVar7 + 0x11a0))) {
      fVar11 = fVar11 * *(float *)(lVar7 + 0x40);
      if (fVar43 <= fVar41) {
        fVar41 = fVar41 - fVar11;
        uVar32 = -(uint)(fVar41 < fVar43);
        fVar40 = (float)(~uVar32 & (uint)fVar41 | (uint)fVar43 & uVar32);
      }
      else {
        fVar40 = fVar11 + fVar41;
        if (fVar43 <= fVar40) {
          fVar40 = fVar43;
        }
      }
    }
    *(float *)(param_1 + 0x5c) = fVar40;
  }
  *(float *)(param_1 + 0x6c) = fVar46 + fVar37 + fVar45;
  *(float *)(param_1 + 0x70) = (fVar42 - fVar48) - fVar44;
  fVar42 = *(float *)(param_1 + 0x44);
  fVar46 = *(float *)(param_1 + 0x3c);
  *(undefined8 *)(lVar28 + 0x118) = *(undefined8 *)(param_1 + 0x38);
  local_128._4_4_ = fVar42 - fVar46;
  local_128._8_8_ = auVar6._8_8_;
  FUN_26cf50b50(local_128);
  fVar37 = *(float *)(param_1 + 0x58) + fVar37;
  uVar32 = -(uint)(*(float *)(lVar28 + 0x138) < fVar37);
  *(uint *)(lVar28 + 0x138) = ~uVar32 & (uint)*(float *)(lVar28 + 0x138) | (uint)fVar37 & uVar32;
  return;
LAB_26cf57db0:
  lVar28 = lVar28 + 0x2c;
  piVar25 = (int *)(*(longlong *)(param_1 + 0x10) + lVar28);
  if ((piVar29 == (int *)0x0) || (iVar12 = iVar30, iVar26 = iVar23, piVar29[3] < piVar25[3]))
  goto LAB_26cf57994;
  goto LAB_26cf579a1;
LAB_26cf589c0:
  piVar20 = piVar20 + 0xb;
  if (piVar25 + (ulonglong)uVar32 * 0xb == piVar20) goto LAB_26cf58bcd;
  goto LAB_26cf589cd;
}


/* Address: 26cf58d80; Name: FUN_26cf58d80; Status: ok */

void FUN_26cf58d80(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  void *_Dst;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar9 = DAT_26d15c080;
  lVar10 = *(longlong *)(DAT_26d15c080 + 0x1fd8);
  if (param_1 == 0) {
    lVar8 = *(longlong *)(lVar10 + 1000);
    if ((lVar8 != 0) && (*(char *)(lVar8 + 0xcd) != '\0')) {
      lVar10 = lVar8;
    }
    *(longlong *)(DAT_26d15c080 + 0x1fd8) = lVar10;
    *(undefined8 *)(lVar9 + 0x2030) = 0xffffffffffffffff;
  }
  lVar8 = (longlong)param_1;
  iVar3 = *(int *)(lVar10 + 0x3f0 + lVar8 * 4);
  if (iVar3 == 0) {
    *(int *)(lVar9 + 0x1fe4) = param_1;
    FUN_26cf21100(lVar10,1);
    return;
  }
  *(int *)(lVar9 + 0x1fd4) = iVar3;
  *(int *)(lVar9 + 0x1fe4) = param_1;
  *(undefined4 *)(lVar9 + 0x1fe0) = 0;
  lVar5 = lVar9;
  lVar6 = lVar10;
  lVar7 = lVar10;
  if (*(int *)(lVar9 + 0x2004) < 0) {
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar9 + 0x2008) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar9 + 0x2008),(longlong)*(int *)(lVar9 + 0x2000) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar9 + 0x2008),DAT_26d15c2f0);
    }
    lVar5 = DAT_26d15c080;
    *(void **)(lVar9 + 0x2008) = _Dst;
    *(undefined4 *)(lVar9 + 0x2004) = 0;
    lVar6 = *(longlong *)(lVar9 + 0x1fd8);
    lVar7 = *(longlong *)(lVar5 + 0x1fd8);
  }
  *(undefined4 *)(lVar9 + 0x2000) = 0;
  *(int *)(lVar6 + 0x3f0 + lVar8 * 4) = iVar3;
  iVar3 = *(int *)(lVar5 + 0x1fe4);
  lVar9 = (lVar8 + 0x3f) * 0x10;
  puVar1 = (undefined8 *)(lVar10 + 8 + lVar9);
  uVar4 = puVar1[1];
  puVar2 = (undefined8 *)(lVar6 + 8 + lVar9);
  *puVar2 = *puVar1;
  puVar2[1] = uVar4;
  *(undefined8 *)(*(longlong *)(lVar7 + 0x3d8) + 0x418 + (longlong)iVar3 * 8) = 0x7f7fffff7f7fffff;
  return;
}


/* Address: 26cf58f40; Name: FUN_26cf58f40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf58f40(void)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  
  lVar14 = DAT_26d15c080;
  lVar11 = *(longlong *)(DAT_26d15c080 + 0x14b0);
  if (lVar11 == 0) {
LAB_26cf58ffb:
    lVar11 = 0;
    lVar12 = *(longlong *)(lVar14 + 0x1490);
    if (*(longlong *)(lVar14 + 0x1490) == 0) {
      return;
    }
  }
  else {
    if ((((_DAT_26d08c818 <= *(float *)(DAT_26d15c080 + 0x100)) &&
         (_DAT_26d08c818 <= *(float *)(DAT_26d15c080 + 0x104))) &&
        (fVar16 = *(float *)(DAT_26d15c080 + 0x100) - (float)*(undefined8 *)(DAT_26d15c080 + 0x14b8)
        , fVar18 = *(float *)(DAT_26d15c080 + 0x104) -
                   (float)((ulonglong)*(undefined8 *)(DAT_26d15c080 + 0x14b8) >> 0x20),
        *(float *)(DAT_26d15c080 + 0x90) * *(float *)(DAT_26d15c080 + 0x90) <
        fVar16 * fVar16 + fVar18 * fVar18)) ||
       (fVar16 = *(float *)(DAT_26d15c080 + 0x14c8) - *(float *)(DAT_26d15c080 + 0x40),
       fVar16 <= 0.0)) {
      uVar6 = *(undefined8 *)(DAT_26d15c080 + 0x100);
      *(undefined4 *)(DAT_26d15c080 + 0x14c8) = 0;
      *(undefined8 *)(lVar14 + 0x14b0) = 0;
      *(undefined8 *)(lVar14 + 0x14b8) = uVar6;
      *(undefined4 *)(lVar14 + 0x14c0) = 0xffffffff;
      *(undefined8 *)(lVar14 + 0x14d4) = 0;
      goto LAB_26cf58ffb;
    }
    *(float *)(DAT_26d15c080 + 0x14c8) = fVar16;
    lVar12 = lVar11;
  }
  if (*(char *)(lVar12 + 0xcf) != '\0') {
    return;
  }
  fVar16 = 0.0;
  cVar10 = FUN_26cf1ebc0(0x295,*(undefined4 *)(lVar12 + 0x10));
  if (cVar10 != '\0') {
    fVar16 = *(float *)(lVar14 + 0x114);
  }
  cVar10 = FUN_26cf1ebc0(0x296);
  if (cVar10 == '\0') {
    local_30._4_4_ = 0.0;
    if (lVar11 != 0) {
      *(undefined2 *)(lVar14 + 0x1c78) = 0;
      *(undefined2 *)(lVar14 + 0x1c84) = 0;
      *(undefined8 *)(lVar14 + 0x1c70) = extraout_XMM0_Qa;
      *(undefined8 *)(lVar14 + 0x1c7c) = extraout_XMM0_Qa;
    }
LAB_26cf590b7:
    if (*(char *)(lVar14 + 0x11c) != '\0') {
      return;
    }
  }
  else {
    local_30._4_4_ = *(float *)(lVar14 + 0x110);
    if (lVar11 != 0) {
      *(undefined2 *)(lVar14 + 0x1c78) = 0;
      *(undefined2 *)(lVar14 + 0x1c84) = 0;
      *(undefined8 *)(lVar14 + 0x1c70) = extraout_XMM0_Qa;
      *(undefined8 *)(lVar14 + 0x1c7c) = extraout_XMM0_Qa;
    }
    if (local_30._4_4_ == 0.0) goto LAB_26cf590b7;
    if (*(char *)(lVar14 + 0x11c) != '\0') {
      if (*(char *)(lVar14 + 0x70) == '\0') {
        return;
      }
      fVar16 = (float)((uint)local_30._4_4_ & DAT_26d08c830) * DAT_26d08c840 +
               *(float *)(lVar14 + 0x14c8);
      if (DAT_26d08c840 <= fVar16) {
        fVar16 = DAT_26d08c840;
      }
      *(float *)(lVar14 + 0x14c8) = fVar16;
      if (lVar11 != lVar12) {
        *(longlong *)(lVar14 + 0x14b0) = lVar12;
        *(undefined8 *)(lVar14 + 0x14b8) = *(undefined8 *)(lVar14 + 0x100);
      }
      fVar16 = *(float *)(lVar12 + 0x2b8);
      fVar17 = local_30._4_4_ * _DAT_26d08c844 + fVar16;
      fVar18 = DAT_26d08c800;
      if (DAT_26d08c800 <= fVar17) {
        fVar18 = (float)(~-(uint)(DAT_26d08c848 < fVar17) & (uint)fVar17 |
                        (uint)DAT_26d08c848 & -(uint)(DAT_26d08c848 < fVar17));
      }
      *(float *)(lVar12 + 0x2b8) = fVar18;
      if (*(longlong *)(lVar12 + 0x3c0) != lVar12) {
        return;
      }
      fVar18 = fVar18 / fVar16;
      uVar6 = *(undefined8 *)(lVar12 + 0x30);
      auVar19._8_8_ = 0x3f8000003f800000;
      auVar19._0_8_ = uVar6;
      fVar16 = (float)*(undefined8 *)(lVar12 + 0x28);
      fVar17 = (float)((ulonglong)*(undefined8 *)(lVar12 + 0x28) >> 0x20);
      auVar21._0_4_ =
           ((float)*(undefined8 *)(lVar14 + 0x100) - fVar16) *
           (DAT_26d08c870 - fVar18) * (float)uVar6;
      auVar21._4_4_ =
           ((float)((ulonglong)*(undefined8 *)(lVar14 + 0x100) >> 0x20) - fVar17) *
           (DAT_26d08c870 - fVar18) * (float)((ulonglong)uVar6 >> 0x20);
      auVar21._8_8_ = 0;
      auVar21 = divps(auVar21,auVar19);
      local_28 = CONCAT44(auVar21._4_4_ + fVar17,auVar21._0_4_ + fVar16);
      fVar16 = fVar18;
      fVar17 = fVar18;
      fVar22 = fVar18;
      FUN_26cf1d730(lVar12,&local_28,0);
      *(float *)(lVar12 + 0x30) = (float)(int)(*(float *)(lVar12 + 0x30) * fVar18);
      *(float *)(lVar12 + 0x34) = (float)(int)(*(float *)(lVar12 + 0x34) * fVar16);
      *(float *)(lVar12 + 0x38) = (float)(int)(*(float *)(lVar12 + 0x38) * fVar17);
      *(float *)(lVar12 + 0x3c) = (float)(int)(*(float *)(lVar12 + 0x3c) * fVar22);
      if ((*(byte *)(lVar12 + 0x15) & 1) != 0) {
        return;
      }
      if (0.0 < *(float *)(lVar14 + 0x270c)) {
        return;
      }
      *(undefined4 *)(lVar14 + 0x270c) = *(undefined4 *)(lVar14 + 0x44);
      return;
    }
  }
  uVar9 = DAT_26d08c830;
  if (*(char *)(lVar14 + 0xb8a) == '\0') {
    fVar18 = (float)((uint)local_30._4_4_ & DAT_26d08c830) / DAT_26d08c850;
  }
  else {
    fVar18 = 0.0;
    fVar16 = local_30._4_4_;
    local_30._4_4_ = 0.0;
  }
  uVar1 = *(ulonglong *)(lVar14 + 0x14d4);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar1;
  auVar8._4_12_ = _UNK_26d08c854;
  auVar8._0_4_ = DAT_26d08c850;
  auVar21 = divps(auVar20,auVar8);
  fVar17 = (float)((uint)fVar16 & DAT_26d08c830) / DAT_26d08c850 + ((float)uVar1 - auVar21._0_4_);
  fVar18 = fVar18 + ((float)(uVar1 >> 0x20) - auVar21._4_4_);
  uVar6 = *(undefined8 *)(lVar14 + 0x14cc);
  *(undefined8 *)(lVar14 + 0x14cc) = 0;
  fVar16 = fVar16 + (float)uVar6;
  local_30._4_4_ = local_30._4_4_ + (float)((ulonglong)uVar6 >> 0x20);
  *(ulonglong *)(lVar14 + 0x14d4) = CONCAT44(fVar18,fVar17);
  local_30 = CONCAT44(local_30._4_4_,fVar16);
  if ((fVar16 == 0.0) && (local_30._4_4_ == 0.0)) {
    return;
  }
  local_20 = lVar11;
  if (lVar11 == 0) {
    local_28 = 0;
    plVar13 = &local_28;
    lVar12 = 0;
    local_20 = 0;
    while( true ) {
      if (*(float *)((longlong)&local_30 + lVar12) != 0.0) {
        lVar7 = *(longlong *)(lVar14 + 0x1490);
        uVar4 = *(uint *)(lVar7 + 0x14);
        *plVar13 = lVar7;
        while (((uVar4 & 0x1000000) != 0 &&
               ((*(float *)(lVar7 + 0xa0 + lVar12) == 0.0 || ((uVar4 & 0x210) == 0x10))))) {
          lVar7 = *(longlong *)(lVar7 + 0x3b0);
          uVar4 = *(uint *)(lVar7 + 0x14);
          *plVar13 = lVar7;
        }
      }
      plVar13 = plVar13 + 1;
      if (lVar12 != 0) break;
      lVar12 = 4;
    }
    if (local_28 == 0) {
      if (local_20 == 0) {
        return;
      }
    }
    else if (local_28 != local_20) {
      if (local_20 != 0) {
        iVar2 = *(int *)(lVar14 + 0x14c0);
        iVar3 = *(int *)(lVar14 + 4);
        bVar15 = iVar2 == -1;
        if (bVar15) {
          *(int *)(lVar14 + 0x14c0) = iVar3;
        }
        if ((fVar16 != 0.0 && local_30._4_4_ != 0.0) && (bVar15 || iVar2 == iVar3)) {
LAB_26cf59720:
          *(ulonglong *)(lVar14 + 0x14cc) = CONCAT44(local_30._4_4_,fVar16);
          return;
        }
        bVar15 = (fVar16 != 0.0 && local_30._4_4_ != 0.0) && (bVar15 || iVar2 == iVar3);
        if (fVar18 == fVar17) {
          bVar15 = !NAN(fVar18) && !NAN(fVar17);
        }
        if (bVar15) goto LAB_26cf59720;
        if (fVar17 <= fVar18) goto LAB_26cf59185;
      }
      local_20 = local_28;
    }
  }
LAB_26cf59185:
  if ((*(ushort *)(local_20 + 0x14) & 0x210) != 0) {
    return;
  }
  if (fVar16 == 0.0) {
    if (local_30._4_4_ == 0.0) {
      return;
    }
    if (*(float *)(local_20 + 0xa4) == 0.0) {
      return;
    }
    goto LAB_26cf591c2;
  }
  fVar22 = *(float *)(local_20 + 0xa0);
  if ((local_30._4_4_ == 0.0) || (*(float *)(local_20 + 0xa4) == 0.0)) {
    local_28 = 0;
    if (fVar22 == 0.0) {
      return;
    }
LAB_26cf59644:
    fVar18 = (float)((uint)fVar16 & uVar9) * DAT_26d08c840 + *(float *)(lVar14 + 0x14c8);
    if (DAT_26d08c840 <= fVar18) {
      fVar18 = DAT_26d08c840;
    }
    *(float *)(lVar14 + 0x14c8) = fVar18;
    if (lVar11 != local_20) {
      *(longlong *)(lVar14 + 0x14b0) = local_20;
      *(undefined8 *)(lVar14 + 0x14b8) = *(undefined8 *)(lVar14 + 0x100);
    }
    *(undefined4 *)(local_20 + 0xb0) = 0;
    fVar17 = (*(float *)(local_20 + 0x230) - *(float *)(local_20 + 0x228)) * _DAT_26d08c84c;
    *(undefined4 *)(local_20 + 0xb8) = 0;
    fVar18 = *(float *)(local_20 + 0x2c0) + *(float *)(local_20 + 0x2c0);
    if (fVar17 <= fVar18) {
      fVar18 = fVar17;
    }
    uVar5 = *(undefined4 *)(lVar14 + 4);
    *(float *)(local_20 + 0xa8) = *(float *)(local_20 + 0x98) - (float)(int)fVar18 * fVar16;
    *(undefined4 *)(lVar14 + 0x14c4) = uVar5;
  }
  else {
    local_28 = (ulonglong)CONCAT11(1,fVar22 != 0.0);
    if (fVar22 == 0.0) goto LAB_26cf591c2;
    *(undefined1 *)((longlong)&local_28 + (ulonglong)(fVar18 < fVar17)) = 0;
    if ((char)local_28 != '\0') goto LAB_26cf59644;
  }
  if (local_28._1_1_ == '\0') {
    return;
  }
LAB_26cf591c2:
  fVar16 = (float)(uVar9 & (uint)local_30._4_4_) * DAT_26d08c840 + *(float *)(lVar14 + 0x14c8);
  if (DAT_26d08c840 <= fVar16) {
    fVar16 = DAT_26d08c840;
  }
  *(float *)(lVar14 + 0x14c8) = fVar16;
  if (*(longlong *)(lVar14 + 0x14b0) != local_20) {
    *(longlong *)(lVar14 + 0x14b0) = local_20;
    *(undefined8 *)(lVar14 + 0x14b8) = *(undefined8 *)(lVar14 + 0x100);
  }
  fVar16 = DAT_26d08c998 * *(float *)(local_20 + 0x2c0);
  *(undefined4 *)(local_20 + 0xb4) = 0;
  *(undefined4 *)(local_20 + 0xbc) = 0;
  fVar18 = (*(float *)(local_20 + 0x234) - *(float *)(local_20 + 0x22c)) * _DAT_26d08c84c;
  if (fVar18 <= fVar16) {
    fVar16 = fVar18;
  }
  *(float *)(local_20 + 0xac) = *(float *)(local_20 + 0x9c) - (float)(int)fVar16 * local_30._4_4_;
  *(undefined4 *)(lVar14 + 0x14c4) = *(undefined4 *)(lVar14 + 4);
  return;
}


/* Address: 26cf59740; Name: FUN_26cf59740; Status: ok */

void FUN_26cf59740(longlong *param_1)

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
  longlong lVar10;
  
  lVar10 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  fVar6 = *(float *)(DAT_26d15c080 + 0x1e7c);
  fVar7 = *(float *)(DAT_26d15c080 + 0x1e80);
  fVar8 = *(float *)(DAT_26d15c080 + 0x1e84);
  fVar9 = *(float *)(DAT_26d15c080 + 0x1e88);
  fVar1 = *(float *)(lVar5 + 300);
  fVar2 = *(float *)(lVar5 + 0x128);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(DAT_26d15c080 + 0x1e60);
  uVar3 = *(undefined4 *)(lVar10 + 0x1e1c);
  *param_1 = lVar5;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
  uVar4 = *(uint *)(lVar10 + 0x1e64);
  *(uint *)(param_1 + 4) = uVar4;
  *(float *)(param_1 + 2) = fVar6 - fVar2;
  *(float *)((longlong)param_1 + 0x14) = fVar7 - fVar1;
  *(float *)(param_1 + 3) = fVar8 - fVar2;
  *(float *)((longlong)param_1 + 0x1c) = fVar9 - fVar1;
  if ((uVar4 & 0x200000) != 0) {
    param_1[6] = *(longlong *)(lVar10 + 0x1e38);
  }
  return;
}


/* Address: 26cf597c0; Name: FUN_26cf597c0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf59c1e) */

void FUN_26cf597c0(void)

{
  undefined8 *puVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  short *psVar19;
  void *pvVar20;
  byte *pbVar21;
  longlong lVar22;
  byte bVar23;
  ulonglong uVar24;
  longlong lVar25;
  short *psVar26;
  int iVar27;
  short *psVar28;
  short *psVar29;
  int *piVar30;
  short *psVar31;
  undefined4 uVar32;
  float fVar33;
  
  lVar11 = DAT_26d15c080;
  if ((*(byte *)(DAT_26d15c080 + 0x28) & 0x40) != 0) {
    FUN_26d057240(DAT_26d15c080 + 0x28);
  }
  lVar12 = DAT_26d15c080;
  uVar32 = 0;
  if (*(char *)(lVar11 + 0x108) != '\0') {
    uVar32 = DAT_26d08c540;
  }
  *(char *)(DAT_26d15c080 + 0xa24) = *(char *)(lVar11 + 0x108);
  cVar3 = *(char *)(lVar11 + 0x109);
  *(undefined4 *)(lVar12 + 0xa30) = uVar32;
  uVar32 = 0;
  if (cVar3 != '\0') {
    uVar32 = DAT_26d08c540;
  }
  *(char *)(lVar12 + 0xa34) = cVar3;
  cVar3 = *(char *)(lVar11 + 0x10a);
  *(undefined4 *)(lVar12 + 0xa40) = uVar32;
  uVar32 = 0;
  if (cVar3 != '\0') {
    uVar32 = DAT_26d08c540;
  }
  *(char *)(lVar12 + 0xa44) = cVar3;
  cVar3 = *(char *)(lVar11 + 0x10b);
  *(undefined4 *)(lVar12 + 0xa50) = uVar32;
  uVar32 = 0;
  if (cVar3 != '\0') {
    uVar32 = DAT_26d08c540;
  }
  *(char *)(lVar12 + 0xa54) = cVar3;
  cVar3 = *(char *)(lVar11 + 0x10c);
  *(undefined4 *)(lVar12 + 0xa60) = uVar32;
  uVar32 = 0;
  if (cVar3 != '\0') {
    uVar32 = DAT_26d08c540;
  }
  *(undefined4 *)(lVar12 + 0xa70) = uVar32;
  fVar33 = *(float *)(lVar11 + 0x114);
  *(char *)(lVar12 + 0xa64) = cVar3;
  uVar6 = *(uint *)(lVar11 + 0x120);
  *(float *)(lVar12 + 0xa80) = fVar33;
  fVar2 = *(float *)(lVar11 + 0x110);
  *(float *)(lVar12 + 0xa90) = fVar2;
  *(bool *)(lVar12 + 0xa74) = fVar33 != 0.0;
  *(bool *)(lVar12 + 0xa84) = fVar2 != 0.0;
  uVar13 = (uint)*(byte *)(lVar12 + 0xa94) << 0xc | (uint)*(byte *)(lVar12 + 0xaa4) << 0xd |
           (uint)*(byte *)(lVar12 + 0xab4) << 0xe | (uint)*(byte *)(lVar12 + 0xac4) << 0xf;
  *(uint *)(lVar11 + 0x120) = uVar13;
  *(byte *)(lVar11 + 0x11c) = (byte)(uVar13 >> 0xc) & 1;
  *(byte *)(lVar11 + 0x11d) = (byte)(uVar13 >> 0xd) & 1;
  *(byte *)(lVar11 + 0x11e) = (byte)(uVar13 >> 0xe) & 1;
  *(byte *)(lVar11 + 0x11f) = (byte)(uVar13 >> 0xf) & 1;
  if (uVar13 != uVar6) {
    *(undefined8 *)(lVar11 + 0x1548) = *(undefined8 *)(lVar11 + 0x10);
    if (uVar6 == 0) {
      *(undefined8 *)(lVar11 + 0x1550) = *(undefined8 *)(lVar11 + 0x10);
    }
  }
  if ((*(byte *)(lVar11 + 0x2c) & 1) == 0) {
    puVar16 = (undefined1 *)(lVar11 + 0x8a4);
    do {
      *puVar16 = 0;
      puVar17 = puVar16 + 0x10;
      *(undefined4 *)(puVar16 + 0xc) = 0;
      puVar16 = puVar17;
    } while (puVar17 != (undefined1 *)(lVar11 + 0xa24));
  }
  uVar32 = DAT_26d08c558;
  pbVar21 = (byte *)(lVar11 + 0x124);
  uVar24 = 0;
  pbVar18 = pbVar21;
LAB_26cf599f0:
  fVar33 = *(float *)(pbVar18 + 4);
  *(float *)(pbVar18 + 8) = fVar33;
  bVar23 = *pbVar18;
joined_r0x00026cf599fd:
  if (bVar23 == 0) {
    *(undefined4 *)(pbVar18 + 4) = uVar32;
  }
  else {
    if (0.0 <= fVar33) {
      fVar33 = fVar33 + *(float *)(lVar11 + 0x40);
      *(float *)(pbVar18 + 4) = fVar33;
      if (fVar33 != 0.0) goto LAB_26cf59a04;
    }
    else {
      pbVar18[4] = 0;
      pbVar18[5] = 0;
      pbVar18[6] = 0;
      pbVar18[7] = 0;
    }
    if (uVar24 < 0x78) {
      uVar24 = uVar24 + 1;
      pbVar18 = pbVar18 + 0x10;
      *(undefined8 *)(lVar11 + 0x1558) = *(undefined8 *)(lVar11 + 0x10);
      goto LAB_26cf599f0;
    }
    if (3 < (int)uVar24 - 0x97U) goto code_r0x00026cf59a51;
    *(undefined8 *)(lVar11 + 0x1558) = *(undefined8 *)(lVar11 + 0x10);
  }
LAB_26cf59a04:
  uVar24 = uVar24 + 1;
  if (uVar24 != 0x9b) {
    fVar33 = *(float *)(pbVar18 + 0x14);
    *(float *)(pbVar18 + 0x18) = fVar33;
    bVar23 = pbVar18[0x10];
    pbVar18 = pbVar18 + 0x10;
    goto joined_r0x00026cf599fd;
  }
  psVar31 = (short *)(lVar11 + 0x1cb8);
  psVar26 = (short *)(lVar11 + 0x1574);
  do {
    *(undefined4 *)psVar26 = *(undefined4 *)(psVar26 + 2);
    bVar23 = *pbVar21;
    if (bVar23 == 0) {
      psVar26[2] = -1;
      psVar26[3] = -1;
    }
    bVar23 = bVar23 & *(byte *)((longlong)psVar26 + 9);
    psVar19 = psVar26 + 6;
    pbVar21 = pbVar21 + 0x10;
    *(byte *)((longlong)psVar26 + 9) = bVar23;
    *(byte *)(psVar26 + 4) = bVar23;
    psVar26 = psVar19;
  } while (psVar19 != psVar31);
  if (*(int *)(lVar11 + 0x1e04) < 0) {
    pvVar20 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar11 + 0x1e08) != (void *)0x0) {
      memcpy(pvVar20,*(void **)(lVar11 + 0x1e08),(longlong)*(int *)(lVar11 + 0x1e00) << 4);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar11 + 0x1e08),DAT_26d15c2f0);
    }
    *(void **)(lVar11 + 0x1e08) = pvVar20;
    *(undefined4 *)(lVar11 + 0x1e04) = 0;
  }
  lVar25 = (longlong)*psVar31;
  lVar22 = *(longlong *)(lVar11 + 0x1df8);
  iVar27 = 0;
  piVar30 = (int *)(lVar12 + 0x1574);
  *(undefined4 *)(lVar11 + 0x1e00) = 0;
  if (*psVar31 != -1) goto LAB_26cf59b9c;
  do {
    *psVar31 = -1;
    while( true ) {
      piVar30 = piVar30 + 3;
      if (piVar30 == (int *)(lVar12 + 0x1cb8)) {
        uVar8 = *(undefined8 *)(lVar11 + 0x1df0);
        *(undefined8 *)(lVar11 + 0x1df0) = *(undefined8 *)(lVar11 + 0x1e00);
        uVar9 = *(undefined8 *)(lVar11 + 0x1e08);
        *(undefined8 *)(lVar11 + 0x1e00) = uVar8;
        *(longlong *)(lVar11 + 0x1e08) = lVar22;
        *(undefined8 *)(lVar11 + 0x1df8) = uVar9;
        return;
      }
      psVar26 = psVar31 + 1;
      lVar25 = (longlong)*psVar26;
      psVar31 = psVar31 + 1;
      iVar27 = *(int *)(lVar11 + 0x1e00);
      if (*psVar26 == -1) break;
LAB_26cf59b9c:
      do {
        psVar26 = (short *)(lVar25 * 0x10 + lVar22);
        sVar4 = psVar26[3];
        psVar26[3] = 0;
        psVar26[2] = sVar4;
        iVar7 = *(int *)(psVar26 + 6);
        psVar26[6] = -1;
        psVar26[7] = -1;
        *(int *)(psVar26 + 4) = iVar7;
        if (iVar7 != -1) {
          iVar7 = *(int *)(lVar11 + 0x1e00);
          if (iVar7 == *(int *)(lVar11 + 0x1e04)) {
            if (iVar7 == 0) {
              iVar14 = 8;
            }
            else {
              iVar15 = iVar7 / 2 + iVar7;
              iVar14 = iVar7 + 1;
              if (iVar7 + 1 <= iVar15) {
                iVar14 = iVar15;
              }
              if (iVar14 <= iVar7) goto LAB_26cf59bd4;
            }
            pvVar20 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar14 << 4,DAT_26d15c2f0);
            if (*(void **)(lVar11 + 0x1e08) != (void *)0x0) {
              memcpy(pvVar20,*(void **)(lVar11 + 0x1e08),(longlong)*(int *)(lVar11 + 0x1e00) << 4);
              (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar11 + 0x1e08),DAT_26d15c2f0);
            }
            *(void **)(lVar11 + 0x1e08) = pvVar20;
            iVar7 = *(int *)(lVar11 + 0x1e00);
            *(int *)(lVar11 + 0x1e04) = iVar14;
          }
          else {
LAB_26cf59bd4:
            pvVar20 = *(void **)(lVar11 + 0x1e08);
          }
          uVar8 = *(undefined8 *)(psVar26 + 4);
          puVar1 = (undefined8 *)((longlong)pvVar20 + (longlong)iVar7 * 0x10);
          *puVar1 = *(undefined8 *)psVar26;
          puVar1[1] = uVar8;
          uVar5 = psVar26[1];
          *(int *)(lVar11 + 0x1e00) = *(int *)(lVar11 + 0x1e00) + 1;
          if (((uint)uVar5 == *(uint *)(lVar12 + 0x120)) && (*piVar30 == -1)) {
            *piVar30 = *(int *)(psVar26 + 4);
          }
          lVar22 = *(longlong *)(lVar11 + 0x1df8);
        }
        lVar25 = (longlong)*psVar26;
      } while (*psVar26 != -1);
      iVar7 = *(int *)(lVar11 + 0x1e00);
      if (iVar7 <= iVar27) break;
      lVar25 = *(longlong *)(lVar11 + 0x1e08);
      *psVar31 = (short)iVar27;
      psVar26 = (short *)(lVar25 + (longlong)iVar27 * 0x10);
      if (iVar27 + 1 < iVar7) {
        psVar19 = (short *)(lVar25 + 0x10 + (longlong)iVar27 * 0x10);
        psVar29 = psVar26;
        iVar15 = iVar27 + 1;
        iVar14 = iVar27;
        do {
          iVar10 = iVar15;
          psVar28 = psVar19;
          iVar15 = iVar10 + 1;
          *psVar29 = (short)iVar14 + 1;
          psVar19 = psVar28 + 8;
          psVar29 = psVar28;
          iVar14 = iVar10;
        } while (iVar15 != iVar7);
      }
      psVar26[(ulonglong)(uint)((iVar7 + -1) - iVar27) * 8] = -1;
    }
  } while( true );
code_r0x00026cf59a51:
  uVar24 = uVar24 + 1;
  pbVar18 = pbVar18 + 0x10;
  goto LAB_26cf599f0;
}


/* Address: 26cf59e00; Name: FUN_26cf59e00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf59e00(ulonglong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = *(int *)(DAT_26d15c080 + 0x14fc);
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1fd8);
  lVar4 = DAT_26d15c080;
  if ((((iVar1 == 0) || (*(char *)(DAT_26d15c080 + 0x150e) == '\0')) ||
      (*(int *)(DAT_26d15c080 + 0x1e60) != iVar1)) || ((param_1 & 0x4000000) == 0)) {
    if (((*(char *)(DAT_26d15c080 + 0x1fd0) == '\0') ||
        (*(char *)(DAT_26d15c080 + 0x1fd1) != '\x01')) || (lVar5 == 0)) {
      fVar10 = *(float *)(DAT_26d15c080 + 0x100);
      if ((fVar10 < _DAT_26d08c818) ||
         (fVar8 = *(float *)(DAT_26d15c080 + 0x104), fVar8 < _DAT_26d08c818)) {
        fVar10 = *(float *)(DAT_26d15c080 + 0x2478);
        fVar8 = *(float *)(DAT_26d15c080 + 0x247c);
      }
      return CONCAT44(fVar8,fVar10 + DAT_26d08c870);
    }
    if ((((iVar1 == 0) || (*(char *)(DAT_26d15c080 + 0x150e) == '\0')) ||
        (*(int *)(DAT_26d15c080 + 0x1e60) != iVar1)) || ((param_1 & 0x4000000) == 0)) {
      lVar2 = (longlong)*(int *)(DAT_26d15c080 + 0x1fe4) * 0x10 + lVar5;
      fVar6 = *(float *)(lVar2 + 0x404) + *(float *)(lVar5 + 300);
      fVar7 = *(float *)(lVar2 + 0x400) + *(float *)(lVar5 + 0x128);
      fVar8 = *(float *)(lVar5 + 300) + *(float *)(lVar2 + 0x3fc);
      fVar10 = *(float *)(lVar5 + 0x128) + *(float *)(lVar2 + 0x3f8);
    }
    else {
      fVar10 = *(float *)(DAT_26d15c080 + 0x1e7c);
      fVar8 = *(float *)(DAT_26d15c080 + 0x1e80);
      fVar7 = *(float *)(DAT_26d15c080 + 0x1e84);
      fVar6 = *(float *)(DAT_26d15c080 + 0x1e88);
    }
LAB_26cf59ea0:
    if ((*(int *)(lVar5 + 0x290) != *(int *)(DAT_26d15c080 + 4)) &&
       ((*(float *)(lVar5 + 0xa8) != DAT_26d08c894 || (*(float *)(lVar5 + 0xac) != DAT_26d08c894))))
    {
      uVar3 = FUN_26ce9cef0(lVar5);
      fVar9 = *(float *)(lVar5 + 0x9c) - (float)((ulonglong)uVar3 >> 0x20);
      fVar11 = *(float *)(lVar5 + 0x98) - (float)uVar3;
      fVar6 = fVar6 + fVar9;
      fVar10 = fVar10 + fVar11;
      fVar7 = (fVar7 + fVar11) - fVar10;
      fVar8 = fVar6 - (fVar8 + fVar9);
      goto LAB_26cf59ffc;
    }
  }
  else {
    fVar10 = *(float *)(DAT_26d15c080 + 0x1e7c);
    fVar8 = *(float *)(DAT_26d15c080 + 0x1e80);
    fVar7 = *(float *)(DAT_26d15c080 + 0x1e84);
    fVar6 = *(float *)(DAT_26d15c080 + 0x1e88);
    if (lVar5 != 0) goto LAB_26cf59ea0;
  }
  fVar7 = fVar7 - fVar10;
  fVar8 = fVar6 - fVar8;
LAB_26cf59ffc:
  fVar9 = *(float *)(lVar4 + 0xca8);
  if (fVar8 <= *(float *)(lVar4 + 0xca8)) {
    fVar9 = fVar8;
  }
  lVar5 = **(longlong **)(lVar4 + 0x1fc8);
  fVar8 = *(float *)(lVar5 + 8);
  fVar6 = fVar6 - fVar9;
  fVar9 = DAT_26d08c924 * *(float *)(lVar4 + 0xca4);
  if (fVar7 <= fVar9) {
    fVar9 = fVar7;
  }
  fVar7 = *(float *)(lVar5 + 0xc);
  fVar9 = fVar9 + fVar10;
  if ((fVar7 <= fVar6) && (fVar7 = fVar7 + *(float *)(lVar5 + 0x14), fVar6 <= fVar7)) {
    fVar7 = fVar6;
  }
  if ((fVar8 <= fVar9) && (fVar8 = fVar8 + *(float *)(lVar5 + 0x10), fVar9 <= fVar8)) {
    fVar8 = fVar9;
  }
  return CONCAT44((float)(int)fVar7,(float)(int)fVar8);
}


/* Address: 26cf5a0f0; Name: FUN_26cf5a0f0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf5a9b2) */
/* WARNING: Removing unreachable block (ram,0x00026cf5ac3a) */
/* WARNING: Removing unreachable block (ram,0x00026cf5ab8a) */
/* WARNING: Removing unreachable block (ram,0x00026cf5ab67) */

void FUN_26cf5a0f0(longlong param_1,undefined8 *param_2,byte param_3,char param_4,int param_5,
                  uint *param_6,float param_7)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  lVar3 = DAT_26d15c080;
  fVar19 = *(float *)(param_1 + 100);
  uVar7 = *(uint *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x60);
  *(undefined1 *)(param_1 + 0xd1) = 0;
  *(undefined4 *)(param_1 + 0x170) = 1;
  if (*(char *)(param_1 + 0xcf) != '\0') {
    uVar6 = *(undefined4 *)(lVar3 + 0xcb0);
    iVar10 = 0xc;
    *(float *)(lVar3 + 0xcb0) = fVar19;
    if (param_3 != 0) {
      iVar10 = 0xc - (uint)*(byte *)(lVar3 + 0x1fd0);
    }
    uVar4 = FUN_26cf0c540(iVar10);
    FUN_26cf12d40(*param_2,param_2[1],uVar4,1,fVar2);
    *(undefined4 *)(lVar3 + 0xcb0) = uVar6;
    goto LAB_26cf5a1a8;
  }
  uVar15 = uVar7 & 1;
  if ((uVar7 & 0x80) == 0) {
    cVar14 = '\x04';
    if ((uVar7 & 0x6000000) == 0) {
      cVar14 = ((uVar7 & 0x1000000) != 0) + '\x02';
    }
    uVar5 = FUN_26cf0c540(cVar14);
    if ((*(byte *)(lVar3 + 0x1eb0) & 0x40) != 0) {
      fVar17 = *(float *)(lVar3 + 0x1f18);
      if (fVar17 < 0.0) goto LAB_26cf5a320;
      uVar5 = (int)((float)(~-(uint)(DAT_26d08c6ac < fVar17) & (uint)fVar17 |
                           (uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar17)) * DAT_26d08c620 +
                   DAT_26d08c624) << 0x18 | uVar5 & 0xffffff;
    }
    if (0xffffff < uVar5) {
      local_88 = CONCAT44(*(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x68),
                          *(float *)(param_1 + 0x28) + 0.0);
      uStack_80 = CONCAT44(*(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x2c),
                           (float)*(undefined8 *)(param_1 + 0x30) + *(float *)(param_1 + 0x28));
      FUN_26cea1630(*(undefined8 *)(param_1 + 0x2c8),&local_88,&uStack_80,uVar5,fVar2,
                    (-(uint)(uVar15 == 0) & 0xffffffd0) + 0xf0);
    }
  }
LAB_26cf5a320:
  if (uVar15 == 0) {
    uVar6 = FUN_26cf0c540(param_3 + 10);
    FUN_26cea1630(*(undefined8 *)(param_1 + 0x2c8),param_2,param_2 + 1,uVar6,fVar2,0x30);
  }
  if ((uVar7 & 0x400) != 0) {
    fVar17 = *(float *)(param_1 + 0x2c);
    fVar18 = *(float *)(param_1 + 0x28);
    fVar21 = *(float *)(param_1 + 0x68) + fVar17;
    fVar20 = *(float *)(param_1 + 0x38) + fVar18;
    uVar11 = *(undefined8 *)(param_1 + 0x2c8);
    fVar24 = *(float *)(param_1 + 0x30) + fVar18;
    fVar23 = *(float *)(param_1 + 0x34) + fVar17;
    fVar22 = *(float *)(param_1 + 0x6c) + fVar21;
    if (fVar24 <= fVar20) {
      fVar20 = fVar24;
    }
    if (fVar23 <= fVar22) {
      fVar22 = fVar23;
    }
    local_98 = CONCAT44(~-(uint)(fVar21 < fVar17) & (uint)fVar21 |
                        (uint)fVar17 & -(uint)(fVar21 < fVar17),fVar18);
    uStack_90 = CONCAT44(fVar22,fVar20);
    fVar17 = 0.0;
    if (uVar15 != 0) {
      fVar17 = fVar2;
    }
    local_88 = *(undefined8 *)(DAT_26d15c080 + 0xe60);
    uStack_80._0_4_ = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0xe68);
    uStack_80 = CONCAT44(*(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xe6c),
                         (undefined4)uStack_80);
    uVar6 = FUN_26cf3d0b0(&local_88);
    FUN_26cea1630(uVar11,&local_98,&uStack_90,uVar6,fVar17,0x30);
    if ((0.0 < *(float *)(lVar3 + 0xcb0)) &&
       (uStack_90._4_4_ < *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x34))) {
      uVar11 = *(undefined8 *)(param_1 + 0x2c8);
      local_88 = *(undefined8 *)(DAT_26d15c080 + 0xde0);
      uStack_80._0_4_ = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0xde8);
      uStack_80 = CONCAT44(*(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xdec),
                           (undefined4)uStack_80);
      FUN_26cf3d0b0(&local_88);
      FUN_26cea4f40(uVar11,DAT_26d08c624 * fVar19 + (float)local_98,
                    (float)uStack_90 - DAT_26d08c624 * fVar19);
    }
  }
  if (*(char *)(param_1 + 200) == '\0') {
    cVar14 = *(char *)(param_1 + 0xc9);
  }
  else {
    FUN_26cf56b00(0);
    cVar14 = *(char *)(param_1 + 0xc9);
  }
  uVar15 = DAT_26d08c630;
  if (cVar14 != '\0') {
    FUN_26cf56b00(1);
    uVar15 = DAT_26d08c630;
  }
  DAT_26d08c630 = uVar15;
  if (param_4 == '\0') goto LAB_26cf5a1a8;
  if (((uVar7 & 2) == 0) && (param_5 != 0)) {
    uVar7 = *param_6;
    if (0xffffff < uVar7) {
      lVar3 = *(longlong *)(param_1 + 0x2c8);
      fVar17 = (float)*(undefined8 *)(param_1 + 0x28);
      fVar18 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
      fVar21 = (float)((uint)param_7 ^ uVar15);
      fVar17 = (((float)*(undefined8 *)(param_1 + 0x30) + fVar17) - fVar17) + fVar17;
      fVar18 = (((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) + fVar18) - fVar18) +
               fVar18;
      fVar20 = (float)(int)(fVar19 * DAT_26d08c624 + DAT_26d08c624);
      iVar10 = *(int *)(lVar3 + 0x50);
      fVar22 = (float)((uint)fVar20 ^ uVar15);
      if (iVar10 == *(int *)(lVar3 + 0x54)) {
        if (iVar10 == 0) {
          iVar8 = 8;
        }
        else {
          iVar13 = iVar10 / 2 + iVar10;
          iVar8 = iVar10 + 1;
          if (iVar10 + 1 <= iVar13) {
            iVar8 = iVar13;
          }
          if (iVar8 <= iVar10) goto LAB_26cf5a554;
        }
        pvVar9 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar3 + 0x58) != (void *)0x0) {
          memcpy(pvVar9,*(void **)(lVar3 + 0x58),(longlong)*(int *)(lVar3 + 0x50) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x58),DAT_26d15c2f0);
        }
        uVar15 = DAT_26d08c630;
        *(void **)(lVar3 + 0x58) = pvVar9;
        iVar10 = *(int *)(lVar3 + 0x50);
        *(int *)(lVar3 + 0x54) = iVar8;
      }
      else {
LAB_26cf5a554:
        pvVar9 = *(void **)(lVar3 + 0x58);
      }
      *(ulonglong *)((longlong)pvVar9 + (longlong)iVar10 * 8) =
           CONCAT44(fVar22 + fVar18,fVar21 + fVar17);
      *(int *)(lVar3 + 0x50) = *(int *)(lVar3 + 0x50) + 1;
      lVar3 = *(longlong *)(param_1 + 0x2c8);
      iVar10 = *(int *)(lVar3 + 0x50);
      if (iVar10 == *(int *)(lVar3 + 0x54)) {
        if (iVar10 == 0) {
          iVar8 = 8;
        }
        else {
          iVar13 = iVar10 / 2 + iVar10;
          iVar8 = iVar10 + 1;
          if (iVar10 + 1 <= iVar13) {
            iVar8 = iVar13;
          }
          if (iVar8 <= iVar10) goto LAB_26cf5a57f;
        }
        pvVar9 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar3 + 0x58) != (void *)0x0) {
          memcpy(pvVar9,*(void **)(lVar3 + 0x58),(longlong)*(int *)(lVar3 + 0x50) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x58),DAT_26d15c2f0);
        }
        uVar15 = DAT_26d08c630;
        *(void **)(lVar3 + 0x58) = pvVar9;
        iVar10 = *(int *)(lVar3 + 0x50);
        *(int *)(lVar3 + 0x54) = iVar8;
      }
      else {
LAB_26cf5a57f:
        pvVar9 = *(void **)(lVar3 + 0x58);
      }
      pfVar1 = (float *)((longlong)pvVar9 + (longlong)iVar10 * 8);
      *pfVar1 = fVar22 + fVar17;
      pfVar1[1] = fVar21 + fVar18;
      uVar11 = *(undefined8 *)(param_1 + 0x2c8);
      *(int *)(lVar3 + 0x50) = *(int *)(lVar3 + 0x50) + 1;
      uVar6 = 3;
      fVar20 = (float)((uint)(fVar20 + fVar2) ^ uVar15);
      local_88 = CONCAT44(fVar18 + fVar20,fVar17 + fVar20);
      FUN_26cea18e0(uVar11,&local_88);
      lVar3 = *(longlong *)(param_1 + 0x2c8);
      if (2 < *(int *)(lVar3 + 0x50)) {
        FUN_26cea2b60(lVar3,*(undefined8 *)(lVar3 + 0x58),*(int *)(lVar3 + 0x50),uVar7,uVar6);
      }
      *(undefined4 *)(lVar3 + 0x50) = 0;
    }
    if ((param_5 == 2) && (uVar7 = param_6[1], 0xffffff < uVar7)) {
      fVar17 = (float)*(undefined8 *)(param_1 + 0x28);
      fVar18 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
      lVar3 = *(longlong *)(param_1 + 0x2c8);
      fVar22 = (float)((ulonglong)DAT_26d090ac0 >> 0x20);
      fVar20 = (float)DAT_26d090ac0;
      iVar10 = *(int *)(lVar3 + 0x54);
      fVar17 = (((float)*(undefined8 *)(param_1 + 0x30) + fVar17) - fVar17) * (float)DAT_26d090ab8 +
               fVar17;
      fVar18 = (((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) + fVar18) - fVar18) *
               DAT_26d090ab8._4_4_ + fVar18;
      fVar19 = (float)(int)(fVar19 * DAT_26d08c624 + DAT_26d08c624);
      iVar8 = *(int *)(lVar3 + 0x50);
      if (iVar10 == iVar8) {
        if (iVar10 == 0) {
          iVar13 = 8;
        }
        else {
          iVar12 = iVar8 / 2 + iVar8;
          iVar13 = iVar10 + 1;
          if (iVar10 + 1 <= iVar12) {
            iVar13 = iVar12;
          }
          if (iVar13 <= iVar8) goto LAB_26cf5a6ac;
        }
        pvVar9 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar13 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar3 + 0x58) != (void *)0x0) {
          memcpy(pvVar9,*(void **)(lVar3 + 0x58),(longlong)*(int *)(lVar3 + 0x50) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x58),DAT_26d15c2f0);
        }
        *(void **)(lVar3 + 0x58) = pvVar9;
        iVar8 = *(int *)(lVar3 + 0x50);
        *(int *)(lVar3 + 0x54) = iVar13;
      }
      else {
LAB_26cf5a6ac:
        pvVar9 = *(void **)(lVar3 + 0x58);
      }
      *(ulonglong *)((longlong)pvVar9 + (longlong)iVar8 * 8) =
           CONCAT44(param_7 * fVar22 + fVar18,fVar19 * fVar20 + fVar17);
      *(int *)(lVar3 + 0x50) = *(int *)(lVar3 + 0x50) + 1;
      lVar3 = *(longlong *)(param_1 + 0x2c8);
      iVar8 = *(int *)(lVar3 + 0x50);
      iVar10 = *(int *)(lVar3 + 0x54);
      if (iVar10 == iVar8) {
        if (iVar10 == 0) {
          iVar13 = 8;
        }
        else {
          iVar12 = iVar8 / 2 + iVar8;
          iVar13 = iVar10 + 1;
          if (iVar10 + 1 <= iVar12) {
            iVar13 = iVar12;
          }
          if (iVar13 <= iVar8) goto LAB_26cf5a6e9;
        }
        pvVar9 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar13 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar3 + 0x58) != (void *)0x0) {
          memcpy(pvVar9,*(void **)(lVar3 + 0x58),(longlong)*(int *)(lVar3 + 0x50) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x58),DAT_26d15c2f0);
        }
        *(void **)(lVar3 + 0x58) = pvVar9;
        iVar8 = *(int *)(lVar3 + 0x50);
        *(int *)(lVar3 + 0x54) = iVar13;
      }
      else {
LAB_26cf5a6e9:
        pvVar9 = *(void **)(lVar3 + 0x58);
      }
      pfVar1 = (float *)((longlong)pvVar9 + (longlong)iVar8 * 8);
      *pfVar1 = fVar20 * param_7 + fVar17;
      pfVar1[1] = fVar22 * fVar19 + fVar18;
      *(int *)(lVar3 + 0x50) = *(int *)(lVar3 + 0x50) + 1;
      local_88 = CONCAT44(fVar18 + (fVar19 + fVar2) * fVar22,fVar17 + (fVar19 + fVar2) * fVar20);
      uVar6 = DAT_26d090acc;
      FUN_26cea18e0(*(undefined8 *)(param_1 + 0x2c8),&local_88);
      lVar3 = *(longlong *)(param_1 + 0x2c8);
      if (2 < *(int *)(lVar3 + 0x50)) {
        FUN_26cea2b60(lVar3,*(undefined8 *)(lVar3 + 0x58),*(int *)(lVar3 + 0x50),uVar7,uVar6);
      }
      *(undefined4 *)(lVar3 + 0x50) = 0;
    }
  }
  lVar3 = DAT_26d15c080;
  fVar19 = *(float *)(param_1 + 100);
  local_88 = *(undefined8 *)(DAT_26d15c080 + 0xde0);
  uStack_80._0_4_ = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0xde8);
  uStack_80 = CONCAT44(*(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xdec),
                       (undefined4)uStack_80);
  uVar7 = FUN_26cf3d0b0(&local_88);
  if (0.0 < fVar19) {
    if ((*(byte *)(param_1 + 0x14) & 0x80) == 0) {
      if (0xffffff < uVar7) {
        FUN_26cea4870(*(undefined8 *)(param_1 + 0x2c8),param_1 + 0x28,
                      *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30),
                      *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x34),uVar7,
                      *(undefined4 *)(param_1 + 0x60),fVar19,0);
      }
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x18);
      if ((uVar15 & 4) != 0) {
        FUN_26ce97700(param_1,1,uVar7);
        uVar15 = *(uint *)(param_1 + 0x18);
      }
      if ((uVar15 & 8) != 0) {
        FUN_26ce97700(param_1,3,uVar7);
      }
    }
  }
  cVar14 = *(char *)(param_1 + 0xd9);
  uVar11 = 0x1e;
  if (*(char *)(param_1 + 0xd8) == -1) {
    if (cVar14 != -1) goto LAB_26cf5a7eb;
  }
  else {
    bVar16 = cVar14 == -1;
    if (bVar16) {
      cVar14 = *(char *)(param_1 + 0xd8);
    }
    uVar11 = 0x1e;
    if (bVar16) {
      uVar11 = 0x1d;
    }
LAB_26cf5a7eb:
    uVar6 = FUN_26cf0c540(uVar11);
    uVar15 = -(uint)(DAT_26d08c660 < *(float *)(param_1 + 100));
    FUN_26ce97700(param_1,(int)cVar14,uVar6,
                  ~uVar15 & (uint)DAT_26d08c660 | (uint)*(float *)(param_1 + 100) & uVar15);
  }
  if ((0.0 < *(float *)(lVar3 + 0xcb0)) && ((*(byte *)(param_1 + 0x14) & 1) == 0)) {
    FUN_26cea4f40(*(undefined8 *)(param_1 + 0x2c8),
                  *(float *)(param_1 + 0x28) + fVar19 * DAT_26d08c624,
                  (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x28)) - fVar19 * DAT_26d08c624
                  ,(*(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x68)) - DAT_26d08c6ac,uVar7,
                  *(float *)(lVar3 + 0xcb0));
  }
LAB_26cf5a1a8:
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}


/* Address: 26cf5adc0; Name: FUN_26cf5adc0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf5adc0(void)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  bool bVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  lVar4 = DAT_26d15c080;
  bVar17 = 0;
  uVar16 = *(uint *)(DAT_26d15c080 + 0x28);
  bVar5 = (byte)uVar16;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1fd8);
  if ((uVar16 & 2) != 0) {
    bVar17 = *(byte *)(DAT_26d15c080 + 0x2c) & 1;
  }
  if (*(char *)(DAT_26d15c080 + 0x207a) == '\0') {
    *(undefined4 *)(DAT_26d15c080 + 0x2088) = 0xffffffff;
    *(undefined8 *)(lVar4 + 0x207c) = 0;
    uVar2 = _UNK_26d08c5bc;
    fVar22 = DAT_26d08c5b8;
    uVar10 = _UNK_26d08c5b4;
    fVar20 = DAT_26d08c5b0;
    if (lVar1 == 0) {
LAB_26cf5b1dd:
      uVar2 = _UNK_26d08c5bc;
      fVar22 = DAT_26d08c5b8;
      uVar10 = _UNK_26d08c5b4;
      fVar20 = DAT_26d08c5b0;
      *(undefined1 *)(lVar4 + 0x207a) = 0;
      *(undefined4 *)(lVar4 + 0x2090) = 0xffffffff;
      *(float *)(lVar4 + 0x20a4) = fVar20;
      *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
      *(float *)(lVar4 + 0x20ac) = fVar22;
      *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
      if (*(char *)(lVar4 + 0x2078) != '\0') {
LAB_26cf5b209:
        fVar21 = 0.0;
        goto LAB_26cf5af04;
      }
LAB_26cf5b0c8:
      fVar26 = 0.0;
      fVar20 = 0.0;
      fVar22 = 0.0;
      fVar27 = 0.0;
      goto LAB_26cf5b046;
    }
    if ((*(longlong *)(lVar4 + 0x21c0) != 0) || ((*(uint *)(lVar1 + 0x14) & 0x10000) != 0)) {
      *(undefined4 *)(lVar4 + 0x2090) = 0xffffffff;
      *(float *)(lVar4 + 0x20a4) = fVar20;
      *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
      *(float *)(lVar4 + 0x20ac) = fVar22;
      *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
      if (((uVar16 & 1) != 0) && (iVar19 = -1, (*(byte *)(lVar1 + 0x16) & 1) == 0))
      goto LAB_26cf5b5d0;
      *(undefined1 *)(lVar4 + 0x207a) = 0;
      goto LAB_26cf5aef5;
    }
    uVar13 = *(uint *)(lVar4 + 0x1e10);
    if ((uVar13 & 1) == 0) {
      if (bVar17 == 0) {
        if ((uVar16 & 1) == 0) {
          if ((uVar13 & 2) == 0) {
            if ((uVar13 & 4) == 0) goto LAB_26cf5bd91;
          }
          else if ((uVar13 & 4) == 0) goto LAB_26cf5b8ff;
          if ((uVar13 & 8) == 0) goto LAB_26cf5b8ff;
        }
        else {
LAB_26cf5ba10:
          cVar6 = FUN_26cf1cef0(0x201,5,0xffffffff);
          if (cVar6 != '\0') {
            *(undefined4 *)(lVar4 + 0x2088) = 0;
          }
          if ((uVar13 & 2) == 0) {
            if ((bVar17 != 0) && (cVar6 = FUN_26cf1cef0(0x27f,5,0xffffffff), cVar6 != '\0'))
            goto LAB_26cf5ba85;
            goto LAB_26cf5bab8;
          }
          if ((uVar13 & 4) == 0) {
            if (bVar17 != 0) goto LAB_26cf5bc25;
            goto LAB_26cf5b74d;
          }
          if ((uVar13 & 8) == 0) {
            if (bVar17 != 0) goto LAB_26cf5b960;
            goto LAB_26cf5b7c0;
          }
        }
        goto LAB_26cf5b8b0;
      }
      cVar6 = FUN_26cf1cef0(0x27e,5,0xffffffff);
      if (cVar6 == '\0') {
        if ((uVar16 & 1) != 0) goto LAB_26cf5ba10;
        if (((uVar13 & 2) == 0) && (cVar6 = FUN_26cf1cef0(0x27f,5,0xffffffff), cVar6 != '\0'))
        goto LAB_26cf5ba85;
        if ((uVar13 & 4) == 0) {
LAB_26cf5b871:
          cVar6 = FUN_26cf1cef0(0x280,5,0xffffffff);
          if (cVar6 != '\0') goto LAB_26cf5bb35;
          goto LAB_26cf5b898;
        }
        if ((uVar13 & 8) != 0) goto LAB_26cf5b8b0;
LAB_26cf5bcbb:
        cVar6 = FUN_26cf1cef0(0x281,5,0xffffffff);
        if (cVar6 == '\0') goto LAB_26cf5b8ff;
      }
      else {
        *(undefined4 *)(lVar4 + 0x2088) = 0;
        iVar19 = 0;
        if ((uVar13 & 2) == 0) goto LAB_26cf5b818;
        if ((uVar13 & 4) == 0) goto LAB_26cf5bc25;
        if ((uVar13 & 8) != 0) {
          uVar10 = 0;
          iVar19 = 0;
          goto LAB_26cf5b520;
        }
LAB_26cf5b960:
        cVar6 = FUN_26cf1cef0(0x281,5,0xffffffff);
        if (cVar6 == '\0') {
LAB_26cf5b9ce:
          if ((uVar16 & 1) != 0) goto LAB_26cf5b7c0;
LAB_26cf5b8ff:
          iVar19 = *(int *)(lVar4 + 0x2088);
LAB_26cf5b906:
          uVar2 = _UNK_26d08c5bc;
          fVar22 = DAT_26d08c5b8;
          uVar10 = _UNK_26d08c5b4;
          fVar20 = DAT_26d08c5b0;
          *(int *)(lVar4 + 0x2090) = iVar19;
          *(float *)(lVar4 + 0x20a4) = fVar20;
          *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
          *(float *)(lVar4 + 0x20ac) = fVar22;
          *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
          goto LAB_26cf5ae5e;
        }
      }
LAB_26cf5b983:
      uVar2 = _UNK_26d08c5bc;
      fVar22 = DAT_26d08c5b8;
      uVar10 = _UNK_26d08c5b4;
      fVar20 = DAT_26d08c5b0;
      *(undefined1 *)(lVar4 + 0x207a) = 0;
      fVar21 = 0.0;
      iVar19 = 3;
      *(undefined4 *)(lVar4 + 0x2088) = 3;
      *(undefined4 *)(lVar4 + 0x2090) = 3;
      *(float *)(lVar4 + 0x20a4) = fVar20;
      *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
      *(float *)(lVar4 + 0x20ac) = fVar22;
      *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
LAB_26cf5ae73:
      FUN_26cf34bf0(iVar19,*(undefined4 *)(lVar4 + 0x2090),*(undefined4 *)(lVar4 + 0x207c),
                    *(undefined4 *)(lVar4 + 0x2080));
      goto LAB_26cf5aef9;
    }
    if ((uVar13 & 2) != 0) {
      if ((uVar13 & 4) == 0) {
        if (bVar17 == 0) {
          if ((uVar16 & 1) == 0) goto LAB_26cf5b8ff;
        }
        else {
LAB_26cf5bc25:
          cVar6 = FUN_26cf1cef0(0x280,5,0xffffffff);
          if (cVar6 != '\0') goto LAB_26cf5bb35;
          if ((uVar16 & 1) == 0) {
LAB_26cf5b898:
            if ((uVar13 & 8) != 0) goto LAB_26cf5b8b0;
            goto LAB_26cf5b960;
          }
        }
LAB_26cf5b74d:
        cVar6 = FUN_26cf1cef0(0x203,5,0xffffffff);
        if (cVar6 == '\0') {
          if ((uVar13 & 8) != 0) goto LAB_26cf5b8b0;
        }
        else {
          *(undefined4 *)(lVar4 + 0x2088) = 2;
          if ((uVar13 & 8) != 0) {
LAB_26cf5bb48:
            uVar10 = 2;
            iVar19 = 2;
            goto LAB_26cf5b520;
          }
        }
        if ((bVar17 != 0) && (cVar6 = FUN_26cf1cef0(0x281,5,0xffffffff), cVar6 != '\0'))
        goto LAB_26cf5b983;
LAB_26cf5b7c0:
        cVar6 = FUN_26cf1cef0(0x204,5,0xffffffff);
        uVar2 = _UNK_26d08c5bc;
        fVar22 = DAT_26d08c5b8;
        uVar10 = _UNK_26d08c5b4;
        fVar20 = DAT_26d08c5b0;
        if (cVar6 == '\0') {
          iVar19 = *(int *)(lVar4 + 0x2088);
          *(int *)(lVar4 + 0x2090) = iVar19;
          *(float *)(lVar4 + 0x20a4) = fVar20;
          *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
          *(float *)(lVar4 + 0x20ac) = fVar22;
          *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
          bVar5 = iVar19 == -1 & bVar5;
          goto LAB_26cf5ae56;
        }
        goto LAB_26cf5b983;
      }
LAB_26cf5b9c0:
      if ((uVar13 & 8) == 0) {
        if (bVar17 != 0) goto LAB_26cf5b960;
        goto LAB_26cf5b9ce;
      }
LAB_26cf5b8b0:
      uVar2 = _UNK_26d08c5bc;
      fVar22 = DAT_26d08c5b8;
      uVar10 = _UNK_26d08c5b4;
      fVar20 = DAT_26d08c5b0;
      iVar19 = *(int *)(lVar4 + 0x2088);
      *(int *)(lVar4 + 0x2090) = iVar19;
      *(float *)(lVar4 + 0x20a4) = fVar20;
      *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
      *(float *)(lVar4 + 0x20ac) = fVar22;
      *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
      bVar5 = iVar19 == -1 & bVar5;
      goto LAB_26cf5ae56;
    }
    if (bVar17 != 0) {
      iVar19 = -1;
LAB_26cf5b818:
      cVar6 = FUN_26cf1cef0(0x27f,5,0xffffffff);
      if (cVar6 == '\0') {
        if ((uVar16 & 1) != 0) goto LAB_26cf5bab8;
        if ((uVar13 & 4) != 0) {
          if ((uVar13 & 8) != 0) goto LAB_26cf5b8b0;
          if (bVar17 != 0) goto LAB_26cf5bcbb;
          goto LAB_26cf5b8ff;
        }
        if (bVar17 != 0) goto LAB_26cf5b871;
        goto LAB_26cf5b906;
      }
LAB_26cf5ba85:
      *(undefined4 *)(lVar4 + 0x2088) = 1;
      if ((uVar13 & 4) == 0) goto LAB_26cf5bc25;
      if ((uVar13 & 8) == 0) goto LAB_26cf5b960;
      uVar10 = 1;
      iVar19 = 1;
LAB_26cf5b520:
      uVar3 = _UNK_26d08c5bc;
      fVar22 = DAT_26d08c5b8;
      uVar2 = _UNK_26d08c5b4;
      fVar20 = DAT_26d08c5b0;
      *(undefined4 *)(lVar4 + 0x2090) = uVar10;
      fVar21 = 0.0;
      *(undefined1 *)(lVar4 + 0x207a) = 0;
      *(float *)(lVar4 + 0x20a4) = fVar20;
      *(undefined4 *)(lVar4 + 0x20a8) = uVar2;
      *(float *)(lVar4 + 0x20ac) = fVar22;
      *(undefined4 *)(lVar4 + 0x20b0) = uVar3;
      goto LAB_26cf5ae73;
    }
    if ((uVar16 & 1) != 0) {
LAB_26cf5bab8:
      cVar6 = FUN_26cf1cef0(0x202,5,0xffffffff);
      if (cVar6 != '\0') {
        *(undefined4 *)(lVar4 + 0x2088) = 1;
      }
      if ((uVar13 & 4) == 0) {
        if ((bVar17 == 0) || (cVar6 = FUN_26cf1cef0(0x280,5,0xffffffff), cVar6 == '\0'))
        goto LAB_26cf5b74d;
LAB_26cf5bb35:
        *(undefined4 *)(lVar4 + 0x2088) = 2;
        if ((uVar13 & 8) != 0) goto LAB_26cf5bb48;
        goto LAB_26cf5b960;
      }
      goto LAB_26cf5b9c0;
    }
    if ((uVar13 & 4) == 0) {
LAB_26cf5bd91:
      iVar19 = -1;
      *(undefined4 *)(lVar4 + 0x2090) = 0xffffffff;
      *(float *)(lVar4 + 0x20a4) = fVar20;
      *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
      *(float *)(lVar4 + 0x20ac) = fVar22;
      *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
      goto LAB_26cf5ae5e;
    }
    if ((uVar13 & 8) == 0) goto LAB_26cf5b8ff;
    *(undefined4 *)(lVar4 + 0x2090) = 0xffffffff;
    *(undefined1 *)(lVar4 + 0x207a) = 0;
    *(float *)(lVar4 + 0x20a4) = fVar20;
    *(undefined4 *)(lVar4 + 0x20a8) = uVar10;
    *(float *)(lVar4 + 0x20ac) = fVar22;
    *(undefined4 *)(lVar4 + 0x20b0) = uVar2;
    if (*(char *)(lVar4 + 0x2078) != '\0') goto LAB_26cf5b209;
    fVar21 = 0.0;
    bVar15 = false;
LAB_26cf5af49:
    uVar16 = *(uint *)(lVar4 + 0x207c);
    fVar27 = *(float *)(lVar1 + 0x128);
    fVar26 = *(float *)(lVar1 + 300);
    iVar19 = *(int *)(lVar4 + 0x1fe4);
  }
  else {
    if (lVar1 == 0) {
      *(undefined4 *)(DAT_26d15c080 + 0x2088) = 0xffffffff;
      *(undefined8 *)(lVar4 + 0x207c) = 0;
      goto LAB_26cf5b1dd;
    }
    iVar19 = *(int *)(DAT_26d15c080 + 0x2088);
    bVar5 = iVar19 == -1 & bVar5;
LAB_26cf5ae56:
    if ((bVar5 != 0) && ((*(byte *)(lVar1 + 0x16) & 1) == 0)) {
LAB_26cf5b5d0:
      if (*(longlong *)(lVar4 + 0x21c0) == 0) {
        cVar6 = '\0';
        if (*(char *)(lVar4 + 0x174) != '\0') {
          cVar6 = FUN_26cf1ebc0(0x205,0xffffffff);
        }
        cVar7 = '\0';
        if (*(char *)(lVar4 + 0x184) != '\0') {
          cVar7 = FUN_26cf1ebc0(0x206,0xffffffff);
        }
        cVar8 = FUN_26cf1cef0(0x207,1,0xffffffff);
        cVar9 = FUN_26cf1cef0(0x208,1,0xffffffff);
        if ((cVar6 != cVar7) || (cVar8 != cVar9)) {
          if (*(int *)(lVar4 + 0x1fe4) != 0) {
            FUN_26cf58d80(0);
          }
          if (((*(byte *)(lVar1 + 0x174) & 1) != 0) || (*(char *)(lVar1 + 0x17a) == '\0')) {
            lVar11 = (longlong)*(int *)(lVar4 + 0x1fe4) * 0x10 + lVar1;
            fVar21 = ((*(float *)(lVar1 + 0x234) - *(float *)(lVar1 + 0x22c)) -
                     *(float *)(lVar1 + 0x2c0)) +
                     (*(float *)(lVar11 + 0x404) - *(float *)(lVar11 + 0x3fc));
            fVar21 = (float)(-(uint)(0.0 < fVar21) & (uint)fVar21);
            cVar6 = FUN_26cf1cef0(0x205,1,0);
            if (cVar6 == '\0') {
              cVar6 = FUN_26cf1cef0(0x206,1,0);
              if (cVar6 == '\0') {
                if (cVar8 == '\0') {
                  if (cVar9 == '\0') goto LAB_26cf5bf52;
                  uVar10 = *(undefined4 *)(lVar1 + 0x44);
                  *(undefined4 *)(lVar11 + 0x404) = uVar10;
                  *(undefined4 *)(lVar11 + 0x3fc) = uVar10;
                  if (*(float *)(lVar11 + 0x400) <= *(float *)(lVar11 + 0x3f8) &&
                      *(float *)(lVar11 + 0x3f8) != *(float *)(lVar11 + 0x400)) {
                    *(undefined4 *)(lVar11 + 0x400) = 0;
                    *(undefined4 *)(lVar11 + 0x3f8) = 0;
                  }
                  *(undefined4 *)(lVar4 + 0x2088) = 2;
                  iVar19 = 2;
                  fVar21 = 0.0;
                  *(undefined4 *)(lVar4 + 0x207c) = 0x50;
                  *(undefined1 *)(lVar4 + 0x207a) = 0;
                }
                else {
                  *(undefined4 *)(lVar11 + 0x404) = 0;
                  *(undefined4 *)(lVar11 + 0x3fc) = 0;
                  if (*(float *)(lVar11 + 0x400) <= *(float *)(lVar11 + 0x3f8) &&
                      *(float *)(lVar11 + 0x3f8) != *(float *)(lVar11 + 0x400)) {
                    *(undefined4 *)(lVar11 + 0x400) = 0;
                    *(undefined4 *)(lVar11 + 0x3f8) = 0;
                  }
                  *(undefined4 *)(lVar4 + 0x2088) = 3;
                  iVar19 = 3;
                  fVar21 = 0.0;
                  *(undefined4 *)(lVar4 + 0x207c) = 0x50;
                  *(undefined1 *)(lVar4 + 0x207a) = 0;
                }
              }
              else {
                *(undefined4 *)(lVar4 + 0x2088) = 2;
                iVar19 = 2;
                *(undefined4 *)(lVar4 + 0x2090) = 3;
                *(undefined4 *)(lVar4 + 0x207c) = 0x810;
                *(undefined1 *)(lVar4 + 0x207a) = 0;
              }
            }
            else {
              *(undefined4 *)(lVar4 + 0x2088) = 3;
              fVar21 = (float)((uint)fVar21 ^ _DAT_26d08c5c0);
              iVar19 = 3;
              *(undefined4 *)(lVar4 + 0x2090) = 2;
              *(undefined4 *)(lVar4 + 0x207c) = 0x810;
              *(undefined1 *)(lVar4 + 0x207a) = 0;
            }
            goto LAB_26cf5ae73;
          }
          cVar6 = FUN_26cf1cef0(0x205,1,0xffffffff);
          if (cVar6 == '\0') {
            cVar6 = FUN_26cf1cef0(0x206,1,0xffffffff);
            if (cVar6 == '\0') {
              if (cVar8 == '\0') {
                if (cVar9 != '\0') {
                  *(undefined4 *)(lVar1 + 0xb4) = 0;
                  *(undefined4 *)(lVar1 + 0xbc) = 0;
                  *(undefined4 *)(lVar1 + 0xac) = *(undefined4 *)(lVar1 + 0xa4);
                }
LAB_26cf5bf52:
                iVar19 = *(int *)(lVar4 + 0x2088);
              }
              else {
                *(undefined4 *)(lVar1 + 0xac) = 0;
                iVar19 = *(int *)(lVar4 + 0x2088);
                *(undefined4 *)(lVar1 + 0xb4) = 0;
                *(undefined4 *)(lVar1 + 0xbc) = 0;
              }
            }
            else {
              *(undefined4 *)(lVar1 + 0xb4) = 0;
              iVar19 = *(int *)(lVar4 + 0x2088);
              *(undefined4 *)(lVar1 + 0xbc) = 0;
              *(float *)(lVar1 + 0xac) =
                   (*(float *)(lVar1 + 0x234) - *(float *)(lVar1 + 0x22c)) +
                   *(float *)(lVar1 + 0x9c);
            }
          }
          else {
            *(undefined4 *)(lVar1 + 0xb4) = 0;
            iVar19 = *(int *)(lVar4 + 0x2088);
            *(undefined4 *)(lVar1 + 0xbc) = 0;
            *(float *)(lVar1 + 0xac) =
                 *(float *)(lVar1 + 0x9c) - (*(float *)(lVar1 + 0x234) - *(float *)(lVar1 + 0x22c));
          }
        }
      }
    }
LAB_26cf5ae5e:
    *(undefined1 *)(lVar4 + 0x207a) = 0;
    if (iVar19 != -1) {
      fVar21 = 0.0;
      goto LAB_26cf5ae73;
    }
LAB_26cf5aef5:
    fVar21 = 0.0;
LAB_26cf5aef9:
    bVar15 = false;
    if (*(char *)(lVar4 + 0x2078) == '\0') {
LAB_26cf5af40:
      if (lVar1 == 0) goto LAB_26cf5b0c8;
      goto LAB_26cf5af49;
    }
LAB_26cf5af04:
    if (*(int *)(lVar4 + 0x1fd4) == 0) {
      *(undefined4 *)(lVar4 + 0x2048) = 0;
      *(undefined2 *)(lVar4 + 0x203a) = 0x101;
      if (*(char *)(lVar4 + 0x76) == '\0') goto LAB_26cf5af2e;
      *(undefined1 *)(lVar4 + 0x1fd0) = 1;
      if (*(int *)(lVar4 + 0x2028) == 3) goto LAB_26cf5b22c;
LAB_26cf5af3b:
      bVar15 = true;
      goto LAB_26cf5af40;
    }
LAB_26cf5af2e:
    if (*(int *)(lVar4 + 0x2028) != 3) goto LAB_26cf5af3b;
LAB_26cf5b22c:
    if (*(int *)(lVar4 + 0x1fe4) != 0) goto LAB_26cf5af3b;
    if (lVar1 == 0) goto LAB_26cf5b0c8;
    uVar16 = *(uint *)(lVar4 + 0x207c);
    fVar27 = *(float *)(lVar1 + 0x128);
    fVar26 = *(float *)(lVar1 + 300);
    fVar20 = *(float *)(lVar1 + 0x234);
    fVar22 = *(float *)(lVar1 + 0x230);
    fVar24 = *(float *)(lVar1 + 0x22c);
    fVar28 = *(float *)(lVar1 + 0x228);
    uVar12 = FUN_26ce9cef0(lVar1);
    uVar18 = uVar16 & 5;
    uVar13 = uVar16 & 10;
    bVar15 = uVar18 == 0 || uVar13 == 0;
    iVar19 = 0;
    if (uVar18 == 0 || uVar13 == 0) {
      fVar25 = (float)uVar12 - *(float *)(lVar1 + 0x98);
      fVar32 = (float)((ulonglong)uVar12 >> 0x20) - *(float *)(lVar1 + 0x9c);
      fVar29 = ((fVar22 + DAT_26d08c540) - fVar27) + fVar25;
      fVar25 = ((fVar28 - DAT_26d08c540) - fVar27) + fVar25;
      fVar22 = *(float *)(lVar1 + 0x3f8);
      fVar28 = *(float *)(lVar1 + 0x3fc);
      fVar24 = ((fVar24 - DAT_26d08c540) - fVar26) + fVar32;
      fVar32 = ((DAT_26d08c540 + fVar20) - fVar26) + fVar32;
      if (fVar25 <= fVar22) {
        fVar20 = *(float *)(lVar1 + 0x400);
        if (fVar24 <= fVar28) {
          fVar33 = *(float *)(lVar1 + 0x404);
          if ((fVar20 <= fVar29) && (fVar33 <= fVar32)) goto LAB_26cf5af67;
        }
        else {
          fVar33 = *(float *)(lVar1 + 0x404);
        }
      }
      else {
        fVar20 = *(float *)(lVar1 + 0x400);
        fVar33 = *(float *)(lVar1 + 0x404);
      }
      fVar31 = DAT_26d08c5d0 * *(float *)(lVar1 + 0x2c0);
      fVar23 = DAT_26d08c5b8;
      fVar30 = DAT_26d08c5b0;
      if (uVar18 == 0) {
        fVar30 = fVar29 - fVar25;
        if (fVar31 <= fVar29 - fVar25) {
          fVar30 = fVar31;
        }
        fVar23 = fVar25 + fVar30;
        fVar30 = fVar29 - fVar30;
        fVar25 = DAT_26d08c5b0;
        fVar29 = DAT_26d08c5b8;
        if (uVar13 == 0) goto LAB_26cf5b9f0;
      }
      else {
LAB_26cf5b9f0:
        fVar29 = fVar32 - fVar24;
        if (fVar31 <= fVar32 - fVar24) {
          fVar29 = fVar31;
        }
        fVar25 = fVar32 - fVar29;
        fVar29 = fVar24 + fVar29;
      }
      fVar24 = fVar29;
      if ((fVar29 <= fVar28) && (fVar24 = fVar25, fVar28 <= fVar25)) {
        fVar24 = fVar28;
      }
      fVar28 = fVar23;
      if ((fVar23 <= fVar22) && (fVar28 = fVar30, fVar22 <= fVar30)) {
        fVar28 = fVar22;
      }
      *(ulonglong *)(lVar1 + 0x3f8) = CONCAT44(fVar24,fVar28);
      if ((fVar29 <= fVar33) && (fVar29 = fVar25, fVar33 <= fVar25)) {
        fVar29 = fVar33;
      }
      if ((fVar23 <= fVar20) && (fVar23 = fVar30, fVar20 <= fVar30)) {
        fVar23 = fVar20;
      }
      *(ulonglong *)(lVar1 + 0x400) = CONCAT44(fVar29,fVar23);
      *(undefined4 *)(lVar4 + 0x1fd4) = 0;
    }
    else {
      bVar15 = true;
    }
  }
LAB_26cf5af67:
  lVar14 = (longlong)iVar19;
  lVar11 = lVar14 * 0x10 + lVar1;
  fVar20 = *(float *)(lVar11 + 0x3f8);
  fVar22 = *(float *)(lVar11 + 0x400);
  if (fVar22 < fVar20) {
LAB_26cf5b0b0:
    fVar28 = 0.0;
    fVar22 = 0.0;
    fVar24 = 0.0;
    fVar20 = 0.0;
  }
  else {
    fVar24 = *(float *)(lVar11 + 0x3fc);
    fVar28 = *(float *)(lVar11 + 0x404);
    if (fVar28 < fVar24) goto LAB_26cf5b0b0;
  }
  fVar28 = fVar28 + fVar26;
  fVar22 = fVar22 + fVar27;
  fVar24 = fVar24 + fVar26;
  fVar20 = fVar20 + fVar27;
  fVar27 = fVar24;
  fVar26 = fVar28;
  if ((uVar16 & 0x800) != 0) {
    if ((((*(float *)(lVar1 + 0x228) <= fVar20) && (*(float *)(lVar1 + 0x22c) <= fVar24)) &&
        (fVar22 <= *(float *)(lVar1 + 0x230))) && (fVar28 <= *(float *)(lVar1 + 0x234))) {
      *(uint *)(lVar4 + 0x207c) = uVar16 | 0x20;
    }
    *(float *)(lVar4 + 0x20a4) = fVar20;
    *(float *)(lVar4 + 0x20a8) = fVar24;
    *(float *)(lVar4 + 0x20ac) = fVar22;
    *(float *)(lVar4 + 0x20b0) = fVar28;
    fVar27 = fVar24 + fVar21;
    fVar26 = fVar21 + fVar28;
    if (fVar27 < fVar24) {
      *(float *)(lVar4 + 0x20a8) = fVar27;
    }
    if (fVar28 < fVar26) {
      *(float *)(lVar4 + 0x20b0) = fVar26;
    }
  }
  if (bVar15) {
    uVar16 = *(uint *)(lVar4 + 0x2088);
    lVar1 = *(longlong *)(lVar1 + 0x3d8);
    fVar21 = *(float *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x128);
    fVar24 = *(float *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 300);
    if ((*(byte *)(lVar4 + 0x207c) & 0x80) == 0) {
      lVar11 = lVar1 + lVar14 * 8;
      if (*(float *)(lVar11 + 0x418) == DAT_26d08c5b0) {
        fVar28 = DAT_26d08c540 + fVar20;
        if (fVar22 <= DAT_26d08c540 + fVar20) {
          fVar28 = fVar22;
        }
        *(float *)(lVar11 + 0x418) = fVar28 - fVar21;
      }
      if (*(float *)(lVar11 + 0x41c) == DAT_26d08c5b0) {
        *(float *)(lVar11 + 0x41c) = (fVar27 + fVar26) * DAT_26d08c5d0 - fVar24;
      }
    }
    if (uVar16 - 2 < 2) {
      fVar24 = *(float *)(lVar1 + 0x418 + lVar14 * 8);
      if (fVar24 != DAT_26d08c5b0) {
        fVar20 = fVar21 + fVar24;
        fVar22 = fVar20;
      }
    }
    else if ((uVar16 < 2) &&
            (fVar21 = *(float *)(lVar1 + 0x41c + lVar14 * 8), fVar21 != DAT_26d08c5b0)) {
      fVar27 = fVar24 + fVar21;
      fVar26 = fVar27;
    }
  }
LAB_26cf5b046:
  *(float *)(lVar4 + 0x2094) = fVar20;
  *(float *)(lVar4 + 0x2098) = fVar27;
  *(float *)(lVar4 + 0x209c) = fVar22;
  *(float *)(lVar4 + 0x20a0) = fVar26;
  return;
}


/* Address: 26cf5bf80; Name: FUN_26cf5bf80; Status: ok */

void FUN_26cf5bf80(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  float fVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *_Dst;
  uint uVar7;
  float fVar8;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (0xffffff < param_2) {
    lVar6 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
    fVar8 = *(float *)(lVar6 + 8);
    local_78 = *(float *)(lVar6 + 8);
    fStack_74 = *(float *)(lVar6 + 0xc);
    fStack_70 = *(float *)(lVar6 + 0x10) + fVar8;
    fStack_6c = *(float *)(lVar6 + 0x14) + *(float *)(lVar6 + 0xc);
    puVar3 = *(uint **)(*(longlong *)(param_1 + 0x3c0) + 0x2c8);
    fVar2 = *(float *)(lVar6 + 0xc);
    if (*puVar3 == 0) {
      FUN_26ce9fac0(puVar3);
      fVar8 = local_78;
      fVar2 = fStack_74;
    }
    local_80 = fStack_70 + DAT_26d08c540;
    local_7c = fStack_6c + DAT_26d08c540;
    local_68 = CONCAT44(fVar2 - DAT_26d08c540,fVar8 - DAT_26d08c540);
    FUN_26cea13f0(puVar3,&local_68,&local_80,0);
    FUN_26cea17a0(puVar3,&local_78,&fStack_70,param_2,0);
    uVar5 = *puVar3;
    _Dst = *(undefined8 **)(puVar3 + 2);
    puVar1 = _Dst + (longlong)(int)uVar5 * 9 + -9;
    local_68 = *puVar1;
    uStack_60 = puVar1[1];
    local_58 = puVar1[2];
    uStack_50 = puVar1[3];
    local_48 = puVar1[4];
    uStack_40 = puVar1[5];
    local_38 = puVar1[6];
    uStack_30 = puVar1[7];
    local_28 = puVar1[8];
    uVar4 = uVar5 - 1;
    *puVar3 = uVar4;
    if (uVar4 == 0) {
      uVar5 = 0;
      if (puVar3[1] == 0) {
        _Dst = (undefined8 *)(*(code *)PTR_malloc_26d07f070)(0x240,DAT_26d15c2f0);
        if (*(void **)(puVar3 + 2) != (void *)0x0) {
          memcpy(_Dst,*(void **)(puVar3 + 2),(longlong)(int)*puVar3 * 0x48);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(puVar3 + 2),DAT_26d15c2f0);
        }
        *(undefined8 **)(puVar3 + 2) = _Dst;
        uVar5 = *puVar3;
        puVar3[1] = 8;
      }
      lVar6 = (longlong)(int)uVar5;
      _Dst[lVar6 * 9] = local_68;
      (_Dst + lVar6 * 9)[1] = uStack_60;
      _Dst[lVar6 * 9 + 8] = local_28;
      _Dst[lVar6 * 9 + 2] = local_58;
      (_Dst + lVar6 * 9 + 2)[1] = uStack_50;
      _Dst[lVar6 * 9 + 4] = local_48;
      (_Dst + lVar6 * 9 + 4)[1] = uStack_40;
      _Dst[lVar6 * 9 + 6] = local_38;
      (_Dst + lVar6 * 9 + 6)[1] = uStack_30;
      uVar5 = *puVar3;
    }
    else {
      if (uVar4 == puVar3[1]) {
        uVar7 = (int)uVar4 / 2 + uVar4;
        if ((int)uVar7 < (int)uVar5) {
          uVar7 = uVar5;
        }
        if ((int)uVar4 < (int)uVar7) {
          _Dst = (undefined8 *)
                 (*(code *)PTR_malloc_26d07f070)((longlong)(int)uVar7 * 0x48,DAT_26d15c2f0);
          if (*(void **)(puVar3 + 2) != (void *)0x0) {
            memcpy(_Dst,*(void **)(puVar3 + 2),(longlong)(int)*puVar3 * 0x48);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(puVar3 + 2),DAT_26d15c2f0);
          }
          *(undefined8 **)(puVar3 + 2) = _Dst;
          uVar4 = *puVar3;
          puVar3[1] = uVar7;
        }
      }
      if (0 < (int)uVar4) {
        memmove(_Dst + 9,_Dst,(ulonglong)uVar4 * 0x48);
        _Dst = *(undefined8 **)(puVar3 + 2);
      }
      *_Dst = local_68;
      _Dst[1] = uStack_60;
      _Dst[8] = local_28;
      _Dst[2] = local_58;
      _Dst[3] = uStack_50;
      _Dst[4] = local_48;
      _Dst[5] = uStack_40;
      _Dst[6] = local_38;
      _Dst[7] = uStack_30;
      uVar5 = *puVar3;
    }
    *puVar3 = uVar5 + 1;
    FUN_26ce9fac0(puVar3);
    FUN_26cea0c00(puVar3);
  }
  return;
}


/* Address: 26cf5c2a0; Name: FUN_26cf5c2a0; Status: ok */

void FUN_26cf5c2a0(longlong param_1,ulonglong *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 uVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong lVar14;
  char *pcVar15;
  int iVar16;
  longlong lVar17;
  char cVar18;
  undefined4 uVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  ulonglong uVar24;
  longlong lVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int local_cc;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined1 local_a8 [12];
  int iStack_9c;
  undefined8 local_98;
  
  if ((int)param_3 < 0x200010) {
    if ((int)param_3 < 0x200000) {
      return;
    }
    switch(param_3) {
    case 0x200001:
switchD_26cf5c317_caseD_200001:
      uVar12 = *(ulonglong *)((longlong)param_2 + 4);
      uVar8 = (uint)uVar12;
      uVar22 = (uint)(uVar12 >> 0x20);
      if (uVar8 == uVar22) {
        iVar9 = FUN_26cf5ffa0(param_1,(int)*param_2);
        *(int *)param_2 = iVar9;
      }
      else {
        uVar24 = (ulonglong)uVar22;
        if ((int)uVar22 < (int)uVar8) {
          *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(uVar8,uVar22);
          uVar24 = uVar12;
        }
        iVar7 = *(int *)(param_1 + 0x18);
        iVar9 = (int)uVar24;
        if (iVar7 < (int)uVar24) {
          *(int *)(param_2 + 1) = iVar7;
          iVar9 = iVar7;
        }
        *(int *)param_2 = iVar9;
        *(int *)((longlong)param_2 + 4) = iVar9;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
      if (*(int *)(param_1 + 0x18) < iVar9) {
        *(int *)param_2 = *(int *)(param_1 + 0x18);
      }
      break;
    case 0x200002:
    case 0x20000e:
      goto switchD_26cf5c317_caseD_200002;
    case 0x200003:
    case 0x20000f:
      goto switchD_26cf5c317_caseD_200003;
    case 0x200004:
      iVar9 = *(int *)(param_1 + 0x18);
      iVar7 = *(int *)((longlong)param_2 + 4);
      iVar23 = (int)param_2[1];
      if (iVar7 == iVar23) {
        iVar7 = (int)*param_2;
        if (iVar9 < iVar7) {
LAB_26cf5cd30:
          *(int *)param_2 = iVar9;
          iVar7 = iVar9;
        }
      }
      else {
        if (iVar9 < iVar7) {
          *(int *)((longlong)param_2 + 4) = iVar9;
          if (iVar9 < iVar23) {
            *(int *)(param_2 + 1) = iVar9;
            *(int *)param_2 = iVar9;
            iVar7 = iVar9;
            goto LAB_26cf5c928;
          }
          if (iVar9 == iVar23) goto LAB_26cf5cd30;
LAB_26cf5c91c:
          *(int *)((longlong)param_2 + 4) = iVar23;
          iVar7 = iVar23;
        }
        else {
          if ((iVar9 < iVar23) && (*(int *)(param_2 + 1) = iVar9, iVar23 = iVar9, iVar9 == iVar7))
          goto LAB_26cf5cd30;
          if (iVar23 < iVar7) goto LAB_26cf5c91c;
        }
        *(int *)param_2 = iVar7;
        *(int *)(param_2 + 1) = iVar7;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
LAB_26cf5c928:
      uVar12 = 0;
      if (*(char *)((longlong)param_2 + 0x17) != '\0') goto LAB_26cf5c8e7;
      iVar9 = FUN_26cf5f9e0(param_1,iVar7);
      *(int *)param_2 = iVar9;
      break;
    case 0x200005:
      iVar9 = *(int *)((longlong)param_2 + 4);
      iVar23 = (int)param_2[1];
      iVar7 = *(int *)(param_1 + 0x18);
      if (iVar9 == iVar23) {
        iVar23 = (int)*param_2;
        if (iVar7 < iVar23) {
LAB_26cf5cd40:
          *(int *)param_2 = iVar7;
          iVar23 = iVar7;
        }
      }
      else {
        if (iVar7 < iVar9) {
          *(int *)((longlong)param_2 + 4) = iVar7;
          if (iVar7 < iVar23) {
            *(int *)(param_2 + 1) = iVar7;
            *(int *)param_2 = iVar7;
            iVar23 = iVar7;
            goto LAB_26cf5c8db;
          }
          if (iVar7 == iVar23) goto LAB_26cf5cd40;
          if (iVar7 < (int)*param_2) {
            *(int *)param_2 = iVar7;
          }
LAB_26cf5c8b9:
          *(int *)(param_2 + 1) = iVar7;
          *(int *)((longlong)param_2 + 4) = iVar23;
          iVar23 = iVar7;
        }
        else {
          if ((iVar7 < iVar23) && (*(int *)(param_2 + 1) = iVar7, iVar23 = iVar7, iVar7 == iVar9))
          goto LAB_26cf5cd40;
          if (iVar7 < (int)*param_2) {
            *(int *)param_2 = iVar7;
          }
          iVar7 = iVar9;
          if (iVar23 < iVar9) goto LAB_26cf5c8b9;
        }
        iVar9 = *(int *)(param_1 + 0x18);
        if (iVar9 < iVar23) {
          *(int *)(param_2 + 1) = iVar9;
          iVar23 = iVar9;
        }
        *(int *)param_2 = iVar23;
        *(int *)((longlong)param_2 + 4) = iVar23;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
LAB_26cf5c8db:
      uVar12 = FUN_26cf5f440(param_1,*(undefined1 *)((longlong)param_2 + 0x17),iVar23);
LAB_26cf5c8e7:
      *(int *)param_2 = (int)uVar12;
      break;
    case 0x200006:
      *(int *)(param_2 + 1) = 0;
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      return;
    case 0x200007:
      iVar9 = *(int *)(param_1 + 0x18);
      ((int *)((longlong)param_2 + 4))[0] = 0;
      ((int *)((longlong)param_2 + 4))[1] = 0;
      *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      *(int *)param_2 = iVar9;
      return;
    case 0x200008:
      goto switchD_26cf5c317_caseD_200008;
    case 0x200009:
      goto switchD_26cf5c317_caseD_200009;
    case 0x20000a:
      sVar6 = (short)param_2[0x147];
      if (sVar6 != 0) {
        iVar9 = *(int *)((longlong)param_2 + (longlong)sVar6 * 0x10 + 0x14);
        iVar7 = *(int *)((longlong)param_2 + (longlong)sVar6 * 0x10 + 0x1c);
        uVar12 = param_2[(longlong)(sVar6 + -1) * 2 + 4];
        uVar24 = (param_2 + (longlong)(sVar6 + -1) * 2 + 4)[1];
        uVar21 = (ulonglong)*(short *)((longlong)param_2 + 0xa3a);
        uVar26 = uVar12 & 0xffffffff;
        iVar11 = (int)uVar12;
        iVar20 = (int)uVar24;
        uVar24 = uVar24 & 0xffffffff;
        iVar23 = (int)*(short *)((longlong)param_2 + 0xa3a);
        *(undefined4 *)((longlong)param_2 + uVar21 * 0x10 + 0x1c) = 0xffffffff;
        *(int *)(param_2 + uVar21 * 2 + 3) = iVar9;
        param_2[(longlong)(iVar23 + -1) * 2 + 4] = CONCAT44(iVar20,iVar11);
        if (iVar20 != 0) {
          iVar10 = *(int *)((longlong)param_2 + 0xa3c);
          if (iVar20 + iVar10 < 999) {
            iVar16 = (int)param_2[0x148];
            lVar17 = (longlong)iVar16;
            if (iVar16 < iVar20 + iVar10) {
              do {
                sVar6 = (short)uVar21;
                if (sVar6 == 99) goto LAB_26cf5c3b0;
                if (0x62 < sVar6) {
                  if ((int)lVar17 < iVar10 + iVar20) {
                    do {
                    /* WARNING: Do nothing block with infinite loop */
                    } while( true );
                  }
                  break;
                }
                iVar23 = (int)sVar6;
                lVar14 = (longlong)sVar6;
                if (-1 < *(int *)((longlong)param_2 + 0x64c)) {
                  iVar10 = *(int *)((longlong)param_2 + 0x644);
                  iVar23 = iVar10 + (int)lVar17;
                  *(int *)(param_2 + 0x148) = iVar23;
                  memmove((void *)((longlong)param_2 + (longlong)iVar23 + 0x650),
                          (void *)((longlong)param_2 + lVar17 + 0x650),(longlong)(999 - iVar23));
                  sVar6 = *(short *)((longlong)param_2 + 0xa3a);
                  iVar23 = (int)sVar6;
                  lVar14 = (longlong)sVar6;
                  if (sVar6 < 0x62) {
                    piVar13 = (int *)((longlong)param_2 + lVar14 * 0x10 + 0x2c);
                    do {
                      if (-1 < *piVar13) {
                        *piVar13 = *piVar13 + iVar10;
                      }
                      piVar13 = piVar13 + 4;
                    } while ((int *)((longlong)param_2 +
                                    ((ulonglong)(0x61 - iVar23) + lVar14) * 0x10 + 0x3c) != piVar13)
                    ;
                  }
                }
                memmove(param_2 + lVar14 * 2 + 6,param_2 + lVar14 * 2 + 4,
                        (longlong)(0x62 - iVar23) << 4);
                iVar10 = *(int *)((longlong)param_2 + 0xa3c);
                lVar17 = (longlong)(int)param_2[0x148];
                uVar8 = *(ushort *)((longlong)param_2 + 0xa3a) + 1;
                uVar21 = (ulonglong)uVar8;
                sVar6 = (short)uVar8;
                *(short *)((longlong)param_2 + 0xa3a) = sVar6;
              } while ((int)param_2[0x148] < iVar20 + iVar10);
              iVar16 = (int)lVar17;
              iVar23 = (int)sVar6;
            }
            iVar16 = iVar16 - iVar20;
            *(int *)((longlong)param_2 + (longlong)(iVar23 + -1) * 0x10 + 0x2c) = iVar16;
            *(int *)(param_2 + 0x148) = iVar16;
            if (0 < iVar20) {
              lVar14 = (longlong)iVar11;
              lVar25 = uVar24 + lVar14;
              lVar17 = iVar16 - lVar14;
              do {
                *(undefined1 *)((longlong)param_2 + lVar14 + lVar17 + 0x650) =
                     *(undefined1 *)(*(longlong *)(param_1 + 0x20) + lVar14);
                lVar14 = lVar14 + 1;
              } while (lVar25 != lVar14);
            }
          }
          else {
            *(undefined4 *)((longlong)param_2 + uVar21 * 0x10 + 0x14) = 0;
          }
          FUN_26cf5e4b0(param_1,uVar26,uVar24);
        }
        if (iVar9 != 0) {
          iVar9 = FUN_26cf5e500(param_1,uVar26,(longlong)param_2 + (longlong)iVar7 + 0x650,iVar9);
          *(int *)((longlong)param_2 + 0xa3c) = *(int *)((longlong)param_2 + 0xa3c) - iVar9;
          iVar11 = iVar11 + iVar9;
        }
        *(int *)param_2 = iVar11;
        *(int *)(param_2 + 0x147) =
             CONCAT22((short)((uint)(int)param_2[0x147] >> 0x10) + -1,
                      (short)(int)param_2[0x147] + -1);
      }
      break;
    case 0x20000b:
      sVar6 = *(short *)((longlong)param_2 + 0xa3a);
      if (sVar6 != 99) {
        sVar4 = (short)param_2[0x147];
        iVar9 = *(int *)((longlong)param_2 + (longlong)sVar6 * 0x10 + 0x24);
        iVar7 = *(int *)((longlong)param_2 + (longlong)sVar6 * 0x10 + 0x2c);
        uVar12 = param_2[(longlong)sVar6 * 2 + 4];
        uVar24 = (param_2 + (longlong)sVar6 * 2 + 4)[1];
        uVar21 = uVar12 & 0xffffffff;
        iVar23 = (int)uVar12;
        iVar20 = (int)uVar24;
        *(int *)(param_2 + (longlong)sVar4 * 2 + 5) = iVar9;
        param_2[(longlong)sVar4 * 2 + 4] = CONCAT44(iVar20,iVar23);
        *(undefined4 *)((longlong)param_2 + (longlong)sVar4 * 0x10 + 0x2c) = 0xffffffff;
        if (iVar20 != 0) {
          iVar11 = *(int *)((longlong)param_2 + 0xa3c);
          if ((int)param_2[0x148] < iVar11 + iVar20) {
            *(undefined8 *)((longlong)param_2 + (longlong)sVar4 * 0x10 + 0x24) = 0;
          }
          else {
            *(int *)((longlong)param_2 + (longlong)sVar4 * 0x10 + 0x2c) = iVar11;
            *(int *)((longlong)param_2 + 0xa3c) = iVar11 + iVar20;
            if (0 < iVar20) {
              lVar14 = (longlong)iVar23;
              lVar25 = (uVar24 & 0xffffffff) + lVar14;
              lVar17 = iVar11 - lVar14;
              do {
                *(undefined1 *)((longlong)param_2 + lVar14 + lVar17 + 0x650) =
                     *(undefined1 *)(*(longlong *)(param_1 + 0x20) + lVar14);
                lVar14 = lVar14 + 1;
              } while (lVar25 != lVar14);
            }
          }
          FUN_26cf5e4b0(param_1,uVar21);
        }
        if (iVar9 != 0) {
          iVar9 = FUN_26cf5e500(param_1,uVar21,(longlong)param_2 + (longlong)iVar7 + 0x650);
          *(int *)(param_2 + 0x148) = (int)param_2[0x148] + iVar9;
          iVar23 = iVar23 + iVar9;
        }
        *(int *)param_2 = iVar23;
        *(int *)(param_2 + 0x147) =
             CONCAT22((short)((uint)(int)param_2[0x147] >> 0x10) + 1,(short)(int)param_2[0x147] + 1)
        ;
      }
      break;
    case 0x20000c:
      iVar9 = *(int *)((longlong)param_2 + 4);
      iVar7 = (int)param_2[1];
      if (iVar9 == iVar7) {
        iVar9 = FUN_26cf5f760(0,(int)*param_2);
LAB_26cf5cf9e:
        *(int *)param_2 = iVar9;
        iVar7 = *(int *)(param_1 + 0x18);
        if (iVar9 < *(int *)(param_1 + 0x18)) {
          iVar7 = iVar9;
        }
        *(int *)param_2 = iVar7;
        return;
      }
      if (iVar7 < iVar9) {
        *(int *)((longlong)param_2 + 4) = iVar7;
        iVar9 = iVar7;
      }
      goto LAB_26cf5c4a0;
    case 0x20000d:
      uVar3 = *(undefined8 *)((longlong)param_2 + 4);
      iVar7 = (int)uVar3;
      iVar9 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar9 == iVar7) {
        iVar9 = FUN_26cf5fb60(uVar3,(int)*param_2);
        goto LAB_26cf5cf9e;
      }
      if (iVar9 < iVar7) {
        *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(iVar7,iVar9);
        iVar9 = iVar7;
      }
      iVar7 = *(int *)(param_1 + 0x18);
      if (iVar7 < iVar9) {
        *(int *)(param_2 + 1) = iVar7;
        iVar9 = iVar7;
      }
      *(int *)param_2 = iVar9;
      *(int *)((longlong)param_2 + 4) = iVar9;
      break;
    default:
switchD_26cf5c317_default:
      iVar9 = *(int *)((longlong)param_2 + 4);
      iVar7 = (int)param_2[1];
      if (iVar9 == iVar7) {
        if (0 < (int)(uint)*param_2) {
          lVar17 = *(longlong *)(param_1 + 0x20);
          iVar9 = FUN_26ce8c4c0(lVar17,lVar17 + (ulonglong)(uint)*param_2);
          *(int *)param_2 = iVar9 - (int)lVar17;
        }
      }
      else {
        if (iVar7 < iVar9) {
          *(int *)((longlong)param_2 + 4) = iVar7;
          iVar9 = iVar7;
        }
        *(int *)param_2 = iVar9;
        *(int *)(param_2 + 1) = iVar9;
      }
    }
    goto LAB_26cf5c3b0;
  }
  switch(param_3) {
  case 0x600000:
switchD_26cf5c40a_caseD_600000:
    uVar8 = *(uint *)((longlong)param_2 + 4);
    uVar22 = (uint)param_2[1];
    uVar5 = *(uint *)(param_1 + 0x18);
    uVar12 = (ulonglong)uVar5;
    if (uVar8 == uVar22) {
      if ((int)uVar5 < (int)(uint)*param_2) {
LAB_26cf5cb90:
        *(uint *)param_2 = uVar5;
      }
      else {
        uVar12 = (ulonglong)(uint)*param_2;
      }
      *(int *)(param_2 + 1) = (int)uVar12;
      *(int *)((longlong)param_2 + 4) = (int)uVar12;
    }
    else {
      if ((int)uVar5 < (int)uVar8) {
        *(uint *)((longlong)param_2 + 4) = uVar5;
        if (((int)uVar5 < (int)uVar22) || (uVar5 == uVar22)) goto LAB_26cf5cb90;
LAB_26cf5cada:
        uVar12 = (ulonglong)uVar22;
      }
      else {
        if ((int)uVar22 <= (int)uVar5) goto LAB_26cf5cada;
        *(uint *)(param_2 + 1) = uVar5;
        if (uVar5 == uVar8) goto LAB_26cf5cb90;
      }
      *(int *)param_2 = (int)uVar12;
    }
    if ((int)uVar12 < 1) goto LAB_26cf5c8e7;
    uVar24 = *(ulonglong *)(param_1 + 0x20);
    uVar12 = uVar12 + uVar24;
    do {
      if (uVar12 <= uVar24) {
        iVar9 = 0;
        goto LAB_26cf5cb21;
      }
      pcVar1 = (char *)(uVar12 - 1);
      uVar12 = uVar12 - 1;
    } while (((int)*pcVar1 & 0xc0U) == 0x80);
    iVar9 = (int)uVar12 - (int)uVar24;
LAB_26cf5cb21:
    *(int *)(param_2 + 1) = iVar9;
    *(int *)param_2 = iVar9;
    goto LAB_26cf5c3b0;
  case 0x600001:
switchD_26cf5c40a_caseD_600001:
    iVar9 = *(int *)((longlong)param_2 + 4);
    if (iVar9 == (int)param_2[1]) {
      iVar9 = (int)*param_2;
      *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(iVar9,iVar9);
    }
    else {
      *(int *)param_2 = (int)param_2[1];
    }
    iVar7 = FUN_26cf5ffa0(param_1);
    *(int *)(param_2 + 1) = iVar7;
    if (iVar7 != iVar9) {
      iVar23 = *(int *)(param_1 + 0x18);
      if (iVar23 < iVar9) {
        *(int *)((longlong)param_2 + 4) = iVar23;
      }
      iVar9 = iVar23;
      if (iVar7 <= iVar23) {
        iVar9 = iVar7;
      }
      *(int *)(param_2 + 1) = iVar9;
    }
    *(int *)param_2 = iVar9;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    break;
  case 0x600002:
  case 0x60000e:
switchD_26cf5c317_caseD_200002:
    _local_a8 = (undefined1  [16])0x0;
    local_c8 = (undefined1  [16])0x0;
    local_98 = 0;
    local_b8 = 0;
    if ((param_3 & 0xffbfffff) == 0x20000e) {
      local_cc = (int)param_2[2];
    }
    else {
      if (*(char *)((longlong)param_2 + 0x17) != '\0') {
        if ((param_3 & 0x400000) == 0) goto switchD_26cf5c317_default;
        goto switchD_26cf5c40a_caseD_600000;
      }
      local_cc = 1;
    }
    iVar9 = *(int *)((longlong)param_2 + 4);
    iVar7 = (int)param_2[1];
    if ((param_3 & 0x400000) == 0) {
      if (iVar9 == iVar7) {
        iVar7 = (int)*param_2;
      }
      else {
        if (iVar7 < iVar9) {
          *(int *)((longlong)param_2 + 4) = iVar7;
          iVar9 = iVar7;
        }
        *(int *)param_2 = iVar9;
        *(int *)(param_2 + 1) = iVar9;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
        iVar7 = iVar9;
      }
LAB_26cf5d4f9:
      iVar23 = *(int *)(param_1 + 0x18);
LAB_26cf5d2b5:
      if (iVar23 < iVar7) {
        *(int *)param_2 = iVar23;
        iVar7 = iVar23;
      }
    }
    else {
      if (iVar9 == iVar7) {
        iVar7 = (int)*param_2;
        *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(iVar7,iVar7);
        goto LAB_26cf5d4f9;
      }
      *(int *)param_2 = iVar7;
      iVar23 = *(int *)(param_1 + 0x18);
      if (iVar23 < iVar9) {
        *(int *)((longlong)param_2 + 4) = iVar23;
        iVar9 = iVar23;
        if (iVar23 < iVar7) {
          *(int *)(param_2 + 1) = iVar23;
        }
        else if (iVar23 != iVar7) goto LAB_26cf5d2bd;
LAB_26cf5d2b1:
        *(int *)param_2 = iVar9;
        iVar7 = iVar9;
        goto LAB_26cf5d2b5;
      }
      if (iVar23 < iVar7) {
        *(int *)(param_2 + 1) = iVar23;
        if (iVar23 == iVar9) goto LAB_26cf5d2b1;
        goto LAB_26cf5d2b5;
      }
    }
LAB_26cf5d2bd:
    stack0xffffffffffffff5c = SUB1612((undefined1  [16])0x0,4);
    local_a8 = stack0xffffffffffffff5c << 0x20;
    iStack_9c = 0;
    local_98 = 0;
    FUN_26cf5e7a0(local_a8,param_1,iVar7);
    if (0 < local_cc) {
      iVar9 = 0;
      iVar20 = 0;
      uVar19 = local_a8._0_4_;
      fVar30 = 0.0;
      iVar7 = iStack_9c;
      iVar23 = local_98._4_4_;
      do {
        fVar29 = (float)uVar19;
        if (*(char *)((longlong)param_2 + 0x16) != '\0') {
          fVar29 = *(float *)((longlong)param_2 + 0x1c);
        }
        if (iVar23 == iVar7) {
          return;
        }
        *(int *)param_2 = iVar23;
        local_b8 = CONCAT44(iVar9,(undefined4)local_b8);
        local_c8._0_4_ = fVar30;
        FUN_26cf5e400(local_c8,param_1,iVar23);
        iVar9 = local_b8._4_4_;
        fVar30 = (float)local_c8._0_4_;
        if (0 < local_b8._4_4_) {
          iVar11 = 0;
          fVar27 = (float)local_c8._0_4_;
          do {
            fVar28 = (float)FUN_26cf5d9c0(param_1,iVar23,iVar11);
            if ((fVar28 == DAT_26d08d7ec) || (fVar27 = fVar28 + fVar27, fVar29 < fVar27)) break;
            uVar12 = *param_2;
            iVar10 = FUN_26cf5ffa0(param_1);
            *(int *)param_2 = iVar10;
            iVar11 = iVar11 + (iVar10 - (int)uVar12);
          } while (iVar11 < iVar9);
        }
        iVar11 = *(int *)((longlong)param_2 + 4);
        iVar16 = (int)param_2[1];
        iVar10 = *(int *)(param_1 + 0x18);
        if (iVar11 == iVar16) {
LAB_26cf5d3d0:
          iVar11 = (int)*param_2;
          if (iVar10 < iVar11) {
LAB_26cf5d3da:
            *(int *)param_2 = iVar10;
            iVar11 = iVar10;
          }
        }
        else {
          if (iVar11 <= iVar10) {
            if (iVar10 < iVar16) {
              *(int *)(param_2 + 1) = iVar10;
              iVar16 = iVar11;
              goto joined_r0x00026cf5d4ca;
            }
            goto LAB_26cf5d3d0;
          }
          *(int *)((longlong)param_2 + 4) = iVar10;
          if (iVar16 <= iVar10) {
joined_r0x00026cf5d4ca:
            if (iVar10 != iVar16) goto LAB_26cf5d3d0;
            goto LAB_26cf5d3da;
          }
          *(int *)(param_2 + 1) = iVar10;
          *(int *)param_2 = iVar10;
          iVar11 = iVar10;
        }
        if (iVar7 == iVar11) {
          *(undefined1 *)(param_1 + 0x76) = 1;
        }
        else if (iVar23 == iVar11) {
          *(undefined1 *)(param_1 + 0x76) = 0;
        }
        *(undefined1 *)((longlong)param_2 + 0x16) = 1;
        *(float *)((longlong)param_2 + 0x1c) = fVar29;
        if ((param_3 & 0x400000) != 0) {
          *(int *)(param_2 + 1) = (int)*param_2;
        }
        iVar7 = 1;
        if (0 < iVar23) {
          iVar7 = iVar23;
        }
        uVar12 = (ulonglong)(iVar7 - 1);
        while (0 < (int)uVar12) {
          pcVar1 = *(char **)(param_1 + 0x20);
          pcVar15 = pcVar1 + uVar12;
          do {
            if (pcVar15 <= pcVar1) {
              if (*pcVar1 != '\n') {
                uVar12 = 0;
              }
              goto LAB_26cf5d464;
            }
            pcVar2 = pcVar15 + -1;
            pcVar15 = pcVar15 + -1;
          } while (((int)*pcVar2 & 0xc0U) == 0x80);
          if (pcVar1[(int)((longlong)pcVar15 - (longlong)pcVar1)] == '\n') break;
          uVar12 = (longlong)pcVar15 - (longlong)pcVar1 & 0xffffffff;
        }
LAB_26cf5d464:
        iVar11 = 0;
        if (*(char *)((longlong)param_2 + 0x17) == '\0') {
          iVar11 = FUN_26cf5f9e0(param_1,uVar12);
        }
        iVar20 = iVar20 + 1;
        iVar7 = iVar23;
        iVar23 = iVar11;
      } while (local_cc != iVar20);
    }
    break;
  case 0x600003:
  case 0x60000f:
switchD_26cf5c317_caseD_200003:
    _local_a8 = (undefined1  [16])0x0;
    local_c8 = (undefined1  [16])0x0;
    local_98 = 0;
    local_b8 = 0;
    if ((param_3 & 0xffbfffff) == 0x20000f) {
      iVar9 = (int)param_2[2];
    }
    else {
      if (*(char *)((longlong)param_2 + 0x17) != '\0') {
        if ((param_3 & 0x400000) == 0) goto switchD_26cf5c317_caseD_200001;
        goto switchD_26cf5c40a_caseD_600001;
      }
      iVar9 = 1;
    }
    iVar23 = (int)*(undefined8 *)((longlong)param_2 + 4);
    iVar7 = (int)((ulonglong)*(undefined8 *)((longlong)param_2 + 4) >> 0x20);
    if ((param_3 & 0x400000) == 0) {
      if (iVar23 == iVar7) {
        iVar7 = (int)*param_2;
      }
      else {
        if (iVar7 < iVar23) {
          *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(iVar23,iVar7);
          iVar7 = iVar23;
        }
        iVar23 = *(int *)(param_1 + 0x18);
        if (iVar23 < iVar7) {
          *(int *)(param_2 + 1) = iVar23;
          iVar7 = iVar23;
        }
        *(int *)param_2 = iVar7;
        *(int *)((longlong)param_2 + 4) = iVar7;
        *(undefined1 *)((longlong)param_2 + 0x16) = 0;
      }
LAB_26cf5d25f:
      iVar20 = *(int *)(param_1 + 0x18);
LAB_26cf5d0ba:
      if (iVar20 < iVar7) {
        *(int *)param_2 = iVar20;
        iVar7 = iVar20;
      }
    }
    else {
      if (iVar23 == iVar7) {
        iVar7 = (int)*param_2;
        *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(iVar7,iVar7);
        goto LAB_26cf5d25f;
      }
      *(int *)param_2 = iVar7;
      iVar20 = *(int *)(param_1 + 0x18);
      if (iVar20 < iVar23) {
        *(int *)((longlong)param_2 + 4) = iVar20;
        iVar23 = iVar20;
        if (iVar20 < iVar7) {
          *(int *)(param_2 + 1) = iVar20;
        }
        else if (iVar7 != iVar20) goto LAB_26cf5d0c2;
LAB_26cf5d0b6:
        iVar7 = iVar23;
        *(int *)param_2 = iVar7;
        goto LAB_26cf5d0ba;
      }
      if (iVar20 < iVar7) {
        *(int *)(param_2 + 1) = iVar20;
        if (iVar23 == iVar20) goto LAB_26cf5d0b6;
        goto LAB_26cf5d0ba;
      }
    }
LAB_26cf5d0c2:
    stack0xffffffffffffff5c = SUB1612((undefined1  [16])0x0,4);
    local_a8 = stack0xffffffffffffff5c << 0x20;
    iStack_9c = 0;
    local_98 = 0;
    FUN_26cf5e7a0(local_a8,param_1,iVar7);
    if (0 < iVar9) {
      uVar19 = local_a8._0_4_;
      iVar11 = 0;
      cVar18 = *(char *)((longlong)param_2 + 0x16);
      fVar30 = 0.0;
      iVar23 = (int)local_98;
      iVar7 = iStack_9c;
      iVar20 = 0;
      do {
        fVar29 = (float)uVar19;
        if (cVar18 != '\0') {
          fVar29 = *(float *)((longlong)param_2 + 0x1c);
        }
        if (iVar23 == 0) {
          return;
        }
        iVar7 = iVar7 + iVar23;
        local_b8 = CONCAT44(iVar20,(undefined4)local_b8);
        *(int *)param_2 = iVar7;
        local_c8._0_4_ = fVar30;
        FUN_26cf5e400(local_c8,param_1);
        iVar23 = local_b8._4_4_;
        fVar30 = (float)local_c8._0_4_;
        if (0 < local_b8._4_4_) {
          iVar20 = 0;
          fVar27 = (float)local_c8._0_4_;
          do {
            fVar28 = (float)FUN_26cf5d9c0(param_1,iVar7,iVar20);
            if ((fVar28 == DAT_26d08d7ec) || (fVar27 = fVar28 + fVar27, fVar29 < fVar27)) break;
            uVar12 = *param_2;
            iVar10 = FUN_26cf5ffa0(param_1);
            *(int *)param_2 = iVar10;
            iVar20 = iVar20 + (iVar10 - (int)uVar12);
          } while (iVar20 < iVar23);
        }
        iVar20 = *(int *)((longlong)param_2 + 4);
        iVar16 = (int)param_2[1];
        iVar10 = *(int *)(param_1 + 0x18);
        if (iVar20 == iVar16) {
LAB_26cf5d1d8:
          iVar20 = (int)*param_2;
          if (iVar10 < iVar20) {
LAB_26cf5d1de:
            *(int *)param_2 = iVar10;
            iVar20 = iVar10;
          }
        }
        else {
          if (iVar20 <= iVar10) {
            if (iVar10 < iVar16) {
              *(int *)(param_2 + 1) = iVar10;
              iVar16 = iVar20;
              goto joined_r0x00026cf5d229;
            }
            goto LAB_26cf5d1d8;
          }
          *(int *)((longlong)param_2 + 4) = iVar10;
          if (iVar16 <= iVar10) {
joined_r0x00026cf5d229:
            if (iVar10 != iVar16) goto LAB_26cf5d1d8;
            goto LAB_26cf5d1de;
          }
          *(int *)(param_2 + 1) = iVar10;
          *(int *)param_2 = iVar10;
          iVar20 = iVar10;
        }
        if (iVar7 == iVar20) {
          *(undefined1 *)(param_1 + 0x76) = 0;
        }
        *(undefined1 *)((longlong)param_2 + 0x16) = 1;
        *(float *)((longlong)param_2 + 0x1c) = fVar29;
        if ((param_3 & 0x400000) != 0) {
          *(int *)(param_2 + 1) = (int)*param_2;
        }
        iVar11 = iVar11 + 1;
        cVar18 = '\x01';
        iVar20 = iVar23;
      } while (iVar9 != iVar11);
    }
    break;
  case 0x600004:
    iVar23 = *(int *)((longlong)param_2 + 4);
    iVar9 = (int)param_2[1];
    iVar7 = *(int *)(param_1 + 0x18);
    if (iVar23 == iVar9) {
      iVar9 = (int)*param_2;
      if (iVar7 < iVar9) {
LAB_26cf5cbc0:
        *(int *)param_2 = iVar7;
        iVar9 = iVar7;
      }
      *(int *)(param_2 + 1) = iVar9;
      *(int *)((longlong)param_2 + 4) = iVar9;
    }
    else {
      if (iVar7 < iVar23) {
        *(int *)((longlong)param_2 + 4) = iVar7;
        iVar23 = iVar9;
        if (iVar7 < iVar9) goto LAB_26cf5cbc0;
joined_r0x00026cf5cbad:
        if (iVar7 == iVar23) goto LAB_26cf5cbc0;
      }
      else if (iVar7 < iVar9) {
        *(int *)(param_2 + 1) = iVar7;
        iVar9 = iVar7;
        goto joined_r0x00026cf5cbad;
      }
      *(int *)param_2 = iVar9;
    }
    iVar9 = 0;
    if (*(char *)((longlong)param_2 + 0x17) == '\0') {
      iVar9 = FUN_26cf5f9e0(param_1);
    }
    goto LAB_26cf5c4a0;
  case 0x600005:
    iVar23 = *(int *)((longlong)param_2 + 4);
    iVar9 = (int)param_2[1];
    iVar7 = *(int *)(param_1 + 0x18);
    if (iVar23 == iVar9) {
      iVar9 = (int)*param_2;
      if (iVar7 < iVar9) {
LAB_26cf5cd20:
        *(int *)param_2 = iVar7;
        iVar9 = iVar7;
      }
      *(int *)(param_2 + 1) = iVar9;
      *(int *)((longlong)param_2 + 4) = iVar9;
    }
    else {
      if (iVar7 < iVar23) {
        *(int *)((longlong)param_2 + 4) = iVar7;
        iVar23 = iVar9;
        if (iVar7 < iVar9) goto LAB_26cf5cd20;
joined_r0x00026cf5cd10:
        if (iVar7 == iVar23) goto LAB_26cf5cd20;
      }
      else if (iVar7 < iVar9) {
        *(int *)(param_2 + 1) = iVar7;
        iVar9 = iVar7;
        goto joined_r0x00026cf5cd10;
      }
      *(int *)param_2 = iVar9;
    }
    iVar9 = FUN_26cf5f440(param_1,*(undefined1 *)((longlong)param_2 + 0x17));
LAB_26cf5c4a0:
    *(int *)param_2 = iVar9;
    *(int *)(param_2 + 1) = iVar9;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    break;
  case 0x600006:
    if (*(int *)((longlong)param_2 + 4) == (int)param_2[1]) {
      *(int *)((longlong)param_2 + 4) = (int)*param_2;
    }
    *(int *)(param_2 + 1) = 0;
    *(int *)param_2 = 0;
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    break;
  case 0x600007:
    if (*(int *)((longlong)param_2 + 4) == (int)param_2[1]) {
      *(ulonglong *)((longlong)param_2 + 4) = CONCAT44((int)*param_2,(int)*param_2);
    }
    else {
      *(int *)param_2 = (int)param_2[1];
    }
    iVar9 = *(int *)(param_1 + 0x18);
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    *(int *)(param_2 + 1) = iVar9;
    *(int *)param_2 = iVar9;
    break;
  case 0x600008:
switchD_26cf5c317_caseD_200008:
    if (*(int *)((longlong)param_2 + 4) == (int)param_2[1]) {
      iVar9 = (int)*param_2;
      if (iVar9 < *(int *)(param_1 + 0x18)) {
        iVar7 = FUN_26cf5ffa0(param_1,iVar9);
        uVar8 = iVar7 - iVar9;
        lVar17 = FUN_26cf5d740(param_2 + 4,iVar9,uVar8,0);
        lVar14 = (longlong)iVar9;
        if ((lVar17 != 0) && (0 < (int)uVar8)) {
          lVar25 = lVar14;
          do {
            *(undefined1 *)((lVar17 - lVar14) + lVar25) =
                 *(undefined1 *)(*(longlong *)(param_1 + 0x20) + lVar25);
            lVar25 = lVar25 + 1;
          } while ((ulonglong)uVar8 + lVar14 != lVar25);
        }
        memmove((void *)(*(longlong *)(param_1 + 0x30) + lVar14),
                (void *)((int)uVar8 + lVar14 + *(longlong *)(param_1 + 0x30)),
                (longlong)(int)(((*(int *)(param_1 + 0x18) - uVar8) - iVar9) + 1));
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar8;
        *(undefined2 *)(param_1 + 0x73) = 0x101;
      }
      goto LAB_26cf5c3b0;
    }
    goto LAB_26cf5ccd8;
  case 0x600009:
switchD_26cf5c317_caseD_200009:
    if (*(int *)((longlong)param_2 + 4) == (int)param_2[1]) {
      uVar8 = *(uint *)(param_1 + 0x18);
      uVar22 = (uint)*param_2;
      if ((int)uVar8 < (int)(uint)*param_2) {
        *(uint *)param_2 = uVar8;
        uVar22 = uVar8;
      }
      if (0 < (int)uVar22) {
        lVar17 = *(longlong *)(param_1 + 0x20);
        lVar14 = FUN_26ce8c4c0(lVar17,(ulonglong)uVar22 + lVar17);
        iVar9 = (int)(lVar14 - lVar17);
        uVar22 = uVar22 - iVar9;
        lVar17 = FUN_26cf5d740(param_2 + 4,lVar14 - lVar17 & 0xffffffff,uVar22,0);
        lVar14 = (longlong)iVar9;
        if ((lVar17 != 0) && (0 < (int)uVar22)) {
          lVar25 = lVar14;
          do {
            *(undefined1 *)((lVar17 - lVar14) + lVar25) =
                 *(undefined1 *)(*(longlong *)(param_1 + 0x20) + lVar25);
            lVar25 = lVar25 + 1;
          } while (lVar25 != (ulonglong)uVar22 + lVar14);
        }
        memmove((void *)(*(longlong *)(param_1 + 0x30) + lVar14),
                (void *)((int)uVar22 + lVar14 + *(longlong *)(param_1 + 0x30)),
                (longlong)(int)(((*(int *)(param_1 + 0x18) - uVar22) - iVar9) + 1));
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar22;
        *(undefined2 *)(param_1 + 0x73) = 0x101;
        *(int *)param_2 = iVar9;
      }
      goto LAB_26cf5c3b0;
    }
LAB_26cf5ccd8:
    FUN_26cf5f580(param_1,param_2);
LAB_26cf5c3b0:
    *(undefined1 *)((longlong)param_2 + 0x16) = 0;
    break;
  case 0x60000c:
    iVar9 = (int)*param_2;
    iVar23 = *(int *)((longlong)param_2 + 4);
    if (*(int *)((longlong)param_2 + 4) == (int)param_2[1]) {
      *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(iVar9,iVar9);
      iVar23 = iVar9;
    }
    iVar7 = FUN_26cf5f760(param_1);
    *(int *)param_2 = iVar7;
    *(int *)(param_2 + 1) = iVar7;
    iVar9 = *(int *)(param_1 + 0x18);
    if (iVar7 == iVar23) {
      if (iVar23 <= iVar9) {
        return;
      }
      *(int *)param_2 = iVar9;
      return;
    }
    if (iVar9 < iVar23) {
LAB_26cf5ccf0:
      *(int *)((longlong)param_2 + 4) = iVar9;
      if (iVar9 < iVar7) goto LAB_26cf5c97f;
    }
    else if (iVar9 < iVar7) {
      *(int *)(param_2 + 1) = iVar9;
      if (iVar9 == iVar23) {
        *(int *)param_2 = iVar23;
        return;
      }
      goto LAB_26cf5c982;
    }
LAB_26cf5ca7c:
    *(int *)(param_2 + 1) = iVar7;
    break;
  case 0x60000d:
    uVar19 = (undefined4)*param_2;
    if (*(int *)((longlong)param_2 + 4) == (int)param_2[1]) {
      *(ulonglong *)((longlong)param_2 + 4) = CONCAT44(uVar19,uVar19);
    }
    iVar7 = FUN_26cf5fb60(param_1,*param_2 & 0xffffffff);
    *(int *)param_2 = iVar7;
    *(int *)(param_2 + 1) = iVar7;
    iVar9 = *(int *)(param_1 + 0x18);
    if (iVar7 == *(int *)((longlong)param_2 + 4)) {
      if (iVar7 <= iVar9) {
        return;
      }
      *(int *)param_2 = iVar9;
      return;
    }
    if (iVar9 < *(int *)((longlong)param_2 + 4)) goto LAB_26cf5ccf0;
    if (iVar7 <= iVar9) goto LAB_26cf5ca7c;
LAB_26cf5c97f:
    *(int *)(param_2 + 1) = iVar9;
LAB_26cf5c982:
    *(int *)param_2 = iVar9;
  }
  return;
}


/* Address: 26cf5d5a0; Name: FUN_26cf5d5a0; Status: ok */

void FUN_26cf5d5a0(longlong *param_1,undefined4 *param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  int local_20 [4];
  
  if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    lVar1 = *param_1;
    lVar3 = (longlong)(int)param_1[3] + param_1[4];
    FUN_26ce85cc0(*(undefined8 *)(lVar1 + 0x1190),*(undefined4 *)(lVar1 + 0x11a0),local_20,
                  *(undefined4 *)(lVar1 + 0x24e8),param_1[4],lVar3,lVar3,local_20,0,6);
  }
  if (param_2[1] == param_2[2]) {
    param_2[1] = *param_2;
  }
  uVar2 = FUN_26cf5dab0(param_1,param_3);
  param_2[2] = uVar2;
  *param_2 = uVar2;
  *(bool *)((longlong)param_1 + 0x76) = local_20[0] != 0;
  return;
}


/* Address: 26cf5d670; Name: FUN_26cf5d670; Status: ok */

void FUN_26cf5d670(longlong *param_1,undefined4 *param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  int local_20 [4];
  
  if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    lVar1 = *param_1;
    lVar3 = (longlong)(int)param_1[3] + param_1[4];
    FUN_26ce85cc0(*(undefined8 *)(lVar1 + 0x1190),*(undefined4 *)(lVar1 + 0x11a0),local_20,
                  *(undefined4 *)(lVar1 + 0x24e8),param_1[4],lVar3,lVar3,local_20,0,6);
  }
  uVar2 = FUN_26cf5dab0(param_1,param_3);
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  *param_2 = uVar2;
  param_2[1] = uVar2;
  param_2[2] = uVar2;
  *(bool *)((longlong)param_1 + 0x76) = local_20[0] != 0;
  return;
}


/* Address: 26cf5d740; Name: FUN_26cf5d740; Status: ok */

longlong FUN_26cf5d740(void *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  
  *(undefined2 *)((longlong)param_1 + 0xa1a) = 99;
  *(undefined4 *)((longlong)param_1 + 0xa20) = 999;
  if (*(short *)((longlong)param_1 + 0xa18) == 99) {
    sVar2 = 99;
    if (-1 < *(int *)((longlong)param_1 + 0xc)) {
      iVar1 = *(int *)((longlong)param_1 + 4);
      iVar5 = *(int *)((longlong)param_1 + 0xa1c) - iVar1;
      *(int *)((longlong)param_1 + 0xa1c) = iVar5;
      memmove((void *)((longlong)param_1 + 0x630),
              (void *)((longlong)iVar1 + (longlong)param_1 + 0x630),(longlong)iVar5);
      sVar2 = *(short *)((longlong)param_1 + 0xa18);
      if (0 < sVar2) {
        piVar3 = (int *)((longlong)param_1 + 0xc);
        do {
          if (-1 < *piVar3) {
            *piVar3 = *piVar3 - iVar1;
          }
          piVar3 = piVar3 + 4;
        } while (piVar3 != (int *)((longlong)param_1 + (ulonglong)((int)sVar2 - 1) * 0x10 + 0x1c));
      }
    }
    *(short *)((longlong)param_1 + 0xa18) = sVar2 + -1;
    memmove(param_1,(void *)((longlong)param_1 + 0x10),(longlong)(short)(sVar2 + -1) << 4);
  }
  if (param_3 < 1000) {
    iVar1 = *(int *)((longlong)param_1 + 0xa1c);
    sVar2 = *(short *)((longlong)param_1 + 0xa18);
    while( true ) {
      iVar5 = param_3 + iVar1;
      if (iVar5 < 1000) break;
      if (sVar2 < 1) {
        if (999 < iVar5) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        break;
      }
      if (-1 < *(int *)((longlong)param_1 + 0xc)) {
        iVar5 = *(int *)((longlong)param_1 + 4);
        *(int *)((longlong)param_1 + 0xa1c) = iVar1 - iVar5;
        memmove((void *)((longlong)param_1 + 0x630),
                (void *)((longlong)param_1 + (longlong)iVar5 + 0x630),(longlong)(iVar1 - iVar5));
        sVar2 = *(short *)((longlong)param_1 + 0xa18);
        if (0 < sVar2) {
          piVar3 = (int *)((longlong)param_1 + 0xc);
          do {
            if (-1 < *piVar3) {
              *piVar3 = *piVar3 - iVar5;
            }
            piVar3 = piVar3 + 4;
          } while (piVar3 != (int *)((longlong)param_1 + (ulonglong)((int)sVar2 - 1) * 0x10 + 0x1c))
          ;
        }
      }
      *(short *)((longlong)param_1 + 0xa18) = sVar2 + -1;
      memmove(param_1,(void *)((longlong)param_1 + 0x10),(longlong)(short)(sVar2 + -1) << 4);
      iVar1 = *(int *)((longlong)param_1 + 0xa1c);
      sVar2 = *(short *)((longlong)param_1 + 0xa18);
    }
    lVar4 = (longlong)sVar2 * 0x10;
    *(short *)((longlong)param_1 + 0xa18) = sVar2 + 1;
    *(undefined4 *)((longlong)param_1 + lVar4) = param_2;
    *(int *)((longlong)param_1 + lVar4 + 4) = param_3;
    *(undefined4 *)((longlong)param_1 + lVar4 + 8) = param_4;
    if (param_3 != 0) {
      *(int *)((longlong)param_1 + lVar4 + 0xc) = iVar1;
      *(int *)((longlong)param_1 + 0xa1c) = iVar5;
      return (longlong)param_1 + (longlong)iVar1 + 0x630;
    }
    *(undefined4 *)((longlong)param_1 + lVar4 + 0xc) = 0xffffffff;
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0xa1c) = 0;
    *(undefined2 *)((longlong)param_1 + 0xa18) = 0;
  }
  return 0;
}


/* Address: 26cf5d9c0; Name: FUN_26cf5d9c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_26cf5d9c0(longlong *param_1,int param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  float *pfVar4;
  float fVar5;
  uint local_10;
  float local_c;
  
  FUN_26ce85100(&local_10,(longlong)param_2 + (longlong)param_3 + param_1[4],
                param_1[4] + (longlong)(int)param_1[3]);
  if (local_10 != 10) {
    lVar1 = *param_1;
    piVar2 = *(int **)(lVar1 + 0x1198);
    if ((*piVar2 <= (int)local_10) ||
       (fVar5 = *(float *)(*(longlong *)(piVar2 + 2) + (ulonglong)local_10 * 4), fVar5 < 0.0)) {
      if ((_DAT_26d08da04 <= (float)piVar2[5]) || ((*(byte *)((longlong)piVar2 + 0x4f) & 0x10) != 0)
         ) {
        local_c = 0.0;
        lVar3 = FUN_26ce95880(piVar2,local_10,&local_c);
        pfVar4 = &local_c;
        if (lVar3 != 0) {
          pfVar4 = (float *)(lVar3 + 4);
        }
        fVar5 = *pfVar4;
      }
      else {
        lVar3 = FUN_26ce95880(piVar2,local_10,0);
        pfVar4 = (float *)(piVar2 + 4);
        if (lVar3 != 0) {
          pfVar4 = (float *)(lVar3 + 4);
        }
        fVar5 = *pfVar4;
      }
    }
    return fVar5 * *(float *)(lVar1 + 0x11a8);
  }
  return DAT_26d08d9b0;
}


/* Address: 26cf5dab0; Name: FUN_26cf5dab0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf5dab0(longlong *param_1,float param_2,float param_3,uint *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined8 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  float fVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint *puVar15;
  size_t sVar16;
  float *pfVar17;
  uint *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  uint uVar22;
  char *_Str;
  longlong lVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  longlong lVar27;
  char *pcVar28;
  int iVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  ulonglong local_108;
  uint local_d0;
  float local_cc [35];
  
  uVar13 = *(uint *)(param_1 + 3);
  local_108 = (ulonglong)uVar13;
  *param_4 = 0;
  fVar11 = DAT_26d08da50;
  if ((int)uVar13 < 1) {
LAB_26cf5e2c0:
    *param_4 = 1;
    return local_108;
  }
  fVar35 = 0.0;
  uVar22 = 0;
LAB_26cf5dbf9:
  lVar23 = *param_1;
  fVar32 = *(float *)(lVar23 + 0x24e8);
  puVar4 = *(undefined8 **)(lVar23 + 0x1190);
  _Str = (char *)(param_1[4] + (longlong)(int)uVar22);
  fVar1 = *(float *)(lVar23 + 0x11a0);
  pcVar26 = (char *)(param_1[4] + (longlong)(int)param_1[3]);
  if (pcVar26 == (char *)0x0) {
    sVar16 = strlen(_Str);
    pcVar26 = _Str + sVar16;
  }
  puVar15 = (uint *)*puVar4;
  if (((puVar15 == (uint *)0x0) ||
      (fVar36 = (float)puVar15[5], (float)(int)(fVar1 + fVar11) != fVar36)) ||
     (*(float *)((longlong)puVar4 + 0x14) != (float)puVar15[6])) {
    lVar23 = *(longlong *)(puVar4[1] + 0x2b0);
    puVar15 = (uint *)FUN_26ce882e0(puVar4[1],puVar4);
    if (puVar15 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    fVar36 = (float)puVar15[5];
    puVar15[0x14] = *(uint *)(lVar23 + 0xa4);
    *puVar4 = puVar15;
  }
  if (pcVar26 <= _Str) {
    return local_108;
  }
  fVar36 = fVar1 / fVar36;
  iVar21 = (int)_Str;
  if (0.0 < fVar32) {
    uVar37 = 6;
    pcVar14 = (char *)FUN_26ce8a9c0(puVar4);
    auVar34 = (undefined1  [16])0x0;
    pcVar28 = (char *)0x0;
    do {
      if (pcVar14 <= _Str) goto LAB_26cf5db90;
      lVar23 = 1;
      uVar10 = (int)*_Str;
      if (0x7f < (uint)(int)*_Str) {
        iVar12 = FUN_26ce85100(&local_d0,_Str,pcVar26,_Str,fVar32,uVar37);
        auVar34 = ZEXT416(auVar34._0_4_);
        lVar23 = (longlong)iVar12;
        uVar10 = local_d0;
      }
      fVar31 = auVar34._0_4_;
      uVar20 = (ulonglong)uVar10;
      pcVar25 = _Str + lVar23;
      pcVar24 = pcVar25;
      if (uVar10 == 10) goto LAB_26cf5dd33;
      auVar33 = auVar34;
      if (uVar10 != 0xd) {
        if ((*puVar15 <= uVar10) ||
           (fVar2 = *(float *)(*(longlong *)(puVar15 + 2) + uVar20 * 4),
           auVar33 = ZEXT416((uint)fVar2), fVar2 < 0.0)) {
          if ((_DAT_26d08da04 <= (float)puVar15[5]) ||
             ((*(byte *)((longlong)puVar15 + 0x4f) & 0x10) != 0)) {
            local_cc[0] = 0.0;
            lVar23 = FUN_26ce95880(puVar15,uVar20,local_cc);
            auVar34 = ZEXT416((uint)fVar31);
            pfVar17 = local_cc;
            if (lVar23 != 0) {
              pfVar17 = (float *)(lVar23 + 4);
            }
            auVar33 = ZEXT416((uint)*pfVar17);
          }
          else {
            lVar23 = FUN_26ce95880(puVar15,uVar20,0);
            auVar34 = ZEXT416((uint)fVar31);
            puVar18 = puVar15 + 4;
            if (lVar23 != 0) {
              puVar18 = (uint *)(lVar23 + 4);
            }
            auVar33 = ZEXT416(*puVar18);
          }
        }
        auVar33._0_4_ = auVar33._0_4_ * fVar36 + auVar34._0_4_;
        if (DAT_26d08da20 <= auVar33._0_4_) goto LAB_26cf5dd0d;
      }
      auVar34 = auVar33;
      if (pcVar26 <= pcVar25) goto LAB_26cf5e2f0;
      bVar30 = pcVar28 == (char *)0x0;
      _Str = pcVar25;
      pcVar28 = pcVar14;
    } while (bVar30);
    if (pcVar25 < pcVar14) {
      cVar3 = *pcVar25;
      while( true ) {
        lVar23 = 1;
        uVar10 = (int)cVar3;
        if (0x7f < (uint)(int)cVar3) {
          iVar12 = FUN_26ce85100(&local_d0,pcVar25);
          lVar23 = (longlong)iVar12;
          uVar10 = local_d0;
        }
        uVar20 = (ulonglong)uVar10;
        fVar31 = auVar34._0_4_;
        _Str = pcVar25 + lVar23;
        pcVar24 = _Str;
        if (uVar10 == 10) goto LAB_26cf5dd33;
        if (uVar10 != 0xd) {
          if ((*puVar15 <= uVar10) ||
             (fVar32 = *(float *)(*(longlong *)(puVar15 + 2) + uVar20 * 4),
             auVar33 = ZEXT416((uint)fVar32), fVar32 < 0.0)) {
            if ((_DAT_26d08da04 <= (float)puVar15[5]) ||
               ((*(byte *)((longlong)puVar15 + 0x4f) & 0x10) != 0)) {
              local_cc[0] = 0.0;
              lVar23 = FUN_26ce95880(puVar15,uVar20,local_cc);
              pfVar17 = local_cc;
              if (lVar23 != 0) {
                pfVar17 = (float *)(lVar23 + 4);
              }
              auVar33 = ZEXT416((uint)*pfVar17);
            }
            else {
              lVar23 = FUN_26ce95880(puVar15,uVar20,0);
              puVar18 = puVar15 + 4;
              if (lVar23 != 0) {
                puVar18 = (uint *)(lVar23 + 4);
              }
              auVar33 = ZEXT416(*puVar18);
            }
          }
          fVar31 = auVar33._0_4_ * fVar36 + fVar31;
          if (DAT_26d08da20 <= fVar31) goto LAB_26cf5e2f0;
          auVar34._4_4_ = 0;
          auVar34._0_4_ = fVar31;
          auVar34._8_4_ = auVar33._8_4_;
          auVar34._12_4_ = auVar33._12_4_;
        }
        if (pcVar26 <= _Str) goto LAB_26cf5dd0d;
        if (pcVar14 <= _Str) break;
        cVar3 = *_Str;
        pcVar25 = _Str;
      }
    }
LAB_26cf5db90:
    if (auVar34._0_4_ <= 0.0) {
      auVar7._12_4_ = 0;
      auVar7._0_12_ = auVar34._4_12_;
      auVar34 = auVar7 << 0x20;
    }
    fVar31 = auVar34._0_4_;
    if (_Str < pcVar26) {
      _Str = _Str + (*_Str == '\n');
    }
    goto LAB_26cf5dbb0;
  }
  auVar34 = (undefined1  [16])0x0;
  do {
    fVar31 = auVar34._0_4_;
    lVar23 = 1;
    uVar10 = (int)*_Str;
    if (0x7f < (uint)(int)*_Str) {
      iVar12 = FUN_26ce85100(&local_d0,_Str,pcVar26);
      lVar23 = (longlong)iVar12;
      uVar10 = local_d0;
    }
    uVar20 = (ulonglong)uVar10;
    pcVar24 = _Str + lVar23;
    if (uVar10 == 10) goto LAB_26cf5dd33;
    if (uVar10 != 0xd) {
      if ((*puVar15 <= uVar10) ||
         (fVar32 = *(float *)(*(longlong *)(puVar15 + 2) + uVar20 * 4), fVar32 < 0.0)) {
        if ((_DAT_26d08da04 <= (float)puVar15[5]) ||
           ((*(byte *)((longlong)puVar15 + 0x4f) & 0x10) != 0)) {
          local_cc[0] = 0.0;
          lVar23 = FUN_26ce95880(puVar15,uVar20,local_cc);
          pfVar17 = (float *)(lVar23 + 4);
          if (lVar23 == 0) {
            pfVar17 = local_cc;
          }
          fVar32 = *pfVar17;
        }
        else {
          lVar23 = FUN_26ce95880(puVar15,uVar20,0);
          pfVar17 = (float *)(lVar23 + 4);
          if (lVar23 == 0) {
            pfVar17 = (float *)(puVar15 + 4);
          }
          fVar32 = *pfVar17;
        }
      }
      fVar31 = fVar32 * fVar36 + fVar31;
      if (DAT_26d08da20 <= fVar31) break;
      auVar34 = ZEXT416((uint)fVar31);
    }
    _Str = pcVar24;
  } while (pcVar24 < pcVar26);
LAB_26cf5dd0d:
  fVar32 = 0.0;
  if (auVar34._0_4_ <= 0.0) {
    auVar8._12_4_ = 0;
    auVar8._0_12_ = auVar34._4_12_;
    auVar34 = auVar8 << 0x20;
  }
  fVar31 = auVar34._0_4_;
  iVar21 = (int)_Str - iVar21;
  goto LAB_26cf5dd20;
LAB_26cf5e2f0:
  fVar32 = 0.0;
  if (auVar34._0_4_ <= 0.0) {
    auVar9._12_4_ = 0;
    auVar9._0_12_ = auVar34._4_12_;
    auVar34 = auVar9 << 0x20;
  }
  fVar31 = auVar34._0_4_;
  iVar21 = (int)pcVar25 - iVar21;
  goto LAB_26cf5dd20;
LAB_26cf5dd33:
  fVar31 = (float)(-(uint)(0.0 < fVar31) & (uint)fVar31);
  _Str = pcVar24;
LAB_26cf5dbb0:
  fVar32 = fVar1 + 0.0;
  iVar21 = (int)_Str - iVar21;
  if (fVar32 != 0.0) goto LAB_26cf5dbc0;
LAB_26cf5dd20:
  fVar32 = fVar32 + fVar1;
LAB_26cf5dbc0:
  fVar1 = DAT_26d08d9b0;
  if (iVar21 < 1) {
    return local_108;
  }
  if ((uVar22 != 0) || (fVar35 + 0.0 <= param_3)) {
    fVar35 = fVar35 + fVar32;
    if (fVar35 <= param_3) {
      uVar22 = uVar22 + iVar21;
      if ((int)uVar13 <= (int)uVar22) goto LAB_26cf5e2c0;
      goto LAB_26cf5dbf9;
    }
    if ((int)uVar13 <= (int)uVar22) goto LAB_26cf5e2c0;
    if (0.0 <= param_2) {
      lVar23 = param_1[4];
      if (param_2 < fVar31) {
        iVar12 = (int)param_1[3];
        iVar29 = 0;
        fVar35 = 0.0;
        do {
          lVar27 = (longlong)iVar29 + (longlong)(int)uVar22;
          FUN_26ce85100(&local_d0,lVar23 + lVar27,lVar23 + iVar12);
          fVar32 = fVar1;
          if (local_d0 != 10) {
            lVar23 = *param_1;
            piVar5 = *(int **)(lVar23 + 0x1198);
            if ((*piVar5 <= (int)local_d0) ||
               (fVar32 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)local_d0 * 4),
               fVar32 < 0.0)) {
              if ((_DAT_26d08da04 <= (float)piVar5[5]) ||
                 ((*(byte *)((longlong)piVar5 + 0x4f) & 0x10) != 0)) {
                local_cc[0] = 0.0;
                lVar19 = FUN_26ce95880(piVar5,local_d0,local_cc);
                pfVar17 = local_cc;
                if (lVar19 != 0) {
                  pfVar17 = (float *)(lVar19 + 4);
                }
                fVar32 = *pfVar17;
              }
              else {
                lVar19 = FUN_26ce95880(piVar5,local_d0,0);
                pfVar17 = (float *)(piVar5 + 4);
                if (lVar19 != 0) {
                  pfVar17 = (float *)(lVar19 + 4);
                }
                fVar32 = *pfVar17;
              }
            }
            fVar32 = fVar32 * *(float *)(lVar23 + 0x11a8);
          }
          uVar13 = iVar29 + uVar22;
          local_108 = (ulonglong)uVar13;
          if (param_2 < fVar35 + fVar32) {
            *param_4 = (uint)(iVar29 != 0);
            if (param_2 < fVar32 * fVar11 + fVar35) {
              return local_108;
            }
            uVar20 = FUN_26cf5ffa0(param_1,uVar13);
            return uVar20;
          }
          iVar12 = (int)param_1[3];
          lVar23 = param_1[4];
          iVar29 = iVar12 + 1;
          if ((int)uVar13 < iVar12) {
            iVar29 = FUN_26ce85100(local_cc,lVar23 + lVar27,lVar23 + iVar12);
            iVar29 = uVar13 + iVar29;
          }
          iVar29 = iVar29 - uVar22;
          fVar35 = fVar35 + fVar32;
        } while (iVar29 < iVar21);
      }
      *param_4 = 1;
      uVar13 = (uVar22 + iVar21) - 1;
      if (*(char *)(lVar23 + (int)uVar13) != '\n') {
        uVar13 = uVar22 + iVar21;
      }
      local_108 = (ulonglong)uVar13;
      return local_108;
    }
  }
  local_108 = (ulonglong)uVar22;
  return local_108;
}


/* Address: 26cf5e400; Name: FUN_26cf5e400; Status: ok */

void FUN_26cf5e400(undefined4 *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 local_20 [2];
  
  lVar1 = *param_2;
  lVar2 = (longlong)(int)param_2[3] + param_2[4];
  local_20[0] = 0;
  lVar4 = param_2[4] + (longlong)param_3;
  uVar3 = FUN_26ce85cc0(*(undefined8 *)(lVar1 + 0x1190),*(undefined4 *)(lVar1 + 0x11a0),
                        DAT_26d08da20,*(undefined4 *)(lVar1 + 0x24e8),lVar4,lVar2,lVar2,local_20,0,6
                       );
  *param_1 = 0;
  *(undefined8 *)(param_1 + 1) = uVar3;
  param_1[3] = 0;
  param_1[4] = (int)((ulonglong)uVar3 >> 0x20);
  param_1[5] = (int)local_20[0] - (int)lVar4;
  return;
}


/* Address: 26cf5e4b0; Name: FUN_26cf5e4b0; Status: ok */

void FUN_26cf5e4b0(longlong param_1,int param_2,int param_3)

{
  memmove((void *)(*(longlong *)(param_1 + 0x30) + (longlong)param_2),
          (void *)((longlong)param_3 + (longlong)param_2 + *(longlong *)(param_1 + 0x30)),
          (longlong)(((*(int *)(param_1 + 0x18) - param_3) - param_2) + 1));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - param_3;
  *(undefined2 *)(param_1 + 0x73) = 0x101;
  return;
}


/* Address: 26cf5e500; Name: FUN_26cf5e500; Status: ok */

int FUN_26cf5e500(longlong param_1,uint param_2,void *param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int local_2c;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  iVar6 = ~uVar2 + *(int *)(param_1 + 0x58);
  uVar3 = *(uint *)(param_1 + 0x10) & 0x400000;
  if ((uVar3 == 0) && (iVar6 < param_4)) {
    if (iVar6 == 0) {
      return 0;
    }
    pvVar5 = (void *)((longlong)param_3 + (longlong)iVar6);
    pvVar8 = pvVar5;
    do {
      if (pvVar8 <= param_3) {
        iVar4 = FUN_26ce85100(&local_2c,param_3,(longlong)param_4 + (longlong)param_3);
        if ((local_2c == 0xfffd) || (pvVar8 = pvVar5, iVar6 < iVar4)) {
          return 0;
        }
        goto LAB_26cf5e72f;
      }
      pcVar1 = (char *)((longlong)pvVar8 + -1);
      pvVar8 = (void *)((longlong)pvVar8 + -1);
    } while (((int)*pcVar1 & 0xc0U) == 0x80);
    iVar6 = FUN_26ce85100(&local_2c,pvVar8,(longlong)param_4 + (longlong)param_3);
    if ((local_2c != 0xfffd) && (iVar6 <= (int)pvVar5 - (int)pvVar8)) {
      pvVar8 = pvVar5;
    }
LAB_26cf5e72f:
    param_4 = (int)pvVar8 - (int)param_3;
    if (param_4 == 0) {
      return 0;
    }
    pvVar5 = *(void **)(param_1 + 0x30);
    goto LAB_26cf5e551;
  }
  if (param_4 == 0) {
    return 0;
  }
  if (((int)(uVar2 + param_4) < *(int *)(param_1 + 0x28)) || (uVar3 == 0)) {
    pvVar5 = *(void **)(param_1 + 0x30);
    goto LAB_26cf5e551;
  }
  iVar6 = 0x20;
  if (0x1f < param_4) {
    iVar6 = param_4;
  }
  iVar6 = uVar2 + 1 + iVar6;
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 < iVar6) {
    if (iVar4 == 0) {
      iVar7 = 8;
      if (7 < iVar6) {
        iVar7 = iVar6;
      }
    }
    else {
      iVar7 = iVar4 / 2 + iVar4;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      if (iVar7 <= iVar4) goto LAB_26cf5e76a;
    }
    pvVar5 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x30) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(param_1 + 0x30),(longlong)*(int *)(param_1 + 0x28));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x30),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x30) = pvVar5;
    *(int *)(param_1 + 0x2c) = iVar7;
  }
  else {
LAB_26cf5e76a:
    pvVar5 = *(void **)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x28) = iVar6;
  *(void **)(param_1 + 0x20) = pvVar5;
LAB_26cf5e551:
  pvVar8 = (void *)((longlong)pvVar5 + (longlong)(int)param_2);
  if (uVar2 != param_2) {
    memmove((void *)((longlong)pvVar5 + (longlong)(int)param_2 + (longlong)param_4),pvVar8,
            (longlong)(int)(uVar2 - param_2));
  }
  memcpy(pvVar8,param_3,(longlong)param_4);
  *(undefined2 *)(param_1 + 0x73) = 0x101;
  iVar6 = *(int *)(param_1 + 0x18) + param_4;
  *(int *)(param_1 + 0x18) = iVar6;
  *(undefined1 *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar6) = 0;
  return param_4;
}


/* Address: 26cf5e7a0; Name: FUN_26cf5e7a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf5e7a0(float *param_1,longlong *param_2,float param_3,int param_4)

{
  float fVar1;
  undefined8 *puVar2;
  int *piVar3;
  code *pcVar4;
  float fVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  longlong lVar9;
  size_t sVar10;
  longlong lVar11;
  float *pfVar12;
  undefined8 uVar13;
  uint uVar14;
  ulonglong uVar16;
  float fVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  char *pcVar21;
  char *_Str;
  float fVar22;
  bool bVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float local_ac;
  uint local_a4;
  float local_a0 [24];
  ulonglong uVar15;
  
  fVar1 = *(float *)(param_2 + 3);
  if ((param_3 == fVar1) && (param_4 != 0)) {
    lVar11 = (longlong)(int)fVar1 + param_2[4];
    uVar13 = *(undefined8 *)(*param_2 + 0x1190);
    uVar13 = FUN_26ce85cc0(uVar13,uVar13,fVar1,*(undefined4 *)(*param_2 + 0x24e8),param_2[4],lVar11,
                           lVar11,local_a0,0,6);
    param_1[1] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = fVar1;
    param_1[2] = (float)((ulonglong)uVar13 >> 0x20);
    *param_1 = (float)uVar13;
    return;
  }
  lVar11 = param_2[4];
  param_1[1] = 0.0;
  fVar5 = DAT_26d08da50;
  local_ac = 0.0;
  fVar27 = fVar1;
  fVar22 = 0.0;
LAB_26cf5e8fa:
  lVar9 = *param_2;
  _Str = (char *)((int)fVar22 + lVar11);
  fVar26 = *(float *)(lVar9 + 0x24e8);
  fVar17 = *(float *)(lVar9 + 0x11a0);
  puVar2 = *(undefined8 **)(lVar9 + 0x1190);
  pcVar19 = (char *)(lVar11 + (int)fVar27);
  if (pcVar19 == (char *)0x0) {
    sVar10 = strlen(_Str);
    pcVar19 = _Str + sVar10;
  }
  puVar8 = (uint *)*puVar2;
  if (((puVar8 == (uint *)0x0) ||
      (fVar27 = (float)puVar8[5], (float)(int)(fVar17 + fVar5) != fVar27)) ||
     (*(float *)((longlong)puVar2 + 0x14) != (float)puVar8[6])) {
    lVar11 = *(longlong *)(puVar2[1] + 0x2b0);
    puVar8 = (uint *)FUN_26ce882e0();
    if (puVar8 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    fVar27 = (float)puVar8[5];
    puVar8[0x14] = *(uint *)(lVar11 + 0xa4);
    *puVar2 = puVar8;
  }
  if (pcVar19 <= _Str) {
    fVar27 = 0.0;
    auVar25 = (undefined1  [16])0x0;
    fVar26 = fVar22;
    goto LAB_26cf5ea60;
  }
  fVar27 = fVar17 / fVar27;
  iVar20 = (int)_Str;
  if (fVar26 <= 0.0) {
    fVar26 = 0.0;
    uVar14 = (uint)*_Str;
    if (0x7f < uVar14) goto LAB_26cf5ea19;
    while (pcVar18 = _Str + 1, uVar14 != 10) {
      while( true ) {
        uVar15 = (ulonglong)uVar14;
        if (uVar14 != 0xd) {
          if ((*puVar8 <= uVar14) ||
             (fVar24 = *(float *)(*(longlong *)(puVar8 + 2) + uVar15 * 4), fVar24 < 0.0)) {
            if ((_DAT_26d08da04 <= (float)puVar8[5]) ||
               ((*(byte *)((longlong)puVar8 + 0x4f) & 0x10) != 0)) {
              local_a0[0] = 0.0;
              lVar11 = FUN_26ce95880(puVar8,uVar15,local_a0);
              pfVar12 = (float *)(lVar11 + 4);
              if (lVar11 == 0) {
                pfVar12 = local_a0;
              }
              fVar24 = *pfVar12;
            }
            else {
              lVar11 = FUN_26ce95880(puVar8,uVar15,0);
              pfVar12 = (float *)(lVar11 + 4);
              if (lVar11 == 0) {
                pfVar12 = (float *)(puVar8 + 4);
              }
              fVar24 = *pfVar12;
            }
          }
          fVar26 = fVar26 + fVar24 * fVar27;
          if (DAT_26d08da20 <= fVar26) goto LAB_26cf5f0ae;
        }
        if (pcVar19 <= pcVar18) goto LAB_26cf5f037;
        uVar14 = (uint)*pcVar18;
        _Str = pcVar18;
        if (uVar14 < 0x80) break;
LAB_26cf5ea19:
        iVar6 = FUN_26ce85100(&local_a4,_Str);
        pcVar18 = _Str + iVar6;
        uVar14 = local_a4;
        if (local_a4 == 10) goto LAB_26cf5ea38;
      }
    }
LAB_26cf5ea38:
    auVar25 = ZEXT416((uint)(fVar17 + 0.0));
    goto LAB_26cf5e8aa;
  }
  uVar15 = (ulonglong)(uint)fVar26;
  uVar13 = 6;
  fVar26 = 0.0;
  pcVar7 = (char *)FUN_26ce8a9c0(puVar2);
  pcVar21 = (char *)0x0;
  do {
    pcVar18 = _Str;
    if (pcVar7 <= _Str) goto LAB_26cf5e890;
    lVar11 = 1;
    uVar14 = (int)*_Str;
    if (0x7f < (uint)(int)*_Str) {
      iVar6 = FUN_26ce85100(&local_a4,_Str,pcVar19,param_1,uVar15,uVar13);
      lVar11 = (longlong)iVar6;
      uVar14 = local_a4;
    }
    uVar16 = (ulonglong)uVar14;
    pcVar18 = _Str + lVar11;
    if (uVar14 == 10) {
      auVar25 = ZEXT416((uint)(fVar17 + 0.0));
      goto LAB_26cf5e8aa;
    }
    if (uVar14 != 0xd) {
      if ((*puVar8 <= uVar14) ||
         (fVar24 = *(float *)(*(longlong *)(puVar8 + 2) + uVar16 * 4), fVar24 < 0.0)) {
        if ((_DAT_26d08da04 <= (float)puVar8[5]) ||
           ((*(byte *)((longlong)puVar8 + 0x4f) & 0x10) != 0)) {
          local_a0[0] = 0.0;
          lVar11 = FUN_26ce95880(puVar8,uVar16,local_a0);
          pfVar12 = local_a0;
          if (lVar11 != 0) {
            pfVar12 = (float *)(lVar11 + 4);
          }
          fVar24 = *pfVar12;
        }
        else {
          lVar11 = FUN_26ce95880(puVar8,uVar16,0);
          pfVar12 = (float *)(puVar8 + 4);
          if (lVar11 != 0) {
            pfVar12 = (float *)(lVar11 + 4);
          }
          fVar24 = *pfVar12;
        }
      }
      fVar26 = fVar26 + fVar24 * fVar27;
      if (DAT_26d08da20 <= fVar26) goto LAB_26cf5f0ae;
    }
    if (pcVar19 <= pcVar18) goto LAB_26cf5f037;
    bVar23 = pcVar21 == (char *)0x0;
    _Str = pcVar18;
    pcVar21 = pcVar7;
  } while (bVar23);
  do {
    pcVar18 = _Str;
    if (pcVar7 <= _Str) goto LAB_26cf5e890;
    lVar11 = 1;
    uVar14 = (int)*_Str;
    if (0x7f < (uint)(int)*_Str) {
      iVar6 = FUN_26ce85100(&local_a4,_Str,pcVar19);
      lVar11 = (longlong)iVar6;
      uVar14 = local_a4;
    }
    uVar15 = (ulonglong)uVar14;
    pcVar18 = _Str + lVar11;
    if (uVar14 == 10) {
      auVar25 = ZEXT416((uint)(fVar17 + 0.0));
      goto LAB_26cf5e8aa;
    }
    if (uVar14 != 0xd) {
      if ((*puVar8 <= uVar14) ||
         (fVar24 = *(float *)(*(longlong *)(puVar8 + 2) + uVar15 * 4), fVar24 < 0.0)) {
        if ((_DAT_26d08da04 <= (float)puVar8[5]) ||
           ((*(byte *)((longlong)puVar8 + 0x4f) & 0x10) != 0)) {
          local_a0[0] = 0.0;
          lVar11 = FUN_26ce95880(puVar8,uVar15,local_a0);
          pfVar12 = local_a0;
          if (lVar11 != 0) {
            pfVar12 = (float *)(lVar11 + 4);
          }
          fVar24 = *pfVar12;
        }
        else {
          lVar11 = FUN_26ce95880(puVar8,uVar15,0);
          pfVar12 = (float *)(puVar8 + 4);
          if (lVar11 != 0) {
            pfVar12 = (float *)(lVar11 + 4);
          }
          fVar24 = *pfVar12;
        }
      }
      fVar26 = fVar26 + fVar24 * fVar27;
      if (DAT_26d08da20 <= fVar26) goto LAB_26cf5f0ae;
    }
    _Str = pcVar18;
  } while (pcVar18 < pcVar19);
LAB_26cf5f037:
  fVar27 = (float)((int)pcVar18 - iVar20);
  auVar25._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar25._0_4_ = fVar17 + 0.0;
  fVar26 = (float)((int)fVar22 + (int)fVar27);
  goto joined_r0x00026cf5e8c4;
LAB_26cf5e890:
  auVar25 = ZEXT416((uint)(fVar17 + 0.0));
  if (pcVar18 < pcVar19) {
    pcVar18 = pcVar18 + (*pcVar18 == '\n');
  }
LAB_26cf5e8aa:
  fVar27 = (float)((int)pcVar18 - iVar20);
  fVar26 = (float)((int)fVar27 + (int)fVar22);
  if (auVar25._0_4_ == 0.0) {
LAB_26cf5ea60:
    auVar25._0_4_ = auVar25._0_4_ + fVar17;
  }
joined_r0x00026cf5e8c4:
  fVar24 = auVar25._0_4_;
  fVar17 = fVar22;
  if ((int)param_3 < (int)fVar26) goto LAB_26cf5eac2;
  if (((*(char *)((longlong)param_2 + 0x76) == '\x01') && (0 < (int)*(float *)param_2[1])) &&
     (*(float *)param_2[1] == fVar26)) {
    lVar11 = param_2[4];
    if (*(char *)(lVar11 + (ulonglong)((int)fVar26 - 1)) != '\n') goto LAB_26cf5eac2;
    if (fVar1 == fVar26) goto LAB_26cf5eab0;
  }
  else {
    if (fVar1 == fVar26) {
      if ((0 < (int)fVar26) && (*(char *)(param_2[4] + (ulonglong)((int)fVar26 - 1)) != '\n'))
      goto LAB_26cf5eac2;
LAB_26cf5eab0:
      fVar27 = 0.0;
      param_1[1] = param_1[1] + fVar24;
      fVar17 = fVar26;
      local_ac = fVar22;
LAB_26cf5eac2:
      param_1[3] = fVar17;
      param_1[4] = fVar27;
      param_1[5] = local_ac;
      *param_1 = 0.0;
      param_1[2] = fVar24;
      fVar1 = DAT_26d08d9b0;
      if ((int)fVar17 < (int)param_3) {
        iVar20 = (int)param_2[3];
        do {
          while( true ) {
            FUN_26ce85100(&local_a4,param_2[4] + (longlong)(int)fVar17,param_2[4] + (longlong)iVar20
                         );
            fVar27 = fVar1;
            if (local_a4 != 10) {
              lVar11 = *param_2;
              piVar3 = *(int **)(lVar11 + 0x1198);
              if ((*piVar3 <= (int)local_a4) ||
                 (fVar27 = *(float *)(*(longlong *)(piVar3 + 2) + (ulonglong)local_a4 * 4),
                 fVar27 < 0.0)) {
                if ((_DAT_26d08da04 <= (float)piVar3[5]) ||
                   ((*(byte *)((longlong)piVar3 + 0x4f) & 0x10) != 0)) {
                  local_a0[0] = 0.0;
                  lVar9 = FUN_26ce95880(piVar3,local_a4,local_a0);
                  iVar20 = (int)param_2[3];
                  pfVar12 = local_a0;
                  if (lVar9 != 0) {
                    pfVar12 = (float *)(lVar9 + 4);
                  }
                  fVar27 = *pfVar12;
                }
                else {
                  lVar9 = FUN_26ce95880(piVar3,local_a4,0);
                  iVar20 = (int)param_2[3];
                  pfVar12 = (float *)(piVar3 + 4);
                  if (lVar9 != 0) {
                    pfVar12 = (float *)(lVar9 + 4);
                  }
                  fVar27 = *pfVar12;
                }
              }
              fVar27 = fVar27 * *(float *)(lVar11 + 0x11a8);
            }
            *param_1 = fVar27 + *param_1;
            if ((int)fVar17 < iVar20) break;
            fVar17 = (float)(iVar20 + 1);
            if ((int)param_3 <= (int)fVar17) {
              return;
            }
          }
          iVar6 = FUN_26ce85100(local_a0,param_2[4] + (longlong)(int)fVar17,
                                param_2[4] + (longlong)iVar20);
          fVar17 = (float)((int)fVar17 + iVar6);
        } while ((int)fVar17 < (int)param_3);
      }
      return;
    }
    lVar11 = param_2[4];
  }
  fVar27 = *(float *)(param_2 + 3);
  param_1[1] = fVar24 + param_1[1];
  local_ac = fVar22;
  fVar22 = fVar26;
  goto LAB_26cf5e8fa;
LAB_26cf5f0ae:
  fVar27 = (float)((int)_Str - iVar20);
  auVar25._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar25._0_4_ = fVar17 + 0.0;
  fVar26 = (float)((int)fVar27 + (int)fVar22);
  goto joined_r0x00026cf5e8c4;
}


/* Address: 26cf5f100; Name: FUN_26cf5f100; Status: ok */

uint FUN_26cf5f100(longlong param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  bool bVar4;
  int *piVar5;
  ulonglong uVar6;
  int *piVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  int local_10;
  int local_c;
  
  uVar3 = *(ulonglong *)(param_1 + 0x20);
  uVar6 = param_2 + uVar3;
  do {
    uVar8 = uVar3;
    if (uVar6 <= uVar3) break;
    pcVar1 = (char *)(uVar6 - 1);
    uVar6 = uVar6 - 1;
    uVar8 = uVar6;
  } while (((int)*pcVar1 & 0xc0U) == 0x80);
  iVar2 = *(int *)(param_1 + 0x18);
  FUN_26ce85100(&local_c);
  FUN_26ce85100(&local_10,uVar8,uVar3 + (longlong)iVar2);
  piVar5 = &DAT_26d12fec0;
  piVar7 = &DAT_26d12fec0;
  do {
    if (local_10 == *piVar7) {
      bVar4 = true;
      uVar10 = 1;
      goto LAB_26cf5f1a9;
    }
    piVar7 = piVar7 + 1;
  } while (piVar7 != (int *)&DAT_26d12ff34);
  uVar10 = 0;
  bVar4 = (local_10 == 0x20 || local_10 == 9) || local_10 == 0x3000;
LAB_26cf5f1a9:
  do {
    if (local_c == *piVar5) {
      uVar9 = 1;
      goto LAB_26cf5f1b2;
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != (int *)&DAT_26d12ff34);
  if (((local_c == 0x20 || local_c == 9) || local_c == 0x3000) || (uVar9 = 1, !bVar4)) {
    uVar9 = 0;
LAB_26cf5f1b2:
    uVar9 = (uVar10 ^ 1) & uVar9;
  }
  return uVar9;
}


/* Address: 26cf5f220; Name: FUN_26cf5f220; Status: ok */

void * FUN_26cf5f220(void *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined2 *)((longlong)param_1 + 0xa1a) = 99;
  *(undefined4 *)((longlong)param_1 + 0xa20) = 999;
  if (*(short *)((longlong)param_1 + 0xa18) == 99) {
    sVar2 = 99;
    if (-1 < *(int *)((longlong)param_1 + 0xc)) {
      iVar1 = *(int *)((longlong)param_1 + 4);
      iVar4 = *(int *)((longlong)param_1 + 0xa1c) - iVar1;
      *(int *)((longlong)param_1 + 0xa1c) = iVar4;
      memmove((void *)((longlong)param_1 + 0x630),
              (void *)((longlong)iVar1 + (longlong)param_1 + 0x630),(longlong)iVar4);
      sVar2 = *(short *)((longlong)param_1 + 0xa18);
      if (0 < sVar2) {
        piVar3 = (int *)((longlong)param_1 + 0xc);
        do {
          if (-1 < *piVar3) {
            *piVar3 = *piVar3 - iVar1;
          }
          piVar3 = piVar3 + 4;
        } while (piVar3 != (int *)((longlong)param_1 + (ulonglong)((int)sVar2 - 1) * 0x10 + 0x1c));
      }
    }
    *(short *)((longlong)param_1 + 0xa18) = sVar2 + -1;
    memmove(param_1,(void *)((longlong)param_1 + 0x10),(longlong)(short)(sVar2 + -1) << 4);
  }
  if (999 < param_2) {
    *(undefined4 *)((longlong)param_1 + 0xa1c) = 0;
    *(undefined2 *)((longlong)param_1 + 0xa18) = 0;
    return (void *)0x0;
  }
  iVar1 = *(int *)((longlong)param_1 + 0xa1c);
  sVar2 = *(short *)((longlong)param_1 + 0xa18);
  do {
    if (param_2 + iVar1 < 1000) {
LAB_26cf5f350:
      *(short *)((longlong)param_1 + 0xa18) = sVar2 + 1;
      return (void *)((longlong)param_1 + (longlong)sVar2 * 0x10);
    }
    if (sVar2 < 1) {
      if (999 < param_2 + iVar1) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      goto LAB_26cf5f350;
    }
    if (-1 < *(int *)((longlong)param_1 + 0xc)) {
      iVar4 = *(int *)((longlong)param_1 + 4);
      *(int *)((longlong)param_1 + 0xa1c) = iVar1 - iVar4;
      memmove((void *)((longlong)param_1 + 0x630),
              (void *)((longlong)iVar4 + (longlong)param_1 + 0x630),(longlong)(iVar1 - iVar4));
      sVar2 = *(short *)((longlong)param_1 + 0xa18);
      if (0 < sVar2) {
        piVar3 = (int *)((longlong)param_1 + 0xc);
        do {
          if (-1 < *piVar3) {
            *piVar3 = *piVar3 - iVar4;
          }
          piVar3 = piVar3 + 4;
        } while (piVar3 != (int *)((longlong)param_1 + (ulonglong)((int)sVar2 - 1) * 0x10 + 0x1c));
      }
    }
    *(short *)((longlong)param_1 + 0xa18) = sVar2 + -1;
    memmove(param_1,(void *)((longlong)param_1 + 0x10),(longlong)(short)(sVar2 + -1) << 4);
    iVar1 = *(int *)((longlong)param_1 + 0xa1c);
    sVar2 = *(short *)((longlong)param_1 + 0xa18);
  } while( true );
}


/* Address: 26cf5f440; Name: FUN_26cf5f440; Status: ok */

ulonglong FUN_26cf5f440(longlong *param_1,ulonglong param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  float fVar8;
  undefined1 local_3c [12];
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar6 = uVar1;
  if ((char)param_2 == '\0') {
    fVar8 = *(float *)(param_1 + 0xd);
    uVar6 = param_3;
    if (0.0 < fVar8) {
      pcVar5 = (char *)param_1[4];
      pcVar7 = pcVar5 + (int)param_3;
      pcVar4 = pcVar7;
      if (pcVar5 < pcVar7) {
        do {
          if (pcVar4[-1] == '\n') break;
          pcVar4 = pcVar4 + -1;
        } while (pcVar5 != pcVar4);
      }
      pcVar5 = pcVar5 + (int)uVar1;
      if (pcVar4 < pcVar5) {
        lVar2 = *param_1;
        do {
          pcVar4 = (char *)FUN_26ce8a9c0(*(undefined8 *)(lVar2 + 0x1190),param_2,pcVar4,pcVar5,fVar8
                                         ,2);
          param_2 = (longlong)pcVar4 - param_1[4];
          uVar6 = (uint)param_2;
          if (pcVar7 == pcVar4) {
            if (*(char *)((longlong)param_1 + 0x76) != '\0') break;
          }
          else if (pcVar7 < pcVar4) {
            return param_2 & 0xffffffff;
          }
          pcVar4 = pcVar4 + (*pcVar4 == '\n');
          if (pcVar5 <= pcVar4) break;
          fVar8 = *(float *)(param_1 + 0xd);
        } while( true );
      }
    }
    if ((int)uVar6 < (int)uVar1) {
      lVar2 = param_1[4];
      do {
        while( true ) {
          pcVar5 = (char *)((int)uVar6 + lVar2);
          if (*pcVar5 == '\n') goto LAB_26cf5f4a9;
          iVar3 = (int)param_1[3];
          if (iVar3 <= (int)uVar6) break;
          iVar3 = FUN_26ce85100(local_3c,pcVar5,iVar3 + lVar2);
          uVar6 = uVar6 + iVar3;
          if ((int)uVar1 <= (int)uVar6) goto LAB_26cf5f4a9;
        }
        uVar6 = iVar3 + 1;
      } while ((int)uVar6 < (int)uVar1);
    }
  }
LAB_26cf5f4a9:
  return (ulonglong)uVar6;
}


/* Address: 26cf5f580; Name: FUN_26cf5f580; Status: ok */

void FUN_26cf5f580(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = param_2[1];
  iVar7 = param_2[2];
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar1 == iVar7) {
    if (*param_2 <= iVar6) {
      return;
    }
LAB_26cf5f724:
    *param_2 = iVar6;
    return;
  }
  if (iVar6 < iVar1) {
    param_2[1] = iVar6;
    if (iVar6 < iVar7) {
      param_2[2] = iVar6;
      *param_2 = iVar6;
      return;
    }
    if (iVar6 == iVar7) goto LAB_26cf5f724;
    if (iVar6 < *param_2) {
      *param_2 = iVar6;
    }
  }
  else {
    if ((iVar6 < iVar7) && (param_2[2] = iVar6, iVar7 = iVar6, iVar6 == iVar1)) goto LAB_26cf5f724;
    if (iVar6 < *param_2) {
      *param_2 = iVar6;
    }
    iVar6 = iVar1;
    if (iVar1 < iVar7) {
      uVar4 = iVar7 - iVar1;
      lVar2 = FUN_26cf5d740(param_2 + 8,iVar1,uVar4,0);
      lVar5 = (longlong)iVar1;
      if (lVar2 != 0) {
        lVar3 = lVar5;
        do {
          *(undefined1 *)((lVar2 - lVar5) + lVar3) =
               *(undefined1 *)(*(longlong *)(param_1 + 0x20) + lVar3);
          lVar3 = lVar3 + 1;
        } while (lVar3 != (ulonglong)uVar4 + lVar5);
      }
      memmove((void *)(*(longlong *)(param_1 + 0x30) + lVar5),
              (void *)((ulonglong)uVar4 + lVar5 + *(longlong *)(param_1 + 0x30)),
              (longlong)(int)(((*(int *)(param_1 + 0x18) - uVar4) - iVar1) + 1));
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar4;
      *(undefined2 *)(param_1 + 0x73) = 0x101;
      *param_2 = param_2[1];
      param_2[2] = param_2[1];
      goto LAB_26cf5f70d;
    }
  }
  uVar4 = iVar6 - iVar7;
  lVar2 = FUN_26cf5d740(param_2 + 8,iVar7,uVar4,0);
  lVar5 = (longlong)iVar7;
  if (lVar2 != 0) {
    lVar3 = lVar5;
    do {
      *(undefined1 *)((lVar2 - lVar5) + lVar3) =
           *(undefined1 *)(*(longlong *)(param_1 + 0x20) + lVar3);
      lVar3 = lVar3 + 1;
    } while ((ulonglong)uVar4 + lVar5 != lVar3);
  }
  memmove((void *)(*(longlong *)(param_1 + 0x30) + lVar5),
          (void *)((ulonglong)uVar4 + lVar5 + *(longlong *)(param_1 + 0x30)),
          (longlong)(int)(((*(int *)(param_1 + 0x18) - uVar4) - iVar7) + 1));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar4;
  iVar1 = param_2[2];
  *(undefined2 *)(param_1 + 0x73) = 0x101;
  *(ulonglong *)param_2 = CONCAT44(iVar1,iVar1);
LAB_26cf5f70d:
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  return;
}


/* Address: 26cf5f760; Name: FUN_26cf5f760; Status: ok */

ulonglong FUN_26cf5f760(longlong param_1,uint param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (0 < (int)param_2) {
    uVar2 = *(ulonglong *)(param_1 + 0x20);
    uVar4 = param_2 + uVar2;
    do {
      if (uVar4 <= uVar2) {
        return 0;
      }
      pcVar1 = (char *)(uVar4 - 1);
      uVar4 = uVar4 - 1;
    } while (((int)*pcVar1 & 0xc0U) == 0x80);
    uVar6 = uVar4 - uVar2 & 0xffffffff;
    if (-1 < (int)(uVar4 - uVar2)) {
      uVar5 = *(uint *)(param_1 + 0x10) & 0x400;
      if (uVar5 != 0) goto LAB_26cf5f831;
      do {
        if ((int)uVar6 == 0) {
          return uVar6;
        }
        iVar3 = FUN_26cf5f100(param_1,uVar6);
        if (iVar3 != 0) {
          return uVar6;
        }
        while( true ) {
          uVar4 = uVar2 + uVar6;
          do {
            if (uVar4 <= uVar2) {
              return 0;
            }
            pcVar1 = (char *)(uVar4 - 1);
            uVar4 = uVar4 - 1;
          } while (((int)*pcVar1 & 0xc0U) == 0x80);
          uVar6 = uVar4 - uVar2 & 0xffffffff;
          if ((int)(uVar4 - uVar2) < 0) {
            return 0;
          }
          if (uVar5 == 0) break;
LAB_26cf5f831:
          if ((int)uVar6 == 0) {
            return uVar6;
          }
        }
      } while( true );
    }
  }
  return 0;
}


/* Address: 26cf5f840; Name: FUN_26cf5f840; Status: ok */

int FUN_26cf5f840(longlong param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int local_40;
  int local_3c;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (param_2 < iVar2) {
    uVar4 = *(ulonglong *)(param_1 + 0x20);
    lVar11 = (longlong)iVar2 + uVar4;
    iVar6 = FUN_26ce85100(&local_3c,(longlong)param_2 + uVar4,lVar11);
    param_2 = param_2 + iVar6;
    if (param_2 < iVar2) {
      uVar3 = *(uint *)(param_1 + 0x10);
      do {
        uVar12 = (longlong)param_2 + uVar4;
        if (((uVar3 & 0x400) == 0) && (uVar9 = uVar12, 0 < param_2)) {
          do {
            uVar10 = uVar4;
            if (uVar9 <= uVar4) break;
            pcVar1 = (char *)(uVar9 - 1);
            uVar9 = uVar9 - 1;
            uVar10 = uVar9;
          } while (((int)*pcVar1 & 0xc0U) == 0x80);
          FUN_26ce85100(&local_40,uVar12,lVar11);
          FUN_26ce85100(&local_3c,uVar10,lVar11);
          piVar7 = &DAT_26d12fec0;
          piVar8 = &DAT_26d12fec0;
          do {
            if (local_40 == *piVar8) {
              bVar5 = false;
              goto LAB_26cf5f949;
            }
            piVar8 = piVar8 + 1;
          } while (piVar8 != (int *)&DAT_26d12ff34);
          bVar5 = true;
LAB_26cf5f949:
          do {
            if (local_3c == *piVar7) {
              if (!bVar5) goto LAB_26cf5f952;
              goto LAB_26cf5f9b1;
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != (int *)&DAT_26d12ff34);
          if (((local_40 == 0x20 || local_40 == 9) || local_40 == 0x3000) &&
             ((local_3c != 0x20 && local_3c != 9) && local_3c != 0x3000)) {
LAB_26cf5f9b1:
            if (iVar2 <= param_2) {
              return iVar2;
            }
            return param_2;
          }
        }
LAB_26cf5f952:
        iVar6 = FUN_26ce85100(&local_3c,uVar12,lVar11);
        param_2 = param_2 + iVar6;
      } while (param_2 < iVar2);
    }
  }
  return iVar2;
}


/* Address: 26cf5f9e0; Name: FUN_26cf5f9e0; Status: ok */

ulonglong FUN_26cf5f9e0(longlong *param_1,uint param_2)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  char *pcVar7;
  
  uVar6 = (ulonglong)param_2;
  if (0.0 < *(float *)(param_1 + 0xd)) {
    pcVar4 = (char *)param_1[4];
    lVar2 = *param_1;
    pcVar1 = pcVar4 + (int)param_2;
    pcVar5 = pcVar1;
    pcVar7 = pcVar1;
    if (pcVar4 < pcVar1) {
      do {
        pcVar7 = pcVar5;
        if (pcVar5[-1] == '\n') break;
        pcVar5 = pcVar5 + -1;
        pcVar7 = pcVar5;
      } while (pcVar4 != pcVar5);
    }
    do {
      pcVar4 = (char *)FUN_26ce8a9c0(*(undefined8 *)(lVar2 + 0x1190));
      if (pcVar1 == pcVar5) {
LAB_26cf5fb43:
        return (ulonglong)(uint)((int)pcVar7 - (int)param_1[4]);
      }
      if (pcVar1 == pcVar4) {
        if ((*(char *)(param_1[6] + (longlong)(int)param_2) != '\n') &&
           (*(char *)((longlong)param_1 + 0x76) == '\0')) goto LAB_26cf5fb43;
LAB_26cf5fb32:
        return (ulonglong)(uint)((int)pcVar5 - (int)param_1[4]);
      }
      if (pcVar1 <= pcVar4) goto LAB_26cf5fb32;
      pcVar5 = pcVar4 + (*pcVar4 == '\n');
    } while (pcVar7 <= pcVar5);
  }
  while( true ) {
    if ((int)uVar6 < 1) {
      return uVar6;
    }
    pcVar1 = (char *)param_1[4];
    pcVar4 = pcVar1 + uVar6;
    do {
      if (pcVar4 <= pcVar1) {
        if (*pcVar1 != '\n') {
          return 0;
        }
        return uVar6;
      }
      pcVar5 = pcVar4 + -1;
      pcVar4 = pcVar4 + -1;
    } while (((int)*pcVar5 & 0xc0U) == 0x80);
    uVar3 = (int)pcVar4 - (int)pcVar1;
    if (pcVar1[(int)uVar3] == '\n') break;
    uVar6 = (ulonglong)uVar3;
  }
  return uVar6;
}


/* Address: 26cf5fb60; Name: FUN_26cf5fb60; Status: ok */

ulonglong FUN_26cf5fb60(longlong *param_1,int param_2)

{
  char cVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  undefined1 local_4c [12];
  
  if (*(char *)(*param_1 + 0x79) != '\0') {
    uVar7 = FUN_26cf5f840();
    return uVar7;
  }
  uVar14 = *(uint *)(param_1 + 3);
  if (param_2 < (int)uVar14) {
    lVar2 = param_1[4];
    pbVar13 = (byte *)((int)uVar14 + lVar2);
    iVar4 = FUN_26ce85100(local_4c,param_2 + lVar2,pbVar13);
    uVar11 = param_2 + iVar4;
    if ((int)uVar11 < (int)uVar14) {
      bVar3 = *(byte *)((longlong)param_1 + 0x11) >> 2 & 1;
      if (pbVar13 == (byte *)0x0) {
        do {
          if (((0 < (int)uVar11) && (bVar3 == 0)) &&
             (iVar4 = FUN_26cf5f100(param_1,uVar11), iVar4 != 0)) break;
          pbVar13 = (byte *)((int)uVar11 + lVar2);
          bVar15 = *pbVar13;
          iVar6 = (int)(char)(&DAT_26d129f60)[bVar15 >> 3];
          iVar4 = iVar6 + (uint)(iVar6 == 0);
          pbVar17 = pbVar13 + iVar4;
          uVar5 = (uint)bVar15;
          if (pbVar17 <= pbVar13) {
            uVar5 = 0;
            bVar15 = 0;
          }
          if (pbVar13 + 1 < pbVar17) {
            uVar7 = (ulonglong)pbVar13[1];
            uVar18 = (pbVar13[1] & 0x3f) << 0xc;
            if (pbVar13 + 2 < pbVar17) goto LAB_26cf5fe08;
LAB_26cf5ff51:
            uVar8 = 0;
            uVar12 = 0;
            uVar9 = 0;
            if (pbVar17 <= pbVar13 + 3) goto LAB_26cf5ff63;
LAB_26cf5fe27:
            bVar16 = pbVar13[3];
            uVar19 = bVar16 & 0x3f;
          }
          else {
            uVar18 = 0;
            uVar7 = 0;
            if (pbVar17 <= pbVar13 + 2) goto LAB_26cf5ff51;
LAB_26cf5fe08:
            uVar12 = (ulonglong)pbVar13[2];
            uVar8 = (pbVar13[2] & 0x3f) << 6;
            uVar9 = uVar8;
            if (pbVar13 + 3 < pbVar17) goto LAB_26cf5fe27;
LAB_26cf5ff63:
            bVar16 = 0;
            uVar19 = 0;
            uVar8 = uVar9;
          }
          lVar10 = (longlong)iVar6;
          uVar5 = ((uVar5 & *(uint *)(&DAT_26d129f00 + lVar10 * 4)) << 0x12 | uVar18 | uVar8 |
                  uVar19) >> ((byte)*(undefined4 *)(&DAT_26d129f20 + lVar10 * 4) & 0x1f);
          if (((uVar5 >> 0xb == 0x1b) ||
              ((int)(((uint)(0x10ffff < uVar5) << 8 |
                      (uint)(uVar5 < *(uint *)(&DAT_26d129ee0 + lVar10 * 4)) << 6 |
                     (uint)(uVar7 >> 2) & 0x30 | (uint)(uVar12 >> 4) & 0xc | (uint)(bVar16 >> 6)) ^
                    0x2a) >> ((byte)*(undefined4 *)(&DAT_26d129f40 + lVar10 * 4) & 0x1f) != 0)) &&
             (iVar6 = ((((uint)(bVar15 != 0) - (uint)((char)uVar7 == '\0')) -
                       (uint)((char)uVar12 == '\0')) + 3) - (uint)(bVar16 == 0), iVar6 < iVar4)) {
            iVar4 = iVar6;
          }
          uVar11 = uVar11 + iVar4;
        } while ((int)uVar11 < (int)uVar14);
      }
      else {
LAB_26cf5fcef:
        do {
          if (((0 < (int)uVar11) && (bVar3 == 0)) &&
             (iVar4 = FUN_26cf5f100(param_1,uVar11), iVar4 != 0)) break;
          pbVar17 = (byte *)((int)uVar11 + lVar2);
          bVar15 = *pbVar17;
          cVar1 = (&DAT_26d129f60)[bVar15 >> 3];
          lVar10 = (longlong)cVar1;
          iVar4 = (int)cVar1 + (uint)(cVar1 == 0);
          uVar5 = (uint)bVar15;
          if (pbVar13 <= pbVar17) {
            uVar5 = 0;
            bVar15 = 0;
          }
          if (pbVar17 + 1 < pbVar13) {
            uVar7 = (ulonglong)pbVar17[1];
            uVar18 = (pbVar17[1] & 0x3f) << 0xc;
            if (pbVar17 + 2 < pbVar13) goto LAB_26cf5fc20;
LAB_26cf5fd6a:
            uVar8 = 0;
            uVar12 = 0;
            uVar9 = 0;
            if (pbVar13 <= pbVar17 + 3) goto LAB_26cf5fd7c;
LAB_26cf5fc3e:
            bVar16 = pbVar17[3];
            uVar19 = bVar16 & 0x3f;
          }
          else {
            uVar18 = 0;
            uVar7 = 0;
            if (pbVar13 <= pbVar17 + 2) goto LAB_26cf5fd6a;
LAB_26cf5fc20:
            uVar12 = (ulonglong)pbVar17[2];
            uVar8 = (pbVar17[2] & 0x3f) << 6;
            uVar9 = uVar8;
            if (pbVar17 + 3 < pbVar13) goto LAB_26cf5fc3e;
LAB_26cf5fd7c:
            bVar16 = 0;
            uVar19 = 0;
            uVar8 = uVar9;
          }
          uVar5 = ((uVar5 & *(uint *)(&DAT_26d129f00 + lVar10 * 4)) << 0x12 | uVar18 | uVar8 |
                  uVar19) >> ((byte)*(undefined4 *)(&DAT_26d129f20 + lVar10 * 4) & 0x1f);
          if ((uVar5 >> 0xb != 0x1b) &&
             ((int)(((uint)(uVar7 >> 2) & 0x30 | (uint)(uVar12 >> 4) & 0xc | (uint)(bVar16 >> 6) |
                    (uint)(uVar5 < *(uint *)(&DAT_26d129ee0 + lVar10 * 4)) << 6 |
                    (uint)(0x10ffff < uVar5) << 8) ^ 0x2a) >>
              ((byte)*(undefined4 *)(&DAT_26d129f40 + lVar10 * 4) & 0x1f) == 0)) {
            uVar11 = uVar11 + iVar4;
            if ((int)uVar14 <= (int)uVar11) break;
            goto LAB_26cf5fcef;
          }
          iVar6 = ((((uint)((char)uVar7 != '\0') - (uint)(bVar15 == 0)) -
                   (uint)((char)uVar12 == '\0')) + 3) - (uint)(bVar16 == 0);
          if (iVar6 < iVar4) {
            iVar4 = iVar6;
          }
          uVar11 = uVar11 + iVar4;
        } while ((int)uVar11 < (int)uVar14);
      }
      if ((int)uVar11 < (int)uVar14) {
        uVar14 = uVar11;
      }
    }
  }
  return (ulonglong)uVar14;
}


/* Address: 26cf5ffa0; Name: FUN_26cf5ffa0; Status: ok */

int FUN_26cf5ffa0(longlong param_1,int param_2)

{
  int iVar1;
  undefined1 local_c [12];
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 <= param_2) {
    return iVar1 + 1;
  }
  iVar1 = FUN_26ce85100(local_c,(longlong)param_2 + *(longlong *)(param_1 + 0x20),
                        *(longlong *)(param_1 + 0x20) + (longlong)iVar1);
  return iVar1 + param_2;
}


/* Address: 26cf5fff0; Name: FUN_26cf5fff0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf5fff0(void)

{
  uint uVar1;
  int iVar2;
  
  DAT_26d15c640 = 0;
  DAT_26d15c5a0 = 0;
  _DAT_26d083200 = 0;
  uRam000000026d083208 = 0;
  _DAT_26d083210 = 0;
  DAT_26d083218._0_1_ = 0;
  DAT_26d0831c0 = 0;
  DAT_26d0831c8 = 0;
  DAT_26d0831d0 = 0;
  DAT_26d0831d8 = 0;
  DAT_26d0831e0 = 0;
  DAT_26d0831e8 = 0;
  _DAT_26d0831f0 = 0;
  _DAT_26d0831f8 = 0;
  unique0x10000108 = 0x100000000000000;
  ram0x00026d083219 = 0;
  DAT_26d083220._0_1_ = 0;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  uVar1 = DAT_26d07f0ec >> 0xb;
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffff2ff;
  UNLOCK();
  if ((uVar1 & 1) != 0) {
    iVar2 = FUN_26d07a3f0(&DAT_26d165420);
    if (iVar2 != 0) goto LAB_26cf6015b;
    DAT_26d1658e8 = DAT_26d1658e8 + 1;
    DAT_26d1657e8 = 0;
    DAT_26d1658f1 = 0;
    FUN_26d07a560(&DAT_26d165420);
  }
  LOCK();
  uVar1 = DAT_26d07f0ec >> 0xd;
  DAT_26d07f0ec = DAT_26d07f0ec & 0xffffdfff;
  UNLOCK();
  if ((uVar1 & 1) != 0) {
    iVar2 = FUN_26d07a3f0(&DAT_26d165420);
    if (iVar2 != 0) {
LAB_26cf6015b:
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    DAT_26d1658e8 = DAT_26d1658e8 + 1;
    DAT_26d1657e8 = 0;
    DAT_26d1658f1 = 0;
    FUN_26d07a560(&DAT_26d165420);
  }
  DAT_26d15c8c0 = 0;
  LOCK();
  uVar1 = DAT_26d07f0ec >> 0x18;
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfeffffff;
  UNLOCK();
  if ((uVar1 & 1) != 0) {
    DAT_26d15cae9 = 0;
  }
  DAT_26d15c610 = 0;
  FUN_26d031900(0);
  FUN_26d031900(1);
  FUN_26d031900(2);
  return;
}


/* Address: 26cf60180; Name: FUN_26cf60180; Status: ok */

/* WARNING: Type propagation algorithm not settling */

void FUN_26cf60180(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  char *param_5)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  
  if ((((*param_5 == '\0') && (param_5[1] == '\0')) && (param_5[2] == '\0')) && (param_5[3] == '\0')
     ) {
    if (DAT_26d165980 != DAT_26d165988) {
      DAT_26d165988 = DAT_26d165980;
    }
    *PTR_DAT_26d082f00 = 0;
    DAT_26d082f08 = 0;
    if (DAT_26d15f340 != 0 || DAT_26d15f388 != 0) {
      DAT_26d15f340 = 0;
      if ((DAT_26d15f350 != DAT_26d15f348) && (DAT_26d15f350 = DAT_26d15f348, DAT_26d15f368 != 0)) {
        uVar5 = 0;
        pauVar4 = DAT_26d15f360;
        do {
          *(undefined8 *)pauVar4[1] = 0;
          uVar5 = uVar5 + 1;
          *pauVar4 = (undefined1  [16])0x0;
          pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
        } while (uVar5 < DAT_26d15f368);
      }
      DAT_26d15f388 = 0;
      return;
    }
    DAT_26d082f08 = 0;
    return;
  }
  cVar2 = FUN_26cff2d40(param_1);
  if ((cVar2 == '\0') || (lVar1 = *(longlong *)(param_1 + 8), lVar1 == 0)) {
    if (DAT_26d165980 != DAT_26d165988) {
      DAT_26d165988 = DAT_26d165980;
    }
    *PTR_DAT_26d082f00 = 0;
    DAT_26d082f08 = 0;
    if (DAT_26d15f340 == 0 && DAT_26d15f388 == 0) {
      DAT_26d082f08 = 0;
      DAT_26d15c4a8 = 1;
      return;
    }
    DAT_26d15f340 = 0;
    if (DAT_26d15f350 == DAT_26d15f348) {
      DAT_26d082f08 = 0;
      DAT_26d15c4a8 = 1;
      DAT_26d15f340 = 0;
      DAT_26d15f388 = 0;
      return;
    }
    DAT_26d15f350 = DAT_26d15f348;
    if (DAT_26d15f368 == 0) {
      DAT_26d082f08 = 0;
      DAT_26d15c4a8 = 1;
      DAT_26d15f340 = 0;
      DAT_26d15f350 = DAT_26d15f348;
      DAT_26d15f388 = 0;
      return;
    }
    uVar5 = 0;
    pauVar4 = DAT_26d15f360;
    do {
      *(undefined8 *)pauVar4[1] = 0;
      uVar5 = uVar5 + 1;
      *pauVar4 = (undefined1  [16])0x0;
      pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
    } while (uVar5 < DAT_26d15f368);
    DAT_26d15c4a8 = 1;
    DAT_26d15f388 = 0;
    return;
  }
  if ((DAT_26d161620 == '\0') &&
     (cVar2 = FUN_26d014560(lVar1,&DAT_26d161620,&DAT_26d161620,&DAT_26d09c0a0), cVar2 == '\0')) {
    if (DAT_26d165980 != DAT_26d165988) {
      DAT_26d165988 = DAT_26d165980;
    }
    *PTR_DAT_26d082f00 = 0;
    DAT_26d082f08 = 0;
    if (DAT_26d15f340 == 0 && DAT_26d15f388 == 0) {
      DAT_26d082f08 = 0;
      return;
    }
    DAT_26d15f340 = 0;
    if (DAT_26d15f350 == DAT_26d15f348) {
      DAT_26d082f08 = 0;
      DAT_26d15f340 = 0;
      DAT_26d15f388 = 0;
      return;
    }
    DAT_26d15f350 = DAT_26d15f348;
    if (DAT_26d15f368 != 0) {
      uVar5 = 0;
      pauVar4 = DAT_26d15f360;
      do {
        *(undefined8 *)pauVar4[1] = 0;
        uVar5 = uVar5 + 1;
        *pauVar4 = (undefined1  [16])0x0;
        pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
      } while (uVar5 < DAT_26d15f368);
      DAT_26d15f388 = 0;
      return;
    }
    DAT_26d082f08 = 0;
    DAT_26d15f340 = 0;
    DAT_26d15f350 = DAT_26d15f348;
    DAT_26d15f388 = 0;
    return;
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    *(undefined1 *)(param_1 + 0x38) = 1;
    cVar2 = FUN_26cff2d40(param_1);
    if ((cVar2 != '\0') && (*(longlong *)(param_1 + 8) != 0)) {
      lVar3 = FUN_26d01a230(&DAT_26d167c40);
      *(longlong *)(param_1 + 0x40) = lVar3;
      goto LAB_26cf601e5;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x40);
LAB_26cf601e5:
  if (lVar3 != 0) {
    FUN_26cec5d40(param_1,lVar1,param_2,param_3,param_4,param_5);
    return;
  }
  if (DAT_26d165980 != DAT_26d165988) {
    DAT_26d165988 = DAT_26d165980;
  }
  *PTR_DAT_26d082f00 = 0;
  DAT_26d082f08 = 0;
  if (DAT_26d15f340 != 0 || DAT_26d15f388 != 0) {
    DAT_26d15f340 = 0;
    if ((DAT_26d15f350 != DAT_26d15f348) && (DAT_26d15f350 = DAT_26d15f348, DAT_26d15f368 != 0)) {
      uVar5 = 0;
      pauVar4 = DAT_26d15f360;
      do {
        *(undefined8 *)pauVar4[1] = 0;
        uVar5 = uVar5 + 1;
        *pauVar4 = (undefined1  [16])0x0;
        pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
      } while (uVar5 < DAT_26d15f368);
    }
    DAT_26d15f388 = 0;
    DAT_26d15c4a8 = 1;
    return;
  }
  DAT_26d082f08 = 0;
  DAT_26d15c4a8 = 1;
  return;
}


/* Address: 26cf605a0; Name: FUN_26cf605a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf605a0(void)

{
  undefined *_Memory;
  void *_Memory_00;
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  
  _Memory_00 = DAT_26d165980;
  _DAT_26d165980 = (undefined1  [16])0x0;
  DAT_26d165990 = 0;
  if (_Memory_00 != (void *)0x0) {
    free(_Memory_00);
  }
  _Memory = PTR_DAT_26d082f00;
  if ((undefined8 *)PTR_DAT_26d082f00 == &DAT_26d082f10) {
    if (DAT_26d082f08 == 0) {
      DAT_26d082f08 = 0;
    }
    else {
      DAT_26d082f10._0_1_ = 0;
      DAT_26d082f08 = 0;
    }
  }
  else {
    PTR_DAT_26d082f00 = (undefined *)&DAT_26d082f10;
    DAT_26d082f10._0_1_ = 0;
    DAT_26d082f08 = 0;
    free(_Memory);
  }
  if (DAT_26d15f340 != 0 || DAT_26d15f388 != 0) {
    DAT_26d15f340 = 0;
    if ((DAT_26d15f350 != DAT_26d15f348) && (DAT_26d15f350 = DAT_26d15f348, DAT_26d15f368 != 0)) {
      uVar2 = 0;
      pauVar1 = DAT_26d15f360;
      do {
        *(undefined8 *)pauVar1[1] = 0;
        uVar2 = uVar2 + 1;
        *pauVar1 = (undefined1  [16])0x0;
        pauVar1 = (undefined1 (*) [16])(pauVar1[5] + 8);
      } while (uVar2 < DAT_26d15f368);
    }
    DAT_26d15f388 = 0;
  }
  return;
}


/* Address: 26cf60700; Name: FUN_26cf60700; Status: ok */

longlong * FUN_26cf60700(longlong *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char *_Str;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  size_t sVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 local_d8;
  char *local_d0;
  longlong *local_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 (*local_98) [16];
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  ulonglong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((DAT_26d15fd80 == '\0') &&
     (cVar7 = FUN_26d014560(param_2,&DAT_26d15fd80,&DAT_26d15fd80,&DAT_26d09b960), cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 2) = 0;
    *param_1 = (longlong)(param_1 + 2);
    param_1[1] = 0;
    return param_1;
  }
  local_a8 = 0;
  local_c8 = (longlong *)0x0;
  lStack_c0 = 0;
  lStack_b8 = 0;
  uStack_b0 = 0;
  FUN_26d015430(&local_c8,param_2,param_3,DAT_26d15fde8,"object display name",1);
  if (((char)local_a8 != '\0') && (lStack_c0 != 0)) {
    *param_1 = (longlong)(param_1 + 2);
    if (local_c8 == &lStack_b8) {
      uVar1 = lStack_c0 + 1;
      uVar11 = (uint)uVar1;
      if (uVar11 < 0x10) {
        if (uVar11 < 8) {
          if (uVar11 < 4) {
            uVar3 = *(undefined2 *)((longlong)local_c8 + ((uVar1 & 0xffffffff) - 2));
            *(short *)(param_1 + 2) = (short)*local_c8;
            *(undefined2 *)((longlong)param_1 + (uVar1 & 0xffffffff) + 0xe) = uVar3;
          }
          else {
            uVar4 = *(undefined4 *)((longlong)local_c8 + ((uVar1 & 0xffffffff) - 4));
            *(int *)(param_1 + 2) = (int)*local_c8;
            *(undefined4 *)((longlong)param_1 + (uVar1 & 0xffffffff) + 0xc) = uVar4;
          }
        }
        else {
          uVar5 = *(undefined8 *)((longlong)local_c8 + ((uVar1 & 0xffffffff) - 8));
          param_1[2] = *local_c8;
          *(undefined8 *)((longlong)param_1 + (uVar1 & 0xffffffff) + 8) = uVar5;
        }
      }
      else {
        lVar10 = local_c8[1];
        puVar2 = (undefined8 *)((longlong)local_c8 + ((uVar1 & 0xffffffff) - 0x10));
        uVar5 = *puVar2;
        uVar6 = puVar2[1];
        param_1[2] = *local_c8;
        param_1[3] = lVar10;
        puVar2 = (undefined8 *)((longlong)param_1 + (uVar1 & 0xffffffff));
        *puVar2 = uVar5;
        puVar2[1] = uVar6;
      }
    }
    else {
      *param_1 = (longlong)local_c8;
      param_1[2] = lStack_b8;
    }
    param_1[1] = lStack_c0;
    return param_1;
  }
  local_38 = 0;
  local_d8 = 9;
  local_d0 = "IsoObject";
  local_98 = (undefined1 (*) [16])0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_58 = (undefined8 *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_26cf80590(&local_98,param_2,param_3,&local_d8);
  uVar1 = uStack_50;
  puVar2 = local_58;
  if ((char)local_38 == '\0') goto LAB_26cf608e1;
  if (uStack_50 == 0) {
    if (uStack_90 == 0) {
LAB_26cf608e1:
      plVar9 = param_1 + 2;
      if ((param_4 < 0xd) &&
         (_Str = (&PTR_s_Barricade_26d119508)[(ulonglong)param_4 * 3], _Str != (char *)0x0)) {
        sVar8 = strlen(_Str);
        *param_1 = (longlong)plVar9;
        if (sVar8 < 0x10) {
          if (sVar8 == 1) {
            plVar9 = (longlong *)((longlong)param_1 + 0x11);
            *(char *)(param_1 + 2) = *_Str;
          }
          else if (sVar8 != 0) goto LAB_26cf60af5;
        }
        else {
          lVar10 = (ulonglong)
                   ((((uint)(sVar8 + 0x10) & 0xfffffff0) + (int)((longlong)(sVar8 + 0x10) >> 0x3f))
                   - (int)(sVar8 + 1)) + sVar8 + 1;
          plVar9 = (longlong *)FUN_26d073360(lVar10);
          *param_1 = (longlong)plVar9;
          param_1[2] = lVar10 + -1;
LAB_26cf60af5:
          memcpy(plVar9,_Str,sVar8);
          plVar9 = (longlong *)(sVar8 + *param_1);
        }
      }
      else {
        *param_1 = (longlong)plVar9;
        sVar8 = 0;
      }
      *(undefined1 *)plVar9 = 0;
      param_1[1] = sVar8;
    }
    else {
      if (uStack_90 == 9) {
        if ((*(longlong *)*local_98 != 0x63656a624f6f7349) || ((*local_98)[8] != 't'))
        goto LAB_26cf60a50;
        goto LAB_26cf608e1;
      }
      if (uStack_90 == 0x12) {
        if ((s_WorldInventoryIt_26d08e090._0_16_ == *local_98) && (*(short *)local_98[1] == 0x6d65))
        goto LAB_26cf608e1;
LAB_26cf60a50:
        if ((*(short *)*local_98 == 0x7349) && ((*local_98)[2] == 'o')) goto LAB_26cf608e1;
      }
      else if (2 < uStack_90) goto LAB_26cf60a50;
      *param_1 = (longlong)(param_1 + 2);
      FUN_26d065a60(param_1);
    }
    if ((char)local_38 != '\0') goto LAB_26cf6081d;
  }
  else {
    plVar9 = param_1 + 2;
    sVar8 = uStack_50 + 1;
    *param_1 = (longlong)plVar9;
    if (0xf < uStack_50) {
      lVar10 = ((((uint)(uStack_50 + 0x10) & 0xfffffff0) +
                (int)((longlong)(uStack_50 + 0x10) >> 0x3f)) - (int)sVar8) + sVar8;
      plVar9 = (longlong *)FUN_26d073360(lVar10);
      *param_1 = (longlong)plVar9;
      param_1[2] = lVar10 + -1;
    }
    memcpy(plVar9,puVar2,sVar8);
    param_1[1] = uVar1;
LAB_26cf6081d:
    if (local_58 != &uStack_48) {
      free(local_58);
    }
    if (local_78 != &uStack_68) {
      free(local_78);
    }
    if (local_98 != (undefined1 (*) [16])&uStack_88) {
      free(local_98);
      goto joined_r0x00026cf60961;
    }
  }
joined_r0x00026cf60961:
  if (((char)local_a8 != '\0') && (local_c8 != &lStack_b8)) {
    free(local_c8);
    return param_1;
  }
  s_WorldInventoryIt_26d08e090[0] = s_WorldInventoryIt_26d08e090[0];
  s_WorldInventoryIt_26d08e090[1] = s_WorldInventoryIt_26d08e090[1];
  s_WorldInventoryIt_26d08e090[2] = s_WorldInventoryIt_26d08e090[2];
  s_WorldInventoryIt_26d08e090[3] = s_WorldInventoryIt_26d08e090[3];
  s_WorldInventoryIt_26d08e090[4] = s_WorldInventoryIt_26d08e090[4];
  s_WorldInventoryIt_26d08e090[5] = s_WorldInventoryIt_26d08e090[5];
  s_WorldInventoryIt_26d08e090[6] = s_WorldInventoryIt_26d08e090[6];
  s_WorldInventoryIt_26d08e090[7] = s_WorldInventoryIt_26d08e090[7];
  s_WorldInventoryIt_26d08e090[8] = s_WorldInventoryIt_26d08e090[8];
  s_WorldInventoryIt_26d08e090[9] = s_WorldInventoryIt_26d08e090[9];
  s_WorldInventoryIt_26d08e090[10] = s_WorldInventoryIt_26d08e090[10];
  s_WorldInventoryIt_26d08e090[0xb] = s_WorldInventoryIt_26d08e090[0xb];
  s_WorldInventoryIt_26d08e090[0xc] = s_WorldInventoryIt_26d08e090[0xc];
  s_WorldInventoryIt_26d08e090[0xd] = s_WorldInventoryIt_26d08e090[0xd];
  s_WorldInventoryIt_26d08e090[0xe] = s_WorldInventoryIt_26d08e090[0xe];
  s_WorldInventoryIt_26d08e090[0xf] = s_WorldInventoryIt_26d08e090[0xf];
  return param_1;
}


/* Address: 26cf60c30; Name: FUN_26cf60c30; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf60c30(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  int iVar13;
  float fVar14;
  undefined1 auVar15 [16];
  ulonglong in_stack_ffffffffffffff20;
  undefined8 local_b8;
  char *local_b0;
  undefined1 local_a0 [8];
  uint local_98;
  undefined4 uStack_94;
  longlong *local_90;
  undefined4 local_88;
  char local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  
  if (DAT_26d081880 == 7) goto switchD_26cf60c8a_caseD_0;
  auVar15 = vandps_avx(ZEXT416(DAT_26d082f60),_DAT_26d08e070);
  if (DAT_26d08e080 < auVar15._0_4_) {
    return 7;
  }
  switch(DAT_26d081880) {
  case 0:
  case 3:
  case 4:
  case 8:
  case 10:
  case 0xb:
    goto switchD_26cf60c8a_caseD_0;
  case 1:
    auVar15 = vandps_avx(ZEXT416(DAT_26d082f64),_DAT_26d08e070);
    if (DAT_26d08e080 < auVar15._0_4_) {
      return 7;
    }
    auVar15 = vandps_avx(ZEXT416(DAT_26d082f6c),_DAT_26d08e070);
    fVar14 = auVar15._0_4_;
    break;
  case 2:
    auVar15 = vandps_avx(ZEXT416((uint)DAT_26d082f8c),_DAT_26d08e070);
    if (DAT_26d08e080 < auVar15._0_4_) {
      return 7;
    }
    if (DAT_26d082f8c <= 0.0) {
      return 7;
    }
    goto switchD_26cf60c8a_caseD_0;
  case 5:
    auVar15 = vandps_avx(ZEXT416(DAT_26d082f98),_DAT_26d08e070);
    fVar14 = auVar15._0_4_;
    break;
  case 6:
    auVar15 = vandps_avx(ZEXT416(DAT_26d082fa4),_DAT_26d08e070);
    if (DAT_26d08e080 < auVar15._0_4_) {
      return 7;
    }
    auVar15 = vandps_avx(ZEXT416(DAT_26d082fa8),_DAT_26d08e070);
    fVar14 = auVar15._0_4_;
    break;
  default:
    goto LAB_26cf60d37;
  case 9:
    auVar15 = vandps_avx(ZEXT416((uint)DAT_26d082fb0),_DAT_26d08e070);
    if (DAT_26d08e080 < auVar15._0_4_) {
      return 7;
    }
    if (DAT_26d082fb0 < 0.0) {
      return 7;
    }
    goto switchD_26cf60c8a_caseD_0;
  case 0xc:
    auVar15 = vandps_avx(ZEXT416(DAT_26d082fc0),_DAT_26d08e070);
    if (DAT_26d08e080 < auVar15._0_4_) {
      return 7;
    }
    auVar15 = vandps_avx(ZEXT416(DAT_26d082fc4),_DAT_26d08e070);
    if (DAT_26d08e080 < auVar15._0_4_) {
      return 7;
    }
    auVar15 = vandps_avx(ZEXT416(DAT_26d082fc8),_DAT_26d08e070);
    fVar14 = auVar15._0_4_;
  }
  if (DAT_26d08e080 < fVar14) {
LAB_26cf60d37:
    return 7;
  }
switchD_26cf60c8a_caseD_0:
  if ((char)param_1[3] == '\0') {
    plVar9 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar9;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar9 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 3) = 1;
      return 4;
    }
    iVar8 = (**(code **)(*plVar9 + 0x30))(plVar9,param_1 + 1,0x10008);
    if (iVar8 == -2) {
      iVar8 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar8 == 0;
    }
    if (iVar8 != 0) {
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      return 4;
    }
    cVar4 = param_1[1] != 0;
    *(undefined1 *)(param_1 + 3) = 1;
    *(char *)((longlong)param_1 + 0x11) = cVar4;
  }
  else {
    cVar4 = *(char *)((longlong)param_1 + 0x11);
  }
  if (cVar4 == '\0') {
    return 4;
  }
  plVar9 = (longlong *)FUN_26cff2e70(param_1);
  cVar4 = FUN_26cff2d40(param_1);
  if (cVar4 == '\0') {
    return 9;
  }
  if ((DAT_26d15fd80 == '\0') &&
     (cVar4 = FUN_26d014560(plVar9,&DAT_26d15fd80,&DAT_26d15fd80,&DAT_26d09b960), cVar4 == '\0')) {
    return 9;
  }
  if ((DAT_26d081880 == 7) && (DAT_26d160620 != 0)) {
    bVar5 = FUN_26cef7870(plVar9);
    return (ulonglong)(2 - bVar5);
  }
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_58 = (undefined1  [16])0x0;
  FUN_26cfa9c50(&local_78,plVar9);
  if (local_58[8] == '\0') {
    return 5;
  }
  FUN_26cfa9ef0(&local_78);
  FUN_26cee7350(&local_98,plVar9);
  uVar3 = DAT_26d15fe10;
  if (local_80 == '\0') {
    return (ulonglong)local_98;
  }
  lVar1 = CONCAT44(uStack_94,local_98);
  uVar10 = (ulonglong)DAT_26d081880;
  if (DAT_26d081880 == 7) {
    puVar12 = (undefined4 *)FUN_26cff38f0(param_1);
    if (puVar12 != (undefined4 *)0x0) {
      uVar10 = FUN_26cf818a0(plVar9,uVar3,lVar1,local_88,*puVar12);
      goto LAB_26cf61165;
    }
    goto LAB_26cf611ae;
  }
  cVar4 = FUN_26cf63510(DAT_26d081880);
  if (cVar4 == '\0') {
LAB_26cf61160:
    uVar10 = 7;
    goto LAB_26cf61165;
  }
  if ((uint)uVar10 == 5) {
    if (plVar9 == (longlong *)0x0) {
LAB_26cf61e87:
      uVar10 = uVar10 & 0xffffffff;
LAB_26cf61150:
      cVar4 = FUN_26cf63510(uVar10);
      if (cVar4 == '\0') goto LAB_26cf61160;
      goto LAB_26cf611a0;
    }
    local_b8 = 0;
    local_b0 = (char *)0x0;
    cVar6 = FUN_26d019dc0(plVar9,&local_b8);
    if ((cVar6 != '\0') || (DAT_26d160098 == 0)) {
LAB_26cf61e80:
      uVar10 = (ulonglong)DAT_26d081880;
      goto LAB_26cf61e87;
    }
    cVar6 = FUN_26d058480(plVar9,uVar3);
    local_b8 = 0;
    local_b0 = (char *)0x0;
    cVar7 = FUN_26d019e40(plVar9,&local_b8);
    if (cVar7 != '\0') goto LAB_26cf61e80;
    auVar15._0_12_ = ZEXT812(0);
    auVar15._12_4_ = 0;
    auVar15 = vcmpss_avx(ZEXT416(DAT_26d082f98),auVar15,0x15);
    auVar15 = vandps_avx(auVar15,ZEXT416(DAT_26d082f98));
    auVar15 = vminss_avx(ZEXT416(ram0x00026d08e0a0),auVar15);
    (**(code **)(*plVar9 + 0x378))(plVar9,uVar3,DAT_26d160068,auVar15._0_8_);
    iVar8 = DAT_26d082f9c;
    if (DAT_26d082f9c < 0) {
      iVar8 = 0;
    }
    iVar13 = 100;
    if (iVar8 < 0x65) {
      iVar13 = iVar8;
    }
    (**(code **)(*plVar9 + 0x368))(plVar9,uVar3,DAT_26d160088,iVar13);
    (**(code **)(*plVar9 + 0x348))(plVar9,uVar3,DAT_26d1600c8,DAT_26d082fa0);
    local_b8 = 0;
    local_b0 = (char *)0x0;
    cVar7 = FUN_26d019e40(plVar9,&local_b8);
    if (cVar7 != '\0') goto LAB_26cf61e80;
    if ((cVar6 == '\x01') == (bool)DAT_26d082f88) {
      cVar4 = '\0';
      FUN_26d058390(plVar9,uVar3,DAT_26d15fee8);
    }
    else {
      FUN_26d058390(plVar9,uVar3,DAT_26d1600a8);
      local_b8 = 0;
      local_b0 = (char *)0x0;
      cVar6 = FUN_26d019e40(plVar9,&local_b8);
      if (cVar6 != '\0') goto LAB_26cf61e80;
    }
    local_b8 = 0;
    local_b0 = (char *)0x0;
    cVar6 = FUN_26d019e40(plVar9,&local_b8);
    if (cVar6 != '\0') goto LAB_26cf61e80;
    local_b8 = 0;
    local_b0 = (char *)0x0;
    cVar6 = FUN_26d019e40(plVar9,&local_b8);
    uVar10 = (ulonglong)DAT_26d081880;
    if (cVar6 != '\0') goto LAB_26cf61150;
    if ((int)DAT_26d081880 < 0xc) {
      if ((int)DAT_26d081880 < 3) {
LAB_26cf61380:
        uVar2 = DAT_26d15fdc8;
        if (cVar4 != '\0') {
LAB_26cf61f8b:
          uVar10 = 1;
          goto LAB_26cf61165;
        }
        if (DAT_26d081880 != 0) goto LAB_26cf61fa0;
        uVar11 = FUN_26cf80550();
        FUN_26d0585a0(plVar9,uVar3,uVar11,uVar2,0,in_stack_ffffffffffffff20 & 0xffffffff00000000,0,0
                     );
LAB_26cf613d5:
        cVar4 = FUN_26d019d70(plVar9,"IsoObject.syncIsoObject");
        uVar10 = (ulonglong)((-(uint)(cVar4 == '\0') & 0xfffffff8) + 9);
        goto LAB_26cf61165;
      }
      if ((0xc58UL >> (uVar10 & 0x3f) & 1) == 0) goto LAB_26cf61f95;
      if (plVar9 != (longlong *)0x0) {
        local_b8 = 0x14;
        local_b0 = "local object refresh";
        cVar6 = FUN_26d019dc0(plVar9,&local_b8);
        if ((cVar6 == '\0') && (DAT_26d15fd98 != 0)) {
          FUN_26d058390(plVar9,lVar1);
          local_b0 = "local object refresh";
          local_b8 = 0x14;
          cVar6 = FUN_26d019e40(plVar9,&local_b8);
          if (cVar6 == '\0') {
            FUN_26d016920(&local_78,plVar9,local_a0);
            if ((char)uStack_60 != '\0') {
              local_b0 = "local object refresh";
              local_b8 = 0x14;
              cVar6 = FUN_26d019dc0(plVar9,&local_b8);
              if ((cVar6 == '\0') && (DAT_26d15fdb8 != 0)) {
                FUN_26d058390(plVar9,lVar1,DAT_26d15fdb8,1);
                local_b0 = "local object refresh";
                local_b8 = 0x14;
                cVar6 = FUN_26d019e40(plVar9,&local_b8);
                if (cVar6 == '\0') {
                  FUN_26d058390(plVar9,uVar3,DAT_26d15fdd8,0x100);
                  cVar6 = FUN_26d019d70(plVar9,"local object refresh");
                  goto joined_r0x00026cf61eed;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (DAT_26d081880 != 0xc) {
LAB_26cf61f95:
        if (cVar4 != '\0') goto LAB_26cf61f8b;
LAB_26cf61fa0:
        FUN_26d058390(plVar9,uVar3,DAT_26d15fdc8,0,0,0,0);
        goto LAB_26cf613d5;
      }
      FUN_26d016920(&local_78,plVar9,local_a0);
      if ((char)uStack_60 != '\0') {
        FUN_26d058390(plVar9,uVar3,DAT_26d15fdd8,0x100);
        cVar6 = FUN_26d019d70(plVar9,"local world-item refresh");
joined_r0x00026cf61eed:
        if (cVar6 == '\0') goto LAB_26cf61380;
      }
    }
  }
  else {
    if ((uint)uVar10 < 0xd) {
                    /* WARNING: Could not recover jumptable at 0x00026cf60f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*(code *)(&DAT_26d08e008 + *(int *)(&DAT_26d08e008 + uVar10 * 4)))(0);
      return uVar10;
    }
LAB_26cf611a0:
    if (local_80 == '\0') {
      return 9;
    }
  }
LAB_26cf611ae:
  uVar10 = 9;
LAB_26cf61165:
  if (local_90 == (longlong *)0x0) {
    return uVar10;
  }
  if (lVar1 != 0) {
    (**(code **)(*local_90 + 0xb8))(local_90,lVar1);
    return uVar10 & 0xffffffff;
  }
  return uVar10;
}


/* Address: 26cf622c0; Name: FUN_26cf622c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf622c0(void)

{
  undefined1 *local_28;
  code *local_20;
  undefined1 local_9 [9];
  
  FUN_26cf7bdc0();
  local_28 = local_9;
  local_20 = FUN_26d060880;
  FUN_26cff3d00(&local_28);
  _DAT_26d082fa0 = 0;
  _DAT_26d082fa8 = 0;
  _DAT_26d082fb0 = 0;
  _DAT_26d082f60 = 0;
  _DAT_26d082f68 = 0;
  _DAT_26d082f70 = 0;
  _DAT_26d082f78 = 0;
  _DAT_26d082f80 = 0;
  _DAT_26d082f88 = 0;
  _DAT_26d082f90 = 0;
  _DAT_26d082f98 = 0;
  _DAT_26d082fbc = 0;
  _DAT_26d082fc0 = SUB1612((undefined1  [16])0x0,4);
  _DAT_26d082fb8 = 0xffffffff;
  *PTR_DAT_26d082e20 = 0;
  DAT_26d082e28 = 0;
  return;
}


/* Address: 26cf62340; Name: FUN_26cf62340; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf62340(longlong *param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  byte bVar11;
  undefined8 local_c8;
  char *local_c0;
  ulonglong local_b0;
  longlong local_a8;
  longlong *plStack_a0;
  char *local_98;
  char local_90;
  longlong local_88;
  longlong *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 local_68 [8];
  undefined8 uStack_60;
  char *pcStack_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  if ((char)param_1[3] == '\0') {
    plVar7 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar7;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar7 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 3) = 1;
      return 4;
    }
    iVar4 = (**(code **)(*plVar7 + 0x30))(plVar7,param_1 + 1,0x10008);
    if (iVar4 == -2) {
      iVar4 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar4 == 0;
    }
    if (iVar4 != 0) {
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      return 4;
    }
    cVar2 = param_1[1] != 0;
    *(undefined1 *)(param_1 + 3) = 1;
    *(char *)((longlong)param_1 + 0x11) = cVar2;
  }
  else {
    cVar2 = *(char *)((longlong)param_1 + 0x11);
  }
  if (cVar2 == '\0') {
    return 4;
  }
  plVar7 = (longlong *)FUN_26cff2e70(param_1);
  cVar2 = FUN_26cff2d40(param_1);
  if (((cVar2 == '\0') || (param_2 == 0)) ||
     ((DAT_26d15fd80 == '\0' &&
      (cVar2 = FUN_26d014560(plVar7,&DAT_26d15fd80,&DAT_26d15fd80,&DAT_26d09b960), cVar2 == '\0'))))
  {
    return 8;
  }
  local_b0 = FUN_26cf7ebd0(plVar7,param_2);
  iVar4 = (int)local_b0;
  uVar10 = local_b0 & 0xffffffff;
  if ((char)(local_b0 >> 0x20) != '\x01') {
    return 8;
  }
  if (param_3 != iVar4) {
    return 8;
  }
  _local_68 = ZEXT816(0);
  pcStack_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = (undefined1  [16])0x0;
  FUN_26cfa9c50(local_68,plVar7);
  if (local_48[8] == '\0') {
    return 5;
  }
  FUN_26cfa9ef0(local_68);
  if (plVar7 == (longlong *)0x0) {
    local_68 = (undefined1  [8])0x0;
LAB_26cf625dd:
    local_90 = '\0';
    uStack_60 = 0x18;
    pcStack_58 = "selected object\'s square";
    local_98 = "selected object\'s square";
    local_a8 = (longlong)local_68;
    plStack_a0 = (longlong *)0x18;
    plVar1 = plStack_a0;
LAB_26cf6249a:
    plStack_a0 = plVar1;
    uVar5 = 8;
    goto LAB_26cf6249f;
  }
  local_c8 = 0x18;
  local_c0 = "selected object\'s square";
  cVar2 = FUN_26d019dc0(plVar7,&local_c8);
  if (cVar2 != '\0') {
    pcStack_58 = "selected object\'s square";
    local_98 = "selected object\'s square";
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 1;
    uStack_60 = 0x18;
    local_90 = '\0';
    local_a8 = (longlong)local_68;
    plStack_a0 = (longlong *)0x18;
    plVar1 = plStack_a0;
    goto LAB_26cf6249a;
  }
  if (DAT_26d15fdf8 == 0) {
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 2;
    goto LAB_26cf625dd;
  }
  lVar8 = FUN_26d058450(plVar7,param_2);
  local_c8 = 0x18;
  local_c0 = "selected object\'s square";
  cVar2 = FUN_26d019e40(plVar7,&local_c8);
  if (cVar2 == '\0') {
    local_90 = '\x01';
    local_a8 = lVar8;
    plStack_a0 = plVar7;
  }
  else {
    pcStack_58 = "selected object\'s square";
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 1;
    uStack_60 = 0x18;
    local_a8 = (longlong)local_68;
    local_98 = "selected object\'s square";
    local_90 = '\0';
    plStack_a0 = (longlong *)0x18;
    plVar1 = (longlong *)0x18;
    if ((lVar8 == 0) ||
       ((**(code **)(*plVar7 + 0xb8))(plVar7,lVar8), plVar1 = plStack_a0, local_90 == '\0'))
    goto LAB_26cf6249a;
  }
  lVar8 = local_a8;
  plVar1 = plStack_a0;
  if (local_a8 == 0) goto LAB_26cf6249a;
  if (DAT_26d15fe10 != 0) {
    (**(code **)(*plVar7 + 0xb0))(plVar7);
    DAT_26d15fe10 = 0;
  }
  if (DAT_26d15fe18 != 0) {
    (**(code **)(*plVar7 + 0xb0))(plVar7);
    DAT_26d15fe18 = 0;
  }
  local_c8 = 0xc;
  local_c0 = "NewGlobalRef";
  FUN_26d012df0(&local_88,&DAT_26d15fe10,plVar7,param_2,&local_c8);
  if ((byte)uStack_70 == '\0') goto LAB_26cf63210;
  local_c0 = "NewGlobalRef";
  local_c8 = 0xc;
  FUN_26d012df0(local_68,&DAT_26d15fe18,plVar7,lVar8,&local_c8);
  if ((char)uStack_50 == '\0') goto LAB_26cf63210;
  _DAT_26d082f60 = 0;
  _DAT_26d082f68 = 0;
  _DAT_26d082f70 = 0;
  _DAT_26d082f78 = 0;
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  _DAT_26d082fa0 = 0;
  _DAT_26d082fa8 = 0;
  _DAT_26d082fb0 = 0;
  _DAT_26d082f80 = 0;
  _DAT_26d082f88 = 0;
  _DAT_26d082f90 = 0;
  _DAT_26d082f98 = 0;
  DAT_26d082fbc = 0;
  DAT_26d082fbd = 0;
  DAT_26d082fbe = 0;
  uRam000000026d082fbf = 0;
  DAT_26d082fc0 = 0;
  DAT_26d082fc4 = 0;
  DAT_26d082fc8 = 0;
  _DAT_26d082fb8 = 0xffffffff;
  DAT_26d081880 = iVar4;
  FUN_26cee7350(&local_88,plVar7);
  bVar11 = (byte)uStack_70;
  uVar5 = (undefined4)local_88;
  if ((byte)uStack_70 == 0) goto LAB_26cf63215;
  if (iVar4 == 7) {
    bVar3 = FUN_26cf812e0(plVar7,param_2);
    goto LAB_26cf628f3;
  }
  _DAT_26d082fa0 = 0;
  _DAT_26d082fa8 = 0;
  _DAT_26d082fb0 = 0;
  _DAT_26d082f60 = 0;
  _DAT_26d082f68 = 0;
  _DAT_26d082f70 = 0;
  _DAT_26d082f78 = 0;
  _DAT_26d082fb8 = 0xffffffff;
  _DAT_26d082f80 = 0;
  _DAT_26d082f88 = 0;
  _DAT_26d082f90 = 0;
  _DAT_26d082f98 = 0;
  DAT_26d082fbc = 0;
  DAT_26d082fbd = 0;
  DAT_26d082fbe = 0;
  uRam000000026d082fbf = 0;
  DAT_26d082fc0 = 0;
  DAT_26d082fc4 = 0;
  DAT_26d082fc8 = 0;
  switch(uVar10) {
  case 0:
    uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d15ff08);
    local_c8 = 0;
    local_c0 = (char *)0x0;
    _DAT_26d082f60 = CONCAT44(DAT_26d082f64,uVar5);
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 != '\0') break;
    uVar5 = (**(code **)(*plVar7 + 800))(plVar7,param_2,DAT_26d15ff28);
    _DAT_26d082f70 = CONCAT44(_DAT_26d082f74,uVar5);
    uVar5 = (**(code **)(*plVar7 + 800))(plVar7,param_2,DAT_26d15ff38);
    _DAT_26d082f70 = CONCAT44(uVar5,_DAT_26d082f70);
    lVar8 = (**(code **)(*plVar7 + 0x2f8))(plVar7,param_2);
    if (lVar8 == 0) {
LAB_26cf631b0:
      local_c8 = 0;
      local_c0 = (char *)0x0;
      FUN_26d019e40(plVar7,&local_c8);
      bVar3 = 0;
      bVar11 = 0;
      if (lVar8 == 0) goto LAB_26cf628f3;
    }
    else {
      uVar6 = (**(code **)(*plVar7 + 0x558))(plVar7,lVar8);
      local_c8 = 0x18;
      local_c0 = "IsoBarricade.plankHealth";
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if (cVar2 != '\0' || (int)uVar6 < 0) goto LAB_26cf631b0;
      if (uVar6 == 0) {
        local_c8 = 0x18;
        local_c0 = "IsoBarricade.plankHealth";
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        puVar9 = (undefined8 *)0x0;
        if (cVar2 != '\0') goto LAB_26cf631b0;
      }
      else {
        puVar9 = (undefined8 *)(**(code **)(*plVar7 + 0x5d8))(plVar7,lVar8,0);
        local_c8 = 0x18;
        local_c0 = "IsoBarricade.plankHealth";
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        if ((cVar2 != '\0') || (puVar9 == (undefined8 *)0x0)) goto LAB_26cf631b0;
      }
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if ((cVar2 == '\0') && (3 < uVar6)) {
        _DAT_26d082f78 = *puVar9;
        _DAT_26d082f80 = puVar9[1];
LAB_26cf633de:
        (**(code **)(*plVar7 + 0x618))(plVar7,lVar8,puVar9,2);
      }
      else {
        bVar11 = 0;
        if (puVar9 != (undefined8 *)0x0) goto LAB_26cf633de;
      }
    }
    bVar3 = bVar11;
    (**(code **)(*plVar7 + 0xb8))(plVar7,lVar8);
    goto LAB_26cf628f3;
  case 1:
    uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d15ff08);
    local_c8 = 0;
    local_c0 = (char *)0x0;
    _DAT_26d082f60 = CONCAT44(DAT_26d082f64,uVar5);
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      uVar5 = (**(code **)(*plVar7 + 0x330))(plVar7,param_2,DAT_26d15ff58);
      _DAT_26d082f60 = CONCAT44(uVar5,DAT_26d082f60);
      cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d15ff68);
      _DAT_26d082f68 = CONCAT71(DAT_26d082f68_1,cVar2 == '\x01');
      uVar5 = (**(code **)(*plVar7 + 0x330))(plVar7,param_2,DAT_26d15ff78);
      _DAT_26d082f68 = CONCAT44(uVar5,_DAT_26d082f68);
      goto LAB_26cf628d0;
    }
    break;
  case 2:
    cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d15ff88);
    _DAT_26d082f88 = CONCAT71(DAT_26d082f88_1,cVar2 == '\x01');
    local_c8 = 0;
    local_c0 = (char *)0x0;
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d15ffa8);
      _DAT_26d082f88 = CONCAT44(uVar5,_DAT_26d082f88);
      goto LAB_26cf628d0;
    }
    break;
  case 3:
    cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d15ffc8);
    _DAT_26d082f90 = CONCAT71(_DAT_26d082f91,cVar2 == '\x01');
    goto LAB_26cf628d0;
  case 4:
    cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d15ffd8);
    _DAT_26d082f90 = CONCAT71(_DAT_26d082f91,cVar2 == '\x01');
    local_c8 = 0;
    local_c0 = (char *)0x0;
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d15fff8);
      _DAT_26d082f90 = CONCAT11(cVar2 == '\x01',DAT_26d082f90);
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if (cVar2 == '\0') {
        cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d160018);
        _DAT_26d082f90 = CONCAT12(cVar2 == '\x01',_DAT_26d082f90);
        local_c8 = 0;
        local_c0 = (char *)0x0;
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        bVar3 = 0;
        if (cVar2 != '\0') goto LAB_26cf628f3;
        uVar5 = FUN_26d058330(plVar7,param_2,DAT_26d160038);
        _DAT_26d082f90 = CONCAT44(uVar5,_DAT_26d082f90);
        goto LAB_26cf628d0;
      }
    }
    break;
  case 5:
    uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d160058);
    local_c8 = 0;
    local_c0 = (char *)0x0;
    _DAT_26d082f98 = CONCAT44(DAT_26d082f9c,uVar5);
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      uVar5 = FUN_26d058330(plVar7,param_2);
      _DAT_26d082f98 = CONCAT44(uVar5,DAT_26d082f98);
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if (cVar2 == '\0') {
        cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d160098);
        _DAT_26d082f88 = CONCAT71(DAT_26d082f88_1,cVar2 == '\x01');
        local_c8 = 0;
        local_c0 = (char *)0x0;
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        bVar3 = 0;
        if (cVar2 != '\0') goto LAB_26cf628f3;
        cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d1600b8);
        _DAT_26d082fa0 = CONCAT71(_DAT_26d082fa1,cVar2 == '\x01');
        goto LAB_26cf628d0;
      }
    }
    break;
  case 6:
    cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d1600d8);
    _DAT_26d082f90 = CONCAT71(_DAT_26d082f91,cVar2 == '\x01');
    local_c8 = 0;
    local_c0 = (char *)0x0;
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d1600f8);
      _DAT_26d082fa0 = CONCAT11(cVar2 == '\x01',DAT_26d082fa0);
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if (cVar2 == '\0') {
        uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d160118);
        local_c8 = 0;
        local_c0 = (char *)0x0;
        _DAT_26d082fa0 = CONCAT44(uVar5,_DAT_26d082fa0);
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        bVar3 = 0;
        if (cVar2 != '\0') goto LAB_26cf628f3;
        uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d160138);
        _DAT_26d082fa8 = CONCAT44(_DAT_26d082fac,uVar5);
        goto LAB_26cf628d0;
      }
    }
    break;
  case 8:
    uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d15ff08);
    _DAT_26d082f60 = CONCAT44(DAT_26d082f64,uVar5);
    goto LAB_26cf628d0;
  case 9:
    cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d160178);
    _DAT_26d082f88 = CONCAT71(DAT_26d082f88_1,cVar2 == '\x01');
    local_c8 = 0;
    local_c0 = (char *)0x0;
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      uVar5 = FUN_26d058330(plVar7,param_2,DAT_26d160198);
      _DAT_26d082fa8 = CONCAT44(uVar5,DAT_26d082fa8);
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      bVar3 = 0;
      if (cVar2 != '\0') goto LAB_26cf628f3;
      uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d1601b8);
      _DAT_26d082fb0 = CONCAT44(_DAT_26d082fb4,uVar5);
      goto LAB_26cf628d0;
    }
    break;
  case 10:
    uVar5 = FUN_26d0583c0(plVar7,param_2,DAT_26d15ff08);
    local_c8 = 0;
    local_c0 = (char *)0x0;
    _DAT_26d082f60 = CONCAT44(DAT_26d082f64,uVar5);
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d1601d8);
      _DAT_26d082f90 = CONCAT71(_DAT_26d082f91,cVar2 == '\x01');
      cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d1601e8);
      _DAT_26d082f90 = CONCAT11(cVar2 == '\x01',DAT_26d082f90);
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if (cVar2 == '\0') {
        cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d1601f8);
        _DAT_26d082f90 = CONCAT12(cVar2 == '\x01',_DAT_26d082f90);
        local_c8 = 0;
        local_c0 = (char *)0x0;
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        bVar3 = 0;
        if (cVar2 == '\0') {
          cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d160218);
          _DAT_26d082fb0 = CONCAT14(cVar2 == '\x01',DAT_26d082fb0);
          local_c8 = 0;
          local_c0 = (char *)0x0;
          cVar2 = FUN_26d019e40(plVar7,&local_c8);
          if (cVar2 != '\0') break;
          _DAT_26d082fb8 = FUN_26d058330(plVar7,param_2,DAT_26d160238);
          local_c8 = 0;
          local_c0 = (char *)0x0;
          cVar2 = FUN_26d019e40(plVar7,&local_c8);
          bVar3 = 0;
          if (cVar2 == '\0') {
            uVar5 = FUN_26d058330(plVar7,param_2,DAT_26d160258);
            _DAT_26d082f90 = CONCAT44(uVar5,_DAT_26d082f90);
            goto LAB_26cf628d0;
          }
        }
        goto LAB_26cf628f3;
      }
    }
    break;
  case 0xb:
    cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d160278);
    _DAT_26d082f90 = CONCAT71(_DAT_26d082f91,cVar2 == '\x01');
    cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d160288);
    DAT_26d082fbc = cVar2 == '\x01';
    cVar2 = (**(code **)(*plVar7 + 0x300))(plVar7,param_2,DAT_26d160298);
    _DAT_26d082f90 = CONCAT11(cVar2 == '\x01',DAT_26d082f90);
    local_c8 = 0;
    local_c0 = (char *)0x0;
    cVar2 = FUN_26d019e40(plVar7,&local_c8);
    if (cVar2 == '\0') {
      cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d1602a8);
      DAT_26d082fbd = cVar2 == '\x01';
      local_c8 = 0;
      local_c0 = (char *)0x0;
      cVar2 = FUN_26d019e40(plVar7,&local_c8);
      if (cVar2 == '\0') {
        cVar2 = FUN_26d058480(plVar7,param_2,DAT_26d1602c8);
        DAT_26d082fbe = cVar2 == '\x01';
        local_c8 = 0;
        local_c0 = (char *)0x0;
        cVar2 = FUN_26d019e40(plVar7,&local_c8);
        bVar3 = 0;
        if (cVar2 != '\0') goto LAB_26cf628f3;
        uVar5 = FUN_26d058330(plVar7,param_2,DAT_26d1602e8);
        _DAT_26d082f90 = CONCAT44(uVar5,_DAT_26d082f90);
        goto LAB_26cf628d0;
      }
    }
    break;
  case 0xc:
    DAT_26d082fc0 = (**(code **)(*plVar7 + 0x330))(plVar7,param_2,DAT_26d160308);
    DAT_26d082fc4 = (**(code **)(*plVar7 + 0x330))(plVar7,param_2,DAT_26d160318);
    DAT_26d082fc8 = (**(code **)(*plVar7 + 0x330))(plVar7,param_2,DAT_26d160328);
LAB_26cf628d0:
    local_c8 = 0;
    local_c0 = (char *)0x0;
    bVar3 = FUN_26d019e40(plVar7,&local_c8);
    bVar3 = bVar3 ^ 1;
    goto LAB_26cf628f3;
  }
  bVar3 = 0;
LAB_26cf628f3:
  if (bVar3 == 1) {
    _local_68 = ZEXT816(0);
    pcStack_58 = (char *)0x0;
    uStack_50 = 0;
    FUN_26cf60700(local_68,plVar7,param_2,uVar10);
    FUN_26d067280(&PTR_DAT_26d082e20,local_68);
    if (local_68 != (undefined1  [8])&pcStack_58) {
      free((void *)local_68);
    }
    if ((plStack_80 != (longlong *)0x0) && (local_88 != 0)) {
      (**(code **)(*plStack_80 + 0xb8))();
    }
    uVar5 = 0;
  }
  else {
    if ((plStack_80 != (longlong *)0x0) && (local_88 != 0)) {
      (**(code **)(*plStack_80 + 0xb8))();
    }
LAB_26cf63210:
    uVar5 = 9;
LAB_26cf63215:
    if (DAT_26d15fe10 != 0) {
      (**(code **)(*plVar7 + 0xb0))(plVar7);
    }
    DAT_26d15fe10 = 0;
    if (DAT_26d15fe18 != 0) {
      (**(code **)(*plVar7 + 0xb0))(plVar7);
      DAT_26d15fe18 = 0;
    }
    DAT_26d081880 = 8;
    *PTR_DAT_26d082e20 = 0;
    DAT_26d082e28 = 0;
  }
LAB_26cf6249f:
  FUN_26d067f10(&local_a8);
  return uVar5;
}


/* Address: 26cf63510; Name: FUN_26cf63510; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf63510(uint param_1)

{
  undefined1 auVar1 [16];
  undefined7 uVar2;
  
  auVar1 = vandps_avx(ZEXT416(DAT_26d082f60),_DAT_26d08e070);
  if (auVar1._0_4_ <= DAT_26d08e080) {
    uVar2 = (undefined7)
            ((ulonglong)
             ((longlong)&switchD_26cf63543::switchdataD_26d08dfa0 +
             (longlong)(int)(&switchD_26cf63543::switchdataD_26d08dfa0)[param_1]) >> 8);
    switch(param_1) {
    case 0:
    case 3:
    case 4:
    case 7:
    case 8:
    case 10:
    case 0xb:
      return 1;
    case 1:
      auVar1 = vandps_avx(ZEXT416(DAT_26d082f64),_DAT_26d08e070);
      if (auVar1._0_4_ <= DAT_26d08e080) {
        auVar1 = vandps_avx(ZEXT416(DAT_26d082f6c),_DAT_26d08e070);
        return CONCAT71(uVar2,auVar1._0_4_ <= DAT_26d08e080);
      }
      break;
    case 2:
      auVar1 = vandps_avx(ZEXT416((uint)DAT_26d082f8c),_DAT_26d08e070);
      if (auVar1._0_4_ <= DAT_26d08e080) {
        return CONCAT71(uVar2,0.0 < DAT_26d082f8c);
      }
      break;
    case 5:
      auVar1 = vandps_avx(ZEXT416(DAT_26d082f98),_DAT_26d08e070);
      return CONCAT71(uVar2,auVar1._0_4_ <= DAT_26d08e080);
    case 6:
      auVar1 = vandps_avx(ZEXT416(DAT_26d082fa4),_DAT_26d08e070);
      if (auVar1._0_4_ <= DAT_26d08e080) {
        auVar1 = vandps_avx(ZEXT416(DAT_26d082fa8),_DAT_26d08e070);
        return CONCAT71(uVar2,auVar1._0_4_ <= DAT_26d08e080);
      }
      break;
    case 9:
      auVar1 = vandps_avx(ZEXT416((uint)DAT_26d082fb0),_DAT_26d08e070);
      if (auVar1._0_4_ <= DAT_26d08e080) {
        return CONCAT71(uVar2,0.0 <= DAT_26d082fb0);
      }
      break;
    case 0xc:
      auVar1 = vandps_avx(ZEXT416(DAT_26d082fc0),_DAT_26d08e070);
      if ((auVar1._0_4_ <= DAT_26d08e080) &&
         (auVar1 = vandps_avx(ZEXT416(DAT_26d082fc4),_DAT_26d08e070), auVar1._0_4_ <= DAT_26d08e080)
         ) {
        auVar1 = vandps_avx(ZEXT416(DAT_26d082fc8),_DAT_26d08e070);
        return CONCAT71(uVar2,auVar1._0_4_ <= DAT_26d08e080);
      }
    }
  }
  return 0;
}


/* Address: 26cf63690; Name: FUN_26cf63690; Status: ok */

ulonglong FUN_26cf63690(longlong *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_58;
  int local_50;
  float local_3c;
  ulonglong local_38;
  
  pbVar2 = (byte *)*param_1;
  while( true ) {
    if (param_2 == pbVar2) {
      return 0;
    }
    iVar1 = isspace((uint)*pbVar2);
    if (iVar1 == 0) break;
    pbVar2 = pbVar2 + 1;
    *param_1 = (longlong)pbVar2;
  }
  if (param_2 == pbVar2) {
    return 0;
  }
  pbVar3 = pbVar2;
  if (*pbVar2 == 0x2b) {
    pbVar3 = pbVar2 + 1;
    *param_1 = (longlong)pbVar3;
    if (param_2 == pbVar3) {
      return 0;
    }
    if ((pbVar2[1] - 0x2b & 0xfd) == 0) {
      return 0;
    }
  }
  local_3c = 0.0;
  FUN_26d069a40(&local_58,pbVar3,param_2,&local_3c,3);
  if (local_50 != 0) {
    return 0;
  }
  if (param_2 == local_58) {
    if (!NAN(local_3c)) {
      *param_1 = (longlong)param_2;
      goto LAB_26cf637a9;
    }
LAB_26cf63760:
    local_58 = (byte *)((char *)*param_1 + (ulonglong)(*(char *)*param_1 == '-') + 3);
    *param_1 = (longlong)local_58;
    if (param_2 == local_58) goto LAB_26cf637a9;
  }
  else {
    if ((*local_58 & 0xdf) == 0x58) {
      return 0;
    }
    if (NAN(local_3c)) goto LAB_26cf63760;
    *param_1 = (longlong)local_58;
  }
  if ((((*local_58 & 0xdf) == 0x45) &&
      (*param_1 = (longlong)(local_58 + 1), param_2 != local_58 + 1)) &&
     ((local_58[1] - 0x2b & 0xfd) == 0)) {
    *param_1 = (longlong)(local_58 + 2);
  }
LAB_26cf637a9:
  local_38 = (ulonglong)CONCAT14(1,local_3c);
  return local_38;
}


/* Address: 26cf637f0; Name: FUN_26cf637f0; Status: ok */

ulonglong FUN_26cf637f0(longlong *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  longlong local_58;
  int local_50;
  uint local_3c;
  ulonglong local_38;
  
  pbVar4 = (byte *)*param_1;
  while( true ) {
    if (param_2 == pbVar4) {
      return 0;
    }
    iVar3 = isspace((uint)*pbVar4);
    if (iVar3 == 0) break;
    pbVar4 = pbVar4 + 1;
    *param_1 = (longlong)pbVar4;
  }
  if (param_2 == pbVar4) {
    return 0;
  }
  bVar1 = *pbVar4;
  if ((bVar1 - 0x2b & 0xfd) == 0) {
    pbVar4 = pbVar4 + 1;
    *param_1 = (longlong)pbVar4;
  }
  if (param_3 == 0) {
    if ((longlong)param_2 - (longlong)pbVar4 < 2) {
      if (param_2 == pbVar4) goto LAB_26cf63871;
      cVar2 = (*pbVar4 != 0x30) * '\x02' + '\b';
    }
    else {
      if (*pbVar4 != 0x30) goto LAB_26cf63871;
      if ((pbVar4[1] & 0xdf) == 0x58) {
        local_3c = 0;
        *param_1 = (longlong)(pbVar4 + 2);
        FUN_26d068900(&local_58,pbVar4 + 2,param_2,&local_3c,0x10);
        if (local_50 != 0) {
          if (local_50 != 0x16) {
            return 0;
          }
          return 0x100000000;
        }
        goto LAB_26cf638a4;
      }
      cVar2 = (param_2 == pbVar4) * '\x02' + '\b';
    }
  }
  else {
LAB_26cf63871:
    cVar2 = '\n';
  }
  local_3c = 0;
  FUN_26d068900(&local_58,pbVar4,param_2,&local_3c,cVar2);
  if (local_50 != 0) {
    return 0;
  }
LAB_26cf638a4:
  if (0x80000000 - (bVar1 != 0x2d) < local_3c) {
    return 0;
  }
  *param_1 = local_58;
  if (bVar1 == 0x2d) {
    local_3c = -local_3c;
  }
  local_38 = (ulonglong)CONCAT14(1,local_3c);
  return local_38;
}


/* Address: 26cf639b0; Name: FUN_26cf639b0; Status: ok */

ulonglong FUN_26cf639b0(longlong *param_1,byte *param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  longlong local_68;
  int local_60;
  int local_4c [3];
  ulonglong local_40;
  
  pbVar4 = (byte *)*param_1;
  while( true ) {
    if (param_2 == pbVar4) {
      return 0;
    }
    iVar2 = isspace((uint)*pbVar4);
    if (iVar2 == 0) break;
    pbVar4 = pbVar4 + 1;
    *param_1 = (longlong)pbVar4;
  }
  uVar3 = (longlong)param_2 - (longlong)pbVar4;
  if ((ulonglong)param_3 < (ulonglong)((longlong)param_2 - (longlong)pbVar4)) {
    uVar3 = (ulonglong)param_3;
  }
  if (param_3 != 0) {
    param_2 = pbVar4 + uVar3;
  }
  if (param_2 != pbVar4) {
    bVar1 = *pbVar4;
    if ((bVar1 - 0x2b & 0xfd) == 0) {
      pbVar4 = pbVar4 + 1;
      *param_1 = (longlong)pbVar4;
    }
    else {
      pbVar4 = (byte *)*param_1;
    }
    if ((((param_4 == 0x10) && (1 < (longlong)param_2 - (longlong)pbVar4)) && (*pbVar4 == 0x30)) &&
       ((pbVar4[1] & 0xdf) == 0x58)) {
      *param_1 = (longlong)(pbVar4 + 2);
      local_4c[0] = 0;
      FUN_26d068900(&local_68,pbVar4 + 2,param_2,local_4c,0x10);
      if (local_60 != 0) {
        if (local_60 != 0x16) {
          return 0;
        }
        return 0x100000000;
      }
    }
    else {
      local_4c[0] = 0;
      FUN_26d068900(&local_68,pbVar4,param_2,local_4c,param_4);
      if (local_60 != 0) {
        return 0;
      }
    }
    *param_1 = local_68;
    if (bVar1 == 0x2d) {
      local_4c[0] = -local_4c[0];
    }
    local_40 = (ulonglong)CONCAT14(1,local_4c[0]);
    return local_40;
  }
  return 0;
}


/* Address: 26cf63b40; Name: FUN_26cf63b40; Status: ok */

void FUN_26cf63b40(longlong param_1,size_t *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined1 *_Buf;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  size_t sVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  size_t local_98;
  undefined8 *local_90;
  undefined1 local_79;
  size_t local_78;
  undefined1 *local_70 [2];
  undefined1 local_60 [32];
  
  sVar4 = *param_2;
  _Buf = (undefined1 *)param_2[1];
  if (sVar4 == 0) {
    return;
  }
  pvVar12 = memchr(_Buf,0,sVar4);
  sVar13 = 0;
  if (pvVar12 != (void *)0x0) {
    return;
  }
  do {
    if (_Buf[sVar13] == '\n' || _Buf[sVar13] == '\r') {
      return;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 != sVar4);
  puVar20 = *(undefined8 **)(param_1 + 0x70);
  puVar22 = *(undefined8 **)(param_1 + 0x68);
  lVar21 = (longlong)puVar20 - (longlong)puVar22 >> 5;
  lVar25 = lVar21;
  puVar23 = puVar22;
  if ((longlong)puVar20 - (longlong)puVar22 < 1) {
    if (puVar20 == puVar22) {
      if (param_3 == '\0') {
        return;
      }
      lVar25 = 0;
      puVar23 = puVar20;
      if (puVar20 != *(undefined8 **)(param_1 + 0x78)) {
LAB_26cf63ef6:
        FUN_26d0670c0(puVar23,_Buf,sVar4,&local_78);
        *(longlong *)(param_1 + 0x70) = *(longlong *)(param_1 + 0x70) + 0x20;
        goto LAB_26cf63f10;
      }
    }
    else {
      sVar13 = puVar22[1];
LAB_26cf63c63:
      puVar17 = (undefined8 *)*puVar23;
      local_78 = sVar4;
      local_70[0] = _Buf;
      if ((sVar4 == sVar13) &&
         (local_98 = sVar4, local_90 = puVar17, iVar11 = FUN_26d05ea30(&local_78,&local_98),
         iVar11 == 0)) {
        if (param_3 != '\0') {
          return;
        }
        puVar22 = puVar23 + 4;
        if (puVar20 != puVar22) {
          puVar23 = puVar23 + 6;
          do {
            puVar15 = (undefined8 *)*puVar22;
            sVar4 = puVar22[1];
            if (puVar17 == puVar22 + -2) {
              if (puVar15 == puVar23) {
LAB_26cf64030:
                lVar25 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
                  }
                  else {
                    memcpy(puVar17,puVar15,sVar4);
                  }
                  lVar25 = puVar22[1];
                  puVar17 = (undefined8 *)puVar22[-4];
                }
                *(undefined1 *)((longlong)puVar17 + lVar25) = 0;
                puVar17 = (undefined8 *)*puVar22;
                puVar22[-3] = lVar25;
              }
              else {
                puVar22[-4] = puVar15;
                puVar22[-3] = sVar4;
                puVar22[-2] = puVar22[2];
LAB_26cf64028:
                *puVar22 = puVar23;
                puVar17 = puVar23;
              }
            }
            else {
              if (puVar15 == puVar23) goto LAB_26cf64030;
              uVar7 = puVar22[-2];
              puVar22[-4] = puVar15;
              puVar22[-3] = sVar4;
              puVar22[-2] = puVar22[2];
              if (puVar17 == (undefined8 *)0x0) goto LAB_26cf64028;
              *puVar22 = puVar17;
              puVar22[2] = uVar7;
            }
            *(undefined1 *)puVar17 = 0;
            puVar22[1] = 0;
            if (puVar20 == puVar22 + 4) goto LAB_26cf6405d;
            puVar17 = (undefined8 *)*puVar22;
            puVar23 = puVar23 + 4;
            puVar22 = puVar22 + 4;
          } while( true );
        }
        goto LAB_26cf64062;
      }
      if (param_3 == '\0') {
        return;
      }
      lVar25 = (longlong)puVar23 - (longlong)puVar22;
      if (puVar20 != *(undefined8 **)(param_1 + 0x78)) {
        local_78 = param_1 + 0x68;
        FUN_26d0670c0(local_70,_Buf,sVar4,&local_79);
        plVar5 = *(longlong **)(param_1 + 0x70);
        lVar21 = *(longlong *)(param_1 + 0x68);
        lVar26 = plVar5[-3];
        *plVar5 = (longlong)(plVar5 + 2);
        if ((longlong *)plVar5[-4] == plVar5 + -2) {
          uVar24 = lVar26 + 1;
          uVar10 = (uint)uVar24;
          if (uVar10 < 0x10) {
            if (uVar10 < 8) {
              if (uVar10 < 4) {
                if (uVar10 < 2) {
                  *(char *)(plVar5 + 2) = (char)plVar5[-2];
                }
                else {
                  uVar2 = *(undefined2 *)((longlong)plVar5 + ((uVar24 & 0xffffffff) - 0x12));
                  *(short *)(plVar5 + 2) = (short)plVar5[-2];
                  *(undefined2 *)((longlong)plVar5 + (uVar24 & 0xffffffff) + 0xe) = uVar2;
                }
              }
              else {
                uVar3 = *(undefined4 *)((longlong)plVar5 + ((uVar24 & 0xffffffff) - 0x14));
                *(int *)(plVar5 + 2) = (int)plVar5[-2];
                *(undefined4 *)((longlong)plVar5 + (uVar24 & 0xffffffff) + 0xc) = uVar3;
              }
            }
            else {
              uVar7 = *(undefined8 *)((longlong)plVar5 + ((uVar24 & 0xffffffff) - 0x18));
              plVar5[2] = plVar5[-2];
              *(undefined8 *)((longlong)plVar5 + (uVar24 & 0xffffffff) + 8) = uVar7;
            }
          }
          else {
            puVar23 = (undefined8 *)((longlong)plVar5 + ((uVar24 & 0xffffffff) - 0x20));
            uVar7 = *puVar23;
            uVar8 = puVar23[1];
            plVar5[2] = plVar5[-2];
            plVar5[3] = plVar5[-1];
            puVar23 = (undefined8 *)((longlong)plVar5 + (uVar24 & 0xffffffff));
            *puVar23 = uVar7;
            puVar23[1] = uVar8;
          }
        }
        else {
          *plVar5 = plVar5[-4];
          plVar5[2] = plVar5[-2];
        }
        *(undefined1 *)(plVar5 + -2) = 0;
        lVar6 = *(longlong *)(param_1 + 0x70);
        puVar23 = (undefined8 *)(lVar21 + lVar25);
        plVar5[1] = lVar26;
        plVar5[-4] = (longlong)(plVar5 + -2);
        plVar5[-3] = 0;
        *(longlong *)(param_1 + 0x70) = lVar6 + 0x20;
        if (puVar23 != (undefined8 *)(lVar6 + -0x20)) {
          puVar22 = (undefined8 *)(lVar6 + -0x30);
          puVar20 = (undefined8 *)(lVar6 + -0x20);
          do {
            puVar18 = puVar20 + -4;
            puVar15 = (undefined8 *)*puVar20;
            sVar4 = puVar20[-3];
            puVar17 = (undefined8 *)*puVar18;
            if (puVar15 == puVar20 + 2) {
              if (puVar17 == puVar22) {
LAB_26cf63ea8:
                lVar25 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)puVar15 = *(undefined1 *)(puVar20 + -2);
                  }
                  else {
                    memcpy(puVar15,puVar22,sVar4);
                  }
                  lVar25 = puVar20[-3];
                  puVar15 = (undefined8 *)*puVar20;
                }
                *(undefined1 *)((longlong)puVar15 + lVar25) = 0;
                puVar15 = (undefined8 *)*puVar18;
                puVar20[1] = lVar25;
              }
              else {
                *puVar20 = puVar17;
                puVar20[1] = sVar4;
                puVar20[2] = puVar20[-2];
LAB_26cf63da2:
                *puVar18 = puVar22;
                puVar15 = puVar22;
              }
            }
            else {
              if (puVar17 == puVar22) goto LAB_26cf63ea8;
              *puVar20 = puVar17;
              uVar7 = puVar20[2];
              puVar20[1] = sVar4;
              puVar20[2] = puVar20[-2];
              if (puVar15 == (undefined8 *)0x0) goto LAB_26cf63da2;
              *puVar18 = puVar15;
              puVar20[-2] = uVar7;
            }
            *(undefined1 *)puVar15 = 0;
            puVar22 = puVar22 + -4;
            puVar20[-3] = 0;
            puVar20 = puVar18;
          } while (puVar23 != puVar18);
        }
        FUN_26d067280(puVar23,local_70);
        if (local_70[0] != local_60) {
          free(local_70[0]);
        }
        goto LAB_26cf63f10;
      }
    }
  }
  else {
    do {
      while( true ) {
        lVar26 = lVar25 >> 1;
        puVar17 = puVar23 + lVar26 * 4;
        uVar24 = puVar17[1];
        sVar13 = sVar4;
        if (uVar24 <= sVar4) {
          sVar13 = uVar24;
        }
        if (sVar13 != 0) break;
LAB_26cf63c2a:
        uVar14 = sVar4 - uVar24;
        if ((longlong)uVar14 < 0x80000000) {
          if (-0x80000001 < (longlong)uVar14) goto LAB_26cf63c40;
          goto LAB_26cf63bf0;
        }
LAB_26cf63c44:
        puVar23 = puVar17 + 4;
        lVar25 = (lVar25 - lVar26) + -1;
        if (lVar25 < 1) goto LAB_26cf63c54;
      }
      uVar10 = memcmp(_Buf,(void *)*puVar17,sVar13);
      uVar14 = (ulonglong)uVar10;
      if (uVar10 == 0) goto LAB_26cf63c2a;
LAB_26cf63c40:
      if (0 < (int)uVar14) goto LAB_26cf63c44;
LAB_26cf63bf0:
      lVar25 = lVar26;
    } while (0 < lVar26);
LAB_26cf63c54:
    if (puVar20 != puVar23) {
      sVar13 = puVar23[1];
      goto LAB_26cf63c63;
    }
    if (param_3 == '\0') {
      return;
    }
    if (puVar20 != *(undefined8 **)(param_1 + 0x78)) goto LAB_26cf63ef6;
    lVar25 = (longlong)puVar20 - (longlong)puVar22;
  }
  if (lVar21 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("vector::_M_realloc_insert");
  }
  uVar24 = lVar21 * 2;
  if (uVar24 == 0) {
    uVar24 = 1;
  }
  if (0x3ffffffffffffff < uVar24) {
    uVar24 = 0x3ffffffffffffff;
  }
  puVar15 = (undefined8 *)FUN_26d073360(uVar24 * 0x20);
  FUN_26d0670c0((longlong)puVar15 + lVar25,_Buf,sVar4,&local_78);
  puVar17 = puVar15;
  if (puVar22 != puVar23) {
    puVar18 = puVar22 + 2;
    puVar16 = puVar15;
    puVar19 = puVar22;
    do {
      puVar17 = puVar16 + 2;
      *puVar16 = puVar17;
      if ((undefined8 *)*puVar19 == puVar18) {
        uVar14 = puVar19[1] + 1;
        uVar10 = (uint)uVar14;
        if (uVar10 < 0x10) {
          if (uVar10 < 8) {
            if (uVar10 < 4) {
              if (uVar10 < 2) {
                *(undefined1 *)puVar17 = *(undefined1 *)puVar18;
              }
              else {
                uVar2 = *(undefined2 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 2));
                *(undefined2 *)puVar17 = *(undefined2 *)puVar18;
                *(undefined2 *)((longlong)puVar16 + (uVar14 & 0xffffffff) + 0xe) = uVar2;
              }
            }
            else {
              uVar3 = *(undefined4 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 4));
              *(undefined4 *)puVar17 = *(undefined4 *)puVar18;
              *(undefined4 *)((longlong)puVar16 + (uVar14 & 0xffffffff) + 0xc) = uVar3;
            }
          }
          else {
            uVar7 = *(undefined8 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 8));
            *puVar17 = *puVar18;
            *(undefined8 *)((longlong)puVar16 + (uVar14 & 0xffffffff) + 8) = uVar7;
          }
        }
        else {
          uVar7 = puVar18[1];
          puVar1 = (undefined8 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 0x10));
          uVar8 = *puVar1;
          uVar9 = puVar1[1];
          *puVar17 = *puVar18;
          puVar16[3] = uVar7;
          puVar17 = (undefined8 *)((longlong)puVar16 + (uVar14 & 0xffffffff));
          *puVar17 = uVar8;
          puVar17[1] = uVar9;
        }
      }
      else {
        *puVar16 = (undefined8 *)*puVar19;
        puVar16[2] = puVar19[2];
      }
      puVar17 = puVar19 + 1;
      puVar19 = puVar19 + 4;
      puVar18 = puVar18 + 4;
      puVar16[1] = *puVar17;
      puVar17 = puVar16 + 4;
      puVar16 = puVar16 + 4;
    } while (puVar19 != puVar23);
  }
  puVar17 = puVar17 + 4;
  if (puVar20 != puVar23) {
    puVar18 = puVar23 + 2;
    puVar16 = puVar17;
    do {
      puVar17 = puVar16 + 2;
      *puVar16 = puVar17;
      if ((undefined8 *)*puVar23 == puVar18) {
        uVar14 = puVar23[1] + 1;
        uVar10 = (uint)uVar14;
        if (uVar10 < 0x10) {
          if (uVar10 < 8) {
            if (uVar10 < 4) {
              if (uVar10 < 2) {
                *(undefined1 *)puVar17 = *(undefined1 *)puVar18;
              }
              else {
                uVar2 = *(undefined2 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 2));
                *(undefined2 *)puVar17 = *(undefined2 *)puVar18;
                *(undefined2 *)((longlong)puVar16 + (uVar14 & 0xffffffff) + 0xe) = uVar2;
              }
            }
            else {
              uVar3 = *(undefined4 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 4));
              *(undefined4 *)puVar17 = *(undefined4 *)puVar18;
              *(undefined4 *)((longlong)puVar16 + (uVar14 & 0xffffffff) + 0xc) = uVar3;
            }
          }
          else {
            uVar7 = *(undefined8 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 8));
            *puVar17 = *puVar18;
            *(undefined8 *)((longlong)puVar16 + (uVar14 & 0xffffffff) + 8) = uVar7;
          }
        }
        else {
          uVar7 = puVar18[1];
          puVar19 = (undefined8 *)((longlong)puVar18 + ((uVar14 & 0xffffffff) - 0x10));
          uVar8 = *puVar19;
          uVar9 = puVar19[1];
          *puVar17 = *puVar18;
          puVar16[3] = uVar7;
          puVar17 = (undefined8 *)((longlong)puVar16 + (uVar14 & 0xffffffff));
          *puVar17 = uVar8;
          puVar17[1] = uVar9;
        }
      }
      else {
        *puVar16 = (undefined8 *)*puVar23;
        puVar16[2] = puVar23[2];
      }
      puVar19 = puVar23 + 1;
      puVar17 = puVar16 + 4;
      puVar23 = puVar23 + 4;
      puVar18 = puVar18 + 4;
      puVar16[1] = *puVar19;
      puVar16 = puVar17;
    } while (puVar20 != puVar23);
  }
  if (puVar22 != (undefined8 *)0x0) {
    free(puVar22);
  }
  *(undefined8 **)(param_1 + 0x68) = puVar15;
  *(undefined8 **)(param_1 + 0x70) = puVar17;
  *(undefined8 **)(param_1 + 0x78) = puVar15 + uVar24 * 4;
LAB_26cf63f10:
  *(undefined1 *)(param_1 + 0xd8) = 0;
  if (*(longlong *)(param_1 + 0xa8) != *(longlong *)(param_1 + 0xb0)) {
    *(longlong *)(param_1 + 0xb0) = *(longlong *)(param_1 + 0xa8);
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  if (*(longlong *)(param_1 + 0x110) != *(longlong *)(param_1 + 0x118)) {
    *(longlong *)(param_1 + 0x118) = *(longlong *)(param_1 + 0x110);
  }
  *(undefined8 *)(param_1 + 0x138) = 0;
  return;
LAB_26cf6405d:
  puVar22 = *(undefined8 **)(param_1 + 0x70);
LAB_26cf64062:
  puVar23 = (undefined8 *)puVar22[-4];
  *(undefined8 **)(param_1 + 0x70) = puVar22 + -4;
  if (puVar23 != puVar22 + -2) {
    free(puVar23);
  }
  goto LAB_26cf63f10;
}


/* Address: 26cf64380; Name: FUN_26cf64380; Status: ok */

void FUN_26cf64380(undefined2 *param_1)

{
  *param_1 = 0;
  **(undefined1 **)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  **(undefined1 **)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if (*(longlong *)(param_1 + 0x28) != *(longlong *)(param_1 + 0x2c)) {
    *(longlong *)(param_1 + 0x2c) = *(longlong *)(param_1 + 0x28);
  }
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (*(longlong *)(param_1 + 0x88) != *(longlong *)(param_1 + 0x8c)) {
    *(longlong *)(param_1 + 0x8c) = *(longlong *)(param_1 + 0x88);
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  if (*(longlong *)(param_1 + 0x54) != *(longlong *)(param_1 + 0x58)) {
    *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x54);
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (*(char *)(param_1 + 0xbc) != '\0') {
    *(undefined1 *)(param_1 + 0xbc) = 0;
    if (*(undefined2 **)(param_1 + 0xa4) != param_1 + 0xac) {
      free(*(undefined2 **)(param_1 + 0xa4));
    }
  }
  *(undefined1 *)(param_1 + 0xc0) = 0;
  **(undefined1 **)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  FUN_26d031900(0);
  return;
}


/* Address: 26cf64480; Name: FUN_26cf64480; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf64480(longlong param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  char cVar6;
  byte bVar7;
  longlong lVar8;
  byte *pbVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  undefined **ppuVar14;
  byte bVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 local_148;
  char *pcStack_140;
  longlong local_138;
  longlong *plStack_130;
  char *local_128;
  char local_120;
  longlong local_118;
  longlong *plStack_110;
  char *local_108;
  char local_100;
  longlong local_f8 [2];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  longlong *plStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined8 local_a8;
  undefined1 local_98 [8];
  undefined8 uStack_90;
  char *pcStack_88;
  longlong lStack_80;
  char *local_78;
  longlong *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  cVar6 = FUN_26cff2d40();
  if ((cVar6 == '\0') || (plVar3 = *(longlong **)(param_1 + 8), plVar3 == (longlong *)0x0)) {
LAB_26cf64998:
    if (DAT_26d15c4b4 != '\0') {
      DAT_26d15c590 = DAT_26d15c590 + 1;
      DAT_26d15c700 = 0;
      _DAT_26d15c4b0 = 0;
    }
    DAT_26d15c860 = 0;
    DAT_26d1619dc = 0;
    return 0;
  }
  if (param_2 == '\0') {
    if (DAT_26d1619dc == 2) {
      DAT_26d1619dc = 0;
      if (DAT_26d15c4b4 != 0) {
        DAT_26d15c590 = DAT_26d15c590 + 1;
        DAT_26d15c700 = 0;
        _DAT_26d15c4b0 = 0;
      }
      DAT_26d15c860 = 0;
      DAT_26d15f3f8 = 0;
    }
    lVar8 = FUN_26d062470();
    if ((DAT_26d15f3f8 == 0) || (499999999 < lVar8 - DAT_26d15f3f8)) {
      DAT_26d15f3f8 = lVar8;
      pbVar9 = (byte *)FUN_26cff3710(param_1);
      if (2 < *pbVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e540();
      }
      if ((&DAT_26d090773)[*pbVar9] == '\0') goto LAB_26cf64998;
      DAT_26d1619dc = 1;
    }
    else if (DAT_26d1619dc != 1) {
      return 0;
    }
  }
  else {
    uVar10 = (ulonglong)DAT_26d15c4b4;
    if (DAT_26d1619dc == 2) {
      if (DAT_26d15c4b4 != 0) {
        return uVar10;
      }
    }
    else {
      DAT_26d1619dc = 2;
      if (DAT_26d15c4b4 != 0) {
        DAT_26d15c590 = DAT_26d15c590 + 1;
        DAT_26d15c700 = 0;
        _DAT_26d15c4b0 = 0;
      }
      DAT_26d15c860 = 0;
    }
  }
  lVar8 = FUN_26d062470();
  if (((DAT_26d15c860 != 0) && (lVar8 - DAT_26d15c860 < 500000000)) ||
     ((DAT_26d15c860 = lVar8, DAT_26d1608a0 == '\0' &&
      (cVar6 = FUN_26d014560(plVar3,&DAT_26d1608a0,&DAT_26d1608a0,&DAT_26d09bb20), cVar6 == '\0'))))
  {
LAB_26cf64583:
    return _DAT_26d15c4b0 >> 0x20 & 0xff;
  }
  local_148 = 0x21;
  pcStack_140 = "ZomboidFileSystem.instance lookup";
  cVar6 = FUN_26d019dc0(plVar3,&local_148);
  if ((cVar6 != '\0') || (DAT_26d1608b0 == 0)) goto LAB_26cf64583;
  lVar8 = (**(code **)(*plVar3 + 0x488))(plVar3,DAT_26d1608a8);
  local_148 = 0x21;
  pcStack_140 = "ZomboidFileSystem.instance lookup";
  cVar6 = FUN_26d019e40(plVar3,&local_148);
  if (cVar6 == '\0') {
    local_120 = '\x01';
    local_138 = lVar8;
    plStack_130 = plVar3;
  }
  else {
    pcStack_88 = "ZomboidFileSystem.instance lookup";
    stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
    local_98._0_4_ = 1;
    uStack_90 = 0x21;
    local_128 = "ZomboidFileSystem.instance lookup";
    local_120 = '\0';
    local_138 = (longlong)local_98;
    plStack_130 = (longlong *)0x21;
    if ((lVar8 == 0) || ((**(code **)(*plVar3 + 0xb8))(plVar3,lVar8), local_120 == '\0'))
    goto LAB_26cf64583;
  }
  lVar8 = local_138;
  if (local_138 == 0) {
    local_d8 = (char *)0x0;
    uVar12 = 0;
    cVar6 = '\0';
  }
  else {
    local_148 = 0x1b;
    pcStack_140 = "ZomboidFileSystem.getModIDs";
    cVar6 = FUN_26d019dc0(plVar3,&local_148);
    if ((cVar6 == '\0') && (DAT_26d1608c0 != 0)) {
      lVar8 = FUN_26d058450(plVar3,lVar8);
      local_148 = 0x1b;
      pcStack_140 = "ZomboidFileSystem.getModIDs";
      cVar6 = FUN_26d019e40(plVar3,&local_148);
      if (cVar6 == '\0') {
        local_100 = '\x01';
        local_118 = lVar8;
        plStack_110 = plVar3;
        if (lVar8 != 0) goto LAB_26cf64760;
        local_d8 = (char *)0x0;
        cVar6 = '\0';
        uVar12 = 0;
      }
      else {
        pcStack_88 = "ZomboidFileSystem.getModIDs";
        stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
        local_98._0_4_ = 1;
        uStack_90 = 0x1b;
        local_108 = "ZomboidFileSystem.getModIDs";
        local_100 = '\0';
        local_118 = (longlong)local_98;
        plStack_110 = (longlong *)0x1b;
        if (((lVar8 == 0) || ((**(code **)(*plVar3 + 0xb8))(plVar3,lVar8), local_100 == '\0')) ||
           (local_118 == 0)) goto LAB_26cf64af8;
LAB_26cf64760:
        lVar8 = local_118;
        local_58 = 0;
        local_d8 = (char *)0x0;
        plStack_d0 = (longlong *)0x0;
        uStack_c8 = 0;
        _local_98 = ZEXT816(0);
        pcStack_88 = (char *)0x0;
        lStack_80 = 0;
        local_78 = (char *)0x0;
        plStack_70 = (longlong *)0x0;
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_c0 = 0;
        local_b8 = 0;
        local_b0 = (char *)0x0;
        local_a8 = 0;
        FUN_26d0139a0(&local_d8,plVar3,local_118,0,"ZomboidFileSystem mod ID list");
        if ((char)local_a8 == '\0') {
          local_d8 = (char *)0x0;
          uVar12 = 0;
          cVar6 = '\0';
        }
        else {
          iVar13 = 0;
          local_58 = CONCAT71(local_58._1_7_,1);
          uStack_90 = local_b8;
          local_98 = (undefined1  [8])plVar3;
          uVar12 = 0;
          pcStack_88 = local_b0;
          local_78 = local_d8;
          plStack_70 = plStack_d0;
          uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_c8);
          uStack_60 = uStack_c0;
          lStack_80 = lVar8;
          while( true ) {
            local_f8[0] = 0;
            local_f8[1] = 0;
            uStack_e8 = 0;
            uStack_e0 = 0;
            FUN_26d058d60(local_f8,local_98,iVar13);
            if ((char)uStack_e0 == '\0') break;
            if ((char)uStack_e8 == '\0') {
              cVar6 = '\x01';
              goto LAB_26cf64893;
            }
            if (local_f8[0] != 0) {
              local_b8 = 0;
              local_d8 = (char *)0x0;
              plStack_d0 = (longlong *)0x0;
              uStack_c8 = 0;
              uStack_c0 = 0;
              FUN_26cff63d0(&local_d8,plVar3,local_f8[0],"loaded mod ID conversion");
              if ((char)local_b8 != '\0') {
                ppuVar14 = (undefined **)&DAT_26d09b480;
                pcVar1 = local_d8 + (longlong)plStack_d0;
                lVar8 = 4;
                do {
                  lVar11 = lVar8 >> 1;
                  puVar4 = ppuVar14[lVar11];
                  pcVar16 = local_d8;
                  if (((puVar4 < &DAT_00000004) &&
                      (pcVar17 = *(char **)(PTR_DAT_26d090400 + (longlong)puVar4 * 0x20 + 8),
                      pcVar17 != (char *)0x0)) &&
                     (*(longlong *)(PTR_DAT_26d090400 + (longlong)puVar4 * 0x20 + 0x10) != 0)) {
                    pcVar2 = pcVar17 + *(longlong *)
                                        (PTR_DAT_26d090400 + (longlong)puVar4 * 0x20 + 0x10);
                    do {
                      if (pcVar1 == pcVar16) goto LAB_26cf64bd0;
                      bVar7 = *pcVar17 + ((byte)(*pcVar17 + 0xbfU) < 0x1a) * ' ';
                      bVar15 = ((byte)(*pcVar16 + 0xbfU) < 0x1a) * ' ' + *pcVar16;
                      if (bVar7 != bVar15) {
                        if (bVar7 < bVar15) goto LAB_26cf64bc2;
                        goto LAB_26cf64bd0;
                      }
                      pcVar17 = pcVar17 + 1;
                      pcVar16 = pcVar16 + 1;
                    } while (pcVar2 != pcVar17);
                  }
                  if (pcVar16 != pcVar1) {
LAB_26cf64bc2:
                    ppuVar14 = ppuVar14 + lVar11 + 1;
                    lVar11 = (lVar8 - lVar11) + -1;
                  }
LAB_26cf64bd0:
                  lVar8 = lVar11;
                } while (0 < lVar11);
                if (ppuVar14 != &PTR_s_owner_26d09b4a0) {
                  puVar5 = *ppuVar14;
                  if (puVar5 < (undefined *)0x4) {
                    pcVar16 = *(char **)(PTR_DAT_26d090400 + (longlong)puVar5 * 0x20 + 8);
                    if (pcVar16 == (char *)0x0) {
                      if (plStack_d0 == (longlong *)0x0) goto LAB_26cf64e2d;
                    }
                    else if (plStack_d0 ==
                             *(longlong **)(PTR_DAT_26d090400 + (longlong)puVar5 * 0x20 + 0x10)) {
                      pcVar17 = local_d8;
                      if (plStack_d0 != (longlong *)0x0) {
                        do {
                          if ((char)(*pcVar17 + ((byte)(*pcVar17 + 0xbfU) < 0x1a) * ' ') !=
                              (char)(*pcVar16 + ((byte)(*pcVar16 + 0xbfU) < 0x1a) * ' '))
                          goto LAB_26cf64d05;
                          pcVar17 = pcVar17 + 1;
                          pcVar16 = pcVar16 + 1;
                        } while (pcVar1 != pcVar17);
                      }
LAB_26cf64e2d:
                      uVar12 = uVar12 | 1 << ((uint)puVar5 & 0x1f);
                    }
                  }
                  else if (plStack_d0 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_26d07e670("%s: __position (which is %zu) >= _Nb (which is %zu)",
                                  "bitset::set",puVar5,4);
                  }
                }
LAB_26cf64d05:
                FUN_26d067f70(&local_d8);
                goto LAB_26cf64d12;
              }
              FUN_26d067f70(&local_d8);
              local_148 = uStack_90;
              pcStack_140 = pcStack_88;
              FUN_26d019e40(local_98,&local_148);
LAB_26cf64d8e:
              if (((char)uStack_e0 != '\0') && ((char)uStack_e8 != '\0')) {
                FUN_26d062310(local_f8);
              }
              break;
            }
LAB_26cf64d12:
            local_148 = uStack_90;
            pcStack_140 = pcStack_88;
            cVar6 = FUN_26d019e40(local_98,&local_148);
            if (cVar6 != '\0') goto LAB_26cf64d8e;
            if (((char)uStack_e0 != '\0') && ((char)uStack_e8 != '\0')) {
              FUN_26d062310(local_f8);
            }
            iVar13 = iVar13 + 1;
          }
          local_d8 = (char *)0x0;
          cVar6 = '\0';
          uVar12 = 0;
LAB_26cf64893:
          if ((((char)local_58 != '\0') && (plStack_70 != (longlong *)0x0)) &&
             (local_78 != (char *)0x0)) {
            (**(code **)(*plStack_70 + 0xb8))();
          }
        }
        if ((local_100 == '\0') || (plStack_110 == (longlong *)0x0)) goto LAB_26cf648ed;
      }
      if (local_118 != 0) {
        (**(code **)(*plStack_110 + 0xb8))();
      }
    }
    else {
LAB_26cf64af8:
      local_d8 = (char *)0x0;
      cVar6 = '\0';
      uVar12 = 0;
    }
LAB_26cf648ed:
    if (local_120 == '\0') goto LAB_26cf64914;
  }
  if ((plStack_130 != (longlong *)0x0) && (local_138 != 0)) {
    (**(code **)(*plStack_130 + 0xb8))();
  }
LAB_26cf64914:
  uVar10 = (ulonglong)DAT_26d15c4b4;
  local_d8._0_5_ = CONCAT14(cVar6,uVar12);
  if (cVar6 == '\0') {
    return uVar10;
  }
  if ((DAT_26d15c4b4 != 0) && (DAT_26d15c4b0 == uVar12)) {
    return uVar10;
  }
  DAT_26d15c590 = DAT_26d15c590 + 1;
  _DAT_26d15c4b0 = (ulonglong)local_d8;
  DAT_26d15c700 = uVar12 != 0;
  return (ulonglong)local_d8 >> 0x20;
}


/* Address: 26cf64ed0; Name: FUN_26cf64ed0; Status: ok */

bool FUN_26cf64ed0(ulonglong param_1)

{
  if ((param_1 < 4 & DAT_26d15c4b4) == 0) {
    return false;
  }
  return (DAT_26d15c4b0 >> ((uint)param_1 & 0x1f) & 1) != 0;
}


/* Address: 26cf64f00; Name: FUN_26cf64f00; Status: ok */

undefined4 FUN_26cf64f00(undefined8 param_1,undefined4 param_2,longlong *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  LARGE_INTEGER _Size;
  int iVar5;
  undefined4 uVar6;
  BOOL BVar7;
  longlong *_Dst;
  HANDLE hFile;
  undefined1 *_Src;
  void *_Dst_00;
  longlong lVar8;
  wchar_t *_Str;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  size_t sVar13;
  char *pcVar14;
  uint uVar15;
  longlong lVar16;
  longlong unaff_GS_OFFSET;
  undefined8 in_stack_fffffffffffffca8;
  undefined4 uVar17;
  uint local_2ec;
  undefined4 local_2e8;
  uint local_2e4;
  longlong *local_2e0;
  longlong local_2d8;
  char *local_2d0;
  LPCWSTR local_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  longlong *local_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined *puStack_218;
  undefined8 uStack_210;
  LARGE_INTEGER local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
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
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  longlong *local_168;
  longlong *plStack_160;
  longlong *plStack_158;
  longlong *plStack_150;
  undefined **local_148;
  undefined4 local_140;
  ulonglong local_13c;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined8 local_11c;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffca8 >> 0x20);
  uVar10 = (ulonglong)_tls_index;
  lVar16 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8);
  *(undefined8 *)(lVar16 + 8) = 0;
  *(undefined8 *)(lVar16 + 0x10) = 0;
  local_148 = &PTR_FUN_26d129c20;
  local_140 = 0;
  uStack_92 = 0;
  uStack_90 = 0;
  local_88 = ZEXT816(0);
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_bc = 0;
  uStack_b4 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  local_68 = 0;
  auStack_60 = ZEXT816(0);
  uStack_50 = 0;
  local_168 = (longlong *)0x0;
  plStack_160 = (longlong *)0x0;
  plStack_158 = (longlong *)0x0;
  plStack_150 = (longlong *)0x0;
  local_13c = 0;
  uStack_134 = 0;
  uStack_12c = 0;
  uStack_124 = 0;
  local_11c = 0;
  uStack_114 = 0;
  uStack_10c = 0;
  uStack_104 = 0;
  local_fc = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  uStack_e4 = 0;
  local_dc = 0;
  uStack_d4 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  uStack_a2 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  iVar5 = GetUserDefaultLocaleName((LPWSTR)&local_13c,0x55);
  if (iVar5 == 0) {
    local_13c = local_13c & 0xffffffffffff0000;
  }
  uStack_78 = 0;
  local_88 = (undefined1  [16])0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_50 = 0x3f80000000000000;
  local_2d8 = 0;
  local_2d0 = (char *)0x0;
  auStack_60 = (undefined1  [16])0x0;
  uVar6 = FUN_26ceb26c0(&local_168,&local_2d8);
  pcVar14 = local_2d0;
  lVar16 = local_2d8;
  if ((char)uVar6 == '\0') {
    if (param_3 != (longlong *)0x0) {
      *param_3 = local_2d8;
      param_3[1] = (longlong)local_2d0;
    }
    goto LAB_26cf65099;
  }
  local_2ec = 0;
  uStack_2c0 = 0;
  uStack_2b8 = 0;
  uStack_2b0 = 0;
  local_2c8 = (LPCWSTR)&uStack_2b8;
  iVar5 = (**(code **)(*plStack_150 + 0x20))(plStack_150,&local_2ec,0);
  if ((iVar5 < 0) || (uVar12 = (ulonglong)local_2ec, local_2ec == 0)) {
    pcVar14 = "DirectWrite could not locate the selected system font file";
    lVar16 = 0x3a;
LAB_26cf651f2:
    if (param_3 != (longlong *)0x0) {
      *param_3 = lVar16;
      param_3[1] = (longlong)pcVar14;
    }
LAB_26cf651fe:
    uVar6 = 0;
  }
  else {
    sVar13 = uVar12 * 8;
    if (((int)sVar13 + 0xfU & 0xfffffff0) - (int)sVar13 < 8) {
      _Dst = (longlong *)FUN_26d073360(sVar13);
    }
    else {
      _Dst = (longlong *)FUN_26d073360(sVar13 + 8);
    }
    memset(_Dst,0,sVar13);
    iVar5 = (**(code **)(*plStack_150 + 0x20))(plStack_150,&local_2ec,_Dst);
    plVar11 = _Dst;
    if (((iVar5 < 0) || (local_2ec == 0)) || (plVar1 = (longlong *)*_Dst, plVar1 == (longlong *)0x0)
       ) {
      if (_Dst != _Dst + uVar12) {
        iVar5 = 0;
        lVar16 = 0x38;
        pcVar14 = "DirectWrite could not open the selected system font file";
        uVar6 = 0;
        goto LAB_26cf6550d;
      }
      pcVar14 = "DirectWrite could not open the selected system font file";
      lVar16 = 0x38;
      free(_Dst);
      goto LAB_26cf651f2;
    }
    lVar8 = *plVar1;
    if (*(code **)(lVar8 + 8) != FUN_26ceaac50) {
      (**(code **)(lVar8 + 8))(plVar1);
      lVar8 = *plVar1;
    }
    local_2e0 = (longlong *)0x0;
    local_2a8 = (longlong *)0x0;
    iVar5 = (**(code **)(lVar8 + 0x20))(plVar1,&local_2e0);
    plVar4 = local_2a8;
    plVar3 = local_2e0;
    if (iVar5 < 0) {
      iVar5 = 0;
      pcVar14 = "Selected system font is not stored in a local font file";
      lVar16 = 0x37;
      uVar6 = 0;
LAB_26cf65587:
      plVar3 = local_2a8;
      if (local_2a8 != (longlong *)0x0) {
        lVar8 = *local_2a8;
        local_2a8 = (longlong *)0x0;
        if (*(code **)(lVar8 + 0x10) != FUN_26ceaac60) {
          (**(code **)(lVar8 + 0x10))(plVar3);
        }
      }
    }
    else {
      pcVar2 = *(code **)*local_2e0;
      if (local_2a8 != (longlong *)0x0) {
        lVar8 = *local_2a8;
        local_2a8 = (longlong *)0x0;
        if (*(code **)(lVar8 + 0x10) != FUN_26ceaac60) {
          (**(code **)(lVar8 + 0x10))(plVar4);
        }
      }
      if (pcVar2 != FUN_26ceaab20) {
        iVar5 = (*pcVar2)(plVar3,&DAT_26d09b470,&local_2a8);
        if (iVar5 < 0) {
          lVar16 = 0x37;
          uVar6 = 0;
          iVar5 = 0;
          pcVar14 = "Selected system font is not stored in a local font file";
        }
        else {
          local_208.QuadPart = 0;
          local_2e8 = 0;
          local_2e4 = 0;
          iVar5 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_208,&local_2e8);
          if ((iVar5 < 0) ||
             (iVar5 = (**(code **)(*local_2a8 + 0x20))
                                (local_2a8,local_208.QuadPart,local_2e8,&local_2e4),
             plVar3 = local_2a8, iVar5 < 0)) {
            iVar5 = 0;
            pcVar14 = "DirectWrite could not read the selected system font path";
            lVar16 = 0x38;
            uVar6 = 0;
          }
          else {
            uVar9 = (ulonglong)local_2e4;
            sVar13 = (uVar9 + 1) * 2;
            _Str = (wchar_t *)
                   FUN_26d073360(sVar13 + (((int)sVar13 + 0xfU & 0xfffffff0) - (int)sVar13));
            memset(_Str,0,sVar13);
            iVar5 = (**(code **)(*plVar3 + 0x28))
                              (plVar3,local_208.QuadPart,local_2e8,_Str,
                               CONCAT44(uVar17,(int)(uVar9 + 1)));
            if (iVar5 < 0) {
              iVar5 = 0;
              pcVar14 = "DirectWrite could not read the selected system font path";
              lVar16 = 0x38;
              uVar6 = 0;
            }
            else {
              sVar13 = wcslen(_Str);
              FUN_26d067360(&local_2c8,0,uStack_2c0,_Str,sVar13);
              iVar5 = (**(code **)(*plStack_150 + 0x28))();
              if (iVar5 < 0) {
                iVar5 = 0;
                pcVar14 = "Selected system font has an unsupported face index";
                lVar16 = 0x32;
                uVar6 = 0;
              }
            }
            free(_Str);
          }
        }
        goto LAB_26cf65587;
      }
      iVar5 = 0;
      pcVar14 = "Selected system font is not stored in a local font file";
      lVar16 = 0x37;
      uVar6 = 0;
    }
    plVar3 = local_2e0;
    if (local_2e0 != (longlong *)0x0) {
      local_2e0 = (longlong *)0x0;
      if (*(code **)(*plVar3 + 0x10) != FUN_26ceaac60) {
        (**(code **)(*plVar3 + 0x10))();
      }
    }
    if (*(code **)(*plVar1 + 0x10) != FUN_26ceaac60) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    for (; plVar11 != _Dst + uVar12; plVar11 = plVar11 + 1) {
LAB_26cf6550d:
      if (((longlong *)*plVar11 != (longlong *)0x0) &&
         (pcVar2 = *(code **)(*(longlong *)*plVar11 + 0x10), pcVar2 != FUN_26ceaac60)) {
        (*pcVar2)();
      }
    }
    free(_Dst);
    if ((char)uVar6 == '\0') goto LAB_26cf651f2;
    hFile = CreateFileW(local_2c8,0x80000000,7,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffffffffffff) {
      if (param_3 != (longlong *)0x0) {
        *param_3 = 0x2c;
        param_3[1] = (longlong)"Could not open the selected system font file";
      }
      goto LAB_26cf651fe;
    }
    local_208.QuadPart = 0;
    BVar7 = GetFileSizeEx(hFile,&local_208);
    _Size = local_208;
    if ((BVar7 == 0) || (0x7fffff9a < local_208.QuadPart - 0x65U)) {
      CloseHandle(hFile);
      if (param_3 != (longlong *)0x0) {
        *param_3 = 0x31;
        param_3[1] = (longlong)"Selected system font file has an unsupported size";
      }
      goto LAB_26cf651fe;
    }
    uVar12 = local_208.QuadPart & 0xffffffff;
    _Src = (undefined1 *)
           FUN_26d073360((ulonglong)((local_208.s.LowPart + 0xf & 0xfffffff0) - local_208.s.LowPart)
                         + local_208.QuadPart);
    *_Src = 0;
    memset(_Src + 1,0,_Size.QuadPart - 1);
    lVar16 = 0;
    do {
      local_2a8 = (longlong *)((ulonglong)local_2a8 & 0xffffffff00000000);
      BVar7 = ReadFile(hFile,_Src + lVar16,(DWORD)uVar12,(LPDWORD)&local_2a8,(LPOVERLAPPED)0x0);
      if ((BVar7 == 0) || ((int)local_2a8 == 0)) {
        CloseHandle(hFile);
        if (param_3 == (longlong *)0x0) goto LAB_26cf657f7;
        *param_3 = 0x2c;
        uVar6 = 0;
        param_3[1] = (longlong)"Could not read the selected system font file";
        goto LAB_26cf657c4;
      }
      lVar16 = lVar16 + ((ulonglong)local_2a8 & 0xffffffff);
      uVar15 = (DWORD)uVar12 - (int)local_2a8;
      uVar12 = (ulonglong)uVar15;
    } while (uVar15 != 0);
    CloseHandle(hFile);
    _Dst_00 = (void *)FUN_26cf50d40(_Size.QuadPart);
    if (_Dst_00 == (void *)0x0) {
      if (param_3 != (longlong *)0x0) {
        *param_3 = 0x27;
        param_3[1] = (longlong)"Could not allocate Dear ImGui font data";
      }
LAB_26cf657f7:
      uVar6 = 0;
    }
    else {
      memcpy(_Dst_00,_Src,_Size.QuadPart);
      local_208.QuadPart = 0;
      uStack_200 = 0;
      uStack_1f8 = 0;
      uStack_1f0 = 0;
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
      local_188 = 0;
      uStack_180 = 0;
      uStack_178 = 0;
      uStack_170 = 0;
      FUN_26cea8560(&local_208);
      uStack_1a0 = CONCAT44(iVar5,(undefined4)uStack_1a0);
      uStack_198 = CONCAT44(0x3f75c28f,(undefined4)uStack_198);
      lVar16 = FUN_26cea74c0(param_1,_Dst_00,_Size.QuadPart & 0xffffffff,param_2,&local_208,0);
      if (lVar16 == 0) {
        if (param_3 == (longlong *)0x0) goto LAB_26cf657f7;
        lVar16 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar10 * 8);
        lVar8 = *(longlong *)(lVar16 + 8);
        if (lVar8 == 0) {
          pcVar14 = "Dear ImGui rejected the selected system font";
          lVar8 = 0x2c;
        }
        else {
          pcVar14 = *(char **)(lVar16 + 0x10);
        }
        *param_3 = lVar8;
        uVar6 = 0;
        param_3[1] = (longlong)pcVar14;
      }
      else {
        local_2a8 = (longlong *)0x0;
        uStack_2a0 = 0;
        uStack_298 = 0;
        uStack_290 = 0;
        local_288 = 0;
        uStack_280 = 0;
        uStack_278 = 0;
        uStack_270 = 0;
        local_268 = 0;
        uStack_260 = 0;
        uStack_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        uStack_238 = 0;
        uStack_230 = 0;
        local_228 = 0;
        uStack_220 = 0;
        puStack_218 = (undefined *)0x0;
        uStack_210 = 0;
        FUN_26cea8560(&local_2a8);
        uStack_278._0_6_ = CONCAT15(1,(undefined5)uStack_278);
        puStack_218 = &DAT_26d161860;
        local_268 = CONCAT44(local_268._4_4_,param_2);
        FUN_26cea7640(param_1,&local_2a8);
        if (param_3 != (longlong *)0x0) {
          *param_3 = 0;
          param_3[1] = 0;
        }
      }
    }
LAB_26cf657c4:
    free(_Src);
  }
  if (local_2c8 != (LPCWSTR)&uStack_2b8) {
    free(local_2c8);
  }
LAB_26cf65099:
  if ((void *)local_88._0_8_ != (void *)0x0) {
    free((void *)local_88._0_8_);
  }
  if (plStack_150 != (longlong *)0x0) {
    lVar16 = *plStack_150;
    plStack_150 = (longlong *)0x0;
    if (*(code **)(lVar16 + 0x10) != FUN_26ceaac60) {
      (**(code **)(lVar16 + 0x10))();
    }
  }
  if (plStack_158 != (longlong *)0x0) {
    lVar16 = *plStack_158;
    plStack_158 = (longlong *)0x0;
    if (*(code **)(lVar16 + 0x10) != FUN_26ceaac60) {
      (**(code **)(lVar16 + 0x10))();
    }
  }
  if (plStack_160 != (longlong *)0x0) {
    lVar16 = *plStack_160;
    plStack_160 = (longlong *)0x0;
    if (*(code **)(lVar16 + 0x10) != FUN_26ceaac60) {
      (**(code **)(lVar16 + 0x10))();
    }
  }
  if (local_168 != (longlong *)0x0) {
    lVar16 = *local_168;
    local_168 = (longlong *)0x0;
    if (*(code **)(lVar16 + 0x10) != FUN_26ceaac60) {
      (**(code **)(lVar16 + 0x10))();
    }
  }
  return uVar6;
}


/* Address: 26cf65ca0; Name: FUN_26cf65ca0; Status: ok */

void FUN_26cf65ca0(char param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = DAT_26d07f0ec;
  LOCK();
  UNLOCK();
  DAT_26d15f3e1 = 0;
  DAT_26d15cae9 = 0;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffbfd;
  UNLOCK();
  if (param_2 == '\0') {
    LOCK();
    DAT_26d07f0ec = uVar1 & 0xfffffbdd;
    UNLOCK();
  }
  else {
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec | 0x20;
    UNLOCK();
  }
  uVar1 = DAT_26d07f0ec;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xffffff7f;
  UNLOCK();
  DAT_26d15c644 = 0;
  if (param_1 == '\0') {
    LOCK();
    DAT_26d07f0ec = uVar1 & 0xffffff3f;
    UNLOCK();
  }
  else {
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec | 0x40;
    UNLOCK();
  }
  DAT_26d15c9f8 = 0;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffdff;
  UNLOCK();
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cf65d30; Name: FUN_26cf65d30; Status: ok */

void FUN_26cf65d30(char param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = DAT_26d07f0ec;
  DAT_26d15cae9 = 0;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffbff;
  UNLOCK();
  LOCK();
  UNLOCK();
  if (param_1 == '\0') {
    LOCK();
    DAT_26d07f0ec = uVar1 & 0xfffffbdf | 2;
    UNLOCK();
  }
  else {
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec | 0x22;
    UNLOCK();
  }
  uVar1 = DAT_26d07f0ec;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xffffff7f;
  UNLOCK();
  DAT_26d15c644 = 0;
  LOCK();
  UNLOCK();
  DAT_26d15c9f8 = 0;
  if (param_2 != '\0') {
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec | 0x240;
    UNLOCK();
    DAT_26d1619d4 = 0;
    return;
  }
  LOCK();
  DAT_26d07f0ec = uVar1 & 0xfffffd7f | 0x40;
  UNLOCK();
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cf65dc0; Name: FUN_26cf65dc0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf65dc0(longlong param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 *local_28;
  code *local_20;
  undefined1 local_9 [9];
  
  bVar1 = *(byte *)(param_1 + 0x18);
  if ((&DAT_26d135fd8)[bVar1] == '\0') {
    cVar2 = (&DAT_26d135fe8)[bVar1];
  }
  else {
    FUN_26cf7bdc0();
    local_28 = local_9;
    local_20 = FUN_26d060880;
    FUN_26cff3d00(&local_28);
    _DAT_26d082fa0 = 0;
    _DAT_26d082fa8 = 0;
    _DAT_26d082fb0 = 0;
    _DAT_26d082fb8 = 0xffffffff;
    _DAT_26d082f60 = 0;
    _DAT_26d082f68 = 0;
    _DAT_26d082f70 = 0;
    _DAT_26d082f78 = 0;
    _DAT_26d082f80 = 0;
    _DAT_26d082f88 = 0;
    _DAT_26d082f90 = 0;
    _DAT_26d082f98 = 0;
    _DAT_26d082fbc = 0;
    _DAT_26d082fc0 = SUB1612((undefined1  [16])0x0,4);
    *PTR_DAT_26d082e20 = 0;
    bVar1 = *(byte *)(param_1 + 0x18);
    DAT_26d082e28 = 0;
    cVar2 = (&DAT_26d135fe8)[bVar1];
  }
  if (cVar2 != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar1 != 0) {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  LOCK();
  UNLOCK();
  DAT_26d15f3e1 = 0;
  DAT_26d15cae9 = 0;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  DAT_26d15c644 = 0;
  LOCK();
  UNLOCK();
  DAT_26d15c9f8 = 0;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffff91d;
  UNLOCK();
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cf65f20; Name: FUN_26cf65f20; Status: ok */

undefined8 FUN_26cf65f20(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 local_28;
  char *local_20;
  
  if (DAT_26d15ca38 == '\0') {
    if ((char)param_1[3] == '\0') {
      plVar6 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
      if ((((char)param_1[3] != '\0') &&
          (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0')) &&
         ((longlong *)*param_1 != (longlong *)0x0)) {
        (**(code **)(*(longlong *)*param_1 + 0x28))();
      }
      *param_1 = (longlong)plVar6;
      param_1[1] = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      if (plVar6 == (longlong *)0x0) {
LAB_26cf660b5:
        *(undefined1 *)(param_1 + 3) = 1;
        return 0x18;
      }
      iVar3 = (**(code **)(*plVar6 + 0x30))(plVar6,param_1 + 1,0x10008);
      if (iVar3 == -2) {
        iVar3 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar3 == 0;
      }
      if (iVar3 != 0) {
        *(undefined1 *)((longlong)param_1 + 0x11) = 0;
        goto LAB_26cf660b5;
      }
      cVar1 = param_1[1] != 0;
      *(undefined1 *)(param_1 + 3) = 1;
      *(char *)((longlong)param_1 + 0x11) = cVar1;
    }
    else {
      cVar1 = *(char *)((longlong)param_1 + 0x11);
    }
    if (cVar1 == '\0') {
      return 0x18;
    }
    lVar4 = FUN_26cff2fc0(param_1);
    if (lVar4 == 0) {
      return 0x18;
    }
    lVar4 = FUN_26cff2e70(param_1);
    cVar1 = FUN_26cff2d40(param_1);
    if ((lVar4 == 0) || (cVar1 != '\x01')) {
      return 0x1e;
    }
    if ((DAT_26d160ec0 == '\0') &&
       (cVar1 = FUN_26d014560(lVar4,&DAT_26d160ec0,&DAT_26d160ec0,&DAT_26d09bda0), cVar1 == '\0')) {
      return 0x1e;
    }
    uVar5 = FUN_26cff2fc0(param_1);
    local_28 = 0x12;
    local_20 = "Vehicle key: begin";
    cVar1 = FUN_26d019dc0(lVar4,&local_28);
    if (cVar1 != '\0') {
      return 0x1e;
    }
    if (DAT_26d160f78 == 0) {
      return 0x1e;
    }
    cVar1 = FUN_26d058570(lVar4,DAT_26d160f70,DAT_26d160f78,uVar5,param_2);
    local_28 = 0x12;
    local_20 = "Vehicle key: begin";
    cVar2 = FUN_26d019e40(lVar4,&local_28);
    if (cVar2 != '\0') {
      return 0x1e;
    }
    if (cVar1 != '\x01') {
      return 0x23;
    }
    DAT_26d15ca38 = '\x01';
  }
  return 0x20;
}


/* Address: 26cf66140; Name: FUN_26cf66140; Status: ok */

char FUN_26cf66140(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  byte *_Src;
  undefined1 **ppuVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 **_Size;
  char cVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong lVar14;
  char *pcVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  uint uVar20;
  int local_180;
  undefined1 *local_178;
  undefined8 local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined1 **local_158;
  undefined1 **ppuStack_150;
  undefined8 local_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  undefined1 **local_118;
  undefined1 **ppuStack_110;
  undefined1 *puStack_108;
  undefined8 uStack_100;
  undefined1 **local_f8;
  undefined1 **ppuStack_f0;
  undefined1 *puStack_e8;
  undefined8 uStack_e0;
  undefined1 **local_d8;
  undefined1 **ppuStack_d0;
  undefined1 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [9];
  char cStack_7f;
  undefined1 **ppuStack_78;
  undefined1 **ppuStack_70;
  undefined8 local_68;
  undefined *local_60;
  
  _Src = (byte *)param_2[1];
  ppuVar4 = (undefined1 **)*param_2;
  ppuStack_110 = (undefined1 **)0x0;
  puStack_108 = (undefined1 *)0x0;
  uStack_100 = 0;
  local_118 = &puStack_108;
  if ((_Src == (byte *)0x0) && (ppuVar4 != (undefined1 **)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e580("basic_string: construction from null is not valid");
  }
  if (ppuVar4 < (undefined1 **)0x10) {
    if (ppuVar4 == (undefined1 **)0x1) {
      puStack_108 = (undefined1 *)(ulonglong)*_Src;
      goto LAB_26cf66257;
    }
    if (ppuVar4 != (undefined1 **)0x0) goto LAB_26cf66719;
    puStack_108 = (undefined1 *)0x0;
    ppuStack_110 = (undefined1 **)0x0;
  }
  else {
    if ((undefined1 **)0x7ffffffffffffffe < ppuVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    puVar1 = (undefined1 *)((longlong)ppuVar4 + 1) +
             ((((uint)(ppuVar4 + 2) & 0xfffffff0) + (int)((longlong)(ppuVar4 + 2) >> 0x3f)) -
             (int)(undefined1 *)((longlong)ppuVar4 + 1));
    local_118 = (undefined1 **)FUN_26d073360(puVar1);
    puStack_108 = puVar1 + -1;
LAB_26cf66719:
    memcpy(local_118,_Src,(size_t)ppuVar4);
    *(undefined1 *)((longlong)local_118 + (longlong)ppuVar4) = 0;
LAB_26cf66257:
    ppuStack_110 = ppuVar4;
    lVar11 = FUN_26cff2fc0(param_1);
    FUN_26cf66f00(param_1,lVar11 != 0);
    _Size = ppuStack_110;
    ppuVar4 = local_118;
    lVar11 = DAT_26d1652d0;
    if (ppuStack_110 != (undefined1 **)0x0) {
      if ((DAT_26d165300 == '\0') || (DAT_26d1652d0 == 0)) {
LAB_26cf663f2:
        cVar8 = FUN_26cff2d40(param_1);
        if (cVar8 == '\0') {
          cVar8 = '\x02';
          goto LAB_26cf661f8;
        }
        plVar13 = (longlong *)FUN_26cff2e70(param_1);
        if ((DAT_26d160e20 == '\0') &&
           (cVar8 = FUN_26d014560(plVar13,&DAT_26d160e20,&DAT_26d160e20,&DAT_26d09bd20),
           cVar8 == '\0')) {
          cVar8 = '\x06';
          goto LAB_26cf661f8;
        }
        local_b8 = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_a0 = 0;
        local_98 = (undefined1  [16])0x0;
        FUN_26cfa9c50(&local_b8,plVar13);
        if (local_98[8] == '\0') {
          local_158 = (undefined1 **)&DAT_00000014;
          ppuStack_150 = (undefined1 **)0x26d144df2;
          FUN_26cff1d20(plVar13,&local_158);
          cVar8 = ((char)local_b8 != '\x01') * '\x03' + '\x03';
        }
        else {
          lVar11 = FUN_26cff2fc0(param_1);
          if (lVar11 == 0) {
            cVar8 = '\x02';
          }
          else {
            ppuStack_78 = (undefined1 **)0x0;
            _local_88 = (undefined1  [16])0x0;
            FUN_26cf7fe30(local_88,plVar13,param_3);
            if ((char)ppuStack_78 == '\0') {
              iVar10 = *param_3;
              iVar2 = param_3[1];
              iVar3 = param_3[2];
              local_168 = local_138;
              local_160 = 3;
              ppuStack_d0 = (undefined1 **)0x0;
              puStack_c8 = (undefined1 *)0x0;
              uStack_c0 = 0;
              ppuStack_78 = (undefined1 **)0x0;
              ppuStack_70 = (undefined1 **)0x0;
              local_128 = 0;
              stack0xffffffffffffff80 = (longlong *)0x0;
              local_88._0_8_ = &ppuStack_78;
              local_f8 = (undefined1 **)0x0;
              ppuStack_f0 = (undefined1 **)0x0;
              puStack_e8 = (undefined1 *)0x0;
              uStack_e0 = 0;
              local_138 = (undefined1  [16])0x0;
              local_d8 = &puStack_c8;
              FUN_26d01cff0(&local_d8,local_88,&local_168);
              local_140 = 0;
              FUN_26d01f3e0(&local_140,0x14);
              FUN_26d01f360(&local_140,0x14);
              FUN_26d01f360(&local_140,2);
              FUN_26d01f360(&local_140,0x14);
              FUN_26d01f360(&local_140,2);
              FUN_26d01f360(&local_140,0x14);
              FUN_26d01f360(&local_140,0);
              FUN_26d01f3f0(&local_d8,local_140);
              local_158 = (undefined1 **)0x14;
              ppuStack_150 = (undefined1 **)0x26d11ce40;
              FUN_26d01df80(&local_d8,&local_158);
              FUN_26d01e4e0(&local_d8,(longlong)iVar10);
              local_158 = (undefined1 **)0x2;
              ppuStack_150 = (undefined1 **)PTR_DAT_26d0903e0;
              FUN_26d01df80(&local_d8,&local_158);
              FUN_26d01e4e0(&local_d8,(longlong)iVar2);
              local_158 = (undefined1 **)0x2;
              ppuStack_150 = (undefined1 **)PTR_DAT_26d0903e0;
              FUN_26d01df80(&local_d8,&local_158);
              FUN_26d01e4e0(&local_d8,(longlong)iVar3);
              local_158 = (undefined1 **)0x0;
              ppuStack_150 = (undefined1 **)PTR_DAT_26d090310;
              FUN_26d01df80(&local_d8,&local_158);
              if ((undefined1 ***)local_88._0_8_ != &ppuStack_78) {
                free((void *)local_88._0_8_);
              }
              FUN_26d066fd0(&local_f8,&local_d8);
              if (local_d8 != &puStack_c8) {
                free(local_d8);
              }
              local_158 = ppuStack_f0;
              ppuStack_150 = local_f8;
              FUN_26cff1d20(plVar13,&local_158);
              if (local_f8 != &puStack_e8) {
                free(local_f8);
              }
              cVar8 = '\x04';
            }
            else {
              if ((stack0xffffffffffffff80 != (longlong *)0x0) && (local_88._0_8_ != 0)) {
                (**(code **)(*stack0xffffffffffffff80 + 0xb8))();
              }
              iVar10 = *param_3;
              iVar2 = param_3[1];
              iVar3 = param_3[2];
              local_138 = (undefined1  [16])0x0;
              local_158 = ppuStack_110;
              ppuStack_150 = local_118;
              FUN_26d019ef0(local_138,plVar13,&local_158,"sound name creation");
              cVar8 = '\x06';
              if (local_138._0_8_ != 0) {
                FUN_26d058390(plVar13,uStack_b0,DAT_26d160e80,local_138._0_8_,iVar10,iVar2,
                              (int)(char)iVar3);
                cVar9 = FUN_26d019d70(plVar13,"GameClient.PlayWorldSound");
                if (cVar9 == '\0') {
                  lVar11 = (**(code **)(*plVar13 + 0x488))(plVar13,DAT_26d160e38,DAT_26d160e40);
                  cVar8 = FUN_26d019d70(plVar13,"SoundManager.instance");
                  if (cVar8 == '\0') {
                    if (lVar11 == 0) {
                      local_158 = (undefined1 **)0x2e;
                      ppuStack_150 = (undefined1 **)0x26d1458e8;
                      FUN_26cff1d20(plVar13,&local_158);
LAB_26cf66b1b:
                      cVar8 = '\x05';
                      goto LAB_26cf66651;
                    }
                    lVar14 = FUN_26d058450(plVar13,lVar11,DAT_26d160e90,local_138._0_8_,0,iVar10,
                                           iVar2,iVar3,DAT_26d08fc18,DAT_26d08fc10,DAT_26d08fc08,0);
                    cVar8 = FUN_26d019d70(plVar13,"BaseSoundManager.PlayWorldSoundImpl");
                    if (lVar14 == 0) {
                      if (cVar8 != '\0') goto LAB_26cf66b5a;
                      pcVar15 = "no audio object";
LAB_26cf66b61:
                      local_d8 = (undefined1 **)0x0;
                      ppuStack_d0 = (undefined1 **)0x0;
                      puStack_c8 = (undefined1 *)0x0;
                      uStack_c0 = 0;
                      FUN_26d01f2d0(&local_158,pcVar15);
                      local_170 = 3;
                      local_60 = PTR_DAT_26d090398;
                      local_178 = local_88;
                      stack0xffffffffffffff80 = (longlong *)"Sound: sent; local playback failed (";
                      local_88._0_8_ = 0x24;
                      local_68 = 1;
                      local_f8 = local_158;
                      ppuStack_f0 = ppuStack_150;
                      ppuStack_78 = local_158;
                      ppuStack_70 = ppuStack_150;
                      FUN_26d01d7e0(&local_d8,&local_178);
                      ppuStack_150 = local_d8;
                      local_158 = ppuStack_d0;
                      FUN_26cff1d20(plVar13,&local_158);
                      if (local_d8 != &puStack_c8) {
                        free(local_d8);
                      }
                      if (lVar14 == 0) goto LAB_26cf66b50;
                      cVar8 = '\x05';
                    }
                    else {
                      if (cVar8 != '\0') {
LAB_26cf66b5a:
                        pcVar15 = "JNI exception";
                        goto LAB_26cf66b61;
                      }
                      cVar8 = '\0';
                    }
                    (**(code **)(*plVar13 + 0xb8))(plVar13,lVar14);
                  }
                  else {
                    local_158 = (undefined1 **)0x2e;
                    ppuStack_150 = (undefined1 **)0x26d1458e8;
                    FUN_26cff1d20(plVar13,&local_158);
                    if (lVar11 == 0) goto LAB_26cf66b1b;
LAB_26cf66b50:
                    cVar8 = '\x05';
                  }
                  (**(code **)(*plVar13 + 0xb8))(plVar13,lVar11);
                }
LAB_26cf66651:
                if (((longlong *)local_138._8_8_ != (longlong *)0x0) && (local_138._0_8_ != 0)) {
                  (**(code **)(*(longlong *)local_138._8_8_ + 0xb8))();
                }
              }
            }
          }
        }
        if (local_98[8] != '\0') {
          FUN_26cfa9ef0(&local_b8);
        }
        goto LAB_26cf661f8;
      }
      uVar12 = FUN_26d056a00(local_118,ppuStack_110);
      lVar14 = DAT_26d165358;
      uVar20 = *(uint *)(&DAT_26d117640 + (uVar12 & 0xff) * 4);
      uVar12 = uVar12 >> ((ulonglong)DAT_26d165392 & 0x3f);
      auVar19._4_4_ = uVar20;
      auVar19._0_4_ = uVar20;
      auVar19._8_4_ = uVar20;
      auVar19._12_4_ = uVar20;
      pauVar17 = (undefined1 (*) [16])((uVar12 & 0xffffffff) * 0x58 + DAT_26d165370);
      auVar19 = vpcmpeqb_avx(auVar19,*pauVar17);
      uVar5 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
      uVar16 = (uint)uVar5;
      if (uVar5 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar16; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          puVar18 = (undefined8 *)
                    (lVar14 + (ulonglong)*(uint *)(pauVar17[1] + (ulonglong)uVar6 * 4 + 8) * 0x18);
          if ((_Size == (undefined1 **)*puVar18) &&
             (iVar10 = memcmp(ppuVar4,(void *)puVar18[1],(size_t)_Size), iVar10 == 0))
          goto LAB_26cf663d0;
          uVar16 = uVar16 - 1 & uVar16;
        } while (uVar16 != 0);
      }
      if ((pauVar17[1][uVar20 & 7] != '\0') && ((uint)DAT_26d165388 != 0)) {
        local_180 = (int)uVar12;
        local_158 = _Size;
        ppuStack_150 = ppuVar4;
        FUN_26d05dfb0(local_88,&DAT_26d165358,&local_158,uVar20,uVar20 & 7,
                      local_180 + 1U & (uint)DAT_26d165388);
        if (cStack_7f != '\0') {
          puVar18 = (undefined8 *)(DAT_26d165358 + (ulonglong)(uint)local_88._4_4_ * 0x18);
LAB_26cf663d0:
          if ((puVar18 != DAT_26d165360) && (lVar11 * 0x40 != puVar18[2] << 6)) goto LAB_26cf663f2;
        }
      }
    }
  }
  cVar8 = '\x01';
  local_158 = (undefined1 **)0x1c;
  ppuStack_150 = (undefined1 **)0x26d144bdc;
  FUN_26cff27d0(&local_158);
LAB_26cf661f8:
  if (local_118 != &puStack_108) {
    free(local_118);
  }
  return cVar8;
}


/* Address: 26cf66d80; Name: FUN_26cf66d80; Status: ok */

char FUN_26cf66d80(undefined8 param_1,undefined2 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 **local_78;
  code *local_70;
  longlong local_68;
  char local_60;
  undefined8 *local_50;
  undefined8 local_48;
  int local_40;
  undefined8 local_3c;
  undefined1 local_34 [16];
  undefined8 local_24;
  
  if (*(longlong *)(param_2 + 4) == DAT_26d161c48) {
    FUN_26cf86520(&local_68);
    if (local_60 != '\0') {
      cVar1 = FUN_26cff2d40(param_1);
      if (cVar1 == '\0') {
        return '\x03';
      }
      uVar3 = FUN_26cff2e70(param_1);
      if ((DAT_26d160e20 == '\0') &&
         (cVar1 = FUN_26d014560(uVar3,&DAT_26d160e20,&DAT_26d160e20,&DAT_26d09bd20), cVar1 == '\0'))
      {
        return '\x06';
      }
      local_40 = (int)*(float *)(local_68 + 0xa8);
      local_3c = 0x6400030d40;
      local_48 = CONCAT44((int)(float)((ulonglong)*(undefined8 *)(local_68 + 0xa0) >> 0x20),
                          (int)(float)*(undefined8 *)(local_68 + 0xa0));
      local_34._0_12_ = SUB1612((undefined1  [16])0x0,0);
      local_34[0xc] = 1;
      local_34._13_3_ = 0;
      local_70 = FUN_26d05fe90;
      local_24 = (ulonglong)CONCAT14(*(undefined1 *)(param_2 + 1),CONCAT22(*param_2,1));
      local_50 = &local_48;
      local_78 = &local_50;
      uVar2 = FUN_26cf82980(uVar3,6,&local_78);
      if (uVar2 >> 8 != 0) {
        return '\0';
      }
      if ((char)uVar2 == '\x01') {
        return '\x04';
      }
      return ((char)uVar2 != '\x02') + '\x05';
    }
    if ((int)local_68 != 0) {
      return '\x01';
    }
  }
  return '\x02';
}


/* Address: 26cf66f00; Name: FUN_26cf66f00; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_26cf66f00(undefined8 param_1,char param_2)

{
  size_t *psVar1;
  byte *pbVar2;
  longlong *plVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ushort uVar9;
  uint uVar10;
  uint uVar11;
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
  undefined8 *puVar70;
  undefined8 *puVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  size_t sVar74;
  longlong lVar75;
  char cVar76;
  char cVar77;
  int iVar78;
  longlong lVar79;
  longlong *plVar80;
  ulonglong *******pppppppuVar81;
  longlong *plVar82;
  ulonglong uVar83;
  undefined1 (*pauVar84) [16];
  undefined8 *puVar85;
  ulonglong *puVar86;
  longlong *plVar87;
  longlong *plVar88;
  longlong *plVar89;
  ulonglong *puVar90;
  undefined8 *puVar91;
  longlong *plVar92;
  byte bVar93;
  ulonglong *******pppppppuVar94;
  longlong *plVar95;
  longlong *plVar96;
  ulonglong uVar97;
  undefined1 *_Src;
  undefined8 *puVar98;
  undefined8 *puVar99;
  undefined8 *puVar100;
  uint uVar101;
  longlong *plVar102;
  ulonglong *puVar103;
  ulonglong *******pppppppuVar104;
  ulonglong uVar105;
  ulonglong uVar106;
  ulonglong uVar107;
  ulonglong ******ppppppuVar108;
  size_t sVar109;
  longlong lVar110;
  ulonglong *******pppppppuVar111;
  ulonglong ******ppppppuVar112;
  ulonglong *******pppppppuVar113;
  ulonglong *******pppppppuVar114;
  undefined8 *puVar115;
  longlong lVar116;
  ulonglong uVar117;
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar120 [64];
  longlong *local_2b8;
  undefined1 local_298 [16];
  longlong *local_280;
  ulonglong *******local_268;
  ulonglong *******local_248;
  longlong *local_1f8;
  longlong local_1f0;
  undefined1 local_1e8 [16];
  longlong local_1d8;
  longlong *local_1d0;
  longlong local_1c8;
  longlong *plStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  ulonglong *******local_1a8;
  ulonglong *******pppppppuStack_1a0;
  undefined4 uStack_19c;
  ulonglong ******ppppppuStack_198;
  ulonglong ******ppppppuStack_190;
  ulonglong local_188;
  ulonglong *local_178;
  undefined8 uStack_170;
  ulonglong uStack_168;
  undefined8 uStack_160;
  ulonglong local_158;
  ulonglong *local_148;
  undefined8 uStack_140;
  ulonglong uStack_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong *******local_118;
  ulonglong *******pppppppuStack_110;
  undefined4 uStack_10c;
  ulonglong ******ppppppuStack_108;
  ulonglong ******ppppppuStack_100;
  ulonglong *******local_f8;
  undefined8 uStack_f0;
  ulonglong ******ppppppuStack_e8;
  ulonglong ******ppppppuStack_e0;
  undefined8 local_d8;
  longlong lStack_d0;
  longlong *plStack_c8;
  longlong *plStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  longlong *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_58 [16];
  
  local_58 = in_ZMM6._0_16_;
  if (param_2 == '\0') {
    if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
      uVar97 = 0;
      pauVar84 = DAT_26d165370;
      do {
        *(undefined8 *)pauVar84[1] = 0;
        uVar97 = uVar97 + 1;
        *pauVar84 = (undefined1  [16])0x0;
        pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
      } while (uVar97 < DAT_26d165378);
    }
    if (((ulonglong)DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
      puVar115 = DAT_26d165398 + (longlong)DAT_26d1653b0 * 4;
      puVar85 = DAT_26d165398;
      do {
        puVar99 = puVar85 + 4;
        *(undefined1 *)*puVar85 = 0;
        puVar85[1] = 0;
        puVar85 = puVar99;
      } while (puVar115 != puVar99);
    }
    DAT_26d1653b0 = (ulonglong *)0x0;
    if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
      uVar97 = 0;
      pauVar84 = DAT_26d1653d0;
      do {
        *(undefined8 *)pauVar84[1] = 0;
        uVar97 = uVar97 + 1;
        *pauVar84 = (undefined1  [16])0x0;
        pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
      } while (uVar97 < DAT_26d1653d8);
    }
    if (((ulonglong)DAT_26d165410 & 0x7ffffffffffffff) != 0) {
      puVar115 = DAT_26d1653f8 + (longlong)DAT_26d165410 * 4;
      puVar85 = DAT_26d1653f8;
      do {
        puVar99 = puVar85 + 4;
        *(undefined1 *)*puVar85 = 0;
        puVar85[1] = 0;
        puVar85 = puVar99;
      } while (puVar115 != puVar99);
    }
    if (DAT_26d165300 != '\0') {
      DAT_26d1652f8 = DAT_26d1652f8 + 1;
    }
    if (DAT_26d165350 != '\0') {
      _DAT_26d165348 = _DAT_26d165348 + 1;
    }
    _DAT_26d15c840 = (undefined1  [16])0x0;
    DAT_26d15c850 = 0;
    DAT_26d1652d0 = (ulonglong *)0x0;
    DAT_26d1652f0 = (ulonglong *)0x0;
    DAT_26d165300 = '\0';
    DAT_26d165320 = 0;
    DAT_26d165340 = 0;
    DAT_26d165350 = '\0';
    DAT_26d165410 = (ulonglong *)0x0;
    return;
  }
  lVar79 = *(longlong *)PTR_DAT_26d090120;
  if (DAT_26d15c848 == '\0') {
LAB_26cf66f3e:
    DAT_26d15c848 = 1;
    DAT_26d15c840 = lVar79;
    lVar79 = FUN_26d062470();
  }
  else {
    if (DAT_26d15c840 == lVar79) {
      return;
    }
    if (lVar79 - DAT_26d15c840 != 1) goto LAB_26cf66f3e;
    DAT_26d15c848 = 1;
    DAT_26d15c840 = lVar79;
    lVar79 = FUN_26d062470();
    if ((DAT_26d15c850 != 0) && (lVar79 - DAT_26d15c850 < 750000000)) {
      return;
    }
  }
  DAT_26d15c850 = lVar79;
  plVar80 = (longlong *)FUN_26cff2e70(param_1);
  if ((plVar80 == (longlong *)0x0) ||
     ((DAT_26d160e20 == '\0' &&
      (cVar76 = FUN_26d014560(plVar80,&DAT_26d160e20,&DAT_26d160e20,&DAT_26d09bd20), cVar76 == '\0')
      ))) {
LAB_26cf67070:
    if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
      uVar97 = 0;
      pauVar84 = DAT_26d165370;
      do {
        *(undefined8 *)pauVar84[1] = 0;
        uVar97 = uVar97 + 1;
        *pauVar84 = (undefined1  [16])0x0;
        pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
      } while (uVar97 < DAT_26d165378);
    }
    if (((ulonglong)DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
      puVar115 = DAT_26d165398 + (longlong)DAT_26d1653b0 * 4;
      puVar85 = DAT_26d165398;
      do {
        puVar99 = puVar85 + 4;
        *(undefined1 *)*puVar85 = 0;
        puVar85[1] = 0;
        puVar85 = puVar99;
      } while (puVar99 != puVar115);
    }
    DAT_26d1653b0 = (ulonglong *)0x0;
    if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
      uVar97 = 0;
      pauVar84 = DAT_26d1653d0;
      do {
        *(undefined8 *)pauVar84[1] = 0;
        uVar97 = uVar97 + 1;
        *pauVar84 = (undefined1  [16])0x0;
        pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
      } while (uVar97 < DAT_26d1653d8);
    }
    if (((ulonglong)DAT_26d165410 & 0x7ffffffffffffff) != 0) {
      puVar115 = DAT_26d1653f8 + (longlong)DAT_26d165410 * 4;
      puVar85 = DAT_26d1653f8;
      do {
        puVar99 = puVar85 + 4;
        *(undefined1 *)*puVar85 = 0;
        puVar85[1] = 0;
        puVar85 = puVar99;
      } while (puVar99 != puVar115);
    }
    if (DAT_26d165300 != '\0') {
      DAT_26d1652f8 = DAT_26d1652f8 + 1;
    }
    if (DAT_26d165350 != '\0') {
      _DAT_26d165348 = _DAT_26d165348 + 1;
    }
    DAT_26d165410 = (ulonglong *)0x0;
    DAT_26d165350 = '\0';
    DAT_26d165340 = 0;
    DAT_26d165320 = 0;
    DAT_26d165300 = '\0';
    DAT_26d1652f0 = (ulonglong *)0x0;
    DAT_26d1652d0 = (ulonglong *)0x0;
    return;
  }
  lVar79 = (**(code **)(*plVar80 + 0x488))(plVar80,DAT_26d160e28,DAT_26d160e30);
  local_1e8._8_8_ = "GameSounds.sounds";
  local_1e8._0_8_ = 0x11;
  cVar76 = FUN_26d019e40(plVar80);
  if (cVar76 != '\0') {
    if (lVar79 != 0) {
      (**(code **)(*plVar80 + 0xb8))(plVar80);
    }
    goto LAB_26cf67070;
  }
  if (lVar79 == 0) goto LAB_26cf67070;
  local_98 = (longlong *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  local_d8 = 0;
  lStack_d0 = 0;
  plStack_c8 = (longlong *)0x0;
  plStack_c0 = (longlong *)0x0;
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  lStack_a0 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_1d8 = lVar79;
  local_1d0 = plVar80;
  FUN_26d014ca0(&local_d8,plVar80,&local_1d8,"GameSounds.sounds");
  if ((local_1d8 != 0) && (local_1d0 != (longlong *)0x0)) {
    (**(code **)(*local_1d0 + 0xb8))();
  }
  if ((char)local_68 == '\0') goto LAB_26cf67070;
  if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
    uVar97 = 0;
    pauVar84 = DAT_26d1653d0;
    do {
      *(undefined8 *)pauVar84[1] = 0;
      uVar97 = uVar97 + 1;
      *pauVar84 = (undefined1  [16])0x0;
      pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
    } while (uVar97 < DAT_26d1653d8);
  }
  if (((ulonglong)DAT_26d165410 & 0x7ffffffffffffff) != 0) {
    puVar115 = DAT_26d1653f8 + (longlong)DAT_26d165410 * 4;
    puVar85 = DAT_26d1653f8;
    do {
      puVar99 = puVar85 + 4;
      *(undefined1 *)*puVar85 = 0;
      puVar85[1] = 0;
      puVar85 = puVar99;
    } while (puVar115 != puVar99);
  }
  DAT_26d165410 = (ulonglong *)0x0;
  iVar78 = 0;
  DAT_26d1652f0 = (ulonglong *)0x0;
  while( true ) {
    plVar92 = plStack_c0;
    local_1c8 = 0;
    plStack_1c0 = (longlong *)0x0;
    uStack_1b8 = 0;
    uStack_1b0 = 0;
    if ((int)uStack_90 <= iVar78) break;
    if (lStack_a0 == 0) {
      lVar79 = FUN_26d058450(plStack_c0,uStack_a8,uStack_88,iVar78);
    }
    else {
      lVar79 = (**(code **)(*plStack_c0 + 0x568))(plStack_c0,lStack_a0,iVar78);
    }
    local_1e8._8_8_ = uStack_b0;
    local_1e8._0_8_ = local_b8;
    cVar76 = FUN_26d019e40(plStack_c0);
    plVar102 = DAT_26d1652e0;
    plVar95 = DAT_26d1652d8;
    if (cVar76 != '\0') {
      if ((plVar92 != (longlong *)0x0) && (lVar79 != 0)) {
        (**(code **)(*plVar92 + 0xb8))(plVar92);
      }
      goto LAB_26cf67a60;
    }
    uStack_1b8 = CONCAT71(uStack_1b8._1_7_,1);
    uStack_1b0 = CONCAT71(uStack_1b0._1_7_,1);
    local_1c8 = lVar79;
    plStack_1c0 = plVar92;
    if (lVar79 == 0) {
      local_1e8._8_8_ = uStack_b0;
      local_1e8._0_8_ = local_b8;
      cVar76 = FUN_26d019e40(plStack_c0);
      if (cVar76 != '\0') goto LAB_26cf67f9c;
    }
    else {
      lVar110 = (longlong)DAT_26d1652e0 - (longlong)DAT_26d1652d8;
      plVar92 = DAT_26d1652d8;
      if (DAT_26d1652f0 == (ulonglong *)(lVar110 >> 6)) {
        if (DAT_26d1652e0 == DAT_26d1652e8) {
          if (DAT_26d1652f0 == (ulonglong *)0x1ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar97 = (longlong)DAT_26d1652f0 * 2;
          if (uVar97 == 0) {
            uVar97 = 1;
          }
          if (0x1ffffffffffffff < uVar97) {
            uVar97 = 0x1ffffffffffffff;
          }
          plVar92 = (longlong *)FUN_26d073360(uVar97 * 0x40);
          puVar115 = (undefined8 *)(lVar110 + (longlong)plVar92);
          puVar85 = puVar115;
          for (lVar110 = 0x10; lVar110 != 0; lVar110 = lVar110 + -1) {
            *(undefined4 *)puVar85 = 0;
            puVar85 = (undefined8 *)((longlong)puVar85 + 4);
          }
          *puVar115 = puVar115 + 2;
          puVar115[4] = puVar115 + 6;
          plVar89 = plVar92;
          for (plVar87 = plVar95; plVar102 != plVar87; plVar87 = plVar87 + 8) {
            FUN_26d066fd0(plVar89,plVar87);
            FUN_26d066fd0(plVar89 + 4,plVar87 + 4);
            if ((longlong *)plVar87[4] != plVar87 + 6) {
              free((longlong *)plVar87[4]);
            }
            if ((longlong *)*plVar87 != plVar87 + 2) {
              free((longlong *)*plVar87);
            }
            plVar89 = plVar89 + 8;
          }
          if (plVar95 != (longlong *)0x0) {
            free(plVar95);
          }
          DAT_26d1652e8 = plVar92 + uVar97 * 8;
          DAT_26d1652d8 = plVar92;
          DAT_26d1652e0 = plVar89 + 8;
        }
        else {
          plVar92 = DAT_26d1652e0 + 2;
          *DAT_26d1652e0 = 0;
          plVar102[1] = 0;
          plVar102[2] = 0;
          plVar102[3] = 0;
          *plVar102 = (longlong)plVar92;
          plVar102[4] = 0;
          plVar102[5] = 0;
          plVar102[6] = 0;
          plVar102[7] = 0;
          plVar92 = DAT_26d1652d8;
          plVar102[4] = (longlong)(plVar102 + 6);
          DAT_26d1652e0 = DAT_26d1652e0 + 8;
        }
      }
      plVar92 = plVar92 + (longlong)DAT_26d1652f0 * 8;
      local_188 = 0;
      local_1a8 = (ulonglong *******)0x0;
      pppppppuStack_1a0 = (ulonglong *******)0x0;
      ppppppuStack_198 = (ulonglong ******)0x0;
      ppppppuStack_190 = (ulonglong ******)0x0;
      DAT_26d1652f0 = (ulonglong *)((longlong)DAT_26d1652f0 + 1);
      FUN_26d015430(&local_1a8,plVar80,lVar79,DAT_26d160ea0,"GameSound.getName",1);
      local_158 = 0;
      local_178 = (ulonglong *)0x0;
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      FUN_26d015430(&local_178,plVar80,lVar79,DAT_26d160eb0,"GameSound.getCategory",1);
      ppppppuVar112 = ppppppuStack_198;
      pppppppuVar113 = pppppppuStack_1a0;
      cVar76 = (char)local_188;
      pppppppuStack_110 = (ulonglong *******)0x0;
      ppppppuStack_108 = (ulonglong ******)0x0;
      ppppppuStack_100 = (ulonglong ******)0x0;
      local_f8 = (ulonglong *******)(local_188 & 0xff);
      if ((char)local_188 == '\0') {
        ppppppuStack_108 = ppppppuStack_198;
        local_118 = local_1a8;
LAB_26cf67e58:
        pppppppuStack_110 = pppppppuVar113;
        *(undefined1 *)*plVar92 = 0;
        plVar92[1] = 0;
        if ((char)local_f8 == '\0') {
LAB_26cf690c2:
          cVar76 = '\0';
        }
        else {
          if (local_118 != &ppppppuStack_108) {
LAB_26cf67e93:
            free(local_118);
          }
LAB_26cf67eb1:
          cVar76 = '\0';
        }
      }
      else {
        local_118 = &ppppppuStack_108;
        if (local_1a8 == &ppppppuStack_198) {
          pbVar2 = (byte *)((longlong)pppppppuStack_1a0 + 1);
          uVar101 = (uint)pbVar2;
          if (uVar101 < 0x10) {
            if (uVar101 < 8) {
              if (uVar101 < 4) {
                if (uVar101 < 2) {
                  ppppppuStack_108 = (ulonglong ******)((ulonglong)ppppppuStack_198 & 0xff);
                }
                else {
                  ppppppuStack_108 = (ulonglong ******)((ulonglong)ppppppuStack_198 & 0xffff);
                  *(undefined2 *)((longlong)&uStack_10c + ((ulonglong)pbVar2 & 0xffffffff) + 2) =
                       *(undefined2 *)((longlong)&uStack_19c + ((ulonglong)pbVar2 & 0xffffffff) + 2)
                  ;
                }
              }
              else {
                ppppppuStack_108 = (ulonglong ******)((ulonglong)ppppppuStack_198 & 0xffffffff);
                *(undefined4 *)((longlong)&uStack_10c + ((ulonglong)pbVar2 & 0xffffffff)) =
                     *(undefined4 *)((longlong)&uStack_19c + ((ulonglong)pbVar2 & 0xffffffff));
              }
            }
            else {
              ppppppuStack_108 = ppppppuStack_198;
              *(undefined8 *)((longlong)&stack0xfffffffffffffef0 + ((ulonglong)pbVar2 & 0xffffffff))
                   = *(undefined8 *)
                      ((longlong)&stack0xfffffffffffffe60 + ((ulonglong)pbVar2 & 0xffffffff));
            }
          }
          else {
            uVar97 = (ulonglong)pbVar2 & 0xffffffff;
            ppppppuStack_108 = ppppppuStack_198;
            ppppppuStack_100 = ppppppuStack_190;
            *(undefined8 *)((longlong)&local_118 + uVar97) =
                 *(undefined8 *)((longlong)&local_1a8 + uVar97);
            *(undefined8 *)((longlong)&stack0xfffffffffffffef0 + uVar97) =
                 *(undefined8 *)((longlong)&stack0xfffffffffffffe60 + uVar97);
          }
          ppppppuStack_198 = (ulonglong ******)((ulonglong)ppppppuStack_198 & 0xffffffffffffff00);
          pppppppuStack_1a0 = (ulonglong *******)0x0;
          local_1a8 = &ppppppuStack_198;
          if ((char)local_f8 == '\0') goto LAB_26cf67e58;
        }
        else {
          local_118 = local_1a8;
          ppppppuStack_108 = ppppppuStack_198;
        }
        ppppppuStack_198 = (ulonglong ******)((ulonglong)ppppppuVar112 & 0xffffffffffffff00);
        pppppppuStack_110 = pppppppuVar113;
        pppppppuStack_1a0 = (ulonglong *******)0x0;
        local_1a8 = &ppppppuStack_198;
        FUN_26d067280(plVar92,&local_118);
        uVar97 = uStack_168;
        lVar110 = uStack_170;
        local_128 = local_158 & 0xff;
        uStack_140 = 0;
        uStack_138 = 0;
        uStack_130 = 0;
        if ((char)local_158 == '\0') {
          uStack_138 = uStack_168;
          local_148 = local_178;
LAB_26cf691b6:
          uStack_140 = lVar110;
          *(undefined1 *)plVar92[4] = 0;
          plVar92[5] = 0;
          cVar77 = (char)local_128;
          if ((char)local_128 == '\0') {
            if ((char)local_f8 == '\0') goto LAB_26cf690c2;
            if (local_118 != &ppppppuStack_108) goto LAB_26cf67e93;
            goto LAB_26cf67eb1;
          }
LAB_26cf691e0:
          if (local_148 != &uStack_138) {
            free(local_148);
          }
          if (((char)local_f8 != '\0') && (local_118 != &ppppppuStack_108)) {
            free(local_118);
          }
          if (cVar77 != '\0') goto LAB_26cf67eb1;
        }
        else {
          local_148 = &uStack_138;
          if (local_178 == &uStack_168) {
            uVar83 = uStack_170 + 1;
            uVar101 = (uint)uVar83;
            if (uVar101 < 0x10) {
              if (uVar101 < 8) {
                if (uVar101 < 4) {
                  if (uVar101 < 2) {
                    uStack_138 = uStack_168 & 0xff;
                  }
                  else {
                    uStack_138 = uStack_168 & 0xffff;
                    *(undefined2 *)((longlong)&uStack_140 + (uVar83 & 0xffffffff) + 6) =
                         *(undefined2 *)((longlong)&uStack_170 + (uVar83 & 0xffffffff) + 6);
                  }
                }
                else {
                  uStack_138 = uStack_168 & 0xffffffff;
                  *(undefined4 *)((longlong)&uStack_140 + (uVar83 & 0xffffffff) + 4) =
                       *(undefined4 *)((longlong)&uStack_170 + (uVar83 & 0xffffffff) + 4);
                }
              }
              else {
                uStack_138 = uStack_168;
                *(undefined8 *)((longlong)&uStack_140 + (uVar83 & 0xffffffff)) =
                     *(undefined8 *)((longlong)&uStack_170 + (uVar83 & 0xffffffff));
              }
            }
            else {
              uVar83 = uVar83 & 0xffffffff;
              uStack_138 = uStack_168;
              uStack_130 = uStack_160;
              *(undefined8 *)((longlong)&local_148 + uVar83) =
                   *(undefined8 *)((longlong)&local_178 + uVar83);
              *(undefined8 *)((longlong)&uStack_140 + uVar83) =
                   *(undefined8 *)((longlong)&uStack_170 + uVar83);
            }
            uStack_168 = uStack_168 & 0xffffffffffffff00;
            uStack_170 = 0;
            local_178 = &uStack_168;
            if ((char)local_128 == '\0') goto LAB_26cf691b6;
          }
          else {
            local_148 = local_178;
            uStack_138 = uStack_168;
          }
          uStack_168 = uVar97 & 0xffffffffffffff00;
          uStack_140 = lVar110;
          uStack_170 = 0;
          local_178 = &uStack_168;
          FUN_26d067280(plVar92 + 4,&local_148);
          if ((char)local_128 != '\0') {
            cVar77 = '\0';
            goto LAB_26cf691e0;
          }
          if (((char)local_f8 != '\0') && (local_118 != &ppppppuStack_108)) {
            free(local_118);
          }
        }
        if (plVar92[1] == 0) {
          if (DAT_26d1652f0 != (ulonglong *)0x0) {
            DAT_26d1652f0 = (ulonglong *)((longlong)DAT_26d1652f0 + -1);
          }
        }
        else if (plVar92[5] == 0) {
          FUN_26d066250(plVar92 + 4,"Uncategorized");
        }
      }
      if (((char)local_158 != '\0') && (local_178 != &uStack_168)) {
        free(local_178);
      }
      if (((char)local_188 != '\0') && (local_1a8 != &ppppppuStack_198)) {
        free(local_1a8);
      }
      local_1e8._8_8_ = uStack_b0;
      local_1e8._0_8_ = local_b8;
      cVar77 = FUN_26d019e40(plStack_c0);
      if ((cVar77 != '\0') || (cVar76 == '\0')) {
        if ((char)uStack_1b8 != '\0') {
LAB_26cf67f9c:
          if ((plStack_1c0 != (longlong *)0x0) && (local_1c8 != 0)) {
            (**(code **)(*plStack_1c0 + 0xb8))();
          }
        }
        goto LAB_26cf67a60;
      }
      if (plStack_1c0 != (longlong *)0x0) {
        (**(code **)(*plStack_1c0 + 0xb8))(plStack_1c0,lVar79);
      }
    }
    iVar78 = iVar78 + 1;
  }
  FUN_26d05c500(&local_118);
  puVar86 = DAT_26d1652f0;
  plVar80 = DAT_26d1652d8;
  if ((char)ppppppuStack_100 == '\0') {
LAB_26cf67a60:
    if ((char)local_68 != '\0') {
      if ((local_98 != (longlong *)0x0) && (lStack_a0 != 0)) {
        (**(code **)(*local_98 + 0xb8))();
      }
      if ((plStack_c8 != (longlong *)0x0) && (lStack_d0 != 0)) {
        (**(code **)(*plStack_c8 + 0xb8))();
      }
    }
    goto LAB_26cf67070;
  }
  if (DAT_26d1652f0 < (ulonglong *)0x2) {
    plVar95 = DAT_26d1652d8 + 8;
    plVar92 = DAT_26d1652d8 + (longlong)DAT_26d1652f0 * 8;
    if (((ulonglong)DAT_26d1652f0 & 0x3ffffffffffffff) != 0) {
LAB_26cf6806a:
      if (plVar95 != plVar92) {
        plVar102 = plVar95 + 0x10;
        if (plVar92 != plVar102) {
          plVar89 = plVar95 + 0x16;
          plVar87 = plVar95 + 0x12;
          plVar82 = plVar95;
          do {
            sVar109 = plVar102[1];
            plVar88 = (longlong *)*plVar102;
            if (plVar82[1] == sVar109) {
              plVar95 = plVar82;
              if (sVar109 != 0) {
                local_298._0_8_ = plVar87;
                iVar78 = memcmp((void *)*plVar82,plVar88,sVar109);
                if (iVar78 != 0) {
                  plVar95 = (longlong *)plVar82[8];
                  plVar96 = plVar82 + 10;
                  if (plVar95 == plVar82 + 10) goto LAB_26cf690a2;
                  goto LAB_26cf680b5;
                }
              }
            }
            else {
              plVar95 = (longlong *)plVar82[8];
              plVar96 = plVar95;
              if (plVar95 == plVar82 + 10) {
LAB_26cf690a2:
                if (plVar87 == plVar88) goto LAB_26cf6904b;
                plVar82[8] = (longlong)plVar88;
                plVar82[9] = sVar109;
                plVar82[10] = plVar102[2];
LAB_26cf690ba:
                *plVar102 = (longlong)plVar87;
                plVar88 = plVar87;
              }
              else {
LAB_26cf680b5:
                plVar96 = plVar95;
                if (plVar87 == plVar88) {
LAB_26cf6904b:
                  if (plVar82 + 8 != plVar102) {
                    lVar79 = 0;
                    if (sVar109 != 0) {
                      if (sVar109 == 1) {
                        *(char *)plVar96 = (char)*plVar88;
                      }
                      else {
                        local_298._0_8_ = plVar87;
                        memcpy(plVar96,plVar88,sVar109);
                      }
                      lVar79 = plVar102[1];
                      plVar96 = (longlong *)plVar82[8];
                    }
                    *(undefined1 *)((longlong)plVar96 + lVar79) = 0;
                    plVar88 = (longlong *)*plVar102;
                    plVar82[9] = lVar79;
                  }
                }
                else {
                  plVar82[8] = (longlong)plVar88;
                  lVar79 = plVar82[10];
                  plVar82[9] = sVar109;
                  plVar82[10] = plVar102[2];
                  if (plVar95 == (longlong *)0x0) goto LAB_26cf690ba;
                  *plVar102 = (longlong)plVar95;
                  plVar102[2] = lVar79;
                  plVar88 = plVar95;
                }
              }
              plVar95 = plVar82 + 8;
              *(undefined1 *)plVar88 = 0;
              plVar88 = (longlong *)plVar82[0xc];
              sVar109 = plVar102[5];
              plVar96 = (longlong *)plVar102[4];
              plVar102[1] = 0;
              if (plVar88 == plVar82 + 0xe) {
                if (plVar96 == plVar89) goto LAB_26cf68fe8;
                plVar82[0xc] = (longlong)plVar96;
                plVar82[0xd] = sVar109;
                plVar82[0xe] = plVar102[6];
LAB_26cf68d86:
                plVar102[4] = (longlong)plVar89;
                plVar96 = plVar89;
              }
              else if (plVar96 == plVar89) {
LAB_26cf68fe8:
                if (plVar82 + 0xc != plVar102 + 4) {
                  lVar79 = 0;
                  if (sVar109 != 0) {
                    if (sVar109 == 1) {
                      *(char *)plVar88 = (char)plVar102[6];
                    }
                    else {
                      local_298._0_8_ = plVar82;
                      memcpy(plVar88,plVar89,sVar109);
                    }
                    lVar79 = plVar102[5];
                    plVar88 = (longlong *)plVar82[0xc];
                  }
                  *(undefined1 *)((longlong)plVar88 + lVar79) = 0;
                  plVar96 = (longlong *)plVar102[4];
                  plVar82[0xd] = lVar79;
                }
              }
              else {
                plVar82[0xc] = (longlong)plVar96;
                lVar79 = plVar82[0xe];
                plVar82[0xd] = sVar109;
                plVar82[0xe] = plVar102[6];
                if (plVar88 == (longlong *)0x0) goto LAB_26cf68d86;
                plVar102[4] = (longlong)plVar88;
                plVar102[6] = lVar79;
                plVar96 = plVar88;
              }
              *(undefined1 *)plVar96 = 0;
              plVar102[5] = 0;
            }
            plVar102 = plVar102 + 8;
            plVar89 = plVar89 + 8;
            plVar87 = plVar87 + 8;
            plVar82 = plVar95;
          } while (plVar92 != plVar102);
        }
        plVar95 = plVar95 + 8;
      }
      goto LAB_26cf68202;
    }
LAB_26cf68c35:
    puVar86 = (ulonglong *)((longlong)plVar92 - (longlong)plVar80 >> 6);
    if (DAT_26d1652f0 < puVar86) {
      puVar86 = DAT_26d1652f0;
    }
    if (DAT_26d165300 != '\0') {
      lVar79 = (longlong)puVar86 * 0x40;
      plVar80 = DAT_26d1652d8 + (longlong)puVar86 * 8;
      goto LAB_26cf68c76;
    }
    DAT_26d165340 = 0;
    DAT_26d1652f0 = puVar86;
  }
  else {
    FUN_26cf7b480(&DAT_26d165240);
    puVar103 = (ulonglong *)0x0;
    plVar92 = plVar80;
    do {
      lVar79 = DAT_26d165248 - DAT_26d165240;
      local_1e8._8_8_ = plVar92[4];
      local_1e8._0_8_ = plVar92[5];
      FUN_26ceb3600(&DAT_26d165240,local_1e8);
      local_298._8_8_ = *plVar92;
      local_1e8._8_8_ = local_298._8_8_;
      local_1e8._0_8_ = plVar92[1];
      FUN_26ceb3600(&DAT_26d165240,local_1e8);
      FUN_26cf7ba80(&DAT_26d165240,lVar79,puVar103);
      puVar103 = (ulonglong *)((longlong)puVar103 + 1);
      plVar92 = plVar92 + 8;
    } while (puVar86 != puVar103);
    FUN_26d03dc00(&local_1f8,&DAT_26d165240);
    local_298._0_8_ = local_1f8;
    if (local_1f0 != 0) {
      local_280 = local_1f8;
      local_268 = (ulonglong *******)(plVar80 + 2);
      lVar79 = 0;
      pppppppuVar113 = (ulonglong *******)(plVar80 + 6);
      do {
        if (*local_280 != lVar79) {
          ppppppuStack_100 = (ulonglong ******)0x0;
          ppppppuStack_e8 = (ulonglong ******)0x0;
          ppppppuStack_e0 = (ulonglong ******)0x0;
          local_118 = &ppppppuStack_108;
          if ((ulonglong *******)pppppppuVar113[-6] == local_268) {
            uVar97 = (longlong)pppppppuVar113[-5] + 1;
            uVar101 = (uint)uVar97;
            if (uVar101 < 0x10) {
              if (uVar101 < 8) {
                if (uVar101 < 4) {
                  if (uVar101 < 2) {
                    ppppppuStack_108 = (ulonglong ******)(ulonglong)*(byte *)local_268;
                  }
                  else {
                    ppppppuStack_108 = (ulonglong ******)(ulonglong)*(ushort *)local_268;
                    *(undefined2 *)((longlong)&uStack_10c + (uVar97 & 0xffffffff) + 2) =
                         *(undefined2 *)((longlong)local_268 + ((uVar97 & 0xffffffff) - 2));
                  }
                }
                else {
                  ppppppuStack_108 = (ulonglong ******)(ulonglong)*(uint *)local_268;
                  *(undefined4 *)((longlong)&uStack_10c + (uVar97 & 0xffffffff)) =
                       *(undefined4 *)((longlong)local_268 + ((uVar97 & 0xffffffff) - 4));
                }
              }
              else {
                ppppppuStack_108 = *local_268;
                *(undefined8 *)((longlong)&stack0xfffffffffffffef0 + (uVar97 & 0xffffffff)) =
                     *(undefined8 *)((longlong)local_268 + ((uVar97 & 0xffffffff) - 8));
              }
            }
            else {
              ppppppuStack_108 = *local_268;
              ppppppuStack_100 = local_268[1];
              *(undefined1 (*) [16])((longlong)&local_118 + (uVar97 & 0xffffffff)) =
                   *(undefined1 (*) [16])((longlong)local_268 + ((uVar97 & 0xffffffff) - 0x10));
            }
          }
          else {
            local_118 = (ulonglong *******)pppppppuVar113[-6];
            ppppppuStack_108 = pppppppuVar113[-4];
          }
          pppppppuStack_110 = (ulonglong *******)pppppppuVar113[-5];
          pppppppuVar113[-5] = (ulonglong ******)0x0;
          *(undefined1 *)(pppppppuVar113 + -4) = 0;
          pppppppuVar113[-6] = (ulonglong ******)local_268;
          local_f8 = &ppppppuStack_e8;
          if ((ulonglong *******)pppppppuVar113[-2] == pppppppuVar113) {
            uVar97 = (longlong)pppppppuVar113[-1] + 1;
            uVar101 = (uint)uVar97;
            if (uVar101 < 0x10) {
              if (uVar101 < 8) {
                if (uVar101 < 4) {
                  if (uVar101 < 2) {
                    ppppppuStack_e8 =
                         (ulonglong ******)
                         CONCAT71(ppppppuStack_e8._1_7_,*(undefined1 *)pppppppuVar113);
                  }
                  else {
                    ppppppuStack_e8 =
                         (ulonglong ******)
                         CONCAT62(ppppppuStack_e8._2_6_,*(undefined2 *)pppppppuVar113);
                    *(undefined2 *)((longlong)&uStack_f0 + (uVar97 & 0xffffffff) + 6) =
                         *(undefined2 *)((longlong)pppppppuVar113 + ((uVar97 & 0xffffffff) - 2));
                  }
                }
                else {
                  ppppppuStack_e8 =
                       (ulonglong ******)
                       CONCAT44(ppppppuStack_e8._4_4_,*(undefined4 *)pppppppuVar113);
                  *(undefined4 *)((longlong)&uStack_f0 + (uVar97 & 0xffffffff) + 4) =
                       *(undefined4 *)((longlong)pppppppuVar113 + ((uVar97 & 0xffffffff) - 4));
                }
              }
              else {
                ppppppuStack_e8 = *pppppppuVar113;
                *(undefined8 *)((longlong)&uStack_f0 + (uVar97 & 0xffffffff)) =
                     *(undefined8 *)((longlong)pppppppuVar113 + ((uVar97 & 0xffffffff) - 8));
              }
            }
            else {
              ppppppuStack_e8 = *pppppppuVar113;
              ppppppuStack_e0 = pppppppuVar113[1];
              *(undefined1 (*) [16])((longlong)&local_f8 + (uVar97 & 0xffffffff)) =
                   *(undefined1 (*) [16])((longlong)pppppppuVar113 + ((uVar97 & 0xffffffff) - 0x10))
              ;
            }
          }
          else {
            local_f8 = (ulonglong *******)pppppppuVar113[-2];
            ppppppuStack_e8 = *pppppppuVar113;
          }
          uStack_f0 = pppppppuVar113[-1];
          pppppppuVar113[-1] = (ulonglong ******)0x0;
          pppppppuVar113[-2] = (ulonglong ******)pppppppuVar113;
          *(undefined1 *)pppppppuVar113 = 0;
          lVar110 = *local_280;
          plVar92 = local_280;
          if (lVar110 == lVar79) {
            pppppppuVar104 = (ulonglong *******)(plVar80 + lVar79 * 8);
            pppppppuVar81 = (ulonglong *******)*pppppppuVar104;
            pppppppuVar94 = pppppppuVar104 + 6;
            pppppppuVar114 = pppppppuVar104 + 2;
            if (pppppppuVar81 != pppppppuVar104 + 2) goto LAB_26cf67bc0;
LAB_26cf68d1c:
            pppppppuVar81 = pppppppuVar114;
            if (local_118 != &ppppppuStack_108) {
              *pppppppuVar104 = (ulonglong ******)local_118;
              pppppppuVar104[1] = (ulonglong ******)pppppppuStack_110;
              pppppppuVar104[2] = ppppppuStack_108;
              goto LAB_26cf68d50;
            }
LAB_26cf68f80:
            ppppppuVar112 = ppppppuStack_108;
            if ((ulonglong ********)pppppppuVar104 != &local_118) {
              if (pppppppuStack_110 != (ulonglong *******)0x0) {
                if (pppppppuStack_110 == (ulonglong *******)0x1) {
                  *(byte *)pppppppuVar81 = (byte)ppppppuStack_108;
                }
                else if ((uint)pppppppuStack_110 < 8) {
                  if ((uint)pppppppuStack_110 < 4) {
                    uVar4 = *(undefined2 *)
                             ((longlong)&uStack_10c +
                             ((ulonglong)pppppppuStack_110 & 0xffffffff) + 2);
                    *(ushort *)pppppppuVar81 = (ushort)ppppppuStack_108;
                    *(undefined2 *)
                     ((longlong)pppppppuVar81 + (((ulonglong)pppppppuStack_110 & 0xffffffff) - 2)) =
                         uVar4;
                  }
                  else {
                    uVar5 = *(undefined4 *)
                             ((longlong)&uStack_10c + ((ulonglong)pppppppuStack_110 & 0xffffffff));
                    *(uint *)pppppppuVar81 = (uint)ppppppuStack_108;
                    *(undefined4 *)
                     ((longlong)pppppppuVar81 + (((ulonglong)pppppppuStack_110 & 0xffffffff) - 4)) =
                         uVar5;
                  }
                }
                else {
                  uVar6 = *(undefined8 *)
                           ((longlong)&stack0xfffffffffffffef0 +
                           ((ulonglong)pppppppuStack_110 & 0xffffffff));
                  *pppppppuVar81 = ppppppuStack_108;
                  *(undefined8 *)
                   ((longlong)pppppppuVar81 + (((ulonglong)pppppppuStack_110 & 0xffffffff) - 8)) =
                       uVar6;
                }
              }
              *(byte *)((longlong)*pppppppuVar104 + (longlong)pppppppuStack_110) = 0;
              pppppppuVar104[1] = (ulonglong ******)pppppppuStack_110;
            }
          }
          else {
            lVar75 = lVar110;
            pppppppuVar81 = pppppppuVar113 + -6;
            lVar116 = lVar79;
            do {
              lVar110 = lVar75;
              plVar95 = plVar80 + lVar116 * 8;
              pppppppuVar104 = (ulonglong *******)(plVar80 + lVar110 * 8);
              pppppppuVar94 = (ulonglong *******)*plVar95;
              pppppppuVar114 = pppppppuVar104 + 2;
              ppppppuVar112 = pppppppuVar104[1];
              pppppppuVar111 = (ulonglong *******)*pppppppuVar104;
              if (pppppppuVar94 == (ulonglong *******)(plVar95 + 2)) {
                if (pppppppuVar111 == pppppppuVar114) {
LAB_26cf67ac8:
                  if (pppppppuVar104 != pppppppuVar81) {
                    ppppppuVar108 = (ulonglong ******)0x0;
                    if (ppppppuVar112 != (ulonglong ******)0x0) {
                      if (ppppppuVar112 == (ulonglong ******)0x1) {
                        *(byte *)pppppppuVar94 = *(byte *)(pppppppuVar104 + 2);
                      }
                      else {
                        memcpy(pppppppuVar94,pppppppuVar114,(size_t)ppppppuVar112);
                      }
                      ppppppuVar108 = pppppppuVar104[1];
                      pppppppuVar94 = (ulonglong *******)*plVar95;
                    }
                    *(byte *)((longlong)pppppppuVar94 + (longlong)ppppppuVar108) = 0;
                    pppppppuVar111 = (ulonglong *******)*pppppppuVar104;
                    plVar95[1] = (longlong)ppppppuVar108;
                  }
                }
                else {
                  *plVar95 = (longlong)pppppppuVar111;
                  plVar95[1] = (longlong)ppppppuVar112;
                  plVar95[2] = (longlong)pppppppuVar104[2];
LAB_26cf6796d:
                  *pppppppuVar104 = (ulonglong ******)pppppppuVar114;
                  pppppppuVar111 = pppppppuVar114;
                }
              }
              else {
                if (pppppppuVar111 == pppppppuVar114) goto LAB_26cf67ac8;
                *plVar95 = (longlong)pppppppuVar111;
                ppppppuVar108 = (ulonglong ******)plVar95[2];
                plVar95[1] = (longlong)ppppppuVar112;
                plVar95[2] = (longlong)pppppppuVar104[2];
                if (pppppppuVar94 == (ulonglong *******)0x0) goto LAB_26cf6796d;
                *pppppppuVar104 = (ulonglong ******)pppppppuVar94;
                pppppppuVar104[2] = ppppppuVar108;
                pppppppuVar111 = pppppppuVar94;
              }
              *(byte *)pppppppuVar111 = 0;
              pppppppuVar81 = (ulonglong *******)plVar95[4];
              pppppppuVar94 = pppppppuVar104 + 6;
              ppppppuVar112 = pppppppuVar104[5];
              pppppppuVar111 = (ulonglong *******)pppppppuVar104[4];
              pppppppuVar104[1] = (ulonglong ******)0x0;
              if (pppppppuVar81 == (ulonglong *******)(plVar95 + 6)) {
                if (pppppppuVar111 == pppppppuVar94) goto LAB_26cf67b30;
                plVar95[4] = (longlong)pppppppuVar111;
                plVar95[5] = (longlong)ppppppuVar112;
                plVar95[6] = (longlong)pppppppuVar104[6];
LAB_26cf67999:
                pppppppuVar104[4] = (ulonglong ******)pppppppuVar94;
                pppppppuVar111 = pppppppuVar94;
              }
              else if (pppppppuVar111 == pppppppuVar94) {
LAB_26cf67b30:
                if (pppppppuVar104 + 4 != (ulonglong *******)(plVar95 + 4)) {
                  ppppppuVar108 = (ulonglong ******)0x0;
                  if (ppppppuVar112 != (ulonglong ******)0x0) {
                    if (ppppppuVar112 == (ulonglong ******)0x1) {
                      *(undefined1 *)pppppppuVar81 = *(undefined1 *)(pppppppuVar104 + 6);
                    }
                    else {
                      memcpy(pppppppuVar81,pppppppuVar94,(size_t)ppppppuVar112);
                    }
                    ppppppuVar108 = pppppppuVar104[5];
                    pppppppuVar81 = (ulonglong *******)plVar95[4];
                  }
                  *(undefined1 *)((longlong)pppppppuVar81 + (longlong)ppppppuVar108) = 0;
                  pppppppuVar111 = (ulonglong *******)pppppppuVar104[4];
                  plVar95[5] = (longlong)ppppppuVar108;
                }
              }
              else {
                plVar95[4] = (longlong)pppppppuVar111;
                ppppppuVar108 = (ulonglong ******)plVar95[6];
                plVar95[5] = (longlong)ppppppuVar112;
                plVar95[6] = (longlong)pppppppuVar104[6];
                if (pppppppuVar81 == (ulonglong *******)0x0) goto LAB_26cf67999;
                pppppppuVar104[4] = (ulonglong ******)pppppppuVar81;
                pppppppuVar104[6] = ppppppuVar108;
                pppppppuVar111 = pppppppuVar81;
              }
              *(undefined1 *)pppppppuVar111 = 0;
              pppppppuVar104[5] = (ulonglong ******)0x0;
              *plVar92 = lVar116;
              plVar92 = local_1f8 + lVar110;
              lVar75 = *plVar92;
              pppppppuVar81 = pppppppuVar104;
              lVar116 = lVar110;
            } while (*plVar92 != lVar79);
            pppppppuVar81 = (ulonglong *******)*pppppppuVar104;
            if (pppppppuVar81 == pppppppuVar114) goto LAB_26cf68d1c;
LAB_26cf67bc0:
            if (local_118 == &ppppppuStack_108) goto LAB_26cf68f80;
            ppppppuVar112 = pppppppuVar104[2];
            *pppppppuVar104 = (ulonglong ******)local_118;
            pppppppuVar104[1] = (ulonglong ******)pppppppuStack_110;
            pppppppuVar104[2] = ppppppuStack_108;
            local_118 = pppppppuVar81;
            if (pppppppuVar81 == (ulonglong *******)0x0) {
LAB_26cf68d50:
              local_118 = &ppppppuStack_108;
              ppppppuVar112 = ppppppuStack_108;
            }
          }
          ppppppuStack_108 = ppppppuVar112;
          local_248 = &ppppppuStack_108;
          *(byte *)local_118 = 0;
          pppppppuVar81 = (ulonglong *******)pppppppuVar104[4];
          if (pppppppuVar81 == pppppppuVar94) {
            if (local_f8 == &ppppppuStack_e8) goto LAB_26cf68efd;
            pppppppuVar104[4] = (ulonglong ******)local_f8;
            pppppppuVar104[5] = uStack_f0;
            pppppppuVar104[6] = ppppppuStack_e8;
LAB_26cf68cde:
            local_f8 = &ppppppuStack_e8;
LAB_26cf68cee:
            pppppppuVar81 = &ppppppuStack_e8;
            ppppppuVar112 = ppppppuStack_e8;
          }
          else if (local_f8 == &ppppppuStack_e8) {
LAB_26cf68efd:
            if ((ulonglong ********)(pppppppuVar104 + 4) == &local_f8) goto LAB_26cf68cee;
            if (uStack_f0 != (ulonglong ******)0x0) {
              if (uStack_f0 == (ulonglong ******)0x1) {
                *(undefined1 *)pppppppuVar81 = ppppppuStack_e8._0_1_;
              }
              else {
                memcpy(pppppppuVar81,&ppppppuStack_e8,(size_t)uStack_f0);
              }
              pppppppuVar81 = (ulonglong *******)pppppppuVar104[4];
            }
            *(undefined1 *)((longlong)pppppppuVar81 + (longlong)uStack_f0) = 0;
            pppppppuVar104[5] = uStack_f0;
            pppppppuVar81 = local_f8;
            ppppppuVar112 = ppppppuStack_e8;
          }
          else {
            pppppppuVar104[4] = (ulonglong ******)local_f8;
            ppppppuVar112 = pppppppuVar104[6];
            pppppppuVar104[5] = uStack_f0;
            pppppppuVar104[6] = ppppppuStack_e8;
            local_f8 = pppppppuVar81;
            if (pppppppuVar81 == (ulonglong *******)0x0) goto LAB_26cf68cde;
          }
          ppppppuStack_e8 = ppppppuVar112;
          *(undefined1 *)pppppppuVar81 = 0;
          *plVar92 = lVar110;
          if (local_f8 != &ppppppuStack_e8) {
            free(local_f8);
          }
          if (local_118 != local_248) {
            free(local_118);
          }
        }
        lVar79 = lVar79 + 1;
        local_280 = local_280 + 1;
        pppppppuVar113 = pppppppuVar113 + 8;
        local_268 = local_268 + 8;
      } while (lVar79 != local_1f0);
    }
    plVar92 = plVar80 + (longlong)puVar86 * 8;
    if (((ulonglong)puVar86 & 0x3ffffffffffffff) == 0) goto LAB_26cf68c35;
    sVar109 = plVar80[1];
    plVar95 = plVar80 + 8;
    plVar102 = plVar80;
    do {
      psVar1 = (size_t *)(plVar95 + 1);
      sVar74 = *psVar1;
      plVar89 = plVar95;
      plVar95 = plVar102;
      if (*psVar1 != sVar109) {
        do {
          plVar102 = plVar89;
          sVar109 = sVar74;
          plVar95 = plVar102 + 8;
          if (plVar92 == plVar95) goto LAB_26cf68202;
          sVar74 = plVar102[9];
          plVar89 = plVar95;
          plVar95 = plVar102;
        } while (plVar102[9] != sVar109);
      }
      if (sVar109 == 0) goto LAB_26cf6806a;
      local_298._0_8_ = sVar109;
      iVar78 = memcmp((void *)*plVar95,(void *)*plVar89,sVar109);
      if (iVar78 == 0) goto LAB_26cf6806a;
      plVar95 = plVar89 + 8;
      plVar102 = plVar89;
    } while (plVar92 != plVar95);
LAB_26cf68202:
    puVar103 = (ulonglong *)((longlong)plVar95 - (longlong)plVar80 >> 6);
    puVar86 = DAT_26d1652f0;
    if (puVar103 <= DAT_26d1652f0) {
      puVar86 = puVar103;
    }
    lVar79 = (longlong)puVar86 * 0x40;
    plVar80 = DAT_26d1652d8 + (longlong)puVar86 * 8;
    DAT_26d1652f0 = puVar86;
    if (DAT_26d165300 != '\0') {
LAB_26cf68c76:
      plVar92 = DAT_26d1652d8;
      DAT_26d1652f0 = puVar86;
      if ((DAT_26d1652d0 == puVar86) && ((longlong)puVar86 * 0x40 == lVar79)) {
        plVar95 = DAT_26d1652d8;
        plVar102 = DAT_26d1652b8;
        if (lVar79 != 0) {
          do {
            sVar109 = plVar95[1];
            if (sVar109 != plVar102[1]) goto LAB_26cf68254;
            if (sVar109 == 0) {
              sVar109 = plVar95[5];
            }
            else {
              local_298._0_8_ = &DAT_26d165240;
              iVar78 = memcmp((void *)*plVar95,(void *)*plVar102,sVar109);
              if (iVar78 != 0) goto LAB_26cf68254;
              sVar109 = plVar95[5];
            }
            if (plVar102[5] != sVar109) goto LAB_26cf68254;
            if (sVar109 != 0) {
              local_298._0_8_ = &DAT_26d165240;
              iVar78 = memcmp((void *)plVar95[4],(void *)plVar102[4],sVar109);
              if (iVar78 != 0) goto LAB_26cf68254;
            }
            plVar95 = plVar95 + 8;
            plVar102 = plVar102 + 8;
          } while (plVar95 != plVar80);
        }
        goto LAB_26cf689ac;
      }
    }
    DAT_26d165340 = 0;
    plVar92 = DAT_26d1652d8;
    if (lVar79 != 0) {
LAB_26cf68254:
      DAT_26d165340 = 0;
      plVar92 = plVar92 + 4;
      lVar79 = 0;
      plVar95 = DAT_26d165328;
LAB_26cf68270:
      do {
        plVar102 = DAT_26d165330;
        lVar110 = (longlong)DAT_26d165330 - (longlong)plVar95;
        if (lVar110 >> 5 == lVar79) {
          if (DAT_26d165330 == DAT_26d165338) {
            if (lVar79 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar97 = lVar79 * 2;
            if (uVar97 == 0) {
              uVar97 = 1;
            }
            local_298._0_8_ = DAT_26d165330;
            if (0x3ffffffffffffff < uVar97) {
              uVar97 = 0x3ffffffffffffff;
            }
            plVar87 = (longlong *)FUN_26d073360(uVar97 * 0x20);
            plVar89 = (longlong *)((longlong)plVar87 + lVar110);
            *(undefined1 *)(plVar89 + 2) = 0;
            *plVar89 = (longlong)(plVar89 + 2);
            plVar89[1] = 0;
            plVar89 = plVar87;
            if (plVar102 != plVar95) {
              plVar82 = plVar95 + 2;
              plVar88 = plVar87;
              plVar96 = plVar95;
              do {
                plVar89 = plVar88 + 2;
                *plVar88 = (longlong)plVar89;
                if ((longlong *)*plVar96 == plVar82) {
                  uVar83 = plVar96[1] + 1;
                  uVar101 = (uint)uVar83;
                  if (uVar101 < 0x10) {
                    if (uVar101 < 8) {
                      if (uVar101 < 4) {
                        if (uVar101 < 2) {
                          *(char *)plVar89 = (char)*plVar82;
                        }
                        else {
                          uVar4 = *(undefined2 *)((longlong)plVar82 + ((uVar83 & 0xffffffff) - 2));
                          *(short *)plVar89 = (short)*plVar82;
                          *(undefined2 *)((longlong)plVar88 + (uVar83 & 0xffffffff) + 0xe) = uVar4;
                        }
                      }
                      else {
                        uVar5 = *(undefined4 *)((longlong)plVar82 + ((uVar83 & 0xffffffff) - 4));
                        *(int *)plVar89 = (int)*plVar82;
                        *(undefined4 *)((longlong)plVar88 + (uVar83 & 0xffffffff) + 0xc) = uVar5;
                      }
                    }
                    else {
                      uVar6 = *(undefined8 *)((longlong)plVar82 + ((uVar83 & 0xffffffff) - 8));
                      *plVar89 = *plVar82;
                      *(undefined8 *)((longlong)plVar88 + (uVar83 & 0xffffffff) + 8) = uVar6;
                    }
                  }
                  else {
                    lVar79 = plVar82[1];
                    auVar8 = *(undefined1 (*) [16])
                              ((longlong)plVar82 + ((uVar83 & 0xffffffff) - 0x10));
                    *plVar89 = *plVar82;
                    plVar88[3] = lVar79;
                    *(undefined1 (*) [16])((longlong)plVar88 + (uVar83 & 0xffffffff)) = auVar8;
                  }
                }
                else {
                  lVar79 = plVar96[2];
                  *plVar88 = *plVar96;
                  plVar88[2] = lVar79;
                }
                plVar3 = plVar96 + 1;
                plVar96 = plVar96 + 4;
                plVar89 = plVar88 + 4;
                plVar82 = plVar82 + 4;
                plVar88[1] = *plVar3;
                plVar88 = plVar89;
              } while (plVar102 != plVar96);
            }
            if (plVar95 != (longlong *)0x0) {
              free(plVar95);
            }
            DAT_26d165338 = plVar87 + uVar97 * 4;
            DAT_26d165328 = plVar87;
          }
          else {
            plVar95 = DAT_26d165330 + 2;
            *(undefined1 *)(DAT_26d165330 + 2) = 0;
            plVar87 = DAT_26d165328;
            *plVar102 = (longlong)plVar95;
            plVar102[1] = 0;
            plVar89 = DAT_26d165330;
          }
          DAT_26d165330 = plVar89 + 4;
          plVar95 = plVar87 + DAT_26d165340 * 4;
          lVar79 = DAT_26d165340;
        }
        else {
          plVar95 = plVar95 + lVar79 * 4;
        }
        DAT_26d165340 = lVar79 + 1;
        plVar102 = plVar92;
        if (plVar95 != plVar92) {
          plVar89 = (longlong *)*plVar95;
          plVar87 = (longlong *)plVar92[1];
          if (plVar89 == plVar95 + 2) {
            plVar82 = (longlong *)0xf;
          }
          else {
            plVar82 = (longlong *)plVar95[2];
          }
          if (plVar82 < plVar87) {
            plVar82 = (longlong *)((longlong)plVar82 * 2);
            plVar88 = (longlong *)0x7ffffffffffffffe;
            if (plVar82 < (longlong *)0x7fffffffffffffff) {
              plVar88 = plVar82;
            }
            if (plVar82 <= plVar87) {
              plVar88 = plVar87;
            }
            lVar79 = (ulonglong)
                     (((int)((longlong)(plVar88 + 2) >> 0x3f) + ((uint)(plVar88 + 2) & 0xfffffff0))
                     - (int)((longlong)plVar88 + 1)) + (longlong)plVar88 + 1;
            plVar82 = (longlong *)FUN_26d073360(lVar79);
            if (plVar89 != plVar95 + 2) {
              free(plVar89);
              plVar89 = plVar87;
            }
            local_298._0_8_ = plVar89;
            *plVar95 = (longlong)plVar82;
            plVar95[2] = lVar79 + -1;
            _Src = (undefined1 *)*plVar92;
            plVar89 = plVar82;
LAB_26cf68431:
            local_298._0_8_ = plVar95;
            memcpy(plVar89,_Src,(size_t)plVar87);
            plVar89 = (longlong *)*plVar95;
          }
          else if (plVar87 != (longlong *)0x0) {
            _Src = (undefined1 *)*plVar92;
            if (plVar87 != (longlong *)0x1) goto LAB_26cf68431;
            *(undefined1 *)plVar89 = *_Src;
            plVar89 = (longlong *)*plVar95;
          }
          *(undefined1 *)((longlong)plVar89 + (longlong)plVar87) = 0;
          plVar95[1] = (longlong)plVar87;
        }
        do {
          do {
            lVar79 = DAT_26d165340;
            plVar95 = DAT_26d165328;
            if (plVar80 == plVar102 + 4) goto LAB_26cf684d4;
            plVar92 = plVar102 + 8;
            if (DAT_26d165340 == 0) goto LAB_26cf68270;
            sVar109 = (DAT_26d165328 + (DAT_26d165340 + -1) * 4)[1];
            if (sVar109 != plVar102[9]) goto LAB_26cf68270;
            plVar102 = plVar92;
          } while (sVar109 == 0);
          local_298._0_8_ = DAT_26d165328;
          iVar78 = memcmp((void *)DAT_26d165328[(DAT_26d165340 + -1) * 4],(void *)*plVar92,sVar109);
        } while (iVar78 == 0);
      } while( true );
    }
  }
LAB_26cf684d4:
  puVar86 = DAT_26d1652f0;
  local_2b8 = DAT_26d1652d8;
  if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
    uVar97 = 0;
    pauVar84 = DAT_26d1653d0;
    do {
      *(undefined8 *)pauVar84[1] = 0;
      uVar97 = uVar97 + 1;
      *pauVar84 = (undefined1  [16])0x0;
      pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
    } while (uVar97 < DAT_26d1653d8);
  }
  puVar115 = DAT_26d165400;
  puVar85 = DAT_26d1653f8;
  DAT_26d165410 = (ulonglong *)0x0;
  lVar79 = (longlong)DAT_26d165400 - (longlong)DAT_26d1653f8;
  puVar103 = (ulonglong *)(lVar79 >> 5);
  if (puVar103 < puVar86) {
    uVar83 = (longlong)puVar86 - (longlong)puVar103;
    uVar97 = uVar83;
    if ((ulonglong)((longlong)DAT_26d165408 - (longlong)DAT_26d165400 >> 5) < uVar83) {
      if (0x3ffffffffffffffU - (longlong)puVar103 < uVar83) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_default_append");
      }
      puVar90 = (ulonglong *)((longlong)puVar103 * 2);
      if ((ulonglong *)((longlong)puVar103 * 2) < puVar86) {
        puVar90 = puVar86;
      }
      local_298._0_8_ = DAT_26d1653f8;
      if ((ulonglong *)0x3ffffffffffffff < puVar90) {
        puVar90 = (ulonglong *)0x3ffffffffffffff;
      }
      puVar91 = (undefined8 *)FUN_26d073360((longlong)puVar90 * 0x20);
      puVar98 = (undefined8 *)(lVar79 + (longlong)puVar91);
      puVar99 = puVar98;
      do {
        *puVar99 = 0;
        puVar99[1] = 0;
        puVar99[2] = 0;
        puVar99[3] = 0;
        puVar100 = puVar99 + 4;
        *puVar99 = puVar99 + 2;
        puVar99 = puVar100;
        puVar70 = puVar91;
        puVar71 = puVar85;
      } while (puVar100 != puVar98 + uVar83 * 4);
      for (; puVar115 != puVar71; puVar71 = puVar71 + 4) {
        FUN_26d066fd0(puVar70,puVar71);
        if ((undefined8 *)*puVar71 != puVar71 + 2) {
          free((undefined8 *)*puVar71);
        }
        puVar70 = puVar70 + 4;
      }
      if (puVar85 != (undefined8 *)0x0) {
        free(puVar85);
      }
      DAT_26d165408 = puVar91 + (longlong)puVar90 * 4;
      DAT_26d165400 = puVar91 + (longlong)puVar86 * 4;
      DAT_26d1653f8 = puVar91;
      FUN_26d04fa80(&DAT_26d1653b8,puVar86);
    }
    else {
      do {
        *puVar115 = 0;
        puVar115[1] = 0;
        puVar115[2] = 0;
        puVar115[3] = 0;
        *puVar115 = puVar115 + 2;
        uVar97 = uVar97 - 1;
        puVar115 = puVar115 + 4;
      } while (uVar97 != 0);
      DAT_26d165400 = DAT_26d165400 + uVar83 * 4;
      FUN_26d04fa80(&DAT_26d1653b8,puVar86);
    }
LAB_26cf685a5:
    puVar103 = (ulonglong *)0x0;
    do {
      lVar79 = DAT_26d1653b8;
      pppppppuVar113 = (ulonglong *******)local_2b8[1];
      pppppppuVar81 = (ulonglong *******)*local_2b8;
      if (pppppppuVar113 < (ulonglong *******)0x11) {
        if (pppppppuVar113 < (ulonglong *******)0x8) {
          if (pppppppuVar113 < &DAT_00000004) {
            if (pppppppuVar113 == (ulonglong *******)0x0) {
              uVar97 = 0xa0761d6478bd642f;
              ppppppuVar112 = (ulonglong ******)0x0;
            }
            else {
              uVar97 = 0xa0761d6478bd642f;
              ppppppuVar112 =
                   (ulonglong ******)
                   ((ulonglong)((byte *)((longlong)pppppppuVar81 + -1))[(longlong)pppppppuVar113] |
                    (ulonglong)*(byte *)pppppppuVar81 << 0x10 |
                   (ulonglong)*(byte *)((longlong)pppppppuVar81 + ((ulonglong)pppppppuVar113 >> 1))
                   << 8);
            }
          }
          else {
            ppppppuVar112 = (ulonglong ******)(ulonglong)*(uint *)pppppppuVar81;
            uVar97 = (ulonglong)
                     *(uint *)((longlong)((longlong)pppppppuVar81 + -4) + (longlong)pppppppuVar113)
                     ^ 0xa0761d6478bd642f;
          }
        }
        else {
          ppppppuVar112 = *pppppppuVar81;
          uVar97 = *(ulonglong *)((longlong)(pppppppuVar81 + -1) + (longlong)pppppppuVar113) ^
                   0xa0761d6478bd642f;
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (ulonglong)ppppppuVar112 ^ 0xe7037ed1a0b428db;
        auVar41._8_8_ = 0;
        auVar41._0_8_ = uVar97;
        pppppppuVar111 = SUB168(auVar12 * auVar41,0);
        uVar97 = SUB168(auVar12 * auVar41,8) ^ (ulonglong)pppppppuVar111;
LAB_26cf68615:
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (ulonglong)pppppppuVar113 ^ 0xe7037ed1a0b428db;
        auVar42._8_8_ = 0;
        auVar42._0_8_ = uVar97;
        uVar97 = SUB168(auVar13 * auVar42,8) ^ SUB168(auVar13 * auVar42,0);
      }
      else {
        if ((ulonglong *******)0x90 < pppppppuVar113) {
          if (&DAT_000000c0 < pppppppuVar113) {
            uVar97 = 0xa0761d6478bd642f;
            uVar117 = 0xa0761d6478bd642f;
            uVar106 = 0xa0761d6478bd642f;
            uVar105 = 0xa0761d6478bd642f;
            uVar83 = 0xa0761d6478bd642f;
            uVar107 = 0xa0761d6478bd642f;
            pppppppuVar94 = pppppppuVar81;
            pppppppuVar114 = pppppppuVar113;
            do {
              pppppppuVar114 = pppppppuVar114 + -0xc;
              pppppppuVar111 = pppppppuVar94 + 0xc;
              auVar36._8_8_ = 0;
              auVar36._0_8_ = (ulonglong)pppppppuVar94[1] ^ uVar107;
              auVar65._8_8_ = 0;
              auVar65._0_8_ = (ulonglong)*pppppppuVar94 ^ 0xe7037ed1a0b428db;
              local_298._8_8_ = SUB168(auVar36 * auVar65,8);
              uVar107 = local_298._8_8_ ^ local_298._0_8_;
              auVar37._8_8_ = 0;
              auVar37._0_8_ = (ulonglong)pppppppuVar94[3] ^ uVar83;
              auVar66._8_8_ = 0;
              auVar66._0_8_ = (ulonglong)pppppppuVar94[2] ^ 0x8ebc6af09c88c6e3;
              uVar83 = SUB168(auVar37 * auVar66,8) ^ SUB168(auVar37 * auVar66,0);
              auVar8._8_8_ = 0;
              auVar8._0_8_ = (ulonglong)pppppppuVar94[4] ^ 0x589965cc75374cc3;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = uVar105 ^ (ulonglong)pppppppuVar94[5];
              uVar105 = SUB168(auVar8 * auVar7,8) ^ SUB168(auVar8 * auVar7,0);
              auVar38._8_8_ = 0;
              auVar38._0_8_ = (ulonglong)pppppppuVar94[7] ^ uVar106;
              auVar67._8_8_ = 0;
              auVar67._0_8_ = (ulonglong)pppppppuVar94[6] ^ 0x2d358dccaa6c78a5;
              local_298._0_8_ = SUB168(auVar36 * auVar65,0);
              local_298._8_8_ = SUB168(auVar38 * auVar67,8);
              uVar106 = local_298._8_8_ ^ local_298._0_8_;
              auVar39._8_8_ = 0;
              auVar39._0_8_ = (ulonglong)pppppppuVar94[9] ^ uVar117;
              auVar68._8_8_ = 0;
              auVar68._0_8_ = (ulonglong)pppppppuVar94[8] ^ 0x8bb84b93962eacc9;
              auVar39 = auVar39 * auVar68;
              local_298._0_8_ = SUB168(auVar38 * auVar67,0);
              local_298._8_8_ = auVar39._8_8_;
              uVar117 = local_298._8_8_ ^ local_298._0_8_;
              auVar40._8_8_ = 0;
              auVar40._0_8_ = (ulonglong)pppppppuVar94[0xb] ^ uVar97;
              auVar69._8_8_ = 0;
              auVar69._0_8_ = (ulonglong)pppppppuVar94[10] ^ 0x4b33a62ed433d4a3;
              uVar97 = SUB168(auVar40 * auVar69,8) ^ SUB168(auVar40 * auVar69,0);
              pppppppuVar94 = pppppppuVar111;
              local_298 = auVar39;
            } while ((ulonglong *******)0x60 < pppppppuVar114);
            uVar97 = uVar97 ^ uVar107 ^ uVar106 ^ uVar117;
            pppppppuVar104 = pppppppuVar114;
            if ((ulonglong *******)0x30 < pppppppuVar114) goto LAB_26cf69b02;
          }
          else {
            uVar105 = 0xa0761d6478bd642f;
            uVar83 = 0xa0761d6478bd642f;
            uVar97 = 0xa0761d6478bd642f;
            pppppppuVar94 = pppppppuVar81;
            pppppppuVar104 = pppppppuVar113;
LAB_26cf69b02:
            auVar24._8_8_ = 0;
            auVar24._0_8_ = (ulonglong)*pppppppuVar94 ^ 0xe7037ed1a0b428db;
            auVar53._8_8_ = 0;
            auVar53._0_8_ = (ulonglong)pppppppuVar94[1] ^ uVar97;
            uVar97 = SUB168(auVar24 * auVar53,8) ^ SUB168(auVar24 * auVar53,0);
            auVar25._8_8_ = 0;
            auVar25._0_8_ = (ulonglong)pppppppuVar94[2] ^ 0x8ebc6af09c88c6e3;
            auVar54._8_8_ = 0;
            auVar54._0_8_ = (ulonglong)pppppppuVar94[3] ^ uVar83;
            uVar83 = SUB168(auVar25 * auVar54,8) ^ SUB168(auVar25 * auVar54,0);
            auVar26._8_8_ = 0;
            auVar26._0_8_ = (ulonglong)pppppppuVar94[4] ^ 0x589965cc75374cc3;
            auVar55._8_8_ = 0;
            auVar55._0_8_ = (ulonglong)pppppppuVar94[5] ^ uVar105;
            pppppppuVar114 = pppppppuVar104 + -6;
            uVar105 = SUB168(auVar26 * auVar55,8) ^ SUB168(auVar26 * auVar55,0);
            if (pppppppuVar114 < (ulonglong *******)0x31) {
              pppppppuVar111 = pppppppuVar94 + 6;
            }
            else {
              pppppppuVar111 = pppppppuVar94 + 0x12;
              pppppppuVar114 = pppppppuVar104 + -0x12;
              auVar27._8_8_ = 0;
              auVar27._0_8_ = (ulonglong)pppppppuVar94[7] ^ uVar97;
              auVar56._8_8_ = 0;
              auVar56._0_8_ = (ulonglong)pppppppuVar94[6] ^ 0xe7037ed1a0b428db;
              auVar28._8_8_ = 0;
              auVar28._0_8_ = (ulonglong)pppppppuVar94[9] ^ uVar83;
              auVar57._8_8_ = 0;
              auVar57._0_8_ = (ulonglong)pppppppuVar94[8] ^ 0x8ebc6af09c88c6e3;
              auVar29._8_8_ = 0;
              auVar29._0_8_ = uVar105 ^ (ulonglong)pppppppuVar94[0xb];
              auVar58._8_8_ = 0;
              auVar58._0_8_ = (ulonglong)pppppppuVar94[10] ^ 0x589965cc75374cc3;
              auVar30._8_8_ = 0;
              auVar30._0_8_ =
                   SUB168(auVar27 * auVar56,8) ^ SUB168(auVar27 * auVar56,0) ^
                   (ulonglong)pppppppuVar94[0xd];
              auVar59._8_8_ = 0;
              auVar59._0_8_ = (ulonglong)pppppppuVar94[0xc] ^ 0xe7037ed1a0b428db;
              uVar97 = SUB168(auVar30 * auVar59,8) ^ SUB168(auVar30 * auVar59,0);
              auVar31._8_8_ = 0;
              auVar31._0_8_ =
                   SUB168(auVar28 * auVar57,8) ^ SUB168(auVar28 * auVar57,0) ^
                   (ulonglong)pppppppuVar94[0xf];
              auVar60._8_8_ = 0;
              auVar60._0_8_ = (ulonglong)pppppppuVar94[0xe] ^ 0x8ebc6af09c88c6e3;
              uVar83 = SUB168(auVar31 * auVar60,8) ^ SUB168(auVar31 * auVar60,0);
              auVar32._8_8_ = 0;
              auVar32._0_8_ =
                   SUB168(auVar29 * auVar58,8) ^ SUB168(auVar29 * auVar58,0) ^
                   (ulonglong)pppppppuVar94[0x11];
              auVar61._8_8_ = 0;
              auVar61._0_8_ = (ulonglong)pppppppuVar94[0x10] ^ 0x589965cc75374cc3;
              uVar105 = SUB168(auVar32 * auVar61,8) ^ SUB168(auVar32 * auVar61,0);
            }
          }
          uVar97 = uVar97 ^ uVar83 ^ uVar105;
          if ((ulonglong *******)0x10 < pppppppuVar114) {
            auVar33._8_8_ = 0;
            auVar33._0_8_ = uVar97 ^ (ulonglong)pppppppuVar111[1];
            auVar62._8_8_ = 0;
            auVar62._0_8_ = (ulonglong)*pppppppuVar111 ^ 0xe7037ed1a0b428db;
            uVar97 = SUB168(auVar33 * auVar62,8) ^ SUB168(auVar33 * auVar62,0);
            if ((ulonglong *******)0x10 < pppppppuVar114 + -2) {
              auVar34._8_8_ = 0;
              auVar34._0_8_ = uVar97 ^ (ulonglong)pppppppuVar111[3];
              auVar63._8_8_ = 0;
              auVar63._0_8_ = (ulonglong)pppppppuVar111[2] ^ 0xe7037ed1a0b428db;
              uVar97 = SUB168(auVar34 * auVar63,8) ^ SUB168(auVar34 * auVar63,0);
            }
            uVar83 = -((ulonglong)((longlong)pppppppuVar114 - 0x11U) >> 4) & 0xfffffffffffffff0;
            pppppppuVar111 = (ulonglong *******)((longlong)pppppppuVar111 + (0x10 - uVar83));
            pppppppuVar114 = (ulonglong *******)((longlong)(pppppppuVar114 + -2) + uVar83);
          }
          auVar35._8_8_ = 0;
          auVar35._0_8_ =
               *(ulonglong *)((longlong)(pppppppuVar111 + -1) + (longlong)pppppppuVar114) ^
               0x589965cc75374cc3;
          auVar64._8_8_ = 0;
          auVar64._0_8_ =
               *(ulonglong *)((longlong)(pppppppuVar111 + -2) + (longlong)pppppppuVar114) ^
               0x8ebc6af09c88c6e3;
          uVar97 = uVar97 ^ SUB168(auVar35 * auVar64,0) ^ SUB168(auVar35 * auVar64,8);
          goto LAB_26cf68615;
        }
        auVar14._8_8_ = 0;
        auVar14._0_8_ = (ulonglong)pppppppuVar81[1] ^ 0x8ebc6af09c88c6e3;
        auVar43._8_8_ = 0;
        auVar43._0_8_ = (ulonglong)*pppppppuVar81 ^ 0xe7037ed1a0b428db;
        auVar15._8_8_ = 0;
        auVar15._0_8_ =
             *(ulonglong *)((longlong)(pppppppuVar81 + -1) + (longlong)pppppppuVar113) ^
             0x2d358dccaa6c78a5;
        auVar44._8_8_ = 0;
        auVar44._0_8_ =
             *(ulonglong *)((longlong)(pppppppuVar81 + -2) + (longlong)pppppppuVar113) ^
             0x589965cc75374cc3;
        pppppppuVar111 =
             (ulonglong *******)
             (SUB168(auVar14 * auVar43,0) ^ SUB168(auVar14 * auVar43,8) ^
              SUB168(auVar15 * auVar44,0) ^ SUB168(auVar15 * auVar44,8));
        if (((((&DAT_00000020 < pppppppuVar113) &&
              (auVar16._8_8_ = 0, auVar16._0_8_ = (ulonglong)pppppppuVar81[3] ^ 0x4b33a62ed433d4a3,
              auVar45._8_8_ = 0, auVar45._0_8_ = (ulonglong)pppppppuVar81[2] ^ 0x8bb84b93962eacc9,
              pppppppuVar111 =
                   (ulonglong *******)
                   ((ulonglong)pppppppuVar111 ^
                   SUB168(auVar16 * auVar45,0) ^ SUB168(auVar16 * auVar45,8)),
              (ulonglong *******)0x30 < pppppppuVar113)) &&
             (auVar17._8_8_ = 0, auVar17._0_8_ = (ulonglong)pppppppuVar81[5] ^ 0x2b63728e53473c2b,
             auVar46._8_8_ = 0, auVar46._0_8_ = (ulonglong)pppppppuVar81[4] ^ 0xa693c93927d87217,
             pppppppuVar111 =
                  (ulonglong *******)
                  ((ulonglong)pppppppuVar111 ^
                  SUB168(auVar17 * auVar46,0) ^ SUB168(auVar17 * auVar46,8)),
             (ulonglong *******)0x40 < pppppppuVar113)) &&
            ((auVar18._8_8_ = 0, auVar18._0_8_ = (ulonglong)pppppppuVar81[7] ^ 0xa9ccd81ed1b29359,
             auVar47._8_8_ = 0, auVar47._0_8_ = (ulonglong)pppppppuVar81[6] ^ 0x696cb2a95635a3c5,
             pppppppuVar111 =
                  (ulonglong *******)
                  ((ulonglong)pppppppuVar111 ^
                  SUB168(auVar18 * auVar47,0) ^ SUB168(auVar18 * auVar47,8)),
             (ulonglong *******)0x50 < pppppppuVar113 &&
             (auVar19._8_8_ = 0, auVar19._0_8_ = (ulonglong)pppppppuVar81[9] ^ 0x69a99c5c53b4ca2d,
             auVar48._8_8_ = 0, auVar48._0_8_ = (ulonglong)pppppppuVar81[8] ^ 0x5c2d66ace48db84d,
             pppppppuVar111 =
                  (ulonglong *******)
                  ((ulonglong)pppppppuVar111 ^
                  SUB168(auVar19 * auVar48,0) ^ SUB168(auVar19 * auVar48,8)),
             (ulonglong *******)0x60 < pppppppuVar113)))) &&
           ((auVar20._8_8_ = 0, auVar20._0_8_ = (ulonglong)pppppppuVar81[0xb] ^ 0x2b27f02dc3d4360f,
            auVar49._8_8_ = 0, auVar49._0_8_ = (ulonglong)pppppppuVar81[10] ^ 0x9a9c5a1b27d10f69,
            pppppppuVar111 =
                 (ulonglong *******)
                 ((ulonglong)pppppppuVar111 ^
                 SUB168(auVar20 * auVar49,0) ^ SUB168(auVar20 * auVar49,8)),
            (ulonglong *******)0x70 < pppppppuVar113 &&
            (auVar21._8_8_ = 0, auVar21._0_8_ = (ulonglong)pppppppuVar81[0xd] ^ 0x966cd8878bb4b187,
            auVar50._8_8_ = 0, auVar50._0_8_ = (ulonglong)pppppppuVar81[0xc] ^ 0x2b39665c8d2d5553,
            pppppppuVar111 =
                 (ulonglong *******)
                 ((ulonglong)pppppppuVar111 ^
                 SUB168(auVar21 * auVar50,0) ^ SUB168(auVar21 * auVar50,8)),
            (ulonglong *******)0x80 < pppppppuVar113)))) {
          auVar22._8_8_ = 0;
          auVar22._0_8_ = (ulonglong)pppppppuVar81[0xf] ^ 0xd1c5d24d63c959c9;
          auVar51._8_8_ = 0;
          auVar51._0_8_ = (ulonglong)pppppppuVar81[0xe] ^ 0xc6351e99932b1ee1;
          pppppppuVar111 =
               (ulonglong *******)
               ((ulonglong)pppppppuVar111 ^
               SUB168(auVar22 * auVar51,0) ^ SUB168(auVar22 * auVar51,8));
        }
        auVar23._8_8_ = 0;
        auVar23._0_8_ = (ulonglong)pppppppuVar113 ^ 0xe7037ed1a0b428db;
        auVar52._8_8_ = 0;
        auVar52._0_8_ = pppppppuVar111;
        uVar97 = SUB168(auVar23 * auVar52,8) ^ SUB168(auVar23 * auVar52,0);
      }
      uVar101 = *(uint *)(&DAT_26d117640 + (uVar97 & 0xff) * 4);
      uVar83 = uVar97 >> ((ulonglong)DAT_26d1653f2 & 0x3f);
      auVar118._4_4_ = uVar101;
      auVar118._0_4_ = uVar101;
      auVar118._8_4_ = uVar101;
      auVar118._12_4_ = uVar101;
      pauVar84 = (undefined1 (*) [16])((uVar83 & 0xffffffff) * 0x58 + (longlong)DAT_26d1653d0);
      auVar8 = vpcmpeqb_avx(auVar118,*pauVar84);
      uVar9 = (ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar8[0xf] >> 7) << 0xf;
      local_148 = puVar103;
      local_118 = pppppppuVar113;
      pppppppuStack_110 = pppppppuVar81;
      if (uVar9 != 0) {
        auVar120 = ZEXT464(uVar101);
        uVar101 = (uint)uVar9;
        do {
          uVar10 = 0;
          for (uVar11 = uVar101; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar10 = uVar10 + 1;
          }
          puVar85 = (undefined8 *)
                    (lVar79 + (ulonglong)*(uint *)(pauVar84[1] + (ulonglong)uVar10 * 4 + 8) * 0x18);
          if (pppppppuVar113 == (ulonglong *******)*puVar85) {
            if (pppppppuVar113 == (ulonglong *******)0x0) goto LAB_26cf686f5;
            local_298._0_8_ = pppppppuVar113;
            iVar78 = memcmp(pppppppuVar81,(void *)puVar85[1],(size_t)pppppppuVar113);
            if (iVar78 == 0) goto LAB_26cf686f5;
          }
          uVar101 = uVar101 - 1 & uVar101;
        } while (uVar101 != 0);
        uVar101 = auVar120._0_4_;
        pppppppuVar111 = pppppppuVar113;
      }
      local_298._0_8_ = &DAT_26d165240;
      FUN_26d04e580(&DAT_26d1653b8,uVar97,CONCAT44((int)((ulonglong)pppppppuVar111 >> 0x20),uVar101)
                    ,uVar83 & 0xffffffff,&local_118,&local_148);
LAB_26cf686f5:
      local_298._0_8_ = &DAT_26d165240;
      auVar119._8_8_ = 0;
      auVar119._0_8_ = local_2b8[1];
      local_1e8 = vpinsrq_avx(auVar119,*local_2b8,1);
      FUN_26d03e900(local_1e8);
      puVar103 = (ulonglong *)((longlong)puVar103 + 1);
      local_2b8 = local_2b8 + 8;
    } while (puVar86 != puVar103);
  }
  else {
    FUN_26d04fa80(&DAT_26d1653b8);
    if (puVar86 != (ulonglong *)0x0) goto LAB_26cf685a5;
  }
  DAT_26d165410 = puVar86;
  if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
    uVar97 = 0;
    pauVar84 = DAT_26d165370;
    do {
      *(undefined8 *)pauVar84[1] = 0;
      uVar97 = uVar97 + 1;
      *pauVar84 = (undefined1  [16])0x0;
      pauVar84 = (undefined1 (*) [16])(pauVar84[5] + 8);
    } while (uVar97 < DAT_26d165378);
  }
  if (((ulonglong)DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
    puVar115 = DAT_26d165398 + (longlong)DAT_26d1653b0 * 4;
    puVar85 = DAT_26d165398;
    do {
      puVar99 = puVar85 + 4;
      *(undefined1 *)*puVar85 = 0;
      puVar85[1] = 0;
      puVar85 = puVar99;
    } while (puVar99 != puVar115);
  }
  puVar99 = DAT_26d1653a8;
  puVar115 = DAT_26d1653a0;
  puVar85 = DAT_26d165398;
  uVar73 = DAT_26d165388;
  uVar72 = uRam000000026d165380;
  uVar97 = DAT_26d165378;
  pauVar84 = DAT_26d165370;
  uVar6 = DAT_26d165368;
  lVar110 = DAT_26d165360;
  lVar79 = DAT_26d165358;
  plVar87 = DAT_26d165318;
  plVar89 = DAT_26d165310;
  plVar102 = DAT_26d165308;
  plVar95 = DAT_26d1652c8;
  plVar92 = DAT_26d1652c0;
  plVar80 = DAT_26d1652b8;
  DAT_26d165300 = '\x01';
  DAT_26d165350 = '\x01';
  DAT_26d1652c8 = DAT_26d1652e8;
  DAT_26d1652e8 = plVar95;
  DAT_26d1652d0 = DAT_26d1652f0;
  DAT_26d1652b8 = DAT_26d1652d8;
  DAT_26d1652c0 = DAT_26d1652e0;
  DAT_26d165318 = DAT_26d165338;
  DAT_26d1652d8 = plVar80;
  DAT_26d1652e0 = plVar92;
  bVar93 = DAT_26d165392;
  DAT_26d165320 = DAT_26d165340;
  DAT_26d165338 = plVar87;
  DAT_26d165308 = DAT_26d165328;
  DAT_26d165310 = DAT_26d165330;
  DAT_26d1652f8 = DAT_26d1652f8 + 1;
  _DAT_26d165348 = _DAT_26d165348 + 1;
  DAT_26d165340 = 0;
  DAT_26d165328 = plVar102;
  DAT_26d165330 = plVar89;
  DAT_26d165392 = DAT_26d1653f2;
  DAT_26d165358 = DAT_26d1653b8;
  DAT_26d165360 = DAT_26d1653c0;
  DAT_26d165368 = DAT_26d1653c8;
  DAT_26d165370 = DAT_26d1653d0;
  DAT_26d165388 = DAT_26d1653e8;
  DAT_26d165378 = DAT_26d1653d8;
  uRam000000026d165380 = uRam000000026d1653e0;
  DAT_26d1653a8 = DAT_26d165408;
  DAT_26d1653e8 = uVar73;
  DAT_26d1653b0 = DAT_26d165410;
  DAT_26d165408 = puVar99;
  DAT_26d165410 = (ulonglong *)0x0;
  DAT_26d165398 = DAT_26d1653f8;
  DAT_26d1653a0 = DAT_26d165400;
  DAT_26d1653b8 = lVar79;
  DAT_26d1653c0 = lVar110;
  DAT_26d1653c8 = uVar6;
  DAT_26d1653d0 = pauVar84;
  DAT_26d1653d8 = uVar97;
  uRam000000026d1653e0 = uVar72;
  DAT_26d1653f8 = puVar85;
  DAT_26d165400 = puVar115;
  DAT_26d1653f2 = bVar93;
LAB_26cf689ac:
  DAT_26d1652f0 = (ulonglong *)0x0;
  if ((char)local_68 == '\0') {
    DAT_26d1652f0 = (ulonglong *)0x0;
    return;
  }
  FUN_26d014e80(&local_d8);
  return;
}


/* Address: 26cf6a3c0; Name: FUN_26cf6a3c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf6a3c0(void)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = 0;
  uVar10 = 0;
  if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
    uVar7 = 0;
    pauVar4 = DAT_26d165370;
    do {
      *(undefined8 *)pauVar4[1] = 0;
      uVar7 = uVar7 + 1;
      *pauVar4 = (undefined1  [16])0x0;
      pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
    } while (uVar7 < DAT_26d165378);
  }
  if ((DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
    puVar6 = DAT_26d165398 + DAT_26d1653b0 * 4;
    puVar5 = DAT_26d165398;
    do {
      puVar3 = puVar5 + 4;
      *(undefined1 *)*puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar3;
    } while (puVar6 != puVar3);
  }
  DAT_26d1653b0 = 0;
  if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
    uVar7 = 0;
    pauVar4 = DAT_26d1653d0;
    do {
      *(undefined8 *)pauVar4[1] = 0;
      uVar7 = uVar7 + 1;
      *pauVar4 = (undefined1  [16])0x0;
      pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
    } while (uVar7 < DAT_26d1653d8);
  }
  if ((DAT_26d165410 & 0x7ffffffffffffff) != 0) {
    puVar6 = DAT_26d1653f8 + DAT_26d165410 * 4;
    puVar5 = DAT_26d1653f8;
    do {
      puVar3 = puVar5 + 4;
      *(undefined1 *)*puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar3;
    } while (puVar6 != puVar3);
  }
  DAT_26d165410 = 0;
  if (DAT_26d165300 != '\0') {
    DAT_26d1652f8 = DAT_26d1652f8 + 1;
  }
  DAT_26d165300 = '\0';
  if (DAT_26d165350 != '\0') {
    _DAT_26d165348 = _DAT_26d165348 + 1;
  }
  DAT_26d165350 = '\0';
  DAT_26d15c850 = 0;
  _DAT_26d15c840 = (undefined1  [16])0x0;
  if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
    uVar7 = 0;
    pauVar4 = DAT_26d165370;
    do {
      *(undefined8 *)pauVar4[1] = 0;
      uVar7 = uVar7 + 1;
      *pauVar4 = (undefined1  [16])0x0;
      pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
    } while (uVar7 < DAT_26d165378);
  }
  if ((DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
    puVar6 = DAT_26d165398 + DAT_26d1653b0 * 4;
    puVar5 = DAT_26d165398;
    do {
      puVar3 = puVar5 + 4;
      *(undefined1 *)*puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar3;
    } while (puVar6 != puVar3);
  }
  DAT_26d1653b0 = 0;
  if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
    uVar7 = 0;
    pauVar4 = DAT_26d1653d0;
    do {
      *(undefined8 *)pauVar4[1] = 0;
      uVar7 = uVar7 + 1;
      *pauVar4 = (undefined1  [16])0x0;
      pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
    } while (uVar7 < DAT_26d1653d8);
  }
  if ((DAT_26d165410 & 0x7ffffffffffffff) != 0) {
    puVar6 = DAT_26d1653f8 + DAT_26d165410 * 4;
    puVar5 = DAT_26d1653f8;
    do {
      puVar3 = puVar5 + 4;
      *(undefined1 *)*puVar5 = 0;
      puVar5[1] = 0;
      puVar5 = puVar3;
    } while (puVar6 != puVar3);
  }
  DAT_26d165410 = 0;
  if (DAT_26d165300 != '\0') {
    DAT_26d1652f8 = DAT_26d1652f8 + 1;
  }
  DAT_26d165300 = 0;
  DAT_26d1652d0 = 0;
  DAT_26d1652f0 = 0;
  if (DAT_26d165350 != '\0') {
    _DAT_26d165348 = _DAT_26d165348 + 1;
  }
  puVar6 = DAT_26d1652b8;
  puVar3 = DAT_26d1652c0;
  DAT_26d165350 = '\0';
  _DAT_26d1652b8 = (undefined1  [16])0x0;
  DAT_26d165320 = 0;
  DAT_26d165340 = 0;
  DAT_26d1652c8 = 0;
  for (puVar5 = puVar6; puVar5 != puVar3; puVar5 = puVar5 + 8) {
    if ((undefined8 *)puVar5[4] != puVar5 + 6) {
      free((undefined8 *)puVar5[4]);
    }
    if ((undefined8 *)*puVar5 != puVar5 + 2) {
      free((undefined8 *)*puVar5);
    }
  }
  if (puVar6 != (undefined8 *)0x0) {
    free(puVar6);
  }
  puVar3 = DAT_26d1652e0;
  puVar6 = DAT_26d1652d8;
  DAT_26d1652e8 = 0;
  uVar2 = uVar9;
  DAT_26d1652e0 = (undefined8 *)uVar10;
  for (puVar5 = DAT_26d1652d8; DAT_26d1652d8 = (undefined8 *)uVar2, puVar5 != puVar3;
      puVar5 = puVar5 + 8) {
    if ((undefined8 *)puVar5[4] != puVar5 + 6) {
      free((undefined8 *)puVar5[4]);
    }
    if ((undefined8 *)*puVar5 != puVar5 + 2) {
      free((undefined8 *)*puVar5);
    }
    uVar2 = DAT_26d1652d8;
  }
  if (puVar6 != (undefined8 *)0x0) {
    free(puVar6);
  }
  FUN_26cf7b9a0(&DAT_26d165240);
  puVar6 = DAT_26d165310;
  puVar5 = DAT_26d165308;
  if (DAT_26d165350 != '\0') {
    _DAT_26d165348 = _DAT_26d165348 + 1;
  }
  DAT_26d165350 = 0;
  DAT_26d165320 = 0;
  DAT_26d165340 = 0;
  DAT_26d165318 = 0;
  uVar2 = uVar9;
  DAT_26d165310 = (undefined8 *)uVar10;
  for (puVar3 = DAT_26d165308; DAT_26d165308 = (undefined8 *)uVar2, puVar3 != puVar6;
      puVar3 = puVar3 + 4) {
    if ((undefined8 *)*puVar3 != puVar3 + 2) {
      free((undefined8 *)*puVar3);
    }
    uVar2 = DAT_26d165308;
  }
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
  }
  puVar3 = DAT_26d165330;
  puVar6 = DAT_26d165328;
  DAT_26d165338 = 0;
  uVar2 = uVar9;
  DAT_26d165330 = (undefined8 *)uVar10;
  for (puVar5 = DAT_26d165328; DAT_26d165328 = (undefined8 *)uVar2, puVar5 != puVar3;
      puVar5 = puVar5 + 4) {
    if ((undefined8 *)*puVar5 != puVar5 + 2) {
      free((undefined8 *)*puVar5);
    }
    uVar2 = DAT_26d165328;
  }
  if (puVar6 != (undefined8 *)0x0) {
    free(puVar6);
  }
  pauVar4 = (undefined1 (*) [16])PTR_DAT_26d0905c8;
  pvVar1 = DAT_26d165358;
  if (DAT_26d165378 != 0) {
    free(DAT_26d165370);
    DAT_26d165370 = (undefined1 (*) [16])PTR_DAT_26d0905c8;
    pauVar4 = (undefined1 (*) [16])PTR_DAT_26d0905c8;
    pvVar1 = DAT_26d165358;
  }
  DAT_26d165368 = 0;
  DAT_26d165378 = 0;
  PTR_DAT_26d0905c8 = *pauVar4;
  DAT_26d165358 = (void *)uVar9;
  DAT_26d165360 = (void *)uVar10;
  if (pvVar1 != (void *)0x0) {
    DAT_26d165368 = 0;
    free(pvVar1);
    if (DAT_26d165378 != 0) {
      free(DAT_26d165370);
    }
  }
  puVar3 = DAT_26d1653a0;
  puVar6 = DAT_26d165398;
  DAT_26d165392 = 0x3e;
  DAT_26d165388 = 0x3f4ccccd00000000;
  DAT_26d1653a8 = 0;
  DAT_26d165370 = pauVar4;
  DAT_26d165378 = uVar9;
  uVar2 = uVar9;
  uRam000000026d165380 = uVar10;
  DAT_26d1653a0 = (undefined8 *)uVar10;
  for (puVar5 = DAT_26d165398; DAT_26d165398 = (undefined8 *)uVar2, puVar5 != puVar3;
      puVar5 = puVar5 + 4) {
    if ((undefined8 *)*puVar5 != puVar5 + 2) {
      free((undefined8 *)*puVar5);
    }
    uVar2 = DAT_26d165398;
  }
  if (puVar6 != (undefined8 *)0x0) {
    free(puVar6);
  }
  DAT_26d1653b0 = 0;
  if (DAT_26d1653d8 != 0) {
    free(DAT_26d1653d0);
    DAT_26d1653d8 = 0;
    DAT_26d1653d0 = pauVar4;
  }
  pvVar1 = DAT_26d1653b8;
  DAT_26d1653c8 = 0;
  bVar8 = DAT_26d1653b8 != (void *)0x0;
  DAT_26d1653b8 = (void *)uVar9;
  DAT_26d1653c0 = (void *)uVar10;
  if ((bVar8) && (free(pvVar1), DAT_26d1653d8 != 0)) {
    free(DAT_26d1653d0);
  }
  puVar3 = DAT_26d165400;
  puVar6 = DAT_26d1653f8;
  DAT_26d1653f2 = 0x3e;
  DAT_26d1653e8 = 0x3f4ccccd00000000;
  DAT_26d165408 = 0;
  DAT_26d1653d0 = pauVar4;
  DAT_26d1653d8 = uVar9;
  uRam000000026d1653e0 = uVar10;
  DAT_26d165400 = (undefined8 *)uVar10;
  for (puVar5 = DAT_26d1653f8; DAT_26d1653f8 = (undefined8 *)uVar9, puVar5 != puVar3;
      puVar5 = puVar5 + 4) {
    if ((undefined8 *)*puVar5 != puVar5 + 2) {
      free((undefined8 *)*puVar5);
    }
    uVar9 = DAT_26d1653f8;
  }
  if (puVar6 != (undefined8 *)0x0) {
    free(puVar6);
  }
  DAT_26d165410 = 0;
  return;
}


/* Address: 26cf6abe0; Name: FUN_26cf6abe0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf6abe0(undefined8 param_1,char *param_2,char *param_3,undefined8 *param_4)

{
  byte bVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  char cVar28;
  undefined8 uVar29;
  char *pcVar30;
  char cVar31;
  undefined *puVar32;
  char cVar33;
  undefined1 uVar34;
  byte *pbVar35;
  bool bVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var [56];
  undefined1 auVar49 [64];
  undefined1 extraout_var_01 [56];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [64];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [64];
  float fVar63;
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  undefined1 auVar66 [64];
  ulonglong in_stack_fffffffffffffe58;
  undefined8 uVar67;
  undefined8 in_stack_fffffffffffffe60;
  undefined *puVar68;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar70;
  undefined *puVar69;
  undefined8 in_stack_fffffffffffffe70;
  uint local_168;
  uint uStack_164;
  byte local_12b;
  undefined8 local_128;
  undefined4 local_120;
  char local_f9;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined4 local_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  char local_c7;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char *local_a8;
  undefined1 extraout_var_00 [56];
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
  uVar70 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  _DAT_26d166920 = 0;
  _DAT_26d1668c0 = 0;
  _DAT_26d1668c8 = 0;
  _DAT_26d1668d0 = 0;
  _DAT_26d1668d8 = 0;
  _DAT_26d1668e0 = 0;
  _DAT_26d1668e8 = 0;
  _DAT_26d1668f0 = 0;
  uRam000000026d1668f8 = 0;
  _DAT_26d166900 = 0;
  _DAT_26d166908 = 0;
  uRam000000026d166910 = 0;
  uRam000000026d166918 = 0;
  *PTR_DAT_26d083240 = 0;
  DAT_26d083248 = 0;
  uVar20 = FUN_26d0313b0();
  FUN_26d025280(uVar20,param_1);
  cVar8 = DAT_26d1673c0;
  LOCK();
  DAT_26d1673c0 = 0;
  UNLOCK();
  if (cVar8 == '\0') {
LAB_26cf6b0a3:
    if (*param_3 == '\0') goto LAB_26cf6ac95;
    cVar8 = *param_2;
  }
  else {
    if (*param_3 != '\0') {
      if (param_2[0xaa1] == '\0') {
        if (*(longlong *)(param_2 + 0xb30) == *(longlong *)(param_2 + 0xb28)) {
          uVar20 = 5;
          pcVar30 = "Floor";
        }
        else {
          uVar20 = 9;
          pcVar30 = "Favorites";
        }
        FUN_26d0657c0(param_2 + 0xac8,*(undefined8 *)(param_2 + 0xad0),pcVar30,uVar20);
        param_2[0xaa1] = '\x01';
      }
      param_2[0xaa0] = '\x01';
      goto LAB_26cf6b0a3;
    }
LAB_26cf6ac95:
    param_2[0xaa0] = '\0';
    cVar8 = *param_2;
  }
  if (cVar8 != '\0') {
    FUN_26d035440(param_1);
  }
  if (((ulonglong)(byte)param_2[1] < 6) &&
     (cVar8 = (&DAT_26d124650)[(ulonglong)(byte)param_2[1] * 0x18], cVar8 != '\0')) {
    if (cVar8 == '\x01') {
      cVar8 = param_3[1];
    }
    else if (cVar8 == '\x02') {
      cVar8 = param_3[2];
    }
    else {
      if (cVar8 != '\x03') {
LAB_26cf6c5fa:
                    /* WARNING: Subroutine does not return */
        FUN_26d07e540();
      }
      cVar8 = param_3[3];
    }
    if (cVar8 == '\0') {
      param_2[1] = '\0';
    }
  }
  FUN_26d034ed0(param_2);
  FUN_26cfeb9c0(param_1,param_2,param_3);
  if ((((*param_2 == '\0') || (*param_3 == '\0')) ||
      ((param_2[0x8f1] == '\0' && ((DAT_26d15c4b4 == '\0' || (((byte)DAT_26d15c4b0 & 1) == 0))))))
     && (FUN_26cf64380(param_2 + 0x8f0), *param_2 == '\0')) {
    DAT_26d15c5a0 = '\0';
    DAT_26d15f3e8 = 0;
    if (DAT_26d15c640 != '\0') {
      FUN_26cfc8560(param_2);
    }
    DAT_26d15c640 = '\0';
    LOCK();
    UNLOCK();
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffaff;
    UNLOCK();
    FUN_26cfe5e00(param_1,param_2);
    FUN_26cfe2380(param_1,param_2);
    FUN_26cf722a0(param_1);
    local_128 = *param_4;
    local_120 = *(undefined4 *)(param_4 + 1);
    FUN_26cfdeb60(param_1,&local_128);
    lVar21 = FUN_26cf4bb10();
    uVar17 = DAT_26d07f0ec;
    if (*(byte *)(lVar21 + 0xaa) == 0) {
      do {
        uVar12 = uVar17;
        LOCK();
        bVar37 = uVar12 != DAT_26d07f0ec;
        uVar17 = uVar12;
        uVar19 = uVar12 & 0xfffff7ff;
        if (bVar37) {
          uVar17 = DAT_26d07f0ec;
          uVar19 = DAT_26d07f0ec;
        }
        DAT_26d07f0ec = uVar19;
        UNLOCK();
      } while (bVar37);
      if ((uVar12 >> 0xb & 1) != 0) {
LAB_26cf6b485:
        iVar13 = FUN_26d07a3f0(&DAT_26d165420);
        if (iVar13 != 0) goto LAB_26cf6c5ff;
        DAT_26d1658e8 = DAT_26d1658e8 + 1;
        DAT_26d1657e8 = 0;
        DAT_26d1658f1 = 0;
        FUN_26d07a560(&DAT_26d165420);
      }
    }
    else {
      do {
        uVar12 = uVar17;
        LOCK();
        bVar37 = uVar12 != DAT_26d07f0ec;
        uVar17 = uVar12;
        uVar19 = uVar12 | 0x800;
        if (bVar37) {
          uVar17 = DAT_26d07f0ec;
          uVar19 = DAT_26d07f0ec;
        }
        DAT_26d07f0ec = uVar19;
        UNLOCK();
      } while (bVar37);
      if (*(byte *)(lVar21 + 0xaa) != ((byte)(uVar12 >> 0xb) & 1)) goto LAB_26cf6b485;
    }
    LOCK();
    uVar17 = DAT_26d07f0ec >> 0xd;
    DAT_26d07f0ec = DAT_26d07f0ec & 0xffffdfff;
    UNLOCK();
    if ((uVar17 & 1) == 0) {
LAB_26cf6b191:
      FUN_26cfd9640(param_2);
      return;
    }
    iVar13 = FUN_26d07a3f0(&DAT_26d165420);
    if (iVar13 == 0) {
      DAT_26d1658e8 = DAT_26d1658e8 + 1;
      DAT_26d1657e8 = 0;
      DAT_26d1658f1 = 0;
      FUN_26d07a560(&DAT_26d165420);
      goto LAB_26cf6b191;
    }
    goto LAB_26cf6c5ff;
  }
  uVar23 = (ulonglong)(byte)param_2[0x8d0];
  DAT_26d15c640 = '\x01';
  cVar8 = (&DAT_26d136040)[uVar23];
  if (cVar8 == '\0') {
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffbff;
    UNLOCK();
    uVar23 = (ulonglong)(byte)param_2[0x8d0];
    if (*(int *)(&DAT_26d136000 + uVar23 * 4) != 2) goto LAB_26cf6ad53;
LAB_26cf6ad80:
    local_168 = 0x30200;
    uVar34 = 1;
    bVar37 = false;
  }
  else {
    if (*(int *)(&DAT_26d136000 + uVar23 * 4) == 2) goto LAB_26cf6ad80;
LAB_26cf6ad53:
    if (((&DAT_26d135fd8)[uVar23] != '\0') || ((&DAT_26d135fe8)[uVar23] != '\0'))
    goto LAB_26cf6ad80;
    local_168 = 0;
    bVar37 = true;
    uVar34 = 0;
  }
  lVar21 = FUN_26cf281c0();
  local_12b = DAT_26d15f3e8;
  if ((*(float *)(lVar21 + 0x28) < DAT_26d08e7ac) || (*(float *)(lVar21 + 0x2c) < DAT_26d08e7b0)) {
    DAT_26d15f3e8 = 0;
    bVar37 = false;
    auVar42 = vmaxss_avx(ZEXT416(*(uint *)(param_2 + 0x214)),ZEXT416(DAT_26d08e7bc));
    local_12b = 0;
    bVar6 = false;
  }
  else {
    DAT_26d15f3e8 = 1;
    auVar42 = vmaxss_avx(ZEXT416((uint)(*(float *)(lVar21 + 0x2c) - DAT_26d08e7b4)),
                         ZEXT416(DAT_26d08e7b8));
    bVar6 = true;
    local_12b = local_12b ^ 1;
  }
  auVar58 = ZEXT1664(auVar42);
  local_d8 = 0x438c000044160000;
  local_b8 = CONCAT44(auVar42._0_4_,0x44160000);
  FUN_26cf42ca0(&local_d8,&local_b8);
  fVar16 = *(float *)(param_2 + 0x214);
  local_e8 = 0x44160000;
  local_e4 = fVar16;
  lVar22 = FUN_26cf2d160();
  if (*(longlong *)(lVar22 + 0x1490) == 0) {
    bVar36 = false;
  }
  else {
    iVar13 = *(int *)(*(longlong *)(*(longlong *)(lVar22 + 0x1490) + 0x3c0) + 0x10);
    iVar11 = FUN_26ce90200("PienZ Internal",0);
    bVar36 = iVar13 == iVar11;
  }
  cVar33 = param_2[0x208];
  uVar20 = *(undefined8 *)(param_2 + 0x20c);
  if (bVar37) {
    lVar22 = FUN_26cf4bb10();
    auVar62 = ZEXT464((uint)*(float *)(param_2 + 0x20c));
    fVar38 = *(float *)(lVar22 + 0xd8);
    fVar63 = DAT_26d08e810 + *(float *)(param_2 + 0x20c);
    cVar9 = FUN_26cf11ec0();
    cVar31 = DAT_26d15c5a0;
    if ((fVar63 <= fVar38) && (fVar38 <= (DAT_26d08e7ac + auVar62._0_4_) - DAT_26d08e810)) {
      if (cVar9 == '\x01') goto LAB_26cf6ae81;
      if (cVar33 == '\0') {
        if (DAT_26d15c5a0 != '\0') goto LAB_26cf6b4fc;
        goto LAB_26cf6b909;
      }
      if (bVar36) {
        fVar38 = *(float *)(param_2 + 0x210);
        fVar63 = *(float *)(lVar22 + 0xdc);
        fVar39 = fVar38 + fVar16;
        if (fVar63 < fVar38) {
          if ((fVar39 - DAT_26d08e854 <= fVar63) && (fVar63 <= fVar39)) {
LAB_26cf6c352:
            if (DAT_26d15c5a0 == '\0') {
              cVar28 = *(char *)(lVar22 + 0xb08);
              if (cVar28 != '\0') {
                cVar31 = '\x02';
                cVar9 = '\0';
                goto LAB_26cf6b3d0;
              }
              FUN_26cf24510(3);
            }
            else {
              if (*(char *)(lVar22 + 0xe0) != '\0') {
                cVar31 = '\x02';
                goto LAB_26cf6b514;
              }
              DAT_26d15c5a0 = '\0';
              FUN_26cf24510(3);
            }
            cVar31 = '\x02';
            goto LAB_26cf6ae93;
          }
          goto LAB_26cf6c26a;
        }
        if ((fVar39 - DAT_26d08e854 <= fVar63) && (fVar63 <= fVar39)) {
          if (fVar38 + DAT_26d08e854 < fVar63) goto LAB_26cf6c352;
          if (DAT_26d15c5a0 == '\0') {
            cVar9 = *(char *)(lVar22 + 0xb08);
            if (cVar9 != '\0') {
              cVar31 = '\x01';
              cVar28 = cVar9;
              goto LAB_26cf6b3d0;
            }
LAB_26cf6c4a8:
            FUN_26cf24510(3);
          }
          else {
LAB_26cf6c290:
            if (*(char *)(lVar22 + 0xe0) != '\0') {
              cVar31 = '\x01';
              goto LAB_26cf6b514;
            }
            DAT_26d15c5a0 = '\0';
            FUN_26cf24510(3);
          }
          cVar31 = '\x01';
          goto LAB_26cf6ae93;
        }
        if (fVar38 + DAT_26d08e854 < fVar63) goto LAB_26cf6c26a;
        if (DAT_26d15c5a0 != '\0') goto LAB_26cf6c290;
        cVar9 = *(char *)(lVar22 + 0xb08);
        if (cVar9 == '\0') goto LAB_26cf6c4a8;
        cVar28 = '\0';
        cVar31 = '\x01';
LAB_26cf6b3d0:
        auVar42 = vunpcklps_avx(ZEXT416((uint)fVar63),ZEXT416((uint)fVar38));
        _DAT_26d15c5a4 = vmovlps_avx(auVar42);
        DAT_26d15c5a0 = cVar31;
        DAT_26d15c5ac = fVar16;
        if (*(char *)(lVar22 + 0xe0) != '\0') goto LAB_26cf6b514;
        DAT_26d15c5a0 = '\0';
        if ((cVar28 == '\0') && (cVar9 == '\0')) goto LAB_26cf6ae93;
        FUN_26cf24510(3);
        goto LAB_26cf6ae8b;
      }
LAB_26cf6c26a:
      if (DAT_26d15c5a0 == '\0') {
        cVar31 = '\0';
      }
      else {
        if (*(char *)(lVar22 + 0xe0) != '\0') goto LAB_26cf6b511;
        DAT_26d15c5a0 = '\0';
        cVar31 = '\0';
      }
      goto LAB_26cf6ae93;
    }
    if (cVar9 == '\x01') goto LAB_26cf6ae81;
    if (cVar33 == '\0') {
      if (DAT_26d15c5a0 == '\0') goto LAB_26cf6b909;
    }
    else if (DAT_26d15c5a0 == '\0') goto LAB_26cf6ae93;
LAB_26cf6b4fc:
    if (*(char *)(lVar22 + 0xe0) == '\0') goto LAB_26cf6ae81;
LAB_26cf6b511:
    cVar31 = '\0';
LAB_26cf6b514:
    cVar33 = DAT_26d15c5a0;
    FUN_26cf24510(3);
    fVar16 = *(float *)(lVar22 + 0xdc) - DAT_26d15c5a4;
    if (cVar33 == '\x01') {
      auVar42 = vmaxss_avx(ZEXT416(DAT_26d08e7b8),ZEXT416((uint)(DAT_26d15c5ac - fVar16)));
      auVar42 = vminss_avx(auVar58._0_16_,auVar42);
      local_e4 = auVar42._0_4_;
      fVar16 = (DAT_26d15c5ac + DAT_26d15c5a8) - local_e4;
    }
    else {
      auVar42 = vmaxss_avx(ZEXT416(DAT_26d08e7b8),ZEXT416((uint)(DAT_26d15c5ac + fVar16)));
      auVar42 = vminss_avx(auVar58._0_16_,auVar42);
      local_e4 = auVar42._0_4_;
      fVar16 = DAT_26d15c5a8;
    }
    auVar42 = vunpcklps_avx(auVar62._0_16_,ZEXT416((uint)fVar16));
    local_d8 = 0;
    local_b8 = vmovlps_avx(auVar42);
    FUN_26cf2c3e0(&local_b8,1,&local_d8);
    FUN_26cf2e800(&local_e8,1);
    if (cVar8 == '\0') {
      local_f9 = *param_2;
      FUN_26cf1f150(uVar34);
      uVar17 = 0x26;
      goto LAB_26cf6af13;
    }
    FUN_26cf1d440(0,DAT_26d08e9c0);
    local_f9 = *param_2;
    FUN_26cf1f150(uVar34);
    uVar17 = 0x26;
LAB_26cf6ba80:
    cVar9 = FUN_26cf45ea0("PienZ Internal",&local_f9,uVar17 | local_168);
    if (cVar9 != '\0') goto LAB_26cf6b6b0;
    FUN_26cf459b0();
    FUN_26cf0bee0();
LAB_26cf6b89b:
    FUN_26cf122a0(1);
  }
  else {
LAB_26cf6ae81:
    DAT_26d15c5a0 = '\0';
    cVar31 = '\0';
LAB_26cf6ae8b:
    if (cVar33 == '\0') {
LAB_26cf6b909:
      local_b8 = 0x3f0000003f000000;
      auVar42._8_8_ = 0;
      auVar42._0_8_ = *(ulonglong *)(lVar21 + 0x28);
      auVar50._8_8_ = 0;
      auVar50._0_8_ = *(ulonglong *)(lVar21 + 0x20);
      auVar42 = vfmadd132ps_fma(auVar42,auVar50,ZEXT816(0x3f0000003f000000));
      local_d8 = vmovlps_avx(auVar42);
      FUN_26cf2c3e0(&local_d8,1,&local_b8);
      FUN_26cf2e800(&local_e8,1);
      if (cVar8 != '\0') goto LAB_26cf6bab3;
      local_f9 = *param_2;
      cVar33 = '\0';
      FUN_26cf1f150(uVar34);
      uVar17 = 0x22;
    }
    else {
LAB_26cf6ae93:
      local_d8 = 0;
      if ((!bVar6) || (uVar29 = 8, local_12b != 0)) {
        uVar29 = 1;
      }
      local_b8 = uVar20;
      FUN_26cf2c3e0(&local_b8,uVar29,&local_d8);
      FUN_26cf2e800(&local_e8,1);
      if (cVar8 != '\0') {
LAB_26cf6bab3:
        cVar33 = '\0';
        FUN_26cf1d440(0,DAT_26d08e9c0);
        local_f9 = *param_2;
        FUN_26cf1f150(uVar34);
        uVar17 = 0x22;
        goto LAB_26cf6ba80;
      }
      local_f9 = *param_2;
      cVar33 = '\0';
      FUN_26cf1f150(uVar34);
      uVar17 = 0x22;
    }
LAB_26cf6af13:
    cVar9 = FUN_26cf45ea0("PienZ Internal",&local_f9,uVar17 | local_168);
    if (cVar9 == '\0') {
      FUN_26cf459b0();
      FUN_26cf0bee0();
    }
    else {
LAB_26cf6b6b0:
      uVar23 = FUN_26cf1ce20();
      uVar24 = FUN_26cf20700();
      if (bVar6) {
        param_2[0x208] = '\x01';
        auVar59._8_8_ = 0;
        auVar59._0_8_ = uVar23;
        auVar42 = vmovshdup_avx(auVar59);
        *(ulonglong *)(param_2 + 0x20c) = uVar23;
        auVar60._8_8_ = 0;
        auVar60._0_8_ = uVar24;
        auVar50 = vshufps_avx(auVar60,auVar60,0x55);
        *(float *)(param_2 + 0x214) = auVar50._0_4_;
        FUN_26d031720(uVar23,auVar42._0_8_,(float)uVar23 + (float)uVar24,
                      auVar50._0_4_ + auVar42._0_4_);
      }
      else {
        LOCK();
        DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffeff;
        UNLOCK();
      }
      local_b8 = 0x43140000;
      cVar9 = FUN_26cf04980("sidebar",&local_b8,1);
      if (cVar9 != '\0') {
        auVar58._0_8_ = FUN_26cf20660();
        auVar58._8_56_ = extraout_var;
        auVar58 = ZEXT1664(auVar58._0_16_);
        fVar16 = (float)FUN_26cf3a190();
        auVar42 = vfmadd132ss_fma(ZEXT416((uint)(fVar16 - DAT_26d08e800)),auVar58._0_16_,
                                  ZEXT416(ram0x00026d08e7a0));
        FUN_26cf21740(auVar42._0_8_);
        uVar23 = FUN_26cf31790();
        auVar58 = ZEXT1664(CONCAT124(_UNK_26d08e804,DAT_26d08e800));
        auVar43._0_4_ = (float)uVar23 + DAT_26d08e800;
        auVar43._4_4_ = (float)(uVar23 >> 0x20) + (float)UNK_26d08e804;
        auVar43._8_4_ = UNK_26d08e804._4_4_ + 0.0;
        auVar43._12_4_ = UNK_26d08e804._8_4_ + 0.0;
        local_e0 = vmovlps_avx(auVar43);
        local_f0 = uVar23;
        uVar20 = FUN_26cf4cea0();
        uVar70 = 2;
        uVar24 = FUN_26d0455c0(uVar20,DAT_26d08e7c4,DAT_26d08e7c0,0,&DAT_26d142440,&DAT_26d14257a,0)
        ;
        auVar44._8_8_ = 0;
        auVar44._0_8_ = uVar24;
        auVar42 = vsubps_avx(auVar58._0_16_,auVar44);
        uVar24 = 0x3f0000003f000000;
        auVar45._0_8_ = auVar42._0_8_;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar23;
        auVar45._8_8_ = 0;
        auVar42 = vfmadd213ps_fma(auVar45,ZEXT816(0x3f0000003f000000),auVar4);
        local_d8 = vmovlps_avx(auVar42);
        uVar29 = FUN_26cf2d5a0();
        FUN_26cea13f0(uVar29,&local_f0,&local_e0,1);
        uVar18 = FUN_26cf0c540(0);
        uVar27 = 0;
        puVar69 = &DAT_26d14257a;
        puVar68 = &DAT_26d142440;
        pbVar35 = &DAT_26d1245c5;
        FUN_26cea4aa0(uVar29,uVar20,DAT_26d08e7c4,&local_d8,CONCAT44(uVar70,uVar18),&DAT_26d142440,
                      &DAT_26d14257a,0);
        FUN_26cea0c00(uVar29);
        FUN_26cf4baa0(&DAT_26d09b430);
        FUN_26cf56cc0();
        do {
          bVar1 = *pbVar35;
          uVar23 = (ulonglong)bVar1;
          if (bVar1 < 6) {
            puVar32 = (&PTR_DAT_26d124648)[uVar23 * 3];
            FUN_26cf4bb80((&PTR_DAT_26d1245e8)[uVar23 * 2]);
            uVar18 = FUN_26cf3a190();
            cVar9 = (&DAT_26d124650)[uVar23 * 0x18];
            if (cVar9 == '\0') {
              bVar10 = 0;
            }
            else {
              if (cVar9 == '\x01') {
                bVar10 = param_3[1];
              }
              else if (cVar9 == '\x02') {
                bVar10 = param_3[2];
              }
              else {
                if (cVar9 != '\x03') goto LAB_26cf6c5fa;
                bVar10 = param_3[3];
              }
              bVar10 = bVar10 ^ 1;
            }
          }
          else {
            bVar10 = 0;
            FUN_26cf4bb80(&DAT_26d1427bc);
            uVar18 = FUN_26cf3a190();
            puVar32 = PTR_DAT_26d090310;
          }
          FUN_26cf1f150(bVar10);
          local_b8 = CONCAT44(0x41c00000,uVar18);
          cVar9 = FUN_26cf0a7c0("##tab",param_2[1] == bVar1,&local_b8);
          if (cVar9 != '\0') {
            if ((bVar1 != param_2[1]) && ((&DAT_26d136040)[(byte)param_2[0x8d0]] != '\0')) {
              FUN_26cf65dc0(param_2 + 0x8b8);
            }
            param_2[1] = bVar1;
          }
          uVar23 = FUN_26cf23620();
          pbVar35 = pbVar35 + 1;
          uVar25 = FUN_26cf23610();
          uVar26 = FUN_26cf17290(puVar32,0,DAT_26d08e7c8);
          uVar20 = FUN_26cf2d5a0();
          uVar18 = FUN_26cf0c540(bVar10);
          in_stack_fffffffffffffe58 = 0;
          auVar46._8_8_ = 0;
          auVar46._0_8_ = uVar25;
          auVar51._8_8_ = 0;
          auVar51._0_8_ = uVar23;
          auVar42 = vsubps_avx(auVar46,auVar51);
          auVar47._0_8_ = auVar42._0_8_;
          auVar47._8_8_ = 0;
          auVar53._8_8_ = 0;
          auVar53._0_8_ = uVar26;
          auVar42 = vsubps_avx(auVar47,auVar53);
          auVar48._0_8_ = auVar42._0_8_;
          auVar48._8_8_ = 0;
          auVar54._8_8_ = 0;
          auVar54._0_8_ = uVar24;
          auVar42 = vfmadd132ps_fma(auVar48,auVar51,auVar54);
          local_b8 = vmovlps_avx(auVar42);
          FUN_26cea4c10(uVar20,&local_b8,uVar18,puVar32,0);
          FUN_26cf0bee0();
          FUN_26cf4bb20();
          uVar18 = (undefined4)((ulonglong)puVar68 >> 0x20);
          uVar70 = (undefined4)((ulonglong)puVar69 >> 0x20);
          uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
        } while (pbVar35 != &DAT_26d1245cb);
      }
      FUN_26cf4e9d0();
      FUN_26cf54960(DAT_26d08e7c8);
      local_b8 = 0;
      cVar9 = FUN_26cf04980("workspace",&local_b8,0);
      uVar40 = (undefined4)(in_stack_fffffffffffffe58 >> 0x20);
      if (cVar9 != '\0') {
        lVar21 = FUN_26d062470();
        fVar16 = DAT_26d08e84c;
        uVar40 = (undefined4)(in_stack_fffffffffffffe58 >> 0x20);
        uVar20 = extraout_XMM0_Qa;
        if (param_2[0x250] == '\0') {
LAB_26cf6c1c0:
          lVar21 = FUN_26cf50ae0(uVar20);
          uVar17 = *(uint *)(lVar21 + 0x50);
          uVar19 = FUN_26cf3a190();
          auVar42 = vmaxss_avx(ZEXT416(uVar19),ZEXT416((uint)DAT_26d08e84c));
          auVar58 = ZEXT1664(auVar42);
          auVar62._0_8_ = FUN_26cf2d590();
          auVar62._8_56_ = extraout_var_01;
          auVar42 = vfmadd132ss_fma(ZEXT416(uVar17),auVar62._0_16_,ZEXT416(DAT_26d08e848));
          auVar42 = vunpcklps_avx(auVar58._0_16_,auVar42);
          local_b8 = vmovlps_avx(auVar42);
          FUN_26cf4baa0(&local_b8);
        }
        else {
          lVar21 = lVar21 - *(longlong *)(param_2 + 0x248);
          fVar38 = DAT_26d08e84c;
          uVar29 = extraout_XMM0_Qa;
          if (-1 < lVar21) {
            uVar20 = 0;
            uVar29 = 0;
            if (lVar21 < 200000000) {
              fVar38 = ((float)lVar21 / DAT_26d08e7cc) / DAT_26d08e9c0;
              auVar2._4_8_ = SUB128(ZEXT812(0),4);
              auVar2._0_4_ = fVar38;
              uVar29 = auVar2._0_8_;
              fVar38 = DAT_26d08e84c - fVar38;
            }
            else if (lVar21 < 3200000000) {
              fVar38 = 0.0;
            }
            else {
              if (3399999999 < lVar21) goto LAB_26cf6c1c0;
              fVar38 = (float)((uint)((float)(lVar21 + -3200000000) / DAT_26d08e7cc) ^
                              _DAT_26d08e6b0);
              uVar29 = CONCAT44(_UNK_26d08e6b4,fVar38);
              fVar38 = fVar38 / DAT_26d08e9c0;
            }
          }
          lVar21 = FUN_26cf50ae0(uVar29);
          auVar58 = ZEXT864(*(ulonglong *)(lVar21 + 0x14));
          auVar52._8_8_ = 0;
          auVar52._0_8_ = *(ulonglong *)(lVar21 + 0x4c);
          uVar20 = vmovlps_avx(auVar52);
          uStack_164 = (uint)((ulonglong)uVar20 >> 0x20);
          auVar57._8_8_ = 0;
          auVar57._0_8_ = *(ulonglong *)(lVar21 + 0x14);
          auVar42 = vblendps_avx(auVar52,auVar57,1);
          auVar64 = ZEXT1664(auVar42);
          uVar17 = FUN_26cf3a190();
          auVar42 = vmaxss_avx(ZEXT416(uVar17),ZEXT416((uint)fVar16));
          auVar62 = ZEXT1664(auVar42);
          auVar50 = vfnmadd132ss_fma(auVar58._0_16_,auVar42,ZEXT416(DAT_26d08e848));
          auVar65 = ZEXT1664(auVar42);
          auVar42 = vmaxss_avx(auVar50,ZEXT416((uint)fVar16));
          auVar66 = ZEXT1664(auVar42);
          uVar23 = FUN_26cf17290(*(undefined8 *)(param_2 + 0x228),0,auVar42._0_8_);
          auVar49._0_8_ = FUN_26cf2d590();
          auVar49._8_56_ = extraout_var_00;
          auVar55._8_8_ = 0;
          auVar55._0_8_ = uVar23;
          auVar42 = vshufps_avx(auVar55,auVar55,0x55);
          auVar42 = vmaxss_avx(auVar42,auVar49._0_16_);
          auVar42 = vfmadd132ss_fma(ZEXT416(uStack_164),auVar42,ZEXT416(DAT_26d08e848));
          auVar58 = ZEXT1664(auVar42);
          auVar42 = vunpcklps_avx(auVar62._0_16_,auVar42);
          local_e0 = FUN_26cf31790();
          local_b8 = auVar42._0_8_;
          FUN_26cf4baa0(&local_b8);
          local_d0 = DAT_26d08e7a4;
          uVar18 = DAT_26d08e7a4;
          fVar63 = DAT_26d08ea1c;
          fVar39 = DAT_26d08ea1c;
          if (param_2[0x220] == '\0') {
            local_d0 = DAT_26d08e8a0;
            uVar18 = DAT_26d08e7a8;
            fVar63 = fVar16;
            fVar39 = DAT_26d08ea00;
          }
          fVar7 = local_e0._4_4_;
          local_d8 = CONCAT44(local_d0,uVar18);
          auVar42 = vfmadd132ss_fma(ZEXT416((uint)fVar38),ZEXT416((uint)local_e0._4_4_),
                                    auVar58._0_16_);
          auVar62 = ZEXT1664(auVar42);
          local_b8 = CONCAT44(fVar39,fVar63);
          uStack_b0 = (char *)CONCAT44(fVar16,fVar39);
          local_cc = 0x3f7ae148;
          uVar29 = FUN_26cf2d5a0();
          auVar42 = vunpcklps_avx(ZEXT416((uint)(float)local_e0),auVar62._0_16_);
          fVar16 = (float)local_e0 + auVar65._0_4_;
          uVar23 = vmovlps_avx(auVar42);
          auVar50 = vunpcklps_avx(ZEXT416((uint)fVar16),ZEXT416((uint)(fVar7 + auVar58._0_4_)));
          local_f0 = vmovlps_avx(auVar50);
          FUN_26cea13f0(uVar29,&local_e0,&local_f0,1);
          uVar18 = FUN_26cf0c300(&local_d8);
          in_stack_fffffffffffffe58 = in_stack_fffffffffffffe58 & 0xffffffff00000000;
          auVar56._8_8_ = 0;
          auVar56._0_8_ = uVar23;
          local_f8 = vmovlps_avx(auVar56);
          auVar50 = vunpcklps_avx(ZEXT416((uint)fVar16),
                                  ZEXT416((uint)(auVar58._0_4_ + auVar62._0_4_)));
          local_f0 = vmovlps_avx(auVar50);
          FUN_26cea17a0(uVar29,&local_f8,&local_f0,uVar18,in_stack_fffffffffffffe58);
          uVar70 = (undefined4)(in_stack_fffffffffffffe58 >> 0x20);
          uVar20 = *(undefined8 *)(param_2 + 0x228);
          uVar18 = FUN_26cf0c300(&local_b8);
          auVar5._4_4_ = auVar42._4_4_ + auVar64._4_4_;
          auVar5._0_4_ = auVar42._0_4_ + auVar64._0_4_;
          auVar5._8_8_ = 0;
          local_f0 = vmovlps_avx(auVar5);
          uVar40 = FUN_26cf0c6a0();
          uVar27 = FUN_26cf4cea0();
          uVar67 = CONCAT44(uVar70,uVar18);
          uVar70 = 0;
          FUN_26cea4920(uVar29,uVar27,uVar40,&local_f0,uVar67,uVar20,0,
                        CONCAT44(uVar14,auVar66._0_4_),0);
          uVar40 = (undefined4)((ulonglong)uVar67 >> 0x20);
          uVar18 = (undefined4)((ulonglong)uVar20 >> 0x20);
          FUN_26cea0c00(uVar29);
        }
        local_b8 = 0;
        cVar9 = FUN_26cf04980("content",&local_b8,0);
        if (cVar9 != '\0') {
          local_b8 = param_1;
          uStack_b0 = param_2;
          local_a8 = param_3;
          switch(param_2[1]) {
          case '\0':
            FUN_26ceb3fe0(&local_b8);
            break;
          case '\x01':
            FUN_26ceb5960(&local_b8);
            break;
          case '\x02':
            FUN_26cfc9960(&local_d8,param_2,0xd,1);
            if (local_c7 != '\0') {
              FUN_26cedb360();
            }
            FUN_26cfefe60(&local_d8);
            break;
          case '\x03':
            FUN_26ceb62a0(&local_b8);
            break;
          case '\x04':
            FUN_26cfc9ec0(param_2,param_3);
            break;
          case '\x05':
            FUN_26ceb6b80(&local_b8);
          }
        }
        FUN_26cf4e9d0();
      }
      FUN_26cf4e9d0();
      if (cVar33 != '\0') {
        cVar31 = DAT_26d15c5a0;
      }
      if (cVar31 != '\0') {
        uVar23 = FUN_26cf1ce20();
        uVar20 = FUN_26cf20700();
        auVar61._8_8_ = 0;
        auVar61._0_8_ = uVar23;
        auVar42 = vshufps_avx(auVar61,auVar61,0x55);
        if (cVar31 == '\x01') {
          auVar58 = ZEXT464((uint)(auVar42._0_4_ + DAT_26d08e84c));
          local_b8 = _DAT_26d08e7f0;
          uStack_b0 = (char *)_UNK_26d08e7f8;
          if (cVar33 != '\0') {
            local_b8 = _DAT_26d08e7d0;
            uStack_b0 = (char *)_UNK_26d08e7d8;
          }
          uVar15 = FUN_26cf0c300(&local_b8);
          local_b8 = _DAT_26d08e7e0;
          uStack_b0 = _UNK_26d08e7e8;
          uVar14 = FUN_26cf0c300(&local_b8);
          uVar29 = FUN_26cf2d5a0();
          auVar42 = auVar58._0_16_;
        }
        else {
          auVar58 = ZEXT464((uint)(((auVar42._0_4_ + (float)((ulonglong)uVar20 >> 0x20)) -
                                   DAT_26d08e854) - DAT_26d08e84c));
          local_b8 = _DAT_26d08e7d0;
          uStack_b0 = (char *)_UNK_26d08e7d8;
          if (cVar33 == '\0') {
            local_b8 = _DAT_26d08e7f0;
            uStack_b0 = (char *)_UNK_26d08e7f8;
          }
          uVar14 = FUN_26cf0c300(&local_b8);
          local_b8 = _DAT_26d08e7e0;
          uStack_b0 = _UNK_26d08e7e8;
          uVar15 = FUN_26cf0c300(&local_b8);
          uVar29 = FUN_26cf2d5a0();
          auVar42 = auVar58._0_16_;
        }
        auVar3._4_12_ = _UNK_26d08e814;
        auVar3._0_4_ = DAT_26d08e810;
        auVar50 = vunpcklps_avx(ZEXT416((uint)((float)uVar23 + (float)uVar20)),auVar42);
        auVar41._0_8_ = auVar50._0_8_;
        auVar42 = vunpcklps_avx(ZEXT416((uint)((float)uVar23 + DAT_26d08e810)),auVar42);
        local_d8 = vmovlps_avx(auVar42);
        auVar41._8_8_ = 0;
        auVar42 = vaddsubps_avx(auVar41,auVar3);
        local_b8 = vmovlps_avx(auVar42);
        FUN_26cea4340(uVar29,&local_d8,&local_b8,uVar15,CONCAT44(uVar40,uVar15),
                      CONCAT44(uVar18,uVar14),CONCAT44(uVar70,uVar14));
      }
      FUN_26cf459b0();
      FUN_26cf0bee0();
      if (cVar8 != '\0') goto LAB_26cf6b89b;
    }
  }
  FUN_26cfe5e00(param_1,param_2);
  FUN_26cfdf7b0(param_1,param_2);
  FUN_26cfe2380(param_1,param_2);
  FUN_26cf722a0(param_1);
  local_128 = *param_4;
  local_120 = *(undefined4 *)(param_4 + 1);
  FUN_26cfdeb60(param_1,&local_128);
  FUN_26cfd9640(param_2);
  cVar8 = param_2[0xfc];
  if (cVar8 == '\0') {
LAB_26cf6afb8:
    lVar21 = FUN_26cf4bb10();
    if (cVar8 == '\0' && *(char *)(lVar21 + 0xaa) == '\0') {
      LOCK();
      uVar17 = DAT_26d07f0ec >> 0xb;
      DAT_26d07f0ec = DAT_26d07f0ec & 0xfffff7ff;
      UNLOCK();
      uVar19 = DAT_26d07f0ec;
      if ((uVar17 & 1) != 0) {
        cVar8 = '\0';
LAB_26cf6b8b2:
        iVar13 = FUN_26d07a3f0(&DAT_26d165420);
        if (iVar13 != 0) goto LAB_26cf6c5ff;
        DAT_26d1658e8 = DAT_26d1658e8 + 1;
        DAT_26d1657e8 = 0;
        DAT_26d1658f1 = 0;
        FUN_26d07a560(&DAT_26d165420);
        goto LAB_26cf6b617;
      }
    }
    else {
      LOCK();
      uVar17 = DAT_26d07f0ec >> 0xb;
      DAT_26d07f0ec = DAT_26d07f0ec | 0x800;
      UNLOCK();
      if ((uVar17 & 1) == 0) goto LAB_26cf6b8b2;
LAB_26cf6b617:
      uVar19 = DAT_26d07f0ec;
      if (cVar8 != '\0') goto LAB_26cf6b626;
    }
    do {
      uVar12 = uVar19;
      LOCK();
      bVar37 = uVar12 != DAT_26d07f0ec;
      uVar19 = uVar12;
      uVar17 = uVar12 & 0xffffdfff;
      if (bVar37) {
        uVar19 = DAT_26d07f0ec;
        uVar17 = DAT_26d07f0ec;
      }
      DAT_26d07f0ec = uVar17;
      UNLOCK();
    } while (bVar37);
    if ((uVar12 >> 0xd & 1) == 0) goto joined_r0x00026cf6b68c;
  }
  else {
    if ((param_2[1] != '\x05') || ((param_2[0x21e] & 1U) == 0)) {
      FUN_26d038e00(param_2 + 8);
      cVar8 = param_2[0xfc];
      goto LAB_26cf6afb8;
    }
    LOCK();
    uVar17 = DAT_26d07f0ec >> 0xb;
    DAT_26d07f0ec = DAT_26d07f0ec | 0x800;
    UNLOCK();
    uVar19 = DAT_26d07f0ec;
    if ((uVar17 & 1) == 0) goto LAB_26cf6b8b2;
LAB_26cf6b626:
    do {
      uVar12 = uVar19;
      LOCK();
      bVar37 = uVar12 != DAT_26d07f0ec;
      uVar19 = uVar12;
      uVar17 = uVar12 | 0x2000;
      if (bVar37) {
        uVar19 = DAT_26d07f0ec;
        uVar17 = DAT_26d07f0ec;
      }
      DAT_26d07f0ec = uVar17;
      UNLOCK();
    } while (bVar37);
    if (((byte)(uVar12 >> 0xd) & 1) == 1) goto joined_r0x00026cf6b68c;
  }
  iVar13 = FUN_26d07a3f0(&DAT_26d165420);
  if (iVar13 != 0) {
LAB_26cf6c5ff:
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar13);
  }
  DAT_26d1658e8 = DAT_26d1658e8 + 1;
  DAT_26d1657e8 = 0;
  DAT_26d1658f1 = 0;
  FUN_26d07a560(&DAT_26d165420);
joined_r0x00026cf6b68c:
  if (local_f9 == '\0') {
    *param_2 = '\0';
    FUN_26cfc8560(param_2);
    DAT_26d15c640 = '\0';
  }
  return;
}


/* Address: 26cf6c640; Name: FUN_26cf6c640; Status: ok */

void FUN_26cf6c640(longlong param_1,size_t *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined1 *_Buf;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  size_t sVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  size_t local_98;
  undefined8 *local_90;
  undefined1 local_79;
  size_t local_78;
  undefined1 *local_70 [2];
  undefined1 local_60 [32];
  
  sVar4 = *param_2;
  _Buf = (undefined1 *)param_2[1];
  if (sVar4 == 0) {
    return;
  }
  pvVar12 = memchr(_Buf,0,sVar4);
  sVar13 = 0;
  if (pvVar12 != (void *)0x0) {
    return;
  }
  do {
    if (_Buf[sVar13] == '\n' || _Buf[sVar13] == '\r') {
      return;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 != sVar4);
  puVar22 = *(undefined8 **)(param_1 + 0x90);
  puVar25 = *(undefined8 **)(param_1 + 0x88);
  lVar14 = (longlong)puVar22 - (longlong)puVar25;
  lVar23 = lVar14 >> 5;
  puVar26 = puVar25;
  lVar6 = lVar23;
joined_r0x00026cf6c6ec:
  lVar24 = lVar6;
  if (0 < lVar14) {
    do {
      lVar14 = lVar24 >> 1;
      puVar19 = puVar26 + lVar14 * 4;
      uVar16 = puVar19[1];
      sVar13 = sVar4;
      if (uVar16 <= sVar4) {
        sVar13 = uVar16;
      }
      lVar6 = lVar14;
      if (sVar13 == 0) {
LAB_26cf6c72a:
        uVar15 = sVar4 - uVar16;
        if ((longlong)uVar15 < 0x80000000) {
          if (-0x80000001 < (longlong)uVar15) goto LAB_26cf6c740;
          goto joined_r0x00026cf6c6ec;
        }
      }
      else {
        uVar10 = memcmp(_Buf,(void *)*puVar19,sVar13);
        uVar15 = (ulonglong)uVar10;
        if (uVar10 == 0) goto LAB_26cf6c72a;
LAB_26cf6c740:
        if ((int)uVar15 < 1) goto joined_r0x00026cf6c6ec;
      }
      puVar26 = puVar19 + 4;
      lVar24 = (lVar24 - lVar14) + -1;
      if (lVar24 < 1) break;
    } while( true );
  }
  if (param_3 != '\0') {
    if (puVar22 == puVar26) {
      if (puVar22 != *(undefined8 **)(param_1 + 0x98)) {
        FUN_26d0670c0(puVar22,_Buf,sVar4,&local_78);
        *(longlong *)(param_1 + 0x90) = *(longlong *)(param_1 + 0x90) + 0x20;
        goto LAB_26cf6c8dd;
      }
      lVar14 = (longlong)puVar22 - (longlong)puVar25;
    }
    else {
      local_78 = sVar4;
      local_70[0] = _Buf;
      if ((puVar26[1] == sVar4) &&
         (local_98 = sVar4, local_90 = (undefined8 *)*puVar26,
         iVar11 = FUN_26d05ea30(&local_78,&local_98), iVar11 == 0)) goto LAB_26cf6c8dd;
      lVar14 = (longlong)puVar26 - (longlong)puVar25;
      if (puVar22 != *(undefined8 **)(param_1 + 0x98)) {
        local_78 = param_1 + 0x88;
        FUN_26d0670c0(local_70,_Buf,sVar4,&local_79);
        plVar5 = *(longlong **)(param_1 + 0x90);
        lVar6 = *(longlong *)(param_1 + 0x88);
        lVar23 = plVar5[-3];
        *plVar5 = (longlong)(plVar5 + 2);
        if ((longlong *)plVar5[-4] == plVar5 + -2) {
          uVar16 = lVar23 + 1;
          uVar10 = (uint)uVar16;
          if (uVar10 < 0x10) {
            if (uVar10 < 8) {
              if (uVar10 < 4) {
                if (uVar10 < 2) {
                  *(char *)(plVar5 + 2) = (char)plVar5[-2];
                }
                else {
                  uVar2 = *(undefined2 *)((longlong)plVar5 + ((uVar16 & 0xffffffff) - 0x12));
                  *(short *)(plVar5 + 2) = (short)plVar5[-2];
                  *(undefined2 *)((longlong)plVar5 + (uVar16 & 0xffffffff) + 0xe) = uVar2;
                }
              }
              else {
                uVar3 = *(undefined4 *)((longlong)plVar5 + ((uVar16 & 0xffffffff) - 0x14));
                *(int *)(plVar5 + 2) = (int)plVar5[-2];
                *(undefined4 *)((longlong)plVar5 + (uVar16 & 0xffffffff) + 0xc) = uVar3;
              }
            }
            else {
              uVar7 = *(undefined8 *)((longlong)plVar5 + ((uVar16 & 0xffffffff) - 0x18));
              plVar5[2] = plVar5[-2];
              *(undefined8 *)((longlong)plVar5 + (uVar16 & 0xffffffff) + 8) = uVar7;
            }
          }
          else {
            puVar26 = (undefined8 *)((longlong)plVar5 + ((uVar16 & 0xffffffff) - 0x20));
            uVar7 = *puVar26;
            uVar8 = puVar26[1];
            plVar5[2] = plVar5[-2];
            plVar5[3] = plVar5[-1];
            puVar26 = (undefined8 *)((longlong)plVar5 + (uVar16 & 0xffffffff));
            *puVar26 = uVar7;
            puVar26[1] = uVar8;
          }
        }
        else {
          *plVar5 = plVar5[-4];
          plVar5[2] = plVar5[-2];
        }
        *(undefined1 *)(plVar5 + -2) = 0;
        lVar24 = *(longlong *)(param_1 + 0x90);
        puVar26 = (undefined8 *)(lVar14 + lVar6);
        plVar5[1] = lVar23;
        plVar5[-4] = (longlong)(plVar5 + -2);
        plVar5[-3] = 0;
        *(longlong *)(param_1 + 0x90) = lVar24 + 0x20;
        if (puVar26 != (undefined8 *)(lVar24 + -0x20)) {
          puVar25 = (undefined8 *)(lVar24 + -0x30);
          puVar22 = (undefined8 *)(lVar24 + -0x20);
          do {
            puVar20 = puVar22 + -4;
            puVar17 = (undefined8 *)*puVar22;
            sVar4 = puVar22[-3];
            puVar19 = (undefined8 *)*puVar20;
            if (puVar17 == puVar22 + 2) {
              if (puVar25 == puVar19) {
LAB_26cf6cae8:
                lVar14 = 0;
                if (sVar4 != 0) {
                  if (sVar4 == 1) {
                    *(undefined1 *)puVar17 = *(undefined1 *)(puVar22 + -2);
                  }
                  else {
                    memcpy(puVar17,puVar25,sVar4);
                  }
                  lVar14 = puVar22[-3];
                  puVar17 = (undefined8 *)*puVar22;
                }
                *(undefined1 *)((longlong)puVar17 + lVar14) = 0;
                puVar17 = (undefined8 *)*puVar20;
                puVar22[1] = lVar14;
              }
              else {
                *puVar22 = puVar19;
                puVar22[1] = sVar4;
                puVar22[2] = puVar22[-2];
LAB_26cf6c8b2:
                *puVar20 = puVar25;
                puVar17 = puVar25;
              }
            }
            else {
              if (puVar25 == puVar19) goto LAB_26cf6cae8;
              *puVar22 = puVar19;
              uVar7 = puVar22[2];
              puVar22[1] = sVar4;
              puVar22[2] = puVar22[-2];
              if (puVar17 == (undefined8 *)0x0) goto LAB_26cf6c8b2;
              *puVar20 = puVar17;
              puVar22[-2] = uVar7;
            }
            *(undefined1 *)puVar17 = 0;
            puVar25 = puVar25 + -4;
            puVar22[-3] = 0;
            puVar22 = puVar20;
          } while (puVar26 != puVar20);
        }
        FUN_26d067280(puVar26,local_70);
        if (local_70[0] != local_60) {
          free(local_70[0]);
        }
        goto LAB_26cf6c8dd;
      }
    }
    if (lVar23 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_insert");
    }
    uVar16 = lVar23 * 2;
    if (uVar16 == 0) {
      uVar16 = 1;
    }
    if (0x3ffffffffffffff < uVar16) {
      uVar16 = 0x3ffffffffffffff;
    }
    puVar17 = (undefined8 *)FUN_26d073360(uVar16 * 0x20);
    FUN_26d0670c0((longlong)puVar17 + lVar14,_Buf,sVar4,&local_78);
    puVar19 = puVar17;
    if (puVar25 != puVar26) {
      puVar20 = puVar25 + 2;
      puVar18 = puVar17;
      puVar21 = puVar25;
      do {
        puVar19 = puVar18 + 2;
        *puVar18 = puVar19;
        if ((undefined8 *)*puVar21 == puVar20) {
          uVar15 = puVar21[1] + 1;
          uVar10 = (uint)uVar15;
          if (uVar10 < 0x10) {
            if (uVar10 < 8) {
              if (uVar10 < 4) {
                if (uVar10 < 2) {
                  *(undefined1 *)puVar19 = *(undefined1 *)puVar20;
                }
                else {
                  uVar2 = *(undefined2 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 2));
                  *(undefined2 *)puVar19 = *(undefined2 *)puVar20;
                  *(undefined2 *)((longlong)puVar18 + (uVar15 & 0xffffffff) + 0xe) = uVar2;
                }
              }
              else {
                uVar3 = *(undefined4 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 4));
                *(undefined4 *)puVar19 = *(undefined4 *)puVar20;
                *(undefined4 *)((longlong)puVar18 + (uVar15 & 0xffffffff) + 0xc) = uVar3;
              }
            }
            else {
              uVar7 = *(undefined8 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 8));
              *puVar19 = *puVar20;
              *(undefined8 *)((longlong)puVar18 + (uVar15 & 0xffffffff) + 8) = uVar7;
            }
          }
          else {
            uVar7 = puVar20[1];
            puVar1 = (undefined8 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 0x10));
            uVar8 = *puVar1;
            uVar9 = puVar1[1];
            *puVar19 = *puVar20;
            puVar18[3] = uVar7;
            puVar19 = (undefined8 *)((longlong)puVar18 + (uVar15 & 0xffffffff));
            *puVar19 = uVar8;
            puVar19[1] = uVar9;
          }
        }
        else {
          *puVar18 = (undefined8 *)*puVar21;
          puVar18[2] = puVar21[2];
        }
        puVar19 = puVar21 + 1;
        puVar21 = puVar21 + 4;
        puVar20 = puVar20 + 4;
        puVar18[1] = *puVar19;
        puVar19 = puVar18 + 4;
        puVar18 = puVar18 + 4;
      } while (puVar26 != puVar21);
    }
    puVar19 = puVar19 + 4;
    if (puVar22 != puVar26) {
      puVar20 = puVar26 + 2;
      puVar18 = puVar19;
      do {
        puVar19 = puVar18 + 2;
        *puVar18 = puVar19;
        if ((undefined8 *)*puVar26 == puVar20) {
          uVar15 = puVar26[1] + 1;
          uVar10 = (uint)uVar15;
          if (uVar10 < 0x10) {
            if (uVar10 < 8) {
              if (uVar10 < 4) {
                if (uVar10 < 2) {
                  *(undefined1 *)puVar19 = *(undefined1 *)puVar20;
                }
                else {
                  uVar2 = *(undefined2 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 2));
                  *(undefined2 *)puVar19 = *(undefined2 *)puVar20;
                  *(undefined2 *)((longlong)puVar18 + (uVar15 & 0xffffffff) + 0xe) = uVar2;
                }
              }
              else {
                uVar3 = *(undefined4 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 4));
                *(undefined4 *)puVar19 = *(undefined4 *)puVar20;
                *(undefined4 *)((longlong)puVar18 + (uVar15 & 0xffffffff) + 0xc) = uVar3;
              }
            }
            else {
              uVar7 = *(undefined8 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 8));
              *puVar19 = *puVar20;
              *(undefined8 *)((longlong)puVar18 + (uVar15 & 0xffffffff) + 8) = uVar7;
            }
          }
          else {
            uVar7 = puVar20[1];
            puVar21 = (undefined8 *)((longlong)puVar20 + ((uVar15 & 0xffffffff) - 0x10));
            uVar8 = *puVar21;
            uVar9 = puVar21[1];
            *puVar19 = *puVar20;
            puVar18[3] = uVar7;
            puVar19 = (undefined8 *)((longlong)puVar18 + (uVar15 & 0xffffffff));
            *puVar19 = uVar8;
            puVar19[1] = uVar9;
          }
        }
        else {
          *puVar18 = (undefined8 *)*puVar26;
          puVar18[2] = puVar26[2];
        }
        puVar21 = puVar26 + 1;
        puVar19 = puVar18 + 4;
        puVar26 = puVar26 + 4;
        puVar20 = puVar20 + 4;
        puVar18[1] = *puVar21;
        puVar18 = puVar19;
      } while (puVar22 != puVar26);
    }
    if (puVar25 != (undefined8 *)0x0) {
      free(puVar25);
    }
    *(undefined8 **)(param_1 + 0x88) = puVar17;
    *(undefined8 **)(param_1 + 0x90) = puVar19;
    *(undefined8 **)(param_1 + 0x98) = puVar17 + uVar16 * 4;
    goto LAB_26cf6c8dd;
  }
  if (((puVar22 == puVar26) || (puVar25 = (undefined8 *)*puVar26, puVar26[1] != sVar4)) ||
     (local_98 = sVar4, local_90 = puVar25, local_78 = sVar4, local_70[0] = _Buf,
     iVar11 = FUN_26d05ea30(&local_78,&local_98), iVar11 != 0)) goto LAB_26cf6c8dd;
  puVar19 = puVar26 + 4;
  if (puVar22 != puVar19) {
    puVar26 = puVar26 + 6;
    do {
      puVar17 = (undefined8 *)*puVar19;
      sVar4 = puVar19[1];
      if (puVar25 == puVar19 + -2) {
        if (puVar26 == puVar17) {
LAB_26cf6cc58:
          lVar14 = 0;
          if (sVar4 != 0) {
            if (sVar4 == 1) {
              *(undefined1 *)puVar25 = *(undefined1 *)puVar17;
            }
            else {
              memcpy(puVar25,puVar17,sVar4);
            }
            lVar14 = puVar19[1];
            puVar25 = (undefined8 *)puVar19[-4];
          }
          *(undefined1 *)((longlong)puVar25 + lVar14) = 0;
          puVar25 = (undefined8 *)*puVar19;
          puVar19[-3] = lVar14;
        }
        else {
          puVar19[-4] = puVar17;
          puVar19[-3] = sVar4;
          puVar19[-2] = puVar19[2];
LAB_26cf6c9dc:
          *puVar19 = puVar26;
          puVar25 = puVar26;
        }
      }
      else {
        if (puVar26 == puVar17) goto LAB_26cf6cc58;
        uVar7 = puVar19[-2];
        puVar19[-4] = puVar17;
        puVar19[-3] = sVar4;
        puVar19[-2] = puVar19[2];
        if (puVar25 == (undefined8 *)0x0) goto LAB_26cf6c9dc;
        *puVar19 = puVar25;
        puVar19[2] = uVar7;
      }
      *(undefined1 *)puVar25 = 0;
      puVar19[1] = 0;
      if (puVar22 == puVar19 + 4) goto LAB_26cf6cc88;
      puVar25 = (undefined8 *)*puVar19;
      puVar26 = puVar26 + 4;
      puVar19 = puVar19 + 4;
    } while( true );
  }
LAB_26cf6cc90:
  puVar26 = (undefined8 *)puVar19[-4];
  *(undefined8 **)(param_1 + 0x90) = puVar19 + -4;
  if (puVar26 != puVar19 + -2) {
    free(puVar26);
  }
LAB_26cf6c8dd:
  *(undefined1 *)(param_1 + 0xf8) = 0;
  if (*(longlong *)(param_1 + 200) != *(longlong *)(param_1 + 0xd0)) {
    *(longlong *)(param_1 + 0xd0) = *(longlong *)(param_1 + 200);
  }
  *(undefined8 *)(param_1 + 0xf0) = 0;
  return;
LAB_26cf6cc88:
  puVar19 = *(undefined8 **)(param_1 + 0x90);
  goto LAB_26cf6cc90;
}


/* Address: 26cf6ce80; Name: FUN_26cf6ce80; Status: ok */

void FUN_26cf6ce80(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong *_Buf1;
  float fVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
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
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 *puVar71;
  int iVar72;
  undefined8 *puVar73;
  undefined8 *puVar74;
  longlong lVar75;
  ulonglong uVar76;
  undefined8 *puVar77;
  undefined8 *puVar78;
  ulonglong *puVar79;
  ulonglong *puVar80;
  ulonglong uVar81;
  ulonglong uVar82;
  ulonglong uVar83;
  byte bVar84;
  longlong lVar86;
  ulonglong uVar87;
  undefined4 uVar88;
  ulonglong uVar89;
  ulonglong uVar90;
  uint uVar91;
  ulonglong uVar92;
  undefined1 (*pauVar93) [16];
  ulonglong uVar94;
  undefined1 auVar95 [16];
  undefined4 uVar96;
  undefined8 *local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined1 local_98 [16];
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong *local_60;
  uint uVar85;
  
  uVar1 = param_2[1];
  param_2 = (undefined8 *)*param_2;
  if ((param_1[1] != *param_1) && (param_1[1] = *param_1, param_1[4] != 0)) {
    uVar82 = 0;
    pauVar93 = (undefined1 (*) [16])param_1[3];
    do {
      *(undefined8 *)pauVar93[1] = 0;
      uVar82 = uVar82 + 1;
      *pauVar93 = (undefined1  [16])0x0;
      pauVar93 = (undefined1 (*) [16])(pauVar93[5] + 8);
    } while (uVar82 < (ulonglong)param_1[4]);
  }
  uVar82 = param_1[0xb];
  if ((uVar82 & 0x3ffffffffffffff) != 0) {
    puVar78 = (undefined8 *)param_1[8];
    puVar77 = puVar78;
    do {
      puVar73 = puVar77 + 8;
      *(undefined1 *)*puVar77 = 0;
      puVar77[1] = 0;
      *(undefined1 *)puVar77[4] = 0;
      puVar77[5] = 0;
      puVar77 = puVar73;
    } while (puVar73 != puVar78 + uVar82 * 8);
  }
  puVar78 = (undefined8 *)*param_1;
  lVar75 = param_1[2];
  puVar77 = (undefined8 *)param_1[1];
  param_1[0xb] = 0;
  uVar82 = 0x100000000;
  if (uVar1 < 0x100000001) {
    uVar82 = uVar1;
  }
  lVar86 = (longlong)puVar77 - (longlong)puVar78;
  if ((ulonglong)((lVar75 - (longlong)puVar78 >> 3) * -0x5555555555555555) < uVar82) {
    puVar74 = (undefined8 *)FUN_26d073360(uVar82 * 0x18);
    puVar71 = puVar74;
    for (puVar73 = puVar78; puVar73 != puVar77; puVar73 = puVar73 + 3) {
      uVar69 = puVar73[1];
      uVar2 = puVar73[2];
      *puVar71 = *puVar73;
      puVar71[1] = uVar69;
      puVar71[2] = uVar2;
      puVar71 = puVar71 + 3;
    }
    local_b8 = (undefined8 *)(lVar75 - (longlong)puVar78);
    if (puVar78 != (undefined8 *)0x0) {
      free(puVar78);
      local_b8 = puVar74;
    }
    *param_1 = (longlong)puVar74;
    param_1[1] = (longlong)puVar74 + lVar86;
    param_1[2] = (longlong)(puVar74 + uVar82 * 3);
  }
  uVar87 = (lVar86 >> 3) * -0x5555555555555555;
  if (uVar87 < uVar82) {
    uVar87 = uVar82;
  }
  uVar82 = 3;
  lVar75 = 0x40;
  uVar91 = 0x3e;
  do {
    uVar85 = uVar91;
    fVar3 = (float)lVar75 * *(float *)((longlong)param_1 + 0x34);
    if (fVar3 < DAT_26d08c198) {
      uVar76 = (ulonglong)fVar3;
    }
    else {
      uVar76 = (longlong)(fVar3 - DAT_26d08c198) ^ 0x8000000000000000;
    }
    if (uVar87 <= uVar76) break;
    bVar84 = (char)uVar85 - 1;
    uVar85 = (uint)bVar84;
    if (bVar84 == 0) break;
    uVar76 = 1L << (uVar82 & 0x3f);
    if (0x10000000 < uVar76) {
      uVar76 = 0x10000000;
    }
    uVar82 = (ulonglong)((int)uVar82 + 1);
    lVar75 = uVar76 * 0x10;
    uVar91 = (uint)bVar84;
  } while (lVar75 != 0x100000000);
  lVar75 = param_1[4];
  if ((lVar75 == 0) || ((byte)uVar85 < *(byte *)((longlong)param_1 + 0x3a))) {
    uVar82 = 1L << ((ulonglong)-uVar85 & 0x3f);
    if (0x10000000 < uVar82) {
      uVar82 = 0x10000000;
    }
    puVar77 = (undefined8 *)FUN_26d073360(uVar82 * 0x58);
    puVar77[4] = 0;
    puVar77[5] = 0;
    puVar77[6] = 0;
    puVar77[7] = 0;
    *puVar77 = 0;
    puVar77[1] = 0;
    puVar77[2] = 0;
    puVar77[3] = 0;
    puVar77[7] = 0;
    puVar77[8] = 0;
    puVar77[9] = 0;
    puVar77[10] = 0;
    puVar78 = puVar77 + 0xb;
    do {
      uVar2 = puVar77[1];
      uVar69 = puVar77[2];
      uVar70 = puVar77[3];
      puVar73 = puVar78 + 0xb;
      *puVar78 = *puVar77;
      puVar78[1] = uVar2;
      puVar78[2] = uVar69;
      puVar78[3] = uVar70;
      uVar2 = puVar77[5];
      uVar69 = puVar77[6];
      uVar70 = puVar77[7];
      puVar78[4] = puVar77[4];
      puVar78[5] = uVar2;
      puVar78[6] = uVar69;
      puVar78[7] = uVar70;
      uVar2 = puVar77[8];
      uVar69 = puVar77[9];
      uVar70 = puVar77[10];
      puVar78[7] = puVar77[7];
      puVar78[8] = uVar2;
      puVar78[9] = uVar69;
      puVar78[10] = uVar70;
      puVar78 = puVar73;
    } while (puVar77 + 0xb + (uVar82 - 1) * 0xb != puVar73);
    if (lVar75 != 0) {
      free((void *)param_1[3]);
    }
    param_1[4] = uVar82;
    uVar87 = uVar82 * 0x10;
    *(int *)(param_1 + 6) = (int)uVar82 + -1;
    param_1[3] = (longlong)puVar77;
    *(byte *)((longlong)param_1 + 0x3a) = (byte)uVar85;
    if (uVar87 != 0x100000000) {
      uVar87 = (longlong)((float)(longlong)uVar87 * *(float *)((longlong)param_1 + 0x34)) &
               0xffffffff;
    }
    param_1[5] = uVar87;
    FUN_26d04e9c0(param_1);
  }
  if (uVar1 != 0) {
    uVar82 = 0;
    do {
      uVar87 = param_2[1];
      _Buf1 = (ulonglong *)*param_2;
      if (uVar87 < 0x11) {
        if (uVar87 < 8) {
          if (uVar87 < 4) {
            if (uVar87 == 0) {
              uVar76 = 0x1ff5c2923a788d2c;
            }
            else {
              auVar49._8_8_ = 0;
              auVar49._0_8_ =
                   ((ulonglong)*(byte *)((longlong)_Buf1 + (uVar87 - 1)) |
                    (ulonglong)(byte)*_Buf1 << 0x10 |
                   (ulonglong)*(byte *)((longlong)_Buf1 + (uVar87 >> 1)) << 8) ^ 0xe7037ed1a0b428db;
              uVar76 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar49,8) ^
                       SUB168(ZEXT816(0xa0761d6478bd642f) * auVar49,0);
            }
          }
          else {
            auVar19._8_8_ = 0;
            auVar19._0_8_ = (ulonglong)(uint)*_Buf1 ^ 0xe7037ed1a0b428db;
            auVar50._8_8_ = 0;
            auVar50._0_8_ =
                 (ulonglong)*(uint *)((longlong)_Buf1 + (uVar87 - 4)) ^ 0xa0761d6478bd642f;
            uVar76 = SUB168(auVar19 * auVar50,8) ^ SUB168(auVar19 * auVar50,0);
          }
        }
        else {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *_Buf1 ^ 0xe7037ed1a0b428db;
          auVar37._8_8_ = 0;
          auVar37._0_8_ = *(ulonglong *)((longlong)_Buf1 + (uVar87 - 8)) ^ 0xa0761d6478bd642f;
          uVar76 = SUB168(auVar7 * auVar37,8) ^ SUB168(auVar7 * auVar37,0);
        }
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar87 ^ 0xe7037ed1a0b428db;
        auVar38._8_8_ = 0;
        auVar38._0_8_ = uVar76;
        uVar83 = SUB168(auVar8 * auVar38,8) ^ SUB168(auVar8 * auVar38,0);
      }
      else {
        if (uVar87 < 0x91) {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = _Buf1[1] ^ 0x8ebc6af09c88c6e3;
          auVar39._8_8_ = 0;
          auVar39._0_8_ = *_Buf1 ^ 0xe7037ed1a0b428db;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulonglong *)((longlong)_Buf1 + (uVar87 - 0x10)) ^ 0x589965cc75374cc3;
          auVar40._8_8_ = 0;
          auVar40._0_8_ = *(ulonglong *)((longlong)_Buf1 + (uVar87 - 8)) ^ 0x2d358dccaa6c78a5;
          uVar76 = SUB168(auVar10 * auVar40,0);
          uVar83 = SUB168(auVar9 * auVar39,8) ^ SUB168(auVar9 * auVar39,0) ^ uVar76 ^
                   SUB168(auVar10 * auVar40,8);
          if (0x20 < uVar87) {
            auVar11._8_8_ = 0;
            auVar11._0_8_ = _Buf1[3] ^ 0x4b33a62ed433d4a3;
            auVar41._8_8_ = 0;
            auVar41._0_8_ = _Buf1[2] ^ 0x8bb84b93962eacc9;
            uVar76 = SUB168(auVar11 * auVar41,0);
            uVar83 = uVar83 ^ SUB168(auVar11 * auVar41,8) ^ uVar76;
            if (0x30 < uVar87) {
              auVar12._8_8_ = 0;
              auVar12._0_8_ = _Buf1[5] ^ 0x2b63728e53473c2b;
              auVar42._8_8_ = 0;
              auVar42._0_8_ = _Buf1[4] ^ 0xa693c93927d87217;
              uVar76 = SUB168(auVar12 * auVar42,0);
              uVar83 = uVar83 ^ SUB168(auVar12 * auVar42,8) ^ uVar76;
              if (0x40 < uVar87) {
                auVar13._8_8_ = 0;
                auVar13._0_8_ = _Buf1[7] ^ 0xa9ccd81ed1b29359;
                auVar43._8_8_ = 0;
                auVar43._0_8_ = _Buf1[6] ^ 0x696cb2a95635a3c5;
                uVar76 = SUB168(auVar13 * auVar43,0);
                uVar83 = uVar83 ^ SUB168(auVar13 * auVar43,8) ^ uVar76;
                if (0x50 < uVar87) {
                  auVar14._8_8_ = 0;
                  auVar14._0_8_ = _Buf1[9] ^ 0x69a99c5c53b4ca2d;
                  auVar44._8_8_ = 0;
                  auVar44._0_8_ = _Buf1[8] ^ 0x5c2d66ace48db84d;
                  uVar76 = SUB168(auVar14 * auVar44,0);
                  uVar83 = uVar83 ^ SUB168(auVar14 * auVar44,8) ^ uVar76;
                  if (0x60 < uVar87) {
                    auVar15._8_8_ = 0;
                    auVar15._0_8_ = _Buf1[0xb] ^ 0x2b27f02dc3d4360f;
                    auVar45._8_8_ = 0;
                    auVar45._0_8_ = _Buf1[10] ^ 0x9a9c5a1b27d10f69;
                    uVar76 = SUB168(auVar15 * auVar45,0);
                    uVar83 = uVar83 ^ SUB168(auVar15 * auVar45,8) ^ uVar76;
                    if (0x70 < uVar87) {
                      auVar16._8_8_ = 0;
                      auVar16._0_8_ = _Buf1[0xd] ^ 0x966cd8878bb4b187;
                      auVar46._8_8_ = 0;
                      auVar46._0_8_ = _Buf1[0xc] ^ 0x2b39665c8d2d5553;
                      uVar76 = SUB168(auVar16 * auVar46,0);
                      uVar83 = uVar83 ^ SUB168(auVar16 * auVar46,8) ^ uVar76;
                      if (0x80 < uVar87) {
                        auVar17._8_8_ = 0;
                        auVar17._0_8_ = _Buf1[0xf] ^ 0xd1c5d24d63c959c9;
                        auVar47._8_8_ = 0;
                        auVar47._0_8_ = _Buf1[0xe] ^ 0xc6351e99932b1ee1;
                        uVar76 = SUB168(auVar17 * auVar47,0);
                        uVar83 = uVar83 ^ SUB168(auVar17 * auVar47,8) ^ uVar76;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          if (uVar87 < 0xc1) {
            local_b8 = (undefined8 *)uVar87;
            uVar81 = 0xa0761d6478bd642f;
            uVar89 = 0xa0761d6478bd642f;
            uVar83 = 0xa0761d6478bd642f;
            puVar80 = _Buf1;
LAB_26cf6d617:
            auVar20._8_8_ = 0;
            auVar20._0_8_ = *puVar80 ^ 0xe7037ed1a0b428db;
            auVar51._8_8_ = 0;
            auVar51._0_8_ = uVar83 ^ puVar80[1];
            local_a0 = SUB168(auVar20 * auVar51,8);
            local_a8 = SUB168(auVar20 * auVar51,0);
            uVar83 = local_a0 ^ local_a8;
            auVar21._8_8_ = 0;
            auVar21._0_8_ = puVar80[2] ^ 0x8ebc6af09c88c6e3;
            auVar52._8_8_ = 0;
            auVar52._0_8_ = uVar89 ^ puVar80[3];
            auVar22._8_8_ = 0;
            auVar22._0_8_ = puVar80[4] ^ 0x589965cc75374cc3;
            auVar53._8_8_ = 0;
            auVar53._0_8_ = uVar81 ^ puVar80[5];
            uVar81 = SUB168(auVar22 * auVar53,8) ^ SUB168(auVar22 * auVar53,0);
            local_a0 = SUB168(auVar21 * auVar52,8);
            local_a8 = SUB168(auVar21 * auVar52,0);
            uVar89 = local_a0 ^ local_a8;
            if ((longlong)local_b8 - 0x30U < 0x31) {
              local_b8 = (undefined8 *)((longlong)local_b8 - 0x30U);
              puVar79 = puVar80 + 6;
            }
            else {
              puVar79 = puVar80 + 0x12;
              local_b8 = (undefined8 *)((longlong)local_b8 + -0x90);
              auVar23._8_8_ = 0;
              auVar23._0_8_ = puVar80[6] ^ 0xe7037ed1a0b428db;
              auVar54._8_8_ = 0;
              auVar54._0_8_ = uVar83 ^ puVar80[7];
              auVar24._8_8_ = 0;
              auVar24._0_8_ = puVar80[8] ^ 0x8ebc6af09c88c6e3;
              auVar55._8_8_ = 0;
              auVar55._0_8_ = uVar89 ^ puVar80[9];
              local_80 = SUB168(auVar23 * auVar54,8);
              auVar25._8_8_ = 0;
              auVar25._0_8_ = puVar80[10] ^ 0x589965cc75374cc3;
              auVar56._8_8_ = 0;
              auVar56._0_8_ = uVar81 ^ puVar80[0xb];
              local_88 = SUB168(auVar23 * auVar54,0);
              auVar26._8_8_ = 0;
              auVar26._0_8_ = puVar80[0xc] ^ 0xe7037ed1a0b428db;
              auVar57._8_8_ = 0;
              auVar57._0_8_ = local_80 ^ local_88 ^ puVar80[0xd];
              uVar83 = SUB168(auVar26 * auVar57,8) ^ SUB168(auVar26 * auVar57,0);
              local_98._8_8_ = SUB168(auVar24 * auVar55,8);
              auVar27._8_8_ = 0;
              auVar27._0_8_ = puVar80[0xe] ^ 0x8ebc6af09c88c6e3;
              auVar58._8_8_ = 0;
              auVar58._0_8_ = local_98._8_8_ ^ local_98._0_8_ ^ puVar80[0xf];
              uVar89 = SUB168(auVar27 * auVar58,8) ^ SUB168(auVar27 * auVar58,0);
              local_a8 = SUB168(auVar25 * auVar56,0);
              local_a0 = SUB168(auVar25 * auVar56,8);
              auVar28._8_8_ = 0;
              auVar28._0_8_ = puVar80[0x10] ^ 0x589965cc75374cc3;
              auVar59._8_8_ = 0;
              auVar59._0_8_ = local_a0 ^ local_a8 ^ puVar80[0x11];
              uVar81 = SUB168(auVar28 * auVar59,8) ^ SUB168(auVar28 * auVar59,0);
              local_98 = auVar24 * auVar55;
            }
          }
          else {
            uVar83 = 0xa0761d6478bd642f;
            uVar90 = 0xa0761d6478bd642f;
            uVar94 = 0xa0761d6478bd642f;
            uVar81 = 0xa0761d6478bd642f;
            uVar89 = 0xa0761d6478bd642f;
            uVar92 = 0xa0761d6478bd642f;
            puVar80 = _Buf1;
            uVar76 = uVar87;
            do {
              puVar79 = puVar80 + 0xc;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = puVar80[1] ^ uVar92;
              auVar63._8_8_ = 0;
              auVar63._0_8_ = *puVar80 ^ 0xe7037ed1a0b428db;
              local_b0 = SUB168(auVar4 * auVar63,8);
              auVar32._8_8_ = 0;
              auVar32._0_8_ = puVar80[2] ^ 0x8ebc6af09c88c6e3;
              auVar64._8_8_ = 0;
              auVar64._0_8_ = uVar89 ^ puVar80[3];
              local_b8 = SUB168(auVar4 * auVar63,0);
              uVar92 = local_b0 ^ (ulonglong)local_b8;
              uVar89 = SUB168(auVar32 * auVar64,8) ^ SUB168(auVar32 * auVar64,0);
              auVar33._8_8_ = 0;
              auVar33._0_8_ = puVar80[4] ^ 0x589965cc75374cc3;
              auVar65._8_8_ = 0;
              auVar65._0_8_ = uVar81 ^ puVar80[5];
              uVar81 = SUB168(auVar33 * auVar65,8) ^ SUB168(auVar33 * auVar65,0);
              auVar34._8_8_ = 0;
              auVar34._0_8_ = puVar80[6] ^ 0x2d358dccaa6c78a5;
              auVar66._8_8_ = 0;
              auVar66._0_8_ = uVar94 ^ puVar80[7];
              uVar94 = SUB168(auVar34 * auVar66,8) ^ SUB168(auVar34 * auVar66,0);
              auVar35._8_8_ = 0;
              auVar35._0_8_ = puVar80[8] ^ 0x8bb84b93962eacc9;
              auVar67._8_8_ = 0;
              auVar67._0_8_ = uVar90 ^ puVar80[9];
              uVar90 = SUB168(auVar35 * auVar67,8) ^ SUB168(auVar35 * auVar67,0);
              auVar36._8_8_ = 0;
              auVar36._0_8_ = puVar80[10] ^ 0x4b33a62ed433d4a3;
              auVar68._8_8_ = 0;
              auVar68._0_8_ = uVar83 ^ puVar80[0xb];
              uVar76 = uVar76 - 0x60;
              uVar83 = SUB168(auVar36 * auVar68,8) ^ SUB168(auVar36 * auVar68,0);
              puVar80 = puVar79;
            } while (0x60 < uVar76);
            local_b8 = (undefined8 *)uVar76;
            uVar83 = uVar83 ^ uVar92 ^ uVar94 ^ uVar90;
            if (0x30 < uVar76) goto LAB_26cf6d617;
          }
          uVar81 = uVar81 ^ uVar83 ^ uVar89;
          if (0x10 < local_b8) {
            auVar29._8_8_ = 0;
            auVar29._0_8_ = *puVar79 ^ 0xe7037ed1a0b428db;
            auVar60._8_8_ = 0;
            auVar60._0_8_ = uVar81 ^ puVar79[1];
            uVar81 = SUB168(auVar29 * auVar60,8) ^ SUB168(auVar29 * auVar60,0);
            if (0x10 < (longlong)local_b8 - 0x10U) {
              auVar30._8_8_ = 0;
              auVar30._0_8_ = puVar79[2] ^ 0xe7037ed1a0b428db;
              auVar61._8_8_ = 0;
              auVar61._0_8_ = uVar81 ^ puVar79[3];
              uVar81 = SUB168(auVar30 * auVar61,8) ^ SUB168(auVar30 * auVar61,0);
            }
            uVar76 = (longlong)local_b8 - 0x11U & 0xfffffffffffffff0;
            puVar79 = (ulonglong *)((longlong)puVar79 + uVar76 + 0x10);
            local_b8 = (undefined8 *)(((longlong)local_b8 - 0x10U) - uVar76);
          }
          auVar31._8_8_ = 0;
          auVar31._0_8_ =
               *(ulonglong *)((longlong)puVar79 + (longlong)local_b8 + -8) ^ 0x589965cc75374cc3;
          auVar62._8_8_ = 0;
          auVar62._0_8_ =
               *(ulonglong *)((longlong)puVar79 + (longlong)local_b8 + -0x10) ^ 0x8ebc6af09c88c6e3;
          uVar76 = SUB168(auVar31 * auVar62,0);
          uVar83 = uVar81 ^ uVar76 ^ SUB168(auVar31 * auVar62,8);
        }
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar87 ^ 0xe7037ed1a0b428db;
        auVar48._8_8_ = 0;
        auVar48._0_8_ = uVar83;
        uVar83 = SUB168(auVar18 * auVar48,8) ^ SUB168(auVar18 * auVar48,0);
      }
      uVar88 = (undefined4)(uVar76 >> 0x20);
      uVar96 = *(undefined4 *)(&DAT_26d117640 + (uVar83 & 0xff) * 4);
      uVar89 = uVar83 >> ((ulonglong)*(byte *)((longlong)param_1 + 0x3a) & 0x3f);
      auVar95._4_4_ = uVar96;
      auVar95._0_4_ = uVar96;
      auVar95._8_4_ = uVar96;
      auVar95._12_4_ = uVar96;
      pauVar93 = (undefined1 (*) [16])((uVar89 & 0xffffffff) * 0x58 + param_1[3]);
      auVar4 = vpcmpeqb_avx(auVar95,*pauVar93);
      uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
      uVar91 = (uint)uVar5;
      local_70 = uVar82;
      if (uVar5 != 0) {
        lVar75 = *param_1;
        local_b8 = (undefined8 *)uVar89;
        do {
          uVar85 = 0;
          for (uVar6 = uVar91; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar85 = uVar85 + 1;
          }
          uVar81 = (ulonglong)*(uint *)(pauVar93[1] + (ulonglong)uVar85 * 4 + 8);
          if ((uVar87 == *(ulonglong *)(lVar75 + uVar81 * 0x18)) &&
             ((uVar87 == 0 ||
              (uVar76 = uVar87, iVar72 = memcmp(_Buf1,*(void **)(lVar75 + 8 + uVar81 * 0x18),uVar87)
              , iVar72 == 0)))) goto LAB_26cf6d232;
          uVar88 = (undefined4)(uVar76 >> 0x20);
          uVar91 = uVar91 - 1 & uVar91;
        } while (uVar91 != 0);
      }
      local_68 = uVar87;
      local_60 = _Buf1;
      FUN_26d04e580(param_1,uVar83,CONCAT44(uVar88,uVar96),uVar89 & 0xffffffff,&local_68,&local_70);
LAB_26cf6d232:
      uVar82 = uVar82 + 1;
      param_2 = param_2 + 8;
    } while (uVar82 != uVar1);
  }
  param_1[0xb] = 0;
  return;
}


/* Address: 26cf6d980; Name: FUN_26cf6d980; Status: ok */

void FUN_26cf6d980(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  void *_Memory;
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
  float fVar28;
  undefined1 auVar29 [16];
  ushort uVar30;
  uint uVar31;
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
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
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
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined8 uVar139;
  undefined8 uVar140;
  undefined *puVar141;
  int iVar142;
  longlong lVar143;
  undefined8 *puVar144;
  undefined8 *puVar145;
  undefined8 *puVar146;
  undefined8 *puVar147;
  undefined8 *puVar148;
  undefined8 *puVar149;
  ulonglong uVar150;
  ulonglong *puVar151;
  ulonglong *puVar152;
  ulonglong uVar153;
  ulonglong uVar154;
  longlong lVar155;
  ulonglong uVar156;
  byte bVar157;
  undefined8 *puVar159;
  ulonglong *puVar160;
  ulonglong uVar161;
  ulonglong uVar162;
  ulonglong uVar163;
  undefined4 uVar164;
  ulonglong uVar165;
  undefined1 (*pauVar166) [16];
  ulonglong uVar167;
  undefined8 *puVar168;
  uint uVar169;
  ulonglong uVar170;
  longlong *plVar171;
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined4 uVar174;
  undefined1 auVar175 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar176 [64];
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  undefined8 *local_f0;
  longlong local_d8;
  ulonglong local_b8;
  ulonglong *local_b0;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong *local_90;
  ulonglong local_88;
  ulonglong *local_80;
  undefined1 local_68 [16];
  uint uVar158;
  
  local_68 = in_ZMM7._0_16_;
  uVar4 = param_2[1];
  local_f0 = (undefined8 *)*param_2;
  if ((param_1[4] != param_1[3]) && (param_1[4] = param_1[3], param_1[7] != 0)) {
    uVar153 = 0;
    pauVar166 = (undefined1 (*) [16])param_1[6];
    do {
      *(undefined8 *)pauVar166[1] = 0;
      uVar153 = uVar153 + 1;
      *pauVar166 = (undefined1  [16])0x0;
      pauVar166 = (undefined1 (*) [16])(pauVar166[5] + 8);
    } while (uVar153 < (ulonglong)param_1[7]);
  }
  param_1[0xe] = 0;
  FUN_26d04fa80(param_1 + 3,uVar4);
  puVar141 = PTR_DAT_26d0905c8;
  uVar174 = DAT_26d08c19c;
  puVar149 = (undefined8 *)param_1[1];
  puVar146 = (undefined8 *)*param_1;
  lVar143 = (longlong)puVar149 - (longlong)puVar146 >> 5;
  if ((ulonglong)(lVar143 * -0x5555555555555555) < uVar4) {
    uVar154 = uVar4 + lVar143 * 0x5555555555555555;
    puVar145 = puVar149;
    uVar153 = uVar154;
    if ((ulonglong)((param_1[2] - (longlong)puVar149 >> 5) * -0x5555555555555555) < uVar154) {
      if (lVar143 * 0x5555555555555555 + 0x155555555555555U < uVar154) {
LAB_26cf6f52d:
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_default_append");
      }
      uVar153 = lVar143 * 0x5555555555555556;
      if ((ulonglong)(lVar143 * 0x5555555555555556) < uVar4) {
        uVar153 = uVar4;
      }
      if (0x155555555555555 < uVar153) {
        uVar153 = 0x155555555555555;
      }
      puVar147 = (undefined8 *)FUN_26d073360(uVar153 * 0x60);
      puVar141 = PTR_DAT_26d0905c8;
      uVar174 = DAT_26d08c19c;
      puVar145 = (undefined8 *)((longlong)puVar147 + ((longlong)puVar149 - (longlong)puVar146));
      puVar148 = puVar145;
      do {
        puVar148[4] = 0;
        puVar148[5] = 0;
        puVar148[6] = 0;
        puVar148[7] = 0;
        puVar144 = puVar148 + 0xc;
        *puVar148 = 0;
        puVar148[1] = 0;
        puVar148[2] = 0;
        puVar148[3] = 0;
        puVar148[8] = 0;
        puVar148[9] = 0;
        puVar148[10] = 0;
        puVar148[0xb] = 0;
        puVar148[3] = puVar141;
        *(undefined4 *)((longlong)puVar148 + 0x34) = uVar174;
        *(undefined1 *)((longlong)puVar148 + 0x3a) = 0x3e;
        puVar148 = puVar144;
      } while (puVar144 != puVar145 + uVar154 * 0xc);
      if (puVar149 != puVar146) {
        auVar175._8_8_ = 0;
        auVar175._0_8_ = puVar141;
        auVar175 = vpslldq_avx(auVar175,8);
        auVar176 = ZEXT1664(auVar175);
        puVar145 = puVar146;
        puVar148 = puVar147;
        do {
          uVar5 = *puVar145;
          *puVar145 = 0;
          uVar174 = *(undefined4 *)((longlong)puVar145 + 0x34);
          *puVar148 = uVar5;
          puVar148[1] = puVar145[1];
          puVar148[2] = puVar145[2];
          *(undefined1 (*) [16])(puVar145 + 2) = auVar176._0_16_;
          puVar148[3] = puVar145[3];
          uVar5 = puVar145[4];
          puVar145[4] = 0;
          puVar148[4] = uVar5;
          uVar5 = puVar145[5];
          *(undefined4 *)((longlong)puVar148 + 0x34) = uVar174;
          puVar148[5] = uVar5;
          *(undefined4 *)(puVar148 + 6) = *(undefined4 *)(puVar145 + 6);
          *(undefined1 *)((longlong)puVar148 + 0x3a) = *(undefined1 *)((longlong)puVar145 + 0x3a);
          if (puVar145[4] != 0) {
            auVar176 = ZEXT1664(auVar176._0_16_);
            free((void *)puVar145[3]);
            puVar145[3] = puVar141;
          }
          uVar139 = puVar145[8];
          uVar140 = puVar145[9];
          _Memory = (void *)*puVar145;
          puVar148[10] = puVar145[10];
          uVar5 = puVar145[0xb];
          puVar148[8] = uVar139;
          puVar148[9] = uVar140;
          puVar148[0xb] = uVar5;
          if (_Memory != (void *)0x0) {
            auVar176 = ZEXT1664(auVar176._0_16_);
            free(_Memory);
          }
          puVar145 = puVar145 + 0xc;
          puVar148 = puVar148 + 0xc;
        } while (puVar149 != puVar145);
      }
      if (puVar146 != (undefined8 *)0x0) {
        free(puVar146);
      }
      *param_1 = (longlong)puVar147;
      puVar149 = puVar147 + uVar4 * 0xc;
      param_1[1] = (longlong)puVar149;
      param_1[2] = (longlong)(puVar147 + uVar153 * 0xc);
      puVar146 = puVar147;
    }
    else {
      do {
        puVar145[4] = 0;
        puVar145[5] = 0;
        puVar145[6] = 0;
        puVar145[7] = 0;
        *puVar145 = 0;
        puVar145[1] = 0;
        puVar145[2] = 0;
        puVar145[3] = 0;
        puVar145[8] = 0;
        puVar145[9] = 0;
        puVar145[10] = 0;
        puVar145[0xb] = 0;
        puVar145[3] = puVar141;
        *(undefined4 *)((longlong)puVar145 + 0x34) = uVar174;
        *(undefined1 *)((longlong)puVar145 + 0x3a) = 0x3e;
        uVar153 = uVar153 - 1;
        puVar145 = puVar145 + 0xc;
      } while (uVar153 != 0);
      puVar149 = puVar149 + (uVar154 * 3 + -3) * 4 + 0xc;
      param_1[1] = (longlong)puVar149;
    }
    if (uVar4 < (ulonglong)(((longlong)puVar149 - (longlong)puVar146 >> 5) * -0x5555555555555555))
    goto LAB_26cf6da8b;
  }
  else {
    if (uVar4 < (ulonglong)(lVar143 * -0x5555555555555555)) {
LAB_26cf6da8b:
      lVar143 = uVar4 * 0x60;
      uVar153 = uVar4;
      do {
        plVar171 = (longlong *)((longlong)puVar146 + lVar143);
        if ((plVar171[1] != *plVar171) && (plVar171[1] = *plVar171, plVar171[4] != 0)) {
          uVar154 = 0;
          pauVar166 = (undefined1 (*) [16])plVar171[3];
          do {
            *(undefined8 *)pauVar166[1] = 0;
            uVar154 = uVar154 + 1;
            *pauVar166 = (undefined1  [16])0x0;
            pauVar166 = (undefined1 (*) [16])(pauVar166[5] + 8);
          } while (uVar154 < (ulonglong)plVar171[4]);
        }
        uVar154 = plVar171[0xb];
        if ((uVar154 & 0x3ffffffffffffff) != 0) {
          puVar149 = (undefined8 *)plVar171[8];
          puVar146 = puVar149;
          do {
            puVar145 = puVar146 + 8;
            *(undefined1 *)*puVar146 = 0;
            puVar146[1] = 0;
            *(undefined1 *)puVar146[4] = 0;
            puVar146[5] = 0;
            puVar146 = puVar145;
          } while (puVar145 != puVar149 + uVar154 * 8);
        }
        puVar146 = (undefined8 *)*param_1;
        lVar155 = param_1[1];
        uVar153 = uVar153 + 1;
        lVar143 = lVar143 + 0x60;
        plVar171[0xb] = 0;
      } while (uVar153 < (ulonglong)((lVar155 - (longlong)puVar146 >> 5) * -0x5555555555555555));
    }
    if (uVar4 == 0) goto LAB_26cf6e24f;
  }
  auVar176 = ZEXT464((uint)DAT_26d08c198);
  uVar153 = 0;
  local_d8 = 0;
  do {
    auVar175 = auVar176._0_16_;
    uVar154 = local_f0[1];
    puVar160 = (ulonglong *)*local_f0;
    if (uVar154 < 0x11) {
      if (uVar154 < 8) {
        if (uVar154 < 4) {
          if (uVar154 == 0) {
            uVar163 = 0x1ff5c2923a788d2c;
          }
          else {
            auVar110._8_8_ = 0;
            auVar110._0_8_ =
                 ((ulonglong)*(byte *)((longlong)puVar160 + (uVar154 - 1)) |
                  (ulonglong)(byte)*puVar160 << 0x10 |
                 (ulonglong)*(byte *)((longlong)puVar160 + (uVar154 >> 1)) << 8) ^
                 0xe7037ed1a0b428db;
            uVar163 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar110,8) ^
                      SUB168(ZEXT816(0xa0761d6478bd642f) * auVar110,0);
          }
        }
        else {
          auVar69._8_8_ = 0;
          auVar69._0_8_ = (ulonglong)(uint)*puVar160 ^ 0xe7037ed1a0b428db;
          auVar123._8_8_ = 0;
          auVar123._0_8_ =
               (ulonglong)*(uint *)((longlong)puVar160 + (uVar154 - 4)) ^ 0xa0761d6478bd642f;
          uVar163 = SUB168(auVar69 * auVar123,8) ^ SUB168(auVar69 * auVar123,0);
        }
      }
      else {
        auVar32._8_8_ = 0;
        auVar32._0_8_ = *puVar160 ^ 0xe7037ed1a0b428db;
        auVar85._8_8_ = 0;
        auVar85._0_8_ = *(ulonglong *)((longlong)puVar160 + (uVar154 - 8)) ^ 0xa0761d6478bd642f;
        uVar163 = SUB168(auVar32 * auVar85,8) ^ SUB168(auVar32 * auVar85,0);
      }
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uVar154 ^ 0xe7037ed1a0b428db;
      auVar86._8_8_ = 0;
      auVar86._0_8_ = uVar163;
      uVar161 = SUB168(auVar33 * auVar86,8) ^ SUB168(auVar33 * auVar86,0);
    }
    else if (uVar154 < 0x91) {
      auVar47._8_8_ = 0;
      auVar47._0_8_ = puVar160[1] ^ 0x8ebc6af09c88c6e3;
      auVar100._8_8_ = 0;
      auVar100._0_8_ = *puVar160 ^ 0xe7037ed1a0b428db;
      uVar163 = SUB168(auVar47 * auVar100,0);
      auVar48._8_8_ = 0;
      auVar48._0_8_ = *(ulonglong *)((longlong)puVar160 + (uVar154 - 8)) ^ 0x2d358dccaa6c78a5;
      auVar101._8_8_ = 0;
      auVar101._0_8_ = *(ulonglong *)((longlong)puVar160 + (uVar154 - 0x10)) ^ 0x589965cc75374cc3;
      uVar161 = SUB168(auVar47 * auVar100,8) ^ uVar163 ^ SUB168(auVar48 * auVar101,0) ^
                SUB168(auVar48 * auVar101,8);
      if (((((0x20 < uVar154) &&
            (auVar49._8_8_ = 0, auVar49._0_8_ = puVar160[3] ^ 0x4b33a62ed433d4a3, auVar102._8_8_ = 0
            , auVar102._0_8_ = puVar160[2] ^ 0x8bb84b93962eacc9,
            uVar161 = uVar161 ^ SUB168(auVar49 * auVar102,0) ^ SUB168(auVar49 * auVar102,8),
            0x30 < uVar154)) &&
           (auVar50._8_8_ = 0, auVar50._0_8_ = puVar160[5] ^ 0x2b63728e53473c2b, auVar103._8_8_ = 0,
           auVar103._0_8_ = puVar160[4] ^ 0xa693c93927d87217,
           uVar161 = uVar161 ^ SUB168(auVar50 * auVar103,0) ^ SUB168(auVar50 * auVar103,8),
           0x40 < uVar154)) &&
          ((auVar51._8_8_ = 0, auVar51._0_8_ = puVar160[7] ^ 0xa9ccd81ed1b29359, auVar104._8_8_ = 0,
           auVar104._0_8_ = puVar160[6] ^ 0x696cb2a95635a3c5,
           uVar161 = uVar161 ^ SUB168(auVar51 * auVar104,0) ^ SUB168(auVar51 * auVar104,8),
           0x50 < uVar154 &&
           (auVar52._8_8_ = 0, auVar52._0_8_ = puVar160[9] ^ 0x69a99c5c53b4ca2d, auVar105._8_8_ = 0,
           auVar105._0_8_ = puVar160[8] ^ 0x5c2d66ace48db84d,
           uVar161 = uVar161 ^ SUB168(auVar52 * auVar105,0) ^ SUB168(auVar52 * auVar105,8),
           0x60 < uVar154)))) &&
         ((auVar53._8_8_ = 0, auVar53._0_8_ = puVar160[0xb] ^ 0x2b27f02dc3d4360f, auVar106._8_8_ = 0
          , auVar106._0_8_ = puVar160[10] ^ 0x9a9c5a1b27d10f69,
          uVar161 = uVar161 ^ SUB168(auVar53 * auVar106,0) ^ SUB168(auVar53 * auVar106,8),
          0x70 < uVar154 &&
          (auVar54._8_8_ = 0, auVar54._0_8_ = puVar160[0xd] ^ 0x966cd8878bb4b187, auVar107._8_8_ = 0
          , auVar107._0_8_ = puVar160[0xc] ^ 0x2b39665c8d2d5553,
          uVar161 = uVar161 ^ SUB168(auVar54 * auVar107,0) ^ SUB168(auVar54 * auVar107,8),
          0x80 < uVar154)))) {
        auVar55._8_8_ = 0;
        auVar55._0_8_ = puVar160[0xf] ^ 0xd1c5d24d63c959c9;
        auVar108._8_8_ = 0;
        auVar108._0_8_ = puVar160[0xe] ^ 0xc6351e99932b1ee1;
        uVar161 = uVar161 ^ SUB168(auVar55 * auVar108,0) ^ SUB168(auVar55 * auVar108,8);
      }
      auVar56._8_8_ = 0;
      auVar56._0_8_ = uVar154 ^ 0xe7037ed1a0b428db;
      auVar109._8_8_ = 0;
      auVar109._0_8_ = uVar161;
      uVar161 = SUB168(auVar56 * auVar109,8) ^ SUB168(auVar56 * auVar109,0);
    }
    else {
      if (uVar154 < 0xc1) {
        uVar156 = 0xa0761d6478bd642f;
        uVar170 = 0xa0761d6478bd642f;
        uVar161 = 0xa0761d6478bd642f;
        puVar152 = puVar160;
        uVar150 = uVar154;
LAB_26cf6f0b5:
        auVar72._8_8_ = 0;
        auVar72._0_8_ = *puVar152 ^ 0xe7037ed1a0b428db;
        auVar126._8_8_ = 0;
        auVar126._0_8_ = puVar152[1] ^ uVar161;
        local_140 = SUB168(auVar72 * auVar126,8);
        local_148 = SUB168(auVar72 * auVar126,0);
        uVar161 = local_140 ^ local_148;
        auVar73._8_8_ = 0;
        auVar73._0_8_ = puVar152[2] ^ 0x8ebc6af09c88c6e3;
        auVar127._8_8_ = 0;
        auVar127._0_8_ = puVar152[3] ^ uVar170;
        local_140 = SUB168(auVar73 * auVar127,8);
        local_148 = SUB168(auVar73 * auVar127,0);
        uVar170 = local_140 ^ local_148;
        auVar74._8_8_ = 0;
        auVar74._0_8_ = puVar152[4] ^ 0x589965cc75374cc3;
        auVar128._8_8_ = 0;
        auVar128._0_8_ = puVar152[5] ^ uVar156;
        uVar163 = uVar150 - 0x30;
        local_140 = SUB168(auVar74 * auVar128,8);
        local_148 = SUB168(auVar74 * auVar128,0);
        uVar156 = local_140 ^ local_148;
        if (uVar163 < 0x31) {
          puVar151 = puVar152 + 6;
        }
        else {
          uVar163 = uVar150 - 0x90;
          puVar151 = puVar152 + 0x12;
          auVar75._8_8_ = 0;
          auVar75._0_8_ = puVar152[7] ^ uVar161;
          auVar129._8_8_ = 0;
          auVar129._0_8_ = puVar152[6] ^ 0xe7037ed1a0b428db;
          auVar76._8_8_ = 0;
          auVar76._0_8_ = puVar152[9] ^ uVar170;
          auVar130._8_8_ = 0;
          auVar130._0_8_ = puVar152[8] ^ 0x8ebc6af09c88c6e3;
          auVar77._8_8_ = 0;
          auVar77._0_8_ = puVar152[0xb] ^ uVar156;
          auVar131._8_8_ = 0;
          auVar131._0_8_ = puVar152[10] ^ 0x589965cc75374cc3;
          local_120 = SUB168(auVar75 * auVar129,8);
          local_128 = SUB168(auVar75 * auVar129,0);
          local_148 = SUB168(auVar77 * auVar131,0);
          auVar78._8_8_ = 0;
          auVar78._0_8_ = local_120 ^ local_128 ^ puVar152[0xd];
          auVar132._8_8_ = 0;
          auVar132._0_8_ = puVar152[0xc] ^ 0xe7037ed1a0b428db;
          uVar161 = SUB168(auVar78 * auVar132,8) ^ SUB168(auVar78 * auVar132,0);
          auVar79._8_8_ = 0;
          auVar79._0_8_ =
               SUB168(auVar76 * auVar130,8) ^ SUB168(auVar76 * auVar130,0) ^ puVar152[0xf];
          auVar133._8_8_ = 0;
          auVar133._0_8_ = puVar152[0xe] ^ 0x8ebc6af09c88c6e3;
          local_140 = SUB168(auVar77 * auVar131,8);
          uVar170 = SUB168(auVar79 * auVar133,8) ^ SUB168(auVar79 * auVar133,0);
          auVar80._8_8_ = 0;
          auVar80._0_8_ = local_140 ^ local_148 ^ puVar152[0x11];
          auVar134._8_8_ = 0;
          auVar134._0_8_ = puVar152[0x10] ^ 0x589965cc75374cc3;
          uVar156 = SUB168(auVar80 * auVar134,8) ^ SUB168(auVar80 * auVar134,0);
        }
      }
      else {
        uVar161 = 0xa0761d6478bd642f;
        uVar165 = 0xa0761d6478bd642f;
        uVar162 = 0xa0761d6478bd642f;
        uVar156 = 0xa0761d6478bd642f;
        uVar170 = 0xa0761d6478bd642f;
        uVar150 = 0xa0761d6478bd642f;
        puVar152 = puVar160;
        uVar163 = uVar154;
        do {
          uVar163 = uVar163 - 0x60;
          puVar151 = puVar152 + 0xc;
          auVar83._8_8_ = 0;
          auVar83._0_8_ = puVar152[1] ^ uVar150;
          auVar137._8_8_ = 0;
          auVar137._0_8_ = *puVar152 ^ 0xe7037ed1a0b428db;
          local_140 = SUB168(auVar83 * auVar137,8);
          local_148 = SUB168(auVar83 * auVar137,0);
          uVar150 = local_140 ^ local_148;
          auVar84._8_8_ = 0;
          auVar84._0_8_ = puVar152[3] ^ uVar170;
          auVar138._8_8_ = 0;
          auVar138._0_8_ = puVar152[2] ^ 0x8ebc6af09c88c6e3;
          local_140 = SUB168(auVar84 * auVar138,8);
          local_148 = SUB168(auVar84 * auVar138,0);
          uVar170 = local_140 ^ local_148;
          auVar29._8_8_ = 0;
          auVar29._0_8_ = puVar152[4] ^ 0x589965cc75374cc3;
          auVar24._8_8_ = 0;
          auVar24._0_8_ = uVar156 ^ puVar152[5];
          uVar156 = SUB168(auVar29 * auVar24,8) ^ SUB168(auVar29 * auVar24,0);
          auVar14._8_8_ = 0;
          auVar14._0_8_ = puVar152[6] ^ 0x2d358dccaa6c78a5;
          auVar25._8_8_ = 0;
          auVar25._0_8_ = uVar162 ^ puVar152[7];
          uVar162 = SUB168(auVar14 * auVar25,8) ^ SUB168(auVar14 * auVar25,0);
          auVar15._8_8_ = 0;
          auVar15._0_8_ = puVar152[8] ^ 0x8bb84b93962eacc9;
          auVar26._8_8_ = 0;
          auVar26._0_8_ = uVar165 ^ puVar152[9];
          uVar165 = SUB168(auVar15 * auVar26,8) ^ SUB168(auVar15 * auVar26,0);
          auVar16._8_8_ = 0;
          auVar16._0_8_ = puVar152[10] ^ 0x4b33a62ed433d4a3;
          auVar27._8_8_ = 0;
          auVar27._0_8_ = uVar161 ^ puVar152[0xb];
          uVar161 = SUB168(auVar16 * auVar27,8) ^ SUB168(auVar16 * auVar27,0);
          puVar152 = puVar151;
        } while (0x60 < uVar163);
        uVar161 = uVar161 ^ uVar150 ^ uVar162 ^ uVar165;
        uVar150 = uVar163;
        if (0x30 < uVar163) goto LAB_26cf6f0b5;
      }
      uVar156 = uVar156 ^ uVar161 ^ uVar170;
      if (0x10 < uVar163) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = *puVar151 ^ 0xe7037ed1a0b428db;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar156 ^ puVar151[1];
        uVar156 = SUB168(auVar12 * auVar22,8) ^ SUB168(auVar12 * auVar22,0);
        if (0x10 < uVar163 - 0x10) {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = puVar151[2] ^ 0xe7037ed1a0b428db;
          auVar23._8_8_ = 0;
          auVar23._0_8_ = uVar156 ^ puVar151[3];
          uVar156 = SUB168(auVar13 * auVar23,8) ^ SUB168(auVar13 * auVar23,0);
        }
        uVar161 = uVar163 - 0x11 & 0xfffffffffffffff0;
        uVar163 = (uVar163 - 0x10) - uVar161;
        puVar151 = (ulonglong *)((longlong)puVar151 + uVar161 + 0x10);
      }
      auVar81._8_8_ = 0;
      auVar81._0_8_ = *(ulonglong *)((longlong)puVar151 + (uVar163 - 8)) ^ 0x589965cc75374cc3;
      auVar135._8_8_ = 0;
      auVar135._0_8_ = *(ulonglong *)((longlong)puVar151 + (uVar163 - 0x10)) ^ 0x8ebc6af09c88c6e3;
      auVar82._8_8_ = 0;
      auVar82._0_8_ = uVar154 ^ 0xe7037ed1a0b428db;
      auVar136._8_8_ = 0;
      auVar136._0_8_ = uVar156 ^ SUB168(auVar81 * auVar135,0) ^ SUB168(auVar81 * auVar135,8);
      uVar161 = SUB168(auVar82 * auVar136,8) ^ SUB168(auVar82 * auVar136,0);
    }
    uVar164 = (undefined4)(uVar163 >> 0x20);
    uVar174 = *(undefined4 *)(&DAT_26d117640 + (uVar161 & 0xff) * 4);
    auVar172._4_4_ = uVar174;
    auVar172._0_4_ = uVar174;
    auVar172._8_4_ = uVar174;
    auVar172._12_4_ = uVar174;
    uVar170 = uVar161 >> ((ulonglong)*(byte *)((longlong)param_1 + 0x52) & 0x3f);
    pauVar166 = (undefined1 (*) [16])((uVar170 & 0xffffffff) * 0x58 + param_1[6]);
    auVar29 = vpcmpeqb_avx(auVar172,*pauVar166);
    uVar30 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar29[0xf] >> 7) << 0xf;
    uVar169 = (uint)uVar30;
    local_a0 = uVar153;
    if (uVar30 != 0) {
      lVar143 = param_1[3];
      do {
        uVar158 = 0;
        for (uVar31 = uVar169; (uVar31 & 1) == 0; uVar31 = uVar31 >> 1 | 0x80000000) {
          uVar158 = uVar158 + 1;
        }
        uVar156 = (ulonglong)*(uint *)(pauVar166[1] + (ulonglong)uVar158 * 4 + 8);
        if (uVar154 == *(ulonglong *)(lVar143 + uVar156 * 0x18)) {
          if (uVar154 == 0) goto LAB_26cf6dd1b;
          auVar176 = ZEXT1664(auVar176._0_16_);
          uVar163 = uVar154;
          iVar142 = memcmp(puVar160,*(void **)(lVar143 + 8 + uVar156 * 0x18),uVar154);
          if (iVar142 == 0) goto LAB_26cf6dd1b;
        }
        auVar175 = auVar176._0_16_;
        uVar164 = (undefined4)(uVar163 >> 0x20);
        uVar169 = uVar169 - 1 & uVar169;
      } while (uVar169 != 0);
    }
    auVar176 = ZEXT1664(auVar175);
    local_98 = uVar154;
    local_90 = puVar160;
    FUN_26d04e580(param_1 + 3,uVar161,CONCAT44(uVar164,uVar174),uVar170 & 0xffffffff,&local_98,
                  &local_a0);
LAB_26cf6dd1b:
    plVar171 = (longlong *)(local_d8 + *param_1);
    puVar149 = (undefined8 *)local_f0[8];
    lVar143 = local_f0[9] - (longlong)puVar149;
    lVar155 = lVar143 >> 3;
    uVar154 = lVar155 * -0x71c71c71c71c71c7;
    if ((plVar171[1] != *plVar171) && (plVar171[1] = *plVar171, plVar171[4] != 0)) {
      uVar163 = 0;
      pauVar166 = (undefined1 (*) [16])plVar171[3];
      do {
        *(undefined8 *)pauVar166[1] = 0;
        uVar163 = uVar163 + 1;
        *pauVar166 = (undefined1  [16])0x0;
        pauVar166 = (undefined1 (*) [16])(pauVar166[5] + 8);
      } while (uVar163 < (ulonglong)plVar171[4]);
    }
    puVar146 = (undefined8 *)plVar171[9];
    puVar145 = (undefined8 *)plVar171[8];
    plVar171[0xb] = 0;
    uVar163 = (longlong)puVar146 - (longlong)puVar145 >> 6;
    if (uVar163 < uVar154) {
      uVar170 = uVar154 - uVar163;
      puVar148 = puVar146;
      uVar161 = uVar170;
      if ((ulonglong)(plVar171[10] - (longlong)puVar146 >> 6) < uVar170) {
        if (0x1ffffffffffffff - uVar163 < uVar170) goto LAB_26cf6f52d;
        uVar161 = uVar163 * 2;
        if (uVar163 * 2 < uVar154) {
          uVar161 = uVar154;
        }
        if (0x1ffffffffffffff < uVar161) {
          uVar161 = 0x1ffffffffffffff;
        }
        auVar176 = ZEXT1664(auVar176._0_16_);
        puVar147 = (undefined8 *)FUN_26d073360(uVar161 * 0x40);
        puVar144 = (undefined8 *)(((longlong)puVar146 - (longlong)puVar145) + (longlong)puVar147);
        puVar148 = puVar144;
        do {
          *puVar148 = 0;
          puVar148[1] = 0;
          puVar148[2] = 0;
          puVar148[3] = 0;
          *puVar148 = puVar148 + 2;
          puVar159 = puVar148 + 8;
          puVar148[4] = 0;
          puVar148[5] = 0;
          puVar148[6] = 0;
          puVar148[7] = 0;
          puVar148[4] = puVar148 + 6;
          puVar148 = puVar159;
        } while (puVar159 != puVar144 + uVar170 * 8);
        if (puVar146 != puVar145) {
          puVar148 = puVar145 + 6;
          puVar144 = puVar145 + 2;
          puVar159 = puVar145;
          puVar168 = puVar147;
          do {
            puVar2 = puVar168 + 2;
            *puVar168 = puVar2;
            if ((undefined8 *)*puVar159 == puVar144) {
              uVar163 = puVar159[1] + 1;
              uVar169 = (uint)uVar163;
              if (uVar169 < 0x10) {
                if (uVar169 < 8) {
                  if (uVar169 < 4) {
                    if (uVar169 < 2) {
                      *(undefined1 *)puVar2 = *(undefined1 *)puVar144;
                    }
                    else {
                      uVar3 = *(undefined2 *)((longlong)puVar144 + ((uVar163 & 0xffffffff) - 2));
                      *(undefined2 *)puVar2 = *(undefined2 *)puVar144;
                      *(undefined2 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 0xe) = uVar3;
                    }
                  }
                  else {
                    uVar174 = *(undefined4 *)((longlong)puVar144 + ((uVar163 & 0xffffffff) - 4));
                    *(undefined4 *)puVar2 = *(undefined4 *)puVar144;
                    *(undefined4 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 0xc) = uVar174;
                  }
                }
                else {
                  uVar5 = *(undefined8 *)((longlong)puVar144 + ((uVar163 & 0xffffffff) - 8));
                  *puVar2 = *puVar144;
                  *(undefined8 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 8) = uVar5;
                }
              }
              else {
                uVar5 = puVar144[1];
                puVar1 = (undefined8 *)((longlong)puVar144 + ((uVar163 & 0xffffffff) - 0x10));
                uVar139 = *puVar1;
                uVar140 = puVar1[1];
                *puVar2 = *puVar144;
                puVar168[3] = uVar5;
                puVar2 = (undefined8 *)((longlong)puVar168 + (uVar163 & 0xffffffff));
                *puVar2 = uVar139;
                puVar2[1] = uVar140;
              }
            }
            else {
              *puVar168 = (undefined8 *)*puVar159;
              puVar168[2] = puVar159[2];
            }
            uVar5 = puVar159[1];
            puVar2 = puVar168 + 6;
            *puVar159 = puVar144;
            puVar159[1] = 0;
            puVar168[1] = uVar5;
            *(undefined1 *)(puVar159 + 2) = 0;
            puVar168[4] = puVar2;
            if ((undefined8 *)puVar159[4] == puVar148) {
              uVar163 = puVar159[5] + 1;
              uVar169 = (uint)uVar163;
              if (uVar169 < 0x10) {
                if (uVar169 < 8) {
                  if (uVar169 < 4) {
                    if (uVar169 < 2) {
                      *(undefined1 *)puVar2 = *(undefined1 *)puVar148;
                    }
                    else {
                      uVar3 = *(undefined2 *)((longlong)puVar148 + ((uVar163 & 0xffffffff) - 2));
                      *(undefined2 *)puVar2 = *(undefined2 *)puVar148;
                      *(undefined2 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 0x2e) = uVar3;
                    }
                  }
                  else {
                    uVar174 = *(undefined4 *)((longlong)puVar148 + ((uVar163 & 0xffffffff) - 4));
                    *(undefined4 *)puVar2 = *(undefined4 *)puVar148;
                    *(undefined4 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 0x2c) = uVar174;
                  }
                }
                else {
                  uVar5 = *(undefined8 *)((longlong)puVar148 + ((uVar163 & 0xffffffff) - 8));
                  *puVar2 = *puVar148;
                  *(undefined8 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 0x28) = uVar5;
                }
              }
              else {
                uVar5 = puVar148[1];
                puVar1 = (undefined8 *)((longlong)puVar148 + ((uVar163 & 0xffffffff) - 0x10));
                uVar139 = *puVar1;
                uVar140 = puVar1[1];
                *puVar2 = *puVar148;
                puVar168[7] = uVar5;
                puVar2 = (undefined8 *)((longlong)puVar168 + (uVar163 & 0xffffffff) + 0x20);
                *puVar2 = uVar139;
                puVar2[1] = uVar140;
              }
            }
            else {
              puVar168[4] = (undefined8 *)puVar159[4];
              puVar168[6] = puVar159[6];
            }
            puVar2 = (undefined8 *)*puVar159;
            puVar168[5] = puVar159[5];
            if (puVar2 != puVar144) {
              auVar176 = ZEXT1664(auVar176._0_16_);
              free(puVar2);
            }
            puVar159 = puVar159 + 8;
            puVar168 = puVar168 + 8;
            puVar144 = puVar144 + 8;
            puVar148 = puVar148 + 8;
          } while (puVar146 != puVar159);
        }
        if (puVar145 != (undefined8 *)0x0) {
          auVar176 = ZEXT1664(auVar176._0_16_);
          free(puVar145);
        }
        plVar171[8] = (longlong)puVar147;
        plVar171[9] = (longlong)(puVar147 + lVar155 * -0xe38e38e38e38e38);
        plVar171[10] = (longlong)(puVar147 + uVar161 * 8);
      }
      else {
        do {
          *puVar148 = 0;
          puVar148[1] = 0;
          puVar148[2] = 0;
          puVar148[3] = 0;
          *puVar148 = puVar148 + 2;
          puVar148[4] = 0;
          puVar148[5] = 0;
          puVar148[6] = 0;
          puVar148[7] = 0;
          puVar148[4] = puVar148 + 6;
          uVar161 = uVar161 - 1;
          puVar148 = puVar148 + 8;
        } while (uVar161 != 0);
        plVar171[9] = (longlong)(puVar146 + uVar170 * 8);
      }
    }
    puVar146 = (undefined8 *)*plVar171;
    puVar145 = (undefined8 *)plVar171[1];
    uVar163 = 0x100000000;
    if (uVar154 < 0x100000001) {
      uVar163 = uVar154;
    }
    lVar155 = (longlong)puVar145 - (longlong)puVar146;
    if ((ulonglong)((plVar171[2] - (longlong)puVar146 >> 3) * -0x5555555555555555) < uVar163) {
      auVar176 = ZEXT1664(auVar176._0_16_);
      puVar144 = (undefined8 *)FUN_26d073360(uVar163 * 0x18);
      puVar147 = puVar144;
      for (puVar148 = puVar146; puVar148 != puVar145; puVar148 = puVar148 + 3) {
        uVar139 = puVar148[1];
        uVar5 = puVar148[2];
        *puVar147 = *puVar148;
        puVar147[1] = uVar139;
        puVar147[2] = uVar5;
        puVar147 = puVar147 + 3;
      }
      if (puVar146 != (undefined8 *)0x0) {
        free(puVar146);
      }
      *plVar171 = (longlong)puVar144;
      plVar171[2] = (longlong)(puVar144 + uVar163 * 3);
      plVar171[1] = (longlong)puVar144 + lVar155;
    }
    uVar170 = (lVar155 >> 3) * -0x5555555555555555;
    uVar161 = 3;
    lVar155 = 0x40;
    if (uVar163 <= uVar170) {
      uVar163 = uVar170;
    }
    uVar169 = 0x3e;
    do {
      uVar158 = uVar169;
      fVar28 = (float)lVar155 * *(float *)((longlong)plVar171 + 0x34);
      if (fVar28 < DAT_26d08c198) {
        uVar170 = (ulonglong)fVar28;
      }
      else {
        uVar170 = (longlong)(fVar28 - auVar176._0_4_) ^ 0x8000000000000000;
      }
      if (uVar163 <= uVar170) break;
      bVar157 = (char)uVar158 - 1;
      uVar158 = (uint)bVar157;
      if (bVar157 == 0) break;
      uVar170 = 1L << (uVar161 & 0x3f);
      if (0x10000000 < uVar170) {
        uVar170 = 0x10000000;
      }
      uVar161 = (ulonglong)((int)uVar161 + 1);
      lVar155 = uVar170 * 0x10;
      uVar169 = (uint)bVar157;
    } while (lVar155 != 0x100000000);
    if ((plVar171[4] == 0) || ((byte)uVar158 < *(byte *)((longlong)plVar171 + 0x3a))) {
      uVar163 = 1L << ((ulonglong)-uVar158 & 0x3f);
      if (0x10000000 < uVar163) {
        uVar163 = 0x10000000;
      }
      auVar176 = ZEXT1664(auVar176._0_16_);
      puVar145 = (undefined8 *)FUN_26d073360(uVar163 * 0x58);
      puVar145[4] = 0;
      puVar145[5] = 0;
      puVar145[6] = 0;
      puVar145[7] = 0;
      *puVar145 = 0;
      puVar145[1] = 0;
      puVar145[2] = 0;
      puVar145[3] = 0;
      puVar145[7] = 0;
      puVar145[8] = 0;
      puVar145[9] = 0;
      puVar145[10] = 0;
      puVar146 = puVar145 + 0xb;
      do {
        uVar5 = puVar145[1];
        uVar139 = puVar145[2];
        uVar140 = puVar145[3];
        puVar148 = puVar146 + 0xb;
        *puVar146 = *puVar145;
        puVar146[1] = uVar5;
        puVar146[2] = uVar139;
        puVar146[3] = uVar140;
        uVar5 = puVar145[5];
        uVar139 = puVar145[6];
        uVar140 = puVar145[7];
        puVar146[4] = puVar145[4];
        puVar146[5] = uVar5;
        puVar146[6] = uVar139;
        puVar146[7] = uVar140;
        uVar5 = puVar145[8];
        uVar139 = puVar145[9];
        uVar140 = puVar145[10];
        puVar146[7] = puVar145[7];
        puVar146[8] = uVar5;
        puVar146[9] = uVar139;
        puVar146[10] = uVar140;
        puVar146 = puVar148;
      } while (puVar145 + 0xb + (uVar163 - 1) * 0xb != puVar148);
      if (plVar171[4] == 0) {
        auVar176 = ZEXT1664(auVar176._0_16_);
      }
      else {
        auVar176 = ZEXT1664(auVar176._0_16_);
        free((void *)plVar171[3]);
      }
      plVar171[4] = uVar163;
      uVar161 = uVar163 * 0x10;
      *(int *)(plVar171 + 6) = (int)uVar163 + -1;
      plVar171[3] = (longlong)puVar145;
      *(byte *)((longlong)plVar171 + 0x3a) = (byte)uVar158;
      if (uVar161 != 0x100000000) {
        uVar161 = (longlong)((float)(longlong)uVar161 * *(float *)((longlong)plVar171 + 0x34)) &
                  0xffffffff;
      }
      plVar171[5] = uVar161;
      FUN_26d04e9c0(plVar171);
    }
    if (lVar143 != 0) {
      auVar176 = ZEXT1664(auVar176._0_16_);
      uVar163 = 0;
      do {
        uVar161 = puVar149[1];
        puVar160 = (ulonglong *)*puVar149;
        if (uVar161 < 0x11) {
          if (uVar161 < 8) {
            if (uVar161 < 4) {
              if (uVar161 == 0) {
                uVar170 = 0x1ff5c2923a788d2c;
              }
              else {
                auVar6._8_8_ = 0;
                auVar6._0_8_ = ((ulonglong)*(byte *)((longlong)puVar160 + (uVar161 - 1)) |
                                (ulonglong)(byte)*puVar160 << 0x10 |
                               (ulonglong)*(byte *)((longlong)puVar160 + (uVar161 >> 1)) << 8) ^
                               0xe7037ed1a0b428db;
                uVar170 = SUB168(auVar6 * ZEXT816(0xa0761d6478bd642f),8) ^
                          SUB168(auVar6 * ZEXT816(0xa0761d6478bd642f),0);
              }
            }
            else {
              auVar46._8_8_ = 0;
              auVar46._0_8_ = (ulonglong)(uint)*puVar160 ^ 0xe7037ed1a0b428db;
              auVar99._8_8_ = 0;
              auVar99._0_8_ =
                   (ulonglong)*(uint *)((longlong)puVar160 + (uVar161 - 4)) ^ 0xa0761d6478bd642f;
              uVar170 = SUB168(auVar46 * auVar99,8) ^ SUB168(auVar46 * auVar99,0);
            }
          }
          else {
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *puVar160 ^ 0xe7037ed1a0b428db;
            auVar87._8_8_ = 0;
            auVar87._0_8_ = *(ulonglong *)((longlong)puVar160 + (uVar161 - 8)) ^ 0xa0761d6478bd642f;
            uVar170 = SUB168(auVar34 * auVar87,8) ^ SUB168(auVar34 * auVar87,0);
          }
          auVar35._8_8_ = 0;
          auVar35._0_8_ = uVar161 ^ 0xe7037ed1a0b428db;
          auVar88._8_8_ = 0;
          auVar88._0_8_ = uVar170;
          uVar156 = SUB168(auVar35 * auVar88,8) ^ SUB168(auVar35 * auVar88,0);
        }
        else if (uVar161 < 0x91) {
          auVar36._8_8_ = 0;
          auVar36._0_8_ = *puVar160 ^ 0xe7037ed1a0b428db;
          auVar89._8_8_ = 0;
          auVar89._0_8_ = puVar160[1] ^ 0x8ebc6af09c88c6e3;
          uVar170 = SUB168(auVar36 * auVar89,0);
          auVar37._8_8_ = 0;
          auVar37._0_8_ = *(ulonglong *)((longlong)puVar160 + (uVar161 - 8)) ^ 0x2d358dccaa6c78a5;
          auVar90._8_8_ = 0;
          auVar90._0_8_ = *(ulonglong *)((longlong)puVar160 + (uVar161 - 0x10)) ^ 0x589965cc75374cc3
          ;
          uVar156 = SUB168(auVar36 * auVar89,8) ^ uVar170 ^ SUB168(auVar37 * auVar90,0) ^
                    SUB168(auVar37 * auVar90,8);
          if ((((0x20 < uVar161) &&
               (auVar38._8_8_ = 0, auVar38._0_8_ = puVar160[3] ^ 0x4b33a62ed433d4a3,
               auVar91._8_8_ = 0, auVar91._0_8_ = puVar160[2] ^ 0x8bb84b93962eacc9,
               uVar156 = uVar156 ^ SUB168(auVar38 * auVar91,0) ^ SUB168(auVar38 * auVar91,8),
               0x30 < uVar161)) &&
              (auVar39._8_8_ = 0, auVar39._0_8_ = puVar160[5] ^ 0x2b63728e53473c2b,
              auVar92._8_8_ = 0, auVar92._0_8_ = puVar160[4] ^ 0xa693c93927d87217,
              uVar156 = uVar156 ^ SUB168(auVar39 * auVar92,0) ^ SUB168(auVar39 * auVar92,8),
              0x40 < uVar161)) &&
             (((auVar40._8_8_ = 0, auVar40._0_8_ = puVar160[7] ^ 0xa9ccd81ed1b29359,
               auVar93._8_8_ = 0, auVar93._0_8_ = puVar160[6] ^ 0x696cb2a95635a3c5,
               uVar156 = uVar156 ^ SUB168(auVar40 * auVar93,0) ^ SUB168(auVar40 * auVar93,8),
               0x50 < uVar161 &&
               (auVar41._8_8_ = 0, auVar41._0_8_ = puVar160[8] ^ 0x5c2d66ace48db84d,
               auVar94._8_8_ = 0, auVar94._0_8_ = puVar160[9] ^ 0x69a99c5c53b4ca2d,
               uVar156 = uVar156 ^ SUB168(auVar41 * auVar94,0) ^ SUB168(auVar41 * auVar94,8),
               0x60 < uVar161)) &&
              ((auVar42._8_8_ = 0, auVar42._0_8_ = puVar160[10] ^ 0x9a9c5a1b27d10f69,
               auVar95._8_8_ = 0, auVar95._0_8_ = puVar160[0xb] ^ 0x2b27f02dc3d4360f,
               uVar156 = uVar156 ^ SUB168(auVar42 * auVar95,0) ^ SUB168(auVar42 * auVar95,8),
               0x70 < uVar161 &&
               (auVar43._8_8_ = 0, auVar43._0_8_ = puVar160[0xc] ^ 0x2b39665c8d2d5553,
               auVar96._8_8_ = 0, auVar96._0_8_ = puVar160[0xd] ^ 0x966cd8878bb4b187,
               uVar156 = uVar156 ^ SUB168(auVar43 * auVar96,0) ^ SUB168(auVar43 * auVar96,8),
               0x80 < uVar161)))))) {
            auVar44._8_8_ = 0;
            auVar44._0_8_ = puVar160[0xe] ^ 0xc6351e99932b1ee1;
            auVar97._8_8_ = 0;
            auVar97._0_8_ = puVar160[0xf] ^ 0xd1c5d24d63c959c9;
            uVar156 = uVar156 ^ SUB168(auVar44 * auVar97,0) ^ SUB168(auVar44 * auVar97,8);
          }
          auVar45._8_8_ = 0;
          auVar45._0_8_ = uVar161 ^ 0xe7037ed1a0b428db;
          auVar98._8_8_ = 0;
          auVar98._0_8_ = uVar156;
          uVar156 = SUB168(auVar45 * auVar98,8) ^ SUB168(auVar45 * auVar98,0);
        }
        else {
          if (uVar161 < 0xc1) {
            uVar156 = 0xa0761d6478bd642f;
            uVar165 = 0xa0761d6478bd642f;
            uVar150 = 0xa0761d6478bd642f;
            puVar152 = puVar160;
            uVar162 = uVar161;
LAB_26cf6e9b6:
            auVar57._8_8_ = 0;
            auVar57._0_8_ = puVar152[1] ^ uVar150;
            auVar111._8_8_ = 0;
            auVar111._0_8_ = *puVar152 ^ 0xe7037ed1a0b428db;
            local_140 = SUB168(auVar57 * auVar111,8);
            local_148 = SUB168(auVar57 * auVar111,0);
            uVar150 = local_140 ^ local_148;
            auVar58._8_8_ = 0;
            auVar58._0_8_ = puVar152[3] ^ uVar165;
            auVar112._8_8_ = 0;
            auVar112._0_8_ = puVar152[2] ^ 0x8ebc6af09c88c6e3;
            uVar165 = SUB168(auVar58 * auVar112,8) ^ SUB168(auVar58 * auVar112,0);
            auVar59._8_8_ = 0;
            auVar59._0_8_ = puVar152[5] ^ uVar156;
            auVar113._8_8_ = 0;
            auVar113._0_8_ = puVar152[4] ^ 0x589965cc75374cc3;
            uVar170 = uVar162 - 0x30;
            local_140 = SUB168(auVar59 * auVar113,8);
            local_148 = SUB168(auVar59 * auVar113,0);
            uVar156 = local_140 ^ local_148;
            if (uVar170 < 0x31) {
              puVar151 = puVar152 + 6;
            }
            else {
              uVar170 = uVar162 - 0x90;
              puVar151 = puVar152 + 0x12;
              auVar60._8_8_ = 0;
              auVar60._0_8_ = puVar152[7] ^ uVar150;
              auVar114._8_8_ = 0;
              auVar114._0_8_ = puVar152[6] ^ 0xe7037ed1a0b428db;
              auVar61._8_8_ = 0;
              auVar61._0_8_ = puVar152[9] ^ uVar165;
              auVar115._8_8_ = 0;
              auVar115._0_8_ = puVar152[8] ^ 0x8ebc6af09c88c6e3;
              local_110 = SUB168(auVar60 * auVar114,8);
              auVar62._8_8_ = 0;
              auVar62._0_8_ = puVar152[0xb] ^ uVar156;
              auVar116._8_8_ = 0;
              auVar116._0_8_ = puVar152[10] ^ 0x589965cc75374cc3;
              local_118 = SUB168(auVar60 * auVar114,0);
              auVar63._8_8_ = 0;
              auVar63._0_8_ = local_110 ^ local_118 ^ puVar152[0xd];
              auVar117._8_8_ = 0;
              auVar117._0_8_ = puVar152[0xc] ^ 0xe7037ed1a0b428db;
              uVar150 = SUB168(auVar63 * auVar117,8) ^ SUB168(auVar63 * auVar117,0);
              local_140 = SUB168(auVar62 * auVar116,8);
              local_148 = SUB168(auVar62 * auVar116,0);
              auVar64._8_8_ = 0;
              auVar64._0_8_ =
                   SUB168(auVar61 * auVar115,8) ^ SUB168(auVar61 * auVar115,0) ^ puVar152[0xf];
              auVar118._8_8_ = 0;
              auVar118._0_8_ = puVar152[0xe] ^ 0x8ebc6af09c88c6e3;
              uVar165 = SUB168(auVar64 * auVar118,8) ^ SUB168(auVar64 * auVar118,0);
              auVar7._8_8_ = 0;
              auVar7._0_8_ = local_140 ^ local_148 ^ puVar152[0x11];
              auVar17._8_8_ = 0;
              auVar17._0_8_ = puVar152[0x10] ^ 0x589965cc75374cc3;
              local_140 = SUB168(auVar7 * auVar17,8);
              local_148 = SUB168(auVar7 * auVar17,0);
              uVar156 = local_140 ^ local_148;
            }
          }
          else {
            uVar150 = 0xa0761d6478bd642f;
            uVar167 = 0xa0761d6478bd642f;
            uVar156 = 0xa0761d6478bd642f;
            uVar165 = 0xa0761d6478bd642f;
            local_140 = 0xa0761d6478bd642f;
            uVar162 = 0xa0761d6478bd642f;
            puVar152 = puVar160;
            uVar170 = uVar161;
            do {
              uVar170 = uVar170 - 0x60;
              puVar151 = puVar152 + 0xc;
              auVar70._8_8_ = 0;
              auVar70._0_8_ = uVar162 ^ puVar152[1];
              auVar124._8_8_ = 0;
              auVar124._0_8_ = *puVar152 ^ 0xe7037ed1a0b428db;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = puVar152[2] ^ 0x8ebc6af09c88c6e3;
              auVar18._8_8_ = 0;
              auVar18._0_8_ = uVar165 ^ puVar152[3];
              uVar162 = SUB168(auVar70 * auVar124,0) ^ SUB168(auVar70 * auVar124,8);
              uVar165 = SUB168(auVar8 * auVar18,8) ^ SUB168(auVar8 * auVar18,0);
              auVar9._8_8_ = 0;
              auVar9._0_8_ = puVar152[4] ^ 0x589965cc75374cc3;
              auVar19._8_8_ = 0;
              auVar19._0_8_ = uVar156 ^ puVar152[5];
              uVar156 = SUB168(auVar9 * auVar19,8) ^ SUB168(auVar9 * auVar19,0);
              auVar71._8_8_ = 0;
              auVar71._0_8_ = local_140 ^ puVar152[7];
              auVar125._8_8_ = 0;
              auVar125._0_8_ = puVar152[6] ^ 0x2d358dccaa6c78a5;
              auVar10._8_8_ = 0;
              auVar10._0_8_ = puVar152[8] ^ 0x8bb84b93962eacc9;
              auVar20._8_8_ = 0;
              auVar20._0_8_ = uVar167 ^ puVar152[9];
              local_140 = SUB168(auVar71 * auVar125,8);
              local_148 = SUB168(auVar71 * auVar125,0);
              local_140 = local_140 ^ local_148;
              uVar167 = SUB168(auVar10 * auVar20,8) ^ SUB168(auVar10 * auVar20,0);
              auVar11._8_8_ = 0;
              auVar11._0_8_ = puVar152[10] ^ 0x4b33a62ed433d4a3;
              auVar21._8_8_ = 0;
              auVar21._0_8_ = uVar150 ^ puVar152[0xb];
              uVar150 = SUB168(auVar11 * auVar21,8) ^ SUB168(auVar11 * auVar21,0);
              puVar152 = puVar151;
            } while (0x60 < uVar170);
            uVar150 = uVar150 ^ uVar162 ^ local_140 ^ uVar167;
            uVar162 = uVar170;
            if (0x30 < uVar170) goto LAB_26cf6e9b6;
          }
          uVar156 = uVar150 ^ uVar165 ^ uVar156;
          if (0x10 < uVar170) {
            auVar65._8_8_ = 0;
            auVar65._0_8_ = *puVar151 ^ 0xe7037ed1a0b428db;
            auVar119._8_8_ = 0;
            auVar119._0_8_ = uVar156 ^ puVar151[1];
            uVar156 = SUB168(auVar65 * auVar119,0) ^ SUB168(auVar65 * auVar119,8);
            if (0x10 < uVar170 - 0x10) {
              auVar66._8_8_ = 0;
              auVar66._0_8_ = uVar156 ^ puVar151[3];
              auVar120._8_8_ = 0;
              auVar120._0_8_ = puVar151[2] ^ 0xe7037ed1a0b428db;
              uVar156 = SUB168(auVar66 * auVar120,0) ^ SUB168(auVar66 * auVar120,8);
            }
            uVar150 = uVar170 - 0x11 & 0xfffffffffffffff0;
            uVar170 = (uVar170 - 0x10) - uVar150;
            puVar151 = (ulonglong *)((longlong)puVar151 + uVar150 + 0x10);
          }
          auVar67._8_8_ = 0;
          auVar67._0_8_ = *(ulonglong *)((longlong)puVar151 + (uVar170 - 8)) ^ 0x589965cc75374cc3;
          auVar121._8_8_ = 0;
          auVar121._0_8_ =
               *(ulonglong *)((longlong)puVar151 + (uVar170 - 0x10)) ^ 0x8ebc6af09c88c6e3;
          uVar170 = SUB168(auVar67 * auVar121,0);
          auVar68._8_8_ = 0;
          auVar68._0_8_ = uVar161 ^ 0xe7037ed1a0b428db;
          auVar122._8_8_ = 0;
          auVar122._0_8_ = uVar156 ^ uVar170 ^ SUB168(auVar67 * auVar121,8);
          uVar156 = SUB168(auVar68 * auVar122,8) ^ SUB168(auVar68 * auVar122,0);
        }
        uVar164 = (undefined4)(uVar170 >> 0x20);
        uVar174 = *(undefined4 *)(&DAT_26d117640 + (uVar156 & 0xff) * 4);
        uVar150 = uVar156 >> ((ulonglong)*(byte *)((longlong)plVar171 + 0x3a) & 0x3f);
        auVar173._4_4_ = uVar174;
        auVar173._0_4_ = uVar174;
        auVar173._8_4_ = uVar174;
        auVar173._12_4_ = uVar174;
        pauVar166 = (undefined1 (*) [16])((uVar150 & 0xffffffff) * 0x58 + plVar171[3]);
        auVar175 = vpcmpeqb_avx(auVar173,*pauVar166);
        uVar30 = (ushort)(SUB161(auVar175 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar175 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar175 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar175 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar175 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar175 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar175 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar175 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar175 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar175 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar175 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar175 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar175 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar175 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar175 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar175[0xf] >> 7) << 0xf;
        local_a0 = uVar163;
        if (uVar30 != 0) {
          lVar143 = *plVar171;
          uVar169 = (uint)uVar30;
          do {
            uVar158 = 0;
            for (uVar31 = uVar169; (uVar31 & 1) == 0; uVar31 = uVar31 >> 1 | 0x80000000) {
              uVar158 = uVar158 + 1;
            }
            uVar165 = (ulonglong)*(uint *)(pauVar166[1] + (ulonglong)uVar158 * 4 + 8);
            if ((uVar161 == *(ulonglong *)(lVar143 + uVar165 * 0x18)) &&
               ((uVar161 == 0 ||
                (uVar170 = uVar161,
                iVar142 = memcmp(puVar160,*(void **)(lVar143 + 8 + uVar165 * 0x18),uVar161),
                iVar142 == 0)))) goto LAB_26cf6e1ab;
            uVar164 = (undefined4)(uVar170 >> 0x20);
            uVar169 = uVar169 - 1 & uVar169;
          } while (uVar169 != 0);
        }
        local_88 = uVar161;
        local_80 = puVar160;
        FUN_26d04e580(plVar171,uVar156,CONCAT44(uVar164,uVar174),uVar150 & 0xffffffff,&local_88,
                      &local_a0);
        uVar161 = puVar149[1];
        puVar160 = (ulonglong *)*puVar149;
LAB_26cf6e1ab:
        uVar170 = uVar163 + 1;
        local_b8 = uVar161;
        local_b0 = puVar160;
        FUN_26d03e900(&local_b8,plVar171[8] + uVar163 * 0x40);
        local_b8 = puVar149[5];
        local_b0 = (ulonglong *)puVar149[4];
        FUN_26d03e900(&local_b8,plVar171[8] + 0x20 + uVar163 * 0x40);
        puVar149 = puVar149 + 9;
        uVar163 = uVar170;
      } while (uVar170 < uVar154);
    }
    uVar153 = uVar153 + 1;
    local_f0 = local_f0 + 0xb;
    local_d8 = local_d8 + 0x60;
    plVar171[0xb] = uVar154;
  } while (uVar153 != uVar4);
LAB_26cf6e24f:
  param_1[0xe] = 0;
  return;
}


/* Address: 26cf6f540; Name: FUN_26cf6f540; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf6f540(longlong *param_1)

{
  char *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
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
  undefined1 auVar17 [16];
  ushort uVar18;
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
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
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
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  int iVar193;
  longlong lVar194;
  ulonglong uVar195;
  longlong *plVar196;
  longlong lVar197;
  undefined8 uVar198;
  longlong *plVar199;
  undefined8 *puVar200;
  ulonglong *puVar201;
  ulonglong *puVar202;
  uint uVar203;
  uint uVar204;
  ulonglong uVar205;
  ulonglong uVar206;
  undefined1 *_Src;
  longlong *plVar207;
  longlong *plVar208;
  ulonglong uVar209;
  undefined8 *puVar210;
  undefined8 *puVar211;
  undefined8 *puVar212;
  undefined8 *puVar213;
  ulonglong uVar214;
  ulonglong uVar215;
  undefined4 uVar218;
  ulonglong *puVar216;
  char *pcVar217;
  ulonglong uVar219;
  undefined1 (*pauVar220) [16];
  char cVar221;
  uint uVar222;
  ulonglong uVar223;
  undefined8 *puVar224;
  ulonglong uVar225;
  longlong lVar226;
  uint uVar227;
  ulonglong uVar228;
  longlong *plVar229;
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined4 uVar233;
  ulonglong local_208;
  ulonglong local_200;
  longlong *local_1f8;
  ulonglong local_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  ulonglong local_188;
  ulonglong *local_180;
  undefined1 local_174 [8];
  undefined4 local_16c;
  ulonglong local_168;
  ulonglong *local_160;
  ulonglong local_158;
  ulonglong *local_150;
  char local_148;
  undefined7 uStack_147;
  undefined5 uStack_140;
  undefined3 uStack_13b;
  undefined5 uStack_138;
  char local_133 [11];
  undefined8 local_128;
  ulonglong *puStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  char cStack_68;
  char acStack_67 [39];
  
  lVar226 = *param_1;
  *(undefined1 *)(param_1 + 0x99) = 0;
  if (((((((lVar226 == param_1[1]) || (param_1[0xf] == param_1[0x10])) ||
         (param_1[0x1e] == param_1[0x1f])) ||
        ((param_1[0x2d] == param_1[0x2e] || (param_1[0x3c] == param_1[0x3d])))) ||
       ((param_1[0x4c] == param_1[0x4b] ||
        ((param_1[0x5b] == param_1[0x5a] || (param_1[0x69] == param_1[0x6a])))))) ||
      (param_1[0x78] == param_1[0x79])) || (param_1[0x88] == param_1[0x87])) {
    uVar198 = 0;
  }
  else {
    lVar194 = param_1[1] - lVar226 >> 3;
    uVar195 = lVar194 * -0x1111111111111111;
    if ((param_1[4] != param_1[3]) && (param_1[4] = param_1[3], param_1[7] != 0)) {
      uVar205 = 0;
      pauVar220 = (undefined1 (*) [16])param_1[6];
      do {
        *(undefined8 *)pauVar220[1] = 0;
        uVar205 = uVar205 + 1;
        *pauVar220 = (undefined1  [16])0x0;
        pauVar220 = (undefined1 (*) [16])(pauVar220[5] + 8);
      } while (uVar205 < (ulonglong)param_1[7]);
    }
    puVar224 = (undefined8 *)param_1[0xc];
    puVar1 = (undefined8 *)param_1[0xb];
    param_1[0xe] = 0;
    uVar205 = (longlong)puVar224 - (longlong)puVar1 >> 5;
    if (uVar205 < uVar195) {
      uVar215 = uVar195 - uVar205;
      puVar200 = puVar224;
      uVar209 = uVar215;
      if ((ulonglong)(param_1[0xd] - (longlong)puVar224 >> 5) < uVar215) {
        if (0x3ffffffffffffff - uVar205 < uVar215) goto LAB_26cf71b40;
        uVar209 = uVar205 * 2;
        if (uVar205 * 2 < uVar195) {
          uVar209 = uVar195;
        }
        lVar197 = FUN_26d073360(uVar209 * 0x20);
        puVar212 = (undefined8 *)(((longlong)puVar224 - (longlong)puVar1) + lVar197);
        puVar200 = puVar212;
        do {
          *puVar200 = 0;
          puVar200[1] = 0;
          puVar200[2] = 0;
          puVar200[3] = 0;
          puVar213 = puVar200 + 4;
          *puVar200 = puVar200 + 2;
          puVar200 = puVar213;
          puVar210 = puVar1;
          lVar2 = lVar197;
        } while (puVar213 != puVar212 + uVar215 * 4);
        for (; puVar224 != puVar210; puVar210 = puVar210 + 4) {
          FUN_26d066fd0(lVar2,puVar210);
          if ((undefined8 *)*puVar210 != puVar210 + 2) {
            free((undefined8 *)*puVar210);
          }
          lVar2 = lVar2 + 0x20;
        }
        if (puVar1 != (undefined8 *)0x0) {
          free(puVar1);
        }
        param_1[0xb] = lVar197;
        param_1[0xd] = lVar197 + uVar209 * 0x20;
        param_1[0xc] = lVar194 * -0x2222222222222220 + lVar197;
      }
      else {
        do {
          *puVar200 = 0;
          puVar200[1] = 0;
          puVar200[2] = 0;
          puVar200[3] = 0;
          *puVar200 = puVar200 + 2;
          uVar209 = uVar209 - 1;
          puVar200 = puVar200 + 4;
        } while (uVar209 != 0);
        param_1[0xc] = (longlong)(puVar224 + uVar215 * 4);
      }
    }
    plVar208 = (longlong *)(lVar226 + 0x20);
    uVar205 = 0;
    FUN_26d04fa80(param_1 + 3,uVar195);
    do {
      uVar209 = plVar208[-3];
      puVar216 = (ulonglong *)plVar208[-4];
      if (uVar209 < 0x11) {
        if (uVar209 < 8) {
          if (uVar209 < 4) {
            if (uVar209 == 0) {
              uVar215 = 0x1ff5c2923a788d2c;
            }
            else {
              auVar143._8_8_ = 0;
              auVar143._0_8_ =
                   ((ulonglong)*(byte *)((longlong)puVar216 + (uVar209 - 1)) |
                    (ulonglong)(byte)*puVar216 << 0x10 |
                   (ulonglong)*(byte *)((longlong)puVar216 + (uVar209 >> 1)) << 8) ^
                   0xe7037ed1a0b428db;
              uVar215 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar143,8) ^
                        SUB168(ZEXT816(0xa0761d6478bd642f) * auVar143,0);
            }
          }
          else {
            auVar56._8_8_ = 0;
            auVar56._0_8_ = (ulonglong)(uint)*puVar216 ^ 0xe7037ed1a0b428db;
            auVar141._8_8_ = 0;
            auVar141._0_8_ =
                 (ulonglong)*(uint *)((longlong)puVar216 + (uVar209 - 4)) ^ 0xa0761d6478bd642f;
            uVar215 = SUB168(auVar56 * auVar141,8) ^ SUB168(auVar56 * auVar141,0);
          }
        }
        else {
          auVar19._8_8_ = 0;
          auVar19._0_8_ = *puVar216 ^ 0xe7037ed1a0b428db;
          auVar104._8_8_ = 0;
          auVar104._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 8)) ^ 0xa0761d6478bd642f;
          uVar215 = SUB168(auVar19 * auVar104,8) ^ SUB168(auVar19 * auVar104,0);
        }
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar209 ^ 0xe7037ed1a0b428db;
        auVar105._8_8_ = 0;
        auVar105._0_8_ = uVar215;
        uVar206 = SUB168(auVar20 * auVar105,8) ^ SUB168(auVar20 * auVar105,0);
      }
      else {
        if (uVar209 < 0x91) {
          auVar25._8_8_ = 0;
          auVar25._0_8_ = puVar216[1] ^ 0x8ebc6af09c88c6e3;
          auVar110._8_8_ = 0;
          auVar110._0_8_ = *puVar216 ^ 0xe7037ed1a0b428db;
          auVar26._8_8_ = 0;
          auVar26._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 0x10)) ^ 0x589965cc75374cc3
          ;
          auVar111._8_8_ = 0;
          auVar111._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 8)) ^ 0x2d358dccaa6c78a5;
          uVar215 = SUB168(auVar26 * auVar111,0);
          uVar206 = SUB168(auVar25 * auVar110,8) ^ SUB168(auVar25 * auVar110,0) ^ uVar215 ^
                    SUB168(auVar26 * auVar111,8);
          if (0x20 < uVar209) {
            auVar27._8_8_ = 0;
            auVar27._0_8_ = puVar216[3] ^ 0x4b33a62ed433d4a3;
            auVar112._8_8_ = 0;
            auVar112._0_8_ = puVar216[2] ^ 0x8bb84b93962eacc9;
            uVar215 = SUB168(auVar27 * auVar112,0);
            uVar206 = uVar206 ^ SUB168(auVar27 * auVar112,8) ^ uVar215;
            if (0x30 < uVar209) {
              auVar28._8_8_ = 0;
              auVar28._0_8_ = puVar216[5] ^ 0x2b63728e53473c2b;
              auVar113._8_8_ = 0;
              auVar113._0_8_ = puVar216[4] ^ 0xa693c93927d87217;
              uVar215 = SUB168(auVar28 * auVar113,0);
              uVar206 = uVar206 ^ SUB168(auVar28 * auVar113,8) ^ uVar215;
              if (0x40 < uVar209) {
                auVar29._8_8_ = 0;
                auVar29._0_8_ = puVar216[7] ^ 0xa9ccd81ed1b29359;
                auVar114._8_8_ = 0;
                auVar114._0_8_ = puVar216[6] ^ 0x696cb2a95635a3c5;
                uVar215 = SUB168(auVar29 * auVar114,0);
                uVar206 = uVar206 ^ SUB168(auVar29 * auVar114,8) ^ uVar215;
                if (0x50 < uVar209) {
                  auVar30._8_8_ = 0;
                  auVar30._0_8_ = puVar216[9] ^ 0x69a99c5c53b4ca2d;
                  auVar115._8_8_ = 0;
                  auVar115._0_8_ = puVar216[8] ^ 0x5c2d66ace48db84d;
                  uVar215 = SUB168(auVar30 * auVar115,0);
                  uVar206 = uVar206 ^ SUB168(auVar30 * auVar115,8) ^ uVar215;
                  if (0x60 < uVar209) {
                    auVar31._8_8_ = 0;
                    auVar31._0_8_ = puVar216[0xb] ^ 0x2b27f02dc3d4360f;
                    auVar116._8_8_ = 0;
                    auVar116._0_8_ = puVar216[10] ^ 0x9a9c5a1b27d10f69;
                    uVar215 = SUB168(auVar31 * auVar116,0);
                    uVar206 = uVar206 ^ SUB168(auVar31 * auVar116,8) ^ uVar215;
                    if (0x70 < uVar209) {
                      auVar32._8_8_ = 0;
                      auVar32._0_8_ = puVar216[0xd] ^ 0x966cd8878bb4b187;
                      auVar117._8_8_ = 0;
                      auVar117._0_8_ = puVar216[0xc] ^ 0x2b39665c8d2d5553;
                      uVar215 = SUB168(auVar32 * auVar117,0);
                      uVar206 = uVar206 ^ SUB168(auVar32 * auVar117,8) ^ uVar215;
                      if (0x80 < uVar209) {
                        auVar33._8_8_ = 0;
                        auVar33._0_8_ = puVar216[0xf] ^ 0xd1c5d24d63c959c9;
                        auVar118._8_8_ = 0;
                        auVar118._0_8_ = puVar216[0xe] ^ 0xc6351e99932b1ee1;
                        uVar215 = SUB168(auVar33 * auVar118,0);
                        uVar206 = uVar206 ^ SUB168(auVar33 * auVar118,8) ^ uVar215;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          if (uVar209 < 0xc1) {
            uVar225 = 0xa0761d6478bd642f;
            local_1f8 = (longlong *)uVar209;
            puVar201 = puVar216;
            uVar215 = uVar225;
            uVar206 = uVar225;
LAB_26cf711d6:
            auVar63._8_8_ = 0;
            auVar63._0_8_ = *puVar201 ^ 0xe7037ed1a0b428db;
            auVar152._8_8_ = 0;
            auVar152._0_8_ = puVar201[1] ^ uVar206;
            local_1e0 = SUB168(auVar63 * auVar152,8);
            local_1e8 = SUB168(auVar63 * auVar152,0);
            uVar206 = local_1e0 ^ local_1e8;
            auVar64._8_8_ = 0;
            auVar64._0_8_ = puVar201[2] ^ 0x8ebc6af09c88c6e3;
            auVar153._8_8_ = 0;
            auVar153._0_8_ = puVar201[3] ^ uVar215;
            auVar65._8_8_ = 0;
            auVar65._0_8_ = puVar201[4] ^ 0x589965cc75374cc3;
            auVar154._8_8_ = 0;
            auVar154._0_8_ = uVar225 ^ puVar201[5];
            uVar225 = SUB168(auVar65 * auVar154,8) ^ SUB168(auVar65 * auVar154,0);
            local_1e0 = SUB168(auVar64 * auVar153,8);
            local_1e8 = SUB168(auVar64 * auVar153,0);
            uVar215 = local_1e0 ^ local_1e8;
            if ((longlong)local_1f8 - 0x30U < 0x31) {
              local_1f8 = (longlong *)((longlong)local_1f8 - 0x30U);
              puVar202 = puVar201 + 6;
            }
            else {
              puVar202 = puVar201 + 0x12;
              local_1f8 = (longlong *)((longlong)local_1f8 + -0x90);
              auVar66._8_8_ = 0;
              auVar66._0_8_ = puVar201[6] ^ 0xe7037ed1a0b428db;
              auVar155._8_8_ = 0;
              auVar155._0_8_ = puVar201[7] ^ uVar206;
              auVar67._8_8_ = 0;
              auVar67._0_8_ = puVar201[8] ^ 0x8ebc6af09c88c6e3;
              auVar156._8_8_ = 0;
              auVar156._0_8_ = puVar201[9] ^ uVar215;
              local_1b0 = SUB168(auVar66 * auVar155,8);
              auVar68._8_8_ = 0;
              auVar68._0_8_ = puVar201[10] ^ 0x589965cc75374cc3;
              auVar157._8_8_ = 0;
              auVar157._0_8_ = uVar225 ^ puVar201[0xb];
              local_1b8 = SUB168(auVar66 * auVar155,0);
              local_1c8 = SUB168(auVar67 * auVar156,0);
              auVar69._8_8_ = 0;
              auVar69._0_8_ = puVar201[0xc] ^ 0xe7037ed1a0b428db;
              auVar158._8_8_ = 0;
              auVar158._0_8_ = local_1b0 ^ local_1b8 ^ puVar201[0xd];
              local_1e8 = SUB168(auVar68 * auVar157,0);
              uVar206 = SUB168(auVar69 * auVar158,8) ^ SUB168(auVar69 * auVar158,0);
              local_1c0 = SUB168(auVar67 * auVar156,8);
              auVar70._8_8_ = 0;
              auVar70._0_8_ = puVar201[0xe] ^ 0x8ebc6af09c88c6e3;
              auVar159._8_8_ = 0;
              auVar159._0_8_ = local_1c0 ^ local_1c8 ^ puVar201[0xf];
              uVar215 = SUB168(auVar70 * auVar159,8) ^ SUB168(auVar70 * auVar159,0);
              local_1e0 = SUB168(auVar68 * auVar157,8);
              auVar71._8_8_ = 0;
              auVar71._0_8_ = puVar201[0x10] ^ 0x589965cc75374cc3;
              auVar160._8_8_ = 0;
              auVar160._0_8_ = local_1e0 ^ local_1e8 ^ puVar201[0x11];
              uVar225 = SUB168(auVar71 * auVar160,8) ^ SUB168(auVar71 * auVar160,0);
            }
          }
          else {
            uVar206 = 0xa0761d6478bd642f;
            uVar223 = 0xa0761d6478bd642f;
            uVar219 = 0xa0761d6478bd642f;
            uVar225 = 0xa0761d6478bd642f;
            uVar215 = 0xa0761d6478bd642f;
            uVar228 = 0xa0761d6478bd642f;
            puVar201 = puVar216;
            uVar214 = uVar209;
            do {
              puVar202 = puVar201 + 0xc;
              auVar17._8_8_ = 0;
              auVar17._0_8_ = puVar201[1] ^ uVar228;
              auVar146._8_8_ = 0;
              auVar146._0_8_ = *puVar201 ^ 0xe7037ed1a0b428db;
              local_1f0 = SUB168(auVar17 * auVar146,8);
              auVar58._8_8_ = 0;
              auVar58._0_8_ = puVar201[2] ^ 0x8ebc6af09c88c6e3;
              auVar147._8_8_ = 0;
              auVar147._0_8_ = uVar215 ^ puVar201[3];
              local_1f8 = SUB168(auVar17 * auVar146,0);
              uVar228 = local_1f0 ^ (ulonglong)local_1f8;
              uVar215 = SUB168(auVar58 * auVar147,8) ^ SUB168(auVar58 * auVar147,0);
              auVar59._8_8_ = 0;
              auVar59._0_8_ = puVar201[4] ^ 0x589965cc75374cc3;
              auVar148._8_8_ = 0;
              auVar148._0_8_ = uVar225 ^ puVar201[5];
              uVar225 = SUB168(auVar59 * auVar148,8) ^ SUB168(auVar59 * auVar148,0);
              auVar60._8_8_ = 0;
              auVar60._0_8_ = puVar201[6] ^ 0x2d358dccaa6c78a5;
              auVar149._8_8_ = 0;
              auVar149._0_8_ = uVar219 ^ puVar201[7];
              uVar219 = SUB168(auVar60 * auVar149,8) ^ SUB168(auVar60 * auVar149,0);
              auVar61._8_8_ = 0;
              auVar61._0_8_ = puVar201[8] ^ 0x8bb84b93962eacc9;
              auVar150._8_8_ = 0;
              auVar150._0_8_ = uVar223 ^ puVar201[9];
              uVar223 = SUB168(auVar61 * auVar150,8) ^ SUB168(auVar61 * auVar150,0);
              auVar62._8_8_ = 0;
              auVar62._0_8_ = puVar201[10] ^ 0x4b33a62ed433d4a3;
              auVar151._8_8_ = 0;
              auVar151._0_8_ = uVar206 ^ puVar201[0xb];
              uVar214 = uVar214 - 0x60;
              uVar206 = SUB168(auVar62 * auVar151,8) ^ SUB168(auVar62 * auVar151,0);
              puVar201 = puVar202;
            } while (0x60 < uVar214);
            local_1f8 = (longlong *)uVar214;
            uVar206 = uVar206 ^ uVar228 ^ uVar219 ^ uVar223;
            if (0x30 < uVar214) goto LAB_26cf711d6;
          }
          uVar206 = uVar225 ^ uVar215 ^ uVar206;
          if (0x10 < local_1f8) {
            auVar72._8_8_ = 0;
            auVar72._0_8_ = *puVar202 ^ 0xe7037ed1a0b428db;
            auVar161._8_8_ = 0;
            auVar161._0_8_ = uVar206 ^ puVar202[1];
            uVar206 = SUB168(auVar72 * auVar161,8) ^ SUB168(auVar72 * auVar161,0);
            if (0x10 < (longlong)local_1f8 - 0x10U) {
              auVar73._8_8_ = 0;
              auVar73._0_8_ = puVar202[2] ^ 0xe7037ed1a0b428db;
              auVar162._8_8_ = 0;
              auVar162._0_8_ = uVar206 ^ puVar202[3];
              uVar206 = SUB168(auVar73 * auVar162,8) ^ SUB168(auVar73 * auVar162,0);
            }
            uVar215 = (longlong)local_1f8 - 0x11U & 0xfffffffffffffff0;
            puVar202 = (ulonglong *)((longlong)puVar202 + uVar215 + 0x10);
            local_1f8 = (longlong *)(((longlong)local_1f8 - 0x10U) - uVar215);
          }
          auVar74._8_8_ = 0;
          auVar74._0_8_ =
               *(ulonglong *)((longlong)puVar202 + (longlong)local_1f8 + -8) ^ 0x589965cc75374cc3;
          auVar163._8_8_ = 0;
          auVar163._0_8_ =
               *(ulonglong *)((longlong)puVar202 + (longlong)local_1f8 + -0x10) ^ 0x8ebc6af09c88c6e3
          ;
          uVar215 = SUB168(auVar74 * auVar163,0);
          uVar206 = uVar206 ^ uVar215 ^ SUB168(auVar74 * auVar163,8);
        }
        auVar34._8_8_ = 0;
        auVar34._0_8_ = uVar209 ^ 0xe7037ed1a0b428db;
        auVar119._8_8_ = 0;
        auVar119._0_8_ = uVar206;
        uVar206 = SUB168(auVar34 * auVar119,8) ^ SUB168(auVar34 * auVar119,0);
      }
      uVar218 = (undefined4)(uVar215 >> 0x20);
      uVar233 = *(undefined4 *)(&DAT_26d117640 + (uVar206 & 0xff) * 4);
      uVar225 = uVar206 >> ((ulonglong)*(byte *)((longlong)param_1 + 0x52) & 0x3f);
      auVar230._4_4_ = uVar233;
      auVar230._0_4_ = uVar233;
      auVar230._8_4_ = uVar233;
      auVar230._12_4_ = uVar233;
      pauVar220 = (undefined1 (*) [16])((uVar225 & 0xffffffff) * 0x58 + param_1[6]);
      auVar17 = vpcmpeqb_avx(auVar230,*pauVar220);
      uVar18 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
      uVar227 = (uint)uVar18;
      local_128 = uVar205;
      if (uVar18 != 0) {
        lVar226 = param_1[3];
        local_1f8 = (longlong *)uVar225;
        do {
          uVar203 = 0;
          for (uVar204 = uVar227; (uVar204 & 1) == 0; uVar204 = uVar204 >> 1 | 0x80000000) {
            uVar203 = uVar203 + 1;
          }
          uVar214 = (ulonglong)*(uint *)(pauVar220[1] + (ulonglong)uVar203 * 4 + 8);
          if ((uVar209 == *(ulonglong *)(lVar226 + uVar214 * 0x18)) &&
             ((uVar209 == 0 ||
              (uVar215 = uVar209,
              iVar193 = memcmp(puVar216,*(void **)(lVar226 + 8 + uVar214 * 0x18),uVar209),
              iVar193 == 0)))) goto LAB_26cf6f801;
          uVar218 = (undefined4)(uVar215 >> 0x20);
          uVar227 = uVar227 - 1 & uVar227;
        } while (uVar227 != 0);
      }
      local_168 = uVar209;
      local_160 = puVar216;
      FUN_26d04e580(param_1 + 3,uVar206,CONCAT44(uVar218,uVar233),uVar225 & 0xffffffff,&local_168,
                    &local_128);
LAB_26cf6f801:
      plVar207 = (longlong *)(uVar205 * 0x20 + param_1[0xb]);
      if (plVar207 != plVar208) {
        plVar229 = (longlong *)*plVar207;
        plVar196 = plVar207 + 2;
        uVar209 = plVar208[1];
        if (plVar229 == plVar196) {
          uVar215 = 0xf;
        }
        else {
          uVar215 = plVar207[2];
        }
        if (uVar215 < uVar209) {
          uVar215 = uVar215 * 2;
          uVar206 = 0x7ffffffffffffffe;
          if (uVar215 < 0x7fffffffffffffff) {
            uVar206 = uVar215;
          }
          if (uVar215 <= uVar209) {
            uVar206 = uVar209;
          }
          lVar226 = (ulonglong)
                    ((((uint)(uVar206 + 0x10) & 0xfffffff0) +
                     (int)((longlong)(uVar206 + 0x10) >> 0x3f)) - (int)(uVar206 + 1)) + uVar206 + 1;
          plVar199 = (longlong *)FUN_26d073360(lVar226);
          if (plVar229 != plVar196) {
            free(plVar229);
            plVar196 = plVar199;
          }
          local_1f8 = plVar196;
          *plVar207 = (longlong)plVar199;
          plVar207[2] = lVar226 + -1;
          _Src = (undefined1 *)*plVar208;
          plVar229 = plVar199;
LAB_26cf703ea:
          memcpy(plVar229,_Src,uVar209);
          plVar229 = (longlong *)*plVar207;
        }
        else if (uVar209 != 0) {
          _Src = (undefined1 *)*plVar208;
          if (uVar209 != 1) goto LAB_26cf703ea;
          *(undefined1 *)plVar229 = *_Src;
          plVar229 = (longlong *)*plVar207;
        }
        *(undefined1 *)((longlong)plVar229 + uVar209) = 0;
        plVar207[1] = uVar209;
      }
      if ((int)plVar208[4] != 0) {
        FUN_26d065d80(plVar207,&DAT_26d137480);
        uVar227 = *(uint *)(plVar208 + 4);
        if ((int)uVar227 < 1) {
          if (uVar227 == 0) goto LAB_26cf6fa70;
LAB_26cf6f8a7:
          local_174 = (undefined1  [8])0x2d;
          uVar227 = -uVar227;
          uVar209 = 0xb;
          pcVar217 = local_174 + 1;
LAB_26cf6f8bf:
          local_16c = 0;
          if (uVar227 < 10) {
            uVar215 = 1;
LAB_26cf6fa09:
            cVar221 = (char)uVar227 + '0';
LAB_26cf6fa0d:
            *pcVar217 = cVar221;
            puVar216 = (ulonglong *)(pcVar217 + uVar215);
          }
          else {
            uVar215 = (ulonglong)uVar227;
            uVar203 = 1;
            do {
              uVar204 = (uint)uVar215;
              if (uVar204 < 100) {
                uVar203 = uVar203 + 1;
                break;
              }
              if (uVar204 < 1000) {
                uVar203 = uVar203 + 2;
                break;
              }
              if (uVar204 < 10000) {
                uVar203 = uVar203 + 3;
                break;
              }
              uVar203 = uVar203 + 4;
              uVar215 = uVar215 / 10000;
            } while (99999 < uVar204);
            uVar215 = (ulonglong)uVar203;
            if (uVar215 <= uVar209) {
              local_128 = _DAT_26d08c1c0;
              puStack_120 = _UNK_26d08c1c8;
              uStack_118 = _UNK_26d08c1d0;
              uStack_110 = _UNK_26d08c1d8;
              local_108 = _DAT_26d08c1e0;
              uStack_100 = _UNK_26d08c1e8;
              uStack_f8 = _UNK_26d08c1f0;
              uStack_f0 = _UNK_26d08c1f8;
              local_e8 = _DAT_26d08c200;
              uStack_e0 = _UNK_26d08c208;
              uStack_d8 = _UNK_26d08c210;
              uStack_d0 = _UNK_26d08c218;
              local_c8 = _DAT_26d08c220;
              uStack_c0 = _UNK_26d08c228;
              uStack_b8 = _UNK_26d08c230;
              uStack_b0 = _UNK_26d08c238;
              local_a8 = _DAT_26d08c240;
              uStack_a0 = _UNK_26d08c248;
              uStack_98 = _UNK_26d08c250;
              uStack_90 = _UNK_26d08c258;
              local_88 = _DAT_26d08c260;
              uStack_80 = _UNK_26d08c268;
              uStack_78 = _UNK_26d08c270;
              uStack_70 = (undefined1)_UNK_26d08c278;
              uStack_6f = (undefined7)s_293949596979899_26d08c280._0_8_;
              cStack_68 = SUB81(s_293949596979899_26d08c280._0_8_,7);
              acStack_67[0] = s_293949596979899_26d08c280[8];
              acStack_67[1] = s_293949596979899_26d08c280[9];
              acStack_67[2] = s_293949596979899_26d08c280[10];
              acStack_67[3] = s_293949596979899_26d08c280[0xb];
              acStack_67[4] = s_293949596979899_26d08c280[0xc];
              acStack_67[5] = s_293949596979899_26d08c280[0xd];
              acStack_67[6] = s_293949596979899_26d08c280[0xe];
              acStack_67[7] = s_293949596979899_26d08c280[0xf];
              if (99 < uVar227) {
                uVar203 = uVar203 - 1;
                do {
                  uVar222 = uVar227;
                  uVar227 = uVar222 / 100;
                  uVar204 = (uVar222 % 100) * 2;
                  cVar221 = *(char *)((longlong)&local_128 + (ulonglong)uVar204);
                  pcVar217[uVar203] = *(char *)((longlong)&local_128 + (ulonglong)(uVar204 + 1));
                  uVar204 = uVar203 - 1;
                  uVar203 = uVar203 - 2;
                  pcVar217[uVar204] = cVar221;
                } while (9999 < uVar222);
                if (uVar222 < 1000) goto LAB_26cf6fa09;
              }
              cVar221 = *(char *)((longlong)&local_128 + (ulonglong)(uVar227 * 2));
              pcVar217[1] = *(char *)((longlong)&local_128 + (ulonglong)(uVar227 * 2 + 1));
              goto LAB_26cf6fa0d;
            }
            puVar216 = &local_168;
          }
        }
        else {
          FUN_26d066e60(plVar207,0x2b);
          uVar227 = *(uint *)(plVar208 + 4);
          pcVar217 = local_174;
          local_174 = (undefined1  [8])0x0;
          if (uVar227 != 0) {
            uVar209 = 0xc;
            if ((int)uVar227 < 0) goto LAB_26cf6f8a7;
            goto LAB_26cf6f8bf;
          }
LAB_26cf6fa70:
          local_16c = 0;
          local_174 = (undefined1  [8])0x30;
          puVar216 = (ulonglong *)(local_174 + 1);
        }
        lVar226 = plVar207[1];
        uVar209 = (longlong)puVar216 - (longlong)local_174;
        if (0x7ffffffffffffffeU - lVar226 < uVar209) goto LAB_26cf71b4f;
        plVar196 = (longlong *)*plVar207;
        if (plVar196 == plVar207 + 2) {
          uVar215 = 0xf;
        }
        else {
          uVar215 = plVar207[2];
        }
        uVar206 = lVar226 + uVar209;
        if (uVar215 < uVar206) {
          FUN_26d066cb0(plVar207,lVar226,0,local_174,uVar209);
          plVar196 = (longlong *)*plVar207;
        }
        else {
          plVar229 = (longlong *)((longlong)plVar196 + lVar226);
          if ((local_174 < plVar196) || (plVar229 < local_174)) {
            if (uVar209 != 0) {
              if (uVar209 == 1) {
                *(char *)plVar229 = local_174[0];
                plVar196 = (longlong *)*plVar207;
              }
              else {
                memcpy(plVar229,local_174,uVar209);
                plVar196 = (longlong *)*plVar207;
              }
            }
          }
          else {
            FUN_26d065c70(plVar207,plVar229,0,local_174,uVar209,0);
            plVar196 = (longlong *)*plVar207;
          }
        }
        *(undefined1 *)((longlong)plVar196 + uVar206) = 0;
        plVar207[1] = uVar206;
      }
      uVar205 = uVar205 + 1;
      plVar208 = plVar208 + 0xf;
    } while (uVar205 < uVar195);
    puVar224 = (undefined8 *)param_1[0xf];
    lVar226 = param_1[0x10];
    param_1[0xe] = uVar195;
    lVar194 = lVar226 - (longlong)puVar224 >> 3;
    uVar195 = lVar194 * -0x71c71c71c71c71c7;
    if ((param_1[0x13] != param_1[0x12]) && (param_1[0x13] = param_1[0x12], param_1[0x16] != 0)) {
      uVar205 = 0;
      pauVar220 = (undefined1 (*) [16])param_1[0x15];
      do {
        *(undefined8 *)pauVar220[1] = 0;
        uVar205 = uVar205 + 1;
        *pauVar220 = (undefined1  [16])0x0;
        pauVar220 = (undefined1 (*) [16])(pauVar220[5] + 8);
      } while (uVar205 < (ulonglong)param_1[0x16]);
    }
    puVar1 = (undefined8 *)param_1[0x1b];
    puVar200 = (undefined8 *)param_1[0x1a];
    param_1[0x1d] = 0;
    lVar197 = (longlong)puVar1 - (longlong)puVar200 >> 5;
    if ((ulonglong)(lVar197 * -0x5555555555555555) < uVar195) {
      uVar209 = uVar195 + lVar197 * 0x5555555555555555;
      puVar212 = puVar1;
      uVar205 = uVar209;
      if ((ulonglong)((param_1[0x1c] - (longlong)puVar1 >> 5) * -0x5555555555555555) < uVar209) {
        if (lVar197 * 0x5555555555555555 + 0x155555555555555U < uVar209) {
LAB_26cf71b40:
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::_M_default_append");
        }
        uVar205 = lVar197 * 0x5555555555555556;
        if ((ulonglong)(lVar197 * 0x5555555555555556) < uVar195) {
          uVar205 = uVar195;
        }
        if (0x155555555555555 < uVar205) {
          uVar205 = 0x155555555555555;
        }
        lVar197 = FUN_26d073360(uVar205 * 0x60);
        puVar210 = (undefined8 *)(((longlong)puVar1 - (longlong)puVar200) + lVar197);
        puVar212 = puVar210;
        do {
          *puVar212 = 0;
          puVar212[1] = 0;
          puVar212[2] = 0;
          puVar212[3] = 0;
          *puVar212 = puVar212 + 2;
          puVar212[4] = 0;
          puVar212[5] = 0;
          puVar212[6] = 0;
          puVar212[7] = 0;
          puVar212[4] = puVar212 + 6;
          puVar211 = puVar212 + 0xc;
          puVar212[8] = 0;
          puVar212[9] = 0;
          puVar212[10] = 0;
          puVar212[0xb] = 0;
          puVar212[8] = puVar212 + 10;
          puVar212 = puVar211;
          puVar213 = puVar200;
          lVar2 = lVar197;
        } while (puVar211 != puVar210 + uVar209 * 0xc);
        for (; puVar1 != puVar213; puVar213 = puVar213 + 0xc) {
          FUN_26d066fd0(lVar2,puVar213);
          FUN_26d066fd0(lVar2 + 0x20,puVar213 + 4);
          FUN_26d066fd0(lVar2 + 0x40,puVar213 + 8);
          if ((undefined8 *)puVar213[8] != puVar213 + 10) {
            free((undefined8 *)puVar213[8]);
          }
          if ((undefined8 *)puVar213[4] != puVar213 + 6) {
            free((undefined8 *)puVar213[4]);
          }
          if ((undefined8 *)*puVar213 != puVar213 + 2) {
            free((undefined8 *)*puVar213);
          }
          lVar2 = lVar2 + 0x60;
        }
        if (puVar200 != (undefined8 *)0x0) {
          free(puVar200);
        }
        param_1[0x1a] = lVar197;
        param_1[0x1b] = lVar194 * 0x5555555555555560 + lVar197;
        param_1[0x1c] = uVar205 * 0x60 + lVar197;
      }
      else {
        do {
          *puVar212 = 0;
          puVar212[1] = 0;
          puVar212[2] = 0;
          puVar212[3] = 0;
          *puVar212 = puVar212 + 2;
          puVar212[4] = 0;
          puVar212[5] = 0;
          puVar212[6] = 0;
          puVar212[7] = 0;
          puVar212[4] = puVar212 + 6;
          puVar212[8] = 0;
          puVar212[9] = 0;
          puVar212[10] = 0;
          puVar212[0xb] = 0;
          puVar212[8] = puVar212 + 10;
          uVar205 = uVar205 - 1;
          puVar212 = puVar212 + 0xc;
        } while (uVar205 != 0);
        param_1[0x1b] = (longlong)(puVar1 + (uVar209 * 3 + -3) * 4 + 0xc);
      }
    }
    FUN_26d04fa80(param_1 + 0x12,uVar195);
    if (lVar226 - (longlong)puVar224 != 0) {
      lVar226 = 0;
      uVar205 = 0;
      do {
        uVar209 = puVar224[1];
        puVar216 = (ulonglong *)*puVar224;
        if (uVar209 < 0x11) {
          if (uVar209 < 8) {
            if (uVar209 < 4) {
              if (uVar209 == 0) {
                uVar215 = 0x1ff5c2923a788d2c;
              }
              else {
                auVar144._8_8_ = 0;
                auVar144._0_8_ =
                     ((ulonglong)*(byte *)((longlong)puVar216 + (uVar209 - 1)) |
                      (ulonglong)(byte)*puVar216 << 0x10 |
                     (ulonglong)*(byte *)((longlong)puVar216 + (uVar209 >> 1)) << 8) ^
                     0xe7037ed1a0b428db;
                uVar215 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar144,8) ^
                          SUB168(ZEXT816(0xa0761d6478bd642f) * auVar144,0);
              }
            }
            else {
              auVar55._8_8_ = 0;
              auVar55._0_8_ = (ulonglong)(uint)*puVar216 ^ 0xe7037ed1a0b428db;
              auVar140._8_8_ = 0;
              auVar140._0_8_ =
                   (ulonglong)*(uint *)((longlong)puVar216 + (uVar209 - 4)) ^ 0xa0761d6478bd642f;
              uVar215 = SUB168(auVar55 * auVar140,8) ^ SUB168(auVar55 * auVar140,0);
            }
          }
          else {
            auVar21._8_8_ = 0;
            auVar21._0_8_ = *puVar216 ^ 0xe7037ed1a0b428db;
            auVar106._8_8_ = 0;
            auVar106._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 8)) ^ 0xa0761d6478bd642f
            ;
            uVar215 = SUB168(auVar21 * auVar106,8) ^ SUB168(auVar21 * auVar106,0);
          }
          auVar22._8_8_ = 0;
          auVar22._0_8_ = uVar209 ^ 0xe7037ed1a0b428db;
          auVar107._8_8_ = 0;
          auVar107._0_8_ = uVar215;
          uVar206 = SUB168(auVar22 * auVar107,8) ^ SUB168(auVar22 * auVar107,0);
        }
        else {
          if (uVar209 < 0x91) {
            auVar35._8_8_ = 0;
            auVar35._0_8_ = puVar216[1] ^ 0x8ebc6af09c88c6e3;
            auVar120._8_8_ = 0;
            auVar120._0_8_ = *puVar216 ^ 0xe7037ed1a0b428db;
            uVar215 = SUB168(auVar35 * auVar120,0);
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 8)) ^ 0x2d358dccaa6c78a5;
            auVar121._8_8_ = 0;
            auVar121._0_8_ =
                 *(ulonglong *)((longlong)puVar216 + (uVar209 - 0x10)) ^ 0x589965cc75374cc3;
            uVar206 = SUB168(auVar35 * auVar120,8) ^ uVar215 ^ SUB168(auVar36 * auVar121,0) ^
                      SUB168(auVar36 * auVar121,8);
            if (0x20 < uVar209) {
              auVar37._8_8_ = 0;
              auVar37._0_8_ = puVar216[3] ^ 0x4b33a62ed433d4a3;
              auVar122._8_8_ = 0;
              auVar122._0_8_ = puVar216[2] ^ 0x8bb84b93962eacc9;
              uVar215 = SUB168(auVar37 * auVar122,0);
              uVar206 = uVar206 ^ SUB168(auVar37 * auVar122,8) ^ uVar215;
              if (0x30 < uVar209) {
                auVar38._8_8_ = 0;
                auVar38._0_8_ = puVar216[5] ^ 0x2b63728e53473c2b;
                auVar123._8_8_ = 0;
                auVar123._0_8_ = puVar216[4] ^ 0xa693c93927d87217;
                uVar215 = SUB168(auVar38 * auVar123,0);
                uVar206 = uVar206 ^ SUB168(auVar38 * auVar123,8) ^ uVar215;
                if (0x40 < uVar209) {
                  auVar39._8_8_ = 0;
                  auVar39._0_8_ = puVar216[7] ^ 0xa9ccd81ed1b29359;
                  auVar124._8_8_ = 0;
                  auVar124._0_8_ = puVar216[6] ^ 0x696cb2a95635a3c5;
                  uVar215 = SUB168(auVar39 * auVar124,0);
                  uVar206 = uVar206 ^ SUB168(auVar39 * auVar124,8) ^ uVar215;
                  if (0x50 < uVar209) {
                    auVar40._8_8_ = 0;
                    auVar40._0_8_ = puVar216[9] ^ 0x69a99c5c53b4ca2d;
                    auVar125._8_8_ = 0;
                    auVar125._0_8_ = puVar216[8] ^ 0x5c2d66ace48db84d;
                    uVar215 = SUB168(auVar40 * auVar125,0);
                    uVar206 = uVar206 ^ SUB168(auVar40 * auVar125,8) ^ uVar215;
                    if (0x60 < uVar209) {
                      auVar41._8_8_ = 0;
                      auVar41._0_8_ = puVar216[0xb] ^ 0x2b27f02dc3d4360f;
                      auVar126._8_8_ = 0;
                      auVar126._0_8_ = puVar216[10] ^ 0x9a9c5a1b27d10f69;
                      uVar215 = SUB168(auVar41 * auVar126,0);
                      uVar206 = uVar206 ^ SUB168(auVar41 * auVar126,8) ^ uVar215;
                      if (0x70 < uVar209) {
                        auVar42._8_8_ = 0;
                        auVar42._0_8_ = puVar216[0xd] ^ 0x966cd8878bb4b187;
                        auVar127._8_8_ = 0;
                        auVar127._0_8_ = puVar216[0xc] ^ 0x2b39665c8d2d5553;
                        uVar215 = SUB168(auVar42 * auVar127,0);
                        uVar206 = uVar206 ^ SUB168(auVar42 * auVar127,8) ^ uVar215;
                        if (0x80 < uVar209) {
                          auVar43._8_8_ = 0;
                          auVar43._0_8_ = puVar216[0xf] ^ 0xd1c5d24d63c959c9;
                          auVar128._8_8_ = 0;
                          auVar128._0_8_ = puVar216[0xe] ^ 0xc6351e99932b1ee1;
                          uVar215 = SUB168(auVar43 * auVar128,0);
                          uVar206 = uVar206 ^ SUB168(auVar43 * auVar128,8) ^ uVar215;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (uVar209 < 0xc1) {
              uVar214 = 0xa0761d6478bd642f;
              puVar201 = puVar216;
              uVar206 = uVar209;
              uVar225 = uVar214;
              uVar215 = uVar214;
LAB_26cf71840:
              auVar93._8_8_ = 0;
              auVar93._0_8_ = puVar201[1] ^ uVar214;
              auVar182._8_8_ = 0;
              auVar182._0_8_ = *puVar201 ^ 0xe7037ed1a0b428db;
              local_200 = SUB168(auVar93 * auVar182,8);
              local_208 = SUB168(auVar93 * auVar182,0);
              uVar214 = local_200 ^ local_208;
              auVar94._8_8_ = 0;
              auVar94._0_8_ = puVar201[3] ^ uVar225;
              auVar183._8_8_ = 0;
              auVar183._0_8_ = puVar201[2] ^ 0x8ebc6af09c88c6e3;
              local_200 = SUB168(auVar94 * auVar183,8);
              local_208 = SUB168(auVar94 * auVar183,0);
              uVar225 = local_200 ^ local_208;
              auVar95._8_8_ = 0;
              auVar95._0_8_ = puVar201[5] ^ uVar215;
              auVar184._8_8_ = 0;
              auVar184._0_8_ = puVar201[4] ^ 0x589965cc75374cc3;
              uVar228 = uVar206 - 0x30;
              local_200 = SUB168(auVar95 * auVar184,8);
              local_208 = SUB168(auVar95 * auVar184,0);
              uVar215 = local_200 ^ local_208;
              if (uVar228 < 0x31) {
                puVar202 = puVar201 + 6;
              }
              else {
                uVar228 = uVar206 - 0x90;
                puVar202 = puVar201 + 0x12;
                auVar96._8_8_ = 0;
                auVar96._0_8_ = puVar201[7] ^ uVar214;
                auVar185._8_8_ = 0;
                auVar185._0_8_ = puVar201[6] ^ 0xe7037ed1a0b428db;
                auVar97._8_8_ = 0;
                auVar97._0_8_ = puVar201[9] ^ uVar225;
                auVar186._8_8_ = 0;
                auVar186._0_8_ = puVar201[8] ^ 0x8ebc6af09c88c6e3;
                local_1d0 = SUB168(auVar96 * auVar185,8);
                auVar98._8_8_ = 0;
                auVar98._0_8_ = puVar201[0xb] ^ uVar215;
                auVar187._8_8_ = 0;
                auVar187._0_8_ = puVar201[10] ^ 0x589965cc75374cc3;
                local_1d8 = SUB168(auVar96 * auVar185,0);
                local_1e0 = SUB168(auVar97 * auVar186,8);
                auVar99._8_8_ = 0;
                auVar99._0_8_ = local_1d0 ^ local_1d8 ^ puVar201[0xd];
                auVar188._8_8_ = 0;
                auVar188._0_8_ = puVar201[0xc] ^ 0xe7037ed1a0b428db;
                local_1e8 = SUB168(auVar97 * auVar186,0);
                uVar214 = SUB168(auVar99 * auVar188,8) ^ SUB168(auVar99 * auVar188,0);
                auVar100._8_8_ = 0;
                auVar100._0_8_ = puVar201[0xe] ^ 0x8ebc6af09c88c6e3;
                auVar189._8_8_ = 0;
                auVar189._0_8_ = local_1e0 ^ local_1e8 ^ puVar201[0xf];
                local_200 = SUB168(auVar98 * auVar187,8);
                local_208 = SUB168(auVar98 * auVar187,0);
                auVar101._8_8_ = 0;
                auVar101._0_8_ = puVar201[0x10] ^ 0x589965cc75374cc3;
                auVar190._8_8_ = 0;
                auVar190._0_8_ = local_200 ^ local_208 ^ puVar201[0x11];
                uVar225 = SUB168(auVar100 * auVar189,0) ^ SUB168(auVar100 * auVar189,8);
                local_200 = SUB168(auVar101 * auVar190,8);
                local_208 = SUB168(auVar101 * auVar190,0);
                uVar215 = local_200 ^ local_208;
              }
            }
            else {
              uVar214 = 0xa0761d6478bd642f;
              uVar206 = 0xa0761d6478bd642f;
              uVar215 = 0xa0761d6478bd642f;
              uVar225 = 0xa0761d6478bd642f;
              uVar219 = 0xa0761d6478bd642f;
              uVar223 = 0xa0761d6478bd642f;
              puVar201 = puVar216;
              uVar228 = uVar209;
              do {
                puVar202 = puVar201 + 0xc;
                auVar87._8_8_ = 0;
                auVar87._0_8_ = *puVar201 ^ 0xe7037ed1a0b428db;
                auVar176._8_8_ = 0;
                auVar176._0_8_ = uVar219 ^ puVar201[1];
                uVar219 = SUB168(auVar87 * auVar176,8) ^ SUB168(auVar87 * auVar176,0);
                auVar88._8_8_ = 0;
                auVar88._0_8_ = puVar201[2] ^ 0x8ebc6af09c88c6e3;
                auVar177._8_8_ = 0;
                auVar177._0_8_ = uVar225 ^ puVar201[3];
                uVar225 = SUB168(auVar88 * auVar177,8) ^ SUB168(auVar88 * auVar177,0);
                auVar89._8_8_ = 0;
                auVar89._0_8_ = puVar201[4] ^ 0x589965cc75374cc3;
                auVar178._8_8_ = 0;
                auVar178._0_8_ = uVar215 ^ puVar201[5];
                uVar215 = SUB168(auVar89 * auVar178,8) ^ SUB168(auVar89 * auVar178,0);
                auVar90._8_8_ = 0;
                auVar90._0_8_ = puVar201[6] ^ 0x2d358dccaa6c78a5;
                auVar179._8_8_ = 0;
                auVar179._0_8_ = uVar223 ^ puVar201[7];
                uVar223 = SUB168(auVar90 * auVar179,8) ^ SUB168(auVar90 * auVar179,0);
                auVar91._8_8_ = 0;
                auVar91._0_8_ = puVar201[8] ^ 0x8bb84b93962eacc9;
                auVar180._8_8_ = 0;
                auVar180._0_8_ = uVar206 ^ puVar201[9];
                uVar206 = SUB168(auVar91 * auVar180,8) ^ SUB168(auVar91 * auVar180,0);
                auVar92._8_8_ = 0;
                auVar92._0_8_ = puVar201[10] ^ 0x4b33a62ed433d4a3;
                auVar181._8_8_ = 0;
                auVar181._0_8_ = uVar214 ^ puVar201[0xb];
                uVar228 = uVar228 - 0x60;
                uVar214 = SUB168(auVar92 * auVar181,8) ^ SUB168(auVar92 * auVar181,0);
                puVar201 = puVar202;
              } while (0x60 < uVar228);
              uVar214 = uVar214 ^ uVar219 ^ uVar223 ^ uVar206;
              uVar206 = uVar228;
              if (0x30 < uVar228) goto LAB_26cf71840;
            }
            uVar215 = uVar214 ^ uVar225 ^ uVar215;
            if (0x10 < uVar228) {
              auVar9._8_8_ = 0;
              auVar9._0_8_ = *puVar202 ^ 0xe7037ed1a0b428db;
              auVar16._8_8_ = 0;
              auVar16._0_8_ = uVar215 ^ puVar202[1];
              uVar215 = SUB168(auVar9 * auVar16,8) ^ SUB168(auVar9 * auVar16,0);
              if (0x10 < uVar228 - 0x10) {
                auVar102._8_8_ = 0;
                auVar102._0_8_ = puVar202[2] ^ 0xe7037ed1a0b428db;
                auVar191._8_8_ = 0;
                auVar191._0_8_ = uVar215 ^ puVar202[3];
                uVar215 = SUB168(auVar102 * auVar191,8) ^ SUB168(auVar102 * auVar191,0);
              }
              uVar206 = uVar228 - 0x11 & 0xfffffffffffffff0;
              puVar202 = (ulonglong *)((longlong)puVar202 + uVar206 + 0x10);
              uVar228 = (uVar228 - 0x10) - uVar206;
            }
            auVar103._8_8_ = 0;
            auVar103._0_8_ = *(ulonglong *)((longlong)puVar202 + (uVar228 - 8)) ^ 0x589965cc75374cc3
            ;
            auVar192._8_8_ = 0;
            auVar192._0_8_ =
                 *(ulonglong *)((longlong)puVar202 + (uVar228 - 0x10)) ^ 0x8ebc6af09c88c6e3;
            uVar206 = uVar215 ^ SUB168(auVar103 * auVar192,0) ^ SUB168(auVar103 * auVar192,8);
          }
          auVar44._8_8_ = 0;
          auVar44._0_8_ = uVar209 ^ 0xe7037ed1a0b428db;
          auVar129._8_8_ = 0;
          auVar129._0_8_ = uVar206;
          uVar206 = SUB168(auVar44 * auVar129,8) ^ SUB168(auVar44 * auVar129,0);
        }
        uVar218 = (undefined4)(uVar215 >> 0x20);
        uVar233 = *(undefined4 *)(&DAT_26d117640 + (uVar206 & 0xff) * 4);
        uVar225 = uVar206 >> ((ulonglong)*(byte *)((longlong)param_1 + 0xca) & 0x3f);
        auVar231._4_4_ = uVar233;
        auVar231._0_4_ = uVar233;
        auVar231._8_4_ = uVar233;
        auVar231._12_4_ = uVar233;
        pauVar220 = (undefined1 (*) [16])((uVar225 & 0xffffffff) * 0x58 + param_1[0x15]);
        auVar17 = vpcmpeqb_avx(auVar231,*pauVar220);
        uVar18 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
        uVar227 = (uint)uVar18;
        local_128 = uVar205;
        if (uVar18 != 0) {
          lVar194 = param_1[0x12];
          do {
            uVar203 = 0;
            for (uVar204 = uVar227; (uVar204 & 1) == 0; uVar204 = uVar204 >> 1 | 0x80000000) {
              uVar203 = uVar203 + 1;
            }
            uVar214 = (ulonglong)*(uint *)(pauVar220[1] + (ulonglong)uVar203 * 4 + 8);
            if ((uVar209 == *(ulonglong *)(lVar194 + uVar214 * 0x18)) &&
               ((uVar209 == 0 ||
                (uVar215 = uVar209,
                iVar193 = memcmp(puVar216,*(void **)(lVar194 + 8 + uVar214 * 0x18),uVar209),
                iVar193 == 0)))) goto LAB_26cf6fd63;
            uVar218 = (undefined4)(uVar215 >> 0x20);
            uVar227 = uVar227 - 1 & uVar227;
          } while (uVar227 != 0);
        }
        local_158 = uVar209;
        local_150 = puVar216;
        FUN_26d04e580(param_1 + 0x12,uVar206,CONCAT44(uVar218,uVar233),uVar225,&local_158,&local_128
                     );
        uVar209 = puVar224[1];
        puVar216 = (ulonglong *)*puVar224;
LAB_26cf6fd63:
        local_188 = uVar209;
        local_180 = puVar216;
        FUN_26d03e900(&local_188,param_1[0x1a] + lVar226);
        uVar209 = puVar224[5];
        uVar198 = puVar224[4];
        local_188 = uVar209;
        local_180 = (ulonglong *)uVar198;
        FUN_26d03e900(&local_188,param_1[0x1a] + 0x20 + lVar226);
        iVar193 = *(int *)(puVar224 + 8);
        uVar215 = (ulonglong)iVar193;
        lVar197 = param_1[0x1a] + lVar226;
        lVar194 = lVar197 + 0x40;
        **(undefined1 **)(lVar197 + 0x40) = 0;
        *(undefined8 *)(lVar197 + 0x48) = 0;
        if (iVar193 < 1) {
          FUN_26d066e60(lVar194,0x2b);
          local_148 = '\0';
          uStack_147 = 0;
          uStack_140 = 0;
          uStack_13b = 0;
          uStack_138 = 0;
          if (iVar193 != 0) {
            uVar215 = -uVar215;
            uVar206 = 0x15;
            pcVar217 = &local_148;
            goto LAB_26cf6fe18;
          }
          local_148 = '0';
          pcVar217 = (char *)&uStack_147;
        }
        else {
          uVar206 = 0x14;
          local_148 = '-';
          pcVar217 = (char *)&uStack_147;
LAB_26cf6fe18:
          uStack_138 = 0;
          uStack_13b = 0;
          uStack_140 = 0;
          uStack_147 = 0;
          if (uVar215 < 10) {
            uVar225 = 1;
LAB_26cf6ff7f:
            cVar221 = (char)uVar215 + '0';
          }
          else {
            uVar227 = 1;
            for (uVar225 = uVar215; 99 < uVar225; uVar225 = uVar225 / 10000) {
              if (uVar225 < 1000) {
                uVar227 = uVar227 + 2;
                goto LAB_26cf6fe7e;
              }
              if (uVar225 < 10000) {
                uVar227 = uVar227 + 3;
                goto LAB_26cf6fe7e;
              }
              uVar227 = uVar227 + 4;
              if (uVar225 < 100000) goto LAB_26cf6fe7e;
            }
            uVar227 = uVar227 + 1;
LAB_26cf6fe7e:
            uVar225 = (ulonglong)uVar227;
            if (uVar206 < uVar225) {
              pcVar217 = local_133;
              goto LAB_26cf6ff88;
            }
            local_128 = _DAT_26d08c1c0;
            puStack_120 = _UNK_26d08c1c8;
            uStack_118 = _UNK_26d08c1d0;
            uStack_110 = _UNK_26d08c1d8;
            local_108 = _DAT_26d08c1e0;
            uStack_100 = _UNK_26d08c1e8;
            uStack_f8 = _UNK_26d08c1f0;
            uStack_f0 = _UNK_26d08c1f8;
            local_e8 = _DAT_26d08c200;
            uStack_e0 = _UNK_26d08c208;
            uStack_d8 = _UNK_26d08c210;
            uStack_d0 = _UNK_26d08c218;
            local_88 = _DAT_26d08c260;
            uStack_80 = _UNK_26d08c268;
            uStack_78 = _UNK_26d08c270;
            uStack_70 = (undefined1)_UNK_26d08c278;
            local_c8 = _DAT_26d08c220;
            uStack_c0 = _UNK_26d08c228;
            uStack_b8 = _UNK_26d08c230;
            uStack_b0 = _UNK_26d08c238;
            local_a8 = _DAT_26d08c240;
            uStack_a0 = _UNK_26d08c248;
            uStack_98 = _UNK_26d08c250;
            uStack_90 = _UNK_26d08c258;
            uStack_6f = (undefined7)s_293949596979899_26d08c280._0_8_;
            cStack_68 = SUB81(s_293949596979899_26d08c280._0_8_,7);
            acStack_67[0] = s_293949596979899_26d08c280[8];
            acStack_67[1] = s_293949596979899_26d08c280[9];
            acStack_67[2] = s_293949596979899_26d08c280[10];
            acStack_67[3] = s_293949596979899_26d08c280[0xb];
            acStack_67[4] = s_293949596979899_26d08c280[0xc];
            acStack_67[5] = s_293949596979899_26d08c280[0xd];
            acStack_67[6] = s_293949596979899_26d08c280[0xe];
            acStack_67[7] = s_293949596979899_26d08c280[0xf];
            if (99 < uVar215) {
              uVar227 = uVar227 - 1;
              do {
                uVar206 = uVar215;
                uVar215 = uVar206 / 100;
                cVar221 = *(char *)((longlong)&local_128 + (uVar206 % 100) * 2);
                pcVar217[uVar227] = *(char *)((longlong)&local_128 + (uVar206 % 100) * 2 + 1);
                uVar203 = uVar227 - 1;
                uVar227 = uVar227 - 2;
                pcVar217[uVar203] = cVar221;
              } while (9999 < uVar206);
              if (uVar206 < 1000) goto LAB_26cf6ff7f;
            }
            cVar221 = *(char *)((longlong)&local_128 + uVar215 * 2);
            pcVar217[1] = *(char *)((longlong)&local_128 + uVar215 * 2 + 1);
          }
          *pcVar217 = cVar221;
          pcVar217 = pcVar217 + uVar225;
        }
LAB_26cf6ff88:
        lVar2 = *(longlong *)(lVar197 + 0x48);
        uVar215 = (longlong)pcVar217 - (longlong)&local_148;
        if (0x7ffffffffffffffeU - lVar2 < uVar215) {
LAB_26cf71b4f:
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("basic_string::_M_replace");
        }
        pcVar217 = *(char **)(lVar197 + 0x40);
        if (pcVar217 == (char *)(lVar197 + 0x50)) {
          uVar206 = 0xf;
        }
        else {
          uVar206 = *(ulonglong *)(lVar197 + 0x50);
        }
        uVar225 = lVar2 + uVar215;
        if (uVar206 < uVar225) {
          FUN_26d066cb0(lVar194,lVar2,0,&local_148,uVar215);
          pcVar217 = *(char **)(lVar197 + 0x40);
        }
        else {
          _Dst = pcVar217 + lVar2;
          if ((&local_148 < pcVar217) || (_Dst < &local_148)) {
            if (uVar215 != 0) {
              if (uVar215 == 1) {
                *_Dst = local_148;
                pcVar217 = *(char **)(lVar197 + 0x40);
              }
              else {
                memcpy(_Dst,&local_148,uVar215);
                pcVar217 = *(char **)(lVar197 + 0x40);
              }
            }
          }
          else {
            FUN_26d065c70(lVar194,_Dst,0,&local_148,uVar215,0,uVar209,uVar198);
            pcVar217 = *(char **)(lVar197 + 0x40);
          }
        }
        pcVar217[uVar225] = '\0';
        uVar205 = uVar205 + 1;
        puVar224 = puVar224 + 9;
        lVar226 = lVar226 + 0x60;
        *(ulonglong *)(lVar197 + 0x48) = uVar225;
      } while (uVar205 < uVar195);
    }
    local_198 = param_1[0x1e];
    param_1[0x1d] = uVar195;
    local_190 = param_1[0x1f] - local_198 >> 6;
    FUN_26cf6ce80(param_1 + 0x21,&local_198);
    puVar224 = (undefined8 *)param_1[0x2d];
    lVar226 = param_1[0x2e];
    uVar195 = (lVar226 - (longlong)puVar224 >> 3) * 0x4ec4ec4ec4ec4ec5;
    if ((param_1[0x31] != param_1[0x30]) && (param_1[0x31] = param_1[0x30], param_1[0x34] != 0)) {
      uVar205 = 0;
      pauVar220 = (undefined1 (*) [16])param_1[0x33];
      do {
        *(undefined8 *)pauVar220[1] = 0;
        uVar205 = uVar205 + 1;
        *pauVar220 = (undefined1  [16])0x0;
        pauVar220 = (undefined1 (*) [16])(pauVar220[5] + 8);
      } while (uVar205 < (ulonglong)param_1[0x34]);
    }
    param_1[0x3b] = 0;
    FUN_26d04fa80(param_1 + 0x30,uVar195);
    if (lVar226 - (longlong)puVar224 != 0) {
      uVar205 = 0;
      do {
        uVar209 = puVar224[1];
        puVar216 = (ulonglong *)*puVar224;
        local_148 = (char)uVar205;
        uStack_147 = (undefined7)(uVar205 >> 8);
        if (uVar209 < 0x11) {
          if (uVar209 < 8) {
            if (uVar209 < 4) {
              if (uVar209 == 0) {
                uVar215 = 0x1ff5c2923a788d2c;
              }
              else {
                auVar145._8_8_ = 0;
                auVar145._0_8_ =
                     ((ulonglong)*(byte *)((longlong)puVar216 + (uVar209 - 1)) |
                      (ulonglong)(byte)*puVar216 << 0x10 |
                     (ulonglong)*(byte *)((longlong)puVar216 + (uVar209 >> 1)) << 8) ^
                     0xe7037ed1a0b428db;
                uVar215 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar145,8) ^
                          SUB168(ZEXT816(0xa0761d6478bd642f) * auVar145,0);
              }
            }
            else {
              auVar57._8_8_ = 0;
              auVar57._0_8_ = (ulonglong)(uint)*puVar216 ^ 0xe7037ed1a0b428db;
              auVar142._8_8_ = 0;
              auVar142._0_8_ =
                   (ulonglong)*(uint *)((longlong)puVar216 + (uVar209 - 4)) ^ 0xa0761d6478bd642f;
              uVar215 = SUB168(auVar57 * auVar142,8) ^ SUB168(auVar57 * auVar142,0);
            }
          }
          else {
            auVar23._8_8_ = 0;
            auVar23._0_8_ = *puVar216 ^ 0xe7037ed1a0b428db;
            auVar108._8_8_ = 0;
            auVar108._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 8)) ^ 0xa0761d6478bd642f
            ;
            uVar215 = SUB168(auVar23 * auVar108,8) ^ SUB168(auVar23 * auVar108,0);
          }
          auVar24._8_8_ = 0;
          auVar24._0_8_ = uVar209 ^ 0xe7037ed1a0b428db;
          auVar109._8_8_ = 0;
          auVar109._0_8_ = uVar215;
          uVar206 = SUB168(auVar24 * auVar109,8) ^ SUB168(auVar24 * auVar109,0);
        }
        else {
          if (uVar209 < 0x91) {
            auVar45._8_8_ = 0;
            auVar45._0_8_ = puVar216[1] ^ 0x8ebc6af09c88c6e3;
            auVar130._8_8_ = 0;
            auVar130._0_8_ = *puVar216 ^ 0xe7037ed1a0b428db;
            auVar46._8_8_ = 0;
            auVar46._0_8_ =
                 *(ulonglong *)((longlong)puVar216 + (uVar209 - 0x10)) ^ 0x589965cc75374cc3;
            auVar131._8_8_ = 0;
            auVar131._0_8_ = *(ulonglong *)((longlong)puVar216 + (uVar209 - 8)) ^ 0x2d358dccaa6c78a5
            ;
            uVar215 = SUB168(auVar46 * auVar131,0);
            uVar206 = SUB168(auVar45 * auVar130,8) ^ SUB168(auVar45 * auVar130,0) ^ uVar215 ^
                      SUB168(auVar46 * auVar131,8);
            if (0x20 < uVar209) {
              auVar47._8_8_ = 0;
              auVar47._0_8_ = puVar216[3] ^ 0x4b33a62ed433d4a3;
              auVar132._8_8_ = 0;
              auVar132._0_8_ = puVar216[2] ^ 0x8bb84b93962eacc9;
              uVar215 = SUB168(auVar47 * auVar132,0);
              uVar206 = uVar206 ^ SUB168(auVar47 * auVar132,8) ^ uVar215;
              if (0x30 < uVar209) {
                auVar48._8_8_ = 0;
                auVar48._0_8_ = puVar216[5] ^ 0x2b63728e53473c2b;
                auVar133._8_8_ = 0;
                auVar133._0_8_ = puVar216[4] ^ 0xa693c93927d87217;
                uVar215 = SUB168(auVar48 * auVar133,0);
                uVar206 = uVar206 ^ SUB168(auVar48 * auVar133,8) ^ uVar215;
                if (0x40 < uVar209) {
                  auVar49._8_8_ = 0;
                  auVar49._0_8_ = puVar216[7] ^ 0xa9ccd81ed1b29359;
                  auVar134._8_8_ = 0;
                  auVar134._0_8_ = puVar216[6] ^ 0x696cb2a95635a3c5;
                  uVar215 = SUB168(auVar49 * auVar134,0);
                  uVar206 = uVar206 ^ SUB168(auVar49 * auVar134,8) ^ uVar215;
                  if (0x50 < uVar209) {
                    auVar50._8_8_ = 0;
                    auVar50._0_8_ = puVar216[9] ^ 0x69a99c5c53b4ca2d;
                    auVar135._8_8_ = 0;
                    auVar135._0_8_ = puVar216[8] ^ 0x5c2d66ace48db84d;
                    uVar215 = SUB168(auVar50 * auVar135,0);
                    uVar206 = uVar206 ^ SUB168(auVar50 * auVar135,8) ^ uVar215;
                    if (0x60 < uVar209) {
                      auVar51._8_8_ = 0;
                      auVar51._0_8_ = puVar216[0xb] ^ 0x2b27f02dc3d4360f;
                      auVar136._8_8_ = 0;
                      auVar136._0_8_ = puVar216[10] ^ 0x9a9c5a1b27d10f69;
                      uVar215 = SUB168(auVar51 * auVar136,0);
                      uVar206 = uVar206 ^ SUB168(auVar51 * auVar136,8) ^ uVar215;
                      if (0x70 < uVar209) {
                        auVar52._8_8_ = 0;
                        auVar52._0_8_ = puVar216[0xd] ^ 0x966cd8878bb4b187;
                        auVar137._8_8_ = 0;
                        auVar137._0_8_ = puVar216[0xc] ^ 0x2b39665c8d2d5553;
                        uVar215 = SUB168(auVar52 * auVar137,0);
                        uVar206 = uVar206 ^ SUB168(auVar52 * auVar137,8) ^ uVar215;
                        if (0x80 < uVar209) {
                          auVar53._8_8_ = 0;
                          auVar53._0_8_ = puVar216[0xf] ^ 0xd1c5d24d63c959c9;
                          auVar138._8_8_ = 0;
                          auVar138._0_8_ = puVar216[0xe] ^ 0xc6351e99932b1ee1;
                          uVar215 = SUB168(auVar53 * auVar138,0);
                          uVar206 = uVar206 ^ SUB168(auVar53 * auVar138,8) ^ uVar215;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (uVar209 < 0xc1) {
              uVar214 = 0xa0761d6478bd642f;
              puVar201 = puVar216;
              uVar206 = uVar214;
              uVar225 = uVar209;
              uVar215 = uVar214;
LAB_26cf71523:
              auVar76._8_8_ = 0;
              auVar76._0_8_ = *puVar201 ^ 0xe7037ed1a0b428db;
              auVar165._8_8_ = 0;
              auVar165._0_8_ = puVar201[1] ^ uVar206;
              uVar206 = SUB168(auVar76 * auVar165,8) ^ SUB168(auVar76 * auVar165,0);
              auVar77._8_8_ = 0;
              auVar77._0_8_ = uVar214 ^ puVar201[3];
              auVar166._8_8_ = 0;
              auVar166._0_8_ = puVar201[2] ^ 0x8ebc6af09c88c6e3;
              local_200 = SUB168(auVar77 * auVar166,8);
              local_208 = SUB168(auVar77 * auVar166,0);
              uVar214 = local_200 ^ local_208;
              auVar78._8_8_ = 0;
              auVar78._0_8_ = puVar201[5] ^ uVar215;
              auVar167._8_8_ = 0;
              auVar167._0_8_ = puVar201[4] ^ 0x589965cc75374cc3;
              uVar228 = uVar225 - 0x30;
              local_200 = SUB168(auVar78 * auVar167,8);
              local_208 = SUB168(auVar78 * auVar167,0);
              uVar215 = local_200 ^ local_208;
              if (uVar228 < 0x31) {
                puVar202 = puVar201 + 6;
              }
              else {
                uVar228 = uVar225 - 0x90;
                puVar202 = puVar201 + 0x12;
                auVar79._8_8_ = 0;
                auVar79._0_8_ = puVar201[7] ^ uVar206;
                auVar168._8_8_ = 0;
                auVar168._0_8_ = puVar201[6] ^ 0xe7037ed1a0b428db;
                auVar80._8_8_ = 0;
                auVar80._0_8_ = uVar214 ^ puVar201[9];
                auVar169._8_8_ = 0;
                auVar169._0_8_ = puVar201[8] ^ 0x8ebc6af09c88c6e3;
                auVar81._8_8_ = 0;
                auVar81._0_8_ = puVar201[0xb] ^ uVar215;
                auVar170._8_8_ = 0;
                auVar170._0_8_ = puVar201[10] ^ 0x589965cc75374cc3;
                local_1f0 = SUB168(auVar79 * auVar168,8);
                local_1f8 = SUB168(auVar79 * auVar168,0);
                local_200 = SUB168(auVar80 * auVar169,8);
                local_208 = SUB168(auVar80 * auVar169,0);
                auVar82._8_8_ = 0;
                auVar82._0_8_ = local_1f0 ^ (ulonglong)local_1f8 ^ puVar201[0xd];
                auVar171._8_8_ = 0;
                auVar171._0_8_ = puVar201[0xc] ^ 0xe7037ed1a0b428db;
                uVar206 = SUB168(auVar82 * auVar171,8) ^ SUB168(auVar82 * auVar171,0);
                local_1d0 = SUB168(auVar81 * auVar170,8);
                auVar83._8_8_ = 0;
                auVar83._0_8_ = local_200 ^ local_208 ^ puVar201[0xf];
                auVar172._8_8_ = 0;
                auVar172._0_8_ = puVar201[0xe] ^ 0x8ebc6af09c88c6e3;
                uVar214 = SUB168(auVar83 * auVar172,8) ^ SUB168(auVar83 * auVar172,0);
                local_1d8 = SUB168(auVar81 * auVar170,0);
                auVar84._8_8_ = 0;
                auVar84._0_8_ = local_1d0 ^ local_1d8 ^ puVar201[0x11];
                auVar173._8_8_ = 0;
                auVar173._0_8_ = puVar201[0x10] ^ 0x589965cc75374cc3;
                uVar215 = SUB168(auVar84 * auVar173,8) ^ SUB168(auVar84 * auVar173,0);
              }
            }
            else {
              uVar206 = 0xa0761d6478bd642f;
              uVar223 = 0xa0761d6478bd642f;
              uVar225 = 0xa0761d6478bd642f;
              uVar215 = 0xa0761d6478bd642f;
              uVar214 = 0xa0761d6478bd642f;
              local_200 = 0xa0761d6478bd642f;
              puVar201 = puVar216;
              uVar228 = uVar209;
              do {
                uVar228 = uVar228 - 0x60;
                puVar202 = puVar201 + 0xc;
                auVar75._8_8_ = 0;
                auVar75._0_8_ = puVar201[1] ^ local_200;
                auVar164._8_8_ = 0;
                auVar164._0_8_ = *puVar201 ^ 0xe7037ed1a0b428db;
                local_200 = SUB168(auVar75 * auVar164,8);
                local_208 = SUB168(auVar75 * auVar164,0);
                local_200 = local_200 ^ local_208;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = puVar201[2] ^ 0x8ebc6af09c88c6e3;
                auVar10._8_8_ = 0;
                auVar10._0_8_ = uVar214 ^ puVar201[3];
                uVar214 = SUB168(auVar3 * auVar10,8) ^ SUB168(auVar3 * auVar10,0);
                auVar4._8_8_ = 0;
                auVar4._0_8_ = puVar201[4] ^ 0x589965cc75374cc3;
                auVar11._8_8_ = 0;
                auVar11._0_8_ = uVar215 ^ puVar201[5];
                uVar215 = SUB168(auVar4 * auVar11,8) ^ SUB168(auVar4 * auVar11,0);
                auVar5._8_8_ = 0;
                auVar5._0_8_ = puVar201[6] ^ 0x2d358dccaa6c78a5;
                auVar12._8_8_ = 0;
                auVar12._0_8_ = uVar225 ^ puVar201[7];
                uVar225 = SUB168(auVar5 * auVar12,8) ^ SUB168(auVar5 * auVar12,0);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = puVar201[8] ^ 0x8bb84b93962eacc9;
                auVar13._8_8_ = 0;
                auVar13._0_8_ = uVar223 ^ puVar201[9];
                uVar223 = SUB168(auVar6 * auVar13,8) ^ SUB168(auVar6 * auVar13,0);
                auVar7._8_8_ = 0;
                auVar7._0_8_ = puVar201[10] ^ 0x4b33a62ed433d4a3;
                auVar14._8_8_ = 0;
                auVar14._0_8_ = uVar206 ^ puVar201[0xb];
                uVar206 = SUB168(auVar7 * auVar14,8) ^ SUB168(auVar7 * auVar14,0);
                puVar201 = puVar202;
              } while (0x60 < uVar228);
              uVar206 = uVar206 ^ local_200 ^ uVar225 ^ uVar223;
              uVar225 = uVar228;
              if (0x30 < uVar228) goto LAB_26cf71523;
            }
            uVar215 = uVar206 ^ uVar214 ^ uVar215;
            if (0x10 < uVar228) {
              auVar8._8_8_ = 0;
              auVar8._0_8_ = *puVar202 ^ 0xe7037ed1a0b428db;
              auVar15._8_8_ = 0;
              auVar15._0_8_ = uVar215 ^ puVar202[1];
              uVar215 = SUB168(auVar8 * auVar15,8) ^ SUB168(auVar8 * auVar15,0);
              if (0x10 < uVar228 - 0x10) {
                auVar85._8_8_ = 0;
                auVar85._0_8_ = puVar202[2] ^ 0xe7037ed1a0b428db;
                auVar174._8_8_ = 0;
                auVar174._0_8_ = uVar215 ^ puVar202[3];
                uVar215 = SUB168(auVar85 * auVar174,8) ^ SUB168(auVar85 * auVar174,0);
              }
              uVar206 = uVar228 - 0x11 & 0xfffffffffffffff0;
              uVar228 = (uVar228 - 0x10) - uVar206;
              puVar202 = (ulonglong *)((longlong)puVar202 + uVar206 + 0x10);
            }
            auVar86._8_8_ = 0;
            auVar86._0_8_ = *(ulonglong *)((longlong)puVar202 + (uVar228 - 8)) ^ 0x589965cc75374cc3;
            auVar175._8_8_ = 0;
            auVar175._0_8_ =
                 *(ulonglong *)((longlong)puVar202 + (uVar228 - 0x10)) ^ 0x8ebc6af09c88c6e3;
            uVar206 = SUB168(auVar86 * auVar175,0) ^ uVar215 ^ SUB168(auVar86 * auVar175,8);
          }
          auVar54._8_8_ = 0;
          auVar54._0_8_ = uVar209 ^ 0xe7037ed1a0b428db;
          auVar139._8_8_ = 0;
          auVar139._0_8_ = uVar206;
          uVar206 = SUB168(auVar54 * auVar139,8) ^ SUB168(auVar54 * auVar139,0);
        }
        uVar218 = (undefined4)(uVar215 >> 0x20);
        uVar233 = *(undefined4 *)(&DAT_26d117640 + (uVar206 & 0xff) * 4);
        uVar225 = uVar206 >> ((ulonglong)*(byte *)((longlong)param_1 + 0x1ba) & 0x3f);
        auVar232._4_4_ = uVar233;
        auVar232._0_4_ = uVar233;
        auVar232._8_4_ = uVar233;
        auVar232._12_4_ = uVar233;
        pauVar220 = (undefined1 (*) [16])((uVar225 & 0xffffffff) * 0x58 + param_1[0x33]);
        auVar17 = vpcmpeqb_avx(auVar232,*pauVar220);
        uVar18 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
        uVar227 = (uint)uVar18;
        if (uVar18 != 0) {
          lVar226 = param_1[0x30];
          do {
            uVar203 = 0;
            for (uVar204 = uVar227; (uVar204 & 1) == 0; uVar204 = uVar204 >> 1 | 0x80000000) {
              uVar203 = uVar203 + 1;
            }
            uVar214 = (ulonglong)*(uint *)(pauVar220[1] + (ulonglong)uVar203 * 4 + 8);
            if ((uVar209 == *(ulonglong *)(lVar226 + uVar214 * 0x18)) &&
               ((uVar209 == 0 ||
                (uVar215 = uVar209,
                iVar193 = memcmp(puVar216,*(void **)(lVar226 + 8 + uVar214 * 0x18),uVar209),
                iVar193 == 0)))) goto LAB_26cf70239;
            uVar218 = (undefined4)(uVar215 >> 0x20);
            uVar227 = uVar227 - 1 & uVar227;
          } while (uVar227 != 0);
        }
        local_128 = uVar209;
        puStack_120 = puVar216;
        FUN_26d04e580(param_1 + 0x30,uVar206,CONCAT44(uVar218,uVar233),uVar225 & 0xffffffff,
                      &local_128,&local_148);
LAB_26cf70239:
        uVar205 = uVar205 + 1;
        puVar224 = puVar224 + 0xd;
      } while (uVar205 < uVar195);
    }
    param_1[0x3b] = 0;
    plVar208 = param_1 + 0x3f;
    do {
      local_198 = plVar208[-3];
      plVar207 = plVar208 + 0xf;
      local_190 = plVar208[-2] - local_198 >> 6;
      FUN_26cf6ce80(plVar208,&local_198);
      plVar208 = plVar207;
    } while (plVar207 != param_1 + 0x5d);
    local_198 = param_1[0x5a];
    local_190 = param_1[0x5b] - local_198 >> 6;
    FUN_26cf6ce80(plVar207,&local_198);
    plVar208 = param_1 + 0x6c;
    do {
      local_198 = plVar208[-3];
      plVar207 = plVar208 + 0xf;
      local_190 = plVar208[-2] - local_198 >> 6;
      FUN_26cf6ce80(plVar208,&local_198);
      plVar208 = plVar207;
    } while (plVar207 != param_1 + 0x8a);
    local_1a8 = param_1[0x87];
    local_1a0 = (param_1[0x88] - local_1a8 >> 3) * 0x2e8ba2e8ba2e8ba3;
    FUN_26cf6d980(plVar207,&local_1a8);
    *(undefined1 *)(param_1 + 0x99) = 1;
    uVar198 = 1;
  }
  return uVar198;
}


/* Address: 26cf71ba0; Name: FUN_26cf71ba0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf71ba0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 local_30 [16];
  code *pcStack_20;
  longlong lStack_18;
  
  auVar7._8_8_ = 0;
  auVar7._0_8_ = PTR_FUN_26d08ea80;
  auVar7 = vpinsrq_avx(auVar7,0x26cef2850,1);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = PTR_LAB_26d08ea88;
  auVar9 = vpinsrq_avx(auVar9,0x26ceb6ea0,1);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = PTR_FUN_26d08ea90;
  auVar10 = vpinsrq_avx(auVar10,0x26cef4540,1);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = PTR_FUN_26d08ea98;
  auVar8 = vpinsrq_avx(auVar8,0x26cef9780,1);
  local_58 = "PienZ2";
  local_50 = 0;
  uStack_48 = 0;
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  local_30._0_8_ = 0;
  local_30._8_8_ = 0;
  pcStack_20 = (code *)0x0;
  lStack_18 = 0;
  uVar5 = FUN_26ce90200("PienZ2",0);
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  lStack_18 = param_1;
  unique0x10000592 = ZEXT116(0) * auVar8 + ZEXT116(1) * auVar10;
  unique0x100005a2 = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar8;
  FUN_26cf31650(&local_58);
  lVar6 = FUN_26cf4bb10();
  *(char **)(lVar6 + 0x20) = "imgui.ini";
  local_58 = "PienZCharacterPresetV2";
  local_50 = 0;
  uStack_48 = 0;
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  local_30._0_8_ = 0;
  local_30._8_8_ = 0;
  pcStack_20 = (code *)0x0;
  lStack_18 = 0;
  uVar5 = FUN_26ce90200("PienZCharacterPresetV2",0);
  lStack_18 = param_1 + 0x848;
  local_50 = CONCAT44(local_50._4_4_,uVar5);
  pcStack_20 = FUN_26cef71e0;
  auStack_40 = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar7;
  local_30 = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar9;
  FUN_26cf31650(&local_58);
  lVar6 = FUN_26cf50ae0();
  uVar5 = DAT_26d08e848;
  *(undefined2 *)(lVar6 + 300) = 0x101;
  *(undefined4 *)(lVar6 + 0x3c) = uVar5;
  *(undefined4 *)(lVar6 + 0x44) = uVar5;
  *(undefined4 *)(lVar6 + 0x94) = uVar5;
  uVar2 = _UNK_26d08e828;
  uVar1 = _DAT_26d08e820;
  *(undefined1 *)(lVar6 + 0x12e) = 1;
  *(undefined8 *)(lVar6 + 0x14) = uVar1;
  *(undefined8 *)(lVar6 + 0x1c) = uVar2;
  uVar4 = _UNK_26d08e858;
  uVar3 = _UNK_26d08e850;
  uVar2 = _DAT_26d08e840;
  uVar1 = CONCAT44(DAT_26d08e84c,DAT_26d08e848);
  *(undefined4 *)(lVar6 + 0x7c) = 0x41400000;
  *(undefined8 *)(lVar6 + 0x4c) = uVar2;
  *(undefined8 *)(lVar6 + 0x54) = uVar1;
  *(undefined8 *)(lVar6 + 0x5c) = uVar3;
  *(undefined8 *)(lVar6 + 100) = uVar4;
  uVar4 = _UNK_26d08e878;
  uVar3 = _UNK_26d08e870;
  uVar2 = ram0x00026d08e868;
  uVar1 = s_fff_fff_fff__26d08e860._0_8_;
  *(undefined4 *)(lVar6 + 0x84) = 0x41200000;
  *(undefined8 *)(lVar6 + 0x138) = uVar1;
  *(undefined8 *)(lVar6 + 0x140) = uVar2;
  *(undefined8 *)(lVar6 + 0x148) = uVar3;
  *(undefined8 *)(lVar6 + 0x150) = uVar4;
  uVar3 = _UNK_26d08e898;
  uVar2 = _UNK_26d08e890;
  uVar1 = _UNK_26d08e888;
  *(undefined8 *)(lVar6 + 0x158) = _DAT_26d08e880;
  *(undefined8 *)(lVar6 + 0x160) = uVar1;
  *(undefined8 *)(lVar6 + 0x168) = uVar2;
  *(undefined8 *)(lVar6 + 0x170) = uVar3;
  uVar3 = _UNK_26d08e8b8;
  uVar2 = _UNK_26d08e8b0;
  uVar1 = _UNK_26d08e8a8;
  *(undefined8 *)(lVar6 + 0x178) = _DAT_26d08e8a0;
  *(undefined8 *)(lVar6 + 0x180) = uVar1;
  *(undefined8 *)(lVar6 + 0x188) = uVar2;
  *(undefined8 *)(lVar6 + 400) = uVar3;
  uVar3 = _UNK_26d08e8d8;
  uVar2 = _UNK_26d08e8d0;
  uVar1 = _UNK_26d08e8c8;
  *(undefined8 *)(lVar6 + 0x1a8) = _DAT_26d08e8c0;
  *(undefined8 *)(lVar6 + 0x1b0) = uVar1;
  *(undefined8 *)(lVar6 + 0x1b8) = uVar2;
  *(undefined8 *)(lVar6 + 0x1c0) = uVar3;
  uVar3 = _UNK_26d08e8f8;
  uVar2 = _UNK_26d08e8f0;
  uVar1 = _UNK_26d08e8e8;
  *(undefined8 *)(lVar6 + 0x1c8) = _DAT_26d08e8e0;
  *(undefined8 *)(lVar6 + 0x1d0) = uVar1;
  *(undefined8 *)(lVar6 + 0x1d8) = uVar2;
  *(undefined8 *)(lVar6 + 0x1e0) = uVar3;
  uVar1 = _UNK_26d08e908;
  *(undefined8 *)(lVar6 + 0x1e8) = _DAT_26d08e900;
  *(undefined8 *)(lVar6 + 0x1f0) = uVar1;
  uVar3 = _UNK_26d08e938;
  uVar2 = _UNK_26d08e930;
  uVar1 = _UNK_26d08e928;
  *(undefined8 *)(lVar6 + 600) = _DAT_26d08e920;
  *(undefined8 *)(lVar6 + 0x260) = uVar1;
  *(undefined8 *)(lVar6 + 0x268) = uVar2;
  *(undefined8 *)(lVar6 + 0x270) = uVar3;
  uVar3 = _UNK_26d08e958;
  uVar2 = _UNK_26d08e950;
  uVar1 = _UNK_26d08e948;
  *(undefined8 *)(lVar6 + 0x278) = _DAT_26d08e940;
  *(undefined8 *)(lVar6 + 0x280) = uVar1;
  *(undefined8 *)(lVar6 + 0x288) = uVar2;
  *(undefined8 *)(lVar6 + 0x290) = uVar3;
  uVar3 = _UNK_26d08e978;
  uVar2 = _UNK_26d08e970;
  uVar1 = _UNK_26d08e968;
  *(undefined8 *)(lVar6 + 0x298) = _DAT_26d08e960;
  *(undefined8 *)(lVar6 + 0x2a0) = uVar1;
  *(undefined8 *)(lVar6 + 0x2a8) = uVar2;
  *(undefined8 *)(lVar6 + 0x2b0) = uVar3;
  uVar3 = _UNK_26d08e998;
  uVar2 = _UNK_26d08e990;
  uVar1 = _UNK_26d08e988;
  *(undefined8 *)(lVar6 + 0x2b8) = _DAT_26d08e980;
  *(undefined8 *)(lVar6 + 0x2c0) = uVar1;
  *(undefined8 *)(lVar6 + 0x2c8) = uVar2;
  *(undefined8 *)(lVar6 + 0x2d0) = uVar3;
  uVar3 = _UNK_26d08e9b8;
  uVar2 = _UNK_26d08e9b0;
  uVar1 = ram0x00026d08e9a8;
  *(undefined8 *)(lVar6 + 0x2d8) = s___W>__W>__W>_26d08e9a0._0_8_;
  *(undefined8 *)(lVar6 + 0x2e0) = uVar1;
  *(undefined8 *)(lVar6 + 0x2e8) = uVar2;
  *(undefined8 *)(lVar6 + 0x2f0) = uVar3;
  uVar3 = _UNK_26d08e9d8;
  uVar2 = _UNK_26d08e9d0;
  uVar1 = _UNK_26d08e9c8;
  *(undefined8 *)(lVar6 + 0x2f8) = _DAT_26d08e9c0;
  *(undefined8 *)(lVar6 + 0x300) = uVar1;
  *(undefined8 *)(lVar6 + 0x308) = uVar2;
  *(undefined8 *)(lVar6 + 0x310) = uVar3;
  uVar3 = _UNK_26d08e9f8;
  uVar2 = _UNK_26d08e9f0;
  uVar1 = _UNK_26d08e9e8;
  *(undefined8 *)(lVar6 + 0x318) = _DAT_26d08e9e0;
  *(undefined8 *)(lVar6 + 800) = uVar1;
  *(undefined8 *)(lVar6 + 0x328) = uVar2;
  *(undefined8 *)(lVar6 + 0x330) = uVar3;
  uVar3 = _UNK_26d08ea18;
  uVar2 = _UNK_26d08ea10;
  uVar1 = _UNK_26d08ea08;
  *(undefined8 *)(lVar6 + 0x338) = _DAT_26d08ea00;
  *(undefined8 *)(lVar6 + 0x340) = uVar1;
  *(undefined8 *)(lVar6 + 0x348) = uVar2;
  *(undefined8 *)(lVar6 + 0x350) = uVar3;
  uVar3 = _UNK_26d08ea38;
  uVar2 = _UNK_26d08ea30;
  uVar1 = _UNK_26d08ea28;
  *(undefined8 *)(lVar6 + 0x4c8) = _DAT_26d08ea20;
  *(undefined8 *)(lVar6 + 0x4d0) = uVar1;
  *(undefined8 *)(lVar6 + 0x4d8) = uVar2;
  *(undefined8 *)(lVar6 + 0x4e0) = uVar3;
  uVar3 = _UNK_26d08ea58;
  uVar2 = _UNK_26d08ea50;
  uVar1 = _UNK_26d08ea48;
  *(undefined8 *)(lVar6 + 0x498) = _DAT_26d08ea40;
  *(undefined8 *)(lVar6 + 0x4a0) = uVar1;
  *(undefined8 *)(lVar6 + 0x4a8) = uVar2;
  *(undefined8 *)(lVar6 + 0x4b0) = uVar3;
  uVar1 = _UNK_26d08e928;
  *(undefined8 *)(lVar6 + 0x358) = _DAT_26d08e920;
  *(undefined8 *)(lVar6 + 0x360) = uVar1;
  uVar3 = _UNK_26d08ea78;
  uVar2 = _UNK_26d08ea70;
  uVar1 = _UNK_26d08ea68;
  *(undefined8 *)(lVar6 + 0x468) = _DAT_26d08ea60;
  *(undefined8 *)(lVar6 + 0x470) = uVar1;
  *(undefined8 *)(lVar6 + 0x478) = uVar2;
  *(undefined8 *)(lVar6 + 0x480) = uVar3;
  return 1;
}


/* Address: 26cf71e70; Name: FUN_26cf71e70; Status: ok */

undefined8 FUN_26cf71e70(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\x02') {
    iVar1 = FUN_26ce843c0(*(undefined8 *)(param_1 + 8));
    if (iVar1 != 0) {
      return 0;
    }
    *param_1 = '\x01';
  }
  if (*(int *)(param_1 + 4) == 0) {
    if ((*param_1 != '\0') && (iVar1 = FUN_26ce84480(*(undefined8 *)(param_1 + 8)), iVar1 != 0)) {
      return 0;
    }
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    *param_1 = '\0';
    return 1;
  }
  return 0;
}


/* Address: 26cf71ef0; Name: FUN_26cf71ef0; Status: ok */

ulonglong FUN_26cf71ef0(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  DWORD DVar3;
  HANDLE hObject;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong extraout_RAX;
  bool bVar6;
  undefined8 **local_b8;
  code *local_b0;
  undefined8 local_a8;
  char *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined1 local_81;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (param_1 != 0) {
    DAT_26d167c40 = param_1;
  }
  uVar5 = 0;
  local_81 = 0;
  LOCK();
  bVar6 = DAT_26d1665d8 == 0;
  if (bVar6) {
    DAT_26d1665d8 = 1;
  }
  else {
    uVar5 = (ulonglong)DAT_26d1665d8;
  }
  UNLOCK();
  if (bVar6) {
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_26ced70a0,(LPVOID)0x0,0,(LPDWORD)0x0);
    if (hObject == (HANDLE)0x0) {
      DVar3 = GetLastError();
      local_58 = &uStack_48;
      local_80 = 0;
      local_38 = &uStack_28;
      puStack_50 = (undefined8 *)0x0;
      uStack_48 = 0;
      uStack_40 = 0;
      puStack_30 = (undefined8 *)0x0;
      uStack_28 = 0;
      uStack_20 = 0;
      local_98 = &local_80;
      local_90 = 1;
      local_78 = (undefined8 *)0x0;
      puStack_70 = (undefined8 *)0x0;
      uStack_68 = 0;
      uStack_60 = 0;
      FUN_26d01cff0(&local_58,&local_38,&local_98);
      FUN_26d01f3f0(&local_58,0x33);
      local_a8 = 0x1e;
      local_a0 = "Runtime: CreateThread failed (";
      FUN_26d01df80(&local_58,&local_a8);
      FUN_26d01ea00(&local_58,DVar3);
      local_a8 = 1;
      local_a0 = PTR_DAT_26d090398;
      FUN_26d01df80(&local_58,&local_a8);
      if (local_38 != &uStack_28) {
        free(local_38);
      }
      puVar1 = puStack_50;
      puVar4 = &uStack_68;
      if (local_58 == &uStack_48) {
        uVar5 = (longlong)puStack_50 + 1;
        uVar2 = (uint)uVar5;
        local_78 = puVar4;
        if (uVar2 < 0x10) {
          if (uVar2 < 8) {
            if (uVar2 < 4) {
              if (uVar2 < 2) {
                uStack_68 = CONCAT71(uStack_68._1_7_,(undefined1)uStack_48);
              }
              else {
                uStack_68 = CONCAT62(uStack_68._2_6_,(undefined2)uStack_48);
                *(undefined2 *)((longlong)&uStack_6c + (uVar5 & 0xffffffff) + 2) =
                     *(undefined2 *)((longlong)&uStack_4c + (uVar5 & 0xffffffff) + 2);
              }
            }
            else {
              uStack_68 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_48);
              *(undefined4 *)((longlong)&uStack_6c + (uVar5 & 0xffffffff)) =
                   *(undefined4 *)((longlong)&uStack_4c + (uVar5 & 0xffffffff));
            }
          }
          else {
            uStack_68 = uStack_48;
            *(undefined8 *)((longlong)&stack0xffffffffffffff90 + (uVar5 & 0xffffffff)) =
                 *(undefined8 *)((longlong)&stack0xffffffffffffffb0 + (uVar5 & 0xffffffff));
          }
        }
        else {
          uVar5 = uVar5 & 0xffffffff;
          uStack_68 = uStack_48;
          uStack_60 = uStack_40;
          *(undefined8 *)((longlong)&local_78 + uVar5) =
               *(undefined8 *)((longlong)&local_58 + uVar5);
          *(undefined8 *)((longlong)&stack0xffffffffffffff90 + uVar5) =
               *(undefined8 *)((longlong)&stack0xffffffffffffffb0 + uVar5);
        }
      }
      else {
        local_78 = local_58;
        uStack_68 = uStack_48;
        puVar4 = local_58;
      }
      puStack_70 = puVar1;
      local_38 = puVar1;
      local_b8 = &local_38;
      local_b0 = FUN_26d060c50;
      puStack_30 = puVar4;
      uVar5 = FUN_26cff3d00(&local_b8);
      if (local_78 != &uStack_68) {
        free(local_78);
        uVar5 = extraout_RAX;
      }
      DAT_26d1665d8 = 0;
      return uVar5;
    }
    uVar2 = CloseHandle(hObject);
    uVar5 = (ulonglong)uVar2;
  }
  return uVar5;
}


/* Address: 26cf722a0; Name: FUN_26cf722a0; Status: ok */

void FUN_26cf722a0(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  char cVar7;
  longlong *plVar8;
  longlong lVar9;
  byte bVar10;
  undefined8 local_c8;
  char *local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined8 local_78;
  longlong local_68;
  longlong *plStack_60;
  char *local_58;
  char local_50;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  char *local_38;
  byte local_30;
  
  plVar8 = (longlong *)FUN_26cff2e70();
  if (DAT_26d166808 == (undefined8 *)0x0) {
    return;
  }
  if (plVar8 == (longlong *)0x0) {
    return;
  }
  cVar7 = FUN_26d031a00(1);
  if (cVar7 != '\0') {
    FUN_26cf72930(plVar8);
    return;
  }
  local_78 = 0;
  local_b8 = DAT_26d166808[5];
  local_88 = (undefined1  [16])0x0;
  local_b0 = (DAT_26d166808[6] - local_b8 >> 3) * -0xf0f0f0f0f0f0f0f;
  FUN_26cfed050(local_88,&PTR_DAT_26d083120,DAT_26d166808[1],&local_b8,DAT_26d166758);
  if (local_88[0] != '\0') {
    FUN_26cf72930(plVar8);
    return;
  }
  FUN_26d0317c0(1,1,1,DAT_26d0831aa);
  if ((char)local_78 == '\0') {
    return;
  }
  local_98 = (undefined1  [16])0x0;
  lVar9 = local_88._8_8_ * 0x88 + DAT_26d166808[5];
  if (*(char *)(lVar9 + 0x80) == '\0') {
    local_c8 = *(undefined8 *)(lVar9 + 0x48);
    local_c0 = *(char **)(lVar9 + 0x40);
    FUN_26d019ef0(local_98,plVar8,&local_c8,"Context choice: selected argument");
    if ((*(char *)(lVar9 + 0x80) == '\0') && (local_98._0_8_ == 0)) {
      FUN_26cf72930(plVar8);
      goto LAB_26cf724e2;
    }
  }
  else {
    local_98 = (undefined1  [16])0x0;
  }
  lVar9 = FUN_26d073360(0x30);
  *(undefined8 *)(lVar9 + 0x10) = 0;
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined8 *)(lVar9 + 0x20) = 0;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  FUN_26d067e20(lVar9,&DAT_26d1666b0);
  pvVar3 = DAT_26d1666b8;
  DAT_26d1666c0 = DAT_26d1666c0 + 1;
  uVar5 = local_98._0_8_;
  uVar1 = *DAT_26d166808;
  local_c8 = 0x20;
  local_c0 = "Context choice: prepare dispatch";
  cVar7 = FUN_26d019dc0(plVar8,&local_c8);
  if (cVar7 == '\0') {
    if (DAT_26d1667e8 == 0) {
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 2;
      goto LAB_26cf72448;
    }
    lVar9 = FUN_26d058540(plVar8,DAT_26d1667e0,DAT_26d1667e8,uVar1,uVar5);
    local_c8 = 0x20;
    local_c0 = "Context choice: prepare dispatch";
    cVar7 = FUN_26d019e40(plVar8,&local_c8);
    if (cVar7 == '\0') {
      local_50 = '\x01';
      local_68 = lVar9;
      plStack_60 = plVar8;
LAB_26cf72667:
      lVar9 = local_68;
      plVar6 = plStack_60;
      if (local_68 != 0) {
        local_c8 = 0x1b;
        local_c0 = "Context choice: retain task";
        FUN_26d012df0(local_48,(longlong)pvVar3 + 0x18,plVar8,local_68,&local_c8);
        bVar10 = local_30;
        puVar4 = DAT_26d166808;
        if (local_30 != 0) {
          *(undefined1 *)((longlong)pvVar3 + 0x22) = 0;
          *(undefined2 *)((longlong)pvVar3 + 0x20) = 0;
          if (puVar4 != (undefined8 *)((longlong)pvVar3 + 0x10)) {
            uVar1 = *puVar4;
            *puVar4 = 0;
            *(undefined8 *)((longlong)pvVar3 + 0x10) = uVar1;
          }
          puVar2 = PTR_DAT_26d0905c0;
          lVar9 = *(longlong *)((longlong)pvVar3 + 0x18);
          if (lVar9 != 0) {
            *(undefined1 *)((longlong)pvVar3 + 0x20) = 1;
            if (*puVar2 == '\0') {
              cVar7 = FUN_26d014560(plVar8,puVar2,puVar2,PTR_DAT_26d090128);
              if (cVar7 == '\0') goto LAB_26cf727b0;
              lVar9 = *(longlong *)((longlong)pvVar3 + 0x18);
            }
            local_a0 = lVar9;
            FUN_26d015ea0(local_48,plVar8,"Context choice: queue dispatch",&local_a0);
            *(byte *)((longlong)pvVar3 + 0x21) = local_30;
            bVar10 = local_30 ^ 1;
          }
LAB_26cf727b0:
          *(byte *)((longlong)pvVar3 + 0x28) = bVar10;
          FUN_26cf72930(plVar8);
          if (((local_50 != '\0') && (plStack_60 != (longlong *)0x0)) && (local_68 != 0)) {
            (**(code **)(*plStack_60 + 0xb8))();
          }
          if ((longlong *)local_98._8_8_ == (longlong *)0x0) {
            return;
          }
          if (local_98._0_8_ == 0) {
            return;
          }
          (**(code **)(*(longlong *)local_98._8_8_ + 0xb8))();
          return;
        }
        uVar1 = *DAT_26d166808;
        local_c8 = 0x24;
        local_c0 = "Context choice: cancel unqueued task";
        cVar7 = FUN_26d019dc0(plVar8,&local_c8);
        plVar6 = plStack_60;
        if ((cVar7 == '\0') && (DAT_26d1667f8 != 0)) {
          FUN_26d058510(plVar8,DAT_26d1667f0,DAT_26d1667f8,uVar1,lVar9);
          local_c8 = 0x24;
          local_c0 = "Context choice: cancel unqueued task";
          FUN_26d019e40(plVar8,&local_c8);
          plVar6 = plStack_60;
        }
      }
    }
    else {
      local_38 = "Context choice: prepare dispatch";
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 1;
      uStack_40 = 0x20;
      local_68 = (longlong)local_48;
      local_58 = "Context choice: prepare dispatch";
      local_50 = '\0';
      plStack_60 = (longlong *)&DAT_00000020;
      plVar6 = (longlong *)&DAT_00000020;
      if ((lVar9 != 0) &&
         ((**(code **)(*plVar8 + 0xb8))(plVar8,lVar9), plVar6 = plStack_60, local_50 != '\0'))
      goto LAB_26cf72667;
    }
  }
  else {
    stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 1;
LAB_26cf72448:
    local_50 = '\0';
    uStack_40 = 0x20;
    local_38 = "Context choice: prepare dispatch";
    local_58 = "Context choice: prepare dispatch";
    local_68 = (longlong)local_48;
    plStack_60 = (longlong *)&DAT_00000020;
    plVar6 = plStack_60;
  }
  plStack_60 = plVar6;
  pvVar3 = DAT_26d1666b8;
  DAT_26d1666c0 = DAT_26d1666c0 + -1;
  FUN_26d067e40();
  free(pvVar3);
  FUN_26cf72930(plVar8);
  if (((local_50 != '\0') && (plStack_60 != (longlong *)0x0)) && (local_68 != 0)) {
    (**(code **)(*plStack_60 + 0xb8))();
  }
LAB_26cf724e2:
  if (((longlong *)local_98._8_8_ != (longlong *)0x0) && (local_98._0_8_ != 0)) {
    (**(code **)(*(longlong *)local_98._8_8_ + 0xb8))();
  }
  return;
}


/* Address: 26cf72930; Name: FUN_26cf72930; Status: ok */

void FUN_26cf72930(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  longlong *plVar2;
  
  plVar2 = DAT_26d166808;
  if (DAT_26d166808 != (longlong *)0x0) {
    if ((param_1 != (longlong *)0x0) && (*DAT_26d166808 != 0)) {
      (**(code **)(*param_1 + 0xb0))();
      *plVar2 = 0;
      plVar2 = DAT_26d166808;
      DAT_26d166808 = (longlong *)0x0;
      if (plVar2 == (longlong *)0x0) goto LAB_26cf72a52;
    }
    DAT_26d166808 = (longlong *)0x0;
    puVar1 = (undefined8 *)plVar2[6];
    _Memory = (undefined8 *)plVar2[5];
    if (puVar1 != _Memory) {
      do {
        if ((undefined8 *)_Memory[0xc] != _Memory + 0xe) {
          free((undefined8 *)_Memory[0xc]);
        }
        if ((undefined8 *)_Memory[8] != _Memory + 10) {
          free((undefined8 *)_Memory[8]);
        }
        if ((undefined8 *)_Memory[4] != _Memory + 6) {
          free((undefined8 *)_Memory[4]);
        }
        if ((undefined8 *)*_Memory != _Memory + 2) {
          free((undefined8 *)*_Memory);
        }
        _Memory = _Memory + 0x11;
      } while (puVar1 != _Memory);
      _Memory = (undefined8 *)plVar2[5];
    }
    if (_Memory != (undefined8 *)0x0) {
      free(_Memory);
    }
    if ((longlong *)plVar2[1] != plVar2 + 3) {
      free((longlong *)plVar2[1]);
    }
    free(plVar2);
  }
LAB_26cf72a52:
  FUN_26d031900(1);
  return;
}


/* Address: 26cf72a80; Name: FUN_26cf72a80; Status: ok */

void FUN_26cf72a80(longlong *param_1,undefined8 param_2,int param_3,int param_4,uint param_5,
                  undefined8 param_6,ulonglong param_7,undefined8 param_8,char param_9,
                  longlong param_10)

{
  undefined8 uVar1;
  void *pvVar2;
  void *_Memory;
  bool bVar3;
  unkuint9 Var4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined2 *puVar23;
  void *pvVar24;
  ulonglong *puVar25;
  undefined8 *puVar26;
  bool bVar27;
  longlong *local_res8 [2];
  int local_res18;
  undefined8 local_148;
  char *local_140;
  undefined1 local_138 [24];
  char local_120;
  ulonglong *local_118;
  undefined8 uStack_110;
  ulonglong uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 local_e8;
  ulonglong *local_d8;
  undefined8 uStack_d0;
  ulonglong uStack_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  ulonglong uStack_a8;
  undefined8 uStack_a0;
  ulonglong *local_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  undefined8 uStack_80;
  ulonglong *local_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (0xfffe < param_3 - 1U) {
    return;
  }
  if (param_10 == 0) {
    return;
  }
  if (param_4 == 0) {
    local_b8._0_9_ = ZEXT89(0);
    Var4 = CONCAT81(SUB98(local_b8._0_9_,1),param_9 == '\x01');
  }
  else {
    if (param_4 != 1) {
      return;
    }
    local_b8._0_9_ = (unkuint9)1 << 0x40;
    Var4 = local_b8._0_9_;
  }
  local_b8._9_7_ = 0;
  local_b8._0_9_ = Var4;
  auVar6 = local_b8;
  local_d8 = (ulonglong *)(ulonglong)param_5;
  uStack_c0 = param_8;
  uStack_c8 = param_7;
  uStack_d0 = param_6;
  local_e8 = 1;
  local_118 = local_d8;
  uStack_110 = param_6;
  uStack_108 = param_7;
  uStack_100 = param_8;
  local_b8._0_8_ = (undefined8)Var4;
  local_b8[8] = (byte)(Var4 >> 0x40);
  local_b8._9_7_ = 0;
  local_f8 = local_b8._0_8_;
  uStack_f0 = local_b8._8_8_;
  local_res8[0] = param_1;
  local_b8 = auVar6;
  if (local_b8[8] == 0) {
    local_f8._0_1_ = (char)Var4;
    if ((char)local_f8 != '\0') {
      return;
    }
    if (DAT_26d166780 == '\0') {
LAB_26cf72c43:
      local_res18 = param_3;
      cVar7 = FUN_26d014560(param_1,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0);
      if (cVar7 == '\0') {
        return;
      }
      if ((uStack_f0 & 0xff) != 0) {
        param_3 = local_res18;
        if ((uStack_f0 & 0xff) == 1) {
          bVar27 = true;
          if (local_res18 == 1) {
            puVar23 = &DAT_26d11e160;
            goto LAB_26cf72cc8;
          }
          bVar3 = true;
        }
        else {
          bVar27 = false;
          if (local_res18 == 1) {
            return;
          }
          bVar3 = false;
        }
        goto LAB_26cf7313d;
      }
      if (local_res18 == 1) {
        return;
      }
      if (local_res18 != 2) {
        return;
      }
    }
    else {
      bVar27 = true;
      if (param_3 == 1) {
        return;
      }
      bVar3 = false;
LAB_26cf7313d:
      if (param_3 != 2) {
        return;
      }
      if (!bVar27) {
        return;
      }
      if (bVar3) {
        return;
      }
    }
    puVar23 = &DAT_26d11e190;
  }
  else {
    if (local_b8._8_8_ != 1) {
      return;
    }
    if (DAT_26d166780 == '\0') goto LAB_26cf72c43;
    bVar27 = true;
    if (param_3 != 1) {
      bVar3 = true;
      goto LAB_26cf7313d;
    }
    puVar23 = &DAT_26d11e160;
  }
LAB_26cf72cc8:
  cVar7 = (**(code **)(puVar23 + 0xc))(param_1,&local_118);
  cVar8 = FUN_26d019d70(param_1,"Context choice: availability");
  if (cVar8 == '\x01') {
    return;
  }
  if (cVar7 == '\0') {
    return;
  }
  if (*(code **)(puVar23 + 0x14) == (code *)0x0) {
    lVar12 = 0;
  }
  else {
    lVar12 = (**(code **)(puVar23 + 0x14))(param_1,&local_118);
  }
  cVar7 = FUN_26d019d70(param_1,"Context choice: discovery");
  if (cVar7 == '\0') {
    if (*(longlong *)(puVar23 + 0x14) == 0) {
      if (lVar12 != 0) goto LAB_26cf72d3f;
      cVar7 = FUN_26d019d70(param_1,"Context choice: count");
      if (cVar7 != '\0') {
        return;
      }
    }
    else {
      if (lVar12 == 0) {
        return;
      }
LAB_26cf72d3f:
      iVar9 = (**(code **)(*param_1 + 0x558))(param_1,lVar12);
      cVar7 = FUN_26d019d70(param_1,"Context choice: count");
      if (cVar7 != '\0') goto LAB_26cf73121;
      if (iVar9 != 0) {
        puVar13 = (ulonglong *)FUN_26d073360(0x40);
        uVar1 = *(undefined8 *)(puVar23 + 8);
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = 0;
        puVar13[5] = 0;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[1] = (ulonglong)(puVar13 + 3);
        FUN_26d066250(puVar13 + 1,uVar1);
        uVar20 = (ulonglong)iVar9;
        if (0xf0f0f0f0f0f0f0 < uVar20) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::reserve");
        }
        uVar22 = puVar13[5];
        if ((ulonglong)(((longlong)(puVar13[7] - uVar22) >> 3) * -0xf0f0f0f0f0f0f0f) < uVar20) {
          uVar21 = puVar13[6];
          lVar14 = uVar21 - uVar22;
          uVar15 = FUN_26d073360();
          uVar5 = uVar15;
          for (; uVar22 != uVar21; uVar22 = uVar22 + 0x88) {
            FUN_26d066fd0(uVar5);
            FUN_26d066fd0(uVar5 + 0x20,uVar22 + 0x20);
            FUN_26d066fd0(uVar5 + 0x40,uVar22 + 0x40);
            FUN_26d066fd0(uVar5 + 0x60,uVar22 + 0x60);
            *(undefined2 *)(uVar5 + 0x80) = *(undefined2 *)(uVar22 + 0x80);
            FUN_26cfcfd00(uVar22);
            uVar5 = uVar5 + 0x88;
          }
          if ((void *)puVar13[5] != (void *)0x0) {
            free((void *)puVar13[5]);
          }
          puVar13[5] = uVar15;
          puVar13[6] = lVar14 + uVar15;
          puVar13[7] = uVar15 + uVar20 * 0x88;
        }
        iVar11 = 0;
        do {
          lVar14 = (**(code **)(*param_1 + 0x568))(param_1,lVar12,iVar11);
          cVar7 = FUN_26d019d70(param_1,"Context choice: row");
          if (cVar7 != '\0') {
            if (lVar14 != 0) {
LAB_26cf73108:
              (**(code **)(*param_1 + 0xb8))(param_1,lVar14);
            }
            goto LAB_26cf73119;
          }
          if (lVar14 == 0) goto LAB_26cf73119;
          iVar10 = (**(code **)(*param_1 + 0x558))(param_1,lVar14);
          cVar7 = FUN_26d019d70(param_1,"Context choice: row length");
          if ((cVar7 != '\0') || (iVar10 != 2)) goto LAB_26cf73108;
          lVar16 = (**(code **)(*param_1 + 0x568))(param_1,lVar14,0);
          lVar17 = (**(code **)(*param_1 + 0x568))(param_1,lVar14,1);
          cVar7 = FUN_26d019d70(param_1,"Context choice: strings");
          if (cVar7 != '\0') {
            if (lVar17 != 0) {
LAB_26cf730de:
              (**(code **)(*param_1 + 0xb8))(param_1,lVar17);
            }
LAB_26cf730ef:
            if (lVar16 != 0) {
LAB_26cf730f7:
              (**(code **)(*param_1 + 0xb8))(param_1,lVar16);
            }
            goto LAB_26cf73108;
          }
          if (lVar17 == 0) goto LAB_26cf730ef;
          local_d8 = &uStack_c8;
          local_58 = 0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          uStack_c0 = 0;
          uStack_a8 = 0;
          uStack_a0 = 0;
          local_b8._8_8_ = 0;
          local_b8._0_8_ = &uStack_a8;
          local_98 = &uStack_88;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          local_78 = &uStack_68;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          FUN_26d014f00(local_138,param_1,lVar17,local_b8,"Context choice: label");
          if (local_120 == '\0') {
LAB_26cf730d1:
            FUN_26cfcfd00(&local_d8);
            goto LAB_26cf730de;
          }
          bVar27 = lVar16 == 0;
          local_58._0_2_ = CONCAT11(bVar27,bVar27);
          if ((!bVar27) &&
             (FUN_26d014f00(local_138,param_1,lVar16,&local_98,"Context choice: argument"),
             local_120 == '\0')) {
            FUN_26cfcfd00(&local_d8);
            (**(code **)(*param_1 + 0xb8))(param_1,lVar17);
            goto LAB_26cf730f7;
          }
          auVar6 = local_b8;
          uVar1 = local_b8._8_8_;
          if ((local_b8._8_8_ == 0) ||
             ((cVar7 = (char)local_58, iVar11 != 0 && ((char)local_58 != '\0'))))
          goto LAB_26cf730d1;
          pvVar2 = (void *)puVar13[6];
          if (pvVar2 == (void *)puVar13[7]) {
            _Memory = (void *)puVar13[5];
            lVar18 = (longlong)pvVar2 - (longlong)_Memory >> 3;
            if (lVar18 * -0xf0f0f0f0f0f0f0f == 0xf0f0f0f0f0f0f0) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar20 = lVar18 * -0x1e1e1e1e1e1e1e1e;
            if (uVar20 == 0) {
              uVar20 = 1;
            }
            if (0xf0f0f0f0f0f0f0 < uVar20) {
              uVar20 = 0xf0f0f0f0f0f0f0;
            }
            uVar22 = FUN_26d073360(uVar20 * 0x88);
            puVar19 = (undefined8 *)(uVar22 + ((longlong)pvVar2 - (longlong)_Memory));
            *puVar19 = puVar19 + 2;
            if (local_d8 == &uStack_c8) {
              puVar25 = &uStack_c8;
              puVar26 = puVar19 + 2;
              for (uVar21 = (ulonglong)((int)uStack_d0 + 1); uVar21 != 0; uVar21 = uVar21 - 1) {
                *(char *)puVar26 = (char)*puVar25;
                puVar25 = (ulonglong *)((longlong)puVar25 + 1);
                puVar26 = (undefined8 *)((longlong)puVar26 + 1);
              }
            }
            else {
              *puVar19 = local_d8;
              puVar19[2] = uStack_c8;
            }
            local_d8 = &uStack_c8;
            puVar19[1] = uStack_d0;
            uStack_c8 = uStack_c8 & 0xffffffffffffff00;
            uStack_d0 = 0;
            puVar19[4] = puVar19 + 6;
            if ((ulonglong *)local_b8._0_8_ == &uStack_a8) {
              puVar25 = &uStack_a8;
              puVar26 = puVar19 + 6;
              for (uVar21 = (ulonglong)(auVar6._8_4_ + 1); uVar21 != 0; uVar21 = uVar21 - 1) {
                *(char *)puVar26 = (char)*puVar25;
                puVar25 = (ulonglong *)((longlong)puVar25 + 1);
                puVar26 = (undefined8 *)((longlong)puVar26 + 1);
              }
            }
            else {
              puVar19[4] = local_b8._0_8_;
              puVar19[6] = uStack_a8;
            }
            puVar19[5] = uVar1;
            uStack_a8 = uStack_a8 & 0xffffffffffffff00;
            local_b8._8_8_ = 0;
            local_b8._0_8_ = &uStack_a8;
            puVar19[8] = puVar19 + 10;
            if (local_98 == &uStack_88) {
              puVar25 = &uStack_88;
              puVar26 = puVar19 + 10;
              for (uVar21 = (ulonglong)((int)uStack_90 + 1); uVar21 != 0; uVar21 = uVar21 - 1) {
                *(char *)puVar26 = (char)*puVar25;
                puVar25 = (ulonglong *)((longlong)puVar25 + 1);
                puVar26 = (undefined8 *)((longlong)puVar26 + 1);
              }
            }
            else {
              puVar19[8] = local_98;
              puVar19[10] = uStack_88;
            }
            puVar19[9] = uStack_90;
            local_98 = &uStack_88;
            uStack_88 = uStack_88 & 0xffffffffffffff00;
            uStack_90 = 0;
            puVar19[0xc] = puVar19 + 0xe;
            if (local_78 == &uStack_68) {
              puVar25 = &uStack_68;
              puVar26 = puVar19 + 0xe;
              for (uVar21 = (ulonglong)((int)uStack_70 + 1); uVar21 != 0; uVar21 = uVar21 - 1) {
                *(char *)puVar26 = (char)*puVar25;
                puVar25 = (ulonglong *)((longlong)puVar25 + 1);
                puVar26 = (undefined8 *)((longlong)puVar26 + 1);
              }
            }
            else {
              puVar19[0xc] = local_78;
              puVar19[0xe] = uStack_68;
            }
            local_78 = &uStack_68;
            puVar19[0xd] = uStack_70;
            *(char *)(puVar19 + 0x10) = cVar7;
            *(undefined1 *)((longlong)puVar19 + 0x81) = local_58._1_1_;
            uStack_68 = uStack_68 & 0xffffffffffffff00;
            uStack_70 = 0;
            uVar21 = uVar22;
            for (pvVar24 = _Memory; pvVar2 != pvVar24; pvVar24 = (void *)((longlong)pvVar24 + 0x88))
            {
              FUN_26d066fd0(uVar21);
              FUN_26d066fd0(uVar21 + 0x20,(longlong)pvVar24 + 0x20);
              FUN_26d066fd0(uVar21 + 0x40,(longlong)pvVar24 + 0x40);
              FUN_26d066fd0(uVar21 + 0x60,(longlong)pvVar24 + 0x60);
              *(undefined2 *)(uVar21 + 0x80) = *(undefined2 *)((longlong)pvVar24 + 0x80);
              FUN_26cfcfd00(pvVar24);
              uVar21 = uVar21 + 0x88;
            }
            if (_Memory != (void *)0x0) {
              free(_Memory);
            }
            puVar13[6] = uVar21 + 0x88;
            puVar13[5] = uVar22;
            puVar13[7] = uVar20 * 0x88 + uVar22;
          }
          else {
            FUN_26d066fd0(pvVar2,&local_d8);
            FUN_26d066fd0((longlong)pvVar2 + 0x20,local_b8);
            FUN_26d066fd0((longlong)pvVar2 + 0x40,&local_98);
            FUN_26d066fd0((longlong)pvVar2 + 0x60,&local_78);
            *(undefined2 *)((longlong)pvVar2 + 0x80) = (undefined2)local_58;
            puVar13[6] = puVar13[6] + 0x88;
          }
          FUN_26cfcfd00(&local_d8);
          (**(code **)(*param_1 + 0xb8))(param_1,lVar17);
          if (lVar16 != 0) {
            (**(code **)(*param_1 + 0xb8))(param_1);
          }
          (**(code **)(*param_1 + 0xb8))(param_1,lVar14);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar9);
        local_140 = "Context choice: retain invocation";
        local_148 = 0x21;
        FUN_26d012df0(&local_d8,puVar13,param_1,param_10,&local_148);
        if ((char)uStack_c0 != '\0') {
          iVar9 = FUN_26d07a3f0(&DAT_26d1666d0);
          puVar25 = DAT_26d1666a8;
          if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e690(iVar9);
          }
          if (DAT_26d1666d8 != '\0') {
            if (DAT_26d1666a8 != (ulonglong *)0x0) {
              if (*DAT_26d1666a8 != 0) {
                (**(code **)(*param_1 + 0xb0))(param_1);
                *puVar25 = 0;
                if (DAT_26d1666a8 == (ulonglong *)0x0) goto LAB_26cf7335a;
              }
              puVar25 = DAT_26d1666a8;
              DAT_26d1666a8 = puVar13;
              FUN_26d05e650(puVar25);
              puVar13 = DAT_26d1666a8;
            }
LAB_26cf7335a:
            DAT_26d1666a8 = puVar13;
            FUN_26d07a560(&DAT_26d1666d0);
            local_d8 = (ulonglong *)0x0;
            FUN_26d06c160(&local_d8,local_res8);
            goto LAB_26cf73121;
          }
          FUN_26d07a560(&DAT_26d1666d0);
          local_d8 = puVar13;
          FUN_26d06c160(&local_d8,local_res8);
        }
LAB_26cf73119:
        FUN_26d05e650(puVar13);
        goto LAB_26cf73121;
      }
    }
    FUN_26cf75c10(param_1,*puVar23,&local_118,0);
    FUN_26d019d70(param_1,"Context action: direct invocation");
  }
  if (param_1 == (longlong *)0x0) {
    return;
  }
  if (lVar12 == 0) {
    return;
  }
LAB_26cf73121:
  (**(code **)(*param_1 + 0xb8))(param_1,lVar12);
  return;
}


/* Address: 26cf73920; Name: FUN_26cf73920; Status: ok */

void FUN_26cf73920(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,uint param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8,char param_9,
                  undefined8 param_10)

{
  unkuint9 Var1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  char cVar4;
  undefined8 local_98;
  char *local_90;
  ulonglong local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  ulonglong local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined1 local_28;
  
  if (param_3 - 1 < 0xffff) {
    if (param_4 == 0) {
      local_68._0_9_ = ZEXT89(0);
      Var1 = CONCAT81(SUB98(local_68._0_9_,1),param_9 == '\x01');
    }
    else {
      if (param_4 != 1) {
        return;
      }
      local_68._0_9_ = (unkuint9)1 << 0x40;
      Var1 = local_68._0_9_;
    }
    local_68._9_7_ = 0;
    local_68._0_9_ = Var1;
    auVar2 = local_68;
    local_88 = (ulonglong)param_5;
    uStack_70 = param_8;
    uStack_78 = param_7;
    uStack_80 = param_6;
    local_28 = 1;
    local_58 = local_88;
    uStack_50 = param_6;
    uStack_48 = param_7;
    uStack_40 = param_8;
    local_68._0_8_ = (undefined8)Var1;
    local_68[8] = (byte)(Var1 >> 0x40);
    local_68._9_7_ = 0;
    local_38 = local_68._0_8_;
    uVar3 = local_38;
    uStack_30 = local_68._8_8_;
    if (local_68[8] == 0) {
      local_38._0_1_ = (char)Var1;
      if ((char)local_38 != '\0') {
        return;
      }
    }
    else if (local_68._8_8_ != 1) {
      return;
    }
    local_68 = auVar2;
    local_38 = uVar3;
    if ((DAT_26d166780 != '\0') ||
       (cVar4 = FUN_26d014560(param_1,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0), cVar4 != '\0'))
    {
      FUN_26cf75c10(param_1,param_3 & 0xffff,&local_58,param_10);
      local_98 = 0x1f;
      local_90 = "PienZ context action invocation";
      FUN_26d019e40(param_1,&local_98);
    }
  }
  return;
}


/* Address: 26cf73b10; Name: FUN_26cf73b10; Status: ok */

void FUN_26cf73b10(void)

{
  DAT_26d1673c0 = 1;
  return;
}


/* Address: 26cf73b20; Name: FUN_26cf73b20; Status: ok */

void FUN_26cf73b20(longlong *param_1,char param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_88;
  char *local_80;
  longlong local_70;
  char local_68;
  undefined7 uStack_67;
  longlong *local_60;
  byte local_50;
  
  puVar3 = PTR_DAT_26d0905c0;
  if ((undefined8 **)DAT_26d1666b0 != &DAT_26d1666b0) {
    puVar6 = DAT_26d1666b0;
    if (param_1 == (longlong *)0x0) {
      do {
        if (((*(char *)(puVar6 + 5) == '\0') && (param_2 == '\0')) &&
           (lVar5 = puVar6[3], lVar5 != 0)) {
          if (*puVar3 == '\0') {
            cVar4 = FUN_26d014560(0,puVar3,puVar3,PTR_DAT_26d090128);
            if (cVar4 == '\0') goto LAB_26cf73d6d;
            lVar5 = puVar6[3];
          }
          local_70 = lVar5;
          FUN_26d018c10(&local_68,0,"Context choice: completion",&local_70);
          if ((local_50 == 0) ||
             (*(bool *)((longlong)puVar6 + 0x22) = local_68 == '\x01', local_68 != '\x01'))
          goto LAB_26cf73d6d;
          if (*(char *)(puVar6 + 5) == '\0') {
            local_70 = puVar6[3];
            FUN_26d018ab0(&local_68,0,"Context choice: result",&local_70);
            if (((local_50 & local_60 != (longlong *)0x0) != 0) &&
               (CONCAT71(uStack_67,local_68) != 0)) {
              (**(code **)(*local_60 + 0xb8))();
            }
          }
          *(undefined1 *)((longlong)puVar6 + 0x22) = 0;
          puVar7 = (undefined8 *)*puVar6;
          *(undefined2 *)(puVar6 + 4) = 0;
          DAT_26d1666c0 = DAT_26d1666c0 + -1;
          FUN_26d067e40(puVar6);
          free(puVar6);
        }
        else {
LAB_26cf73d6d:
          puVar7 = (undefined8 *)*puVar6;
        }
        puVar6 = puVar7;
      } while ((undefined8 **)puVar7 != &DAT_26d1666b0);
    }
    else {
      do {
        while ((*(char *)(puVar6 + 5) == '\0' && (param_2 == '\0'))) {
LAB_26cf73ca1:
          lVar5 = puVar6[3];
          if (lVar5 == 0) goto LAB_26cf73cae;
          if (*puVar3 == '\0') {
            cVar4 = FUN_26d014560(param_1,puVar3,puVar3,PTR_DAT_26d090128);
            if (cVar4 == '\0') goto LAB_26cf73cae;
            lVar5 = puVar6[3];
          }
          local_70 = lVar5;
          FUN_26d018c10(&local_68,param_1,"Context choice: completion",&local_70);
          if ((local_50 == 0) ||
             (*(bool *)((longlong)puVar6 + 0x22) = local_68 == '\x01', local_68 != '\x01'))
          goto LAB_26cf73cae;
          if (*(char *)(puVar6 + 5) == '\0') {
            local_70 = puVar6[3];
            FUN_26d018ab0(&local_68,param_1,"Context choice: result",&local_70);
            if (((local_50 & local_60 != (longlong *)0x0) != 0) &&
               (CONCAT71(uStack_67,local_68) != 0)) {
              (**(code **)(*local_60 + 0xb8))();
            }
          }
          if (puVar6[3] != 0) {
            (**(code **)(*param_1 + 0xb0))(param_1);
            puVar6[3] = 0;
          }
          *(undefined1 *)((longlong)puVar6 + 0x22) = 0;
          *(undefined2 *)(puVar6 + 4) = 0;
          if (puVar6[2] != 0) {
            (**(code **)(*param_1 + 0xb0))(param_1);
            puVar6[2] = 0;
          }
          puVar7 = (undefined8 *)*puVar6;
          DAT_26d1666c0 = DAT_26d1666c0 + -1;
          FUN_26d067e40(puVar6);
          free(puVar6);
          puVar6 = puVar7;
          if ((undefined8 **)puVar7 == &DAT_26d1666b0) {
            return;
          }
        }
        uVar1 = puVar6[3];
        uVar2 = puVar6[2];
        local_88 = 0x1f;
        local_80 = "Context choice: cancel dispatch";
        cVar4 = FUN_26d019dc0(param_1,&local_88);
        if ((cVar4 == '\0') && (DAT_26d1667f8 != 0)) {
          FUN_26d058510(param_1,DAT_26d1667f0,DAT_26d1667f8,uVar2,uVar1);
          local_88 = 0x1f;
          local_80 = "Context choice: cancel dispatch";
          cVar4 = FUN_26d019e40(param_1,&local_88);
          if (cVar4 == '\0') {
            *(undefined1 *)(puVar6 + 5) = 1;
            goto LAB_26cf73ca1;
          }
        }
LAB_26cf73cae:
        puVar6 = (undefined8 *)*puVar6;
      } while ((undefined8 **)puVar6 != &DAT_26d1666b0);
    }
  }
  return;
}


/* Address: 26cf73e80; Name: FUN_26cf73e80; Status: ok */

longlong FUN_26cf73e80(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_18;
  char *local_10;
  
  if ((((*(char *)(param_2 + 10) == '\x01') &&
       (lVar3 = *(longlong *)(param_2 + 4), param_1 != (longlong *)0x0)) && (lVar3 != 0)) &&
     ((uVar1 = *param_2, DAT_26d15fae0 != '\0' ||
      (cVar2 = FUN_26d014560(param_1,&DAT_26d15fae0,&DAT_26d15fae0,&DAT_26d09c0e0), cVar2 != '\0')))
     ) {
    local_18 = 0x19;
    local_10 = "Inventory: refill choices";
    cVar2 = FUN_26d019dc0(param_1,&local_18);
    if (cVar2 == '\0') {
      if (DAT_26d15fb28 == 0) {
        return 0;
      }
      lVar3 = FUN_26d058540(param_1,DAT_26d15fb20,DAT_26d15fb28,uVar1,lVar3);
      local_18 = 0x19;
      local_10 = "Inventory: refill choices";
      cVar2 = FUN_26d019e40(param_1,&local_18);
      if (cVar2 == '\0') {
        return lVar3;
      }
      if (lVar3 == 0) {
        return 0;
      }
      (**(code **)(*param_1 + 0xb8))(param_1,lVar3);
    }
  }
  return 0;
}


/* Address: 26cf73fa0; Name: FUN_26cf73fa0; Status: ok */

bool FUN_26cf73fa0(undefined8 param_1,longlong param_2)

{
  return *(char *)(param_2 + 0x28) == '\0';
}


/* Address: 26cf73fb0; Name: FUN_26cf73fb0; Status: ok */

void FUN_26cf73fb0(longlong param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  undefined8 local_18;
  char *local_10;
  
  if ((((*(char *)(param_2 + 10) == '\x01') && (lVar2 = *(longlong *)(param_2 + 4), param_1 != 0))
      && (lVar2 != 0)) &&
     ((uVar1 = *param_2, DAT_26d15fae0 != '\0' ||
      (cVar3 = FUN_26d014560(param_1,&DAT_26d15fae0,&DAT_26d15fae0,&DAT_26d09c0e0), cVar3 != '\0')))
     ) {
    local_18 = 0x25;
    local_10 = "Inventory: refill selected containers";
    cVar3 = FUN_26d019dc0(param_1,&local_18);
    if ((cVar3 == '\0') && (DAT_26d15fb38 != 0)) {
      FUN_26d0584b0(param_1,DAT_26d15fb30,DAT_26d15fb38,uVar1,lVar2,param_3);
      local_18 = 0x25;
      local_10 = "Inventory: refill selected containers";
      FUN_26d019e40(param_1,&local_18);
    }
  }
  return;
}


/* Address: 26cf740c0; Name: FUN_26cf740c0; Status: ok */

longlong FUN_26cf740c0(longlong *param_1,undefined8 param_2,int param_3,undefined4 param_4,
                      ulonglong param_5,undefined8 param_6,longlong param_7,char param_8)

{
  ushort *puVar1;
  char *_Str;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  unkuint9 Var5;
  char cVar6;
  char cVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  void *_Dst;
  undefined2 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  size_t _Size;
  undefined8 uVar17;
  ulonglong uVar18;
  bool bVar19;
  void *local_100;
  undefined8 *local_e8;
  size_t local_d8;
  char *local_d0;
  undefined1 local_c8 [8];
  longlong *plStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined1 local_a8 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined1 local_68;
  
  if (param_3 == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_5;
    _local_c8 = auVar4 << 0x40;
    local_a8._0_9_ = ZEXT89(0);
    Var5 = CONCAT81(SUB98(local_a8._0_9_,1),param_8 == '\x01');
    auVar3 = stack0xffffffffffffff3c;
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_5;
    _local_c8 = auVar2 << 0x40;
    local_a8._0_9_ = (unkuint9)1 << 0x40;
    auVar3 = stack0xffffffffffffff3c;
    Var5 = local_a8._0_9_;
  }
  local_a8._9_7_ = 0;
  local_a8._0_9_ = Var5;
  auVar2 = local_a8;
  lStack_b0 = param_7;
  uStack_b8 = param_6;
  stack0xffffffffffffff3c = auVar3;
  local_c8._0_4_ = param_4;
  auVar4 = _local_c8;
  plStack_c0 = auVar3._4_8_;
  local_68 = 1;
  local_98 = local_c8;
  uStack_90 = plStack_c0;
  uStack_88 = param_6;
  lStack_80 = param_7;
  local_a8._0_8_ = (undefined8)Var5;
  local_a8[8] = (byte)(Var5 >> 0x40);
  local_a8._9_7_ = 0;
  local_78 = local_a8._0_8_;
  uStack_70 = local_a8._8_8_;
  _local_c8 = auVar4;
  local_a8 = auVar2;
  if (local_a8[8] == 0) {
    local_78._0_1_ = (char)Var5;
    if ((char)local_78 != '\0') {
      return 0;
    }
    if (DAT_26d166780 == '\0') {
LAB_26cf74660:
      cVar6 = FUN_26d014560(param_1,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0);
      if (cVar6 == '\0') {
        return 0;
      }
      if ((uStack_70 & 0xff) != 0) {
        bVar19 = (uStack_70 & 0xff) == 1;
        goto LAB_26cf7424c;
      }
    }
    cVar6 = '\0';
  }
  else {
    if (local_a8._8_8_ != 1) {
      return 0;
    }
    if (DAT_26d166780 == '\0') goto LAB_26cf74660;
    bVar19 = true;
LAB_26cf7424c:
    cVar6 = '\x01';
    if (!bVar19) {
      return 0;
    }
  }
  local_e8 = (undefined8 *)0x0;
  puVar13 = &DAT_26d11e160;
  puVar15 = (undefined8 *)0x0;
  local_100 = (void *)0x0;
  do {
    if ((*(char *)(puVar13 + 4) == cVar6) &&
       ((*(char *)((longlong)puVar13 + 9) != '\0' ||
        ((((uStack_70 & 0xff) == 0 || ((uStack_70 & 0xff) == 1)) && (lStack_80 != 0)))))) {
      cVar7 = (**(code **)(puVar13 + 0xc))(param_1,&local_98);
      cVar8 = FUN_26d019d70(param_1,"PienZ context action availability");
      if (cVar8 != '\0') goto LAB_26cf74720;
      if (cVar7 != '\0') {
        if (local_e8 == puVar15) {
          _Size = (longlong)local_e8 - (longlong)local_100;
          if ((longlong)_Size >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar16 = ((longlong)_Size >> 3) * 2;
          if (uVar16 == 0) {
            uVar16 = 1;
          }
          if (0xfffffffffffffff < uVar16) {
            uVar16 = 0xfffffffffffffff;
          }
          lVar14 = uVar16 * 8;
          if ((((uint)(lVar14 + 0xf) & 0xfffffff0) + (int)(lVar14 + 0xf >> 0x3f)) - (int)lVar14 < 8)
          {
            _Dst = (void *)FUN_26d073360(lVar14);
          }
          else {
            _Dst = (void *)FUN_26d073360(lVar14 + 8);
            uVar18 = 0xfffffffffffffff;
            if (uVar16 + 1 < 0x1000000000000000) {
              uVar18 = uVar16 + 1;
            }
            lVar14 = uVar18 * 8;
          }
          *(undefined2 **)((longlong)_Dst + _Size) = puVar13;
          if (_Size != 0) {
            memcpy(_Dst,local_100,_Size);
          }
          puVar15 = (undefined8 *)((longlong)_Dst + _Size + 8);
          if (local_100 != (void *)0x0) {
            free(local_100);
          }
          local_e8 = (undefined8 *)((longlong)_Dst + lVar14);
          local_100 = _Dst;
        }
        else {
          *puVar15 = puVar13;
          puVar15 = puVar15 + 1;
        }
      }
    }
    puVar13 = puVar13 + 0x18;
  } while (puVar13 != (undefined2 *)&DAT_26d11e1c0);
  if ((longlong)puVar15 - (longlong)local_100 < 0x3fffffff9) {
    uVar17 = 0;
    if (DAT_26d166784 != '\0') {
      uVar17 = **(undefined8 **)PTR_PTR_26d090190;
    }
    uVar16 = (longlong)puVar15 - (longlong)local_100 >> 3;
    lVar9 = (**(code **)(*param_1 + 0x560))(param_1,uVar16 & 0xffffffff,uVar17,0);
    cVar6 = FUN_26d019d70(param_1,"PienZ context action result allocation");
    lVar14 = lVar9;
    if (cVar6 == '\0') {
      if ((lVar9 != 0) && (uVar16 != 0)) {
        uVar18 = 0;
        do {
          uVar17 = 0;
          puVar1 = *(ushort **)((longlong)local_100 + uVar18 * 8);
          if (DAT_26d166783 != '\0') {
            uVar17 = **(undefined8 **)PTR_PTR_26d090148;
          }
          lVar10 = (**(code **)(*param_1 + 0x560))(param_1,3,uVar17,0);
          local_d8 = 0x23;
          local_d0 = "PienZ context action row allocation";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') {
            if (lVar10 != 0) goto LAB_26cf7478d;
LAB_26cf7479c:
            lVar14 = 0;
            (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
            break;
          }
          if (lVar10 == 0) goto LAB_26cf7479c;
          lVar11 = FUN_26d058540(param_1,DAT_26d166788,DAT_26d166790,(double)*puVar1);
          local_d8 = 0x1e;
          local_d0 = "PienZ context action ID boxing";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') {
            if (lVar11 != 0) goto LAB_26cf7477c;
LAB_26cf7478d:
            (**(code **)(*param_1 + 0xb8))(param_1,lVar10);
            goto LAB_26cf7479c;
          }
          if (lVar11 == 0) goto LAB_26cf7478d;
          lVar12 = FUN_26d058540(param_1,DAT_26d166788,DAT_26d166790,
                                 (double)*(byte *)((longlong)puVar1 + 9));
          local_d8 = 0x22;
          local_d0 = "PienZ context action policy boxing";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') {
            if (lVar12 == 0) goto LAB_26cf7477c;
LAB_26cf7476d:
            (**(code **)(*param_1 + 0xb8))(param_1,lVar12);
LAB_26cf7477c:
            (**(code **)(*param_1 + 0xb8))(param_1,lVar11);
            goto LAB_26cf7478d;
          }
          if (lVar12 == 0) goto LAB_26cf7477c;
          _Str = *(char **)(puVar1 + 8);
          _local_c8 = (undefined1  [16])0x0;
          if (_Str == (char *)0x0) {
            _local_c8 = (undefined1  [16])0x0;
          }
          else {
            local_d8 = strlen(_Str);
            local_d0 = _Str;
            FUN_26d019ef0(local_c8,param_1,&local_d8,"PienZ context action label");
          }
          local_d8 = 0x25;
          local_d0 = "PienZ context action label allocation";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          if (local_c8 == (undefined1  [8])0x0) goto LAB_26cf7476d;
          (**(code **)(*param_1 + 0x570))(param_1,lVar10,0,lVar11);
          local_d8 = 0x1d;
          local_d0 = "PienZ context action ID write";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') {
LAB_26cf74750:
            if ((plStack_c0 != (longlong *)0x0) && (local_c8 != (undefined1  [8])0x0)) {
              (**(code **)(*plStack_c0 + 0xb8))();
            }
            goto LAB_26cf7476d;
          }
          (**(code **)(*param_1 + 0x570))(param_1,lVar10,1,local_c8);
          local_d8 = 0x20;
          local_d0 = "PienZ context action label write";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          (**(code **)(*param_1 + 0x570))(param_1,lVar10,2,lVar12);
          local_d8 = 0x21;
          local_d0 = "PienZ context action policy write";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          (**(code **)(*param_1 + 0x570))(param_1,lVar9);
          local_d8 = 0x21;
          local_d0 = "PienZ context action result write";
          cVar6 = FUN_26d019e40(param_1,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          if ((plStack_c0 != (longlong *)0x0) && (local_c8 != (undefined1  [8])0x0)) {
            (**(code **)(*plStack_c0 + 0xb8))();
          }
          uVar18 = uVar18 + 1;
          (**(code **)(*param_1 + 0xb8))(param_1,lVar12);
          (**(code **)(*param_1 + 0xb8))(param_1,lVar11);
          (**(code **)(*param_1 + 0xb8))(param_1,lVar10);
        } while (uVar18 != uVar16);
        goto LAB_26cf74630;
      }
    }
    else if (lVar9 != 0) {
      (**(code **)(*param_1 + 0xb8))(param_1,lVar9);
      goto LAB_26cf74720;
    }
  }
  else {
LAB_26cf74720:
    lVar14 = 0;
  }
  if (local_100 == (void *)0x0) {
    return lVar14;
  }
LAB_26cf74630:
  free(local_100);
  return lVar14;
}


/* Address: 26cf749f0; Name: FUN_26cf749f0; Status: ok */

uint FUN_26cf749f0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined8 local_28;
  char *local_20;
  
  if (*(char *)(param_2 + 10) == '\x01') {
    lVar2 = *(longlong *)(param_2 + 4);
    bVar5 = param_1 == 0 || lVar2 == 0;
    if (param_1 != 0 && lVar2 != 0) {
      uVar1 = *param_2;
      if (DAT_26d15fae0 == '\0') {
        cVar3 = FUN_26d014560(param_1,&DAT_26d15fae0,&DAT_26d15fae0,&DAT_26d09c0e0);
        if (cVar3 == '\0') {
          return (uint)bVar5;
        }
      }
      local_28 = 0x1e;
      local_20 = "Inventory: refill availability";
      cVar3 = FUN_26d019dc0(param_1,&local_28);
      if (cVar3 != '\0') {
        return (uint)bVar5;
      }
      if (DAT_26d15fb18 == 0) {
        return 0;
      }
      cVar3 = FUN_26d058570(param_1,DAT_26d15fb10,DAT_26d15fb18,uVar1,lVar2);
      local_28 = 0x1e;
      local_20 = "Inventory: refill availability";
      uVar4 = FUN_26d019e40(param_1,&local_28);
      return ((uint)uVar4 ^ 1) & (uint)CONCAT71((int7)((ulonglong)uVar4 >> 8),cVar3 == '\x01');
    }
  }
  return 0;
}


/* Address: 26cf74b10; Name: FUN_26cf74b10; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf74b10(undefined8 param_1,char param_2)

{
  undefined8 *puVar1;
  longlong *_Memory;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined1 auVar11 [16];
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  char *local_80;
  undefined1 local_78 [16];
  code *local_68;
  char *local_60;
  char *local_58;
  code *local_50;
  char *local_48;
  char *local_40;
  code *local_38;
  
  if ((param_2 == '\0') && (DAT_26d166760 == '\0')) {
    return;
  }
  plVar7 = (longlong *)FUN_26cff2e70();
  if (plVar7 == (longlong *)0x0) {
    return;
  }
  if ((DAT_26d166780 == '\0') &&
     (cVar3 = FUN_26d014560(plVar7,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0), cVar3 == '\0')) {
    return;
  }
  if (DAT_26d1666c8 == '\0') {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = PTR_s_nativeAvailable_26d08dbd0;
    local_78 = vpinsrq_avx(auVar11,0x26d1422e8,1);
    local_68 = FUN_26cf740c0;
    local_60 = "nativeInvoke";
    local_58 = 
    "(IIILse/krka/kahlua/vm/KahluaTable;Ljava/lang/Object;Ljava/lang/Object;ZLjava/lang/String;)V";
    local_50 = FUN_26cf73920;
    local_48 = "nativeBegin";
    local_40 = 
    "(IIILse/krka/kahlua/vm/KahluaTable;Ljava/lang/Object;Ljava/lang/Object;ZLjava/lang/Object;)V";
    local_38 = FUN_26cf72a80;
    iVar6 = (**(code **)(*plVar7 + 0x6b8))(plVar7,DAT_26d166798,local_78,3);
    local_88 = 0x21;
    local_80 = "PienZ context native registration";
    cVar3 = FUN_26d019e40(plVar7,&local_88);
    if ((iVar6 != 0) || (cVar3 != '\0')) {
      iVar6 = (**(code **)(*plVar7 + 0x6c0))(plVar7,DAT_26d166798);
      local_88 = 0x2a;
      local_80 = "PienZ context native registration rollback";
      bVar5 = FUN_26d019e40(plVar7,&local_88);
      DAT_26d166760 = iVar6 != 0 | bVar5;
      return;
    }
    DAT_26d166760 = '\x01';
    DAT_26d1666c8 = '\x01';
    iVar6 = FUN_26d07a3f0(&DAT_26d1666d0);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar6);
    }
    DAT_26d1666d8 = 1;
    FUN_26d07a560(&DAT_26d1666d0);
  }
  if (DAT_26d166761 == '\0') {
    local_88 = 0x1211;
    local_78 = (undefined1  [16])0x0;
    local_80 = 
    "local api = PienZContextMenu\r\nlocal WORLD, INVENTORY = api.WORLD, api.INVENTORY\r\nlocal SINGLE, EXPLICIT_BATCH, TARGET_INDEPENDENT = api.SINGLE, api.EXPLICIT_BATCH, api.TARGET_INDEPENDENT\nlocal menus = setmetatable({}, {__mode = \"kv\"})\n\r\n-- Simple game-API actions belong here. Batch behavior must be opted into per action.\r\nlocal luaActions = {{\r\n\tsurface = INVENTORY,\r\n\tselection = EXPLICIT_BATCH,\r\n\tlabel = \"Delete\",\r\n\tavailable = function(event) return api.canDelete(event.items) end,\r\n\tinvoke = function(event) api.delete(event.items, event.player, event.identity) end,\r\n}}\r\n\r\nlocal function oneWorldObject(objects)\r\n\tif type(objects) ~= \"table\" or #objects ~= 1 then return nil end\r\n\treturn objects[1]\r\nend\r\n\r\nlocal function oneInventoryItem(items)\r\n\tif type(items) ~= \"table\" or #items ~= 1 then return nil end\r\n\treturn items[1]\r\nend\r\n\r\nlocal function oneTarget(surface, selection)\r\n\tif surface == WORLD then return oneWorldObject(selection) end\r\n\treturn oneInventoryItem(selection)\r\nend\r\n\r\nlocal function selectLua(_, action, event, argument)\r\n\tlocal selectedNow = oneTarget(event.surface, event.selection)\r\n\tlocal policy = action.selection or SINGLE\r\n\tif api.valid ~= nil and api.valid(event.identity, event.player) and (policy == EXPLICIT_BATCH or policy == TARGET_INDEPENDENT or (event.target ~= nil and selectedNow == event.target)) and action.available(event) then\n\t\taction.invoke(event, argument)\r\n\tend\r\nend\r\n\r\nlocal function selectNative(_, action, event, argument)\r\n\tlocal selectedNow = oneTarget(event.surface, event.selection)\r\n\tif api.valid ~= nil and api.valid(event.identity, event.player) and (action.selection == EXPLICIT_BATCH or action.selection == TARGET_INDEPENDENT or (event.target ~= nil and selectedNow == event.target)) then\n\t\tapi.invoke(action.id, event.surface, event.player, event.menu, event.selection, event.target, event.test, argument, event.identity)\r\n\tend\r\nend\r\n\r\n-- Native choice actions open their floating picker after activation.\r\nlocal function addAction(menu, action, event)\r\n\tlocal descriptor = action...." /* TRUNCATED STRING LITERAL */
    ;
    FUN_26d019ef0(local_78,plVar7,&local_88,"PienZ context menu source");
    uVar2 = local_78._0_8_;
    if (local_78._0_8_ == 0) {
      return;
    }
    local_88 = 0x20;
    local_80 = "PienZ context menu configuration";
    cVar3 = FUN_26d019dc0(plVar7,&local_88);
    if ((cVar3 != '\0') || (DAT_26d1667a8 == 0)) {
LAB_26cf75178:
      if ((longlong *)local_78._8_8_ == (longlong *)0x0) {
        return;
      }
      if (local_78._0_8_ != 0) {
        (**(code **)(*(longlong *)local_78._8_8_ + 0xb8))();
        return;
      }
      return;
    }
    FUN_26d058510(plVar7,DAT_26d1667a0,DAT_26d1667a8,uVar2,2);
    local_88 = 0x20;
    local_80 = "PienZ context menu configuration";
    cVar3 = FUN_26d019e40(plVar7,&local_88);
    if (cVar3 != '\0') goto LAB_26cf75178;
    DAT_26d166761 = '\x01';
    if (((longlong *)local_78._8_8_ != (longlong *)0x0) && (local_78._0_8_ != 0)) {
      (**(code **)(*(longlong *)local_78._8_8_ + 0xb8))();
    }
  }
  lVar8 = DAT_26d166800;
  if ((((DAT_26d166811 == '\0') || (DAT_26d166810 != param_2)) ||
      (lVar8 = FUN_26d062470(), DAT_26d166800 == 0)) || (999999999 < lVar8 - DAT_26d166800)) {
    DAT_26d166800 = lVar8;
    local_88 = 0x22;
    local_80 = "PienZ context menu synchronization";
    cVar3 = FUN_26d019dc0(plVar7,&local_88);
    if ((cVar3 != '\0') || (DAT_26d1667b8 == 0)) {
      DAT_26d166800 = 0;
      return;
    }
    FUN_26d058510(plVar7,DAT_26d1667b0,DAT_26d1667b8,param_2);
    local_88 = 0x22;
    local_80 = "PienZ context menu synchronization";
    cVar3 = FUN_26d019e40(plVar7,&local_88);
    if (cVar3 != '\0') {
      DAT_26d166800 = 0;
      return;
    }
    DAT_26d166811 = '\x01';
    DAT_26d166810 = param_2;
  }
  FUN_26cf73b20(plVar7,0);
  iVar6 = FUN_26d07a3f0(&DAT_26d1666d0);
  plVar10 = DAT_26d1666a8;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar6);
  }
  DAT_26d1666d8 = param_2;
  if (param_2 != '\0') {
    DAT_26d1666a8 = (longlong *)0x0;
    FUN_26d07a560(&DAT_26d1666d0);
    if (plVar10 != (longlong *)0x0) {
      FUN_26cf72930(plVar7);
      _Memory = DAT_26d166808;
      DAT_26d166808 = plVar10;
      if (_Memory != (longlong *)0x0) {
        puVar1 = (undefined8 *)_Memory[6];
        puVar9 = (undefined8 *)_Memory[5];
        if (puVar1 != puVar9) {
          do {
            if ((undefined8 *)puVar9[0xc] != puVar9 + 0xe) {
              free((undefined8 *)puVar9[0xc]);
            }
            if ((undefined8 *)puVar9[8] != puVar9 + 10) {
              free((undefined8 *)puVar9[8]);
            }
            if ((undefined8 *)puVar9[4] != puVar9 + 6) {
              free((undefined8 *)puVar9[4]);
            }
            if ((undefined8 *)*puVar9 != puVar9 + 2) {
              free((undefined8 *)*puVar9);
            }
            puVar9 = puVar9 + 0x11;
          } while (puVar1 != puVar9);
          puVar9 = (undefined8 *)_Memory[5];
        }
        if (puVar9 != (undefined8 *)0x0) {
          free(puVar9);
        }
        if ((longlong *)_Memory[1] != _Memory + 3) {
          free((longlong *)_Memory[1]);
        }
        free(_Memory);
      }
      local_98 = plVar10[5];
      local_90 = (plVar10[6] - local_98 >> 3) * -0xf0f0f0f0f0f0f0f;
      FUN_26cfda6e0(&local_98,&DAT_26d1666e0);
      *PTR_DAT_26d083120 = 0;
      DAT_26d083198 = 0;
      _DAT_26d083128 = 0;
      if (DAT_26d083168 != DAT_26d083170) {
        DAT_26d083170 = DAT_26d083168;
      }
      DAT_26d166758 = DAT_26d166758 + 1;
      _DAT_26d083190 = 0;
      _DAT_26d0831a0 = 0;
      _DAT_26d0831a8 = 0x101;
      DAT_26d0831aa = 0;
      FUN_26d0317c0(1,1,1,1);
    }
    if (DAT_26d166808 != (longlong *)0x0) {
      lVar8 = *DAT_26d166808;
      local_88 = 0x17;
      local_80 = "Context choice: session";
      cVar3 = FUN_26d019dc0(plVar7,&local_88);
      if ((cVar3 == '\0') && (DAT_26d1667d8 != 0)) {
        cVar3 = FUN_26d058570(plVar7,DAT_26d1667d0,DAT_26d1667d8,lVar8);
        local_88 = 0x17;
        local_80 = "Context choice: session";
        cVar4 = FUN_26d019e40(plVar7,&local_88);
        if ((cVar3 == '\x01') && (cVar4 == '\0')) {
          return;
        }
      }
      FUN_26cf72930(plVar7);
      return;
    }
    return;
  }
  if (DAT_26d1666a8 == (longlong *)0x0) {
LAB_26cf752d0:
    FUN_26d07a560(&DAT_26d1666d0);
    FUN_26cf72930(plVar7);
  }
  else {
    if (*DAT_26d1666a8 != 0) {
      (**(code **)(*plVar7 + 0xb0))(plVar7);
      *plVar10 = 0;
      plVar10 = DAT_26d1666a8;
      DAT_26d1666a8 = (longlong *)0x0;
      if (plVar10 == (longlong *)0x0) goto LAB_26cf752d0;
    }
    DAT_26d1666a8 = (longlong *)0x0;
    puVar1 = (undefined8 *)plVar10[6];
    puVar9 = (undefined8 *)plVar10[5];
    if (puVar1 != puVar9) {
      do {
        if ((undefined8 *)puVar9[0xc] != puVar9 + 0xe) {
          free((undefined8 *)puVar9[0xc]);
        }
        if ((undefined8 *)puVar9[8] != puVar9 + 10) {
          free((undefined8 *)puVar9[8]);
        }
        if ((undefined8 *)puVar9[4] != puVar9 + 6) {
          free((undefined8 *)puVar9[4]);
        }
        if ((undefined8 *)*puVar9 != puVar9 + 2) {
          free((undefined8 *)*puVar9);
        }
        puVar9 = puVar9 + 0x11;
      } while (puVar1 != puVar9);
      puVar9 = (undefined8 *)plVar10[5];
    }
    if (puVar9 != (undefined8 *)0x0) {
      free(puVar9);
    }
    if ((longlong *)plVar10[1] != plVar10 + 3) {
      free((longlong *)plVar10[1]);
    }
    free(plVar10);
    FUN_26d07a560(&DAT_26d1666d0);
    FUN_26cf72930(plVar7);
  }
  return;
}


/* Address: 26cf75380; Name: FUN_26cf75380; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf757c6) */
/* WARNING: Removing unreachable block (ram,0x00026cf7569a) */
/* WARNING: Removing unreachable block (ram,0x00026cf756c7) */
/* WARNING: Removing unreachable block (ram,0x00026cf758ba) */
/* WARNING: Removing unreachable block (ram,0x00026cf758a8) */
/* WARNING: Removing unreachable block (ram,0x00026cf758ae) */
/* WARNING: Removing unreachable block (ram,0x00026cf758cc) */
/* WARNING: Removing unreachable block (ram,0x00026cf758b3) */
/* WARNING: Removing unreachable block (ram,0x00026cf7591e) */
/* WARNING: Removing unreachable block (ram,0x00026cf75919) */
/* WARNING: Removing unreachable block (ram,0x00026cf758e0) */
/* WARNING: Removing unreachable block (ram,0x00026cf7584a) */
/* WARNING: Removing unreachable block (ram,0x00026cf75867) */
/* WARNING: Removing unreachable block (ram,0x00026cf757ae) */
/* WARNING: Removing unreachable block (ram,0x00026cf7579f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf75380(void)

{
  undefined1 auVar1 [16];
  void *_Memory;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [64];
  
  auVar1 = vpunpcklqdq_avx(SUB6416(ZEXT864(0x26d1666b0),0),SUB6416(ZEXT864(0x26d1666b0),0));
  auVar6 = ZEXT1664(auVar1);
  iVar2 = FUN_26d07a3f0(&DAT_26d1666d0);
  puVar3 = DAT_26d1666a8;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar2);
  }
  DAT_26d1666d8 = 0;
  if (DAT_26d1666a8 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)DAT_26d1666a8[6];
    puVar4 = (undefined8 *)DAT_26d1666a8[5];
    *DAT_26d1666a8 = 0;
    DAT_26d1666a8 = (undefined8 *)0x0;
    if (puVar5 != puVar4) {
      do {
        if ((undefined8 *)puVar4[0xc] != puVar4 + 0xe) {
          free((undefined8 *)puVar4[0xc]);
        }
        if ((undefined8 *)puVar4[8] != puVar4 + 10) {
          free((undefined8 *)puVar4[8]);
        }
        if ((undefined8 *)puVar4[4] != puVar4 + 6) {
          free((undefined8 *)puVar4[4]);
        }
        if ((undefined8 *)*puVar4 != puVar4 + 2) {
          free((undefined8 *)*puVar4);
        }
        puVar4 = puVar4 + 0x11;
      } while (puVar5 != puVar4);
      puVar4 = (undefined8 *)puVar3[5];
    }
    if (puVar4 != (undefined8 *)0x0) {
      free(puVar4);
    }
    if ((undefined8 *)puVar3[1] != puVar3 + 3) {
      free((undefined8 *)puVar3[1]);
    }
    free(puVar3);
  }
  FUN_26d07a560(&DAT_26d1666d0);
  puVar3 = DAT_26d166808;
  if (DAT_26d166808 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)DAT_26d166808[6];
    puVar4 = (undefined8 *)DAT_26d166808[5];
    *DAT_26d166808 = 0;
    DAT_26d166808 = (undefined8 *)0x0;
    if (puVar5 != puVar4) {
      do {
        if ((undefined8 *)puVar4[0xc] != puVar4 + 0xe) {
          free((undefined8 *)puVar4[0xc]);
        }
        if ((undefined8 *)puVar4[8] != puVar4 + 10) {
          free((undefined8 *)puVar4[8]);
        }
        if ((undefined8 *)puVar4[4] != puVar4 + 6) {
          free((undefined8 *)puVar4[4]);
        }
        if ((undefined8 *)*puVar4 != puVar4 + 2) {
          free((undefined8 *)*puVar4);
        }
        puVar4 = puVar4 + 0x11;
      } while (puVar5 != puVar4);
      puVar4 = (undefined8 *)puVar3[5];
    }
    if (puVar4 != (undefined8 *)0x0) {
      free(puVar4);
    }
    if ((undefined8 *)puVar3[1] != puVar3 + 3) {
      free((undefined8 *)puVar3[1]);
    }
    free(puVar3);
  }
  puVar5 = DAT_26d1666b0;
  puVar3 = DAT_26d1666b0;
  if ((undefined8 **)DAT_26d1666b0 == &DAT_26d1666b0) {
    _DAT_26d1666b0 = auVar6._0_16_;
  }
  else {
    do {
      *(undefined1 *)((longlong)puVar3 + 0x22) = 0;
      *(undefined2 *)(puVar3 + 4) = 0;
      *(undefined1 (*) [16])(puVar3 + 2) = (undefined1  [16])0x0;
      puVar3 = (undefined8 *)*puVar3;
    } while ((undefined8 **)puVar3 != &DAT_26d1666b0);
    do {
      puVar3 = (undefined8 *)*puVar5;
      free(puVar5);
      puVar5 = puVar3;
    } while ((undefined8 **)puVar3 != &DAT_26d1666b0);
    _DAT_26d1666b0 = auVar6._0_16_;
  }
  DAT_26d1666c0 = 0;
  if (PTR_DAT_26d083120 == &DAT_26d083130) {
    DAT_26d083130 = 0;
  }
  else {
    *PTR_DAT_26d083120 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
  }
  _DAT_26d083128 = 0;
  *PTR_DAT_26d083140 = 0;
  _Memory = DAT_26d083168;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_26d083150;
  _DAT_26d083148 = auVar1 << 0x40;
                    /* WARNING: Ignoring partial resolution of indirect */
  _DAT_26d083160 = 0;
  DAT_26d083168 = (void *)0x0;
  DAT_26d083170 = 0;
  DAT_26d083178 = 0;
  if (_Memory != (void *)0x0) {
    free(_Memory);
  }
  DAT_26d0831aa = 0;
  _DAT_26d0831a8 = 0x101;
  _DAT_26d0831a0 = 0;
  DAT_26d083198 = 0;
  _DAT_26d083190 = 0;
  _DAT_26d083188 = 0;
  _DAT_26d083180 = 0;
  FUN_26cf7b9a0(&DAT_26d1666e0);
  DAT_26d166758 = 0;
  FUN_26d031900(1);
  DAT_26d166760 = 0;
  DAT_26d1666c8 = 0;
  DAT_26d166761 = 0;
  DAT_26d166811 = 0;
  DAT_26d166800 = 0;
  return;
}


/* Address: 26cf75940; Name: FUN_26cf75940; Status: ok */

uint FUN_26cf75940(longlong *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 *_Memory;
  longlong *plVar5;
  uint uVar6;
  undefined8 local_38;
  char *local_30;
  
  uVar6 = (uint)DAT_26d166760;
  if (DAT_26d166760 == 0) {
    return 1;
  }
  if (param_1 == (longlong *)0x0) {
    return 0;
  }
  if ((DAT_26d166780 == '\0') &&
     (uVar4 = FUN_26d014560(param_1,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0),
     (char)uVar4 == '\0')) {
    return uVar4;
  }
  iVar3 = FUN_26d07a3f0(&DAT_26d1666d0);
  plVar5 = DAT_26d1666a8;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar3);
  }
  DAT_26d1666d8 = 0;
  if (DAT_26d1666a8 != (longlong *)0x0) {
    if (*DAT_26d1666a8 != 0) {
      (**(code **)(*param_1 + 0xb0))(param_1);
      *plVar5 = 0;
      plVar5 = DAT_26d1666a8;
      DAT_26d1666a8 = (longlong *)0x0;
      if (plVar5 == (longlong *)0x0) goto LAB_26cf75aa2;
    }
    DAT_26d1666a8 = (longlong *)0x0;
    puVar1 = (undefined8 *)plVar5[6];
    _Memory = (undefined8 *)plVar5[5];
    if (puVar1 != _Memory) {
      do {
        if ((undefined8 *)_Memory[0xc] != _Memory + 0xe) {
          free((undefined8 *)_Memory[0xc]);
        }
        if ((undefined8 *)_Memory[8] != _Memory + 10) {
          free((undefined8 *)_Memory[8]);
        }
        if ((undefined8 *)_Memory[4] != _Memory + 6) {
          free((undefined8 *)_Memory[4]);
        }
        if ((undefined8 *)*_Memory != _Memory + 2) {
          free((undefined8 *)*_Memory);
        }
        _Memory = _Memory + 0x11;
      } while (puVar1 != _Memory);
      _Memory = (undefined8 *)plVar5[5];
    }
    if (_Memory != (undefined8 *)0x0) {
      free(_Memory);
    }
    if ((longlong *)plVar5[1] != plVar5 + 3) {
      free((longlong *)plVar5[1]);
    }
    free(plVar5);
  }
LAB_26cf75aa2:
  FUN_26d07a560(&DAT_26d1666d0);
  FUN_26cf72930(param_1);
  FUN_26d058510(param_1,DAT_26d1667c0,DAT_26d1667c8);
  local_38 = 0x1f;
  local_30 = "PienZ context callback shutdown";
  uVar4 = FUN_26d019e40(param_1,&local_38);
  if ((char)uVar4 != '\0') {
    return 0;
  }
  FUN_26cf73b20(param_1,1);
  if ((undefined8 **)DAT_26d1666b0 == &DAT_26d1666b0) {
    iVar3 = (**(code **)(*param_1 + 0x6c0))(param_1,DAT_26d166798);
    local_38 = 0x1c;
    local_30 = "PienZ context native release";
    cVar2 = FUN_26d019e40(param_1,&local_38);
    if ((iVar3 == 0) && (cVar2 == '\0')) {
      DAT_26d166760 = 0;
      DAT_26d1666c8 = 0;
      DAT_26d166761 = 0;
      DAT_26d166811 = 0;
      DAT_26d166800 = 0;
      uVar4 = uVar6;
    }
  }
  return uVar4;
}


/* Address: 26cf75c10; Name: FUN_26cf75c10; Status: ok */

void FUN_26cf75c10(longlong *param_1,short param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  short *psVar3;
  char cVar4;
  
  if (param_1 != (longlong *)0x0) {
    if (*(char *)(param_3 + 0x28) == '\0') {
      cVar4 = '\0';
      if (*(char *)(param_3 + 0x20) != '\0') {
        return;
      }
    }
    else {
      if (*(char *)(param_3 + 0x28) != '\x01') {
        return;
      }
      cVar4 = '\x01';
    }
    psVar3 = &DAT_26d11e160;
    do {
      if (((*psVar3 == param_2) && ((char)psVar3[4] == cVar4)) &&
         ((*(char *)((longlong)psVar3 + 9) != '\0' ||
          (((*(char *)(param_3 + 0x28) == '\0' || (*(char *)(param_3 + 0x28) == '\x01')) &&
           (*(longlong *)(param_3 + 0x18) != 0)))))) {
        if ((param_4 != 0) && (*(longlong *)(psVar3 + 0x14) == 0)) {
          return;
        }
        cVar1 = (**(code **)(psVar3 + 0xc))(param_1,param_3);
        cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
        if (cVar2 != '\0') {
          return;
        }
        if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00026cf75d0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(psVar3 + 0x10))(param_1,param_3,param_4);
          return;
        }
      }
      psVar3 = psVar3 + 0x18;
    } while (psVar3 != (short *)&DAT_26d11e1c0);
  }
  return;
}


/* Address: 26cf75d10; Name: FUN_26cf75d10; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf75d10(undefined1 (*param_1) [16],undefined8 param_2,undefined8 param_3,
                  undefined8 param_4,float param_5)

{
  undefined8 uVar1;
  bool bVar2;
  uint uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 in_ZMM2 [64];
  undefined1 in_ZMM3 [64];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  double dVar15;
  
  auVar8 = vandps_avx(ZEXT416((uint)param_2),_DAT_26d08dd30);
  if (DAT_26d08dd40 < auVar8._0_4_) goto LAB_26cf75d6a;
  uVar3 = (uint)((ulonglong)param_2 >> 0x20);
  auVar8 = vandps_avx(ZEXT416(uVar3),_DAT_26d08dd30);
  if (DAT_26d08dd40 < auVar8._0_4_) goto LAB_26cf75d6a;
  auVar8 = vandps_avx(in_ZMM2._0_16_,_DAT_26d08dd30);
  if (DAT_26d08dd40 < auVar8._0_4_) goto LAB_26cf75d6a;
  auVar8 = vandps_avx(in_ZMM3._0_16_,_DAT_26d08dd30);
  if (((DAT_26d08dd40 < auVar8._0_4_) ||
      (auVar8 = vandps_avx(ZEXT416((uint)param_5),_DAT_26d08dd30), DAT_26d08dd40 < auVar8._0_4_)) ||
     (param_5 < 0.0)) goto LAB_26cf75d6a;
  fVar7 = in_ZMM2._0_4_;
  if ((fVar7 <= param_5 + param_5) || (in_ZMM3._0_4_ <= param_5 + param_5)) goto LAB_26cf75d6a;
  auVar10 = vunpcklps_avx(in_ZMM2._0_16_,in_ZMM3._0_16_);
  auVar8 = vcvtps2pd_avx(auVar10);
  auVar11._0_8_ = auVar8._0_8_ * DAT_26d08dd50;
  auVar11._8_8_ = auVar8._8_8_ * DAT_26d08dd50;
  auVar8 = vunpcklps_avx(ZEXT416((uint)param_2),ZEXT416(uVar3));
  auVar8 = vcvtps2pd_avx(auVar8);
  auVar5 = vsubpd_avx(auVar8,auVar11);
  auVar6 = vunpckhpd_avx(auVar11,auVar11);
  auVar8 = vandpd_avx(auVar5,_DAT_26d08dd60);
  auVar9 = vunpckhpd_avx(auVar5,auVar5);
  dVar4 = auVar5._0_8_;
  dVar15 = auVar9._0_8_;
  if (auVar8._0_8_ < DAT_26d08dd70) {
    auVar8 = vandpd_avx(auVar9,_DAT_26d08dd60);
    if (auVar8._0_8_ < DAT_26d08dd70) goto LAB_26cf75d6a;
    if (dVar4 <= 0.0) {
      auVar8._0_8_ = DAT_26d08dd48;
      if (dVar4 < 0.0) goto LAB_26cf75f89;
    }
    else {
      auVar8._0_8_ = ((double)(fVar7 - param_5) - auVar11._0_8_) / dVar4;
    }
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar8._0_8_;
    auVar8._8_8_ = 0;
    if (0.0 < dVar15) goto LAB_26cf75e74;
LAB_26cf75f7a:
    auVar6._0_8_ = ((double)param_5 - auVar6._0_8_) / dVar15;
    auVar6._8_8_ = 0;
LAB_26cf75e8b:
    bVar2 = auVar6._0_8_ <= auVar9._0_8_;
    if (bVar2) {
      auVar9 = auVar6;
    }
    auVar8._0_8_ = auVar9._0_8_;
    auVar6 = vandpd_avx(auVar9,_DAT_26d08dd60);
    if (DAT_26d08dd78 < auVar6._0_8_) goto LAB_26cf75d6a;
    auVar14._8_8_ = auVar8._0_8_;
    auVar14._0_8_ = auVar8._0_8_;
  }
  else {
    if (dVar4 <= 0.0) {
LAB_26cf75f89:
      auVar9._0_8_ = ((double)param_5 - auVar11._0_8_) / dVar4;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar9._0_8_;
      auVar9._8_8_ = 0;
      if (dVar15 <= 0.0) {
        if (dVar15 < 0.0) goto LAB_26cf75f7a;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = DAT_26d08dd48;
        goto LAB_26cf75e8b;
      }
LAB_26cf75e74:
      auVar9 = auVar8;
      auVar6._0_8_ = ((double)(in_ZMM3._0_4_ - param_5) - auVar6._0_8_) / dVar15;
      auVar6._8_8_ = 0;
      goto LAB_26cf75e8b;
    }
    auVar8._0_8_ = ((double)(fVar7 - param_5) - auVar11._0_8_) / dVar4;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar8._0_8_;
    auVar8._8_8_ = 0;
    if (0.0 < dVar15) goto LAB_26cf75e74;
    if (dVar15 < 0.0) goto LAB_26cf75f7a;
    auVar14._8_8_ = auVar8._0_8_;
    auVar14._0_8_ = auVar8._0_8_;
    bVar2 = false;
  }
  if (0.0 <= auVar8._0_8_) {
    auVar8 = vfmadd132pd_fma(auVar5,auVar11,auVar14);
    auVar6 = vmovsldup_avx(ZEXT416((uint)param_5));
    auVar5 = vcvtpd2ps_avx(auVar8);
    auVar8 = vcvtpd2ps_avx(auVar8);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = auVar6._0_8_;
    auVar8 = vcmpps_avx(auVar8,auVar12,1);
    auVar8 = vblendvps_avx(auVar5,auVar6,auVar8);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar10._0_8_;
    auVar6 = vsubps_avx(auVar5,auVar12);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = auVar6._0_8_;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = auVar8._0_8_;
    auVar5 = vcmpps_avx(auVar10,auVar13,1);
    auVar8 = vblendvps_avx(auVar8,auVar6,auVar5);
    if (bVar2) {
      uVar3 = (0.0 < dVar15) + 2;
    }
    else {
      uVar3 = (uint)(0.0 < dVar4);
    }
    *(uint *)(*param_1 + 8) = uVar3;
    (*param_1)[0xc] = 1;
    uVar1 = vmovlps_avx(auVar8);
    *(undefined8 *)*param_1 = uVar1;
    return;
  }
LAB_26cf75d6a:
  *param_1 = (undefined1  [16])0x0;
  return;
}


/* Address: 26cf76010; Name: FUN_26cf76010; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf76010(undefined8 *param_1,float *param_2,undefined8 param_3,undefined8 param_4,
                  float param_5,float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_ZMM3 [64];
  
  fVar1 = *param_2;
  auVar9 = vandps_avx(ZEXT416((uint)fVar1),_DAT_26d08dd30);
  if (auVar9._0_4_ <= DAT_26d08dd40) {
    fVar2 = param_2[1];
    auVar9 = vandps_avx(ZEXT416((uint)fVar2),_DAT_26d08dd30);
    if (auVar9._0_4_ <= DAT_26d08dd40) {
      fVar7 = (float)param_3;
      auVar9 = vandps_avx(ZEXT416((uint)fVar7),_DAT_26d08dd30);
      if (auVar9._0_4_ <= DAT_26d08dd40) {
        fVar8 = (float)((ulonglong)param_3 >> 0x20);
        auVar9 = vandps_avx(ZEXT416((uint)fVar8),_DAT_26d08dd30);
        if ((((((auVar9._0_4_ <= DAT_26d08dd40) &&
               (auVar9 = vandps_avx(in_ZMM3._0_16_,_DAT_26d08dd30), auVar9._0_4_ <= DAT_26d08dd40))
              && (auVar9 = vandps_avx(ZEXT416((uint)param_5),_DAT_26d08dd30),
                 auVar9._0_4_ <= DAT_26d08dd40)) &&
             (((auVar9 = vandps_avx(ZEXT416((uint)param_6),_DAT_26d08dd30),
               auVar9._0_4_ <= DAT_26d08dd40 &&
               (auVar9 = vandps_avx(ZEXT416((uint)param_7),_DAT_26d08dd30),
               auVar9._0_4_ <= DAT_26d08dd40)) &&
              ((auVar9 = vandps_avx(ZEXT416((uint)param_8),_DAT_26d08dd30),
               auVar9._0_4_ <= DAT_26d08dd40 && ((0.0 < fVar7 && (0.0 < fVar8)))))))) &&
            (0.0 <= param_6)) && ((0.0 <= param_7 && (0.0 <= param_8)))) {
          fVar5 = ((in_ZMM3._0_4_ - param_7) - fVar7) - param_8;
          if ((param_7 <= fVar5) &&
             ((((param_8 = ((param_5 - param_7) - fVar8) - param_8, param_7 <= param_8 &&
                (0.0 <= fVar1)) && (fVar1 <= in_ZMM3._0_4_)) &&
              ((0.0 <= fVar2 && (fVar2 <= param_5)))))) {
            fVar4 = param_2[2];
            if (fVar4 == 0.0) {
              auVar9 = vfnmadd132ss_fma(ZEXT416((uint)fVar8),ZEXT416((uint)fVar2),
                                        ZEXT416(DAT_26d08dd44));
              auVar10 = ZEXT416((uint)(fVar1 + param_6));
            }
            else if (fVar4 == 1.4013e-45) {
              auVar9 = vfnmadd132ss_fma(ZEXT416((uint)fVar8),ZEXT416((uint)fVar2),
                                        ZEXT416(DAT_26d08dd44));
              auVar10 = ZEXT416((uint)((fVar1 - param_6) - fVar7));
            }
            else if (fVar4 == 2.8026e-45) {
              auVar10 = vfnmadd132ss_fma(ZEXT416((uint)fVar7),ZEXT416((uint)fVar1),
                                         ZEXT416(DAT_26d08dd44));
              auVar9 = ZEXT416((uint)(fVar2 + param_6));
            }
            else {
              if (fVar4 != 4.2039e-45) goto LAB_26cf7605b;
              auVar10 = vfnmadd132ss_fma(ZEXT416((uint)fVar7),ZEXT416((uint)fVar1),
                                         ZEXT416(DAT_26d08dd44));
              auVar9 = ZEXT416((uint)((fVar2 - param_6) - fVar8));
            }
            auVar12 = vunpcklps_avx(auVar10,auVar9);
            auVar6 = vunpcklps_avx(ZEXT416((uint)fVar5),ZEXT416((uint)param_8));
            *(undefined1 *)(param_1 + 1) = 1;
            auVar10 = vmovsldup_avx(ZEXT416((uint)param_7));
            auVar9._8_8_ = 0;
            auVar9._0_8_ = auVar12._0_8_;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = auVar10._0_8_;
            auVar9 = vcmpps_avx(auVar9,auVar11,1);
            auVar9 = vblendvps_avx(auVar12,auVar10,auVar9);
            auVar10._8_8_ = 0;
            auVar10._0_8_ = auVar6._0_8_;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = auVar9._0_8_;
            auVar10 = vcmpps_avx(auVar10,auVar12,1);
            auVar9 = vblendvps_avx(auVar9,auVar6,auVar10);
            uVar3 = vmovlps_avx(auVar9);
            *param_1 = uVar3;
            return;
          }
        }
      }
    }
  }
LAB_26cf7605b:
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}


/* Address: 26cf762b0; Name: FUN_26cf762b0; Status: ok */

undefined1 (*) [16]
FUN_26cf762b0(undefined1 (*param_1) [16],uint *param_2,undefined8 param_3,undefined8 param_4,
             float param_5,ulonglong *param_6,undefined4 param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [64];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  undefined1 auVar28 [64];
  uint local_c0;
  uint local_bc [41];
  
  auVar25 = ZEXT464(param_9);
  auVar28 = ZEXT1664(in_ZMM3._0_16_);
  auVar27 = ZEXT1664(in_ZMM2._0_16_);
  FUN_26ce82e10(param_7,local_bc,&local_c0);
  auVar18 = vunpcklps_avx(auVar28._0_16_,auVar27._0_16_);
  uVar1 = param_2[5];
  auVar23 = vunpcklps_avx(ZEXT416(local_c0),ZEXT416(local_bc[0]));
  auVar11 = vunpcklps_avx(ZEXT416(local_bc[0]),ZEXT416(local_c0));
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *param_6;
  auVar20 = vmovsldup_avx(auVar14);
  uVar2 = param_2[4];
  auVar22._0_8_ = CONCAT44(auVar11._4_4_ ^ DAT_26d08dd90._4_4_,auVar11._0_4_ ^ (uint)DAT_26d08dd90);
  auVar11 = vmovshdup_avx(auVar14);
  auVar19._8_8_ = 0;
  auVar19._0_8_ = param_6[2];
  auVar14 = vmovsldup_avx(auVar19);
  auVar12._0_8_ = auVar20._0_8_;
  auVar15._0_8_ = auVar11._0_8_;
  auVar15._8_8_ = 0;
  auVar20._0_4_ = auVar14._0_4_ * auVar23._0_4_;
  auVar20._4_4_ = auVar14._4_4_ * auVar23._4_4_;
  auVar20._8_8_ = 0;
  auVar22._8_8_ = 0;
  auVar11 = vfmsubadd132ps_fma(auVar15,auVar20,auVar22);
  auVar12._8_8_ = 0;
  auVar20 = vfmsubadd231ps_fma(auVar20,auVar12,auVar22);
  fVar7 = auVar18._0_4_;
  auVar17._0_4_ = auVar11._0_4_ + fVar7;
  fVar8 = auVar18._4_4_;
  auVar17._4_4_ = auVar11._4_4_ + fVar8;
  auVar17._8_8_ = 0;
  auVar21._0_4_ = auVar20._0_4_ + fVar7;
  auVar21._4_4_ = auVar20._4_4_ + fVar8;
  auVar21._8_8_ = 0;
  auVar10 = vmovshdup_avx(auVar17);
  auVar11 = vmovshdup_avx(auVar19);
  uVar3 = param_2[3];
  auVar20 = vmovshdup_avx(auVar21);
  auVar18._0_4_ = auVar11._0_4_ * auVar23._0_4_;
  auVar18._4_4_ = auVar11._4_4_ * auVar23._4_4_;
  fVar9 = param_5 + *(float *)(param_6 + 1);
  param_5 = param_5 + *(float *)((longlong)param_6 + 0xc);
  auVar18._8_8_ = 0;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = auVar22._0_8_;
  auVar11 = vfmsubadd132ps_fma(auVar15,auVar18,auVar23);
  auVar14 = vfmsubadd132ps_fma(auVar12,auVar18,auVar23);
  uVar4 = *param_2;
  auVar16._0_4_ = auVar11._0_4_ + fVar7;
  auVar16._4_4_ = auVar11._4_4_ + fVar8;
  auVar16._8_8_ = 0;
  auVar13._0_4_ = auVar14._0_4_ + fVar7;
  auVar13._4_4_ = auVar14._4_4_ + fVar8;
  auVar13._8_8_ = 0;
  auVar12 = vmovshdup_avx(auVar16);
  uVar5 = param_2[1];
  auVar23 = vmovshdup_avx(auVar13);
  auVar11 = vfmadd132ss_fma(ZEXT416((uint)(auVar20._0_4_ - auVar21._0_4_)),ZEXT416(uVar2),
                            ZEXT416(uVar5));
  auVar22 = vfnmadd231ss_fma(auVar11,ZEXT416(uVar4),ZEXT416(param_8));
  uVar6 = param_2[2];
  auVar20 = vfmadd132ss_fma(ZEXT416((uint)(auVar20._0_4_ + auVar21._0_4_)),ZEXT416(uVar1),
                            ZEXT416(uVar6));
  auVar11 = vcmpss_avx(auVar22,ZEXT416(DAT_26d08dd40),2);
  auVar14 = vfnmadd132ss_fma(ZEXT416((uint)fVar9),auVar20,ZEXT416(uVar3));
  auVar20 = vfnmadd231ss_fma(auVar20,ZEXT416(uVar3),ZEXT416((uint)param_5));
  auVar11 = vblendvps_avx(ZEXT416(DAT_26d08dd98),auVar22,auVar11);
  auVar24 = auVar25._0_16_;
  auVar15 = vfnmadd231ss_fma(auVar14,auVar24,ZEXT416(uVar4));
  auVar19 = ZEXT416(uVar4);
  auVar21 = vfnmadd231ss_fma(auVar20,auVar24,auVar19);
  auVar20 = vcmpss_avx(auVar15,ZEXT416(DAT_26d08dd40),2);
  auVar20 = vblendvps_avx(ZEXT416(DAT_26d08dd98),auVar15,auVar20);
  auVar14 = vcmpss_avx(ZEXT416(DAT_26d08dda0),auVar22,2);
  auVar18 = vcmpss_avx(ZEXT416(DAT_26d08dda0),auVar15,2);
  auVar14 = vblendvps_avx(ZEXT416(DAT_26d08dd9c),auVar22,auVar14);
  auVar18 = vblendvps_avx(ZEXT416(DAT_26d08dd9c),auVar15,auVar18);
  auVar15 = vfmadd132ss_fma(ZEXT416((uint)(auVar13._0_4_ + auVar23._0_4_)),ZEXT416(uVar1),
                            ZEXT416(uVar6));
  auVar23 = vfmadd132ss_fma(ZEXT416((uint)(auVar23._0_4_ - auVar13._0_4_)),ZEXT416(uVar2),
                            ZEXT416(uVar5));
  auVar13 = vfnmadd231ss_fma(auVar23,auVar19,ZEXT416(param_8));
  auVar26 = ZEXT416(uVar3);
  auVar23 = vfnmadd132ss_fma(ZEXT416((uint)fVar9),auVar15,auVar26);
  auVar15 = vfnmadd231ss_fma(auVar15,auVar26,ZEXT416((uint)param_5));
  auVar14 = vmaxss_avx(auVar13,auVar14);
  auVar15 = vfnmadd231ss_fma(auVar15,auVar24,auVar19);
  auVar11 = vminss_avx(auVar13,auVar11);
  auVar19 = vfnmadd231ss_fma(auVar23,auVar24,auVar19);
  auVar23 = vminss_avx(auVar22,auVar11);
  auVar20 = vminss_avx(auVar19,auVar20);
  auVar11 = vmaxss_avx(auVar19,auVar18);
  auVar18 = vminss_avx(auVar13,auVar23);
  auVar23 = vminss_avx(auVar21,auVar20);
  auVar20 = vmaxss_avx(auVar22,auVar14);
  auVar11 = vmaxss_avx(auVar21,auVar11);
  auVar20 = vmaxss_avx(auVar13,auVar20);
  auVar14 = vminss_avx(auVar15,auVar23);
  auVar11 = vmaxss_avx(auVar15,auVar11);
  auVar23 = vfmadd132ss_fma(ZEXT416((uint)(auVar10._0_4_ - auVar17._0_4_)),ZEXT416(uVar2),
                            ZEXT416(uVar5));
  auVar13 = ZEXT416(uVar4);
  auVar15 = vfnmadd231ss_fma(auVar23,auVar13,ZEXT416(param_8));
  auVar23 = vfmadd132ss_fma(ZEXT416((uint)(auVar17._0_4_ + auVar10._0_4_)),ZEXT416(uVar1),
                            ZEXT416(uVar6));
  auVar18 = vminss_avx(auVar15,auVar18);
  auVar10 = vfnmadd132ss_fma(ZEXT416((uint)fVar9),auVar23,auVar26);
  auVar23 = vfnmadd231ss_fma(auVar23,auVar26,ZEXT416((uint)param_5));
  auVar22 = vfnmadd231ss_fma(auVar23,auVar24,auVar13);
  auVar20 = vmaxss_avx(auVar15,auVar20);
  auVar23 = vfnmadd231ss_fma(auVar10,auVar24,auVar13);
  auVar11 = vmaxss_avx(auVar23,auVar11);
  auVar14 = vminss_avx(auVar23,auVar14);
  auVar23 = vfmadd132ss_fma(ZEXT416(uVar5),ZEXT416(uVar2),
                            ZEXT416((uint)(auVar12._0_4_ - auVar16._0_4_)));
  auVar10 = vfmadd132ss_fma(ZEXT416((uint)(auVar16._0_4_ + auVar12._0_4_)),ZEXT416(uVar1),
                            ZEXT416(uVar6));
  auVar12 = vfnmadd231ss_fma(auVar23,auVar13,ZEXT416(param_8));
  auVar23 = vfnmadd132ss_fma(ZEXT416((uint)fVar9),auVar10,ZEXT416(uVar3));
  auVar10 = vfnmadd132ss_fma(ZEXT416(uVar3),auVar10,ZEXT416((uint)param_5));
  auVar20 = vmaxss_avx(auVar12,auVar20);
  auVar18 = vminss_avx(auVar12,auVar18);
  auVar21 = vfnmadd231ss_fma(auVar23,auVar24,auVar13);
  auVar23 = vfnmadd132ss_fma(auVar24,auVar10,auVar13);
  auVar11 = vmaxss_avx(auVar21,auVar11);
  auVar14 = vminss_avx(auVar21,auVar14);
  auVar18 = vminss_avx(auVar15,auVar18);
  auVar20 = vmaxss_avx(auVar15,auVar20);
  auVar11 = vmaxss_avx(auVar22,auVar11);
  auVar14 = vminss_avx(auVar22,auVar14);
  auVar18 = vminss_avx(auVar12,auVar18);
  auVar20 = vmaxss_avx(auVar12,auVar20);
  auVar14 = vminss_avx(auVar23,auVar14);
  auVar11 = vmaxss_avx(auVar23,auVar11);
  auVar14 = vunpcklps_avx(auVar18,auVar14);
  auVar11 = vunpcklps_avx(auVar20,auVar11);
  auVar11 = vmovlhps_avx(auVar14,auVar11);
  *param_1 = auVar11;
  return param_1;
}


/* Address: 26cf766c0; Name: FUN_26cf766c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_26cf766c0(size_t *param_1)

{
  longlong *plVar1;
  size_t _Size;
  void *_Buf1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  cVar2 = DAT_26d165220;
  _Size = *param_1;
  _Buf1 = (void *)param_1[1];
  if (DAT_26d165220 == '\0') {
    return '\0';
  }
  if ((char)DAT_26d1651d0[0xf] == '\0') {
    if ((DAT_26d15c2d8 == '\0') && (iVar3 = FUN_26d0738a0(&DAT_26d15c2d8), iVar3 != 0)) {
      DAT_26d168240 = 0;
      DAT_26d168248 = 0;
      DAT_26d168250 = 0;
      DAT_26d168258 = 0;
      _DAT_26d168280 = 0;
      _DAT_26d168260 = 0;
      DAT_26d168268 = 0;
      DAT_26d168278 = 0;
      DAT_26d168298 = 0;
      DAT_26d1682a0 = 0;
      DAT_26d1682a8 = 0;
      uRam000000026d1682b0 = 0;
      DAT_26d168270 = PTR_DAT_26d0905c8;
      uRam000000026d168288 = 0x3f4ccccd00000000;
      uRam000000026d168290 = 0x3e0000;
      FUN_26ce81ac0(FUN_26d077690);
      FUN_26d0739d0(&DAT_26d15c2d8);
    }
    lVar5 = DAT_26d168240;
    if (DAT_26d165220 == '\0') {
      return '\0';
    }
  }
  else {
    lVar5 = *DAT_26d1651d0;
  }
  if ((DAT_26d1651d0[0x2c] & 0x1fffffffffffffffU) != 0) {
    plVar1 = DAT_26d1651d0 + DAT_26d1651d0[0x2c] + 0x25;
    plVar4 = DAT_26d1651d0 + 0x25;
    do {
      if (_Size == *(size_t *)(lVar5 + 0x28 + *plVar4 * 0x48)) {
        if (_Size == 0) {
          return cVar2;
        }
        iVar3 = memcmp(_Buf1,*(void **)(lVar5 + 0x20 + *plVar4 * 0x48),_Size);
        if (iVar3 == 0) {
          return cVar2;
        }
      }
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  return '\0';
}


/* Address: 26cf76840; Name: FUN_26cf76840; Status: ok */

undefined8 FUN_26cf76840(longlong *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  
  if ((char)param_1[3] == '\0') {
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
        cVar2 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar2;
        goto LAB_26cf76852;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar1 = (char)param_1[6];
LAB_26cf76905:
    if (cVar1 == '\0') {
      return 0;
    }
LAB_26cf76866:
    cVar2 = (char)param_1[5];
  }
  else {
    cVar2 = *(char *)((longlong)param_1 + 0x11);
LAB_26cf76852:
    cVar1 = (char)param_1[6];
    if (cVar2 == '\0') goto LAB_26cf76905;
    if (cVar1 != '\0') goto LAB_26cf76866;
    plVar5 = (longlong *)param_1[1];
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[4] = (longlong)plVar5;
    if (plVar5 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 6) = 1;
      return 0;
    }
    iVar3 = (**(code **)(*plVar5 + 0x98))(plVar5,0x40);
    *(undefined1 *)(param_1 + 6) = 1;
    cVar2 = iVar3 == 0;
    *(char *)(param_1 + 5) = cVar2;
  }
  if (cVar2 == '\0') {
    return 0;
  }
  if ((char)param_1[7] == '\0') {
    *(undefined1 *)(param_1 + 7) = 1;
    cVar2 = FUN_26cff2d40(param_1);
    if ((cVar2 != '\0') && (param_1[1] != 0)) {
      lVar6 = FUN_26d01a230(&DAT_26d167c40);
      param_1[8] = lVar6;
      goto LAB_26cf76880;
    }
  }
  lVar6 = param_1[8];
LAB_26cf76880:
  if (lVar6 == 0) {
    return 0;
  }
  uVar4 = FUN_26cf76a00(param_1);
  return uVar4;
}


/* Address: 26cf76a00; Name: FUN_26cf76a00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf76a00(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_20 [2];
  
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
      iVar4 = (**(code **)(*plVar7 + 0x30))(plVar7,param_1 + 1,0x10008);
      if (iVar4 == -2) {
        iVar4 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar4 == 0;
      }
      if (iVar4 == 0) {
        cVar2 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar2;
        goto LAB_26cf76a17;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar3 = (char)param_1[6];
LAB_26cf76ba5:
    if (cVar3 != '\0') {
LAB_26cf76a2b:
      cVar2 = (char)param_1[5];
      goto LAB_26cf76a2f;
    }
  }
  else {
    cVar2 = *(char *)((longlong)param_1 + 0x11);
LAB_26cf76a17:
    cVar3 = (char)param_1[6];
    if (cVar2 == '\0') goto LAB_26cf76ba5;
    if (cVar3 != '\0') goto LAB_26cf76a2b;
    plVar7 = (longlong *)param_1[1];
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[4] = (longlong)plVar7;
    if (plVar7 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 6) = 1;
      goto LAB_26cf76baf;
    }
    iVar4 = (**(code **)(*plVar7 + 0x98))(plVar7,0x40);
    *(undefined1 *)(param_1 + 6) = 1;
    cVar2 = iVar4 == 0;
    *(char *)(param_1 + 5) = cVar2;
LAB_26cf76a2f:
    if (cVar2 != '\0') {
      lVar9 = param_1[1];
      goto joined_r0x00026cf76bb6;
    }
  }
LAB_26cf76baf:
  lVar9 = 0;
joined_r0x00026cf76bb6:
  if (DAT_26d165221 == '\0') {
    local_20[0] = FUN_26cf91e60(lVar9);
    FUN_26cf8d580(lVar9,local_20);
    lVar1 = local_20[0];
    uVar5 = (ulonglong)DAT_26d165220;
    if (local_20[0] < 1) {
      return uVar5;
    }
    if (DAT_26d1651c8 != '\0') {
      return uVar5;
    }
    if (DAT_26d165220 != 0) {
      return uVar5;
    }
    lVar6 = FUN_26d062470();
    lVar8 = (ulonglong)DAT_26d165220 + 5;
    plVar7 = &DAT_26d1651a0 + lVar8 * 2;
    if (*(char *)(&DAT_26d1651a8 + lVar8 * 2) == '\0') {
      *plVar7 = lVar6;
      *(undefined1 *)(&DAT_26d1651a8 + lVar8 * 2) = 1;
    }
    else {
      if (lVar6 - *plVar7 < 500000000) {
        return (ulonglong)DAT_26d165220;
      }
      *plVar7 = lVar6;
    }
    if (DAT_26d1651c8 != -1) {
      FUN_26d068030();
    }
    DAT_26d1651b0 = 0;
    DAT_26d1651c8 = '\x01';
    DAT_26d1651b8 = lVar1;
    DAT_26d1651c0 = DAT_26d1651e0;
    _DAT_26d1651a0 = (undefined1  [16])0x0;
    cVar2 = FUN_26cf919f0(&DAT_26d1651a0,lVar9,0,local_20[0]);
    if (cVar2 == '\0') {
      if (DAT_26d1651c8 != -1) {
        FUN_26d068030();
      }
      DAT_26d1651c8 = '\0';
    }
  }
  return (ulonglong)DAT_26d165220;
}


/* Address: 26cf76c90; Name: FUN_26cf76c90; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_26cf76c90(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  if (DAT_26d165220 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  plVar4 = DAT_26d1651d0;
  if ((char)DAT_26d1651d0[0xf] == '\0') {
    if (DAT_26d15c2d8 == '\0') {
      iVar3 = FUN_26d0738a0(&DAT_26d15c2d8);
      if (iVar3 != 0) {
        DAT_26d168240 = 0;
        DAT_26d168248 = 0;
        DAT_26d168250 = 0;
        DAT_26d168258 = 0;
        _DAT_26d168280 = 0;
        _DAT_26d168260 = 0;
        DAT_26d168268 = 0;
        DAT_26d168278 = 0;
        DAT_26d168298 = 0;
        DAT_26d1682a0 = 0;
        DAT_26d1682a8 = 0;
        uRam000000026d1682b0 = 0;
        DAT_26d168270 = PTR_DAT_26d0905c8;
        uRam000000026d168288 = 0x3f4ccccd00000000;
        uRam000000026d168290 = 0x3e0000;
        FUN_26ce81ac0(FUN_26d077690);
        FUN_26d0739d0(&DAT_26d15c2d8);
      }
    }
    plVar4 = &DAT_26d168240;
  }
  lVar1 = *plVar4;
  lVar2 = plVar4[1];
  param_1[2] = (longlong)(plVar4 + 3);
  *param_1 = lVar1;
  param_1[1] = (lVar2 - lVar1 >> 3) * -0x71c71c71c71c71c7;
  return param_1;
}


/* Address: 26cf76da0; Name: FUN_26cf76da0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_26cf76da0(undefined8 param_1,longlong *param_2,uint param_3)

{
  char *pcVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong local_148;
  char *local_140;
  longlong local_130;
  longlong local_128;
  longlong *local_120;
  longlong local_118;
  longlong local_110;
  char local_f8 [24];
  char local_e0;
  longlong local_d8;
  longlong *plStack_d0;
  char *local_c8;
  char local_c0;
  longlong local_b8;
  longlong *plStack_b0;
  char *local_a8;
  char local_a0;
  undefined1 local_98 [8];
  undefined8 uStack_90;
  char *pcStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  
  lVar7 = *param_2;
  pcVar1 = (char *)param_2[1];
  if (99 < param_3 - 1) {
    return '\x03';
  }
  cVar3 = FUN_26cff2d40();
  if ((cVar3 == '\0') || (lVar4 = FUN_26cff2fc0(param_1), lVar4 == 0)) {
    return '\x05';
  }
  cVar3 = FUN_26cff2d40(param_1);
  if (((cVar3 == '\0') || (lVar4 = FUN_26cff2fc0(param_1), lVar4 == 0)) ||
     (cVar3 = FUN_26cf76a00(param_1), cVar3 == '\0')) {
    return '\n';
  }
  FUN_26cf76c90(&local_118);
  if ((lVar7 == 0) ||
     (local_148 = lVar7, local_140 = pcVar1, lVar4 = FUN_26d0596c0(&local_118,&local_148),
     local_118 + local_110 * 0x48 == lVar4)) {
    return '\x02';
  }
  if (((DAT_26d15c829 != '\0') || (DAT_26d161e20 != 0)) || (DAT_26d15c9da != '\0')) {
    return '\x04';
  }
  plVar5 = (longlong *)FUN_26cff2e70(param_1);
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_58 = (undefined1  [16])0x0;
  FUN_26cfa9c50(&local_78,plVar5);
  if (local_58[8] == '\0') {
    return ((char)local_78 != '\x01') * '\x04' + '\x06';
  }
  if ((DAT_26d15c3c0 == '\0') &&
     (cVar3 = FUN_26d014560(plVar5,&DAT_26d15c3c0,&DAT_26d15c3c0,&DAT_26d09c1a0), cVar3 == '\0')) {
    cVar3 = '\n';
    goto LAB_26cf76fed;
  }
  if (plVar5 == (longlong *)0x0) {
    local_98 = (undefined1  [8])0x0;
LAB_26cf77024:
    local_c0 = '\0';
    uStack_90 = 0x21;
    pcStack_88 = "Item spawn: allocate action owner";
    local_c8 = "Item spawn: allocate action owner";
    local_d8 = (longlong)local_98;
    plStack_d0 = (longlong *)0x21;
    plVar2 = plStack_d0;
LAB_26cf76fd0:
    plStack_d0 = plVar2;
    cVar3 = '\n';
  }
  else {
    local_148 = 0x21;
    local_140 = "Item spawn: allocate action owner";
    cVar3 = FUN_26d019dc0(plVar5,&local_148);
    if (cVar3 != '\0') {
      pcStack_88 = "Item spawn: allocate action owner";
      local_c8 = "Item spawn: allocate action owner";
      stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
      local_98._0_4_ = 1;
      uStack_90 = 0x21;
      local_c0 = '\0';
      local_d8 = (longlong)local_98;
      plStack_d0 = (longlong *)0x21;
      plVar2 = plStack_d0;
      goto LAB_26cf76fd0;
    }
    if (DAT_26d15c410 == 0) {
      stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
      local_98._0_4_ = 2;
      goto LAB_26cf77024;
    }
    lVar4 = FUN_26d0585d0(plVar5,DAT_26d15c408);
    local_148 = 0x21;
    local_140 = "Item spawn: allocate action owner";
    cVar3 = FUN_26d019e40(plVar5,&local_148);
    if (cVar3 == '\0') {
      local_c0 = '\x01';
      local_d8 = lVar4;
      plStack_d0 = plVar5;
    }
    else {
      pcStack_88 = "Item spawn: allocate action owner";
      stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
      local_98._0_4_ = 1;
      uStack_90 = 0x21;
      local_d8 = (longlong)local_98;
      local_c8 = "Item spawn: allocate action owner";
      local_c0 = '\0';
      plStack_d0 = (longlong *)0x21;
      plVar2 = (longlong *)0x21;
      if ((lVar4 == 0) ||
         ((**(code **)(*plVar5 + 0xb8))(plVar5,lVar4), plVar2 = plStack_d0, local_c0 == '\0'))
      goto LAB_26cf76fd0;
    }
    lVar4 = local_d8;
    plVar2 = plStack_d0;
    if (local_d8 == 0) goto LAB_26cf76fd0;
    uVar6 = FUN_26cff2fc0(param_1);
    local_148 = 0x21;
    local_140 = "Item spawn: identify action owner";
    cVar3 = FUN_26d019dc0(plVar5,&local_148);
    plVar2 = plStack_d0;
    if ((cVar3 != '\0') || (DAT_26d15c420 == 0)) goto LAB_26cf76fd0;
    FUN_26d058390(plVar5,lVar4,DAT_26d15c420,uVar6);
    local_148 = 0x21;
    local_140 = "Item spawn: identify action owner";
    cVar3 = FUN_26d019e40(plVar5,&local_148);
    plVar2 = plStack_d0;
    if ((cVar3 != '\0') ||
       (FUN_26d015d90(local_f8,plVar5,"Item spawn: main-thread state"), plVar2 = plStack_d0,
       local_e0 == '\0')) goto LAB_26cf76fd0;
    cVar3 = '\x05';
    if (local_f8[0] == '\x01') {
      local_148 = lVar7;
      local_140 = pcVar1;
      FUN_26d019ef0(&local_128,plVar5,&local_148,"item spawn full type string creation");
      plVar2 = plStack_d0;
      if (local_128 == 0) goto LAB_26cf76fd0;
      local_140 = "Item spawn: retain action owner";
      local_148 = 0x1f;
      FUN_26d012df0(local_98,&DAT_26d15c5f8,plVar5,lVar4,&local_148);
      cVar3 = '\n';
      if ((char)uStack_80 != '\0') {
        uVar6 = FUN_26cff2fc0(param_1);
        local_148 = 0x24;
        local_140 = "Item spawn: prepare main-thread task";
        cVar3 = FUN_26d019dc0(plVar5,&local_148);
        if ((cVar3 == '\0') && (DAT_26d15c3e0 != 0)) {
          lVar7 = FUN_26d058540(plVar5,DAT_26d15c3d8,DAT_26d15c3e0,uVar6,local_128,param_3);
          local_148 = 0x24;
          local_140 = "Item spawn: prepare main-thread task";
          cVar3 = FUN_26d019e40(plVar5,&local_148);
          if (cVar3 == '\0') {
            local_a0 = '\x01';
            local_b8 = lVar7;
            plStack_b0 = plVar5;
          }
          else {
            pcStack_88 = "Item spawn: prepare main-thread task";
            stack0xffffffffffffff6c = SUB1612((undefined1  [16])0x0,4);
            local_98._0_4_ = 1;
            uStack_90 = 0x24;
            local_a8 = "Item spawn: prepare main-thread task";
            local_a0 = '\0';
            local_b8 = (longlong)local_98;
            plStack_b0 = (longlong *)0x24;
            if ((lVar7 == 0) || ((**(code **)(*plVar5 + 0xb8))(plVar5,lVar7), local_a0 == '\0'))
            goto LAB_26cf77504;
          }
          if (local_b8 != 0) {
            if (DAT_26d15c650 == 0) {
              local_148 = 0x23;
              local_140 = "Item spawn: retain main-thread task";
              _local_98 = ZEXT816(0);
              pcStack_88 = (char *)0x0;
              uStack_80 = 0;
              FUN_26d012f40(local_98,plVar5,local_b8,&local_148);
              if ((char)uStack_80 == '\0') goto LAB_26cf773ad;
              DAT_26d15c650 = (longlong)local_98;
              if (local_98 == (undefined1  [8])0x0) {
LAB_26cf775eb:
                _DAT_26d15c658 = 0;
                goto LAB_26cf773ad;
              }
              _DAT_26d15c658 = 1;
              cVar3 = FUN_26cff6390(plVar5);
              if (cVar3 == '\0') {
LAB_26cf775be:
                if (DAT_26d15c650 != 0) {
                  (**(code **)(*plVar5 + 0xb0))();
                  DAT_26d15c650 = 0;
                }
                goto LAB_26cf775eb;
              }
              local_130 = DAT_26d15c650;
              FUN_26d015ea0(local_98,plVar5,"Item spawn: enqueue main-thread task",&local_130);
              _DAT_26d15c658 = CONCAT11((char)uStack_80,DAT_26d15c658);
              if ((char)uStack_80 == '\0') goto LAB_26cf775be;
              if ((local_a0 != '\0') && (cVar3 = local_a0, plStack_b0 != (longlong *)0x0))
              goto LAB_26cf773cc;
LAB_26cf773f4:
              DAT_26d15c648 = (ulonglong)param_3;
              DAT_26d15cb28 = 0;
              _DAT_26d15c830 = 0;
              DAT_26d15c970 = 0;
              DAT_26d15c978 = 0;
              DAT_26d15c829 = '\x01';
              cVar3 = '\0';
              goto LAB_26cf77422;
            }
LAB_26cf773ad:
            if ((local_a0 != '\0') && (cVar3 = '\0', plStack_b0 != (longlong *)0x0)) {
LAB_26cf773cc:
              if (local_b8 != 0) {
                (**(code **)(*plStack_b0 + 0xb8))();
              }
              if (cVar3 != '\0') goto LAB_26cf773f4;
            }
          }
        }
LAB_26cf77504:
        if (DAT_26d15c5f8 != 0) {
          (**(code **)(*plVar5 + 0xb0))();
          DAT_26d15c5f8 = 0;
        }
        cVar3 = '\t';
      }
LAB_26cf77422:
      if (local_120 != (longlong *)0x0) {
        (**(code **)(*local_120 + 0xb8))(local_120,local_128);
      }
    }
  }
  FUN_26d067f10(&local_d8);
LAB_26cf76fed:
  if (local_58[8] != '\0') {
    FUN_26cfa9ef0(&local_78);
  }
  return cVar3;
}


/* Address: 26cf776d0; Name: FUN_26cf776d0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_26cf776d0(undefined1 (*param_1) [16],undefined8 param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  longlong lVar11;
  byte *pbVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 in_stack_ffffffffffffff38;
  longlong *plVar15;
  undefined8 local_a8;
  char *local_a0;
  longlong local_90;
  undefined1 local_88 [8];
  undefined8 uStack_80;
  char *local_78;
  char local_70;
  longlong local_68;
  longlong *plStack_60;
  char *local_58;
  char local_50;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  if (DAT_26d15c829 == '\0') {
LAB_26cf776f6:
    *(undefined8 *)param_1[1] = 0;
    *param_1 = (undefined1  [16])0x0;
    return param_1;
  }
  plVar10 = (longlong *)FUN_26cff2e70(param_2);
  cVar3 = FUN_26cff2d40(param_2);
  if ((cVar3 == '\0') || (lVar11 = FUN_26cff2fc0(param_2), lVar11 == 0)) {
LAB_26cf77737:
    FUN_26cec1570(plVar10,1);
    *(undefined4 *)(param_1[1] + 4) = 0;
    *(undefined1 (*) [16])(*param_1 + 4) = (undefined1  [16])0x0;
    *(undefined4 *)*param_1 = 7;
    param_1[1][0] = 1;
    return param_1;
  }
  pbVar12 = (byte *)FUN_26cff3710(param_2);
  if (2 < *pbVar12) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e540();
  }
  if ((((&DAT_26d090773)[*pbVar12] == '\0') || (DAT_26d15c5f8 == 0)) ||
     ((DAT_26d15c3c0 == '\0' &&
      (cVar3 = FUN_26d014560(plVar10,&DAT_26d15c3c0,&DAT_26d15c3c0,&DAT_26d09c1a0), cVar3 == '\0')))
     ) goto LAB_26cf77737;
  if (DAT_26d15cb28 == '\0') {
    if ((DAT_26d15c650 == 0) || (cVar3 = FUN_26cff6390(plVar10), cVar3 == '\0')) {
LAB_26cf777c7:
      FUN_26cec1570(plVar10,1);
      *(undefined4 *)(param_1[1] + 4) = 0;
      *(undefined1 (*) [16])(*param_1 + 4) = (undefined1  [16])0x0;
      *(undefined4 *)*param_1 = 9;
      param_1[1][0] = 1;
      return param_1;
    }
    local_88 = (undefined1  [8])DAT_26d15c650;
    FUN_26d018c10(&local_68,plVar10,"Item spawn: main-thread task status",local_88);
    if (local_50 == '\0') goto LAB_26cf777c7;
    DAT_26d15c65a = (char)local_68 == '\x01';
    if (!(bool)DAT_26d15c65a) goto LAB_26cf776f6;
    local_88 = (undefined1  [8])DAT_26d15c650;
    FUN_26d018ab0(&local_68,plVar10,"Item spawn: main-thread task result",local_88);
    if ((DAT_26d15c650 != 0) && (plVar10 != (longlong *)0x0)) {
      (**(code **)(*plVar10 + 0xb0))(plVar10);
      DAT_26d15c650 = 0;
    }
    DAT_26d15c65a = 0;
    _DAT_26d15c658 = 0;
    if ((local_50 != '\0') && (local_68 != 0)) {
      local_90 = local_68;
      plVar15 = &local_90;
      FUN_26d016810(local_88,plVar10,&DAT_26d15c3e8,"Item spawn: transaction result",plVar15);
      auVar2 = _local_88;
      lVar11 = DAT_26d15c5f8;
      uVar7 = (undefined4)((ulonglong)plVar15 >> 0x20);
      if ((local_70 != '\x01') || ((int)local_88._0_4_ < 0)) {
        FUN_26cec1570(plVar10,1);
        if ((local_70 == '\0') || (uVar7 = 7, -1 < auVar2[3])) {
          uVar7 = 9;
        }
        *(undefined4 *)*param_1 = uVar7;
        *(undefined8 *)(*param_1 + 8) = 0;
        param_1[1][0] = 1;
        goto LAB_26cf778c5;
      }
      if (((int)local_88._0_4_ < 0x100) && (local_88._0_4_ != 0)) {
        DAT_26d15cb28 = local_88[0];
        if (plVar10 != (longlong *)0x0) {
          local_a8 = 0x1b;
          local_a0 = "Item spawn: action duration";
          cVar3 = FUN_26d019dc0(plVar10,&local_a8);
          if ((cVar3 == '\0') && (DAT_26d15c460 != 0)) {
            uVar13 = CONCAT44(uVar7,(int)DAT_26d15cb28);
            uVar8 = FUN_26d0584b0(plVar10,DAT_26d15c458,DAT_26d15c460,lVar11,uVar13);
            uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
            local_a8 = 0x1b;
            local_a0 = "Item spawn: action duration";
            cVar3 = FUN_26d019e40(plVar10,&local_a8);
            if (cVar3 == '\0') {
              uVar9 = 0;
              if (-1 < (int)uVar8) {
                uVar9 = uVar8;
              }
              _DAT_26d15c830 = FUN_26d062470();
              uVar14 = (ulonglong)uVar9 + 15000;
              if (60000 < uVar14) {
                uVar14 = 60000;
              }
              DAT_26d15c970 = uVar14 * 1000000 + _DAT_26d15c830;
              DAT_26d15c978 = (ulonglong)uVar9;
              FUN_26d067f10(&local_68);
              goto LAB_26cf77837;
            }
          }
        }
        FUN_26cec1570(plVar10,1);
        *(undefined4 *)*param_1 = 10;
        *(undefined1 (*) [16])(*param_1 + 4) = (undefined1  [16])0x0;
        *(undefined4 *)(param_1[1] + 4) = 0;
        param_1[1][0] = 1;
        goto LAB_26cf778c5;
      }
    }
LAB_26cf77c67:
    FUN_26cec1570(plVar10,1);
    *(undefined4 *)(param_1[1] + 4) = 0;
    *(undefined1 (*) [16])(*param_1 + 4) = (undefined1  [16])0x0;
    *(undefined4 *)*param_1 = 9;
    param_1[1][0] = 1;
  }
  else {
    if (plVar10 == (longlong *)0x0) {
      _local_88 = ZEXT816(0x18) << 0x40;
      local_78 = "Item spawn: action owner";
      local_58 = "Item spawn: action owner";
      local_50 = '\0';
      local_68 = 0;
      plStack_60 = (longlong *)0x18;
      plVar15 = plStack_60;
    }
    else {
LAB_26cf77837:
      lVar11 = DAT_26d15c5f8;
      local_a8 = 0x18;
      local_a0 = "Item spawn: action owner";
      cVar3 = FUN_26d019dc0(plVar10,&local_a8);
      if (cVar3 == '\0') {
        if (DAT_26d15c430 == 0) {
          local_50 = '\0';
          stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
          local_88._0_4_ = 2;
          uStack_80 = 0x18;
          local_78 = "Item spawn: action owner";
          local_58 = "Item spawn: action owner";
          local_68 = (longlong)local_88;
          plStack_60 = (longlong *)0x18;
          plVar15 = plStack_60;
        }
        else {
          lVar11 = FUN_26d058450(plVar10,lVar11);
          local_a0 = "Item spawn: action owner";
          local_a8 = 0x18;
          cVar3 = FUN_26d019e40(plVar10,&local_a8);
          if (cVar3 == '\0') {
            local_50 = '\x01';
            local_68 = lVar11;
            plStack_60 = plVar10;
          }
          else {
            local_78 = "Item spawn: action owner";
            stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
            local_88._0_4_ = 1;
            uStack_80 = 0x18;
            local_68 = (longlong)local_88;
            local_58 = "Item spawn: action owner";
            local_50 = '\0';
            plStack_60 = (longlong *)0x18;
            plVar15 = (longlong *)0x18;
            if ((lVar11 == 0) ||
               ((**(code **)(*plVar10 + 0xb8))(plVar10,lVar11), plVar15 = plStack_60,
               local_50 == '\0')) goto LAB_26cf7789e;
          }
          lVar11 = local_68;
          plVar15 = plStack_60;
          if (local_68 != 0) {
            uVar13 = FUN_26cff2fc0(param_2);
            cVar3 = (**(code **)(*plVar10 + 0xc0))(plVar10,lVar11,uVar13);
            plVar15 = plStack_60;
            if ((cVar3 == '\x01') &&
               (cVar3 = FUN_26d019d70(plVar10,"Item spawn: action owner validation"),
               lVar11 = DAT_26d15c5f8, plVar15 = plStack_60, cVar3 == '\0')) {
              local_a8 = 0x1c;
              local_a0 = "Item spawn: rejection status";
              cVar3 = FUN_26d019dc0(plVar10,&local_a8);
              if (cVar3 == '\0') {
                if (DAT_26d15c440 == 0) {
                  local_88._0_4_ = 2;
                  bVar1 = false;
                }
                else {
                  uVar13 = CONCAT44(uVar7,(int)DAT_26d15cb28);
                  uVar4 = FUN_26d058570(plVar10,DAT_26d15c438,DAT_26d15c440,lVar11,uVar13);
                  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
                  local_a8 = 0x1c;
                  local_a0 = "Item spawn: rejection status";
                  cVar3 = FUN_26d019e40(plVar10,&local_a8);
                  if (cVar3 != '\0') goto LAB_26cf77f16;
                  local_88[0] = uVar4;
                  bVar1 = true;
                }
              }
              else {
LAB_26cf77f16:
                local_88._0_4_ = 1;
                bVar1 = false;
              }
              lVar11 = DAT_26d15c5f8;
              cVar3 = local_88[0];
              local_a8 = 0x1d;
              local_a0 = "Item spawn: completion status";
              cVar5 = FUN_26d019dc0(plVar10,&local_a8);
              if ((cVar5 == '\0') && (DAT_26d15c450 != 0)) {
                cVar5 = FUN_26d058570(plVar10,DAT_26d15c448,DAT_26d15c450,lVar11,
                                      CONCAT44(uVar7,(int)DAT_26d15cb28));
                local_a0 = "Item spawn: completion status";
                local_a8 = 0x1d;
                cVar6 = FUN_26d019e40(plVar10);
                uVar13 = DAT_26d15c648;
                if ((cVar6 == '\0') && (bVar1)) {
                  if (cVar3 == '\x01') {
                    FUN_26cec1570(plVar10);
                    *(undefined4 *)*param_1 = 8;
                    *(undefined1 (*) [16])(*param_1 + 4) = (undefined1  [16])0x0;
                    *(undefined4 *)(param_1[1] + 4) = 0;
                    param_1[1][0] = 1;
                    goto LAB_26cf778c5;
                  }
                  if (cVar5 == '\x01') {
                    FUN_26cec1570(plVar10,0);
                    *(undefined4 *)*param_1 = 1;
                    *(undefined8 *)(*param_1 + 8) = uVar13;
                    param_1[1][0] = 1;
                    goto LAB_26cf778c5;
                  }
                  lVar11 = FUN_26d062470();
                  if (lVar11 <= DAT_26d15c970) {
                    *param_1 = (undefined1  [16])0x0;
                    *(undefined8 *)param_1[1] = 0;
                    goto LAB_26cf778c5;
                  }
                }
              }
              goto LAB_26cf77c67;
            }
          }
        }
      }
      else {
        local_78 = "Item spawn: action owner";
        local_58 = "Item spawn: action owner";
        stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
        local_88._0_4_ = 1;
        uStack_80 = 0x18;
        local_50 = '\0';
        local_68 = (longlong)local_88;
        plStack_60 = (longlong *)0x18;
        plVar15 = plStack_60;
      }
    }
LAB_26cf7789e:
    plStack_60 = plVar15;
    FUN_26cec1570(plVar10,1);
    *(undefined4 *)(param_1[1] + 4) = 0;
    *(undefined1 (*) [16])(*param_1 + 4) = (undefined1  [16])0x0;
    *(undefined4 *)*param_1 = 7;
    param_1[1][0] = 1;
  }
LAB_26cf778c5:
  FUN_26d067f10(&local_68);
  return param_1;
}


/* Address: 26cf77f50; Name: FUN_26cf77f50; Status: ok */

int FUN_26cf77f50(undefined8 param_1,longlong *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 uVar13;
  char **local_188;
  undefined8 local_180;
  undefined1 *local_178;
  undefined8 local_170;
  char *local_168;
  char *local_160;
  longlong local_158;
  longlong *local_150;
  undefined1 local_148 [16];
  undefined8 local_138;
  undefined1 local_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 local_e8 [16];
  char *local_d8;
  char *pcStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined *local_b0;
  char *local_a8;
  char *pcStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  char *local_80;
  char *local_78;
  char *pcStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  char *local_50;
  
  pcVar3 = (char *)*param_2;
  pcVar4 = (char *)param_2[1];
  cVar6 = FUN_26cff2d40();
  if ((cVar6 == '\0') || (lVar10 = FUN_26cff2fc0(param_1), lVar10 == 0)) {
    return 2;
  }
  cVar6 = FUN_26cff2d40(param_1);
  if (((cVar6 == '\0') || (lVar10 = FUN_26cff2fc0(param_1), lVar10 == 0)) ||
     (cVar6 = FUN_26cf76a00(param_1), cVar6 == '\0')) {
    return 8;
  }
  if (pcVar3 == (char *)0x0) {
LAB_26cf780c0:
    local_168 = (char *)0x1c;
    local_160 = "Throwables: unsupported item";
    FUN_26cff27d0(&local_168);
    return 1;
  }
  local_168 = pcVar3;
  local_160 = pcVar4;
  cVar6 = FUN_26cf766c0(&local_168);
  if (cVar6 == '\0') goto LAB_26cf780c0;
  plVar11 = (longlong *)FUN_26cff2e70(param_1);
  if ((DAT_26d15f660 == '\0') &&
     (cVar6 = FUN_26d014560(plVar11,&DAT_26d15f660,&DAT_26d15f660,&DAT_26d09b6e0), cVar6 == '\0')) {
    return 8;
  }
  local_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  local_e8 = (undefined1  [16])0x0;
  FUN_26cfa9c50(&local_108,plVar11);
  if (local_e8[8] == '\0') {
    local_168 = (char *)0x19;
    local_160 = "Throwables: not connected";
    FUN_26cff1d20(plVar11,&local_168);
    iVar9 = (uint)((char)local_108 != '\x01') * 5 + 3;
    goto LAB_26cf78088;
  }
  lVar10 = FUN_26cff2fc0(param_1);
  if (lVar10 == 0) {
    iVar9 = 2;
    goto LAB_26cf78088;
  }
  local_138 = 0;
  local_148 = (undefined1  [16])0x0;
  FUN_26cf7fe30(local_148,plVar11,param_3);
  if ((char)local_138 == '\0') {
    local_178 = local_128;
    pcStack_a0 = (char *)0x0;
    uStack_98 = 0;
    uStack_90 = 0;
    iVar9 = *param_3;
    iVar1 = param_3[1];
    pcStack_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_60 = 0;
    iVar2 = param_3[2];
    uStack_118 = 0;
    local_170 = 3;
    local_d8 = (char *)0x0;
    pcStack_d0 = (char *)0x0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    local_128 = (undefined1  [16])0x0;
    local_a8 = (char *)&uStack_98;
    local_78 = (char *)&uStack_68;
    FUN_26d01cff0(&local_a8,&local_78,&local_178);
    local_158 = 0;
    FUN_26d01f3e0(&local_158,0x19);
    FUN_26d01f360(&local_158,0x14);
    FUN_26d01f360(&local_158,2);
    FUN_26d01f360(&local_158,0x14);
    FUN_26d01f360(&local_158,2);
    FUN_26d01f360(&local_158,0x14);
    FUN_26d01f360(&local_158,0);
    FUN_26d01f3f0(&local_a8,local_158);
    local_168 = (char *)0x19;
    local_160 = "Throwables: no square at ";
    FUN_26d01df80(&local_a8,&local_168);
    FUN_26d01e4e0(&local_a8,(longlong)iVar9);
    local_168 = (char *)0x2;
    local_160 = ", ";
    FUN_26d01df80(&local_a8,&local_168);
    FUN_26d01e4e0(&local_a8,(longlong)iVar1);
    local_160 = ", ";
    local_168 = (char *)0x2;
    FUN_26d01df80(&local_a8,&local_168);
    FUN_26d01e4e0(&local_a8,(longlong)iVar2);
    local_168 = (char *)0x0;
    local_160 = PTR_DAT_26d090310;
    FUN_26d01df80(&local_a8,&local_168);
    if (local_78 != (char *)&uStack_68) {
      free(local_78);
    }
    FUN_26d066fd0(&local_d8,&local_a8);
    if (local_a8 != (char *)&uStack_98) {
      free(local_a8);
    }
    local_168 = pcStack_d0;
    local_160 = local_d8;
    FUN_26cff1d20(plVar11,&local_168);
    if (local_d8 != (char *)&uStack_c8) {
      free(local_d8);
    }
    iVar9 = 4;
  }
  else {
    local_128 = ZEXT816(0);
    uStack_118 = 0;
    uStack_110 = 0;
    FUN_26d0670c0(local_128,pcVar4,pcVar3,&local_78);
    local_168 = pcVar3;
    local_160 = pcVar4;
    FUN_26d019ef0(&local_158,plVar11,&local_168,"throwable full type string creation");
    lVar5 = local_158;
    if (local_158 == 0) {
      iVar9 = 8;
    }
    else {
      lVar12 = FUN_26d058540(plVar11,DAT_26d15f668,DAT_26d15f670);
      cVar6 = FUN_26d019d70(plVar11,"InventoryItemFactory.CreateItem");
      if (cVar6 == '\0') {
        if (lVar12 == 0) {
          local_b8 = 0;
          pcStack_d0 = "Throwables: CreateItem returned null for ";
          local_180 = 3;
          uStack_c8 = local_128._8_8_;
          local_d8 = (char *)0x29;
          uStack_c0 = local_128._0_8_;
          local_78 = (char *)0x0;
          pcStack_70 = (char *)0x0;
          uStack_68 = 0;
          uStack_60 = 0;
          local_b0 = PTR_DAT_26d090310;
          local_188 = &local_d8;
          FUN_26d01d7e0(&local_78,&local_188);
          local_168 = pcStack_70;
          local_160 = local_78;
          FUN_26cff1d20(plVar11,&local_168);
          if (local_78 != (char *)&uStack_68) {
            free(local_78);
          }
          iVar9 = 5;
        }
        else {
          uVar13 = 0;
          if (DAT_26d15f663 != '\0') {
            uVar13 = **(undefined8 **)PTR_PTR_26d0901f8;
          }
          cVar6 = (**(code **)(*plVar11 + 0x100))(plVar11,lVar12,uVar13);
          cVar7 = FUN_26d019d70(plVar11,"HandWeapon type validation");
          if (cVar7 == '\0') {
            if (cVar6 == '\x01') {
              cVar6 = FUN_26d058480(plVar11,lVar12,DAT_26d15f690);
              cVar7 = FUN_26d019d70(plVar11,"HandWeapon.isInstantExplosion verification");
              if (cVar7 != '\0') goto LAB_26cf7868b;
              if (cVar6 == '\x01') {
                FUN_26d058390(plVar11,local_148._0_8_,DAT_26d15f680,lVar12,lVar10);
                bVar8 = FUN_26d019d70(plVar11,"IsoGridSquare.syncIsoTrap");
                iVar9 = (uint)bVar8 << 3;
              }
              else {
                local_78 = (char *)0xc;
                pcStack_70 = "Throwables: ";
                local_180 = 3;
                uStack_68 = local_128._8_8_;
                local_58 = 0x18;
                uStack_60 = local_128._0_8_;
                local_50 = " lacks instant explosion";
                local_188 = &local_78;
                local_a8 = (char *)0x0;
                pcStack_a0 = (char *)0x0;
                uStack_98 = 0;
                uStack_90 = 0;
                FUN_26d01d7e0(&local_a8,&local_188);
                local_168 = pcStack_a0;
                local_160 = local_a8;
                FUN_26cff1d20(plVar11,&local_168);
                if (local_a8 != (char *)&uStack_98) {
                  free(local_a8);
                }
                iVar9 = 7;
              }
            }
            else {
              local_a8 = (char *)0xc;
              pcStack_a0 = "Throwables: ";
              local_180 = 3;
              uStack_98 = local_128._8_8_;
              local_88 = 0x14;
              uStack_90 = local_128._0_8_;
              local_80 = " is not a HandWeapon";
              local_188 = &local_a8;
              local_78 = (char *)0x0;
              pcStack_70 = (char *)0x0;
              uStack_68 = 0;
              uStack_60 = 0;
              FUN_26d01d7e0(&local_78,&local_188);
              local_168 = pcStack_70;
              local_160 = local_78;
              FUN_26cff1d20(plVar11,&local_168);
              if (local_78 != (char *)&uStack_68) {
                free(local_78);
              }
              iVar9 = 6;
            }
          }
          else {
LAB_26cf7868b:
            iVar9 = 8;
          }
          (**(code **)(*plVar11 + 0xb8))(plVar11,lVar12);
        }
      }
      else {
        iVar9 = 8;
        if (lVar12 != 0) goto LAB_26cf7868b;
      }
      if (local_150 != (longlong *)0x0) {
        (**(code **)(*local_150 + 0xb8))(local_150,lVar5);
      }
    }
    if ((undefined8 *)local_128._0_8_ != &uStack_118) {
      free((void *)local_128._0_8_);
    }
  }
  if ((((char)local_138 != '\0') && ((longlong *)local_148._8_8_ != (longlong *)0x0)) &&
     (local_148._0_8_ != 0)) {
    (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
  }
LAB_26cf78088:
  if (local_e8[8] != '\0') {
    FUN_26cfa9ef0(&local_108);
    return iVar9;
  }
  return iVar9;
}


/* Address: 26cf78a40; Name: FUN_26cf78a40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf78a40(void)

{
  char cVar1;
  undefined8 *local_28;
  code *local_20;
  undefined8 local_18;
  char *local_10;
  
  if ((((DAT_26d15c829 != '\0') || (DAT_26d15c650 != 0)) || (DAT_26d15c5f8 != 0)) ||
     (DAT_26d15cb28 != '\0')) {
    local_20 = FUN_26d0609b0;
    local_28 = &local_18;
    cVar1 = FUN_26cff3d00(&local_28);
    if (cVar1 == '\0') {
      local_18 = 0x32;
      local_10 = "Item spawn: JVM unavailable; pending job abandoned";
      local_20 = FUN_26d060c50;
      local_28 = &local_18;
      FUN_26cff3d00(&local_28);
      DAT_26d15c65a = 0;
      DAT_26d15c650 = 0;
      _DAT_26d15c658 = 0;
      DAT_26d15c5f8 = 0;
    }
  }
  DAT_26d15c829 = 0;
  DAT_26d15c648 = 0;
  DAT_26d15cb28 = 0;
  _DAT_26d15c830 = 0;
  DAT_26d15c970 = 0;
  DAT_26d15c978 = 0;
  return;
}


/* Address: 26cf78b40; Name: FUN_26cf78b40; Status: ok */

byte FUN_26cf78b40(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  char cVar15;
  undefined8 in_stack_fffffffffffffe68;
  undefined8 local_158;
  char *local_150;
  undefined1 local_148 [16];
  longlong local_138;
  longlong *plStack_130;
  char *local_128;
  char local_120;
  longlong local_118;
  longlong *plStack_110;
  char *local_108;
  char local_100;
  undefined1 local_f8 [24];
  char local_e0;
  longlong local_d8 [3];
  char local_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [8];
  longlong lStack_80;
  longlong *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  if ((char)param_1[3] == '\0') {
    plVar10 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar10;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar10 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 3) = 1;
      return 2;
    }
    iVar4 = (**(code **)(*plVar10 + 0x30))(plVar10,param_1 + 1,0x10008);
    if (iVar4 == -2) {
      iVar4 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar4 == 0;
    }
    if (iVar4 != 0) {
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      return 2;
    }
    cVar2 = param_1[1] != 0;
    *(undefined1 *)(param_1 + 3) = 1;
    *(char *)((longlong)param_1 + 0x11) = cVar2;
  }
  else {
    cVar2 = *(char *)((longlong)param_1 + 0x11);
  }
  if (cVar2 == '\0') {
    return 2;
  }
  cVar2 = FUN_26cff2d40(param_1);
  if ((cVar2 == '\0') ||
     ((uVar9 = FUN_26cff2e70(param_1), DAT_26d160800 == '\0' &&
      (cVar2 = FUN_26d014560(uVar9,&DAT_26d160800,&DAT_26d160800,&DAT_26d09ba60), cVar2 == '\0'))))
  {
    return 7;
  }
  plVar10 = (longlong *)FUN_26cff2e70(param_1);
  local_b8 = 0;
  lStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_98 = (undefined1  [16])0x0;
  FUN_26cfa9c50(&local_b8,plVar10);
  if (local_98[8] == '\0') {
    return ((char)local_b8 != '\x01') * '\x04' + 3;
  }
  lVar11 = FUN_26cff2fc0(param_1);
  if (lVar11 == 0) {
    bVar3 = 4;
    goto LAB_26cf78e05;
  }
  lVar12 = (**(code **)(*plVar10 + 0x488))(plVar10,DAT_26d160818,DAT_26d160820);
  local_158 = 0x1d;
  local_150 = "IsoWorld.instance read failed";
  cVar2 = FUN_26d019e40(plVar10,&local_158);
  if (cVar2 == '\0') {
    if (lVar12 != 0) {
      lVar13 = FUN_26d058450(plVar10,lVar12,DAT_26d160830);
      local_158 = 0x1b;
      local_150 = "IsoWorld.getMetaGrid failed";
      cVar2 = FUN_26d019e40(plVar10,&local_158);
      if (cVar2 == '\0') {
        if (lVar13 != 0) {
          local_158 = 0x1e;
          local_150 = "IsoMetaGrid bounds read failed";
          cVar2 = FUN_26d019dc0(plVar10,&local_158);
          if ((cVar2 == '\0') && (DAT_26d160840 != 0)) {
            iVar4 = FUN_26d058330(plVar10,lVar13);
            local_158 = 0x1e;
            local_150 = "IsoMetaGrid bounds read failed";
            cVar2 = FUN_26d019e40(plVar10,&local_158);
            if (cVar2 == '\0') {
              local_150 = "IsoMetaGrid bounds read failed";
              local_158 = 0x1e;
              cVar2 = FUN_26d019dc0(plVar10,&local_158);
              if ((cVar2 == '\0') && (DAT_26d160850 != 0)) {
                iVar5 = FUN_26d058330(plVar10,lVar13);
                local_158 = 0x1e;
                local_150 = "IsoMetaGrid bounds read failed";
                cVar2 = FUN_26d019e40(plVar10,&local_158);
                if (cVar2 == '\0') {
                  local_150 = "IsoMetaGrid bounds read failed";
                  local_158 = 0x1e;
                  cVar2 = FUN_26d019dc0(plVar10,&local_158);
                  if ((cVar2 == '\0') && (DAT_26d160860 != 0)) {
                    iVar6 = FUN_26d058330(plVar10,lVar13);
                    local_158 = 0x1e;
                    local_150 = "IsoMetaGrid bounds read failed";
                    cVar2 = FUN_26d019e40(plVar10,&local_158);
                    if (cVar2 == '\0') {
                      local_150 = "IsoMetaGrid bounds read failed";
                      local_158 = 0x1e;
                      cVar2 = FUN_26d019dc0(plVar10,&local_158);
                      if ((cVar2 == '\0') && (DAT_26d160870 != 0)) {
                        iVar7 = FUN_26d058330(plVar10,lVar13);
                        local_158 = 0x1e;
                        local_150 = "IsoMetaGrid bounds read failed";
                        cVar2 = FUN_26d019e40(plVar10,&local_158);
                        if ((cVar2 == '\0') && ((iVar4 <= iVar6 && (iVar5 <= iVar7)))) {
                          (**(code **)(*plVar10 + 0xb8))(plVar10,lVar13);
                          (**(code **)(*plVar10 + 0xb8))(plVar10,lVar12);
                          local_158 = 0x16;
                          local_150 = "Client map read failed";
                          cVar2 = FUN_26d019dc0(plVar10,&local_158);
                          if (cVar2 == '\0') {
                            if (DAT_26d160888 == 0) {
                              stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
                              local_88._0_4_ = 2;
                              goto LAB_26cf79058;
                            }
                            lVar12 = (**(code **)(*plVar10 + 0x488))(plVar10,DAT_26d160880);
                            local_158 = 0x16;
                            local_150 = "Client map read failed";
                            cVar2 = FUN_26d019e40(plVar10,&local_158);
                            if (cVar2 != '\0') {
                              plStack_78 = (longlong *)0x26d1450d7;
                              stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
                              local_88._0_4_ = 1;
                              lStack_80 = 0x16;
                              local_118 = (longlong)local_88;
                              local_108 = "Client map read failed";
                              local_100 = '\0';
                              plStack_110 = (longlong *)0x16;
                              plVar1 = (longlong *)0x16;
                              if ((lVar12 != 0) &&
                                 ((**(code **)(*plVar10 + 0xb8))(plVar10,lVar12),
                                 plVar1 = plStack_110, local_100 != '\0')) goto LAB_26cf7918b;
                              goto LAB_26cf79095;
                            }
                            local_100 = '\x01';
                            local_118 = lVar12;
                            plStack_110 = plVar10;
LAB_26cf7918b:
                            lVar12 = local_118;
                            if (local_118 == 0) {
                              bVar3 = 5;
                            }
                            else {
                              local_158 = 0x10;
                              local_150 = "Map reveal: task";
                              cVar2 = FUN_26d019dc0(plVar10,&local_158);
                              if (cVar2 == '\0') {
                                if (DAT_26d160898 == 0) {
                                  local_120 = '\0';
                                  stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
                                  local_88._0_4_ = 2;
                                  lStack_80 = 0x10;
                                  plStack_78 = (longlong *)0x26d1452c3;
                                  local_128 = "Map reveal: task";
                                  local_138 = (longlong)local_88;
                                  plStack_130 = (longlong *)0x10;
                                  plVar1 = plStack_130;
                                  goto LAB_26cf7920a;
                                }
                                iVar6 = iVar6 * 0x100 + 0xff;
                                iVar7 = iVar7 * 0x100 + 0xff;
                                lVar12 = FUN_26d0585d0(plVar10,DAT_26d160890,DAT_26d160898,lVar12,
                                                       CONCAT44(uVar8,iVar4 << 8),iVar5 << 8,iVar6,
                                                       iVar7);
                                local_158 = 0x10;
                                local_150 = "Map reveal: task";
                                cVar2 = FUN_26d019e40(plVar10,&local_158);
                                if (cVar2 == '\0') {
                                  local_120 = '\x01';
                                  local_138 = lVar12;
                                  plStack_130 = plVar10;
                                }
                                else {
                                  plStack_78 = (longlong *)0x26d1452c3;
                                  stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
                                  local_88._0_4_ = 1;
                                  lStack_80 = 0x10;
                                  local_138 = (longlong)local_88;
                                  local_128 = "Map reveal: task";
                                  local_120 = '\0';
                                  plStack_130 = (longlong *)0x10;
                                  plVar1 = (longlong *)0x10;
                                  if ((lVar12 == 0) ||
                                     ((**(code **)(*plVar10 + 0xb8))(plVar10,lVar12),
                                     plVar1 = plStack_130, local_120 == '\0')) goto LAB_26cf7920a;
                                }
                                lVar12 = local_138;
                                plVar1 = plStack_130;
                                if (((local_138 == 0) || (local_b8 == 0)) || (lStack_b0 == 0))
                                goto LAB_26cf7920a;
                                _local_88 = ZEXT816(0);
                                plStack_78 = (longlong *)0x0;
                                uStack_70 = 0;
                                uStack_68 = 0;
                                uStack_60 = 0;
                                local_58 = 0;
                                FUN_26cfaa040(local_88,local_b8,8);
                                plVar1 = plStack_130;
                                if ((char)local_58 == '\0') goto LAB_26cf7920a;
                                lVar13 = DAT_26d085d00;
                                if ((DAT_26d085d00 == 0) &&
                                   (lVar13 = FUN_26d015c60(local_b8,&DAT_26d085d00), lVar13 == 0)) {
LAB_26cf79479:
                                  plVar1 = plStack_130;
                                  if ((char)local_58 != '\0') {
                                    cVar2 = '\0';
                                    uVar8 = 3;
                                    if (plStack_78 != (longlong *)0x0) {
LAB_26cf794a0:
                                      cVar15 = (char)uVar8;
                                      if (lStack_80 != 0) {
                                        (**(code **)(*plStack_78 + 0xb8))();
                                      }
                                      goto LAB_26cf794cb;
                                    }
                                  }
                                  goto LAB_26cf7920a;
                                }
                                local_148 = (undefined1  [16])0x0;
                                FUN_26cfaa000(local_148,local_b8,iVar4 << 8);
                                local_158 = 0x24;
                                local_150 = "ClientCommand argument boxing failed";
                                cVar2 = FUN_26d019e40(local_b8,&local_158);
                                if (cVar2 != '\0') goto LAB_26cf7945c;
                                if (local_148._0_8_ == 0) goto LAB_26cf79479;
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_d8,local_88,0,lVar13,&local_158);
                                if (local_c0 == '\0') {
LAB_26cf7945c:
                                  if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                     (local_148._0_8_ != 0)) {
                                    (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                  }
                                  goto LAB_26cf79479;
                                }
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_f8,local_88,1,local_148._0_8_,&local_158);
                                if (local_e0 == '\0') goto LAB_26cf7945c;
                                if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                   (local_148._0_8_ != 0)) {
                                  (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                }
                                lVar13 = DAT_26d085dc0;
                                if ((DAT_26d085dc0 == 0) &&
                                   (lVar13 = FUN_26d015c60(local_b8,&DAT_26d085dc0), lVar13 == 0)) {
LAB_26cf7971f:
                                  plVar1 = plStack_130;
                                  if (((char)local_58 == '\0') || (plStack_78 == (longlong *)0x0))
                                  goto LAB_26cf7920a;
                                  cVar2 = '\0';
                                  uVar8 = 3;
                                  goto LAB_26cf794a0;
                                }
                                local_148 = (undefined1  [16])0x0;
                                FUN_26cfaa000(local_148,local_b8,iVar5 << 8);
                                cVar2 = FUN_26d019d70(local_b8,
                                                  "ClientCommand argument boxing failed");
                                if (cVar2 != '\0') goto LAB_26cf79702;
                                if (local_148._0_8_ == 0) goto LAB_26cf7971f;
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_d8,local_88,2,lVar13,&local_158);
                                if (local_c0 == '\0') {
LAB_26cf79702:
                                  if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                     (local_148._0_8_ != 0)) {
                                    (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                  }
                                  goto LAB_26cf7971f;
                                }
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_f8,local_88,3,local_148._0_8_,&local_158);
                                if (local_e0 == '\0') goto LAB_26cf79702;
                                if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                   (local_148._0_8_ != 0)) {
                                  (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                }
                                lVar13 = DAT_26d085d60;
                                if ((DAT_26d085d60 == 0) &&
                                   (lVar13 = FUN_26d015c60(local_b8,&DAT_26d085d60), lVar13 == 0))
                                goto LAB_26cf7971f;
                                local_148 = (undefined1  [16])0x0;
                                FUN_26cfaa000(local_148,local_b8,iVar6);
                                cVar2 = FUN_26d019d70(local_b8,
                                                  "ClientCommand argument boxing failed");
                                if (cVar2 != '\0') goto LAB_26cf79873;
                                if (local_148._0_8_ == 0) goto LAB_26cf7971f;
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_d8,local_88,4,lVar13,&local_158);
                                if (local_c0 == '\0') {
LAB_26cf79873:
                                  if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                     (local_148._0_8_ != 0)) {
                                    (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                  }
                                  goto LAB_26cf7971f;
                                }
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_f8,local_88,5,local_148._0_8_,&local_158);
                                if (local_e0 == '\0') goto LAB_26cf79873;
                                if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                   (local_148._0_8_ != 0)) {
                                  (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                }
                                lVar13 = DAT_26d085e20;
                                if ((DAT_26d085e20 == 0) &&
                                   (lVar13 = FUN_26d015c60(local_b8,&DAT_26d085e20), lVar13 == 0))
                                goto LAB_26cf7971f;
                                local_148 = (undefined1  [16])0x0;
                                FUN_26cfaa000(local_148,local_b8,iVar7);
                                cVar2 = FUN_26d019d70(local_b8,
                                                  "ClientCommand argument boxing failed");
                                if (cVar2 != '\0') goto LAB_26cf799c8;
                                if (local_148._0_8_ == 0) goto LAB_26cf7971f;
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_d8,local_88,6,lVar13,&local_158);
                                if (local_c0 == '\0') {
LAB_26cf799c8:
                                  if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                     (local_148._0_8_ != 0)) {
                                    (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                  }
                                  goto LAB_26cf7971f;
                                }
                                local_150 = "ClientCommand argument population failed";
                                local_158 = 0x28;
                                FUN_26d0129e0(local_f8,local_88,7,local_148._0_8_,&local_158);
                                if (local_e0 == '\0') goto LAB_26cf799c8;
                                if (((longlong *)local_148._8_8_ != (longlong *)0x0) &&
                                   (local_148._0_8_ != 0)) {
                                  (**(code **)(*(longlong *)local_148._8_8_ + 0xb8))();
                                }
                                lVar13 = DAT_26d085e80;
                                if (((DAT_26d085e80 == 0) &&
                                    (lVar13 = FUN_26d015c60(local_b8,&DAT_26d085e80), lVar13 == 0))
                                   || ((lVar14 = DAT_26d0858e0, DAT_26d0858e0 == 0 &&
                                       (lVar14 = FUN_26d015c60(local_b8,&DAT_26d0858e0), lVar14 == 0
                                       )))) goto LAB_26cf7971f;
                                uVar8 = FUN_26d05af00(&local_b8,lVar11,lVar13,lVar14,lStack_80);
                                cVar15 = (char)uVar8;
                                cVar2 = (char)((uint)uVar8 >> 8);
                                if (((char)local_58 != '\0') && (plStack_78 != (longlong *)0x0))
                                goto LAB_26cf794a0;
LAB_26cf794cb:
                                if (cVar2 == '\0') {
                                  bVar3 = (cVar15 != '\x01') * '\x04' + 3;
                                }
                                else {
                                  local_d8[0] = lVar12;
                                  FUN_26d015ea0(local_88,plVar10,"Client map reveal enqueue failed",
                                                local_d8);
                                  bVar3 = (byte)uStack_70 ^ 1;
                                }
                              }
                              else {
                                plStack_78 = (longlong *)0x26d1452c3;
                                local_128 = "Map reveal: task";
                                stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
                                local_88._0_4_ = 1;
                                lStack_80 = 0x10;
                                local_120 = '\0';
                                local_138 = (longlong)local_88;
                                plStack_130 = (longlong *)0x10;
                                plVar1 = plStack_130;
LAB_26cf7920a:
                                plStack_130 = plVar1;
                                bVar3 = 7;
                              }
                              FUN_26d067f10(&local_138);
                            }
                          }
                          else {
                            stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
                            local_88._0_4_ = 1;
LAB_26cf79058:
                            local_100 = '\0';
                            lStack_80 = 0x16;
                            plStack_78 = (longlong *)0x26d1450d7;
                            local_108 = "Client map read failed";
                            local_118 = (longlong)local_88;
                            plStack_110 = (longlong *)0x16;
                            plVar1 = plStack_110;
LAB_26cf79095:
                            plStack_110 = plVar1;
                            bVar3 = 7;
                          }
                          FUN_26d067f10(&local_118);
                          goto LAB_26cf78e05;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_26cf78dda:
          (**(code **)(*plVar10 + 0xb8))(plVar10,lVar13);
          (**(code **)(*plVar10 + 0xb8))(plVar10,lVar12);
          goto LAB_26cf78e00;
        }
      }
      else if (lVar13 != 0) goto LAB_26cf78dda;
LAB_26cf78e55:
      (**(code **)(*plVar10 + 0xb8))(plVar10,lVar12);
    }
  }
  else if (lVar12 != 0) goto LAB_26cf78e55;
LAB_26cf78e00:
  bVar3 = 5;
LAB_26cf78e05:
  if (local_98[8] != '\0') {
    FUN_26cfa9ef0(&local_b8);
    return bVar3;
  }
  return bVar3;
}


/* Address: 26cf79c40; Name: FUN_26cf79c40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf79c40(longlong *param_1,uint *param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong local_28;
  int local_20;
  uint local_c [3];
  
  if (*param_1 != 0) {
    lVar2 = *param_1 + param_1[1];
    local_c[0] = 0;
    FUN_26d069a40(&local_28,param_1[1],lVar2,local_c,3);
    if (((local_20 == 0) && (lVar2 == local_28)) &&
       (auVar1 = vandps_avx(ZEXT416(local_c[0]),_DAT_26d08db30), auVar1._0_4_ <= DAT_26d08db40)) {
      *param_2 = local_c[0];
      return 1;
    }
  }
  return 0;
}


/* Address: 26cf79ce0; Name: FUN_26cf79ce0; Status: ok */

undefined8 FUN_26cf79ce0(longlong *param_1,int *param_2)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  
  lVar2 = *param_1;
  pcVar9 = (char *)param_1[1];
  if (lVar2 != 0) {
    if (*pcVar9 == '-') {
      pcVar6 = pcVar9 + 1;
      iVar5 = -1;
      if (lVar2 == 1) {
        return 0;
      }
    }
    else {
      iVar5 = 1;
      pcVar6 = pcVar9;
    }
    pcVar9 = pcVar9 + lVar2;
    iVar8 = 0x20;
    uVar4 = 0;
    pcVar7 = pcVar6;
    do {
      while( true ) {
        bVar1 = *pcVar7 - 0x30;
        if (9 < bVar1) {
          if (pcVar7 == pcVar6) {
            return 0;
          }
          goto LAB_26cf79d70;
        }
        iVar8 = iVar8 + -4;
        if (-1 < iVar8) break;
        uVar3 = (uint)(uVar4 * 10);
        if ((int)(uVar4 * 10 >> 0x20) != 0) {
          return 0;
        }
        if (CARRY4((uint)bVar1,uVar3)) {
          return 0;
        }
        pcVar7 = pcVar7 + 1;
        uVar4 = (ulonglong)(bVar1 + uVar3);
        if (pcVar9 == pcVar7) goto LAB_26cf79d70;
      }
      pcVar7 = pcVar7 + 1;
      uVar4 = (ulonglong)((uint)bVar1 + (int)uVar4 * 10);
    } while (pcVar9 != pcVar7);
LAB_26cf79d70:
    iVar8 = (int)(uVar4 * (longlong)iVar5);
    if ((pcVar9 == pcVar7) && (uVar4 * (longlong)iVar5 - (longlong)iVar8 == 0)) {
      *param_2 = iVar8;
      return 1;
    }
  }
  return 0;
}


/* Address: 26cf79dd0; Name: FUN_26cf79dd0; Status: ok */

undefined8 FUN_26cf79dd0(longlong *param_1,ulonglong *param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar2 = (char *)param_1[1];
  if (*param_1 == 0) {
    return 0;
  }
  pcVar8 = pcVar2 + *param_1;
  uVar5 = 0;
  iVar7 = 0x40;
  pcVar6 = pcVar2;
  do {
    while( true ) {
      bVar1 = *pcVar6 - 0x30;
      if (9 < bVar1) {
        if (pcVar2 == pcVar6) {
          return 0;
        }
        if (pcVar8 != pcVar6) {
          return 0;
        }
        goto LAB_26cf79e44;
      }
      iVar7 = iVar7 + -4;
      if (-1 < iVar7) break;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar5;
      uVar4 = SUB168(auVar3 * ZEXT816(10),0);
      if (SUB168(auVar3 * ZEXT816(10),8) != 0) {
        return 0;
      }
      uVar5 = bVar1 + uVar4;
      if (CARRY8((ulonglong)bVar1,uVar4)) {
        return 0;
      }
      pcVar6 = pcVar6 + 1;
      if (pcVar8 == pcVar6) goto LAB_26cf79e44;
    }
    pcVar6 = pcVar6 + 1;
    uVar5 = (ulonglong)bVar1 + uVar5 * 10;
  } while (pcVar8 != pcVar6);
LAB_26cf79e44:
  *param_2 = uVar5;
  return 1;
}


/* Address: 26cf79e60; Name: FUN_26cf79e60; Status: ok */

undefined8 FUN_26cf79e60(longlong *param_1,undefined1 *param_2)

{
  longlong *plVar1;
  undefined1 uVar2;
  
  plVar1 = (longlong *)param_1[1];
  if (*param_1 == 5) {
    if (((int)*plVar1 == 0x656d6954) && (uVar2 = 0, *(char *)((longlong)plVar1 + 4) == 'd'))
    goto LAB_26cf79e90;
  }
  else if ((*param_1 == 0xd) &&
          ((*plVar1 == 0x6f43746e65696c43 &&
           (*(longlong *)((longlong)plVar1 + 5) == 0x646e616d6d6f4374)))) {
    uVar2 = 1;
LAB_26cf79e90:
    *param_2 = uVar2;
    return 1;
  }
  return 0;
}


/* Address: 26cf79f00; Name: FUN_26cf79f00; Status: ok */

void FUN_26cf79f00(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  undefined8 *puVar6;
  
  lVar1 = param_1[3];
  if (*param_1 == param_1[1]) {
    if (param_1[4] == lVar1) {
      return;
    }
  }
  else if (param_1[4] == lVar1) goto LAB_26cf79f29;
  param_1[4] = lVar1;
  if (param_1[7] != 0) {
    uVar5 = 0;
    pauVar4 = (undefined1 (*) [16])param_1[6];
    do {
      *(undefined8 *)pauVar4[1] = 0;
      uVar5 = uVar5 + 1;
      *pauVar4 = (undefined1  [16])0x0;
      pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
    } while (uVar5 < (ulonglong)param_1[7]);
  }
LAB_26cf79f29:
  uVar5 = param_1[0xe];
  if ((uVar5 & 0x3ffffffffffffff) != 0) {
    puVar2 = (undefined8 *)param_1[0xb];
    puVar3 = puVar2;
    do {
      puVar6 = puVar3 + 8;
      *(undefined1 *)*puVar3 = 0;
      puVar3[1] = 0;
      *(undefined1 *)puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3 = puVar6;
    } while (puVar2 + uVar5 * 8 != puVar6);
  }
  puVar2 = (undefined8 *)*param_1;
  puVar3 = (undefined8 *)param_1[1];
  param_1[0xe] = 0;
  puVar6 = puVar2;
  if (puVar2 != puVar3) {
    do {
      if ((undefined8 *)puVar6[4] != puVar6 + 6) {
        free((undefined8 *)puVar6[4]);
      }
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        free((undefined8 *)*puVar6);
      }
      puVar6 = puVar6 + 8;
    } while (puVar3 != puVar6);
    param_1[1] = (longlong)puVar2;
  }
  return;
}


/* Address: 26cf7a040; Name: FUN_26cf7a040; Status: ok */

void FUN_26cf7a040(undefined8 param_1)

{
  char cVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_26d15c6c8 != 2) {
    cVar1 = FUN_26cf7a0e0(&DAT_26d0818a0,param_1,DAT_26d15c6c8 == 1);
    if (cVar1 != '\0') {
      DAT_26d15c6c8 = 2;
      local_28 = vpslldq_avx(SUB6416(ZEXT864(0x26d15c6c8),0),8);
      local_38 = 0x200000006;
      local_30 = 0;
      local_18 = 4;
      FUN_26d067d10(&DAT_26d15c6c8,0,&local_38);
      return;
    }
  }
  return;
}


/* Address: 26cf7a0e0; Name: FUN_26cf7a0e0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf7a0e0(byte *param_1,undefined8 param_2,char param_3)

{
  longlong *_Memory;
  longlong *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  byte bVar12;
  char cVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  undefined1 (*pauVar23) [16];
  longlong lVar24;
  int iVar25;
  bool bVar26;
  undefined8 local_1a8;
  char *pcStack_1a0;
  undefined8 *local_198;
  code *local_190;
  undefined1 local_17a [2];
  undefined8 local_178;
  undefined8 uStack_170;
  char *pcStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  ulonglong uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  ulonglong uStack_128;
  ulonglong uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  undefined1 auStack_100 [16];
  ulonglong uStack_f0;
  ulonglong uStack_e8;
  undefined1 auStack_e0 [16];
  byte *pbStack_d0;
  undefined *puStack_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  
  local_158 = 0;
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
  auStack_100 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  pbStack_d0 = (byte *)0x0;
  puStack_c8 = (undefined *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if ((DAT_26d15c0a8 == '\0') && (iVar25 = FUN_26d0738a0(&DAT_26d15c0a8), iVar25 != 0)) {
    FUN_26ce81ac0(FUN_26d077080);
    FUN_26d0739d0(&DAT_26d15c0a8);
  }
  uStack_140 = uStack_140 & 0xffffffffffffff00;
  uStack_128 = uStack_128 & 0xffffffffffffff00;
  uStack_120 = uStack_120 & 0xffffffffffffff00;
  local_118 = 0;
  uStack_110 = uStack_110 & 0xffffffffff000000;
  uStack_108 = uStack_108 & 0xffffffffffffff00;
  uStack_f0 = uStack_f0 & 0xffffffffffffff00;
  uStack_e8 = uStack_e8 & 0xffffffffffffff00;
  puStack_c8 = &DAT_26d167680;
  uStack_c0 = uStack_c0 & 0xffffffffffffff00;
  uStack_68 = (uStack_68 >> 8 & 0xffffff) << 8;
  uStack_60 = uStack_60 & 0xffffffffffffff00;
  auStack_100 = (undefined1  [16])0x0;
  auStack_e0 = (undefined1  [16])0x0;
  pbStack_d0 = param_1 + 0x14c8;
  if (param_3 != '\0') {
    FUN_26cff3450(&local_158);
    uStack_68 = CONCAT44(3,(undefined4)uStack_68);
    bVar2 = FUN_26d03fab0(&local_158,param_1 + 0x898,1);
    uVar16 = FUN_26cff2e70(&local_158);
    bVar3 = FUN_26cf85fc0(uVar16);
    bVar4 = FUN_26cfc3450(uVar16);
    bVar5 = FUN_26cf8b4f0(uVar16);
    bVar6 = FUN_26cf89940(uVar16);
    bVar7 = FUN_26cf7eaa0(uVar16);
    bVar8 = FUN_26cef7870(uVar16);
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
    if ((DAT_26d161ea9 != 0) &&
       ((lVar24 = FUN_26d062470(), DAT_26d161950 == 0 || (124999999 < lVar24 - DAT_26d161950)))) {
      DAT_26d161950 = lVar24;
      FUN_26cef43f0(uVar16);
    }
    bVar3 = bVar4 & bVar3 & bVar5 & bVar6 & bVar7 & bVar8 & (DAT_26d161ea9 ^ 1);
    if (DAT_26d161e20 != 0) {
      if (DAT_26d15c5f4 == '\0') {
        local_178 = 0x100000012;
        DAT_26d161e20 = 3;
        _DAT_26d15c5f0 = 0x100000012;
      }
      FUN_26cecc1c0(&local_178,uVar16);
      bVar3 = bVar3 & (byte)pcStack_168;
    }
    bVar4 = FUN_26cfa6fe0(uVar16);
    bVar5 = FUN_26cfc8d10(uVar16);
    if ((DAT_26d15c0a8 == '\0') && (iVar25 = FUN_26d0738a0(&DAT_26d15c0a8), iVar25 != 0)) {
      FUN_26ce81ac0(FUN_26d077080);
      FUN_26d0739d0(&DAT_26d15c0a8);
    }
    bVar6 = FUN_26cf95d30(&DAT_26d167680,uVar16);
    bVar7 = FUN_26cf75940(uVar16);
    bVar8 = FUN_26cfaa820(uVar16);
    DAT_26d165221 = 1;
    local_178 = 0;
    FUN_26cf8d580(uVar16,&local_178);
    cVar13 = DAT_26d1651c8;
    FUN_26d0313b0();
    bVar9 = FUN_26d026050(&DAT_26d167cc0);
    bVar10 = FUN_26cf93a30(uVar16);
    if (DAT_26d165980 != DAT_26d165988) {
      DAT_26d165988 = DAT_26d165980;
    }
    *PTR_DAT_26d082f00 = 0;
    DAT_26d082f08 = 0;
    if (DAT_26d15f340 != 0 || DAT_26d15f388 != 0) {
      DAT_26d15f340 = 0;
      if ((DAT_26d15f350 != DAT_26d15f348) && (DAT_26d15f350 = DAT_26d15f348, DAT_26d15f368 != 0)) {
        uVar20 = 0;
        pauVar23 = DAT_26d15f360;
        do {
          *(undefined8 *)pauVar23[1] = 0;
          uVar20 = uVar20 + 1;
          *pauVar23 = (undefined1  [16])0x0;
          pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
        } while (uVar20 < DAT_26d15f368);
      }
      DAT_26d15f388 = 0;
    }
    DAT_26d1651e0 = DAT_26d1651e0 + 1;
    bVar26 = DAT_26d165220 != '\0';
    DAT_26d165220 = '\0';
    if (bVar26) {
      DAT_26d1651e8 = DAT_26d1651e8 + 1;
    }
    DAT_26d1619dc = 0;
    if (DAT_26d15c4b4 != '\0') {
      DAT_26d15c590 = DAT_26d15c590 + 1;
      DAT_26d15c700 = 0;
      _DAT_26d15c4b0 = 0;
    }
    DAT_26d15c860 = 0;
    FUN_26cfc6850();
    param_1[0x1538] = 0;
    LOCK();
    UNLOCK();
    DAT_26d15f3e1 = 0;
    DAT_26d15cae9 = 0;
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffbfd;
    UNLOCK();
    if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
      uVar20 = 0;
      pauVar23 = DAT_26d165370;
      do {
        *(undefined8 *)pauVar23[1] = 0;
        uVar20 = uVar20 + 1;
        *pauVar23 = (undefined1  [16])0x0;
        pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
      } while (uVar20 < DAT_26d165378);
    }
    if ((DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
      puVar19 = DAT_26d165398 + DAT_26d1653b0 * 4;
      puVar17 = DAT_26d165398;
      do {
        puVar22 = puVar17 + 4;
        *(undefined1 *)*puVar17 = 0;
        puVar17[1] = 0;
        puVar17 = puVar22;
      } while (puVar19 != puVar22);
    }
    DAT_26d1653b0 = 0;
    if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
      uVar20 = 0;
      pauVar23 = DAT_26d1653d0;
      do {
        *(undefined8 *)pauVar23[1] = 0;
        uVar20 = uVar20 + 1;
        *pauVar23 = (undefined1  [16])0x0;
        pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
      } while (uVar20 < DAT_26d1653d8);
    }
    if ((DAT_26d165410 & 0x7ffffffffffffff) != 0) {
      puVar19 = DAT_26d1653f8 + DAT_26d165410 * 4;
      puVar17 = DAT_26d1653f8;
      do {
        puVar22 = puVar17 + 4;
        *(undefined1 *)*puVar17 = 0;
        puVar17[1] = 0;
        puVar17 = puVar22;
      } while (puVar19 != puVar22);
    }
    DAT_26d165410 = 0;
    if (DAT_26d165300 != '\0') {
      DAT_26d1652f8 = DAT_26d1652f8 + 1;
    }
    DAT_26d165300 = '\0';
    DAT_26d1652d0 = 0;
    DAT_26d1652f0 = 0;
    if (DAT_26d165350 != '\0') {
      _DAT_26d165348 = _DAT_26d165348 + 1;
    }
    DAT_26d165350 = '\0';
    DAT_26d165320 = 0;
    DAT_26d165340 = 0;
    DAT_26d15c850 = 0;
    _DAT_26d15c840 = (undefined1  [16])0x0;
    FUN_26cfabf40();
    puVar19 = DAT_26d160a58;
    puVar17 = DAT_26d160a50;
    if (DAT_26d15c828 != '\0') {
      DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
    }
    DAT_26d15c828 = '\0';
    if (DAT_26d165188 != '\0') {
      _DAT_26d165180 = _DAT_26d165180 + 1;
    }
    DAT_26d165188 = '\0';
    DAT_26d165158 = 0;
    DAT_26d165178 = 0;
    DAT_26d15cb20 = 0;
    _DAT_26d15cb10 = (undefined1  [16])0x0;
    puVar22 = DAT_26d160a50;
    if (DAT_26d160a58 != DAT_26d160a50) {
      do {
        if ((undefined8 *)puVar22[4] != puVar22 + 6) {
          free((undefined8 *)puVar22[4]);
        }
        if ((undefined8 *)*puVar22 != puVar22 + 2) {
          free((undefined8 *)*puVar22);
        }
        puVar22 = puVar22 + 8;
      } while (puVar19 != puVar22);
      DAT_26d160a58 = puVar17;
      if (DAT_26d160a70 != 0) {
        uVar20 = 0;
        pauVar23 = DAT_26d160a68;
        do {
          *(undefined8 *)pauVar23[1] = 0;
          uVar20 = uVar20 + 1;
          *pauVar23 = (undefined1  [16])0x0;
          pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
        } while (uVar20 < DAT_26d160a70);
      }
    }
    FUN_26cf622c0();
    if (DAT_26d15ca00 != DAT_26d15ca08) {
      DAT_26d15ca08 = DAT_26d15ca00;
    }
    if (DAT_26d160ca0 != 0) {
      local_198 = &local_178;
      local_190 = FUN_26d060c10;
      cVar11 = FUN_26cff3d00(&local_198);
      if (cVar11 == '\0') {
        DAT_26d160ca0 = 0;
      }
    }
    FUN_26cf825a0();
    if (DAT_26d1615e0 != 0) {
      local_198 = (undefined8 *)(local_17a + 1);
      local_190 = FUN_26d060b80;
      cVar11 = FUN_26cff3d00(&local_198);
      if (cVar11 == '\0') {
        local_1a8 = 0x2b;
        pcStack_1a0 = "Containers: JVM unavailable; refs abandoned";
        DAT_26d1615e0 = 0;
        FUN_26cff27d0(&local_1a8);
      }
      if (DAT_26d161e84 - 1U < 2) {
        DAT_26d161e84 = 5;
      }
    }
    FUN_26cf78a40();
    LOCK();
    DAT_26d15f3b0 = DAT_26d15f3b0 + 1;
    UNLOCK();
    DAT_26d15c70c = 1;
    if (DAT_26d15c4a0 != 0) {
      DAT_26d161d88 = '\x01';
    }
    FUN_26d0313b0();
    lVar24 = 0;
    iVar25 = 0;
    FUN_26d01f880(&DAT_26d167cc0);
    FUN_26d0338e0();
    bVar12 = param_1[0x1518];
    uVar16 = 0;
    uVar18 = 0;
    while (bVar12 != 0) {
      while( true ) {
        if (*(int *)(param_1 + 0x1508) <= iVar25) {
          param_1[0x1518] = 0;
          if ((*(longlong **)(param_1 + 0x1500) != (longlong *)0x0) &&
             (*(longlong *)(param_1 + 0x14f8) != 0)) {
            (**(code **)(**(longlong **)(param_1 + 0x1500) + 0xb8))();
          }
          goto LAB_26cf7a898;
        }
        pauVar23 = (undefined1 (*) [16])(*(longlong *)(param_1 + 0x1520) + lVar24);
        if ((*(longlong **)(*pauVar23 + 8) != (longlong *)0x0) && (*(longlong *)*pauVar23 != 0))
        break;
        *(undefined4 *)(pauVar23[4] + 8) = 0;
        iVar25 = iVar25 + 1;
        lVar24 = lVar24 + 0x50;
        *pauVar23 = (undefined1  [16])0x0;
      }
      iVar25 = iVar25 + 1;
      lVar24 = lVar24 + 0x50;
      (**(code **)(**(longlong **)(*pauVar23 + 8) + 0xb8))();
      bVar12 = param_1[0x1518];
      *(undefined4 *)(pauVar23[4] + 8) = 0;
      *(undefined8 *)*pauVar23 = uVar16;
      *(undefined8 *)(*pauVar23 + 8) = uVar18;
    }
LAB_26cf7a898:
    if ((*(longlong **)(param_1 + 0x14d0) != (longlong *)0x0) &&
       (*(longlong *)(param_1 + 0x14c8) != 0)) {
      (**(code **)(**(longlong **)(param_1 + 0x14d0) + 0xb8))();
    }
    _Memory = *(longlong **)(param_1 + 0x1520);
    plVar1 = *(longlong **)(param_1 + 0x1528);
    *(undefined1 (*) [16])(param_1 + 0x14c8) = (undefined1  [16])0x0;
    param_1[0x1530] = 0;
    param_1[0x1531] = 0;
    param_1[0x1532] = 0;
    param_1[0x1533] = 0;
    param_1[0x1534] = 0;
    param_1[0x1535] = 0;
    param_1[0x1536] = 0;
    param_1[0x1537] = 0;
    *(undefined1 (*) [16])(param_1 + 0x1520) = (undefined1  [16])0x0;
    for (plVar21 = _Memory; plVar21 != plVar1; plVar21 = plVar21 + 10) {
      if ((longlong *)plVar21[3] != plVar21 + 5) {
        free((longlong *)plVar21[3]);
      }
      if (((longlong *)plVar21[1] != (longlong *)0x0) && (*plVar21 != 0)) {
        (**(code **)(*(longlong *)plVar21[1] + 0xb8))();
      }
    }
    if (_Memory != (longlong *)0x0) {
      free(_Memory);
    }
    bVar10 = cVar13 == '\0' & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10
    ;
    uVar15 = (uint)bVar10;
    if (bVar10 != 0) {
      uVar15 = FUN_26d039c80();
    }
    goto LAB_26cf7a97d;
  }
  *(longlong *)PTR_DAT_26d090120 = *(longlong *)PTR_DAT_26d090120 + 1;
  FUN_26cfbc930(&local_158);
  FUN_26cf74b10(&local_158,param_1[0x219] ^ 1);
  bVar2 = FUN_26cff35e0(&local_158);
  if ((bVar2 == 0) && ((param_1[0x1538] != 0 || (lVar24 = FUN_26cff2fc0(&local_158), lVar24 == 0))))
  {
    FUN_26cfc6850(param_1,DAT_26d166048);
    if ((DAT_26d165360 != DAT_26d165358) && (DAT_26d165360 = DAT_26d165358, DAT_26d165378 != 0)) {
      uVar20 = 0;
      pauVar23 = DAT_26d165370;
      do {
        *(undefined8 *)pauVar23[1] = 0;
        uVar20 = uVar20 + 1;
        *pauVar23 = (undefined1  [16])0x0;
        pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
      } while (uVar20 < DAT_26d165378);
    }
    if ((DAT_26d1653b0 & 0x7ffffffffffffff) != 0) {
      puVar19 = DAT_26d165398 + DAT_26d1653b0 * 4;
      puVar17 = DAT_26d165398;
      do {
        puVar22 = puVar17 + 4;
        *(undefined1 *)*puVar17 = 0;
        puVar17[1] = 0;
        puVar17 = puVar22;
      } while (puVar19 != puVar22);
    }
    DAT_26d1653b0 = 0;
    if ((DAT_26d1653c0 != DAT_26d1653b8) && (DAT_26d1653c0 = DAT_26d1653b8, DAT_26d1653d8 != 0)) {
      uVar20 = 0;
      pauVar23 = DAT_26d1653d0;
      do {
        *(undefined8 *)pauVar23[1] = 0;
        uVar20 = uVar20 + 1;
        *pauVar23 = (undefined1  [16])0x0;
        pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
      } while (uVar20 < DAT_26d1653d8);
    }
    if ((DAT_26d165410 & 0x7ffffffffffffff) != 0) {
      puVar19 = DAT_26d1653f8 + DAT_26d165410 * 4;
      puVar17 = DAT_26d1653f8;
      do {
        puVar22 = puVar17 + 4;
        *(undefined1 *)*puVar17 = 0;
        puVar17[1] = 0;
        puVar17 = puVar22;
      } while (puVar19 != puVar22);
    }
    DAT_26d165410 = 0;
    if (DAT_26d165300 != '\0') {
      DAT_26d1652f8 = DAT_26d1652f8 + 1;
    }
    DAT_26d165300 = '\0';
    DAT_26d1652d0 = 0;
    DAT_26d1652f0 = 0;
    if (DAT_26d165350 != '\0') {
      _DAT_26d165348 = _DAT_26d165348 + 1;
    }
    DAT_26d165350 = '\0';
    DAT_26d165320 = 0;
    DAT_26d165340 = 0;
    DAT_26d15c850 = 0;
    _DAT_26d15c840 = (undefined1  [16])0x0;
    FUN_26cfabf40();
    puVar19 = DAT_26d160a58;
    puVar17 = DAT_26d160a50;
    if (DAT_26d15c828 != '\0') {
      DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
    }
    DAT_26d15c828 = '\0';
    if (DAT_26d165188 != '\0') {
      _DAT_26d165180 = _DAT_26d165180 + 1;
    }
    DAT_26d165188 = '\0';
    DAT_26d165158 = 0;
    DAT_26d165178 = 0;
    DAT_26d15cb20 = 0;
    _DAT_26d15cb10 = (undefined1  [16])0x0;
    puVar22 = DAT_26d160a50;
    if (DAT_26d160a58 != DAT_26d160a50) {
      do {
        if ((undefined8 *)puVar22[4] != puVar22 + 6) {
          free((undefined8 *)puVar22[4]);
        }
        if ((undefined8 *)*puVar22 != puVar22 + 2) {
          free((undefined8 *)*puVar22);
        }
        puVar22 = puVar22 + 8;
      } while (puVar19 != puVar22);
      DAT_26d160a58 = puVar17;
      if (DAT_26d160a70 != 0) {
        uVar20 = 0;
        pauVar23 = DAT_26d160a68;
        do {
          *(undefined8 *)pauVar23[1] = 0;
          uVar20 = uVar20 + 1;
          *pauVar23 = (undefined1  [16])0x0;
          pauVar23 = (undefined1 (*) [16])(pauVar23[5] + 8);
        } while (uVar20 < DAT_26d160a70);
      }
    }
    FUN_26cf622c0();
    if (DAT_26d15ca00 != DAT_26d15ca08) {
      DAT_26d15ca08 = DAT_26d15ca00;
    }
    if (DAT_26d160ca0 != 0) {
      local_198 = &local_178;
      local_190 = FUN_26d060c10;
      cVar13 = FUN_26cff3d00(&local_198);
      if (cVar13 == '\0') {
        DAT_26d160ca0 = 0;
      }
    }
    FUN_26cf825a0();
    if (DAT_26d1615e0 != 0) {
      local_198 = (undefined8 *)local_17a;
      local_190 = FUN_26d060b80;
      cVar13 = FUN_26cff3d00(&local_198);
      if (cVar13 == '\0') {
        local_1a8 = 0x2b;
        pcStack_1a0 = "Containers: JVM unavailable; refs abandoned";
        DAT_26d1615e0 = 0;
        FUN_26cff27d0(&local_1a8);
      }
      if (DAT_26d161e84 - 1U < 2) {
        DAT_26d161e84 = 5;
      }
    }
    FUN_26cf78a40();
    LOCK();
    DAT_26d15f3b0 = DAT_26d15f3b0 + 1;
    UNLOCK();
    DAT_26d15c70c = 1;
    if (DAT_26d15c4a0 != 0) {
      DAT_26d161d88 = '\x01';
    }
    FUN_26d0313b0();
    FUN_26d01f880(&DAT_26d167cc0);
    FUN_26d0338e0();
    LOCK();
    UNLOCK();
    DAT_26d15f3e1 = 0;
    DAT_26d15cae9 = 0;
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffbfd;
    UNLOCK();
  }
  param_1[0x1538] = bVar2;
  FUN_26cf64480(&local_158,bVar2);
  FUN_26cf8a440(&local_158,param_1[0x8b0] & bVar2);
  bVar3 = *param_1;
  if ((*param_1 == 0) && (bVar3 = param_1[0x871], param_1[0x871] == 0)) {
    bVar3 = DAT_26d161ea9;
  }
  FUN_26cf82e20(&local_158,bVar3);
  if (bVar2 == 0) {
    FUN_26cf90150();
  }
  else if (DAT_26d15c828 == '\0') {
    DAT_26d15f3a8 = DAT_26d15f3a8 + 1;
    DAT_26d15c828 = '\x01';
    if (DAT_26d165188 != '\0') {
      _DAT_26d165180 = _DAT_26d165180 + 1;
    }
    DAT_26d165188 = '\0';
    DAT_26d165158 = 0;
    DAT_26d165178 = 0;
    DAT_26d15cb20 = 0;
    _DAT_26d15cb10 = (undefined1  [16])0x0;
  }
  FUN_26cfabcc0(&local_158);
  uVar16 = local_178;
  uVar14 = 0;
  if ((DAT_26d166048 != '\0') && (uVar14 = 0, DAT_26d165e50 != '\0')) {
    uVar14 = DAT_26d166040;
  }
  local_178._5_3_ = SUB83(uVar16,5);
  local_178._0_5_ =
       CONCAT14(uVar14,CONCAT22(CONCAT11(DAT_26d166048,DAT_26d15c700),CONCAT11(bVar2,bVar2)));
  cVar13 = FUN_26d039e20(&local_158,param_2,param_1,&local_178);
  if ((cVar13 == '\0') && ((&DAT_26d136040)[param_1[0x8d0]] != '\0')) {
    FUN_26cf65dc0(param_1 + 0x8b8);
  }
  FUN_26cfa6bf0(&local_158,*(undefined4 *)(param_1 + 0x1400));
  bVar26 = DAT_26d161d88 != DAT_26d167740;
  DAT_26d167740 = DAT_26d161d88;
  if (bVar26) {
    if (DAT_26d161d88 == '\x03') {
      uVar16 = 0;
      uStack_170 = 0x32;
      pcStack_168 = "Instant vehicle physics is suspended while towing.";
    }
    else if (DAT_26d161d88 == '\x04') {
      uVar16 = 0;
      uStack_170 = 0x27;
      pcStack_168 = "Instant vehicle physics is unavailable.";
    }
    else {
      if (DAT_26d161d88 != '\x02') goto LAB_26cf7aee0;
      uStack_170 = 0x22;
      pcStack_168 = "Instant vehicle physics is active.";
      uVar16 = 1;
    }
    local_178 = 0;
    uStack_160 = 0;
    uVar18 = FUN_26d062470();
    local_1a8 = uStack_170;
    pcStack_1a0 = pcStack_168;
    FUN_26cfb5d20(param_1 + 0x220,uVar16,&local_1a8,uVar18);
  }
LAB_26cf7aee0:
  FUN_26cff3450(&local_158);
  uStack_68 = CONCAT44(2,(undefined4)uStack_68);
  FUN_26cfa1760(&local_158,param_1);
  FUN_26cfa44f0(&local_158,param_1);
  FUN_26cfa33a0(&local_158,param_1);
  FUN_26cfa4f80(&local_158,param_1);
  FUN_26cfa4130(&local_158,param_1);
  FUN_26cfa4320(&local_158,param_1);
  if (*param_1 == 0) {
LAB_26cf7af51:
    uVar16 = FUN_26cff2e70(&local_158);
    FUN_26cf89940(uVar16);
    if (*param_1 != 0) {
      bVar2 = param_1[0x8d0];
      uVar20 = (ulonglong)bVar2;
      goto LAB_26cf7af70;
    }
LAB_26cf7af81:
    uVar16 = FUN_26cff2e70(&local_158);
    FUN_26cf7eaa0(uVar16);
    bVar2 = param_1[0x8d0];
    if ((&DAT_26d135fd8)[bVar2] != '\0') goto LAB_26cf7b0f0;
LAB_26cf7afac:
    uVar16 = FUN_26cff2e70(&local_158);
    FUN_26cef7870(uVar16);
  }
  else {
    bVar2 = param_1[0x8d0];
    uVar20 = (ulonglong)bVar2;
    if (*(int *)(&DAT_26d136000 + uVar20 * 4) != 2) goto LAB_26cf7af51;
LAB_26cf7af70:
    if ((&DAT_26d135fd8)[uVar20] == '\0') goto LAB_26cf7af81;
LAB_26cf7b0f0:
    if ((DAT_26d081880 != 7) || (bVar2 == 9)) goto LAB_26cf7afac;
  }
  FUN_26cff3450(&local_158);
  bVar6 = DAT_26d161ea9;
  uStack_68 = CONCAT44(3,(undefined4)uStack_68);
  bVar2 = param_1[0x8b2];
  uVar16 = FUN_26cff2fc0(&local_158);
  bVar3 = param_1[0x8b3];
  bVar4 = param_1[0x898];
  bVar5 = param_1[0x8b4];
  uVar18 = FUN_26cff2e70(&local_158);
  FUN_26cfc8940(uVar18,bVar3 * '\x04' | bVar5,bVar4,uVar16,bVar2,bVar6);
  FUN_26d03fab0(&local_158,param_1 + 0x898,0);
  local_178 = _DAT_26d161de0;
  uStack_170 = _DAT_26d161de8;
  pcStack_168 = _DAT_26d161df0;
  uStack_160 = CONCAT71(uRam000000026d161df9,DAT_26d161df8);
  if (DAT_26d161df8 == '\0') {
    uVar15 = 0;
  }
  else {
    DAT_26d161df8 = '\0';
    uVar16 = FUN_26d062470();
    local_1a8 = uStack_170;
    pcStack_1a0 = pcStack_168;
    FUN_26cfb5d20(param_1 + 0x220,local_178 & 0xff,&local_1a8,uVar16);
    uVar15 = 0;
  }
LAB_26cf7a97d:
  FUN_26cff3b10(&local_158);
  return uVar15;
}


/* Address: 26cf7b480; Name: FUN_26cf7b480; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf7b480(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [32];
  longlong lVar4;
  ulonglong uVar5;
  undefined1 (*_Src) [32];
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  size_t sVar9;
  ulonglong uVar10;
  undefined1 (*_Dst_00) [32];
  undefined1 auVar11 [32];
  
  if (*param_1 != param_1[1]) {
    param_1[1] = *param_1;
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)param_1[4]) {
    param_1[4] = (longlong)pvVar1;
  }
  if (param_1[0xc] != param_1[0xd]) {
    param_1[0xd] = param_1[0xc];
  }
  if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("vector::reserve");
  }
  if ((ulonglong)((param_1[5] - (longlong)pvVar1 >> 3) * -0x5555555555555555) < param_2) {
    lVar4 = FUN_26d073360(param_2 * 0x18);
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    param_1[3] = lVar4;
    param_1[4] = lVar4;
    param_1[5] = lVar4 + param_2 * 0x18;
  }
  pauVar6 = (undefined1 (*) [32])param_1[7];
  _Src = (undefined1 (*) [32])param_1[6];
  sVar9 = (longlong)pauVar6 - (longlong)_Src;
  uVar5 = (longlong)sVar9 >> 3;
  if (uVar5 < param_2) {
    uVar10 = param_2 - uVar5;
    if ((ulonglong)(param_1[8] - (longlong)pauVar6 >> 3) < uVar10) {
      if (0xfffffffffffffff - uVar5 < uVar10) goto LAB_26cf7b968;
      uVar7 = uVar5 * 2;
      if (uVar5 * 2 < param_2) {
        uVar7 = param_2;
      }
      lVar4 = uVar7 * 8;
      if (((int)lVar4 + 0xfU & 0xfffffff0) - (int)lVar4 < 8) {
        pauVar6 = (undefined1 (*) [32])FUN_26d073360();
      }
      else {
        lVar4 = lVar4 + 8;
        pauVar6 = (undefined1 (*) [32])FUN_26d073360();
      }
      *(undefined8 *)((longlong)pauVar6 + sVar9) = 0;
      if (uVar10 - 1 != 0) {
        memset((void *)((longlong)pauVar6 + sVar9 + 8),0,(uVar10 - 1) * 8);
      }
      if (sVar9 != 0) {
        memcpy(pauVar6,_Src,sVar9);
      }
      if (_Src != (undefined1 (*) [32])0x0) {
        free(_Src);
      }
      _Dst_00 = (undefined1 (*) [32])(*pauVar6 + param_2 * 8);
      param_1[6] = (longlong)pauVar6;
      param_1[7] = (longlong)_Dst_00;
      param_1[8] = (longlong)(*pauVar6 + lVar4);
      _Src = pauVar6;
    }
    else {
      *(undefined8 *)*pauVar6 = 0;
      _Dst_00 = (undefined1 (*) [32])((longlong)*pauVar6 + 8);
      if (uVar10 - 1 != 0) {
        lVar4 = (longlong)_Dst_00 + ((uVar10 - 1) * 8 - (longlong)pauVar6);
        memset(_Dst_00,0,lVar4 - 8);
        _Dst_00 = (undefined1 (*) [32])((longlong)pauVar6 + lVar4);
      }
      param_1[7] = (longlong)_Dst_00;
    }
  }
  else {
    _Dst_00 = pauVar6;
    if ((param_2 < uVar5) &&
       (_Dst_00 = (undefined1 (*) [32])((longlong)*_Src + param_2 * 8), pauVar6 != _Dst_00)) {
      param_1[7] = (longlong)_Dst_00;
    }
  }
  puVar2 = (undefined8 *)param_1[10];
  pvVar1 = (void *)param_1[9];
  sVar9 = (longlong)puVar2 - (longlong)pvVar1;
  uVar5 = (longlong)sVar9 >> 3;
  if (uVar5 < param_2) {
    uVar10 = param_2 - uVar5;
    if ((ulonglong)(param_1[0xb] - (longlong)puVar2 >> 3) < uVar10) {
      if (0xfffffffffffffff - uVar5 < uVar10) {
LAB_26cf7b968:
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_default_append");
      }
      uVar7 = uVar5 * 2;
      if (uVar5 * 2 < param_2) {
        uVar7 = param_2;
      }
      lVar4 = uVar7 * 8;
      if (((int)lVar4 + 0xfU & 0xfffffff0) - (int)lVar4 < 8) {
        _Dst = (void *)FUN_26d073360(lVar4);
      }
      else {
        lVar4 = lVar4 + 8;
        _Dst = (void *)FUN_26d073360(lVar4);
      }
      *(undefined8 *)((longlong)_Dst + sVar9) = 0;
      if (uVar10 - 1 != 0) {
        memset((void *)((longlong)_Dst + sVar9 + 8),0,(uVar10 - 1) * 8);
      }
      if (sVar9 != 0) {
        _Dst = memcpy(_Dst,pvVar1,sVar9);
      }
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      param_1[9] = (longlong)_Dst;
      _Dst_00 = (undefined1 (*) [32])param_1[7];
      param_1[0xb] = (longlong)_Dst + lVar4;
      _Src = (undefined1 (*) [32])param_1[6];
      param_1[10] = (longlong)((longlong)_Dst + param_2 * 8);
    }
    else {
      *puVar2 = 0;
      puVar8 = puVar2 + 1;
      if (uVar10 - 1 != 0) {
        lVar4 = (longlong)puVar8 + ((uVar10 - 1) * 8 - (longlong)puVar2);
        memset(puVar8,0,lVar4 - 8);
        _Dst_00 = (undefined1 (*) [32])param_1[7];
        _Src = (undefined1 (*) [32])param_1[6];
        puVar8 = (undefined8 *)((longlong)puVar2 + lVar4);
      }
      param_1[10] = (longlong)puVar8;
    }
  }
  else if ((param_2 < uVar5) &&
          (puVar8 = (undefined8 *)((longlong)pvVar1 + param_2 * 8), puVar2 != puVar8)) {
    param_1[10] = (longlong)puVar8;
  }
  if (_Src != _Dst_00) {
    uVar5 = (longlong)_Dst_00 + (-8 - (longlong)_Src);
    if (uVar5 < 0x11) {
      lVar4 = 0;
    }
    else {
      auVar11._8_8_ = DAT_26d08e5f0;
      auVar11._0_8_ = DAT_26d08e5f0;
      auVar11._16_8_ = DAT_26d08e5f0;
      auVar11._24_8_ = DAT_26d08e5f0;
      uVar5 = (uVar5 >> 3) + 1;
      uVar10 = uVar5 >> 2;
      pauVar6 = _Src + uVar10;
      auVar3 = _DAT_26d08e5c0;
      do {
        *_Src = auVar3;
        _Src = _Src + 1;
        auVar3 = vpaddq_avx2(auVar3,auVar11);
      } while (_Src != pauVar6);
      lVar4 = uVar10 * 4;
      if (lVar4 - uVar5 == 0) {
        return;
      }
    }
    *(longlong *)*_Src = lVar4;
    if ((_Dst_00 != (undefined1 (*) [32])((longlong)*_Src + 8)) &&
       (*(longlong *)((longlong)*_Src + 8) = lVar4 + 1,
       _Dst_00 != (undefined1 (*) [32])((longlong)*_Src + 0x10))) {
      *(longlong *)((longlong)*_Src + 0x10) = lVar4 + 2;
    }
  }
  return;
}

