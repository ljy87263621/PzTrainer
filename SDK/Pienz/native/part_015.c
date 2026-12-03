/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d016430; Name: FUN_26d016430; Status: ok */

undefined4 * FUN_26d016430(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d1612e0 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d0583f0(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined2 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d016492;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d016492:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d016550; Name: FUN_26d016550; Status: ok */

longlong *
FUN_26d016550(longlong *param_1,longlong *param_2,longlong param_3,char *param_4,undefined8 *param_5
             )

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  size_t local_68;
  char *local_60;
  undefined1 local_58 [8];
  size_t sStack_50;
  char *local_48;
  
  sVar2 = strlen(param_4);
  if (param_2 == (longlong *)0x0) {
    local_58 = (undefined1  [8])0x0;
  }
  else {
    local_68 = sVar2;
    local_60 = param_4;
    cVar1 = FUN_26d019dc0(param_2,&local_68);
    if (cVar1 == '\0') {
      if (*(longlong *)(param_3 + 8) != 0) {
        lVar3 = FUN_26d058450(param_2,*param_5);
        local_68 = sVar2;
        local_60 = param_4;
        cVar1 = FUN_26d019e40(param_2,&local_68);
        if (cVar1 == '\0') {
          *param_1 = lVar3;
          param_1[1] = (longlong)param_2;
          *(undefined1 *)(param_1 + 3) = 1;
          return param_1;
        }
        stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
        local_58._0_4_ = 1;
        sStack_50 = sVar2;
        param_1[2] = (longlong)param_4;
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_58;
        param_1[1] = sVar2;
        if (lVar3 == 0) {
          return param_1;
        }
        local_48 = param_4;
        (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
        return param_1;
      }
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 2;
    }
    else {
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 1;
    }
  }
  param_1[2] = (longlong)param_4;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (longlong)local_58;
  param_1[1] = sVar2;
  return param_1;
}


/* Address: 26d0166b0; Name: FUN_26d0166b0; Status: ok */

undefined8 *
FUN_26d0166b0(undefined8 *param_1,longlong param_2,char *param_3,undefined4 *param_4,float *param_5,
             float *param_6,float *param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  size_t sVar5;
  undefined1 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  size_t local_48;
  char *local_40;
  
  sVar5 = strlen(param_3);
  if (param_2 == 0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar5;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar5;
    local_40 = param_3;
    cVar4 = FUN_26d019dc0(param_2,&local_48);
    if (cVar4 == '\0') {
      uVar6 = 0;
      if (DAT_26d15f850 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar5;
        param_1[2] = param_3;
      }
      else {
        auVar8._0_8_ = (double)*param_7;
        auVar8._8_8_ = 0;
        uVar1 = vmovlpd_avx(auVar8);
        auVar9._0_8_ = (double)*param_6;
        auVar9._8_8_ = 0;
        uVar2 = vmovlpd_avx(auVar9);
        auVar7._0_8_ = (double)*param_5;
        auVar7._8_8_ = 0;
        uVar3 = vmovlpd_avx(auVar7);
        FUN_26d058510(param_2,DAT_26d15f848,DAT_26d15f850,*param_4,uVar3,uVar2,uVar1);
        local_48 = sVar5;
        local_40 = param_3;
        cVar4 = FUN_26d019e40(param_2,&local_48);
        if (cVar4 == '\0') {
          uVar6 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar5;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d016710;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar5;
    param_1[2] = param_3;
  }
  uVar6 = 0;
LAB_26d016710:
  *(undefined1 *)(param_1 + 3) = uVar6;
  return param_1;
}


/* Address: 26d016810; Name: FUN_26d016810; Status: ok */

undefined4 *
FUN_26d016810(undefined4 *param_1,longlong param_2,longlong param_3,char *param_4,
             undefined8 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_4);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  else {
    local_48 = sVar3;
    local_40 = param_4;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (*(longlong *)(param_3 + 8) == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_4;
      }
      else {
        uVar2 = FUN_26d058330(param_2,*param_5);
        local_48 = sVar3;
        local_40 = param_4;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_4;
        }
      }
      goto LAB_26d01686d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  uVar4 = 0;
LAB_26d01686d:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d016920; Name: FUN_26d016920; Status: ok */

undefined8 * FUN_26d016920(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 local_28;
  char *local_20;
  
  if (param_2 == 0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = 0x14;
    param_1[2] = "local object refresh";
  }
  else {
    local_28 = 0x14;
    local_20 = "local object refresh";
    cVar1 = FUN_26d019dc0(param_2,&local_28);
    if (cVar1 == '\0') {
      if (DAT_26d15fda8 == 0) {
        *(undefined1 *)(param_1 + 3) = 0;
        *(undefined4 *)param_1 = 2;
        param_1[1] = 0x14;
        param_1[2] = "local object refresh";
        return param_1;
      }
      FUN_26d058390(param_2,*param_3,DAT_26d15fda8);
      local_28 = 0x14;
      local_20 = "local object refresh";
      cVar1 = FUN_26d019e40(param_2,&local_28);
      if (cVar1 == '\0') {
        uVar2 = 1;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        goto LAB_26d016980;
      }
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = 0x14;
    param_1[2] = "local object refresh";
  }
  uVar2 = 0;
LAB_26d016980:
  *(undefined1 *)(param_1 + 3) = uVar2;
  return param_1;
}


/* Address: 26d016a40; Name: FUN_26d016a40; Status: ok */

undefined4 * FUN_26d016a40(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d161a70 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d0583f0(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined2 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d016aa2;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d016aa2:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d016b60; Name: FUN_26d016b60; Status: ok */

undefined8 * FUN_26d016b60(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  local_48 = sVar3;
  local_40 = param_3;
  cVar1 = FUN_26d019dc0(param_2,&local_48);
  if (cVar1 == '\0') {
    if (DAT_26d165a20 == 0) {
      *(undefined4 *)param_1 = 2;
      param_1[1] = sVar3;
      param_1[2] = param_3;
      uVar2 = 0;
      goto LAB_26d016bea;
    }
    FUN_26d058390(param_2,*param_4,DAT_26d165a20,DAT_26d1661b8);
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019e40(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar2 = 1;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      goto LAB_26d016bea;
    }
  }
  *(undefined4 *)param_1 = 1;
  uVar2 = 0;
  param_1[1] = sVar3;
  param_1[2] = param_3;
LAB_26d016bea:
  *(undefined1 *)(param_1 + 3) = uVar2;
  return param_1;
}


/* Address: 26d016c30; Name: FUN_26d016c30; Status: ok */

undefined4 * FUN_26d016c30(undefined4 *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161480 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar2;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x330))(param_2,*param_4);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *param_1 = uVar4;
          uVar3 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar2;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d016c8d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar3 = 0;
LAB_26d016c8d:
  *(undefined1 *)(param_1 + 6) = uVar3;
  return param_1;
}


/* Address: 26d016d40; Name: FUN_26d016d40; Status: ok */

undefined8 *
FUN_26d016d40(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161480 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d161480,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d016d9d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d016d9d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d016e60; Name: FUN_26d016e60; Status: ok */

undefined4 * FUN_26d016e60(undefined4 *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161470 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar2;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x330))(param_2,*param_4);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *param_1 = uVar4;
          uVar3 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar2;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d016ebd;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar3 = 0;
LAB_26d016ebd:
  *(undefined1 *)(param_1 + 6) = uVar3;
  return param_1;
}


/* Address: 26d016f70; Name: FUN_26d016f70; Status: ok */

undefined8 *
FUN_26d016f70(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161470 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d161470,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d016fcd;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d016fcd:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d017090; Name: FUN_26d017090; Status: ok */

undefined4 * FUN_26d017090(undefined4 *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161490 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar2;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x330))(param_2,*param_4);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *param_1 = uVar4;
          uVar3 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar2;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d0170ed;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar3 = 0;
LAB_26d0170ed:
  *(undefined1 *)(param_1 + 6) = uVar3;
  return param_1;
}


/* Address: 26d0171a0; Name: FUN_26d0171a0; Status: ok */

undefined8 *
FUN_26d0171a0(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161490 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d161490,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d0171fd;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d0171fd:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d0172c0; Name: FUN_26d0172c0; Status: ok */

longlong * FUN_26d0172c0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_58;
  char *local_50;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  char *local_38;
  
  if (param_2 == (longlong *)0x0) {
    local_48 = (undefined1  [8])0x0;
LAB_26d0173f6:
    param_1[2] = (longlong)"live-player list read failed";
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_48;
    param_1[1] = 0x1c;
    return param_1;
  }
  local_58 = 0x1c;
  local_50 = "live-player list read failed";
  cVar1 = FUN_26d019dc0(param_2,&local_58);
  if (cVar1 == '\0') {
    if (DAT_26d161a50 == 0) {
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 2;
      goto LAB_26d0173f6;
    }
    lVar2 = FUN_26d058450(param_2,*param_3,DAT_26d161a50);
    local_58 = 0x1c;
    local_50 = "live-player list read failed";
    cVar1 = FUN_26d019e40(param_2,&local_58);
    if (cVar1 == '\0') {
      *param_1 = lVar2;
      param_1[1] = (longlong)param_2;
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_38 = "live-player list read failed";
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 1;
      uStack_40 = 0x1c;
      param_1[2] = (longlong)"live-player list read failed";
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = (longlong)local_48;
      param_1[1] = 0x1c;
      if (lVar2 != 0) {
        (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
      }
    }
  }
  else {
    param_1[2] = (longlong)"live-player list read failed";
    stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 1;
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_48;
    param_1[1] = 0x1c;
  }
  return param_1;
}


/* Address: 26d017450; Name: FUN_26d017450; Status: ok */

undefined8 *
FUN_26d017450(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc20 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x368))(param_2,*param_4,DAT_26d15fc20,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d0174ad;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d0174ad:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d017570; Name: FUN_26d017570; Status: ok */

undefined8 *
FUN_26d017570(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc30 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d15fc30,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d0175cd;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d0175cd:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d017690; Name: FUN_26d017690; Status: ok */

undefined8 *
FUN_26d017690(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc40 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d15fc40,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d0176ed;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d0176ed:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d0177b0; Name: FUN_26d0177b0; Status: ok */

undefined8 *
FUN_26d0177b0(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc60 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d15fc60,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d01780d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d01780d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d0178d0; Name: FUN_26d0178d0; Status: ok */

undefined8 *
FUN_26d0178d0(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc10 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d15fc10,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d01792d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d01792d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d0179f0; Name: FUN_26d0179f0; Status: ok */

undefined8 *
FUN_26d0179f0(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc00 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x378))(param_2,*param_4,DAT_26d15fc00,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d017a4d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d017a4d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d017b10; Name: FUN_26d017b10; Status: ok */

undefined8 *
FUN_26d017b10(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined1 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d15fc50 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x348))(param_2,*param_4,DAT_26d15fc50,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d017b6d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d017b6d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d017c30; Name: FUN_26d017c30; Status: ok */

undefined4 * FUN_26d017c30(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d161150 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d058330(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d017c92;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d017c92:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d017d50; Name: FUN_26d017d50; Status: ok */

undefined4 * FUN_26d017d50(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  size_t local_58;
  char *local_50;
  
  sVar2 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_58 = sVar2;
    local_50 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_58);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d161170 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar2;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar4 = FUN_26d0583c0(param_2,*param_4);
        local_58 = sVar2;
        local_50 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_58);
        if (cVar1 == '\0') {
          *param_1 = uVar4;
          uVar3 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar2;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d017db6;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar2;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar3 = 0;
LAB_26d017db6:
  *(undefined1 *)(param_1 + 6) = uVar3;
  return param_1;
}


/* Address: 26d017e70; Name: FUN_26d017e70; Status: ok */

undefined4 * FUN_26d017e70(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = 0;
  if (param_3 != (char *)0x0) {
    sVar3 = strlen(param_3);
  }
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d161130 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d058480(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined1 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d017ed9;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d017ed9:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d017f90; Name: FUN_26d017f90; Status: ok */

longlong * FUN_26d017f90(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_58;
  char *local_50;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  char *local_38;
  
  if (param_2 == (longlong *)0x0) {
    local_48 = (undefined1  [8])0x0;
LAB_26d0180c6:
    param_1[2] = (longlong)"model read failed";
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_48;
    param_1[1] = 0x11;
    return param_1;
  }
  local_58 = 0x11;
  local_50 = "model read failed";
  cVar1 = FUN_26d019dc0(param_2,&local_58);
  if (cVar1 == '\0') {
    if (DAT_26d1616a0 == 0) {
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 2;
      goto LAB_26d0180c6;
    }
    lVar2 = (**(code **)(*param_2 + 0x2f8))(param_2,*param_3,DAT_26d1616a0);
    local_58 = 0x11;
    local_50 = "model read failed";
    cVar1 = FUN_26d019e40(param_2,&local_58);
    if (cVar1 == '\0') {
      *param_1 = lVar2;
      param_1[1] = (longlong)param_2;
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_38 = "model read failed";
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 1;
      uStack_40 = 0x11;
      param_1[2] = (longlong)"model read failed";
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = (longlong)local_48;
      param_1[1] = 0x11;
      if (lVar2 != 0) {
        (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
      }
    }
  }
  else {
    param_1[2] = (longlong)"model read failed";
    stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 1;
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_48;
    param_1[1] = 0x11;
  }
  return param_1;
}


/* Address: 26d018120; Name: FUN_26d018120; Status: ok */

undefined4 * FUN_26d018120(undefined4 *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  local_48 = sVar3;
  local_40 = param_3;
  cVar1 = FUN_26d019dc0(param_2,&local_48);
  if (cVar1 == '\0') {
    if (DAT_26d1613d0 == 0) {
      *param_1 = 2;
      *(size_t *)(param_1 + 2) = sVar3;
      *(char **)(param_1 + 4) = param_3;
      uVar2 = 0;
      goto LAB_26d0181a9;
    }
    uVar2 = (**(code **)(*param_2 + 0x300))(param_2,*param_4);
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019e40(param_2,&local_48);
    if (cVar1 == '\0') {
      *(undefined1 *)param_1 = uVar2;
      uVar2 = 1;
      goto LAB_26d0181a9;
    }
  }
  *param_1 = 1;
  uVar2 = 0;
  *(size_t *)(param_1 + 2) = sVar3;
  *(char **)(param_1 + 4) = param_3;
LAB_26d0181a9:
  *(undefined1 *)(param_1 + 6) = uVar2;
  return param_1;
}


/* Address: 26d0181e0; Name: FUN_26d0181e0; Status: ok */

undefined8 *
FUN_26d0181e0(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined1 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d1613d0 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x348))(param_2,*param_4,DAT_26d1613d0,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d01823d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d01823d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d018300; Name: FUN_26d018300; Status: ok */

undefined4 * FUN_26d018300(undefined4 *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  local_48 = sVar3;
  local_40 = param_3;
  cVar1 = FUN_26d019dc0(param_2,&local_48);
  if (cVar1 == '\0') {
    if (DAT_26d1613c0 == 0) {
      *param_1 = 2;
      *(size_t *)(param_1 + 2) = sVar3;
      *(char **)(param_1 + 4) = param_3;
      uVar2 = 0;
      goto LAB_26d018389;
    }
    uVar2 = (**(code **)(*param_2 + 0x300))(param_2,*param_4);
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019e40(param_2,&local_48);
    if (cVar1 == '\0') {
      *(undefined1 *)param_1 = uVar2;
      uVar2 = 1;
      goto LAB_26d018389;
    }
  }
  *param_1 = 1;
  uVar2 = 0;
  *(size_t *)(param_1 + 2) = sVar3;
  *(char **)(param_1 + 4) = param_3;
LAB_26d018389:
  *(undefined1 *)(param_1 + 6) = uVar2;
  return param_1;
}


/* Address: 26d0183c0; Name: FUN_26d0183c0; Status: ok */

undefined8 *
FUN_26d0183c0(undefined8 *param_1,longlong *param_2,char *param_3,undefined8 *param_4,
             undefined1 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d1613c0 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        (**(code **)(*param_2 + 0x348))(param_2,*param_4,DAT_26d1613c0,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d01841d;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d01841d:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d0184e0; Name: FUN_26d0184e0; Status: ok */

undefined4 * FUN_26d0184e0(undefined4 *param_1,longlong *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 local_28;
  char *local_20;
  
  if (param_2 == (longlong *)0x0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0x2c;
    *(char **)(param_1 + 4) = "reading {anonymous}::PassiveOverride.enabled";
  }
  else {
    local_28 = 0x2c;
    local_20 = "reading {anonymous}::PassiveOverride.enabled";
    cVar1 = FUN_26d019dc0(param_2,&local_28);
    if (cVar1 == '\0') {
      if (DAT_26d160ae0 == 0) {
        *param_1 = 2;
        *(undefined8 *)(param_1 + 2) = 0x2c;
        *(char **)(param_1 + 4) = "reading {anonymous}::PassiveOverride.enabled";
        uVar2 = 0;
        goto LAB_26d018537;
      }
      uVar2 = (**(code **)(*param_2 + 0x490))(param_2,DAT_26d160ad8);
      local_28 = 0x2c;
      local_20 = "reading {anonymous}::PassiveOverride.enabled";
      cVar1 = FUN_26d019e40(param_2,&local_28);
      if (cVar1 == '\0') {
        *(undefined1 *)param_1 = uVar2;
        uVar2 = 1;
        goto LAB_26d018537;
      }
    }
    *param_1 = 1;
    *(undefined8 *)(param_1 + 2) = 0x2c;
    *(char **)(param_1 + 4) = "reading {anonymous}::PassiveOverride.enabled";
  }
  uVar2 = 0;
LAB_26d018537:
  *(undefined1 *)(param_1 + 6) = uVar2;
  return param_1;
}


/* Address: 26d0185e0; Name: FUN_26d0185e0; Status: ok */

longlong * FUN_26d0185e0(longlong *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  size_t local_68;
  char *local_60;
  undefined1 local_58 [8];
  size_t sStack_50;
  char *local_48;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    local_58 = (undefined1  [8])0x0;
  }
  else {
    local_68 = sVar2;
    local_60 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_68);
    if (cVar1 == '\0') {
      if (DAT_26d160478 != 0) {
        lVar3 = FUN_26d058450(param_2,*param_4);
        local_68 = sVar2;
        local_60 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_68);
        if (cVar1 == '\0') {
          *param_1 = lVar3;
          param_1[1] = (longlong)param_2;
          *(undefined1 *)(param_1 + 3) = 1;
          return param_1;
        }
        stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
        local_58._0_4_ = 1;
        sStack_50 = sVar2;
        param_1[2] = (longlong)param_3;
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_58;
        param_1[1] = sVar2;
        if (lVar3 == 0) {
          return param_1;
        }
        local_48 = param_3;
        (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
        return param_1;
      }
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 2;
    }
    else {
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 1;
    }
  }
  param_1[2] = (longlong)param_3;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (longlong)local_58;
  param_1[1] = sVar2;
  return param_1;
}


/* Address: 26d018740; Name: FUN_26d018740; Status: ok */

undefined4 * FUN_26d018740(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d160358 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d058480(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined1 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d0187a2;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d0187a2:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d018860; Name: FUN_26d018860; Status: ok */

undefined8 *
FUN_26d018860(undefined8 *param_1,longlong param_2,char *param_3,undefined8 *param_4,
             undefined1 *param_5)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == 0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d160368 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        FUN_26d058390(param_2,*param_4,DAT_26d160368,*param_5);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d0188c0;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d0188c0:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d018990; Name: FUN_26d018990; Status: ok */

undefined4 * FUN_26d018990(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d160378 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d058480(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined1 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d0189f2;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d0189f2:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d018ab0; Name: FUN_26d018ab0; Status: ok */

longlong * FUN_26d018ab0(longlong *param_1,longlong *param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  size_t local_68;
  char *local_60;
  undefined1 local_58 [8];
  size_t sStack_50;
  char *local_48;
  
  sVar2 = strlen(param_3);
  if (param_2 == (longlong *)0x0) {
    local_58 = (undefined1  [8])0x0;
  }
  else {
    local_68 = sVar2;
    local_60 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_68);
    if (cVar1 == '\0') {
      if (DAT_26d167ca0 != 0) {
        lVar3 = FUN_26d058450(param_2,*param_4);
        local_68 = sVar2;
        local_60 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_68);
        if (cVar1 == '\0') {
          *param_1 = lVar3;
          param_1[1] = (longlong)param_2;
          *(undefined1 *)(param_1 + 3) = 1;
          return param_1;
        }
        stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
        local_58._0_4_ = 1;
        sStack_50 = sVar2;
        param_1[2] = (longlong)param_3;
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_58;
        param_1[1] = sVar2;
        if (lVar3 == 0) {
          return param_1;
        }
        local_48 = param_3;
        (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
        return param_1;
      }
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 2;
    }
    else {
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 1;
    }
  }
  param_1[2] = (longlong)param_3;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (longlong)local_58;
  param_1[1] = sVar2;
  return param_1;
}


/* Address: 26d018c10; Name: FUN_26d018c10; Status: ok */

undefined4 * FUN_26d018c10(undefined4 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_3);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  else {
    local_48 = sVar3;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (DAT_26d167c90 == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d058480(param_2,*param_4);
        local_48 = sVar3;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined1 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_3;
        }
      }
      goto LAB_26d018c72;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d018c72:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d018d30; Name: FUN_26d018d30; Status: ok */

undefined4 *
FUN_26d018d30(undefined4 *param_1,longlong param_2,undefined8 *param_3,char *param_4,
             undefined8 *param_5,undefined4 *param_6)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_4);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  else {
    local_48 = sVar3;
    local_40 = param_4;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (param_3[1] == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_4;
      }
      else {
        uVar2 = FUN_26d0584b0(param_2,*param_3,param_3[1],*param_5,*param_6);
        local_48 = sVar3;
        local_40 = param_4;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_4;
        }
      }
      goto LAB_26d018d8d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  uVar4 = 0;
LAB_26d018d8d:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d018e50; Name: FUN_26d018e50; Status: ok */

longlong * FUN_26d018e50(longlong *param_1,longlong *param_2,undefined8 *param_3,char *param_4)

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  size_t local_68;
  char *local_60;
  undefined1 local_58 [8];
  size_t sStack_50;
  char *local_48;
  
  sVar2 = strlen(param_4);
  if (param_2 == (longlong *)0x0) {
    local_58 = (undefined1  [8])0x0;
  }
  else {
    local_68 = sVar2;
    local_60 = param_4;
    cVar1 = FUN_26d019dc0(param_2,&local_68);
    if (cVar1 == '\0') {
      if (param_3[1] != 0) {
        lVar3 = FUN_26d0585d0(param_2,*param_3);
        local_68 = sVar2;
        local_60 = param_4;
        cVar1 = FUN_26d019e40(param_2,&local_68);
        if (cVar1 == '\0') {
          *param_1 = lVar3;
          param_1[1] = (longlong)param_2;
          *(undefined1 *)(param_1 + 3) = 1;
          return param_1;
        }
        stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
        local_58._0_4_ = 1;
        sStack_50 = sVar2;
        param_1[2] = (longlong)param_4;
        *(undefined1 *)(param_1 + 3) = 0;
        *param_1 = (longlong)local_58;
        param_1[1] = sVar2;
        if (lVar3 == 0) {
          return param_1;
        }
        local_48 = param_4;
        (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
        return param_1;
      }
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 2;
    }
    else {
      stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
      local_58._0_4_ = 1;
    }
  }
  param_1[2] = (longlong)param_4;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (longlong)local_58;
  param_1[1] = sVar2;
  return param_1;
}


/* Address: 26d018fa0; Name: FUN_26d018fa0; Status: ok */

void FUN_26d018fa0(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 local_28;
  char *local_20;
  
  if (param_1 != 0) {
    local_28 = 0x12;
    local_20 = "Containers: cancel";
    cVar1 = FUN_26d019dc0(param_1,&local_28);
    if ((cVar1 == '\0') && (DAT_26d1615c8 != 0)) {
      FUN_26d058390(param_1,*param_2);
      local_28 = 0x12;
      local_20 = "Containers: cancel";
      FUN_26d019e40(param_1,&local_28);
      return;
    }
  }
  return;
}


/* Address: 26d019020; Name: FUN_26d019020; Status: ok */

undefined4 * FUN_26d019020(undefined4 *param_1,undefined8 param_2,undefined8 *param_3,char *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_4);
  local_48 = sVar3;
  local_40 = param_4;
  cVar1 = FUN_26d019dc0(param_2,&local_48);
  if (cVar1 == '\0') {
    if (param_3[1] == 0) {
      *param_1 = 2;
      *(size_t *)(param_1 + 2) = sVar3;
      *(char **)(param_1 + 4) = param_4;
      uVar2 = 0;
      goto LAB_26d0190a2;
    }
    uVar2 = FUN_26d058570(param_2,*param_3);
    local_48 = sVar3;
    local_40 = param_4;
    cVar1 = FUN_26d019e40(param_2,&local_48);
    if (cVar1 == '\0') {
      *(undefined1 *)param_1 = uVar2;
      uVar2 = 1;
      goto LAB_26d0190a2;
    }
  }
  *param_1 = 1;
  uVar2 = 0;
  *(size_t *)(param_1 + 2) = sVar3;
  *(char **)(param_1 + 4) = param_4;
LAB_26d0190a2:
  *(undefined1 *)(param_1 + 6) = uVar2;
  return param_1;
}


/* Address: 26d0190e0; Name: FUN_26d0190e0; Status: ok */

undefined8 * FUN_26d0190e0(undefined8 *param_1,longlong param_2,char *param_3)

{
  char cVar1;
  size_t sVar2;
  undefined1 uVar3;
  size_t local_48;
  char *local_40;
  
  sVar2 = strlen(param_3);
  if (param_2 == 0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  else {
    local_48 = sVar2;
    local_40 = param_3;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar3 = 0;
      if (DAT_26d167588 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        FUN_26d058510(param_2,DAT_26d167580);
        local_48 = sVar2;
        local_40 = param_3;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          uVar3 = 1;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
        }
        else {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar2;
          param_1[2] = param_3;
        }
      }
      goto LAB_26d019138;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d019138:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d0191e0; Name: FUN_26d0191e0; Status: ok */

undefined4 * FUN_26d0191e0(undefined4 *param_1,longlong param_2,undefined8 *param_3,char *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_4);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  else {
    local_48 = sVar3;
    local_40 = param_4;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (param_3[1] == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_4;
      }
      else {
        uVar2 = FUN_26d058570(param_2,*param_3);
        local_48 = sVar3;
        local_40 = param_4;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined1 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_4;
        }
      }
      goto LAB_26d01923d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  uVar4 = 0;
LAB_26d01923d:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d0192f0; Name: FUN_26d0192f0; Status: ok */

undefined4 * FUN_26d0192f0(undefined4 *param_1,longlong param_2,undefined8 *param_3,char *param_4)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 uVar4;
  size_t local_48;
  char *local_40;
  
  sVar3 = strlen(param_4);
  if (param_2 == 0) {
    *param_1 = 0;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  else {
    local_48 = sVar3;
    local_40 = param_4;
    cVar1 = FUN_26d019dc0(param_2,&local_48);
    if (cVar1 == '\0') {
      uVar4 = 0;
      if (param_3[1] == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_4;
      }
      else {
        uVar2 = FUN_26d058570(param_2,*param_3);
        local_48 = sVar3;
        local_40 = param_4;
        cVar1 = FUN_26d019e40(param_2,&local_48);
        if (cVar1 == '\0') {
          *(undefined1 *)param_1 = uVar2;
          uVar4 = 1;
        }
        else {
          *param_1 = 1;
          *(size_t *)(param_1 + 2) = sVar3;
          *(char **)(param_1 + 4) = param_4;
        }
      }
      goto LAB_26d01934d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  uVar4 = 0;
LAB_26d01934d:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d019400; Name: FUN_26d019400; Status: ok */

undefined8 FUN_26d019400(longlong *param_1,longlong param_2,longlong param_3,char param_4)

{
  char *_Str;
  char cVar1;
  undefined8 uVar2;
  size_t local_38;
  char *local_30;
  
  if ((param_1 != (longlong *)0x0) && (param_2 != 0)) {
    if ((*(byte *)(param_3 + 0x18) & 2) == 0) {
      uVar2 = (**(code **)(*param_1 + 0x2f0))();
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x480))
                        (param_1,param_2,*(undefined8 *)(param_3 + 8),
                         *(undefined8 *)(param_3 + 0x10));
    }
    if ((param_4 == '\0') || ((*(byte *)(param_3 + 0x18) & 1) != 0)) {
      local_38 = 0;
      local_30 = "";
    }
    else {
      _Str = *(char **)(param_3 + 8);
      local_38 = 0;
      local_30 = (char *)0x0;
      if (_Str != (char *)0x0) {
        local_38 = strlen(_Str);
        local_30 = _Str;
      }
    }
    cVar1 = FUN_26d019e40(param_1,&local_38);
    if (cVar1 != '\0') {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


/* Address: 26d0194d0; Name: FUN_26d0194d0; Status: ok */

undefined8 FUN_26d0194d0(longlong *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  char *_Str;
  char cVar2;
  undefined8 uVar3;
  size_t local_28;
  char *local_20;
  
  if ((param_1 != (longlong *)0x0) && (param_2 != 0)) {
    if ((*(byte *)(param_3 + 0x18) & 2) == 0) {
      uVar3 = (**(code **)(*param_1 + 0x2f0))();
      bVar1 = *(byte *)(param_3 + 0x18);
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x480))
                        (param_1,param_2,*(undefined8 *)(param_3 + 8),
                         *(undefined8 *)(param_3 + 0x10));
      bVar1 = *(byte *)(param_3 + 0x18);
    }
    if ((bVar1 & 1) == 0) {
      _Str = *(char **)(param_3 + 8);
      local_28 = 0;
      local_20 = (char *)0x0;
      if (_Str != (char *)0x0) {
        local_28 = strlen(_Str);
        local_20 = _Str;
      }
    }
    else {
      local_28 = 0;
      local_20 = "";
    }
    cVar2 = FUN_26d019e40(param_1,&local_28);
    if (cVar2 != '\0') {
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}


/* Address: 26d019590; Name: FUN_26d019590; Status: ok */

undefined8 FUN_26d019590(longlong *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  char *_Str;
  char cVar2;
  undefined8 uVar3;
  size_t local_28;
  char *local_20;
  
  if ((param_1 != (longlong *)0x0) && (param_2 != 0)) {
    if ((*(byte *)(param_3 + 0x18) & 2) == 0) {
      uVar3 = (**(code **)(*param_1 + 0x108))();
      bVar1 = *(byte *)(param_3 + 0x18);
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x388))
                        (param_1,param_2,*(undefined8 *)(param_3 + 8),
                         *(undefined8 *)(param_3 + 0x10));
      bVar1 = *(byte *)(param_3 + 0x18);
    }
    if ((bVar1 & 1) == 0) {
      _Str = *(char **)(param_3 + 8);
      local_28 = 0;
      local_20 = (char *)0x0;
      if (_Str != (char *)0x0) {
        local_28 = strlen(_Str);
        local_20 = _Str;
      }
    }
    else {
      local_28 = 0;
      local_20 = "";
    }
    cVar2 = FUN_26d019e40(param_1,&local_28);
    if (cVar2 != '\0') {
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}


/* Address: 26d019650; Name: FUN_26d019650; Status: ok */

undefined8 FUN_26d019650(longlong *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_18;
  undefined *local_10;
  
  if ((param_1 != (longlong *)0x0) && (param_2 != 0)) {
    if ((*(byte *)(param_3 + 0x18) & 2) == 0) {
      uVar2 = (**(code **)(*param_1 + 0x108))();
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x388))
                        (param_1,param_2,*(undefined8 *)(param_3 + 8),
                         *(undefined8 *)(param_3 + 0x10));
    }
    local_18 = 0;
    local_10 = &DAT_26d1383e3;
    cVar1 = FUN_26d019e40(param_1,&local_18);
    if (cVar1 != '\0') {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


/* Address: 26d0196e0; Name: FUN_26d0196e0; Status: ok */

longlong * FUN_26d0196e0(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [8];
  longlong lStack_80;
  longlong local_78;
  longlong local_68;
  longlong *plStack_60;
  longlong lStack_58;
  undefined8 uStack_50;
  
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  lStack_58 = 0;
  uStack_50 = 0;
  cVar5 = FUN_26d058480(param_2[3],param_2[6],param_2[8]);
  local_98 = param_2[4];
  uStack_90 = param_2[5];
  cVar6 = FUN_26d019e40(param_2[3],&local_98);
  if (cVar6 != '\0') {
    plStack_60 = (longlong *)param_2[4];
    lStack_58 = param_2[5];
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    local_88._0_4_ = 1;
    local_68 = (longlong)local_88;
LAB_26d019778:
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[2] = lStack_58;
    *param_1 = local_68;
    param_1[1] = (longlong)plStack_60;
    return param_1;
  }
  if (cVar5 != '\x01') {
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 5) = 1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  plVar1 = (longlong *)param_2[3];
  lVar7 = FUN_26d058450(param_2[3],param_2[6],param_2[9]);
  local_98 = param_2[4];
  uStack_90 = param_2[5];
  cVar5 = FUN_26d019e40(param_2[3],&local_98);
  if (cVar5 != '\0') {
    plStack_60 = (longlong *)param_2[4];
    local_78 = param_2[5];
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    local_88._0_4_ = 1;
    lStack_80 = (longlong)plStack_60;
    local_68 = (longlong)local_88;
    lStack_58 = local_78;
    if (lVar7 != 0) {
      (**(code **)(*plVar1 + 0xb8))(plVar1,lVar7);
    }
    goto LAB_26d019778;
  }
  lStack_58 = CONCAT71(lStack_58._1_7_,1);
  uStack_50 = CONCAT71(uStack_50._1_7_,1);
  if (lVar7 == 0) {
    lVar7 = param_2[1];
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    local_88._0_4_ = 2;
    param_1[2] = param_2[2];
    *(undefined1 *)(param_1 + 5) = 0;
    *param_1 = (longlong)local_88;
    param_1[1] = lVar7;
    return param_1;
  }
  plVar2 = (longlong *)*param_2;
  local_68 = lVar7;
  plStack_60 = plVar1;
  lVar8 = FUN_26d058450(*param_2,lVar7,param_2[10]);
  local_98 = param_2[1];
  uStack_90 = param_2[2];
  cVar5 = FUN_26d019e40(*param_2,&local_98);
  if (cVar5 == '\0') {
    plVar3 = (longlong *)*param_2;
    lVar9 = FUN_26d058450(*param_2,lVar7,param_2[0xb]);
    local_98 = param_2[1];
    uStack_90 = param_2[2];
    cVar5 = FUN_26d019e40(*param_2,&local_98);
    if (cVar5 == '\0') {
      *param_1 = lVar9;
      param_1[1] = (longlong)plVar3;
      param_1[2] = lVar8;
      param_1[3] = (longlong)plVar2;
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined1 *)(param_1 + 5) = 1;
      goto LAB_26d019903;
    }
    lVar4 = param_2[1];
    local_78 = param_2[2];
    *(undefined1 *)(param_1 + 5) = 0;
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    local_88._0_4_ = 1;
    lStack_80 = lVar4;
    param_1[2] = local_78;
    *param_1 = (longlong)local_88;
    param_1[1] = lVar4;
    if (lVar9 != 0) {
      (**(code **)(*plVar3 + 0xb8))(plVar3,lVar9);
    }
  }
  else {
    lVar9 = param_2[1];
    local_78 = param_2[2];
    *(undefined1 *)(param_1 + 5) = 0;
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    local_88._0_4_ = 1;
    lStack_80 = lVar9;
    param_1[2] = local_78;
    *param_1 = (longlong)local_88;
    param_1[1] = lVar9;
  }
  if (lVar8 != 0) {
    (**(code **)(*plVar2 + 0xb8))(plVar2,lVar8);
  }
LAB_26d019903:
  (**(code **)(*plVar1 + 0xb8))(plVar1,lVar7);
  return param_1;
}


/* Address: 26d019a40; Name: FUN_26d019a40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_26d019a40(undefined8 *param_1,longlong *param_2,longlong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_78;
  ulonglong local_70;
  undefined1 local_68 [8];
  undefined8 uStack_60;
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  ulonglong local_38;
  char local_30;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  if (param_2 == (longlong *)0x0) {
    local_68 = (undefined1  [8])0x0;
  }
  else if (param_3 == 0) {
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 2;
  }
  else {
    if ((DAT_26d1669e0 != '\0') ||
       (cVar4 = FUN_26d014560(param_2,&DAT_26d1669e0,&DAT_26d1669e0,&DAT_26d09c3a0), cVar4 != '\0'))
    {
      lVar5 = FUN_26d058450(param_2,param_3,DAT_26d166a20);
      local_78 = uVar1;
      local_70 = uVar2;
      cVar4 = FUN_26d019e40(param_2,&local_78);
      if ((lVar5 == 0) || (cVar4 != '\0')) {
        stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
        local_68._0_4_ = 1;
        uStack_60 = uVar1;
        param_1[2] = uVar2;
        *(undefined1 *)(param_1 + 0xc) = 0;
        *param_1 = local_68;
        param_1[1] = uVar1;
        local_58 = uVar2;
        if (lVar5 == 0) {
          return param_1;
        }
      }
      else {
        local_78 = uVar1;
        local_70 = uVar2;
        FUN_26d013810(local_68,param_2,lVar5,&local_78);
        uVar3 = DAT_26d166a40;
        if (local_30 == '\0') {
          *param_1 = local_68;
          param_1[1] = uStack_60;
          *(undefined1 *)(param_1 + 0xc) = 0;
          param_1[2] = local_58;
        }
        else {
          *(undefined1 *)(param_1 + 0xc) = 1;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = local_58;
          auVar6 = vpinsrq_avx(auVar6,local_50,1);
          auVar8._8_8_ = 0;
          auVar8._0_8_ = local_48;
          auVar8 = vpinsrq_avx(auVar8,local_40,1);
          param_1[0xb] = uVar3;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = local_38;
          auVar9 = vpinsrq_avx(auVar9,_DAT_26d166a30,1);
          *param_1 = param_2;
          auVar7._0_16_ = ZEXT116(0) * auVar8 + ZEXT116(1) * auVar6;
          auVar7._16_16_ = ZEXT116(1) * auVar8;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar2;
          auVar6 = vpinsrq_avx(auVar10,local_68,1);
          param_1[1] = uVar1;
          param_1[4] = uStack_60;
          *(undefined1 (*) [16])(param_1 + 2) = auVar6;
          *(undefined1 (*) [32])(param_1 + 5) = auVar7;
          *(undefined1 (*) [16])(param_1 + 9) = auVar9;
        }
      }
      (**(code **)(*param_2 + 0xb8))(param_2,lVar5);
      return param_1;
    }
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 1;
  }
  param_1[2] = uVar2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *param_1 = local_68;
  param_1[1] = uVar1;
  return param_1;
}


/* Address: 26d019c60; Name: FUN_26d019c60; Status: ok */

undefined8 *
FUN_26d019c60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  char local_28;
  
  FUN_26d0139a0(&local_58,param_2,param_3,0,param_4);
  if (local_28 != '\0') {
    *param_1 = param_2;
    param_1[3] = param_3;
    param_1[1] = local_38;
    *(undefined1 *)(param_1 + 8) = 1;
    param_1[2] = local_30;
    param_1[4] = local_58;
    param_1[5] = uStack_50;
    *(undefined4 *)(param_1 + 6) = local_48;
    param_1[7] = local_40;
    return param_1;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[2] = CONCAT44(uStack_44,local_48);
  *param_1 = local_58;
  param_1[1] = uStack_50;
  return param_1;
}


/* Address: 26d019d00; Name: FUN_26d019d00; Status: ok */

void FUN_26d019d00(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (param_1 != param_2) {
    if (((longlong *)param_1[1] != (longlong *)0x0) && (*param_1 != 0)) {
      (**(code **)(*(longlong *)param_1[1] + 0xb8))();
    }
    *param_1 = 0;
    lVar1 = *param_2;
    *param_2 = 0;
    *param_1 = lVar1;
    lVar1 = param_2[1];
    param_2[1] = 0;
    param_1[1] = lVar1;
  }
  return;
}


/* Address: 26d019d70; Name: FUN_26d019d70; Status: ok */

void FUN_26d019d70(undefined8 param_1,char *param_2)

{
  size_t local_18;
  char *local_10;
  
  if (param_2 == (char *)0x0) {
    local_18 = 0;
    param_2 = (char *)0x0;
  }
  else {
    local_18 = strlen(param_2);
  }
  local_10 = param_2;
  FUN_26d019e40(param_1,&local_18);
  return;
}


/* Address: 26d019dc0; Name: FUN_26d019dc0; Status: ok */

undefined8 FUN_26d019dc0(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  char cVar2;
  longlong local_18;
  longlong lStack_10;
  
  local_18 = *param_2;
  lStack_10 = param_2[1];
  if (param_1 != (longlong *)0x0) {
    cVar2 = (**(code **)(*param_1 + 0x720))();
    if (cVar2 != '\0') {
      LOCK();
      uVar1 = DAT_26d166aa8 & 1;
      DAT_26d166aa8 = DAT_26d166aa8 | 1;
      UNLOCK();
      if (uVar1 == 0) {
        (**(code **)(*param_1 + 0x80))(param_1);
      }
      else {
        (**(code **)(*param_1 + 0x88))();
      }
      if (local_18 != 0) {
        FUN_26cff2810(param_1,&local_18);
      }
      return 1;
    }
  }
  return 0;
}


/* Address: 26d019e40; Name: FUN_26d019e40; Status: ok */

undefined8 FUN_26d019e40(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  longlong lStack_10;
  
  local_18 = *param_2;
  lStack_10 = param_2[1];
  if ((param_1 == (longlong *)0x0) || (cVar2 = (**(code **)(*param_1 + 0x720))(), cVar2 == '\0')) {
    return 0;
  }
  local_28 = local_18;
  lStack_20 = lStack_10;
  uVar3 = FUN_26d0148d0(&local_28,1);
  uVar5 = DAT_26d166aa8;
  if (uVar3 != 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      bVar6 = uVar4 != DAT_26d166aa8;
      uVar5 = uVar4;
      uVar1 = uVar4 | uVar3;
      if (bVar6) {
        uVar5 = DAT_26d166aa8;
        uVar1 = DAT_26d166aa8;
      }
      DAT_26d166aa8 = uVar1;
      UNLOCK();
    } while (bVar6);
    if ((uVar3 & uVar4) == 0) {
      (**(code **)(*param_1 + 0x80))(param_1);
      goto LAB_26d019e91;
    }
  }
  (**(code **)(*param_1 + 0x88))(param_1);
LAB_26d019e91:
  if (local_18 != 0) {
    FUN_26cff28f0(param_1,&local_18);
  }
  return 1;
}


/* Address: 26d019ef0; Name: FUN_26d019ef0; Status: ok */

undefined1 (*) [16]
FUN_26d019ef0(undefined1 (*param_1) [16],longlong *param_2,ulonglong *param_3,char *param_4)

{
  LPCSTR lpMultiByteStr;
  char cVar1;
  uint cchWideChar;
  uint uVar2;
  longlong lVar3;
  LPWSTR _Memory;
  ulonglong uVar4;
  void *unaff_RBP;
  int cbMultiByte;
  longlong lVar5;
  WCHAR *lpWideCharStr;
  size_t local_248;
  char *local_240;
  WCHAR local_238 [256];
  
  uVar4 = *param_3;
  lpMultiByteStr = (LPCSTR)param_3[1];
  if ((uVar4 < 0x80000000) && (param_2 != (longlong *)0x0)) {
    cbMultiByte = (int)uVar4;
    uVar4 = uVar4 & 0xffffffff;
    if (cbMultiByte == 0) {
      local_238[0] = L'\0';
      local_238[1] = L'\0';
      local_238[2] = L'\0';
      local_238[3] = L'\0';
      local_238[4] = L'\0';
      local_238[5] = L'\0';
      local_238[6] = L'\0';
      local_238[7] = L'\0';
      local_238[8] = L'\0';
      local_238[9] = L'\0';
      local_238[10] = L'\0';
      local_238[0xb] = L'\0';
      local_238[0xc] = L'\0';
      local_238[0xd] = L'\0';
      local_238[0xe] = L'\0';
      local_238[0xf] = L'\0';
      _Memory = (LPWSTR)0x0;
      lpWideCharStr = local_238;
      local_238[0x10] = L'\0';
      local_238[0x11] = L'\0';
      local_238[0x12] = L'\0';
      local_238[0x13] = L'\0';
      local_238[0x14] = L'\0';
      local_238[0x15] = L'\0';
      local_238[0x16] = L'\0';
      local_238[0x17] = L'\0';
      local_238[0x18] = L'\0';
      local_238[0x19] = L'\0';
      local_238[0x1a] = L'\0';
      local_238[0x1b] = L'\0';
      local_238[0x1c] = L'\0';
      local_238[0x1d] = L'\0';
      local_238[0x1e] = L'\0';
      local_238[0x1f] = L'\0';
      local_238[0x20] = L'\0';
      local_238[0x21] = L'\0';
      local_238[0x22] = L'\0';
      local_238[0x23] = L'\0';
      local_238[0x24] = L'\0';
      local_238[0x25] = L'\0';
      local_238[0x26] = L'\0';
      local_238[0x27] = L'\0';
      local_238[0x28] = L'\0';
      local_238[0x29] = L'\0';
      local_238[0x2a] = L'\0';
      local_238[0x2b] = L'\0';
      local_238[0x2c] = L'\0';
      local_238[0x2d] = L'\0';
      local_238[0x2e] = L'\0';
      local_238[0x2f] = L'\0';
      local_238[0x30] = L'\0';
      local_238[0x31] = L'\0';
      local_238[0x32] = L'\0';
      local_238[0x33] = L'\0';
      local_238[0x34] = L'\0';
      local_238[0x35] = L'\0';
      local_238[0x36] = L'\0';
      local_238[0x37] = L'\0';
      local_238[0x38] = L'\0';
      local_238[0x39] = L'\0';
      local_238[0x3a] = L'\0';
      local_238[0x3b] = L'\0';
      local_238[0x3c] = L'\0';
      local_238[0x3d] = L'\0';
      local_238[0x3e] = L'\0';
      local_238[0x3f] = L'\0';
      local_238[0x40] = L'\0';
      local_238[0x41] = L'\0';
      local_238[0x42] = L'\0';
      local_238[0x43] = L'\0';
      local_238[0x44] = L'\0';
      local_238[0x45] = L'\0';
      local_238[0x46] = L'\0';
      local_238[0x47] = L'\0';
      local_238[0x48] = L'\0';
      local_238[0x49] = L'\0';
      local_238[0x4a] = L'\0';
      local_238[0x4b] = L'\0';
      local_238[0x4c] = L'\0';
      local_238[0x4d] = L'\0';
      local_238[0x4e] = L'\0';
      local_238[0x4f] = L'\0';
      local_238[0x50] = L'\0';
      local_238[0x51] = L'\0';
      local_238[0x52] = L'\0';
      local_238[0x53] = L'\0';
      local_238[0x54] = L'\0';
      local_238[0x55] = L'\0';
      local_238[0x56] = L'\0';
      local_238[0x57] = L'\0';
      local_238[0x58] = L'\0';
      local_238[0x59] = L'\0';
      local_238[0x5a] = L'\0';
      local_238[0x5b] = L'\0';
      local_238[0x5c] = L'\0';
      local_238[0x5d] = L'\0';
      local_238[0x5e] = L'\0';
      local_238[0x5f] = L'\0';
      local_238[0x60] = L'\0';
      local_238[0x61] = L'\0';
      local_238[0x62] = L'\0';
      local_238[99] = L'\0';
      local_238[100] = L'\0';
      local_238[0x65] = L'\0';
      local_238[0x66] = L'\0';
      local_238[0x67] = L'\0';
      local_238[0x68] = L'\0';
      local_238[0x69] = L'\0';
      local_238[0x6a] = L'\0';
      local_238[0x6b] = L'\0';
      local_238[0x6c] = L'\0';
      local_238[0x6d] = L'\0';
      local_238[0x6e] = L'\0';
      local_238[0x6f] = L'\0';
      local_238[0x70] = L'\0';
      local_238[0x71] = L'\0';
      local_238[0x72] = L'\0';
      local_238[0x73] = L'\0';
      local_238[0x74] = L'\0';
      local_238[0x75] = L'\0';
      local_238[0x76] = L'\0';
      local_238[0x77] = L'\0';
      local_238[0x78] = L'\0';
      local_238[0x79] = L'\0';
      local_238[0x7a] = L'\0';
      local_238[0x7b] = L'\0';
      local_238[0x7c] = L'\0';
      local_238[0x7d] = L'\0';
      local_238[0x7e] = L'\0';
      local_238[0x7f] = L'\0';
      local_238[0x80] = L'\0';
      local_238[0x81] = L'\0';
      local_238[0x82] = L'\0';
      local_238[0x83] = L'\0';
      local_238[0x84] = L'\0';
      local_238[0x85] = L'\0';
      local_238[0x86] = L'\0';
      local_238[0x87] = L'\0';
      local_238[0x88] = L'\0';
      local_238[0x89] = L'\0';
      local_238[0x8a] = L'\0';
      local_238[0x8b] = L'\0';
      local_238[0x8c] = L'\0';
      local_238[0x8d] = L'\0';
      local_238[0x8e] = L'\0';
      local_238[0x8f] = L'\0';
      local_238[0x90] = L'\0';
      local_238[0x91] = L'\0';
      local_238[0x92] = L'\0';
      local_238[0x93] = L'\0';
      local_238[0x94] = L'\0';
      local_238[0x95] = L'\0';
      local_238[0x96] = L'\0';
      local_238[0x97] = L'\0';
      local_238[0x98] = L'\0';
      local_238[0x99] = L'\0';
      local_238[0x9a] = L'\0';
      local_238[0x9b] = L'\0';
      local_238[0x9c] = L'\0';
      local_238[0x9d] = L'\0';
      local_238[0x9e] = L'\0';
      local_238[0x9f] = L'\0';
      local_238[0xa0] = L'\0';
      local_238[0xa1] = L'\0';
      local_238[0xa2] = L'\0';
      local_238[0xa3] = L'\0';
      local_238[0xa4] = L'\0';
      local_238[0xa5] = L'\0';
      local_238[0xa6] = L'\0';
      local_238[0xa7] = L'\0';
      local_238[0xa8] = L'\0';
      local_238[0xa9] = L'\0';
      local_238[0xaa] = L'\0';
      local_238[0xab] = L'\0';
      local_238[0xac] = L'\0';
      local_238[0xad] = L'\0';
      local_238[0xae] = L'\0';
      local_238[0xaf] = L'\0';
      local_238[0xb0] = L'\0';
      local_238[0xb1] = L'\0';
      local_238[0xb2] = L'\0';
      local_238[0xb3] = L'\0';
      local_238[0xb4] = L'\0';
      local_238[0xb5] = L'\0';
      local_238[0xb6] = L'\0';
      local_238[0xb7] = L'\0';
      local_238[0xb8] = L'\0';
      local_238[0xb9] = L'\0';
      local_238[0xba] = L'\0';
      local_238[0xbb] = L'\0';
      local_238[0xbc] = L'\0';
      local_238[0xbd] = L'\0';
      local_238[0xbe] = L'\0';
      local_238[0xbf] = L'\0';
      local_238[0xc0] = L'\0';
      local_238[0xc1] = L'\0';
      local_238[0xc2] = L'\0';
      local_238[0xc3] = L'\0';
      local_238[0xc4] = L'\0';
      local_238[0xc5] = L'\0';
      local_238[0xc6] = L'\0';
      local_238[199] = L'\0';
      local_238[200] = L'\0';
      local_238[0xc9] = L'\0';
      local_238[0xca] = L'\0';
      local_238[0xcb] = L'\0';
      local_238[0xcc] = L'\0';
      local_238[0xcd] = L'\0';
      local_238[0xce] = L'\0';
      local_238[0xcf] = L'\0';
      local_238[0xd0] = L'\0';
      local_238[0xd1] = L'\0';
      local_238[0xd2] = L'\0';
      local_238[0xd3] = L'\0';
      local_238[0xd4] = L'\0';
      local_238[0xd5] = L'\0';
      local_238[0xd6] = L'\0';
      local_238[0xd7] = L'\0';
      local_238[0xd8] = L'\0';
      local_238[0xd9] = L'\0';
      local_238[0xda] = L'\0';
      local_238[0xdb] = L'\0';
      local_238[0xdc] = L'\0';
      local_238[0xdd] = L'\0';
      local_238[0xde] = L'\0';
      local_238[0xdf] = L'\0';
      local_238[0xe0] = L'\0';
      local_238[0xe1] = L'\0';
      local_238[0xe2] = L'\0';
      local_238[0xe3] = L'\0';
      local_238[0xe4] = L'\0';
      local_238[0xe5] = L'\0';
      local_238[0xe6] = L'\0';
      local_238[0xe7] = L'\0';
      local_238[0xe8] = L'\0';
      local_238[0xe9] = L'\0';
      local_238[0xea] = L'\0';
      local_238[0xeb] = L'\0';
      local_238[0xec] = L'\0';
      local_238[0xed] = L'\0';
      local_238[0xee] = L'\0';
      local_238[0xef] = L'\0';
      local_238[0xf0] = L'\0';
      local_238[0xf1] = L'\0';
      local_238[0xf2] = L'\0';
      local_238[0xf3] = L'\0';
      local_238[0xf4] = L'\0';
      local_238[0xf5] = L'\0';
      local_238[0xf6] = L'\0';
      local_238[0xf7] = L'\0';
      local_238[0xf8] = L'\0';
      local_238[0xf9] = L'\0';
      local_238[0xfa] = L'\0';
      local_238[0xfb] = L'\0';
      local_238[0xfc] = L'\0';
      local_238[0xfd] = L'\0';
      local_238[0xfe] = L'\0';
      local_238[0xff] = L'\0';
LAB_26d019fcb:
      lVar3 = (**(code **)(*param_2 + 0x518))(param_2,lpWideCharStr,uVar4);
      if (param_4 == (char *)0x0) {
        local_248 = 0;
        param_4 = (char *)0x0;
      }
      else {
        local_248 = strlen(param_4);
      }
      local_240 = param_4;
      cVar1 = FUN_26d019e40(param_2,&local_248);
      lVar5 = lVar3;
      if ((cVar1 != '\0') && (lVar3 != 0)) {
        lVar5 = 0;
        (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
      }
      *(longlong *)*param_1 = lVar5;
      *(longlong **)(*param_1 + 8) = param_2;
    }
    else {
      cchWideChar = MultiByteToWideChar(0xfde9,8,lpMultiByteStr,cbMultiByte,(LPWSTR)0x0,0);
      if (cchWideChar == 0) goto LAB_26d01a090;
      memset(local_238,0,0x200);
      uVar4 = (ulonglong)(int)cchWideChar;
      if (uVar4 < 0x101) {
        _Memory = (LPWSTR)0x0;
        lpWideCharStr = local_238;
      }
      else {
        if (0x3ffffffffffffffc < uVar4) {
          FUN_26d07e500();
          free(unaff_RBP);
                    /* WARNING: Subroutine does not return */
          FUN_26ce82000(param_1);
        }
        _Memory = (LPWSTR)thunk_FUN_26d073360(uVar4 * 2);
        lpWideCharStr = _Memory;
      }
      uVar2 = MultiByteToWideChar(0xfde9,8,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar);
      uVar4 = (ulonglong)uVar2;
      if (cchWideChar == uVar2) goto LAB_26d019fcb;
      *param_1 = (undefined1  [16])0x0;
    }
    if (_Memory != (LPWSTR)0x0) {
      free(_Memory);
    }
  }
  else {
LAB_26d01a090:
    *param_1 = (undefined1  [16])0x0;
  }
  return param_1;
}


/* Address: 26d01a190; Name: FUN_26d01a190; Status: ok */

longlong FUN_26d01a190(longlong *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  INT_PTR IVar2;
  int local_14;
  longlong local_10;
  
  if (*param_1 != 0) {
    return *param_1;
  }
  hModule = GetModuleHandleW(L"jvm.dll");
  if ((hModule != (HMODULE)0x0) &&
     (pFVar1 = GetProcAddress(hModule,"JNI_GetCreatedJavaVMs"), pFVar1 != (FARPROC)0x0)) {
    local_10 = 0;
    local_14 = 0;
    IVar2 = (*pFVar1)(&local_10,1,&local_14);
    if (((int)IVar2 == 0) && (local_14 != 0)) {
      if (local_10 == 0) {
        return 0;
      }
      *param_1 = local_10;
      return local_10;
    }
  }
  return 0;
}


/* Address: 26d01a230; Name: FUN_26d01a230; Status: ok */

longlong FUN_26d01a230(longlong param_1,longlong *param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_58;
  char *local_50;
  char local_48 [24];
  char local_30;
  
  FUN_26cff6230(local_48);
  if ((local_30 != '\0') && (local_48[0] == '\0')) {
    if ((DAT_26d166940 == '\0') &&
       (cVar1 = FUN_26d014560(param_2,&DAT_26d166940,&DAT_26d166940,&DAT_26d09c2a0), cVar1 == '\0'))
    {
      *(undefined1 *)(param_1 + 8) = 1;
    }
    else {
      lVar3 = DAT_26d166950;
      *(undefined1 *)(param_1 + 8) = 0;
      if (lVar3 != 0) {
        cVar1 = FUN_26d058570(param_2,DAT_26d166948);
        cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
        if (cVar2 != '\0') {
          FUN_26d05d0b0(param_1,param_2,"CallStaticBooleanMethod(IsoPlayer.hasInstance)");
          return 0;
        }
        if (cVar1 != '\x01') {
          return 0;
        }
      }
      lVar3 = FUN_26d058540(param_2,DAT_26d166958,DAT_26d166960);
      if (lVar3 == 0) {
        FUN_26d05d0b0(param_1,param_2,"CallStaticObjectMethod(IsoPlayer.getInstance)");
        return 0;
      }
      cVar1 = (**(code **)(*param_2 + 0x720))(param_2);
      if (cVar1 == '\0') {
        local_58 = 0x17;
        local_50 = "local player life state";
        cVar1 = FUN_26d019dc0(param_2,&local_58);
        if ((cVar1 == '\0') && (DAT_26d166970 != 0)) {
          cVar1 = FUN_26d058480(param_2,lVar3);
          local_58 = 0x17;
          local_50 = "local player life state";
          cVar2 = FUN_26d019e40(param_2,&local_58);
          if ((cVar2 == '\0') && (cVar1 == '\0')) {
            return lVar3;
          }
        }
      }
      else {
        FUN_26d05d0b0(param_1,param_2,"CallStaticObjectMethod(IsoPlayer.getInstance)");
      }
      (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
    }
  }
  return 0;
}


/* Address: 26d01a410; Name: FUN_26d01a410; Status: ok */

longlong * FUN_26d01a410(longlong *param_1,longlong *param_2,longlong param_3,undefined8 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  size_t sVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined1 *local_168;
  code *local_160;
  ulonglong **local_158;
  undefined8 local_150;
  size_t local_148;
  char *pcStack_140;
  longlong local_138;
  longlong *local_130;
  ulonglong *local_128;
  undefined1 local_120 [16];
  undefined1 local_108 [16];
  char *local_f8;
  char local_f0;
  longlong local_e8;
  longlong *plStack_e0;
  char *local_d8;
  char local_d0;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  longlong local_88;
  longlong lStack_80;
  ulonglong uStack_78;
  char *pcStack_70;
  undefined1 local_68 [8];
  undefined8 *puStack_60;
  char *pcStack_58;
  undefined8 uStack_50;
  
  if (param_2 == (longlong *)0x0) {
    pcVar2 = (char *)*param_4;
    sVar7 = strlen(pcVar2);
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar7;
    param_1[2] = (longlong)pcVar2;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (((param_3 == 0) || (0x7ffffffe < param_4[3] - 1)) ||
     ((DAT_26d167360 == '\0' &&
      (cVar5 = FUN_26d014560(param_2,&DAT_26d167360,&DAT_26d167360,&DAT_26d09c320), cVar5 == '\0')))
     ) {
    pcVar2 = (char *)*param_4;
    sVar7 = strlen(pcVar2);
    *(undefined4 *)param_1 = 5;
    param_1[1] = sVar7;
    param_1[2] = (longlong)pcVar2;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  local_148 = 0x13;
  pcStack_140 = "Java helper: loader";
  cVar5 = FUN_26d019dc0(param_2,&local_148);
  if (cVar5 != '\0') {
    local_d8 = "Java helper: loader";
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 1;
    local_e8 = (longlong)local_68;
    plStack_e0 = (longlong *)0x13;
    plVar4 = plStack_e0;
LAB_26d01a52e:
    plStack_e0 = plVar4;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = (longlong)local_d8;
    *param_1 = local_e8;
    param_1[1] = (longlong)plStack_e0;
    return param_1;
  }
  if (DAT_26d167370 == 0) {
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 2;
    local_d8 = "Java helper: loader";
    local_e8 = (longlong)local_68;
    plStack_e0 = (longlong *)0x13;
    plVar4 = plStack_e0;
    goto LAB_26d01a52e;
  }
  lVar8 = FUN_26d058450(param_2,param_3);
  local_148 = 0x13;
  pcStack_140 = "Java helper: loader";
  cVar5 = FUN_26d019e40(param_2,&local_148);
  if (cVar5 == '\0') {
    local_d0 = '\x01';
    local_e8 = lVar8;
    plStack_e0 = param_2;
  }
  else {
    pcStack_58 = "Java helper: loader";
    stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
    local_68._0_4_ = 1;
    puStack_60 = (undefined8 *)0x13;
    local_e8 = (longlong)local_68;
    local_d8 = "Java helper: loader";
    local_d0 = '\0';
    plStack_e0 = (longlong *)0x13;
    plVar4 = (longlong *)0x13;
    if ((lVar8 == 0) ||
       ((**(code **)(*param_2 + 0xb8))(param_2,lVar8), plVar4 = plStack_e0, local_d0 == '\0'))
    goto LAB_26d01a52e;
  }
  lVar8 = local_e8;
  pcVar2 = (char *)*param_4;
  if (local_e8 == 0) {
    sVar7 = strlen(pcVar2);
    *(undefined4 *)param_1 = 2;
    param_1[1] = sVar7;
    param_1[2] = (longlong)pcVar2;
    *(undefined1 *)(param_1 + 3) = 0;
    goto LAB_26d01a7ee;
  }
  if (pcVar2 == (char *)0x0) {
    sVar7 = strlen((char *)0x0);
    *(undefined4 *)param_1 = 3;
    param_1[1] = sVar7;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    goto LAB_26d01a7ee;
  }
  local_148 = strlen(pcVar2);
  pcStack_140 = pcVar2;
  FUN_26d019ef0(&local_138,param_2,&local_148,"Java helper: name");
  cVar5 = local_d0;
  pcVar2 = (char *)*param_4;
  if (local_138 == 0) {
    sVar7 = strlen(pcVar2);
    *(undefined4 *)param_1 = 3;
    param_1[1] = sVar7;
    param_1[2] = (longlong)pcVar2;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  else {
    sVar7 = 0;
    if (pcVar2 != (char *)0x0) {
      sVar7 = strlen(pcVar2);
    }
    local_148 = sVar7;
    pcStack_140 = pcVar2;
    cVar5 = FUN_26d019dc0(param_2,&local_148);
    if (cVar5 == '\0') {
      if (DAT_26d167380 == 0) {
        stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
        local_68._0_4_ = 2;
        goto LAB_26d01a764;
      }
      lVar9 = FUN_26d058450(param_2,lVar8,DAT_26d167380,local_138);
      local_148 = sVar7;
      pcStack_140 = pcVar2;
      cVar5 = FUN_26d019e40(param_2,&local_148);
      if (cVar5 != '\0') {
        stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
        local_68._0_4_ = 1;
        puStack_60 = (undefined8 *)sVar7;
        local_f0 = '\0';
        local_108._8_8_ = sVar7;
        local_108._0_8_ = local_68;
        local_f8 = pcVar2;
        if (lVar9 != 0) {
          pcStack_58 = pcVar2;
          (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
          lVar9 = local_108._0_8_;
          if (local_f0 != '\0') goto LAB_26d01a9c1;
        }
        goto LAB_26d01a78e;
      }
      local_f0 = '\x01';
LAB_26d01a9c1:
      local_108 = (undefined1  [16])0x0;
      if (lVar9 == 0) {
        lVar9 = (**(code **)(*param_2 + 0x28))(param_2,param_4[1],lVar8,param_4[2],(int)param_4[3]);
        cVar5 = FUN_26d019d70(param_2,*param_4);
        if (cVar5 == '\0') {
          if (lVar9 != 0) goto LAB_26d01a9d7;
          pcVar2 = (char *)*param_4;
          sVar7 = strlen(pcVar2);
          *(undefined4 *)param_1 = 2;
          param_1[1] = sVar7;
          param_1[2] = (longlong)pcVar2;
          *(undefined1 *)(param_1 + 3) = 0;
        }
        else {
          pcVar2 = (char *)*param_4;
          sVar7 = strlen(pcVar2);
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar7;
          param_1[2] = (longlong)pcVar2;
          *(undefined1 *)(param_1 + 3) = 0;
          if (lVar9 != 0) goto LAB_26d01ada8;
        }
      }
      else {
LAB_26d01a9d7:
        lVar8 = (**(code **)(*param_2 + 0x480))(param_2,lVar9,&DAT_26d13e245,&DAT_26d13df52);
        cVar5 = FUN_26d019d70(param_2,*param_4);
        if (cVar5 == '\0') {
          if (lVar8 != 0) {
            iVar6 = (**(code **)(*param_2 + 0x4b0))(param_2,lVar9,lVar8);
            cVar5 = FUN_26d019d70(param_2,*param_4);
            if (cVar5 != '\0') goto LAB_26d01adbd;
            iVar1 = *(int *)(param_4 + 4);
            if (iVar1 == iVar6) {
              *param_1 = lVar9;
              param_1[1] = (longlong)param_2;
              *(undefined1 *)(param_1 + 3) = 1;
              goto LAB_26d01a7bc;
            }
            pcVar2 = (char *)*param_4;
            local_a8 = &uStack_98;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            local_c8 = (undefined8 *)0x0;
            uStack_c0 = 0;
            uStack_b8 = 0;
            uStack_b0 = 0;
            local_88 = 0;
            lStack_80 = 0;
            uStack_78 = 0;
            pcStack_70 = (char *)0x0;
            if (pcVar2 == (char *)0x0) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"null text argument");
              puVar3 = PTR_PTR_26d090570;
              *puVar10 = PTR_DAT_26d0905a8 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d062210);
            }
            uStack_78 = strlen(pcVar2);
            local_88 = (longlong)iVar1;
            lStack_80 = (longlong)iVar6;
            local_128 = &uStack_78;
            pcStack_58 = (char *)0x0;
            uStack_50 = 0;
            puStack_60 = (undefined8 *)0x0;
            local_68 = (undefined1  [8])&pcStack_58;
            local_158 = &local_128;
            local_150 = 3;
            local_120 = (undefined1  [16])0x0;
            pcStack_70 = pcVar2;
            FUN_26d01cff0(&local_a8,local_68,&local_158);
            if (0xfffffffffffffff2 < uStack_78) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"formatted text too large");
              puVar3 = PTR_PTR_26d090568;
              *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d061c70);
            }
            if (0xfffffffffffffffa < uStack_78 + 0xd) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"formatted text too large");
              puVar3 = PTR_PTR_26d090568;
              *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d061c70);
            }
            if (0xffffffffffffffeb < uStack_78 + 0x12) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"formatted text too large");
              puVar3 = PTR_PTR_26d090568;
              *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d061c70);
            }
            if (0xfffffffffffffff4 < uStack_78 + 0x26) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"formatted text too large");
              puVar3 = PTR_PTR_26d090568;
              *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d061c70);
            }
            if (0xffffffffffffffeb < uStack_78 + 0x31) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"formatted text too large");
              puVar3 = PTR_PTR_26d090568;
              *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d061c70);
            }
            if (uStack_78 == 0xffffffffffffffba) {
              puVar10 = (undefined8 *)FUN_26d073650(0x10);
              *puVar10 = PTR_DAT_26d090588 + 0x10;
              FUN_26d061a00(puVar10 + 1,"formatted text too large");
              puVar3 = PTR_PTR_26d090568;
              *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
              FUN_26d073aa0(puVar10,puVar3,FUN_26d061c70);
            }
            FUN_26d01f3f0(&local_a8,uStack_78 + 0x46);
            local_148 = 0xd;
            pcStack_140 = "Java helper: ";
            FUN_26d01df80(&local_a8,&local_148);
            local_148 = uStack_78;
            pcStack_140 = pcStack_70;
            FUN_26d01df80(&local_a8,&local_148);
            local_148 = 5;
            pcStack_140 = " ABI ";
            FUN_26d01df80(&local_a8,&local_148);
            FUN_26d01e4e0(&local_a8,lStack_80);
            local_148 = 0xb;
            pcStack_140 = " (expected ";
            FUN_26d01df80(&local_a8,&local_148);
            FUN_26d01e4e0(&local_a8,local_88);
            local_148 = 1;
            pcStack_140 = PTR_DAT_26d090398;
            FUN_26d01df80(&local_a8,&local_148);
            if (local_68 != (undefined1  [8])&pcStack_58) {
              free((void *)local_68);
            }
            uStack_c0 = uStack_a0;
            local_c8 = &uStack_b8;
            if (local_a8 == &uStack_98) {
              puVar10 = &uStack_98;
              puVar12 = local_c8;
              for (uVar11 = (ulonglong)((int)uStack_a0 + 1); uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
                puVar10 = (undefined8 *)((longlong)puVar10 + 1);
                puVar12 = (undefined8 *)((longlong)puVar12 + 1);
              }
            }
            else {
              uStack_b8 = uStack_98;
              local_c8 = local_a8;
            }
            local_168 = local_68;
            puStack_60 = local_c8;
            local_68 = (undefined1  [8])uStack_c0;
            local_160 = FUN_26d060c50;
            FUN_26cff3d00(&local_168);
            if (local_c8 != &uStack_b8) {
              free(local_c8);
            }
          }
          pcVar2 = (char *)*param_4;
          sVar7 = strlen(pcVar2);
          *(undefined4 *)param_1 = 5;
          param_1[1] = sVar7;
          param_1[2] = (longlong)pcVar2;
          *(undefined1 *)(param_1 + 3) = 0;
        }
        else {
LAB_26d01adbd:
          pcVar2 = (char *)*param_4;
          sVar7 = strlen(pcVar2);
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar7;
          param_1[2] = (longlong)pcVar2;
          *(undefined1 *)(param_1 + 3) = 0;
        }
LAB_26d01ada8:
        (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
      }
    }
    else {
      stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
      local_68._0_4_ = 1;
LAB_26d01a764:
      local_f0 = '\0';
      local_108._8_8_ = sVar7;
      local_108._0_8_ = local_68;
      local_f8 = pcVar2;
LAB_26d01a78e:
      _local_68 = local_108;
      pcStack_58 = local_f8;
      param_1[2] = (longlong)local_f8;
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = local_108._0_8_;
      param_1[1] = local_108._8_8_;
    }
LAB_26d01a7bc:
    FUN_26d067f10(local_108);
    cVar5 = local_d0;
    if (local_130 != (longlong *)0x0) {
      (**(code **)(*local_130 + 0xb8))(local_130,local_138);
      cVar5 = local_d0;
    }
  }
  if (cVar5 == '\0') {
    return param_1;
  }
LAB_26d01a7ee:
  if (plStack_e0 == (longlong *)0x0) {
    return param_1;
  }
  if (local_e8 == 0) {
    return param_1;
  }
  (**(code **)(*plStack_e0 + 0xb8))();
  return param_1;
}


/* Address: 26d01b270; Name: FUN_26d01b270; Status: ok */

undefined1 (*) [16] FUN_26d01b270(undefined1 (*param_1) [16],longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_28;
  char *local_20;
  
  uVar1 = param_3[1];
  uVar2 = *param_3;
  if (0x7fffffff < uVar1) {
LAB_26d01b310:
    *param_1 = (undefined1  [16])0x0;
    return param_1;
  }
  lVar4 = (**(code **)(*param_2 + 0x598))(param_2,uVar1 & 0xffffffff);
  local_28 = 0x18;
  local_20 = "bulk transfer allocation";
  cVar3 = FUN_26d019e40(param_2,&local_28);
  if (cVar3 == '\0') {
    if (lVar4 == 0) goto LAB_26d01b310;
    if ((int)uVar1 != 0) {
      (**(code **)(*param_2 + 0x698))(param_2,lVar4,0,uVar1,uVar2);
    }
    local_28 = 0x13;
    local_20 = "bulk transfer write";
    cVar3 = FUN_26d019e40(param_2,&local_28);
    if (cVar3 == '\0') {
      *(longlong *)*param_1 = lVar4;
      *(longlong **)(*param_1 + 8) = param_2;
      return param_1;
    }
    *param_1 = (undefined1  [16])0x0;
  }
  else {
    *param_1 = (undefined1  [16])0x0;
    if (lVar4 == 0) {
      return param_1;
    }
  }
  (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
  return param_1;
}


/* Address: 26d01b3b0; Name: FUN_26d01b3b0; Status: ok */

uint FUN_26d01b3b0(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 local_38;
  char *local_30;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  iVar4 = (**(code **)(*param_1 + 0x558))();
  local_38 = 0x14;
  local_30 = "bulk transfer length";
  cVar3 = FUN_26d019e40(param_1,&local_38);
  if ((cVar3 == '\0' && -1 < iVar4) && (uVar2 <= (ulonglong)(longlong)iVar4)) {
    if (uVar2 != 0) {
      (**(code **)(*param_1 + 0x658))(param_1,param_2,0,uVar2 & 0xffffffff,uVar1);
    }
    local_38 = 0x12;
    local_30 = "bulk transfer read";
    uVar5 = FUN_26d019e40(param_1,&local_38);
    return uVar5 ^ 1;
  }
  return 0;
}


/* Address: 26d01b460; Name: FUN_26d01b460; Status: ok */

uint FUN_26d01b460(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 local_38;
  char *local_30;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  iVar4 = (**(code **)(*param_1 + 0x558))();
  local_38 = 0x14;
  local_30 = "bulk transfer length";
  cVar3 = FUN_26d019e40(param_1,&local_38);
  if ((cVar3 == '\0' && -1 < iVar4) && (uVar2 <= (ulonglong)(longlong)iVar4)) {
    if (uVar2 != 0) {
      (**(code **)(*param_1 + 0x648))(param_1,param_2,0,uVar2 & 0xffffffff,uVar1);
    }
    local_38 = 0x12;
    local_30 = "bulk transfer read";
    uVar5 = FUN_26d019e40(param_1,&local_38);
    return uVar5 ^ 1;
  }
  return 0;
}


/* Address: 26d01b510; Name: FUN_26d01b510; Status: ok */

longlong * FUN_26d01b510(longlong *param_1,longlong *param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_48;
  char *local_40;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = 10;
    param_1[2] = (longlong)"Game world";
    *(undefined1 *)(param_1 + 4) = 0;
    return param_1;
  }
  if ((DAT_26d161da0 == '\0') &&
     (cVar2 = FUN_26d014560(param_2,&DAT_26d161da0,&DAT_26d161da0,&DAT_26d09c1e0), cVar2 == '\0')) {
    *(undefined4 *)param_1 = 5;
    param_1[2] = (longlong)"Game world bindings";
    param_1[1] = 0x13;
    *(undefined1 *)(param_1 + 4) = 0;
    return param_1;
  }
  local_48 = 0x11;
  local_40 = "IsoWorld.instance";
  cVar2 = FUN_26d019dc0(param_2,&local_48);
  if (cVar2 != '\0') {
    local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 1;
LAB_26d01b5f2:
    *param_1 = local_38._0_8_;
    param_1[2] = (longlong)"IsoWorld.instance";
    param_1[1] = 0x11;
    *(undefined1 *)(param_1 + 4) = 0;
    return param_1;
  }
  if (DAT_26d161db0 == 0) {
    local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 2;
    goto LAB_26d01b5f2;
  }
  lVar3 = (**(code **)(*param_2 + 0x488))(param_2,DAT_26d161da8);
  local_48 = 0x11;
  local_40 = "IsoWorld.instance";
  cVar2 = FUN_26d019e40(param_2,&local_48);
  if (cVar2 != '\0') {
    local_28 = 0;
    local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 1;
    uVar1 = local_38._0_8_;
    local_38._0_8_ = uVar1;
    if (lVar3 != 0) {
      (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
    }
    goto LAB_26d01b5f2;
  }
  if (lVar3 == 0) {
    *(undefined1 *)(param_1 + 4) = 1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  local_48 = 0x14;
  local_40 = "IsoWorld.currentCell";
  cVar2 = FUN_26d019dc0(param_2,&local_48);
  if (cVar2 == '\0') {
    if (DAT_26d161dc0 == 0) {
      local_28 = 0;
      local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 2;
      lVar4 = local_38._0_8_;
    }
    else {
      lVar5 = (**(code **)(*param_2 + 0x2f8))(param_2,lVar3);
      local_48 = 0x14;
      local_40 = "IsoWorld.currentCell";
      cVar2 = FUN_26d019e40(param_2,&local_48);
      if (cVar2 == '\0') {
        if (lVar5 != 0) {
          *param_1 = lVar3;
          param_1[1] = (longlong)param_2;
          param_1[2] = lVar5;
          param_1[3] = (longlong)param_2;
          *(undefined1 *)(param_1 + 4) = 1;
          return param_1;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        goto LAB_26d01b733;
      }
      local_28 = 0;
      local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 1;
      lVar4 = local_38._0_8_;
      if (lVar5 != 0) {
        (**(code **)(*param_2 + 0xb8))(param_2,lVar5);
      }
    }
  }
  else {
    local_28 = 0;
    local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 1;
    lVar4 = local_38._0_8_;
  }
  *param_1 = lVar4;
  param_1[1] = 0x14;
  param_1[2] = (longlong)"IsoWorld.currentCell";
  *(undefined1 *)(param_1 + 4) = 0;
LAB_26d01b733:
  (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
  return param_1;
}


/* Address: 26d01b8a0; Name: FUN_26d01b8a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_26d01b8a0(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  undefined8 local_c8;
  char *local_c0;
  longlong local_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = 0x25;
    param_1[2] = (longlong)"preparing {anonymous}::WeaponOverride";
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (DAT_26d082f20 == 0) {
    if (param_3 != 0) {
LAB_26d01b966:
      local_c8 = 0x1d;
      local_c0 = "HandWeapon.isBareHands failed";
      cVar2 = FUN_26d019dc0(param_2,&local_c8);
      if (cVar2 == '\0') {
        if (DAT_26d15fba0 == 0) {
          uVar5 = 2;
          goto LAB_26d01b993;
        }
        cVar2 = FUN_26d058480(param_2,param_3);
        local_c0 = "HandWeapon.isBareHands failed";
        local_c8 = 0x1d;
        cVar3 = FUN_26d019e40(param_2,&local_c8);
        if (cVar3 == '\0') {
          cVar3 = FUN_26d01bfd0(param_2);
          if (cVar3 == '\0') goto LAB_26d01be08;
          if (cVar2 != '\x01') {
            local_c8 = 0x3c;
            local_c0 = "reading {anonymous}::WeaponOverride.criticalDamageMultiplier";
            cVar2 = FUN_26d019dc0(param_2,&local_c8);
            if (cVar2 == '\0') {
              if (DAT_26d15fc00 == 0) {
                uVar5 = 2;
                goto LAB_26d01be35;
              }
              uVar6 = (**(code **)(*param_2 + 0x330))(param_2,param_3);
              local_c8 = 0x3c;
              local_c0 = "reading {anonymous}::WeaponOverride.criticalDamageMultiplier";
              cVar2 = FUN_26d019e40(param_2,&local_c8);
              if (cVar2 == '\0') {
                local_c8 = 0x32;
                local_c0 = "reading {anonymous}::WeaponOverride.criticalChance";
                cVar2 = FUN_26d019dc0(param_2,&local_c8);
                if (cVar2 == '\0') {
                  if (DAT_26d15fc10 == 0) {
                    uVar5 = 2;
                    goto LAB_26d01be6d;
                  }
                  uVar7 = (**(code **)(*param_2 + 0x330))(param_2,param_3);
                  local_c8 = 0x32;
                  local_c0 = "reading {anonymous}::WeaponOverride.criticalChance";
                  cVar2 = FUN_26d019e40(param_2,&local_c8);
                  if (cVar2 == '\0') {
                    local_c8 = 0x2d;
                    local_c0 = "reading {anonymous}::WeaponOverride.hitChance";
                    cVar2 = FUN_26d019dc0(param_2,&local_c8);
                    if (cVar2 == '\0') {
                      if (DAT_26d15fc20 == 0) {
                        uVar5 = 2;
                        goto LAB_26d01be97;
                      }
                      uVar5 = (**(code **)(*param_2 + 800))(param_2,param_3);
                      local_c8 = 0x2d;
                      local_c0 = "reading {anonymous}::WeaponOverride.hitChance";
                      cVar2 = FUN_26d019e40(param_2,&local_c8);
                      if (cVar2 == '\0') {
                        local_c8 = 0x2f;
                        local_c0 = "reading {anonymous}::WeaponOverride.extraDamage";
                        cVar2 = FUN_26d019dc0(param_2,&local_c8);
                        if (cVar2 == '\0') {
                          if (DAT_26d15fc30 == 0) {
                            uVar5 = 2;
                            goto LAB_26d01bec1;
                          }
                          auVar9._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,param_3);
                          auVar9._8_56_ = extraout_var;
                          local_c8 = 0x2f;
                          auVar9 = ZEXT1664(auVar9._0_16_);
                          local_c0 = "reading {anonymous}::WeaponOverride.extraDamage";
                          cVar2 = FUN_26d019e40(param_2,&local_c8);
                          if (cVar2 == '\0') {
                            local_c8 = 0x2f;
                            local_c0 = "reading {anonymous}::WeaponOverride.hitAngleMod";
                            cVar2 = FUN_26d019dc0(param_2,&local_c8);
                            if (cVar2 == '\0') {
                              if (DAT_26d15fc40 == 0) {
                                uVar5 = 2;
                                goto LAB_26d01beeb;
                              }
                              auVar10._0_8_ = (**(code **)(*param_2 + 0x330))(param_2,param_3);
                              auVar10._8_56_ = extraout_var_00;
                              local_c8 = 0x2f;
                              auVar10 = ZEXT1664(auVar10._0_16_);
                              local_c0 = "reading {anonymous}::WeaponOverride.hitAngleMod";
                              cVar2 = FUN_26d019e40(param_2,&local_c8);
                              if (cVar2 == '\0') {
                                local_c8 = 0x33;
                                local_c0 = "reading {anonymous}::WeaponOverride.alwaysKnockdown";
                                cVar2 = FUN_26d019dc0(param_2,&local_c8);
                                if (cVar2 == '\0') {
                                  if (DAT_26d15fc50 == 0) {
                                    uVar5 = 2;
                                    goto LAB_26d01bf15;
                                  }
                                  uVar4 = (**(code **)(*param_2 + 0x300))(param_2,param_3);
                                  local_c8 = 0x33;
                                  local_c0 = "reading {anonymous}::WeaponOverride.alwaysKnockdown";
                                  cVar2 = FUN_26d019e40(param_2,&local_c8);
                                  if (cVar2 == '\0') {
                                    local_c8 = 0x30;
                                    local_c0 = "reading {anonymous}::WeaponOverride.knockdownMod";
                                    cVar2 = FUN_26d019dc0(param_2,&local_c8);
                                    if (cVar2 == '\0') {
                                      if (DAT_26d15fc60 == 0) {
                                        uVar5 = 2;
                                        goto LAB_26d01bf9b;
                                      }
                                      uVar8 = (**(code **)(*param_2 + 0x330))(param_2,param_3);
                                      local_c8 = 0x30;
                                      local_c0 = "reading {anonymous}::WeaponOverride.knockdownMod";
                                      cVar2 = FUN_26d019e40(param_2,&local_c8);
                                      if (cVar2 == '\0') {
                                        local_c0 = "retaining {anonymous}::WeaponOverride";
                                        local_c8 = 0x25;
                                        local_98 = 0;
                                        lStack_90 = 0;
                                        lStack_88 = 0;
                                        uStack_80 = 0;
                                        auVar9 = ZEXT1664(auVar9._0_16_);
                                        auVar10 = ZEXT1664(auVar10._0_16_);
                                        FUN_26d012f40(&local_98,param_2,param_3,&local_c8);
                                        if ((char)uStack_80 == '\0') {
                                          *(undefined1 *)(param_1 + 3) = 0;
                                          param_1[2] = lStack_88;
                                          *param_1 = local_98;
                                          param_1[1] = lStack_90;
                                          return param_1;
                                        }
                                        *(undefined1 *)param_1 = 1;
                                        auVar1 = vunpcklps_avx(ZEXT416(uVar6),ZEXT416(uVar7));
                                        _DAT_26d082f28 = vmovlps_avx(auVar1);
                                        auVar1 = vunpcklps_avx(auVar9._0_16_,auVar10._0_16_);
                                        DAT_26d082f20 = local_98;
                                        DAT_26d082f30 = uVar5;
                                        DAT_26d082f3c = uVar4;
                                        *(undefined1 *)(param_1 + 3) = 1;
                                        _DAT_26d082f34 = vmovlps_avx(auVar1);
                                        DAT_26d082f40 = uVar8;
                                        return param_1;
                                      }
                                    }
                                    uVar5 = 1;
LAB_26d01bf9b:
                                    *(undefined4 *)param_1 = uVar5;
                                    param_1[1] = 0x30;
                                    param_1[2] = (longlong)
                                                 "reading {anonymous}::WeaponOverride.knockdownMod";
                                    *(undefined1 *)(param_1 + 3) = 0;
                                    return param_1;
                                  }
                                }
                                uVar5 = 1;
LAB_26d01bf15:
                                local_98 = CONCAT44(local_98._4_4_,uVar5);
                                *(undefined1 *)(param_1 + 3) = 0;
                                param_1[2] = (longlong)
                                             "reading {anonymous}::WeaponOverride.alwaysKnockdown";
                                *param_1 = local_98;
                                param_1[1] = 0x33;
                                return param_1;
                              }
                            }
                            uVar5 = 1;
LAB_26d01beeb:
                            *(undefined4 *)param_1 = uVar5;
                            param_1[1] = 0x2f;
                            param_1[2] = (longlong)"reading {anonymous}::WeaponOverride.hitAngleMod"
                            ;
                            *(undefined1 *)(param_1 + 3) = 0;
                            return param_1;
                          }
                        }
                        uVar5 = 1;
LAB_26d01bec1:
                        *(undefined4 *)param_1 = uVar5;
                        param_1[1] = 0x2f;
                        param_1[2] = (longlong)"reading {anonymous}::WeaponOverride.extraDamage";
                        *(undefined1 *)(param_1 + 3) = 0;
                        return param_1;
                      }
                    }
                    uVar5 = 1;
LAB_26d01be97:
                    *(undefined4 *)param_1 = uVar5;
                    param_1[1] = 0x2d;
                    param_1[2] = (longlong)"reading {anonymous}::WeaponOverride.hitChance";
                    *(undefined1 *)(param_1 + 3) = 0;
                    return param_1;
                  }
                }
                uVar5 = 1;
LAB_26d01be6d:
                *(undefined4 *)param_1 = uVar5;
                param_1[1] = 0x32;
                param_1[2] = (longlong)"reading {anonymous}::WeaponOverride.criticalChance";
                *(undefined1 *)(param_1 + 3) = 0;
                return param_1;
              }
            }
            uVar5 = 1;
LAB_26d01be35:
            *(undefined4 *)param_1 = uVar5;
            param_1[1] = 0x3c;
            param_1[2] = (longlong)"reading {anonymous}::WeaponOverride.criticalDamageMultiplier";
            *(undefined1 *)(param_1 + 3) = 0;
            return param_1;
          }
          goto LAB_26d01ba1a;
        }
      }
      uVar5 = 1;
LAB_26d01b993:
      local_98 = CONCAT44(local_98._4_4_,uVar5);
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[2] = (longlong)"HandWeapon.isBareHands failed";
      *param_1 = local_98;
      param_1[1] = 0x1d;
      return param_1;
    }
  }
  else if (param_3 != 0) {
    if (DAT_26d082f48 != 2) {
      cVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
      local_c8 = 0x25;
      local_c0 = "comparing {anonymous}::WeaponOverride";
      cVar3 = FUN_26d019e40(param_2,&local_c8);
      if (cVar3 != '\0') {
        *(undefined4 *)param_1 = 1;
        param_1[1] = 0x25;
        param_1[2] = (longlong)"comparing {anonymous}::WeaponOverride";
        *(undefined1 *)(param_1 + 3) = 0;
        return param_1;
      }
      if (cVar2 == '\x01') goto LAB_26d01ba1a;
    }
    goto LAB_26d01b966;
  }
  cVar2 = FUN_26d01bfd0(param_2);
  if (cVar2 == '\0') {
LAB_26d01be08:
    *(undefined4 *)param_1 = 5;
    param_1[1] = 0x25;
    param_1[2] = (longlong)"restoring {anonymous}::WeaponOverride";
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
LAB_26d01ba1a:
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}


/* Address: 26d01bfd0; Name: FUN_26d01bfd0; Status: ok */

/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_26d01bfd0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_34;
  longlong local_30;
  undefined1 local_28 [24];
  char local_10;
  
  if (DAT_26d082f20 != 0) {
    DAT_26d082f48 = 2;
    if (param_1 == (longlong *)0x0) {
      return 0;
    }
    uVar1 = DAT_26d082f44;
    uVar2 = DAT_26d082f44;
    if ((DAT_26d082f44 & 1) != 0) {
      local_30 = DAT_26d082f20;
      local_34 = DAT_26d082f28;
      FUN_26d0179f0(local_28,param_1,
                    "restoring {anonymous}::WeaponOverride.criticalDamageMultiplier",&local_30,
                    &local_34);
      if (local_10 == '\0') {
        return 0;
      }
      uVar1 = DAT_26d082f44 & 0xfffffffe;
      uVar2 = DAT_26d082f44;
    }
    DAT_26d082f44 = uVar1;
    uVar3 = DAT_26d082f44;
    uVar1 = DAT_26d082f44;
    if ((uVar2 & 2) != 0) {
      local_34 = DAT_26d082f2c;
      local_30 = DAT_26d082f20;
      FUN_26d0178d0(local_28,param_1,"restoring {anonymous}::WeaponOverride.criticalChance",
                    &local_30,&local_34);
      if (local_10 == '\0') {
        return 0;
      }
      uVar3 = DAT_26d082f44 & 0xfffffffd;
      uVar1 = DAT_26d082f44;
    }
    DAT_26d082f44 = uVar3;
    uVar3 = DAT_26d082f44;
    uVar2 = DAT_26d082f44;
    if ((uVar1 & 4) != 0) {
      local_34 = DAT_26d082f30;
      local_30 = DAT_26d082f20;
      FUN_26d017450(local_28,param_1,"restoring {anonymous}::WeaponOverride.hitChance",&local_30,
                    &local_34);
      if (local_10 == '\0') {
        return 0;
      }
      uVar3 = DAT_26d082f44 & 0xfffffffb;
      uVar2 = DAT_26d082f44;
    }
    DAT_26d082f44 = uVar3;
    uVar3 = DAT_26d082f44;
    uVar1 = DAT_26d082f44;
    if ((uVar2 & 8) != 0) {
      local_34 = DAT_26d082f34;
      local_30 = DAT_26d082f20;
      FUN_26d017570(local_28,param_1,"restoring {anonymous}::WeaponOverride.extraDamage",&local_30,
                    &local_34);
      if (local_10 == '\0') {
        return 0;
      }
      uVar3 = DAT_26d082f44 & 0xfffffff7;
      uVar1 = DAT_26d082f44;
    }
    DAT_26d082f44 = uVar3;
    if ((uVar1 & 0x10) != 0) {
      local_34 = DAT_26d082f38;
      local_30 = DAT_26d082f20;
      FUN_26d017690(local_28,param_1,"restoring {anonymous}::WeaponOverride.hitAngleMod",&local_30,
                    &local_34);
      if (local_10 == '\0') {
        return 0;
      }
      DAT_26d082f44 = DAT_26d082f44 & 0xffffffef;
    }
    if ((DAT_26d082f44 & 0x20) != 0) {
      local_34 = CONCAT31(local_34._1_3_,DAT_26d082f3c);
      local_30 = DAT_26d082f20;
      FUN_26d017b10(local_28,param_1,"restoring {anonymous}::WeaponOverride.alwaysKnockdown",
                    &local_30,&local_34);
      if (local_10 == '\0') {
        return 0;
      }
      DAT_26d082f44 = DAT_26d082f44 & 0xffffffdf;
    }
    if ((DAT_26d082f44 & 0x40) != 0) {
      local_34 = DAT_26d082f40;
      local_30 = DAT_26d082f20;
      FUN_26d0177b0(local_28,param_1,"restoring {anonymous}::WeaponOverride.knockdownMod",&local_30,
                    &local_34);
      if (local_10 == '\0') {
        return 0;
      }
      DAT_26d082f44 = DAT_26d082f44 & 0xffffffbf;
    }
    if (DAT_26d082f20 != 0) {
      (**(code **)(*param_1 + 0xb0))(param_1);
      DAT_26d082f20 = 0;
    }
    DAT_26d082f48 = 0;
  }
  return 1;
}


/* Address: 26d01c310; Name: FUN_26d01c310; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26d01c310(longlong *param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 local_28;
  char *local_20;
  
  uVar2 = DAT_26d082de8;
  lVar1 = DAT_26d082de0;
  if (DAT_26d082de0 == 0) {
    return 1;
  }
  DAT_26d082df0 = 2;
  if (param_1 == (longlong *)0x0) {
    DAT_26d082df0 = 2;
    return 0;
  }
  if ((_DAT_26d082dec & 1) != 0) {
    local_28 = 0x33;
    local_20 = "restoring {anonymous}::CriticalOverride.criticalHit";
    uVar4 = FUN_26d019dc0(param_1,&local_28);
    if ((char)uVar4 != '\0') {
      return 0;
    }
    if (DAT_26d15fbf0 == 0) {
      return uVar4;
    }
    FUN_26d058390(param_1,lVar1,DAT_26d15fbf0,uVar2);
    local_28 = 0x33;
    local_20 = "restoring {anonymous}::CriticalOverride.criticalHit";
    cVar3 = FUN_26d019e40(param_1,&local_28);
    if (cVar3 != '\0') {
      return uVar4 & 0xff;
    }
    _DAT_26d082dec = _DAT_26d082dec & 0xfffffffe;
    if (DAT_26d082de0 == 0) {
      DAT_26d082df0 = 0;
      return 1;
    }
  }
  (**(code **)(*param_1 + 0xb0))(param_1,DAT_26d082de0);
  DAT_26d082df0 = 0;
  DAT_26d082de0 = 0;
  return 1;
}


/* Address: 26d01c430; Name: FUN_26d01c430; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26d01c430(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  undefined8 local_28;
  char *local_20;
  
  lVar1 = DAT_26d165100;
  if (DAT_26d165100 == 0) {
    return 1;
  }
  DAT_26d165110 = 2;
  if (param_1 == (longlong *)0x0) {
    DAT_26d165110 = 2;
    return 0;
  }
  if ((_DAT_26d16510c & 1) != 0) {
    local_28 = 0x38;
    local_20 = "restoring {anonymous}::MinimumRangeOverride.minimumRange";
    fVar4 = DAT_26d165108;
    uVar3 = FUN_26d019dc0(param_1,&local_28);
    if ((char)uVar3 != '\0') {
      return 0;
    }
    if (DAT_26d15fd70 == 0) {
      return uVar3;
    }
    FUN_26d058390(param_1,lVar1,DAT_26d15fd70,(double)fVar4);
    local_28 = 0x38;
    local_20 = "restoring {anonymous}::MinimumRangeOverride.minimumRange";
    cVar2 = FUN_26d019e40(param_1,&local_28);
    if (cVar2 != '\0') {
      return uVar3 & 0xff;
    }
    _DAT_26d16510c = _DAT_26d16510c & 0xfffffffe;
    if (DAT_26d165100 == 0) {
      DAT_26d165110 = 0;
      return 1;
    }
  }
  (**(code **)(*param_1 + 0xb0))(param_1,DAT_26d165100);
  DAT_26d165110 = 0;
  DAT_26d165100 = 0;
  return 1;
}


/* Address: 26d01c560; Name: FUN_26d01c560; Status: ok */

void FUN_26d01c560(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  
  if ((void *)param_1[0x95] != (void *)0x0) {
    free((void *)param_1[0x95]);
  }
  if (param_1[0x91] != 0) {
    free((void *)param_1[0x90]);
  }
  if ((void *)param_1[0x8d] != (void *)0x0) {
    free((void *)param_1[0x8d]);
  }
  puVar1 = (undefined8 *)param_1[0x8b];
  puVar3 = (undefined8 *)param_1[0x8a];
  if (puVar1 != puVar3) {
    do {
      puVar2 = (undefined8 *)puVar3[9];
      puVar4 = (undefined8 *)puVar3[8];
      if (puVar2 != puVar4) {
        do {
          if ((undefined8 *)puVar4[4] != puVar4 + 6) {
            free((undefined8 *)puVar4[4]);
          }
          if ((undefined8 *)*puVar4 != puVar4 + 2) {
            free((undefined8 *)*puVar4);
          }
          puVar4 = puVar4 + 8;
        } while (puVar2 != puVar4);
        puVar4 = (undefined8 *)puVar3[8];
      }
      if (puVar4 != (undefined8 *)0x0) {
        free(puVar4);
      }
      if (puVar3[4] != 0) {
        free((void *)puVar3[3]);
      }
      if ((void *)*puVar3 != (void *)0x0) {
        free((void *)*puVar3);
      }
      puVar3 = puVar3 + 0xc;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x8a];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  puVar1 = (undefined8 *)param_1[0x88];
  puVar3 = (undefined8 *)param_1[0x87];
  if (puVar1 != puVar3) {
    do {
      puVar2 = (undefined8 *)puVar3[9];
      puVar4 = (undefined8 *)puVar3[8];
      if (puVar2 != puVar4) {
        do {
          if ((undefined8 *)puVar4[4] != puVar4 + 6) {
            free((undefined8 *)puVar4[4]);
          }
          if ((undefined8 *)*puVar4 != puVar4 + 2) {
            free((undefined8 *)*puVar4);
          }
          puVar4 = puVar4 + 9;
        } while (puVar2 != puVar4);
        puVar4 = (undefined8 *)puVar3[8];
      }
      if (puVar4 != (undefined8 *)0x0) {
        free(puVar4);
      }
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 0xb;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x87];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  plVar5 = param_1 + 0x78;
  do {
    puVar1 = (undefined8 *)plVar5[0xc];
    puVar3 = (undefined8 *)plVar5[0xb];
    if (puVar1 != puVar3) {
      do {
        if ((undefined8 *)puVar3[4] != puVar3 + 6) {
          free((undefined8 *)puVar3[4]);
        }
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          free((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 8;
      } while (puVar1 != puVar3);
      puVar3 = (undefined8 *)plVar5[0xb];
    }
    if (puVar3 != (undefined8 *)0x0) {
      free(puVar3);
    }
    if (plVar5[7] != 0) {
      free((void *)plVar5[6]);
    }
    if ((void *)plVar5[3] != (void *)0x0) {
      free((void *)plVar5[3]);
    }
    puVar1 = (undefined8 *)plVar5[1];
    puVar3 = (undefined8 *)*plVar5;
    if (puVar1 != puVar3) {
      do {
        if ((undefined8 *)puVar3[4] != puVar3 + 6) {
          free((undefined8 *)puVar3[4]);
        }
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          free((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 8;
      } while (puVar1 != puVar3);
      puVar3 = (undefined8 *)*plVar5;
    }
    if (puVar3 != (undefined8 *)0x0) {
      free(puVar3);
    }
    plVar5 = plVar5 + -0xf;
  } while (param_1 + 0x5a != plVar5);
  puVar1 = (undefined8 *)param_1[0x66];
  puVar3 = (undefined8 *)param_1[0x65];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 8;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x65];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  if (param_1[0x61] != 0) {
    free((void *)param_1[0x60]);
  }
  if ((void *)param_1[0x5d] != (void *)0x0) {
    free((void *)param_1[0x5d]);
  }
  puVar1 = (undefined8 *)param_1[0x5b];
  puVar3 = (undefined8 *)param_1[0x5a];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 8;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x5a];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  plVar5 = param_1 + 0x4b;
  do {
    puVar1 = (undefined8 *)plVar5[0xc];
    puVar3 = (undefined8 *)plVar5[0xb];
    if (puVar1 != puVar3) {
      do {
        if ((undefined8 *)puVar3[4] != puVar3 + 6) {
          free((undefined8 *)puVar3[4]);
        }
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          free((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 8;
      } while (puVar1 != puVar3);
      puVar3 = (undefined8 *)plVar5[0xb];
    }
    if (puVar3 != (undefined8 *)0x0) {
      free(puVar3);
    }
    if (plVar5[7] != 0) {
      free((void *)plVar5[6]);
    }
    if ((void *)plVar5[3] != (void *)0x0) {
      free((void *)plVar5[3]);
    }
    puVar1 = (undefined8 *)plVar5[1];
    puVar3 = (undefined8 *)*plVar5;
    if (puVar1 != puVar3) {
      do {
        if ((undefined8 *)puVar3[4] != puVar3 + 6) {
          free((undefined8 *)puVar3[4]);
        }
        if ((undefined8 *)*puVar3 != puVar3 + 2) {
          free((undefined8 *)*puVar3);
        }
        puVar3 = puVar3 + 8;
      } while (puVar1 != puVar3);
      puVar3 = (undefined8 *)*plVar5;
    }
    if (puVar3 != (undefined8 *)0x0) {
      free(puVar3);
    }
    plVar5 = plVar5 + -0xf;
  } while (param_1 + 0x2d != plVar5);
  if ((void *)param_1[0x38] != (void *)0x0) {
    free((void *)param_1[0x38]);
  }
  if (param_1[0x34] != 0) {
    free((void *)param_1[0x33]);
  }
  if ((void *)param_1[0x30] != (void *)0x0) {
    free((void *)param_1[0x30]);
  }
  puVar1 = (undefined8 *)param_1[0x2e];
  puVar3 = (undefined8 *)param_1[0x2d];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[8] != puVar3 + 10) {
        free((undefined8 *)puVar3[8]);
      }
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 0xd;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x2d];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  puVar1 = (undefined8 *)param_1[0x2a];
  puVar3 = (undefined8 *)param_1[0x29];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 8;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x29];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  if (param_1[0x25] != 0) {
    free((void *)param_1[0x24]);
  }
  if ((void *)param_1[0x21] != (void *)0x0) {
    free((void *)param_1[0x21]);
  }
  puVar1 = (undefined8 *)param_1[0x1f];
  puVar3 = (undefined8 *)param_1[0x1e];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 8;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x1e];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  puVar1 = (undefined8 *)param_1[0x1b];
  puVar3 = (undefined8 *)param_1[0x1a];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[8] != puVar3 + 10) {
        free((undefined8 *)puVar3[8]);
      }
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 0xc;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0x1a];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  if (param_1[0x16] != 0) {
    free((void *)param_1[0x15]);
  }
  if ((void *)param_1[0x12] != (void *)0x0) {
    free((void *)param_1[0x12]);
  }
  puVar1 = (undefined8 *)param_1[0x10];
  puVar3 = (undefined8 *)param_1[0xf];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 9;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0xf];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  puVar1 = (undefined8 *)param_1[0xc];
  puVar3 = (undefined8 *)param_1[0xb];
  if (puVar1 != puVar3) {
    do {
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 4;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)param_1[0xb];
  }
  if (puVar3 != (undefined8 *)0x0) {
    free(puVar3);
  }
  if (param_1[7] != 0) {
    free((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  puVar1 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar1 != puVar3) {
    do {
      puVar2 = (undefined8 *)puVar3[0xd];
      puVar4 = (undefined8 *)puVar3[0xc];
      if (puVar2 != puVar4) {
        do {
          if ((undefined8 *)*puVar4 != puVar4 + 2) {
            free((undefined8 *)*puVar4);
          }
          puVar4 = puVar4 + 4;
        } while (puVar2 != puVar4);
        puVar4 = (undefined8 *)puVar3[0xc];
      }
      if (puVar4 != (undefined8 *)0x0) {
        free(puVar4);
      }
      puVar2 = (undefined8 *)puVar3[10];
      puVar4 = (undefined8 *)puVar3[9];
      if (puVar2 != puVar4) {
        do {
          if ((undefined8 *)*puVar4 != puVar4 + 2) {
            free((undefined8 *)*puVar4);
          }
          puVar4 = puVar4 + 5;
        } while (puVar2 != puVar4);
        puVar4 = (undefined8 *)puVar3[9];
      }
      if (puVar4 != (undefined8 *)0x0) {
        free(puVar4);
      }
      if ((undefined8 *)puVar3[4] != puVar3 + 6) {
        free((undefined8 *)puVar3[4]);
      }
      if ((undefined8 *)*puVar3 != puVar3 + 2) {
        free((undefined8 *)*puVar3);
      }
      puVar3 = puVar3 + 0xf;
    } while (puVar1 != puVar3);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  free(puVar3);
  return;
}


/* Address: 26d01cff0; Name: FUN_26d01cff0; Status: ok */

void FUN_26d01cff0(ulonglong *param_1,ulonglong *param_2,longlong *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong *_Memory;
  ulonglong uVar5;
  ulonglong *_Dst;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *_Src;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  
  plVar10 = (longlong *)*param_3;
  if ((param_1[1] != 0) && ((param_3[1] & 0x1fffffffffffffffU) != 0)) {
    plVar9 = plVar10 + param_3[1];
    uVar2 = *param_1;
    do {
      puVar3 = (ulonglong *)*plVar10;
      if (((puVar3 != (ulonglong *)0x0) && (uVar6 = *puVar3, uVar6 != 0)) &&
         (uVar4 = puVar3[1], uVar2 <= uVar4)) {
        uVar8 = param_1[1];
        uVar11 = uVar4 - uVar2;
        if (uVar11 < uVar8) {
          uVar5 = param_2[1];
          if ((uVar5 == 0) && (param_1 != param_2)) {
            _Memory = (ulonglong *)*param_2;
            if (_Memory == param_2 + 2) {
              uVar6 = 0xf;
            }
            else {
              uVar6 = param_2[2];
            }
            if (uVar6 < uVar8) {
              uVar6 = uVar6 * 2;
              uVar5 = 0x7ffffffffffffffe;
              if (uVar6 < 0x7fffffffffffffff) {
                uVar5 = uVar6;
              }
              if (uVar6 <= uVar8) {
                uVar5 = uVar8;
              }
              lVar1 = uVar5 + 1;
              uVar6 = (ulonglong)
                      (((int)((longlong)(uVar5 + 0x10) >> 0x3f) +
                       ((uint)(uVar5 + 0x10) & 0xfffffff0)) - (int)lVar1);
              _Dst = (ulonglong *)FUN_26d073360(lVar1 + uVar6);
              if (_Memory != param_2 + 2) {
                free(_Memory);
              }
              *param_2 = (ulonglong)_Dst;
              param_2[2] = (uVar6 + lVar1) - 1;
              _Src = (undefined1 *)*param_1;
LAB_26d01d1be:
              memcpy(_Dst,_Src,uVar8);
            }
            else {
              _Src = (undefined1 *)*param_1;
              _Dst = _Memory;
              if (uVar8 != 1) goto LAB_26d01d1be;
              *(undefined1 *)_Memory = *_Src;
            }
            *(undefined1 *)(*param_2 + uVar8) = 0;
            uVar7 = *param_2;
            param_2[1] = uVar8;
            uVar6 = *puVar3;
          }
          else {
            uVar7 = *param_2;
            uVar8 = uVar5;
            if (uVar5 < uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e670("%s: __pos (which is %zu) > __size (which is %zu)",
                            "basic_string_view::substr",uVar11,uVar5);
            }
          }
          uVar8 = (uVar2 - uVar4) + uVar8;
          if (uVar6 < uVar8) {
            uVar8 = uVar6;
          }
          puVar3[1] = uVar7 + uVar11;
          *puVar3 = uVar8;
        }
      }
      plVar10 = plVar10 + 1;
    } while (plVar9 != plVar10);
  }
  return;
}


/* Address: 26d01d220; Name: FUN_26d01d220; Status: ok */

bool FUN_26d01d220(longlong *param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  
  pcVar10 = (char *)param_1[1];
  lVar4 = *param_1;
  while( true ) {
    if (lVar4 == 0) {
      return false;
    }
    if ((*pcVar10 != ' ') && (4 < (byte)(*pcVar10 - 9U))) break;
    pcVar10 = pcVar10 + 1;
    lVar4 = lVar4 + -1;
  }
  if (*pcVar10 == '+') {
    lVar5 = lVar4 + -1;
    if (lVar5 == 0) {
      return false;
    }
    if (9 < (byte)(pcVar10[1] - 0x30U)) {
      return false;
    }
    pcVar9 = pcVar10 + 1;
    iVar7 = 1;
    pcVar12 = pcVar9;
  }
  else {
    lVar5 = lVar4;
    pcVar9 = pcVar10;
    if (*pcVar10 == '-') {
      if (lVar4 == 1) {
        return false;
      }
      iVar7 = -1;
      pcVar12 = pcVar10 + 1;
    }
    else {
      iVar7 = 1;
      pcVar12 = pcVar10;
    }
  }
  uVar2 = 0;
  iVar6 = 0x20;
  pcVar13 = pcVar12;
  do {
    pcVar8 = pcVar13;
    bVar3 = *pcVar8 - 0x30;
    if (9 < bVar3) {
      if (pcVar8 == pcVar12) {
        return false;
      }
      break;
    }
    iVar6 = iVar6 + -4;
    if (iVar6 < 0) {
      uVar1 = (uint)(uVar2 * 10);
      if ((int)(uVar2 * 10 >> 0x20) != 0) {
        return false;
      }
      uVar11 = bVar3 + uVar1;
      if (CARRY4((uint)bVar3,uVar1)) {
        return false;
      }
    }
    else {
      uVar11 = (uint)bVar3 + (int)uVar2 * 10;
    }
    uVar2 = (ulonglong)uVar11;
    pcVar13 = pcVar8 + 1;
    pcVar8 = pcVar10 + lVar4;
  } while (pcVar13 != pcVar10 + lVar4);
  iVar6 = (int)((longlong)iVar7 * uVar2);
  if ((((longlong)iVar7 * uVar2 - (longlong)iVar6 == 0) &&
      (lVar5 = lVar5 - ((longlong)pcVar8 - (longlong)pcVar9), lVar5 != 0)) && (*pcVar8 == '.')) {
    do {
      pcVar10 = pcVar8;
      lVar5 = lVar5 + -1;
      if (lVar5 == 0) {
        return false;
      }
      pcVar8 = pcVar10 + 1;
    } while ((*pcVar8 == ' ') || ((byte)(*pcVar8 - 9U) < 5));
    if (*pcVar8 == '+') {
      if (lVar5 == 1) {
        return false;
      }
      if (9 < (byte)(pcVar10[2] - 0x30U)) {
        return false;
      }
      lVar4 = 1;
      pcVar9 = pcVar10 + 2;
    }
    else {
      lVar4 = 1;
      pcVar9 = pcVar8;
      if (*pcVar8 == '-') {
        if (lVar5 == 1) {
          return false;
        }
        pcVar9 = pcVar10 + 2;
        lVar4 = -1;
      }
    }
    uVar2 = 0;
    iVar7 = 0x20;
    pcVar10 = pcVar9;
    do {
      bVar3 = *pcVar10 - 0x30;
      if (9 < bVar3) break;
      iVar7 = iVar7 + -4;
      if (iVar7 < 0) {
        uVar1 = (uint)(uVar2 * 10);
        if ((int)(uVar2 * 10 >> 0x20) != 0) {
          return false;
        }
        uVar11 = bVar3 + uVar1;
        if (CARRY4((uint)bVar3,uVar1)) {
          return false;
        }
      }
      else {
        uVar11 = (uint)bVar3 + (int)uVar2 * 10;
      }
      uVar2 = (ulonglong)uVar11;
      pcVar10 = pcVar10 + 1;
    } while (pcVar10 != pcVar8 + lVar5);
    if ((pcVar9 != pcVar10) && (iVar7 = (int)(lVar4 * uVar2), lVar4 * uVar2 - (longlong)iVar7 == 0))
    {
      if (iVar6 <= param_2) {
        return param_2 == iVar6 && param_3 <= iVar7;
      }
      return true;
    }
  }
  return false;
}


/* Address: 26d01d480; Name: FUN_26d01d480; Status: ok */

void FUN_26d01d480(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *_Dst;
  size_t _Size;
  undefined *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *_Dst_00;
  undefined8 *puVar6;
  undefined1 *_Dst_01;
  ulonglong _Size_00;
  longlong local_98;
  int local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  local_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  FUN_26d06b240(&local_98,&local_88,&stack0xffffffffffffffd8,param_4,3,9);
  if (local_90 != 0) {
    puVar6 = (undefined8 *)FUN_26d073650(0x10);
    *puVar6 = PTR_DAT_26d090588 + 0x10;
    FUN_26d061a00(puVar6 + 1,"numeric text too large");
    puVar3 = PTR_PTR_26d090568;
    *puVar6 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar6,puVar3,FUN_26d061c70);
  }
  _Size = param_1[1];
  _Size_00 = local_98 - (longlong)&local_88;
  if (0x7ffffffffffffffe - _Size < _Size_00) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  puVar6 = (undefined8 *)*param_1;
  uVar2 = _Size + _Size_00;
  if (puVar6 == param_1 + 2) {
    uVar4 = 0xf;
    if (0xf < uVar2) goto LAB_26d01d5a0;
  }
  else {
    uVar4 = param_1[2];
    if (uVar4 < uVar2) {
LAB_26d01d5a0:
      if (0x7ffffffffffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar4 = uVar4 * 2;
      uVar5 = 0x7ffffffffffffffe;
      if (uVar4 < 0x7fffffffffffffff) {
        uVar5 = uVar4;
      }
      if (uVar4 <= uVar2) {
        uVar5 = uVar2;
      }
      lVar1 = uVar5 + 1;
      uVar4 = (ulonglong)
              (((int)((longlong)(uVar5 + 0x10) >> 0x3f) + ((uint)(uVar5 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      _Dst_00 = (undefined8 *)FUN_26d073360(lVar1 + uVar4);
      if (_Size == 0) {
        if (uVar2 == 1) {
          *(undefined1 *)_Dst_00 = (undefined1)local_88;
        }
        else {
          memcpy(_Dst_00,&local_88,_Size_00);
        }
joined_r0x00026d01d753:
        if (puVar6 != param_1 + 2) goto LAB_26d01d651;
      }
      else {
        if (_Size == 1) {
          *(undefined1 *)_Dst_00 = *(undefined1 *)puVar6;
          if (_Size_00 != 0) {
            _Dst_01 = (undefined1 *)((longlong)_Dst_00 + 1);
            if (_Size_00 != 1) goto LAB_26d01d726;
            *(undefined1 *)((longlong)_Dst_00 + 1) = (undefined1)local_88;
          }
          goto joined_r0x00026d01d753;
        }
        memcpy(_Dst_00,puVar6,_Size);
        if (_Size_00 != 0) {
          _Dst_01 = (undefined1 *)((longlong)_Dst_00 + _Size);
          if (_Size_00 == 1) {
            *_Dst_01 = (undefined1)local_88;
          }
          else {
LAB_26d01d726:
            memcpy(_Dst_01,&local_88,_Size_00);
          }
          goto joined_r0x00026d01d753;
        }
LAB_26d01d651:
        free(puVar6);
      }
      *param_1 = _Dst_00;
      param_1[2] = uVar4 + lVar1 + -1;
      goto LAB_26d01d54b;
    }
  }
  _Dst = (undefined8 *)((longlong)puVar6 + _Size);
  if ((_Dst < &local_88) || (&local_88 < puVar6)) {
    _Dst_00 = puVar6;
    if (_Size_00 != 0) {
      if (_Size_00 == 1) {
        *(undefined1 *)_Dst = (undefined1)local_88;
        _Dst_00 = (undefined8 *)*param_1;
      }
      else {
        memcpy(_Dst,&local_88,_Size_00);
        _Dst_00 = (undefined8 *)*param_1;
      }
    }
  }
  else {
    FUN_26d065c70(param_1,_Dst,0,&local_88,_Size_00,0);
    _Dst_00 = (undefined8 *)*param_1;
  }
LAB_26d01d54b:
  *(undefined1 *)((longlong)_Dst_00 + uVar2) = 0;
  param_1[1] = uVar2;
  return;
}


/* Address: 26d01d7e0; Name: FUN_26d01d7e0; Status: ok */

longlong * FUN_26d01d7e0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong *_Src;
  size_t _Size;
  undefined *puVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *_Dst;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong lVar11;
  bool bVar12;
  
  puVar10 = (ulonglong *)*param_2;
  lVar11 = param_2[1] * 0x10;
  puVar2 = puVar10 + param_2[1] * 2;
  plVar1 = param_1 + 2;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = (longlong)plVar1;
  param_1[1] = 0;
  if (lVar11 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar10;
    puVar4 = puVar10;
    while (puVar4 = puVar4 + 2, puVar2 != puVar4) {
      bVar12 = CARRY8(uVar9,*puVar4);
      uVar9 = uVar9 + *puVar4;
      if (bVar12) {
        puVar8 = (undefined8 *)FUN_26d073650(0x10);
        *puVar8 = PTR_DAT_26d090588 + 0x10;
        FUN_26d061a00(puVar8 + 1,"formatted text too large");
        puVar3 = PTR_PTR_26d090568;
        *puVar8 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar8,puVar3,FUN_26d061c70);
      }
    }
  }
  FUN_26d01f3f0(param_1,uVar9);
  _Src = (longlong *)*param_1;
  if (plVar1 == _Src) {
    uVar7 = 0xf;
  }
  else {
    uVar7 = param_1[2];
  }
  _Dst = _Src;
  if (uVar7 < uVar9) {
    if (0x7ffffffffffffffe < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    uVar7 = uVar7 * 2;
    uVar5 = 0x7ffffffffffffffe;
    if (uVar7 < 0x7fffffffffffffff) {
      uVar5 = uVar7;
    }
    if (uVar7 <= uVar9) {
      uVar5 = uVar9;
    }
    lVar6 = (ulonglong)
            (((int)((longlong)(uVar5 + 0x10) >> 0x3f) + ((uint)(uVar5 + 0x10) & 0xfffffff0)) -
            (int)(uVar5 + 1)) + uVar5 + 1;
    _Dst = (longlong *)FUN_26d073360(lVar6);
    if (param_1[1] == 0) {
      *(char *)_Dst = (char)*_Src;
    }
    else {
      memcpy(_Dst,_Src,param_1[1] + 1);
    }
    if (plVar1 != _Src) {
      free(_Src);
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = lVar6 + -1;
  }
  if (lVar11 != 0) {
    do {
      while (_Size = *puVar10, _Size != 0) {
        puVar4 = puVar10 + 1;
        puVar10 = puVar10 + 2;
        memcpy(_Dst,(void *)*puVar4,_Size);
        _Dst = (longlong *)((longlong)_Dst + _Size);
        if (puVar10 == puVar2) goto LAB_26d01d8ac;
      }
      puVar10 = puVar10 + 2;
    } while (puVar10 != puVar2);
LAB_26d01d8ac:
    _Dst = (longlong *)*param_1;
  }
  *(undefined1 *)((longlong)_Dst + uVar9) = 0;
  param_1[1] = uVar9;
  return param_1;
}


/* Address: 26d01da40; Name: FUN_26d01da40; Status: ok */

longlong * FUN_26d01da40(longlong *param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong _Size;
  void *pvVar1;
  
  _Size = *param_3;
  pvVar1 = (void *)*param_2;
  if ((ulonglong)param_2[1] < _Size) {
    *param_1 = (longlong)pvVar1;
    param_1[1] = 0x84;
    return param_1;
  }
  if (_Size == 0) {
    param_1[1] = 0;
    *param_1 = (longlong)pvVar1;
  }
  else {
    pvVar1 = memcpy(pvVar1,(void *)param_3[1],_Size);
    param_1[1] = 0;
    *param_1 = (longlong)pvVar1 + _Size;
  }
  return param_1;
}


/* Address: 26d01dad0; Name: FUN_26d01dad0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_26d01dad0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  char *pcVar7;
  char cVar8;
  ulonglong uVar9;
  uint uVar10;
  char *pcVar11;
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
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  char cStack_28;
  char acStack_27 [15];
  
  pcVar7 = (char *)*param_2;
  lVar2 = param_2[1];
  if (lVar2 == 0) {
    *param_1 = pcVar7;
    param_1[1] = 0x84;
    return param_1;
  }
  pcVar1 = pcVar7 + lVar2;
  if (pcVar1 <= pcVar7) {
    *param_1 = pcVar1;
    param_1[1] = 0x84;
    return param_1;
  }
  if (param_3 == 0) {
    *pcVar7 = '0';
    *param_1 = pcVar7 + 1;
    param_1[1] = 0;
    return param_1;
  }
  if ((longlong)param_3 < 0) {
    uVar6 = -param_3;
    *pcVar7 = '-';
    pcVar7 = pcVar7 + 1;
    pcVar11 = pcVar7;
    if (8 < uVar6 && param_3 != 0xfffffffffffffff7) goto LAB_26d01db2e;
    if (lVar2 != 1) goto LAB_26d01dd33;
LAB_26d01dd20:
    uVar3 = 0x84;
  }
  else {
    uVar6 = param_3;
    pcVar11 = pcVar7;
    if (param_3 < 10) {
LAB_26d01dd33:
      uVar4 = 1;
      pcVar11 = pcVar7;
LAB_26d01dc6e:
      cVar8 = (char)uVar6 + '0';
    }
    else {
LAB_26d01db2e:
      uVar10 = 1;
      for (uVar4 = uVar6; 99 < uVar4; uVar4 = uVar4 / 10000) {
        if (uVar4 < 1000) {
          uVar10 = uVar10 + 2;
          goto LAB_26d01db86;
        }
        if (uVar4 < 10000) {
          uVar10 = uVar10 + 3;
          goto LAB_26d01db86;
        }
        uVar10 = uVar10 + 4;
        if (uVar4 < 100000) goto LAB_26d01db86;
      }
      uVar10 = uVar10 + 1;
LAB_26d01db86:
      uVar4 = (ulonglong)uVar10;
      pcVar7 = pcVar1;
      if ((ulonglong)((longlong)pcVar1 - (longlong)pcVar11) < uVar4) goto LAB_26d01dd20;
      local_e8 = _DAT_26d08e6c0;
      uStack_e0 = _UNK_26d08e6c8;
      uStack_d8 = _UNK_26d08e6d0;
      uStack_d0 = _UNK_26d08e6d8;
      local_c8 = _DAT_26d08e6e0;
      uStack_c0 = _UNK_26d08e6e8;
      uStack_b8 = _UNK_26d08e6f0;
      uStack_b0 = _UNK_26d08e6f8;
      local_a8 = _DAT_26d08e700;
      uStack_a0 = _UNK_26d08e708;
      uStack_98 = _UNK_26d08e710;
      uStack_90 = _UNK_26d08e718;
      local_88 = _DAT_26d08e720;
      uStack_80 = _UNK_26d08e728;
      uStack_78 = _UNK_26d08e730;
      uStack_70 = _UNK_26d08e738;
      local_68 = _DAT_26d08e740;
      uStack_60 = _UNK_26d08e748;
      uStack_58 = _UNK_26d08e750;
      uStack_50 = _UNK_26d08e758;
      local_48 = _DAT_26d08e760;
      uStack_40 = _UNK_26d08e768;
      uStack_38 = _UNK_26d08e770;
      uStack_30 = (undefined1)_UNK_26d08e778;
      uStack_2f = (undefined7)s_293949596979899_26d08e780._0_8_;
      cStack_28 = SUB81(s_293949596979899_26d08e780._0_8_,7);
      acStack_27[0] = s_293949596979899_26d08e780[8];
      acStack_27[1] = s_293949596979899_26d08e780[9];
      acStack_27[2] = s_293949596979899_26d08e780[10];
      acStack_27[3] = s_293949596979899_26d08e780[0xb];
      acStack_27[4] = s_293949596979899_26d08e780[0xc];
      acStack_27[5] = s_293949596979899_26d08e780[0xd];
      acStack_27[6] = s_293949596979899_26d08e780[0xe];
      acStack_27[7] = s_293949596979899_26d08e780[0xf];
      if (99 < uVar6) {
        uVar10 = uVar10 - 1;
        do {
          uVar9 = uVar6;
          uVar6 = uVar9 / 100;
          cVar8 = *(char *)((longlong)&local_e8 + (uVar9 % 100) * 2);
          pcVar11[uVar10] = *(char *)((longlong)&local_e8 + (uVar9 % 100) * 2 + 1);
          uVar5 = uVar10 - 1;
          uVar10 = uVar10 - 2;
          pcVar11[uVar5] = cVar8;
        } while (9999 < uVar9);
        if (uVar9 < 1000) goto LAB_26d01dc6e;
      }
      cVar8 = *(char *)((longlong)&local_e8 + uVar6 * 2);
      pcVar11[1] = *(char *)((longlong)&local_e8 + uVar6 * 2 + 1);
    }
    *pcVar11 = cVar8;
    pcVar7 = pcVar11 + uVar4;
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 1) = uVar3;
  *param_1 = pcVar7;
  return param_1;
}


/* Address: 26d01dd40; Name: FUN_26d01dd40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_26d01dd40(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  ulonglong uVar7;
  uint uVar8;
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
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  char cStack_28;
  char acStack_27 [15];
  
  uVar7 = param_2[1];
  pcVar1 = (char *)*param_2;
  if (uVar7 == 0) {
    *param_1 = pcVar1;
    param_1[1] = 0x84;
    return param_1;
  }
  pcVar5 = pcVar1 + uVar7;
  if (pcVar5 <= pcVar1) {
    *param_1 = pcVar5;
    param_1[1] = 0x84;
    return param_1;
  }
  if (param_3 == 0) {
    *pcVar1 = '0';
    param_1[1] = 0;
    *param_1 = pcVar1 + 1;
    return param_1;
  }
  if (param_3 < 10) {
    uVar3 = 1;
LAB_26d01dece:
    cVar6 = (char)param_3 + '0';
  }
  else {
    uVar8 = 1;
    for (uVar3 = param_3; 99 < uVar3; uVar3 = uVar3 / 10000) {
      if (uVar3 < 1000) {
        uVar8 = uVar8 + 2;
        goto LAB_26d01ddee;
      }
      if (uVar3 < 10000) {
        uVar8 = uVar8 + 3;
        goto LAB_26d01ddee;
      }
      uVar8 = uVar8 + 4;
      if (uVar3 < 100000) goto LAB_26d01ddee;
    }
    uVar8 = uVar8 + 1;
LAB_26d01ddee:
    uVar3 = (ulonglong)uVar8;
    if (uVar7 < uVar3) {
      uVar2 = 0x84;
      goto LAB_26d01dedb;
    }
    local_e8 = _DAT_26d08e6c0;
    uStack_e0 = _UNK_26d08e6c8;
    uStack_d8 = _UNK_26d08e6d0;
    uStack_d0 = _UNK_26d08e6d8;
    local_c8 = _DAT_26d08e6e0;
    uStack_c0 = _UNK_26d08e6e8;
    uStack_b8 = _UNK_26d08e6f0;
    uStack_b0 = _UNK_26d08e6f8;
    local_a8 = _DAT_26d08e700;
    uStack_a0 = _UNK_26d08e708;
    uStack_98 = _UNK_26d08e710;
    uStack_90 = _UNK_26d08e718;
    local_88 = _DAT_26d08e720;
    uStack_80 = _UNK_26d08e728;
    uStack_78 = _UNK_26d08e730;
    uStack_70 = _UNK_26d08e738;
    local_68 = _DAT_26d08e740;
    uStack_60 = _UNK_26d08e748;
    uStack_58 = _UNK_26d08e750;
    uStack_50 = _UNK_26d08e758;
    local_48 = _DAT_26d08e760;
    uStack_40 = _UNK_26d08e768;
    uStack_38 = _UNK_26d08e770;
    uStack_30 = (undefined1)_UNK_26d08e778;
    uStack_2f = (undefined7)s_293949596979899_26d08e780._0_8_;
    cStack_28 = SUB81(s_293949596979899_26d08e780._0_8_,7);
    acStack_27._0_8_ = s_293949596979899_26d08e780._8_8_;
    if (99 < param_3) {
      uVar8 = uVar8 - 1;
      do {
        uVar7 = param_3;
        param_3 = uVar7 / 100;
        cVar6 = *(char *)((longlong)&local_e8 + (uVar7 % 100) * 2);
        pcVar1[uVar8] = *(char *)((longlong)&local_e8 + (uVar7 % 100) * 2 + 1);
        uVar4 = uVar8 - 1;
        uVar8 = uVar8 - 2;
        pcVar1[uVar4] = cVar6;
      } while (9999 < uVar7);
      if (uVar7 < 1000) goto LAB_26d01dece;
    }
    cVar6 = *(char *)((longlong)&local_e8 + param_3 * 2);
    pcVar1[1] = *(char *)((longlong)&local_e8 + param_3 * 2 + 1);
  }
  *pcVar1 = cVar6;
  pcVar5 = pcVar1 + uVar3;
  uVar2 = 0;
LAB_26d01dedb:
  *(undefined4 *)(param_1 + 1) = uVar2;
  *param_1 = pcVar5;
  return param_1;
}


/* Address: 26d01df80; Name: FUN_26d01df80; Status: ok */

void FUN_26d01df80(undefined8 *param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  size_t _Size;
  ulonglong _Size_00;
  undefined1 *_Src;
  undefined8 *_Src_00;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *_Dst;
  undefined1 *_Dst_00;
  
  _Size = param_1[1];
  _Size_00 = *param_2;
  _Src = (undefined1 *)param_2[1];
  if (0x7ffffffffffffffe - _Size < _Size_00) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::append");
  }
  _Src_00 = (undefined8 *)*param_1;
  uVar2 = _Size_00 + _Size;
  if (_Src_00 == param_1 + 2) {
    uVar3 = 0xf;
    if (0xf < uVar2) goto LAB_26d01e010;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar2) {
LAB_26d01e010:
      if (0x7ffffffffffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar4 = 0x7ffffffffffffffe;
      if (uVar3 < 0x7fffffffffffffff) {
        uVar4 = uVar3;
      }
      if (uVar3 <= uVar2) {
        uVar4 = uVar2;
      }
      lVar1 = uVar4 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar4 + 0x10) >> 0x3f) + ((uint)(uVar4 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      _Dst = (undefined8 *)FUN_26d073360(lVar1 + uVar3);
      if (_Size == 0) {
        if (_Src != (undefined1 *)0x0) {
          memcpy(_Dst,_Src,_Size_00);
        }
      }
      else if (_Size == 1) {
        *(undefined1 *)_Dst = *(undefined1 *)_Src_00;
        if (_Src != (undefined1 *)0x0 && _Size_00 != 0) {
          if (_Size_00 != 1) {
            _Dst_00 = (undefined1 *)((longlong)_Dst + 1);
            goto LAB_26d01e19b;
          }
          *(undefined1 *)((longlong)_Dst + 1) = *_Src;
        }
      }
      else {
        memcpy(_Dst,_Src_00,_Size);
        if (_Src != (undefined1 *)0x0 && _Size_00 != 0) {
          _Dst_00 = (undefined1 *)((longlong)_Dst + _Size);
          if (_Size_00 == 1) {
            *_Dst_00 = *_Src;
          }
          else {
LAB_26d01e19b:
            memcpy(_Dst_00,_Src,_Size_00);
          }
        }
      }
      if (_Src_00 != param_1 + 2) {
        free(_Src_00);
      }
      *param_1 = _Dst;
      param_1[2] = uVar3 + lVar1 + -1;
      goto LAB_26d01dfea;
    }
  }
  _Dst = _Src_00;
  if (_Size_00 != 0) {
    if (_Size_00 == 1) {
      *(undefined1 *)((longlong)_Src_00 + _Size) = *_Src;
      _Dst = (undefined8 *)*param_1;
    }
    else {
      memcpy((undefined1 *)((longlong)_Src_00 + _Size),_Src,_Size_00);
      _Dst = (undefined8 *)*param_1;
    }
  }
LAB_26d01dfea:
  *(undefined1 *)((longlong)_Dst + uVar2) = 0;
  param_1[1] = uVar2;
  return;
}


/* Address: 26d01e1e0; Name: FUN_26d01e1e0; Status: ok */

void FUN_26d01e1e0(undefined8 *param_1,char param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  size_t _Size;
  undefined8 *_Src;
  ulonglong uVar4;
  void *_Dst;
  ulonglong uVar5;
  ulonglong uVar6;
  char *pcVar7;
  
  _Size = param_1[1];
  if (param_2 == '\0') {
    uVar6 = 5;
    pcVar7 = "false";
  }
  else {
    uVar6 = 4;
    pcVar7 = "true";
  }
  if (0x7ffffffffffffffe - _Size < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::append");
  }
  _Src = (undefined8 *)*param_1;
  uVar2 = _Size + uVar6;
  if (_Src == param_1 + 2) {
    uVar5 = 0x1e;
    if (0xf < uVar2) {
LAB_26d01e33f:
      uVar4 = uVar5;
      if (0x7ffffffffffffffe < uVar5) {
        uVar4 = 0x7ffffffffffffffe;
      }
      goto LAB_26d01e2a2;
    }
  }
  else if ((ulonglong)param_1[2] < uVar2) {
    if (uVar2 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    uVar5 = param_1[2] * 2;
    uVar4 = uVar2;
    if (uVar2 < uVar5) goto LAB_26d01e33f;
LAB_26d01e2a2:
    lVar1 = uVar4 + 1;
    uVar5 = (ulonglong)
            (((int)((longlong)(uVar4 + 0x10) >> 0x3f) + ((uint)(uVar4 + 0x10) & 0xfffffff0)) -
            (int)lVar1);
    _Dst = (void *)FUN_26d073360(lVar1 + uVar5);
    memcpy(_Dst,_Src,_Size);
    uVar3 = *(undefined4 *)(pcVar7 + (uVar6 - 4));
    *(undefined4 *)(_Size + (longlong)_Dst) = *(undefined4 *)pcVar7;
    *(undefined4 *)((uVar6 - 4) + (longlong)(_Size + (longlong)_Dst)) = uVar3;
    if (_Src != param_1 + 2) {
      free(_Src);
    }
    *param_1 = _Dst;
    param_1[2] = uVar5 + lVar1 + -1;
    goto LAB_26d01e24c;
  }
  uVar3 = *(undefined4 *)(pcVar7 + (uVar6 - 4));
  *(undefined4 *)(_Size + (longlong)_Src) = *(undefined4 *)pcVar7;
  *(undefined4 *)((uVar6 - 4) + (longlong)(_Size + (longlong)_Src)) = uVar3;
  _Dst = (void *)*param_1;
LAB_26d01e24c:
  *(undefined1 *)((longlong)_Dst + uVar2) = 0;
  param_1[1] = uVar2;
  return;
}


/* Address: 26d01e370; Name: FUN_26d01e370; Status: ok */

void FUN_26d01e370(longlong *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  size_t _Size;
  longlong *_Dst;
  ulonglong uVar3;
  longlong *_Src;
  longlong lVar4;
  
  _Size = param_1[1];
  _Src = (longlong *)*param_1;
  uVar1 = _Size + 1;
  if (_Src == param_1 + 2) {
    if (uVar1 != 0x10) goto LAB_26d01e3a5;
    lVar4 = 0x20;
    _Dst = (longlong *)FUN_26d073360(0x20);
    *_Dst = *_Src;
    *(undefined8 *)((longlong)_Dst + 7) = *(undefined8 *)((longlong)_Src + 7);
  }
  else {
    if (uVar1 <= (ulonglong)param_1[2]) goto LAB_26d01e3a5;
    if (uVar1 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    uVar3 = param_1[2] * 2;
    if (uVar1 < uVar3) {
      if (0x7ffffffffffffffe < uVar3) {
        uVar3 = 0x7ffffffffffffffe;
      }
      lVar2 = uVar3 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar3 + 0x10) >> 0x3f) + ((uint)(uVar3 + 0x10) & 0xfffffff0)) -
              (int)lVar2);
      lVar4 = uVar3 + lVar2;
      _Dst = (longlong *)FUN_26d073360(uVar3 + lVar2);
      memcpy(_Dst,_Src,_Size);
    }
    else {
      lVar2 = _Size + 2;
      uVar3 = (ulonglong)
              ((((uint)(_Size + 0x11) & 0xfffffff0) + (int)((longlong)(_Size + 0x11) >> 0x3f)) -
              (int)lVar2);
      lVar4 = uVar3 + lVar2;
      _Dst = (longlong *)FUN_26d073360(lVar2 + uVar3);
      memcpy(_Dst,_Src,_Size);
    }
    free(_Src);
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = lVar4 + -1;
  _Src = _Dst;
LAB_26d01e3a5:
  *(undefined1 *)((longlong)_Src + _Size) = param_2;
  *(undefined1 *)(*param_1 + 1 + _Size) = 0;
  param_1[1] = uVar1;
  return;
}


/* Address: 26d01e4e0; Name: FUN_26d01e4e0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d01e4e0(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  size_t _Size;
  undefined *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char *_Dst;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  uint uVar10;
  ulonglong uVar11;
  char cVar12;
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
  undefined1 uStack_50;
  undefined7 uStack_4f;
  char cStack_48;
  char acStack_47 [23];
  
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
  if (param_2 == 0) {
    local_168 = 0x30;
    pcVar9 = (char *)((longlong)&local_168 + 1);
  }
  else {
    uVar11 = 0x60;
    if ((longlong)param_2 < 0) {
      uVar8 = -param_2;
      local_168 = 0x2d;
      uVar11 = 0x5f;
      pcVar9 = (char *)((longlong)&local_168 + 1);
      if (uVar8 < 9 || param_2 == 0xfffffffffffffff7) goto LAB_26d01e950;
LAB_26d01e5b8:
      uVar10 = 1;
      for (uVar3 = uVar8; 99 < uVar3; uVar3 = uVar3 / 10000) {
        if (uVar3 < 1000) {
          uVar10 = uVar10 + 2;
          goto LAB_26d01e60e;
        }
        if (uVar3 < 10000) {
          uVar10 = uVar10 + 3;
          goto LAB_26d01e60e;
        }
        uVar10 = uVar10 + 4;
        if (uVar3 < 100000) goto LAB_26d01e60e;
      }
      uVar10 = uVar10 + 1;
LAB_26d01e60e:
      uVar3 = (ulonglong)uVar10;
      if (uVar11 < uVar3) {
        puVar6 = (undefined8 *)FUN_26d073650(0x10);
        *puVar6 = PTR_DAT_26d090588 + 0x10;
        FUN_26d061a00(puVar6 + 1,"numeric text too large");
        puVar2 = PTR_PTR_26d090568;
        *puVar6 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar6,puVar2,FUN_26d061c70);
      }
      local_108 = _DAT_26d08e6c0;
      uStack_100 = _UNK_26d08e6c8;
      uStack_f8 = _UNK_26d08e6d0;
      uStack_f0 = _UNK_26d08e6d8;
      local_e8 = _DAT_26d08e6e0;
      uStack_e0 = _UNK_26d08e6e8;
      uStack_d8 = _UNK_26d08e6f0;
      uStack_d0 = _UNK_26d08e6f8;
      local_c8 = _DAT_26d08e700;
      uStack_c0 = _UNK_26d08e708;
      uStack_b8 = _UNK_26d08e710;
      uStack_b0 = _UNK_26d08e718;
      local_a8 = _DAT_26d08e720;
      uStack_a0 = _UNK_26d08e728;
      uStack_98 = _UNK_26d08e730;
      uStack_90 = _UNK_26d08e738;
      local_88 = _DAT_26d08e740;
      uStack_80 = _UNK_26d08e748;
      uStack_78 = _UNK_26d08e750;
      uStack_70 = _UNK_26d08e758;
      local_68 = _DAT_26d08e760;
      uStack_60 = _UNK_26d08e768;
      uStack_58 = _UNK_26d08e770;
      uStack_50 = (undefined1)_UNK_26d08e778;
      uStack_4f = (undefined7)s_293949596979899_26d08e780._0_8_;
      cStack_48 = SUB81(s_293949596979899_26d08e780._0_8_,7);
      acStack_47._0_8_ = s_293949596979899_26d08e780._8_8_;
      if (99 < uVar8) {
        uVar10 = uVar10 - 1;
        do {
          uVar11 = uVar8;
          uVar8 = uVar11 / 100;
          cVar12 = *(char *)((longlong)&local_108 + (uVar11 % 100) * 2);
          pcVar9[uVar10] = *(char *)((longlong)&local_108 + (uVar11 % 100) * 2 + 1);
          uVar7 = uVar10 - 1;
          uVar10 = uVar10 - 2;
          pcVar9[uVar7] = cVar12;
        } while (9999 < uVar11);
        if (uVar11 < 1000) goto LAB_26d01e706;
      }
      cVar12 = *(char *)((longlong)&local_108 + uVar8 * 2);
      pcVar9[1] = *(char *)((longlong)&local_108 + uVar8 * 2 + 1);
    }
    else {
      pcVar9 = (char *)&local_168;
      uVar8 = param_2;
      if (9 < param_2) goto LAB_26d01e5b8;
LAB_26d01e950:
      uVar3 = 1;
LAB_26d01e706:
      cVar12 = (char)uVar8 + '0';
    }
    *pcVar9 = cVar12;
    pcVar9 = pcVar9 + uVar3;
  }
  _Size = param_1[1];
  uVar11 = (longlong)pcVar9 - (longlong)&local_168;
  if (0x7ffffffffffffffe - _Size < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  pcVar9 = (char *)*param_1;
  uVar8 = _Size + uVar11;
  if (pcVar9 == (char *)(param_1 + 2)) {
    uVar3 = 0xf;
    if (0xf < uVar8) goto LAB_26d01e7b0;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar8) {
LAB_26d01e7b0:
      if (0x7ffffffffffffffe < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar4 = 0x7ffffffffffffffe;
      if (uVar3 < 0x7fffffffffffffff) {
        uVar4 = uVar3;
      }
      if (uVar3 <= uVar8) {
        uVar4 = uVar8;
      }
      lVar1 = uVar4 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar4 + 0x10) >> 0x3f) + ((uint)(uVar4 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      pcVar5 = (char *)FUN_26d073360(lVar1 + uVar3);
      if (_Size == 0) {
        if (uVar8 == 1) {
          *pcVar5 = (char)local_168;
        }
        else {
          memcpy(pcVar5,&local_168,uVar11);
        }
joined_r0x00026d01e966:
        if (pcVar9 != (char *)(param_1 + 2)) goto LAB_26d01e84b;
      }
      else {
        if (_Size == 1) {
          *pcVar5 = *pcVar9;
          if (uVar11 != 0) {
            _Dst = pcVar5 + 1;
            if (uVar11 != 1) goto LAB_26d01e935;
            pcVar5[1] = (char)local_168;
          }
          goto joined_r0x00026d01e966;
        }
        memcpy(pcVar5,pcVar9,_Size);
        if (uVar11 != 0) {
          _Dst = pcVar5 + _Size;
          if (uVar11 == 1) {
            *_Dst = (char)local_168;
          }
          else {
LAB_26d01e935:
            memcpy(_Dst,&local_168,uVar11);
          }
          goto joined_r0x00026d01e966;
        }
LAB_26d01e84b:
        free(pcVar9);
      }
      *param_1 = pcVar5;
      param_1[2] = uVar3 + lVar1 + -1;
      pcVar9 = pcVar5;
      goto LAB_26d01e72d;
    }
  }
  pcVar5 = pcVar9 + _Size;
  if ((&local_168 < pcVar9) || (pcVar5 < &local_168)) {
    if (uVar11 != 0) {
      if (uVar11 == 1) {
        *pcVar5 = (char)local_168;
        pcVar9 = (char *)*param_1;
      }
      else {
        memcpy(pcVar5,&local_168,uVar11);
        pcVar9 = (char *)*param_1;
      }
    }
  }
  else {
    FUN_26d065c70(param_1,pcVar5,0,&local_168,uVar11,0);
    pcVar9 = (char *)*param_1;
  }
LAB_26d01e72d:
  pcVar9[uVar8] = '\0';
  param_1[1] = uVar8;
  return;
}


/* Address: 26d01ea00; Name: FUN_26d01ea00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d01ea00(undefined8 *param_1,ulonglong param_2)

{
  uint uVar1;
  undefined1 uVar2;
  size_t _Size;
  undefined *puVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 *_Dst;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 local_158;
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
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  char cStack_38;
  char acStack_37 [15];
  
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
  uStack_100 = 0;
  if (param_2 == 0) {
    local_158 = 0x30;
    lVar12 = (longlong)&local_158 + 1;
  }
  else {
    if (param_2 < 10) {
      uVar13 = 1;
LAB_26d01ec17:
      cVar4 = (char)param_2 + '0';
    }
    else {
      uVar13 = 1;
      for (uVar10 = param_2; iVar11 = (int)uVar13, 99 < uVar10; uVar10 = uVar10 / 10000) {
        if (uVar10 < 1000) {
          uVar13 = (ulonglong)(iVar11 + 2);
          goto LAB_26d01eb1e;
        }
        if (uVar10 < 10000) {
          uVar13 = (ulonglong)(iVar11 + 3);
          goto LAB_26d01eb1e;
        }
        uVar13 = (ulonglong)(iVar11 + 4);
        if (uVar10 < 100000) goto LAB_26d01eb1e;
      }
      uVar13 = (ulonglong)(iVar11 + 1);
LAB_26d01eb1e:
      if (0x60 < (uint)uVar13) {
        puVar8 = (undefined8 *)FUN_26d073650(0x10);
        *puVar8 = PTR_DAT_26d090588 + 0x10;
        FUN_26d061a00(puVar8 + 1,"numeric text too large");
        puVar3 = PTR_PTR_26d090568;
        *puVar8 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar8,puVar3,FUN_26d061c70);
      }
      local_f8 = _DAT_26d08e6c0;
      uStack_f0 = _UNK_26d08e6c8;
      uStack_e8 = _UNK_26d08e6d0;
      uStack_e0 = _UNK_26d08e6d8;
      local_d8 = _DAT_26d08e6e0;
      uStack_d0 = _UNK_26d08e6e8;
      uStack_c8 = _UNK_26d08e6f0;
      uStack_c0 = _UNK_26d08e6f8;
      local_b8 = _DAT_26d08e700;
      uStack_b0 = _UNK_26d08e708;
      uStack_a8 = _UNK_26d08e710;
      uStack_a0 = _UNK_26d08e718;
      local_98 = _DAT_26d08e720;
      uStack_90 = _UNK_26d08e728;
      uStack_88 = _UNK_26d08e730;
      uStack_80 = _UNK_26d08e738;
      local_78 = _DAT_26d08e740;
      uStack_70 = _UNK_26d08e748;
      uStack_68 = _UNK_26d08e750;
      uStack_60 = _UNK_26d08e758;
      local_58 = _DAT_26d08e760;
      uStack_50 = _UNK_26d08e768;
      uStack_48 = _UNK_26d08e770;
      uStack_40 = (undefined1)_UNK_26d08e778;
      uStack_3f = (undefined7)s_293949596979899_26d08e780._0_8_;
      cStack_38 = SUB81(s_293949596979899_26d08e780._0_8_,7);
      acStack_37._0_8_ = s_293949596979899_26d08e780._8_8_;
      if (99 < param_2) {
        uVar9 = (uint)uVar13 - 1;
        do {
          uVar10 = param_2;
          param_2 = uVar10 / 100;
          uVar2 = *(undefined1 *)((longlong)&local_f8 + (uVar10 % 100) * 2);
          *(undefined1 *)((longlong)&local_158 + (ulonglong)uVar9) =
               *(undefined1 *)((longlong)&local_f8 + (uVar10 % 100) * 2 + 1);
          uVar1 = uVar9 - 1;
          uVar9 = uVar9 - 2;
          *(undefined1 *)((longlong)&local_158 + (ulonglong)uVar1) = uVar2;
        } while (9999 < uVar10);
        if (uVar10 < 1000) goto LAB_26d01ec17;
      }
      local_158 = (ulonglong)
                  CONCAT61(local_158._2_6_,*(undefined1 *)((longlong)&local_f8 + param_2 * 2 + 1))
                  << 8;
      cVar4 = *(char *)((longlong)&local_f8 + param_2 * 2);
    }
    local_158 = CONCAT71(local_158._1_7_,cVar4);
    lVar12 = (longlong)&local_158 + uVar13;
  }
  _Size = param_1[1];
  uVar13 = lVar12 - (longlong)&local_158;
  if (0x7ffffffffffffffe - _Size < uVar13) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  puVar8 = (undefined8 *)*param_1;
  uVar10 = _Size + uVar13;
  if (puVar8 == param_1 + 2) {
    uVar5 = 0xf;
    if (0xf < uVar10) goto LAB_26d01eca0;
  }
  else {
    uVar5 = param_1[2];
    if (uVar5 < uVar10) {
LAB_26d01eca0:
      if (0x7ffffffffffffffe < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar5 = uVar5 * 2;
      uVar6 = 0x7ffffffffffffffe;
      if (uVar5 < 0x7fffffffffffffff) {
        uVar6 = uVar5;
      }
      if (uVar5 <= uVar10) {
        uVar6 = uVar10;
      }
      lVar12 = uVar6 + 1;
      uVar5 = (ulonglong)
              (((int)((longlong)(uVar6 + 0x10) >> 0x3f) + ((uint)(uVar6 + 0x10) & 0xfffffff0)) -
              (int)lVar12);
      puVar7 = (undefined8 *)FUN_26d073360(lVar12 + uVar5);
      if (_Size == 0) {
        if (uVar10 == 1) {
          *(undefined1 *)puVar7 = (undefined1)local_158;
        }
        else {
          memcpy(puVar7,&local_158,uVar13);
        }
joined_r0x00026d01ee77:
        if (puVar8 != param_1 + 2) goto LAB_26d01ed4d;
      }
      else {
        if (_Size == 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar8;
          if (uVar13 != 0) {
            _Dst = (undefined1 *)((longlong)puVar7 + 1);
            if (uVar13 != 1) goto LAB_26d01ee46;
            *(undefined1 *)((longlong)puVar7 + 1) = (undefined1)local_158;
          }
          goto joined_r0x00026d01ee77;
        }
        memcpy(puVar7,puVar8,_Size);
        if (uVar13 != 0) {
          _Dst = (undefined1 *)((longlong)puVar7 + _Size);
          if (uVar13 == 1) {
            *_Dst = (undefined1)local_158;
          }
          else {
LAB_26d01ee46:
            memcpy(_Dst,&local_158,uVar13);
          }
          goto joined_r0x00026d01ee77;
        }
LAB_26d01ed4d:
        free(puVar8);
      }
      *param_1 = puVar7;
      param_1[2] = uVar5 + lVar12 + -1;
      puVar8 = puVar7;
      goto LAB_26d01ec3d;
    }
  }
  puVar7 = (undefined8 *)((longlong)puVar8 + _Size);
  if ((&local_158 < puVar8) || (puVar7 < &local_158)) {
    if (uVar13 != 0) {
      if (uVar13 == 1) {
        *(undefined1 *)puVar7 = (undefined1)local_158;
        puVar8 = (undefined8 *)*param_1;
      }
      else {
        memcpy(puVar7,&local_158,uVar13);
        puVar8 = (undefined8 *)*param_1;
      }
    }
  }
  else {
    FUN_26d065c70(param_1,puVar7,0,&local_158,uVar13,0);
    puVar8 = (undefined8 *)*param_1;
  }
LAB_26d01ec3d:
  *(undefined1 *)((longlong)puVar8 + uVar10) = 0;
  param_1[1] = uVar10;
  return;
}


/* Address: 26d01ef10; Name: FUN_26d01ef10; Status: ok */

longlong * FUN_26d01ef10(longlong *param_1,char *param_2,ulonglong *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [64];
  ulonglong local_c8;
  char *pcStack_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  longlong *local_98;
  undefined8 uStack_90;
  longlong lStack_88;
  longlong lStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  char *pcStack_60;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_90 = 0;
  lStack_88 = 0;
  lStack_80 = 0;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = &local_68;
  auVar9 = vpinsrq_avx(auVar9,&local_78,1);
  auVar10 = ZEXT1664(auVar9);
  local_98 = &lStack_88;
  local_68 = strlen(param_2);
  uStack_70 = param_3[1];
  local_78 = *param_3;
  local_b8 = local_a8;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_b0 = 2;
  local_a8 = auVar10._0_16_;
  pcStack_60 = param_2;
  local_58 = &uStack_48;
  FUN_26d01cff0(&local_98,&local_58,&local_b8);
  if (0xfffffffffffffffd < local_68) {
    puVar8 = (undefined8 *)FUN_26d073650(0x10);
    *puVar8 = PTR_DAT_26d090588 + 0x10;
    FUN_26d061a00(puVar8 + 1,"formatted text too large");
    puVar5 = PTR_PTR_26d090568;
    *puVar8 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar8,puVar5,FUN_26d061c70);
  }
  if (!CARRY8(local_68 + 2,local_78)) {
    FUN_26d01f3f0(&local_98);
    local_c8 = 0;
    pcStack_c0 = PTR_DAT_26d090310;
    FUN_26d01df80(&local_98,&local_c8);
    local_c8 = local_68;
    pcStack_c0 = pcStack_60;
    FUN_26d01df80(&local_98,&local_c8);
    local_c8 = 2;
    pcStack_c0 = PTR_DAT_26d0903e8;
    FUN_26d01df80(&local_98,&local_c8);
    local_c8 = local_78;
    pcStack_c0 = (char *)uStack_70;
    FUN_26d01df80(&local_98,&local_c8);
    local_c8 = 0;
    pcStack_c0 = PTR_DAT_26d090310;
    FUN_26d01df80(&local_98,&local_c8);
    if (local_58 != &uStack_48) {
      free(local_58);
    }
    *param_1 = (longlong)(param_1 + 2);
    if (local_98 == &lStack_88) {
      uVar7 = uStack_90 + 1;
      uVar6 = (uint)uVar7;
      if (uVar6 < 0x10) {
        if (uVar6 < 8) {
          if (uVar6 < 4) {
            if (uVar6 < 2) {
              *(undefined1 *)(param_1 + 2) = (undefined1)lStack_88;
            }
            else {
              uVar1 = *(undefined2 *)((longlong)&uStack_90 + (uVar7 & 0xffffffff) + 6);
              *(undefined2 *)(param_1 + 2) = (undefined2)lStack_88;
              *(undefined2 *)((longlong)param_1 + (uVar7 & 0xffffffff) + 0xe) = uVar1;
            }
          }
          else {
            uVar2 = *(undefined4 *)((longlong)&uStack_90 + (uVar7 & 0xffffffff) + 4);
            *(undefined4 *)(param_1 + 2) = (undefined4)lStack_88;
            *(undefined4 *)((longlong)param_1 + (uVar7 & 0xffffffff) + 0xc) = uVar2;
          }
        }
        else {
          uVar3 = *(undefined8 *)((longlong)&uStack_90 + (uVar7 & 0xffffffff));
          param_1[2] = lStack_88;
          *(undefined8 *)((longlong)param_1 + (uVar7 & 0xffffffff) + 8) = uVar3;
        }
      }
      else {
        uVar7 = uVar7 & 0xffffffff;
        uVar3 = *(undefined8 *)((longlong)&local_98 + uVar7);
        uVar4 = *(undefined8 *)((longlong)&uStack_90 + uVar7);
        param_1[2] = lStack_88;
        param_1[3] = lStack_80;
        *(undefined8 *)((longlong)param_1 + uVar7) = uVar3;
        ((undefined8 *)((longlong)param_1 + uVar7))[1] = uVar4;
      }
    }
    else {
      *param_1 = (longlong)local_98;
      param_1[2] = lStack_88;
    }
    param_1[1] = uStack_90;
    return param_1;
  }
  puVar8 = (undefined8 *)FUN_26d073650(0x10,local_68 + 2 + local_78);
  *puVar8 = PTR_DAT_26d090588 + 0x10;
  FUN_26d061a00(puVar8 + 1,"formatted text too large");
  puVar5 = PTR_PTR_26d090568;
  *puVar8 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar8,puVar5,FUN_26d061c70);
}


/* Address: 26d01f2d0; Name: FUN_26d01f2d0; Status: ok */

size_t * FUN_26d01f2d0(size_t *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    param_1[1] = (size_t)param_2;
    *param_1 = sVar1;
    return param_1;
  }
  puVar2 = (undefined8 *)FUN_26d073650(0x10);
  *puVar2 = PTR_DAT_26d090588 + 0x10;
  FUN_26d061a00(puVar2 + 1,"null text argument");
  *puVar2 = &PTR_FUN_26d129e78;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar2,&PTR_PTR_26d129780,FUN_26d062210);
}


/* Address: 26d01f360; Name: FUN_26d01f360; Status: ok */

void FUN_26d01f360(ulonglong *param_1,ulonglong param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  
  if (!CARRY8(param_2,*param_1)) {
    *param_1 = param_2 + *param_1;
    return;
  }
  puVar2 = (undefined8 *)FUN_26d073650(0x10);
  *puVar2 = PTR_DAT_26d090588 + 0x10;
  FUN_26d061a00(puVar2 + 1,"formatted text too large");
  puVar1 = PTR_PTR_26d090568;
  *puVar2 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar2,puVar1,FUN_26d061c70);
}


/* Address: 26d01f3e0; Name: FUN_26d01f3e0; Status: ok */

void FUN_26d01f3e0(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  return;
}


/* Address: 26d01f3f0; Name: FUN_26d01f3f0; Status: ok */

void FUN_26d01f3f0(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined1 *_Dst;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  lVar2 = param_1[1];
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
    puVar5 = (undefined8 *)FUN_26d073650(0x10);
    *puVar5 = PTR_DAT_26d090588 + 0x10;
    FUN_26d061a00(puVar5 + 1,"text too large");
    puVar3 = PTR_PTR_26d090568;
    *puVar5 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar5,puVar3,FUN_26d061c70);
  }
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 == param_1 + 2) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = param_1[2];
  }
  param_2 = param_2 + lVar2;
  if (uVar4 < param_2) {
    if (param_2 < 0x7fffffffffffffff) {
      uVar4 = uVar4 * 2;
      uVar6 = 0x7ffffffffffffffe;
      if (uVar4 < 0x7fffffffffffffff) {
        uVar6 = uVar4;
      }
      if (param_2 < uVar4) {
        param_2 = uVar6;
      }
      lVar1 = param_2 + 1;
      uVar4 = (ulonglong)
              ((((uint)(param_2 + 0x10) & 0xfffffff0) + (int)((longlong)(param_2 + 0x10) >> 0x3f)) -
              (int)lVar1);
      _Dst = (undefined1 *)FUN_26d073360(lVar1 + uVar4);
      if (lVar2 == 0) {
        *_Dst = *(undefined1 *)puVar5;
      }
      else {
        memcpy(_Dst,puVar5,lVar2 + 1);
      }
      if (puVar5 != param_1 + 2) {
        free(puVar5);
      }
      *param_1 = _Dst;
      param_1[2] = uVar4 + lVar1 + -1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_create_plus");
  }
  return;
}


/* Address: 26d01f570; Name: FUN_26d01f570; Status: ok */

void FUN_26d01f570(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined *local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  int local_30;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  local_58 = 0;
  local_50 = PTR_DAT_26d090310;
  local_48 = lVar1;
  local_40 = lVar2;
  FUN_26d01da40(&local_38,&local_48,&local_58);
  if (local_30 == 0) {
    local_48 = lVar1;
    local_40 = lVar2;
    FUN_26d01dad0(&local_38,&local_48,(longlong)param_2);
    if (local_30 == 0) {
      local_48 = local_38;
      local_58 = 1;
      local_40 = lVar2 - (local_38 - lVar1);
      if (lVar1 == local_38) {
        local_40 = lVar2;
      }
      local_50 = &DAT_26d11e3d2;
      FUN_26d01da40(&local_38,&local_48,&local_58);
      return;
    }
  }
  return;
}


/* Address: 26d01f680; Name: FUN_26d01f680; Status: ok */

void FUN_26d01f680(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *_Src;
  undefined *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *_Dst;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  char local_68 [8];
  char acStack_60 [8];
  undefined1 local_58;
  
  lVar1 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  if (0x7ffffffffffffffeU - lVar1 >> 1 < uVar2) {
    puVar8 = (undefined8 *)FUN_26d073650(0x10);
    *puVar8 = PTR_DAT_26d090588 + 0x10;
    FUN_26d061a00(puVar8 + 1,"hex text too large");
    puVar4 = PTR_PTR_26d090568;
    *puVar8 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar8,puVar4,FUN_26d061c70);
  }
  _Src = (longlong *)*param_1;
  if (_Src == param_1 + 2) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = param_1[2];
  }
  uVar6 = uVar2 * 2 + lVar1;
  _Dst = _Src;
  if (uVar5 < uVar6) {
    if (0x7ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    uVar5 = uVar5 * 2;
    uVar9 = 0x7ffffffffffffffe;
    if (uVar5 < 0x7fffffffffffffff) {
      uVar9 = uVar5;
    }
    if (uVar6 < uVar5) {
      uVar6 = uVar9;
    }
    lVar7 = (ulonglong)
            (((int)((longlong)(uVar6 + 0x10) >> 0x3f) + ((uint)(uVar6 + 0x10) & 0xfffffff0)) -
            (int)(uVar6 + 1)) + uVar6 + 1;
    _Dst = (longlong *)FUN_26d073360(lVar7);
    if (lVar1 == 0) {
      *(char *)_Dst = (char)*_Src;
    }
    else {
      memcpy(_Dst,_Src,lVar1 + 1);
    }
    if (_Src != param_1 + 2) {
      free(_Src);
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = lVar7 + -1;
  }
  local_58 = 0;
  puVar10 = (undefined1 *)((longlong)_Dst + lVar1);
  local_68[0] = s_0123456789abcdef_26d08e790[0];
  local_68[1] = s_0123456789abcdef_26d08e790[1];
  local_68[2] = s_0123456789abcdef_26d08e790[2];
  local_68[3] = s_0123456789abcdef_26d08e790[3];
  local_68[4] = s_0123456789abcdef_26d08e790[4];
  local_68[5] = s_0123456789abcdef_26d08e790[5];
  local_68[6] = s_0123456789abcdef_26d08e790[6];
  local_68[7] = s_0123456789abcdef_26d08e790[7];
  acStack_60[0] = s_0123456789abcdef_26d08e790[8];
  acStack_60[1] = s_0123456789abcdef_26d08e790[9];
  acStack_60[2] = s_0123456789abcdef_26d08e790[10];
  acStack_60[3] = s_0123456789abcdef_26d08e790[0xb];
  acStack_60[4] = s_0123456789abcdef_26d08e790[0xc];
  acStack_60[5] = s_0123456789abcdef_26d08e790[0xd];
  acStack_60[6] = s_0123456789abcdef_26d08e790[0xe];
  acStack_60[7] = s_0123456789abcdef_26d08e790[0xf];
  if (uVar2 != 0) {
    uVar5 = 0;
    do {
      *(ushort *)(puVar10 + uVar5 * 2) =
           CONCAT11(local_68[*(byte *)(uVar3 + uVar5) & 0xf],local_68[*(byte *)(uVar3 + uVar5) >> 4]
                   );
      uVar5 = uVar5 + 1;
    } while (uVar2 != uVar5);
    puVar10 = puVar10 + uVar2 * 2;
  }
  *(undefined1 *)(*param_1 + ((longlong)puVar10 - (longlong)_Dst)) = 0;
  param_1[1] = (longlong)puVar10 - (longlong)_Dst;
  return;
}


/* Address: 26d01f880; Name: FUN_26d01f880; Status: ok */

void FUN_26d01f880(longlong param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  bool bVar4;
  
  DAT_26d167460 = DAT_26d167460 + 1;
  bVar4 = DAT_26d1674a0 != '\0';
  DAT_26d1674a0 = 0;
  if (bVar4) {
    DAT_26d167468 = DAT_26d167468 + 1;
  }
  FUN_26d022ba0(param_1);
  if (*(char *)(param_1 + 0x40e) != '\0') {
    if (*(char *)(param_1 + 1000) == '\0') {
      *(undefined1 *)(param_1 + 0x40f) = 1;
    }
    else {
      pvVar1 = *(void **)(param_1 + 0x3d0);
      pvVar3 = *(void **)(param_1 + 0x3c8);
      *(undefined1 *)(param_1 + 1000) = 0;
      if (pvVar1 != pvVar3) {
        do {
          if (*(void **)((longlong)pvVar3 + 0x10) != (void *)((longlong)pvVar3 + 0x20)) {
            free(*(void **)((longlong)pvVar3 + 0x10));
          }
          pvVar3 = (void *)((longlong)pvVar3 + 0x30);
        } while (pvVar1 != pvVar3);
        pvVar3 = *(void **)(param_1 + 0x3c8);
      }
      if (pvVar3 != (void *)0x0) {
        free(pvVar3);
      }
      FUN_26d030580(param_1 + 0x218);
      *(undefined1 *)(param_1 + 0x40f) = 1;
    }
    *(undefined1 *)(param_1 + 0x40c) = 1;
    return;
  }
  if (*(char *)(param_1 + 1000) != '\0') {
    pvVar1 = *(void **)(param_1 + 0x3d0);
    pvVar3 = *(void **)(param_1 + 0x3c8);
    *(undefined1 *)(param_1 + 1000) = 0;
    if (pvVar1 != pvVar3) {
      do {
        if (*(void **)((longlong)pvVar3 + 0x10) != (void *)((longlong)pvVar3 + 0x20)) {
          free(*(void **)((longlong)pvVar3 + 0x10));
        }
        pvVar3 = (void *)((longlong)pvVar3 + 0x30);
      } while (pvVar1 != pvVar3);
      pvVar3 = *(void **)(param_1 + 0x3c8);
    }
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    FUN_26d030580(param_1 + 0x218);
    *(undefined2 *)(param_1 + 0x40e) = 0;
    *(undefined4 *)(param_1 + 0x410) = 0xb;
    uVar2 = FUN_26d062470();
    *(undefined8 *)(param_1 + 0x418) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x40c) = 1;
  return;
}


/* Address: 26d01fa40; Name: FUN_26d01fa40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d01fa40(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  ulonglong *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  undefined1 *_Src;
  undefined8 uVar9;
  undefined1 auVar10 [8];
  char cVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong *plVar17;
  ulonglong uVar18;
  longlong *plVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *plVar22;
  void *_Dst;
  undefined *puVar23;
  char *pcVar24;
  char *pcVar25;
  longlong *plVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  uint uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  longlong lVar37;
  double *pdVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar50 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar51 [16];
  undefined1 in_ZMM8 [64];
  undefined1 in_ZMM9 [64];
  longlong *local_190;
  longlong **local_188;
  double *local_180;
  char local_170;
  ulonglong local_158;
  undefined1 local_138 [16];
  char local_128 [8];
  ulonglong local_120;
  undefined1 local_118 [40];
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_c8;
  longlong *plStack_c0;
  char *local_b8;
  char local_b0;
  undefined1 local_a8 [8];
  longlong *plStack_a0;
  char *pcStack_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  cVar12 = DAT_26d1674a0;
  local_88 = in_ZMM6._0_16_;
  local_78 = in_ZMM7._0_16_;
  local_68 = in_ZMM8._0_16_;
  local_58 = in_ZMM9._0_16_;
  puVar30 = (undefined8 *)*param_3;
  uVar18 = param_3[1];
  if (param_2 == (longlong *)0x0) {
    return;
  }
  if (DAT_26d1674a0 == '\0') {
    return;
  }
  lVar15 = DAT_26d167468;
  plVar17 = DAT_26d1673f0;
  if (DAT_26d1673c8 != DAT_26d167468) {
    while (DAT_26d167468 = lVar15, plVar17 != (longlong *)0x0) {
      plVar22 = (longlong *)*plVar17;
      if ((longlong *)plVar17[1] != plVar17 + 3) {
        free((longlong *)plVar17[1]);
      }
      free(plVar17);
      lVar15 = DAT_26d167468;
      plVar17 = plVar22;
    }
    if ((DAT_26d1673e8 != 0) && (DAT_26d1673e8 << 3 != 0)) {
      memset(DAT_26d1673e0,0,DAT_26d1673e8 << 3);
    }
    DAT_26d1673f8 = 0;
    DAT_26d1673f0 = (longlong *)0x0;
    DAT_26d1673c8 = lVar15;
    if ((DAT_26d167560 != '\0') ||
       (cVar13 = FUN_26d014560(param_2,&DAT_26d167560,&DAT_26d167560,&DAT_26d09c560), cVar13 != '\0'
       )) {
      FUN_26d0190e0(local_118,param_2,"Build thumbnails: invalidate assets");
    }
  }
  lVar15 = FUN_26d062470();
  cVar13 = cVar12;
  if ((DAT_26d1673b8 != 0) && (lVar15 - DAT_26d1673b8 < 2000000000)) {
    lVar15 = DAT_26d1673b8;
    cVar13 = '\0';
  }
  DAT_26d1673b8 = lVar15;
  if (DAT_26d167610 != (longlong *)0x0) {
    if ((DAT_26d167c60 == '\0') &&
       (cVar11 = FUN_26d014560(param_2,&DAT_26d167c60,&DAT_26d167c60,&DAT_26d09c2e0), cVar11 == '\0'
       )) {
      return;
    }
    local_c8 = DAT_26d167610;
    FUN_26d018c10(local_a8,param_2,"Build thumbnails: completion",&local_c8);
    if ((char)uStack_90 == '\0') {
      return;
    }
    DAT_26d16761a = local_a8[0] == '\x01';
    if (!(bool)DAT_26d16761a) {
      return;
    }
    local_c8 = DAT_26d167610;
    FUN_26d018ab0(local_a8,param_2,"Build thumbnails: result",&local_c8);
    if (((DAT_26d1673d0 == DAT_26d167468) && ((char)uStack_90 != '\0')) &&
       (auVar10 = local_a8, local_a8 != (undefined1  [8])0x0)) {
      iVar14 = (**(code **)(*param_2 + 0x558))(param_2,local_a8);
      lVar15 = (longlong)DAT_26d167398 - (longlong)DAT_26d167390 >> 5;
      if ((int)lVar15 * 0xb == iVar14) {
        if ((ulonglong)(lVar15 * 0xb) >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("cannot create std::vector larger than max_size()");
        }
        if ((longlong)DAT_26d167398 - (longlong)DAT_26d167390 == 0) {
          local_180 = (double *)0x0;
          lVar37 = 0;
        }
        else {
          lVar37 = lVar15 * 0x58;
          if ((((uint)(lVar37 + 0xf) & 0xfffffff0) + (int)(lVar37 + 0xf >> 0x3f)) - (int)lVar37 < 8)
          {
            local_180 = (double *)FUN_26d073360(lVar37);
          }
          else {
            local_180 = (double *)FUN_26d073360(lVar37 + 8);
          }
          lVar37 = 0;
          if (lVar15 != 0) {
            *local_180 = 0.0;
            memset(local_180 + 1,0,lVar15 * 0x58 - 8);
            lVar37 = lVar15 * 0x58 >> 3;
          }
        }
        (**(code **)(*param_2 + 0x670))(param_2,auVar10,0,lVar37,local_180);
        cVar11 = FUN_26d019d70(param_2,"Build thumbnails: copy");
        if ((cVar11 == '\0') && (DAT_26d167390 != DAT_26d167398)) {
          local_190 = (longlong *)0x0;
          pdVar38 = local_180;
          do {
            FUN_26d05e120(&local_c8);
            if (local_c8 != (longlong *)0x0) {
              plVar17 = (longlong *)*local_c8;
              pcVar24 = local_b8;
              if (local_b8 == (char *)0xffffffffffffffff) {
                pcVar24 = (char *)((ulonglong)plVar17[0xb] % DAT_26d1673e8);
              }
              lVar15 = *plVar17;
              puVar35 = (undefined8 *)(DAT_26d1673e0 + (longlong)pcVar24 * 8);
              if (local_c8 == (longlong *)*puVar35) {
                if (lVar15 != 0) {
                  pcVar25 = (char *)(*(ulonglong *)(lVar15 + 0x58) % DAT_26d1673e8);
                  if (pcVar24 == pcVar25) goto LAB_26d01fd75;
                  *(longlong **)(DAT_26d1673e0 + (longlong)pcVar25 * 8) = local_c8;
                }
                *puVar35 = 0;
                lVar15 = *plVar17;
              }
              else if ((lVar15 != 0) &&
                      (pcVar25 = (char *)(*(ulonglong *)(lVar15 + 0x58) % DAT_26d1673e8),
                      pcVar24 != pcVar25)) {
                *(longlong **)(DAT_26d1673e0 + (longlong)pcVar25 * 8) = local_c8;
                lVar15 = *plVar17;
              }
LAB_26d01fd75:
              *local_c8 = lVar15;
              if ((longlong *)plVar17[1] != plVar17 + 3) {
                free((longlong *)plVar17[1]);
              }
              free(plVar17);
              DAT_26d1673f8 = DAT_26d1673f8 + -1;
            }
            dVar2 = *pdVar38;
            auVar39._8_8_ = 0;
            auVar39._0_8_ = dVar2;
            if (((0.0 < dVar2) && (dVar2 <= DAT_26d08c118)) &&
               (auVar39 = vandpd_avx(auVar39,_DAT_26d08c120), auVar39._0_8_ <= DAT_26d08c130)) {
              dVar2 = pdVar38[1];
              auVar45._8_8_ = 0;
              auVar45._0_8_ = dVar2;
              auVar39 = vandpd_avx(auVar45,_DAT_26d08c120);
              if (auVar39._0_8_ <= DAT_26d08c130) {
                dVar3 = pdVar38[2];
                auVar42._8_8_ = 0;
                auVar42._0_8_ = dVar3;
                auVar39 = vandpd_avx(auVar42,_DAT_26d08c120);
                if (auVar39._0_8_ <= DAT_26d08c130) {
                  dVar4 = pdVar38[3];
                  auVar43._8_8_ = 0;
                  auVar43._0_8_ = dVar4;
                  auVar39 = vandpd_avx(auVar43,_DAT_26d08c120);
                  if (auVar39._0_8_ <= DAT_26d08c130) {
                    dVar5 = pdVar38[4];
                    auVar40._8_8_ = 0;
                    auVar40._0_8_ = dVar5;
                    auVar39 = vandpd_avx(auVar40,_DAT_26d08c120);
                    if (auVar39._0_8_ <= DAT_26d08c130) {
                      auVar49._8_8_ = 0;
                      auVar49._0_8_ = pdVar38[5];
                      auVar39 = vandpd_avx(auVar49,_DAT_26d08c120);
                      if (auVar39._0_8_ <= DAT_26d08c130) {
                        auVar50._8_8_ = 0;
                        auVar50._0_8_ = pdVar38[6];
                        auVar39 = vandpd_avx(auVar50,_DAT_26d08c120);
                        if (auVar39._0_8_ <= DAT_26d08c130) {
                          auVar51._8_8_ = 0;
                          auVar51._0_8_ = pdVar38[7];
                          auVar39 = vandpd_avx(auVar51,_DAT_26d08c120);
                          if (auVar39._0_8_ <= DAT_26d08c130) {
                            auVar48._8_8_ = 0;
                            auVar48._0_8_ = pdVar38[8];
                            auVar39 = vandpd_avx(auVar48,_DAT_26d08c120);
                            if (((((auVar39._0_8_ <= DAT_26d08c130) &&
                                  (auVar46._8_8_ = 0, auVar46._0_8_ = pdVar38[9],
                                  auVar39 = vandpd_avx(auVar46,_DAT_26d08c120),
                                  auVar39._0_8_ <= DAT_26d08c130)) &&
                                 ((auVar47._8_8_ = 0, auVar47._0_8_ = pdVar38[10],
                                  auVar39 = vandpd_avx(auVar47,_DAT_26d08c120),
                                  auVar39._0_8_ <= DAT_26d08c130 &&
                                  ((0.0 <= dVar2 && (0.0 <= dVar3)))))) && (dVar4 <= DAT_26d08c138))
                               && (((((dVar5 <= DAT_26d08c138 && (dVar2 < dVar4)) && (dVar3 < dVar5)
                                     ) && ((0.0 < pdVar38[5] && (0.0 < pdVar38[6])))) &&
                                   ((0.0 < pdVar38[7] && (0.0 < pdVar38[8])))))) {
                              puVar35 = DAT_26d167390 + (longlong)local_190 * 4;
                              uVar16 = FUN_26d06af40(*puVar35,puVar35[1],0xc70f6907);
                              uVar28 = DAT_26d1673e8;
                              local_158 = uVar16 % DAT_26d1673e8;
                              plVar17 = *(longlong **)(DAT_26d1673e0 + local_158 * 8);
                              if (plVar17 != (longlong *)0x0) {
                                plVar22 = (longlong *)*plVar17;
                                while (((plVar21 = plVar22, uVar16 != plVar21[0xb] ||
                                        (sVar8 = puVar35[1], sVar8 != plVar21[2])) ||
                                       ((sVar8 != 0 &&
                                        (iVar14 = memcmp((void *)*puVar35,(void *)plVar21[1],sVar8),
                                        iVar14 != 0))))) {
                                  plVar22 = (longlong *)*plVar21;
                                  if ((plVar22 == (longlong *)0x0) ||
                                     (plVar17 = plVar21,
                                     local_158 != (ulonglong)plVar22[0xb] % uVar28))
                                  goto LAB_26d020cca;
                                }
                                if ((plVar17 != (longlong *)0x0) && (*plVar17 != 0)) {
                                  plVar17 = (longlong *)(*plVar17 + 0x28);
                                  goto LAB_26d020e9d;
                                }
                              }
LAB_26d020cca:
                              plVar22 = (longlong *)FUN_26d073360(0x60);
                              plVar17 = plVar22 + 3;
                              plVar22[1] = (longlong)plVar17;
                              *plVar22 = 0;
                              uVar28 = puVar35[1];
                              _Src = (undefined1 *)*puVar35;
                              sVar8 = uVar28 + 1;
                              if (uVar28 < 0x10) {
                                if (uVar28 != 0) goto LAB_26d020fc8;
                                *(undefined1 *)(plVar22 + 3) = *_Src;
                              }
                              else {
                                lVar15 = ((((uint)(uVar28 + 0x10) & 0xfffffff0) +
                                          (int)((longlong)(uVar28 + 0x10) >> 0x3f)) - (int)sVar8) +
                                         sVar8;
                                plVar17 = (longlong *)FUN_26d073360(lVar15);
                                plVar22[1] = (longlong)plVar17;
                                plVar22[3] = lVar15 + -1;
LAB_26d020fc8:
                                memcpy(plVar17,_Src,sVar8);
                              }
                              lVar15 = DAT_26d1673f8;
                              uVar27 = DAT_26d1673e8;
                              plVar22[2] = uVar28;
                              plVar17 = plVar22 + 5;
                              plVar21 = plVar17;
                              for (lVar37 = 0xb; lVar37 != 0; lVar37 = lVar37 + -1) {
                                *(undefined4 *)plVar21 = 0;
                                plVar21 = (longlong *)((longlong)plVar21 + 4);
                              }
                              FUN_26d05ef40(local_128,&DAT_26d167400,uVar27,lVar15,1);
                              uVar28 = local_120;
                              if (local_128[0] != '\0') {
                                if (local_120 == 1) {
                                  _DAT_26d167410 = 0;
                                  puVar23 = &DAT_26d167410;
                                }
                                else {
                                  if (local_120 >> 0x3c != 0) {
                                    if (local_120 >> 0x3d == 0) {
                                      puVar30 = (undefined8 *)FUN_26d073650(8);
                                      puVar23 = PTR_PTR_26d090580;
                                      *puVar30 = PTR_DAT_26d0905b8 + 0x10;
                    /* WARNING: Subroutine does not return */
                                      FUN_26d073aa0(puVar30,puVar23,FUN_26d067fd0);
                                    }
                                    puVar30 = (undefined8 *)FUN_26d073650(8);
                                    puVar23 = PTR_PTR_26d090578;
                                    *puVar30 = PTR_DAT_26d0905b0 + 0x10;
                    /* WARNING: Subroutine does not return */
                                    FUN_26d073aa0(puVar30,puVar23,FUN_26d062300);
                                  }
                                  sVar8 = local_120 * 8;
                                  _Dst = (void *)FUN_26d073360(sVar8);
                                  puVar23 = memset(_Dst,0,sVar8);
                                }
                                plVar21 = DAT_26d1673f0;
                                DAT_26d1673f0 = (longlong *)0x0;
                                uVar27 = 0;
                                while (uVar34 = uVar27, plVar29 = plVar21,
                                      plVar29 != (longlong *)0x0) {
                                  plVar21 = (longlong *)*plVar29;
                                  uVar27 = (ulonglong)plVar29[0xb] % uVar28;
                                  puVar35 = (undefined8 *)(puVar23 + uVar27 * 8);
                                  if ((longlong *)*puVar35 == (longlong *)0x0) {
                                    *plVar29 = (longlong)DAT_26d1673f0;
                                    DAT_26d1673f0 = plVar29;
                                    *puVar35 = &DAT_26d1673f0;
                                    if (*plVar29 != 0) {
                                      *(longlong **)(puVar23 + uVar34 * 8) = plVar29;
                                    }
                                  }
                                  else {
                                    *plVar29 = *(longlong *)*puVar35;
                                    *(longlong **)*puVar35 = plVar29;
                                    uVar27 = uVar34;
                                  }
                                }
                                if (DAT_26d1673e0 != &DAT_26d167410) {
                                  free(DAT_26d1673e0);
                                }
                                DAT_26d1673e8 = uVar28;
                                local_158 = uVar16 % uVar28;
                                DAT_26d1673e0 = puVar23;
                              }
                              puVar23 = DAT_26d1673e0;
                              plVar22[0xb] = uVar16;
                              puVar35 = (undefined8 *)(puVar23 + local_158 * 8);
                              if ((longlong *)*puVar35 == (longlong *)0x0) {
                                *plVar22 = (longlong)DAT_26d1673f0;
                                if (DAT_26d1673f0 != (longlong *)0x0) {
                                  puVar1 = (ulonglong *)(DAT_26d1673f0 + 0xb);
                                  DAT_26d1673f0 = plVar22;
                                  *(longlong **)(puVar23 + (*puVar1 % DAT_26d1673e8) * 8) = plVar22;
                                  plVar22 = DAT_26d1673f0;
                                }
                                DAT_26d1673f0 = plVar22;
                                *puVar35 = &DAT_26d1673f0;
                              }
                              else {
                                *plVar22 = *(longlong *)*puVar35;
                                *(longlong **)*puVar35 = plVar22;
                              }
                              DAT_26d1673f8 = DAT_26d1673f8 + 1;
LAB_26d020e9d:
                              dVar2 = *pdVar38;
                              auVar39 = vcvtpd2ps_avx(*(undefined1 (*) [32])(pdVar38 + 5));
                              auVar45 = vcvtpd2ps_avx(*(undefined1 (*) [32])(pdVar38 + 1));
                              auVar41._16_16_ = auVar39;
                              auVar41._0_16_ = auVar45;
                              auVar39 = vcvtpd2ps_avx(*(undefined1 (*) [16])(pdVar38 + 9));
                              *(undefined1 (*) [32])((longlong)plVar17 + 4) = auVar41;
                              uVar33 = vmovlps_avx(auVar39);
                              *(undefined8 *)((longlong)plVar17 + 0x24) = uVar33;
                              *(int *)plVar17 = (int)(longlong)dVar2;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            pdVar38 = pdVar38 + 0xb;
            local_190 = (longlong *)((longlong)local_190 + 1);
          } while (local_190 < (ulonglong)((longlong)DAT_26d167398 - (longlong)DAT_26d167390 >> 5));
        }
        if (local_180 != (double *)0x0) {
          free(local_180);
        }
      }
    }
    if (DAT_26d167610 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0xb0))(param_2);
      DAT_26d167610 = (longlong *)0x0;
    }
    puVar36 = DAT_26d167398;
    puVar35 = DAT_26d167390;
    DAT_26d16761a = 0;
    _DAT_26d167618 = 0;
    puVar31 = DAT_26d167390;
    if (DAT_26d167390 != DAT_26d167398) {
      do {
        if ((undefined8 *)*puVar31 != puVar31 + 2) {
          free((undefined8 *)*puVar31);
        }
        puVar31 = puVar31 + 4;
      } while (puVar36 != puVar31);
      DAT_26d167398 = puVar35;
    }
    FUN_26d067f10(local_a8);
  }
  if (uVar18 == 0) {
    return;
  }
  lVar15 = FUN_26d062470();
  if ((DAT_26d1673a8 != 0) && (lVar15 - DAT_26d1673a8 < 250000000)) {
    return;
  }
  DAT_26d1673a8 = lVar15;
  if ((DAT_26d167560 == '\0') &&
     (cVar11 = FUN_26d014560(param_2,&DAT_26d167560,&DAT_26d167560,&DAT_26d09c560), cVar11 == '\0'))
  {
    return;
  }
  if ((DAT_26d167c60 == '\0') &&
     (cVar11 = FUN_26d014560(param_2,&DAT_26d167c60,&DAT_26d167c60,&DAT_26d09c2e0), cVar11 == '\0'))
  {
    return;
  }
  uVar28 = 0x40;
  if (uVar18 < 0x41) {
    uVar28 = uVar18;
  }
  plVar17 = (longlong *)FUN_26d073360(uVar28 * 0x20);
  local_190 = plVar17 + uVar28 * 4;
  local_e8 = plVar17;
  if ((uVar18 & 0xfffffffffffffff) == 0) goto LAB_26d0204e2;
  plVar22 = (longlong *)*puVar30;
  plVar21 = (longlong *)puVar30[1];
  lVar15 = 0;
  puVar35 = puVar30;
  plVar29 = plVar17;
  do {
    if (plVar22 != (longlong *)0x0) {
      plVar19 = plVar29;
      if (cVar13 == '\0') {
        _local_a8 = ZEXT816(0);
        pcStack_98 = (char *)0x0;
        uStack_90 = 0;
        FUN_26d0670c0(local_a8,plVar21,plVar22,&local_e8);
        FUN_26d05e120(&local_c8,local_a8);
        if ((local_c8 != (longlong *)0x0) && (*local_c8 != 0)) {
LAB_26d0205f1:
          if (local_a8 != (undefined1  [8])&pcStack_98) {
            free((void *)local_a8);
          }
          goto LAB_26d020372;
        }
        if (plVar17 != plVar29) {
          local_170 = cVar12;
          goto LAB_26d0202c3;
        }
LAB_26d020309:
        if (local_a8 != (undefined1  [8])&pcStack_98) {
          free((void *)local_a8);
        }
      }
      else if (plVar17 != plVar29) {
        local_170 = '\0';
LAB_26d0202c3:
        do {
          plStack_c0 = plVar21;
          if (plVar22 == (longlong *)plVar19[1]) {
            local_138._8_8_ = *plVar19;
            local_138._0_8_ = plVar22;
            local_c8 = plVar22;
            iVar14 = FUN_26d05ea30(&local_c8,local_138);
            if (iVar14 == 0) {
              if (plVar17 != plVar19) {
                if (local_170 == '\0') goto LAB_26d020372;
                goto LAB_26d0205f1;
              }
              break;
            }
          }
          plVar19 = plVar19 + 4;
        } while (plVar17 != plVar19);
        if (local_170 != '\0') goto LAB_26d020309;
      }
      if (plVar17 == local_190) {
        if (lVar15 >> 5 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::_M_realloc_append");
        }
        uVar28 = (lVar15 >> 5) * 2;
        if (uVar28 == 0) {
          uVar28 = 1;
        }
        if (0x3ffffffffffffff < uVar28) {
          uVar28 = 0x3ffffffffffffff;
        }
        plVar19 = (longlong *)FUN_26d073360(uVar28 * 0x20);
        FUN_26d0670c0(lVar15 + (longlong)plVar19,plVar21,plVar22,&local_c8);
        plVar22 = plVar19;
        if (plVar17 != plVar29) {
          plVar21 = plVar29 + 2;
          plVar20 = plVar19;
          plVar26 = plVar29;
          do {
            plVar22 = plVar20 + 2;
            *plVar20 = (longlong)plVar22;
            if ((longlong *)*plVar26 == plVar21) {
              uVar16 = plVar26[1] + 1;
              uVar32 = (uint)uVar16;
              if (uVar32 < 0x10) {
                if (uVar32 < 8) {
                  if (uVar32 < 4) {
                    if (uVar32 < 2) {
                      *(char *)plVar22 = (char)*plVar21;
                    }
                    else {
                      uVar6 = *(undefined2 *)((longlong)plVar21 + ((uVar16 & 0xffffffff) - 2));
                      *(short *)plVar22 = (short)*plVar21;
                      *(undefined2 *)((longlong)plVar20 + (uVar16 & 0xffffffff) + 0xe) = uVar6;
                    }
                  }
                  else {
                    uVar7 = *(undefined4 *)((longlong)plVar21 + ((uVar16 & 0xffffffff) - 4));
                    *(int *)plVar22 = (int)*plVar21;
                    *(undefined4 *)((longlong)plVar20 + (uVar16 & 0xffffffff) + 0xc) = uVar7;
                  }
                }
                else {
                  uVar33 = *(undefined8 *)((longlong)plVar21 + ((uVar16 & 0xffffffff) - 8));
                  *plVar22 = *plVar21;
                  *(undefined8 *)((longlong)plVar20 + (uVar16 & 0xffffffff) + 8) = uVar33;
                }
              }
              else {
                lVar15 = plVar21[1];
                puVar36 = (undefined8 *)((longlong)plVar21 + ((uVar16 & 0xffffffff) - 0x10));
                uVar33 = *puVar36;
                uVar9 = puVar36[1];
                *plVar22 = *plVar21;
                plVar20[3] = lVar15;
                puVar36 = (undefined8 *)((longlong)plVar20 + (uVar16 & 0xffffffff));
                *puVar36 = uVar33;
                puVar36[1] = uVar9;
              }
            }
            else {
              *plVar20 = *plVar26;
              plVar20[2] = plVar26[2];
            }
            plVar22 = plVar26 + 1;
            plVar26 = plVar26 + 4;
            plVar21 = plVar21 + 4;
            plVar20[1] = *plVar22;
            plVar22 = plVar20 + 4;
            plVar20 = plVar20 + 4;
          } while (plVar26 != plVar17);
        }
        plVar17 = plVar22 + 4;
        if (plVar29 != (longlong *)0x0) {
          free(plVar29);
        }
        local_190 = plVar19 + uVar28 * 4;
        plVar29 = plVar19;
      }
      else {
        FUN_26d0670c0(plVar17,plVar21,plVar22,&local_f0);
        plVar17 = plVar17 + 4;
      }
    }
LAB_26d020372:
    puVar36 = puVar35 + 2;
    if (puVar30 + uVar18 * 2 == puVar36) break;
    plVar22 = (longlong *)*puVar36;
    plVar21 = (longlong *)puVar35[3];
    lVar15 = (longlong)plVar17 - (longlong)plVar29;
    puVar35 = puVar36;
  } while (lVar15 != 0x800);
  local_e8 = plVar29;
  if (plVar29 == plVar17) goto LAB_26d0204e2;
  uVar33 = 0;
  if (DAT_26d167563 != '\0') {
    uVar33 = *(undefined8 *)PTR_DAT_26d083420;
  }
  uVar18 = (longlong)plVar17 - (longlong)plVar29 >> 5;
  lVar15 = (**(code **)(*param_2 + 0x560))(param_2,uVar18 & 0xffffffff,uVar33,0);
  if (lVar15 == 0) goto LAB_26d0204e2;
  cVar12 = FUN_26d019d70(param_2,"Build thumbnails: names");
  if (cVar12 == '\0') {
    uVar28 = 0;
    uVar33 = 0;
    do {
      auVar44._8_8_ = 0;
      auVar44._0_8_ = plVar29[1];
      local_138 = vpinsrq_avx(auVar44,*plVar29,1);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_a8 = (undefined1  [8])uVar33;
      FUN_26d019ef0(local_a8,param_2,local_138,"Build thumbnails: sprite name");
      if (local_a8 == (undefined1  [8])0x0) goto LAB_26d0204d3;
      (**(code **)(*param_2 + 0x570))(param_2,lVar15,uVar28 & 0xffffffff);
      cVar12 = FUN_26d019d70(param_2,"Build thumbnails: name entry");
      if (cVar12 != '\0') {
        if ((plStack_a0 != (longlong *)0x0) && (local_a8 != (undefined1  [8])0x0)) {
          (**(code **)(*plStack_a0 + 0xb8))();
        }
        goto LAB_26d0204d3;
      }
      if ((plStack_a0 != (longlong *)0x0) && (local_a8 != (undefined1  [8])0x0)) {
        (**(code **)(*plStack_a0 + 0xb8))();
      }
      uVar9 = DAT_26d167458;
      uVar28 = uVar28 + 1;
      plVar29 = plVar29 + 4;
    } while (uVar28 < uVar18);
    local_138._8_8_ = "Build thumbnails: create task";
    local_138._0_8_ = 0x1d;
    cVar12 = FUN_26d019dc0(param_2,local_138);
    if (cVar12 == '\0') {
      if (DAT_26d167578 == 0) {
        local_b0 = '\0';
        stack0xffffffffffffff5c = SUB1612((undefined1  [16])0x0,4);
        local_a8._0_4_ = 2;
        plStack_a0 = (longlong *)0x1d;
        pcStack_98 = "Build thumbnails: create task";
        local_b8 = "Build thumbnails: create task";
        local_c8 = (longlong *)local_a8;
        plStack_c0 = (longlong *)0x1d;
        plVar22 = plStack_c0;
      }
      else {
        plVar21 = (longlong *)FUN_26d0585d0(param_2,DAT_26d167570,DAT_26d167578,lVar15,uVar9);
        local_138._8_8_ = "Build thumbnails: create task";
        local_138._0_8_ = 0x1d;
        cVar12 = FUN_26d019e40(param_2,local_138);
        if (cVar12 == '\0') {
          local_b0 = '\x01';
          local_c8 = plVar21;
          plStack_c0 = param_2;
        }
        else {
          pcStack_98 = "Build thumbnails: create task";
          stack0xffffffffffffff5c = SUB1612((undefined1  [16])0x0,4);
          local_a8._0_4_ = 1;
          plStack_a0 = (longlong *)0x1d;
          local_c8 = (longlong *)local_a8;
          local_b8 = "Build thumbnails: create task";
          local_b0 = '\0';
          plStack_c0 = (longlong *)0x1d;
          plVar22 = (longlong *)0x1d;
          if ((plVar21 == (longlong *)0x0) ||
             ((**(code **)(*param_2 + 0xb8))(param_2,plVar21), plVar22 = plStack_c0,
             local_b0 == '\0')) goto LAB_26d020932;
        }
        plVar22 = plStack_c0;
        if (local_c8 != (longlong *)0x0) {
          local_138._8_8_ = "Build thumbnails: retain task";
          local_138._0_8_ = 0x1d;
          FUN_26d012df0(local_a8,&DAT_26d167610,param_2,local_c8,local_138);
          plVar22 = plStack_c0;
          if ((char)uStack_90 != '\0') {
            DAT_26d16761a = 0;
            _DAT_26d167618 = 0;
            local_d8 = local_190;
            local_e0 = plVar17;
            FUN_26d064df0(&DAT_26d167390,&local_e8);
            DAT_26d1673d0 = DAT_26d167468;
            if (DAT_26d167610 != (longlong *)0x0) {
              if (DAT_26d167619 != '\0') goto LAB_26d020aed;
              _DAT_26d167618 = 1;
              cVar12 = FUN_26cff6390(param_2);
              if (cVar12 != '\0') {
                local_f0 = DAT_26d167610;
                FUN_26d015ea0(local_a8,param_2,"Build thumbnails: queue task",&local_f0);
                _DAT_26d167618 = CONCAT11((char)uStack_90,DAT_26d167618);
                if ((char)uStack_90 != '\0') goto LAB_26d020aed;
              }
              if (DAT_26d167610 != (longlong *)0x0) {
                (**(code **)(*param_2 + 0xb0))(param_2);
                DAT_26d167610 = (longlong *)0x0;
              }
            }
            puVar30 = DAT_26d167390;
            DAT_26d16761a = 0;
            _DAT_26d167618 = 0;
            if (DAT_26d167390 != DAT_26d167398) {
              FUN_26d06b1a0(DAT_26d167390);
              DAT_26d167398 = puVar30;
            }
LAB_26d020aed:
            FUN_26d067f10(&local_c8);
            (**(code **)(*param_2 + 0xb8))(param_2,lVar15);
            FUN_26d064d80(&local_e8);
            return;
          }
        }
      }
    }
    else {
      pcStack_98 = "Build thumbnails: create task";
      local_b8 = "Build thumbnails: create task";
      stack0xffffffffffffff5c = SUB1612((undefined1  [16])0x0,4);
      local_a8._0_4_ = 1;
      plStack_a0 = (longlong *)0x1d;
      local_b0 = '\0';
      local_c8 = (longlong *)local_a8;
      plStack_c0 = (longlong *)0x1d;
      plVar22 = plStack_c0;
    }
LAB_26d020932:
    plStack_c0 = plVar22;
    FUN_26d067f10(&local_c8);
  }
