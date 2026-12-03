/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cff2810; Name: FUN_26cff2810; Status: ok */

void FUN_26cff2810(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined *local_10;
  
  local_20 = param_2[1];
  local_28 = *param_2;
  local_30 = "JNI: pending exception before ";
  local_10 = PTR_DAT_26d090310;
  local_68 = &local_38;
  local_60 = 3;
  local_18 = 0;
  local_38 = 0x1e;
  local_58 = (undefined8 *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_26d01d7e0(&local_58,&local_68);
  local_70 = local_58;
  local_78 = uStack_50;
  FUN_26cff1d20(param_1,&local_78);
  if (local_58 != &uStack_48) {
    free(local_58);
  }
  return;
}


/* Address: 26cff28f0; Name: FUN_26cff28f0; Status: ok */

void FUN_26cff28f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined *local_10;
  
  local_20 = param_2[1];
  local_28 = *param_2;
  local_30 = "JNI: ";
  local_10 = PTR_DAT_26d090310;
  local_68 = &local_38;
  local_60 = 3;
  local_18 = 0;
  local_38 = 5;
  local_58 = (undefined8 *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_26d01d7e0(&local_58,&local_68);
  local_70 = local_58;
  local_78 = uStack_50;
  FUN_26cff1d20(param_1,&local_78);
  if (local_58 != &uStack_48) {
    free(local_58);
  }
  return;
}


/* Address: 26cff29d0; Name: FUN_26cff29d0; Status: ok */

void FUN_26cff29d0(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    (**(code **)(*(longlong *)*param_1 + 0xa0))((longlong *)*param_1,0);
  }
  return;
}


/* Address: 26cff29f0; Name: FUN_26cff29f0; Status: ok */

undefined1 (*) [16]
FUN_26cff29f0(undefined1 (*param_1) [16],longlong *param_2,longlong param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_48;
  char *local_40;
  undefined1 local_38 [8];
  undefined8 uStack_30;
  char *local_28;
  
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)*param_1 = 0;
    *(char **)param_1[1] = "World square";
    *(undefined8 *)(*param_1 + 8) = 0xc;
    param_1[1][8] = 0;
    return param_1;
  }
  if (param_3 == 0) {
    param_1[1][8] = 1;
    *param_1 = (undefined1  [16])0x0;
  }
  else {
    if ((DAT_26d161e60 == '\0') &&
       (cVar1 = FUN_26d014560(param_2,&DAT_26d161e60,&DAT_26d161e60,&DAT_26d09c220), cVar1 == '\0'))
    {
      *(undefined4 *)*param_1 = 5;
      *(undefined8 *)(*param_1 + 8) = 0x15;
      *(char **)param_1[1] = "World square bindings";
      param_1[1][8] = 0;
      return param_1;
    }
    local_48 = 0x15;
    local_40 = "IsoCell.getGridSquare";
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 != '\0') {
      *(char **)param_1[1] = "IsoCell.getGridSquare";
      stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 1;
      param_1[1][8] = 0;
      *(undefined1 (*) [8])*param_1 = local_38;
      *(undefined8 *)(*param_1 + 8) = 0x15;
      return param_1;
    }
    if (DAT_26d161e70 == 0) {
      stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 2;
      *(char **)param_1[1] = "IsoCell.getGridSquare";
      param_1[1][8] = 0;
      *(undefined1 (*) [8])*param_1 = local_38;
      *(undefined8 *)(*param_1 + 8) = 0x15;
    }
    else {
      lVar2 = FUN_26d058450(param_2,param_3,DAT_26d161e70,param_4,param_5,param_6);
      local_48 = 0x15;
      local_40 = "IsoCell.getGridSquare";
      cVar1 = FUN_26d019e40(param_2,&local_48);
      if (cVar1 == '\0') {
        *(longlong *)*param_1 = lVar2;
        *(longlong **)(*param_1 + 8) = param_2;
        param_1[1][8] = 1;
      }
      else {
        local_28 = "IsoCell.getGridSquare";
        stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
        local_38._0_4_ = 1;
        uStack_30 = 0x15;
        *(char **)param_1[1] = "IsoCell.getGridSquare";
        param_1[1][8] = 0;
        *(undefined1 (*) [8])*param_1 = local_38;
        *(undefined8 *)(*param_1 + 8) = 0x15;
        if (lVar2 != 0) {
          (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
          return param_1;
        }
      }
    }
  }
  return param_1;
}


/* Address: 26cff2c60; Name: FUN_26cff2c60; Status: ok */

undefined1 FUN_26cff2c60(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  bool bVar3;
  
  if ((char)param_1[3] != '\0') {
    return *(undefined1 *)((longlong)param_1 + 0x11);
  }
  plVar2 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
  if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
     && ((longlong *)*param_1 != (longlong *)0x0)) {
    (**(code **)(*(longlong *)*param_1 + 0x28))();
  }
  *param_1 = (longlong)plVar2;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  bVar3 = false;
  if (plVar2 != (longlong *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,param_1 + 1,0x10008);
    if (iVar1 == -2) {
      iVar1 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar1 == 0;
    }
    if (iVar1 == 0) {
      bVar3 = param_1[1] != 0;
    }
    *(bool *)((longlong)param_1 + 0x11) = bVar3;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return bVar3;
}


/* Address: 26cff2d40; Name: FUN_26cff2d40; Status: ok */

undefined1 FUN_26cff2d40(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  
  if ((char)param_1[3] == '\0') {
    plVar3 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar3;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar3 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,param_1 + 1,0x10008);
      if (iVar2 == -2) {
        iVar2 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar2 == 0;
      }
      if (iVar2 == 0) {
        cVar5 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar5;
        goto LAB_26cff2d52;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar1 = (char)param_1[6];
  }
  else {
    cVar5 = *(char *)((longlong)param_1 + 0x11);
LAB_26cff2d52:
    cVar1 = (char)param_1[6];
    if (cVar5 != '\0') {
      if (cVar1 == '\0') {
        plVar3 = (longlong *)param_1[1];
        *(undefined1 *)(param_1 + 5) = 0;
        param_1[4] = (longlong)plVar3;
        bVar4 = false;
        if (plVar3 != (longlong *)0x0) {
          iVar2 = (**(code **)(*plVar3 + 0x98))(plVar3,0x40);
          bVar4 = iVar2 == 0;
        }
        *(bool *)(param_1 + 5) = bVar4;
        *(undefined1 *)(param_1 + 6) = 1;
        return bVar4;
      }
      goto LAB_26cff2d62;
    }
  }
  if (cVar1 == '\0') {
    return false;
  }
LAB_26cff2d62:
  return (char)param_1[5];
}


/* Address: 26cff2e70; Name: FUN_26cff2e70; Status: ok */

longlong FUN_26cff2e70(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  
  if ((char)param_1[3] == '\0') {
    plVar3 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar3;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar3 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,param_1 + 1,0x10008);
      if (iVar2 == -2) {
        iVar2 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar2 == 0;
      }
      if (iVar2 == 0) {
        cVar4 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar4;
        goto LAB_26cff2e82;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar1 = (char)param_1[6];
LAB_26cff2f09:
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    cVar4 = *(char *)((longlong)param_1 + 0x11);
LAB_26cff2e82:
    cVar1 = (char)param_1[6];
    if (cVar4 == '\0') goto LAB_26cff2f09;
    if (cVar1 == '\0') {
      plVar3 = (longlong *)param_1[1];
      *(undefined1 *)(param_1 + 5) = 0;
      param_1[4] = (longlong)plVar3;
      if (plVar3 == (longlong *)0x0) {
        *(undefined1 *)(param_1 + 6) = 1;
        return 0;
      }
      iVar2 = (**(code **)(*plVar3 + 0x98))(plVar3,0x40);
      *(undefined1 *)(param_1 + 6) = 1;
      cVar4 = iVar2 == 0;
      *(char *)(param_1 + 5) = cVar4;
      goto LAB_26cff2e96;
    }
  }
  cVar4 = (char)param_1[5];
LAB_26cff2e96:
  if (cVar4 == '\0') {
    return 0;
  }
  return param_1[1];
}


/* Address: 26cff2fc0; Name: FUN_26cff2fc0; Status: ok */

longlong FUN_26cff2fc0(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  
  if ((char)param_1[7] != '\0') goto LAB_26cff2fcd;
  *(undefined1 *)(param_1 + 7) = 1;
  if ((char)param_1[3] == '\0') {
    plVar4 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar4;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar4 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar4 + 0x30))(plVar4,param_1 + 1,0x10008);
      if (iVar2 == -2) {
        iVar2 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar2 == 0;
      }
      if (iVar2 == 0) {
        cVar5 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar5;
        goto LAB_26cff2fee;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar1 = (char)param_1[6];
LAB_26cff30d6:
    if (cVar1 == '\0') goto LAB_26cff2fcd;
LAB_26cff3003:
    cVar5 = (char)param_1[5];
  }
  else {
    cVar5 = *(char *)((longlong)param_1 + 0x11);
LAB_26cff2fee:
    cVar1 = (char)param_1[6];
    if (cVar5 == '\0') goto LAB_26cff30d6;
    if (cVar1 != '\0') goto LAB_26cff3003;
    plVar4 = (longlong *)param_1[1];
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[4] = (longlong)plVar4;
    if (plVar4 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 6) = 1;
      goto LAB_26cff2fcd;
    }
    iVar2 = (**(code **)(*plVar4 + 0x98))(plVar4,0x40);
    cVar5 = iVar2 == 0;
    *(undefined1 *)(param_1 + 6) = 1;
    *(char *)(param_1 + 5) = cVar5;
  }
  if ((cVar5 != '\0') && (param_1[1] != 0)) {
    lVar3 = FUN_26d01a230(&DAT_26d167c40);
    param_1[8] = lVar3;
    return lVar3;
  }
LAB_26cff2fcd:
  return param_1[8];
}


/* Address: 26cff3180; Name: FUN_26cff3180; Status: ok */

undefined4 * FUN_26cff3180(undefined4 *param_1,longlong *param_2,byte param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  char cVar12;
  undefined1 auVar13 [16];
  ulonglong local_68 [4];
  undefined8 local_48;
  
  bVar1 = *(byte *)(param_2 + 0x1f);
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
        goto LAB_26cff31ae;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
    cVar12 = (char)param_2[6];
LAB_26cff32ca:
    cVar4 = (char)param_2[0xd];
    if (cVar12 != '\0') {
LAB_26cff31c6:
      cVar12 = (char)param_2[5];
      goto LAB_26cff31ca;
    }
joined_r0x00026cff32d8:
    if (cVar4 != '\0') goto LAB_26cff32da;
    lVar9 = 0;
LAB_26cff3322:
    *(undefined1 *)(param_2 + 0xd) = 1;
    local_48 = 0;
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    cVar4 = FUN_26cff2d40(param_2);
    lVar8 = 0;
    if (cVar4 != '\0') {
      lVar8 = param_2[1];
    }
    FUN_26d01b510(local_68,lVar8);
    if ((char)local_48 == '\0') {
      uVar11 = 2;
      auVar13 = (undefined1  [16])0x0;
    }
    else {
      uVar11 = local_68[2] != 0;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = local_68[0];
      auVar13 = vpinsrq_avx(auVar13,local_68[2],1);
    }
    *(undefined1 *)(param_2 + 0xe) = uVar11;
    *(undefined1 (*) [16])(param_2 + 0xf) = auVar13;
  }
  else {
    cVar4 = *(char *)((longlong)param_2 + 0x11);
LAB_26cff31ae:
    cVar12 = (char)param_2[6];
    if (cVar4 == '\0') goto LAB_26cff32ca;
    if (cVar12 != '\0') {
      cVar4 = (char)param_2[0xd];
      goto LAB_26cff31c6;
    }
    plVar7 = (longlong *)param_2[1];
    *(undefined1 *)(param_2 + 5) = 0;
    param_2[4] = (longlong)plVar7;
    if (plVar7 == (longlong *)0x0) {
      *(undefined1 *)(param_2 + 6) = 1;
      cVar4 = (char)param_2[0xd];
      goto joined_r0x00026cff32d8;
    }
    iVar5 = (**(code **)(*plVar7 + 0x98))(plVar7,0x40);
    *(undefined1 *)(param_2 + 6) = 1;
    cVar12 = iVar5 == 0;
    cVar4 = (char)param_2[0xd];
    *(char *)(param_2 + 5) = cVar12;
LAB_26cff31ca:
    if (cVar12 == '\0') goto joined_r0x00026cff32d8;
    lVar9 = param_2[1];
    if (cVar4 == '\0') goto LAB_26cff3322;
  }
  if ((lVar9 != 0) && ((char)param_2[0xe] == '\x01')) {
    uVar10 = 0;
    if (((param_3 | bVar1) & 2) != 0) {
      lVar8 = FUN_26cff3710(param_2);
      uVar10 = *(undefined8 *)(lVar8 + 8);
    }
    lVar8 = param_2[0x12];
    lVar2 = param_2[0xf];
    lVar3 = param_2[0x10];
    uVar6 = FUN_26cff2fc0(param_2);
    FUN_26cf94c60(param_1,lVar8,lVar9,uVar6,uVar10,lVar2,lVar3,param_3 | bVar1);
    return param_1;
  }
LAB_26cff32da:
  *param_1 = 5;
  *(undefined8 *)(param_1 + 2) = 0x1a;
  *(char **)(param_1 + 4) = "Frame entity prerequisites";
  *(undefined1 *)(param_1 + 0x12) = 0;
  return param_1;
}


/* Address: 26cff3450; Name: FUN_26cff3450; Status: ok */

void FUN_26cff3450(longlong param_1)

{
  undefined1 (*pauVar1) [16];
  undefined8 uVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar5 = 0;
  iVar4 = 0;
  lVar6 = 0;
  lVar7 = 0;
  pauVar1 = *(undefined1 (**) [16])(param_1 + 0x88);
  do {
    if (pauVar1[5][0] == '\0') {
LAB_26cff348a:
      if ((*(longlong **)(*pauVar1 + 8) != (longlong *)0x0) && (*(longlong *)*pauVar1 != 0)) {
        (**(code **)(**(longlong **)(*pauVar1 + 8) + 0xb8))();
      }
      *pauVar1 = (undefined1  [16])0x0;
      lVar5 = *(longlong *)(param_1 + 0x90);
      if ((*(char *)(param_1 + 0x18) == '\0') || (*(char *)(param_1 + 0x11) == '\0')) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined8 *)(param_1 + 8);
      }
      *(undefined1 *)(lVar5 + 0xba) = 0;
      *(undefined2 *)(lVar5 + 0xb8) = 0;
      *(undefined8 *)(lVar5 + 0x98) = 0;
      *(undefined8 *)(lVar5 + 0xa0) = 0;
      *(undefined8 *)(lVar5 + 0xa8) = 0;
      *(undefined8 *)(lVar5 + 0xb0) = 0;
      if (*(longlong *)(lVar5 + 8) != *(longlong *)(lVar5 + 0x10)) {
        *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 8);
      }
      if (*(longlong *)(lVar5 + 0x28) != *(longlong *)(lVar5 + 0x20)) {
        *(longlong *)(lVar5 + 0x28) = *(longlong *)(lVar5 + 0x20);
      }
      if (*(longlong *)(lVar5 + 0x40) != *(longlong *)(lVar5 + 0x38)) {
        *(longlong *)(lVar5 + 0x40) = *(longlong *)(lVar5 + 0x38);
      }
      if (*(longlong *)(lVar5 + 0x58) != *(longlong *)(lVar5 + 0x50)) {
        *(longlong *)(lVar5 + 0x58) = *(longlong *)(lVar5 + 0x50);
      }
      if (*(char *)(lVar5 + 0xbb) != '\0') {
        FUN_26cf94650(lVar5,uVar2);
      }
      *(undefined1 *)(param_1 + 0xf8) = 0;
      return;
    }
    if (*(int *)pauVar1[4] <= iVar4) {
      plVar3 = *(longlong **)(pauVar1[3] + 8);
      pauVar1[5][0] = 0;
      if ((plVar3 != (longlong *)0x0) && (*(longlong *)pauVar1[3] != 0)) {
        (**(code **)(*plVar3 + 0xb8))();
      }
      goto LAB_26cff348a;
    }
    plVar3 = (longlong *)(*(longlong *)(pauVar1[5] + 8) + lVar5);
    if (((longlong *)plVar3[1] != (longlong *)0x0) && (*plVar3 != 0)) {
      (**(code **)(*(longlong *)plVar3[1] + 0xb8))();
    }
    *(undefined4 *)(plVar3 + 9) = 0;
    iVar4 = iVar4 + 1;
    lVar5 = lVar5 + 0x50;
    *plVar3 = lVar6;
    plVar3[1] = lVar7;
  } while( true );
}


/* Address: 26cff35e0; Name: FUN_26cff35e0; Status: ok */

undefined1 FUN_26cff35e0(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 auVar8 [16];
  ulonglong local_38 [3];
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    *(undefined1 *)(param_1 + 0x48) = 1;
    pcVar3 = (char *)FUN_26cff3710();
    if (*(char *)(param_1 + 0x68) == '\0') {
      *(undefined1 *)(param_1 + 0x68) = 1;
      local_18 = 0;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      uStack_20 = 0;
      cVar2 = FUN_26cff2d40(param_1);
      uVar6 = 0;
      if (cVar2 != '\0') {
        uVar6 = *(undefined8 *)(param_1 + 8);
      }
      FUN_26d01b510(local_38,uVar6);
      if ((char)local_18 == '\0') {
        uVar7 = 2;
        auVar8 = (undefined1  [16])0x0;
      }
      else {
        uVar7 = local_38[2] != 0;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = local_38[0];
        auVar8 = vpinsrq_avx(auVar8,local_38[2],1);
      }
      *(undefined1 *)(param_1 + 0x70) = uVar7;
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar8;
    }
    if (((*pcVar3 == '\x01') && (*(char *)(param_1 + 0x70) == '\x01')) &&
       (lVar4 = FUN_26cff2fc0(param_1), lVar4 != 0)) {
      uVar6 = *(undefined8 *)(pcVar3 + 0x10);
      uVar1 = *(undefined8 *)(param_1 + 0x40);
      cVar2 = FUN_26cff2d40(param_1);
      uVar5 = 0;
      if (cVar2 != '\0') {
        uVar5 = *(undefined8 *)(param_1 + 8);
      }
      FUN_26cff6060(local_38,uVar5,uVar1,uVar6);
      uVar7 = 0;
      if ((char)uStack_20 != '\0') {
        uVar7 = (undefined1)local_38[0];
      }
      *(undefined1 *)(param_1 + 0x49) = uVar7;
      return uVar7;
    }
  }
  return *(undefined1 *)(param_1 + 0x49);
}


/* Address: 26cff3710; Name: FUN_26cff3710; Status: ok */

longlong * FUN_26cff3710(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 auVar7 [16];
  ulonglong local_38 [4];
  undefined8 local_18;
  
  if (*(char *)((longlong)param_1 + 0x4a) != '\0') {
    return param_1 + 10;
  }
  *(undefined1 *)((longlong)param_1 + 0x4a) = 1;
  local_18 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  if ((char)param_1[3] == '\0') {
    plVar3 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar3;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar3 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar3 + 0x30))(plVar3,param_1 + 1,0x10008);
      if (iVar2 == -2) {
        iVar2 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar2 == 0;
      }
      if (iVar2 == 0) {
        cVar6 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar6;
        goto LAB_26cff3754;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar1 = (char)param_1[6];
LAB_26cff3840:
    if (cVar1 != '\0') {
LAB_26cff3768:
      cVar6 = (char)param_1[5];
      goto LAB_26cff376c;
    }
  }
  else {
    cVar6 = *(char *)((longlong)param_1 + 0x11);
LAB_26cff3754:
    cVar1 = (char)param_1[6];
    if (cVar6 == '\0') goto LAB_26cff3840;
    if (cVar1 != '\0') goto LAB_26cff3768;
    plVar3 = (longlong *)param_1[1];
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[4] = (longlong)plVar3;
    if (plVar3 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 6) = 1;
      lVar4 = 0;
      goto LAB_26cff3778;
    }
    iVar2 = (**(code **)(*plVar3 + 0x98))(plVar3,0x40);
    *(undefined1 *)(param_1 + 6) = 1;
    cVar6 = iVar2 == 0;
    *(char *)(param_1 + 5) = cVar6;
