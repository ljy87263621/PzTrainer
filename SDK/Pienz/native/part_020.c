/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d06e2c0; Name: FUN_26d06e2c0; Status: ok */

void FUN_26d06e2c0(longlong *param_1,undefined2 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    if (*(longlong *)(param_2 + 0x50) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d06e335;
LAB_26d06e2fb:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x50) = 0;
      goto LAB_26d06e312;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x54) == 0) goto LAB_26d06e335;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d06e335;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
    if (*(longlong *)(param_2 + 0x50) != 0) goto LAB_26d06e2fb;
LAB_26d06e312:
    plVar1 = *(longlong **)(param_2 + 0x54);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x54) = 0;
  }
LAB_26d06e335:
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


/* Address: 26d06e550; Name: FUN_26d06e550; Status: ok */

void FUN_26d06e550(undefined8 param_1,undefined1 *param_2)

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
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06e680; Name: FUN_26d06e680; Status: ok */

void FUN_26d06e680(undefined8 param_1,undefined2 *param_2)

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


/* Address: 26d06e750; Name: FUN_26d06e750; Status: ok */

void FUN_26d06e750(longlong *param_1,undefined1 *param_2)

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
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d06e990; Name: FUN_26d06e990; Status: ok */

void FUN_26d06e990(undefined8 param_1,undefined4 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d084560;
    local_30 = (longlong)param_2 + 2;
    local_40 = 3;
    local_28 = PTR_PTR_26d0901c8;
    local_20 = (longlong)param_2 + 3;
    local_18 = PTR_PTR_26d0901d0;
    local_10 = param_2 + 1;
    local_48 = &local_38;
    FUN_26d015ae0(&local_48);
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1a) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06ea40; Name: FUN_26d06ea40; Status: ok */

void FUN_26d06ea40(longlong *param_1,longlong param_2)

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
      if (param_1 == (longlong *)0x0) goto LAB_26d06eaac;
LAB_26d06ea7b:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x10) = 0;
      goto LAB_26d06ea8f;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x18) == 0) goto LAB_26d06eaac;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d06eaac;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
    if (*(longlong *)(param_2 + 0x10) != 0) goto LAB_26d06ea7b;
LAB_26d06ea8f:
    plVar1 = *(longlong **)(param_2 + 0x18);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
LAB_26d06eaac:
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
  FUN_26cff6cf0(param_2,0);
  return;
}


/* Address: 26d06ec00; Name: FUN_26d06ec00; Status: ok */

void FUN_26d06ec00(longlong *param_1,longlong param_2)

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
      if (param_1 == (longlong *)0x0) goto LAB_26d06eceb;
LAB_26d06ecb1:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x2b8) = 0;
      goto LAB_26d06ecc8;
    }
    if ((*(longlong *)(param_2 + 0x2c0) == 0) || (!bVar2)) goto LAB_26d06eceb;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d06eceb;
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x2b0) = 0;
    if (*(longlong *)(param_2 + 0x2b8) != 0) goto LAB_26d06ecb1;
LAB_26d06ecc8:
    if (*(longlong *)(param_2 + 0x2c0) == 0) goto LAB_26d06eceb;
  }
  (**(code **)(*param_1 + 0xb0))(param_1);
  *(undefined8 *)(param_2 + 0x2c0) = 0;
LAB_26d06eceb:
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
  FUN_26cff7120(param_2,0);
  return;
}


/* Address: 26d06eef0; Name: FUN_26d06eef0; Status: ok */

void FUN_26d06eef0(longlong *param_1,longlong param_2)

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
      if (param_1 == (longlong *)0x0) goto LAB_26d06ef59;
LAB_26d06ef28:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x20) = 0;
      goto LAB_26d06ef3c;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x28) == 0) goto LAB_26d06ef59;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d06ef59;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x18) = 0;
    if (*(longlong *)(param_2 + 0x20) != 0) goto LAB_26d06ef28;
LAB_26d06ef3c:
    plVar1 = *(longlong **)(param_2 + 0x28);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
LAB_26d06ef59:
  if (((*(char *)(param_2 + 2) == '\0') && (*(char *)(param_2 + 3) == '\0')) &&
     (*(char *)(param_2 + 4) == '\0')) {
    FUN_26cff7540(param_2,0);
    return;
  }
  local_50 = 3;
  local_48 = PTR_PTR_26d090148;
  local_40 = param_2 + 2;
  local_38 = PTR_PTR_26d0901a8;
  local_30 = param_2 + 3;
  local_28 = &PTR_DAT_26d084de0;
  local_20 = param_2 + 4;
  local_58 = &local_48;
  FUN_26d015ae0(&local_58);
  FUN_26cff7540(param_2,0);
  return;
}


/* Address: 26d06f030; Name: FUN_26d06f030; Status: ok */

void FUN_26d06f030(longlong *param_1,undefined2 *param_2)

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


/* Address: 26d06f140; Name: FUN_26d06f140; Status: ok */

void FUN_26d06f140(undefined8 param_1,undefined2 *param_2)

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


/* Address: 26d06f3c0; Name: FUN_26d06f3c0; Status: ok */

void FUN_26d06f3c0(longlong *param_1,undefined2 *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_2 + 4) == 0) {
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x30) == 0) goto LAB_26d06f410;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d06f410;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
    plVar1 = *(longlong **)(param_2 + 0x30);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
LAB_26d06f410:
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
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x18) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x20) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x28) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06f540; Name: FUN_26d06f540; Status: ok */

void FUN_26d06f540(undefined8 param_1,undefined8 *param_2)

{
  undefined **local_78;
  undefined8 local_70;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)((longlong)param_2 + 4) != '\0')) ||
     (((*(char *)((longlong)param_2 + 5) != '\0' || (*(char *)((longlong)param_2 + 6) != '\0')) ||
      (*(char *)((longlong)param_2 + 7) != '\0')))) {
    local_70 = 6;
    local_68 = PTR_PTR_26d0901b8;
    local_60 = (longlong)param_2 + 2;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = (longlong)param_2 + 3;
    local_48 = &PTR_DAT_26d0835e0;
    local_40 = (longlong)param_2 + 4;
    local_38 = &PTR_DAT_26d083c20;
    local_30 = (longlong)param_2 + 5;
    local_28 = &PTR_DAT_26d0838e0;
    local_20 = (longlong)param_2 + 6;
    local_18 = &PTR_DAT_26d083ce0;
    local_10 = (longlong)param_2 + 7;
    local_78 = &local_68;
    FUN_26d015ae0(&local_78);
  }
  *param_2 = 0;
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
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  *(undefined1 (*) [16])(param_2 + 0x11) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06f660; Name: FUN_26d06f660; Status: ok */

void FUN_26d06f660(longlong *param_1,undefined1 *param_2)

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
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06f890; Name: FUN_26d06f890; Status: ok */

void FUN_26d06f890(longlong *param_1,undefined2 *param_2)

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


/* Address: 26d06f9f0; Name: FUN_26d06f9f0; Status: ok */

void FUN_26d06f9f0(undefined8 param_1)

{
  FUN_26d00cc40();
  FUN_26cff6560(param_1,0);
  return;
}


/* Address: 26d06fa10; Name: thunk_FUN_26d013290; Status: ok */

void thunk_FUN_26d013290(undefined2 *param_1)

{
  undefined ***pppuStack_58;
  undefined8 uStack_50;
  undefined **ppuStack_48;
  undefined2 *puStack_40;
  undefined *puStack_38;
  longlong lStack_30;
  undefined **ppuStack_28;
  undefined2 *puStack_20;
  undefined **ppuStack_18;
  longlong lStack_10;
  
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) || (*(char *)((longlong)param_1 + 5) != '\0')) {
    ppuStack_48 = &PTR_DAT_26d084520;
    puStack_40 = param_1 + 1;
    uStack_50 = 4;
    puStack_38 = PTR_PTR_26d090160;
    lStack_30 = (longlong)param_1 + 3;
    ppuStack_28 = &PTR_DAT_26d083c60;
    puStack_20 = param_1 + 2;
    ppuStack_18 = &PTR_DAT_26d084a20;
    lStack_10 = (longlong)param_1 + 5;
    pppuStack_58 = &ppuStack_48;
    FUN_26d015ae0(&pppuStack_58);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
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
  return;
}


/* Address: 26d06fa20; Name: FUN_26d06fa20; Status: ok */

void FUN_26d06fa20(longlong param_1)