LAB_26d0204d3:
  (**(code **)(*param_2 + 0xb8))(param_2,lVar15);
LAB_26d0204e2:
  local_188 = &local_e8;
  local_d8 = local_190;
  local_e0 = plVar17;
  FUN_26d064d80(local_188);
  return;
}


/* Address: 26d021280; Name: FUN_26d021280; Status: ok */

void FUN_26d021280(longlong param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *_Memory;
  undefined8 *_Memory_00;
  
  if (*(char *)(param_1 + 1000) != '\0') {
    pvVar1 = *(void **)(param_1 + 0x3d0);
    _Memory = *(void **)(param_1 + 0x3c8);
    *(undefined1 *)(param_1 + 1000) = 0;
    if (pvVar1 != _Memory) {
      do {
        if (*(void **)((longlong)_Memory + 0x10) != (void *)((longlong)_Memory + 0x20)) {
          free(*(void **)((longlong)_Memory + 0x10));
        }
        _Memory = (void *)((longlong)_Memory + 0x30);
      } while (pvVar1 != _Memory);
      _Memory = *(void **)(param_1 + 0x3c8);
    }
    if (_Memory != (void *)0x0) {
      free(_Memory);
    }
    puVar2 = *(undefined8 **)(param_1 + 0x390);
    _Memory_00 = *(undefined8 **)(param_1 + 0x388);
    if (puVar2 != _Memory_00) {
      do {
        if ((undefined8 *)*_Memory_00 != _Memory_00 + 2) {
          free((undefined8 *)*_Memory_00);
        }
        _Memory_00 = _Memory_00 + 4;
      } while (puVar2 != _Memory_00);
      _Memory_00 = *(undefined8 **)(param_1 + 0x388);
    }
    if (_Memory_00 != (undefined8 *)0x0) {
      free(_Memory_00);
    }
    if (*(void **)(param_1 + 0x368) != (void *)(param_1 + 0x378)) {
      free(*(void **)(param_1 + 0x368));
    }
    if (*(void **)(param_1 + 0x348) != (void *)(param_1 + 0x358)) {
      free(*(void **)(param_1 + 0x348));
    }
    if (*(void **)(param_1 + 0x328) != (void *)(param_1 + 0x338)) {
      free(*(void **)(param_1 + 0x328));
    }
    if (*(void **)(param_1 + 0x308) != (void *)(param_1 + 0x318)) {
      free(*(void **)(param_1 + 0x308));
    }
    if (*(void **)(param_1 + 0x2e8) != (void *)(param_1 + 0x2f8)) {
      free(*(void **)(param_1 + 0x2e8));
    }
    if (*(void **)(param_1 + 0x2c8) != (void *)(param_1 + 0x2d8)) {
      free(*(void **)(param_1 + 0x2c8));
    }
    if (*(void **)(param_1 + 0x2a8) != (void *)(param_1 + 0x2b8)) {
      free(*(void **)(param_1 + 0x2a8));
    }
    if (*(void **)(param_1 + 0x288) != (void *)(param_1 + 0x298)) {
      free(*(void **)(param_1 + 0x288));
    }
    if (*(void **)(param_1 + 0x268) != (void *)(param_1 + 0x278)) {
      free(*(void **)(param_1 + 0x268));
    }
    if (*(void **)(param_1 + 0x248) != (void *)(param_1 + 600)) {
      free(*(void **)(param_1 + 0x248));
    }
    if (*(void **)(param_1 + 0x228) != (void *)(param_1 + 0x238)) {
      free(*(void **)(param_1 + 0x228));
    }
  }
  *(undefined2 *)(param_1 + 0x40e) = 0;
  *(undefined4 *)(param_1 + 0x410) = param_2;
  uVar3 = FUN_26d062470();
  *(undefined1 *)(param_1 + 0x40c) = 1;
  *(undefined8 *)(param_1 + 0x418) = uVar3;
  return;
}