LAB_26cff376c:
    if (cVar6 != '\0') {
      lVar4 = param_1[1];
      goto LAB_26cff3778;
    }
  }
  lVar4 = 0;
LAB_26cff3778:
  FUN_26cff5970(local_38,lVar4);
  if ((char)local_18 == '\0') {
    uVar5 = 2;
    auVar7 = (undefined1  [16])0x0;
  }
  else {
    uVar5 = local_38[2] != 0;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_38[0];
    auVar7 = vpinsrq_avx(auVar7,local_38[2],1);
  }
  *(undefined1 *)(param_1 + 10) = uVar5;
  *(undefined1 (*) [16])(param_1 + 0xb) = auVar7;
  return param_1 + 10;
}


/* Address: 26cff38f0; Name: FUN_26cff38f0; Status: ok */

longlong FUN_26cff38f0(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if ((char)param_1[0x13] != '\0') goto LAB_26cff3903;
  *(undefined1 *)(param_1 + 0x13) = 1;
  if ((char)param_1[3] == '\0') {
    plVar4 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar4;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar4 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar4 + 0x30))(plVar4,param_1 + 1,0x10008);
      if (iVar2 == -2) {
        iVar2 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
        *(bool *)(param_1 + 2) = iVar2 == 0;
      }
      if (iVar2 == 0) {
        cVar5 = param_1[1] != 0;
        *(undefined1 *)(param_1 + 3) = 1;
        *(char *)((longlong)param_1 + 0x11) = cVar5;
        goto LAB_26cff3935;
      }
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    cVar1 = (char)param_1[6];
LAB_26cff3a5d:
    if (cVar1 == '\0') goto LAB_26cff3903;
LAB_26cff394a:
    cVar5 = (char)param_1[5];
  }
  else {
    cVar5 = *(char *)((longlong)param_1 + 0x11);
LAB_26cff3935:
    cVar1 = (char)param_1[6];
    if (cVar5 == '\0') goto LAB_26cff3a5d;
    if (cVar1 != '\0') goto LAB_26cff394a;
    plVar4 = (longlong *)param_1[1];
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[4] = (longlong)plVar4;
    if (plVar4 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 6) = 1;
      goto LAB_26cff3903;
    }
    iVar2 = (**(code **)(*plVar4 + 0x98))(plVar4,0x40);
    cVar5 = iVar2 == 0;
    *(undefined1 *)(param_1 + 6) = 1;
    *(char *)(param_1 + 5) = cVar5;
  }
  if ((cVar5 != '\0') && (param_1[1] != 0)) {
    FUN_26cebded0(&local_68);
    *(undefined8 *)((longlong)param_1 + 0x9c) = local_68;
    *(undefined8 *)((longlong)param_1 + 0xa4) = uStack_60;
    *(undefined8 *)((longlong)param_1 + 0xac) = uStack_58;
    *(undefined8 *)((longlong)param_1 + 0xb4) = uStack_50;
    *(undefined8 *)((longlong)param_1 + 0xbc) = local_48;
    *(undefined8 *)((longlong)param_1 + 0xc4) = uStack_40;
    *(undefined8 *)((longlong)param_1 + 0xcc) = uStack_38;
    *(undefined8 *)((longlong)param_1 + 0xd4) = uStack_30;
    *(undefined8 *)((longlong)param_1 + 0xd4) = uStack_30;
    *(undefined8 *)((longlong)param_1 + 0xdc) = uStack_28;
    *(undefined8 *)((longlong)param_1 + 0xe4) = uStack_20;
    *(undefined8 *)((longlong)param_1 + 0xec) = uStack_18;
  }
LAB_26cff3903:
  lVar3 = (longlong)param_1 + 0x9c;
  if ((char)param_1[0x1e] == '\0') {
    lVar3 = 0;
  }
  return lVar3;
}


/* Address: 26cff3b10; Name: FUN_26cff3b10; Status: ok */

void FUN_26cff3b10(longlong *param_1)

{
  undefined1 (*pauVar1) [16];
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = 0;
  iVar3 = 0;
  lVar5 = 0;
  lVar6 = 0;
  pauVar1 = (undefined1 (*) [16])param_1[0x11];
  do {
    if (pauVar1[5][0] == '\0') {
LAB_26cff3b4a:
      if ((*(longlong **)(*pauVar1 + 8) != (longlong *)0x0) && (*(longlong *)*pauVar1 != 0)) {
        (**(code **)(**(longlong **)(*pauVar1 + 8) + 0xb8))();
      }
      *pauVar1 = (undefined1  [16])0x0;
      lVar4 = param_1[0x12];
      *(undefined1 *)(lVar4 + 0xba) = 0;
      *(undefined2 *)(lVar4 + 0xb8) = 0;
      *(undefined8 *)(lVar4 + 0x98) = 0;
      *(undefined8 *)(lVar4 + 0xa0) = 0;
      *(undefined8 *)(lVar4 + 0xa8) = 0;
      *(undefined8 *)(lVar4 + 0xb0) = 0;
      if (*(longlong *)(lVar4 + 8) != *(longlong *)(lVar4 + 0x10)) {
        *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 8);
      }
      if (*(longlong *)(lVar4 + 0x28) != *(longlong *)(lVar4 + 0x20)) {
        *(longlong *)(lVar4 + 0x28) = *(longlong *)(lVar4 + 0x20);
      }
      if (*(longlong *)(lVar4 + 0x38) != *(longlong *)(lVar4 + 0x40)) {
        *(longlong *)(lVar4 + 0x40) = *(longlong *)(lVar4 + 0x38);
      }
      if (*(longlong *)(lVar4 + 0x58) != *(longlong *)(lVar4 + 0x50)) {
        *(longlong *)(lVar4 + 0x58) = *(longlong *)(lVar4 + 0x50);
      }
      if (*(char *)(lVar4 + 0xbb) != '\0') {
        FUN_26cf94650();
      }
      *(undefined1 *)(param_1 + 0x1f) = 0;
      if (((char)param_1[6] != '\0') && (*(undefined1 *)(param_1 + 6) = 0, (char)param_1[5] != '\0')
         ) {
        (**(code **)(*(longlong *)param_1[4] + 0xa0))((longlong *)param_1[4],0);
      }
      if ((((char)param_1[3] != '\0') &&
          (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0')) &&
         ((longlong *)*param_1 != (longlong *)0x0)) {
        (**(code **)(*(longlong *)*param_1 + 0x28))();
      }
      return;
    }
    if (*(int *)pauVar1[4] <= iVar3) {
      plVar2 = *(longlong **)(pauVar1[3] + 8);
      pauVar1[5][0] = 0;
      if ((plVar2 != (longlong *)0x0) && (*(longlong *)pauVar1[3] != 0)) {
        (**(code **)(*plVar2 + 0xb8))();
      }
      goto LAB_26cff3b4a;
    }
    plVar2 = (longlong *)(*(longlong *)(pauVar1[5] + 8) + lVar4);
    if (((longlong *)plVar2[1] != (longlong *)0x0) && (*plVar2 != 0)) {
      (**(code **)(*(longlong *)plVar2[1] + 0xb8))();
    }
    *(undefined4 *)(plVar2 + 9) = 0;
    iVar3 = iVar3 + 1;
    lVar4 = lVar4 + 0x50;
    *plVar2 = lVar5;
    plVar2[1] = lVar6;
  } while( true );
}


/* Address: 26cff3d00; Name: FUN_26cff3d00; Status: ok */

undefined8 FUN_26cff3d00(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  undefined8 uVar5;
  int local_44;
  longlong *local_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  uVar5 = *param_1;
  pcVar1 = (code *)param_1[1];
  local_28 = 0;
  local_38 = (undefined1  [16])0x0;
  if (DAT_26d167c40 == (longlong *)0x0) {
    hModule = GetModuleHandleW(L"jvm.dll");
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    pFVar3 = GetProcAddress(hModule,"JNI_GetCreatedJavaVMs");
    if (pFVar3 == (FARPROC)0x0) {
      return 0;
    }
    local_40 = (longlong *)0x0;
    local_44 = 0;
    IVar4 = (*pFVar3)(&local_40,1,&local_44);
    if ((int)IVar4 != 0) {
      return 0;
    }
    if (local_44 == 0) {
      return 0;
    }
    if (local_40 == (longlong *)0x0) {
      return 0;
    }
    local_28 = local_28 >> 0x10;
    DAT_26d167c40 = local_40;
  }
  else {
    local_28 = 0;
  }
  local_28 = local_28 << 0x10;
  local_38._8_8_ = 0;
  local_38._0_8_ = DAT_26d167c40;
  iVar2 = (**(code **)(*DAT_26d167c40 + 0x30))(DAT_26d167c40,local_38 + 8,0x10008);
  if (iVar2 == -2) {
    iVar2 = (**(code **)(*(longlong *)local_38._0_8_ + 0x20))(local_38._0_8_,local_38 + 8,0);
    local_28 = CONCAT71(local_28._1_7_,iVar2 == 0);
  }
  if (iVar2 == 0) {
    local_28._0_2_ = CONCAT11(local_38._8_8_ != 0,(byte)local_28);
    if (local_38._8_8_ != 0) {
      (*pcVar1)(uVar5);
      uVar5 = 1;
      goto LAB_26cff3d97;
    }
  }
  else {
    local_28._0_2_ = (ushort)(byte)local_28;
  }
  uVar5 = 0;
LAB_26cff3d97:
  if (((byte)local_28 != '\0') && ((longlong *)local_38._0_8_ != (longlong *)0x0)) {
    (**(code **)(*(longlong *)local_38._0_8_ + 0x28))();
  }
  return uVar5;
}


/* Address: 26cff3e90; Name: FUN_26cff3e90; Status: ok */

void FUN_26cff3e90(longlong *param_1)

{
  if (((longlong *)param_1[3] != (longlong *)0x0) && (param_1[2] != 0)) {
    (**(code **)(*(longlong *)param_1[3] + 0xb8))();
  }
  if (((longlong *)param_1[1] != (longlong *)0x0) && (*param_1 != 0)) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26cff3ee0; Name: FUN_26cff3ee0; Status: ok */

ulonglong FUN_26cff3ee0(longlong param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 local_20 [2];
  
  *(undefined1 *)(param_1 + 0x50) = param_3;
  LOCK();
  *(undefined1 *)(param_1 + 0x51) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x58) = 0;
  UNLOCK();
  local_20[0] = *param_2;
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x4b8))
                    (*(longlong **)(param_1 + 0x10),1,local_20);
  uVar2 = FUN_26cff3f60(param_1,uVar1,"retransformation");
  if (((char)uVar2 != '\0') && (uVar2 = 0, *(char *)(param_1 + 0x51) == '\0')) {
    return (ulonglong)
           CONCAT31((int3)((uint)*(int *)(param_1 + 0x58) >> 8),
                    *(int *)(param_2 + 1) == *(int *)(param_1 + 0x58));
  }
  return uVar2;
}


/* Address: 26cff3f60; Name: FUN_26cff3f60; Status: ok */

undefined8 FUN_26cff3f60(ulonglong *param_1,int param_2,char *param_3)

{
  undefined *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  longlong *local_f8;
  code *local_f0;
  undefined8 *local_e8;
  char *pcStack_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  longlong local_48;
  undefined8 *puStack_40;
  char *pcStack_38;
  undefined8 *puStack_30;
  ulonglong uStack_28;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar4 = FUN_26d062470();
  if ((param_1[0xc] == 0) || (1999999999 < (longlong)(uVar4 - param_1[0xc]))) {
    param_1[0xc] = uVar4;
    puVar5 = (undefined8 *)*param_1;
    uVar4 = param_1[1];
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = &puStack_30;
    auVar6 = vpinsrq_avx(auVar6,&puStack_40,1);
    uStack_28 = 0;
    local_a8 = (undefined8 *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    local_48 = 0;
    puStack_40 = (undefined8 *)0x0;
    pcStack_38 = (char *)0x0;
    puStack_30 = (undefined8 *)0x0;
    local_88 = &uStack_78;
    if (param_3 == (char *)0x0) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"null text argument");
      puVar1 = PTR_PTR_26d090570;
      *puVar5 = PTR_DAT_26d0905a8 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar1,FUN_26d062210);
    }
    puStack_40 = (undefined8 *)strlen(param_3);
    local_d8 = &local_c8;
    local_108 = auVar6._0_8_;
    uStack_100 = auVar6._8_8_;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    local_b8 = 0;
    local_d0 = 3;
    local_c8 = local_108;
    uStack_c0 = uStack_100;
    local_68 = &uStack_58;
    local_48 = (longlong)param_2;
    pcStack_38 = param_3;
    puStack_30 = puVar5;
    uStack_28 = uVar4;
    FUN_26d01cff0(&local_88,&local_68,&local_d8);
    if ((undefined8 *)0xfffffffffffffffd < puStack_30) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"formatted text too large");
      puVar1 = PTR_PTR_26d090568;
      *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar1,FUN_26d061c70);
    }
    uVar4 = (longlong)puStack_30 + 2U + (longlong)puStack_40;
    if (CARRY8((longlong)puStack_30 + 2U,(ulonglong)puStack_40)) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"formatted text too large");
      puVar1 = PTR_PTR_26d090568;
      *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar1,FUN_26d061c70);
    }
    if (0xfffffffffffffff0 < uVar4) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"formatted text too large");
      puVar1 = PTR_PTR_26d090568;
      *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar1,FUN_26d061c70);
    }
    if (0xffffffffffffffeb < uVar4 + 0xf) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"formatted text too large");
      puVar1 = PTR_PTR_26d090568;
      *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar1,FUN_26d061c70);
    }
    if (uVar4 == 0xffffffffffffffdc) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"formatted text too large");
      puVar1 = PTR_PTR_26d090568;
      *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar1,FUN_26d061c70);
    }
    FUN_26d01f3f0(&local_88,uVar4 + 0x24);
    local_e8 = (undefined8 *)0x0;
    pcStack_e0 = PTR_DAT_26d090310;
    FUN_26d01df80(&local_88,&local_e8);
    local_e8 = puStack_30;
    pcStack_e0 = (char *)uStack_28;
    FUN_26d01df80(&local_88,&local_e8);
    local_e8 = (undefined8 *)0x2;
    pcStack_e0 = PTR_DAT_26d0903e8;
    FUN_26d01df80(&local_88,&local_e8);
    local_e8 = puStack_40;
    pcStack_e0 = pcStack_38;
    FUN_26d01df80(&local_88,&local_e8);
    local_e8 = (undefined8 *)0xf;
    pcStack_e0 = " failed (JVMTI ";
    FUN_26d01df80(&local_88,&local_e8);
    FUN_26d01e4e0(&local_88,local_48);
    local_e8 = (undefined8 *)0x1;
    pcStack_e0 = PTR_DAT_26d090398;
    FUN_26d01df80(&local_88,&local_e8);
    if (local_68 != &uStack_58) {
      free(local_68);
    }
    lVar2 = uStack_80;
    if (local_88 == &uStack_78) {
      uVar4 = uStack_80 + 1;
      uVar3 = (uint)uVar4;
      puStack_40 = &uStack_98;
      local_a8 = &uStack_98;
      if (uVar3 < 0x10) {
        if (uVar3 < 8) {
          if (uVar3 < 4) {
            if (uVar3 < 2) {
              uStack_98 = CONCAT71(uStack_98._1_7_,(undefined1)uStack_78);
            }
            else {
              uStack_98 = CONCAT62(uStack_98._2_6_,(undefined2)uStack_78);
              *(undefined2 *)((longlong)&uStack_a0 + (uVar4 & 0xffffffff) + 6) =
                   *(undefined2 *)((longlong)&uStack_80 + (uVar4 & 0xffffffff) + 6);
            }
          }
          else {
            uStack_98 = CONCAT44(uStack_98._4_4_,(undefined4)uStack_78);
            *(undefined4 *)((longlong)&uStack_a0 + (uVar4 & 0xffffffff) + 4) =
                 *(undefined4 *)((longlong)&uStack_80 + (uVar4 & 0xffffffff) + 4);
          }
        }
        else {
          uStack_98 = uStack_78;
          *(undefined8 *)((longlong)&uStack_a0 + (uVar4 & 0xffffffff)) =
               *(undefined8 *)((longlong)&uStack_80 + (uVar4 & 0xffffffff));
        }
      }
      else {
        uVar4 = uVar4 & 0xffffffff;
        uStack_98 = uStack_78;
        uStack_90 = uStack_70;
        *(undefined8 *)((longlong)&local_a8 + uVar4) = *(undefined8 *)((longlong)&local_88 + uVar4);
        *(undefined8 *)((longlong)&uStack_a0 + uVar4) =
             *(undefined8 *)((longlong)&uStack_80 + uVar4);
      }
    }
    else {
      local_a8 = local_88;
      uStack_98 = uStack_78;
      puStack_40 = local_88;
    }
    uStack_a0 = lVar2;
    local_48 = lVar2;
    local_f8 = &local_48;
    local_f0 = FUN_26d060c50;
    FUN_26cff3d00(&local_f8);
    if (local_a8 != &uStack_98) {
      free(local_a8);
    }
  }
  return 0;
}


/* Address: 26cff4640; Name: FUN_26cff4640; Status: ok */

undefined4
FUN_26cff4640(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4,
             longlong param_5,undefined1 param_6,undefined1 param_7)

