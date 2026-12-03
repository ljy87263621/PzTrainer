/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cf1e7c0; Name: FUN_26cf1e7c0; Status: ok */

void FUN_26cf1e7c0(ushort param_1,float param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar5 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (*(char *)(lVar2 + 0x239) == '\0') {
    FUN_26cf2ee80(lVar2);
  }
  if (*(char *)(lVar2 + 0x23a) != '\0') {
    FUN_26cf13d80(lVar2);
  }
  uVar1 = *(undefined2 *)(lVar2 + 0x94);
  *(ushort *)(lVar2 + 0x94) = param_1;
  *(undefined2 *)(lVar2 + 0x96) = uVar1;
  fVar8 = *(float *)(lVar5 + 0xcc8);
  iVar6 = *(int *)(lVar2 + 0x70) + 1;
  *(undefined8 *)(lVar2 + 0x9c) = 0x100000001000000;
  lVar5 = *(longlong *)(lVar2 + 0x188);
  *(int *)(lVar2 + 0x70) = iVar6;
  *(undefined4 *)(lVar2 + 0x74) = 0xffffffff;
  *(undefined2 *)(lVar2 + 0x230) = 0xffff;
  *(undefined1 *)(lVar2 + 0x23a) = 1;
  *(float *)(lVar2 + 0x88) = fVar8;
  *(float *)(lVar2 + 0x84) = param_2;
  if ((iVar6 == 0) && (0 < *(short *)(lVar2 + 0x22a))) {
    fVar9 = *(float *)(lVar2 + 0xf4);
    *(float *)(lVar5 + 0x11c) = fVar9;
    fVar10 = fVar9;
  }
  else {
    fVar10 = *(float *)(lVar2 + 0x80);
    fVar9 = *(float *)(lVar5 + 0x11c);
  }
  *(undefined4 *)(lVar2 + 0x8c) = 0;
  *(ulonglong *)(lVar2 + 0x7c) = CONCAT44(fVar10,fVar10);
  *(float *)(lVar2 + 0x90) = *(float *)(lVar5 + 0x15c) - *(float *)(lVar2 + 0xb4);
  *(undefined4 *)(lVar5 + 0x154) = 0;
  *(undefined8 *)(lVar5 + 0x140) = 0;
  *(undefined8 *)(lVar5 + 0x148) = 0;
  *(undefined2 *)(lVar5 + 0x158) = 0;
  *(ulonglong *)(lVar5 + 0x120) = CONCAT44(fVar9 + fVar8,*(undefined4 *)(lVar5 + 0x118));
  *(float *)(lVar5 + 0x134) = fVar10;
  fVar9 = fVar10;
  if ((param_1 & 1) != 0) {
    lVar3 = *(longlong *)(DAT_26d15c080 + 0x22d0);
    if (lVar3 == 0) {
      FUN_26cf50aa0("Call should only be done while in BeginTable() scope!");
      iVar6 = *(int *)(lVar2 + 0x70);
      lVar5 = *(longlong *)(lVar2 + 0x188);
    }
    else {
      iVar4 = FUN_26cf0c540();
      if (iVar4 == 0x1000000) {
        iVar4 = 0;
      }
      if (*(float *)(lVar3 + 0x7c) < *(float *)(lVar3 + 300) ||
          *(float *)(lVar3 + 0x7c) == *(float *)(lVar3 + 300)) {
        *(int *)(lVar3 + 0x9c) = iVar4;
      }
    }
    if (iVar6 == 0) {
      *(undefined1 *)(lVar2 + 0x23d) = 1;
    }
    fVar9 = *(float *)(lVar2 + 0x80);
    fVar8 = *(float *)(lVar2 + 0x88);
    fVar10 = *(float *)(lVar2 + 0x7c);
  }
  fVar9 = fVar8 + fVar8 + fVar9;
  uVar7 = -(uint)(param_2 + fVar10 <= fVar9);
  *(uint *)(lVar2 + 0x80) = ~uVar7 & (uint)(param_2 + fVar10) | (uint)fVar9 & uVar7;
  *(undefined1 *)(lVar5 + 0xd1) = 1;
  return;
}


/* Address: 26cf1ea20; Name: FUN_26cf1ea20; Status: ok */

void FUN_26cf1ea20(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  lVar5 = DAT_26d15c080;
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (*(char *)(lVar4 + 0x239) == '\0') {
    FUN_26cf2ee80(lVar4);
  }
  if (*(char *)(lVar4 + 0x23a) != '\0') {
    FUN_26cf13d80(lVar4);
  }
  *(undefined2 *)(lVar4 + 0x96) = *(undefined2 *)(lVar4 + 0x94);
  *(undefined2 *)(lVar4 + 0x94) = 0;
  fVar2 = *(float *)(lVar5 + 0xcc8);
  piVar1 = (int *)(lVar4 + 0x70);
  *piVar1 = *piVar1 + 1;
  lVar5 = *(longlong *)(lVar4 + 0x188);
  *(undefined4 *)(lVar4 + 0x84) = 0;
  *(undefined4 *)(lVar4 + 0x74) = 0xffffffff;
  *(undefined8 *)(lVar4 + 0x9c) = 0x100000001000000;
  *(undefined2 *)(lVar4 + 0x230) = 0xffff;
  *(undefined1 *)(lVar4 + 0x23a) = 1;
  *(float *)(lVar4 + 0x88) = fVar2;
  if ((*piVar1 == 0) && (0 < *(short *)(lVar4 + 0x22a))) {
    fVar8 = *(float *)(lVar4 + 0xf4);
    *(float *)(lVar5 + 0x11c) = fVar8;
    fVar3 = fVar8;
  }
  else {
    fVar8 = *(float *)(lVar4 + 0x80);
    fVar3 = *(float *)(lVar5 + 0x11c);
  }
  fVar7 = *(float *)(lVar5 + 0x15c);
  *(float *)(lVar4 + 0x7c) = fVar8;
  *(undefined4 *)(lVar4 + 0x8c) = 0;
  *(float *)(lVar4 + 0x90) = fVar7 - *(float *)(lVar4 + 0xb4);
  fVar7 = fVar2 + fVar2 + fVar8;
  *(float *)(lVar5 + 0x134) = fVar8;
  *(undefined4 *)(lVar5 + 0x154) = 0;
  *(ulonglong *)(lVar5 + 0x120) = CONCAT44(fVar3 + fVar2,*(undefined4 *)(lVar5 + 0x118));
  *(undefined8 *)(lVar5 + 0x140) = 0;
  *(undefined8 *)(lVar5 + 0x148) = 0;
  *(undefined2 *)(lVar5 + 0x158) = 0;
  uVar6 = -(uint)(fVar8 + 0.0 <= fVar7);
  *(uint *)(lVar4 + 0x80) = ~uVar6 & (uint)(fVar8 + 0.0) | (uint)fVar7 & uVar6;
  *(undefined1 *)(lVar5 + 0xd1) = 1;
  return;
}


/* Address: 26cf1ebc0; Name: FUN_26cf1ebc0; Status: ok */

uint FUN_26cf1ebc0(uint param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = param_1 - 0x200;
  uVar4 = (ulonglong)uVar3;
  if ((uVar3 < 0x9b) || (param_1 == 0x1000)) {
    if ((*(char *)(DAT_26d15c080 + 0x1e14) != '\0') && (*(int *)(DAT_26d15c080 + 0x14fc) != param_2)
       ) {
      if (param_2 != 0) {
        if (uVar3 < 0x78) {
          return 0;
        }
        if ((param_1 & 0xf000) != 0) {
          uVar4 = 0x97;
        }
        goto LAB_26cf1ecc8;
      }
      if ((param_1 & 0xf000) == 0) goto LAB_26cf1ec6b;
      if (param_1 == 0x1000) {
        uVar4 = 0x97;
        goto LAB_26cf1ec6b;
      }
LAB_26cf1ed50:
      if (param_1 == 0x2000) {
        uVar4 = 0x98;
        goto LAB_26cf1ec6b;
      }
      uVar4 = 0x99;
      if (param_1 == 0x4000) goto LAB_26cf1ec6b;
LAB_26cf1ed6a:
      uVar4 = 0x9a;
      goto LAB_26cf1ec6b;
    }
    if ((param_1 & 0xf000) != 0) {
      uVar4 = 0x97;
    }
  }
  else if ((param_1 - 0x2000 & 0xffffdfff) == 0) {
    if ((*(char *)(DAT_26d15c080 + 0x1e14) == '\0') || (param_2 == *(int *)(DAT_26d15c080 + 0x14fc))
       ) {
      if (param_1 == 0x2000) {
        uVar4 = 0x98;
      }
      else {
        uVar4 = (ulonglong)((param_1 != 0x4000) + 0x99);
      }
    }
    else {
      if (param_2 == 0) goto LAB_26cf1ed50;
      if (param_1 == 0x2000) {
        uVar4 = 0x98;
        goto LAB_26cf1ecc8;
      }
      if (param_1 != 0x4000) goto LAB_26cf1ed0e;
      uVar4 = 0x99;
    }
  }
  else {
    if (param_1 != 0x8000) {
      return 1;
    }
    if ((*(char *)(DAT_26d15c080 + 0x1e14) != '\0') && (param_2 != *(int *)(DAT_26d15c080 + 0x14fc))
       ) {
      if (param_2 != 0) {
LAB_26cf1ed0e:
        uVar4 = 0x9a;
        goto LAB_26cf1ecc8;
      }
      goto LAB_26cf1ed6a;
    }
    uVar4 = 0x9a;
  }
  if (param_2 != 0) {
LAB_26cf1ecc8:
    lVar1 = DAT_26d15c080 + uVar4 * 0xc;
    iVar2 = *(int *)(lVar1 + 0x1574);
    if (iVar2 == param_2) {
      return 1;
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != -1 | *(byte *)(lVar1 + 0x157c)) ^ 1;
  }
LAB_26cf1ec6b:
  return *(byte *)(DAT_26d15c080 + 0x157c + uVar4 * 0xc) ^ 1;
}


/* Address: 26cf1edc0; Name: FUN_26cf1edc0; Status: ok */

void FUN_26cf1edc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 local_20 [2];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_26cf23a90(DAT_26d15c080 + 0xda0);
  lVar9 = DAT_26d15c080;
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar4 + 0xce) = 1;
  if (*(char *)(lVar4 + 0xd1) == '\0') {
    local_28 = 0;
    local_20[0] = 0;
    FUN_26ce8a420(&local_28,local_20,param_1,&local_res10);
    FUN_26cf4c820(local_28,local_20[0],1);
    lVar9 = DAT_26d15c080;
  }
  uVar7 = *(uint *)(lVar9 + 0x1f30);
  if ((int)uVar7 < 1) {
    if (*(code **)(lVar9 + 0x2808) == (code *)0x0) {
      return;
    }
    (**(code **)(lVar9 + 0x2808))
              (lVar9,*(undefined8 *)(lVar9 + 0x2810),"Calling PopStyleColor() too many times!");
    uVar7 = *(uint *)(lVar9 + 0x1f30);
    uVar8 = uVar7;
    if ((int)uVar7 < 1) {
      return;
    }
  }
  else {
    uVar8 = 1;
  }
  lVar4 = *(longlong *)(lVar9 + 0x1f38);
  piVar6 = (int *)(lVar4 + -0x14 + (ulonglong)uVar7 * 0x14);
  do {
    iVar3 = *piVar6;
    piVar1 = piVar6 + 1;
    uVar5 = *(undefined8 *)(piVar6 + 3);
    piVar6 = piVar6 + -5;
    puVar2 = (undefined8 *)((longlong)iVar3 * 0x10 + 0xd90 + lVar9);
    *puVar2 = *(undefined8 *)piVar1;
    puVar2[1] = uVar5;
  } while ((int *)(lVar4 + -0x28 + (ulonglong)uVar7 * 0x14 + (ulonglong)(uVar8 - 1) * -0x14) !=
           piVar6);
  *(uint *)(lVar9 + 0x1f30) = uVar7 - uVar8;
  return;
}


/* Address: 26cf1ef40; Name: FUN_26cf1ef40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf1ef40(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_res18;
  undefined4 local_res20;
  char local_5a;
  byte local_59;
  undefined8 local_58;
  undefined8 local_50;
  
  lVar2 = DAT_26d15c080;
  uVar8 = 0;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_res18 = param_3;
    local_res20 = param_4;
    uVar4 = FUN_26ce90100(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar1 + 0x110) + -4 +
                           (longlong)*(int *)(lVar1 + 0x108) * 4));
    fVar10 = *(float *)(lVar2 + 0xca8);
    local_58 = *(undefined8 *)(lVar1 + 0x118);
    fVar12 = (float)*(undefined8 *)(lVar1 + 0x118);
    fVar13 = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20);
    fVar9 = (float)local_res18;
    fVar11 = (float)((ulonglong)local_res18 >> 0x20);
    local_50 = CONCAT44(fVar11 + fVar13,fVar9 + fVar12);
    uVar8 = -(uint)(fVar11 < fVar10 + fVar10 + *(float *)(lVar2 + 0x11a0));
    FUN_26cf50b50(&local_res18,DAT_26d08d9b0 & uVar8 | ~uVar8 & (uint)fVar10);
    uVar8 = FUN_26cf4cec0(&local_58,uVar4,0,0);
    if ((char)uVar8 != '\0') {
      local_59 = 0;
      local_5a = '\0';
      bVar3 = FUN_26cf21dc0(&local_58,uVar4,&local_59,&local_5a,local_res20);
      if ((local_5a == '\0') || (iVar7 = 0x18, local_59 == 0)) {
        iVar7 = local_59 + 0x16;
      }
      uVar5 = FUN_26cf0c540(iVar7);
      uVar6 = FUN_26cf0c540(0);
      FUN_26cf28f90(&local_58,uVar4,0);
      FUN_26cf12d40(local_58,local_50,uVar5,1,*(undefined4 *)(lVar2 + 0xcac));
      fVar10 = (fVar9 - *(float *)(lVar2 + 0x11a0)) * DAT_26d08da50;
      fVar11 = (fVar11 - *(float *)(lVar2 + 0x11a0)) * _UNK_26d08da54;
      FUN_26cf12910(*(undefined8 *)(lVar1 + 0x2c8),
                    CONCAT44((float)(~-(uint)(fVar11 <= 0.0) & (uint)fVar11) + fVar13,
                             (float)(~-(uint)(fVar10 <= 0.0) & (uint)fVar10) + fVar12),uVar6,param_2
                    ,0x3f800000);
      uVar8 = (uint)bVar3;
    }
  }
  return uVar8;
}


/* Address: 26cf1f150; Name: FUN_26cf1f150; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf1f202) */

void FUN_26cf1f150(char param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  void *_Dst;
  int iVar7;
  
  lVar4 = DAT_26d15c080;
  uVar2 = *(uint *)(DAT_26d15c080 + 0x1e20);
  if ((uVar2 & 0x40) == 0) {
    if (param_1 != '\0') {
      pfVar1 = (float *)(DAT_26d15c080 + 0xc64);
      *(float *)(DAT_26d15c080 + 0x2638) = *pfVar1;
      *(float *)(lVar4 + 0xc64) = *pfVar1 * *(float *)(lVar4 + 0xc68);
      goto LAB_26cf1f191;
    }
    uVar6 = (ulonglong)*(int *)(DAT_26d15c080 + 0x1f70);
    if (*(int *)(DAT_26d15c080 + 0x1f70) == *(int *)(DAT_26d15c080 + 0x1f74)) goto LAB_26cf1f1f0;
  }
  else {
LAB_26cf1f191:
    *(uint *)(lVar4 + 0x1e20) = uVar2 | 0x40;
    uVar6 = (ulonglong)*(int *)(lVar4 + 0x1f70);
    if (*(int *)(lVar4 + 0x1f70) == *(int *)(lVar4 + 0x1f74)) {
LAB_26cf1f1f0:
      iVar3 = (int)uVar6;
      if (iVar3 == 0) {
        iVar5 = 8;
      }
      else {
        iVar7 = ((int)(((uint)(uVar6 >> 0x1f) & 1) + iVar3) >> 1) + iVar3;
        iVar5 = iVar3 + 1;
        if (iVar3 + 1 <= iVar7) {
          iVar5 = iVar7;
        }
        if (iVar5 <= iVar3) goto LAB_26cf1f1ab;
      }
      _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 2,DAT_26d15c2f0);
      if (*(void **)(lVar4 + 0x1f78) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar4 + 0x1f78),(longlong)*(int *)(lVar4 + 0x1f70) << 2);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x1f78),DAT_26d15c2f0);
      }
      *(void **)(lVar4 + 0x1f78) = _Dst;
      uVar6 = (ulonglong)*(int *)(lVar4 + 0x1f70);
      *(int *)(lVar4 + 0x1f74) = iVar5;
      goto LAB_26cf1f1b2;
    }
  }
LAB_26cf1f1ab:
  _Dst = *(void **)(lVar4 + 0x1f78);
LAB_26cf1f1b2:
  *(undefined4 *)((longlong)_Dst + uVar6 * 4) = *(undefined4 *)(lVar4 + 0x1e20);
  *(int *)(lVar4 + 0x1f70) = *(int *)(lVar4 + 0x1f70) + 1;
  *(short *)(lVar4 + 0x263c) = *(short *)(lVar4 + 0x263c) + 1;
  return;
}


/* Address: 26cf1f2d0; Name: FUN_26cf1f2d0; Status: ok */

undefined8 FUN_26cf1f2d0(void)

{
  longlong lVar1;
  float *pfVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if ((*(byte *)(DAT_26d15c080 + 0x1e28) & 1) == 0) {
    fVar6 = *(float *)(lVar1 + 0x1e8);
  }
  else {
    fVar6 = *(float *)(DAT_26d15c080 + 0x1e40);
  }
  if (fVar6 < 0.0) {
    if ((*(longlong *)(lVar1 + 0x1c8) != 0) ||
       (pfVar2 = (float *)(lVar1 + 0x280), *(longlong *)(DAT_26d15c080 + 0x22d0) != 0)) {
      pfVar2 = (float *)(lVar1 + 0x250);
    }
    fVar6 = (*pfVar2 - *(float *)(lVar1 + 0x118)) + fVar6;
    uVar3 = -(uint)(DAT_26d08c6ac < fVar6);
    auVar5._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar5._0_4_ = (float)(int)(float)(~uVar3 & (uint)DAT_26d08c6ac | (uint)fVar6 & uVar3);
    return auVar5._0_8_;
  }
  auVar4._4_12_ = SUB1612((undefined1  [16])0x0,4);
  auVar4._0_4_ = (float)(int)fVar6;
  return auVar4._0_8_;
}


/* Address: 26cf1f380; Name: FUN_26cf1f380; Status: ok */

void FUN_26cf1f380(void)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = DAT_26d15c080;
  iVar2 = *(int *)(DAT_26d15c080 + 0x14fc);
  if (iVar2 == 0) {
    *(undefined1 *)(DAT_26d15c080 + 0x1508) = 0;
  }
  else {
    piVar1 = (int *)(DAT_26d15c080 + 0x1e60);
    *(int *)(DAT_26d15c080 + 0x152c) = iVar2;
    *(uint *)(lVar3 + 0x1530) = (uint)(iVar2 != *piVar1) + *(int *)(lVar3 + 4);
    *(bool *)(lVar3 + 0x1535) = *(int *)(lVar3 + 0x1500) == iVar2;
    *(undefined1 *)(lVar3 + 0x1534) = *(undefined1 *)(lVar3 + 0x150c);
    if (iVar2 == *(int *)(lVar3 + 0x2494)) {
      FUN_26cf3d720();
      iVar2 = *(int *)(lVar3 + 0x14fc);
      if ((*(longlong *)(lVar3 + 0x14a8) != 0) &&
         (*(int *)(*(longlong *)(lVar3 + 0x14a8) + 0x8c) == iVar2)) {
        *(undefined8 *)(DAT_26d15c080 + 0x14a8) = 0;
      }
      *(bool *)(lVar3 + 0x1508) = iVar2 != 0;
      if (iVar2 == 0) goto LAB_26cf1f39c;
    }
    else {
      if ((*(longlong *)(lVar3 + 0x14a8) != 0) &&
         (iVar2 == *(int *)(*(longlong *)(lVar3 + 0x14a8) + 0x8c))) {
        *(undefined8 *)(lVar3 + 0x14a8) = 0;
      }
      *(undefined1 *)(lVar3 + 0x1508) = 1;
    }
    *(undefined4 *)(lVar3 + 0x1504) = 0;
    *(undefined2 *)(lVar3 + 0x150b) = 0;
    *(undefined1 *)(lVar3 + 0x150f) = 0xff;
  }
LAB_26cf1f39c:
  *(undefined4 *)(lVar3 + 0x14fc) = 0;
  *(undefined2 *)(lVar3 + 0x1509) = 0;
  *(undefined8 *)(lVar3 + 0x1520) = 0;
  *(undefined2 *)(lVar3 + 0x150d) = 0;
  *(undefined4 *)(lVar3 + 0x1510) = 0;
  *(undefined4 *)(lVar3 + 0x1e10) = 0;
  *(undefined1 *)(lVar3 + 0x1e14) = 0;
  return;
}


/* Address: 26cf1f4d0; Name: FUN_26cf1f4d0; Status: ok */