{
  undefined ***local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined **local_88;
  longlong local_80;
  undefined **local_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined **local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined1 (*) [16])(param_1 + 0x90) = (undefined1  [16])0x0;
  if (((((*(char *)(param_1 + 2) != '\0') || (*(char *)(param_1 + 3) != '\0')) ||
       (*(char *)(param_1 + 4) != '\0')) ||
      ((((*(char *)(param_1 + 5) != '\0' || (*(char *)(param_1 + 6) != '\0')) ||
        ((*(char *)(param_1 + 7) != '\0' ||
         ((*(char *)(param_1 + 8) != '\0' || (*(char *)(param_1 + 9) != '\0')))))) ||
       (*(char *)(param_1 + 0xb) != '\0')))) ||
     (((*(char *)(param_1 + 0xc) != '\0' || (*(char *)(param_1 + 0xd) != '\0')) ||
      (*(char *)(param_1 + 0xe) != '\0')))) {
    local_c8 = &PTR_DAT_26d0846a0;
    local_c0 = param_1 + 2;
    local_b8 = &PTR_DAT_26d083e60;
    local_b0 = param_1 + 3;
    local_a8 = &PTR_DAT_26d084f20;
    local_a0 = param_1 + 4;
    local_98 = &PTR_DAT_26d084460;
    local_90 = param_1 + 5;
    local_88 = &PTR_DAT_26d083fa0;
    local_80 = param_1 + 6;
    local_78 = &PTR_DAT_26d0846e0;
    local_70 = param_1 + 7;
    local_68 = &PTR_DAT_26d084160;
    local_60 = param_1 + 8;
    local_58 = &PTR_DAT_26d0848a0;
    local_50 = param_1 + 9;
    local_48 = &PTR_DAT_26d0841a0;
    local_40 = param_1 + 0xb;
    local_38 = &PTR_DAT_26d084720;
    local_30 = param_1 + 0xc;
    local_28 = &PTR_DAT_26d084320;
    local_20 = param_1 + 0xd;
    local_18 = &PTR_DAT_26d0850e0;
    local_10 = param_1 + 0xe;
    local_d8 = &local_c8;
    local_d0 = 0xc;
    FUN_26d015ae0(&local_d8);
  }
  FUN_26cff6b60(param_1,0);
  return;
}


/* Address: 26d06fc10; Name: FUN_26d06fc10; Status: ok */

void FUN_26d06fc10(undefined4 *param_1)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
     (*(char *)(param_1 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d084c20;
    local_30 = (longlong)param_1 + 2;
    local_40 = 3;
    local_28 = PTR_PTR_26d0901f8;
    local_20 = (longlong)param_1 + 3;
    local_18 = &PTR_DAT_26d083d20;
    local_10 = param_1 + 1;
    local_48 = &local_38;
    FUN_26d015ae0(&local_48);
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06fcc0; Name: FUN_26d06fcc0; Status: ok */

void FUN_26d06fcc0(undefined4 *param_1)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d0901d0;
    local_20 = (longlong)param_1 + 2;
    local_18 = PTR_PTR_26d0901b0;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xe) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06fd40; Name: FUN_26d06fd40; Status: ok */

void FUN_26d06fd40(undefined4 *param_1)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
     (*(char *)(param_1 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d0841e0;
    local_30 = (longlong)param_1 + 2;
    local_28 = &PTR_DAT_26d0844a0;
    local_20 = (longlong)param_1 + 3;
    local_18 = &PTR_DAT_26d085220;
    local_10 = param_1 + 1;
    local_48 = &local_38;
    local_40 = 3;
    FUN_26d015ae0(&local_48);
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xe) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06fdf0; Name: FUN_26d06fdf0; Status: ok */

void FUN_26d06fdf0(undefined4 *param_1)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
     (*(char *)(param_1 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d085420;
    local_30 = (longlong)param_1 + 2;
    local_28 = &PTR_DAT_26d0835a0;
    local_20 = (longlong)param_1 + 3;
    local_18 = &PTR_DAT_26d083320;
    local_10 = param_1 + 1;
    local_48 = &local_38;
    local_40 = 3;
    FUN_26d015ae0(&local_48);
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1a) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06fea0; Name: FUN_26d06fea0; Status: ok */

void FUN_26d06fea0(undefined2 *param_1)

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
  
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) || (*(char *)((longlong)param_1 + 5) != '\0')) {
    local_48 = &PTR_DAT_26d084260;
    local_40 = param_1 + 1;
    local_38 = &PTR_DAT_26d083fe0;
    local_30 = (longlong)param_1 + 3;
    local_28 = &PTR_DAT_26d083ae0;
    local_20 = param_1 + 2;
    local_18 = &PTR_DAT_26d084920;
    local_10 = (longlong)param_1 + 5;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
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
  *(undefined1 (*) [16])(param_1 + 0x44) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06ff80; Name: FUN_26d06ff80; Status: ok */

void FUN_26d06ff80(undefined4 *param_1)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d090160;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d0842e0;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x12) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x16) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x1a) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d070010; Name: FUN_26d070010; Status: ok */

void FUN_26d070010(undefined1 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 8) = 0;
  puVar1 = PTR_DAT_26d090130;
  if (param_1[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    param_1[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d070350; Name: FUN_26d070350; Status: ok */

void FUN_26d070350(undefined2 *param_1)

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
  
  *(undefined8 *)(param_1 + 4) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)(param_1 + 8) != '\0')) ||
      (*(char *)((longlong)param_1 + 0x11) != '\0')) || (*(char *)(param_1 + 0x3c) != '\0')) {
    local_40 = param_1 + 1;
    local_48 = &PTR_DAT_26d0847a0;
    local_38 = PTR_PTR_26d090188;
    local_30 = param_1 + 8;
    local_28 = &PTR_DAT_26d083ba0;
    local_20 = (longlong)param_1 + 0x11;
    local_10 = param_1 + 0x3c;
    local_18 = &PTR_DAT_26d0847a0;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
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
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  return;
}


/* Address: 26d070440; Name: FUN_26d070440; Status: ok */

void FUN_26d070440(undefined4 *param_1)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d0901f8;
    local_20 = (longlong)param_1 + 2;
    local_18 = PTR_PTR_26d090210;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x12) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0704d0; Name: FUN_26d0704d0; Status: ok */