{
  longlong *plVar1;
  uint uVar2;
  longlong *_Memory;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  uint uVar21;
  longlong *plVar22;
  longlong **local_248;
  undefined8 local_240;
  longlong local_238;
  ulonglong *puStack_230;
  undefined8 *local_228;
  undefined8 local_220;
  undefined8 local_210;
  longlong *local_208;
  undefined8 uStack_200;
  longlong lStack_1f8;
  undefined8 uStack_1f0;
  undefined1 local_1e8 [16];
  longlong lStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  longlong *local_1a8;
  undefined *puStack_1a0;
  longlong lStack_198;
  longlong lStack_190;
  undefined8 local_188;
  char *local_180;
  ulonglong *local_178;
  ulonglong uStack_170;
  ulonglong uStack_168;
  longlong lStack_160;
  code *pcStack_158;
  
  plVar22 = (longlong *)*param_3;
  uVar14 = param_3[1];
  if (((int)param_1[3] == 3) && (*(char *)((longlong)param_1 + 0x51) == '\0')) {
    uVar5 = 1;
  }
  else {
    if ((param_2 != (longlong *)0x0) && ((param_4 != 0 && param_5 != 0) && uVar14 != 0)) {
      uVar5 = FUN_26cff5300(param_1,param_2);
      if ((char)uVar5 == '\0') {
        return uVar5;
      }
      plVar1 = plVar22 + uVar14 * 2;
      if (uVar14 * 0x10 != 0) {
        uVar21 = 0;
        plVar7 = plVar22;
        do {
          lVar9 = *plVar7;
          uVar2 = *(uint *)(plVar7 + 1);
          if (((lVar9 == 0) || (uVar2 == 0)) || (((uVar2 - 1 | uVar21) & uVar2) != 0)) {
            lVar8 = FUN_26d062470();
            if ((param_1[0xc] == 0) || (1999999999 < lVar8 - param_1[0xc])) {
              pcStack_158 = (code *)param_1[1];
              param_1[0xc] = lVar8;
              lStack_160 = *param_1;
              uStack_170 = (ulonglong)uVar21;
              uStack_168 = (ulonglong)uVar2;
              local_228 = &local_1c8;
              local_1c8 = &lStack_160;
              lStack_1d8 = 0;
              uStack_1d0 = 0;
              puStack_1a0 = (undefined *)0x0;
              lStack_198 = 0;
              lStack_190 = 0;
              local_1e8._8_8_ = 0;
              local_1e8._0_8_ = &lStack_1d8;
              local_1b0 = 0;
              local_220 = 4;
              local_208 = (longlong *)0x0;
              uStack_200 = 0;
              lStack_1f8 = 0;
              uStack_1f0 = 0;
              local_178 = (ulonglong *)(ulonglong)(lVar9 != 0);
              uStack_1c0 = 0;
              uStack_1b8 = 0;
              local_1a8 = &lStack_198;
              FUN_26d01cff0(local_1e8,&local_1a8,&local_228);
              local_210 = 0;
              FUN_26d01f3e0(&local_210,0);
              FUN_26d01f360(&local_210,lStack_160);
              FUN_26d01f360(&local_210,0x26);
              FUN_26d01f360(&local_210,0x14);
              FUN_26d01f360(&local_210,0xd);
              FUN_26d01f360(&local_210,0x14);
              FUN_26d01f360(&local_210,0x10);
              FUN_26d01f360(&local_210,5);
              FUN_26d01f360(&local_210,1);
              FUN_26d01f3f0(local_1e8,local_210);
              local_238 = 0;
              puStack_230 = (ulonglong *)PTR_DAT_26d090310;
              FUN_26d01df80(local_1e8,&local_238);
              local_238 = lStack_160;
              puStack_230 = (ulonglong *)pcStack_158;
              FUN_26d01df80(local_1e8,&local_238);
              local_238 = 0x26;
              puStack_230 = (ulonglong *)0x26d11f180;
              FUN_26d01df80(local_1e8,&local_238);
              FUN_26d01ea00(local_1e8,uStack_168);
              local_238 = 0xd;
              puStack_230 = (ulonglong *)0x26d119da8;
              FUN_26d01df80(local_1e8,&local_238);
              FUN_26d01ea00(local_1e8,uStack_170);
              local_238 = 0x10;
              puStack_230 = (ulonglong *)0x26d11acd0;
              FUN_26d01df80(local_1e8,&local_238);
              FUN_26d01e1e0(local_1e8,(ulonglong)local_178 & 0xff);
              local_238 = 1;
              puStack_230 = (ulonglong *)PTR_DAT_26d090398;
              FUN_26d01df80(local_1e8,&local_238);
              if (local_1a8 != &lStack_198) {
                free(local_1a8);
              }
              local_238 = local_1e8._8_8_;
              if ((longlong *)local_1e8._0_8_ == &lStack_1d8) {
                uVar14 = local_1e8._8_8_ + 1;
                uVar21 = (uint)uVar14;
                puStack_230 = (ulonglong *)&lStack_1f8;
                local_208 = &lStack_1f8;
                if (uVar21 < 0x10) {
                  if (uVar21 < 8) {
                    if (uVar21 < 4) {
                      if (uVar21 < 2) {
                        lStack_1f8 = CONCAT71(lStack_1f8._1_7_,(undefined1)lStack_1d8);
                      }
                      else {
                        lStack_1f8 = CONCAT62(lStack_1f8._2_6_,(undefined2)lStack_1d8);
                        *(undefined2 *)((longlong)&uStack_200 + (uVar14 & 0xffffffff) + 6) =
                             *(undefined2 *)(local_1e8 + (uVar14 & 0xffffffff) + 0xe);
                      }
                    }
                    else {
                      lStack_1f8 = CONCAT44(lStack_1f8._4_4_,(undefined4)lStack_1d8);
                      *(undefined4 *)((longlong)&uStack_200 + (uVar14 & 0xffffffff) + 4) =
                           *(undefined4 *)(local_1e8 + (uVar14 & 0xffffffff) + 0xc);
                    }
                  }
                  else {
                    lStack_1f8 = lStack_1d8;
                    *(undefined8 *)((longlong)&uStack_200 + (uVar14 & 0xffffffff)) =
                         *(undefined8 *)(local_1e8 + (uVar14 & 0xffffffff) + 8);
                  }
                }
                else {
                  uVar14 = uVar14 & 0xffffffff;
                  uVar3 = *(undefined8 *)(local_1e8 + uVar14 + 8);
                  lStack_1f8 = lStack_1d8;
                  uStack_1f0 = uStack_1d0;
                  *(undefined8 *)((longlong)&local_208 + uVar14) =
                       *(undefined8 *)(local_1e8 + uVar14);
                  *(undefined8 *)((longlong)&uStack_200 + uVar14) = uVar3;
                }
              }
              else {
                local_208 = (longlong *)local_1e8._0_8_;
                lStack_1f8 = lStack_1d8;
                puStack_230 = (ulonglong *)local_1e8._0_8_;
              }
              uStack_200 = local_238;
              FUN_26cff27d0(&local_238);
              if (local_208 != &lStack_1f8) {
                free(local_208);
              }
            }
            goto LAB_26cff468b;
          }
          plVar7 = plVar7 + 2;
          uVar21 = uVar21 | uVar2;
        } while (plVar1 != plVar7);
      }
      if (uVar14 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::reserve");
      }
      puVar19 = (undefined8 *)param_1[6];
      if ((ulonglong)(param_1[8] - (longlong)puVar19 >> 4) < uVar14) {
        puVar11 = (undefined8 *)param_1[7];
        lVar9 = (longlong)puVar11 - (longlong)puVar19;
        puVar10 = (undefined8 *)FUN_26d073360(uVar14 * 0x10);
        if (puVar19 != puVar11) {
          puVar11 = puVar10;
          puVar18 = puVar19;
          do {
            puVar12 = puVar11 + 2;
            *puVar11 = *puVar18;
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar18 + 1);
            puVar11 = puVar12;
            puVar18 = puVar18 + 2;
          } while (puVar12 != (undefined8 *)((longlong)puVar10 + lVar9));
        }
        if (puVar19 != (undefined8 *)0x0) {
          free(puVar19);
        }
        param_1[6] = (longlong)puVar10;
        param_1[7] = (longlong)puVar10 + lVar9;
        param_1[8] = (longlong)(puVar10 + uVar14 * 2);
      }
      local_238 = 0xc;
      puStack_230 = (ulonglong *)0x26d13f483;
      FUN_26d012ca0(&local_178,param_1 + 4,param_2,param_4,&local_238);
      if ((char)lStack_160 != '\0') {
        do {
          lVar9 = plVar22[1];
          if (*plVar22 == 0) goto LAB_26cff4c8e;
          lVar8 = (**(code **)(*param_2 + 0xa8))(param_2);
          local_238 = 0xc;
          puStack_230 = (ulonglong *)0x26d13f483;
          cVar4 = FUN_26d019e40(param_2,&local_238);
          if (lVar8 == 0) goto LAB_26cff4c8e;
          if (cVar4 != '\0') {
            (**(code **)(*param_2 + 0xb0))(param_2,lVar8);
            goto LAB_26cff4c8e;
          }
          plVar7 = (longlong *)param_1[7];
          if (plVar7 == (longlong *)param_1[8]) {
            _Memory = (longlong *)param_1[6];
            lVar13 = (longlong)plVar7 - (longlong)_Memory >> 4;
            if (lVar13 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar14 = lVar13 * 2;
            if (uVar14 == 0) {
              uVar14 = 1;
            }
            if (0x7ffffffffffffff < uVar14) {
              uVar14 = 0x7ffffffffffffff;
            }
            plVar15 = (longlong *)FUN_26d073360(uVar14 * 0x10);
            plVar16 = (longlong *)(((longlong)plVar7 - (longlong)_Memory) + (longlong)plVar15);
            *plVar16 = lVar8;
            *(int *)(plVar16 + 1) = (int)lVar9;
            plVar16 = _Memory;
            plVar20 = plVar15;
            if (plVar7 != _Memory) {
              do {
                plVar17 = plVar16 + 2;
                *plVar20 = *plVar16;
                *(int *)(plVar20 + 1) = (int)plVar16[1];
                plVar16 = plVar17;
                plVar20 = plVar20 + 2;
              } while (plVar7 != plVar17);
              plVar20 = (longlong *)(((longlong)plVar7 - (longlong)_Memory) + (longlong)plVar15);
            }
            if (_Memory != (longlong *)0x0) {
              free(_Memory);
            }
            param_1[6] = (longlong)plVar15;
            param_1[7] = (longlong)(plVar20 + 2);
            param_1[8] = (longlong)(plVar15 + uVar14 * 2);
          }
          else {
            *plVar7 = lVar8;
            *(int *)(plVar7 + 1) = (int)lVar9;
            param_1[7] = (longlong)(plVar7 + 2);
          }
          plVar22 = plVar22 + 2;
        } while (plVar1 != plVar22);
        local_208 = (longlong *)0x0;
        param_1[5] = param_5;
        *(undefined1 *)(param_1 + 9) = param_6;
        *(undefined1 *)((longlong)param_1 + 0x49) = param_7;
        iVar6 = (**(code **)(*param_2 + 0x6d8))(param_2,&local_208);
        if (((iVar6 == 0) && (local_208 != (longlong *)0x0)) &&
           ((iVar6 = (**(code **)(*local_208 + 0x30))(local_208,param_1 + 2,0x30010200), iVar6 == 0
            && (plVar22 = (longlong *)param_1[2], plVar22 != (longlong *)0x0)))) {
          lVar9 = *plVar22;
          *(undefined4 *)(param_1 + 3) = 1;
          local_1c8._0_4_ = 0;
          local_1c8._4_4_ = 0;
          uStack_1c0 = 0;
          local_1e8 = (undefined1  [16])0x0;
          uVar5 = (**(code **)(lVar9 + 0x458))(plVar22,&local_1c8);
          cVar4 = FUN_26cff3f60(param_1,uVar5,"capability query");
          if ((cVar4 != '\0') && ((local_1c8._4_4_ & 0x20) != 0)) {
            local_1e8._0_8_ =
                 (ulonglong)((uint)local_1c8 >> 0x1a & 1) << 0x1a | 0x2000000000 |
                 local_1e8._0_8_ & 0xffffffdffbffffff;
            uVar5 = (**(code **)(*(longlong *)param_1[2] + 0x468))((longlong *)param_1[2],local_1e8)
            ;
            cVar4 = FUN_26cff3f60(param_1,uVar5,"capability setup");
            if (cVar4 != '\0') {
              uVar5 = (**(code **)(*(longlong *)param_1[2] + 0x498))((longlong *)param_1[2],param_1)
              ;
              cVar4 = FUN_26cff3f60(param_1,uVar5,"session registration");
              if (cVar4 != '\0') {
                puVar11 = (undefined8 *)param_1[7];
                for (puVar19 = (undefined8 *)param_1[6]; puVar11 != puVar19; puVar19 = puVar19 + 2)
                {
                  local_178 = (ulonglong *)((ulonglong)local_178 & 0xffffffffffffff00);
                  uVar5 = (**(code **)(*(longlong *)param_1[2] + 0x160))
                                    ((longlong *)param_1[2],*puVar19,&local_178);
                  cVar4 = FUN_26cff3f60(param_1,uVar5,"class modifiability");
                  if ((cVar4 == '\0') || ((char)local_178 != '\x01')) goto LAB_26cff4c8e;
                }
                memset(&local_178,0,0x138);
                pcStack_158 = FUN_26cff58e0;
                uVar5 = (**(code **)(*(longlong *)param_1[2] + 0x3c8))
                                  ((longlong *)param_1[2],&local_178,0x138);
                cVar4 = FUN_26cff3f60(param_1,uVar5,"callback registration");
                if (cVar4 != '\0') {
                  *(undefined4 *)(param_1 + 3) = 2;
                  uVar5 = (**(code **)(*(longlong *)param_1[2] + 8))
                                    ((longlong *)param_1[2],1,0x36,0);
                  uVar5 = FUN_26cff3f60(param_1,uVar5,"callback activation");
                  if ((char)uVar5 != '\0') {
                    lVar9 = param_1[6];
                    lVar8 = param_1[7];
                    while( true ) {
                      if (lVar8 == lVar9) {
                        *(undefined4 *)(param_1 + 3) = 3;
                        return uVar5;
                      }
                      *(uint *)((longlong)param_1 + 0x4c) =
                           *(uint *)((longlong)param_1 + 0x4c) | *(uint *)(lVar9 + 8);
                      cVar4 = FUN_26cff3ee0(param_1,lVar9,1);
                      if (cVar4 == '\0') break;
                      lVar9 = lVar9 + 0x10;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          lStack_190 = param_1[1];
          lStack_198 = *param_1;
          param_1[2] = 0;
          local_178 = (ulonglong *)0x0;
          uStack_170 = 0;
          uStack_168 = 0;
          lStack_160 = 0;
          local_180 = ": JVMTI unavailable";
          local_248 = &local_1a8;
          puStack_1a0 = PTR_DAT_26d090310;
          local_240 = 3;
          local_1a8 = (longlong *)0x0;
          local_188 = 0x13;
          FUN_26d01d7e0(&local_178,&local_248);
          local_238 = uStack_170;
          puStack_230 = local_178;
          FUN_26cff27d0(&local_238);
          if (local_178 != &uStack_168) {
            free(local_178);
          }
        }
      }
LAB_26cff4c8e:
      FUN_26cff5300(param_1,param_2);
    }
LAB_26cff468b:
    uVar5 = 0;
  }
  return uVar5;
}


/* Address: 26cff5300; Name: FUN_26cff5300; Status: ok */

undefined8 FUN_26cff5300(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_168;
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
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  plVar7 = *(longlong **)(param_1 + 0x10);
  if (plVar7 == (longlong *)0x0) {
    if (*(longlong *)(param_1 + 0x20) == 0) {
      return 1;
    }
    if (param_2 == (longlong *)0x0) {
      return 0;
    }
  }
  else {
    if (param_2 == (longlong *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x18) - 2U < 2) {
      lVar9 = *(longlong *)(param_1 + 0x38);
      lVar5 = *(longlong *)(param_1 + 0x30);
      lVar4 = lVar9 - lVar5 >> 4;
      if (lVar4 != 0) {
        uVar6 = *(uint *)(param_1 + 0x4c);
        lVar8 = 0;
        do {
          lVar4 = (lVar4 - lVar8) + -1;
          if (*(char *)(param_1 + 0x48) == '\0') {
            lVar4 = lVar8;
          }
          lVar4 = lVar4 * 0x10 + lVar5;
          if ((*(uint *)(lVar4 + 8) & uVar6) != 0) {
            cVar2 = FUN_26cff3ee0(param_1,lVar4,0);
            if (cVar2 == '\0') {
              return 0;
            }
            lVar5 = *(longlong *)(param_1 + 0x30);
            lVar9 = *(longlong *)(param_1 + 0x38);
            uVar6 = ~*(uint *)(lVar4 + 8) & *(uint *)(param_1 + 0x4c);
            *(uint *)(param_1 + 0x4c) = uVar6;
          }
          lVar8 = lVar8 + 1;
          lVar4 = lVar9 - lVar5 >> 4;
        } while (lVar8 != lVar4);
        plVar7 = *(longlong **)(param_1 + 0x10);
      }
      uVar3 = (**(code **)(*plVar7 + 8))(plVar7,0,0x36,0);
      cVar2 = FUN_26cff3f60(param_1,uVar3,"callback deactivation");
      if (cVar2 == '\0') {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x18) = 4;
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      return 0;
    }
    local_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    local_168 = 0;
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
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x3c8))
                      (*(longlong **)(param_1 + 0x10),&local_168,0x138);
    cVar2 = FUN_26cff3f60(param_1,uVar3,"callback removal");
    if (cVar2 == '\0') {
      return 0;
    }
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x3f0))();
    cVar2 = FUN_26cff3f60(param_1,uVar3,"JVMTI release");
    if (cVar2 == '\0') {
      return 0;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  plVar7 = *(longlong **)(param_1 + 0x30);
  plVar1 = *(longlong **)(param_1 + 0x38);
  if (plVar1 != plVar7) {
    do {
      if (*plVar7 != 0) {
        (**(code **)(*param_2 + 0xb0))(param_2);
        *plVar7 = 0;
      }
      plVar7 = plVar7 + 2;
    } while (plVar1 != plVar7);
    if (*(longlong *)(param_1 + 0x30) != *(longlong *)(param_1 + 0x38)) {
      *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x30);
    }
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (**(code **)(*param_2 + 0xb0))(param_2);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  LOCK();
  *(undefined1 *)(param_1 + 0x51) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_1 + 0x50) = 0;
  UNLOCK();
  return 1;
}


/* Address: 26cff5550; Name: FUN_26cff5550; Status: ok */

ulonglong FUN_26cff5550(longlong param_1,longlong *param_2,longlong param_3,int param_4,
                       longlong param_5,int *param_6,undefined8 *param_7)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulonglong in_RAX;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined8 local_58;
  char *local_50;
  undefined8 local_40 [2];
  
  if (param_3 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x38);
    for (puVar11 = *(undefined8 **)(param_1 + 0x30); puVar3 != puVar11; puVar11 = puVar11 + 2) {
      in_RAX = (**(code **)(*param_2 + 0xc0))(param_2,param_3,*puVar11);
      if ((char)in_RAX == '\x01') {
        uVar2 = *(uint *)(puVar11 + 1);
        if (uVar2 == 0) {
          return in_RAX;
        }
        cVar5 = *(char *)(param_1 + 0x50);
        if ((cVar5 == '\0') && (*(char *)(param_1 + 0x49) == '\0')) {
          LOCK();
          *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | uVar2;
          UNLOCK();
          return in_RAX;
        }
        if ((param_4 < 1) || (param_5 == 0)) {
LAB_26cff57c0:
          LOCK();
          bVar1 = *(byte *)(param_1 + 0x51);
          *(byte *)(param_1 + 0x51) = 1;
          UNLOCK();
          return (ulonglong)bVar1;
        }
        lVar8 = (**(code **)(*param_2 + 0x580))(param_2,param_4);
        local_58 = 0x18;
        local_50 = "Transformer: class bytes";
        cVar4 = FUN_26d019e40(param_2,&local_58);
        if (cVar4 != '\0') {
          LOCK();
          bVar1 = *(byte *)(param_1 + 0x51);
          *(byte *)(param_1 + 0x51) = 1;
          UNLOCK();
          if (lVar8 == 0) {
            return (ulonglong)bVar1;
          }
          goto LAB_26cff57f0;
        }
        if (lVar8 == 0) goto LAB_26cff57c0;
        (**(code **)(*param_2 + 0x680))(param_2,lVar8,0,param_4,param_5);
        uVar12 = (undefined4)((ulonglong)param_5 >> 0x20);
        local_58 = 0x17;
        local_50 = "Transformer: class copy";
        cVar4 = FUN_26d019e40(param_2,&local_58);
        if (cVar4 == '\0') {
          lVar9 = FUN_26d058540(param_2,*(undefined8 *)(param_1 + 0x20),
                                *(undefined8 *)(param_1 + 0x28),lVar8,
                                CONCAT44(uVar12,(uint)(cVar5 != '\0')));
          local_58 = 0x20;
          local_50 = "Transformer: Java transformation";
          cVar5 = FUN_26d019e40(param_2,&local_58);
          if (cVar5 == '\0') {
            if (lVar9 == 0) goto LAB_26cff580d;
            iVar6 = (**(code **)(*param_2 + 0x558))(param_2,lVar9);
            local_58 = 0x18;
            local_50 = "Transformer: output size";
            cVar5 = FUN_26d019e40(param_2,&local_58);
            if ((0 < iVar6) && (cVar5 == '\0')) {
              local_40[0] = 0;
              iVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x168))
                                (*(longlong **)(param_1 + 0x10),iVar6,local_40);
              if (iVar7 == 0) {
                (**(code **)(*param_2 + 0x640))(param_2,lVar9,0,iVar6,local_40[0]);
                cVar5 = FUN_26d019d70(param_2,"Transformer: output copy");
                if (cVar5 == '\0') {
                  *param_6 = iVar6;
                  *param_7 = local_40[0];
                  LOCK();
                  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | uVar2;
                  UNLOCK();
                  (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
                  uVar10 = (**(code **)(*param_2 + 0xb8))(param_2,lVar8);
                  return uVar10;
                }
                LOCK();
                *(undefined1 *)(param_1 + 0x51) = 1;
                UNLOCK();
                (**(code **)(**(longlong **)(param_1 + 0x10) + 0x170))
                          (*(longlong **)(param_1 + 0x10),local_40[0]);
                goto LAB_26cff57e1;
              }
            }
            LOCK();
            *(undefined1 *)(param_1 + 0x51) = 1;
            UNLOCK();
          }
          else {
            LOCK();
            *(undefined1 *)(param_1 + 0x51) = 1;
            UNLOCK();
            if (lVar9 == 0) goto LAB_26cff57f0;
          }
LAB_26cff57e1:
          (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
        }
        else {
LAB_26cff580d:
          LOCK();
          *(undefined1 *)(param_1 + 0x51) = 1;
          UNLOCK();
        }
LAB_26cff57f0:
        uVar10 = (**(code **)(*param_2 + 0xb8))(param_2,lVar8);
        return uVar10;
      }
    }
  }
  return in_RAX;
}


/* Address: 26cff58e0; Name: FUN_26cff58e0; Status: ok */

void FUN_26cff58e0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  longlong local_20 [2];
  
  local_20[0] = 0;
  iVar2 = (**(code **)(*param_1 + 0x490))(param_1,local_20);
  lVar1 = local_20[0];
  if ((iVar2 == 0) && (local_20[0] != 0)) {
    LOCK();
    *(int *)(local_20[0] + 0x54) = *(int *)(local_20[0] + 0x54) + 1;
    UNLOCK();
    FUN_26cff5550(local_20[0],param_2,param_3,in_stack_00000038,in_stack_00000040,in_stack_00000048,
                  in_stack_00000050);
    LOCK();
    *(int *)(lVar1 + 0x54) = *(int *)(lVar1 + 0x54) + -1;
    UNLOCK();
  }
  return;
}