void FUN_26cf1f4d0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_26d15c080;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x22a0);
  *(undefined1 *)(DAT_26d15c080 + 0x2200) = 0;
  *(undefined1 *)(lVar2 + 0x2248) = 0;
  *(undefined8 *)(lVar2 + 0x2210) = 0;
  *(undefined8 *)(lVar2 + 0x2218) = 0;
  *(undefined8 *)(lVar2 + 0x2220) = 0xffffffff00000000;
  *(undefined2 *)(lVar2 + 0x2249) = 0;
  *(undefined4 *)(lVar2 + 0x2278) = 0;
  *(undefined8 *)(lVar2 + 0x2280) = 0x7f7fffff;
  *(undefined8 *)(lVar2 + 0x2288) = 0xffffffff00000000;
  *(undefined1 (*) [16])(lVar2 + 0x2228) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(lVar2 + 0x2238) = (undefined1  [16])0x0;
  if (lVar1 != 0) {
    *(undefined8 *)(lVar2 + 0x2298) = 0;
    (*(code *)PTR_free_26d07f068)(lVar1,DAT_26d15c2f0);
    *(undefined8 *)(lVar2 + 0x22a0) = 0;
  }
  *(undefined1 (*) [16])(lVar2 + 0x22a8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26cf1f590; Name: FUN_26cf1f590; Status: ok */

longlong FUN_26cf1f590(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_26d15c080;
  lVar2 = (*(code *)PTR_malloc_26d07f070)(0x2aa0,DAT_26d15c2f0);
  FUN_26cea85c0(lVar2,param_1);
  DAT_26d15c080 = lVar2;
  FUN_26cf08d80();
  if (lVar1 != 0) {
    DAT_26d15c080 = lVar1;
  }
  return lVar2;
}


/* Address: 26cf1f5f0; Name: FUN_26cf1f5f0; Status: ok */

undefined8 FUN_26cf1f5f0(uint param_1,double *param_2,double *param_3,double *param_4)

{
  byte bVar1;
  ushort uVar2;
  double dVar3;
  bool bVar4;
  float fVar5;
  
  if (9 < param_1) {
    return 0;
  }
  bVar4 = param_3 == (double *)0x0;
  switch(param_1) {
  case 0:
    if ((bVar4) || (bVar1 = *(byte *)param_3, (char)bVar1 <= *(char *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      bVar1 = *(byte *)param_4;
      if (*(char *)param_2 <= (char)bVar1) {
        return 0;
      }
    }
    break;
  case 1:
    if ((bVar4) || (bVar1 = *(byte *)param_3, bVar1 <= *(byte *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      bVar1 = *(byte *)param_4;
      if (*(byte *)param_2 <= bVar1) {
        return 0;
      }
    }
    break;
  case 2:
    if ((bVar4) || (uVar2 = *(ushort *)param_3, (short)uVar2 <= *(short *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      uVar2 = *(ushort *)param_4;
      if (*(short *)param_2 <= (short)uVar2) {
        return 0;
      }
    }
    goto LAB_26cf1f6f1;
  case 3:
    if ((bVar4) || (uVar2 = *(ushort *)param_3, uVar2 <= *(ushort *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      uVar2 = *(ushort *)param_4;
      if (*(ushort *)param_2 <= uVar2) {
        return 0;
      }
    }
LAB_26cf1f6f1:
    *(ushort *)param_2 = uVar2;
    return 1;
  case 4:
    if ((bVar4) || (fVar5 = *(float *)param_3, (int)fVar5 <= (int)*(float *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      fVar5 = *(float *)param_4;
      if ((int)*(float *)param_2 <= (int)fVar5) {
        return 0;
      }
    }
    goto LAB_26cf1f6a5;
  case 5:
    if ((bVar4) || (fVar5 = *(float *)param_3, (uint)fVar5 <= (uint)*(float *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      fVar5 = *(float *)param_4;
      if ((uint)*(float *)param_2 <= (uint)fVar5) {
        return 0;
      }
    }
LAB_26cf1f6a5:
    *(float *)param_2 = fVar5;
    return 1;
  case 6:
    if ((bVar4) || (dVar3 = *param_3, (longlong)dVar3 <= (longlong)*param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      dVar3 = *param_4;
      if ((longlong)*param_2 <= (longlong)dVar3) {
        return 0;
      }
    }
    goto LAB_26cf1f71f;
  case 7:
    if ((bVar4) || (dVar3 = *param_3, (ulonglong)dVar3 <= (ulonglong)*param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      dVar3 = *param_4;
      if ((ulonglong)*param_2 <= (ulonglong)dVar3) {
        return 0;
      }
    }
LAB_26cf1f71f:
    *param_2 = dVar3;
    return 1;
  case 8:
    if ((bVar4) ||
       (fVar5 = *(float *)param_3, fVar5 < *(float *)param_2 || fVar5 == *(float *)param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      fVar5 = *(float *)param_4;
      if (*(float *)param_2 <= fVar5) {
        return 0;
      }
    }
    *(float *)param_2 = fVar5;
    return 1;
  case 9:
    if ((bVar4) || (dVar3 = *param_3, dVar3 < *param_2 || dVar3 == *param_2)) {
      if (param_4 == (double *)0x0) {
        return 0;
      }
      dVar3 = *param_4;
      if (*param_2 <= dVar3) {
        return 0;
      }
    }
    *param_2 = dVar3;
    return 1;
  }
  *(byte *)param_2 = bVar1;
  return 1;
}


/* Address: 26cf1f7b0; Name: FUN_26cf1f7b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_26cf1f7b0(int *param_1,float param_2,int param_3,int param_4,undefined8 param_5,uint param_6)

{
  bool bVar1;
  float fVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined8 extraout_XMM0_Qb;
  
  lVar3 = DAT_26d15c080;
  uVar7 = (int)param_6 >> 0x14 & 1;
  if ((param_3 < param_4) ||
     ((param_3 == param_4 && (((float)param_3 != 0.0 || ((param_6 & 0x400) != 0)))))) {
    bVar13 = (byte)(param_6 >> 8) & 1;
    bVar14 = bVar13 ^ 1;
    if (param_2 == 0.0) {
      param_2 = (float)(param_4 - param_3) * *(float *)(DAT_26d15c080 + 0x2634);
    }
    bVar1 = true;
    iVar8 = *(int *)(DAT_26d15c080 + 0x151c);
    bVar4 = bVar13;
    bVar5 = bVar14;
    if (iVar8 != 1) goto LAB_26cf1f92f;
LAB_26cf1f80f:
    bVar13 = bVar4;
    if ((*(float *)(DAT_26d15c080 + 0x100) < _DAT_26d08d610) ||
       (*(float *)(DAT_26d15c080 + 0x104) < _DAT_26d08d610)) goto LAB_26cf1f830;
    fVar19 = DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0x90);
    uVar15 = -(uint)(fVar19 < 0.0);
    fVar19 = (float)((uint)*(float *)(DAT_26d15c080 + 0x90) & uVar15 | ~uVar15 & (uint)fVar19);
    if (*(float *)(DAT_26d15c080 + 0xbb4) < fVar19 * fVar19) {
      fVar16 = 0.0;
    }
    else {
      fVar16 = *(float *)(DAT_26d15c080 + 0xec + (ulonglong)uVar7 * 4);
      if (*(char *)(DAT_26d15c080 + 0x11e) == '\0') {
        if ((*(char *)(DAT_26d15c080 + 0x11d) != '\0') && ((param_6 & 0x800) == 0))
        goto LAB_26cf1fca6;
      }
      else if (((param_6 & 0x800) == 0) &&
              (fVar16 = fVar16 * _DAT_26d08d614, *(char *)(DAT_26d15c080 + 0x11d) != '\0')) {
LAB_26cf1fca6:
        fVar16 = fVar16 * DAT_26d08d60c;
      }
    }
  }
  else {
    iVar8 = *(int *)(DAT_26d15c080 + 0x151c);
    bVar14 = 0;
    bVar13 = 0;
    bVar1 = false;
    bVar4 = 0;
    bVar5 = 0;
    if (iVar8 == 1) goto LAB_26cf1f80f;
LAB_26cf1f92f:
    bVar14 = bVar5;
    if (iVar8 - 2U < 2) {
      if (*(int *)(DAT_26d15c080 + 0x2028) == 3) {
        if (*(char *)(DAT_26d15c080 + 0x944) != '\0') {
          cVar6 = FUN_26cf1ebc0(0x282,0);
          lVar12 = 0x83;
          uVar10 = 0x283;
          goto LAB_26cf1f988;
        }
        if ((*(char *)(DAT_26d15c080 + 0x954) == '\0') || ((param_6 & 0x800) != 0))
        goto LAB_26cf1fd30;
        cVar6 = FUN_26cf1ebc0(0x283,0);
        fVar19 = DAT_26d08d60c;
joined_r0x00026cf1fd1b:
        if (cVar6 == '\0') goto LAB_26cf1fd30;
      }
      else {
        if (*(char *)(DAT_26d15c080 + 0xa94) == '\0') {
          if ((*(char *)(DAT_26d15c080 + 0xaa4) != '\0') && ((param_6 & 0x800) == 0)) {
            uVar10 = 0x2000;
LAB_26cf1fccf:
            cVar6 = FUN_26cf1ebc0(uVar10,0);
            fVar19 = DAT_26d08d60c;
            goto joined_r0x00026cf1fd1b;
          }
        }
        else {
          cVar6 = FUN_26cf1ebc0(0x1000,0);
          lVar12 = 0x98;
          uVar10 = 0x2000;
LAB_26cf1f988:
          fVar19 = DAT_26d08d600;
          if (*(char *)(lVar12 * 0x10 + 0x124 + lVar3) == '\0') {
            if ((param_6 & 0x800) == 0) goto joined_r0x00026cf1fd1b;
          }
          else if ((param_6 & 0x800) == 0) {
            if (cVar6 == '\0') goto LAB_26cf1fccf;
            goto LAB_26cf1f9bf;
          }
        }
LAB_26cf1fd30:
        fVar19 = DAT_26d08d59c;
      }
LAB_26cf1f9bf:
      fVar2 = DAT_26d08d59c;
      fVar16 = (float)FUN_26cf3e440(uVar7);
      fVar16 = fVar16 * fVar19;
      uVar15 = -(uint)(fVar2 <= param_2);
      param_2 = (float)((uint)param_2 & uVar15 | ~uVar15 & (uint)fVar2);
      goto LAB_26cf1f834;
    }
LAB_26cf1f830:
    fVar16 = 0.0;
  }
LAB_26cf1f834:
  param_2 = param_2 * fVar16;
  if (uVar7 != 0) {
    param_2 = (float)((uint)param_2 ^ DAT_26d08d5b0);
  }
  if (((param_6 & 0x20) != 0) && (_DAT_26d08d618 < (float)(param_4 - param_3))) {
    param_2 = param_2 / (float)(param_4 - param_3);
  }
  if (bVar14 == 0) {
LAB_26cf1fa18:
    cVar6 = *(char *)(lVar3 + 0x1508);
  }
  else {
    if ((param_4 <= *param_1) && (0.0 < param_2)) goto LAB_26cf1f885;
    if (param_3 < *param_1) goto LAB_26cf1fa18;
    if (param_2 < 0.0) goto LAB_26cf1f885;
    cVar6 = *(char *)(lVar3 + 0x1508);
  }
  if (cVar6 != '\0') {
LAB_26cf1f885:
    *(undefined4 *)(lVar3 + 0x2630) = 0;
    *(undefined1 *)(lVar3 + 0x262d) = 0;
    return 0;
  }
  if (param_2 == 0.0) {
    if (*(char *)(lVar3 + 0x262d) == '\0') {
      return 0;
    }
  }
  else {
    *(float *)(lVar3 + 0x2630) = *(float *)(lVar3 + 0x2630) + param_2;
  }
  iVar8 = *param_1;
  if ((param_6 & 0x20) == 0) {
    *(undefined1 *)(lVar3 + 0x262d) = 0;
    iVar11 = (int)*(float *)(lVar3 + 0x2630);
    iVar9 = iVar8 + iVar11;
    fVar19 = *(float *)(lVar3 + 0x2630) - (float)iVar11;
  }
  else {
    auVar17._0_8_ = FUN_26cf35d80(iVar8,param_3,param_4,DAT_26d08d600,0);
    auVar17._8_8_ = extraout_XMM0_Qb;
    fVar19 = *(float *)(lVar3 + 0x2630);
    auVar18._4_12_ = auVar17._4_12_;
    auVar18._0_4_ = (float)auVar17._0_8_ + fVar19;
    iVar9 = FUN_26cf37870(auVar18._0_8_,param_3,param_4,DAT_26d08d600,0);
    *(undefined1 *)(lVar3 + 0x262d) = 0;
    fVar16 = (float)FUN_26cf35d80(iVar9,param_3,param_4,DAT_26d08d600,0);
    iVar8 = *param_1;
    fVar19 = fVar19 - (fVar16 - (float)auVar17._0_8_);
  }
  *(float *)(lVar3 + 0x2630) = fVar19;
  if (iVar8 == iVar9) {
    return 0;
  }
  if (!bVar1) goto LAB_26cf1fb4d;
  if (bVar13 == 0) {
    iVar11 = param_4;
    if (iVar9 < param_3) {
      if ((param_3 <= param_4) && (iVar11 = param_3, iVar9 = param_3, param_3 < iVar8)) {
joined_r0x00026cf1fde2:
        iVar11 = param_4;
        if (param_2 <= 0.0) goto LAB_26cf1fb4d;
      }
    }
    else if (iVar8 < iVar9) {
      if (param_2 < 0.0) {
        if (param_3 <= param_4) {
          iVar11 = param_3;
        }
      }
      else if (iVar9 <= param_4) goto LAB_26cf1fb4d;
    }
    else if (iVar9 <= param_4) goto joined_r0x00026cf1fde2;
  }
  else if (iVar9 < param_3) {
    iVar11 = iVar9 + 1 + (param_4 - param_3);
    if (param_4 < iVar11) goto LAB_26cf1fb4d;
  }
  else {
    if (iVar9 <= param_4) goto LAB_26cf1fb4d;
    iVar11 = iVar9 - ((param_4 - param_3) + 1);
  }
  iVar9 = iVar11;
  if (iVar8 == iVar9) {
    return 0;
  }
LAB_26cf1fb4d:
  *param_1 = iVar9;
  return 1;
}


/* Address: 26cf1fe80; Name: FUN_26cf1fe80; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_26cf1fe80(uint *param_1,float param_2,uint param_3,ulonglong param_4,undefined8 param_5,
             uint param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar4 = DAT_26d15c080;
  uVar9 = (int)param_6 >> 0x14 & 1;
  uVar15 = (uint)param_4;
  param_4 = param_4 & 0xffffffff;
  if ((param_3 < uVar15) ||
     ((param_3 == uVar15 && (((float)param_3 != 0.0 || ((param_6 & 0x400) != 0)))))) {
    bVar13 = (byte)(param_6 >> 8) & 1;
    bVar14 = bVar13 ^ 1;
    if (param_2 == 0.0) {
      param_2 = (float)(uVar15 - param_3) * *(float *)(DAT_26d15c080 + 0x2634);
    }
    bVar3 = true;
    iVar11 = *(int *)(DAT_26d15c080 + 0x151c);
    bVar6 = bVar13;
    bVar7 = bVar14;
    if (iVar11 != 1) goto LAB_26cf20033;
LAB_26cf1fef1:
    bVar13 = bVar6;
    if ((*(float *)(DAT_26d15c080 + 0x100) < _DAT_26d08d610) ||
       (*(float *)(DAT_26d15c080 + 0x104) < _DAT_26d08d610)) goto LAB_26cf1ff10;
    fVar19 = DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0x90);
    uVar16 = -(uint)(fVar19 < 0.0);
    fVar19 = (float)((uint)*(float *)(DAT_26d15c080 + 0x90) & uVar16 | ~uVar16 & (uint)fVar19);
    if (*(float *)(DAT_26d15c080 + 0xbb4) < fVar19 * fVar19) {
      fVar18 = 0.0;
    }
    else {
      fVar18 = *(float *)(DAT_26d15c080 + 0xec + (ulonglong)uVar9 * 4);
      if (*(char *)(DAT_26d15c080 + 0x11e) == '\0') {
        if ((*(char *)(DAT_26d15c080 + 0x11d) != '\0') && ((param_6 & 0x800) == 0))
        goto LAB_26cf20449;
      }
      else if (((param_6 & 0x800) == 0) &&
              (fVar18 = fVar18 * _DAT_26d08d614, *(char *)(DAT_26d15c080 + 0x11d) != '\0')) {
LAB_26cf20449:
        fVar18 = fVar18 * DAT_26d08d60c;
      }
    }
  }
  else {
    iVar11 = *(int *)(DAT_26d15c080 + 0x151c);
    bVar14 = 0;
    bVar13 = 0;
    bVar3 = false;
    bVar6 = 0;
    bVar7 = 0;
    if (iVar11 == 1) goto LAB_26cf1fef1;
LAB_26cf20033:
    bVar14 = bVar7;
    if (iVar11 - 2U < 2) {
      if (*(int *)(DAT_26d15c080 + 0x2028) == 3) {
        if (*(char *)(DAT_26d15c080 + 0x944) != '\0') {
          cVar8 = FUN_26cf1ebc0(0x282,0);
          lVar12 = 0x83;
          uVar10 = 0x283;
          goto LAB_26cf20090;
        }
        if ((*(char *)(DAT_26d15c080 + 0x954) == '\0') || ((param_6 & 0x800) != 0))
        goto LAB_26cf20510;
        cVar8 = FUN_26cf1ebc0(0x283,0);
        fVar19 = DAT_26d08d60c;
joined_r0x00026cf204fb:
        if (cVar8 == '\0') goto LAB_26cf20510;
      }
      else {
        if (*(char *)(DAT_26d15c080 + 0xa94) == '\0') {
          if ((*(char *)(DAT_26d15c080 + 0xaa4) != '\0') && ((param_6 & 0x800) == 0)) {
            uVar10 = 0x2000;
LAB_26cf20481:
            cVar8 = FUN_26cf1ebc0(uVar10,0);
            fVar19 = DAT_26d08d60c;
            goto joined_r0x00026cf204fb;
          }
        }
        else {
          cVar8 = FUN_26cf1ebc0(0x1000,0);
          lVar12 = 0x98;
          uVar10 = 0x2000;
LAB_26cf20090:
          fVar19 = DAT_26d08d600;
          if (*(char *)(lVar12 * 0x10 + 0x124 + lVar4) == '\0') {
            if ((param_6 & 0x800) == 0) goto joined_r0x00026cf204fb;
          }
          else if ((param_6 & 0x800) == 0) {
            if (cVar8 == '\0') goto LAB_26cf20481;
            goto LAB_26cf200c8;
          }
        }
LAB_26cf20510:
        fVar19 = DAT_26d08d59c;
      }
LAB_26cf200c8:
      fVar20 = DAT_26d08d59c;
      fVar18 = (float)FUN_26cf3e440(uVar9);
      fVar18 = fVar18 * fVar19;
      uVar16 = -(uint)(fVar20 <= param_2);
      param_2 = (float)((uint)param_2 & uVar16 | ~uVar16 & (uint)fVar20);
      goto LAB_26cf1ff14;
    }
LAB_26cf1ff10:
    fVar18 = 0.0;
  }
LAB_26cf1ff14:
  param_2 = param_2 * fVar18;
  if (uVar9 != 0) {
    param_2 = (float)((uint)param_2 ^ DAT_26d08d5b0);
  }
  if (((param_6 & 0x20) != 0) && (_DAT_26d08d618 < (float)(uVar15 - param_3))) {
    param_2 = param_2 / (float)(uVar15 - param_3);
  }
  if (bVar14 == 0) {
LAB_26cf20120:
    cVar8 = *(char *)(lVar4 + 0x1508);
  }
  else {
    if ((uVar15 <= *param_1) && (0.0 < param_2)) goto LAB_26cf1ff69;
    if (param_3 < *param_1) goto LAB_26cf20120;
    if (param_2 < 0.0) goto LAB_26cf1ff69;
    cVar8 = *(char *)(lVar4 + 0x1508);
  }
  if (cVar8 != '\0') {
LAB_26cf1ff69:
    *(undefined4 *)(lVar4 + 0x2630) = 0;
    *(undefined1 *)(lVar4 + 0x262d) = 0;
    return 0;
  }
  if (param_2 == 0.0) {
    if (*(char *)(lVar4 + 0x262d) == '\0') {
      return 0;
    }
  }
  else {
    *(float *)(lVar4 + 0x2630) = *(float *)(lVar4 + 0x2630) + param_2;
  }
  uVar9 = *param_1;
  if ((param_6 & 0x20) == 0) {
    *(undefined1 *)(lVar4 + 0x262d) = 0;
    iVar11 = (int)*(float *)(lVar4 + 0x2630);
    uVar16 = iVar11 + uVar9;
    fVar19 = *(float *)(lVar4 + 0x2630) - (float)iVar11;
  }
  else {
    fVar18 = (float)FUN_26cf362f0(uVar9,param_3,param_4,DAT_26d08d600);
    fVar19 = *(float *)(lVar4 + 0x2630);
    fVar20 = fVar18 + fVar19;
    uVar17 = (ulonglong)param_3;
    if (((0.0 < fVar20) && (uVar17 = param_4, param_3 != uVar15)) && (fVar20 < DAT_26d08d59c)) {
      fVar2 = DAT_26d08d600;
      if (DAT_26d08d600 <= (float)param_3) {
        fVar2 = (float)param_3;
      }
      fVar1 = DAT_26d08d600;
      if (DAT_26d08d600 <= (float)param_4) {
        fVar1 = (float)param_4;
      }
      fVar21 = fVar2;
      if (uVar15 < param_3) {
        fVar20 = DAT_26d08d59c - fVar20;
        fVar21 = fVar1;
        fVar1 = fVar2;
      }
      fVar20 = powf(fVar1 / fVar21,fVar20);
      uVar17 = (longlong)(fVar20 * fVar21);
    }
    fVar20 = DAT_26d08d600;
    uVar16 = (uint)uVar17;
    *(undefined1 *)(lVar4 + 0x262d) = 0;
    fVar20 = (float)FUN_26cf362f0(uVar17 & 0xffffffff,param_3,param_4,fVar20);
    fVar19 = fVar19 - (fVar20 - fVar18);
  }
  *(float *)(lVar4 + 0x2630) = fVar19;
  if (uVar9 == uVar16) {
    return 0;
  }
  if (!bVar3) goto LAB_26cf20309;
  if (bVar13 == 0) {
    uVar5 = uVar15;
    if (uVar16 < param_3) {
      if ((param_3 <= uVar15) && (uVar5 = param_3, uVar16 = param_3, param_3 < uVar9)) {
joined_r0x00026cf2058c:
        uVar5 = uVar15;
        if (param_2 <= 0.0) goto LAB_26cf20309;
      }
    }
    else if (uVar9 < uVar16) {
      if (param_2 < 0.0) {
        if (param_3 <= uVar15) {
          uVar5 = param_3;
        }
      }
      else if (uVar16 <= uVar15) goto LAB_26cf20309;
    }
    else if (uVar16 <= uVar15) goto joined_r0x00026cf2058c;
  }
  else {
    if (uVar16 < param_3) {
      uVar16 = (uVar16 - param_3) + 1 + uVar15;
      uVar5 = uVar16;
      if (uVar16 <= uVar15) goto LAB_26cf20300;
    }
    else if (uVar16 <= uVar15) goto LAB_26cf20309;
    uVar5 = (param_3 - uVar15) + -1 + uVar16;
  }
LAB_26cf20300:
  uVar16 = uVar5;
  if (uVar9 == uVar16) {
    return 0;
  }
LAB_26cf20309:
  *param_1 = uVar16;
  return 1;
}


/* Address: 26cf20660; Name: FUN_26cf20660; Status: ok */

float FUN_26cf20660(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  return (*(float *)(lVar1 + 0x118) - *(float *)(lVar1 + 0x28)) + *(float *)(lVar1 + 0x98);
}


/* Address: 26cf20690; Name: FUN_26cf20690; Status: ok */

float FUN_26cf20690(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  return (*(float *)(lVar1 + 0x11c) - *(float *)(lVar1 + 0x2c)) + *(float *)(lVar1 + 0x9c);
}


/* Address: 26cf206c0; Name: FUN_26cf206c0; Status: ok */

undefined4 FUN_26cf206c0(void)

{
  return *(undefined4 *)(DAT_26d15c080 + 4);
}


/* Address: 26cf206d0; Name: FUN_26cf206d0; Status: ok */

longlong FUN_26cf206d0(void)

{
  return DAT_26d15c080 + 0xbe0;
}


/* Address: 26cf206e0; Name: FUN_26cf206e0; Status: ok */

undefined4 FUN_26cf206e0(void)

{
  return *(undefined4 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0xa4);
}


/* Address: 26cf20700; Name: FUN_26cf20700; Status: ok */

undefined8 FUN_26cf20700(void)

{
  return *(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x30);
}


/* Address: 26cf20720; Name: FUN_26cf20720; Status: ok */

undefined8 FUN_26cf20720(uint param_1)

{
  float fVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (((*(char *)(DAT_26d15c080 + 0x108 + (longlong)(int)param_1) != '\0') &&
      (fVar1 = *(float *)(DAT_26d15c080 + 0xb8c + (longlong)(int)param_1 * 4), 0.0 <= fVar1)) &&
     (fVar1 == 0.0)) {
    uVar3 = (ulonglong)(param_1 + 0x90);
    uVar4 = param_1 + 0x290;
    if ((param_1 + 0x90 < 0x9b) || (uVar4 == 0x1000)) {
      if (((uVar4 & 0xf000) != 0) && (uVar3 = 0x97, uVar4 != 0x1000)) {
        if (uVar4 == 0x2000) {
          uVar3 = 0x98;
        }
        else {
          uVar3 = (ulonglong)((uVar4 != 0x4000) + 0x99);
        }
      }
    }
    else if ((param_1 & 0xffffdfff) == 0x1d70) {
      uVar3 = (ulonglong)((uVar4 != 0x2000) + 0x98);
    }
    else {
      if (uVar4 != 0x8000) goto LAB_26cf20796;
      uVar3 = 0x9a;
    }
    if (*(char *)(DAT_26d15c080 + 0x157c + uVar3 * 0xc) == '\0') {
LAB_26cf20796:
      uVar2 = FUN_26cf20800(0);
      return uVar2;
    }
  }
  return 0;
}


/* Address: 26cf20800; Name: FUN_26cf20800; Status: ok */

bool FUN_26cf20800(uint param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar7 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (((param_1 & 0xfffc005f) != 0) && (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0)) {
    (**(code **)(DAT_26d15c080 + 0x2808))(DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810));
  }
  if (((*(char *)(lVar7 + 0x1fd1) == '\0') || (*(char *)(lVar7 + 0x1fd0) == '\0')) ||
     ((param_1 & 0x800) != 0)) {
    if ((*(uint *)(lVar7 + 0x1e68) & 1) == 0) {
      return false;
    }
    if ((param_1 & 0x1000) != 0) {
      uVar9 = 0;
      if ((param_1 & 0x1c000) == 0) {
        uVar9 = *(uint *)(lVar7 + 0x116c);
      }
      param_1 = param_1 | *(uint *)(lVar7 + 0x116c) & 0xfffe3fff | uVar9;
    }
    if ((*(longlong *)(lVar7 + 0x1490) != lVar3) &&
       ((*(uint *)(lVar7 + 0x1e68) & 0x80) == 0 && (param_1 & 0x200) == 0)) {
      return false;
    }
    iVar1 = *(int *)(lVar7 + 0x1e60);
    if ((((param_1 & 0x80) == 0) && (iVar2 = *(int *)(lVar7 + 0x14fc), iVar2 != 0)) &&
       ((iVar2 != iVar1 &&
        ((*(char *)(lVar7 + 0x1509) == '\0' && (*(char *)(lVar7 + 0x150e) == '\0')))))) {
      if (iVar2 != *(int *)(lVar3 + 0x8c)) {
        return false;
      }
      if ((iVar1 != 0) && (*(int *)(lVar7 + 0x1510) != iVar1)) {
        return false;
      }
    }
    if (((((*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0) ||
          (lVar4 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0), lVar4 == 0)) ||
         (*(char *)(lVar4 + 0xcd) == '\0')) ||
        (lVar5 = *(longlong *)(lVar3 + 0x3c0), lVar4 == lVar5)) ||
       (((*(uint *)(lVar4 + 0x14) & 0x8000000) == 0 &&
        (((*(uint *)(lVar4 + 0x14) & 0x4000000) == 0 || ((param_1 & 0x20) != 0)))))) {
LAB_26cf20903:
      uVar9 = *(uint *)(lVar7 + 0x1e64);
    }
    else {
      lVar6 = *(longlong *)(lVar5 + 0x3c0);
      do {
        if (lVar4 == lVar6) goto LAB_26cf20903;
        lVar5 = *(longlong *)(lVar5 + 0x3b8);
        lVar6 = lVar5;
      } while (lVar5 != 0);
      uVar9 = *(uint *)(lVar7 + 0x1e64);
      if ((uVar9 & 0x2000) == 0) {
        return false;
      }
    }
    if (((uVar9 & 0x40) != 0) && ((param_1 & 0x400) == 0)) {
      return false;
    }
    if ((*(int *)(lVar3 + 0x8c) == iVar1) && (*(char *)(lVar3 + 0xce) != '\0')) {
      return false;
    }
    if (((((uVar9 & 0x4000) != 0) && (iVar1 != 0)) && ((param_1 & 0x100) == 0)) &&
       (*(int *)(lVar7 + 0x14e8) != iVar1)) {
      return false;
    }
  }
  else {
    iVar1 = *(int *)(DAT_26d15c080 + 0x1fd4);
    bVar10 = *(int *)(DAT_26d15c080 + 0x1e60) == iVar1;
    if (!bVar10 || iVar1 == 0) {
      return bVar10 && iVar1 != 0;
    }
    if (((*(byte *)(lVar7 + 0x1e64) & 0x40) != 0) && ((param_1 & 0x400) == 0)) {
      return false;
    }
    if ((param_1 & 0x1000) != 0) {
      uVar9 = 0;
      if ((param_1 & 0x1c000) == 0) {
        uVar9 = *(uint *)(lVar7 + 0x1170);
      }
      param_1 = param_1 | *(uint *)(lVar7 + 0x1170) & 0xfffe3fff | uVar9;
    }
  }
  if ((param_1 & 0x10000) == 0) {
    fVar11 = 0.0;
    if ((param_1 & 0x8000) != 0) {
      fVar11 = *(float *)(DAT_26d15c080 + 0x1164);
      goto LAB_26cf20af1;
    }
LAB_26cf20a4e:
    if ((param_1 & 0x2000) == 0) {
      return true;
    }
    uVar9 = *(uint *)(lVar7 + 0x1e60);
    if (uVar9 == 0) {
      uVar8 = 0x2000;
LAB_26cf20b16:
      fVar13 = *(float *)(lVar7 + 0x1e6c) - *(float *)(lVar3 + 0x128);
      fVar12 = *(float *)(lVar7 + 0x1e70) - *(float *)(lVar3 + 300);
      uVar9 = ~*(uint *)(*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ (uint)fVar13) & 0xff) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar9 ^ (byte)((uint)fVar13 >> 8)) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ (uint)fVar13 >> 0x10) & 0xff) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ (uint)fVar13 >> 0x18) & 0xff) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ (uint)fVar12) & 0xff) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar9 ^ (byte)((uint)fVar12 >> 8)) * 4);
      uVar9 = uVar9 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ (uint)fVar12 >> 0x10) & 0xff) * 4);
      uVar9 = ~(uVar9 >> 8 ^
               *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ (uint)fVar12 >> 0x18) & 0xff) * 4));
      goto LAB_26cf20bfc;
    }
    if (((param_1 & 0x20000) != 0) && (*(uint *)(lVar7 + 0x245c) != uVar9)) {
      *(undefined4 *)(lVar7 + 0x2460) = 0;
    }
    *(uint *)(lVar7 + 0x2458) = uVar9;
  }
  else {
    fVar11 = *(float *)(DAT_26d15c080 + 0x1168);
LAB_26cf20af1:
    if (fVar11 <= 0.0) goto LAB_26cf20a4e;
    uVar8 = param_1 & 0x2000;
    uVar9 = *(uint *)(lVar7 + 0x1e60);
    if (uVar9 == 0) goto LAB_26cf20b16;
LAB_26cf20bfc:
    if (((param_1 & 0x20000) != 0) && (*(uint *)(lVar7 + 0x245c) != uVar9)) {
      *(undefined4 *)(lVar7 + 0x2460) = 0;
    }
    *(uint *)(lVar7 + 0x2458) = uVar9;
    if (uVar8 == 0) goto LAB_26cf20c25;
  }
  if (*(uint *)(lVar7 + 0x2468) != uVar9) {
    return false;
  }
LAB_26cf20c25:
  return fVar11 < *(float *)(lVar7 + 0x2460) || fVar11 == *(float *)(lVar7 + 0x2460);
}


/* Address: 26cf20cc0; Name: FUN_26cf20cc0; Status: ok */

byte FUN_26cf20cc0(void)

{
  return *(byte *)(DAT_26d15c080 + 0x1e69) & 1;
}


/* Address: 26cf20ce0; Name: FUN_26cf20ce0; Status: ok */

/* WARNING: Type propagation algorithm not settling */

uint FUN_26cf20ce0(float *param_1,int param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  float fVar10;
  
  lVar3 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(longlong *)(DAT_26d15c080 + 0x1490) != lVar5) {
    return 0;
  }
  uVar9 = -(uint)(*(float *)(lVar5 + 0x268) <= *param_1);
  if (*(float *)(DAT_26d15c080 + 0x100) <
      (float)(~uVar9 & (uint)*(float *)(lVar5 + 0x268) | (uint)*param_1 & uVar9) -
      *(float *)(DAT_26d15c080 + 0xccc)) {
    return 0;
  }
  uVar9 = -(uint)(*(float *)(lVar5 + 0x26c) <= param_1[1]);
  if (*(float *)(DAT_26d15c080 + 0x104) <
      (float)(~uVar9 & *(uint *)(lVar5 + 0x26c) | (uint)param_1[1] & uVar9) -
      *(float *)(DAT_26d15c080 + 0xcd0)) {
    return 0;
  }
  fVar10 = param_1[2];
  if (*(float *)(lVar5 + 0x270) <= param_1[2]) {
    fVar10 = *(float *)(lVar5 + 0x270);
  }
  if (fVar10 + *(float *)(DAT_26d15c080 + 0xccc) <= *(float *)(DAT_26d15c080 + 0x100)) {
    return 0;
  }
  fVar10 = param_1[3];
  if (*(float *)(lVar5 + 0x274) <= param_1[3]) {
    fVar10 = *(float *)(lVar5 + 0x274);
  }
  if (fVar10 + *(float *)(DAT_26d15c080 + 0xcd0) <= *(float *)(DAT_26d15c080 + 0x104)) {
    return 0;
  }
  if (*(int *)(DAT_26d15c080 + 0x14e4) == 0) {
LAB_26cf20df8:
    iVar7 = *(int *)(DAT_26d15c080 + 0x14fc);
    if (iVar7 == 0) {
LAB_26cf20e1a:
      if (((((param_3 & 0x2000) == 0) && (*(longlong *)(DAT_26d15c080 + 0x1fd8) != 0)) &&
          (lVar8 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0), lVar8 != 0)) &&
         (*(char *)(lVar8 + 0xcd) != '\0')) goto LAB_26cf20e48;
    }
    else {
LAB_26cf20e03:
      if (param_2 != iVar7) {
        if ((*(char *)(DAT_26d15c080 + 0x1509) == '\0') &&
           (*(char *)(DAT_26d15c080 + 0x150e) == '\0')) {
          return 0;
        }
        goto LAB_26cf20e1a;
      }
      if ((((param_3 & 0x2000) != 0) || (*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0)) ||
         ((lVar8 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0), lVar8 == 0 ||
          (*(char *)(lVar8 + 0xcd) == '\0')))) goto LAB_26cf20f10;
LAB_26cf20e48:
      lVar5 = *(longlong *)(lVar5 + 0x3c0);
      if (lVar8 != lVar5) {
LAB_26cf20e54:
        if ((*(byte *)(lVar8 + 0x17) & 0xc) != 0) {
          lVar1 = *(longlong *)(lVar5 + 0x3c0);
          do {
            if (lVar1 == lVar8) goto LAB_26cf20eb0;
            lVar5 = *(longlong *)(lVar5 + 0x3b8);
            lVar1 = lVar5;
          } while (lVar5 != 0);
          goto LAB_26cf20ea0;
        }
      }
    }
LAB_26cf20eb0:
    if (param_2 == 0) {
      if ((param_3 & 0x40) == 0) goto LAB_26cf20ebb;
      goto LAB_26cf20ea0;
    }
  }
  else {
    if (*(int *)(DAT_26d15c080 + 0x14e4) != param_2) {
      if (*(char *)(DAT_26d15c080 + 0x14f8) == '\0') {
        return 0;
      }
      goto LAB_26cf20df8;
    }
    iVar7 = *(int *)(DAT_26d15c080 + 0x14fc);
    if (iVar7 != 0) goto LAB_26cf20e03;
    if ((((param_3 & 0x2000) == 0) && (*(longlong *)(DAT_26d15c080 + 0x1fd8) != 0)) &&
       ((lVar8 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0), lVar8 != 0 &&
        ((*(char *)(lVar8 + 0xcd) != '\0' && (lVar5 = *(longlong *)(lVar5 + 0x3c0), lVar8 != lVar5))
        )))) goto LAB_26cf20e54;
  }
LAB_26cf20f10:
  if (((*(char *)(DAT_26d15c080 + 0x2200) != '\0') && (*(int *)(DAT_26d15c080 + 0x221c) == param_2))
     && ((*(byte *)(DAT_26d15c080 + 0x2204) & 2) == 0)) {
    return 0;
  }
  *(int *)(DAT_26d15c080 + 0x14e4) = param_2;
  *(undefined1 *)(lVar3 + 0x14f8) = 0;
  if (*(int *)(lVar3 + 0x14e8) == param_2) {
    if ((param_3 & 0x4000) != 0) {
      *(undefined1 *)(lVar3 + 0x14f8) = 1;
    }
  }
  else {
    *(undefined8 *)(lVar3 + 0x14f0) = 0;
    if ((param_3 & 0x4000) != 0) {
      *(undefined1 *)(lVar3 + 0x14f8) = 1;
      return 0;
    }
  }
  if ((*(int *)(lVar3 + 0x1e60) == param_2) && ((*(byte *)(lVar3 + 0x1e69) & 4) != 0)) {
    if (param_2 != iVar7) {
      cVar4 = FUN_26cf20800(0x11000);
      if (cVar4 == '\0') {
        uVar2 = param_3 & 0x40;
        param_3 = param_3 & 0xffffffff;
        if (uVar2 == 0) goto LAB_26cf20ebb;
        iVar7 = *(int *)(lVar3 + 0x14fc);
      }
      else {
        uVar6 = FUN_26cf28090(*(undefined4 *)(lVar3 + 0x1eac));
        FUN_26cf0ae60(&DAT_26d13c1d0,uVar6);
        uVar2 = param_3 & 0x40;
        param_3 = param_3 & 0xffffffff;
        if (uVar2 == 0) {
LAB_26cf20ebb:
          uVar9 = (uint)(param_3 >> 0xf) & 1;
          if (*(char *)(lVar3 + 0x1fd1) == '\0') {
            uVar9 = 1;
          }
          return uVar9;
        }
        iVar7 = *(int *)(lVar3 + 0x14fc);
      }
      goto joined_r0x00026cf210ea;
    }
    if ((param_3 & 0x40) == 0) goto LAB_26cf20ebb;
  }
  else {
    if ((param_3 & 0x40) == 0) goto LAB_26cf20ebb;
joined_r0x00026cf210ea:
    if (iVar7 != param_2) goto LAB_26cf20ea0;
  }
  FUN_26cf139d0(0,0);
LAB_26cf20ea0:
  *(undefined1 *)(lVar3 + 0x14f9) = 1;
  return 0;
}


/* Address: 26cf21100; Name: FUN_26cf21100; Status: ok */

void FUN_26cf21100(longlong param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = DAT_26d15c080;
  if ((*(uint *)(param_1 + 0x14) & 0x10000) == 0) {
    if ((((*(longlong *)(param_1 + 0x3c0) == param_1) ||
         ((*(uint *)(param_1 + 0x14) & 0x4000000) != 0)) || (*(int *)(param_1 + 0x3f0) == 0)) ||
       (param_2 != '\0')) {
      uVar2 = *(undefined4 *)(param_1 + 0x428);
      iVar3 = *(int *)(DAT_26d15c080 + 0x1fe4);
      *(undefined4 *)(DAT_26d15c080 + 0x1fd4) = 0;
      FUN_26cf2bfc0(uVar2);
      lVar4 = *(longlong *)(lVar5 + 0x1fd8);
      *(undefined4 *)(lVar4 + 0x3f0 + (longlong)iVar3 * 4) = 0;
      *(undefined1 (*) [16])(lVar4 + 0x3f8 + (longlong)iVar3 * 0x10) = (undefined1  [16])0x0;
      lVar4 = DAT_26d15c080;
      *(undefined8 *)
       (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3d8) + 0x418 +
       (longlong)*(int *)(DAT_26d15c080 + 0x1fe4) * 8) = 0x7f7fffff7f7fffff;
      *(undefined2 *)(lVar5 + 0x203a) = 1;
      cVar1 = *(char *)(lVar4 + 0x2079);
      *(undefined4 *)(lVar5 + 0x2048) = 0;
      if (cVar1 != '\0') {
        *(char *)(lVar4 + 0x2039) = cVar1;
        return;
      }
      *(undefined1 *)(lVar4 + 0x2039) = *(undefined1 *)(lVar4 + 0x203a);
      return;
    }
    *(int *)(DAT_26d15c080 + 0x1fd4) = *(int *)(param_1 + 0x3f0);
  }
  else {
    *(undefined4 *)(DAT_26d15c080 + 0x1fd4) = 0;
  }
  FUN_26cf2bfc0(*(undefined4 *)(param_1 + 0x428));
  return;
}


/* Address: 26cf21240; Name: FUN_26cf21240; Status: ok */

void FUN_26cf21240(int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int *piVar7;
  int iVar8;
  
  lVar6 = DAT_26d15c080;
  iVar8 = *(int *)(DAT_26d15c080 + 0x1f30);
  if (iVar8 < param_1) {
    param_1 = iVar8;
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling PopStyleColor() too many times!");
      iVar8 = *(int *)(lVar6 + 0x1f30);
      param_1 = iVar8;
    }
  }
  if (0 < param_1) {
    lVar4 = *(longlong *)(lVar6 + 0x1f38);
    piVar7 = (int *)(lVar4 + -0x14 + (longlong)iVar8 * 0x14);
    do {
      iVar3 = *piVar7;
      piVar1 = piVar7 + 1;
      uVar5 = *(undefined8 *)(piVar7 + 3);
      piVar7 = piVar7 + -5;
      puVar2 = (undefined8 *)((longlong)iVar3 * 0x10 + 0xd90 + lVar6);
      *puVar2 = *(undefined8 *)piVar1;
      puVar2[1] = uVar5;
    } while ((int *)(lVar4 + -0x28 + (longlong)iVar8 * 0x14 + (ulonglong)(param_1 - 1) * -0x14) !=
             piVar7);
    *(int *)(lVar6 + 0x1f30) = iVar8 - param_1;
  }
  return;
}


/* Address: 26cf21300; Name: FUN_26cf21300; Status: ok */

void FUN_26cf21300(void)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  int *piVar8;
  uint uVar9;
  
  lVar7 = DAT_26d15c080;
  if ((int)*(uint *)(DAT_26d15c080 + 0x1f30) < 1) {
    if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
      return;
    }
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PopStyleColor() too many times!");
    uVar9 = *(uint *)(lVar7 + 0x1f30);
    uVar3 = uVar9;
    if ((int)uVar9 < 1) {
      return;
    }
  }
  else {
    uVar9 = 1;
    uVar3 = *(uint *)(DAT_26d15c080 + 0x1f30);
  }
  lVar5 = *(longlong *)(lVar7 + 0x1f38);
  piVar8 = (int *)(lVar5 + -0x14 + (ulonglong)uVar3 * 0x14);
  do {
    iVar4 = *piVar8;
    piVar1 = piVar8 + 1;
    uVar6 = *(undefined8 *)(piVar8 + 3);
    piVar8 = piVar8 + -5;
    puVar2 = (undefined8 *)((longlong)iVar4 * 0x10 + 0xd90 + lVar7);
    *puVar2 = *(undefined8 *)piVar1;
    puVar2[1] = uVar6;
  } while ((int *)(lVar5 + -0x28 + (ulonglong)uVar3 * 0x14 + (ulonglong)(uVar9 - 1) * -0x14) !=
           piVar8);
  *(uint *)(lVar7 + 0x1f30) = uVar3 - uVar9;
  return;
}


/* Address: 26cf213e0; Name: FUN_26cf213e0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf21462) */

void FUN_26cf213e0(float param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  void *_Dst;
  int iVar5;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar1 = *(int *)(lVar2 + 0x1f8);
  if (iVar1 == *(int *)(lVar2 + 0x1fc)) {
    if (iVar1 == 0) {
      iVar4 = 8;
    }
    else {
      iVar5 = iVar1 / 2 + iVar1;
      iVar4 = iVar1 + 1;
      if (iVar1 + 1 <= iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 <= iVar1) goto LAB_26cf21403;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x200) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x200),(longlong)*(int *)(lVar2 + 0x1f8) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x200),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x200) = _Dst;
    iVar1 = *(int *)(lVar2 + 0x1f8);
    *(int *)(lVar2 + 0x1fc) = iVar4;
  }
  else {
LAB_26cf21403:
    _Dst = *(void **)(lVar2 + 0x200);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 4) = *(undefined4 *)(lVar2 + 0x1e8);
  *(int *)(lVar2 + 0x1f8) = *(int *)(lVar2 + 0x1f8) + 1;
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar2 + 0x1ec);
  }
  *(float *)(lVar2 + 0x1e8) = param_1;
  *(uint *)(lVar3 + 0x1e28) = *(uint *)(lVar3 + 0x1e28) & 0xfffffffe;
  return;
}


/* Address: 26cf21540; Name: FUN_26cf21540; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf21602) */

void FUN_26cf21540(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  longlong lVar7;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  lVar4 = DAT_26d15c080;
  lVar7 = (longlong)param_1;
  if (((&DAT_26d0909e1)[lVar7 * 4] != '\b') || ((&DAT_26d0909e0)[lVar7 * 4] != '\x02')) {
    if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00026cf21585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PushStyleVar() variant with wrong type!");
    return;
  }
  puVar1 = (undefined8 *)
           (DAT_26d15c080 + 0xc58 + (ulonglong)*(ushort *)(&DAT_26d0909e2 + lVar7 * 4));
  uVar3 = *puVar1;
  uStack_14 = (undefined4)uVar3;
  uStack_10 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = *(int *)(DAT_26d15c080 + 8000);
  if (iVar2 == *(int *)(DAT_26d15c080 + 0x1f44)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar6 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 <= iVar2) goto LAB_26cf215b9;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0xc,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x1f48) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x1f48),(longlong)*(int *)(lVar4 + 8000) * 0xc);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x1f48),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x1f48) = _Dst;
    iVar2 = *(int *)(lVar4 + 8000);
    *(int *)(lVar4 + 0x1f44) = iVar5;
  }
  else {
LAB_26cf215b9:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f48);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar2 * 0xc) = CONCAT44(uStack_14,param_1);
  *(undefined4 *)((longlong)_Dst + (longlong)iVar2 * 0xc + 8) = uStack_10;
  *(int *)(lVar4 + 8000) = *(int *)(lVar4 + 8000) + 1;
  *(undefined4 *)puVar1 = param_2;
  return;
}


/* Address: 26cf216e0; Name: FUN_26cf216e0; Status: ok */

void FUN_26cf216e0(char *param_1)

{
  longlong lVar1;
  char *pcVar2;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return;
  }
  pcVar2 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar2 != '\0') {
      if (((*pcVar2 == '#') && (pcVar2[1] == '#')) ||
         (pcVar2 = pcVar2 + 1, pcVar2 == (char *)0xffffffffffffffff)) break;
    }
  }
  FUN_26cf29360(0,param_1,pcVar2,0);
  return;
}


/* Address: 26cf21740; Name: FUN_26cf21740; Status: ok */

void FUN_26cf21740(float param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  *(undefined1 *)(lVar1 + 0x159) = 1;
  *(float *)(lVar1 + 0x118) = (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + param_1;
  return;
}


/* Address: 26cf21780; Name: FUN_26cf21780; Status: ok */

void FUN_26cf21780(float param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  *(undefined1 *)(lVar1 + 0x159) = 1;
  *(float *)(lVar1 + 0x11c) = (*(float *)(lVar1 + 0x2c) - *(float *)(lVar1 + 0x9c)) + param_1;
  return;
}


/* Address: 26cf217c0; Name: FUN_26cf217c0; Status: ok */

void FUN_26cf217c0(longlong param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_3 != 0) && (((int)(char)*(byte *)(param_1 + 0xf2) & param_3) == 0)) {
    return;
  }
  *(byte *)(param_1 + 0xf2) = *(byte *)(param_1 + 0xf2) & 0xf1;
  if ((((*(uint *)(param_1 + 0x14) & 0x1000000) == 0) || (*(char *)(param_1 + 0xd3) != '\0')) ||
     ((*(byte *)(param_1 + 0x18) & 0x40) != 0)) {
    *(char *)(param_1 + 0xe8) = (*param_2 <= 0.0) * '\x02';
    *(char *)(param_1 + 0xe9) = (param_2[1] <= 0.0) * '\x02';
  }
  fVar1 = *(float *)(param_1 + 0x38);
  fVar2 = *(float *)(param_1 + 0x3c);
  if (*param_2 <= 0.0) {
    fVar3 = param_2[1];
    *(undefined1 *)(param_1 + 0xea) = 0;
    fVar4 = fVar1;
  }
  else {
    fVar3 = param_2[1];
    fVar4 = (float)(int)*param_2;
    *(float *)(param_1 + 0x38) = fVar4;
  }
  if (0.0 < fVar3) {
    *(float *)(param_1 + 0x3c) = (float)(int)fVar3;
    fVar3 = (float)(int)fVar3;
  }
  else {
    *(undefined1 *)(param_1 + 0xea) = 0;
    fVar3 = fVar2;
  }
  if (((fVar2 != fVar3) || (fVar1 != fVar4)) &&
     (((*(uint *)(param_1 + 0x14) & 0x100) == 0 && (*(float *)(DAT_26d15c080 + 0x270c) <= 0.0)))) {
    *(undefined4 *)(DAT_26d15c080 + 0x270c) = *(undefined4 *)(DAT_26d15c080 + 0x44);
    return;
  }
  return;
}


/* Address: 26cf21910; Name: FUN_26cf21910; Status: ok */

void FUN_26cf21910(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  
  lVar4 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if ((param_2 != 0) && (((int)(char)*(byte *)(lVar3 + 0xf2) & param_2) == 0)) {
    return;
  }
  *(byte *)(lVar3 + 0xf2) = *(byte *)(lVar3 + 0xf2) & 0xf1;
  if ((((*(uint *)(lVar3 + 0x14) & 0x1000000) == 0) || (*(char *)(lVar3 + 0xd3) != '\0')) ||
     ((*(byte *)(lVar3 + 0x18) & 0x40) != 0)) {
    *(char *)(lVar3 + 0xe8) = (*param_1 <= 0.0) * '\x02';
    *(char *)(lVar3 + 0xe9) = (param_1[1] <= 0.0) * '\x02';
  }
  fVar1 = *(float *)(lVar3 + 0x38);
  fVar2 = *(float *)(lVar3 + 0x3c);
  if (*param_1 <= 0.0) {
    fVar5 = param_1[1];
    *(undefined1 *)(lVar3 + 0xea) = 0;
    fVar6 = fVar1;
  }
  else {
    fVar5 = param_1[1];
    fVar6 = (float)(int)*param_1;
    *(float *)(lVar3 + 0x38) = fVar6;
  }
  if (0.0 < fVar5) {
    *(float *)(lVar3 + 0x3c) = (float)(int)fVar5;
    fVar5 = (float)(int)fVar5;
  }
  else {
    *(undefined1 *)(lVar3 + 0xea) = 0;
    fVar5 = fVar2;
  }
  if (((fVar2 != fVar5) || (fVar1 != fVar6)) &&
     (((*(uint *)(lVar3 + 0x14) & 0x100) == 0 && (*(float *)(lVar4 + 0x270c) <= 0.0)))) {
    *(undefined4 *)(lVar4 + 0x270c) = *(undefined4 *)(lVar4 + 0x44);
    return;
  }
  return;
}