void FUN_26d0704d0(undefined1 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083da8 = *(longlong *)PTR_DAT_26d083da8 + -1;
    param_1[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


/* Address: 26d070610; Name: FUN_26d070610; Status: ok */

void FUN_26d070610(undefined2 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined1 (*) [16])(param_1 + 0x50) = (undefined1  [16])0x0;
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d0839a8 = *(longlong *)PTR_DAT_26d0839a8 + -1;
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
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
  return;
}


/* Address: 26d070800; Name: FUN_26d070800; Status: ok */

void FUN_26d070800(undefined1 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083aa8 = *(longlong *)PTR_DAT_26d083aa8 + -1;
    param_1[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d070920; Name: FUN_26d070920; Status: ok */

void FUN_26d070920(undefined2 *param_1)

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
  
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) || (*(char *)((longlong)param_1 + 5) != '\0')) {
    local_50 = 4;
    local_48 = PTR_PTR_26d0901d0;
    local_40 = param_1 + 1;
    local_38 = PTR_PTR_26d090210;
    local_30 = (longlong)param_1 + 3;
    local_28 = &PTR_DAT_26d084fa0;
    local_20 = param_1 + 2;
    local_18 = &PTR_DAT_26d084ce0;
    local_10 = (longlong)param_1 + 5;
    local_58 = &local_48;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


/* Address: 26d0709f0; Name: FUN_26d0709f0; Status: ok */

void FUN_26d0709f0(undefined1 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 8) = 0;
  puVar1 = PTR_DAT_26d090130;
  if (param_1[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    param_1[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


/* Address: 26d070bb0; Name: FUN_26d070bb0; Status: ok */

void FUN_26d070bb0(undefined4 *param_1)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
     (*(char *)(param_1 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d084560;
    local_30 = (longlong)param_1 + 2;
    local_40 = 3;
    local_28 = PTR_PTR_26d0901c8;
    local_20 = (longlong)param_1 + 3;
    local_18 = PTR_PTR_26d0901d0;
    local_10 = param_1 + 1;
    local_48 = &local_38;
    FUN_26d015ae0(&local_48);
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1a) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d070c60; Name: FUN_26d070c60; Status: ok */

void FUN_26d070c60(longlong param_1)

{
  undefined ***local_88;
  undefined8 local_80;
  undefined **local_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined *local_48;
  longlong local_40;
  undefined *local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  if ((((*(char *)(param_1 + 0x20) != '\0') || (*(char *)(param_1 + 0x21) != '\0')) ||
      (*(char *)(param_1 + 0x22) != '\0')) ||
     (((*(char *)(param_1 + 0x23) != '\0' || (*(char *)(param_1 + 0x24) != '\0')) ||
      ((*(char *)(param_1 + 0x25) != '\0' || (*(char *)(param_1 + 0x26) != '\0')))))) {
    local_78 = &PTR_DAT_26d0843e0;
    local_70 = param_1 + 0x20;
    local_68 = &PTR_DAT_26d084220;
    local_60 = param_1 + 0x21;
    local_80 = 7;
    local_58 = PTR_PTR_26d0901e0;
    local_50 = param_1 + 0x22;
    local_48 = PTR_PTR_26d0901d0;
    local_40 = param_1 + 0x23;
    local_38 = PTR_PTR_26d090170;
    local_30 = param_1 + 0x24;
    local_28 = PTR_PTR_26d0901e8;
    local_20 = param_1 + 0x25;
    local_18 = &PTR_DAT_26d0840e0;
    local_10 = param_1 + 0x26;
    local_88 = &local_78;
    FUN_26d015ae0(&local_88);
  }
  FUN_26cff6cf0(param_1,0);
  return;
}


/* Address: 26d070da0; Name: FUN_26d070da0; Status: ok */

void FUN_26d070da0(longlong param_1)

{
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
  undefined **local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined1 (*) [16])(param_1 + 0x2b0) = (undefined1  [16])0x0;
  if ((((((*(char *)(param_1 + 2) != '\0') || (*(char *)(param_1 + 0x108) != '\0')) ||
        (*(char *)(param_1 + 0x120) != '\0')) ||
       ((*(char *)(param_1 + 0x168) != '\0' || (*(char *)(param_1 + 400) != '\0')))) ||
      ((*(char *)(param_1 + 0x1d8) != '\0' ||
       ((*(char *)(param_1 + 0x200) != '\0' || (*(char *)(param_1 + 0x218) != '\0')))))) ||
     ((*(char *)(param_1 + 0x240) != '\0' || (*(char *)(param_1 + 600) != '\0')))) {
    local_b0 = 10;
    local_a8 = PTR_PTR_26d0901d0;
    local_a0 = param_1 + 2;
    local_98 = &PTR_DAT_26d084de0;
    local_90 = param_1 + 0x108;
    local_88 = &PTR_DAT_26d084060;
    local_80 = param_1 + 0x120;
    local_78 = &PTR_DAT_26d083e20;
    local_70 = param_1 + 0x168;
    local_68 = &PTR_DAT_26d083f60;
    local_60 = param_1 + 400;
    local_58 = PTR_PTR_26d090160;
    local_50 = param_1 + 0x1d8;
    local_48 = &PTR_DAT_26d084360;
    local_40 = param_1 + 0x200;
    local_38 = &PTR_DAT_26d085320;
    local_30 = param_1 + 0x218;
    local_28 = PTR_PTR_26d0901b8;
    local_20 = param_1 + 0x240;
    local_18 = PTR_PTR_26d090188;
    local_10 = param_1 + 600;
    local_b8 = &local_a8;
    FUN_26d015ae0(&local_b8);
  }
  FUN_26cff7120(param_1,0);
  return;
}


/* Address: 26d070fb0; Name: FUN_26d070fb0; Status: ok */

void FUN_26d070fb0(longlong param_1)

{
  undefined **local_48;
  undefined8 local_40;
  undefined *local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined1 (*) [16])(param_1 + 0x18) = (undefined1  [16])0x0;
  if (((*(char *)(param_1 + 2) == '\0') && (*(char *)(param_1 + 3) == '\0')) &&
     (*(char *)(param_1 + 4) == '\0')) {
    FUN_26cff7540(param_1,0);
    return;
  }
  local_40 = 3;
  local_38 = PTR_PTR_26d090148;
  local_30 = param_1 + 2;
  local_28 = PTR_PTR_26d0901a8;
  local_20 = param_1 + 3;
  local_18 = &PTR_DAT_26d084de0;
  local_10 = param_1 + 4;
  local_48 = &local_38;
  FUN_26d015ae0(&local_48);
  FUN_26cff7540(param_1,0);
  return;
}


/* Address: 26d071060; Name: FUN_26d071060; Status: ok */

void FUN_26d071060(undefined2 *param_1)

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
  
  *(undefined8 *)(param_1 + 4) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) ||
     ((*(char *)((longlong)param_1 + 5) != '\0' || (*(char *)(param_1 + 3) != '\0')))) {
    local_58 = &PTR_DAT_26d0852e0;
    local_50 = param_1 + 1;
    local_48 = &PTR_DAT_26d0853a0;
    local_40 = (longlong)param_1 + 3;
    local_38 = &PTR_DAT_26d084da0;
    local_30 = param_1 + 2;
    local_28 = &PTR_DAT_26d0845a0;
    local_20 = (longlong)param_1 + 5;
    local_18 = &PTR_DAT_26d084a60;
    local_10 = param_1 + 3;
    local_68 = &local_58;
    local_60 = 5;
    FUN_26d015ae0(&local_68);
  }
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


/* Address: 26d071160; Name: FUN_26d071160; Status: ok */

void FUN_26d071160(undefined2 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x14) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x1c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x24) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x2c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x34) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x3c) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x44) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0713d0; Name: FUN_26d0713d0; Status: ok */

void FUN_26d0713d0(undefined2 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d0838a8 = *(longlong *)PTR_DAT_26d0838a8 + -1;
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x18) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x20) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x28) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0714f0; Name: FUN_26d0714f0; Status: ok */

void FUN_26d0714f0(undefined8 *param_1)

{
  undefined **local_78;
  undefined8 local_70;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)((longlong)param_1 + 4) != '\0')) ||
     (((*(char *)((longlong)param_1 + 5) != '\0' || (*(char *)((longlong)param_1 + 6) != '\0')) ||
      (*(char *)((longlong)param_1 + 7) != '\0')))) {
    local_70 = 6;
    local_68 = PTR_PTR_26d0901b8;
    local_60 = (longlong)param_1 + 2;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = (longlong)param_1 + 3;
    local_48 = &PTR_DAT_26d0835e0;
    local_40 = (longlong)param_1 + 4;
    local_38 = &PTR_DAT_26d083c20;
    local_30 = (longlong)param_1 + 5;
    local_28 = &PTR_DAT_26d0838e0;
    local_20 = (longlong)param_1 + 6;
    local_18 = &PTR_DAT_26d083ce0;
    local_10 = (longlong)param_1 + 7;
    local_78 = &local_68;
    FUN_26d015ae0(&local_78);
  }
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
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 (*) [16])(param_1 + 0x11) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d071610; Name: FUN_26d071610; Status: ok */

void FUN_26d071610(undefined1 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 8) = 0;
  puVar1 = PTR_DAT_26d090130;
  if (param_1[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d0842a8 = *(longlong *)PTR_DAT_26d0842a8 + -1;
    param_1[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0717c0; Name: FUN_26d0717c0; Status: ok */

void FUN_26d0717c0(undefined2 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  *(undefined8 *)(param_1 + 4) = 0;
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 100) = 0;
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
  return;
}


/* Address: 26d0718f0; Name: FUN_26d0718f0; Status: ok */

void FUN_26d0718f0(undefined8 param_1,undefined8 *param_2)

{
  undefined **local_78;
  undefined8 local_70;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined *local_48;
  longlong local_40;
  undefined *local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)((longlong)param_2 + 4) != '\0')) ||
     (((*(char *)((longlong)param_2 + 5) != '\0' || (*(char *)((longlong)param_2 + 6) != '\0')) ||
      (*(char *)((longlong)param_2 + 7) != '\0')))) {
    local_70 = 6;
    local_68 = PTR_PTR_26d0901b8;
    local_60 = (longlong)param_2 + 2;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = (longlong)param_2 + 3;
    local_48 = PTR_PTR_26d090148;
    local_40 = (longlong)param_2 + 4;
    local_38 = PTR_PTR_26d090170;
    local_30 = (longlong)param_2 + 5;
    local_28 = PTR_PTR_26d090138;
    local_20 = (longlong)param_2 + 6;
    local_18 = PTR_PTR_26d090168;
    local_10 = (longlong)param_2 + 7;
    local_78 = &local_68;
    FUN_26d015ae0(&local_78);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined1 (*) [16])(param_2 + 9) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d071a10; Name: FUN_26d071a10; Status: ok */