/* Address: 26cff5970; Name: FUN_26cff5970; Status: ok */

undefined1 (*) [32] FUN_26cff5970(undefined1 (*param_1) [32],longlong *param_2)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 local_a8;
  char *local_a0;
  ulonglong local_98;
  longlong *plStack_90;
  char *local_88;
  char local_80;
  ulonglong local_78;
  longlong *plStack_70;
  char *local_68;
  char local_60;
  char local_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 local_48;
  char local_40;
  undefined1 local_38 [8];
  longlong *plStack_30;
  char *pcStack_28;
  undefined8 uStack_20;
  
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)*param_1 = 0;
    *(char **)(*param_1 + 0x10) = "Game connection";
    *(undefined8 *)(*param_1 + 8) = 0xf;
    param_1[1][0] = 0;
    return param_1;
  }
  if ((DAT_26d15c520 == '\0') &&
     (cVar2 = FUN_26d014560(param_2,&DAT_26d15c520,&DAT_26d15c520,&DAT_26d09b620), cVar2 == '\0')) {
    *(undefined4 *)*param_1 = 5;
    *(char **)(*param_1 + 0x10) = "Game connection bindings";
    *(undefined8 *)(*param_1 + 8) = 0x18;
    param_1[1][0] = 0;
    return param_1;
  }
  local_a8 = 0x1d;
  local_a0 = "GameClient.client read failed";
  cVar2 = FUN_26d019dc0(param_2,&local_a8);
  if (cVar2 != '\0') {
LAB_26cff5a30:
    uVar4 = 1;
LAB_26cff5a35:
    *(undefined4 *)*param_1 = uVar4;
    *(undefined8 *)(*param_1 + 8) = 0x1d;
    *(char **)(*param_1 + 0x10) = "GameClient.client read failed";
    param_1[1][0] = 0;
    return param_1;
  }
  if (DAT_26d15c530 == 0) {
    uVar4 = 2;
    goto LAB_26cff5a35;
  }
  cVar2 = (**(code **)(*param_2 + 0x490))(param_2,DAT_26d15c528);
  local_a8 = 0x1d;
  local_a0 = "GameClient.client read failed";
  cVar3 = FUN_26d019e40(param_2,&local_a8);
  if (cVar3 != '\0') goto LAB_26cff5a30;
  if (cVar2 != '\x01') {
    param_1[1][0] = 1;
    *(undefined8 *)*param_1 = 0;
    *(undefined8 *)(*param_1 + 8) = 0;
    *(undefined8 *)(*param_1 + 0x10) = 0;
    *(undefined8 *)(*param_1 + 0x18) = 0;
    return param_1;
  }
  FUN_26cff6230(&local_58,param_2);
  if (local_40 == '\0') {
    param_1[1][0] = 0;
    *(undefined8 *)(*param_1 + 0x10) = local_48;
    *(ulonglong *)*param_1 = CONCAT71(uStack_57,local_58);
    *(undefined8 *)(*param_1 + 8) = uStack_50;
    return param_1;
  }
  if (local_58 != '\0') {
    param_1[1][0] = 1;
    _local_38 = ZEXT816(0);
    pcStack_28 = (char *)0x0;
    uStack_20 = 0;
    *(undefined8 *)*param_1 = 0;
    *(undefined8 *)(*param_1 + 8) = 0;
    *(undefined8 *)(*param_1 + 0x10) = 0;
    *(undefined8 *)(*param_1 + 0x18) = 0;
    FUN_26cff3e90(local_38);
    return param_1;
  }
  local_a8 = 0x1f;
  local_a0 = "GameClient.instance read failed";
  cVar2 = FUN_26d019dc0(param_2,&local_a8);
  if (cVar2 == '\0') {
    if (DAT_26d15c540 != 0) {
      uVar5 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d15c538);
      local_a8 = 0x1f;
      local_a0 = "GameClient.instance read failed";
      cVar2 = FUN_26d019e40(param_2,&local_a8);
      if (cVar2 == '\0') {
        local_60 = '\x01';
        local_78 = uVar5;
        plStack_70 = param_2;
      }
      else {
        stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
        local_38._0_4_ = 1;
        plStack_30 = (longlong *)0x1f;
        local_78 = (ulonglong)local_38;
        pcStack_28 = "GameClient.instance read failed";
        local_68 = "GameClient.instance read failed";
        local_60 = '\0';
        plStack_70 = (longlong *)0x1f;
        plVar1 = (longlong *)0x1f;
        if ((uVar5 == 0) ||
           ((**(code **)(*param_2 + 0xb8))(param_2,uVar5), plVar1 = plStack_70, local_60 == '\0'))
        goto LAB_26cff5b77;
      }
      uVar5 = local_78;
      if (local_78 == 0) {
LAB_26cff5d79:
        _local_38 = ZEXT816(0);
        pcStack_28 = (char *)0x0;
        uStack_20 = 0;
        param_1[1][0] = 1;
        *(undefined8 *)*param_1 = 0;
        *(undefined8 *)(*param_1 + 8) = 0;
        *(undefined8 *)(*param_1 + 0x10) = 0;
        *(undefined8 *)(*param_1 + 0x18) = 0;
        FUN_26cff3e90(local_38);
        goto LAB_26cff5b9f;
      }
      local_a8 = 0x20;
      local_a0 = "GameClient.connected read failed";
      cVar2 = FUN_26d019dc0(param_2,&local_a8);
      if (cVar2 == '\0') {
        if (DAT_26d15c550 != 0) {
          cVar2 = (**(code **)(*param_2 + 0x300))(param_2,uVar5);
          local_a8 = 0x20;
          local_a0 = "GameClient.connected read failed";
          cVar3 = FUN_26d019e40(param_2,&local_a8);
          if (cVar3 != '\0') goto LAB_26cff5d56;
          if (cVar2 != '\x01') goto LAB_26cff5d79;
          local_a0 = "GameClient.connection read failed";
          local_a8 = 0x21;
          cVar2 = FUN_26d019dc0(param_2,&local_a8);
          if (cVar2 == '\0') {
            if (DAT_26d15c560 == 0) {
              stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
              local_38._0_4_ = 2;
              goto LAB_26cff5e02;
            }
            uVar6 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d15c558);
            local_a8 = 0x21;
            local_a0 = "GameClient.connection read failed";
            cVar2 = FUN_26d019e40(param_2,&local_a8);
            if (cVar2 != '\0') {
              stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
              local_38._0_4_ = 1;
              plStack_30 = (longlong *)0x21;
              local_98 = (ulonglong)local_38;
              pcStack_28 = "GameClient.connection read failed";
              local_88 = "GameClient.connection read failed";
              local_80 = '\0';
              plStack_90 = (longlong *)0x21;
              plVar1 = (longlong *)0x21;
              if ((uVar6 != 0) &&
                 ((**(code **)(*param_2 + 0xb8))(param_2,uVar6), plVar1 = plStack_90,
                 local_80 != '\0')) goto LAB_26cff5f31;
              goto LAB_26cff5e27;
            }
            local_80 = '\x01';
            local_98 = uVar6;
            plStack_90 = param_2;
LAB_26cff5f31:
            plVar1 = plStack_70;
            if (local_98 == 0) {
              *(undefined8 *)*param_1 = 0;
              *(undefined8 *)(*param_1 + 8) = 0;
              *(undefined8 *)(*param_1 + 0x10) = 0;
              *(undefined8 *)(*param_1 + 0x18) = 0;
              _local_38 = ZEXT816(0);
              pcStack_28 = (char *)0x0;
              uStack_20 = 0;
              param_1[1][0] = 1;
              FUN_26cff3e90(local_38);
            }
            else {
              auVar9._8_8_ = 0;
              auVar9._0_8_ = local_98;
              auVar9 = vpinsrq_avx(auVar9,plStack_90,1);
              local_78 = 0;
              plStack_70 = (longlong *)0x0;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = uVar5;
              auVar8 = vpinsrq_avx(auVar8,plVar1,1);
              local_98 = 0;
              plStack_90 = (longlong *)0x0;
              _local_38 = ZEXT816(0);
              pcStack_28 = (char *)0x0;
              uStack_20 = 0;
              auVar7._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar8;
              auVar7._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar9;
              param_1[1][0] = 1;
              *param_1 = auVar7;
              FUN_26cff3e90(local_38);
            }
          }
          else {
            stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
            local_38._0_4_ = 1;
LAB_26cff5e02:
            local_88 = "GameClient.connection read failed";
            local_80 = '\0';
            local_98 = (ulonglong)local_38;
            plStack_90 = (longlong *)0x21;
            plVar1 = plStack_90;
LAB_26cff5e27:
            plStack_90 = plVar1;
            param_1[1][0] = 0;
            pcStack_28 = local_88;
            *(char **)(*param_1 + 0x10) = local_88;
            plStack_30 = plStack_90;
            local_38 = (undefined1  [8])local_98;
            *(ulonglong *)*param_1 = local_98;
            *(longlong **)(*param_1 + 8) = plStack_90;
          }
          FUN_26d067f10(&local_98);
          goto LAB_26cff5b9f;
        }
        uVar4 = 2;
      }
      else {
LAB_26cff5d56:
        uVar4 = 1;
      }
      *(undefined4 *)*param_1 = uVar4;
      *(undefined8 *)(*param_1 + 8) = 0x20;
      *(char **)(*param_1 + 0x10) = "GameClient.connected read failed";
      param_1[1][0] = 0;
      goto LAB_26cff5b9f;
    }
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 2;
    local_68 = "GameClient.instance read failed";
    local_60 = '\0';
    local_78 = (ulonglong)local_38;
    plStack_70 = (longlong *)0x1f;
    plVar1 = plStack_70;
  }
  else {
    local_68 = "GameClient.instance read failed";
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 1;
    local_60 = '\0';
    local_78 = (ulonglong)local_38;
    plStack_70 = (longlong *)0x1f;
    plVar1 = plStack_70;
  }
LAB_26cff5b77:
  plStack_70 = plVar1;
  plStack_30 = plStack_70;
  local_38 = (undefined1  [8])local_78;
  pcStack_28 = local_68;
  *(char **)(*param_1 + 0x10) = local_68;
  param_1[1][0] = 0;
  *(ulonglong *)*param_1 = local_78;
  *(longlong **)(*param_1 + 8) = plStack_70;
LAB_26cff5b9f:
  FUN_26d067f10(&local_78);
  return param_1;
}


/* Address: 26cff6060; Name: FUN_26cff6060; Status: ok */

undefined8 * FUN_26cff6060(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 local_48;
  char *local_40;
  undefined4 uStack_34;
  
  bVar1 = (param_3 == 0 || param_4 == 0) || param_2 == 0;
  if ((param_3 == 0 || param_4 == 0) || param_2 == 0) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 3) = 1;
    return param_1;
  }
  if ((DAT_26d1619f8 == 0) &&
     (cVar2 = FUN_26d014560(param_2,&DAT_26d1619e0,&DAT_26d1619e0,&DAT_26d09c160), cVar2 == '\0')) {
    *(undefined4 *)param_1 = 5;
    param_1[1] = 0x1a;
    param_1[2] = "Session readiness bindings";
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  local_48 = 0x11;
  local_40 = "Session readiness";
  cVar2 = FUN_26d019dc0(param_2,&local_48);
  if (cVar2 == '\0') {
    if (DAT_26d1619f8 != 0) {
      cVar2 = FUN_26d058570(param_2,DAT_26d1619f0,DAT_26d1619f8,param_3,param_4);
      local_40 = "Session readiness";
      local_48 = 0x11;
      cVar3 = FUN_26d019e40(param_2,&local_48);
      if (cVar3 == '\0') {
        bVar1 = true;
        *(bool *)param_1 = cVar2 == '\x01';
        goto LAB_26cff6124;
      }
      goto LAB_26cff60fc;
    }
    uVar4 = 2;
  }
  else {
LAB_26cff60fc:
    uVar4 = 1;
  }
  param_1[2] = "Session readiness";
  *param_1 = CONCAT44(uStack_34,uVar4);
  param_1[1] = 0x11;
LAB_26cff6124:
  *(bool *)(param_1 + 3) = bVar1;
  return param_1;
}


/* Address: 26cff6230; Name: FUN_26cff6230; Status: ok */

undefined8 * FUN_26cff6230(undefined8 *param_1,longlong *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 local_48;
  char *local_40;
  undefined4 uStack_34;
  
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[2] = "Game session";
    param_1[1] = 0xc;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (DAT_26d1664b0 == '\0') {
    cVar1 = FUN_26d014560(param_2,&DAT_26d1664b0,&DAT_26d1664b0,&DAT_26d09b5a0);
    if (cVar1 == '\0') {
      *(undefined4 *)param_1 = 5;
      param_1[2] = "Game session bindings";
      param_1[1] = 0x15;
      *(undefined1 *)(param_1 + 3) = 0;
      return param_1;
    }
  }
  local_48 = 0x29;
  local_40 = "GameWindow.serverDisconnected read failed";
  cVar1 = FUN_26d019dc0(param_2,&local_48);
  if (cVar1 == '\0') {
    if (DAT_26d1664c0 != 0) {
      cVar1 = (**(code **)(*param_2 + 0x490))(param_2,DAT_26d1664b8);
      local_48 = 0x29;
      local_40 = "GameWindow.serverDisconnected read failed";
      cVar3 = FUN_26d019e40(param_2,&local_48);
      if (cVar3 == '\0') {
        uVar2 = 1;
        *(bool *)param_1 = cVar1 == '\x01';
        goto LAB_26cff62a2;
      }
      goto LAB_26cff6279;
    }
    uVar4 = 2;
  }
  else {
LAB_26cff6279:
    uVar4 = 1;
  }
  param_1[2] = "GameWindow.serverDisconnected read failed";
  uVar2 = 0;
  *param_1 = CONCAT44(uStack_34,uVar4);
  param_1[1] = 0x29;
LAB_26cff62a2:
  *(undefined1 *)(param_1 + 3) = uVar2;
  return param_1;
}


/* Address: 26cff6390; Name: FUN_26cff6390; Status: ok */

void FUN_26cff6390(undefined8 param_1)

{
  if (DAT_26d167c60 != '\0') {
    return;
  }
  FUN_26d014560(param_1,&DAT_26d167c60,&DAT_26d167c60,&DAT_26d09c2e0);
  return;
}


/* Address: 26cff63d0; Name: FUN_26cff63d0; Status: ok */

longlong * FUN_26cff63d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *local_58;
  undefined8 uStack_50;
  longlong lStack_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  longlong lStack_28;
  undefined8 uStack_20;
  
  uStack_50 = 0;
  lStack_48 = 0;
  lStack_40 = 0;
  local_38 = 0;
  lStack_30 = 0;
  lStack_28 = 0;
  uStack_20 = 0;
  local_58 = &lStack_48;
  FUN_26d014f00(&local_38,param_2,param_3,&local_58,param_4);
  if ((char)uStack_20 == '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = lStack_28;
    *param_1 = local_38;
    param_1[1] = lStack_30;
    if (local_58 != &lStack_48) {
      free(local_58);
    }
    return param_1;
  }
  *param_1 = (longlong)(param_1 + 2);
  if (local_58 == &lStack_48) {
    uVar6 = uStack_50 + 1;
    uVar5 = (uint)uVar6;
    if (uVar5 < 0x10) {
      if (uVar5 < 8) {
        if (uVar5 < 4) {
          if (uVar5 < 2) {
            *(undefined1 *)(param_1 + 2) = (undefined1)lStack_48;
          }
          else {
            uVar1 = *(undefined2 *)((longlong)&uStack_50 + (uVar6 & 0xffffffff) + 6);
            *(undefined2 *)(param_1 + 2) = (undefined2)lStack_48;
            *(undefined2 *)((longlong)param_1 + (uVar6 & 0xffffffff) + 0xe) = uVar1;
          }
        }
        else {
          uVar2 = *(undefined4 *)((longlong)&uStack_50 + (uVar6 & 0xffffffff) + 4);
          *(undefined4 *)(param_1 + 2) = (undefined4)lStack_48;
          *(undefined4 *)((longlong)param_1 + (uVar6 & 0xffffffff) + 0xc) = uVar2;
        }
      }
      else {
        uVar3 = *(undefined8 *)((longlong)&uStack_50 + (uVar6 & 0xffffffff));
        param_1[2] = lStack_48;
        *(undefined8 *)((longlong)param_1 + (uVar6 & 0xffffffff) + 8) = uVar3;
      }
    }
    else {
      uVar6 = uVar6 & 0xffffffff;
      uVar3 = *(undefined8 *)((longlong)&local_58 + uVar6);
      uVar4 = *(undefined8 *)((longlong)&uStack_50 + uVar6);
      param_1[2] = lStack_48;
      param_1[3] = lStack_40;
      *(undefined8 *)((longlong)param_1 + uVar6) = uVar3;
      ((undefined8 *)((longlong)param_1 + uVar6))[1] = uVar4;
    }
  }
  else {
    *param_1 = (longlong)local_58;
    param_1[2] = lStack_48;
  }
  param_1[1] = uStack_50;
  *(undefined1 *)(param_1 + 4) = 1;
  return param_1;
}


/* Address: 26cff6560; Name: FUN_26cff6560; Status: ok */

void FUN_26cff6560(undefined4 *param_1,char param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_428 [1048];
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = *(undefined1 *)((longlong)param_1 + 1);
  }
  uVar2 = 0;
  uVar3 = 0;
  memset(local_428,0,0x370);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 10) = uVar3;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x22) = uVar2;
  *(undefined8 *)(param_1 + 0x24) = uVar3;
  *(undefined8 *)(param_1 + 0x26) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
  *(undefined8 *)(param_1 + 0x2e) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x32) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar3;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((longlong)param_1 + 0xde) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x66) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x76) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7a) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x7e) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x82) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x72) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x96) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0x9e) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa2) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa6) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xaa) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xae) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb2) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb6) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xba) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xbe) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xc2) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xc6) = 0;
  *(undefined8 *)(param_1 + 200) = uVar2;
  *(undefined8 *)(param_1 + 0xca) = uVar3;
  *(undefined1 *)((longlong)param_1 + 1) = uVar1;
  *(undefined8 *)(param_1 + 0xcc) = uVar2;
  *(undefined8 *)(param_1 + 0xce) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar2;
  *(undefined8 *)(param_1 + 0xd2) = uVar3;
  *(undefined8 *)(param_1 + 0xd4) = uVar2;
  *(undefined8 *)(param_1 + 0xd6) = uVar3;
  *(undefined8 *)(param_1 + 0xd8) = uVar2;
  *(undefined8 *)(param_1 + 0xda) = uVar3;
  return;
}


/* Address: 26cff6b60; Name: FUN_26cff6b60; Status: ok */

void FUN_26cff6b60(undefined2 *param_1,char param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_658 [384];
  undefined1 local_4d8 [1224];
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = *(undefined1 *)((longlong)param_1 + 1);
  }
  uVar2 = 0;
  uVar3 = 0;
  memset(local_658,0,0x5b0);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 0xc) = uVar3;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined8 *)((longlong)param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 0x14) = uVar3;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x1c) = uVar3;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x24) = uVar3;
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar3;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = uVar3;
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined8 *)(param_1 + 0x44) = uVar3;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x4c) = uVar3;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  memcpy(param_1 + 0xc0,local_4d8,0x430);
  *(undefined1 *)((longlong)param_1 + 1) = uVar1;
  return;
}


/* Address: 26cff6cf0; Name: FUN_26cff6cf0; Status: ok */

void FUN_26cff6cf0(undefined2 *param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = *(undefined1 *)((longlong)param_1 + 1);
  }
  param_1[0x12] = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((longlong)param_1 + 1) = uVar1;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd4) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xec) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}


/* Address: 26cff6da0; Name: FUN_26cff6da0; Status: ok */