/* Address: 26d021520; Name: FUN_26d021520; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d021520(longlong param_1,longlong *param_2)

{
  byte bVar1;
  void *pvVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong *puVar14;
  undefined8 *puVar15;
  undefined8 *_Dst;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  longlong *plVar19;
  ulonglong *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  int *piVar24;
  ulonglong *puVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  size_t sVar28;
  int *piVar29;
  int *piVar30;
  int *piVar31;
  int *piVar32;
  void *_Memory;
  undefined1 auVar33 [16];
  longlong lVar34;
  int *piVar35;
  undefined4 uVar36;
  int *local_f8;
  undefined8 *local_e0;
  undefined8 local_d8;
  int *local_d0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  longlong local_88;
  longlong *plStack_80;
  int *local_78;
  int *local_70;
  int *local_68;
  char local_60;
  
  if (*(char *)(param_1 + 1000) == '\0') {
    cVar6 = *(char *)(param_1 + 0x1d0);
    if (cVar6 == '\0') {
      cVar8 = *(char *)(param_1 + 0x40c);
      cVar6 = *(char *)(param_1 + 400) == '\0';
      lVar13 = 0;
      if (!(bool)cVar6) {
        lVar13 = param_1;
      }
      if ((cVar8 == '\0') && (cVar8 = *(char *)(param_1 + 0x40d), cVar8 == '\0')) {
        return;
      }
      piVar24 = (int *)0x0;
    }
    else {
      lVar13 = 0;
      piVar24 = (int *)(param_1 + 0x198);
      cVar8 = cVar6;
      if (*(char *)(param_1 + 400) != '\0') {
        cVar6 = '\0';
        lVar13 = param_1;
        cVar8 = cVar6;
      }
    }
  }
  else {
    piVar24 = (int *)(param_1 + 0x3a8);
    cVar6 = '\0';
    lVar13 = param_1 + 0x218;
    cVar8 = '\0';
  }
  if (param_2 == (longlong *)0x0) {
    return;
  }
  if ((DAT_26d1674c0 == '\0') &&
     (cVar7 = FUN_26d014560(param_2,&DAT_26d1674c0,&DAT_26d1674c0,&DAT_26d09c520), cVar7 == '\0')) {
    return;
  }
  if (DAT_26d167388 == '\0') {
    FUN_26d0191e0(&local_78,param_2,&DAT_26d167540,"Build ghost rearm");
    if (local_60 == '\0') {
      return;
    }
    if ((char)local_78 != '\x01') {
      return;
    }
    DAT_26d167388 = '\x01';
  }
  if (*(char *)(param_1 + 0x40c) == '\0') {
    if (piVar24 == (int *)0x0) {
      if (*(char *)(param_1 + 0x40d) == '\0') {
        return;
      }
      goto LAB_26d021a25;
    }
    if (cVar6 != '\0') {
      return;
    }
    piVar35 = *(int **)(piVar24 + 10);
    piVar32 = *(int **)(piVar24 + 8);
    lVar21 = (longlong)piVar35 - (longlong)piVar32;
    if (((((*(char *)(param_1 + 0x210) != '\0') && (*piVar24 == *(int *)(param_1 + 0x1d8))) &&
         (piVar24[1] == *(int *)(param_1 + 0x1dc))) &&
        ((piVar24[2] == *(int *)(param_1 + 0x1e0) && (piVar24[3] == *(int *)(param_1 + 0x1e4))))) &&
       (((char)piVar24[4] == *(char *)(param_1 + 0x1e8) &&
        ((*(longlong *)(piVar24 + 6) == *(longlong *)(param_1 + 0x1f0) &&
         (*(longlong *)(param_1 + 0x200) - *(longlong *)(param_1 + 0x1f8) == lVar21)))))) {
      lVar9 = *(longlong *)(param_1 + 0x1f8) + 0x10;
      while( true ) {
        if (piVar32 == piVar35) {
          return;
        }
        if ((((*piVar32 != *(int *)(lVar9 + -0x10)) || (piVar32[1] != *(int *)(lVar9 + -0xc))) ||
            (piVar32[2] != *(int *)(lVar9 + -8))) ||
           (cVar6 = FUN_26d06ba60(piVar32 + 4,lVar9), cVar6 == '\0')) break;
        lVar9 = lVar9 + 0x30;
        piVar32 = piVar32 + 0xc;
      }
    }
  }
  else {
LAB_26d021a25:
    local_b8._0_8_ = 0x11;
    local_b8._8_8_ = "Build ghost clear";
    cVar6 = FUN_26d019dc0(param_2,local_b8);
    if (cVar6 != '\0') {
      return;
    }
    if (DAT_26d1674f8 == 0) {
      return;
    }
    FUN_26d058510(param_2,DAT_26d1674f0);
    local_b8._8_8_ = "Build ghost clear";
    local_b8._0_8_ = 0x11;
    cVar6 = FUN_26d019e40(param_2,local_b8);
    if (cVar6 != '\0') {
      return;
    }
    *(undefined2 *)(param_1 + 0x40c) = 0;
    if (*(char *)(param_1 + 0x210) != '\0') {
      pvVar2 = *(void **)(param_1 + 0x200);
      _Memory = *(void **)(param_1 + 0x1f8);
      *(undefined1 *)(param_1 + 0x210) = 0;
      if (pvVar2 != _Memory) {
        do {
          if (*(void **)((longlong)_Memory + 0x10) != (void *)((longlong)_Memory + 0x20)) {
            free(*(void **)((longlong)_Memory + 0x10));
          }
          _Memory = (void *)((longlong)_Memory + 0x30);
        } while (pvVar2 != _Memory);
        _Memory = *(void **)(param_1 + 0x1f8);
      }
      if (_Memory != (void *)0x0) {
        free(_Memory);
      }
    }
    if (cVar8 != '\0') {
      return;
    }
    lVar21 = *(longlong *)(piVar24 + 10) - *(longlong *)(piVar24 + 8);
  }
  if (*(char *)(param_1 + 1000) == '\0') {
    local_d8 = DAT_26d167458;
  }
  else {
    local_d8 = *(undefined8 *)(param_1 + 0x3e0);
  }
  lVar21 = (**(code **)(*param_2 + 0x598))(param_2,lVar21 >> 4);
  uVar27 = 0;
  if (DAT_26d1674c3 != '\0') {
    uVar27 = *(undefined8 *)PTR_DAT_26d083420;
  }
  lVar9 = (**(code **)(*param_2 + 0x560))
                    (param_2,*(longlong *)(lVar13 + 0x178) - *(longlong *)(lVar13 + 0x170) >> 5,
                     uVar27,0);
  local_b8._8_8_ = *(undefined8 *)(lVar13 + 0x10);
  local_b8._0_8_ = *(undefined8 *)(lVar13 + 0x18);
  local_98 = (undefined1  [16])0x0;
  FUN_26d019ef0(local_98,param_2,local_b8,"Build ghost label");
  local_a8 = (undefined1  [16])0x0;
  local_b8._8_8_ = *(undefined8 *)(lVar13 + 0x70);
  local_b8._0_8_ = *(undefined8 *)(lVar13 + 0x78);
  FUN_26d019ef0(local_a8,param_2,local_b8,"Build ghost definition");
  plVar19 = (longlong *)local_a8._8_8_;
  if (lVar21 == 0) {
    if ((longlong *)local_a8._8_8_ == (longlong *)0x0) {
      if ((longlong *)local_98._8_8_ != (longlong *)0x0) goto LAB_26d021c82;
      if (lVar9 == 0) {
        return;
      }
    }
    else {
      if (local_a8._0_8_ != 0) {
LAB_26d021c6c:
        (**(code **)(*plVar19 + 0xb8))();
      }
      if ((longlong *)local_98._8_8_ != (longlong *)0x0) {
LAB_26d021c82:
        plVar19 = (longlong *)local_98._8_8_;
        if (local_98._0_8_ != 0) {
LAB_26d021c8f:
          (**(code **)(*plVar19 + 0xb8))();
        }
      }
      if (lVar9 == 0) goto LAB_26d021cb1;
    }
LAB_26d021ca0:
    (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
  }
  else {
    if (lVar9 != 0) {
      if (local_98._0_8_ == 0) {
        if ((longlong *)local_a8._8_8_ != (longlong *)0x0) {
LAB_26d021c5b:
          plVar19 = (longlong *)local_a8._8_8_;
          if (local_a8._0_8_ != 0) goto LAB_26d021c6c;
          if ((longlong *)local_98._8_8_ != (longlong *)0x0) goto LAB_26d021c82;
          goto LAB_26d021ca0;
        }
      }
      else {
        if (local_a8._0_8_ == 0) {
          plVar19 = (longlong *)local_98._8_8_;
          if ((longlong *)local_a8._8_8_ != (longlong *)0x0) {
            if ((longlong *)local_98._8_8_ == (longlong *)0x0) goto LAB_26d021f30;
            goto LAB_26d021c8f;
          }
        }
        else {
          cVar6 = FUN_26d019d70(param_2,"Build ghost arguments");
          if (cVar6 == '\0') {
            piVar35 = *(int **)(piVar24 + 10);
            piVar32 = *(int **)(piVar24 + 8);
            if (piVar35 != piVar32) {
              lVar12 = 0;
              sVar28 = 0;
              local_d0 = (int *)0x0;
              do {
                if (lVar12 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                  FUN_26d07e5d0("vector::_M_realloc_append");
                }
                uVar10 = lVar12 * 2;
                if (uVar10 == 0) {
                  uVar10 = 1;
                }
                if (0x1fffffffffffffff < uVar10) {
                  uVar10 = 0x1fffffffffffffff;
                }
                lVar12 = uVar10 * 4;
                uVar22 = (ulonglong)
                         ((((uint)(lVar12 + 0xf) & 0xfffffff0) + (int)(lVar12 + 0xf >> 0x3f)) -
                          (int)lVar12 >> 2);
                uVar10 = uVar10 + uVar22;
                local_f8 = (int *)FUN_26d073360(lVar12 + uVar22 * 4);
                if (0x1fffffffffffffff < uVar10) {
                  uVar10 = 0x1fffffffffffffff;
                }
                *(int *)((longlong)local_f8 + sVar28) = *piVar32;
                if (sVar28 != 0) {
                  memcpy(local_f8,local_d0,sVar28);
                }
                piVar30 = (int *)((longlong)local_f8 + sVar28 + 4);
                if (local_d0 != (int *)0x0) {
                  free(local_d0);
                }
                piVar31 = local_f8 + uVar10;
                while( true ) {
                  if (piVar31 == piVar30) {
                    local_78 = local_f8;
                    local_70 = piVar31;
                    local_68 = piVar31;
                    FUN_26d065370(&local_78,piVar32 + 1);
                    local_f8 = local_78;
                    piVar29 = local_70;
                    piVar31 = local_68;
                  }
                  else {
                    piVar29 = piVar30 + 1;
                    *piVar30 = piVar32[1];
                  }
                  if (piVar31 == piVar29) {
                    local_78 = local_f8;
                    local_70 = piVar31;
                    local_68 = piVar31;
                    FUN_26d065370(&local_78,piVar32 + 2);
                    local_f8 = local_78;
                    piVar29 = local_70;
                    piVar31 = local_68;
                  }
                  else {
                    *piVar29 = piVar32[2];
                    piVar29 = piVar29 + 1;
                  }
                  piVar32 = piVar32 + 0xc;
                  if (piVar35 == piVar32) {
                    if (*(char *)(lVar13 + 0x188) == '\n') {
                      *local_f8 = *piVar24;
                      local_f8[1] = piVar24[1];
                      local_f8[2] = piVar24[2];
                    }
                    lVar12 = (longlong)piVar29 - (longlong)local_f8 >> 2;
                    goto LAB_26d021af0;
                  }
                  if (piVar31 == piVar29) break;
                  piVar30 = piVar29 + 1;
                  *piVar29 = *piVar32;
                }
                local_d0 = local_f8;
                sVar28 = (longlong)piVar31 - (longlong)local_f8;
                lVar12 = (longlong)sVar28 >> 2;
              } while( true );
            }
            if (*(char *)(lVar13 + 0x188) == '\n') {
              _DAT_00000000 = 0;
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            local_f8 = (int *)0x0;
            lVar12 = 0;
LAB_26d021af0:
            piVar35 = local_f8;
            (**(code **)(*param_2 + 0x698))(param_2,lVar21,0,lVar12,local_f8);
            cVar6 = FUN_26d019d70(param_2,"Build ghost coordinates");
            uVar36 = (undefined4)((ulonglong)piVar35 >> 0x20);
            if (cVar6 == '\0') {
              lVar12 = *(longlong *)(lVar13 + 0x170);
              uVar10 = 0;
              if (lVar12 != *(longlong *)(lVar13 + 0x178)) {
                lVar34 = 0;
                plVar19 = (longlong *)0x0;
                do {
                  puVar11 = (undefined8 *)(lVar12 + uVar10 * 0x20);
                  auVar33._8_8_ = 0;
                  auVar33._0_8_ = puVar11[1];
                  local_b8 = vpinsrq_avx(auVar33,*puVar11,1);
                  local_88 = lVar34;
                  plStack_80 = plVar19;
                  FUN_26d019ef0(&local_88,param_2,local_b8,"Build ghost sprite");
                  if (local_88 == 0) goto LAB_26d021c32;
                  (**(code **)(*param_2 + 0x570))(param_2,lVar9,uVar10 & 0xffffffff);
                  local_b8._8_8_ = "Build ghost sprite array";
                  local_b8._0_8_ = 0x18;
                  cVar6 = FUN_26d019e40(param_2,local_b8);
                  if (cVar6 != '\0') {
                    if ((plStack_80 != (longlong *)0x0) && (local_88 != 0)) {
                      (**(code **)(*plStack_80 + 0xb8))();
                    }
                    goto LAB_26d021c32;
                  }
                  if ((plStack_80 != (longlong *)0x0) && (local_88 != 0)) {
                    (**(code **)(*plStack_80 + 0xb8))();
                  }
                  uVar36 = (undefined4)((ulonglong)piVar35 >> 0x20);
                  lVar12 = *(longlong *)(lVar13 + 0x170);
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (ulonglong)(*(longlong *)(lVar13 + 0x178) - lVar12 >> 5));
              }
              *(undefined1 *)(param_1 + 0x40d) = 1;
              bVar1 = *(byte *)(lVar13 + 0x188);
              uVar27 = local_a8._0_8_;
              local_b8._0_8_ = 0x12;
              local_b8._8_8_ = "Build ghost update";
              uVar4 = local_98._0_8_;
              cVar6 = FUN_26d019dc0(param_2,local_b8);
              if ((cVar6 == '\0') && (DAT_26d1674d8 != 0)) {
                cVar6 = FUN_26d058570(param_2,DAT_26d1674d0,DAT_26d1674d8,local_d8,
                                      CONCAT44(uVar36,(uint)bVar1),uVar4,uVar27,lVar21,lVar9,
                                      piVar24[3]);
                local_b8._0_8_ = 0x12;
                local_b8._8_8_ = "Build ghost update";
                cVar8 = FUN_26d019e40(param_2,local_b8);
                if ((cVar8 == '\0') && (cVar6 != '\0')) {
                  uVar4 = *(undefined8 *)piVar24;
                  uVar5 = *(undefined8 *)(piVar24 + 2);
                  *(char *)(param_1 + 0x1e8) = (char)piVar24[4];
                  uVar27 = *(undefined8 *)(piVar24 + 6);
                  *(undefined8 *)(param_1 + 0x1d8) = uVar4;
                  *(undefined8 *)(param_1 + 0x1e0) = uVar5;
                  *(undefined8 *)(param_1 + 0x1f0) = uVar27;
                  if (*(char *)(param_1 + 0x210) == '\0') {
                    lVar13 = *(longlong *)(piVar24 + 10) - *(longlong *)(piVar24 + 8);
                    *(undefined8 *)(param_1 + 0x208) = 0;
                    *(undefined1 (*) [16])(param_1 + 0x1f8) = (undefined1  [16])0x0;
                    if (lVar13 == 0) {
                      lVar13 = 0;
                      puVar11 = (undefined8 *)0x0;
                    }
                    else {
                      puVar11 = (undefined8 *)FUN_26d073360(lVar13);
                    }
                    *(undefined8 **)(param_1 + 0x1f8) = puVar11;
                    *(undefined8 **)(param_1 + 0x200) = puVar11;
                    *(longlong *)(param_1 + 0x208) = lVar13 + (longlong)puVar11;
                    puVar26 = *(undefined8 **)(piVar24 + 10);
                    for (puVar17 = *(undefined8 **)(piVar24 + 8); puVar26 != puVar17;
                        puVar17 = puVar17 + 6) {
                      uVar10 = puVar17[3];
                      puVar15 = puVar11 + 4;
                      *puVar11 = *puVar17;
                      uVar36 = *(undefined4 *)(puVar17 + 1);
                      sVar28 = uVar10 + 1;
                      puVar11[2] = puVar15;
                      puVar23 = (undefined1 *)puVar17[2];
                      *(undefined4 *)(puVar11 + 1) = uVar36;
                      if (uVar10 < 0x10) {
                        if (uVar10 != 0) goto LAB_26d02247b;
                        *(undefined1 *)(puVar11 + 4) = *puVar23;
                      }
                      else {
                        lVar13 = ((((uint)(uVar10 + 0x10) & 0xfffffff0) +
                                  (int)((longlong)(uVar10 + 0x10) >> 0x3f)) - (int)sVar28) + sVar28;
                        puVar15 = (undefined8 *)FUN_26d073360(lVar13);
                        puVar11[2] = puVar15;
                        puVar11[4] = lVar13 + -1;
LAB_26d02247b:
                        memcpy(puVar15,puVar23,sVar28);
                      }
                      puVar11[3] = uVar10;
                      puVar11 = puVar11 + 6;
                    }
                    *(undefined8 **)(param_1 + 0x200) = puVar11;
                    *(undefined1 *)(param_1 + 0x210) = 1;
                  }
                  else if (piVar24 + 8 != (int *)(param_1 + 0x1f8)) {
                    puVar11 = *(undefined8 **)(piVar24 + 10);
                    puVar26 = *(undefined8 **)(piVar24 + 8);
                    puVar17 = *(undefined8 **)(param_1 + 0x1f8);
                    uVar10 = (longlong)puVar11 - (longlong)puVar26;
                    if ((ulonglong)(*(longlong *)(param_1 + 0x208) - (longlong)puVar17) < uVar10) {
                      if (uVar10 == 0) {
                        local_e0 = (undefined8 *)0x0;
                        puVar15 = local_e0;
                      }
                      else {
                        local_e0 = (undefined8 *)FUN_26d073360();
                        puVar15 = local_e0;
                      }
                      for (; puVar11 != puVar26; puVar26 = puVar26 + 6) {
                        uVar22 = puVar26[3];
                        *puVar15 = *puVar26;
                        sVar28 = uVar22 + 1;
                        *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar26 + 1);
                        _Dst = puVar15 + 4;
                        puVar15[2] = _Dst;
                        puVar23 = (undefined1 *)puVar26[2];
                        if (uVar22 < 0x10) {
                          if (uVar22 != 0) goto LAB_26d022582;
                          *(undefined1 *)(puVar15 + 4) = *puVar23;
                        }
                        else {
                          _Dst = (undefined8 *)FUN_26d073360();
                          puVar15[2] = _Dst;
                          puVar15[4] = ((((uint)(uVar22 + 0x10) & 0xfffffff0) +
                                        (int)((longlong)(uVar22 + 0x10) >> 0x3f)) - (int)sVar28) +
                                       sVar28 + -1;
LAB_26d022582:
                          memcpy(_Dst,puVar23,sVar28);
                        }
                        puVar15[3] = uVar22;
                        puVar15 = puVar15 + 6;
                      }
                      puVar11 = *(undefined8 **)(param_1 + 0x200);
                      for (; puVar17 != puVar11; puVar17 = puVar17 + 6) {
                        if ((undefined8 *)puVar17[2] != puVar17 + 4) {
                          free((undefined8 *)puVar17[2]);
                        }
                      }
                      if (*(void **)(param_1 + 0x1f8) != (void *)0x0) {
                        free(*(void **)(param_1 + 0x1f8));
                      }
                      *(undefined8 **)(param_1 + 0x1f8) = local_e0;
                      *(ulonglong *)(param_1 + 0x208) = (longlong)local_e0 + uVar10;
                    }
                    else {
                      local_e0 = *(undefined8 **)(param_1 + 0x200);
                      uVar22 = (longlong)local_e0 - (longlong)puVar17;
                      if (uVar22 < uVar10) {
                        lVar13 = 0;
                        if (uVar22 != 0) {
                          puVar11 = (undefined8 *)(uVar22 + (longlong)puVar26);
                          puVar25 = puVar17 + 4;
                          do {
                            *(undefined4 *)(puVar25 + -4) = *(undefined4 *)puVar26;
                            *(undefined4 *)((longlong)puVar25 + -0x1c) =
                                 *(undefined4 *)((longlong)puVar26 + 4);
                            *(undefined4 *)(puVar25 + -3) = *(undefined4 *)(puVar26 + 1);
                            if (puVar17 != puVar26) {
                              puVar20 = (ulonglong *)puVar25[-2];
                              uVar22 = puVar26[3];
                              if (puVar20 == puVar25) {
                                uVar18 = 0xf;
                              }
                              else {
                                uVar18 = *puVar25;
                              }
                              if (uVar18 < uVar22) {
                                uVar18 = uVar18 * 2;
                                uVar16 = 0x7ffffffffffffffe;
                                if (uVar18 < 0x7fffffffffffffff) {
                                  uVar16 = uVar18;
                                }
                                if (uVar18 <= uVar22) {
                                  uVar16 = uVar22;
                                }
                                lVar13 = (ulonglong)
                                         (((int)((longlong)(uVar16 + 0x10) >> 0x3f) +
                                          ((uint)(uVar16 + 0x10) & 0xfffffff0)) - (int)(uVar16 + 1))
                                         + uVar16 + 1;
                                puVar14 = (ulonglong *)FUN_26d073360(lVar13);
                                if (puVar20 != puVar25) {
                                  free(puVar20);
                                }
                                puVar25[-2] = (ulonglong)puVar14;
                                *puVar25 = lVar13 - 1;
                                puVar23 = (undefined1 *)puVar26[2];
                                puVar20 = puVar14;
LAB_26d02277e:
                                memcpy(puVar20,puVar23,uVar22);
                                puVar20 = (ulonglong *)puVar25[-2];
                              }
                              else if (uVar22 != 0) {
                                puVar23 = (undefined1 *)puVar26[2];
                                if (uVar22 != 1) goto LAB_26d02277e;
                                *(undefined1 *)puVar20 = *puVar23;
                                puVar20 = (ulonglong *)puVar25[-2];
                              }
                              *(undefined1 *)((longlong)puVar20 + uVar22) = 0;
                              puVar25[-1] = uVar22;
                            }
                            puVar26 = puVar26 + 6;
                            puVar17 = puVar17 + 6;
                            puVar25 = puVar25 + 6;
                          } while (puVar11 != puVar26);
                          local_e0 = *(undefined8 **)(param_1 + 0x200);
                          puVar11 = *(undefined8 **)(piVar24 + 10);
                          puVar26 = *(undefined8 **)(piVar24 + 8);
                          lVar13 = (longlong)local_e0 - *(longlong *)(param_1 + 0x1f8);
                        }
                        for (puVar26 = (undefined8 *)((longlong)puVar26 + lVar13);
                            puVar26 != puVar11; puVar26 = puVar26 + 6) {
                          uVar22 = puVar26[3];
                          puVar17 = local_e0 + 4;
                          *local_e0 = *puVar26;
                          uVar36 = *(undefined4 *)(puVar26 + 1);
                          sVar28 = uVar22 + 1;
                          local_e0[2] = puVar17;
                          puVar23 = (undefined1 *)puVar26[2];
                          *(undefined4 *)(local_e0 + 1) = uVar36;
                          if (uVar22 < 0x10) {
                            if (uVar22 != 0) goto LAB_26d022816;
                            *(undefined1 *)(local_e0 + 4) = *puVar23;
                          }
                          else {
                            lVar13 = ((((uint)(uVar22 + 0x10) & 0xfffffff0) +
                                      (int)((longlong)(uVar22 + 0x10) >> 0x3f)) - (int)sVar28) +
                                     sVar28;
                            puVar17 = (undefined8 *)FUN_26d073360(lVar13);
                            local_e0[2] = puVar17;
                            local_e0[4] = lVar13 + -1;
LAB_26d022816:
                            memcpy(puVar17,puVar23,sVar28);
                          }
                          local_e0[3] = uVar22;
                          local_e0 = local_e0 + 6;
                        }
                      }
                      else {
                        if (puVar11 != puVar26) {
                          puVar25 = puVar17 + 4;
                          do {
                            *(undefined4 *)(puVar25 + -4) = *(undefined4 *)puVar26;
                            *(undefined4 *)((longlong)puVar25 + -0x1c) =
                                 *(undefined4 *)((longlong)puVar26 + 4);
                            *(undefined4 *)(puVar25 + -3) = *(undefined4 *)(puVar26 + 1);
                            if (puVar17 != puVar26) {
                              puVar20 = (ulonglong *)puVar25[-2];
                              uVar22 = puVar26[3];
                              if (puVar20 == puVar25) {
                                uVar18 = 0xf;
                              }
                              else {
                                uVar18 = *puVar25;
                              }
                              if (uVar18 < uVar22) {
                                uVar18 = uVar18 * 2;
                                uVar16 = 0x7ffffffffffffffe;
                                if (uVar18 < 0x7fffffffffffffff) {
                                  uVar16 = uVar18;
                                }
                                if (uVar18 <= uVar22) {
                                  uVar16 = uVar22;
                                }
                                lVar13 = (ulonglong)
                                         (((int)((longlong)(uVar16 + 0x10) >> 0x3f) +
                                          ((uint)(uVar16 + 0x10) & 0xfffffff0)) - (int)(uVar16 + 1))
                                         + uVar16 + 1;
                                puVar14 = (ulonglong *)FUN_26d073360(lVar13);
                                if (puVar20 != puVar25) {
                                  free(puVar20);
                                }
                                puVar25[-2] = (ulonglong)puVar14;
                                *puVar25 = lVar13 - 1;
                                puVar23 = (undefined1 *)puVar26[2];
                                puVar20 = puVar14;
LAB_26d022369:
                                memcpy(puVar20,puVar23,uVar22);
                                puVar20 = (ulonglong *)puVar25[-2];
                              }
                              else if (uVar22 != 0) {
                                puVar23 = (undefined1 *)puVar26[2];
                                if (uVar22 != 1) goto LAB_26d022369;
                                *(undefined1 *)puVar20 = *puVar23;
                                puVar20 = (ulonglong *)puVar25[-2];
                              }
                              *(undefined1 *)((longlong)puVar20 + uVar22) = 0;
                              puVar25[-1] = uVar22;
                            }
                            puVar26 = puVar26 + 6;
                            puVar17 = puVar17 + 6;
                            puVar25 = puVar25 + 6;
                          } while (puVar11 != puVar26);
                        }
                        for (; local_e0 != puVar17; puVar17 = puVar17 + 6) {
                          if ((undefined8 *)puVar17[2] != puVar17 + 4) {
                            free((undefined8 *)puVar17[2]);
                          }
                        }
                      }
                    }
                    *(ulonglong *)(param_1 + 0x200) = *(longlong *)(param_1 + 0x1f8) + uVar10;
                  }
                }
              }
              if (local_f8 != (int *)0x0) {
                free(local_f8);
              }
              if (((longlong *)local_a8._8_8_ != (longlong *)0x0) && (local_a8._0_8_ != 0)) {
                (**(code **)(*(longlong *)local_a8._8_8_ + 0xb8))();
              }
              if (((longlong *)local_98._8_8_ != (longlong *)0x0) && (local_98._0_8_ != 0)) {
                (**(code **)(*(longlong *)local_98._8_8_ + 0xb8))();
              }
              (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
              (**(code **)(*param_2 + 0xb8))(param_2,lVar21);
              return;
            }
LAB_26d021c32:
            if (local_f8 != (int *)0x0) {
              free(local_f8);
            }
          }
          if ((longlong *)local_a8._8_8_ != (longlong *)0x0) goto LAB_26d021c5b;
          if ((longlong *)local_98._8_8_ == (longlong *)0x0) goto LAB_26d021f30;
          plVar19 = (longlong *)local_98._0_8_;
        }
        if (plVar19 != (longlong *)0x0) {
          (**(code **)(*(longlong *)local_98._8_8_ + 0xb8))();
          goto LAB_26d021ca0;
        }
      }
LAB_26d021f30:
      (**(code **)(*param_2 + 0xb8))(param_2,lVar9);
      goto LAB_26d021cbd;
    }
    if ((longlong *)local_a8._8_8_ == (longlong *)0x0) {
      if (((longlong *)local_98._8_8_ == (longlong *)0x0) || (local_98._0_8_ == 0))
      goto LAB_26d021cbd;
      (**(code **)(*(longlong *)local_98._8_8_ + 0xb8))();
    }
    else {
      if (local_a8._0_8_ != 0) goto LAB_26d021c6c;
      if ((longlong *)local_98._8_8_ != (longlong *)0x0) goto LAB_26d021c82;
    }
  }
LAB_26d021cb1:
  if (lVar21 == 0) {
    return;
  }
LAB_26d021cbd:
  (**(code **)(*param_2 + 0xb8))(param_2,lVar21);
  return;
}


/* Address: 26d022a70; Name: FUN_26d022a70; Status: ok */