void FUN_26d071a10(undefined8 *param_1)

{
  undefined **local_78;
  undefined8 local_70;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  longlong local_50;
  undefined *local_48;
  longlong local_40;
  undefined *local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)((longlong)param_1 + 4) != '\0')) ||
     (((*(char *)((longlong)param_1 + 5) != '\0' || (*(char *)((longlong)param_1 + 6) != '\0')) ||
      (*(char *)((longlong)param_1 + 7) != '\0')))) {
    local_70 = 6;
    local_68 = PTR_PTR_26d0901b8;
    local_60 = (longlong)param_1 + 2;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = (longlong)param_1 + 3;
    local_48 = PTR_PTR_26d090148;
    local_40 = (longlong)param_1 + 4;
    local_38 = PTR_PTR_26d090170;
    local_30 = (longlong)param_1 + 5;
    local_28 = PTR_PTR_26d090138;
    local_20 = (longlong)param_1 + 6;
    local_18 = PTR_PTR_26d090168;
    local_10 = (longlong)param_1 + 7;
    local_78 = &local_68;
    FUN_26d015ae0(&local_78);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 (*) [16])(param_1 + 9) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d071b30; Name: FUN_26d071b30; Status: ok */

void FUN_26d071b30(longlong *param_1,undefined1 *param_2)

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
    **(longlong **)(PTR_PTR_26d0901b8 + 8) = **(longlong **)(PTR_PTR_26d0901b8 + 8) + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d071c50; Name: thunk_FUN_26d013480; Status: ok */

void thunk_FUN_26d013480(undefined2 *param_1)

{
  undefined **ppuStack_68;
  undefined8 uStack_60;
  undefined *puStack_58;
  undefined2 *puStack_50;
  undefined *puStack_48;
  undefined2 *puStack_40;
  undefined *puStack_38;
  longlong lStack_30;
  undefined *puStack_28;
  undefined2 *puStack_20;
  undefined **ppuStack_18;
  longlong lStack_10;
  
  *(undefined8 *)(param_1 + 4) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)(param_1 + 8) != '\0')) ||
      (*(char *)((longlong)param_1 + 0x11) != '\0')) ||
     ((*(char *)(param_1 + 9) != '\0' || (*(char *)((longlong)param_1 + 0x13) != '\0')))) {
    uStack_60 = 5;
    puStack_58 = PTR_PTR_26d0901d0;
    puStack_50 = param_1 + 1;
    puStack_48 = PTR_PTR_26d090170;
    puStack_40 = param_1 + 8;
    puStack_38 = PTR_PTR_26d0901e8;
    lStack_30 = (longlong)param_1 + 0x11;
    puStack_28 = PTR_PTR_26d0901c0;
    puStack_20 = param_1 + 9;
    ppuStack_18 = &PTR_DAT_26d085020;
    lStack_10 = (longlong)param_1 + 0x13;
    ppuStack_68 = &puStack_58;
    FUN_26d015ae0(&ppuStack_68);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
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
  return;
}


/* Address: 26d071c60; Name: FUN_26d071c60; Status: ok */

void FUN_26d071c60(undefined8 param_1,undefined1 *param_2)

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
    **(longlong **)(PTR_PTR_26d090188 + 8) = **(longlong **)(PTR_PTR_26d090188 + 8) + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d072060; Name: FUN_26d072060; Status: ok */

void FUN_26d072060(undefined4 *param_1)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d083660;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d084660;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xe) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0720e0; Name: FUN_26d0720e0; Status: ok */

void FUN_26d0720e0(undefined8 param_1,undefined4 *param_2)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d0832a0;
    local_20 = (longlong)param_2 + 2;
    local_18 = &PTR_DAT_26d0839e0;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  return;
}


/* Address: 26d072160; Name: FUN_26d072160; Status: ok */

void FUN_26d072160(undefined4 *param_1)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d0832a0;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d0839e0;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}


/* Address: 26d0721e0; Name: FUN_26d0721e0; Status: ok */

void FUN_26d0721e0(undefined8 param_1,undefined4 *param_2)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d0837e0;
    local_20 = (longlong)param_2 + 2;
    local_18 = &PTR_DAT_26d083b20;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x12) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d072270; Name: FUN_26d072270; Status: ok */

void FUN_26d072270(undefined4 *param_1)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d0837e0;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d083b20;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0x12) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d072300; Name: FUN_26d072300; Status: ok */

void FUN_26d072300(undefined8 param_1,undefined2 *param_2)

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
    local_48 = &PTR_DAT_26d0836a0;
    local_40 = param_2 + 1;
    local_38 = &PTR_DAT_26d0836e0;
    local_30 = (longlong)param_2 + 3;
    local_28 = &PTR_DAT_26d083260;
    local_20 = param_2 + 2;
    local_18 = &PTR_DAT_26d083820;
    local_10 = (longlong)param_2 + 5;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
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
  return;
}


/* Address: 26d0723d0; Name: FUN_26d0723d0; Status: ok */

void FUN_26d0723d0(undefined2 *param_1)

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
  
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) || (*(char *)((longlong)param_1 + 5) != '\0')) {
    local_48 = &PTR_DAT_26d0836a0;
    local_40 = param_1 + 1;
    local_38 = &PTR_DAT_26d0836e0;
    local_30 = (longlong)param_1 + 3;
    local_28 = &PTR_DAT_26d083260;
    local_20 = param_1 + 2;
    local_18 = &PTR_DAT_26d083820;
    local_10 = (longlong)param_1 + 5;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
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
  return;
}


/* Address: 26d0724a0; Name: FUN_26d0724a0; Status: ok */

void FUN_26d0724a0(undefined8 param_1,undefined2 *param_2)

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
    *(longlong *)PTR_DAT_26d0843a8 = *(longlong *)PTR_DAT_26d0843a8 + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d072730; Name: FUN_26d072730; Status: ok */

void FUN_26d072730(undefined4 *param_1)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d090158;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d0837a0;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}


/* Address: 26d0727b0; Name: FUN_26d0727b0; Status: ok */

void FUN_26d0727b0(longlong *param_1,undefined2 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 0x1c) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x1c) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 1) != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083b68 = *(longlong *)PTR_DAT_26d083b68 + -1;
    *(undefined1 *)(param_2 + 1) = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 (*) [16])(param_2 + 0x14) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d0729d0; Name: FUN_26d0729d0; Status: ok */

void FUN_26d0729d0(undefined2 *param_1)

{
  undefined **local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined2 *local_40;
  undefined *local_38;
  longlong local_30;
  undefined *local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 0xc) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) || (*(char *)((longlong)param_1 + 5) != '\0')) {
    local_50 = 4;
    local_48 = PTR_PTR_26d0901a0;
    local_40 = param_1 + 1;
    local_38 = PTR_PTR_26d090148;
    local_30 = (longlong)param_1 + 3;
    local_28 = PTR_PTR_26d090190;
    local_20 = param_1 + 2;
    local_18 = &PTR_DAT_26d0833a0;
    local_10 = (longlong)param_1 + 5;
    local_58 = &local_48;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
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
  *(undefined1 (*) [16])(param_1 + 0x34) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d072ac0; Name: FUN_26d072ac0; Status: ok */

void FUN_26d072ac0(longlong *param_1,undefined4 *param_2)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 2) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 2) = 0;
  }
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d084960;
    local_20 = (longlong)param_2 + 2;
    local_18 = &PTR_DAT_26d083420;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}


/* Address: 26d072b70; Name: FUN_26d072b70; Status: ok */

void FUN_26d072b70(undefined4 *param_1)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 2) = 0;
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d084960;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d083420;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


/* Address: 26d072c10; Name: FUN_26d072c10; Status: ok */

void FUN_26d072c10(longlong *param_1,undefined4 *param_2)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 2) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 2) = 0;
  }
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d084960;
    local_20 = (longlong)param_2 + 2;
    local_18 = &PTR_DAT_26d083420;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *(undefined8 *)(param_2 + 10) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  return;
}


/* Address: 26d072cb0; Name: FUN_26d072cb0; Status: ok */

void FUN_26d072cb0(undefined4 *param_1)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 2) = 0;
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d084960;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d083420;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *(undefined8 *)(param_1 + 10) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}


/* Address: 26d072d40; Name: FUN_26d072d40; Status: ok */