void FUN_26cff6da0(undefined2 *param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = *(undefined1 *)((longlong)param_1 + 1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)((longlong)param_1 + 1) = uVar1;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined1 (*) [16])(param_1 + 0x94) = (undefined1  [16])0x0;
  return;
}


/* Address: 26cff6e10; Name: FUN_26cff6e10; Status: ok */

void FUN_26cff6e10(undefined2 *param_1,char param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_3b8 [936];
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = *(undefined1 *)((longlong)param_1 + 1);
  }
  uVar2 = 0;
  uVar3 = 0;
  memset(local_3b8,0,0x2f8);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = uVar3;
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined8 *)(param_1 + 0x44) = uVar3;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x4c) = uVar3;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x54) = uVar3;
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  *(undefined8 *)(param_1 + 0x5c) = uVar3;
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 100) = uVar3;
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(undefined8 *)(param_1 + 0x6c) = uVar3;
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  *(undefined8 *)(param_1 + 0x74) = uVar3;
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  *(undefined8 *)(param_1 + 0x7c) = uVar3;
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x84) = uVar3;
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  *(undefined8 *)(param_1 + 0x8c) = uVar3;
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  *(undefined8 *)(param_1 + 0x94) = uVar3;
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  *(undefined8 *)(param_1 + 0x9c) = uVar3;
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(undefined8 *)(param_1 + 0xa4) = uVar3;
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  *(undefined8 *)(param_1 + 0xac) = uVar3;
  *(undefined8 *)(param_1 + 0xb0) = uVar2;
  *(undefined8 *)(param_1 + 0xb4) = uVar3;
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  *(undefined8 *)(param_1 + 0xbc) = uVar3;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined8 *)(param_1 + 0xc4) = uVar3;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined1 *)((longlong)param_1 + 1) = uVar1;
  *(undefined8 *)(param_1 + 200) = uVar2;
  *(undefined8 *)(param_1 + 0xcc) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar2;
  *(undefined8 *)(param_1 + 0xd4) = uVar3;
  *(undefined8 *)(param_1 + 0xd8) = uVar2;
  *(undefined8 *)(param_1 + 0xdc) = uVar3;
  *(undefined8 *)(param_1 + 0xe0) = uVar2;
  *(undefined8 *)(param_1 + 0xe4) = uVar3;
  *(undefined8 *)(param_1 + 0xe8) = uVar2;
  *(undefined8 *)(param_1 + 0xec) = uVar3;
  *(undefined8 *)(param_1 + 0xf0) = uVar2;
  *(undefined8 *)(param_1 + 0xf4) = uVar3;
  *(undefined8 *)(param_1 + 0xf8) = uVar2;
  *(undefined8 *)(param_1 + 0xfc) = uVar3;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  *(undefined8 *)(param_1 + 0x104) = uVar3;
  *(undefined8 *)(param_1 + 0x108) = uVar2;
  *(undefined8 *)(param_1 + 0x10c) = uVar3;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  *(undefined8 *)(param_1 + 0x114) = uVar3;
  *(undefined8 *)(param_1 + 0x118) = uVar2;
  *(undefined8 *)(param_1 + 0x11c) = uVar3;
  *(undefined8 *)(param_1 + 0x120) = uVar2;
  *(undefined8 *)(param_1 + 0x124) = uVar3;
  *(undefined8 *)(param_1 + 0x128) = uVar2;
  *(undefined8 *)(param_1 + 300) = uVar3;
  *(undefined8 *)(param_1 + 0x130) = uVar2;
  *(undefined8 *)(param_1 + 0x134) = uVar3;
  *(undefined8 *)(param_1 + 0x138) = uVar2;
  *(undefined8 *)(param_1 + 0x13c) = uVar3;
  *(undefined8 *)(param_1 + 0x140) = uVar2;
  *(undefined8 *)(param_1 + 0x144) = uVar3;
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x14c) = uVar3;
  *(undefined8 *)(param_1 + 0x150) = uVar2;
  *(undefined8 *)(param_1 + 0x154) = uVar3;
  *(undefined8 *)(param_1 + 0x158) = uVar2;
  *(undefined8 *)(param_1 + 0x15c) = uVar3;
  *(undefined8 *)(param_1 + 0x160) = uVar2;
  *(undefined8 *)(param_1 + 0x164) = uVar3;
  *(undefined8 *)(param_1 + 0x168) = uVar2;
  *(undefined8 *)(param_1 + 0x16c) = uVar3;
  *(undefined8 *)(param_1 + 0x170) = uVar2;
  *(undefined8 *)(param_1 + 0x174) = uVar3;
  return;
}


/* Address: 26cff7120; Name: FUN_26cff7120; Status: ok */

void FUN_26cff7120(undefined2 *param_1,char param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_388 [888];
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = *(undefined1 *)((longlong)param_1 + 1);
  }
  uVar2 = 0;
  uVar3 = 0;
  memset(local_388,0,0x2c8);
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 0x2c) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x34) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  *(undefined8 *)(param_1 + 0x44) = uVar2;
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x104) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  *(undefined8 *)(param_1 + 0x114) = uVar3;
  *(undefined8 *)(param_1 + 0xd4) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x118) = uVar2;
  *(undefined8 *)(param_1 + 0x11c) = uVar3;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined1 *)(param_1 + 300) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x154) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined1 *)((longlong)param_1 + 1) = uVar1;
  *(undefined8 *)(param_1 + 0x124) = uVar2;
  *(undefined8 *)(param_1 + 0x128) = uVar3;
  *(undefined8 *)(param_1 + 0x130) = uVar2;
  *(undefined8 *)(param_1 + 0x134) = uVar3;
  *(undefined8 *)(param_1 + 0x138) = uVar2;
  *(undefined8 *)(param_1 + 0x13c) = uVar3;
  *(undefined8 *)(param_1 + 0x144) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x14c) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined1 (*) [16])(param_1 + 0x158) = (undefined1  [16])0x0;
  return;
}


/* Address: 26cff7540; Name: FUN_26cff7540; Status: ok */

void FUN_26cff7540(undefined4 *param_1,char param_2)

{
  undefined8 *_Memory;
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  if (param_2 != '\0') {
    uVar4 = *(undefined1 *)((longlong)param_1 + 1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  puVar2 = PTR_DAT_26d0905c8;
  if (*(longlong *)(param_1 + 0x14) != 0) {
    free(*(void **)(param_1 + 0x12));
    puVar2 = PTR_DAT_26d0905c8;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined **)(param_1 + 0x12) = puVar2;
  }
  _Memory = *(undefined8 **)(param_1 + 0xc);
  puVar1 = *(undefined8 **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0x16) = 0;
  param_1[0x18] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 (*) [16])(param_1 + 0xc) = (undefined1  [16])0x0;
  for (puVar3 = _Memory; puVar3 != puVar1; puVar3 = puVar3 + 8) {
    if ((undefined8 *)puVar3[4] != puVar3 + 6) {
      free((undefined8 *)puVar3[4]);
    }
    if ((undefined8 *)*puVar3 != puVar3 + 2) {
      free((undefined8 *)*puVar3);
    }
  }
  if (_Memory != (undefined8 *)0x0) {
    free(_Memory);
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    free(*(void **)(param_1 + 0x12));
  }
  *(undefined **)(param_1 + 0x12) = puVar2;
  *(undefined1 *)((longlong)param_1 + 0x6a) = 0x3e;
  *(undefined8 *)(param_1 + 0x18) = 0x3f4ccccd00000000;
  *(undefined1 *)((longlong)param_1 + 1) = uVar4;
  *(undefined1 (*) [16])(param_1 + 0x14) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  return;
}


/* Address: 26cff7750; Name: FUN_26cff7750; Status: ok */

undefined8 * FUN_26cff7750(undefined8 *param_1,undefined8 *param_2,longlong *param_3,char *param_4)

{
  LPCWSTR lpWideCharStr;
  ulonglong uVar1;
  longlong lVar2;
  uint cbMultiByte;
  uint uVar3;
  size_t sVar4;
  
  lpWideCharStr = (LPCWSTR)*param_2;
  uVar1 = param_2[1];
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    param_4 = "JNI operation";
    sVar4 = 0xd;
  }
  else {
    sVar4 = strlen(param_4);
  }
  if (uVar1 == 0) {
LAB_26cff7788:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    if (uVar1 < 0x80000000) {
      cbMultiByte = WideCharToMultiByte(0xfde9,0x80,lpWideCharStr,(int)uVar1,(LPSTR)0x0,0,
                                        (LPCSTR)0x0,(LPBOOL)0x0);
      if (0 < (int)cbMultiByte) {
        lVar2 = param_3[1];
        if ((ulonglong)cbMultiByte <= 0x7ffffffffffffffeU - lVar2) {
          FUN_26d066a50(param_3,(ulonglong)cbMultiByte + lVar2);
          uVar3 = WideCharToMultiByte(0xfde9,0x80,lpWideCharStr,(int)uVar1,(LPSTR)(*param_3 + lVar2)
                                      ,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
          *(undefined1 *)(*param_3 + (int)uVar3 + lVar2) = 0;
          param_3[1] = (int)uVar3 + lVar2;
          if (cbMultiByte != uVar3) {
            *(undefined4 *)param_1 = 3;
            param_1[1] = sVar4;
            param_1[2] = param_4;
            *(undefined1 *)(param_1 + 3) = 0;
            FUN_26d066630(param_3,lVar2);
            return param_1;
          }
          goto LAB_26cff7788;
        }
      }
    }
    *(undefined4 *)param_1 = 3;
    param_1[1] = sVar4;
    param_1[2] = param_4;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return param_1;
}


/* Address: 26cff7920; Name: FUN_26cff7920; Status: ok */

bool FUN_26cff7920(longlong *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_48;
  char *local_40;
  longlong local_38;
  longlong *local_30;
  char local_20;
  
  if ((DAT_26d161000 == '\0') &&
     (cVar1 = FUN_26d014560(param_1,&DAT_26d161000,&DAT_26d161000,&DAT_26d09bde0), cVar1 == '\0')) {
    return false;
  }
  if (param_1 != (longlong *)0x0) {
    uVar4 = 0;
    if (DAT_26d161003 != '\0') {
      uVar4 = **(undefined8 **)PTR_PTR_26d0901c8;
    }
    FUN_26d01a410(&local_38,param_1,uVar4,&PTR_s_pienz_runtime_vehicle_outline_h8_26d09d4e0);
    if (local_20 != '\0') {
      if (*(longlong *)(param_2 + 8) == 0) {
        if (local_38 == 0) {
          return false;
        }
        lVar2 = (**(code **)(*param_1 + 0xa8))(param_1,local_38);
        local_48 = 0xc;
        local_40 = "NewGlobalRef";
        cVar1 = FUN_26d019e40(param_1,&local_48);
        if (lVar2 != 0) {
          if (cVar1 == '\0') {
            *(longlong *)(param_2 + 8) = lVar2;
            if (local_30 != (longlong *)0x0) {
              (**(code **)(*local_30 + 0xb8))(local_30,local_38);
              lVar2 = *(longlong *)(param_2 + 8);
            }
            lVar3 = FUN_26d019590(param_1,lVar2,&PTR_s_helper_26d131280);
            *(longlong *)(param_2 + 0x18) = lVar3;
            *(longlong *)(param_2 + 0x10) = lVar2;
            return lVar3 != 0;
          }
          (**(code **)(*param_1 + 0xb0))(param_1,lVar2);
        }
      }
      if ((local_38 != 0) && (local_30 != (longlong *)0x0)) {
        (**(code **)(*local_30 + 0xb8))(local_30,local_38);
      }
    }
  }
  return false;
}


/* Address: 26cff7ab0; Name: FUN_26cff7ab0; Status: ok */

void FUN_26cff7ab0(longlong *param_1,undefined1 *param_2)

{
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 8) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26cff7b00; Name: FUN_26cff7b00; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cff7b2a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26cff7b00(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0c0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0c0), iVar1 != 0)) {
    DAT_26d08a828 = 0;
    _DAT_26d08a800 = param_1;
    FUN_26d0739d0(&DAT_26d15c0c0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a828;
  if (DAT_26d08a828 == 0) {
    LOCK();
    DAT_26d08a828 = 1;
    UNLOCK();
    DAT_26d08a820 = DAT_26d166ab0;
    puVar2 = DAT_26d08a820;
    do {
      DAT_26d08a820 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a820 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a800;
        puVar2 = DAT_26d08a820;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26cff7bb0; Name: FUN_26cff7bb0; Status: ok */

bool FUN_26cff7bb0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d083620 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d083620,"zombie/GameWindow",param_2 + 2,0);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083628 = *(longlong *)PTR_DAT_26d083628 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26cff7bd6;
    }
  }
  uVar5 = *(undefined8 *)PTR_DAT_26d083620;
LAB_26cff7bd6:
  lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_gameWindow_26d1312a0,0);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  return lVar4 != 0;
}


/* Address: 26cff7d20; Name: FUN_26cff7d20; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cff7d4a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26cff7d20(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0c8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0c8), iVar1 != 0)) {
    DAT_26d08a868 = 0;
    _DAT_26d08a840 = param_1;
    FUN_26d0739d0(&DAT_26d15c0c8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a868;
  if (DAT_26d08a868 == 0) {
    LOCK();
    DAT_26d08a868 = 1;
    UNLOCK();
    DAT_26d08a860 = DAT_26d166ab0;
    puVar2 = DAT_26d08a860;
    do {
      DAT_26d08a860 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a860 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a840;
        puVar2 = DAT_26d08a860;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26cff7dd0; Name: FUN_26cff7dd0; Status: ok */

bool FUN_26cff7dd0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  puVar6 = (undefined8 *)PTR_PTR_26d0901d0;
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar6 = (undefined8 *)PTR_PTR_26d0901d0;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901d0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar6,PTR_s_zombie_characters_IsoPlayer_26d090500,param_2 + 2,0
                           );
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26cff7dff;
    }
  }
  uVar5 = *(undefined8 *)*puVar6;
LAB_26cff7dff:
  lVar4 = FUN_26d019650(param_1,uVar5,&PTR_s_player_26d1312c0);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  if (lVar4 != 0) {
    uVar5 = 0;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar5 = *(undefined8 *)*puVar6;
    }
    lVar4 = FUN_26d019650(param_1,uVar5,&PTR_s_player_26d1312e0);
    *(longlong *)(param_2 + 0x20) = lVar4;
    *(undefined8 *)(param_2 + 0x18) = uVar5;
    if (lVar4 != 0) {
      uVar5 = 0;
      if (*(char *)(param_2 + 2) != '\0') {
        uVar5 = *(undefined8 *)*puVar6;
      }
      lVar4 = FUN_26d019650(param_1,uVar5,&PTR_s_player_26d131300);
      *(longlong *)(param_2 + 0x30) = lVar4;
      *(undefined8 *)(param_2 + 0x28) = uVar5;
      return lVar4 != 0;
    }
  }
  return false;
}


/* Address: 26cff7fb0; Name: FUN_26cff7fb0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cff7fda) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26cff7fb0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0d0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0d0), iVar1 != 0)) {
    DAT_26d08a8a8 = 0;
    _DAT_26d08a880 = param_1;
    FUN_26d0739d0(&DAT_26d15c0d0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a8a8;
  if (DAT_26d08a8a8 == 0) {
    LOCK();
    DAT_26d08a8a8 = 1;
    UNLOCK();
    DAT_26d08a8a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08a8a0;
    do {
      DAT_26d08a8a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a8a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a880;
        puVar2 = DAT_26d08a8a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26cff8060; Name: FUN_26cff8060; Status: ok */

bool FUN_26cff8060(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  puVar6 = (undefined8 *)PTR_PTR_26d0901b8;
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar6 = (undefined8 *)PTR_PTR_26d0901b8;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901b8 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar6,PTR_s_zombie_network_GameClient_26d0904d8,param_2 + 2,0);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901b8 + 8) = **(longlong **)(PTR_PTR_26d0901b8 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26cff808f;
    }
  }
  uVar5 = *(undefined8 *)*puVar6;
LAB_26cff808f:
  lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_gameClient_26d131320,0);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  if (lVar4 != 0) {
    uVar5 = 0;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar5 = *(undefined8 *)*puVar6;
    }
    lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_gameClient_26d131340,0);
    *(longlong *)(param_2 + 0x20) = lVar4;
    *(undefined8 *)(param_2 + 0x18) = uVar5;
    if (lVar4 != 0) {
      uVar5 = 0;
      if (*(char *)(param_2 + 2) != '\0') {
        uVar5 = *(undefined8 *)*puVar6;
      }
      lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_gameClient_26d131360,0);
      *(longlong *)(param_2 + 0x30) = lVar4;
      *(undefined8 *)(param_2 + 0x28) = uVar5;
      if (lVar4 != 0) {
        uVar5 = 0;
        if (*(char *)(param_2 + 2) != '\0') {
          uVar5 = *(undefined8 *)*puVar6;
        }
        lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_gameClient_26d131380,0);
        *(longlong *)(param_2 + 0x40) = lVar4;
        *(undefined8 *)(param_2 + 0x38) = uVar5;
        return lVar4 != 0;
      }
    }
  }
  return false;
}


/* Address: 26cff8290; Name: FUN_26cff8290; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cff82ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26cff8290(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0d8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0d8), iVar1 != 0)) {
    DAT_26d08a8e8 = 0;
    _DAT_26d08a8c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c0d8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a8e8;
  if (DAT_26d08a8e8 == 0) {
    LOCK();
    DAT_26d08a8e8 = 1;
    UNLOCK();
    DAT_26d08a8e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08a8e0;
    do {
      DAT_26d08a8e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a8e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a8c0;
        puVar2 = DAT_26d08a8e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26cff8340; Name: FUN_26cff8340; Status: ok */

uint FUN_26cff8340(longlong *param_1,longlong param_2)

{
  undefined **ppuVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar11;
  undefined8 local_78;
  char *local_70;
  longlong local_68;
  longlong *plStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 local_48 [24];
  char local_30;
  
  puVar2 = PTR_DAT_26d090130;
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  if (param_1 == (longlong *)0x0) {
    return 0;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar5 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar5);
    }
    if (**(longlong **)PTR_PTR_26d0901d0 != 0) {
      **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar2);
      cVar4 = *(char *)(param_2 + 0x20);
      puVar2 = PTR_DAT_26d090130;
      goto joined_r0x00026cff8606;
    }
    FUN_26d07a560(puVar2);
    uVar10 = CONCAT44(uVar11,1);
    uVar6 = FUN_26d0158f0(param_1,PTR_PTR_26d0901d0,PTR_s_zombie_characters_IsoPlayer_26d090500,
                          param_2 + 2,uVar10);
    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((char)uVar6 == '\0') {
      return uVar6;
    }
  }
  cVar4 = *(char *)(param_2 + 0x20);
  puVar2 = PTR_DAT_26d090130;