/* Address: 26cf21a60; Name: FUN_26cf21a60; Status: ok */

undefined4
FUN_26cf21a60(undefined8 *param_1,int param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5,uint param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined8 local_30;
  
  lVar6 = DAT_26d15c080;
  iVar3 = *(int *)(DAT_26d15c080 + 0x25a0);
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (iVar3 != param_2) {
    FUN_26cf139d0(0,0,param_4);
  }
  uVar5 = *(undefined8 *)(lVar4 + 0x118);
  *(undefined8 *)(lVar4 + 0x118) = *param_1;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(uint *)(lVar6 + 0x1e64) = *(uint *)(lVar6 + 0x1e64) | 0x20;
  local_30 = CONCAT44((float)((ulonglong)uVar2 >> 0x20) - (float)((ulonglong)uVar1 >> 0x20),
                      (float)uVar2 - (float)uVar1);
  uVar8 = FUN_26cf0cbc0(param_3,0,param_4,param_5,&local_30,param_6 | 0x8001000,param_7,param_8);
  lVar7 = DAT_26d15c080;
  if (param_2 == *(int *)(DAT_26d15c080 + 0x14fc)) {
    *(int *)(DAT_26d15c080 + 0x1500) = param_2;
  }
  if (param_2 == *(int *)(lVar7 + 0x152c)) {
    *(undefined1 *)(lVar7 + 0x1535) = 1;
  }
  if (iVar3 != param_2) {
    *(int *)(lVar6 + 0x25a0) = *(int *)(lVar6 + 0x14fc);
  }
  if (param_2 != *(int *)(lVar6 + 0x14fc)) {
    *(undefined4 *)(lVar6 + 0x25a0) = 0;
  }
  *(undefined8 *)(lVar4 + 0x118) = uVar5;
  return uVar8;
}


/* Address: 26cf21ba0; Name: FUN_26cf21ba0; Status: ok */

undefined8 FUN_26cf21ba0(uint param_1,uint param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  short sVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  lVar4 = DAT_26d15c080;
  if ((*(char *)(DAT_26d15c080 + 0x2201) == '\0') && (*(char *)(DAT_26d15c080 + 0x2202) == '\0')) {
    if ((((param_1 & 2) == 0) || (lVar11 = *(longlong *)(DAT_26d15c080 + 0x2640), lVar11 == 0)) ||
       (cVar8 = '\0', *(char *)(lVar11 + 0xcc) == '\0')) {
      sVar10 = *(short *)(DAT_26d15c080 + 0x263e);
      pcVar9 = "##Tooltip_%02d";
      goto LAB_26cf21ce7;
    }
  }
  else {
    uVar5 = *(uint *)(DAT_26d15c080 + 0x1eb0);
    if ((uVar5 & 1) == 0) {
      pfVar1 = (float *)(DAT_26d15c080 + 0xd80);
      pfVar2 = (float *)(DAT_26d15c080 + 0x104);
      pfVar3 = (float *)(DAT_26d15c080 + 0x100);
      if (*(int *)(DAT_26d15c080 + 0x118) == 1) {
        fVar12 = 0.0;
        uVar14 = DAT_26d08c3d8;
        fVar13 = DAT_26d08c450;
        uVar15 = DAT_26d08c480;
      }
      else {
        uVar14 = 0;
        fVar13 = DAT_26d08c454;
        uVar15 = 0;
        fVar12 = DAT_26d08c43c;
      }
      uVar5 = uVar5 | 1;
      *(undefined4 *)(DAT_26d15c080 + 0x1eb4) = 1;
      *(ulonglong *)(lVar4 + 0x1ec0) =
           CONCAT44(*pfVar1 * fVar13 + *pfVar2,fVar12 * *pfVar1 + *pfVar3);
      *(ulonglong *)(lVar4 + 0x1ec8) = CONCAT44(uVar15,uVar14);
    }
    fVar13 = DAT_26d08c458 * *(float *)(lVar4 + 0xddc);
    lVar11 = *(longlong *)(lVar4 + 0x2640);
    *(uint *)(lVar4 + 0x1eb0) = uVar5 | 0x40;
    *(float *)(lVar4 + 0x1f18) = fVar13;
    if ((lVar11 == 0) || (cVar8 = *(char *)(lVar11 + 0xcc), cVar8 == '\0')) {
      sVar10 = *(short *)(lVar4 + 0x263e);
      pcVar9 = "##Tooltip_DragDrop_%02d";
      goto LAB_26cf21ce7;
    }
  }
  iVar7 = *(uint *)(lVar4 + 0x1458) - 1;
  if (iVar7 < 0) {
LAB_26cf21d60:
    *(undefined1 *)(lVar11 + 0xeb) = 1;
    sVar10 = *(short *)(lVar4 + 0x263e);
    *(undefined1 *)(lVar11 + 0xd1) = 1;
    *(undefined1 *)(lVar11 + 0xd4) = 1;
    sVar10 = sVar10 + 1;
    *(short *)(lVar4 + 0x263e) = sVar10;
  }
  else {
    lVar6 = (ulonglong)*(uint *)(lVar4 + 0x1458) * 0x78 + *(longlong *)(lVar4 + 0x1460);
    while (*(longlong *)(lVar6 + -0x78) != lVar11) {
      lVar6 = lVar6 + -0x78;
      if (iVar7 == 0) goto LAB_26cf21d60;
      iVar7 = iVar7 + -1;
    }
    sVar10 = *(short *)(lVar4 + 0x263e);
  }
  pcVar9 = "##Tooltip_%02d";
  if (cVar8 != '\0') {
    pcVar9 = "##Tooltip_DragDrop_%02d";
  }
LAB_26cf21ce7:
  local_38 = (undefined1  [16])0x0;
  local_28 = (undefined1  [16])0x0;
  FUN_26ce84ff0(local_38,0x20,pcVar9,(int)sVar10);
  FUN_26cf45ea0(local_38,0,param_2 | 0x2030347);
  return 1;
}


/* Address: 26cf21dc0; Name: FUN_26cf21dc0; Status: ok */

uint FUN_26cf21dc0(undefined8 *param_1,int param_2,byte *param_3,char *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined1 uVar18;
  int iVar19;
  bool bVar20;
  uint uVar21;
  float fVar22;
  uint local_68;
  
  lVar5 = DAT_26d15c080;
  lVar10 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar10 + 0xce) = 1;
  if (*(int *)(lVar5 + 0x1e60) == param_2) {
    uVar12 = *(uint *)(lVar5 + 0x1e64);
  }
  else {
    uVar12 = *(uint *)(lVar5 + 0x1e20);
  }
  uVar13 = param_5 * 4 & 0x4000 | uVar12;
  uVar11 = (uint)((param_5 & 7) == 0) | param_5 | -(uint)((uVar12 & 0x20000) != 0) & 0x440000;
  if ((param_5 & 0x3f0) == 0) {
    uVar11 = uVar11 | (-(uint)((uVar12 & 8) == 0) & 0x10) + 0x10;
  }
  lVar4 = *(longlong *)(lVar5 + 0x1490);
  if ((((uVar11 & 0x800) == 0) || (lVar4 == 0)) ||
     (*(longlong *)(lVar4 + 0x3c0) != *(longlong *)(lVar10 + 0x3c0))) {
    cVar7 = FUN_26cf20ce0(param_1,param_2,uVar13);
    uVar13 = (uint)*(byte *)(lVar5 + 0x2200);
    if (*(byte *)(lVar5 + 0x2200) != 0) {
      if ((uVar11 & 0x200) == 0) {
        if ((param_2 == *(int *)(lVar5 + 0x2288)) && ((*(byte *)(lVar5 + 0x227d) & 0x20) != 0)) {
          uVar13 = 0;
LAB_26cf22437:
          iVar9 = 0;
          if ((uVar11 & 0x200000) == 0) {
            iVar9 = param_2;
          }
          goto LAB_26cf21fa0;
        }
      }
      else {
        if ((*(byte *)(lVar5 + 0x2204) & 4) == 0) {
          bVar14 = 0;
          goto LAB_26cf22453;
        }
        if (param_2 == *(int *)(lVar5 + 0x2288)) {
          uVar13 = 0;
          bVar14 = 0;
          goto LAB_26cf21f60;
        }
      }
      uVar13 = 0;
    }
LAB_26cf21eb9:
    iVar9 = 0;
    if ((uVar11 & 0x200000) == 0) {
      iVar9 = param_2;
    }
    bVar14 = 0;
    if (cVar7 != '\0') goto LAB_26cf21fa0;
LAB_26cf21ed1:
    if ((uVar12 & 0x40) != 0) goto LAB_26cf22040;
LAB_26cf21ede:
    if (((*(int *)(lVar5 + 0x1fd4) == param_2) && (*(char *)(lVar5 + 0x1fd0) != '\0')) &&
       (*(char *)(lVar5 + 0x1fd1) != '\0')) {
      bVar14 = (byte)(uVar11 >> 0x13) & 1 ^ 1 | bVar14;
    }
    if (*(int *)(lVar5 + 0x1ff0) != param_2) {
      if (param_2 != *(int *)(lVar5 + 0x14fc)) {
        cVar7 = '\0';
        bVar14 = bVar14 | *(int *)(lVar5 + 0x2010) == param_2;
        goto LAB_26cf21f15;
      }
      goto LAB_26cf22050;
    }
    if (*(int *)(lVar5 + 0x1ff4) != param_2) {
      bVar20 = *(int *)(lVar5 + 0x1fec) == param_2;
      if ((uVar12 & 8) != 0) {
        fVar1 = *(float *)((ulonglong)((-(uint)(*(char *)(lVar5 + 0x71) == '\0') & 2) + 0x7b) * 0x10
                           + 0x128 + DAT_26d15c080);
        uVar21 = -(uint)(*(float *)(DAT_26d15c080 + 0x1e8) < *(float *)(DAT_26d15c080 + 0x1f8));
        fVar22 = (float)(~uVar21 & (uint)*(float *)(DAT_26d15c080 + 0x1e8) |
                        (uint)*(float *)(DAT_26d15c080 + 0x1f8) & uVar21);
        uVar21 = -(uint)(fVar22 < fVar1);
        fVar1 = (float)(~uVar21 & (uint)fVar22 | (uint)fVar1 & uVar21);
        if (fVar1 == 0.0) goto LAB_26cf22250;
        fVar22 = fVar1 - *(float *)(lVar5 + 0x40);
        if (fVar22 < fVar1) {
          fVar2 = *(float *)(lVar5 + 0x98);
          fVar3 = *(float *)(lVar5 + 0x94);
          if (fVar2 <= 0.0) {
            if ((fVar22 < fVar3) && (fVar3 <= fVar1)) goto LAB_26cf22250;
          }
          else {
            if (fVar22 < fVar3) {
              if (fVar1 < fVar3) goto LAB_26cf221a2;
              iVar19 = -1;
            }
            else {
              iVar19 = (int)((fVar22 - fVar3) / fVar2);
            }
            bVar20 = bVar20 || iVar19 < (int)((fVar1 - fVar3) / fVar2);
          }
        }
      }
LAB_26cf221a2:
      if (!bVar20) {
        if (param_2 != *(int *)(lVar5 + 0x14fc)) {
          bVar14 = bVar14 | *(int *)(lVar5 + 0x2010) == param_2;
          cVar7 = '\0';
          goto LAB_26cf21f15;
        }
        goto LAB_26cf22050;
      }
    }
LAB_26cf22250:
    FUN_26cf139d0(param_2,lVar10);
    *(undefined4 *)(lVar5 + 0x151c) = *(undefined4 *)(lVar5 + 0x2028);
    if ((uVar11 & 0x40000) == 0) {
      if ((*(byte *)(lVar5 + 0x1ff8) & 0x10) == 0) {
        FUN_26cf0ad40(param_2,lVar10);
        goto LAB_26cf2297e;
      }
LAB_26cf2229a:
      *(undefined1 *)(lVar5 + 0x150e) = 1;
      iVar19 = *(int *)(lVar5 + 0x14fc);
    }
    else {
LAB_26cf2297e:
      if ((*(byte *)(lVar5 + 0x1ff8) & 0x10) != 0) goto LAB_26cf2229a;
      iVar19 = *(int *)(lVar5 + 0x14fc);
    }
    if (param_2 != iVar19) {
      uVar13 = 1;
      cVar7 = '\0';
      bVar14 = bVar14 | *(int *)(lVar5 + 0x2010) == param_2;
      goto LAB_26cf21f15;
    }
    uVar13 = 1;
    if (*(int *)(lVar5 + 0x151c) == 1) goto LAB_26cf226c3;
    if (*(int *)(lVar5 + 0x151c) - 2U < 2) {
      cVar7 = '\x01';
      if (param_2 != *(int *)(lVar5 + 0x1ff0)) {
        FUN_26cf1f380();
        goto LAB_26cf222cf;
      }
    }
    else {
LAB_26cf222cf:
      cVar7 = '\0';
    }
LAB_26cf222e0:
    *(undefined1 *)(lVar5 + 0x150b) = 1;
    uVar13 = 1;
  }
  else {
    *(longlong *)(lVar5 + 0x1490) = lVar10;
    cVar7 = FUN_26cf20ce0(param_1,param_2,uVar13);
    bVar14 = *(byte *)(lVar5 + 0x2200);
    uVar13 = (uint)bVar14;
    if (bVar14 == 0) {
LAB_26cf22494:
      *(longlong *)(lVar5 + 0x1490) = lVar4;
      goto LAB_26cf21eb9;
    }
    if ((uVar11 & 0x200) != 0) {
      if ((*(byte *)(lVar5 + 0x2204) & 4) == 0) {
LAB_26cf22453:
        uVar13 = FUN_26cf20800(0x80);
        lVar6 = DAT_26d15c080;
        cVar8 = (char)uVar13;
        if (cVar8 != '\0') {
          *(int *)(DAT_26d15c080 + 0x14e4) = param_2;
          *(undefined1 *)(lVar6 + 0x14f8) = 0;
          if ((param_2 != 0) && (param_2 != *(int *)(lVar6 + 0x14e8))) {
            *(undefined8 *)(lVar6 + 0x14f0) = 0;
          }
          cVar7 = cVar8;
          if ((DAT_26d08da48 < *(float *)(lVar5 + 0x14f0) - *(float *)(lVar5 + 0x40)) ||
             (*(float *)(lVar5 + 0x14f0) < DAT_26d08da48)) {
            uVar13 = 0;
          }
          else {
            *(int *)(lVar5 + 0x2290) = param_2;
            FUN_26cf0bf60(lVar10);
            uVar13 = uVar13 & 0xff;
          }
        }
        if (*(int *)(lVar5 + 0x2288) == param_2) goto LAB_26cf21f60;
      }
      else {
        if (param_2 != *(int *)(lVar5 + 0x2288)) goto LAB_26cf229c5;
        uVar13 = 0;
LAB_26cf21f60:
        if ((*(byte *)(lVar5 + 0x227d) & 0x20) != 0) {
          if (bVar14 == 0) goto LAB_26cf22437;
          goto LAB_26cf21f7d;
        }
      }
      if (bVar14 == 0) goto LAB_26cf21eb9;
      goto LAB_26cf22494;
    }
    if ((param_2 != *(int *)(lVar5 + 0x2288)) || ((*(byte *)(lVar5 + 0x227d) & 0x20) == 0)) {
LAB_26cf229c5:
      uVar13 = 0;
      goto LAB_26cf22494;
    }
    uVar13 = 0;
LAB_26cf21f7d:
    *(longlong *)(lVar5 + 0x1490) = lVar4;
    iVar9 = 0;
    if ((uVar11 & 0x200000) == 0) {
      iVar9 = param_2;
    }
LAB_26cf21fa0:
    lVar4 = DAT_26d15c080;
    if ((uVar11 & 1) == 0) {
LAB_26cf21fa9:
      uVar17 = 0xffffffff;
      uVar21 = 0xffffffff;
    }
    else {
      if (((*(char *)(DAT_26d15c080 + 0x108) == '\0') || (*(float *)(DAT_26d15c080 + 0xb8c) < 0.0))
         || (*(float *)(DAT_26d15c080 + 0xb8c) != 0.0)) {
        uVar21 = 0xffffffff;
      }
      else {
        cVar7 = FUN_26cf1ebc0(0x290);
        uVar13 = uVar13 & 0xff;
        if (cVar7 == '\0') goto LAB_26cf21fa9;
        uVar21 = 0;
      }
      uVar17 = 0xffffffff;
      if (*(char *)(lVar4 + 0xb4e) != '\0') {
        bVar14 = FUN_26cf1ebc0(0x290);
        uVar13 = uVar13 & 0xff;
        uVar17 = (ulonglong)(bVar14 - 1);
      }
    }
    lVar4 = DAT_26d15c080;
    if ((uVar11 & 2) != 0) {
      if (((*(char *)(DAT_26d15c080 + 0x109) != '\0') && (0.0 <= *(float *)(DAT_26d15c080 + 0xb90)))
         && (*(float *)(DAT_26d15c080 + 0xb90) == 0.0)) {
        cVar7 = FUN_26cf1ebc0(0x291);
        uVar13 = uVar13 & 0xff;
        if ((uVar21 == 0xffffffff) && (cVar7 != '\0')) {
          uVar21 = 1;
        }
      }
      if (*(char *)(lVar4 + 0xb4f) != '\0') {
        cVar7 = FUN_26cf1ebc0(0x291);
        uVar13 = uVar13 & 0xff;
        if (((int)uVar17 == -1) && (cVar7 != '\0')) {
          uVar17 = 1;
        }
      }
    }
    lVar4 = DAT_26d15c080;
    if ((uVar11 & 4) == 0) {
LAB_26cf21fc7:
      if ((uVar11 & 0x10000) == 0) {
LAB_26cf220a8:
        if (uVar21 != 0xffffffff) goto LAB_26cf220b9;
        if ((uVar11 & 0x80) != 0) goto LAB_26cf22108;
        goto LAB_26cf22378;
      }
LAB_26cf21fd3:
      if (((*(char *)(lVar5 + 0x11c) == '\0') && (*(char *)(lVar5 + 0x11d) == '\0')) &&
         (*(char *)(lVar5 + 0x11e) == '\0')) goto LAB_26cf220a8;
LAB_26cf22000:
      bVar14 = 1;
      if ((char)uVar13 == '\0') goto LAB_26cf21ed1;
    }
    else {
      if (((*(char *)(DAT_26d15c080 + 0x10a) == '\0') || (*(float *)(DAT_26d15c080 + 0xb94) < 0.0))
         || (*(float *)(DAT_26d15c080 + 0xb94) != 0.0)) {
LAB_26cf22590:
        if (*(char *)(lVar4 + 0xb50) != '\0') {
LAB_26cf2259e:
          cVar7 = FUN_26cf1ebc0(0x292);
          uVar13 = uVar13 & 0xff;
          if (((int)uVar17 == -1) && (cVar7 != '\0')) {
            uVar17 = 2;
          }
        }
        goto LAB_26cf21fc7;
      }
      cVar7 = FUN_26cf1ebc0(0x292);
      uVar13 = uVar13 & 0xff;
      if ((uVar21 != 0xffffffff) || (cVar7 == '\0')) goto LAB_26cf22590;
      if (*(char *)(lVar4 + 0xb50) != '\0') {
        uVar21 = 2;
        goto LAB_26cf2259e;
      }
      if ((uVar11 & 0x10000) != 0) {
        uVar21 = 2;
        goto LAB_26cf21fd3;
      }
      uVar21 = 2;
LAB_26cf220b9:
      bVar14 = (byte)uVar13;
      if (*(int *)(lVar5 + 0x14fc) == param_2) {
        if (((uVar11 & 0x80) != 0) && ((int)uVar17 != -1)) {
LAB_26cf22112:
          if ((uVar12 & 8) == 0) {
            bVar14 = 1;
          }
          else {
            bVar14 = bVar14 | *(float *)(lVar5 + 0xba0 + uVar17 * 4) < *(float *)(lVar5 + 0x94);
          }
          if ((uVar11 & 0x40000) == 0) {
            FUN_26cf0ad40(param_2);
          }
          FUN_26cf139d0(0);
          uVar13 = (uint)bVar14;
          goto LAB_26cf22378;
        }
      }
      else {
        if ((uVar11 & 0x100000) == 0) {
          FUN_26cf13c30(uVar21 + 0x290,param_2,0);
          uVar13 = uVar13 & 0xff;
        }
        uVar18 = (undefined1)uVar21;
        uVar16 = uVar13;
        if ((uVar11 & 0x60) != 0) {
          FUN_26cf139d0(param_2);
          uVar16 = uVar13 & 0xff;
          *(undefined1 *)(lVar5 + 0x150f) = uVar18;
          if ((uVar11 & 0x40000) == 0) {
            FUN_26cf0ad40(param_2);
            FUN_26cf0bf60(lVar10);
            uVar16 = uVar13 & 0xff;
          }
          else if ((uVar11 & 0x400000) == 0) {
            FUN_26cf0bf60(lVar10);
            uVar16 = uVar13 & 0xff;
          }
        }
        if (((uVar11 & 0x10) != 0) ||
           (((uVar11 & 0x100) != 0 && (*(short *)(lVar5 + 0xb3a + (ulonglong)uVar21 * 2) == 2)))) {
          if ((uVar11 & 0x20000) == 0) {
            FUN_26cf139d0(param_2);
          }
          else {
            FUN_26cf1f380();
          }
          *(undefined1 *)(lVar5 + 0x150f) = uVar18;
          if ((uVar11 & 0x40000) == 0) {
            FUN_26cf0ad40(param_2);
            FUN_26cf0bf60(lVar10);
          }
          else if ((uVar11 & 0x400000) == 0) {
            FUN_26cf0bf60(lVar10);
          }
          uVar16 = 1;
        }
        uVar13 = uVar16;
        if ((uVar11 & 0x80) != 0) {
          if ((uVar11 & 0x20000) == 0) {
            FUN_26cf139d0(param_2);
            uVar16 = uVar16 & 0xff;
          }
          *(undefined1 *)(lVar5 + 0x150f) = uVar18;
          uVar13 = uVar16;
LAB_26cf22108:
          bVar14 = (byte)uVar13;
          if ((int)uVar17 != -1) goto LAB_26cf22112;
        }
LAB_26cf22378:
        if (*(int *)(lVar5 + 0x14fc) != param_2) goto LAB_26cf22000;
      }
      if (((uVar12 & 8) == 0) ||
         (*(float *)(lVar5 + 0xb8c + (longlong)*(char *)(lVar5 + 0x150f) * 4) <= 0.0))
      goto LAB_26cf22000;
      cVar7 = FUN_26cf236a0((longlong)*(char *)(lVar5 + 0x150f),1,iVar9);
      uVar13 = uVar13 & 0xff;
      if (cVar7 == '\0') goto LAB_26cf22000;
    }
    bVar14 = *(byte *)(lVar5 + 0x76);
    if (bVar14 == 0) {
      bVar14 = 1;
      uVar13 = 1;
      goto LAB_26cf21ed1;
    }
    *(undefined1 *)(lVar5 + 0x1fd0) = 0;
    uVar13 = (uint)bVar14;
    if ((uVar12 & 0x40) == 0) goto LAB_26cf21ede;
LAB_26cf22040:
    cVar7 = '\0';
    if (param_2 != *(int *)(lVar5 + 0x14fc)) goto LAB_26cf21f15;
LAB_26cf22050:
    if (*(int *)(lVar5 + 0x151c) == 1) {
LAB_26cf226c3:
      local_68 = uVar11 & 0x40000;
      bVar15 = (byte)uVar13;
      if (*(char *)(lVar5 + 0x1508) != '\0') {
        *(ulonglong *)(lVar5 + 0x1514) =
             CONCAT44((float)((ulonglong)*(undefined8 *)(lVar5 + 0x100) >> 0x20) -
                      (float)((ulonglong)*param_1 >> 0x20),
                      (float)*(undefined8 *)(lVar5 + 0x100) - (float)*param_1);
      }
      iVar19 = (int)*(char *)(lVar5 + 0x150f);
      if (iVar19 == -1) {
LAB_26cf22849:
        FUN_26cf1f380();
        cVar7 = '\0';
        uVar13 = (uint)bVar15;
      }
      else {
        lVar10 = (longlong)iVar19;
        if (*(char *)(DAT_26d15c080 + 0x108 + lVar10) == '\0') {
LAB_26cf22750:
          bVar15 = (byte)uVar13;
          if ((((bVar14 != 0) && ((uVar11 & 0x20) != 0)) || ((uVar11 & 0x40) != 0)) &&
             (*(char *)(lVar5 + 0x2200) == '\0')) {
            bVar20 = false;
            if (((uVar11 & 0x100) != 0) &&
               (bVar20 = false, *(char *)(lVar5 + 0xb4e + lVar10) != '\0')) {
              bVar20 = *(short *)(lVar5 + 0xb44 + lVar10 * 2) == 2;
            }
            if (((((uVar12 & 8) == 0) ||
                 (*(float *)(lVar5 + 0xba0 + lVar10 * 4) < *(float *)(lVar5 + 0x94))) &&
                (cVar7 = FUN_26cf1ebc0(iVar19 + 0x290,iVar9), !bVar20)) && (cVar7 != '\0')) {
              FUN_26cf1f380();
              cVar7 = '\0';
              if (local_68 == 0) {
                if (*(char *)(lVar5 + 0x76) == '\0') goto LAB_26cf222cf;
                *(undefined1 *)(lVar5 + 0x1fd0) = 0;
              }
              goto LAB_26cf222e0;
            }
          }
          goto LAB_26cf22849;
        }
        cVar7 = FUN_26cf1ebc0(iVar19 + 0x290,iVar9);
        uVar13 = uVar13 & 0xff;
        if (cVar7 == '\0') goto LAB_26cf22750;
      }
      if ((local_68 == 0) && (*(char *)(lVar5 + 0x76) != '\0')) {
        *(undefined1 *)(lVar5 + 0x1fd0) = 0;
      }
    }
    else {
      cVar7 = '\0';
      if ((*(int *)(lVar5 + 0x151c) - 2U < 2) &&
         (cVar7 = '\x01', *(int *)(lVar5 + 0x1ff0) != param_2)) {
        FUN_26cf1f380();
        uVar13 = uVar13 & 0xff;
        cVar7 = '\0';
      }
    }
    if ((char)uVar13 != '\0') goto LAB_26cf222e0;
  }
  bVar14 = bVar14 | *(int *)(lVar5 + 0x2010) == param_2 & ((byte)((uVar12 & 0x40) >> 6) ^ 1);
LAB_26cf21f15:
  if (param_3 != (byte *)0x0) {
    *param_3 = bVar14;
  }
  if (param_4 != (char *)0x0) {
    *param_4 = cVar7;
  }
  return uVar13;
}


/* Address: 26cf22d60; Name: FUN_26cf22d60; Status: ok */

undefined4 FUN_26cf22d60(undefined4 param_1,undefined8 *param_2)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_3a;
  byte local_39;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  local_38 = *param_2;
  local_30 = CONCAT44(*(float *)(DAT_26d15c080 + 0x11a0) + (float)((ulonglong)*param_2 >> 0x20),
                      *(float *)(DAT_26d15c080 + 0x11a0) + (float)*param_2);
  cVar3 = FUN_26cf4cec0(&local_38,param_1,0,0);
  local_39 = 0;
  local_3a = '\0';
  uVar4 = FUN_26cf21dc0(&local_38,param_1,&local_39,&local_3a,0);
  bVar2 = local_39;
  if (cVar3 == '\0') {
    return uVar4;
  }
  uVar5 = FUN_26cf0c540(0);
  if (local_3a == '\0') {
    if (bVar2 == 0) goto LAB_26cf22e35;
LAB_26cf22e08:
    uVar6 = FUN_26cf0c540(bVar2 + 0x16);
  }
  else {
    if (bVar2 == 0) goto LAB_26cf22e08;
    uVar6 = FUN_26cf0c540(0x18);
  }
  FUN_26cea17a0(*(undefined8 *)(lVar1 + 0x2c8),&local_38,&local_30,uVar6,0);
LAB_26cf22e35:
  FUN_26cf28f90(&local_38,param_1,2);
  FUN_26cf12910(*(undefined8 *)(lVar1 + 0x2c8),local_38,uVar5,
                (-(*(char *)(lVar1 + 0xcf) == '\0') & 2U) + 1,0x3f800000);
  if ((((*(int *)(DAT_26d15c080 + 0x14fc) != 0) &&
       (*(int *)(DAT_26d15c080 + 0x14fc) == *(int *)(DAT_26d15c080 + 0x1e60))) &&
      (*(char *)(DAT_26d15c080 + 0x108) != '\0')) &&
     (*(float *)(DAT_26d15c080 + 0x90) * *(float *)(DAT_26d15c080 + 0x90) <=
      *(float *)(DAT_26d15c080 + 0xbb4))) {
    FUN_26cf3bb80(lVar1);
  }
  return uVar4;
}


/* Address: 26cf22f00; Name: FUN_26cf22f00; Status: ok */

ulonglong FUN_26cf22f00(uint param_1,double *param_2)

{
  undefined7 uVar1;
  
  uVar1 = (undefined7)
          ((ulonglong)
           ((longlong)&switchD_26cf22f20::switchdataD_26d08d8c0 +
           (longlong)(int)(&switchD_26cf22f20::switchdataD_26d08d8c0)[param_1]) >> 8);
  switch(param_1) {
  case 0:
  case 1:
    return (ulonglong)(*(char *)param_2 == *(char *)(DAT_26d15c080 + 0x25a4));
  case 2:
  case 3:
    return (ulonglong)
           CONCAT11((char)((ushort)*(short *)(DAT_26d15c080 + 0x25a4) >> 8),
                    *(short *)param_2 == *(short *)(DAT_26d15c080 + 0x25a4));
  case 4:
  case 5:
    return (ulonglong)
           CONCAT31((int3)((uint)*(float *)(DAT_26d15c080 + 0x25a4) >> 8),
                    *(float *)param_2 == *(float *)(DAT_26d15c080 + 0x25a4));
  case 6:
  case 7:
    return CONCAT71((int7)((ulonglong)*(double *)(DAT_26d15c080 + 0x25a4) >> 8),
                    *param_2 == *(double *)(DAT_26d15c080 + 0x25a4));
  case 8:
    if (*(float *)(DAT_26d15c080 + 0x25a4) <= *(float *)param_2) {
      return CONCAT71(uVar1,*(float *)param_2 <= *(float *)(DAT_26d15c080 + 0x25a4));
    }
    break;
  case 9:
    if (*(double *)(DAT_26d15c080 + 0x25a4) <= *param_2) {
      return CONCAT71(uVar1,*param_2 <= *(double *)(DAT_26d15c080 + 0x25a4));
    }
    break;
  default:
    return 1;
  }
  return 0;
}


/* Address: 26cf22fc0; Name: FUN_26cf22fc0; Status: ok */

void FUN_26cf22fc0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  if (param_1 == 0) {
    FUN_26cf54c40();
    DAT_26d15c080 = 0;
    param_1 = lVar1;
    if (lVar1 == 0) {
      return;
    }
  }
  else {
    DAT_26d15c080 = param_1;
    FUN_26cf54c40();
    DAT_26d15c080 = lVar1;
    if (lVar1 == param_1) {
      DAT_26d15c080 = 0;
    }
  }
  FUN_26cea9e80(param_1);
                    /* WARNING: Could not recover jumptable at 0x00026cf23009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_free_26d07f068)(param_1,DAT_26d15c2f0);
  return;
}


/* Address: 26cf23040; Name: FUN_26cf23040; Status: ok */

int * FUN_26cf23040(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  void *_Dst;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar6 = DAT_26d15c080;
  piVar3 = *(int **)(DAT_26d15c080 + 0x2410);
  lVar9 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar4 = *(longlong *)(piVar3 + 10);
  if (piVar3[0xc] != *(int *)(DAT_26d15c080 + 0x1e1c)) {
    FUN_26cf50aa0("EndMultiSelect() FocusScope mismatch!");
  }
  uVar12 = piVar3[0xd];
  if ((uVar12 & 0x1000) == 0) {
    fVar14 = *(float *)(lVar9 + 0x23c) + *(float *)(lVar9 + 0x84);
    fVar13 = *(float *)(lVar9 + 0x238) + *(float *)(lVar9 + 0x80);
    fVar15 = *(float *)(lVar9 + 0x240);
    fVar16 = *(float *)(lVar9 + 0x244);
    if (fVar15 <= fVar13) {
      fVar13 = fVar15;
    }
    if (fVar16 <= fVar14) {
      fVar14 = fVar16;
    }
  }
  else {
    fVar14 = (float)piVar3[0xf];
    uVar11 = -(uint)(fVar14 <= *(float *)(lVar9 + 0x134));
    fVar16 = (float)(~uVar11 & (uint)fVar14 | (uint)*(float *)(lVar9 + 0x134) & uVar11);
    fVar13 = (float)piVar3[0xe];
    uVar11 = -(uint)(fVar13 <= *(float *)(lVar9 + 0x130));
    fVar15 = (float)(~uVar11 & (uint)fVar13 | (uint)*(float *)(lVar9 + 0x130) & uVar11);
  }
  if (*(char *)((longlong)piVar3 + 0x52) != '\0') {
    if ((*(char *)((longlong)piVar3 + 0x21) != '\0') ||
       ((*(char *)((longlong)piVar3 + 0x55) == '\0' && (*(longlong *)(piVar3 + 4) != -1)))) {
      *(undefined8 *)(lVar4 + 0x18) = 0xffffffffffffffff;
    }
    if (((char)piVar3[0x15] == '\0') && (*(longlong *)(lVar4 + 0x20) != -1)) {
      *(undefined8 *)(lVar4 + 0x20) = 0xffffffffffffffff;
      *(undefined1 *)(lVar4 + 0x15) = 0xff;
    }
    if (((((uVar12 & 0xc0) != 0) && (piVar3[0x12] != 0)) &&
        (piVar3[0x12] == *(int *)(DAT_26d15c080 + 0x2388))) &&
       (*(char *)(DAT_26d15c080 + 0x238c) != '\0')) {
      local_48 = CONCAT44(fVar14,fVar13);
      uStack_40 = CONCAT44(fVar16,fVar15);
      FUN_26cf1c7b0(&local_48);
    }
  }
  if (*(char *)((longlong)piVar3 + 0x51) == '\0') {
    if (piVar3[1] < 0) {
      _Dst = (void *)FUN_26cf50d40(0);
      if (*(void **)(piVar3 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(piVar3 + 2),(longlong)*piVar3 * 0x18);
        FUN_26cf4dd30(*(undefined8 *)(piVar3 + 2));
      }
      *(void **)(piVar3 + 2) = _Dst;
      piVar3[1] = 0;
    }
    *piVar3 = 0;
  }
  if (((*(float *)(lVar9 + 0x228) <= *(float *)(lVar6 + 0x100)) &&
      (*(float *)(lVar9 + 0x22c) <= *(float *)(lVar6 + 0x104))) &&
     ((*(float *)(lVar6 + 0x100) < *(float *)(lVar9 + 0x230) &&
      (*(float *)(lVar6 + 0x104) < *(float *)(lVar9 + 0x234))))) {
    cVar7 = FUN_26cf284c0(1);
    uVar12 = piVar3[0xd];
    if ((cVar7 == '\0') ||
       ((((uVar12 & 0x1000) != 0 &&
         (((*(float *)(lVar6 + 0x100) < fVar13 || (*(float *)(lVar6 + 0x104) < fVar14)) ||
          ((fVar15 <= *(float *)(lVar6 + 0x100) || (fVar16 <= *(float *)(lVar6 + 0x104))))))) ||
        ((*(int *)(lVar6 + 0x14e4) != 0 || (*(int *)(lVar6 + 0x14fc) != 0)))))) goto LAB_26cf231b3;
    if (((uVar12 & 0xc0) != 0) &&
       (((*(char *)(lVar6 + 0x238c) == '\0' && (*(char *)(lVar6 + 0x238d) == '\0')) &&
        (*(short *)(lVar6 + 0xb3a) == 1)))) {
      FUN_26ce91cc0(piVar3[0x12],0xffffffffffffffff);
      FUN_26cf0bf60(lVar9,2);
      FUN_26cf1d700(piVar3[0x12]);
      uVar12 = piVar3[0xd];
      if ((uVar12 & 0x1000) != 0) {
        local_38 = *(undefined8 *)(lVar6 + 0x100);
        local_30 = local_38;
        FUN_26cf54a70(0,0,piVar3[0xc],&local_38);
        uVar12 = piVar3[0xd];
      }
    }
    if ((((uVar12 & 0x400) == 0) || (cVar7 = FUN_26cf28360(0), cVar7 == '\0')) ||
       ((*(float *)(DAT_26d15c080 + 0x90) * *(float *)(DAT_26d15c080 + 0x90) <=
         *(float *)(DAT_26d15c080 + 0xbb4) || (*(int *)(lVar6 + 0x120) != 0)))) goto LAB_26cf231b3;
    FUN_26cf34ae0(piVar3,0);
  }
  uVar12 = piVar3[0xd];
LAB_26cf231b3:
  lVar4 = DAT_26d15c080;
  if ((uVar12 & 0x10000) != 0) {
    lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
    *(undefined1 *)(lVar5 + 0xce) = 1;
    if (((lVar5 == *(longlong *)(lVar4 + 0x1fd8)) && (*(char *)(lVar4 + 0x2079) != '\0')) &&
       (*(int *)(lVar4 + 0x1fe4) == *(int *)(lVar5 + 0x170))) {
      *(uint *)(lVar4 + 0x207c) = *(uint *)(lVar4 + 0x207c) & 0xfffffff0 | 4;
    }
  }
  if ((*(longlong *)(lVar6 + 0x22d0) != 0) &&
     (*(char *)(*(longlong *)(lVar6 + 0x22d0) + 0x23a) != '\0')) {
    FUN_26cf13d80();
  }
  lVar4 = DAT_26d15c080;
  iVar8 = *(int *)(DAT_26d15c080 + 0x1f60);
  fVar14 = (float)*(undefined8 *)(lVar9 + 0x130);
  fVar13 = (float)((ulonglong)*(undefined8 *)(lVar9 + 0x130) >> 0x20);
  fVar15 = (float)*(undefined8 *)(piVar3 + 0x10);
  fVar16 = (float)((ulonglong)*(undefined8 *)(piVar3 + 0x10) >> 0x20);
  uVar12 = -(uint)(fVar14 <= fVar15);
  uVar11 = -(uint)(fVar13 <= fVar16);
  sVar1 = *(short *)(*(longlong *)(DAT_26d15c080 + 0x2840) + 0xc);
  *(ulonglong *)(lVar9 + 0x130) =
       CONCAT44(~uVar11 & (uint)fVar13,~uVar12 & (uint)fVar14) |
       CONCAT44((uint)fVar16 & uVar11,(uint)fVar15 & uVar12);
  if (sVar1 < iVar8) {
    iVar8 = iVar8 + -1;
    uVar10 = 0;
    *(int *)(lVar4 + 0x1f60) = iVar8;
    if (iVar8 != 0) {
      uVar10 = *(undefined4 *)(*(longlong *)(lVar4 + 0x1f68) + -8 + (longlong)iVar8 * 8);
    }
    *(undefined4 *)(lVar4 + 0x1e1c) = uVar10;
  }
  else if (*(code **)(lVar4 + 0x2808) != (code *)0x0) {
    (**(code **)(lVar4 + 0x2808))
              (lVar4,*(undefined8 *)(lVar4 + 0x2810),"Calling PopFocusScope() too many times!");
  }
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  iVar2 = *(int *)(lVar6 + 0x2418);
  lVar9 = 0;
  iVar8 = iVar2 + -1;
  *(int *)(lVar6 + 0x2418) = iVar8;
  if (0 < iVar8) {
    lVar9 = (ulonglong)(iVar2 - 2) * 0x58 + *(longlong *)(lVar6 + 0x2428);
  }
  *(longlong *)(lVar6 + 0x2410) = lVar9;
  return piVar3;
}