void FUN_26d072d40(longlong *param_1,undefined4 *param_2)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 2) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 2) = 0;
  }
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d083f20;
    local_20 = (longlong)param_2 + 2;
    local_18 = &PTR_DAT_26d083420;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}


/* Address: 26d072df0; Name: FUN_26d072df0; Status: ok */

void FUN_26d072df0(undefined4 *param_1)

{
  undefined ***local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 2) = 0;
  if ((*(char *)((longlong)param_1 + 2) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) {
    local_28 = &PTR_DAT_26d083f20;
    local_20 = (longlong)param_1 + 2;
    local_18 = &PTR_DAT_26d083420;
    local_10 = (longlong)param_1 + 3;
    local_38 = &local_28;
    local_30 = 2;
    FUN_26d015ae0(&local_38);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


/* Address: 26d072e80; Name: FUN_26d072e80; Status: ok */

void FUN_26d072e80(undefined8 *param_1,char *param_2,char param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  longlong lVar3;
  size_t sVar4;
  undefined8 *puVar5;
  char *_Str;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined *local_70;
  size_t local_68;
  char *local_60;
  undefined8 local_58;
  undefined *local_50;
  size_t local_48;
  char *local_40;
  undefined8 local_38;
  undefined *local_30;
  
  lVar3 = FUN_26d062470();
  if ((DAT_26d161a08 == 0) || (1999999999 < lVar3 - DAT_26d161a08)) {
    _Str = "cleanup";
    if (param_3 != '\0') {
      _Str = "sync";
    }
    uVar1 = *(undefined8 *)*param_1;
    local_98 = (undefined8 *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    DAT_26d161a08 = lVar3;
    if (param_2 == (char *)0x0) {
      puVar5 = (undefined8 *)FUN_26d073650(0x10);
      *puVar5 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar5 + 1,"null text argument");
      puVar2 = PTR_PTR_26d090570;
      *puVar5 = PTR_DAT_26d0905a8 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar5,puVar2,FUN_26d062210);
    }
    sVar4 = strlen(param_2);
    local_48 = strlen(_Str);
    local_70 = PTR_DAT_26d090310;
    local_30 = PTR_s_failed_26d090440;
    local_a8 = &local_78;
    local_a0 = 5;
    local_78 = 0;
    local_58 = 2;
    local_50 = &DAT_26d11f3b4;
    local_38 = 7;
    local_68 = sVar4;
    local_60 = param_2;
    local_40 = _Str;
    FUN_26d01d7e0(&local_98,&local_a8);
    local_b8 = uStack_90;
    local_b0 = local_98;
    FUN_26cff1d20(uVar1,&local_b8);
    if (local_98 != &uStack_88) {
      free(local_98);
    }
  }
  return;
}


/* Address: 26d073060; Name: FUN_26d073060; Status: ok */

longlong FUN_26d073060(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  char *_Str;
  longlong *plVar2;
  char cVar3;
  size_t _Size;
  longlong lVar4;
  ulonglong *puVar5;
  size_t local_68;
  ulonglong *local_60;
  longlong local_58;
  longlong *local_50;
  ulonglong *local_48;
  size_t sStack_40;
  ulonglong uStack_38;
  undefined8 uStack_30;
  
  if (param_2 == 0) {
    return 0;
  }
  sStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  _Str = *(char **)param_1[1];
  local_48 = &uStack_38;
  if (_Str == (char *)0x0) {
LAB_26d07326b:
    uStack_38 = uStack_38 & 0xffffffffffffff00;
    sStack_40 = 0;
  }
  else {
    _Size = strlen(_Str);
    if (_Size < 0x10) {
      if (_Size != 1) {
        puVar5 = &uStack_38;
        if (_Size == 0) goto LAB_26d07326b;
        goto LAB_26d07311e;
      }
      sStack_40 = 1;
      uStack_38 = CONCAT71((int7)(uStack_38 >> 8),*_Str) & 0xffffffffffff00ff;
      puVar5 = &uStack_38;
    }
    else {
      lVar4 = (ulonglong)
              ((((uint)(_Size + 0x10) & 0xfffffff0) + (int)((longlong)(_Size + 0x10) >> 0x3f)) -
              (int)(_Size + 1)) + _Size + 1;
      local_48 = (ulonglong *)FUN_26d073360(lVar4);
      puVar5 = local_48;
      uStack_38 = lVar4 - 1;
LAB_26d07311e:
      memcpy(puVar5,_Str,_Size);
      *(char *)((longlong)local_48 + _Size) = '\0';
      puVar5 = local_48;
      sStack_40 = _Size;
    }
    puVar1 = (ulonglong *)((longlong)puVar5 + _Size);
    do {
      if ((char)*puVar5 == '/') {
        *(char *)puVar5 = '.';
      }
      puVar5 = (ulonglong *)((longlong)puVar5 + 1);
    } while (puVar5 != puVar1);
  }
  local_60 = local_48;
  local_68 = sStack_40;
  FUN_26d019ef0(&local_58,*(undefined8 *)*param_1,&local_68,"class name allocation failed");
  if (local_48 != &uStack_38) {
    free(local_48);
  }
  if (local_58 == 0) {
    return 0;
  }
  plVar2 = *(longlong **)*param_1;
  lVar4 = FUN_26d058450(plVar2,param_2,*(undefined8 *)param_1[2],local_58);
  if (lVar4 == 0) {
    FUN_26d014ed0();
  }
  else {
    cVar3 = (**(code **)(**(longlong **)*param_1 + 0x720))();
    if (cVar3 == '\0') {
      if (local_50 == (longlong *)0x0) {
        return lVar4;
      }
      goto LAB_26d07320b;
    }
    FUN_26d014ed0(*(undefined8 *)*param_1);
    (**(code **)(*plVar2 + 0xb8))(plVar2,lVar4);
    lVar4 = 0;
  }
  if (local_50 == (longlong *)0x0) {
    return 0;
  }
LAB_26d07320b:
  (**(code **)(*local_50 + 0xb8))(local_50,local_58);
  return lVar4;
}


/* Address: 26d073320; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26d073330; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26d073340; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26d073350; Name: thunk_FUN_26d073360; Status: ok */

void thunk_FUN_26d073360(size_t param_1)

{
  size_t _Size;
  void *pvVar1;
  code *pcVar2;
  undefined8 *puVar3;
  
  _Size = 1;
  if (param_1 != 0) {
    _Size = param_1;
  }
  while( true ) {
    pvVar1 = malloc(_Size);
    if (pvVar1 != (void *)0x0) {
      return;
    }
    pcVar2 = (code *)FUN_26d06b060();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  puVar3 = (undefined8 *)FUN_26d073650(8);
  *puVar3 = PTR_DAT_26d0905b8 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar3,&PTR_PTR_26d1297b0,FUN_26d067fd0);
}


/* Address: 26d073360; Name: FUN_26d073360; Status: ok */

void FUN_26d073360(size_t param_1)

{
  size_t _Size;
  void *pvVar1;
  code *pcVar2;
  undefined8 *puVar3;
  
  _Size = 1;
  if (param_1 != 0) {
    _Size = param_1;
  }
  while( true ) {
    pvVar1 = malloc(_Size);
    if (pvVar1 != (void *)0x0) {
      return;
    }
    pcVar2 = (code *)FUN_26d06b060();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  puVar3 = (undefined8 *)FUN_26d073650(8);
  *puVar3 = PTR_DAT_26d0905b8 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar3,&PTR_PTR_26d1297b0,FUN_26d067fd0);
}


/* Address: 26d0733d0; Name: FUN_26d0733d0; Status: ok */

void FUN_26d0733d0(void)

{
  FUN_26d073360();
  return;
}


/* Address: 26d0733f0; Name: FUN_26d0733f0; Status: ok */

undefined4 FUN_26d0733f0(undefined4 param_1,ulonglong *param_2)

{
  int iVar1;
  BOOL BVar2;
  HANDLE pvVar3;
  int *piVar4;
  ulonglong uVar5;
  LARGE_INTEGER local_40;
  LARGE_INTEGER local_38;
  _FILETIME local_30;
  _FILETIME local_28;
  _FILETIME local_20;
  _FILETIME local_18;
  longlong local_10;
  
  local_10 = *(longlong *)PTR_DAT_26d090670;
  switch(param_1) {
  case 0:
    (**(code **)PTR_DAT_26d0906c8)(&local_30);
    uVar5 = ((longlong)local_30 + 0xfe624e212ac18000U) / 10000000;
    *param_2 = uVar5;
    *(int *)(param_2 + 1) =
         ((int)((longlong)local_30 + 0xfe624e212ac18000U) + (int)uVar5 * -10000000) * 100;
    goto LAB_26d073490;
  case 1:
    BVar2 = QueryPerformanceFrequency(&local_40);
    if ((BVar2 == 0) || (BVar2 = QueryPerformanceCounter(&local_38), BVar2 == 0))
    goto switchD_26d073427_default;
    *param_2 = local_38.QuadPart / local_40.QuadPart;
    iVar1 = (int)(((local_38.QuadPart % local_40.QuadPart) * 1000000000 + (local_40.QuadPart >> 1))
                 / local_40.QuadPart);
    *(int *)(param_2 + 1) = iVar1;
    if (999999999 < iVar1) {
      *param_2 = local_38.QuadPart / local_40.QuadPart + 1;
      *(int *)(param_2 + 1) = iVar1 + -1000000000;
    }
    goto LAB_26d07348e;
  case 2:
    pvVar3 = GetCurrentProcess();
    iVar1 = GetProcessTimes(pvVar3,&local_30,&local_28,&local_20,&local_18);
    break;
  case 3:
    pvVar3 = GetCurrentThread();
    iVar1 = GetThreadTimes(pvVar3,&local_30,&local_28,&local_20,&local_18);
    break;
  case 4:
    GetSystemTimeAsFileTime(&local_30);
    uVar5 = (longlong)local_30 + 0xfe624e212ac18000;
    goto LAB_26d07346a;
  default:
    goto switchD_26d073427_default;
  }
  if (iVar1 == 0) {
switchD_26d073427_default:
    piVar4 = _errno();
    *piVar4 = 0x16;
    param_1 = 0xffffffff;
  }
  else {
    uVar5 = (longlong)local_18 + (longlong)local_20;
LAB_26d07346a:
    *param_2 = uVar5 / 10000000;
    *(int *)(param_2 + 1) = ((int)uVar5 + (int)(uVar5 / 10000000) * -10000000) * 100;
LAB_26d07348e:
    param_1 = 0;
  }
LAB_26d073490:
  if (local_10 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d0735f0; Name: FUN_26d0735f0; Status: ok */

void FUN_26d0735f0(void)

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = malloc(0x90);
  if (pauVar1 == (undefined1 (*) [16])0x0) {
    pauVar1 = (undefined1 (*) [16])FUN_26ceb0080(0x90);
    if (pauVar1 == (undefined1 (*) [16])0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e540();
    }
  }
  *pauVar1 = (undefined1  [16])0x0;
  pauVar1[1] = (undefined1  [16])0x0;
  pauVar1[2] = (undefined1  [16])0x0;
  pauVar1[3] = (undefined1  [16])0x0;
  pauVar1[4] = (undefined1  [16])0x0;
  pauVar1[5] = (undefined1  [16])0x0;
  pauVar1[6] = (undefined1  [16])0x0;
  pauVar1[7] = (undefined1  [16])0x0;
  pauVar1[8] = (undefined1  [16])0x0;
  return;
}


/* Address: 26d073650; Name: FUN_26d073650; Status: ok */

longlong FUN_26d073650(longlong param_1)

{
  void *pvVar1;
  uint uVar2;
  ulonglong uVar3;
  
  pvVar1 = malloc(param_1 + 0xa0U);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_26ceb0080(param_1 + 0xa0U);
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e540();
    }
  }
  *(undefined1 (*) [16])((longlong)pvVar1 + 0x60) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)pvVar1 + 0x70) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)pvVar1 + 0x80) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)pvVar1 + 0x90) = (undefined1  [16])0x0;
  uVar3 = 0;
  do {
    uVar2 = (int)uVar3 + 0x40;
    *(undefined1 (*) [16])((longlong)pvVar1 + uVar3) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)pvVar1 + uVar3 + 0x10) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)pvVar1 + uVar3 + 0x20) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)pvVar1 + uVar3 + 0x30) = (undefined1  [16])0x0;
    uVar3 = (ulonglong)uVar2;
  } while (uVar2 < 0x80);
  return (longlong)pvVar1 + 0xa0;
}