joined_r0x00026cff8606:
  PTR_DAT_26d090130 = puVar2;
  if (cVar4 == '\0') {
    iVar5 = FUN_26d07a3f0(puVar2);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar5);
    }
    if (**(longlong **)PTR_PTR_26d0901b8 == 0) {
      FUN_26d07a560(puVar2);
      uVar10 = CONCAT44(uVar11,1);
      uVar6 = FUN_26d0158f0(param_1,PTR_PTR_26d0901b8,PTR_s_zombie_network_GameClient_26d0904d8,
                            param_2 + 0x20,uVar10);
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((char)uVar6 == '\0') {
        return uVar6;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901b8 + 8) = **(longlong **)(PTR_PTR_26d0901b8 + 8) + 1;
      *(undefined1 *)(param_2 + 0x20) = 1;
      FUN_26d07a560(puVar2);
    }
  }
  if (*(char *)(param_2 + 0x21) == '\0') {
    cVar4 = FUN_26d05c910(&PTR_DAT_26d0847e0,param_2 + 0x21);
    if (cVar4 == '\0') {
      uVar10 = CONCAT44(uVar11,1);
      uVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d0847e0,"zombie/core/raknet/VoiceManager",
                            param_2 + 0x21,uVar10);
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((char)uVar6 == '\0') {
        return uVar6;
      }
    }
  }
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 0xa8) == '\0') {
    iVar5 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar5);
    }
    if (**(longlong **)PTR_PTR_26d090150 == 0) {
      FUN_26d07a560(puVar2);
      uVar6 = FUN_26d0158f0(param_1,PTR_PTR_26d090150,PTR_s_java_lang_String_26d090460,
                            param_2 + 0xa8,CONCAT44(uVar11,1));
      if ((char)uVar6 == '\0') {
        return uVar6;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090150 + 8) = **(longlong **)(PTR_PTR_26d090150 + 8) + 1;
      *(undefined1 *)(param_2 + 0xa8) = 1;
      FUN_26d07a560(puVar2);
    }
  }
  uVar10 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar10 = **(undefined8 **)PTR_PTR_26d0901d0;
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  FUN_26d01a410(&local_68,param_1,uVar10,&PTR_s_pienz_runtime_player_info_h88da9_26d09ccc0);
  if ((byte)uStack_50 != '\0') {
    local_70 = "NewGlobalRef";
    local_78 = 0xc;
    FUN_26d012ca0(local_48,param_2 + 8,param_1,local_68,&local_78);
    if (local_30 != '\0') {
      if ((((byte)uStack_50 != '\0') && (plStack_60 != (longlong *)0x0)) && (local_68 != 0)) {
        (**(code **)(*plStack_60 + 0xb8))();
      }
      uVar10 = 0;
      if (*(char *)(param_2 + 2) != '\0') {
        uVar10 = **(undefined8 **)PTR_PTR_26d0901d0;
      }
      local_68 = 0;
      plStack_60 = (longlong *)0x0;
      uStack_58 = 0;
      uStack_50 = 0;
      FUN_26d01a410(&local_68,param_1,uVar10,&PTR_s_pienz_runtime_player_info_h88da9_26d0e2040);
      if ((byte)uStack_50 != '\0') {
        local_70 = "NewGlobalRef";
        local_78 = 0xc;
        FUN_26d012ca0(local_48,param_2 + 0x10,param_1,local_68,&local_78);
        if (local_30 != '\0') {
          if ((((byte)uStack_50 != '\0') && (plStack_60 != (longlong *)0x0)) && (local_68 != 0)) {
            (**(code **)(*plStack_60 + 0xb8))();
          }
          uVar10 = 0;
          if (*(char *)(param_2 + 2) != '\0') {
            uVar10 = **(undefined8 **)PTR_PTR_26d0901d0;
          }
          lVar8 = 0;
          while( true ) {
            ppuVar1 = *(undefined ***)((longlong)&PTR_PTR_26d09c650 + lVar8);
            local_68 = 0;
            plStack_60 = (longlong *)0x0;
            uStack_58 = 0;
            uStack_50 = 0;
            FUN_26d01a410(&local_68,param_1,uVar10);
            bVar3 = (byte)uStack_50;
            if ((byte)uStack_50 == 0) break;
            if (ppuVar1 == &PTR_s_pienz_runtime_player_info_h88da9_26d0c6d40) {
              local_70 = "NewGlobalRef";
              local_78 = 0xc;
              FUN_26d012ca0(local_48,param_2 + 0x18,param_1,local_68,&local_78);
              if (local_30 == '\0') break;
              if ((byte)uStack_50 != '\0') goto LAB_26cff858d;
            }
            else {
LAB_26cff858d:
              if ((plStack_60 != (longlong *)0x0) && (local_68 != 0)) {
                (**(code **)(*plStack_60 + 0xb8))();
              }
            }
            if (lVar8 == 8) {
              uVar10 = *(undefined8 *)(param_2 + 0x18);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_hooks_26d1313a0);
              *(longlong *)(param_2 + 0x30) = lVar8;
              *(undefined8 *)(param_2 + 0x28) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_tracker_26d1313c0);
              *(longlong *)(param_2 + 0x40) = lVar8;
              *(undefined8 *)(param_2 + 0x38) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_tracker_26d1313e0);
              *(longlong *)(param_2 + 0x50) = lVar8;
              *(undefined8 *)(param_2 + 0x48) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d0194d0(param_1,uVar10,&PTR_s_tracker_26d131400);
              *(longlong *)(param_2 + 0x60) = lVar8;
              *(undefined8 *)(param_2 + 0x58) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d0194d0(param_1,uVar10,&PTR_s_tracker_26d131420);
              *(longlong *)(param_2 + 0x70) = lVar8;
              *(undefined8 *)(param_2 + 0x68) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_tracker_26d131440);
              *(longlong *)(param_2 + 0x80) = lVar8;
              *(undefined8 *)(param_2 + 0x78) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_tracker_26d131460);
              *(longlong *)(param_2 + 0x90) = lVar8;
              *(undefined8 *)(param_2 + 0x88) = uVar10;
              if (lVar8 == 0) {
                return 0;
              }
              uVar10 = *(undefined8 *)(param_2 + 0x10);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_tracker_26d131480);
              *(longlong *)(param_2 + 0xa0) = lVar8;
              *(undefined8 *)(param_2 + 0x98) = uVar10;
              if (lVar8 != 0) {
                uVar10 = *(undefined8 *)(param_2 + 8);
                lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d1314a0);
                *(longlong *)(param_2 + 0xb8) = lVar8;
                *(undefined8 *)(param_2 + 0xb0) = uVar10;
                if (lVar8 == 0) {
                  return 0;
                }
                uVar10 = *(undefined8 *)(param_2 + 8);
                lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d1314c0);
                *(longlong *)(param_2 + 0xd0) = lVar8;
                *(undefined8 *)(param_2 + 200) = uVar10;
                if (lVar8 != 0) {
                  uVar10 = 0;
                  if (*(char *)(param_2 + 0xa8) != '\0') {
                    uVar10 = **(undefined8 **)PTR_PTR_26d090150;
                  }
                  lVar8 = (**(code **)(*param_1 + 0x560))(param_1,2,uVar10,0);
                  local_78 = 0x19;
                  local_70 = "Player info: output slots";
                  uVar6 = FUN_26d019e40(param_1,&local_78);
                  if ((char)uVar6 == '\0') {
                    if (lVar8 == 0) {
                      return uVar6;
                    }
                    uVar9 = uVar6;
                    if (*(longlong *)(param_2 + 0xc0) == 0) {
                      lVar7 = (**(code **)(*param_1 + 0xa8))(param_1,lVar8);
                      local_78 = 0xc;
                      local_70 = "NewGlobalRef";
                      cVar4 = FUN_26d019e40(param_1,&local_78);
                      uVar9 = uVar6 & 0xff;
                      if (lVar7 != 0) {
                        if (cVar4 == '\0') {
                          *(longlong *)(param_2 + 0xc0) = lVar7;
                          uVar9 = (uint)bVar3;
                        }
                        else {
                          (**(code **)(*param_1 + 0xb0))(param_1,lVar7);
                          uVar9 = uVar6 & 0xff;
                        }
                      }
                    }
                  }
                  else {
                    if (lVar8 == 0) {
                      return 0;
                    }
                    uVar9 = 0;
                  }
                  (**(code **)(*param_1 + 0xb8))(param_1,lVar8);
                  return uVar9 & 0xff;
                }
                return 0;
              }
              return 0;
            }
            lVar8 = 8;
          }
        }
      }
    }
  }
  FUN_26d067eb0(&local_68);
  return 0;
}


/* Address: 26cff8dc0; Name: FUN_26cff8dc0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cff8dea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26cff8dc0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0e0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0e0), iVar1 != 0)) {
    DAT_26d08a928 = 0;
    _DAT_26d08a900 = param_1;
    FUN_26d0739d0(&DAT_26d15c0e0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a928;
  if (DAT_26d08a928 == 0) {
    LOCK();
    DAT_26d08a928 = 1;
    UNLOCK();
    DAT_26d08a920 = DAT_26d166ab0;
    puVar2 = DAT_26d08a920;
    do {
      DAT_26d08a920 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a920 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a900;
        puVar2 = DAT_26d08a920;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26cff8e70; Name: FUN_26cff8e70; Status: ok */

bool FUN_26cff8e70(longlong param_1,longlong param_2)

{
  undefined **ppuVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar8;
  undefined8 local_78;
  char *local_70;
  longlong local_68;
  longlong *plStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 local_48 [24];
  char local_30;
  
  puVar2 = PTR_DAT_26d090130;
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar4 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (*(longlong *)PTR_DAT_26d084520 != 0) {
      *(longlong *)PTR_DAT_26d084528 = *(longlong *)PTR_DAT_26d084528 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar2);
      cVar3 = *(char *)(param_2 + 3);
      puVar2 = PTR_DAT_26d090130;
      goto joined_r0x00026cff908e;
    }
    FUN_26d07a560(puVar2);
    uVar7 = CONCAT44(uVar8,1);
    cVar3 = FUN_26d0158f0(param_1,&PTR_DAT_26d084520,"zombie/scripting/ScriptManager",param_2 + 2,
                          uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (cVar3 == '\0') {
      return false;
    }
  }
  cVar3 = *(char *)(param_2 + 3);
  puVar2 = PTR_DAT_26d090130;
joined_r0x00026cff908e:
  PTR_DAT_26d090130 = puVar2;
  if (cVar3 == '\0') {
    iVar4 = FUN_26d07a3f0(puVar2);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (**(longlong **)PTR_PTR_26d090160 == 0) {
      FUN_26d07a560(puVar2);
      uVar7 = CONCAT44(uVar8,1);
      cVar3 = FUN_26d0158f0(param_1,PTR_PTR_26d090160,PTR_s_zombie_core_Core_26d090470,param_2 + 3,
                            uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (cVar3 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090160 + 8) = **(longlong **)(PTR_PTR_26d090160 + 8) + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar2);
    }
  }
  if (*(char *)(param_2 + 4) == '\0') {
    cVar3 = FUN_26d05c910(&PTR_DAT_26d083c60,param_2 + 4);
    if (cVar3 == '\0') {
      uVar7 = CONCAT44(uVar8,1);
      cVar3 = FUN_26d0158f0(param_1,&PTR_DAT_26d083c60,"zombie/core/Translator",param_2 + 4,uVar7);
      uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (cVar3 == '\0') {
        return false;
      }
    }
  }
  if (*(char *)(param_2 + 5) == '\0') {
    cVar3 = FUN_26d05c910(&PTR_DAT_26d084a20,param_2 + 5);
    if ((cVar3 == '\0') &&
       (cVar3 = FUN_26d0158f0(param_1,&PTR_DAT_26d084a20,"zombie/Lua/LuaManager$GlobalObject",
                              param_2 + 5,CONCAT44(uVar8,1)), cVar3 == '\0')) {
      return false;
    }
  }
  uVar7 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar7 = *(undefined8 *)PTR_DAT_26d084520;
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  FUN_26d01a410(&local_68,param_1,uVar7,PTR_PTR_26d090258);
  if ((char)uStack_50 != '\0') {
    local_70 = "NewGlobalRef";
    local_78 = 0xc;
    FUN_26d012ca0(local_48,param_2 + 8,param_1,local_68,&local_78);
    if (local_30 != '\0') {
      if ((((char)uStack_50 != '\0') && (plStack_60 != (longlong *)0x0)) && (local_68 != 0)) {
        (**(code **)(*plStack_60 + 0xb8))();
      }
      uVar7 = 0;
      if (*(char *)(param_2 + 2) != '\0') {
        uVar7 = *(undefined8 *)PTR_DAT_26d084520;
      }
      lVar6 = 0;
      while( true ) {
        ppuVar5 = *(undefined ***)((longlong)&PTR_PTR_26d09c840 + lVar6);
        local_68 = 0;
        plStack_60 = (longlong *)0x0;
        uStack_58 = 0;
        uStack_50 = 0;
        FUN_26d01a410(&local_68,param_1,uVar7);
        if ((char)uStack_50 == '\0') break;
        if (ppuVar5 == &PTR_s_pienz_runtime_catalog_capture_hb_26d0b0440) {
          local_70 = "NewGlobalRef";
          local_78 = 0xc;
          FUN_26d012ca0(local_48,param_2 + 0x10,param_1,local_68,&local_78);
          if (local_30 == '\0') break;
          if ((char)uStack_50 != '\0') goto LAB_26cff900b;
        }
        else {
LAB_26cff900b:
          if ((plStack_60 != (longlong *)0x0) && (local_68 != 0)) {
            (**(code **)(*plStack_60 + 0xb8))();
          }
        }
        if (lVar6 == 8) {
          uVar7 = 0;
          if (*(char *)(param_2 + 2) != '\0') {
            uVar7 = *(undefined8 *)PTR_DAT_26d084520;
          }
          local_68 = 0;
          plStack_60 = (longlong *)0x0;
          uStack_58 = 0;
          uStack_50 = 0;
          FUN_26d01a410(&local_68,param_1,uVar7,PTR_PTR_26d090260);
          if ((char)uStack_50 != '\0') {
            local_70 = "NewGlobalRef";
            local_78 = 0xc;
            FUN_26d012ca0(local_48,param_2 + 0x18,param_1,local_68,&local_78);
            if (local_30 != '\0') {
              if ((((char)uStack_50 != '\0') && (plStack_60 != (longlong *)0x0)) && (local_68 != 0))
              {
                (**(code **)(*plStack_60 + 0xb8))();
              }
              uVar7 = 0;
              if (*(char *)(param_2 + 2) != '\0') {
                uVar7 = *(undefined8 *)PTR_DAT_26d084520;
              }
              ppuVar5 = &PTR_PTR_26d09c820;
              goto LAB_26cff92fa;
            }
          }
          break;
        }
        lVar6 = 8;
      }
    }
  }
LAB_26cff90a0:
  FUN_26d067eb0(&local_68);
  return false;
LAB_26cff92fa:
  ppuVar1 = (undefined **)*ppuVar5;
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  FUN_26d01a410(&local_68,param_1,uVar7);
  if ((char)uStack_50 == '\0') goto LAB_26cff90a0;
  if (ppuVar1 == &PTR_s_pienz_runtime_catalog_capture_hb_26d0b0100) {
    local_70 = "NewGlobalRef";
    local_78 = 0xc;
    FUN_26d012ca0(local_48,param_2 + 0x20,param_1,local_68,&local_78);
    if (local_30 == '\0') goto LAB_26cff90a0;
    if ((char)uStack_50 != '\0') goto LAB_26cff9351;
  }
  else {
LAB_26cff9351:
    if ((plStack_60 != (longlong *)0x0) && (local_68 != 0)) {
      (**(code **)(*plStack_60 + 0xb8))();
    }
  }
  ppuVar5 = ppuVar5 + 1;
  if (ppuVar5 == &PTR_PTR_26d09c840) {
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    lVar6 = FUN_26d019590(param_1,uVar7,&PTR_s_hooks_26d131500);
    *(longlong *)(param_2 + 0x30) = lVar6;
    *(undefined8 *)(param_2 + 0x28) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 8);
    lVar6 = FUN_26d019590(param_1,uVar7,&PTR_s_epoch_26d131a20);
    *(longlong *)(param_2 + 0x40) = lVar6;
    *(undefined8 *)(param_2 + 0x38) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 8);
    lVar6 = FUN_26d019590(param_1,uVar7,&PTR_s_epoch_26d131ec0);
    *(longlong *)(param_2 + 0x50) = lVar6;
    *(undefined8 *)(param_2 + 0x48) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x20);
    lVar6 = FUN_26d019590(param_1,uVar7,&PTR_DAT_26d132300);
    *(longlong *)(param_2 + 0x60) = lVar6;
    *(undefined8 *)(param_2 + 0x58) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x20);
    lVar6 = FUN_26d019590(param_1,uVar7,&PTR_DAT_26d132720);
    *(longlong *)(param_2 + 0x70) = lVar6;
    *(undefined8 *)(param_2 + 0x68) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x20);
    lVar6 = FUN_26d019590(param_1,uVar7,&PTR_DAT_26d132aa0);
    *(longlong *)(param_2 + 0x80) = lVar6;
    *(undefined8 *)(param_2 + 0x78) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar6 = FUN_26d0194d0(param_1,uVar7,&PTR_s_columns_26d132d60);
    *(longlong *)(param_2 + 0x90) = lVar6;
    *(undefined8 *)(param_2 + 0x88) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar6 = FUN_26d0194d0(param_1,uVar7,&PTR_s_columns_26d133020);
    *(longlong *)(param_2 + 0xa0) = lVar6;
    *(undefined8 *)(param_2 + 0x98) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar6 = FUN_26d0194d0(param_1,uVar7,&PTR_s_columns_26d133280);
    *(longlong *)(param_2 + 0xb0) = lVar6;
    *(undefined8 *)(param_2 + 0xa8) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar6 = FUN_26d0194d0(param_1,uVar7,&PTR_s_columns_26d1334e0);
    *(longlong *)(param_2 + 0xc0) = lVar6;
    *(undefined8 *)(param_2 + 0xb8) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar6 = FUN_26d0194d0(param_1,uVar7,&PTR_s_columns_26d1336a0);
    *(longlong *)(param_2 + 0xd0) = lVar6;
    *(undefined8 *)(param_2 + 200) = uVar7;
    if (lVar6 == 0) {
      return false;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar6 = FUN_26d0194d0(param_1,uVar7,&PTR_s_columns_26d133860);
    *(longlong *)(param_2 + 0xe0) = lVar6;
    *(undefined8 *)(param_2 + 0xd8) = uVar7;
    return lVar6 != 0;
  }
  goto LAB_26cff92fa;
}


/* Address: 26cffed90; Name: FUN_26cffed90; Status: ok */

bool FUN_26cffed90(longlong *param_1,longlong param_2)

{
  undefined **ppuVar1;
  longlong *plVar2;
  undefined *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_68;
  char *local_60;
  longlong *local_58;
  longlong *local_50;
  char local_40;
  
  puVar3 = PTR_DAT_26d090130;
  if (param_1 == (longlong *)0x0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar7 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar7);
    }
    if (*(longlong *)PTR_DAT_26d0839a0 == 0) {
      FUN_26d07a560(puVar3);
      cVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d0839a0,"zombie/iso/IsoObject",param_2 + 2,1);
      if (cVar6 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0839a8 = *(longlong *)PTR_DAT_26d0839a8 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar3);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar10 = 0;
      goto LAB_26cffedc1;
    }
  }
  uVar10 = *(undefined8 *)PTR_DAT_26d0839a0;
LAB_26cffedc1:
  lVar9 = 0;
  do {
    ppuVar1 = *(undefined ***)((longlong)&PTR_PTR_26d09c7d0 + lVar9);
    FUN_26d01a410(&local_58,param_1,uVar10,ppuVar1);
    plVar5 = local_50;
    plVar4 = local_58;
    if (local_40 == '\0') {
      return false;
    }
    if (ppuVar1 == &PTR_s_pienz_runtime_object_picker_h1c3_26d09cf00) {
      if (*(longlong *)(param_2 + 8) != 0) {
LAB_26cffeef3:
        if (plVar4 == (longlong *)0x0) {
          return false;
        }
        if (plVar5 == (longlong *)0x0) {
          return false;
        }
        (**(code **)(*plVar5 + 0xb8))(plVar5,plVar4);
        return false;
      }
      if (local_58 == (longlong *)0x0) {
        return false;
      }
      lVar8 = (**(code **)(*param_1 + 0xa8))(param_1,local_58);
      local_68 = 0xc;
      local_60 = "NewGlobalRef";
      cVar6 = FUN_26d019e40(param_1,&local_68);
      if (lVar8 == 0) goto LAB_26cffeef3;
      if (cVar6 != '\0') {
        (**(code **)(*param_1 + 0xb0))(param_1,lVar8);
        goto LAB_26cffeef3;
      }
      *(longlong *)(param_2 + 8) = lVar8;
      plVar2 = plVar5;
joined_r0x00026cfff11d:
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0xb8))(plVar5,plVar4);
      }
    }
    else {
      plVar2 = local_58;
      if (local_50 != (longlong *)0x0) goto joined_r0x00026cfff11d;
    }
    if (lVar9 == 8) {
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d131700);
      *(undefined8 *)(param_2 + 0x10) = uVar10;
      *(longlong *)(param_2 + 0x18) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d131be0);
      *(undefined8 *)(param_2 + 0x20) = uVar10;
      *(longlong *)(param_2 + 0x28) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d132080);
      *(undefined8 *)(param_2 + 0x30) = uVar10;
      *(longlong *)(param_2 + 0x38) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d0194d0(param_1,uVar10,&PTR_s_helper_26d1324a0);
      *(undefined8 *)(param_2 + 0x40) = uVar10;
      *(longlong *)(param_2 + 0x48) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d0194d0(param_1,uVar10,&PTR_s_helper_26d132880);
      *(undefined8 *)(param_2 + 0x50) = uVar10;
      *(longlong *)(param_2 + 0x58) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d0194d0(param_1,uVar10,&PTR_s_helper_26d132d20);
      *(undefined8 *)(param_2 + 0x60) = uVar10;
      *(longlong *)(param_2 + 0x68) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d132fe0);
      *(undefined8 *)(param_2 + 0x70) = uVar10;
      *(longlong *)(param_2 + 0x78) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d133200);
      *(undefined8 *)(param_2 + 0x80) = uVar10;
      *(longlong *)(param_2 + 0x88) = lVar9;
      if (lVar9 == 0) {
        return false;
      }
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar9 = FUN_26d019590(param_1,uVar10,&PTR_s_helper_26d133440);
      *(undefined8 *)(param_2 + 0x90) = uVar10;
      *(longlong *)(param_2 + 0x98) = lVar9;
      return lVar9 != 0;
    }
    lVar9 = 8;
  } while( true );
}