void FUN_26d022a70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x1d0) == '\0') {
    lVar3 = FUN_26cff2fc0(param_2);
    cVar2 = FUN_26cff2d40();
    if ((((cVar2 != '\0') && (lVar1 = *(longlong *)(param_2 + 8), lVar1 != 0)) && (lVar3 != 0)) &&
       ((DAT_26d15fa00 != '\0' ||
        (cVar2 = FUN_26d014560(lVar1,&DAT_26d15fa00,&DAT_26d15fa00,&DAT_26d09b7a0), cVar2 != '\0')))
       ) {
      FUN_26cecf020(lVar1,lVar3,param_1 + 0x404);
    }
    return;
  }
  return;
}


/* Address: 26d022ba0; Name: FUN_26d022ba0; Status: ok */

void FUN_26d022ba0(longlong param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *_Memory;
  undefined8 *_Memory_00;
  
  if (*(char *)(param_1 + 400) != '\0') {
    puVar2 = *(undefined8 **)(param_1 + 0x178);
    _Memory_00 = *(undefined8 **)(param_1 + 0x170);
    *(undefined1 *)(param_1 + 400) = 0;
    if (puVar2 != _Memory_00) {
      do {
        if ((undefined8 *)*_Memory_00 != _Memory_00 + 2) {
          free((undefined8 *)*_Memory_00);
        }
        _Memory_00 = _Memory_00 + 4;
      } while (puVar2 != _Memory_00);
      _Memory_00 = *(undefined8 **)(param_1 + 0x170);
    }
    if (_Memory_00 != (undefined8 *)0x0) {
      free(_Memory_00);
    }
    if (*(void **)(param_1 + 0x150) != (void *)(param_1 + 0x160)) {
      free(*(void **)(param_1 + 0x150));
    }
    if (*(void **)(param_1 + 0x130) != (void *)(param_1 + 0x140)) {
      free(*(void **)(param_1 + 0x130));
    }
    if (*(void **)(param_1 + 0x110) != (void *)(param_1 + 0x120)) {
      free(*(void **)(param_1 + 0x110));
    }
    if (*(void **)(param_1 + 0xf0) != (void *)(param_1 + 0x100)) {
      free(*(void **)(param_1 + 0xf0));
    }
    if (*(void **)(param_1 + 0xd0) != (void *)(param_1 + 0xe0)) {
      free(*(void **)(param_1 + 0xd0));
    }
    if (*(void **)(param_1 + 0xb0) != (void *)(param_1 + 0xc0)) {
      free(*(void **)(param_1 + 0xb0));
    }
    if (*(void **)(param_1 + 0x90) != (void *)(param_1 + 0xa0)) {
      free(*(void **)(param_1 + 0x90));
    }
    if (*(void **)(param_1 + 0x70) != (void *)(param_1 + 0x80)) {
      free(*(void **)(param_1 + 0x70));
    }
    if (*(void **)(param_1 + 0x50) != (void *)(param_1 + 0x60)) {
      free(*(void **)(param_1 + 0x50));
    }
    if (*(void **)(param_1 + 0x30) != (void *)(param_1 + 0x40)) {
      free(*(void **)(param_1 + 0x30));
    }
    if (*(void **)(param_1 + 0x10) != (void *)(param_1 + 0x20)) {
      free(*(void **)(param_1 + 0x10));
    }
  }
  if (*(char *)(param_1 + 0x1d0) != '\0') {
    pvVar1 = *(void **)(param_1 + 0x1c0);
    _Memory = *(void **)(param_1 + 0x1b8);
    *(undefined1 *)(param_1 + 0x1d0) = 0;
    if (pvVar1 != _Memory) {
      do {
        if (*(void **)((longlong)_Memory + 0x10) != (void *)((longlong)_Memory + 0x20)) {
          free(*(void **)((longlong)_Memory + 0x10));
        }
        _Memory = (void *)((longlong)_Memory + 0x30);
      } while (pvVar1 != _Memory);
      _Memory = *(void **)(param_1 + 0x1b8);
    }
    if (_Memory != (void *)0x0) {
      free(_Memory);
    }
  }
  *(undefined4 *)(param_1 + 0x408) = 0;
  if ((*(char *)(param_1 + 0x40e) == '\0') && (*(char *)(param_1 + 1000) == '\0')) {
    *(undefined1 *)(param_1 + 0x40c) = 1;
  }
  return;
}