/* Address: 26d0736d0; Name: FUN_26d0736d0; Status: ok */

longlong FUN_26d0736d0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)FUN_26d073860();
  plVar1 = param_1 + -10;
  plVar2 = (longlong *)*plVar4;
  if (*param_1 + 0xb8b1aabcbcd4d500U < 2) {
    iVar3 = -(int)param_1[-5];
    if (iVar3 < 0) {
      iVar3 = (int)param_1[-5];
    }
    *(int *)(param_1 + -5) = iVar3 + 1;
    *(int *)(plVar4 + 1) = (int)plVar4[1] + -1;
    if (plVar2 != plVar1) {
      param_1[-6] = (longlong)plVar2;
      *plVar4 = (longlong)plVar1;
    }
    return param_1[-1];
  }
  if (plVar2 == (longlong *)0x0) {
    *plVar4 = (longlong)plVar1;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26d073750; Name: FUN_26d073750; Status: ok */

void FUN_26d073750(void)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  
  plVar3 = (longlong *)FUN_26d073880();
  lVar2 = *plVar3;
  if (lVar2 != 0) {
    if (1 < *(longlong *)(lVar2 + 0x50) + 0xb8b1aabcbcd4d500U) {
      *plVar3 = 0;
      FUN_26ce821c0(lVar2 + 0x50);
      return;
    }
    iVar1 = *(int *)(lVar2 + 0x28);
    if (iVar1 < 0) {
      iVar4 = iVar1 + 1;
      if (iVar4 == 0) {
        *plVar3 = *(longlong *)(lVar2 + 0x20);
      }
    }
    else {
      iVar4 = iVar1 + -1;
      if (iVar4 == 0) {
        *plVar3 = *(longlong *)(lVar2 + 0x20);
        FUN_26ce821c0(lVar2 + 0x50);
        return;
      }
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e540();
      }
    }
    *(int *)(lVar2 + 0x28) = iVar4;
  }
  return;
}


/* Address: 26d0737f0; Name: FUN_26d0737f0; Status: ok */

void FUN_26d0737f0(void *param_1)

{
  if ((param_1 < (void *)(DAT_26d15c6f8 + (longlong)DAT_26d15c6f0)) && (DAT_26d15c6f0 < param_1)) {
    FUN_26ceaff60();
    return;
  }
  free(param_1);
  return;
}


/* Address: 26d073820; Name: FUN_26d073820; Status: ok */

void FUN_26d073820(longlong param_1)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0xa0);
  if ((_Memory < (void *)(DAT_26d15c6f8 + (longlong)DAT_26d15c6f0)) && (DAT_26d15c6f0 < _Memory)) {
    FUN_26ceaff60();
    return;
  }
  free(_Memory);
  return;
}


/* Address: 26d073860; Name: FUN_26d073860; Status: ok */

longlong FUN_26d073860(void)

{
  longlong unaff_GS_OFFSET;
  
  return *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x28;
}


/* Address: 26d073880; Name: FUN_26d073880; Status: ok */

longlong FUN_26d073880(void)

{
  longlong unaff_GS_OFFSET;
  
  return *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x28;
}


/* Address: 26d0738a0; Name: FUN_26d0738a0; Status: ok */

undefined4 FUN_26d0738a0(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (*param_1 != '\0') {
    return 0;
  }
  FUN_26d07a610(&DAT_26d167674,FUN_26cef7850);
  iVar1 = FUN_26d07a3f0(DAT_26d15c600);
  if (iVar1 == 0) {
    do {
      if (*param_1 != '\0') {
        iVar1 = FUN_26d07a560(DAT_26d15c600);
        if (iVar1 != 0) goto LAB_26d07394f;
        return 0;
      }
      if (param_1[1] == '\0') {
        while( true ) {
          param_1[1] = '\x01';
          iVar1 = FUN_26d07a560(DAT_26d15c600);
          if (iVar1 == 0) break;
LAB_26d07394f:
          FUN_26d058d00();
        }
        return 1;
      }
      FUN_26d07a610(&DAT_26d167670,FUN_26cee6980);
      uVar2 = DAT_26d15c4b8;
      FUN_26d07a610(&DAT_26d167674,FUN_26cef7850);
      iVar1 = FUN_26d0799c0(uVar2,DAT_26d15c600);
    } while (iVar1 == 0);
  }
  else {
    uVar2 = FUN_26d058cd0();
    iVar1 = FUN_26d07a560(DAT_26d15c600);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26ce82000(uVar2);
    }
    FUN_26d058d00();
  }
  puVar3 = (undefined8 *)FUN_26d073650(8);
  *puVar3 = &PTR_FUN_26d129ce8;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar3,&PTR_PTR_26d129698,FUN_26d058c40);
}