/* Address: 26d003490; Name: FUN_26d003490; Status: ok */

bool FUN_26d003490(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d084560 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d084560,"zombie/vehicles/VehicleManager",param_2 + 2,
                            1);
      if (cVar2 == '\0') {
        return false;
      }
      goto LAB_26d0034b0;
    }
    *(longlong *)PTR_DAT_26d084568 = *(longlong *)PTR_DAT_26d084568 + 1;
    *(undefined1 *)(param_2 + 2) = 1;
    FUN_26d07a560(puVar1);
    cVar2 = *(char *)(param_2 + 3);
    puVar1 = PTR_DAT_26d090130;
  }
  else {
LAB_26d0034b0:
    cVar2 = *(char *)(param_2 + 3);
    puVar1 = PTR_DAT_26d090130;
  }
  PTR_DAT_26d090130 = puVar1;
  if (cVar2 == '\0') {
    iVar3 = FUN_26d07a3f0(puVar1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901c8 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,PTR_PTR_26d0901c8,PTR_s_zombie_vehicles_BaseVehicle_26d0904f8,
                            param_2 + 3,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901c8 + 8) = **(longlong **)(PTR_PTR_26d0901c8 + 8) + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
  }
  puVar1 = PTR_DAT_26d090130;
  puVar6 = (undefined8 *)PTR_PTR_26d0901d0;
  if (*(char *)(param_2 + 4) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar6 = (undefined8 *)PTR_PTR_26d0901d0;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901d0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar6,PTR_s_zombie_characters_IsoPlayer_26d090500,param_2 + 4,1
                           );
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + 1;
      *(undefined1 *)(param_2 + 4) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar5 = 0;
      goto LAB_26d0034d7;
    }
  }
  uVar5 = *(undefined8 *)*puVar6;
LAB_26d0034d7:
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_playerClass_26d1317e0);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  if (lVar4 != 0) {
    uVar5 = 0;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar5 = *(undefined8 *)PTR_DAT_26d084560;
    }
    lVar4 = FUN_26d0194d0(param_1,uVar5,&PTR_s_managerClass_26d131cc0);
    *(longlong *)(param_2 + 0x20) = lVar4;
    *(undefined8 *)(param_2 + 0x18) = uVar5;
    if (lVar4 != 0) {
      uVar5 = 0;
      if (*(char *)(param_2 + 2) != '\0') {
        uVar5 = *(undefined8 *)PTR_DAT_26d084560;
      }
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_managerClass_26d1320e0);
      *(longlong *)(param_2 + 0x30) = lVar4;
      *(undefined8 *)(param_2 + 0x28) = uVar5;
      if (lVar4 != 0) {
        uVar5 = 0;
        if (*(char *)(param_2 + 3) != '\0') {
          uVar5 = **(undefined8 **)PTR_PTR_26d0901c8;
        }
        lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_vehicleClass_26d132500);
        *(longlong *)(param_2 + 0x40) = lVar4;
        *(undefined8 *)(param_2 + 0x38) = uVar5;
        if (lVar4 != 0) {
          uVar5 = 0;
          if (*(char *)(param_2 + 3) != '\0') {
            uVar5 = **(undefined8 **)PTR_PTR_26d0901c8;
          }
          lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_vehicleClass_26d1328a0);
          *(longlong *)(param_2 + 0x50) = lVar4;
          *(undefined8 *)(param_2 + 0x48) = uVar5;
          if (lVar4 != 0) {
            uVar5 = 0;
            if (*(char *)(param_2 + 3) != '\0') {
              uVar5 = **(undefined8 **)PTR_PTR_26d0901c8;
            }
            lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_vehicleClass_26d132bc0);
            *(longlong *)(param_2 + 0x60) = lVar4;
            *(undefined8 *)(param_2 + 0x58) = uVar5;
            if (lVar4 != 0) {
              uVar5 = 0;
              if (*(char *)(param_2 + 3) != '\0') {
                uVar5 = **(undefined8 **)PTR_PTR_26d0901c8;
              }
              lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_vehicleClass_26d132e80);
              *(undefined8 *)(param_2 + 0x68) = uVar5;
              *(longlong *)(param_2 + 0x70) = lVar4;
              return lVar4 != 0;
            }
          }
        }
      }
    }
  }
  return false;
}


/* Address: 26d008900; Name: FUN_26d008900; Status: ok */

void FUN_26d008900(undefined8 param_1,undefined2 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  undefined2 *local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  undefined2 *local_10;
  
  if (((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 2) != '\0')) {
    local_38 = &PTR_DAT_26d084c20;
    local_30 = param_2 + 1;
    local_40 = 3;
    local_28 = PTR_PTR_26d0901f8;
    local_20 = (longlong)param_2 + 3;
    local_18 = &PTR_DAT_26d083d20;
    local_10 = param_2 + 2;
    local_48 = &local_38;
    FUN_26d015ae0(&local_48);
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0089c0; Name: FUN_26d0089c0; Status: ok */

void FUN_26d0089c0(undefined8 param_1,undefined2 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  undefined2 *local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined2 *local_10;
  
  if (((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 2) != '\0')) {
    local_38 = &PTR_DAT_26d0841e0;
    local_30 = param_2 + 1;
    local_28 = &PTR_DAT_26d0844a0;
    local_20 = (longlong)param_2 + 3;
    local_18 = &PTR_DAT_26d085220;
    local_10 = param_2 + 2;
    local_48 = &local_38;
    local_40 = 3;
    FUN_26d015ae0(&local_48);
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d008a80; Name: FUN_26d008a80; Status: ok */

void FUN_26d008a80(longlong *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 8) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d0842a8 = *(longlong *)PTR_DAT_26d0842a8 + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d008ba0; Name: FUN_26d008ba0; Status: ok */

void FUN_26d008ba0(undefined8 param_1,undefined8 param_2)

{
  FUN_26d00d100();
  FUN_26cff6560(param_2,1);
  return;
}


/* Address: 26d008bc0; Name: FUN_26d008bc0; Status: ok */

void FUN_26d008bc0(longlong *param_1,undefined2 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 4) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 100) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x54) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x5c) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  return;
}


/* Address: 26d008d20; Name: FUN_26d008d20; Status: ok */

void FUN_26d008d20(undefined8 param_1,undefined2 *param_2)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d090160;
    local_20 = param_2 + 1;
    local_18 = &PTR_DAT_26d0842e0;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x24) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x2c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x34) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d008dc0; Name: FUN_26d008dc0; Status: ok */

void FUN_26d008dc0(longlong *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 8) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0090b0; Name: FUN_26d0090b0; Status: ok */

void FUN_26d0090b0(longlong *param_1,undefined2 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    if (*(longlong *)(param_2 + 0x50) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d009125;
LAB_26d0090eb:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x50) = 0;
      goto LAB_26d009102;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x54) == 0) goto LAB_26d009125;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d009125;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
    if (*(longlong *)(param_2 + 0x50) != 0) goto LAB_26d0090eb;
LAB_26d009102:
    plVar1 = *(longlong **)(param_2 + 0x54);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x54) = 0;
  }
LAB_26d009125:
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    *(longlong *)PTR_DAT_26d0839a8 = *(longlong *)PTR_DAT_26d0839a8 + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar2);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x54) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  return;
}


/* Address: 26d009280; Name: FUN_26d009280; Status: ok */

void FUN_26d009280(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined **local_b8;
  undefined8 local_b0;
  undefined *local_a8;
  longlong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined **local_88;
  longlong local_80;
  undefined **local_78;
  longlong local_70;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  
  if (*(longlong *)(param_2 + 0x2e0) == 0) {
    if (*(longlong *)(param_2 + 0x2e8) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d0092fe;
LAB_26d0092c4:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x2e8) = 0;
      goto LAB_26d0092db;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x2f0) == 0) goto LAB_26d0092fe;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d0092fe;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x2e0) = 0;
    if (*(longlong *)(param_2 + 0x2e8) != 0) goto LAB_26d0092c4;
LAB_26d0092db:
    plVar1 = *(longlong **)(param_2 + 0x2f0);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x2f0) = 0;
  }
LAB_26d0092fe:
  if ((((((*(char *)(param_2 + 2) != '\0') || (*(char *)(param_2 + 3) != '\0')) ||
        (*(char *)(param_2 + 4) != '\0')) ||
       ((*(char *)(param_2 + 5) != '\0' || (*(char *)(param_2 + 6) != '\0')))) ||
      ((*(char *)(param_2 + 7) != '\0' ||
       ((*(char *)(param_2 + 8) != '\0' || (*(char *)(param_2 + 9) != '\0')))))) ||
     (*(char *)(param_2 + 10) != '\0')) {
    local_b0 = 9;
    local_a8 = PTR_PTR_26d090200;
    local_a0 = param_2 + 2;
    local_98 = &PTR_DAT_26d083ea0;
    local_90 = param_2 + 3;
    local_88 = &PTR_DAT_26d083d60;
    local_80 = param_2 + 4;
    local_78 = &PTR_DAT_26d083760;
    local_70 = param_2 + 5;
    local_68 = PTR_PTR_26d0901f0;
    local_60 = param_2 + 6;
    local_58 = PTR_PTR_26d090160;
    local_50 = param_2 + 7;
    local_48 = &PTR_DAT_26d083360;
    local_40 = param_2 + 8;
    local_38 = &PTR_DAT_26d083be0;
    local_30 = param_2 + 9;
    local_28 = PTR_PTR_26d090180;
    local_20 = param_2 + 10;
    local_b8 = &local_a8;
    FUN_26d015ae0(&local_b8);
  }
  FUN_26cff6e10(param_2,1);
  return;
}


/* Address: 26d0094b0; Name: FUN_26d0094b0; Status: ok */

void FUN_26d0094b0(longlong *param_1,undefined2 *param_2)

{
  undefined ***local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined2 *local_40;
  undefined *local_38;
  undefined2 *local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined2 *local_10;
  
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 4) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
  }
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)(param_2 + 8) != '\0')) ||
      (*(char *)((longlong)param_2 + 0x11) != '\0')) || (*(char *)(param_2 + 0x3c) != '\0')) {
    local_40 = param_2 + 1;
    local_48 = &PTR_DAT_26d0847a0;
    local_38 = PTR_PTR_26d090188;
    local_30 = param_2 + 8;
    local_28 = &PTR_DAT_26d083ba0;
    local_20 = (longlong)param_2 + 0x11;
    local_10 = param_2 + 0x3c;
    local_18 = &PTR_DAT_26d0847a0;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[8] = 0;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0;
  return;
}


/* Address: 26d0095c0; Name: FUN_26d0095c0; Status: ok */

void FUN_26d0095c0(undefined8 param_1,undefined2 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  undefined2 *local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined2 *local_10;
  
  if (((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 2) != '\0')) {
    local_38 = &PTR_DAT_26d085420;
    local_30 = param_2 + 1;
    local_28 = &PTR_DAT_26d0835a0;
    local_20 = (longlong)param_2 + 3;
    local_18 = &PTR_DAT_26d083320;
    local_10 = param_2 + 2;
    local_48 = &local_38;
    local_40 = 3;
    FUN_26d015ae0(&local_48);
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined1 (*) [16])(param_2 + 0x34) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d009680; Name: FUN_26d009680; Status: ok */

void FUN_26d009680(undefined8 param_1,undefined2 *param_2)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined2 *local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d0901f8;
    local_20 = param_2 + 1;
    local_18 = PTR_PTR_26d090210;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x24) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d009710; Name: FUN_26d009710; Status: ok */

void FUN_26d009710(undefined8 param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083da8 = *(longlong *)PTR_DAT_26d083da8 + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d009860; Name: FUN_26d009860; Status: ok */

void FUN_26d009860(undefined8 param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083aa8 = *(longlong *)PTR_DAT_26d083aa8 + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0099a0; Name: FUN_26d0099a0; Status: ok */

void FUN_26d0099a0(undefined8 param_1,undefined2 *param_2)

{
  undefined **local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined2 *local_40;
  undefined *local_38;
  longlong local_30;
  undefined **local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)(param_2 + 2) != '\0')) || (*(char *)((longlong)param_2 + 5) != '\0')) {
    local_50 = 4;
    local_48 = PTR_PTR_26d0901d0;
    local_40 = param_2 + 1;
    local_38 = PTR_PTR_26d090210;
    local_30 = (longlong)param_2 + 3;
    local_28 = &PTR_DAT_26d084fa0;
    local_20 = param_2 + 2;
    local_18 = &PTR_DAT_26d084ce0;
    local_10 = (longlong)param_2 + 5;
    local_58 = &local_48;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d009a70; Name: FUN_26d009a70; Status: ok */

void FUN_26d009a70(longlong *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 8) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d009c90; Name: FUN_26d009c90; Status: ok */

void FUN_26d009c90(undefined8 param_1,undefined2 *param_2)

{
  undefined **local_78;
  undefined8 local_70;
  undefined *local_68;
  undefined2 *local_60;
  undefined *local_58;
  longlong local_50;
  undefined **local_48;
  undefined2 *local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)(param_2 + 2) != '\0')) ||
     (((*(char *)((longlong)param_2 + 5) != '\0' || (*(char *)(param_2 + 3) != '\0')) ||
      (*(char *)((longlong)param_2 + 7) != '\0')))) {
    local_70 = 6;
    local_68 = PTR_PTR_26d0901b8;
    local_60 = param_2 + 1;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = (longlong)param_2 + 3;
    local_48 = &PTR_DAT_26d0835e0;
    local_40 = param_2 + 2;
    local_38 = &PTR_DAT_26d083c20;
    local_30 = (longlong)param_2 + 5;
    local_28 = &PTR_DAT_26d0838e0;
    local_20 = param_2 + 3;
    local_18 = &PTR_DAT_26d083ce0;
    local_10 = (longlong)param_2 + 7;
    local_78 = &local_68;
    FUN_26d015ae0(&local_78);
  }
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined1 (*) [16])(param_2 + 0x44) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d009dc0; Name: FUN_26d009dc0; Status: ok */

void FUN_26d009dc0(undefined8 param_1,undefined2 *param_2)

{
  undefined ***local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined2 *local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)(param_2 + 2) != '\0')) || (*(char *)((longlong)param_2 + 5) != '\0')) {
    local_48 = &PTR_DAT_26d084260;
    local_40 = param_2 + 1;
    local_38 = &PTR_DAT_26d083fe0;
    local_30 = (longlong)param_2 + 3;
    local_28 = &PTR_DAT_26d083ae0;
    local_20 = param_2 + 2;
    local_18 = &PTR_DAT_26d084920;
    local_10 = (longlong)param_2 + 5;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined1 (*) [16])(param_2 + 0x44) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d009eb0; Name: FUN_26d009eb0; Status: ok */

void FUN_26d009eb0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 8) == 0) {
    if (*(longlong *)(param_2 + 0x10) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d009f5b;
LAB_26d009eec:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x10) = 0;
      goto LAB_26d009f00;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(longlong *)(param_2 + 0x20) != 0) {
        if (param_1 == (longlong *)0x0) goto LAB_26d009f5b;
        goto LAB_26d009f2a;
      }
      goto LAB_26d009fd5;
    }
    if (param_1 == (longlong *)0x0) goto LAB_26d009f5b;
LAB_26d009f0d:
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x18) = 0;
    if (*(longlong *)(param_2 + 0x20) != 0) {
LAB_26d009f2a:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    lVar1 = *(longlong *)(param_2 + 0x28);
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d009f5b;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
    if (*(longlong *)(param_2 + 0x10) != 0) goto LAB_26d009eec;
LAB_26d009f00:
    if (*(longlong *)(param_2 + 0x18) != 0) goto LAB_26d009f0d;
    if (*(longlong *)(param_2 + 0x20) != 0) goto LAB_26d009f2a;
LAB_26d009fd5:
    lVar1 = *(longlong *)(param_2 + 0x28);
    if (param_1 == (longlong *)0x0) goto LAB_26d009f5b;
  }
  if (lVar1 != 0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
LAB_26d009f5b:
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 2) != '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_2 + 2) = 0;
    FUN_26d07a560(puVar2);
  }
  FUN_26cff6da0(param_2,1);
  return;
}


/* Address: 26d00a0f0; Name: FUN_26d00a0f0; Status: ok */

void FUN_26d00a0f0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined ***local_98;
  undefined8 local_90;
  undefined **local_88;
  longlong local_80;
  undefined **local_78;
  longlong local_70;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined *local_48;
  longlong local_40;
  undefined *local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  
  if (*(longlong *)(param_2 + 8) == 0) {
    if (*(longlong *)(param_2 + 0x10) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d00a15c;
LAB_26d00a12b:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x10) = 0;
      goto LAB_26d00a13f;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x18) == 0) goto LAB_26d00a15c;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00a15c;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
    if (*(longlong *)(param_2 + 0x10) != 0) goto LAB_26d00a12b;
LAB_26d00a13f:
    plVar1 = *(longlong **)(param_2 + 0x18);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
LAB_26d00a15c:
  if ((((*(char *)(param_2 + 0x20) != '\0') || (*(char *)(param_2 + 0x21) != '\0')) ||
      (*(char *)(param_2 + 0x22) != '\0')) ||
     (((*(char *)(param_2 + 0x23) != '\0' || (*(char *)(param_2 + 0x24) != '\0')) ||
      ((*(char *)(param_2 + 0x25) != '\0' || (*(char *)(param_2 + 0x26) != '\0')))))) {
    local_88 = &PTR_DAT_26d0843e0;
    local_80 = param_2 + 0x20;
    local_78 = &PTR_DAT_26d084220;
    local_70 = param_2 + 0x21;
    local_90 = 7;
    local_68 = PTR_PTR_26d0901e0;
    local_60 = param_2 + 0x22;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = param_2 + 0x23;
    local_48 = PTR_PTR_26d090170;
    local_40 = param_2 + 0x24;
    local_38 = PTR_PTR_26d0901e8;
    local_30 = param_2 + 0x25;
    local_28 = &PTR_DAT_26d0840e0;
    local_20 = param_2 + 0x26;
    local_98 = &local_88;
    FUN_26d015ae0(&local_98);
  }
  FUN_26cff6cf0(param_2,1);
  return;
}


/* Address: 26d00a2b0; Name: FUN_26d00a2b0; Status: ok */

void FUN_26d00a2b0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  bool bVar2;
  undefined **local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  longlong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined **local_88;
  longlong local_80;
  undefined *local_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined **local_58;
  longlong local_50;
  undefined *local_48;
  longlong local_40;
  undefined *local_38;
  longlong local_30;
  
  bVar2 = param_1 != (longlong *)0x0;
  if ((*(longlong *)(param_2 + 0x280) != 0) && (bVar2)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x280) = 0;
  }
  plVar1 = (longlong *)(param_2 + 0x288);
  do {
    if ((*plVar1 != 0) && (bVar2)) {
      (**(code **)(*param_1 + 0xb0))(param_1);
      *plVar1 = 0;
    }
    plVar1 = plVar1 + 1;
  } while ((longlong *)(param_2 + 0x2b0) != plVar1);
  if (*(longlong *)(param_2 + 0x2b0) == 0) {
    if (*(longlong *)(param_2 + 0x2b8) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d00a39b;
LAB_26d00a361:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x2b8) = 0;
      goto LAB_26d00a378;
    }
    if ((*(longlong *)(param_2 + 0x2c0) == 0) || (!bVar2)) goto LAB_26d00a39b;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00a39b;
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x2b0) = 0;
    if (*(longlong *)(param_2 + 0x2b8) != 0) goto LAB_26d00a361;