/* Address: 26cf235f0; Name: FUN_26cf235f0; Status: ok */

float FUN_26cf235f0(void)

{
  return *(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
         *(float *)(DAT_26d15c080 + 0x11a0);
}


/* Address: 26cf23610; Name: FUN_26cf23610; Status: ok */

undefined8 FUN_26cf23610(void)

{
  return *(undefined8 *)(DAT_26d15c080 + 0x1e74);
}


/* Address: 26cf23620; Name: FUN_26cf23620; Status: ok */

undefined8 FUN_26cf23620(void)

{
  return *(undefined8 *)(DAT_26d15c080 + 0x1e6c);
}


/* Address: 26cf23630; Name: FUN_26cf23630; Status: ok */

undefined4 FUN_26cf23630(void)

{
  return *(undefined4 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x30);
}


/* Address: 26cf23650; Name: FUN_26cf23650; Status: ok */

byte FUN_26cf23650(uint param_1)

{
  float fVar1;
  byte bVar2;
  
  bVar2 = 0;
  if (*(char *)(DAT_26d15c080 + 0x108 + (ulonglong)param_1) != '\0') {
    fVar1 = *(float *)(DAT_26d15c080 + 0xb8c + (ulonglong)param_1 * 4);
    if ((fVar1 < 0.0) || (fVar1 != 0.0)) {
      return 0;
    }
    bVar2 = *(byte *)(DAT_26d15c080 + 0x157c + (ulonglong)(param_1 + 0x90) * 0xc) ^ 1;
  }
  return bVar2;
}


/* Address: 26cf236a0; Name: FUN_26cf236a0; Status: ok */

undefined8 FUN_26cf236a0(int param_1,uint param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  
  if ((*(char *)(DAT_26d15c080 + 0x108 + (longlong)param_1) != '\0') &&
     (fVar1 = *(float *)(DAT_26d15c080 + 0xb8c + (longlong)param_1 * 4), 0.0 <= fVar1)) {
    if (fVar1 == 0.0) goto LAB_26cf23729;
    if ((((param_2 & 1) != 0) && (fVar2 = *(float *)(DAT_26d15c080 + 0x94), fVar2 < fVar1)) &&
       (fVar6 = fVar1 - *(float *)(DAT_26d15c080 + 0x40), fVar6 < fVar1)) {
      fVar3 = *(float *)(DAT_26d15c080 + 0x98);
      if (fVar3 <= 0.0) {
        if (fVar6 < fVar2) goto LAB_26cf23729;
      }
      else {
        iVar4 = -1;
        if (fVar2 <= fVar6) {
          iVar4 = (int)((fVar6 - fVar2) / fVar3);
        }
        if (iVar4 < (int)((fVar1 - fVar2) / fVar3)) {
LAB_26cf23729:
          uVar5 = FUN_26cf1ebc0(param_1 + 0x290,param_3);
          return uVar5;
        }
      }
    }
  }
  return 0;
}


/* Address: 26cf23750; Name: FUN_26cf23750; Status: ok */

void FUN_26cf23750(int param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  if ((*(byte *)(DAT_26d15c080 + 0x1e66) & 1) != 0) {
    *(uint *)(DAT_26d15c080 + 0x1e68) = *(uint *)(DAT_26d15c080 + 0x1e68) | 0x800;
    return;
  }
  *(uint *)(DAT_26d15c080 + 0x1e68) = *(uint *)(DAT_26d15c080 + 0x1e68) | 0x804;
  if (((*(int *)(lVar1 + 0x14fc) == 0) || (*(int *)(lVar1 + 0x14fc) == param_1)) &&
     (*(undefined2 *)(lVar1 + 0x150c) = 0x101, *(int *)(lVar1 + 0x152c) == param_1)) {
    *(undefined1 *)(lVar1 + 0x1534) = 1;
    return;
  }
  return;
}


/* Address: 26cf237b0; Name: FUN_26cf237b0; Status: ok */

void FUN_26cf237b0(void)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  uVar2 = *(uint *)(lVar3 + 0x208);
  if ((int)uVar2 < 1) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf2380a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling PopTextWrapPos() too many times!");
      return;
    }
  }
  else {
    uVar1 = *(undefined4 *)(*(longlong *)(lVar3 + 0x210) + -4 + (ulonglong)uVar2 * 4);
    *(uint *)(lVar3 + 0x208) = uVar2 - 1;
    *(undefined4 *)(lVar3 + 0x1f0) = uVar1;
  }
  return;
}


/* Address: 26cf23810; Name: FUN_26cf23810; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf23862) */

void FUN_26cf23810(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar1 = *(int *)(lVar2 + 0x108);
  if (iVar1 == *(int *)(lVar2 + 0x10c)) {
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      iVar3 = iVar1 + 1;
      if (iVar1 + 1 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 <= iVar1) goto LAB_26cf23836;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x110) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x110),(longlong)*(int *)(lVar2 + 0x108) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x110),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x110) = _Dst;
    iVar1 = *(int *)(lVar2 + 0x108);
    *(int *)(lVar2 + 0x10c) = iVar3;
  }
  else {
LAB_26cf23836:
    _Dst = *(void **)(lVar2 + 0x110);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 4) = param_1;
  *(int *)(lVar2 + 0x108) = *(int *)(lVar2 + 0x108) + 1;
  return;
}


/* Address: 26cf23920; Name: FUN_26cf23920; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf239c2) */

void FUN_26cf23920(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  lVar5 = DAT_26d15c080;
  puVar1 = (undefined8 *)((longlong)param_1 * 0x10 + 0xd90 + DAT_26d15c080);
  uVar3 = *puVar1;
  uVar4 = puVar1[1];
  iVar2 = *(int *)(DAT_26d15c080 + 0x1f30);
  uStack_34 = (undefined4)uVar3;
  uStack_30 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_2c = (undefined4)uVar4;
  uStack_28 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (iVar2 == *(int *)(DAT_26d15c080 + 0x1f34)) {
    if (iVar2 == 0) {
      iVar6 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
      iVar6 = iVar2 + 1;
      if (iVar2 + 1 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 <= iVar2) goto LAB_26cf23962;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 * 0x14,DAT_26d15c2f0);
    if (*(void **)(lVar5 + 0x1f38) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar5 + 0x1f38),(longlong)*(int *)(lVar5 + 0x1f30) * 0x14);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar5 + 0x1f38),DAT_26d15c2f0);
    }
    *(void **)(lVar5 + 0x1f38) = _Dst;
    iVar2 = *(int *)(lVar5 + 0x1f30);
    *(int *)(lVar5 + 0x1f34) = iVar6;
  }
  else {
LAB_26cf23962:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f38);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar2 * 0x14 + 0x10) = uStack_28;
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar2 * 0x14);
  *puVar1 = CONCAT44(uStack_34,param_1);
  puVar1[1] = CONCAT44(uStack_2c,uStack_30);
  *(int *)(lVar5 + 0x1f30) = *(int *)(lVar5 + 0x1f30) + 1;
  if (*(int *)(lVar5 + 0x1f2c) != param_1) {
    uVar3 = param_2[1];
    puVar1 = (undefined8 *)((longlong)param_1 * 0x10 + 0xd90 + lVar5);
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
  }
  return;
}


/* Address: 26cf23a90; Name: FUN_26cf23a90; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf23b22) */

void FUN_26cf23a90(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  lVar5 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0xd90);
  iVar2 = *(int *)(DAT_26d15c080 + 0x1f30);
  uStack_20 = (undefined4)((ulonglong)lVar3 >> 0x20);
  uStack_1c = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0xd98);
  uStack_18 = (undefined4)((ulonglong)*(undefined8 *)(DAT_26d15c080 + 0xd98) >> 0x20);
  if (iVar2 == *(int *)(DAT_26d15c080 + 0x1f34)) {
    if (iVar2 == 0) {
      iVar6 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
      iVar6 = iVar2 + 1;
      if (iVar2 + 1 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 <= iVar2) goto LAB_26cf23ac5;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 * 0x14,DAT_26d15c2f0);
    if (*(void **)(lVar5 + 0x1f38) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar5 + 0x1f38),(longlong)*(int *)(lVar5 + 0x1f30) * 0x14);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar5 + 0x1f38),DAT_26d15c2f0);
    }
    *(void **)(lVar5 + 0x1f38) = _Dst;
    iVar2 = *(int *)(lVar5 + 0x1f30);
    *(int *)(lVar5 + 0x1f34) = iVar6;
  }
  else {
LAB_26cf23ac5:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f38);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar2 * 0x14 + 0x10) = uStack_18;
  plVar1 = (longlong *)((longlong)_Dst + (longlong)iVar2 * 0x14);
  *plVar1 = lVar3 << 0x20;
  plVar1[1] = CONCAT44(uStack_1c,uStack_20);
  *(int *)(lVar5 + 0x1f30) = *(int *)(lVar5 + 0x1f30) + 1;
  if (*(int *)(lVar5 + 0x1f2c) != 0) {
    uVar4 = param_1[1];
    *(undefined8 *)(lVar5 + 0xd90) = *param_1;
    *(undefined8 *)(lVar5 + 0xd98) = uVar4;
  }
  return;
}


/* Address: 26cf23be0; Name: FUN_26cf23be0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf23cb2) */

void FUN_26cf23be0(uint param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  lVar4 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0xd90);
  iVar2 = *(int *)(DAT_26d15c080 + 0x1f30);
  uStack_20 = (undefined4)((ulonglong)lVar3 >> 0x20);
  uStack_1c = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0xd98);
  uStack_18 = (undefined4)((ulonglong)*(undefined8 *)(DAT_26d15c080 + 0xd98) >> 0x20);
  if (iVar2 == *(int *)(DAT_26d15c080 + 0x1f34)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar6 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 <= iVar2) goto LAB_26cf23c19;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0x14,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x1f38) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x1f38),(longlong)*(int *)(lVar4 + 0x1f30) * 0x14);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x1f38),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x1f38) = _Dst;
    iVar2 = *(int *)(lVar4 + 0x1f30);
    *(int *)(lVar4 + 0x1f34) = iVar5;
  }
  else {
LAB_26cf23c19:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f38);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar2 * 0x14 + 0x10) = uStack_18;
  plVar1 = (longlong *)((longlong)_Dst + (longlong)iVar2 * 0x14);
  *plVar1 = lVar3 << 0x20;
  plVar1[1] = CONCAT44(uStack_1c,uStack_20);
  *(int *)(lVar4 + 0x1f30) = *(int *)(lVar4 + 0x1f30) + 1;
  if (*(int *)(lVar4 + 0x1f2c) != 0) {
    fVar7 = (float)(param_1 >> 8 & 0xff) * DAT_26d08c3d0;
    fVar8 = (float)(param_1 >> 0x10 & 0xff) * DAT_26d08c3d0;
    fVar9 = (float)(param_1 >> 0x18) * DAT_26d08c3d0;
    *(float *)(lVar4 + 0xd90) = (float)(param_1 & 0xff) * DAT_26d08c3d0;
    *(float *)(lVar4 + 0xd94) = fVar7;
    *(float *)(lVar4 + 0xd98) = fVar8;
    *(float *)(lVar4 + 0xd9c) = fVar9;
  }
  return;
}


/* Address: 26cf23d70; Name: FUN_26cf23d70; Status: ok */

undefined8 FUN_26cf23d70(longlong param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  undefined8 uVar7;
  bool bVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fVar16;
  
  lVar6 = DAT_26d15c080;
  fVar16 = DAT_26d08c6ac;
  fVar15 = DAT_26d08c624;
  fVar17 = *(float *)(param_1 + 0x80);
  fVar19 = *(float *)(param_1 + 0x230) + DAT_26d08c6ac;
  fVar14 = *(float *)(param_1 + 0x84);
  fVar18 = *(float *)(param_1 + 0x234) + DAT_26d08c6ac;
  fVar12 = (*(float *)(param_1 + 0x228) - DAT_26d08c6ac) + fVar17;
  if (fVar19 <= fVar12) {
    fVar12 = fVar19;
  }
  fVar13 = (*(float *)(param_1 + 0x22c) - DAT_26d08c6ac) + fVar14;
  if (fVar18 <= fVar13) {
    fVar13 = fVar18;
  }
  uVar10 = param_3;
  if ((param_3 & 0x15) == 0) {
    uVar10 = *(byte *)(param_1 + 200) | param_3;
  }
  if ((uVar10 & 0x2a) == 0) {
    uVar10 = uVar10 | (-(uint)(*(char *)(param_1 + 0xd3) == '\0') & 0xffffffe2) + 0x20;
  }
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar4 = param_2[3];
  bVar8 = fVar13 <= fVar3 && fVar4 <= fVar18;
  fVar5 = *(float *)(DAT_26d15c080 + 0xcb4);
  if ((fVar5 + fVar5 + (fVar2 - fVar1) <= fVar19 - fVar12) || ('\0' < *(char *)(param_1 + 0xe8))) {
    bVar11 = 1;
  }
  else {
    bVar11 = *(byte *)(param_1 + 0x14) >> 6 & 1;
  }
  if ((*(float *)(DAT_26d15c080 + 0xcb8) + *(float *)(DAT_26d15c080 + 0xcb8) + (fVar4 - fVar3) <=
       fVar18 - fVar13) || ('\0' < *(char *)(param_1 + 0xe9))) {
    bVar9 = 1;
  }
  else {
    bVar9 = *(byte *)(param_1 + 0x14) >> 6 & 1;
  }
  if ((uVar10 & 1) == 0) {
    if (((uVar10 >> 2 & 1) == 0) || (fVar12 <= fVar1 && fVar2 <= fVar19)) goto LAB_26cf23f92;
LAB_26cf23f9c:
    fVar12 = *(float *)(param_1 + 0x98);
    if (bVar11 == 0) {
      fVar15 = (fVar1 - *(float *)(param_1 + 0x28)) - *(float *)(param_1 + 0x70);
LAB_26cf24251:
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(float *)(param_1 + 0xa8) = (float)(int)((fVar15 - fVar17) + fVar12);
    }
    else {
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(float *)(param_1 + 0xb0) = fVar15;
      *(float *)(param_1 + 0xa8) =
           (float)(int)(((((float)(int)((fVar2 + fVar1) * fVar15) - *(float *)(param_1 + 0x28)) -
                         *(float *)(param_1 + 0x70)) - fVar17) + fVar12);
    }
LAB_26cf24013:
    if ((uVar10 & 2) != 0) goto LAB_26cf2401d;
LAB_26cf240aa:
    if (((uVar10 >> 3 & 1) == 0) || (bVar8)) goto LAB_26cf24158;
LAB_26cf240bf:
    fVar15 = DAT_26d08c624;
    fVar17 = *(float *)(param_1 + 0x9c);
    if (bVar9 != 0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(float *)(param_1 + 0xb4) = fVar15;
      *(float *)(param_1 + 0xac) =
           (float)(int)(((((float)(int)((fVar4 + fVar3) * fVar15) - *(float *)(param_1 + 0x2c)) -
                         *(float *)(param_1 + 0x74)) - fVar14) + fVar17);
      goto LAB_26cf2416a;
    }
    fVar15 = (fVar3 - *(float *)(param_1 + 0x2c)) - *(float *)(param_1 + 0x74);
LAB_26cf24298:
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(float *)(param_1 + 0xac) = (float)(int)((fVar15 - fVar14) + fVar17);
  }
  else {
    if (fVar12 > fVar1 || fVar2 > fVar19) {
      if ((fVar1 < fVar12) || (bVar11 == 0)) {
        fVar12 = *(float *)(param_1 + 0x98);
        fVar15 = ((fVar1 - fVar5) - *(float *)(param_1 + 0x28)) - *(float *)(param_1 + 0x70);
        goto LAB_26cf24251;
      }
      if (fVar2 < fVar19) goto LAB_26cf24098;
      fVar12 = *(float *)(param_1 + 0x98);
      *(float *)(param_1 + 0xb0) = DAT_26d08c6ac;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(float *)(param_1 + 0xa8) =
           (float)(int)(((((fVar5 + fVar2) - *(float *)(param_1 + 0x28)) -
                         *(float *)(param_1 + 0x70)) - fVar17) + fVar12);
      goto LAB_26cf24013;
    }
LAB_26cf23f92:
    if ((uVar10 & 0x10) != 0) goto LAB_26cf23f9c;
LAB_26cf24098:
    fVar12 = *(float *)(param_1 + 0x98);
    if ((uVar10 & 2) == 0) goto LAB_26cf240aa;
LAB_26cf2401d:
    if (bVar8) {
LAB_26cf24158:
      if ((uVar10 & 0x20) != 0) goto LAB_26cf240bf;
    }
    else {
      if ((fVar3 < fVar13) || (bVar9 == 0)) {
        fVar17 = *(float *)(param_1 + 0x9c);
        fVar15 = ((fVar3 - *(float *)(lVar6 + 0xcb8)) - *(float *)(param_1 + 0x2c)) -
                 *(float *)(param_1 + 0x74);
        goto LAB_26cf24298;
      }
      if (fVar18 <= fVar4) {
        fVar15 = *(float *)(lVar6 + 0xcb8);
        *(undefined4 *)(param_1 + 0xbc) = 0;
        fVar17 = *(float *)(param_1 + 0x9c);
        *(float *)(param_1 + 0xb4) = fVar16;
        *(float *)(param_1 + 0xac) =
             (float)(int)(((((fVar4 + fVar15) - *(float *)(param_1 + 0x2c)) -
                           *(float *)(param_1 + 0x74)) - fVar14) + fVar17);
        goto LAB_26cf2416a;
      }
    }
    fVar17 = *(float *)(param_1 + 0x9c);
  }
LAB_26cf2416a:
  uVar7 = FUN_26ce9cef0(param_1);
  fVar14 = (float)uVar7 - fVar12;
  fVar16 = (float)((ulonglong)uVar7 >> 0x20);
  fVar15 = fVar16 - fVar17;
  if (((uVar10 & 0x40) == 0) && ((*(byte *)(param_1 + 0x17) & 1) != 0)) {
    local_b8 = *param_2 - fVar14;
    fStack_b4 = param_2[1] - fVar15;
    fStack_b0 = param_2[2] - ((float)uVar7 - fVar12);
    fStack_ac = param_2[3] - (fVar16 - fVar17);
    if ((param_3 & 0x14) != 0) {
      param_3 = param_3 & 0xffffffea | 1;
    }
    if ((param_3 & 0x28) != 0) {
      param_3 = param_3 & 0xffffffd5 | 2;
    }
    uVar7 = FUN_26cf23d70(*(undefined8 *)(param_1 + 0x3b0),&local_b8,param_3);
    fVar14 = fVar14 + (float)uVar7;
    fVar15 = fVar15 + (float)((ulonglong)uVar7 >> 0x20);
  }
  return CONCAT44(fVar15,fVar14);
}


/* Address: 26cf24320; Name: FUN_26cf24320; Status: ok */

void FUN_26cf24320(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  lVar5 = DAT_26d15c080;
  *(longlong *)(DAT_26d15c080 + 0x1190) = param_1;
  *(undefined4 *)(lVar5 + 0x11a4) = param_2;
  FUN_26cf3b260(param_3);
  if (param_1 != 0) {
    lVar2 = *(longlong *)(param_1 + 8);
    *(longlong *)(lVar5 + 0x11d0) = param_1;
    iVar1 = *(int *)(lVar2 + 0x2a0);
    *(longlong *)(lVar5 + 0x11c8) = lVar2;
    if (((longlong)iVar1 & 0x1fffffffffffffffU) != 0) {
      plVar7 = *(longlong **)(lVar2 + 0x2a8);
      plVar8 = plVar7 + iVar1;
      do {
        while (puVar3 = (undefined8 *)*plVar7, lVar2 == puVar3[2]) {
          uVar4 = *(undefined8 *)(lVar2 + 0x5c);
          plVar7 = plVar7 + 1;
          puVar3[1] = lVar2 + 0x88;
          *puVar3 = uVar4;
          if (plVar8 == plVar7) goto LAB_26cf243c6;
        }
        plVar7 = plVar7 + 1;
      } while (plVar8 != plVar7);
    }
LAB_26cf243c6:
    if (*(longlong *)(lVar5 + 0x1488) != 0) {
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x1488) + 0x2c8);
      lVar6 = *(longlong *)(lVar2 + 0x28);
      lVar2 = *(longlong *)(lVar2 + 0x30);
      if ((lVar2 != *(longlong *)(lVar5 + 0x78)) || (*(longlong *)(lVar5 + 0x70) != lVar6)) {
        *(longlong *)(lVar5 + 0x78) = lVar2;
        *(longlong *)(lVar5 + 0x70) = lVar6;
        plVar7 = (longlong *)
                 (((longlong)*(int *)(lVar5 + 0xb0) + -1) * 0x10 + *(longlong *)(lVar5 + 0xb8));
        plVar7[1] = lVar2;
        *plVar7 = lVar6;
        FUN_26cea2690(lVar5);
        return;
      }
    }
  }
  return;
}


/* Address: 26cf24440; Name: FUN_26cf24440; Status: ok */

void FUN_26cf24440(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  cVar2 = FUN_26cf20800(0x1000);
  if (cVar2 == '\0') {
    return;
  }
  FUN_26cf21ba0(2,0);
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_18 = 0;
    local_10 = 0;
    FUN_26ce8a420(&local_18,&local_10,param_1,&local_res10);
    FUN_26cf4c820(local_18,local_10,1);
    FUN_26cf459b0();
  }
  else {
    FUN_26cf459b0();
  }
  return;
}


/* Address: 26cf24510; Name: FUN_26cf24510; Status: ok */

void FUN_26cf24510(undefined4 param_1)

{
  *(undefined4 *)(DAT_26d15c080 + 0x2470) = param_1;
  return;
}


/* Address: 26cf24520; Name: FUN_26cf24520; Status: ok */

void FUN_26cf24520(float param_1)

{
  float fVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  fVar4 = *(float *)(DAT_26d15c080 + 0xcb8);
  fVar1 = *(float *)(lVar2 + 0x5c);
  uVar3 = -(uint)(fVar1 < fVar4);
  *(float *)(lVar2 + 0xb4) = param_1;
  fVar4 = (float)(~uVar3 & (uint)fVar1 | (uint)fVar4 & uVar3);
  fVar5 = *(float *)(lVar2 + 0x124) - fVar4;
  *(uint *)(lVar2 + 0xbc) = -(uint)(0.0 < fVar1 - fVar4) & (uint)(fVar1 - fVar4);
  *(float *)(lVar2 + 0xac) =
       (float)(int)(((((((*(float *)(lVar2 + 0x124) + *(float *)(lVar2 + 0x14c) + fVar4) - fVar5) *
                        param_1 + fVar5) - *(float *)(lVar2 + 0x2c)) - *(float *)(lVar2 + 0x74)) -
                    *(float *)(lVar2 + 0x84)) + *(float *)(lVar2 + 0x9c));
  return;
}