/* Address: 26d0739d0; Name: FUN_26d0739d0; Status: ok */

void FUN_26d0739d0(undefined1 *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  FUN_26d07a610(&DAT_26d167674,FUN_26cef7850);
  iVar2 = FUN_26d07a3f0(DAT_26d15c600);
  if (iVar2 == 0) {
    param_1[1] = 0;
    *param_1 = 1;
    FUN_26d07a610(&DAT_26d167670,FUN_26cee6980);
    iVar2 = FUN_26d079460(DAT_26d15c4b8);
    if (iVar2 != 0) goto LAB_26d073a45;
    iVar2 = FUN_26d07a560(DAT_26d15c600);
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    FUN_26d058cd0();
  }
  FUN_26d058d00();
LAB_26d073a45:
  FUN_26d058d30();
  plVar3 = (longlong *)FUN_26d073860();
  lVar1 = *plVar3;
  *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x50) + 0xb8b1aabcbcd4d500U < 2) {
      *(int *)(lVar1 + 0x28) = -*(int *)(lVar1 + 0x28);
    }
    else {
      *plVar3 = 0;
    }
    FUN_26ce82140(lVar1 + 0x50);
    FUN_26d0736d0(lVar1 + 0x50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26d073a50; Name: FUN_26d073a50; Status: ok */

void FUN_26d073a50(void)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)FUN_26d073860();
  lVar1 = *plVar2;
  *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x50) + 0xb8b1aabcbcd4d500U < 2) {
      *(int *)(lVar1 + 0x28) = -*(int *)(lVar1 + 0x28);
    }
    else {
      *plVar2 = 0;
    }
    FUN_26ce82140(lVar1 + 0x50);
    FUN_26d0736d0(lVar1 + 0x50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26d073aa0; Name: FUN_26d073aa0; Status: ok */

void FUN_26d073aa0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_26d073860();
  *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined8 *)(param_1 + -0x90) = param_2;
  *(undefined8 *)(param_1 + -0x88) = param_3;
  uVar2 = FUN_26d06b050();
  *(undefined8 *)(param_1 + -0x80) = uVar2;
  uVar2 = FUN_26d06b040();
  *(undefined4 *)(param_1 + -0xa0) = 1;
  *(undefined8 *)(param_1 + -0x78) = uVar2;
  *(undefined8 *)(param_1 + -0x40) = 0x474e5543432b2b00;
  *(code **)(param_1 + -0x38) = FUN_26ce94ed0;
  FUN_26ce81fc0(param_1 + -0x40);
  FUN_26d0736d0(param_1 + -0x40);
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26d073b20; Name: tls_callback_0; Status: ok */

void tls_callback_0(undefined8 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  HANDLE hObject;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != 3) {
    return;
  }
  if (DAT_26d08b878 == 0xffffffff) {
    return;
  }
  puVar4 = TlsGetValue(DAT_26d08b878);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  puVar1 = puVar4 + 0xe;
  puVar2 = puVar4 + 0x1a;
  if ((*(byte *)(puVar4 + 0x10) & 0x30) == 0) {
    hObject = *(HANDLE *)(puVar4 + 0xc);
    if (puVar4[0x2f] == 0) {
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
      *(undefined8 *)(puVar4 + 0xc) = 0;
      puVar4[0x2f] = 1;
      if (*(longlong *)(puVar4 + 0x76) != 0) {
        FUN_26d077840();
      }
      if ((*(byte *)(puVar4 + 0x11) & 4) != 0) {
        *puVar4 = 0xdeadbeef;
        if (*(HANDLE *)(puVar4 + 10) == (HANDLE)0x0) {
          FUN_26d07a350(puVar1);
        }
        else {
          CloseHandle(*(HANDLE *)(puVar4 + 10));
          *(undefined8 *)(puVar4 + 10) = 0;
          FUN_26d07a350(puVar1);
        }
        iVar3 = FUN_26d07aa30(puVar2);
        goto joined_r0x00026d073bd7;
      }
      FUN_26d07a350(puVar1);
      iVar3 = FUN_26d07aa30(puVar2);
    }
    else {
      if (hObject == (HANDLE)0x0) {
        FUN_26d07a350(puVar1);
      }
      else {
        CloseHandle(hObject);
        *(undefined8 *)(puVar4 + 0xc) = 0;
        FUN_26d07a350(puVar1);
      }
      iVar3 = FUN_26d07aa30(puVar2);
    }
    if (iVar3 != 1) {
      *(undefined8 *)(puVar4 + 0x1a) = 0xffffffffffffffff;
      return;
    }
  }
  else {
    if (*(longlong *)(puVar4 + 0x76) != 0) {
      FUN_26d077840();
    }
    if (*(HANDLE *)(puVar4 + 10) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(puVar4 + 10));
      if (*(HANDLE *)(puVar4 + 0xc) != (HANDLE)0x0) {
        CloseHandle(*(HANDLE *)(puVar4 + 0xc));
      }
      *(undefined1 (*) [16])(puVar4 + 10) = (undefined1  [16])0x0;
    }
    FUN_26d07a350(puVar1);
    iVar3 = FUN_26d07aa30(puVar2);