/* Address: 26d022e30; Name: FUN_26d022e30; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26d022e30(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  undefined8 local_28;
  char *local_20;
  
  if ((param_2 != 0) &&
     ((DAT_26d1674c0 != '\0' ||
      (cVar2 = FUN_26d014560(param_2,&DAT_26d1674c0,&DAT_26d1674c0,&DAT_26d09c520), cVar2 != '\0')))
     ) {
    local_28 = 0x14;
    local_20 = "Build ghost rotation";
    cVar2 = FUN_26d019dc0(param_2,&local_28);
    if ((cVar2 == '\0') && (DAT_26d167508 != 0)) {
      uVar3 = FUN_26d0584b0(param_2,DAT_26d167500);
      local_28 = 0x14;
      local_20 = "Build ghost rotation";
      cVar2 = FUN_26d019e40(param_2,&local_28);
      if (cVar2 == '\0') {
        auVar1 = vpmaxsd_avx(ZEXT416(uVar3),(undefined1  [16])0x0);
        auVar1 = vpminsd_avx(auVar1,_DAT_26d08c140);
        return auVar1._0_4_;
      }
    }
  }
  return 0;
}


/* Address: 26d022f20; Name: FUN_26d022f20; Status: ok */

/* WARNING: Type propagation algorithm not settling */