/* Address: 26cf245d0; Name: FUN_26cf245d0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf245d0(float *param_1,int param_2,uint param_3,double *param_4,double *param_5,
                       double *param_6,undefined8 param_7,uint param_8,undefined8 *param_9)

{
  double dVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  double dVar12;
  undefined8 uVar13;
  bool bVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  ulonglong local_140;
  uint local_ec [43];
  
  lVar4 = DAT_26d15c080;
  fVar3 = DAT_26d08d6f4;
  fVar20 = DAT_26d08d59c;
  if (9 < param_3) {
    return 0;
  }
  uVar8 = (int)param_8 >> 0x14;
  switch(param_3) {
  case 0:
    local_ec[0] = (uint)*(char *)param_4;
    uVar10 = FUN_26cf299d0(param_1,param_2,local_ec,(int)*(char *)param_5,(int)*(char *)param_6,
                           param_7,param_8,param_9);
    cVar5 = (char)uVar10;
    break;
  case 1:
    local_ec[0] = (uint)*(byte *)param_4;
    uVar10 = FUN_26cf2a570(param_1,param_2,local_ec,*(undefined1 *)param_5,*(undefined1 *)param_6,
                           param_7,param_8,param_9);
    cVar5 = (char)uVar10;
    break;
  case 2:
    local_ec[0] = (uint)*(short *)param_4;
    uVar10 = FUN_26cf299d0(param_1,param_2,local_ec,(int)*(short *)param_5,(int)*(short *)param_6,
                           param_7,param_8,param_9);
    cVar5 = (char)uVar10;
    goto joined_r0x00026cf24f69;
  case 3:
    local_ec[0] = (uint)*(ushort *)param_4;
    uVar10 = FUN_26cf2a570(param_1,param_2,local_ec,*(undefined2 *)param_5,*(undefined2 *)param_6,
                           param_7,param_8,param_9);
    cVar5 = (char)uVar10;
joined_r0x00026cf24f69:
    if (cVar5 == '\0') {
      return uVar10;
    }
    *(short *)param_4 = (short)local_ec[0];
    return uVar10;
  case 4:
    uVar10 = FUN_26cf299d0(param_1,param_2,param_4,*(float *)param_5);
    return uVar10;
  case 5:
    uVar10 = FUN_26cf2a570(param_1,param_2,param_4,*(float *)param_5);
    return uVar10;
  case 6:
    dVar25 = *param_6;
    dVar1 = *param_5;
    lVar11 = (longlong)dVar1 - (longlong)dVar25;
    if ((longlong)dVar1 < (longlong)dVar25) {
      lVar11 = (longlong)dVar25 - (longlong)dVar1;
    }
    uVar10 = (ulonglong)(uVar8 & 1);
    fVar19 = (float)lVar11;
    fVar23 = param_1[uVar10 + 2];
    fVar16 = (fVar23 - param_1[uVar10]) - _DAT_26d08d604;
    fVar24 = fVar16 / (fVar19 + DAT_26d08d59c);
    uVar15 = -(uint)(fVar24 < *(float *)(DAT_26d15c080 + 0xce8));
    fVar24 = (float)(~uVar15 & (uint)fVar24 | (uint)*(float *)(DAT_26d15c080 + 0xce8) & uVar15);
    if (fVar16 <= fVar24) {
      fVar24 = fVar16;
    }
    fVar18 = fVar24 * DAT_26d08d5f8;
    fVar22 = param_1[uVar10] + DAT_26d08d6f4 + fVar18;
    if ((param_8 & 0x20) == 0) {
      fVar24 = 0.0;
    }
    else {
      uVar15 = -(uint)(DAT_26d08d59c <= fVar16 - fVar24);
      fVar24 = (DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0xcf0)) /
               (float)(~uVar15 & (uint)DAT_26d08d59c | uVar15 & (uint)(fVar16 - fVar24));
    }
    if (param_2 == *(int *)(DAT_26d15c080 + 0x14fc)) {
      if (*(int *)(DAT_26d15c080 + 0x151c) != 1) {
        if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
          cVar5 = *(char *)(DAT_26d15c080 + 0x1508);
          if (cVar5 == '\0') {
            fVar17 = *(float *)(DAT_26d15c080 + 0x2628);
          }
          else {
            *(undefined4 *)(DAT_26d15c080 + 0x2628) = 0;
            fVar17 = 0.0;
            *(undefined1 *)(lVar4 + 0x262c) = 0;
          }
          if ((uVar8 & 1) == 0) {
            fVar21 = (float)FUN_26cf3e440(0);
          }
          else {
            uVar15 = FUN_26cf3e440(1);
            fVar21 = (float)(uVar15 ^ DAT_26d08d5b0);
          }
          bVar14 = *(int *)(lVar4 + 0x1ff4) == param_2;
          if (fVar21 == 0.0) {
            if (bVar14 && cVar5 == '\0') {
LAB_26cf26edb:
              FUN_26cf1f380();
              goto LAB_26cf24d24;
            }
            local_140 = (ulonglong)*(byte *)(lVar4 + 0x262c);
            if (*(byte *)(lVar4 + 0x262c) == 0) goto LAB_26cf24d26;
          }
          else {
            if (*(int *)(lVar4 + 0x2028) == 3) {
              cVar6 = FUN_26cf563d0(0x282);
              uVar13 = 0x283;
            }
            else {
              cVar6 = FUN_26cf563d0(0x1000);
              uVar13 = 0x2000;
            }
            cVar7 = FUN_26cf563d0(uVar13);
            if ((fVar19 <= DAT_26d08d608 && fVar19 != 0.0) || (cVar6 != '\0')) {
              fVar21 = (float)(~-(uint)(DAT_26d08d5c0 <= fVar21) & (uint)DAT_26d08d5fc |
                              -(uint)(DAT_26d08d5c0 <= fVar21) & (uint)fVar20) / fVar19;
            }
            else {
              fVar21 = fVar21 / DAT_26d08d608;
            }
            if (cVar7 != '\0') {
              fVar21 = fVar21 * DAT_26d08d60c;
            }
            fVar17 = fVar21 + fVar17;
            *(undefined1 *)(lVar4 + 0x262c) = 1;
            *(float *)(lVar4 + 0x2628) = fVar17;
            if (bVar14 && cVar5 == '\0') goto LAB_26cf26edb;
          }
          fVar19 = (float)FUN_26cf364d0(*param_4,dVar1,dVar25,param_8,fVar24);
          if (fVar19 < fVar20) {
            if ((0.0 < fVar19) || (0.0 <= fVar17)) {
LAB_26cf26c93:
              uVar13 = FUN_26cf37e80();
              fVar24 = (float)FUN_26cf364d0(uVar13,dVar1,dVar25);
              if (0.0 < fVar17) {
                *(undefined1 *)(lVar4 + 0x262c) = 0;
                fVar21 = fVar24 - fVar19;
                if (fVar17 <= fVar24 - fVar19) {
                  fVar21 = fVar17;
                }
                *(float *)(lVar4 + 0x2628) = fVar17 - fVar21;
                goto LAB_26cf25f81;
              }
              goto LAB_26cf270cd;
            }
          }
          else if (fVar17 <= 0.0) {
            if (0.0 <= fVar17 + fVar19) goto LAB_26cf26c93;
            uVar13 = FUN_26cf37e80(0,dVar1,dVar25,param_8,fVar24);
            fVar24 = (float)FUN_26cf364d0(uVar13,dVar1,dVar25);
LAB_26cf270cd:
            fVar21 = fVar17;
            if (fVar17 <= fVar24 - fVar19) {
              fVar21 = fVar24 - fVar19;
            }
            *(undefined1 *)(lVar4 + 0x262c) = 0;
            *(float *)(lVar4 + 0x2628) = fVar17 - fVar21;
            goto LAB_26cf25f81;
          }
          *(undefined4 *)(lVar4 + 0x2628) = 0;
          *(undefined1 *)(lVar4 + 0x262c) = 0;
        }
        goto LAB_26cf24d24;
      }
      if (*(char *)(DAT_26d15c080 + 0x108) == '\0') {
        FUN_26cf139d0(0,0);
        local_140 = 0;
      }
      else {
        if (*(char *)(DAT_26d15c080 + 0x1508) != '\0') {
          FUN_26cf364d0(*param_4,dVar1,dVar25,param_8,fVar24);
          *(undefined4 *)(lVar4 + 0x2624) = 0;
        }
LAB_26cf25f81:
        if (((*(uint *)(lVar4 + 0x1e64) & 0x800) != 0 || (param_8 & 0x200000) != 0) ||
           (dVar12 = (double)FUN_26cf37e80(), dVar12 == *param_4)) goto LAB_26cf24d24;
        *param_4 = dVar12;
        local_140 = 1;
      }
    }
    else {
LAB_26cf24d24:
      local_140 = 0;
    }
LAB_26cf24d26:
    if (fVar20 <= fVar16) {
      fVar24 = (float)FUN_26cf364d0(*param_4,dVar1,dVar25);
      fVar23 = ((fVar23 - fVar3) - fVar18) - fVar22;
      if ((uVar8 & 1) != 0) {
        fVar16 = param_1[2];
        fVar22 = (fVar20 - fVar24) * fVar23 + fVar22;
        *param_9 = CONCAT44(fVar22 - fVar18,*param_1 + fVar3);
        param_9[1] = CONCAT44(fVar22 + fVar18,fVar16 - fVar3);
        return local_140;
      }
      fVar20 = param_1[1];
      fVar22 = fVar24 * fVar23 + fVar22;
      fVar23 = fVar22 + fVar18;
      fVar22 = fVar22 - fVar18;
LAB_26cf25c68:
      fVar24 = param_1[3];
      *param_9 = CONCAT44(fVar20 + fVar3,fVar22);
      param_9[1] = CONCAT44(fVar24 - fVar3,fVar23);
      return local_140;
    }
LAB_26cf24eb5:
    uVar13 = *(undefined8 *)param_1;
    *param_9 = uVar13;
    param_9[1] = uVar13;
    return local_140;
  case 7:
    dVar25 = *param_5;
    dVar1 = *param_6;
    uVar10 = (longlong)dVar25 - (longlong)dVar1;
    if ((ulonglong)dVar25 < (ulonglong)dVar1) {
      uVar10 = (longlong)dVar1 - (longlong)dVar25;
    }
    fVar19 = (float)uVar10;
    fVar23 = param_1[(ulonglong)(uVar8 & 1) + 2];
    fVar16 = (fVar23 - param_1[uVar8 & 1]) - _DAT_26d08d604;
    fVar24 = fVar16 / (fVar19 + DAT_26d08d59c);
    uVar15 = -(uint)(fVar24 < *(float *)(DAT_26d15c080 + 0xce8));
    fVar24 = (float)(~uVar15 & (uint)fVar24 | (uint)*(float *)(DAT_26d15c080 + 0xce8) & uVar15);
    if (fVar16 <= fVar24) {
      fVar24 = fVar16;
    }
    fVar24 = DAT_26d08d5f8 * fVar24;
    fVar22 = param_1[uVar8 & 1] + DAT_26d08d6f4 + fVar24;
    if (param_2 == *(int *)(DAT_26d15c080 + 0x14fc)) {
      if (*(int *)(DAT_26d15c080 + 0x151c) != 1) {
        if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
          cVar5 = *(char *)(DAT_26d15c080 + 0x1508);
          if (cVar5 == '\0') {
            fVar18 = *(float *)(DAT_26d15c080 + 0x2628);
          }
          else {
            *(undefined4 *)(DAT_26d15c080 + 0x2628) = 0;
            fVar18 = 0.0;
            *(undefined1 *)(lVar4 + 0x262c) = 0;
          }
          if ((uVar8 & 1) == 0) {
            fVar17 = (float)FUN_26cf3e440(0);
          }
          else {
            uVar15 = FUN_26cf3e440(1);
            fVar17 = (float)(uVar15 ^ DAT_26d08d5b0);
          }
          bVar14 = *(int *)(lVar4 + 0x1ff4) == param_2;
          if (fVar17 == 0.0) {
            if (bVar14 && cVar5 == '\0') {
LAB_26cf26f29:
              FUN_26cf1f380();
              goto LAB_26cf24ea9;
            }
            local_140 = (ulonglong)*(byte *)(lVar4 + 0x262c);
            if (*(byte *)(lVar4 + 0x262c) == 0) goto LAB_26cf24eab;
          }
          else {
            if (*(int *)(lVar4 + 0x2028) == 3) {
              cVar6 = FUN_26cf563d0(0x282);
              uVar13 = 0x283;
            }
            else {
              cVar6 = FUN_26cf563d0(0x1000);
              uVar13 = 0x2000;
            }
            cVar7 = FUN_26cf563d0(uVar13);
            if ((fVar19 <= DAT_26d08d608 && fVar19 != 0.0) || (cVar6 != '\0')) {
              fVar17 = (float)(~-(uint)(DAT_26d08d5c0 <= fVar17) & (uint)DAT_26d08d5fc |
                              -(uint)(DAT_26d08d5c0 <= fVar17) & (uint)fVar20) / fVar19;
            }
            else {
              fVar17 = fVar17 / DAT_26d08d608;
            }
            if (cVar7 != '\0') {
              fVar17 = fVar17 * DAT_26d08d60c;
            }
            fVar18 = fVar17 + fVar18;
            *(undefined1 *)(lVar4 + 0x262c) = 1;
            *(float *)(lVar4 + 0x2628) = fVar18;
            if (bVar14 && cVar5 == '\0') goto LAB_26cf26f29;
          }
          fVar19 = (float)FUN_26cf36ab0(*param_4,dVar25,dVar1);
          if (fVar19 < fVar20) {
            if ((0.0 < fVar19) || (0.0 <= fVar18)) {
LAB_26cf26dac:
              uVar13 = FUN_26cf384b0();
              fVar17 = (float)FUN_26cf36ab0(uVar13,dVar25,dVar1);
              if (0.0 < fVar18) {
                *(undefined1 *)(lVar4 + 0x262c) = 0;
                fVar21 = fVar17 - fVar19;
                if (fVar18 <= fVar17 - fVar19) {
                  fVar21 = fVar18;
                }
                *(float *)(lVar4 + 0x2628) = fVar18 - fVar21;
                goto LAB_26cf25e6b;
              }
              goto LAB_26cf27007;
            }
          }
          else if (fVar18 <= 0.0) {
            if (0.0 <= fVar18 + fVar19) goto LAB_26cf26dac;
            uVar13 = FUN_26cf384b0(0,dVar25,dVar1);
            fVar17 = (float)FUN_26cf36ab0(uVar13,dVar25,dVar1);
LAB_26cf27007:
            fVar21 = fVar18;
            if (fVar18 <= fVar17 - fVar19) {
              fVar21 = fVar17 - fVar19;
            }
            *(undefined1 *)(lVar4 + 0x262c) = 0;
            *(float *)(lVar4 + 0x2628) = fVar18 - fVar21;
            goto LAB_26cf25e6b;
          }
          *(undefined4 *)(lVar4 + 0x2628) = 0;
          *(undefined1 *)(lVar4 + 0x262c) = 0;
        }
        goto LAB_26cf24ea9;
      }
      if (*(char *)(DAT_26d15c080 + 0x108) == '\0') {
        FUN_26cf139d0(0,0);
        local_140 = 0;
      }
      else {
        if (*(char *)(DAT_26d15c080 + 0x1508) != '\0') {
          FUN_26cf36ab0(*param_4,dVar25,dVar1);
          *(undefined4 *)(lVar4 + 0x2624) = 0;
        }
LAB_26cf25e6b:
        if (((*(uint *)(lVar4 + 0x1e64) & 0x800) != 0 || (param_8 & 0x200000) != 0) ||
           (dVar12 = (double)FUN_26cf384b0(), dVar12 == *param_4)) goto LAB_26cf24ea9;
        *param_4 = dVar12;
        local_140 = 1;
      }
    }
    else {
LAB_26cf24ea9:
      local_140 = 0;
    }
LAB_26cf24eab:
    if (fVar20 <= fVar16) {
      fVar16 = (float)FUN_26cf36ab0(*param_4,dVar25,dVar1);
      fVar23 = ((fVar23 - fVar3) - fVar24) - fVar22;
      if ((uVar8 & 1) != 0) {
        fVar22 = (fVar20 - fVar16) * fVar23 + fVar22;
        fVar20 = param_1[2];
        *param_9 = CONCAT44(fVar22 - fVar24,*param_1 + fVar3);
        param_9[1] = CONCAT44(fVar22 + fVar24,fVar20 - fVar3);
        return local_140;
      }
      fVar20 = param_1[1];
      fVar22 = fVar16 * fVar23 + fVar22;
      fVar23 = fVar22 + fVar24;
      fVar22 = fVar22 - fVar24;
      goto LAB_26cf25c68;
    }
    goto LAB_26cf24eb5;
  case 8:
    fVar20 = *(float *)param_6;
    fVar23 = *(float *)param_5;
    if (fVar20 <= fVar23) {
      fVar20 = fVar23 - fVar20;
    }
    else {
      fVar20 = fVar20 - fVar23;
    }
    uVar10 = (ulonglong)(uVar8 & 1);
    fVar23 = (param_1[uVar10 + 2] - param_1[uVar10]) - _DAT_26d08d604;
    fVar24 = *(float *)(DAT_26d15c080 + 0xce8);
    if (fVar23 <= *(float *)(DAT_26d15c080 + 0xce8)) {
      fVar24 = fVar23;
    }
    fVar24 = DAT_26d08d5f8 * fVar24;
    fVar19 = param_1[uVar10] + DAT_26d08d6f4 + fVar24;
    fVar16 = (param_1[uVar10 + 2] - DAT_26d08d6f4) - fVar24;
    if ((param_8 & 0x20) != 0) {
      iVar9 = FUN_26ce87980(param_7,3);
      powf(DAT_26d08d600,(float)iVar9);
    }
    fVar22 = DAT_26d08d59c;
    if (param_2 == *(int *)(lVar4 + 0x14fc)) {
      if (*(int *)(lVar4 + 0x151c) != 1) {
        if (*(int *)(lVar4 + 0x151c) - 2U < 2) {
          cVar5 = *(char *)(lVar4 + 0x1508);
          if (cVar5 == '\0') {
            fVar18 = *(float *)(lVar4 + 0x2628);
          }
          else {
            *(undefined4 *)(lVar4 + 0x2628) = 0;
            fVar18 = 0.0;
            *(undefined1 *)(lVar4 + 0x262c) = 0;
          }
          if ((uVar8 & 1) == 0) {
            fVar17 = (float)FUN_26cf3e440(0);
          }
          else {
            uVar15 = FUN_26cf3e440(1);
            fVar17 = (float)(uVar15 ^ DAT_26d08d5b0);
          }
          bVar14 = *(int *)(lVar4 + 0x1ff4) == param_2;
          if (fVar17 == 0.0) {
            if (bVar14 && cVar5 == '\0') {
LAB_26cf26e97:
              FUN_26cf1f380();
              goto LAB_26cf247dc;
            }
            local_140 = (ulonglong)*(byte *)(lVar4 + 0x262c);
            if (*(byte *)(lVar4 + 0x262c) == 0) goto LAB_26cf247de;
          }
          else {
            if (*(int *)(lVar4 + 0x2028) == 3) {
              cVar6 = FUN_26cf563d0(0x282);
              uVar13 = 0x283;
            }
            else {
              cVar6 = FUN_26cf563d0(0x1000);
              uVar13 = 0x2000;
            }
            cVar7 = FUN_26cf563d0(uVar13);
            iVar9 = FUN_26ce87980(param_7,3);
            if (iVar9 < 1) {
              if ((((_DAT_26d08d61c <= fVar20) && (fVar20 != 0.0)) && (fVar20 <= DAT_26d08d608)) ||
                 (cVar6 != '\0')) {
                fVar21 = DAT_26d08d5fc;
                if (0.0 <= fVar17) {
                  fVar21 = fVar22;
                }
                fVar17 = fVar21 / fVar20;
              }
              else {
                fVar17 = fVar17 / DAT_26d08d608;
              }
            }
            else {
              fVar17 = fVar17 / DAT_26d08d608;
              if (cVar6 != '\0') {
                fVar17 = fVar17 / DAT_26d08d60c;
              }
            }
            if (cVar7 != '\0') {
              fVar17 = fVar17 * DAT_26d08d60c;
            }
            fVar18 = fVar17 + fVar18;
            *(undefined1 *)(lVar4 + 0x262c) = 1;
            *(float *)(lVar4 + 0x2628) = fVar18;
            if (bVar14 && cVar5 == '\0') goto LAB_26cf26e97;
          }
          fVar20 = (float)FUN_26cf356f0();
          if (fVar20 < fVar22) {
            if ((0.0 < fVar20) || (0.0 <= fVar18)) goto LAB_26cf269c2;
          }
          else if (fVar18 <= 0.0) {
LAB_26cf269c2:
            FUN_26cf37360();
            if ((param_8 & 0x40) == 0) {
              FUN_26cf3ba00(param_7);
            }
            fVar17 = (float)FUN_26cf356f0();
            fVar17 = fVar17 - fVar20;
            if (fVar18 <= 0.0) {
              if (fVar18 <= fVar17) {
                fVar18 = fVar17;
              }
              *(undefined1 *)(lVar4 + 0x262c) = 0;
              *(float *)(lVar4 + 0x2628) = *(float *)(lVar4 + 0x2628) - fVar18;
            }
            else {
              if (fVar18 <= fVar17) {
                fVar17 = fVar18;
              }
              *(undefined1 *)(lVar4 + 0x262c) = 0;
              *(float *)(lVar4 + 0x2628) = *(float *)(lVar4 + 0x2628) - fVar17;
            }
            goto LAB_26cf2608f;
          }
          *(undefined4 *)(lVar4 + 0x2628) = 0;
          *(undefined1 *)(lVar4 + 0x262c) = 0;
        }
        goto LAB_26cf247dc;
      }
      if (*(char *)(lVar4 + 0x108) != '\0') {
        fVar20 = *(float *)(lVar4 + 0x100 + uVar10 * 4);
        if (*(char *)(lVar4 + 0x1508) != '\0') {
          fVar18 = (float)FUN_26cf356f0();
          if ((uVar8 & 1) != 0) {
            fVar18 = fVar22 - fVar18;
          }
          fVar18 = fVar18 * (fVar16 - fVar19) + fVar19;
          if ((fVar20 < (fVar18 - fVar24) - fVar22) || (fVar24 + fVar18 + fVar22 < fVar20)) {
            fVar20 = 0.0;
          }
          else {
            fVar20 = fVar20 - fVar18;
          }
          *(float *)(lVar4 + 0x2624) = fVar20;
        }
LAB_26cf2608f:
        if ((*(uint *)(lVar4 + 0x1e64) & 0x800) == 0 && (param_8 & 0x200000) == 0) {
          fVar20 = (float)FUN_26cf37360();
          if ((param_8 & 0x40) == 0) {
            fVar20 = (float)FUN_26cf3ba00(param_7);
          }
          if (fVar20 != *(float *)param_4) {
            *(float *)param_4 = fVar20;
            local_140 = 1;
            goto LAB_26cf247de;
          }
        }
        goto LAB_26cf247dc;
      }
      FUN_26cf139d0(0,0);
      local_140 = 0;
    }
    else {
LAB_26cf247dc:
      local_140 = 0;
    }
LAB_26cf247de:
    if (fVar22 <= fVar23) {
      fVar20 = (float)FUN_26cf356f0();
LAB_26cf24811:
      if ((uVar8 & 1) != 0) {
        fVar23 = param_1[2];
        fVar19 = (fVar22 - fVar20) * (fVar16 - fVar19) + fVar19;
        *param_9 = CONCAT44(fVar19 - fVar24,*param_1 + fVar3);
        param_9[1] = CONCAT44(fVar19 + fVar24,fVar23 - fVar3);
        return local_140;
      }
      fVar23 = param_1[3];
      fVar19 = fVar20 * (fVar16 - fVar19) + fVar19;
      *param_9 = CONCAT44(param_1[1] + fVar3,fVar19 - fVar24);
      param_9[1] = CONCAT44(fVar23 - fVar3,fVar19 + fVar24);
      return local_140;
    }
    goto LAB_26cf24eb5;
  case 9:
    dVar25 = *param_6;
    dVar1 = *param_5;
    if (dVar25 <= dVar1) {
      dVar25 = dVar1 - dVar25;
    }
    else {
      dVar25 = dVar25 - dVar1;
    }
    uVar10 = (ulonglong)(uVar8 & 1);
    fVar23 = (param_1[uVar10 + 2] - param_1[uVar10]) - _DAT_26d08d604;
    fVar20 = *(float *)(DAT_26d15c080 + 0xce8);
    if (fVar23 <= *(float *)(DAT_26d15c080 + 0xce8)) {
      fVar20 = fVar23;
    }
    fVar24 = DAT_26d08d5f8 * fVar20;
    fVar19 = param_1[uVar10] + DAT_26d08d6f4 + fVar24;
    fVar16 = (param_1[uVar10 + 2] - DAT_26d08d6f4) - fVar24;
    if ((param_8 & 0x20) == 0) {
      fVar20 = 0.0;
    }
    else {
      iVar9 = FUN_26ce87980(param_7,3);
      powf(DAT_26d08d600,(float)iVar9);
      uVar15 = -(uint)(DAT_26d08d59c <= fVar23 - fVar20);
      fVar20 = (DAT_26d08d5f8 * *(float *)(lVar4 + 0xcf0)) /
               (float)(~uVar15 & (uint)DAT_26d08d59c | (uint)(fVar23 - fVar20) & uVar15);
    }
    fVar22 = DAT_26d08d59c;
    if (param_2 == *(int *)(lVar4 + 0x14fc)) {
      if (*(int *)(lVar4 + 0x151c) != 1) {
        if (*(int *)(lVar4 + 0x151c) - 2U < 2) {
          cVar5 = *(char *)(lVar4 + 0x1508);
          if (cVar5 == '\0') {
            fVar18 = *(float *)(lVar4 + 0x2628);
          }
          else {
            *(undefined4 *)(lVar4 + 0x2628) = 0;
            fVar18 = 0.0;
            *(undefined1 *)(lVar4 + 0x262c) = 0;
          }
          if ((uVar8 & 1) == 0) {
            fVar17 = (float)FUN_26cf3e440(0);
          }
          else {
            uVar15 = FUN_26cf3e440(1);
            fVar17 = (float)(uVar15 ^ DAT_26d08d5b0);
          }
          bVar14 = *(int *)(lVar4 + 0x1ff4) == param_2;
          if (fVar17 == 0.0) {
            if (bVar14 && cVar5 == '\0') {
LAB_26cf26e53:
              FUN_26cf1f380();
              goto LAB_26cf24a30;
            }
            local_140 = (ulonglong)*(byte *)(lVar4 + 0x262c);
            if (*(byte *)(lVar4 + 0x262c) == 0) goto LAB_26cf24a32;
          }
          else {
            if (*(int *)(lVar4 + 0x2028) == 3) {
              cVar6 = FUN_26cf563d0(0x282);
              uVar13 = 0x283;
            }
            else {
              cVar6 = FUN_26cf563d0(0x1000);
              uVar13 = 0x2000;
            }
            cVar7 = FUN_26cf563d0(uVar13);
            iVar9 = FUN_26ce87980(param_7,3);
            if (iVar9 < 1) {
              fVar21 = (float)dVar25;
              if ((((_DAT_26d08d61c <= fVar21) && (fVar21 != 0.0)) && (fVar21 <= DAT_26d08d608)) ||
                 (cVar6 != '\0')) {
                fVar2 = DAT_26d08d5fc;
                if (0.0 <= fVar17) {
                  fVar2 = fVar22;
                }
                fVar17 = fVar2 / fVar21;
              }
              else {
                fVar17 = fVar17 / DAT_26d08d608;
              }
            }
            else {
              fVar17 = fVar17 / DAT_26d08d608;
              if (cVar6 != '\0') {
                fVar17 = fVar17 / DAT_26d08d60c;
              }
            }
            if (cVar7 != '\0') {
              fVar17 = fVar17 * DAT_26d08d60c;
            }
            fVar18 = fVar17 + fVar18;
            *(undefined1 *)(lVar4 + 0x262c) = 1;
            *(float *)(lVar4 + 0x2628) = fVar18;
            if (bVar14 && cVar5 == '\0') goto LAB_26cf26e53;
          }
          fVar17 = (float)FUN_26cf34f70(*param_4,dVar1,param_7,param_8,fVar20);
          if (fVar17 < fVar22) {
            if ((0.0 < fVar17) || (0.0 <= fVar18)) goto LAB_26cf26b17;
          }
          else if (fVar18 <= 0.0) {
LAB_26cf26b17:
            fVar21 = fVar20;
            uVar13 = FUN_26cf36dd0();
            if ((param_8 & 0x40) == 0) {
              uVar13 = FUN_26cf3b8a0(param_7,uVar13,param_7,param_8,fVar21);
            }
            fVar20 = (float)FUN_26cf34f70(uVar13,dVar1,param_7,param_8,fVar20);
            fVar20 = fVar20 - fVar17;
            if (fVar18 <= 0.0) {
              if (fVar18 <= fVar20) {
                fVar18 = fVar20;
              }
              *(undefined1 *)(lVar4 + 0x262c) = 0;
              *(float *)(lVar4 + 0x2628) = *(float *)(lVar4 + 0x2628) - fVar18;
            }
            else {
              if (fVar18 <= fVar20) {
                fVar20 = fVar18;
              }
              *(undefined1 *)(lVar4 + 0x262c) = 0;
              *(float *)(lVar4 + 0x2628) = *(float *)(lVar4 + 0x2628) - fVar20;
            }
            goto LAB_26cf25d2f;
          }
          *(undefined4 *)(lVar4 + 0x2628) = 0;
          *(undefined1 *)(lVar4 + 0x262c) = 0;
        }
        goto LAB_26cf24a30;
      }
      if (*(char *)(lVar4 + 0x108) != '\0') {
        fVar18 = *(float *)(lVar4 + 0x100 + uVar10 * 4);
        if (*(char *)(lVar4 + 0x1508) != '\0') {
          fVar20 = (float)FUN_26cf34f70(*param_4,dVar1,param_7,param_8,fVar20);
          if ((uVar8 & 1) != 0) {
            fVar20 = fVar22 - fVar20;
          }
          fVar20 = (fVar16 - fVar19) * fVar20 + fVar19;
          if ((fVar18 < (fVar20 - fVar24) - fVar22) || (fVar24 + fVar20 + fVar22 < fVar18)) {
            fVar18 = 0.0;
          }
          else {
            fVar18 = fVar18 - fVar20;
          }
          *(float *)(lVar4 + 0x2624) = fVar18;
        }
LAB_26cf25d2f:
        if ((*(uint *)(lVar4 + 0x1e64) & 0x800) == 0 && (param_8 & 0x200000) == 0) {
          dVar25 = (double)FUN_26cf36dd0();
          if ((param_8 & 0x40) == 0) {
            dVar25 = (double)FUN_26cf3b8a0(param_7);
          }
          if (dVar25 != *param_4) {
            *param_4 = dVar25;
            local_140 = 1;
            goto LAB_26cf24a32;
          }
        }
        goto LAB_26cf24a30;
      }
      FUN_26cf139d0(0,0);
      local_140 = 0;
    }
    else {
LAB_26cf24a30:
      local_140 = 0;
    }
LAB_26cf24a32:
    if (fVar22 <= fVar23) {
      fVar20 = (float)FUN_26cf34f70(*param_4,dVar1);
      goto LAB_26cf24811;
    }
    goto LAB_26cf24eb5;
  }
  if (cVar5 == '\0') {
    return uVar10;
  }
  *(char *)param_4 = (char)local_ec[0];
  return uVar10;
}


/* Address: 26cf27290; Name: FUN_26cf27290; Status: ok */

void FUN_26cf27290(longlong param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 *puVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  
  lVar12 = DAT_26d15c080;
  lVar5 = *(longlong *)(param_1 + 0x188);
  *(int *)(param_1 + 0x74) = param_2;
  lVar14 = (longlong)param_2 * 0x74 + *(longlong *)(param_1 + 0x18);
  fVar1 = *(float *)(lVar14 + 0x38);
  fVar15 = fVar1;
  if ((*(byte *)(lVar14 + 2) & 1) != 0) {
    fVar15 = fVar1 + *(float *)(param_1 + 0x90);
  }
  fVar16 = *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x88);
  *(float *)(lVar5 + 0x130) = fVar15;
  *(float *)(lVar5 + 0x120) = fVar15;
  *(ulonglong *)(lVar5 + 0x118) = CONCAT44(fVar16,fVar15);
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  *(float *)(lVar5 + 0x160) = (fVar15 - *(float *)(lVar5 + 0x28)) - *(float *)(lVar5 + 0x15c);
  *(undefined4 *)(lVar5 + 0x150) = uVar2;
  cVar3 = *(char *)(lVar14 + 0x6e);
  *(ulonglong *)(lVar5 + 0x248) = CONCAT44(fVar16,fVar1);
  uVar2 = *(undefined4 *)(lVar14 + 0x3c);
  *(int *)(lVar5 + 0x170) = (int)cVar3;
  cVar3 = *(char *)(lVar14 + 0x6c);
  *(undefined4 *)(lVar5 + 0x250) = uVar2;
  uVar2 = *(undefined4 *)(lVar14 + 0x40);
  *(char *)(lVar5 + 0xd1) = cVar3;
  *(undefined4 *)(lVar5 + 0x1e8) = uVar2;
  if (cVar3 != '\0') {
    *(undefined4 *)(lVar12 + 0x1e60) = 0;
    *(undefined4 *)(lVar12 + 0x1e68) = 0;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x1a0);
  lVar7 = *(longlong *)(lVar5 + 0x2c8);
  if ((*(byte *)(param_1 + 6) & 0x10) == 0) {
    uVar2 = *(undefined4 *)(lVar14 + 0x24);
    uVar8 = *(undefined4 *)(lVar14 + 0x28);
    uVar9 = *(undefined4 *)(lVar14 + 0x2c);
    uVar10 = *(undefined4 *)(lVar14 + 0x30);
    uVar11 = *(undefined8 *)(lVar14 + 0x2c);
    uVar4 = *(undefined2 *)(lVar14 + 0x60);
    puVar13 = (undefined4 *)
              (((longlong)*(int *)(lVar7 + 0xa0) + -1) * 0x10 + *(longlong *)(lVar7 + 0xa8));
    *(undefined8 *)(lVar5 + 0x268) = *(undefined8 *)(lVar14 + 0x24);
    *(undefined8 *)(lVar5 + 0x270) = uVar11;
    *(undefined4 *)(lVar7 + 0x60) = uVar2;
    *(undefined4 *)(lVar7 + 100) = uVar8;
    *(undefined4 *)(lVar7 + 0x68) = uVar9;
    *(undefined4 *)(lVar7 + 0x6c) = uVar10;
    *puVar13 = uVar2;
    puVar13[1] = uVar8;
    puVar13[2] = uVar9;
    puVar13[3] = uVar10;
    FUN_26cf03c80(uVar6,lVar7,uVar4);
  }
  else {
    FUN_26cf03c80(uVar6,lVar7,2);
  }
  if ((*(char *)(lVar12 + 0x27c0) != '\0') && (*(char *)(lVar14 + 0x6c) == '\0')) {
    FUN_26cf28780(lVar5 + 0x118,&DAT_26d13a309,0);
    *(undefined4 *)(lVar12 + 0x27f8) = 0x7f7fffff;
    return;
  }
  return;
}


/* Address: 26cf27410; Name: FUN_26cf27410; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf27410(int param_1,float *param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar2 = DAT_26d15c080;
  if ((*(int *)(DAT_26d15c080 + 0x1f90) <= *(int *)(DAT_26d15c080 + 0x1fa0)) ||
     (param_1 !=
      *(int *)((longlong)*(int *)(DAT_26d15c080 + 0x1fa0) * 0x38 +
              *(longlong *)(DAT_26d15c080 + 0x1f98)))) {
    *(undefined4 *)(DAT_26d15c080 + 0x1eb0) = 0;
    return 0;
  }
  uVar7 = *(uint *)(DAT_26d15c080 + 0x1eb0);
  fVar8 = param_2[2] - *param_2;
  if ((uVar7 & 0x10) != 0) {
    uVar7 = -(uint)(fVar8 <= *(float *)(DAT_26d15c080 + 0x1ef4));
    *(uint *)(DAT_26d15c080 + 0x1ef4) =
         ~uVar7 & (uint)fVar8 | (uint)*(float *)(DAT_26d15c080 + 0x1ef4) & uVar7;
    goto LAB_26cf274b7;
  }
  fVar13 = DAT_26d08da30;
  fVar11 = DAT_26d08da20;
  if ((param_3 & 0x1e) == 0) {
    if ((uVar7 & 2) != 0) {
      if (*(float *)(DAT_26d15c080 + 0x1ed0) <= 0.0) {
LAB_26cf275d0:
        fVar9 = *(float *)(DAT_26d15c080 + 0x1ed4);
joined_r0x00026cf27885:
        if (0.0 < fVar9) goto LAB_26cf275f0;
      }
      else {
        if (0.0 < *(float *)(DAT_26d15c080 + 0x1ed4)) goto LAB_26cf2756b;
LAB_26cf2782a:
        fVar8 = 0.0;
      }
    }
LAB_26cf27648:
    fVar11 = ((*(float *)(DAT_26d15c080 + 0x11a0) + *(float *)(DAT_26d15c080 + 0xcb8)) * fVar13 -
             *(float *)(DAT_26d15c080 + 0xcb8)) +
             *(float *)(DAT_26d15c080 + 0xc70) + *(float *)(DAT_26d15c080 + 0xc70);
  }
  else {
    if ((param_3 & 4) == 0) {
      if ((param_3 & 2) == 0) {
        if ((param_3 & 8) == 0) {
          if (((uVar7 & 2) == 0) || (*(float *)(DAT_26d15c080 + 0x1ed0) <= 0.0)) goto LAB_26cf275f0;
LAB_26cf2756b:
          fVar8 = 0.0;
          goto LAB_26cf275f0;
        }
        fVar13 = DAT_26d08da0c;
        if ((uVar7 & 2) != 0) {
          if (*(float *)(DAT_26d15c080 + 0x1ed0) <= 0.0) {
            fVar9 = *(float *)(DAT_26d15c080 + 0x1ed4);
            fVar13 = DAT_26d08da0c;
            goto joined_r0x00026cf27885;
          }
          if (0.0 < *(float *)(DAT_26d15c080 + 0x1ed4)) goto LAB_26cf2756b;
          fVar8 = 0.0;
          fVar13 = DAT_26d08da0c;
        }
      }
      else {
        fVar13 = DAT_26d08da34;
        if ((uVar7 & 2) != 0) {
          if (*(float *)(DAT_26d15c080 + 0x1ed0) <= 0.0) {
            fVar9 = *(float *)(DAT_26d15c080 + 0x1ed4);
            fVar13 = DAT_26d08da34;
            goto joined_r0x00026cf27885;
          }
          if (0.0 < *(float *)(DAT_26d15c080 + 0x1ed4)) goto LAB_26cf277fe;
          fVar8 = 0.0;
          fVar13 = DAT_26d08da34;
        }
      }
      goto LAB_26cf27648;
    }
    if ((uVar7 & 2) == 0) goto LAB_26cf27648;
    if (*(float *)(DAT_26d15c080 + 0x1ed0) <= 0.0) goto LAB_26cf275d0;
    if (*(float *)(DAT_26d15c080 + 0x1ed4) <= 0.0) goto LAB_26cf2782a;
LAB_26cf277fe:
    fVar8 = 0.0;
  }
LAB_26cf275f0:
  *(float *)(DAT_26d15c080 + 0x1ef4) = fVar8;
  *(uint *)(lVar2 + 0x1eb0) = uVar7 | 0x10;
  *(undefined8 *)(lVar2 + 0x1ef8) = 0x7f7fffff00000000;
  *(undefined8 *)(lVar2 + 0x1f08) = 0;
  *(undefined8 *)(lVar2 + 0x1f10) = 0;
  *(float *)(lVar2 + 0x1f00) = fVar11;
LAB_26cf274b7:
  local_58 = (undefined1  [16])0x0;
  FUN_26ce84ff0(local_58,0x10,"##Combo_%02d",*(undefined4 *)(lVar2 + 0x25b0));
  lVar5 = FUN_26cf2bc40(local_58);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xcd) != '\0')) {
    local_60 = FUN_26cf3f380(lVar5);
    lVar3 = DAT_26d15c080;
    fVar8 = *(float *)(DAT_26d15c080 + 0xd7c);
    fVar13 = *(float *)(DAT_26d15c080 + 0xd78);
    *(uint *)(lVar5 + 0xe4) = -(uint)((param_3 & 1) == 0) & 3;
    lVar1 = **(longlong **)(lVar3 + 0x1fc8);
    fVar11 = *(float *)(lVar1 + 0xc);
    fVar9 = *(float *)(lVar1 + 8);
    fVar12 = *(float *)(lVar1 + 0x14) + fVar11;
    fVar10 = *(float *)(lVar1 + 0x10) + fVar9;
    if (fVar12 - fVar11 <= fVar8 + fVar8) {
      fVar8 = 0.0;
    }
    else {
      fVar11 = fVar11 + fVar8;
      fVar8 = (float)((uint)fVar8 ^ _DAT_26d08d9f0);
    }
    if (fVar10 - fVar9 <= fVar13 + fVar13) {
      fVar13 = 0.0;
    }
    else {
      fVar9 = fVar9 + fVar13;
      fVar13 = (float)((uint)fVar13 ^ _DAT_26d08d9f0);
    }
    local_48 = CONCAT44(fVar11,fVar9);
    uStack_40 = CONCAT44(fVar12 + fVar8,fVar10 + fVar13);
    local_68 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20),
                        (int)*(undefined8 *)param_2);
    uVar6 = FUN_26cf413d0(&local_68,&local_60,lVar5 + 0xe4,&local_48,param_2,1);
    *(uint *)(lVar3 + 0x1eb0) = *(uint *)(lVar3 + 0x1eb0) | 1;
    *(undefined8 *)(lVar3 + 0x1ec0) = uVar6;
    *(undefined8 *)(lVar3 + 0x1ec8) = 0;
    *(undefined4 *)(lVar3 + 0x1eb4) = 1;
  }
  FUN_26cf21540(2);
  uVar4 = FUN_26cf45ea0(local_58,0,0x4000147);
  FUN_26cf122a0(1);
  if ((char)uVar4 == '\0') {
    FUN_26cf4fdf0();
  }
  else {
    *(int *)(lVar2 + 0x25b0) = *(int *)(lVar2 + 0x25b0) + 1;
  }
  return uVar4;
}


/* Address: 26cf278b0; Name: FUN_26cf278b0; Status: ok */

void FUN_26cf278b0(uint param_1,int param_2,double *param_3,double *param_4,double *param_5)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  float fVar12;
  double dVar13;
  byte bVar14;
  ushort uVar15;
  float fVar16;
  bool bVar17;
  
  if (9 < param_1) {
    return;
  }
  bVar17 = param_2 == 0x2b;
  switch(param_1) {
  case 0:
    if (!bVar17) {
      if (param_2 != 0x2d) {
        return;
      }
      cVar1 = *(char *)param_4;
      cVar2 = *(char *)param_5;
      if (cVar2 < '\x01') {
        if ((cVar2 != '\0') && (cVar8 = '\x7f', (char)(cVar2 + '\x7f') < cVar1)) goto LAB_26cf27971;
      }
      else {
        cVar8 = -0x80;
        if (cVar1 < (char)(cVar2 + -0x80)) goto LAB_26cf27971;
      }
      cVar8 = cVar1 - cVar2;
      goto LAB_26cf27971;
    }
    bVar14 = *(byte *)param_4;
    bVar9 = *(byte *)param_5;
    if ((char)bVar9 < '\0') {
      cVar8 = -0x80;
      if ((int)(char)bVar14 < -0x80 - (char)bVar9) goto LAB_26cf27971;
    }
    else if ((bVar9 != 0) && (cVar8 = '\x7f', 0x7f - (char)bVar9 < (int)(char)bVar14))
    goto LAB_26cf27971;
    goto LAB_26cf27b81;
  case 1:
    if (!bVar17) {
      if (param_2 != 0x2d) {
        return;
      }
      cVar8 = *(byte *)param_4 - *(char *)param_5;
      if (*(byte *)param_4 < *(byte *)param_5) {
        cVar8 = '\0';
      }
      *(char *)param_3 = cVar8;
      return;
    }
    bVar14 = *(byte *)param_4;
    bVar9 = *(byte *)param_5;
    if ((bVar9 != 0) && (cVar8 = -1, CARRY1(bVar9,bVar14))) goto LAB_26cf27971;
LAB_26cf27b81:
    cVar8 = bVar9 + bVar14;
LAB_26cf27971:
    *(char *)param_3 = cVar8;
    return;
  case 2:
    if (!bVar17) {
      if (param_2 != 0x2d) {
        return;
      }
      sVar3 = *(short *)param_4;
      sVar4 = *(short *)param_5;
      if (sVar4 < 1) {
        if ((sVar4 != 0) && (sVar10 = 0x7fff, (short)(sVar4 + 0x7fff) < sVar3)) goto LAB_26cf27a62;
      }
      else {
        sVar10 = -0x8000;
        if (sVar3 < (short)(sVar4 + -0x8000)) goto LAB_26cf27a62;
      }
      sVar10 = sVar3 - sVar4;
      goto LAB_26cf27a62;
    }
    uVar15 = *(ushort *)param_4;
    uVar11 = *(ushort *)param_5;
    if ((short)uVar11 < 0) {
      sVar10 = -0x8000;
      if ((int)(short)uVar15 < -0x8000 - (short)uVar11) goto LAB_26cf27a62;
    }
    else if ((uVar11 != 0) && (sVar10 = 0x7fff, 0x7fff - (short)uVar11 < (int)(short)uVar15))
    goto LAB_26cf27a62;
    goto LAB_26cf27b50;
  case 3:
    if (!bVar17) {
      if (param_2 != 0x2d) {
        return;
      }
      sVar10 = *(ushort *)param_4 - *(short *)param_5;
      if (*(ushort *)param_4 < *(ushort *)param_5) {
        sVar10 = 0;
      }
      *(short *)param_3 = sVar10;
      return;
    }
    uVar15 = *(ushort *)param_4;
    uVar11 = *(ushort *)param_5;
    if ((uVar11 != 0) && (sVar10 = -1, CARRY2(uVar11,uVar15))) goto LAB_26cf27a62;
LAB_26cf27b50:
    sVar10 = uVar11 + uVar15;
LAB_26cf27a62:
    *(short *)param_3 = sVar10;
    return;
  case 4:
    if (bVar17) {
      fVar12 = *(float *)param_4;
      fVar5 = *(float *)param_5;
      if ((int)fVar5 < 0) {
        fVar16 = -0.0;
        if ((int)fVar12 < -0x80000000 - (int)fVar5) goto LAB_26cf279ae;
      }
      else if ((fVar5 != 0.0) && (fVar16 = NAN, 0x7fffffff - (int)fVar5 < (int)fVar12))
      goto LAB_26cf279ae;
      fVar16 = (float)((int)fVar5 + (int)fVar12);
    }
    else {
      if (param_2 != 0x2d) {
        return;
      }
      fVar12 = *(float *)param_4;
      fVar5 = *(float *)param_5;
      if ((int)fVar5 < 1) {
        if ((fVar5 != 0.0) && (fVar16 = NAN, (int)fVar5 + 0x7fffffff < (int)fVar12))
        goto LAB_26cf279ae;
      }
      else {
        fVar16 = -0.0;
        if ((int)fVar12 < (int)fVar5 + -0x80000000) goto LAB_26cf279ae;
      }
      fVar16 = (float)((int)fVar12 - (int)fVar5);
    }
LAB_26cf279ae:
    *(float *)param_3 = fVar16;
    return;
  case 5:
    if (bVar17) {
      fVar12 = *(float *)param_4;
      fVar5 = *(float *)param_5;
      if ((fVar5 != 0.0) &&
         (bVar17 = CARRY4((uint)fVar5,(uint)fVar12), fVar12 = (float)((int)fVar5 + (int)fVar12),
         bVar17)) {
        fVar12 = -NAN;
      }
    }
    else {
      if (param_2 != 0x2d) {
        return;
      }
      fVar12 = (float)((int)*(float *)param_4 - (int)*(float *)param_5);
      if ((uint)*(float *)param_4 < (uint)*(float *)param_5) {
        fVar12 = 0.0;
      }
    }
    *(float *)param_3 = fVar12;
    return;
  case 6:
    if (bVar17) {
      dVar7 = *param_4;
      dVar6 = *param_5;
      if ((longlong)dVar6 < 0) {
        dVar13 = -0.0;
        if (-0x8000000000000000 - (longlong)dVar6 <= (longlong)dVar7) goto LAB_26cf27aff;
      }
      else if ((dVar6 == 0.0) ||
              (dVar13 = NAN, (longlong)dVar7 <= 0x7fffffffffffffff - (longlong)dVar6)) {
LAB_26cf27aff:
        dVar13 = (double)((longlong)dVar6 + (longlong)dVar7);
      }
    }
    else {
      if (param_2 != 0x2d) {
        return;
      }
      dVar7 = *param_4;
      dVar6 = *param_5;
      if ((longlong)dVar6 < 1) {
        if ((dVar6 == 0.0) ||
           (dVar13 = NAN, (longlong)dVar7 <= (longlong)dVar6 + 0x7fffffffffffffff))
        goto LAB_26cf27a1a;
      }
      else {
        dVar13 = -0.0;
        if ((longlong)dVar6 + -0x8000000000000000 <= (longlong)dVar7) {
LAB_26cf27a1a:
          dVar13 = (double)((longlong)dVar7 - (longlong)dVar6);
        }
      }
    }
LAB_26cf278ef:
    *param_3 = dVar13;
    break;
  case 7:
    if (bVar17) {
      dVar13 = *param_4;
      dVar7 = *param_5;
      if ((dVar7 != 0.0) &&
         (bVar17 = CARRY8((ulonglong)dVar7,(ulonglong)dVar13),
         dVar13 = (double)((longlong)dVar7 + (longlong)dVar13), bVar17)) {
        dVar13 = -NAN;
      }
    }
    else {
      if (param_2 != 0x2d) {
        return;
      }
      dVar13 = (double)((longlong)*param_4 - (longlong)*param_5);
      if ((ulonglong)*param_4 < (ulonglong)*param_5) {
        dVar13 = 0.0;
      }
    }
    goto LAB_26cf278ef;
  case 8:
    if (bVar17) {
      *(float *)param_3 = *(float *)param_4 + *(float *)param_5;
      return;
    }
    if (param_2 == 0x2d) {
      *(float *)param_3 = *(float *)param_4 - *(float *)param_5;
      return;
    }
    break;
  case 9:
    if (bVar17) {
      *param_3 = *param_4 + *param_5;
      return;
    }
    if (param_2 == 0x2d) {
      *param_3 = *param_4 - *param_5;
      return;
    }
  }
  return;
}