LAB_26d00a378:
    if (*(longlong *)(param_2 + 0x2c0) == 0) goto LAB_26d00a39b;
  }
  (**(code **)(*param_1 + 0xb0))(param_1);
  *(undefined8 *)(param_2 + 0x2c0) = 0;
LAB_26d00a39b:
  if ((((((*(char *)(param_2 + 2) != '\0') || (*(char *)(param_2 + 0x108) != '\0')) ||
        (*(char *)(param_2 + 0x120) != '\0')) ||
       ((*(char *)(param_2 + 0x168) != '\0' || (*(char *)(param_2 + 400) != '\0')))) ||
      ((*(char *)(param_2 + 0x1d8) != '\0' ||
       ((*(char *)(param_2 + 0x200) != '\0' || (*(char *)(param_2 + 0x218) != '\0')))))) ||
     ((*(char *)(param_2 + 0x240) != '\0' || (*(char *)(param_2 + 600) != '\0')))) {
    local_d0 = 10;
    local_c8 = PTR_PTR_26d0901d0;
    local_c0 = param_2 + 2;
    local_b8 = &PTR_DAT_26d084de0;
    local_b0 = param_2 + 0x108;
    local_a8 = &PTR_DAT_26d084060;
    local_a0 = param_2 + 0x120;
    local_98 = &PTR_DAT_26d083e20;
    local_90 = param_2 + 0x168;
    local_88 = &PTR_DAT_26d083f60;
    local_80 = param_2 + 400;
    local_78 = PTR_PTR_26d090160;
    local_70 = param_2 + 0x1d8;
    local_68 = &PTR_DAT_26d084360;
    local_60 = param_2 + 0x200;
    local_58 = &PTR_DAT_26d085320;
    local_50 = param_2 + 0x218;
    local_48 = PTR_PTR_26d0901b8;
    local_40 = param_2 + 0x240;
    local_38 = PTR_PTR_26d090188;
    local_30 = param_2 + 600;
    local_d8 = &local_c8;
    FUN_26d015ae0(&local_d8);
  }
  FUN_26cff7120(param_2,1);
  return;
}


/* Address: 26d00a5a0; Name: FUN_26d00a5a0; Status: ok */

void FUN_26d00a5a0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined **local_58;
  undefined8 local_50;
  undefined *local_48;
  longlong local_40;
  undefined *local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  
  if (*(longlong *)(param_2 + 0x18) == 0) {
    if (*(longlong *)(param_2 + 0x20) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d00a609;
LAB_26d00a5d8:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x20) = 0;
      goto LAB_26d00a5ec;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x28) == 0) goto LAB_26d00a609;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00a609;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x18) = 0;
    if (*(longlong *)(param_2 + 0x20) != 0) goto LAB_26d00a5d8;
LAB_26d00a5ec:
    plVar1 = *(longlong **)(param_2 + 0x28);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
LAB_26d00a609:
  if (((*(char *)(param_2 + 2) != '\0') || (*(char *)(param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 4) != '\0')) {
    local_50 = 3;
    local_48 = PTR_PTR_26d090148;
    local_40 = param_2 + 2;
    local_38 = PTR_PTR_26d0901a8;
    local_30 = param_2 + 3;
    local_28 = &PTR_DAT_26d084de0;
    local_20 = param_2 + 4;
    local_58 = &local_48;
    FUN_26d015ae0(&local_58);
  }
  FUN_26cff7540(param_2,1);
  return;
}


/* Address: 26d00a6d0; Name: FUN_26d00a6d0; Status: ok */

void FUN_26d00a6d0(undefined8 param_1,undefined2 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x24) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x2c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x34) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x3c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x44) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d00a950; Name: FUN_26d00a950; Status: ok */

void FUN_26d00a950(longlong *param_1,undefined2 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x30) == 0) goto LAB_26d00a9a0;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00a9a0;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
    plVar1 = *(longlong **)(param_2 + 0x30);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
LAB_26d00a9a0:
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    *(longlong *)PTR_DAT_26d0838a8 = *(longlong *)PTR_DAT_26d0838a8 + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar2);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x18) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x20) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x28) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d00aba0; Name: FUN_26d00aba0; Status: ok */

void FUN_26d00aba0(longlong *param_1,undefined2 *param_2)

{
  undefined ***local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined2 *local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  undefined2 *local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined2 *local_10;
  
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 4) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
  }
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)(param_2 + 2) != '\0')) ||
     ((*(char *)((longlong)param_2 + 5) != '\0' || (*(char *)(param_2 + 3) != '\0')))) {
    local_58 = &PTR_DAT_26d0852e0;
    local_50 = param_2 + 1;
    local_48 = &PTR_DAT_26d0853a0;
    local_40 = (longlong)param_2 + 3;
    local_38 = &PTR_DAT_26d084da0;
    local_30 = param_2 + 2;
    local_28 = &PTR_DAT_26d0845a0;
    local_20 = (longlong)param_2 + 5;
    local_18 = &PTR_DAT_26d084a60;
    local_10 = param_2 + 3;
    local_68 = &local_58;
    local_60 = 5;
    FUN_26d015ae0(&local_68);
  }
  *(undefined1 *)(param_2 + 3) = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d00acc0; Name: FUN_26d00acc0; Status: ok */

void FUN_26d00acc0(longlong *param_1,undefined2 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x30) == 0) goto LAB_26d00ad10;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00ad10;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
    plVar1 = *(longlong **)(param_2 + 0x30);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
LAB_26d00ad10:
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar2);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x18) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x20) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x28) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d00ae60; Name: FUN_26d00ae60; Status: ok */

void FUN_26d00ae60(longlong *param_1,undefined2 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x30) == 0) goto LAB_26d00aeb0;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00aeb0;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
    plVar1 = *(longlong **)(param_2 + 0x30);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
LAB_26d00aeb0:
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar2);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = *(undefined1 *)((longlong)param_2 + 1);
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x18) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x20) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x28) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d00af60; Name: FUN_26d00af60; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00af8a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00af60(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0f0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0f0), iVar1 != 0)) {
    DAT_26d08a9a8 = 0;
    _DAT_26d08a980 = param_1;
    FUN_26d0739d0(&DAT_26d15c0f0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a9a8;
  if (DAT_26d08a9a8 == 0) {
    LOCK();
    DAT_26d08a9a8 = 1;
    UNLOCK();
    DAT_26d08a9a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08a9a0;
    do {
      DAT_26d08a9a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a9a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a980;
        puVar2 = DAT_26d08a9a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b010; Name: FUN_26d00b010; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b010(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c100 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c100), iVar1 != 0)) {
    DAT_26d08aa28 = 0;
    _DAT_26d08aa00 = param_1;
    FUN_26d0739d0(&DAT_26d15c100);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aa28;
  if (DAT_26d08aa28 == 0) {
    LOCK();
    DAT_26d08aa28 = 1;
    UNLOCK();
    DAT_26d08aa20 = DAT_26d166ab0;
    puVar2 = DAT_26d08aa20;
    do {
      DAT_26d08aa20 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aa20 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08aa00;
        puVar2 = DAT_26d08aa20;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b0c0; Name: FUN_26d00b0c0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b0ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b0c0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c110 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c110), iVar1 != 0)) {
    DAT_26d08aaa8 = 0;
    _DAT_26d08aa80 = param_1;
    FUN_26d0739d0(&DAT_26d15c110);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aaa8;
  if (DAT_26d08aaa8 == 0) {
    LOCK();
    DAT_26d08aaa8 = 1;
    UNLOCK();
    DAT_26d08aaa0 = DAT_26d166ab0;
    puVar2 = DAT_26d08aaa0;
    do {
      DAT_26d08aaa0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aaa0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08aa80;
        puVar2 = DAT_26d08aaa0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b170; Name: FUN_26d00b170; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b19a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b170(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c200 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c200), iVar1 != 0)) {
    DAT_26d08b228 = 0;
    _DAT_26d08b200 = param_1;
    FUN_26d0739d0(&DAT_26d15c200);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b228;
  if (DAT_26d08b228 == 0) {
    LOCK();
    DAT_26d08b228 = 1;
    UNLOCK();
    DAT_26d08b220 = DAT_26d166ab0;
    puVar2 = DAT_26d08b220;
    do {
      DAT_26d08b220 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b220 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b200;
        puVar2 = DAT_26d08b220;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b220; Name: FUN_26d00b220; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b24a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b220(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c108 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c108), iVar1 != 0)) {
    DAT_26d08aa68 = 0;
    _DAT_26d08aa40 = param_1;
    FUN_26d0739d0(&DAT_26d15c108);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aa68;
  if (DAT_26d08aa68 == 0) {
    LOCK();
    DAT_26d08aa68 = 1;
    UNLOCK();
    DAT_26d08aa60 = DAT_26d166ab0;
    puVar2 = DAT_26d08aa60;
    do {
      DAT_26d08aa60 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aa60 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08aa40;
        puVar2 = DAT_26d08aa60;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b2d0; Name: FUN_26d00b2d0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b2fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b2d0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0e8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0e8), iVar1 != 0)) {
    DAT_26d08a968 = 0;
    _DAT_26d08a940 = param_1;
    FUN_26d0739d0(&DAT_26d15c0e8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a968;
  if (DAT_26d08a968 == 0) {
    LOCK();
    DAT_26d08a968 = 1;
    UNLOCK();
    DAT_26d08a960 = DAT_26d166ab0;
    puVar2 = DAT_26d08a960;
    do {
      DAT_26d08a960 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a960 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a940;
        puVar2 = DAT_26d08a960;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b380; Name: FUN_26d00b380; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b3aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b380(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c220 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c220), iVar1 != 0)) {
    DAT_26d08b328 = 0;
    _DAT_26d08b300 = param_1;
    FUN_26d0739d0(&DAT_26d15c220);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b328;
  if (DAT_26d08b328 == 0) {
    LOCK();
    DAT_26d08b328 = 1;
    UNLOCK();
    DAT_26d08b320 = DAT_26d166ab0;
    puVar2 = DAT_26d08b320;
    do {
      DAT_26d08b320 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b320 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b300;
        puVar2 = DAT_26d08b320;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b430; Name: FUN_26d00b430; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b45a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b430(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c228 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c228), iVar1 != 0)) {
    DAT_26d08b368 = 0;
    _DAT_26d08b340 = param_1;
    FUN_26d0739d0(&DAT_26d15c228);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b368;
  if (DAT_26d08b368 == 0) {
    LOCK();
    DAT_26d08b368 = 1;
    UNLOCK();
    DAT_26d08b360 = DAT_26d166ab0;
    puVar2 = DAT_26d08b360;
    do {
      DAT_26d08b360 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b360 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b340;
        puVar2 = DAT_26d08b360;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b4e0; Name: FUN_26d00b4e0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b50a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b4e0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c230 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c230), iVar1 != 0)) {
    DAT_26d08b3a8 = 0;
    _DAT_26d08b380 = param_1;
    FUN_26d0739d0(&DAT_26d15c230);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b3a8;
  if (DAT_26d08b3a8 == 0) {
    LOCK();
    DAT_26d08b3a8 = 1;
    UNLOCK();
    DAT_26d08b3a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b3a0;
    do {
      DAT_26d08b3a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b3a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b380;
        puVar2 = DAT_26d08b3a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b590; Name: FUN_26d00b590; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b5ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b590(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c128 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c128), iVar1 != 0)) {
    DAT_26d08ab68 = 0;
    _DAT_26d08ab40 = param_1;
    FUN_26d0739d0(&DAT_26d15c128);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ab68;
  if (DAT_26d08ab68 == 0) {
    LOCK();
    DAT_26d08ab68 = 1;
    UNLOCK();
    DAT_26d08ab60 = DAT_26d166ab0;
    puVar2 = DAT_26d08ab60;
    do {
      DAT_26d08ab60 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ab60 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ab40;
        puVar2 = DAT_26d08ab60;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b640; Name: FUN_26d00b640; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b66a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b640(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c130 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c130), iVar1 != 0)) {
    DAT_26d08aba8 = 0;
    _DAT_26d08ab80 = param_1;
    FUN_26d0739d0(&DAT_26d15c130);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aba8;
  if (DAT_26d08aba8 == 0) {
    LOCK();
    DAT_26d08aba8 = 1;
    UNLOCK();
    DAT_26d08aba0 = DAT_26d166ab0;
    puVar2 = DAT_26d08aba0;
    do {
      DAT_26d08aba0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aba0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ab80;
        puVar2 = DAT_26d08aba0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b6f0; Name: FUN_26d00b6f0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b71a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b6f0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c0f8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c0f8), iVar1 != 0)) {
    DAT_26d08a9e8 = 0;
    _DAT_26d08a9c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c0f8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08a9e8;
  if (DAT_26d08a9e8 == 0) {
    LOCK();
    DAT_26d08a9e8 = 1;
    UNLOCK();
    DAT_26d08a9e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08a9e0;
    do {
      DAT_26d08a9e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08a9e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08a9c0;
        puVar2 = DAT_26d08a9e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b7a0; Name: FUN_26d00b7a0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b7ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b7a0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c170 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c170), iVar1 != 0)) {
    DAT_26d08ada8 = 0;
    _DAT_26d08ad80 = param_1;
    FUN_26d0739d0(&DAT_26d15c170);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ada8;
  if (DAT_26d08ada8 == 0) {
    LOCK();
    DAT_26d08ada8 = 1;
    UNLOCK();
    DAT_26d08ada0 = DAT_26d166ab0;
    puVar2 = DAT_26d08ada0;
    do {
      DAT_26d08ada0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ada0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ad80;
        puVar2 = DAT_26d08ada0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b850; Name: FUN_26d00b850; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b87a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b850(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1f0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1f0), iVar1 != 0)) {
    DAT_26d08b1a8 = 0;
    _DAT_26d08b180 = param_1;
    FUN_26d0739d0(&DAT_26d15c1f0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b1a8;
  if (DAT_26d08b1a8 == 0) {
    LOCK();
    DAT_26d08b1a8 = 1;
    UNLOCK();
    DAT_26d08b1a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b1a0;
    do {
      DAT_26d08b1a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b1a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b180;
        puVar2 = DAT_26d08b1a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b900; Name: FUN_26d00b900; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b92a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b900(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c148 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c148), iVar1 != 0)) {
    DAT_26d08ac68 = 0;
    _DAT_26d08ac40 = param_1;
    FUN_26d0739d0(&DAT_26d15c148);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ac68;
  if (DAT_26d08ac68 == 0) {
    LOCK();
    DAT_26d08ac68 = 1;
    UNLOCK();
    DAT_26d08ac60 = DAT_26d166ab0;
    puVar2 = DAT_26d08ac60;
    do {
      DAT_26d08ac60 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ac60 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ac40;
        puVar2 = DAT_26d08ac60;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00b9b0; Name: FUN_26d00b9b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00b9da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00b9b0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c150 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c150), iVar1 != 0)) {
    DAT_26d08aca8 = 0;
    _DAT_26d08ac80 = param_1;
    FUN_26d0739d0(&DAT_26d15c150);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aca8;
  if (DAT_26d08aca8 == 0) {
    LOCK();
    DAT_26d08aca8 = 1;
    UNLOCK();
    DAT_26d08aca0 = DAT_26d166ab0;
    puVar2 = DAT_26d08aca0;
    do {
      DAT_26d08aca0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aca0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ac80;
        puVar2 = DAT_26d08aca0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00ba60; Name: FUN_26d00ba60; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00ba8a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00ba60(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c118 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c118), iVar1 != 0)) {
    DAT_26d08aae8 = 0;
    _DAT_26d08aac0 = param_1;
    FUN_26d0739d0(&DAT_26d15c118);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aae8;
  if (DAT_26d08aae8 == 0) {
    LOCK();
    DAT_26d08aae8 = 1;
    UNLOCK();
    DAT_26d08aae0 = DAT_26d166ab0;
    puVar2 = DAT_26d08aae0;
    do {
      DAT_26d08aae0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aae0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08aac0;
        puVar2 = DAT_26d08aae0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00bb10; Name: FUN_26d00bb10; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00bb3a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bb10(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c158 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c158), iVar1 != 0)) {
    DAT_26d08ace8 = 0;
    _DAT_26d08acc0 = param_1;
    FUN_26d0739d0(&DAT_26d15c158);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ace8;
  if (DAT_26d08ace8 == 0) {
    LOCK();
    DAT_26d08ace8 = 1;
    UNLOCK();
    DAT_26d08ace0 = DAT_26d166ab0;
    puVar2 = DAT_26d08ace0;
    do {
      DAT_26d08ace0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ace0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08acc0;
        puVar2 = DAT_26d08ace0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00bbc0; Name: FUN_26d00bbc0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00bbea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bbc0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c160 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c160), iVar1 != 0)) {
    DAT_26d08ad28 = 0;
    _DAT_26d08ad00 = param_1;
    FUN_26d0739d0(&DAT_26d15c160);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ad28;
  if (DAT_26d08ad28 == 0) {
    LOCK();
    DAT_26d08ad28 = 1;
    UNLOCK();
    DAT_26d08ad20 = DAT_26d166ab0;
    puVar2 = DAT_26d08ad20;
    do {
      DAT_26d08ad20 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ad20 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ad00;
        puVar2 = DAT_26d08ad20;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00bc70; Name: FUN_26d00bc70; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00bc9a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bc70(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c168 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c168), iVar1 != 0)) {
    DAT_26d08ad68 = 0;
    _DAT_26d08ad40 = param_1;
    FUN_26d0739d0(&DAT_26d15c168);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ad68;
  if (DAT_26d08ad68 == 0) {
    LOCK();
    DAT_26d08ad68 = 1;
    UNLOCK();
    DAT_26d08ad60 = DAT_26d166ab0;
    puVar2 = DAT_26d08ad60;
    do {
      DAT_26d08ad60 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ad60 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ad40;
        puVar2 = DAT_26d08ad60;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00bd20; Name: FUN_26d00bd20; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00bd4a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bd20(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c180 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c180), iVar1 != 0)) {
    DAT_26d08ae28 = 0;
    _DAT_26d08ae00 = param_1;
    FUN_26d0739d0(&DAT_26d15c180);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ae28;
  if (DAT_26d08ae28 == 0) {
    LOCK();
    DAT_26d08ae28 = 1;
    UNLOCK();
    DAT_26d08ae20 = DAT_26d166ab0;
    puVar2 = DAT_26d08ae20;
    do {
      DAT_26d08ae20 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ae20 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ae00;
        puVar2 = DAT_26d08ae20;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00bdd0; Name: FUN_26d00bdd0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00bdfa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bdd0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c188 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c188), iVar1 != 0)) {
    DAT_26d08ae68 = 0;
    _DAT_26d08ae40 = param_1;
    FUN_26d0739d0(&DAT_26d15c188);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ae68;
  if (DAT_26d08ae68 == 0) {
    LOCK();
    DAT_26d08ae68 = 1;
    UNLOCK();
    DAT_26d08ae60 = DAT_26d166ab0;
    puVar2 = DAT_26d08ae60;
    do {
      DAT_26d08ae60 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ae60 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ae40;
        puVar2 = DAT_26d08ae60;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00be80; Name: FUN_26d00be80; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00beaa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00be80(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c190 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c190), iVar1 != 0)) {
    DAT_26d08aea8 = 0;
    _DAT_26d08ae80 = param_1;
    FUN_26d0739d0(&DAT_26d15c190);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aea8;
  if (DAT_26d08aea8 == 0) {
    LOCK();
    DAT_26d08aea8 = 1;
    UNLOCK();
    DAT_26d08aea0 = DAT_26d166ab0;
    puVar2 = DAT_26d08aea0;
    do {
      DAT_26d08aea0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aea0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ae80;
        puVar2 = DAT_26d08aea0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00bf30; Name: FUN_26d00bf30; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00bf5a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bf30(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c198 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c198), iVar1 != 0)) {
    DAT_26d08aee8 = 0;
    _DAT_26d08aec0 = param_1;
    FUN_26d0739d0(&DAT_26d15c198);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08aee8;
  if (DAT_26d08aee8 == 0) {
    LOCK();
    DAT_26d08aee8 = 1;
    UNLOCK();
    DAT_26d08aee0 = DAT_26d166ab0;
    puVar2 = DAT_26d08aee0;
    do {
      DAT_26d08aee0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08aee0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08aec0;
        puVar2 = DAT_26d08aee0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}