uint FUN_26d022f20(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  size_t sVar2;
  void *pvVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  longlong *plVar17;
  void *pvVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong *plVar21;
  
  if (DAT_26d1674a0 == '\0') {
    return 0;
  }
  uVar5 = FUN_26d05d240();
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  if (*(char *)(param_2 + 0x31) != '\0') {
    lVar10 = DAT_26d167450[1];
    lVar19 = *DAT_26d167450;
    if (lVar19 != lVar10) {
      sVar2 = param_2[7];
      pvVar3 = (void *)param_2[6];
      do {
        if ((sVar2 == *(size_t *)(lVar19 + 0x38)) &&
           ((sVar2 == 0 || (iVar6 = memcmp(*(void **)(lVar19 + 0x30),pvVar3,sVar2), iVar6 == 0)))) {
          if (lVar10 == lVar19) {
            return 0;
          }
          if (*(char *)(param_1 + 0x32) == '\0') {
            FUN_26d02fbd0(param_1,param_2);
            *(undefined1 *)(param_1 + 0x32) = 1;
            goto LAB_26d0232a2;
          }
          *param_1 = *param_2;
          param_1[1] = param_2[1];
          FUN_26d066b80(param_1 + 2,param_2 + 2);
          FUN_26d066b80(param_1 + 6,param_2 + 6);
          FUN_26d066b80(param_1 + 10,param_2 + 10);
          FUN_26d066b80(param_1 + 0xe,param_2 + 0xe);
          FUN_26d066b80(param_1 + 0x12,param_2 + 0x12);
          FUN_26d066b80(param_1 + 0x16,param_2 + 0x16);
          FUN_26d066b80(param_1 + 0x1a,param_2 + 0x1a);
          FUN_26d066b80(param_1 + 0x1e,param_2 + 0x1e);
          FUN_26d066b80(param_1 + 0x22,param_2 + 0x22);
          FUN_26d066b80(param_1 + 0x26,param_2 + 0x26);
          FUN_26d066b80(param_1 + 0x2a,param_2 + 0x2a);
          if (param_2 + 0x2e == param_1 + 0x2e) goto LAB_26d02335f;
          plVar17 = (longlong *)param_2[0x2f];
          plVar15 = (longlong *)param_2[0x2e];
          plVar20 = (longlong *)param_1[0x2e];
          uVar7 = (longlong)plVar17 - (longlong)plVar15;
          if ((ulonglong)(param_1[0x30] - (longlong)plVar20) < uVar7) {
            if (uVar7 >> 5 == 0) {
              plVar11 = (longlong *)0x0;
              plVar21 = plVar11;
            }
            else {
              plVar11 = (longlong *)FUN_26d073360(uVar7);
              plVar21 = plVar11;
            }
            goto joined_r0x00026d0233c4;
          }
          plVar11 = (longlong *)param_1[0x2f];
          uVar8 = (longlong)plVar11 - (longlong)plVar20;
          if (uVar8 < uVar7) {
            plVar21 = (longlong *)((longlong)plVar15 + uVar8);
            if (uVar8 == 0) goto LAB_26d023692;
            plVar17 = plVar20 + 2;
            goto LAB_26d023569;
          }
          if (plVar17 == plVar15) goto joined_r0x00026d023312;
          plVar21 = plVar20 + 2;
          goto LAB_26d023179;
        }
        lVar19 = lVar19 + 400;
      } while (lVar10 != lVar19);
    }
  }
  return 0;
joined_r0x00026d0233c4:
  if (plVar17 == plVar15) goto LAB_26d023759;
  uVar8 = plVar15[1];
  plVar14 = plVar11 + 2;
  *plVar11 = (longlong)plVar14;
  puVar16 = (undefined1 *)*plVar15;
  sVar2 = uVar8 + 1;
  if (uVar8 < 0x10) {
    if (uVar8 != 0) goto LAB_26d023468;
    *(undefined1 *)(plVar11 + 2) = *puVar16;
  }
  else {
    plVar14 = (longlong *)FUN_26d073360();
    *plVar11 = (longlong)plVar14;
    plVar11[2] = ((((uint)(uVar8 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar8 + 0x10) >> 0x3f)) -
                 (int)sVar2) + sVar2 + -1;
LAB_26d023468:
    memcpy(plVar14,puVar16,sVar2);
  }
  plVar15 = plVar15 + 4;
  plVar11[1] = uVar8;
  plVar11 = plVar11 + 4;
  goto joined_r0x00026d0233c4;
LAB_26d023759:
  plVar17 = (longlong *)param_1[0x2f];
  if (plVar20 != plVar17) {
    do {
      if ((longlong *)*plVar20 != plVar20 + 2) {
        free((longlong *)*plVar20);
      }
      plVar20 = plVar20 + 4;
    } while (plVar17 != plVar20);
    plVar17 = (longlong *)param_1[0x2e];
  }
  if (plVar17 != (longlong *)0x0) {
    free(plVar17);
  }
  param_1[0x2e] = plVar21;
  lVar10 = uVar7 + (longlong)plVar21;
  param_1[0x30] = lVar10;
  goto LAB_26d023358;
LAB_26d023179:
  do {
    if (plVar15 != plVar20) {
      plVar14 = (longlong *)*plVar20;
      uVar8 = plVar15[1];
      if (plVar14 == plVar21) {
        uVar12 = 0xf;
      }
      else {
        uVar12 = plVar20[2];
      }
      if (uVar12 < uVar8) {
        uVar12 = uVar12 * 2;
        uVar13 = 0x7ffffffffffffffe;
        if (uVar12 < 0x7fffffffffffffff) {
          uVar13 = uVar12;
        }
        if (uVar12 <= uVar8) {
          uVar13 = uVar8;
        }
        lVar10 = uVar13 + 1;
        uVar12 = (ulonglong)
                 (((int)((longlong)(uVar13 + 0x10) >> 0x3f) + ((uint)(uVar13 + 0x10) & 0xfffffff0))
                 - (int)lVar10);
        plVar9 = (longlong *)FUN_26d073360(uVar12 + lVar10);
        if (plVar14 != plVar21) {
          free(plVar14);
        }
        *plVar20 = (longlong)plVar9;
        plVar20[2] = uVar12 + lVar10 + -1;
        puVar16 = (undefined1 *)*plVar15;
        plVar14 = plVar9;
LAB_26d023249:
        memcpy(plVar14,puVar16,uVar8);
        plVar14 = (longlong *)*plVar20;
      }
      else if (uVar8 != 0) {
        puVar16 = (undefined1 *)*plVar15;
        if (uVar8 != 1) goto LAB_26d023249;
        *(undefined1 *)plVar14 = *puVar16;
        plVar14 = (longlong *)*plVar20;
      }
      *(undefined1 *)((longlong)plVar14 + uVar8) = 0;
      plVar20[1] = uVar8;
    }
    plVar15 = plVar15 + 4;
    plVar20 = plVar20 + 4;
    plVar21 = plVar21 + 4;
  } while (plVar17 != plVar15);
joined_r0x00026d023312:
  for (; plVar11 != plVar20; plVar20 = plVar20 + 4) {
    if ((longlong *)*plVar20 != plVar20 + 2) {
      free((longlong *)*plVar20);
    }
  }
  goto LAB_26d02334c;
LAB_26d023569:
  do {
    if (plVar20 != plVar15) {
      plVar11 = (longlong *)*plVar20;
      uVar8 = plVar15[1];
      if (plVar11 == plVar17) {
        uVar12 = 0xf;
      }
      else {
        uVar12 = plVar20[2];
      }
      if (uVar12 < uVar8) {
        uVar12 = uVar12 * 2;
        uVar13 = 0x7ffffffffffffffe;
        if (uVar12 < 0x7fffffffffffffff) {
          uVar13 = uVar12;
        }
        if (uVar12 <= uVar8) {
          uVar13 = uVar8;
        }
        lVar10 = uVar13 + 1;
        uVar12 = (ulonglong)
                 (((int)((longlong)(uVar13 + 0x10) >> 0x3f) + ((uint)(uVar13 + 0x10) & 0xfffffff0))
                 - (int)lVar10);
        plVar14 = (longlong *)FUN_26d073360(uVar12 + lVar10);
        if (plVar11 != plVar17) {
          free(plVar11);
        }
        *plVar20 = (longlong)plVar14;
        plVar20[2] = uVar12 + lVar10 + -1;
        puVar16 = (undefined1 *)*plVar15;
        plVar11 = plVar14;
LAB_26d023632:
        memcpy(plVar11,puVar16,uVar8);
        plVar11 = (longlong *)*plVar20;
      }
      else if (uVar8 != 0) {
        puVar16 = (undefined1 *)*plVar15;
        if (uVar8 != 1) goto LAB_26d023632;
        *(undefined1 *)plVar11 = *puVar16;
        plVar11 = (longlong *)*plVar20;
      }
      *(undefined1 *)((longlong)plVar11 + uVar8) = 0;
      plVar20[1] = uVar8;
    }
    plVar15 = plVar15 + 4;
    plVar20 = plVar20 + 4;
    plVar17 = plVar17 + 4;
  } while (plVar21 != plVar15);
  plVar11 = (longlong *)param_1[0x2f];
  plVar20 = (longlong *)param_1[0x2e];
  plVar17 = (longlong *)param_2[0x2f];
  plVar21 = (longlong *)((longlong)plVar11 + (param_2[0x2e] - (longlong)plVar20));
LAB_26d023692:
  lVar10 = uVar7 + (longlong)plVar20;
  if (plVar21 == plVar17) goto LAB_26d023358;
  do {
    uVar8 = plVar21[1];
    plVar15 = plVar11 + 2;
    *plVar11 = (longlong)plVar15;
    puVar16 = (undefined1 *)*plVar21;
    sVar2 = uVar8 + 1;
    if (uVar8 < 0x10) {
      if (uVar8 != 0) goto LAB_26d0236f1;
      *(undefined1 *)(plVar11 + 2) = *puVar16;
    }
    else {
      lVar10 = ((((uint)(uVar8 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar8 + 0x10) >> 0x3f)) -
               (int)sVar2) + sVar2;
      plVar15 = (longlong *)FUN_26d073360(lVar10);
      *plVar11 = (longlong)plVar15;
      plVar11[2] = lVar10 + -1;
LAB_26d0236f1:
      memcpy(plVar15,puVar16,sVar2);
    }
    plVar21 = plVar21 + 4;
    plVar11[1] = uVar8;
    plVar11 = plVar11 + 4;
  } while (plVar17 != plVar21);
LAB_26d02334c:
  lVar10 = uVar7 + param_1[0x2e];
LAB_26d023358:
  param_1[0x2f] = lVar10;
LAB_26d02335f:
  *(undefined1 *)(param_1 + 0x31) = *(undefined1 *)(param_2 + 0x31);
  *(undefined1 *)((longlong)param_1 + 0x189) = *(undefined1 *)((longlong)param_2 + 0x189);
  *(undefined1 *)((longlong)param_1 + 0x18a) = *(undefined1 *)((longlong)param_2 + 0x18a);
  *(undefined1 *)((longlong)param_1 + 0x18b) = *(undefined1 *)((longlong)param_2 + 0x18b);
LAB_26d0232a2:
  uVar4 = DAT_26d167468;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x80] = 0;
  param_1[0x7e] = uVar4;
  if (*(char *)(param_1 + 0x3a) != '\0') {
    pvVar3 = (void *)param_1[0x38];
    pvVar18 = (void *)param_1[0x37];
    *(undefined1 *)(param_1 + 0x3a) = 0;
    if (pvVar3 != pvVar18) {
      do {
        if (*(void **)((longlong)pvVar18 + 0x10) != (void *)((longlong)pvVar18 + 0x20)) {
          free(*(void **)((longlong)pvVar18 + 0x10));
        }
        pvVar18 = (void *)((longlong)pvVar18 + 0x30);
      } while (pvVar3 != pvVar18);
      pvVar18 = (void *)param_1[0x37];
    }
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
  }
  bVar1 = *(byte *)((longlong)param_1 + 0x40e);
  if ((bVar1 == 0) && (bVar1 = *(byte *)(param_1 + 0x7d), bVar1 == 0)) {
    if (*(char *)(param_1 + 0x42) != '\0') {
      pvVar3 = (void *)param_1[0x40];
      pvVar18 = (void *)param_1[0x3f];
      *(undefined1 *)(param_1 + 0x42) = 0;
      if (pvVar3 != pvVar18) {
        do {
          if (*(void **)((longlong)pvVar18 + 0x10) != (void *)((longlong)pvVar18 + 0x20)) {
            free(*(void **)((longlong)pvVar18 + 0x10));
          }
          pvVar18 = (void *)((longlong)pvVar18 + 0x30);
        } while (pvVar3 != pvVar18);
        pvVar18 = (void *)param_1[0x3f];
      }
      if (pvVar18 != (void *)0x0) {
        free(pvVar18);
      }
    }
    *(undefined1 *)((longlong)param_1 + 0x40c) = 1;
  }
  else {
    uVar5 = (uint)bVar1;
  }
  return uVar5;
}