/* Address: 26cf27df0; Name: FUN_26cf27df0; Status: ok */

ulonglong FUN_26cf27df0(undefined4 param_1,double *param_2,double *param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  switch(param_1) {
  case 0:
    cVar1 = *(char *)param_3;
    cVar2 = *(char *)param_2;
    bVar11 = SBORROW1(cVar2,cVar1);
    bVar10 = (char)(cVar2 - cVar1) < '\0';
    bVar9 = cVar2 == cVar1;
    if (cVar1 <= cVar2) {
LAB_26cf27e58:
      return (ulonglong)(!bVar9 && bVar11 == bVar10);
    }
    break;
  case 1:
    if (*(byte *)param_3 <= *(byte *)param_2) {
      return (ulonglong)(*(byte *)param_3 < *(byte *)param_2);
    }
    break;
  case 2:
    sVar3 = *(short *)param_3;
    sVar4 = *(short *)param_2;
    bVar11 = SBORROW2(sVar4,sVar3);
    bVar10 = (short)(sVar4 - sVar3) < 0;
    bVar9 = sVar4 == sVar3;
    if (sVar3 <= sVar4) goto LAB_26cf27e58;
    break;
  case 3:
    if (*(ushort *)param_3 <= *(ushort *)param_2) {
      return (ulonglong)(*(ushort *)param_3 < *(ushort *)param_2);
    }
    break;
  case 4:
    fVar5 = *(float *)param_3;
    fVar6 = *(float *)param_2;
    bVar11 = SBORROW4((int)fVar6,(int)fVar5);
    bVar10 = (int)fVar6 - (int)fVar5 < 0;
    bVar9 = fVar6 == fVar5;
    if ((int)fVar5 <= (int)fVar6) goto LAB_26cf27e58;
    break;
  case 5:
    if ((uint)*(float *)param_3 <= (uint)*(float *)param_2) {
      return (ulonglong)((uint)*(float *)param_3 < (uint)*(float *)param_2);
    }
    break;
  case 6:
    dVar7 = *param_3;
    dVar8 = *param_2;
    bVar11 = SBORROW8((longlong)dVar8,(longlong)dVar7);
    bVar10 = (longlong)dVar8 - (longlong)dVar7 < 0;
    bVar9 = dVar8 == dVar7;
    if ((longlong)dVar7 <= (longlong)dVar8) goto LAB_26cf27e58;
    break;
  case 7:
    if ((ulonglong)*param_3 <= (ulonglong)*param_2) {
      return (ulonglong)((ulonglong)*param_3 < (ulonglong)*param_2);
    }
    break;
  case 8:
    if (*(float *)param_3 <= *(float *)param_2) {
      return (ulonglong)(*(float *)param_3 < *(float *)param_2);
    }
    break;
  case 9:
    if (*param_3 <= *param_2) {
      return (ulonglong)(*param_3 < *param_2);
    }
    break;
  default:
    return 0;
  }
  return 0xffffffff;
}


/* Address: 26cf27f10; Name: FUN_26cf27f10; Status: ok */

void FUN_26cf27f10(void)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar9 = DAT_26d15c080;
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if ((*(float *)(lVar6 + 0x130) <= *(float *)(DAT_26d15c080 + 0x25e4) &&
       *(float *)(DAT_26d15c080 + 0x25e4) != *(float *)(lVar6 + 0x130)) &&
     (*(float *)(lVar6 + 0x134) <= *(float *)(DAT_26d15c080 + 0x25e8) &&
      *(float *)(DAT_26d15c080 + 0x25e8) != *(float *)(lVar6 + 0x134))) {
    piVar7 = *(int **)(lVar6 + 0x2c8);
    iVar4 = *piVar7;
    if (1 < iVar4) {
      lVar10 = (ulonglong)(iVar4 - 2) * 0x48;
      plVar1 = (longlong *)(*(longlong *)(piVar7 + 2) + lVar10);
      plVar2 = (longlong *)(*(longlong *)(piVar7 + 2) + 0x48 + lVar10);
      lVar10 = *plVar1;
      lVar8 = plVar1[1];
      *plVar2 = lVar10;
      plVar2[1] = lVar8;
      *(longlong *)(piVar7 + 0x18) = lVar10;
      *(longlong *)(piVar7 + 0x1a) = lVar8;
      if (*plVar2 == *plVar1 && plVar2[1] == plVar1[1]) {
        if ((plVar2[2] == plVar1[2] && plVar2[3] == plVar1[3]) && ((int)plVar2[4] == (int)plVar1[4])
           ) {
          if ((*(int *)((longlong)plVar2 + 0x24) ==
               *(int *)((longlong)plVar2 + -0x24) + (int)plVar2[-4]) &&
             ((plVar2[6] == 0 && (plVar2[-3] == 0)))) {
            *(int *)(plVar2 + -4) = (int)plVar2[-4] + (int)plVar2[5];
            *piVar7 = iVar4 + -1;
          }
        }
      }
    }
  }
  FUN_26cf12100();
  *(undefined8 *)(lVar6 + 0x118) = *(undefined8 *)(lVar9 + 0x25ec);
  fVar13 = (float)*(undefined8 *)(lVar9 + 0x25f4);
  fVar14 = (float)((ulonglong)*(undefined8 *)(lVar9 + 0x25f4) >> 0x20);
  fVar15 = (float)*(undefined8 *)(lVar6 + 0x130);
  fVar16 = (float)((ulonglong)*(undefined8 *)(lVar6 + 0x130) >> 0x20);
  uVar11 = -(uint)(fVar13 <= fVar15);
  uVar12 = -(uint)(fVar14 <= fVar16);
  *(ulonglong *)(lVar6 + 0x130) =
       CONCAT44(~uVar12 & (uint)fVar14,~uVar11 & (uint)fVar13) |
       CONCAT44((uint)fVar16 & uVar12,(uint)fVar15 & uVar11);
  uVar3 = *(undefined4 *)(lVar9 + 0x2604);
  *(undefined8 *)(lVar6 + 0x120) = *(undefined8 *)(lVar9 + 0x25fc);
  uVar5 = *(undefined4 *)(lVar9 + 0x2608);
  *(undefined4 *)(lVar6 + 0x154) = uVar3;
  *(undefined4 *)(lVar6 + 0x1d4) = uVar5;
  *(undefined1 *)(lVar6 + 0x158) = 0;
  *(undefined1 (*) [16])(lVar9 + 0x25dc) = (undefined1  [16])0x0;
  return;
}


/* Address: 26cf28080; Name: thunk_FUN_26cf459b0; Status: ok */

void thunk_FUN_26cf459b0(void)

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


/* Address: 26cf28090; Name: FUN_26cf28090; Status: ok */

char * FUN_26cf28090(uint param_1)

{
  char *_Str;
  longlong lVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  undefined *puVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  
  lVar1 = DAT_26d15c080;
  uVar6 = param_1 & 0xffff0fff;
  if (uVar6 - 0x20f < 8) {
    param_1 = param_1 & ~*(uint *)(&DAT_26d090780 + (ulonglong)(uVar6 - 0x20f) * 4);
  }
  else {
    if (uVar6 == 0) {
      if (param_1 == 0) {
        pcVar8 = "None";
      }
      else {
        pcVar8 = "";
      }
      goto LAB_26cf280d7;
    }
    if (0x9a < uVar6 - 0x200) {
      pcVar8 = "Unknown";
      goto LAB_26cf280d7;
    }
  }
  pcVar8 = (&PTR_DAT_26d091d80)[uVar6 - 0x200];
LAB_26cf280d7:
  pcVar7 = "";
  pcVar4 = "Super+";
  if ((param_1 & 0x8000) == 0) {
    pcVar4 = "";
  }
  puVar5 = &DAT_26d146413;
  if ((param_1 & 0x4000) == 0) {
    puVar5 = &DAT_26d145e22;
  }
  pcVar2 = "Shift+";
  if ((param_1 & 0x2000) == 0) {
    pcVar2 = "";
  }
  _Str = (char *)(DAT_26d15c080 + 0x2a60);
  if ((param_1 & 0x1000) != 0) {
    pcVar7 = "Ctrl+";
  }
  FUN_26ce84ff0(_Str,0x40,"%s%s%s%s%s",pcVar7,pcVar2,puVar5,pcVar4,pcVar8);
  if (((uVar6 == 0) && (param_1 != 0)) && (sVar3 = strlen(_Str), sVar3 != 0)) {
    *(undefined1 *)(lVar1 + 0x2a5f + sVar3) = 0;
  }
  return _Str;
}


/* Address: 26cf281c0; Name: FUN_26cf281c0; Status: ok */

undefined8 FUN_26cf281c0(void)

{
  return **(undefined8 **)(DAT_26d15c080 + 0x1fc8);
}


/* Address: 26cf281e0; Name: FUN_26cf281e0; Status: ok */

ulonglong FUN_26cf281e0(undefined8 param_1,float *param_2,ulonglong param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined1 local_32;
  undefined1 local_31;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  uVar6 = 0;
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    fVar2 = param_2[1];
    if (param_2[1] == 0.0) {
      fVar2 = DAT_26d08dab8;
    }
    fVar3 = *param_2;
    if (*param_2 == 0.0) {
      fVar3 = DAT_26d08dab8;
    }
    local_30 = FUN_26cf170d0(CONCAT44(fVar2,fVar3),param_2,0);
    uVar5 = FUN_26ce90100(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar1 + 0x110) + -4 +
                           (longlong)*(int *)(lVar1 + 0x108) * 4));
    local_28 = *(undefined8 *)(lVar1 + 0x118);
    local_20 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20) +
                        (float)((ulonglong)local_30 >> 0x20),
                        (float)*(undefined8 *)(lVar1 + 0x118) + (float)local_30);
    FUN_26cf50b50(&local_30);
    uVar6 = FUN_26cf4cec0(&local_28,uVar5,0,((uint)((param_3 & 0xffffffff) >> 3) & 1 ^ 1) * 2);
    if ((char)uVar6 != '\0') {
      bVar4 = FUN_26cf21dc0(&local_28,uVar5,&local_31,&local_32,(int)param_3);
      FUN_26cf28f90(&local_28,uVar5,0);
      return (ulonglong)bVar4;
    }
  }
  return uVar6;
}


/* Address: 26cf28330; Name: FUN_26cf28330; Status: ok */

undefined4 FUN_26cf28330(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_26d15c080 + 0x14fc);
  if ((iVar1 != 0) && (iVar1 == *(int *)(DAT_26d15c080 + 0x1e60))) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(DAT_26d15c080 + 0x1528) != iVar1);
  }
  return 0;
}


/* Address: 26cf28360; Name: FUN_26cf28360; Status: ok */

byte FUN_26cf28360(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(DAT_26d15c080 + 0xb4e + (longlong)(int)param_1);
  bVar2 = 0;
  if (bVar1 != 0) {
    uVar3 = param_1 + 0x90;
    uVar4 = param_1 + 0x290;
    if ((uVar3 < 0x9b) || (uVar4 == 0x1000)) {
      if (((uVar4 & 0xf000) != 0) && (uVar3 = 0x97, uVar4 != 0x1000)) {
        if (uVar4 == 0x2000) {
          uVar3 = 0x98;
        }
        else {
          uVar3 = (uVar4 != 0x4000) + 0x99;
        }
      }
    }
    else if ((param_1 & 0xffffdfff) == 0x1d70) {
      uVar3 = (uVar4 != 0x2000) + 0x98;
    }
    else {
      if (uVar4 != 0x8000) {
        return bVar1;
      }
      uVar3 = 0x9a;
    }
    bVar2 = *(byte *)(DAT_26d15c080 + 0x157c + (ulonglong)uVar3 * 0xc) ^ 1;
  }
  return bVar2;
}


/* Address: 26cf28420; Name: FUN_26cf28420; Status: ok */

undefined8 FUN_26cf28420(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1fd8);
  if (lVar3 != 0) {
    lVar2 = 0;
    lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
    lVar4 = lVar3;
    if (*(longlong *)(DAT_26d15c080 + 0x1488) != 0) {
      do {
        lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x3c0) + 0x3c8);
        bVar5 = lVar1 != lVar2;
        lVar1 = lVar2;
      } while (bVar5);
    }
    do {
      lVar1 = *(longlong *)(*(longlong *)(lVar4 + 0x3c0) + 0x3c8);
      bVar5 = lVar4 != lVar1;
      lVar4 = lVar1;
    } while (bVar5);
    if (lVar2 == lVar1) {
      return 1;
    }
    do {
      if (lVar2 == lVar3) {
        return 1;
      }
    } while ((lVar1 != lVar3) && (lVar3 = *(longlong *)(lVar3 + 0x3b0), lVar3 != 0));
  }
  return 0;
}


/* Address: 26cf284c0; Name: FUN_26cf284c0; Status: ok */

undefined4 FUN_26cf284c0(uint param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  bool bVar9;
  
  lVar3 = DAT_26d15c080;
  if (((param_1 & 0xffffcf50) != 0) && (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0)) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Invalid flags for IsWindowHovered()!");
  }
  lVar2 = *(longlong *)(lVar3 + 0x1490);
  if (lVar2 == 0) {
    return 0;
  }
  if ((param_1 & 4) != 0) goto LAB_26cf28571;
  lVar5 = *(longlong *)(lVar3 + 0x1488);
  if ((param_1 & 2) == 0) {
    if ((param_1 & 1) == 0) goto LAB_26cf28568;
LAB_26cf28629:
    lVar6 = lVar2;
    if ((param_1 & 8) != 0) goto LAB_26cf28630;
LAB_26cf286c0:
    do {
      lVar7 = lVar6;
      lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x3c0) + 0x3c8);
    } while (lVar6 != lVar7);
  }
  else {
    if (lVar5 == 0) {
      if ((param_1 & 1) == 0) {
        return 0;
      }
      goto LAB_26cf28629;
    }
    lVar6 = lVar5;
    if ((param_1 & 8) == 0) {
      do {
        lVar5 = *(longlong *)(*(longlong *)(lVar6 + 0x3c0) + 0x3c8);
        bVar9 = lVar6 != lVar5;
        lVar6 = lVar5;
      } while (bVar9);
      lVar6 = lVar2;
      if ((param_1 & 1) == 0) goto LAB_26cf28568;
      goto LAB_26cf286c0;
    }
    do {
      lVar5 = *(longlong *)(lVar6 + 0x3c0);
      bVar9 = lVar5 != lVar6;
      lVar6 = lVar5;
    } while (bVar9);
    lVar6 = lVar2;
    if ((param_1 & 1) == 0) {
LAB_26cf28568:
      if (lVar2 != lVar5) {
        return 0;
      }
      goto LAB_26cf28571;
    }
LAB_26cf28630:
    do {
      lVar7 = lVar6;
      lVar6 = *(longlong *)(lVar7 + 0x3c0);
    } while (*(longlong *)(lVar7 + 0x3c0) != lVar7);
  }
  lVar6 = lVar2;
  if (lVar5 != lVar7) {
    while (lVar5 != lVar6) {
      if (lVar6 == lVar7) {
        return 0;
      }
      plVar1 = (longlong *)(lVar6 + 0x3b0);
      lVar6 = *plVar1;
      if (*plVar1 == 0) {
        return 0;
      }
    }
  }
LAB_26cf28571:
  if (((((*(longlong *)(DAT_26d15c080 + 0x1fd8) != 0) &&
        (lVar5 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3c0), lVar5 != 0)) &&
       (*(char *)(lVar5 + 0xcd) != '\0')) && (lVar6 = *(longlong *)(lVar2 + 0x3c0), lVar5 != lVar6))
     && (((*(uint *)(lVar5 + 0x14) & 0x8000000) != 0 ||
         (((*(uint *)(lVar5 + 0x14) & 0x4000000) != 0 && ((param_1 & 0x20) == 0)))))) {
    lVar7 = *(longlong *)(lVar6 + 0x3c0);
    while (lVar5 != lVar7) {
      lVar6 = *(longlong *)(lVar6 + 0x3b8);
      lVar7 = lVar6;
      if (lVar6 == 0) {
        return 0;
      }
    }
  }
  if ((((param_1 & 0x80) != 0) || (*(int *)(lVar3 + 0x14fc) == 0)) ||
     ((*(char *)(lVar3 + 0x1509) != '\0' ||
      (uVar4 = 0, *(int *)(lVar3 + 0x14fc) == *(int *)(lVar2 + 0x8c))))) {
    if ((param_1 & 0x1000) != 0) {
      uVar8 = 0;
      if ((param_1 & 0x1c000) == 0) {
        uVar8 = *(uint *)(lVar3 + 0x116c);
      }
      param_1 = param_1 | *(uint *)(lVar3 + 0x116c) & 0xfffe3fff | uVar8;
    }
    uVar4 = 1;
    if ((param_1 & 0x2000) != 0) {
      uVar4 = CONCAT31((int3)((uint)*(int *)(lVar2 + 0x10) >> 8),
                       *(int *)(lVar3 + 0x246c) == *(int *)(lVar2 + 0x10));
    }
  }
  return uVar4;
}


/* Address: 26cf28780; Name: FUN_26cf28780; Status: ok */

void FUN_26cf28780(longlong param_1,char *param_2,char *param_3)

{
  float fVar1;
  int iVar2;
  char *_Str;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  float fVar11;
  
  do {
    lVar4 = DAT_26d15c080;
    pcVar9 = *(char **)(DAT_26d15c080 + 0x27e8);
    _Str = *(char **)(DAT_26d15c080 + 0x27f0);
    *(undefined1 (*) [16])(DAT_26d15c080 + 0x27e8) = (undefined1  [16])0x0;
    lVar3 = *(longlong *)(lVar4 + 0x1488);
    if ((param_3 == (char *)0x0) && (param_3 = param_2, param_2 != (char *)0xffffffffffffffff)) {
      while (*param_3 != '\0') {
        if (((*param_3 == '#') && (param_3[1] == '#')) ||
           (param_3 = param_3 + 1, param_3 == (char *)0xffffffffffffffff)) break;
      }
    }
    if ((param_1 != 0) &&
       (fVar1 = *(float *)(param_1 + 4),
       uVar10 = -(uint)(*(float *)(lVar4 + 0xca8) < *(float *)(lVar4 + 0xcb8)),
       fVar11 = (float)(~uVar10 & (uint)*(float *)(lVar4 + 0xca8) |
                       (uint)*(float *)(lVar4 + 0xcb8) & uVar10) + *(float *)(lVar4 + 0x27f8) +
                DAT_26d08c6ac, *(float *)(lVar4 + 0x27f8) = fVar1, fVar11 < fVar1)) {
      FUN_26cf4da90(&DAT_26d13b27a);
      *(undefined1 *)(lVar4 + 0x27c1) = 1;
    }
    if (pcVar9 != (char *)0x0) {
      sVar6 = strlen(pcVar9);
      FUN_26cf28780(param_1,pcVar9,pcVar9 + sVar6);
    }
    iVar2 = *(int *)(lVar3 + 0x1a0);
    iVar5 = *(int *)(lVar4 + 0x27fc);
    if (iVar2 < *(int *)(lVar4 + 0x27fc)) {
      *(int *)(lVar4 + 0x27fc) = iVar2;
      iVar5 = iVar2;
    }
    while( true ) {
      pcVar7 = memchr(param_2,10,(longlong)param_3 - (longlong)param_2);
      pcVar9 = param_3;
      if (pcVar7 != (char *)0x0) {
        pcVar9 = pcVar7;
      }
      if ((param_2 == pcVar9) && (pcVar7 == (char *)0x0 || param_3 == pcVar7)) break;
      iVar8 = 1;
      if (*(char *)(lVar4 + 0x27c1) != '\0') {
        iVar8 = (iVar2 - iVar5) * 4;
      }
      FUN_26cf4dbe0("%*s%.*s",iVar8,&DAT_26d13d8a8,(int)pcVar9 - (int)param_2,param_2);
      *(undefined1 *)(lVar4 + 0x27c1) = 0;
      if (*pcVar9 == '\n') {
        FUN_26cf4da90(&DAT_26d13b27a);
        *(undefined1 *)(lVar4 + 0x27c1) = 1;
      }
      if (param_3 == pcVar9) break;
      param_2 = pcVar9 + 1;
    }
    if (_Str == (char *)0x0) {
      return;
    }
    sVar6 = strlen(_Str);
    param_3 = _Str + sVar6;
    param_2 = _Str;
  } while( true );
}


/* Address: 26cf28990; Name: FUN_26cf28990; Status: ok */

void FUN_26cf28990(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = DAT_26d15c080;
  uVar1 = *(undefined4 *)(DAT_26d15c080 + 0x2540);
  *(undefined4 *)(*(longlong *)(DAT_26d15c080 + 0x1190) + 0x10) =
       *(undefined4 *)(DAT_26d15c080 + 0x2598);
  puVar3 = *(undefined4 **)(lVar5 + 0x1198);
  uVar2 = *(undefined4 *)(lVar5 + 0x2570);
  puVar3[4] = uVar1;
  puVar3[0x10] = uVar2;
  uVar1 = *(undefined4 *)(lVar5 + 0x2550);
  *(undefined4 *)(lVar5 + 0x2550) = puVar3[8];
  puVar3[8] = uVar1;
  uVar1 = *(undefined4 *)(lVar5 + 0x2554);
  *(undefined4 *)(lVar5 + 0x2554) = puVar3[9];
  puVar3[9] = uVar1;
  uVar4 = *(undefined8 *)(lVar5 + 0x2558);
  *(undefined8 *)(lVar5 + 0x2558) = *(undefined8 *)(puVar3 + 10);
  *(undefined8 *)(puVar3 + 10) = uVar4;
  uVar1 = *(undefined4 *)(lVar5 + 0x2530);
  *(undefined4 *)(lVar5 + 0x2530) = *puVar3;
  *puVar3 = uVar1;
  uVar1 = *(undefined4 *)(lVar5 + 0x2534);
  *(undefined4 *)(lVar5 + 0x2534) = puVar3[1];
  puVar3[1] = uVar1;
  uVar4 = *(undefined8 *)(lVar5 + 0x2538);
  *(undefined8 *)(lVar5 + 0x2538) = *(undefined8 *)(puVar3 + 2);
  *(undefined8 *)(puVar3 + 2) = uVar4;
  return;
}


/* Address: 26cf28a40; Name: FUN_26cf28a40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf28aa2) */

void FUN_26cf28a40(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar1 = *(int *)(lVar2 + 0x208);
  if (iVar1 == *(int *)(lVar2 + 0x20c)) {
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      iVar3 = iVar1 + 1;
      if (iVar1 + 1 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 <= iVar1) goto LAB_26cf28a62;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x210) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x210),(longlong)*(int *)(lVar2 + 0x208) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x210),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x210) = _Dst;
    iVar1 = *(int *)(lVar2 + 0x208);
    *(int *)(lVar2 + 0x20c) = iVar3;
  }
  else {
LAB_26cf28a62:
    _Dst = *(void **)(lVar2 + 0x210);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 4) = *(undefined4 *)(lVar2 + 0x1f0);
  *(int *)(lVar2 + 0x208) = *(int *)(lVar2 + 0x208) + 1;
  *(undefined4 *)(lVar2 + 0x1f0) = param_1;
  return;
}


/* Address: 26cf28b80; Name: FUN_26cf28b80; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf28cf2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf28b80(longlong param_1,undefined8 param_2,uint param_3,float param_4)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar2 = *(int *)(param_1 + 0x50);
  uVar6 = -(uint)(DAT_26d08ca20 <= param_4 / _DAT_26d08ca74);
  fVar1 = (float)(~uVar6 & (uint)DAT_26d08ca20 | (uint)(param_4 / _DAT_26d08ca74) & uVar6);
  param_4 = param_4 - fVar1 * DAT_26d08ca30;
  fVar7 = param_4 / _DAT_26d08ca7c;
  fVar8 = (float)param_2 + DAT_26d08ca78 * fVar1 + fVar7;
  fVar9 = (DAT_26d08ca78 * fVar1 + (float)((ulonglong)param_2 >> 0x20) + param_4) -
          DAT_26d08ca30 * fVar7;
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
      if (iVar5 <= iVar2) goto LAB_26cf28c2b;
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
LAB_26cf28c2b:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(fVar9 - fVar7,fVar8 - fVar7);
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
      if (iVar5 <= iVar2) goto LAB_26cf28c48;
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
LAB_26cf28c48:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) = CONCAT44(fVar9,fVar8);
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
      if (iVar5 <= iVar2) goto LAB_26cf28c80;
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
LAB_26cf28c80:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar3 + (longlong)iVar2 * 8) =
       CONCAT44(fVar9 - (fVar7 + fVar7),fVar7 + fVar7 + fVar8);
  iVar2 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar2;
  if ((1 < iVar2) && (0xffffff < param_3)) {
    FUN_26ce9fd40(param_1,*(undefined8 *)(param_1 + 0x58),iVar2,param_3,fVar1,0);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cf28f90; Name: FUN_26cf28f90; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf28f90(float *param_1,int param_2,ulonglong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  float fStack_6c;
  
  if (*(int *)(DAT_26d15c080 + 0x1fd4) == param_2) {
    if (*(char *)(DAT_26d15c080 + 0x1fd0) == '\0') {
      if ((param_3 & 4) == 0) {
        return;
      }
      iVar5 = *(int *)(DAT_26d15c080 + 0x1e60);
    }
    else {
      iVar5 = *(int *)(DAT_26d15c080 + 0x1e60);
    }
    if (((iVar5 != param_2) || ((*(byte *)(DAT_26d15c080 + 0x1e64) & 2) == 0)) &&
       (lVar8 = *(longlong *)(DAT_26d15c080 + 0x1488), *(char *)(lVar8 + 0x179) == '\0')) {
      uVar15 = 0;
      if ((param_3 & 8) == 0) {
        uVar15 = *(undefined4 *)(DAT_26d15c080 + 0xcac);
      }
      fVar1 = *(float *)(lVar8 + 0x274);
      fVar2 = *(float *)(lVar8 + 0x268);
      fVar14 = param_1[3];
      if (fVar1 <= param_1[3]) {
        fVar14 = fVar1;
      }
      fVar3 = *(float *)(lVar8 + 0x26c);
      fVar4 = *(float *)(lVar8 + 0x270);
      uVar7 = *(undefined8 *)(lVar8 + 0x2c8);
      fVar13 = param_1[2];
      if (fVar4 <= param_1[2]) {
        fVar13 = fVar4;
      }
      uVar9 = -(uint)(*param_1 < fVar2);
      uVar10 = -(uint)(param_1[1] < fVar3);
      fVar11 = (float)(~uVar9 & (uint)*param_1 | uVar9 & (uint)fVar2);
      fVar12 = (float)(~uVar10 & (uint)param_1[1] | uVar10 & (uint)fVar3);
      uVar6 = CONCAT44(fVar14,fVar13);
      if ((param_3 & 2) == 0) {
        fVar13 = DAT_26d08c924 + fVar13;
        fVar14 = DAT_26d08c924 + fVar14;
        fVar11 = fVar11 + _DAT_26d08c8e0;
        fVar12 = fVar12 + _UNK_26d08c8e4;
        if (((fVar11 < fVar2) || (fVar12 < fVar3)) || ((fVar4 < fVar13 || (fVar1 < fVar14)))) {
          local_88 = CONCAT44(fVar12,fVar11);
          uStack_80 = CONCAT44(fVar14,fVar13);
          FUN_26cea13f0(uVar7,&local_88,&uStack_80,0);
          local_78 = *(undefined8 *)(DAT_26d15c080 + 0x1120);
          uVar7 = *(undefined8 *)(lVar8 + 0x2c8);
          uStack_70 = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0x1128);
          _uStack_70 = CONCAT44(*(float *)(DAT_26d15c080 + 0xc64) *
                                *(float *)(DAT_26d15c080 + 0x112c),uStack_70);
          uVar9 = FUN_26cf3d0b0(&local_78);
          if (0xffffff < uVar9) {
            local_88 = CONCAT44(fVar12,fVar11);
            uStack_80 = CONCAT44(fVar14,fVar13);
            FUN_26cea4870(uVar7,&local_88,fVar13);
            uVar7 = *(undefined8 *)(lVar8 + 0x2c8);
          }
          FUN_26cea0c00(uVar7);
          return;
        }
        local_78 = *(undefined8 *)(DAT_26d15c080 + 0x1120);
        uStack_70 = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0x1128);
        _uStack_70 = CONCAT44(*(float *)(DAT_26d15c080 + 0x112c) * *(float *)(DAT_26d15c080 + 0xc64)
                              ,uStack_70);
        uVar9 = FUN_26cf3d0b0(&local_78);
        if (0xffffff < uVar9) {
          local_88 = CONCAT44(fVar12,fVar11);
          uStack_80 = CONCAT44(fVar14,fVar13);
          FUN_26cea4870(uVar7,&local_88,fVar13);
        }
      }
      else {
        local_78 = *(undefined8 *)(DAT_26d15c080 + 0x1120);
        uStack_70 = (undefined4)*(undefined8 *)(DAT_26d15c080 + 0x1128);
        _uStack_70 = CONCAT44(*(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0x112c)
                              ,uStack_70);
        uVar9 = FUN_26cf3d0b0(&local_78);
        if (0xffffff < uVar9) {
          local_88 = CONCAT44(fVar12,fVar11);
          uStack_80 = uVar6;
          FUN_26cea4870(uVar7,&local_88,fVar13,fVar14,uVar9,uVar15,0x40000000,0);
        }
      }
    }
  }
  return;
}


/* Address: 26cf29360; Name: FUN_26cf29360; Status: ok */

void FUN_26cf29360(undefined4 param_1,longlong param_2,longlong param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  undefined8 uVar9;
  undefined8 in_R9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  
  lVar6 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  fVar12 = *(float *)(DAT_26d15c080 + 0x11a0);
  if (param_2 == param_3) {
    fVar15 = 0.0;
  }
  else {
    uVar9 = FUN_26ce85cc0(*(undefined8 *)(DAT_26d15c080 + 0x1190),param_2,DAT_26d08da20,in_R9,
                          param_2,param_3,param_3,0,0,0);
    fVar12 = (float)((ulonglong)uVar9 >> 0x20);
    fVar15 = (float)(int)((float)uVar9 + DAT_26d08da08);
  }
  fVar1 = *(float *)(lVar6 + 0xd5c);
  fVar14 = *(float *)(lVar6 + 0xd68);
  fVar2 = *(float *)(lVar5 + 0x11c);
  local_e8 = CONCAT44(fVar12,fVar15);
  fVar3 = *(float *)(lVar5 + 0x118);
  local_d8 = *(undefined8 *)(lVar5 + 0x118);
  fVar4 = *(float *)(lVar5 + 0x250);
  fVar11 = *(float *)(lVar6 + 0xd6c) + *(float *)(lVar6 + 0xd6c) + fVar12;
  uVar10 = -(uint)(fVar1 <= fVar11);
  fVar11 = (float)(~uVar10 & (uint)fVar1 | (uint)fVar11 & uVar10);
  local_f0 = CONCAT44(fVar11,param_4 + fVar15 + fVar14 + fVar14);
  fVar11 = fVar11 + fVar2;
  uStack_d0 = CONCAT44(fVar11,fVar4);
  fVar12 = ((fVar11 - fVar2) - fVar12) * *(float *)(lVar6 + 0xd64) + DAT_26d08da08;
  FUN_26cf50b50(&local_f0);
  cVar8 = FUN_26cf4cec0(&local_d8,param_1,0,0);
  if (cVar8 == '\0') {
    return;
  }
  fVar13 = (fVar4 - fVar3) - (fVar14 + fVar14);
  fVar13 = (((float)(-(uint)(0.0 < fVar13) & (uint)fVar13) - fVar15) - param_4) *
           *(float *)(lVar6 + 0xd60);
  fVar14 = fVar14 + fVar3 + (float)(-(uint)(0.0 < fVar13) & (uint)fVar13);
  local_f8 = CONCAT44(fVar2 + (float)(int)fVar12,fVar14);
  *(float *)(lVar5 + 0x120) = fVar14 + fVar15;
  FUN_26cf0c540(0x1c);
  if (fVar15 <= 0.0) {
    if (*(char *)(lVar6 + 0x27c0) != '\0') {
      FUN_26cf4da90(&DAT_26d1382e6);
    }
    if (fVar1 <= 0.0) {
      return;
    }
    FUN_26cea4f40(*(undefined8 *)(lVar5 + 0x2c8));
    return;
  }
  fVar12 = fVar14 + fVar15 + param_4 + *(float *)(lVar6 + 0xcb4);
  if (fVar14 - *(float *)(lVar6 + 0xcb4) <= fVar3) {
    if ((fVar4 <= fVar12) || (fVar1 <= 0.0)) goto LAB_26cf29685;
  }
  else if ((fVar1 <= 0.0) || (FUN_26cea4f40(*(undefined8 *)(lVar5 + 0x2c8)), fVar4 <= fVar12))
  goto LAB_26cf29685;
  FUN_26cea4f40(*(undefined8 *)(lVar5 + 0x2c8));
LAB_26cf29685:
  lVar7 = DAT_26d15c080;
  if (*(char *)(lVar6 + 0x27c0) != '\0') {
    *(undefined **)(DAT_26d15c080 + 0x27e8) = &DAT_26d1382e6;
    *(undefined8 *)(lVar7 + 0x27f0) = 0;
  }
  local_e0 = CONCAT44(fVar11 + *(float *)(lVar6 + 0xcb8),fVar4);
  FUN_26cf317b0(*(undefined8 *)(lVar5 + 0x2c8),&local_f8,&local_e0);
  return;
}


/* Address: 26cf297f0; Name: FUN_26cf297f0; Status: ok */