joined_r0x00026d073bd7:
    if (iVar3 != 1) {
      *(undefined8 *)(puVar4 + 0x1a) = 0xffffffffffffffff;
      if (*(longlong *)(puVar4 + 0x74) == 0) {
        FUN_26d07ae30(puVar4);
      }
                    /* WARNING: Could not recover jumptable at 0x00026d073c01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      TlsSetValue(DAT_26d08b878,(LPVOID)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07afa0();
}


/* Address: 26d073d70; Name: FUN_26d073d70; Status: ok */

void FUN_26d073d70(void)

{
  FUN_26ce81d30();
  return;
}


/* Address: 26d073d90; Name: FUN_26d073d90; Status: ok */

undefined8 FUN_26d073d90(ulonglong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (DAT_26d169028 != 0) {
    uVar4 = DAT_26d169028 - 1;
    uVar3 = 0;
    if (DAT_26d169028 == 1) {
      if (DAT_26d169020[1] == param_1) {
        return *DAT_26d169020;
      }
    }
    else {
      do {
        while( true ) {
          uVar2 = uVar3 + uVar4 >> 1;
          uVar1 = (DAT_26d169020 + uVar2 * 2)[1];
          if (uVar1 == param_1) {
            return DAT_26d169020[uVar2 * 2];
          }
          if (uVar1 <= param_1) break;
          if (uVar2 == uVar3) {
            return 0;
          }
          uVar4 = uVar2 - 1;
          if (uVar4 < uVar3) {
            return 0;
          }
        }
        uVar3 = uVar2 + 1;
      } while (uVar3 <= uVar4);
    }
  }
  return 0;
}


/* Address: 26d073e10; Name: FUN_26d073e10; Status: ok */

ulonglong FUN_26d073e10(undefined8 param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  uVar2 = DAT_26d169028;
  puVar6 = DAT_26d169020;
  uVar5 = DAT_26d169030;
  puVar1 = DAT_26d169020;
  if (DAT_26d169030 <= DAT_26d169028) {
    if (DAT_26d169028 == 0) {
      puVar6 = malloc(0x100);
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
      DAT_26d169030 = 0x10;
      uVar5 = DAT_26d169030;
      puVar1 = puVar6;
    }
    else {
      uVar5 = DAT_26d169030 + 0x10;
      puVar6 = realloc(DAT_26d169020,uVar5 * 0x10);
      puVar1 = puVar6;
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
    }
  }
  do {
    DAT_26d169030 = uVar5;
    DAT_26d169020 = puVar6;
    DAT_26d169038 = DAT_26d169038 + 1;
    if (((DAT_26d169038 & 0x4000000000000000) != 0) || (DAT_26d169038 == 0)) {
      DAT_26d169038 = 1;
    }
    uVar3 = DAT_26d169038;
    lVar4 = FUN_26d073d90(DAT_26d169038);
    puVar6 = DAT_26d169020;
    uVar5 = DAT_26d169030;
  } while (lVar4 != 0);
  puVar6 = puVar1;
  if (uVar2 != 0) {
    puVar7 = puVar1 + uVar2 * 2;
    uVar5 = uVar2;
    do {
      if ((ulonglong)puVar7[-1] <= uVar3) {
        puVar6 = puVar1 + uVar5 * 2;
        if (uVar2 == uVar5) goto LAB_26d073ed9;
        break;
      }
      puVar7 = puVar7 + -2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    memmove(puVar1 + (uVar5 + 1) * 2,puVar6,(uVar2 - uVar5) * 0x10);
  }
LAB_26d073ed9:
  puVar6[1] = uVar3;
  *puVar6 = param_1;
  DAT_26d169028 = uVar2 + 1;
  return uVar3;
}


/* Address: 26d073fa0; Name: FUN_26d073fa0; Status: ok */

LPVOID FUN_26d073fa0(void)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  LPVOID pvVar4;
  LPVOID lpTlsValue;
  HANDLE pvVar5;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  
  if (DAT_26d168ff0 != 1) {
    FUN_26d077b00();
  }
  pvVar4 = TlsGetValue(DAT_26d08b878);
  if (pvVar4 == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_26d079390();
    pvVar4 = (LPVOID)0x0;
    if (lpTlsValue != (LPVOID)0x0) {
      *(undefined4 *)((longlong)lpTlsValue + 0x44) = 1;
      DVar1 = GetCurrentThreadId();
      *(DWORD *)((longlong)lpTlsValue + 0x70) = DVar1;
      pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      *(undefined8 *)((longlong)lpTlsValue + 0x38) = 0xffffffffffffffff;
      *(HANDLE *)((longlong)lpTlsValue + 0x30) = pvVar5;
      iVar2 = FUN_26d07aa30((longlong)lpTlsValue + 0x68);
      if (iVar2 == 1) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07afa0();
      }
      *(undefined8 *)((longlong)lpTlsValue + 0x68) = 0xffffffffffffffff;
      *(undefined4 *)((longlong)lpTlsValue + 0xb8) = 0;
      *(undefined8 *)((longlong)lpTlsValue + 0x28) = 0;
      pvVar5 = GetCurrentProcess();
      hSourceHandle = GetCurrentThread();
      hSourceProcessHandle = GetCurrentProcess();
      BVar3 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,pvVar5,
                              (LPHANDLE)((longlong)lpTlsValue + 0x28),0,0,2);
      if (BVar3 != 0) {
        iVar2 = GetThreadPriority(*(HANDLE *)((longlong)lpTlsValue + 0x28));
        DVar1 = DAT_26d08b878;
        *(undefined4 *)((longlong)lpTlsValue + 0xbc) = 0;
        *(int *)((longlong)lpTlsValue + 0xc0) = iVar2;
        *(byte *)((longlong)lpTlsValue + 0x40) =
             *(byte *)((longlong)lpTlsValue + 0x40) & 0xcf | 0x10;
        BVar3 = TlsSetValue(DVar1,lpTlsValue);
        if (BVar3 != 0) {
          return lpTlsValue;
        }
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return pvVar4;
}


/* Address: 26d0740f0; Name: FUN_26d0740f0; Status: ok */

uint FUN_26d0740f0(void)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = 0;
  if (DAT_26d168fc0 != 0) {
    lVar2 = FUN_26d073fa0();
    if (((lVar2 == 0) || (0 < *(int *)(lVar2 + 0x20))) || ((*(byte *)(lVar2 + 0x40) & 3) == 0)) {
      return 0;
    }
    uVar1 = *(uint *)(lVar2 + 0x44) & 1;
  }
  return uVar1;
}


/* Address: 26d074130; Name: FUN_26d074130; Status: ok */

void FUN_26d074130(void)

{
  if ((DAT_26d07f0d0 != '\0') && (DAT_26d07f0b0 != &DAT_26d07f0c0)) {
    free(DAT_26d07f0b0);
    return;
  }
  return;
}


/* Address: 26d074170; Name: FUN_26d074170; Status: ok */

void FUN_26d074170(void)

{
  if (DAT_26d15c3a0 != (void *)0x0) {
    free(DAT_26d15c3a0);
    return;
  }
  return;
}


/* Address: 26d0741a0; Name: FUN_26d0741a0; Status: ok */

void FUN_26d0741a0(void)

{
  if (DAT_26d15c480 != (void *)0x0) {
    free(DAT_26d15c480);
    return;
  }
  return;
}


/* Address: 26d0741d0; Name: FUN_26d0741d0; Status: ok */

void FUN_26d0741d0(void)

{
  if (DAT_26d15c4e0 != 0) {
    free(DAT_26d15c4d8);
  }
  if (DAT_26d15c4c0 != (void *)0x0) {
    free(DAT_26d15c4c0);
    return;
  }
  return;
}


/* Address: 26d074220; Name: FUN_26d074220; Status: ok */

void FUN_26d074220(void)

{
  if (DAT_26d15c690 != (void *)0x0) {
    free(DAT_26d15c690);
    return;
  }
  return;
}


/* Address: 26d074250; Name: FUN_26d074250; Status: ok */

void FUN_26d074250(void)

{
  FUN_26d07a350(&DAT_26d15c6e0);
  return;
}


/* Address: 26d074270; Name: FUN_26d074270; Status: ok */

void FUN_26d074270(void)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  undefined *puVar2;
  
  puVar2 = &DAT_26d0817f0;
  do {
    puVar1 = *(undefined8 **)(puVar2 + 0x80);
    _Memory = *(undefined8 **)(puVar2 + 0x78);
    if (puVar1 != _Memory) {
      do {
        if ((undefined8 *)*_Memory != _Memory + 2) {
          free((undefined8 *)*_Memory);
        }
        _Memory = _Memory + 4;
      } while (puVar1 != _Memory);
      _Memory = *(undefined8 **)(puVar2 + 0x78);
    }
    if (_Memory != (undefined8 *)0x0) {
      free(_Memory);
    }
    if (*(undefined **)(puVar2 + 0x50) != puVar2 + 0x60) {
      free(*(undefined **)(puVar2 + 0x50));
    }
    if (*(undefined **)(puVar2 + 0x30) != puVar2 + 0x40) {
      free(*(undefined **)(puVar2 + 0x30));
    }
    if (*(undefined **)(puVar2 + 0x10) != puVar2 + 0x20) {
      free(*(undefined **)(puVar2 + 0x10));
    }
    if (*(undefined **)(puVar2 + -0x10) != puVar2) {
      free(*(undefined **)(puVar2 + -0x10));
    }
    puVar2 = puVar2 + -0xa8;
  } while (puVar2 != &DAT_26d07f090);
  return;
}


/* Address: 26d074360; Name: FUN_26d074360; Status: ok */

void FUN_26d074360(void)

{
  if (DAT_26d15c910 != (void *)0x0) {
    free(DAT_26d15c910);
    return;
  }
  return;
}


/* Address: 26d074390; Name: FUN_26d074390; Status: ok */

void FUN_26d074390(void)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = DAT_26d082dc8;
  for (plVar2 = DAT_26d082dc0; plVar1 != plVar2; plVar2 = plVar2 + 10) {
    if ((longlong *)plVar2[3] != plVar2 + 5) {
      free((longlong *)plVar2[3]);
    }
    if (((longlong *)plVar2[1] != (longlong *)0x0) && (*plVar2 != 0)) {
      (**(code **)(*(longlong *)plVar2[1] + 0xb8))();
    }
  }
  if (DAT_26d082dc0 != (longlong *)0x0) {
    free(DAT_26d082dc0);
  }
  if (((DAT_26d082db8 != '\0') && (DAT_26d082db8 = '\0', DAT_26d082da0 != (longlong *)0x0)) &&
     (DAT_26d082d98 != 0)) {
    (**(code **)(*DAT_26d082da0 + 0xb8))();
  }
  if ((DAT_26d082d70 != (longlong *)0x0) && (DAT_26d082d68 != 0)) {
    (**(code **)(*DAT_26d082d70 + 0xb8))();
  }
  FUN_26d0327b0(&DAT_26d0818a0);
  return;
}


/* Address: 26d074470; Name: FUN_26d074470; Status: ok */

void FUN_26d074470(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = DAT_26d15c9c8;
  for (puVar2 = DAT_26d15c9c0; puVar1 != puVar2; puVar2 = puVar2 + 8) {
    if ((undefined8 *)puVar2[4] != puVar2 + 6) {
      free((undefined8 *)puVar2[4]);
    }
    if ((undefined8 *)*puVar2 != puVar2 + 2) {
      free((undefined8 *)*puVar2);
    }
  }
  if (DAT_26d15c9c0 != (undefined8 *)0x0) {
    free(DAT_26d15c9c0);
    return;
  }
  return;
}