/* Address: 26d0238a0; Name: FUN_26d0238a0; Status: ok */

longlong * FUN_26d0238a0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  longlong *local_38;
  longlong lStack_30;
  longlong alStack_28 [2];
  undefined8 local_18;
  
  if (param_3 != 0) {
    if (DAT_26d1674c0 == '\0') {
      cVar8 = FUN_26d014560(param_3,&DAT_26d1674c0,&DAT_26d1674c0,&DAT_26d09c520);
      if (cVar8 == '\0') goto LAB_26d0239c1;
    }
    local_18 = 0;
    local_38 = (longlong *)0x0;
    lStack_30 = 0;
    alStack_28[0] = 0;
    alStack_28[1] = 0;
    FUN_26d015ce0(&local_38,param_3,DAT_26d167510,DAT_26d167518,"Build rotation key",1);
    if ((char)local_18 == '\0') {
      *param_1 = (longlong)(param_1 + 2);
      *(undefined4 *)(param_1 + 2) = 0x6f626e75;
      *(undefined4 *)((longlong)param_1 + 0x13) = 0x646e756f;
      *(undefined1 *)((longlong)param_1 + 0x17) = 0;
      param_1[1] = 7;
      return param_1;
    }
    *param_1 = (longlong)(param_1 + 2);
    if (lStack_30 == 0) {
      *(undefined4 *)(param_1 + 2) = 0x6f626e75;
      *(undefined4 *)((longlong)param_1 + 0x13) = 0x646e756f;
      *(undefined1 *)((longlong)param_1 + 0x17) = 0;
      param_1[1] = 7;
      if (local_38 != alStack_28) {
        free(local_38);
      }
      return param_1;
    }
    if (local_38 == alStack_28) {
      uVar1 = lStack_30 + 1;
      uVar9 = (uint)uVar1;
      if (uVar9 < 0x10) {
        if (uVar9 < 8) {
          if (uVar9 < 4) {
            uVar3 = *(undefined2 *)((longlong)local_38 + ((uVar1 & 0xffffffff) - 2));
            *(short *)(param_1 + 2) = (short)*local_38;
            *(undefined2 *)((longlong)param_1 + (uVar1 & 0xffffffff) + 0xe) = uVar3;
          }
          else {
            uVar4 = *(undefined4 *)((longlong)local_38 + ((uVar1 & 0xffffffff) - 4));
            *(int *)(param_1 + 2) = (int)*local_38;
            *(undefined4 *)((longlong)param_1 + (uVar1 & 0xffffffff) + 0xc) = uVar4;
          }
        }
        else {
          uVar5 = *(undefined8 *)((longlong)local_38 + ((uVar1 & 0xffffffff) - 8));
          param_1[2] = *local_38;
          *(undefined8 *)((longlong)param_1 + (uVar1 & 0xffffffff) + 8) = uVar5;
        }
      }
      else {
        lVar6 = local_38[1];
        puVar2 = (undefined8 *)((longlong)local_38 + ((uVar1 & 0xffffffff) - 0x10));
        uVar5 = *puVar2;
        uVar7 = puVar2[1];
        param_1[2] = *local_38;
        param_1[3] = lVar6;
        puVar2 = (undefined8 *)((longlong)param_1 + (uVar1 & 0xffffffff));
        *puVar2 = uVar5;
        puVar2[1] = uVar7;
      }
    }
    else {
      *param_1 = (longlong)local_38;
      param_1[2] = alStack_28[0];
    }
    param_1[1] = lStack_30;
    return param_1;
  }
LAB_26d0239c1:
  *(undefined4 *)(param_1 + 2) = 0x6f626e75;
  *param_1 = (longlong)(param_1 + 2);
  *(undefined4 *)((longlong)param_1 + 0x13) = 0x646e756f;
  *(undefined1 *)((longlong)param_1 + 0x17) = 0;
  param_1[1] = 7;
  return param_1;
}


/* Address: 26d023ab0; Name: FUN_26d023ab0; Status: ok */

void FUN_26d023ab0(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  char cVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong lVar19;
  undefined4 *_Memory;
  ulonglong uVar20;
  undefined8 *puVar21;
  uint uVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  longlong lVar25;
  undefined8 *puVar26;
  void *pvVar27;
  void *pvVar28;
  void *pvVar29;
  char *pcVar30;
  longlong lVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  undefined8 *puVar34;
  char *pcVar35;
  longlong lVar36;
  longlong lVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined8 *local_1e0;
  undefined8 local_188;
  char *local_180;
  undefined1 local_178 [16];
  longlong local_168;
  longlong *plStack_160;
  char *local_158;
  char local_150;
  undefined1 local_148 [8];
  undefined8 uStack_140;
  char *pcStack_138;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 local_d8 [16];
  ulonglong local_c8;
  longlong lStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 *local_a8;
  undefined1 local_98 [16];
  ulonglong uStack_88;
  longlong lStack_80;
  undefined1 local_78 [16];
  undefined8 *puStack_68;
  undefined8 uStack_60;
  
  if (*(char *)(param_1 + 400) == '\0') {
    cVar11 = *(char *)(param_1 + 0x1d0);
joined_r0x00026d023bc8:
    if (cVar11 == '\0') {
      local_78 = ZEXT816(0);
      local_98 = ZEXT816(0);
      uStack_60 = 0;
      puStack_68 = (undefined8 *)0x0;
      lStack_80 = 0;
      uStack_88 = 0;
      goto LAB_26d023bd1;
    }
    local_78 = ZEXT816(0);
    local_98 = ZEXT816(0);
    uStack_60 = 0;
    puStack_68 = (undefined8 *)0x0;
    lStack_80 = 0;
    uStack_88 = 0;
    pvVar27 = *(void **)(param_1 + 0x1c0);
    pvVar28 = *(void **)(param_1 + 0x1b8);
  }
  else {
    cVar11 = FUN_26d025d80();
    if ((cVar11 == '\0') || (*(longlong *)(param_1 + 0x3f0) != DAT_26d167468)) {
      FUN_26d022ba0(param_1);
      cVar11 = *(char *)(param_1 + 400);
    }
    else {
      cVar11 = *(char *)(param_1 + 400);
    }
    local_98 = ZEXT816(0);
    uStack_88 = 0;
    lStack_80 = 0;
    local_78 = ZEXT816(0);
    puStack_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    if ((((cVar11 == '\0') || (*(char *)(param_3 + 8) == '\0')) ||
        (*(char *)(param_1 + 0x40e) != '\0')) || (*(char *)(param_1 + 1000) != '\0')) {
      cVar11 = *(char *)(param_1 + 0x1d0);
      goto joined_r0x00026d023bc8;
    }
    lVar19 = param_1 + 0x404;
    local_118 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    FUN_26cf7faa0(&local_118,param_2);
    lVar7 = DAT_26d167468;
    if (uStack_e8._4_1_ != '\0') {
      uVar12 = (uint)local_118;
      auStack_b8 = ZEXT816(0);
      auVar10 = auStack_b8;
      auStack_b8._0_8_ = (undefined8 *)0x0;
      local_a8 = (undefined8 *)0x0;
      iVar8 = local_118._4_4_;
      uVar9 = (undefined4)uStack_110;
      auVar38 = vpinsrd_avx(ZEXT416((uint)local_118),local_118._4_4_,1);
      uVar2 = *(uint *)(param_1 + 0x400);
      auVar38 = vpinsrd_avx(auVar38,(undefined4)uStack_110,2);
      auVar38 = vpinsrd_avx(auVar38,uVar2,3);
      auVar39 = ZEXT1664(auVar38);
      local_c8 = (ulonglong)(byte)uVar2 & 0xffffffffffffff01;
      lStack_c0 = DAT_26d167468;
      cVar11 = *(char *)(param_1 + 0x188);
      local_d8 = auVar38;
      auStack_b8 = auVar10;
      if (cVar11 == '\n') {
        uStack_130 = 0;
        uStack_140._0_4_ = (undefined4)uStack_110;
        local_148 = (undefined1  [8])local_118;
        uStack_140._4_4_ = 0;
        local_128 = (undefined1  [16])0x0;
        auVar39 = ZEXT1664(auVar38);
        pcStack_138 = local_128;
        FUN_26d065a60(&pcStack_138,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138)
                     );
        puVar17 = (undefined8 *)FUN_26d073360(0x30);
        *puVar17 = local_148;
        *(undefined4 *)(puVar17 + 1) = (undefined4)uStack_140;
        FUN_26d066fd0(puVar17 + 2,&pcStack_138);
        local_1e0 = puVar17 + 6;
        auStack_b8._8_8_ = local_1e0;
        auStack_b8._0_8_ = puVar17;
        local_a8 = local_1e0;
        if (pcStack_138 != local_128) {
          free(pcStack_138);
        }
        plVar18 = (longlong *)FUN_26cff2e70(param_2);
        auVar38 = auVar39._0_16_;
        puVar15 = local_1e0;
        if ((plVar18 != (longlong *)0x0) && (DAT_26d1674c0 != '\0')) {
          local_188 = *(undefined8 *)(param_1 + 0x78);
          local_180 = *(char **)(param_1 + 0x70);
          local_178 = (undefined1  [16])0x0;
          FUN_26d019ef0(local_178,plVar18,&local_188,"Build native footprint definition");
          auVar38 = auVar39._0_16_;
          uVar13 = local_178._0_8_;
          if (local_178._0_8_ != 0) {
            local_188 = 0x16;
            local_180 = "Build native footprint";
            cVar11 = FUN_26d019dc0(plVar18,&local_188);
            if ((cVar11 == '\0') && (DAT_26d1674e8 != 0)) {
              lVar19 = FUN_26d058540(plVar18,DAT_26d1674e0,DAT_26d1674e8,10,uVar13,uVar12,iVar8,
                                     uVar9,uVar2);
              local_188 = 0x16;
              local_180 = "Build native footprint";
              cVar11 = FUN_26d019e40(plVar18,&local_188);
              if (cVar11 == '\0') {
                local_150 = '\x01';
                local_168 = lVar19;
                plStack_160 = plVar18;
              }
              else {
                stack0xfffffffffffffebc = SUB1612((undefined1  [16])0x0,4);
                local_148._0_4_ = 1;
                uStack_140 = 0x16;
                pcStack_138 = "Build native footprint";
                local_158 = "Build native footprint";
                local_150 = '\0';
                local_168 = (longlong)local_148;
                plStack_160 = (longlong *)0x16;
                if (lVar19 != 0) {
                  (**(code **)(*plVar18 + 0xb8))(plVar18,lVar19);
                }
              }
              lVar19 = local_168;
              if ((local_150 != '\0') && (local_168 != 0)) {
                uVar12 = (**(code **)(*plVar18 + 0x558))(plVar18);
                if ((uVar12 - 1 < 0x3000) && ((int)uVar12 % 3 == 0)) {
                  _Memory = (undefined4 *)FUN_26d073360();
                  puVar33 = _Memory + 1;
                  *_Memory = 0;
                  puVar32 = puVar33;
                  if ((ulonglong)uVar12 - 1 != 0) {
                    puVar32 = puVar33 + ((ulonglong)uVar12 - 1);
                    memset(puVar33,0,(longlong)puVar32 + (-4 - (longlong)_Memory));
                  }
                  (**(code **)(*plVar18 + 0x658))(plVar18,lVar19,0,uVar12,_Memory);
                  cVar11 = FUN_26d019d70(plVar18,"Build native footprint coordinates");
                  if (cVar11 == '\0') {
                    FUN_26d06b150(puVar17,local_1e0);
                    auStack_b8._8_8_ = puVar17;
                    for (uVar16 = 0;
                        uVar16 < (ulonglong)((longlong)puVar32 - (longlong)_Memory >> 2);
                        uVar16 = uVar16 + 3) {
                      uVar13 = *(undefined8 *)(param_1 + 0x130);
                      puVar33 = (undefined4 *)local_148;
                      for (lVar14 = 0xc; lVar14 != 0; lVar14 = lVar14 + -1) {
                        *puVar33 = 0;
                        puVar33 = puVar33 + 1;
                      }
                      uStack_140._0_4_ = _Memory[uVar16 + 2];
                      local_148 = (undefined1  [8])*(undefined8 *)(_Memory + uVar16);
                      pcStack_138 = local_128;
                      FUN_26d065a60(&pcStack_138,uVar13,*(undefined8 *)(param_1 + 0x138));
                      uVar4 = auStack_b8._8_8_;
                      uVar13 = auStack_b8._0_8_;
                      if ((undefined8 *)auStack_b8._8_8_ == local_a8) {
                        lVar25 = auStack_b8._8_8_ - auStack_b8._0_8_;
                        lVar14 = lVar25 >> 4;
                        if (lVar14 * -0x5555555555555555 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
                          FUN_26d07e5d0("vector::_M_realloc_append");
                        }
                        uVar20 = lVar14 * 0x5555555555555556;
                        if (uVar20 == 0) {
                          uVar20 = 1;
                        }
                        if (0x2aaaaaaaaaaaaaa < uVar20) {
                          uVar20 = 0x2aaaaaaaaaaaaaa;
                        }
                        puVar15 = (undefined8 *)FUN_26d073360(uVar20 * 0x30);
                        puVar17 = (undefined8 *)((longlong)puVar15 + lVar25);
                        *puVar17 = local_148;
                        puVar17[2] = puVar17 + 4;
                        *(undefined4 *)(puVar17 + 1) = (undefined4)uStack_140;
                        if (pcStack_138 == local_128) {
                          pcVar30 = local_128;
                          pcVar35 = (char *)(puVar17 + 4);
                          for (uVar24 = (ulonglong)((int)uStack_130 + 1); uVar24 != 0;
                              uVar24 = uVar24 - 1) {
                            *pcVar35 = *pcVar30;
                            pcVar30 = pcVar30 + 1;
                            pcVar35 = pcVar35 + 1;
                          }
                        }
                        else {
                          puVar17[2] = pcStack_138;
                          puVar17[4] = local_128._0_8_;
                        }
                        puVar17[3] = uStack_130;
                        puVar17 = puVar15;
                        if (uVar4 != uVar13) {
                          puVar23 = (undefined8 *)(uVar13 + 0x20);
                          puVar21 = (undefined8 *)uVar13;
                          puVar26 = puVar15;
                          do {
                            *puVar26 = *puVar21;
                            *(undefined4 *)(puVar26 + 1) = *(undefined4 *)(puVar21 + 1);
                            puVar26[2] = puVar26 + 4;
                            if ((undefined8 *)puVar21[2] == puVar23) {
                              puVar17 = puVar23;
                              puVar34 = puVar26 + 4;
                              for (uVar24 = (ulonglong)((int)puVar21[3] + 1); uVar24 != 0;
                                  uVar24 = uVar24 - 1) {
                                *(undefined1 *)puVar34 = *(undefined1 *)puVar17;
                                puVar17 = (undefined8 *)((longlong)puVar17 + 1);
                                puVar34 = (undefined8 *)((longlong)puVar34 + 1);
                              }
                            }
                            else {
                              uVar5 = puVar21[4];
                              puVar26[2] = (undefined8 *)puVar21[2];
                              puVar26[4] = uVar5;
                            }
                            puVar34 = puVar21 + 3;
                            puVar21 = puVar21 + 6;
                            puVar17 = puVar26 + 6;
                            puVar23 = puVar23 + 6;
                            puVar26[3] = *puVar34;
                            puVar26 = puVar17;
                          } while ((undefined8 *)uVar4 != puVar21);
                        }
                        if ((undefined8 *)uVar13 != (undefined8 *)0x0) {
                          free((void *)uVar13);
                        }
                        auStack_b8._8_8_ = puVar17 + 6;
                        auStack_b8._0_8_ = puVar15;
                        local_a8 = puVar15 + uVar20 * 6;
                      }
                      else {
                        *(char **)(auStack_b8._8_8_ + 0x10) = (char *)(auStack_b8._8_8_ + 0x20);
                        *(undefined1 (*) [8])auStack_b8._8_8_ = local_148;
                        *(undefined4 *)(auStack_b8._8_8_ + 8) = (undefined4)uStack_140;
                        if (pcStack_138 == local_128) {
                          pcVar30 = local_128;
                          pcVar35 = (char *)(auStack_b8._8_8_ + 0x20);
                          for (uVar20 = (ulonglong)((int)uStack_130 + 1); uVar20 != 0;
                              uVar20 = uVar20 - 1) {
                            *pcVar35 = *pcVar30;
                            pcVar30 = pcVar30 + 1;
                            pcVar35 = pcVar35 + 1;
                          }
                        }
                        else {
                          *(char **)(auStack_b8._8_8_ + 0x10) = pcStack_138;
                          *(undefined8 *)(auStack_b8._8_8_ + 0x20) = local_128._0_8_;
                        }
                        *(longlong *)(auStack_b8._8_8_ + 0x18) = uStack_130;
                        auStack_b8._8_8_ = (undefined8 *)(auStack_b8._8_8_ + 0x30);
                      }
                    }
                  }
                  free(_Memory);
                }
                if (plStack_160 != (longlong *)0x0) {
                  (**(code **)(*plStack_160 + 0xb8))(plStack_160,lVar19);
                }
              }
            }
            auVar38 = auVar39._0_16_;
            if (((longlong *)local_178._8_8_ == (longlong *)0x0) || (local_178._0_8_ == 0)) {
              local_1e0 = local_a8;
              puVar17 = (undefined8 *)auStack_b8._0_8_;
              puVar15 = (undefined8 *)auStack_b8._8_8_;
            }
            else {
              (**(code **)(*(longlong *)local_178._8_8_ + 0xb8))();
              auVar38 = auVar39._0_16_;
              local_1e0 = local_a8;
              puVar17 = (undefined8 *)auStack_b8._0_8_;
              puVar15 = (undefined8 *)auStack_b8._8_8_;
            }
          }
        }
        local_98 = auVar38;
        local_78._0_8_ = puVar17;
        local_78._8_8_ = puVar15;
      }
      else {
        uVar16 = (ulonglong)(uVar2 & 1);
        if (((uVar2 & 1) != 0) && ((byte)(cVar11 - 6U) < 4)) {
          uVar16 = (ulonglong)*(uint *)(&DAT_26d0907b0 + (ulonglong)(byte)(cVar11 - 6U) * 4);
        }
        if ((ulonglong)(*(longlong *)(param_1 + 0x178) - *(longlong *)(param_1 + 0x170) >> 5) <
            (ulonglong)((uint)*(byte *)(param_1 + 0x189) + (int)uVar16)) {
LAB_26d023f0c:
          auStack_b8 = auVar10;
          FUN_26d062dc0(auStack_b8);
          goto LAB_26d023f1c;
        }
        if (*(byte *)(param_1 + 0x189) == 0) {
          puVar17 = (undefined8 *)0x0;
          local_1e0 = (undefined8 *)0x0;
        }
        else {
          lVar25 = uVar16 << 5;
          lVar14 = (longlong)(int)(uint)local_118;
          lVar31 = 0;
          puVar17 = (undefined8 *)0x0;
          local_1e0 = (undefined8 *)0x0;
          lVar37 = (longlong)local_118._4_4_;
          do {
            auVar10 = auStack_b8;
            local_148._4_4_ = iVar8;
            if (cVar11 == '\t') {
              if ((uVar2 & 1) == 0) {
LAB_26d023f40:
                if (0xffffffff < lVar37 + 0x80000000U) goto LAB_26d023f0c;
                local_148._4_4_ = (int)lVar37;
                local_148._0_4_ = uVar12;
              }
              else {
                if (0xffffffff < (ulonglong)(lVar14 + 0x80000000 + lVar31)) goto LAB_26d023f0c;
                local_148._0_4_ = uVar12 + (int)lVar31;
              }
            }
            else {
              if ((uVar2 & 1) != 0) goto LAB_26d023f40;
              if (0xffffffff < (ulonglong)((lVar14 + 0x80000000) - lVar31)) goto LAB_26d023f0c;
              local_148._0_4_ = uVar12 - (int)lVar31;
            }
            uStack_130 = 0;
            uStack_140._0_4_ = uVar9;
            uStack_140._4_4_ = 0;
            puVar15 = (undefined8 *)(*(longlong *)(param_1 + 0x170) + lVar25);
            local_128 = (undefined1  [16])0x0;
            auVar39 = ZEXT1664(auVar39._0_16_);
            pcStack_138 = local_128;
            FUN_26d065a60(&pcStack_138,*puVar15,puVar15[1]);
            uVar13 = auStack_b8._0_8_;
            if (puVar17 == local_1e0) {
              lVar36 = (longlong)puVar17 - auStack_b8._0_8_;
              if ((lVar36 >> 4) * -0x5555555555555555 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
                FUN_26d07e5d0("vector::_M_realloc_append",0x2aaaaaaaaaaaaaa,auStack_b8._0_8_,lVar36,
                              lVar19);
              }
              uVar16 = (lVar36 >> 4) * 0x5555555555555556;
              if (uVar16 == 0) {
                uVar16 = 1;
              }
              if (0x2aaaaaaaaaaaaaa < uVar16) {
                uVar16 = 0x2aaaaaaaaaaaaaa;
              }
              local_1e0 = (undefined8 *)FUN_26d073360(uVar16 * 0x30);
              puVar15 = (undefined8 *)((longlong)local_1e0 + lVar36);
              *puVar15 = local_148;
              *(undefined4 *)(puVar15 + 1) = (undefined4)uStack_140;
              FUN_26d066fd0(puVar15 + 2,&pcStack_138);
              puVar15 = local_1e0;
              if (puVar17 != (undefined8 *)uVar13) {
                puVar23 = (undefined8 *)(uVar13 + 0x20);
                puVar21 = local_1e0;
                puVar26 = (undefined8 *)uVar13;
                do {
                  puVar15 = puVar21 + 4;
                  *puVar21 = *puVar26;
                  uVar3 = *(undefined4 *)(puVar26 + 1);
                  puVar21[2] = puVar15;
                  *(undefined4 *)(puVar21 + 1) = uVar3;
                  if ((undefined8 *)puVar26[2] == puVar23) {
                    uVar20 = puVar26[3] + 1;
                    uVar22 = (uint)uVar20;
                    if (uVar22 < 0x10) {
                      if (uVar22 < 8) {
                        if (uVar22 < 4) {
                          if (uVar22 < 2) {
                            *(undefined1 *)puVar15 = *(undefined1 *)puVar23;
                          }
                          else {
                            uVar1 = *(undefined2 *)((longlong)puVar23 + ((uVar20 & 0xffffffff) - 2))
                            ;
                            *(undefined2 *)puVar15 = *(undefined2 *)puVar23;
                            *(undefined2 *)((longlong)puVar21 + (uVar20 & 0xffffffff) + 0x1e) =
                                 uVar1;
                          }
                        }
                        else {
                          uVar3 = *(undefined4 *)((longlong)puVar23 + ((uVar20 & 0xffffffff) - 4));
                          *(undefined4 *)puVar15 = *(undefined4 *)puVar23;
                          *(undefined4 *)((longlong)puVar21 + (uVar20 & 0xffffffff) + 0x1c) = uVar3;
                        }
                      }
                      else {
                        uVar4 = *(undefined8 *)((longlong)puVar23 + ((uVar20 & 0xffffffff) - 8));
                        *puVar15 = *puVar23;
                        *(undefined8 *)((longlong)puVar21 + (uVar20 & 0xffffffff) + 0x18) = uVar4;
                      }
                    }
                    else {
                      uVar4 = puVar23[1];
                      puVar34 = (undefined8 *)((longlong)puVar23 + ((uVar20 & 0xffffffff) - 0x10));
                      uVar5 = *puVar34;
                      uVar6 = puVar34[1];
                      *puVar15 = *puVar23;
                      puVar21[5] = uVar4;
                      puVar15 = (undefined8 *)((longlong)puVar21 + (uVar20 & 0xffffffff) + 0x10);
                      *puVar15 = uVar5;
                      puVar15[1] = uVar6;
                    }
                  }
                  else {
                    puVar21[2] = (undefined8 *)puVar26[2];
                    puVar21[4] = puVar26[4];
                  }
                  puVar15 = puVar26 + 3;
                  puVar26 = puVar26 + 6;
                  puVar23 = puVar23 + 6;
                  puVar21[3] = *puVar15;
                  puVar15 = puVar21 + 6;
                  puVar21 = puVar21 + 6;
                } while (puVar17 != puVar26);
              }
              puVar17 = puVar15 + 6;
              if ((undefined8 *)uVar13 != (undefined8 *)0x0) {
                free((void *)uVar13);
              }
              auStack_b8._8_8_ = puVar17;
              auStack_b8._0_8_ = local_1e0;
              local_1e0 = local_1e0 + uVar16 * 6;
              local_a8 = local_1e0;
              if (pcStack_138 != local_128) {
                free(pcStack_138);
              }
            }
            else {
              *puVar17 = local_148;
              *(undefined4 *)(puVar17 + 1) = (undefined4)uStack_140;
              pcVar30 = (char *)(puVar17 + 4);
              puVar17[2] = pcVar30;
              if (pcStack_138 == local_128) {
                uVar16 = uStack_130 + 1;
                uVar22 = (uint)uVar16;
                if (uVar22 < 0x10) {
                  if (uVar22 < 8) {
                    if (uVar22 < 4) {
                      if (uVar22 < 2) {
                        *pcVar30 = local_128[0];
                      }
                      else {
                        uVar1 = *(undefined2 *)(local_128 + ((uVar16 & 0xffffffff) - 2));
                        *(undefined2 *)pcVar30 = local_128._0_2_;
                        *(undefined2 *)((longlong)puVar17 + (uVar16 & 0xffffffff) + 0x1e) = uVar1;
                      }
                    }
                    else {
                      uVar3 = *(undefined4 *)(local_128 + ((uVar16 & 0xffffffff) - 4));
                      *(undefined4 *)pcVar30 = local_128._0_4_;
                      *(undefined4 *)((longlong)puVar17 + (uVar16 & 0xffffffff) + 0x1c) = uVar3;
                    }
                  }
                  else {
                    uVar13 = *(undefined8 *)(local_128 + ((uVar16 & 0xffffffff) - 8));
                    *(undefined8 *)pcVar30 = local_128._0_8_;
                    *(undefined8 *)((longlong)puVar17 + (uVar16 & 0xffffffff) + 0x18) = uVar13;
                  }
                }
                else {
                  uVar16 = uVar16 & 0xffffffff;
                  uVar13 = *(undefined8 *)((longlong)&pcStack_138 + uVar16);
                  uVar4 = *(undefined8 *)(local_128 + (uVar16 - 8));
                  *(undefined8 *)pcVar30 = local_128._0_8_;
                  puVar17[5] = local_128._8_8_;
                  puVar15 = (undefined8 *)((longlong)puVar17 + uVar16 + 0x10);
                  *puVar15 = uVar13;
                  puVar15[1] = uVar4;
                }
              }
              else {
                puVar17[2] = pcStack_138;
                puVar17[4] = local_128._0_8_;
              }
              puVar17[3] = uStack_130;
              puVar17 = puVar17 + 6;
              auStack_b8._8_8_ = puVar17;
            }
            auVar38 = auVar39._0_16_;
            lVar31 = lVar31 + 1;
            lVar25 = lVar25 + 0x20;
            lVar37 = lVar37 + -1;
          } while ((int)lVar31 < (int)(uint)*(byte *)(param_1 + 0x189));
        }
        local_78._0_8_ = auStack_b8._0_8_;
        local_98 = auVar38;
        local_78._8_8_ = puVar17;
      }
      uStack_88 = CONCAT71(uStack_88._1_7_,(byte)uVar2) & 0xffffffffffffff01;
      lStack_80 = lVar7;
      auStack_b8 = (undefined1  [16])0x0;
      local_a8 = (undefined8 *)0x0;
      uStack_60 = CONCAT71(uStack_60._1_7_,1);
      puStack_68 = local_1e0;
      FUN_26d062dc0(auStack_b8);
      puVar17 = puStack_68;
      if (*(char *)(param_1 + 0x1d0) == '\0') {
        *(undefined1 *)(param_1 + 0x1d0) = 1;
        *(undefined1 *)(param_1 + 0x1a8) = (undefined1)uStack_88;
        *(undefined8 *)(param_1 + 0x198) = local_98._0_8_;
        *(undefined8 *)(param_1 + 0x1a0) = local_98._8_8_;
        *(longlong *)(param_1 + 0x1b0) = lStack_80;
        puStack_68 = (undefined8 *)0x0;
        *(undefined8 **)(param_1 + 0x1c8) = puVar17;
        *(undefined8 *)(param_1 + 0x1b8) = local_78._0_8_;
        *(undefined8 *)(param_1 + 0x1c0) = local_78._8_8_;
        local_78 = (undefined1  [16])0x0;
      }
      else {
        pvVar27 = *(void **)(param_1 + 0x1c0);
        pvVar28 = *(void **)(param_1 + 0x1b8);
        *(undefined1 *)(param_1 + 0x1a8) = (undefined1)uStack_88;
        *(undefined8 *)(param_1 + 0x198) = local_98._0_8_;
        *(undefined8 *)(param_1 + 0x1a0) = local_98._8_8_;
        *(longlong *)(param_1 + 0x1b0) = lStack_80;
        *(undefined8 *)(param_1 + 0x1b8) = local_78._0_8_;
        *(undefined8 *)(param_1 + 0x1c0) = local_78._8_8_;
        *(undefined8 **)(param_1 + 0x1c8) = puStack_68;
        puStack_68 = (undefined8 *)0x0;
        local_78 = (undefined1  [16])0x0;
        for (pvVar29 = pvVar28; pvVar27 != pvVar29; pvVar29 = (void *)((longlong)pvVar29 + 0x30)) {
          if (*(void **)((longlong)pvVar29 + 0x10) != (void *)((longlong)pvVar29 + 0x20)) {
            free(*(void **)((longlong)pvVar29 + 0x10));
          }
        }
        if (pvVar28 != (void *)0x0) {
          free(pvVar28);
          uVar13 = FUN_26cff2e70(param_2);
          goto LAB_26d024620;
        }
      }
      uVar13 = FUN_26cff2e70(param_2);
LAB_26d024620:
      FUN_26d021520(param_1,uVar13);
      uVar4 = local_78._8_8_;
      uVar13 = local_78._0_8_;
      for (pvVar27 = (void *)local_78._0_8_; (void *)uVar4 != pvVar27;
          pvVar27 = (void *)((longlong)pvVar27 + 0x30)) {
        if (*(void **)((longlong)pvVar27 + 0x10) != (void *)((longlong)pvVar27 + 0x20)) {
          free(*(void **)((longlong)pvVar27 + 0x10));
        }
      }
      if ((void *)uVar13 == (void *)0x0) {
        return;
      }
      free((void *)uVar13);
      return;
    }
LAB_26d023f1c:
    if (*(char *)(param_1 + 0x1d0) == '\0') goto LAB_26d023bd1;
    pvVar27 = *(void **)(param_1 + 0x1c0);
    pvVar28 = *(void **)(param_1 + 0x1b8);
  }
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  if (pvVar27 != pvVar28) {
    do {
      if (*(void **)((longlong)pvVar28 + 0x10) != (void *)((longlong)pvVar28 + 0x20)) {
        free(*(void **)((longlong)pvVar28 + 0x10));
      }
      pvVar28 = (void *)((longlong)pvVar28 + 0x30);
    } while (pvVar27 != pvVar28);
    pvVar28 = *(void **)(param_1 + 0x1b8);
  }
  if (pvVar28 != (void *)0x0) {
    free(pvVar28);
  }