void FUN_26cf297f0(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  lVar10 = DAT_26d15c080;
  lVar7 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x1c8);
  fVar17 = *(float *)(lVar7 + 0x18);
  fVar4 = *(float *)(lVar7 + 0x14);
  uVar11 = (ulonglong)param_1;
  uVar5 = *(uint *)(lVar7 + 4);
  lVar8 = *(longlong *)(lVar7 + 0x68);
  fVar16 = fVar17 - fVar4;
  if ((uVar5 & 4) != 0) {
    if ((uVar5 & 8) == 0) {
      if (param_1 < 0) {
        uVar11 = (ulonglong)*(int *)(lVar7 + 0xc);
      }
      fVar17 = fVar17 - (float)(*(int *)(lVar7 + 0x10) - (int)uVar11) *
                        *(float *)(DAT_26d15c080 + 0xcd8);
      if (fVar17 <= param_2) {
        param_2 = fVar17;
      }
      *(float *)(lVar8 + uVar11 * 0x1c) = (param_2 - fVar4) / fVar16;
      return;
    }
    if (param_1 < 0) {
      uVar11 = (ulonglong)*(int *)(lVar7 + 0xc);
    }
LAB_26cf2992e:
    *(float *)(lVar8 + uVar11 * 0x1c) = (param_2 - fVar4) / fVar16;
    return;
  }
  iVar6 = *(int *)(lVar7 + 0x10);
  iVar1 = iVar6 + -1;
  do {
    if ((int)uVar11 < 0) {
      uVar11 = (ulonglong)*(int *)(lVar7 + 0xc);
      if (*(int *)(lVar7 + 0xc) < iVar1) goto LAB_26cf29851;
      if ((uVar5 & 8) != 0) goto LAB_26cf2992e;
LAB_26cf298d2:
      bVar9 = false;
      fVar15 = 0.0;
LAB_26cf298d8:
      iVar12 = (int)uVar11;
      fVar14 = fVar17 - (float)(iVar6 - iVar12) * *(float *)(lVar10 + 0xcd8);
      if (fVar14 <= param_2) {
        param_2 = fVar14;
      }
      *(float *)(lVar8 + (longlong)iVar12 * 0x1c) = (param_2 - fVar4) / fVar16;
      if (!bVar9) {
        return;
      }
      iVar12 = iVar12 + 1;
    }
    else {
      if (iVar1 <= (int)uVar11) {
        if ((uVar5 & 8) == 0) goto LAB_26cf298d2;
        uVar11 = uVar11 & 0xffffffff;
        goto LAB_26cf2992e;
      }
LAB_26cf29851:
      iVar12 = (int)uVar11 + 1;
      pfVar2 = (float *)(lVar8 + (longlong)iVar12 * 0x1c);
      pfVar3 = (float *)(lVar8 + -0x1c + (longlong)iVar12 * 0x1c);
      if (*(char *)(lVar7 + 9) == '\0') {
        fVar15 = *pfVar2 - *pfVar3;
      }
      else {
        fVar15 = pfVar2[1] - pfVar3[1];
      }
      fVar15 = fVar15 * fVar16;
      if ((uVar5 & 8) == 0) {
        bVar9 = true;
        goto LAB_26cf298d8;
      }
      *(float *)(lVar8 + uVar11 * 0x1c) = (param_2 - fVar4) / fVar16;
    }
    fVar14 = *(float *)(lVar10 + 0xcd8);
    uVar11 = (ulonglong)iVar12;
    uVar13 = -(uint)(fVar15 <= fVar14);
    param_2 = param_2 + (float)(~uVar13 & (uint)fVar15 | (uint)fVar14 & uVar13);
  } while( true );
}


/* Address: 26cf299d0; Name: FUN_26cf299d0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_26cf299d0(float *param_1,int param_2,int *param_3,int param_4,int param_5,undefined8 param_6,
             uint param_7,undefined8 *param_8)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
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
  
  lVar3 = DAT_26d15c080;
  uVar10 = (int)param_7 >> 0x14;
  iVar7 = param_4 - param_5;
  if (param_4 < param_5) {
    iVar7 = param_5 - param_4;
  }
  fVar22 = (float)iVar7;
  fVar21 = param_1[(ulonglong)(uVar10 & 1) + 2];
  fVar19 = (fVar21 - param_1[uVar10 & 1]) - _DAT_26d08d604;
  fVar18 = fVar19 / (fVar22 + DAT_26d08d59c);
  uVar12 = -(uint)(fVar18 < *(float *)(DAT_26d15c080 + 0xce8));
  fVar18 = (float)(~uVar12 & (uint)fVar18 | (uint)*(float *)(DAT_26d15c080 + 0xce8) & uVar12);
  if (fVar19 <= fVar18) {
    fVar18 = fVar19;
  }
  fVar16 = fVar18 * DAT_26d08d5f8;
  fVar20 = param_1[uVar10 & 1] + DAT_26d08d6f4 + fVar16;
  if ((param_7 & 0x20) == 0) {
    fVar18 = 0.0;
    iVar7 = *(int *)(DAT_26d15c080 + 0x14fc);
    uVar2 = 0;
  }
  else {
    uVar12 = -(uint)(DAT_26d08d59c <= fVar19 - fVar18);
    fVar18 = (DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0xcf0)) /
             (float)(~uVar12 & (uint)DAT_26d08d59c | uVar12 & (uint)(fVar19 - fVar18));
    iVar7 = *(int *)(DAT_26d15c080 + 0x14fc);
    uVar2 = DAT_26d08d600;
  }
  fVar17 = DAT_26d08d59c;
  if (iVar7 == param_2) {
    if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
      if (*(char *)(DAT_26d15c080 + 0x108) == '\0') {
        FUN_26cf139d0(0,0);
        uVar4 = 0;
        fVar17 = DAT_26d08d59c;
        goto LAB_26cf29b06;
      }
      if (*(char *)(DAT_26d15c080 + 0x1508) != '\0') {
        FUN_26cf35d80(*param_3,param_4,param_5,uVar2,fVar18);
        fVar17 = DAT_26d08d59c;
        *(undefined4 *)(lVar3 + 0x2624) = 0;
      }
LAB_26cf29fd4:
      if (((*(uint *)(lVar3 + 0x1e64) & 0x800) == 0 && (param_7 & 0x200000) == 0) &&
         (iVar7 = FUN_26cf37870(), fVar17 = DAT_26d08d59c, iVar7 != *param_3)) {
        *param_3 = iVar7;
        uVar4 = 1;
        goto LAB_26cf29b06;
      }
    }
    else if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
      cVar1 = *(char *)(DAT_26d15c080 + 0x1508);
      if (cVar1 == '\0') {
        fVar13 = *(float *)(DAT_26d15c080 + 0x2628);
      }
      else {
        *(undefined4 *)(DAT_26d15c080 + 0x2628) = 0;
        fVar13 = 0.0;
        *(undefined1 *)(lVar3 + 0x262c) = 0;
      }
      if ((uVar10 & 1) == 0) {
        fVar17 = (float)FUN_26cf3e440(0);
      }
      else {
        uVar12 = FUN_26cf3e440(1);
        fVar17 = (float)(uVar12 ^ DAT_26d08d5b0);
      }
      bVar11 = *(int *)(lVar3 + 0x1ff4) == param_2;
      if (fVar17 == 0.0) {
        if (bVar11 && cVar1 == '\0') {
LAB_26cf2a3f0:
          FUN_26cf1f380();
          fVar17 = DAT_26d08d59c;
          goto LAB_26cf29b04;
        }
        uVar4 = 0;
        fVar17 = DAT_26d08d59c;
        if (*(char *)(lVar3 + 0x262c) == '\0') goto LAB_26cf29b06;
      }
      else {
        if (*(int *)(lVar3 + 0x2028) == 3) {
          cVar5 = FUN_26cf563d0(0x282);
          uVar9 = 0x283;
        }
        else {
          cVar5 = FUN_26cf563d0(0x1000);
          uVar9 = 0x2000;
        }
        cVar6 = FUN_26cf563d0(uVar9);
        if ((fVar22 <= DAT_26d08d608 && fVar22 != 0.0) || (cVar5 != '\0')) {
          fVar17 = (float)(~-(uint)(DAT_26d08d5c0 <= fVar17) & DAT_26d08d5fc |
                          -(uint)(DAT_26d08d5c0 <= fVar17) & (uint)DAT_26d08d59c) / fVar22;
        }
        else {
          fVar17 = fVar17 / DAT_26d08d608;
        }
        if (cVar6 != '\0') {
          fVar17 = fVar17 * DAT_26d08d60c;
        }
        fVar13 = fVar13 + fVar17;
        *(undefined1 *)(lVar3 + 0x262c) = 1;
        *(float *)(lVar3 + 0x2628) = fVar13;
        if (bVar11 && cVar1 == '\0') goto LAB_26cf2a3f0;
      }
      fVar22 = (float)FUN_26cf35d80(*param_3,param_4,param_5,param_4,fVar18);
      fVar17 = DAT_26d08d59c;
      if (fVar22 < DAT_26d08d59c) {
        if ((0.0 < fVar22) || (0.0 <= fVar13)) {
LAB_26cf2a30d:
          uVar8 = FUN_26cf37870();
          fVar15 = (float)FUN_26cf35d80(uVar8,param_4,param_5,uVar2,fVar18);
          fVar17 = DAT_26d08d59c;
          if (0.0 < fVar13) {
            *(undefined1 *)(lVar3 + 0x262c) = 0;
            fVar14 = fVar15 - fVar22;
            if (fVar13 <= fVar15 - fVar22) {
              fVar14 = fVar13;
            }
            *(float *)(lVar3 + 0x2628) = fVar13 - fVar14;
            goto LAB_26cf29fd4;
          }
          goto LAB_26cf2a520;
        }
      }
      else if (fVar13 <= 0.0) {
        if (0.0 <= fVar22 + fVar13) goto LAB_26cf2a30d;
        uVar8 = FUN_26cf37870(0,param_4,param_5,param_4,fVar18);
        fVar15 = (float)FUN_26cf35d80(uVar8,param_4,param_5,uVar2,fVar18);
LAB_26cf2a520:
        fVar17 = DAT_26d08d59c;
        *(undefined1 *)(lVar3 + 0x262c) = 0;
        uVar12 = -(uint)(fVar15 - fVar22 < fVar13);
        *(float *)(lVar3 + 0x2628) =
             fVar13 - (float)(uVar12 & (uint)fVar13 | ~uVar12 & (uint)(fVar15 - fVar22));
        goto LAB_26cf29fd4;
      }
      *(undefined4 *)(lVar3 + 0x2628) = 0;
      *(undefined1 *)(lVar3 + 0x262c) = 0;
    }
  }
LAB_26cf29b04:
  uVar4 = 0;
LAB_26cf29b06:
  if (fVar17 <= fVar19) {
    fVar21 = fVar21 - DAT_26d08d6f4;
    fVar18 = (float)FUN_26cf35d80(*param_3,param_4,param_5,uVar2,fVar18);
    fVar21 = (fVar21 - fVar16) - fVar20;
    if ((uVar10 & 1) == 0) {
      fVar22 = param_1[3] - DAT_26d08d6f4;
      fVar17 = DAT_26d08d6f4 + param_1[1];
      fVar20 = fVar18 * fVar21 + fVar20;
      fVar19 = fVar16 + fVar20;
      fVar13 = fVar20 - fVar16;
    }
    else {
      fVar19 = param_1[2] - DAT_26d08d6f4;
      fVar13 = DAT_26d08d6f4 + *param_1;
      fVar20 = (DAT_26d08d59c - fVar18) * fVar21 + fVar20;
      fVar17 = fVar20 - fVar16;
      fVar22 = fVar20 + fVar16;
    }
  }
  else {
    fVar19 = *param_1;
    fVar22 = param_1[1];
    fVar17 = fVar22;
    fVar13 = fVar19;
  }
  *param_8 = CONCAT44(fVar17,fVar13);
  param_8[1] = CONCAT44(fVar22,fVar19);
  return uVar4;
}


/* Address: 26cf2a570; Name: FUN_26cf2a570; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_26cf2a570(float *param_1,int param_2,int *param_3,ulonglong param_4,uint param_5,
             undefined8 param_6,uint param_7,undefined8 *param_8)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar10 = DAT_26d15c080;
  uVar8 = (int)param_7 >> 0x14;
  uVar16 = (uint)param_4;
  uVar12 = uVar16 - param_5;
  if (uVar16 < param_5) {
    uVar12 = param_5 - uVar16;
  }
  fVar21 = (float)uVar12;
  fVar14 = param_1[(ulonglong)(uVar8 & 1) + 2];
  fVar20 = (fVar14 - param_1[uVar8 & 1]) - _DAT_26d08d604;
  fVar19 = fVar20 / (DAT_26d08d59c + fVar21);
  uVar12 = -(uint)(fVar19 < *(float *)(DAT_26d15c080 + 0xce8));
  fVar19 = (float)(~uVar12 & (uint)fVar19 | (uint)*(float *)(DAT_26d15c080 + 0xce8) & uVar12);
  if (fVar20 <= fVar19) {
    fVar19 = fVar20;
  }
  fVar19 = DAT_26d08d5f8 * fVar19;
  fVar18 = param_1[uVar8 & 1] + DAT_26d08d6f4 + fVar19;
  uVar12 = 0;
  if ((param_7 & 0x20) != 0) {
    uVar12 = DAT_26d08d600;
  }
  if (*(int *)(DAT_26d15c080 + 0x14fc) == param_2) {
    if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
      if (*(char *)(DAT_26d15c080 + 0x108) == '\0') {
        FUN_26cf139d0(0,0);
        uVar2 = 0;
        uVar9 = param_4 & 0xffffffff;
        goto LAB_26cf2a656;
      }
      if (*(char *)(DAT_26d15c080 + 0x1508) != '\0') {
        FUN_26cf362f0(*param_3,param_4 & 0xffffffff,param_5,param_4,uVar12);
        *(undefined4 *)(lVar10 + 0x2624) = 0;
        param_4 = param_4 & 0xffffffff;
      }
LAB_26cf2ab09:
      if ((*(uint *)(lVar10 + 0x1e64) & 0x800) == 0 && (param_7 & 0x200000) == 0) {
        iVar5 = FUN_26cf37da0();
        param_4 = param_4 & 0xffffffff;
        if (iVar5 != *param_3) {
          *param_3 = iVar5;
          uVar2 = 1;
          uVar9 = param_4;
          goto LAB_26cf2a656;
        }
      }
    }
    else if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
      cVar1 = *(char *)(DAT_26d15c080 + 0x1508);
      if (cVar1 == '\0') {
        fVar15 = *(float *)(DAT_26d15c080 + 0x2628);
      }
      else {
        *(undefined4 *)(DAT_26d15c080 + 0x2628) = 0;
        fVar15 = 0.0;
        *(undefined1 *)(lVar10 + 0x262c) = 0;
      }
      if ((uVar8 & 1) == 0) {
        fVar13 = (float)FUN_26cf3e440(0);
      }
      else {
        uVar16 = FUN_26cf3e440(1);
        fVar13 = (float)(uVar16 ^ DAT_26d08d5b0);
      }
      uVar9 = param_4 & 0xffffffff;
      bVar11 = *(int *)(lVar10 + 0x1ff4) == param_2;
      if (fVar13 == 0.0) {
        if (bVar11 && cVar1 == '\0') {
LAB_26cf2aef8:
          FUN_26cf1f380();
          param_4 = param_4 & 0xffffffff;
          goto LAB_26cf2a654;
        }
        uVar2 = 0;
        if (*(char *)(lVar10 + 0x262c) == '\0') goto LAB_26cf2a656;
      }
      else {
        if (*(int *)(lVar10 + 0x2028) == 3) {
          cVar3 = FUN_26cf563d0(0x282);
          uVar7 = 0x283;
        }
        else {
          cVar3 = FUN_26cf563d0(0x1000);
          uVar7 = 0x2000;
        }
        cVar4 = FUN_26cf563d0(uVar7);
        if ((fVar21 <= DAT_26d08d608 && fVar21 != 0.0) || (cVar3 != '\0')) {
          fVar13 = (float)(~-(uint)(0.0 <= fVar13) & DAT_26d08d5fc |
                          (uint)DAT_26d08d59c & -(uint)(0.0 <= fVar13)) / fVar21;
        }
        else {
          fVar13 = fVar13 / DAT_26d08d608;
        }
        if (cVar4 != '\0') {
          fVar13 = fVar13 * DAT_26d08d60c;
        }
        fVar15 = fVar13 + fVar15;
        *(undefined1 *)(lVar10 + 0x262c) = 1;
        *(float *)(lVar10 + 0x2628) = fVar15;
        if (bVar11 && cVar1 == '\0') goto LAB_26cf2aef8;
      }
      param_4 = param_4 & 0xffffffff;
      uVar9 = (ulonglong)uVar12;
      fVar21 = (float)FUN_26cf362f0(*param_3,param_4,param_5,param_4,uVar9);
      if (fVar21 < DAT_26d08d59c) {
        if ((0.0 < fVar21) || (0.0 <= fVar15)) {
LAB_26cf2ae25:
          uVar6 = FUN_26cf37da0();
          fVar13 = (float)FUN_26cf362f0(uVar6,param_4,param_5);
          if (0.0 < fVar15) {
            *(undefined1 *)(lVar10 + 0x262c) = 0;
            fVar17 = fVar13 - fVar21;
            if (fVar15 <= fVar13 - fVar21) {
              fVar17 = fVar15;
            }
            *(float *)(lVar10 + 0x2628) = fVar15 - fVar17;
            goto LAB_26cf2ab09;
          }
          goto LAB_26cf2b015;
        }
      }
      else if (fVar15 <= 0.0) {
        if (0.0 <= fVar15 + fVar21) goto LAB_26cf2ae25;
        uVar6 = FUN_26cf37da0(0,param_4,param_5,param_4,uVar9);
        fVar13 = (float)FUN_26cf362f0(uVar6,param_4,param_5);
LAB_26cf2b015:
        *(undefined1 *)(lVar10 + 0x262c) = 0;
        uVar12 = -(uint)(fVar13 - fVar21 < fVar15);
        *(float *)(lVar10 + 0x2628) =
             fVar15 - (float)(~uVar12 & (uint)(fVar13 - fVar21) | (uint)fVar15 & uVar12);
        goto LAB_26cf2ab09;
      }
      *(undefined4 *)(lVar10 + 0x2628) = 0;
      *(undefined1 *)(lVar10 + 0x262c) = 0;
    }
  }
LAB_26cf2a654:
  uVar2 = 0;
  uVar9 = param_4;
LAB_26cf2a656:
  fVar21 = DAT_26d08d59c;
  if (DAT_26d08d59c <= fVar20) {
    fVar20 = (fVar14 - DAT_26d08d6f4) - fVar19;
    fVar14 = (float)FUN_26cf362f0(*param_3,uVar9 & 0xffffffff,param_5);
    fVar20 = fVar20 - fVar18;
    if ((uVar8 & 1) == 0) {
      fVar21 = param_1[3] - DAT_26d08d6f4;
      fVar18 = fVar14 * fVar20 + fVar18;
      fVar20 = DAT_26d08d6f4 + param_1[1];
      fVar14 = fVar19 + fVar18;
      fVar15 = fVar18 - fVar19;
    }
    else {
      fVar15 = DAT_26d08d6f4 + *param_1;
      fVar18 = fVar18 + (fVar21 - fVar14) * fVar20;
      fVar14 = param_1[2] - DAT_26d08d6f4;
      fVar20 = fVar18 - fVar19;
      fVar21 = fVar18 + fVar19;
    }
  }
  else {
    fVar14 = *param_1;
    fVar20 = param_1[1];
    fVar21 = fVar20;
    fVar15 = fVar14;
  }
  *param_8 = CONCAT44(fVar20,fVar15);
  param_8[1] = CONCAT44(fVar21,fVar14);
  return uVar2;
}


/* Address: 26cf2b050; Name: FUN_26cf2b050; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf2b050(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar7 = _UNK_26d08d258;
  uVar6 = _DAT_26d08d250;
  uVar5 = _UNK_26d08cd58;
  uVar4 = _DAT_26d08cd50;
  uVar3 = _UNK_26d08cd48;
  uVar2 = _DAT_26d08cd40;
  uVar1 = DAT_26d08ccfc;
  if (param_1 == 0) {
    param_1 = DAT_26d15c080 + 0xc58;
  }
  *(undefined1 (*) [16])(param_1 + 0x168) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x148) = uVar6;
  *(undefined8 *)(param_1 + 0x150) = uVar7;
  uVar9 = _UNK_26d08d288;
  uVar8 = _DAT_26d08d280;
  uVar7 = _UNK_26d08d268;
  uVar6 = _DAT_26d08d260;
  *(undefined8 *)(param_1 + 0x1b8) = uVar2;
  *(undefined8 *)(param_1 + 0x1c0) = uVar3;
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  *(undefined8 *)(param_1 + 0x160) = uVar7;
  uVar7 = _UNK_26d08d278;
  uVar6 = _DAT_26d08d270;
  *(undefined8 *)(param_1 + 0x1c8) = uVar4;
  *(undefined8 *)(param_1 + 0x1d0) = uVar5;
  *(undefined8 *)(param_1 + 0x178) = uVar6;
  *(undefined8 *)(param_1 + 0x180) = uVar7;
  uVar7 = _UNK_26d08d288;
  uVar6 = _DAT_26d08d280;
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  *(undefined8 *)(param_1 + 0x188) = uVar6;
  *(undefined8 *)(param_1 + 400) = uVar7;
  uVar7 = _UNK_26d08d298;
  uVar6 = _DAT_26d08d290;
  *(undefined1 (*) [16])(param_1 + 0x198) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x1a8) = uVar6;
  *(undefined8 *)(param_1 + 0x1b0) = uVar7;
  uVar6 = _UNK_26d08d2a8;
  *(undefined8 *)(param_1 + 0x1d8) = _DAT_26d08d2a0;
  *(undefined8 *)(param_1 + 0x1e0) = uVar6;
  uVar6 = _UNK_26d08d2b8;
  *(undefined8 *)(param_1 + 0x1e8) = _DAT_26d08d2b0;
  *(undefined8 *)(param_1 + 0x1f0) = uVar6;
  uVar6 = _UNK_26d08d2c8;
  *(undefined8 *)(param_1 + 0x1f8) = _DAT_26d08d2c0;
  *(undefined8 *)(param_1 + 0x200) = uVar6;
  uVar6 = _UNK_26d08d2d8;
  *(undefined8 *)(param_1 + 0x208) = _DAT_26d08d2d0;
  *(undefined8 *)(param_1 + 0x210) = uVar6;
  uVar6 = _UNK_26d08d2e8;
  *(undefined8 *)(param_1 + 0x218) = _DAT_26d08d2e0;
  *(undefined8 *)(param_1 + 0x220) = uVar6;
  uVar6 = _UNK_26d08d2f8;
  *(undefined8 *)(param_1 + 0x228) = _DAT_26d08d2f0;
  *(undefined8 *)(param_1 + 0x230) = uVar6;
  uVar6 = _UNK_26d08d308;
  *(undefined8 *)(param_1 + 0x238) = _DAT_26d08d300;
  *(undefined8 *)(param_1 + 0x240) = uVar6;
  uVar11 = _UNK_26d08d328;
  uVar6 = _DAT_26d08d320;
  uVar10 = _UNK_26d08d318;
  uVar7 = _DAT_26d08d310;
  *(undefined8 *)(param_1 + 0x298) = uVar2;
  *(undefined8 *)(param_1 + 0x2a0) = uVar3;
  uVar3 = _UNK_26d08ce28;
  uVar2 = _DAT_26d08ce20;
  *(undefined8 *)(param_1 + 0x268) = uVar6;
  *(undefined8 *)(param_1 + 0x270) = uVar11;
  uVar12 = _UNK_26d08d338;
  uVar11 = _DAT_26d08d330;
  *(undefined8 *)(param_1 + 0x338) = uVar4;
  *(undefined8 *)(param_1 + 0x340) = uVar5;
  uVar6 = _UNK_26d08ce98;
  uVar4 = _DAT_26d08ce90;
  *(undefined8 *)(param_1 + 0x278) = uVar11;
  *(undefined8 *)(param_1 + 0x280) = uVar12;
  uVar12 = _UNK_26d08d348;
  uVar11 = _DAT_26d08d340;
  *(undefined8 *)(param_1 + 0x2b8) = uVar2;
  *(undefined8 *)(param_1 + 0x2c0) = uVar3;
  uVar5 = _UNK_26d08ce38;
  uVar3 = _DAT_26d08ce30;
  *(undefined8 *)(param_1 + 0x308) = uVar11;
  *(undefined8 *)(param_1 + 0x310) = uVar12;
  uVar12 = _UNK_26d08d358;
  uVar11 = _DAT_26d08d350;
  *(undefined8 *)(param_1 + 0x348) = uVar4;
  *(undefined8 *)(param_1 + 0x350) = uVar6;
  uVar13 = _UNK_26d08d428;
  uVar6 = _DAT_26d08d420;
  *(undefined8 *)(param_1 + 0x248) = uVar7;
  *(undefined8 *)(param_1 + 0x250) = uVar10;
  uVar4 = _UNK_26d08cde8;
  uVar2 = _DAT_26d08cde0;
  *(undefined8 *)(param_1 + 0x2c8) = uVar3;
  *(undefined8 *)(param_1 + 0x2d0) = uVar5;
  uVar5 = _UNK_26d08ce48;
  uVar3 = _DAT_26d08ce40;
  *(undefined8 *)(param_1 + 0x318) = uVar11;
  *(undefined8 *)(param_1 + 800) = uVar12;
  uVar11 = _UNK_26d08d368;
  uVar10 = _DAT_26d08d360;
  *(undefined8 *)(param_1 + 0x358) = uVar6;
  *(undefined8 *)(param_1 + 0x360) = uVar13;
  uVar7 = _UNK_26d08ce48;
  uVar6 = _DAT_26d08ce40;
  *(undefined8 *)(param_1 + 600) = uVar2;
  *(undefined8 *)(param_1 + 0x260) = uVar4;
  *(undefined8 *)(param_1 + 0x288) = uVar2;
  *(undefined8 *)(param_1 + 0x290) = uVar4;
  *(undefined8 *)(param_1 + 0x2a8) = uVar2;
  *(undefined8 *)(param_1 + 0x2b0) = uVar4;
  *(undefined8 *)(param_1 + 0x2d8) = uVar3;
  *(undefined8 *)(param_1 + 0x2e0) = uVar5;
  uVar5 = _UNK_26d08cde8;
  uVar3 = _DAT_26d08cde0;
  *(undefined8 *)(param_1 + 0x2e8) = uVar2;
  *(undefined8 *)(param_1 + 0x2f0) = uVar4;
  *(undefined8 *)(param_1 + 0x2f8) = uVar8;
  *(undefined8 *)(param_1 + 0x300) = uVar9;
  *(undefined8 *)(param_1 + 0x328) = uVar10;
  *(undefined8 *)(param_1 + 0x330) = uVar11;
  *(undefined8 *)(param_1 + 0x368) = uVar6;
  *(undefined8 *)(param_1 + 0x370) = uVar7;
  uVar7 = _UNK_26d08d378;
  uVar6 = _DAT_26d08d370;
  *(undefined8 *)(param_1 + 0x398) = uVar3;
  *(undefined8 *)(param_1 + 0x3a0) = uVar5;
  *(undefined8 *)(param_1 + 0x378) = uVar6;
  *(undefined8 *)(param_1 + 0x380) = uVar7;
  uVar7 = _UNK_26d08d388;
  uVar6 = _DAT_26d08d380;
  *(undefined8 *)(param_1 + 0x468) = uVar3;
  *(undefined8 *)(param_1 + 0x470) = uVar5;
  uVar5 = _UNK_26d08cf78;
  uVar3 = _DAT_26d08cf70;
  *(undefined8 *)(param_1 + 0x388) = uVar6;
  *(undefined8 *)(param_1 + 0x390) = uVar7;
  uVar7 = _UNK_26d08d398;
  uVar6 = _DAT_26d08d390;
  *(undefined1 (*) [16])(param_1 + 0x448) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x3a8) = uVar6;
  *(undefined8 *)(param_1 + 0x3b0) = uVar7;
  uVar7 = _UNK_26d08d3a8;
  uVar6 = _DAT_26d08d3a0;
  *(undefined8 *)(param_1 + 0x478) = uVar3;
  *(undefined8 *)(param_1 + 0x480) = uVar5;
  *(undefined8 *)(param_1 + 0x3b8) = uVar6;
  *(undefined8 *)(param_1 + 0x3c0) = uVar7;
  uVar5 = _UNK_26d08d3b8;
  uVar3 = _DAT_26d08d3b0;
  *(undefined8 *)(param_1 + 0x488) = uVar8;
  *(undefined8 *)(param_1 + 0x490) = uVar9;
  *(undefined8 *)(param_1 + 0x3c8) = uVar3;
  *(undefined8 *)(param_1 + 0x3d0) = uVar5;
  uVar3 = _UNK_26d08d3c8;
  *(undefined8 *)(param_1 + 0x3d8) = _DAT_26d08d3c0;
  *(undefined8 *)(param_1 + 0x3e0) = uVar3;
  uVar3 = _UNK_26d08cf08;
  *(undefined8 *)(param_1 + 1000) = _DAT_26d08cf00;
  *(undefined8 *)(param_1 + 0x3f0) = uVar3;
  uVar3 = ram0x00026d08cf18;
  *(undefined8 *)(param_1 + 0x3f8) = s_fff_333__26d08cf10._0_8_;
  *(undefined8 *)(param_1 + 0x400) = uVar3;
  uVar3 = _UNK_26d08d1b8;
  *(undefined8 *)(param_1 + 0x408) = _DAT_26d08d1b0;
  *(undefined8 *)(param_1 + 0x410) = uVar3;
  uVar3 = _UNK_26d08d3d8;
  *(undefined8 *)(param_1 + 0x418) = _DAT_26d08d3d0;
  *(undefined8 *)(param_1 + 0x420) = uVar3;
  uVar3 = _UNK_26d08d3e8;
  *(undefined8 *)(param_1 + 0x428) = _DAT_26d08d3e0;
  *(undefined8 *)(param_1 + 0x430) = uVar3;
  uVar3 = _UNK_26d08d3f8;
  *(undefined8 *)(param_1 + 0x438) = _DAT_26d08d3f0;
  *(undefined8 *)(param_1 + 0x440) = uVar3;
  uVar3 = _UNK_26d08d408;
  *(undefined8 *)(param_1 + 0x458) = _DAT_26d08d400;
  *(undefined8 *)(param_1 + 0x460) = uVar3;
  uVar5 = _UNK_26d08d218;
  uVar3 = _DAT_26d08d210;
  *(undefined8 *)(param_1 + 0x4c8) = uVar2;
  *(undefined8 *)(param_1 + 0x4d0) = uVar4;
  uVar4 = _UNK_26d08d228;
  uVar2 = _DAT_26d08d220;
  *(undefined8 *)(param_1 + 0x498) = uVar3;
  *(undefined8 *)(param_1 + 0x4a0) = uVar5;
  *(undefined8 *)(param_1 + 0x4d8) = uVar2;
  *(undefined8 *)(param_1 + 0x4e0) = uVar4;
  uVar3 = _UNK_26d08d238;
  uVar2 = _DAT_26d08d230;
  *(undefined1 (*) [16])(param_1 + 0x4a8) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x4e8) = uVar2;
  *(undefined8 *)(param_1 + 0x4f0) = uVar3;
  uVar3 = _UNK_26d08d418;
  uVar2 = _DAT_26d08d410;
  *(undefined4 *)(param_1 + 0x4b8) = uVar1;
  *(undefined4 *)(param_1 + 0x4bc) = uVar1;
  *(undefined4 *)(param_1 + 0x4c0) = uVar1;
  *(undefined4 *)(param_1 + 0x4c4) = uVar1;
  *(undefined8 *)(param_1 + 0x4f8) = uVar2;
  *(undefined8 *)(param_1 + 0x500) = uVar3;
  return;
}


/* Address: 26cf2b390; Name: FUN_26cf2b390; Status: ok */

void FUN_26cf2b390(void)

{
  float fVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined *puVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar4 == 0) {
    FUN_26cf50aa0("Call should only be done while in BeginTable() scope!");
    return;
  }
  if (*(char *)(lVar4 + 0x239) == '\0') {
    FUN_26cf2ee80(lVar4);
  }
  fVar12 = (float)FUN_26cf3e1f0();
  FUN_26cf1e7c0(1,fVar12);
  if (*(char *)(lVar4 + 0x24c) == '\0') {
    iVar9 = 0;
    lVar8 = *(longlong *)(DAT_26d15c080 + 0x22d0);
    fVar1 = *(float *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x11c);
    lVar11 = DAT_26d15c080;
    if ((lVar8 != 0) && (iVar9 = *(int *)(lVar8 + 0x6c), 0 < iVar9)) {
      lVar10 = 0;
      iVar6 = 0;
LAB_26cf2b4e2:
      if (*(int *)(lVar8 + 0x74) == iVar6) {
        if (*(char *)(*(longlong *)(lVar8 + 0x18) + 0x6b + lVar10) == '\0') goto LAB_26cf2b500;
      }
      else {
        if (*(int *)(lVar8 + 0x74) != -1) {
          FUN_26cf1e630(lVar8);
        }
        if (iVar6 < *(int *)(lVar8 + 0x6c)) {
          FUN_26cf27290(lVar8,iVar6);
          lVar11 = DAT_26d15c080;
          if (*(char *)(*(longlong *)(lVar8 + 0x18) + 0x6b + lVar10) == '\0') {
LAB_26cf2b500:
            sVar2 = *(short *)(lVar4 + 0x218);
            goto joined_r0x00026cf2b5fc;
          }
        }
        else {
          lVar11 = DAT_26d15c080;
          if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) goto LAB_26cf2b500;
          (**(code **)(DAT_26d15c080 + 0x2808))
                    (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                     "TableSetColumnIndex() invalid column index!");
          sVar2 = *(short *)(lVar4 + 0x218);
          lVar11 = DAT_26d15c080;
joined_r0x00026cf2b5fc:
          if (sVar2 != iVar6) goto joined_r0x00026cf2b516;
        }
        lVar8 = *(longlong *)(lVar11 + 0x22d0);
        puVar7 = (undefined *)0x0;
        if (lVar8 == 0) goto LAB_26cf2b492;
      }
      if ((((*(int *)(lVar8 + 0x6c) == iVar6) ||
           ((*(uint *)(*(longlong *)(lVar8 + 0x18) + lVar10) & 0x1000) == 0)) &&
          ((*(char *)(lVar8 + 0x239) != '\0' || (iVar6 < *(short *)(lVar8 + 0x206))))) &&
         (sVar2 = *(short *)(*(longlong *)(lVar8 + 0x18) + 0x54 + lVar10), sVar2 != -1)) {
        puVar7 = (undefined *)((longlong)sVar2 + *(longlong *)(lVar8 + 0x198));
      }
      else {
        puVar7 = &DAT_26d146ec9;
      }
LAB_26cf2b492:
      do {
        FUN_26cf4bd40(iVar6);
        FUN_26cf145c0(puVar7);
        lVar11 = DAT_26d15c080;
        iVar3 = *(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108);
        if (iVar3 < 2) {
          if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
            (**(code **)(DAT_26d15c080 + 0x2808))
                      (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                       "Calling PopID() too many times!");
            lVar11 = DAT_26d15c080;
          }
        }
        else {
          *(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) = iVar3 + -1;
        }
joined_r0x00026cf2b516:
        do {
          iVar6 = iVar6 + 1;
          if (iVar9 == iVar6) goto LAB_26cf2b520;
          lVar8 = *(longlong *)(lVar11 + 0x22d0);
          lVar10 = lVar10 + 0x74;
          if (lVar8 != 0) goto LAB_26cf2b4e2;
          puVar7 = (undefined *)0x0;
        } while (*(short *)(lVar4 + 0x218) != iVar6);
      } while( true );
    }
LAB_26cf2b520:
    if ((*(char *)(lVar11 + 0xb4f) != '\0') && (cVar5 = FUN_26cf1ebc0(0x291,0), cVar5 != '\0')) {
      if (*(longlong *)(lVar11 + 0x22d0) == 0) {
        iVar6 = -1;
      }
      else {
        iVar6 = (int)*(short *)(*(longlong *)(lVar11 + 0x22d0) + 0x20a);
      }
      if (((iVar6 == iVar9) && (fVar1 <= *(float *)(lVar11 + 0x104))) &&
         (*(float *)(lVar11 + 0x104) < fVar12 + fVar1)) {
        FUN_26cf38bc0();
        return;
      }
    }
  }
  return;
}


/* Address: 26cf2b6e0; Name: FUN_26cf2b6e0; Status: ok */

undefined1 FUN_26cf2b6e0(void)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar1 == 0) {
    return 0;
  }
  if (*(char *)(lVar1 + 0x23a) != '\0') {
    if (*(int *)(lVar1 + 0x74) + 1 < *(int *)(lVar1 + 0x6c)) {
      iVar2 = 0;
      if (*(int *)(lVar1 + 0x74) != -1) {
        FUN_26cf1e630(lVar1,0);
        iVar2 = *(int *)(lVar1 + 0x74) + 1;
      }
      goto LAB_26cf2b713;
    }
  }
  FUN_26cf1ea20();
  iVar2 = 0;
LAB_26cf2b713:
  FUN_26cf27290(lVar1,iVar2);
  return *(undefined1 *)
          ((longlong)*(int *)(lVar1 + 0x74) * 0x74 + *(longlong *)(lVar1 + 0x18) + 0x6b);
}


/* Address: 26cf2b760; Name: FUN_26cf2b760; Status: ok */

void FUN_26cf2b760(int param_1,int param_2,uint param_3)

{
  short sVar1;
  longlong lVar2;
  int *piVar3;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar2 == 0) {
    FUN_26cf50aa0("Call should only be done while in BeginTable() scope!");
    return;
  }
  if (param_2 == 0x1000000) {
    param_2 = 0;
  }
  if (param_1 < 3) {
    if ((0 < param_1) &&
       (*(float *)(lVar2 + 0x7c) < *(float *)(lVar2 + 300) ||
        *(float *)(lVar2 + 0x7c) == *(float *)(lVar2 + 300))) {
      *(int *)(lVar2 + 0x9c + (ulonglong)(param_1 == 2) * 4) = param_2;
      return;
    }
  }
  else if ((param_1 == 3) &&
          (*(float *)(lVar2 + 0x7c) < *(float *)(lVar2 + 300) ||
           *(float *)(lVar2 + 0x7c) == *(float *)(lVar2 + 300))) {
    if (param_3 == 0xffffffff) {
      param_3 = *(uint *)(lVar2 + 0x74);
    }
    if ((*(uint *)(*(longlong *)(lVar2 + 0x58) + (longlong)((int)param_3 >> 5) * 4) >>
         (param_3 & 0x1f) & 1) != 0) {
      sVar1 = *(short *)(lVar2 + 0x230);
      if ((sVar1 < 0) ||
         (piVar3 = (int *)(*(longlong *)(lVar2 + 0x38) + (longlong)sVar1 * 8),
         (int)(short)piVar3[1] != param_3)) {
        *(short *)(lVar2 + 0x230) = sVar1 + 1;
        piVar3 = (int *)(*(longlong *)(lVar2 + 0x38) + (longlong)(short)(sVar1 + 1) * 8);
      }
      *piVar3 = param_2;
      *(short *)(piVar3 + 1) = (short)param_3;
    }
  }
  return;
}


/* Address: 26cf2b840; Name: FUN_26cf2b840; Status: ok */

undefined4
FUN_26cf2b840(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,void *param_5,
             char *param_6,longlong param_7,longlong param_8)

{
  uint *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  char cVar9;
  char *pcVar10;
  size_t sVar11;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  lVar2 = DAT_26d15c080;
  cVar9 = *param_6;
  local_58 = (undefined1  [16])0x0;
  local_48 = (undefined1  [16])0x0;
  local_78 = (undefined1  [16])0x0;
  local_68 = (undefined1  [16])0x0;
joined_r0x00026cf2b88f:
  do {
    if (cVar9 == '\0') goto LAB_26cf2b8ce;
    if (cVar9 == '%') {
      if (param_6[1] == '%') {
        cVar9 = param_6[2];
        param_6 = param_6 + 2;
        goto joined_r0x00026cf2b88f;
      }
      cVar9 = '%';
      pcVar7 = param_6;
      while ((0x19 < (byte)(cVar9 + 0x9fU) || ((1 << (cVar9 + 0x9fU & 0x1f) & 0x2480a80U) != 0))) {
        while( true ) {
          pcVar6 = pcVar7;
          cVar9 = pcVar6[1];
          pcVar7 = pcVar6 + 1;
          if (cVar9 == '\0') goto LAB_26cf2b8e1;
          if (0x19 < (byte)(cVar9 + 0xbfU)) break;
          if ((1 << (cVar9 + 0xbfU & 0x1f) & 0x900U) == 0) {
            pcVar6 = pcVar6 + 2;
            goto LAB_26cf2bb69;
          }
        }
      }
      pcVar6 = pcVar7 + 1;
LAB_26cf2bb69:
      if (*pcVar6 != '\0') {
        lVar8 = (longlong)pcVar6 - (longlong)param_6;
        if (lVar8 != -1) {
          uVar5 = lVar8 + 1;
          if (0x20 < uVar5) {
            uVar5 = 0x20;
          }
          if (lVar8 != 0) {
            strncpy(local_58,param_6,uVar5 - 1);
          }
          local_68[uVar5 + 0xf] = 0;
        }
        if (local_58[0] == '\0') {
LAB_26cf2b8ce:
          param_6 = (&PTR_DAT_26d090870)[(longlong)param_4 * 4];
        }
        else {
          param_6 = local_58;
        }
      }
LAB_26cf2b8e1:
      FUN_26cf349b0(local_78,0x20,param_4,param_5,param_6);
      pcVar6 = local_78;
      pcVar7 = local_78;
      if ((local_78[0] == '\t') || (local_78[0] == ' ')) {
        do {
          do {
            cVar9 = pcVar6[1];
            pcVar6 = pcVar6 + 1;
          } while (cVar9 == '\t');
        } while (cVar9 == ' ');
        pcVar10 = pcVar6;
        if (cVar9 != '\0') goto LAB_26cf2b940;
LAB_26cf2b97a:
        sVar11 = 0;
LAB_26cf2b980:
        if (pcVar6 != local_78) {
          memmove(local_78,pcVar6,sVar11);
        }
      }
      else {
        pcVar10 = local_78;
        if (local_78[0] != '\0') {
LAB_26cf2b940:
          do {
            pcVar10 = pcVar10 + 1;
          } while (*pcVar10 != '\0');
          if (pcVar6 < pcVar10) {
            while ((pcVar10[-1] == ' ' || (pcVar10[-1] == '\t'))) {
              pcVar10 = pcVar10 + -1;
              if (pcVar10 == pcVar6) goto LAB_26cf2b97a;
            }
          }
          sVar11 = (longlong)pcVar10 - (longlong)pcVar6;
          pcVar7 = local_78 + sVar11;
          goto LAB_26cf2b980;
        }
      }
      *pcVar7 = '\0';
      puVar1 = (uint *)(lVar2 + 0x1e64);
      *puVar1 = *puVar1 | 0x10000;
      uVar3 = FUN_26cf21a60(param_1,param_2,param_3,local_78,0x20,0x10001000,0,0);
      if ((char)uVar3 == '\0') {
        return uVar3;
      }
      local_80 = 0;
      sVar11 = *(size_t *)(&DAT_26d090860 + (longlong)param_4 * 0x20);
      memcpy(&local_80,param_5,sVar11);
      FUN_26cf394f0(local_78,param_4,param_5,param_6,0);
      lVar8 = param_7;
      if (param_7 == 0) {
        if (param_8 == 0) goto LAB_26cf2bac6;
      }
      else if ((param_8 != 0) && (iVar4 = FUN_26cf27df0(param_4,param_7,param_8), iVar4 == 1)) {
        lVar8 = param_8;
        param_8 = param_7;
      }
      param_7 = lVar8;
      FUN_26cf1f5f0(param_4,param_5,param_7,param_8);
LAB_26cf2bac6:
      puVar1 = (uint *)(lVar2 + 0x1e64);
      *puVar1 = *puVar1 & 0xfffeffff;
      iVar4 = memcmp(&local_80,param_5,sVar11);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        FUN_26cf23750(param_2);
      }
      return uVar3;
    }
    cVar9 = param_6[1];
    param_6 = param_6 + 1;
  } while( true );
}


/* Address: 26cf2bc20; Name: FUN_26cf2bc20; Status: ok */

void FUN_26cf2bc20(undefined8 param_1,undefined8 param_2)

{
  FUN_26cf4c820(param_1,param_2,1);
  return;
}


/* Address: 26cf2bc30; Name: FUN_26cf2bc30; Status: ok */

void FUN_26cf2bc30(undefined8 param_1)

{
  FUN_26cf4c820(param_1,0,1);
  return;
}


/* Address: 26cf2bc40; Name: FUN_26cf2bc40; Status: ok */

undefined8 FUN_26cf2bc40(byte *param_1)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  uint *puVar9;
  
  uVar6 = 0xffffffff;
  uVar4 = (uint)*param_1;
  pbVar8 = param_1 + 1;
  if (*param_1 == 0) {
    uVar6 = 0;
  }
  else {
    do {
      while ((((char)uVar4 != '#' || (param_1[1] != 0x23)) || (param_1[2] != 0x23))) {
        uVar6 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar4 ^ uVar6) & 0xff) * 4) ^ uVar6 >> 8;
        bVar3 = *pbVar8;
        uVar4 = (uint)bVar3;
        param_1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        if (bVar3 == 0) goto LAB_26cf2bcd0;
      }
      pbVar1 = param_1 + 3;
      uVar4 = (uint)*pbVar1;
      uVar6 = 0xffffffff;
      pbVar8 = param_1 + 4;
      param_1 = param_1 + 3;
    } while (*pbVar1 != 0);
LAB_26cf2bcd0:
    uVar6 = ~uVar6;
  }
  puVar9 = *(uint **)(DAT_26d15c080 + 0x1470);
  puVar2 = puVar9 + (longlong)*(int *)(DAT_26d15c080 + 0x1468) * 4;
  uVar5 = (longlong)*(int *)(DAT_26d15c080 + 0x1468) * 0x10 >> 4;
  while (uVar7 = uVar5, uVar7 != 0) {
    uVar5 = uVar7 >> 1;
    if (puVar9[uVar5 * 4] < uVar6) {
      puVar9 = puVar9 + uVar5 * 4 + 4;
      uVar5 = (uVar7 - 1) - uVar5;
    }
  }
  if ((puVar2 != puVar9) && (*puVar9 == uVar6)) {
    return *(undefined8 *)(puVar9 + 2);
  }
  return 0;
}


/* Address: 26cf2bd80; Name: FUN_26cf2bd80; Status: ok */

undefined8 FUN_26cf2bd80(void)

{
  undefined8 uVar1;
  
  if (*(code **)(DAT_26d15c080 + 0xbe0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf2bd93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(DAT_26d15c080 + 0xbe0))();
    return uVar1;
  }
  return 0;
}


/* Address: 26cf2bdb0; Name: FUN_26cf2bdb0; Status: ok */

void FUN_26cf2bdb0(void)

{
  uint *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar8 = DAT_26d15c080;
  puVar5 = *(undefined4 **)(DAT_26d15c080 + 0x1198);
  if (0x2a < (uint)puVar5[8]) {
    lVar11 = *(longlong *)(puVar5 + 10);
    uVar3 = *(ushort *)(lVar11 + 0x54);
    puVar10 = puVar5;
    if (uVar3 == 0xfffe) {
      lVar12 = *(longlong *)(puVar5 + 0xe);
      lVar9 = (longlong)(int)puVar5[0x10] * 0x2c + lVar12;
      goto LAB_26cf2be27;
    }
    if (uVar3 != 0xffff) {
      lVar12 = *(longlong *)(puVar5 + 0xe);
      lVar9 = (ulonglong)uVar3 * 0x2c + lVar12;
      goto LAB_26cf2be27;
    }
  }
  lVar9 = FUN_26ce95880(puVar5,0x2a,0);
  puVar10 = *(undefined4 **)(lVar8 + 0x1198);
  lVar11 = *(longlong *)(puVar10 + 10);
  lVar12 = *(longlong *)(puVar10 + 0xe);
  if (lVar9 == 0) {
    lVar9 = (longlong)(int)puVar5[0x10] * 0x2c + *(longlong *)(puVar5 + 0xe);
  }
LAB_26cf2be27:
  lVar6 = *(longlong *)(lVar8 + 0x1190);
  uVar2 = puVar10[4];
  *(undefined4 *)(lVar8 + 0x2598) = *(undefined4 *)(lVar6 + 0x10);
  uVar4 = puVar10[0x10];
  *(undefined4 *)(lVar8 + 0x2540) = uVar2;
  *(undefined4 *)(lVar8 + 0x2570) = uVar4;
  uVar2 = puVar10[8];
  puVar10[8] = *(undefined4 *)(lVar8 + 0x2550);
  *(undefined4 *)(lVar8 + 0x2550) = uVar2;
  uVar2 = puVar10[9];
  puVar10[9] = *(undefined4 *)(lVar8 + 0x2554);
  *(undefined4 *)(lVar8 + 0x2554) = uVar2;
  *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(lVar8 + 0x2558);
  *(longlong *)(lVar8 + 0x2558) = lVar11;
  uVar2 = *puVar10;
  *puVar10 = *(undefined4 *)(lVar8 + 0x2530);
  *(undefined4 *)(lVar8 + 0x2530) = uVar2;
  uVar2 = puVar10[1];
  puVar10[1] = *(undefined4 *)(lVar8 + 0x2534);
  *(undefined4 *)(lVar8 + 0x2534) = uVar2;
  uVar7 = *(undefined8 *)(puVar10 + 2);
  *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(lVar8 + 0x2538);
  *(undefined8 *)(lVar8 + 0x2538) = uVar7;
  puVar1 = (uint *)(lVar6 + 0x10);
  *puVar1 = *puVar1 | 4;
  puVar10[0x10] = (int)(lVar9 - lVar12 >> 2) * -0x45d1745d;
  puVar10[4] = *(undefined4 *)(lVar9 + 4);
  return;
}


/* Address: 26cf2bf50; Name: FUN_26cf2bf50; Status: ok */

void FUN_26cf2bf50(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  BOOL BVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_26d15c080 + 0xbe8);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    if (UNRECOVERED_JUMPTABLE != FUN_26ce9d520) {
                    /* WARNING: Could not recover jumptable at 0x00026cf2bfa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(DAT_26d15c080,param_1);
      return;
    }
    BVar1 = OpenClipboard((HWND)0x0);
    if (BVar1 != 0) {
      FUN_26ce9d550(param_1);
      return;
    }
  }
  return;
}


/* Address: 26cf2bfc0; Name: FUN_26cf2bfc0; Status: ok */

void FUN_26cf2bfc0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  
  lVar4 = DAT_26d15c080;
  iVar5 = *(int *)(DAT_26d15c080 + 0x2004);
  *(int *)(DAT_26d15c080 + 0x1fe0) = param_1;
  if (iVar5 < 0) {
    pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x2008) != (void *)0x0) {
      memcpy(pvVar6,*(void **)(lVar4 + 0x2008),(longlong)*(int *)(lVar4 + 0x2000) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2008),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x2008) = pvVar6;
    iVar5 = 0;
    *(undefined4 *)(lVar4 + 0x2004) = 0;
  }
  *(undefined4 *)(lVar4 + 0x2000) = 0;
  if (param_1 != 0) {
    if (*(int *)(lVar4 + 0x1e1c) == param_1) {
      uVar1 = *(uint *)(lVar4 + 0x1f60);
      uVar7 = uVar1 - 1;
      if ((int)uVar7 < 0) {
        iVar5 = 0;
      }
      else {
        lVar9 = (ulonglong)uVar7 * 8;
        iVar5 = 0;
        do {
          puVar10 = (undefined8 *)(*(longlong *)(lVar4 + 0x1f68) + lVar9);
          if (*(int *)((longlong)puVar10 + 4) != *(int *)(*(longlong *)(lVar4 + 0x1488) + 0x10))
          break;
          if (*(int *)(lVar4 + 0x2004) == iVar5) {
            if (iVar5 == 0) {
              iVar8 = 8;
            }
            else {
              iVar8 = iVar5 / 2;
              if (iVar8 < 1) {
                iVar8 = 1;
              }
              iVar8 = iVar8 + iVar5;
              if (iVar8 <= iVar5) goto LAB_26cf2c0a8;
            }
            pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8 << 3,DAT_26d15c2f0);
            if (*(void **)(lVar4 + 0x2008) != (void *)0x0) {
              memcpy(pvVar6,*(void **)(lVar4 + 0x2008),(longlong)*(int *)(lVar4 + 0x2000) << 3);
              (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2008),DAT_26d15c2f0);
            }
            *(void **)(lVar4 + 0x2008) = pvVar6;
            iVar5 = *(int *)(lVar4 + 0x2000);
            *(int *)(lVar4 + 0x2004) = iVar8;
          }
          else {
LAB_26cf2c0a8:
            pvVar6 = *(void **)(lVar4 + 0x2008);
          }
          lVar9 = lVar9 + -8;
          *(undefined8 *)((longlong)pvVar6 + (longlong)iVar5 * 8) = *puVar10;
          iVar5 = *(int *)(lVar4 + 0x2000) + 1;
          *(int *)(lVar4 + 0x2000) = iVar5;
        } while (lVar9 != ((ulonglong)uVar1 - (ulonglong)uVar7) * 8 + -0x10);
      }
    }
    else {
      if (*(int *)(*(longlong *)(lVar4 + 0x1fd8) + 0x428) != param_1) {
        return;
      }
      uVar2 = *(undefined4 *)(*(longlong *)(lVar4 + 0x1fd8) + 0x10);
      if (iVar5 == 0) {
        pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)(0x40,DAT_26d15c2f0);
        if (*(void **)(lVar4 + 0x2008) != (void *)0x0) {
          memcpy(pvVar6,*(void **)(lVar4 + 0x2008),(longlong)*(int *)(lVar4 + 0x2000) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2008),DAT_26d15c2f0);
        }
        *(void **)(lVar4 + 0x2008) = pvVar6;
        *(undefined4 *)(lVar4 + 0x2004) = 8;
        puVar10 = (undefined8 *)((longlong)pvVar6 + (longlong)*(int *)(lVar4 + 0x2000) * 8);
      }
      else {
        puVar10 = *(undefined8 **)(lVar4 + 0x2008);
      }
      *puVar10 = CONCAT44(uVar2,param_1);
      iVar5 = *(int *)(lVar4 + 0x2000) + 1;
      *(int *)(lVar4 + 0x2000) = iVar5;
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x1fd8) + 0x3e0);
    while (lVar9 != 0) {
      uVar2 = *(undefined4 *)(lVar9 + 0x10);
      uVar3 = *(undefined4 *)(lVar9 + 0x428);
      if (*(int *)(lVar4 + 0x2004) == iVar5) {
        if (iVar5 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar5 / 2;
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          iVar8 = iVar8 + iVar5;
          if (iVar8 <= iVar5) goto LAB_26cf2c200;
        }
        pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8 << 3,DAT_26d15c2f0);
        if (*(void **)(lVar4 + 0x2008) != (void *)0x0) {
          memcpy(pvVar6,*(void **)(lVar4 + 0x2008),(longlong)*(int *)(lVar4 + 0x2000) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2008),DAT_26d15c2f0);
        }
        *(void **)(lVar4 + 0x2008) = pvVar6;
        iVar5 = *(int *)(lVar4 + 0x2000);
        *(int *)(lVar4 + 0x2004) = iVar8;
      }
      else {
LAB_26cf2c200:
        pvVar6 = *(void **)(lVar4 + 0x2008);
      }
      *(ulonglong *)((longlong)pvVar6 + (longlong)iVar5 * 8) = CONCAT44(uVar2,uVar3);
      lVar9 = *(longlong *)(lVar9 + 0x3e0);
      iVar5 = *(int *)(lVar4 + 0x2000) + 1;
      *(int *)(lVar4 + 0x2000) = iVar5;
    }
  }
  return;
}


/* Address: 26cf2c380; Name: FUN_26cf2c380; Status: ok */

void FUN_26cf2c380(undefined4 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1e28) = *(uint *)(DAT_26d15c080 + 0x1e28) | 1;
  *(undefined4 *)(lVar1 + 0x1e40) = param_1;
  return;
}


/* Address: 26cf2c3a0; Name: FUN_26cf2c3a0; Status: ok */

void FUN_26cf2c3a0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1e28) = *(uint *)(DAT_26d15c080 + 0x1e28) | 1;
  *(undefined4 *)(lVar1 + 0x1e40) = 0xbf800000;
  return;
}


/* Address: 26cf2c3c0; Name: FUN_26cf2c3c0; Status: ok */

void FUN_26cf2c3c0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1e28) = *(uint *)(DAT_26d15c080 + 0x1e28) | 1;
  *(undefined4 *)(lVar1 + 0x1e40) = 0x42c80000;
  return;
}


/* Address: 26cf2c3e0; Name: FUN_26cf2c3e0; Status: ok */

void FUN_26cf2c3e0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = DAT_26d15c080;
  uVar1 = *param_1;
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 1;
  *(undefined8 *)(lVar2 + 0x1ec0) = uVar1;
  *(undefined8 *)(lVar2 + 0x1ec8) = *param_3;
  if (param_2 == 0) {
    param_2 = 1;
  }
  *(int *)(lVar2 + 0x1eb4) = param_2;
  return;
}


/* Address: 26cf2c440; Name: FUN_26cf2c440; Status: ok */

void FUN_26cf2c440(longlong param_1)

{
  float fVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  bool bVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar14 = *(longlong *)(param_1 + 0x180);
  if ((((*(float *)(lVar14 + 0x274) < *(float *)(param_1 + 0xf4) ||
         *(float *)(lVar14 + 0x274) == *(float *)(param_1 + 0xf4)) ||
       (*(float *)(param_1 + 0xfc) < *(float *)(lVar14 + 0x26c) ||
        *(float *)(param_1 + 0xfc) == *(float *)(lVar14 + 0x26c))) ||
      (*(float *)(lVar14 + 0x270) < *(float *)(param_1 + 0xf0) ||
       *(float *)(lVar14 + 0x270) == *(float *)(param_1 + 0xf0))) ||
     (*(float *)(param_1 + 0xf8) < *(float *)(lVar14 + 0x268) ||
      *(float *)(param_1 + 0xf8) == *(float *)(lVar14 + 0x268))) {
    return;
  }
  uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x188) + 0x2c8);
  FUN_26cf03c80(*(undefined8 *)(param_1 + 0x1a0),uVar6,0);
  FUN_26cea13f0(uVar6,param_1 + 0x140,param_1 + 0x148,0);
  lVar14 = param_1 + 0x1a8;
  if (*(short *)(param_1 + 0x78) != 0) {
    lVar14 = *(longlong *)(param_1 + 0x1c8) + (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18;
  }
  fVar20 = *(float *)(param_1 + 0x104);
  fVar19 = fVar20;
  if (*(short *)(param_1 + 0x22a) < 1) {
    fVar19 = *(float *)(param_1 + 0x114);
  }
  uVar12 = *(uint *)(param_1 + 4);
  fVar17 = *(float *)(param_1 + 0xe8) + fVar19;
  uVar16 = -(uint)(fVar20 < fVar17);
  fVar18 = 0.0;
  if ((uVar12 & 0x100) != 0) {
    fVar18 = DAT_26d08d494;
  }
  fVar1 = *(float *)(param_1 + 0x10c);
  fVar18 = fVar18 + (float)(~uVar16 & (uint)fVar20 | (uint)fVar17 & uVar16);
  fVar20 = fVar18;
  if ((*(char *)(param_1 + 0x23d) != '\0') &&
     (fVar19 = fVar19 + *(float *)(lVar14 + 8), fVar20 = fVar1, fVar19 <= fVar1)) {
    fVar20 = fVar19;
  }
  if (((uVar12 & 0x200) != 0) && (iVar13 = *(int *)(param_1 + 0x6c), 0 < iVar13)) {
    lVar14 = 0;
    uVar12 = 0;
    do {
      uVar10 = (int)uVar12 >> 5;
      uVar16 = uVar12 & 0x1f;
      uVar12 = uVar12 + 1;
      if ((*(uint *)(*(longlong *)(param_1 + 0x48) + (ulonglong)uVar10 * 4) >> uVar16 & 1) != 0) {
        sVar3 = *(short *)(param_1 + 0x212);
        bVar15 = false;
        sVar4 = *(short *)(*(longlong *)(param_1 + 0x28) + lVar14);
        puVar9 = (uint *)((longlong)sVar4 * 0x74 + *(longlong *)(param_1 + 0x18));
        if (sVar4 == sVar3) {
          bVar15 = *(short *)(param_1 + 0x7a) == *(short *)(param_1 + 0x78);
        }
        fVar19 = (float)puVar9[3];
        if ((((fVar19 < *(float *)(param_1 + 0x128) || fVar19 == *(float *)(param_1 + 0x128)) ||
             (bVar15)) &&
            (((*puVar9 & 0x40000020) == 0 ||
             (((short)puVar9[0x17] != -1 || ((*(uint *)(param_1 + 4) & 0x1e000) == 0x4000)))))) &&
           ((float)puVar9[9] < fVar19)) {
          sVar5 = *(short *)(param_1 + 0x20c);
          fVar17 = fVar1;
          if ((int)*(short *)(param_1 + 0x22e) == uVar12) {
            if (fVar18 < fVar1) {
              if (sVar4 == sVar3) {
LAB_26cf2c977:
                if (*(short *)(param_1 + 0x7a) != *(short *)(param_1 + 0x78)) goto LAB_26cf2c8d6;
                uVar11 = 0x1e;
                goto LAB_26cf2c915;
              }
              if (sVar4 == sVar5) goto LAB_26cf2c910;
LAB_26cf2c6cc:
              uVar8 = *(undefined4 *)(param_1 + 0xa4);
LAB_26cf2c6d3:
              FUN_26cea51b0(uVar6,fVar19,lVar14,fVar17,uVar8,0x3f800000);
              iVar13 = *(int *)(param_1 + 0x6c);
            }
          }
          else {
            if ((*(uint *)(param_1 + 4) & 0x1000) == 0) {
              if ((*(uint *)(param_1 + 4) & 0x1800) != 0) goto LAB_26cf2c5d0;
            }
            else if ((sVar4 != sVar5) && (!bVar15)) {
LAB_26cf2c5d0:
              fVar17 = fVar20;
            }
            if (fVar18 < fVar17) {
              if (sVar3 == sVar4) goto LAB_26cf2c977;
LAB_26cf2c8d6:
              if (sVar5 == sVar4) {
LAB_26cf2c910:
                uVar11 = 0x1d;
LAB_26cf2c915:
                uVar8 = FUN_26cf0c540(uVar11);
              }
              else {
                if (((int)*(short *)(param_1 + 0x22e) == uVar12) ||
                   ((*(byte *)(param_1 + 5) & 0x18) != 0)) goto LAB_26cf2c6cc;
                uVar8 = *(undefined4 *)(param_1 + 0xa8);
              }
              goto LAB_26cf2c6d3;
            }
          }
        }
      }
      lVar14 = lVar14 + 2;
    } while ((int)uVar12 < iVar13);
    uVar12 = *(uint *)(param_1 + 4);
  }
  uVar16 = uVar12 & 0x500;
  if (uVar16 != 0) {
    uVar8 = *(undefined4 *)(param_1 + 0xfc);
    uVar7 = *(undefined4 *)(param_1 + 0xf0);
    uVar2 = *(undefined4 *)(param_1 + 0xf8);
    uVar10 = *(uint *)(param_1 + 0xa4);
    if (uVar16 == 0x500) {
      if (0xffffff < uVar10) {
        local_38 = uVar7;
        uStack_34 = *(undefined4 *)(param_1 + 0xf4);
        uStack_30 = *(undefined4 *)(param_1 + 0xf8);
        uStack_2c = *(undefined4 *)(param_1 + 0xfc);
        FUN_26cea4870(uVar6,&local_38,uVar10,uVar8,uVar10,0,0x3f800000,0);
        uVar12 = *(uint *)(param_1 + 4);
      }
    }
    else if ((uVar12 & 0x400) == 0) {
      if ((uVar12 & 0x100) != 0) {
        FUN_26cea4f40(uVar6,uVar16,uVar10,*(undefined4 *)(param_1 + 0xf4),uVar10,0x3f800000);
        FUN_26cea4f40(uVar6,uVar7,uVar10,uVar8,uVar10,0x3f800000);
        uVar12 = *(uint *)(param_1 + 4);
      }
    }
    else {
      FUN_26cea51b0(uVar6,uVar16,uVar10,uVar8,uVar10,0x3f800000);
      FUN_26cea51b0(uVar6,uVar2,uVar10,uVar8,uVar10,0x3f800000);
      uVar12 = *(uint *)(param_1 + 4);
    }
  }
  if (((((uVar12 & 0x80) != 0) &&
       (fVar20 = *(float *)(param_1 + 0x80), fVar20 < *(float *)(param_1 + 0xfc))) &&
      (*(float *)(param_1 + 0x134) <= fVar20)) && (fVar20 < *(float *)(param_1 + 0x13c))) {
    FUN_26cea4f40(uVar6,*(undefined4 *)(param_1 + 0xac));
  }
  FUN_26cea0c00(uVar6);
  return;
}


/* Address: 26cf2ca80; Name: FUN_26cf2ca80; Status: ok */

void FUN_26cf2ca80(char *param_1,uint param_2,float param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  uint *puVar5;
  size_t sVar6;
  byte bVar7;
  undefined2 uVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  pcVar9 = "Call should only be done while in BeginTable() scope!";
  if (lVar3 == 0) {
LAB_26cf2cc0f:
    FUN_26cf50aa0(pcVar9);
    return;
  }
  sVar1 = *(short *)(lVar3 + 0x206);
  if (*(int *)(lVar3 + 0x6c) <= (int)sVar1) {
    pcVar9 = "TableSetupColumn(): called too many times!";
    goto LAB_26cf2cc0f;
  }
  pcVar9 = "TableSetupColumn(): need to call before first row!";
  if (*(char *)(lVar3 + 0x239) != '\0') goto LAB_26cf2cc0f;
  *(short *)(lVar3 + 0x206) = sVar1 + 1;
  if (*(char *)(lVar3 + 0x246) == '\0') {
    if ((param_2 & 0x18) == 0) {
LAB_26cf2cbd2:
      if (0.0 < param_3) {
        param_2 = param_2 | (uint)(((*(uint *)(lVar3 + 4) & 0xe000) - 0x2000 & 0xffffc000) == 0) <<
                            4;
      }
    }
  }
  else if ((param_2 & 0x18) == 0) {
    if ((param_2 & 0x1000000) != 0) goto LAB_26cf2cbd2;
    pcVar9 = 
    "TableSetupColumn(): can only specify width/weight if sizing policy is set explicitly in either Table or Column."
    ;
    if (0.0 < param_3) goto LAB_26cf2cc0f;
  }
  puVar5 = (uint *)(*(longlong *)(lVar3 + 0x18) + (longlong)sVar1 * 0x74);
  if ((param_2 & 0x40000) != 0) {
    *(short *)(lVar3 + 0x208) = *(short *)(lVar3 + 0x208) + 1;
    param_2 = param_2 | 0x1000;
  }
  FUN_26ce92130(lVar3,puVar5,param_2);
  puVar5[8] = (uint)param_3;
  puVar5[0xd] = param_4;
  fVar4 = DAT_26d08d464;
  if (*(char *)(lVar3 + 0x23b) == '\0') goto LAB_26cf2cba7;
  uVar2 = *puVar5;
  uVar10 = ~*(uint *)(lVar3 + 0x60);
  if ((((float)puVar5[4] <= 0.0 && (float)puVar5[4] != 0.0) &&
      ((float)puVar5[7] <= 0.0 && (float)puVar5[7] != 0.0)) || ((uVar10 & 1) != 0)) {
    if ((uVar2 & 0x10) == 0) {
      puVar5[4] = (uint)DAT_26d08d464;
      if (param_3 <= 0.0) goto LAB_26cf2cd0e;
    }
    else {
      if (param_3 <= 0.0) {
        puVar5[4] = (uint)DAT_26d08d464;
LAB_26cf2cd0e:
        puVar5[7] = (uint)fVar4;
        goto LAB_26cf2cb66;
      }
      puVar5[4] = (uint)param_3;
    }
    if ((uVar2 & 8) == 0) {
      param_3 = DAT_26d08d464;
    }
    *(undefined1 *)((longlong)puVar5 + 0x6f) = 0;
    puVar5[7] = (uint)param_3;
  }
LAB_26cf2cb66:
  if ((uVar10 & 2) != 0) {
    *(short *)((longlong)puVar5 + 0x56) =
         (short)((longlong)puVar5 - *(longlong *)(lVar3 + 0x18) >> 2) * -0x3dcb;
  }
  if ((uVar10 & 4) != 0) {
    bVar7 = (byte)(uVar2 >> 1) & 1 ^ 1;
    *(byte *)(puVar5 + 0x1a) = bVar7;
    *(byte *)((longlong)puVar5 + 0x67) = bVar7;
  }
  if ((uVar10 & 8) != 0) {
    bVar7 = -((byte)(uVar2 >> 0xf) & 1) & 3 ^ 1;
    bVar11 = (uVar2 & 4) == 0;
    if (bVar11) {
      bVar7 = 0;
    }
    uVar8 = 0xffff;
    if (!bVar11) {
      uVar8 = 0;
    }
    *(undefined2 *)((longlong)puVar5 + 0x5e) = uVar8;
    *(byte *)((longlong)puVar5 + 0x71) = bVar7 | *(byte *)((longlong)puVar5 + 0x71) & 0xfc;
  }
LAB_26cf2cba7:
  *(undefined2 *)(puVar5 + 0x15) = 0xffff;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    *(ushort *)(puVar5 + 0x15) =
         (short)*(int *)(lVar3 + 400) + -1 + (ushort)(*(int *)(lVar3 + 400) == 0);
    sVar6 = strlen(param_1);
    FUN_26cf02fc0(lVar3 + 400,param_1,param_1 + sVar6 + 1);
    return;
  }
  return;
}


/* Address: 26cf2cd40; Name: FUN_26cf2cd40; Status: ok */

undefined1 FUN_26cf2cd40(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  
  lVar7 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar5 + 0xd1) == '\0') {
    uVar8 = 0;
    if (((((*(byte *)(DAT_26d15c080 + 0x1e69) & 1) != 0) &&
         (pfVar1 = (float *)(DAT_26d15c080 + 0x25e0), *pfVar1 < *(float *)(lVar5 + 0x274))) &&
        (*(float *)(lVar5 + 0x26c) <= *(float *)(DAT_26d15c080 + 0x25e8) &&
         *(float *)(DAT_26d15c080 + 0x25e8) != *(float *)(lVar5 + 0x26c))) &&
       ((pfVar2 = (float *)(DAT_26d15c080 + 0x25dc), *pfVar2 < *(float *)(lVar5 + 0x270) &&
        (*(float *)(lVar5 + 0x268) <= *(float *)(DAT_26d15c080 + 0x25e4) &&
         *(float *)(DAT_26d15c080 + 0x25e4) != *(float *)(lVar5 + 0x268))))) {
      puVar3 = (undefined8 *)(DAT_26d15c080 + 0xca4);
      uVar4 = *(undefined4 *)(lVar5 + 0x154);
      *(undefined8 *)(DAT_26d15c080 + 0x25ec) = *(undefined8 *)(lVar5 + 0x118);
      uVar9 = CONCAT44((float)((ulonglong)*puVar3 >> 0x20) + *pfVar1,(float)*puVar3 + *pfVar2);
      *(undefined8 *)(lVar7 + 0x25f4) = *(undefined8 *)(lVar5 + 0x130);
      uVar6 = *(undefined8 *)(lVar5 + 0x120);
      *(undefined4 *)(lVar7 + 0x2604) = uVar4;
      *(undefined8 *)(lVar7 + 0x25fc) = uVar6;
      *(undefined4 *)(lVar7 + 0x2608) = *(undefined4 *)(lVar5 + 0x1d4);
      *(undefined4 *)(lVar5 + 0x1d4) = 0;
      *(undefined1 *)(lVar5 + 0x158) = 0;
      *(undefined8 *)(lVar5 + 0x118) = uVar9;
      *(undefined8 *)(lVar5 + 0x130) = uVar9;
      FUN_26cf1d130(lVar7 + 0x25dc,lVar7 + 0x25e4,1);
      uVar8 = 1;
    }
    return uVar8;
  }
  return 0;
}


/* Address: 26cf2ce70; Name: FUN_26cf2ce70; Status: ok */

void FUN_26cf2ce70(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar2 = DAT_26d15c080;
  uVar4 = *(int *)(DAT_26d15c080 + 0x1fa0) - 1;
  if ((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(DAT_26d15c080 + 0x1f90))) {
    lVar3 = (ulonglong)uVar4 * 0x38;
    if (*(int *)(*(longlong *)(DAT_26d15c080 + 0x1fa8) + lVar3) ==
        *(int *)(*(longlong *)(DAT_26d15c080 + 0x1f98) + lVar3)) {
      lVar3 = *(longlong *)(DAT_26d15c080 + 0x1f98) + 0x38 + lVar3;
      while ((((uVar4 != 0 && (*(longlong *)(lVar3 + -0x30) != 0)) &&
              ((*(byte *)(*(longlong *)(lVar3 + -0x30) + 0x17) & 0x10) != 0)) &&
             ((plVar1 = (longlong *)(lVar3 + -0x68), *plVar1 != 0 &&
              (lVar3 = lVar3 + -0x38, (*(byte *)(*plVar1 + 0x15) & 4) == 0))))) {
        uVar4 = uVar4 - 1;
      }
      FUN_26cf2cf20(uVar4,1);
      if (*(longlong *)(lVar2 + 0x1fd8) != 0) {
        *(undefined1 *)(*(longlong *)(lVar2 + 0x1fd8) + 0x179) = 1;
      }
    }
  }
  return;
}