LAB_26d023bd1:
  uVar13 = FUN_26cff2e70(param_2);
  FUN_26d021520(param_1,uVar13);
  return;
}


/* Address: 26d024d70; Name: FUN_26d024d70; Status: ok */

char FUN_26d024d70(longlong param_1)

{
  size_t _Size;
  longlong lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined1 *_Src;
  void *_Memory;
  void *pvVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined8 *_Dst;
  longlong lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined1 auVar15 [8];
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_228;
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
  undefined1 auStack_78 [8];
  undefined8 *puStack_70;
  undefined1 local_68 [16];
  
  cVar10 = DAT_26d1674a0;
  if (*(char *)(param_1 + 400) == '\0') {
    return '\0';
  }
  if (*(char *)(param_1 + 0x1d0) == '\0') {
    return '\0';
  }
  if (*(char *)(param_1 + 0x40e) == '\0') {
    if (*(char *)(param_1 + 1000) != '\0') {
      return '\0';
    }
    if (DAT_26d1674a0 == '\0') {
      return '\0';
    }
    if (*(longlong *)(param_1 + 0x3f0) == DAT_26d167468) {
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
      _auStack_78 = ZEXT816(0);
      local_68 = (undefined1  [16])0x0;
      FUN_26d02fbd0(&local_228,param_1);
      uVar2 = *(undefined1 *)(param_1 + 0x1a8);
      uVar17 = *(undefined8 *)(param_1 + 0x198);
      uVar18 = *(undefined8 *)(param_1 + 0x1a0);
      puVar16 = *(undefined8 **)(param_1 + 0x1b8);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = local_68._8_8_;
      local_68 = auVar8 << 0x40;
      local_88 = CONCAT71(local_88._1_7_,uVar2);
      uVar4 = *(undefined8 *)(param_1 + 0x1b0);
      puVar5 = *(undefined8 **)(param_1 + 0x1c0);
      _auStack_78 = (undefined1  [16])0x0;
      lVar12 = *(longlong *)(param_1 + 0x1c0) - (longlong)puVar16;
      uStack_98 = uVar17;
      uStack_90 = uVar18;
      uStack_80 = uVar4;
      if (lVar12 == 0) {
        lVar12 = 0;
        puVar11 = (undefined8 *)0x0;
      }
      else {
        puVar11 = (undefined8 *)FUN_26d073360(lVar12);
        lVar12 = (longlong)puVar11 + lVar12;
      }
      puStack_70 = puVar11;
      auStack_78 = (undefined1  [8])puVar11;
      local_68._0_8_ = lVar12;
      puVar13 = puVar11;
      auVar15 = (undefined1  [8])puVar11;
      lVar1 = lVar12;
      uVar9 = DAT_26d167458;
      do {
        DAT_26d167458 = uVar9;
        if (puVar5 == puVar16) {
          auStack_78 = auVar15;
          puStack_70 = puVar13;
          local_68._0_8_ = lVar1;
          local_68._8_8_ = uVar9;
          if (*(char *)(param_1 + 1000) == '\0') {
            FUN_26d02ee80(param_1 + 0x218,&local_228);
            *(undefined1 *)(param_1 + 0x3b8) = uVar2;
            *(undefined8 **)(param_1 + 0x3c8) = puVar11;
            *(undefined8 *)(param_1 + 0x3c0) = uVar4;
            *(undefined8 **)(param_1 + 0x3d0) = puVar13;
            *(longlong *)(param_1 + 0x3d8) = lVar12;
            *(undefined8 *)(param_1 + 0x3e0) = uVar9;
            *(undefined1 *)(param_1 + 1000) = 1;
            *(undefined8 *)(param_1 + 0x3a8) = uVar17;
            *(undefined8 *)(param_1 + 0x3b0) = uVar18;
          }
          else {
            FUN_26d030760(param_1 + 0x218,&local_228);
            uVar4 = local_68._0_8_;
            _Memory = *(void **)(param_1 + 0x3c8);
            pvVar7 = *(void **)(param_1 + 0x3d0);
            *(undefined1 *)(param_1 + 0x3b8) = (undefined1)local_88;
            *(undefined8 *)(param_1 + 0x3a8) = uStack_98;
            *(undefined8 *)(param_1 + 0x3b0) = uStack_90;
            *(undefined8 *)(param_1 + 0x3c0) = uStack_80;
            local_68._0_8_ = 0;
            *(undefined1 (*) [8])(param_1 + 0x3c8) = auStack_78;
            *(undefined8 **)(param_1 + 0x3d0) = puStack_70;
            *(undefined8 *)(param_1 + 0x3d8) = uVar4;
            auStack_78 = (undefined1  [8])0x0;
            puStack_70 = (undefined8 *)0x0;
            for (pvVar14 = _Memory; pvVar14 != pvVar7; pvVar14 = (void *)((longlong)pvVar14 + 0x30))
            {
              if (*(void **)((longlong)pvVar14 + 0x10) != (void *)((longlong)pvVar14 + 0x20)) {
                free(*(void **)((longlong)pvVar14 + 0x10));
              }
            }
            if (_Memory != (void *)0x0) {
              free(_Memory);
            }
            puVar16 = puStack_70;
            *(undefined8 *)(param_1 + 0x3e0) = local_68._8_8_;
            for (auVar15 = auStack_78; (undefined1  [8])puVar16 != auVar15;
                auVar15 = (undefined1  [8])((longlong)auVar15 + 0x30)) {
              if (*(undefined8 **)((longlong)auVar15 + 0x10) !=
                  (undefined8 *)((longlong)auVar15 + 0x20)) {
                free(*(undefined8 **)((longlong)auVar15 + 0x10));
              }
            }
            if (auStack_78 != (undefined1  [8])0x0) {
              free((void *)auStack_78);
            }
          }
          FUN_26d030580(&local_228);
          *(longlong *)(param_1 + 0x3f8) = *(longlong *)(param_1 + 0x3f8) + 1;
          lVar12 = *(longlong *)(param_1 + 0x3f8);
          *(undefined8 *)(param_1 + 0x410) = 1;
          if (lVar12 == 0) {
            lVar12 = 1;
          }
          *(longlong *)(param_1 + 0x3f8) = lVar12;
          return cVar10;
        }
        uVar6 = puVar16[3];
        _Dst = puVar13 + 4;
        *puVar13 = *puVar16;
        uVar3 = *(undefined4 *)(puVar16 + 1);
        _Size = uVar6 + 1;
        puVar13[2] = _Dst;
        _Src = (undefined1 *)puVar16[2];
        *(undefined4 *)(puVar13 + 1) = uVar3;
        if (uVar6 < 0x10) {
          if (uVar6 != 0) goto LAB_26d024ff4;
          *(undefined1 *)(puVar13 + 4) = *_Src;
        }
        else {
          lVar1 = ((((uint)(uVar6 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar6 + 0x10) >> 0x3f)) -
                  (int)_Size) + _Size;
          _Dst = (undefined8 *)FUN_26d073360(lVar1);
          puVar13[2] = _Dst;
          puVar13[4] = lVar1 + -1;
LAB_26d024ff4:
          memcpy(_Dst,_Src,_Size);
        }
        puVar16 = puVar16 + 6;
        puVar13[3] = uVar6;
        puVar13 = puVar13 + 6;
        auVar15 = auStack_78;
        lVar1 = local_68._0_8_;
        uVar9 = DAT_26d167458;
      } while( true );
    }
  }
  return '\0';
}


/* Address: 26d025280; Name: FUN_26d025280; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d025280(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  size_t _Size;
  void *_Buf2;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar15;
  undefined8 local_a8;
  char *local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [8];
  char local_50;
  
  plVar8 = (longlong *)FUN_26cff2e70(param_2);
  if (*(char *)(param_1 + 0x40e) == '\0') {
    if (*(char *)(param_1 + 1000) == '\0') {
      if (*(char *)(param_1 + 0x40f) != '\x01') {
        return;
      }
      goto LAB_26d0252cf;
    }
    if (plVar8 != (longlong *)0x0) goto LAB_26d0252d8;
  }
  else {
LAB_26d0252cf:
    if (plVar8 == (longlong *)0x0) {
      return;
    }
LAB_26d0252d8:
    if ((DAT_26d1675a0 != '\0') ||
       (cVar5 = FUN_26d014560(plVar8,&DAT_26d1675a0,&DAT_26d1675a0,&DAT_26d09c5a0), cVar5 != '\0'))
    {
      if (DAT_26d1673b0 == '\0') {
        FUN_26d0191e0(local_68,plVar8,&DAT_26d167600,"Build action rearm");
        if ((local_50 == '\0') || (local_68[0] != '\x01')) goto LAB_26d025469;
        DAT_26d1673b0 = '\x01';
      }
      if (*(char *)(param_1 + 1000) == '\0') goto LAB_26d025550;
      if (*(char *)(param_1 + 0x40e) == '\0') {
        cVar5 = FUN_26cff35e0(param_2);
        if (cVar5 == '\0') {
          uVar12 = 0xb;
          goto LAB_26d02541e;
        }
        cVar5 = FUN_26d025d80(param_1,param_2);
        if ((cVar5 != '\0') && (DAT_26d167450 != (longlong *)0x0)) {
          lVar9 = DAT_26d167450[1];
          lVar13 = *DAT_26d167450;
          if (lVar13 != lVar9) {
            _Size = *(size_t *)(param_1 + 0x250);
            _Buf2 = *(void **)(param_1 + 0x248);
            do {
              if ((_Size == *(size_t *)(lVar13 + 0x38)) &&
                 ((_Size == 0 || (iVar7 = memcmp(*(void **)(lVar13 + 0x30),_Buf2,_Size), iVar7 == 0)
                  ))) {
                if ((lVar9 != lVar13) &&
                   ((*(longlong *)(param_1 + 0x3c0) == DAT_26d167468 &&
                    (*(longlong *)(param_1 + 0x3e0) == DAT_26d167458)))) {
                  lVar9 = *(longlong *)(lVar13 + 0x178);
                  lVar11 = *(longlong *)(lVar13 + 0x170);
                  if (lVar9 - lVar11 ==
                      *(longlong *)(param_1 + 0x390) - *(longlong *)(param_1 + 0x388))
                  goto joined_r0x00026d025740;
                }
                break;
              }
              lVar13 = lVar13 + 400;
            } while (lVar9 != lVar13);
          }
        }
        goto LAB_26d025540;
      }
      if (*(char *)(param_1 + 0x40f) == '\0') goto LAB_26d025319;
      goto LAB_26d025570;
    }
LAB_26d025469:
    if (*(char *)(param_1 + 1000) == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x40e) != '\0') {
      return;
    }
  }
  uVar12 = 7;
LAB_26d02541e:
  FUN_26d021280(param_1,uVar12);
  return;
joined_r0x00026d025740:
  if (lVar11 == lVar9) goto LAB_26d025776;
  cVar5 = FUN_26d06ba60();
  if (cVar5 == '\0') goto LAB_26d025540;
  lVar11 = lVar11 + 0x20;
  goto joined_r0x00026d025740;
LAB_26d025776:
  cVar5 = FUN_26d05d240(param_1,lVar13);
  if (cVar5 == '\0') {
LAB_26d025540:
    FUN_26d021280(param_1,0xb);
  }
  else {
    if (DAT_26d1675a3 == '\0') {
      lVar9 = *plVar8;
      uVar12 = 0;
    }
    else {
      lVar9 = *plVar8;
      uVar12 = *(undefined8 *)PTR_DAT_26d083420;
    }
    lVar9 = (**(code **)(lVar9 + 0x560))
                      (plVar8,*(longlong *)(param_1 + 0x390) - *(longlong *)(param_1 + 0x388) >> 5 &
                              0xffffffff,uVar12,0);
    local_a0 = *(char **)(param_1 + 0x228);
    local_a8 = *(undefined8 *)(param_1 + 0x230);
    local_78 = (undefined1  [16])0x0;
    FUN_26d019ef0(local_78,plVar8,&local_a8,"Build action label");
    local_a8 = *(undefined8 *)(param_1 + 0x290);
    local_a0 = *(char **)(param_1 + 0x288);
    local_88 = (undefined1  [16])0x0;
    FUN_26d019ef0(local_88,plVar8,&local_a8,"Build action definition");
    local_98 = (undefined1  [16])0x0;
    cVar5 = FUN_26d06ba00(param_1 + 0x2e8,&DAT_26d1408ee);
    if (cVar5 == '\0') {
      FUN_26d0671c0(local_68,&DAT_26d140ad0);
    }
    else {
      local_68._0_8_ = local_58;
      FUN_26d065a60(local_68,*(undefined8 *)(param_1 + 0x308),*(undefined8 *)(param_1 + 0x310));
    }
    local_a8 = local_68._8_8_;
    local_a0 = (char *)local_68._0_8_;
    FUN_26d019ef0(local_98,plVar8,&local_a8,"Build action source mod");
    if ((undefined1 *)local_68._0_8_ != local_58) {
      free((void *)local_68._0_8_);
    }
    if ((((lVar9 != 0) && (local_78._0_8_ != 0)) && (local_88._0_8_ != 0)) &&
       ((local_98._0_8_ != 0 &&
        (cVar5 = FUN_26d019d70(plVar8,"Build action variants"), cVar5 == '\0')))) {
      uVar14 = 0;
      do {
        uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
        if ((ulonglong)(*(longlong *)(param_1 + 0x390) - *(longlong *)(param_1 + 0x388) >> 5) <=
            uVar14) {
          uVar12 = local_98._0_8_;
          uVar3 = local_88._0_8_;
          uVar4 = local_78._0_8_;
          bVar1 = *(byte *)(param_1 + 0x3a0);
          local_a8 = 0x13;
          local_a0 = "Build action submit";
          cVar5 = FUN_26d019dc0(plVar8,&local_a8);
          if ((cVar5 == '\0') && (DAT_26d1675b8 != 0)) {
            cVar5 = FUN_26d058570(plVar8,DAT_26d1675b0,DAT_26d1675b8,
                                  *(undefined8 *)(param_1 + 0x3e0),CONCAT44(uVar15,(uint)bVar1),
                                  uVar4,uVar3,uVar12,lVar9,*(undefined4 *)(param_1 + 0x3a8),
                                  *(undefined4 *)(param_1 + 0x3ac),*(undefined4 *)(param_1 + 0x3b0),
                                  *(undefined4 *)(param_1 + 0x3b4));
            local_a8 = 0x13;
            local_a0 = "Build action submit";
            cVar6 = FUN_26d019e40(plVar8,&local_a8);
            if ((cVar6 == '\0') && (cVar5 != '\0')) {
              *(undefined1 *)(param_1 + 0x40e) = 1;
              *(undefined4 *)(param_1 + 0x410) = 1;
              goto LAB_26d025b6c;
            }
          }
          break;
        }
        local_68 = (undefined1  [16])0x0;
        puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x388) + uVar14 * 0x20);
        local_a8 = puVar10[1];
        local_a0 = (char *)*puVar10;
        FUN_26d019ef0(local_68,plVar8,&local_a8,"Build action variant");
        if (local_68._0_8_ == 0) break;
        (**(code **)(*plVar8 + 0x570))(plVar8,lVar9,uVar14 & 0xffffffff);
        cVar5 = FUN_26d019d70(plVar8,"Build action variant array");
        if (((longlong *)local_68._8_8_ != (longlong *)0x0) && (local_68._0_8_ != 0)) {
          (**(code **)(*(longlong *)local_68._8_8_ + 0xb8))();
        }
        uVar14 = uVar14 + 1;
      } while (cVar5 == '\0');
    }
    *(undefined1 *)(param_1 + 0x40e) = 0;
    FUN_26d021280(param_1,7);
LAB_26d025b6c:
    if (((longlong *)local_98._8_8_ != (longlong *)0x0) && (local_98._0_8_ != 0)) {
      (**(code **)(*(longlong *)local_98._8_8_ + 0xb8))();
    }
    if (((longlong *)local_88._8_8_ != (longlong *)0x0) && (local_88._0_8_ != 0)) {
      (**(code **)(*(longlong *)local_88._8_8_ + 0xb8))();
    }
    if (((longlong *)local_78._8_8_ != (longlong *)0x0) && (local_78._0_8_ != 0)) {
      (**(code **)(*(longlong *)local_78._8_8_ + 0xb8))();
    }
    if (lVar9 != 0) {
      (**(code **)(*plVar8 + 0xb8))(plVar8,lVar9);
    }
  }
LAB_26d025550:
  if (*(char *)(param_1 + 0x40f) != '\0') {
LAB_26d025570:
    local_a8 = 0x13;
    local_a0 = "Build action cancel";
    cVar5 = FUN_26d019dc0(plVar8,&local_a8);
    if ((cVar5 == '\0') && (DAT_26d1675d8 != 0)) {
      FUN_26d058570(plVar8,DAT_26d1675d0);
      local_a8 = 0x13;
      local_a0 = "Build action cancel";
      cVar5 = FUN_26d019e40(plVar8,&local_a8);
      if (cVar5 == '\0') {
        *(undefined1 *)(param_1 + 0x40f) = 0;
      }
    }
  }
  if (*(char *)(param_1 + 0x40e) == '\0') {
    return;
  }
LAB_26d025319:
  local_a8 = 0x13;
  local_a0 = "Build action status";
  cVar5 = FUN_26d019dc0(plVar8,&local_a8);
  if ((cVar5 == '\0') && (DAT_26d1675c8 != 0)) {
    lVar9 = FUN_26d058540(plVar8,DAT_26d1675c0);
    local_a8 = 0x13;
    local_a0 = "Build action status";
    cVar5 = FUN_26d019e40(plVar8,&local_a8);
    if (cVar5 == '\0') {
      local_68._8_8_ = plVar8;
      local_68._0_8_ = lVar9;
      local_50 = 1;
      if (lVar9 != 0) {
        iVar7 = (**(code **)(*plVar8 + 0x558))(plVar8,lVar9);
        if (iVar7 == 2) {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = local_78._8_8_;
          local_78 = auVar2 << 0x40;
          (**(code **)(*plVar8 + 0x658))(plVar8,lVar9,0,2,local_78);
          cVar5 = FUN_26d019d70(plVar8,"Build action status read");
          if ((cVar5 == '\0') && ((uint)local_78._0_4_ < 0xe)) {
            *(undefined4 *)(param_1 + 0x410) = local_78._0_4_;
            auVar2 = vpmaxsd_avx(ZEXT416((uint)local_78._4_4_),(undefined1  [16])0x0);
            auVar2 = vpminsd_avx(auVar2,_DAT_26d08c150);
            *(int *)(param_1 + 0x414) = auVar2._0_4_;
            if (4 < (int)local_78._0_4_) {
              FUN_26d021280(param_1);
            }
            (**(code **)(*plVar8 + 0xb8))(plVar8,lVar9);
            return;
          }
        }
        (**(code **)(*plVar8 + 0xb8))(plVar8,lVar9);
      }
    }
    else if (lVar9 != 0) {
      (**(code **)(*plVar8 + 0xb8))(plVar8,lVar9);
    }
  }
  return;
}


/* Address: 26d025d80; Name: FUN_26d025d80; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26d025d80(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  byte bVar10;
  longlong local_20 [2];
  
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
      iVar3 = (**(code **)(*plVar7 + 0x30))(plVar7);
      if (iVar3 == -2) {
        iVar3 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,param_2 + 1);
        *(bool *)(param_2 + 2) = iVar3 == 0;
      }
      if (iVar3 == 0) {
        cVar2 = param_2[1] != 0;
        *(undefined1 *)(param_2 + 3) = 1;
        *(char *)((longlong)param_2 + 0x11) = cVar2;
        goto LAB_26d025d93;
      }
      *(undefined1 *)((longlong)param_2 + 0x11) = 0;
    }
    *(undefined1 *)(param_2 + 3) = 1;
    cVar1 = (char)param_2[6];
LAB_26d025e51:
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    cVar2 = *(char *)((longlong)param_2 + 0x11);
LAB_26d025d93:
    cVar1 = (char)param_2[6];
    if (cVar2 == '\0') goto LAB_26d025e51;
    if (cVar1 == '\0') {
      plVar7 = (longlong *)param_2[1];
      *(undefined1 *)(param_2 + 5) = 0;
      param_2[4] = (longlong)plVar7;
      if (plVar7 == (longlong *)0x0) {
        *(undefined1 *)(param_2 + 6) = 1;
        return 0;
      }
      iVar3 = (**(code **)(*plVar7 + 0x98))(plVar7,0x40);
      *(undefined1 *)(param_2 + 6) = 1;
      bVar10 = iVar3 == 0;
      *(byte *)(param_2 + 5) = bVar10;
      goto LAB_26d025dab;
    }
  }
  bVar10 = *(byte *)(param_2 + 5);
LAB_26d025dab:
  uVar5 = (ulonglong)bVar10;
  if (bVar10 != 0) {
    lVar4 = FUN_26cff2fc0(param_2);
    uVar5 = 0;
    if (lVar4 != 0) {
      uVar6 = FUN_26cff2e70(param_2);
      if (DAT_26d1674a1 == '\0') {
        local_20[0] = FUN_26cf91e60(uVar6);
        FUN_26cf8e830(uVar6,local_20);
        lVar4 = local_20[0];
        bVar10 = DAT_26d1674a0;
        if (local_20[0] < 1) {
          return (ulonglong)DAT_26d1674a0;
        }
        if (DAT_26d167448 != '\0') {
          return (ulonglong)DAT_26d1674a0;
        }
        lVar8 = FUN_26d062470();
        lVar9 = (ulonglong)DAT_26d1674a0 + 5;
        plVar7 = &DAT_26d167420 + lVar9 * 2;
        if (*(char *)(&DAT_26d167428 + lVar9 * 2) == '\0') {
          *plVar7 = lVar8;
          *(undefined1 *)(&DAT_26d167428 + lVar9 * 2) = 1;
        }
        else {
          if (lVar8 - *plVar7 < (longlong)((-(ulonglong)(bVar10 == 1) & 4500000000) + 500000000)) {
            return (ulonglong)DAT_26d1674a0;
          }
          *plVar7 = lVar8;
        }
        if (DAT_26d167448 != -1) {
          FUN_26d068060();
        }
        DAT_26d167438 = lVar4;
        DAT_26d167430 = 0;
        DAT_26d167448 = '\x01';
        DAT_26d167440 = DAT_26d167460;
        _DAT_26d167420 = (undefined1  [16])0x0;
        cVar2 = FUN_26cf919f0(&DAT_26d167420,uVar6,2,local_20[0]);
        if (cVar2 == '\0') {
          if (DAT_26d167448 != -1) {
            FUN_26d068060();
          }
          DAT_26d167448 = '\0';
        }
      }
      return (ulonglong)DAT_26d1674a0;
    }
  }
  return uVar5;
}


/* Address: 26d026050; Name: FUN_26d026050; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_26d026050(longlong param_1,longlong *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 *puVar7;
  void *_Memory;
  byte bVar8;
  longlong local_78 [3];
  byte local_60;
  undefined8 local_58 [3];
  byte local_40;
  
  FUN_26d022ba0();
  if (*(char *)(param_1 + 1000) != '\0') {
    pvVar1 = *(void **)(param_1 + 0x3d0);
    _Memory = *(void **)(param_1 + 0x3c8);
    *(undefined1 *)(param_1 + 1000) = 0;
    if (pvVar1 != _Memory) {
      do {
        if (*(void **)((longlong)_Memory + 0x10) != (void *)((longlong)_Memory + 0x20)) {
          free(*(void **)((longlong)_Memory + 0x10));
        }
        _Memory = (void *)((longlong)_Memory + 0x30);
      } while (pvVar1 != _Memory);
      _Memory = *(void **)(param_1 + 0x3c8);
    }
    if (_Memory != (void *)0x0) {
      free(_Memory);
    }
    FUN_26d030580(param_1 + 0x218);
  }
  if (DAT_26d1675a0 == '\0') {
    if (DAT_26d1674c0 == 0) {
      if (DAT_26d167610 != 0) {
        bVar8 = 1;
        goto joined_r0x00026d0261f6;
      }
      bVar8 = DAT_26d167560;
      if (DAT_26d167560 == 0) {
        bVar8 = 1;
        goto LAB_26d02619d;
      }
    }
    else {
      bVar8 = DAT_26d1674c0;
      if (param_2 != (longlong *)0x0) goto LAB_26d0260f4;
      bVar8 = 0;
      if (DAT_26d167610 == 0) {
        bVar8 = 0;
        goto LAB_26d02619d;
      }
joined_r0x00026d0261f6:
      if (((DAT_26d167c60 == '\0') &&
          (cVar6 = FUN_26d014560(param_2,&DAT_26d167c60,&DAT_26d167c60,&DAT_26d09c2e0),
          cVar6 == '\0')) ||
         ((local_78[0] = DAT_26d167610,
          FUN_26d018c10(local_58,param_2,"Build thumbnails: drain",local_78), local_40 == 0 ||
          (DAT_26d16761a = (char)local_58[0] == '\x01', !(bool)DAT_26d16761a)))) {
        bVar8 = 0;
        puVar5 = DAT_26d167398;
      }
      else {
        if ((param_2 != (longlong *)0x0) && (DAT_26d167610 != 0)) {
          (**(code **)(*param_2 + 0xb0))(param_2);
          DAT_26d167610 = 0;
        }
        puVar3 = DAT_26d167398;
        puVar2 = DAT_26d167390;
        DAT_26d16761a = 0;
        _DAT_26d167618 = 0;
        puVar5 = DAT_26d167398;
        for (puVar7 = DAT_26d167390; puVar7 != puVar3; puVar7 = puVar7 + 4) {
          if ((undefined8 *)*puVar7 != puVar7 + 2) {
            free((undefined8 *)*puVar7);
          }
          puVar5 = puVar2;
        }
      }
      DAT_26d167398 = puVar5;
      if ((DAT_26d167560 == 0) || (DAT_26d167610 != 0)) goto LAB_26d02619d;
    }
    if (param_2 == (longlong *)0x0) {
      bVar8 = 0;
      goto LAB_26d02619d;
    }
  }
  else {
    if (param_2 == (longlong *)0x0) {
      if (DAT_26d167610 == 0) {
        bVar8 = 0;
        if (DAT_26d167560 != 0) {
          bVar8 = 0;
        }
        goto LAB_26d02619d;
      }
      bVar8 = 0;
      goto joined_r0x00026d0261f6;
    }
    FUN_26d019020(local_78,param_2,&DAT_26d1675e0,"Build action stop");
    bVar4 = local_60;
    cVar6 = (char)local_78[0];
    FUN_26d0192f0(local_58,param_2,&DAT_26d1675f0,"Build action drain");
    bVar8 = 0;
    if ((bVar4 & cVar6 != '\0') != 0) {
      bVar8 = (char)local_58[0] != '\0' & local_40;
    }
    if (DAT_26d1674c0 == 0) {
LAB_26d0263b0:
      if (DAT_26d167610 != 0) goto joined_r0x00026d0261f6;
      if (DAT_26d167560 == 0) goto LAB_26d02619d;
    }
    else {
LAB_26d0260f4:
      FUN_26d019020(local_78,param_2,&DAT_26d167520,"Build ghost stop");
      cVar6 = (char)local_78[0];
      FUN_26d0192f0(local_58,param_2,&DAT_26d167530,"Build ghost drain");
      if ((((cVar6 != '\0') && (local_60 != 0)) && ((char)local_58[0] != '\0')) && (local_40 != 0))
      goto LAB_26d0263b0;
      bVar8 = 0;
      if (DAT_26d167610 != 0) goto joined_r0x00026d0261f6;
      bVar8 = 0;
      if (DAT_26d167560 == 0) goto LAB_26d02619d;
      bVar8 = 0;
    }
  }
  FUN_26d0190e0(local_58,param_2,"Build thumbnails: release assets");
  bVar8 = bVar8 & local_40;
LAB_26d02619d:
  local_58[0] = 0;
  DAT_26d1674a1 = 1;
  FUN_26cf8e830(param_2,local_58);
  return DAT_26d167448 == '\0' & bVar8;
}

