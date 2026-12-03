/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cfc7530; Name: FUN_26cfc7530; Status: ok */

undefined8 FUN_26cfc7530(void)

{
  int iVar1;
  longlong unaff_GS_OFFSET;
  
  DAT_26d15ca18 = 0;
  *(undefined8 *)
   (*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x18) = 0;
  if (DAT_26d1618e0 == '\x02') {
    iVar1 = FUN_26ce843c0(DAT_26d1618e8);
    if (iVar1 != 0) {
      DAT_26d15ca18 = 1;
      return 0;
    }
    DAT_26d1618e0 = '\x01';
  }
  if (DAT_26d1618e0 == '\x02') {
    iVar1 = FUN_26ce843c0(DAT_26d1618e8);
    if (iVar1 != 0) {
      return 0;
    }
    DAT_26d1618e0 = '\x01';
  }
  if ((DAT_26d1618e4 == 0) &&
     ((DAT_26d1618e0 == '\0' || (iVar1 = FUN_26ce84480(DAT_26d1618e8), iVar1 == 0)))) {
    DAT_26d1618e8 = 0;
    DAT_26d1618e0 = 0;
    DAT_26d15c338 = 0;
    return 1;
  }
  return 0;
}


/* Address: 26cfc7620; Name: FUN_26cfc7620; Status: ok */

char FUN_26cfc7620(char *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  SIZE_T SVar6;
  char *pcVar7;
  bool bVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 local_88 [48];
  undefined1 local_58 [36];
  byte bStack_34;
  
  local_88._0_8_ = (PVOID)0x0;
  local_88._8_8_ = (PVOID)0x0;
  local_88._16_8_ = 0;
  local_88._24_8_ = 0;
  local_88._32_16_ = (undefined1  [16])0x0;
  SVar6 = VirtualQuery(param_1,(PMEMORY_BASIC_INFORMATION)local_88,0x30);
  uVar2 = local_88._8_8_;
  if (SVar6 != 0x30) {
    return '\0';
  }
  pcVar9 = (char *)0x0;
  bVar8 = false;
  pcVar7 = param_1;
  do {
    while ((((*pcVar7 == 'A' && (pcVar7[1] == -0x80)) && (pcVar7[2] == -7)) &&
           (((((pcVar7[3] == '\x01' && (pcVar7[4] == '\x0f')) &&
              ((pcVar7[5] == -0x6c && ((pcVar7[6] == -0x3e && (pcVar7[7] == -0x18)))))) &&
             (pcVar7[0xc] == -0x48)) &&
            ((((pcVar7[0xd] == '\x01' && (pcVar7[0xe] == '\0')) && (pcVar7[0xf] == '\0')) &&
             (pcVar7[0x10] == '\0'))))))) {
      if (bVar8) {
        return '\0';
      }
      pcVar9 = pcVar7 + (7 - (longlong)param_1);
      pcVar7 = pcVar7 + 1;
      bVar8 = true;
      local_58[8] = 1;
      local_58._0_8_ = pcVar9;
      local_58._9_7_ = 0;
      if (param_1 + 0xb0 == pcVar7) goto LAB_26cfc772c;
    }
    pcVar7 = pcVar7 + 1;
  } while (param_1 + 0xb0 != pcVar7);
LAB_26cfc772c:
  if (!bVar8) {
    return '\0';
  }
  if ((char *)0xc0 < pcVar9 + 5) {
    return '\0';
  }
  if (param_1[(longlong)pcVar9] != -0x18) {
    return '\0';
  }
  pcVar9 = param_1 + (longlong)(pcVar9 + 5) +
           (int)((uint)(byte)(param_1 + 4)[(longlong)pcVar9] << 0x18 |
                (uint)(byte)(param_1 + 2)[(longlong)pcVar9] << 8 |
                (uint)(byte)(param_1 + 3)[(longlong)pcVar9] << 0x10 |
                (uint)(byte)(param_1 + 1)[(longlong)pcVar9]);
  if (pcVar9 == (char *)0x0) {
    return '\0';
  }
  cVar3 = FUN_26ceb3550(pcVar9,0xc0,0);
  if (cVar3 == '\0') {
    return '\0';
  }
  local_58._0_16_ = ZEXT816(0);
  local_58._16_8_ = 0;
  local_58._24_8_ = 0;
  stack0xffffffffffffffc8 = (undefined1  [16])0x0;
  VirtualQuery(pcVar9,(PMEMORY_BASIC_INFORMATION)local_58,0x30);
  if (uVar2 != local_58._8_8_) {
    return '\0';
  }
  if (((bStack_34 - 0x10 & 0xffffffef) != 0) && ((bStack_34 - 0x40 & 0xffffffbf) != 0)) {
    return '\0';
  }
  pcVar7 = pcVar9;
  while ((((*pcVar7 != '\x0f' || (pcVar7[1] != -0x4a)) ||
          ((pcVar7[2] != -0x7f ||
           (((pcVar7[3] != -0x40 || (pcVar7[4] != '\0')) || (pcVar7[5] != '\0')))))) ||
         (pcVar7[6] != '\0'))) {
    pcVar7 = pcVar7 + 1;
    if (pcVar7 == pcVar9 + 0xba) {
      return '\0';
    }
  }
  pcVar7 = pcVar9;
  while (((*pcVar7 != 'H' || (pcVar7[1] != -0x75)) ||
         ((pcVar7[2] != 'C' || (pcVar10 = pcVar9, pcVar7[3] != '\x10'))))) {
    pcVar7 = pcVar7 + 1;
    if (pcVar7 == pcVar9 + 0xbd) {
      return '\0';
    }
  }
  while ((((*pcVar10 != -0x7d || (pcVar10[1] != -0x78)) || (pcVar10[2] != -0x60)) ||
         ((((pcVar10[3] != '\x01' || (pcVar10[4] != '\0')) || (pcVar10[5] != '\0')) ||
          (pcVar10[6] != '\x02'))))) {
    pcVar10 = pcVar10 + 1;
    if (pcVar10 == pcVar9 + 0xba) {
      return '\0';
    }
  }
  if (((DAT_26d1618e0 != '\0') && (DAT_26d15c338 == (PVOID)0x0)) &&
     (cVar4 = FUN_26cf71e70(&DAT_26d1618e0), cVar4 == '\0')) {
    return '\0';
  }
  if (DAT_26d1618e0 != '\0') {
LAB_26cfc798c:
    if (DAT_26d1618e0 != '\x02') {
      if (DAT_26d1618e0 == '\0') {
        return '\0';
      }
      iVar5 = FUN_26ce843d0(DAT_26d1618e8);
      if (iVar5 != 0) {
        return '\0';
      }
      DAT_26d1618e0 = '\x02';
    }
    DAT_26d15ca18 = 1;
    return cVar3;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_58._8_8_;
  local_58._0_16_ = auVar1 << 0x40;
  iVar5 = FUN_26ce84100(pcVar9,FUN_26cee1b80,local_58);
  if (iVar5 == 0) {
    DAT_26d1618e0 = '\x01';
    DAT_26d1618e8 = pcVar9;
    if ((PVOID)local_58._0_8_ != (PVOID)0x0) {
      DAT_26d15c338 = (PVOID)local_58._0_8_;
      goto LAB_26cfc798c;
    }
  }
  FUN_26cf71e70(&DAT_26d1618e0);
  return '\0';
}


/* Address: 26cfc7a00; Name: FUN_26cfc7a00; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cfc7ab2) */

void FUN_26cfc7a00(undefined8 *param_1)

{
  bool bVar1;
  char *pcStack_60;
  undefined8 uStack_58;
  ulonglong local_20;
  
  if (DAT_26d15f391 != '\0') {
    pcStack_60 = (char *)0x0;
    uStack_58 = 0;
    bVar1 = (DAT_26d15f3d8 & 1) != 0;
    if (bVar1) {
      pcStack_60 = "Need to disconnect before changing";
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_58._0_1_ = 1;
    }
    local_20 = (ulonglong)bVar1;
    *param_1 = 1;
    param_1[1] = pcStack_60;
    param_1[2] = uStack_58;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = local_20;
    param_1[10] = 0;
    return;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}


/* Address: 26cfc7ac0; Name: FUN_26cfc7ac0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cfc7b72) */

void FUN_26cfc7ac0(undefined8 *param_1)

{
  bool bVar1;
  char *pcStack_60;
  undefined8 uStack_58;
  ulonglong local_20;
  
  if (DAT_26d15f391 != '\0') {
    pcStack_60 = (char *)0x0;
    uStack_58 = 0;
    bVar1 = (DAT_26d15f3d8 & 4) != 0;
    if (bVar1) {
      pcStack_60 = "Need to disconnect before changing";
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_58._0_1_ = 1;
    }
    local_20 = (ulonglong)bVar1;
    *param_1 = 1;
    param_1[1] = pcStack_60;
    param_1[2] = uStack_58;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = local_20;
    param_1[10] = 0;
    return;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}


/* Address: 26cfc7b80; Name: FUN_26cfc7b80; Status: ok */

char FUN_26cfc7b80(longlong *param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 **local_38;
  code *local_30;
  undefined8 *local_20;
  undefined8 local_18;
  undefined1 local_10;
  
  local_18 = *param_2;
  local_10 = (undefined1)*(undefined4 *)(param_2 + 1);
  if ((char)param_1[3] == '\0') {
    plVar5 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)param_1[3] != '\0') && (*(undefined1 *)(param_1 + 3) = 0, (char)param_1[2] != '\0'))
       && ((longlong *)*param_1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_1 + 0x28))();
    }
    *param_1 = (longlong)plVar5;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    if (plVar5 == (longlong *)0x0) {
      *(undefined1 *)(param_1 + 3) = 1;
      return '\x02';
    }
    iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,param_1 + 1,0x10008);
    if (iVar4 == -2) {
      iVar4 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar4 == 0;
    }
    if (iVar4 != 0) {
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      return '\x02';
    }
    cVar1 = param_1[1] != 0;
    *(undefined1 *)(param_1 + 3) = 1;
    *(char *)((longlong)param_1 + 0x11) = cVar1;
  }
  else {
    cVar1 = *(char *)((longlong)param_1 + 0x11);
  }
  if (cVar1 == '\0') {
    return '\x02';
  }
  cVar1 = FUN_26cff2d40(param_1);
  cVar2 = '\a';
  if (cVar1 != '\0') {
    cVar1 = FUN_26cff2d40(param_1);
    lVar6 = 0;
    if (cVar1 != '\0') {
      lVar6 = param_1[1];
    }
    local_20 = &local_18;
    local_38 = &local_20;
    local_30 = FUN_26d060050;
    uVar3 = FUN_26cf82980(lVar6,10,&local_38);
    cVar2 = '\0';
    if (uVar3 >> 8 == 0) {
      cVar2 = '\x03';
      if ((char)uVar3 != '\x01') {
        cVar2 = ((char)uVar3 != '\x02') + '\x06';
      }
    }
  }
  return cVar2;
}


/* Address: 26cfc7cf0; Name: FUN_26cfc7cf0; Status: ok */

int FUN_26cfc7cf0(longlong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  char cVar11;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar12;
  undefined8 local_f8;
  char *local_f0;
  undefined1 local_e8 [16];
  undefined1 local_d8 [24];
  char local_c0;
  undefined1 local_b8 [24];
  char local_a0;
  longlong *local_98;
  longlong lStack_90;
  longlong *plStack_88;
  longlong lStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  longlong lStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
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
LAB_26cfc7df9:
      *(undefined1 *)(param_1 + 3) = 1;
      return 2;
    }
    iVar6 = (**(code **)(*plVar9 + 0x30))(plVar9,param_1 + 1,0x10008);
    if (iVar6 == -2) {
      iVar6 = (**(code **)(*(longlong *)*param_1 + 0x20))((longlong *)*param_1,param_1 + 1,0);
      *(bool *)(param_1 + 2) = iVar6 == 0;
    }
    if (iVar6 != 0) {
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
      goto LAB_26cfc7df9;
    }
    cVar4 = param_1[1] != 0;
    *(undefined1 *)(param_1 + 3) = 1;
    *(char *)((longlong)param_1 + 0x11) = cVar4;
  }
  else {
    cVar4 = *(char *)((longlong)param_1 + 0x11);
  }
  if (cVar4 == '\0') {
    return 2;
  }
  lVar7 = FUN_26cff2fc0(param_1);
  if (lVar7 == 0) {
    return 2;
  }
  cVar4 = FUN_26cff2d40(param_1);
  if (cVar4 == '\0') {
    return 7;
  }
  local_98 = (longlong *)0x0;
  lStack_90 = 0;
  plStack_88 = (longlong *)0x0;
  lStack_80 = 0;
  local_78 = (undefined1  [16])0x0;
  uVar8 = FUN_26cff2e70(param_1);
  uVar8 = FUN_26cfa9c50(&local_98,uVar8);
  if (local_78[8] == '\0') {
    return (int)CONCAT71((int7)((ulonglong)uVar8 >> 8),(char)local_98 != '\x01') * 4 + 3;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar8 = FUN_26cff2fc0(param_1);
  if ((local_98 != (longlong *)0x0) && (lStack_90 != 0)) {
    uVar12 = 0;
    local_68 = 0;
    lStack_60 = 0;
    plStack_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    if (DAT_26d1614c4 != '\0') {
      uVar12 = **(undefined8 **)PTR_PTR_26d090148;
    }
    local_f8 = 0x2e;
    local_f0 = "ClientCommand argument array allocation failed";
    FUN_26d012b20(&local_68,local_98,6,uVar12,&local_f8);
    if ((char)local_38 != '\0') {
      lVar7 = *(longlong *)PTR_DAT_26d090220;
      if ((lVar7 != 0) || (lVar7 = FUN_26d015c60(local_98), lVar7 != 0)) {
        plVar9 = local_98;
        lVar10 = FUN_26d058540(local_98,DAT_26d1614e8,DAT_26d1614f0,uVar1);
        local_f8 = 0x24;
        local_f0 = "ClientCommand argument boxing failed";
        cVar4 = FUN_26d019e40(local_98,&local_f8);
        if (cVar4 != '\0') {
          if (lVar10 != 0) goto LAB_26cfc7ff0;
          goto LAB_26cfc7fff;
        }
        if (lVar10 == 0) goto LAB_26cfc7fff;
        local_f0 = "ClientCommand argument population failed";
        local_f8 = 0x28;
        FUN_26d0129e0(local_b8,&local_68,0,lVar7,&local_f8);
        if (local_a0 == '\0') {
LAB_26cfc7ff0:
          (**(code **)(*plVar9 + 0xb8))(plVar9,lVar10);
          goto LAB_26cfc7fff;
        }
        local_f8 = 0x28;
        local_f0 = "ClientCommand argument population failed";
        FUN_26d0129e0(local_d8,&local_68,1,lVar10,&local_f8);
        if (local_c0 == '\0') goto LAB_26cfc7ff0;
        (**(code **)(*plVar9 + 0xb8))(plVar9,lVar10);
        lVar7 = *(longlong *)PTR_DAT_26d090228;
        if ((lVar7 == 0) && (lVar7 = FUN_26d015c60(local_98), lVar7 == 0)) {
LAB_26cfc820a:
          if (((char)local_38 == '\0') || (plStack_58 == (longlong *)0x0)) goto LAB_26cfc8050;
          cVar4 = '\x03';
          cVar11 = '\0';
          goto LAB_26cfc801d;
        }
        local_e8 = (undefined1  [16])0x0;
        FUN_26cfaa000(local_e8,local_98,uVar2);
        cVar4 = FUN_26d019d70(local_98,"ClientCommand argument boxing failed");
        if (cVar4 != '\0') goto LAB_26cfc81ed;
        if (local_e8._0_8_ == 0) goto LAB_26cfc820a;
        local_f0 = "ClientCommand argument population failed";
        local_f8 = 0x28;
        FUN_26d0129e0(local_b8,&local_68,2,lVar7,&local_f8);
        if (local_a0 == '\0') {
LAB_26cfc81ed:
          if (((longlong *)local_e8._8_8_ != (longlong *)0x0) && (local_e8._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_e8._8_8_ + 0xb8))();
          }
          goto LAB_26cfc820a;
        }
        local_f0 = "ClientCommand argument population failed";
        local_f8 = 0x28;
        FUN_26d0129e0(local_d8,&local_68,3,local_e8._0_8_,&local_f8);
        if (local_c0 == '\0') goto LAB_26cfc81ed;
        if (((longlong *)local_e8._8_8_ != (longlong *)0x0) && (local_e8._0_8_ != 0)) {
          (**(code **)(*(longlong *)local_e8._8_8_ + 0xb8))();
        }
        lVar7 = *(longlong *)PTR_DAT_26d090230;
        if ((lVar7 == 0) && (lVar7 = FUN_26d015c60(local_98), lVar7 == 0)) goto LAB_26cfc820a;
        local_e8 = (undefined1  [16])0x0;
        FUN_26cfaa000(local_e8,local_98,uVar3);
        cVar4 = FUN_26d019d70(local_98,"ClientCommand argument boxing failed");
        if (cVar4 != '\0') goto LAB_26cfc8358;
        if (local_e8._0_8_ == 0) goto LAB_26cfc820a;
        local_f0 = "ClientCommand argument population failed";
        local_f8 = 0x28;
        FUN_26d0129e0(local_b8,&local_68,4,lVar7,&local_f8);
        if (local_a0 == '\0') {
LAB_26cfc8358:
          if (((longlong *)local_e8._8_8_ != (longlong *)0x0) && (local_e8._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_e8._8_8_ + 0xb8))();
          }
          goto LAB_26cfc820a;
        }
        local_f0 = "ClientCommand argument population failed";
        local_f8 = 0x28;
        FUN_26d0129e0(local_d8,&local_68,5,local_e8._0_8_,&local_f8);
        if (local_c0 == '\0') goto LAB_26cfc8358;
        if (((longlong *)local_e8._8_8_ != (longlong *)0x0) && (local_e8._0_8_ != 0)) {
          (**(code **)(*(longlong *)local_e8._8_8_ + 0xb8))();
        }
        lVar7 = DAT_26d0862a0;
        if (((DAT_26d0862a0 == 0) && (lVar7 = FUN_26d015c60(local_98,&DAT_26d0862a0), lVar7 == 0))
           || ((lVar10 = DAT_26d085820, DAT_26d085820 == 0 &&
               (lVar10 = FUN_26d015c60(local_98,&DAT_26d085820), lVar10 == 0)))) goto LAB_26cfc820a;
        uVar5 = FUN_26d05af00(&local_98,uVar8,lVar7,lVar10,lStack_60);
        cVar4 = (char)uVar5;
        cVar11 = (char)((ushort)uVar5 >> 8);
        if (((char)local_38 != '\0') && (plStack_58 != (longlong *)0x0)) goto LAB_26cfc801d;
LAB_26cfc8033:
        iVar6 = 0;
        if (cVar11 == '\0') {
          iVar6 = (uint)(cVar4 != '\x01') * 4 + 3;
        }
        goto LAB_26cfc8055;
      }
LAB_26cfc7fff:
      if ((char)local_38 != '\0') {
        cVar4 = '\x03';
        cVar11 = '\0';
        if (plStack_58 != (longlong *)0x0) {
LAB_26cfc801d:
          if (lStack_60 != 0) {
            (**(code **)(*plStack_58 + 0xb8))();
          }
          goto LAB_26cfc8033;
        }
      }
    }
  }
LAB_26cfc8050:
  iVar6 = 7;
LAB_26cfc8055:
  if (local_78[8] != '\0') {
    if (((longlong *)local_78._0_8_ != (longlong *)0x0) && (lStack_80 != 0)) {
      (**(code **)(*(longlong *)local_78._0_8_ + 0xb8))();
    }
    if ((plStack_88 != (longlong *)0x0) && (lStack_90 != 0)) {
      (**(code **)(*plStack_88 + 0xb8))();
    }
  }
  return iVar6;
}


/* Address: 26cfc8560; Name: FUN_26cfc8560; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfc8560(longlong param_1)

{
  uint uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0xfc) = 0;
  **(undefined1 **)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  LOCK();
  uVar1 = DAT_26d07f0ec >> 0xd;
  DAT_26d07f0ec = DAT_26d07f0ec & 0xffffdfff;
  UNLOCK();
  if ((uVar1 & 1) != 0) {
    iVar2 = FUN_26d07a3f0(&DAT_26d165420);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    DAT_26d1658e8 = DAT_26d1658e8 + 1;
    DAT_26d1657e8 = 0;
    DAT_26d1658f1 = 0;
    FUN_26d07a560(&DAT_26d165420);
  }
  DAT_26d15c8c0 = 0;
  if (1 < (byte)(*(char *)(param_1 + 0x8d0) - 0xbU)) {
    FUN_26cf65dc0(param_1 + 0x8b8);
  }
  *(undefined1 *)(param_1 + 0x8d8) = 0;
  FUN_26cf64380(param_1 + 0x8f0);
  if ((DAT_26d161e20 != 0) && (DAT_26d15c5f4 == '\0')) {
    DAT_26d161e20 = 3;
    _DAT_26d15c5f0 = 0x100000010;
  }
  *(undefined1 *)(param_1 + 0xba8) = 0;
  **(undefined1 **)(param_1 + 0xbb0) = 0;
  *(undefined8 *)(param_1 + 3000) = 0;
  *(undefined1 *)(param_1 + 0xc50) = 0;
  *(undefined1 *)(param_1 + 0xc58) = 0;
  **(undefined1 **)(param_1 + 0xc60) = 0;
  *(undefined8 *)(param_1 + 0xc68) = 0;
  *(undefined1 *)(param_1 + 0x1408) = 0;
  *(undefined1 *)(param_1 + 0x1410) = 0;
  **(undefined1 **)(param_1 + 0x1418) = 0;
  *(undefined8 *)(param_1 + 0x1420) = 0;
  *(undefined1 *)(param_1 + 0x1438) = 0;
  *(undefined1 *)(param_1 + 0x1440) = 0;
  **(undefined1 **)(param_1 + 0x1448) = 0;
  *(undefined8 *)(param_1 + 0x1450) = 0;
  *(undefined1 *)(param_1 + 0x1468) = 0;
  *(undefined1 *)(param_1 + 0x1470) = 0;
  **(undefined1 **)(param_1 + 0x1478) = 0;
  *(undefined8 *)(param_1 + 0x1480) = 0;
  *(undefined1 *)(param_1 + 0x1498) = 0;
  *(undefined1 *)(param_1 + 0x14a0) = 0;
  **(undefined1 **)(param_1 + 0x14a8) = 0;
  *(undefined8 *)(param_1 + 0x14b0) = 0;
  *(undefined1 *)(param_1 + 0xc98) = 0;
  *(undefined1 *)(param_1 + 0xca0) = 0;
  **(undefined1 **)(param_1 + 0xca8) = 0;
  *(undefined8 *)(param_1 + 0xcb0) = 0;
  *(undefined1 *)(param_1 + 0xce8) = 0;
  *(undefined1 *)(param_1 + 0xcf0) = 0;
  **(undefined1 **)(param_1 + 0xcf8) = 0;
  *(undefined8 *)(param_1 + 0xd00) = 0;
  *(undefined1 *)(param_1 + 0xd28) = 0;
  *(undefined1 *)(param_1 + 0xd30) = 0;
  **(undefined1 **)(param_1 + 0xd38) = 0;
  *(undefined8 *)(param_1 + 0xd40) = 0;
  *(undefined1 *)(param_1 + 0xd60) = 0;
  *(undefined1 *)(param_1 + 0xd68) = 0;
  **(undefined1 **)(param_1 + 0xd70) = 0;
  *(undefined8 *)(param_1 + 0xd78) = 0;
  *(undefined1 *)(param_1 + 0x13a0) = 0;
  *(undefined1 *)(param_1 + 0x13d0) = 0;
  *(undefined1 *)(param_1 + 0xc90) = 0;
  **(undefined1 **)(param_1 + 0xcc8) = 0;
  *(undefined8 *)(param_1 + 0xc80) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xcd0) = 0;
  *(undefined8 *)(param_1 + 0xc88) = 0;
  *(undefined1 *)(param_1 + 0x1348) = 0;
  **(undefined1 **)(param_1 + 0x1350) = 0;
  *(undefined8 *)(param_1 + 0x1358) = 0;
  LOCK();
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffeff;
  UNLOCK();
  return;
}


/* Address: 26cfc8830; Name: FUN_26cfc8830; Status: ok */

char FUN_26cfc8830(longlong param_1,undefined2 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined2 **local_58;
  code *local_50;
  undefined1 local_48 [8];
  char local_40;
  undefined2 *local_30;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  undefined8 local_24;
  
  if ((*(longlong *)(param_2 + 4) != DAT_26d161c48) || (FUN_26cf86520(local_48), local_40 == '\0'))
  {
    FUN_26cee4d60("missing IsoPlayer");
    return '\x01';
  }
  cVar1 = FUN_26cff2d40(param_1);
  if (cVar1 == '\0') {
    FUN_26cee4d60("Invalid JNI context");
    return '\x02';
  }
  local_28 = *param_2;
  local_26 = *(undefined1 *)(param_2 + 1);
  local_25 = 0;
  local_24 = 0xffffffffffffffff;
  cVar1 = FUN_26cff2d40(param_1);
  uVar3 = 0;
  if (cVar1 != '\0') {
    uVar3 = *(undefined8 *)(param_1 + 8);
  }
  local_30 = &local_28;
  local_58 = &local_30;
  local_50 = FUN_26d05fd60;
  uVar2 = FUN_26cf82980(uVar3,2,&local_58);
  if (uVar2 >> 8 != 0) {
    return '\0';
  }
  if ((char)uVar2 == '\x01') {
    return '\x03';
  }
  return ((char)uVar2 != '\x02') + '\x06';
}


/* Address: 26cfc8940; Name: FUN_26cfc8940; Status: ok */

ulonglong FUN_26cfc8940(longlong param_1,undefined1 param_2,undefined4 param_3,undefined8 param_4,
                       byte param_5,undefined1 param_6)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar10;
  undefined8 local_98;
  char *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  if (param_1 == 0) {
    DAT_26d15f391 = 0;
    DAT_26d15f3d8 = 0;
    return 0;
  }
  if ((DAT_26d15c678 == 3) && (DAT_26d15c6b1 == '\0')) goto LAB_26cfc8b0d;
  lVar4 = FUN_26d062470();
  if ((DAT_26d161a00 != 0) && (lVar4 - DAT_26d161a00 < 1000000000)) {
    return 0;
  }
  DAT_26d161a00 = lVar4;
  if (DAT_26d15c670 == 0) {
    if (DAT_26d15c680 != 0) {
      cVar1 = FUN_26cfc8d10(param_1);
      goto joined_r0x00026cfc8c78;
    }
  }
  else {
    cVar1 = FUN_26cfc8d10(param_1);
joined_r0x00026cfc8c78:
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if ((DAT_26d161520 == '\0') &&
     (cVar1 = FUN_26d014560(param_1,&DAT_26d161520,&DAT_26d161520,&DAT_26d09bfe0), cVar1 == '\0')) {
    return 0;
  }
  local_78 = 0;
  local_6c = 0;
  if (DAT_26d161522 != '\0') {
    local_78 = *(undefined8 *)PTR_DAT_26d0852e0;
  }
  local_68 = 0;
  local_70 = 0x20;
  local_5c = 0;
  if (DAT_26d161523 != '\0') {
    local_68 = *(undefined8 *)PTR_DAT_26d0853a0;
  }
  local_58 = 0;
  local_60 = 0x40;
  local_4c = 0;
  if (DAT_26d161524 != '\0') {
    local_58 = *(undefined8 *)PTR_DAT_26d084da0;
  }
  local_48 = 0;
  local_50 = 0x80;
  local_3c = 0;
  if (DAT_26d161525 != '\0') {
    local_48 = *(undefined8 *)PTR_DAT_26d0845a0;
  }
  local_38 = 0;
  local_40 = 0x100;
  local_2c = 0;
  if (DAT_26d161526 != '\0') {
    local_38 = *(undefined8 *)PTR_DAT_26d084a60;
  }
  local_88 = &local_78;
  local_80 = 5;
  local_30 = 0x200;
  uVar6 = DAT_26d161538;
  uVar5 = FUN_26cff4640(&DAT_26d15c660,param_1,&local_88,DAT_26d161528,DAT_26d161538,1,1);
  uVar10 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
LAB_26cfc8b0d:
  uVar5 = CONCAT44(uVar10,param_3) & 0xffffffff000000ff;
  DAT_26d15f3d8 = param_2;
  cVar1 = FUN_26d058570(param_1,DAT_26d161540,DAT_26d161548,param_2,uVar5);
  uVar10 = (undefined4)(uVar5 >> 0x20);
  local_98 = 0x1d;
  local_90 = "Connection options: configure";
  cVar2 = FUN_26d019e40(param_1,&local_98);
  DAT_26d15f391 = cVar2 == '\0' && cVar1 == '\x01';
  uVar9 = (uint)(cVar2 == '\0');
  if (DAT_26d161520 == '\0') {
    if (param_5 == 0) {
      return (ulonglong)((DAT_26d15c642 ^ 1) & uVar9);
    }
    return 0;
  }
  if (param_5 != 0) {
    uVar6 = 0x17;
    pcVar8 = "Noclip: schedule update";
  }
  else {
    uVar6 = 0xf;
    pcVar8 = "Noclip: cleanup";
  }
  local_98 = uVar6;
  local_90 = pcVar8;
  cVar1 = FUN_26d019dc0(param_1,&local_98);
  if ((cVar1 == '\0') && (DAT_26d161558 != 0)) {
    uVar3 = FUN_26d0584b0(param_1,DAT_26d161550,DAT_26d161558,param_4,
                          CONCAT44(uVar10,(uint)(param_5 != 0)),param_6);
    local_98 = uVar6;
    local_90 = pcVar8;
    uVar5 = FUN_26d019e40(param_1,&local_98);
    if ((char)uVar5 == '\0') {
      uVar7 = uVar3 & 6;
      if ((uVar3 & 1) != 0) {
        DAT_26d15c642 = uVar7 != 0;
        return (ulonglong)((uint)CONCAT71((int7)(uVar5 >> 8),uVar7 == 0 | param_5) & uVar9);
      }
      DAT_26d15c642 = uVar7 != 0;
      return uVar5;
    }
  }
  return 0;
}


/* Address: 26cfc8d10; Name: FUN_26cfc8d10; Status: ok */

undefined8 FUN_26cfc8d10(longlong param_1)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_28;
  char *local_20;
  
  uVar1 = DAT_26d161ea9;
  if (param_1 == 0) {
    if (DAT_26d15c670 != 0) {
      return 0;
    }
    if (DAT_26d15c680 == 0) {
      uVar5 = FUN_26cff5300(&DAT_26d15c660,0);
      if ((char)uVar5 != '\0') {
        DAT_26d15c642 = 0;
        DAT_26d15f391 = 0;
        DAT_26d15f3d8 = 0;
        return 1;
      }
      return uVar5;
    }
    return 0;
  }
  if (DAT_26d161520 == '\0') {
    if (DAT_26d15c670 != 0) goto LAB_26cfc8d39;
LAB_26cfc8e3c:
    if (DAT_26d15c680 == 0) goto LAB_26cfc8d39;
  }
  else {
    local_28 = 0xf;
    local_20 = "Noclip: cleanup";
    cVar3 = FUN_26d019dc0(param_1,&local_28);
    if (cVar3 != '\0') {
      return 0;
    }
    if (DAT_26d161558 == 0) {
      return 0;
    }
    uVar4 = FUN_26d0584b0(param_1,DAT_26d161550,DAT_26d161558,0,0,uVar1);
    local_28 = 0xf;
    local_20 = "Noclip: cleanup";
    uVar5 = FUN_26d019e40(param_1,&local_28);
    if ((char)uVar5 != '\0') {
      return 0;
    }
    uVar6 = uVar4 & 6;
    if ((uVar4 & 1) == 0) {
      DAT_26d15c642 = uVar6 != 0;
      return uVar5;
    }
    if (uVar6 != 0) {
      DAT_26d15c642 = uVar6 != 0;
      return uVar5;
    }
    DAT_26d15c642 = 0;
    if (DAT_26d15c670 == 0) goto LAB_26cfc8e3c;
  }
  if (DAT_26d161520 != '\0') {
    DAT_26d15f3d8 = 0;
    cVar3 = FUN_26d058570(param_1,DAT_26d161540,DAT_26d161548,0,0);
    local_28 = 0x1d;
    local_20 = "Connection options: configure";
    cVar2 = FUN_26d019e40(param_1,&local_28);
    if (cVar2 != '\0') {
      DAT_26d15f391 = 0;
      return 0;
    }
    DAT_26d15f391 = cVar3 == '\x01';
  }
LAB_26cfc8d39:
  uVar5 = FUN_26cff5300(&DAT_26d15c660,param_1);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  if (DAT_26d161520 != '\0') {
    FUN_26d058510(param_1,DAT_26d161560,DAT_26d161568);
    local_28 = 0x17;
    local_20 = "Connection flags: reset";
    cVar3 = FUN_26d019e40(param_1,&local_28);
    if (cVar3 != '\0') {
      return 0;
    }
  }
  DAT_26d15f3d8 = 0;
  DAT_26d15f391 = 0;
  DAT_26d15c642 = 0;
  return 1;
}


/* Address: 26cfc8f60; Name: FUN_26cfc8f60; Status: ok */

char * FUN_26cfc8f60(char *param_1,undefined8 param_2,int param_3)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  byte *pbVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar9;
  undefined8 extraout_XMM0_Qb;
  undefined8 uVar10;
  undefined8 extraout_YMM0_H;
  undefined8 uVar11;
  undefined8 extraout_var;
  
  uVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar6 = (ulonglong)param_3;
  if (uVar6 < 0x40) {
    puVar7 = &DAT_26d121680 + uVar6 * 0x48;
    lVar5 = *(longlong *)(&DAT_26d1216c0 + uVar6 * 0x48) << 5;
    if (lVar5 != 0) {
      bVar3 = FUN_26cfad8c0(param_2,param_3);
      pbVar4 = *(byte **)(puVar7 + 0x38);
      pbVar1 = pbVar4 + lVar5;
      do {
        if (*pbVar4 == bVar3) {
          if (*(code **)(pbVar4 + 0x18) == (code *)0x0) {
            *(undefined8 *)(param_1 + 0x20) = extraout_XMM0_Qa;
            *(undefined8 *)(param_1 + 0x28) = extraout_XMM0_Qb;
            *(undefined8 *)(param_1 + 0x30) = extraout_YMM0_H;
            *(undefined8 *)(param_1 + 0x38) = extraout_var;
            *(undefined8 *)param_1 = extraout_XMM0_Qa;
            *(undefined8 *)(param_1 + 8) = extraout_XMM0_Qb;
            *(undefined8 *)(param_1 + 0x10) = extraout_YMM0_H;
            *(undefined8 *)(param_1 + 0x18) = extraout_var;
            *(undefined8 *)(param_1 + 0x38) = extraout_XMM0_Qa;
            *(undefined8 *)(param_1 + 0x40) = extraout_XMM0_Qb;
            *(undefined8 *)(param_1 + 0x48) = extraout_YMM0_H;
            *(undefined8 *)(param_1 + 0x50) = extraout_var;
          }
          else {
            (**(code **)(pbVar4 + 0x18))(param_1);
          }
          if ((*(longlong *)(pbVar4 + 8) != 0) && ((*param_1 != '\0' || (pbVar4[0x11] == 0)))) {
            uVar6 = *(ulonglong *)(param_1 + 0x48);
            bVar3 = pbVar4[0x10];
            if (3 < uVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07c600();
            }
            *(longlong *)(param_1 + uVar6 * 0x10 + 8) = *(longlong *)(pbVar4 + 8);
            param_1[uVar6 * 0x10 + 0x10] = bVar3;
            *(ulonglong *)(param_1 + 0x48) = uVar6 + 1;
          }
          if ((ulonglong)*pbVar4 < 2) {
            param_1[0x50] = (&DAT_26d11e298)[(ulonglong)*pbVar4 * 0x60];
            return param_1;
          }
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        pbVar4 = pbVar4 + 0x20;
        uVar8 = extraout_XMM0_Qa;
        uVar9 = extraout_XMM0_Qb;
        uVar10 = extraout_YMM0_H;
        uVar11 = extraout_var;
      } while (pbVar1 != pbVar4);
    }
    if (*(code **)(&DAT_26d1228d0 + uVar6 * 0x60) != (code *)0x0) {
      (**(code **)(&DAT_26d1228d0 + uVar6 * 0x60))(param_1);
      return param_1;
    }
  }
  *(undefined8 *)(param_1 + 0x20) = uVar8;
  *(undefined8 *)(param_1 + 0x28) = uVar9;
  *(undefined8 *)(param_1 + 0x30) = uVar10;
  *(undefined8 *)(param_1 + 0x38) = uVar11;
  *(undefined8 *)param_1 = uVar8;
  *(undefined8 *)(param_1 + 8) = uVar9;
  *(undefined8 *)(param_1 + 0x10) = uVar10;
  *(undefined8 *)(param_1 + 0x18) = uVar11;
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  *(undefined8 *)(param_1 + 0x40) = uVar9;
  *(undefined8 *)(param_1 + 0x48) = uVar10;
  *(undefined8 *)(param_1 + 0x50) = uVar11;
  return param_1;
}


/* Address: 26cfc90e0; Name: FUN_26cfc90e0; Status: ok */

void FUN_26cfc90e0(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  size_t _Size;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong local_b8;
  char local_b0;
  ulonglong local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  puVar2 = PTR_DAT_26d090420;
  uVar5 = (ulonglong)param_2;
  if (0x3f < uVar5) {
    return;
  }
  if (PTR_DAT_26d090420[uVar5 * 0x48 + 9] == '\x04') {
    return;
  }
  local_88 = *(undefined8 *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x28);
  local_a8 = *(ulonglong *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 8);
  uStack_a0 = *(undefined8 *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x10);
  uStack_98 = *(undefined8 *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x18);
  uStack_90 = *(undefined8 *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x20);
  FUN_26cfc8f60(&local_78,param_1[1],param_2);
  if ((char)local_78 != '\0') {
    return;
  }
  if (((0x13 < (ulonglong)(byte)puVar2[uVar5 * 0x48 + 8]) ||
      (PTR_DAT_26d090318[(ulonglong)(byte)puVar2[uVar5 * 0x48 + 8] * 0x38 + 8] != '\x05')) &&
     (*(char *)param_1[2] == '\0')) {
    return;
  }
  if ((local_a8 & 0xff) < 0x14) {
    lVar6 = (local_a8 & 0xff) * 0x38;
    puVar7 = (undefined8 *)(PTR_DAT_26d090318 + lVar6 + 8);
    local_78 = *puVar7;
    uStack_70 = puVar7[1];
    uStack_68 = puVar7[2];
    uStack_60 = puVar7[3];
    local_58 = *(undefined8 *)(PTR_DAT_26d090318 + lVar6 + 0x28);
    uStack_50 = *(ulonglong *)((longlong)(PTR_DAT_26d090318 + lVar6 + 0x28) + 8);
    if ((char)local_58 != '\0') {
      if (DAT_26d15c4b4 == '\0') {
        return;
      }
      if (3 < uStack_50) {
        return;
      }
      if ((DAT_26d15c4b0 & 1 << ((uint)uStack_50 & 0x1f)) == 0) {
        return;
      }
    }
  }
  if ((byte)(puVar2[uVar5 * 0x48 + 9] - 2) < 2) {
    lVar6 = param_1[1];
    if (param_2 == 0x24) {
      if (DAT_26d161e20 != 0) goto LAB_26cfc921c;
      if (DAT_26d15c9da != '\0') {
        return;
      }
      if (DAT_26d15ca38 != '\0') {
        return;
      }
    }
    else if (param_2 == 0x3f) {
      puVar7 = (undefined8 *)FUN_26d033b70(*param_1);
      if (DAT_26d15c9d8 != '\0') {
        return;
      }
      puVar1 = (undefined8 *)puVar7[1];
      puVar7 = (undefined8 *)*puVar7;
      DAT_26d15c9d8 = '\0';
      while( true ) {
        if (puVar1 == puVar7) {
          return;
        }
        _Size = puVar7[1];
        if ((_Size == *(size_t *)(lVar6 + 0xbd8)) &&
           ((_Size == 0 ||
            (iVar4 = memcmp((void *)*puVar7,*(void **)(lVar6 + 0xbd0),_Size), iVar4 == 0)))) break;
        puVar7 = puVar7 + 8;
      }
      if (puVar7 == puVar1) {
        return;
      }
      cVar3 = FUN_26d034990(*param_1);
      if (cVar3 == '\0') {
        return;
      }
      if (DAT_26d15c9da != '\0') {
        return;
      }
      if (DAT_26d15ca38 != '\0') {
        return;
      }
    }
    else {
      if (DAT_26d15c9da != '\0') {
        return;
      }
      if (DAT_26d15ca38 != '\0') {
        return;
      }
      if ((param_2 == 0x37) && (DAT_26d161e20 != 0)) {
        return;
      }
    }
    if ((((*(char *)(lVar6 + 0x8d0) != '\0') || (DAT_26d161ea9 != '\0')) ||
        (*(char *)(lVar6 + 0x8f0) != '\0')) || (DAT_26d15c829 != '\0')) {
      return;
    }
    if (puVar2[uVar5 * 0x48 + 8] == '\f') {
      if (DAT_26d161c50 == '\0') {
        return;
      }
      FUN_26cf86360(&local_b8,lVar6 + 0xd18);
      if (local_b0 == '\0') {
        return;
      }
      if (local_b8 == 0) {
        return;
      }
      if (*(char *)(lVar6 + 0xd28) != '\0') {
        return;
      }
      if (*(char *)(lVar6 + 0xd60) != '\0') {
        return;
      }
      if (*(char *)(lVar6 + 0xd90) != '\0') {
        return;
      }
    }
  }
LAB_26cfc921c:
  uStack_68 = param_1[2];
  uStack_60 = 0;
  local_78 = *param_1;
  uStack_70 = param_1[1];
  FUN_26cedd740(&local_78,param_2);
  return;
}


/* Address: 26cfc94c0; Name: FUN_26cfc94c0; Status: ok */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_26cfc94c0(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  size_t _Size;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined *puVar7;
  longlong lVar8;
  longlong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  puVar7 = PTR_DAT_26d090420;
  uVar6 = (ulonglong)param_2;
  if (uVar6 < 0x40) {
    if (PTR_DAT_26d090420[uVar6 * 0x48 + 9] == '\x04') {
      return 0;
    }
    local_88 = *(undefined8 *)(PTR_DAT_26d090420 + uVar6 * 0x48 + 0x28);
    local_a8 = *(ulonglong *)(PTR_DAT_26d090420 + uVar6 * 0x48 + 8);
    uStack_a0 = *(undefined8 *)(PTR_DAT_26d090420 + uVar6 * 0x48 + 0x10);
    uStack_98 = *(undefined8 *)(PTR_DAT_26d090420 + uVar6 * 0x48 + 0x18);
    uStack_90 = *(undefined8 *)(PTR_DAT_26d090420 + uVar6 * 0x48 + 0x20);
    FUN_26cfc8f60(&local_78,param_1[1],uVar6);
    if ((char)local_78 != '\0') {
      return 0;
    }
    uVar4 = (ulonglong)(byte)puVar7[uVar6 * 0x48 + 8];
    if (uVar4 < 0x14) {
      if (PTR_DAT_26d090318[uVar4 * 0x38 + 8] != '\x05') {
        cVar2 = *(char *)param_1[2];
        goto joined_r0x00026cfc964f;
      }
    }
    else {
      cVar2 = *(char *)param_1[2];
joined_r0x00026cfc964f:
      if (cVar2 == '\0') {
        return 0;
      }
    }
    uVar4 = local_a8 & 0xff;
    if (uVar4 < 0x14) goto LAB_26cfc9597;
  }
  else {
    local_a8 = local_a8 & 0xffffffffffffff00;
    FUN_26cfc8f60(&local_78,param_1[1],uVar6);
    if ((char)local_78 != '\0') {
      return 0;
    }
    if (*(char *)param_1[2] == '\0') {
      return 0;
    }
    uVar4 = local_a8 & 0xff;
LAB_26cfc9597:
    puVar5 = (undefined8 *)(PTR_DAT_26d090318 + uVar4 * 0x38 + 8);
    local_78 = *puVar5;
    uStack_70 = puVar5[1];
    uStack_68 = puVar5[2];
    uStack_60 = puVar5[3];
    local_58 = *(undefined8 *)(PTR_DAT_26d090318 + uVar4 * 0x38 + 0x28);
    uStack_50 = *(ulonglong *)((longlong)(PTR_DAT_26d090318 + uVar4 * 0x38 + 0x28) + 8);
    if ((char)local_58 != '\0') {
      if (DAT_26d15c4b4 == '\0') {
        return 0;
      }
      if (3 < uStack_50) {
        return 0;
      }
      if ((DAT_26d15c4b0 & 1 << ((uint)uStack_50 & 0x1f)) == 0) {
        return 0;
      }
    }
    puVar7 = PTR_DAT_26d090420;
    if (0x3f < uVar6) {
      if (DAT_26d15c9da != '\0') {
        return 0;
      }
      if (DAT_26d15ca38 != '\0') {
        return 0;
      }
      lVar8 = param_1[1];
      goto LAB_26cfc97c0;
    }
  }
  if (1 < (byte)(puVar7[uVar6 * 0x48 + 9] - 2)) {
    return 1;
  }
  lVar8 = param_1[1];
  if (param_2 == 0x24) {
    if (DAT_26d161e20 != 0) {
      return 1;
    }
    if (DAT_26d15c9da != '\0') {
      return 0;
    }
    if (DAT_26d15ca38 != '\0') {
      return 0;
    }
  }
  else if (param_2 == 0x3f) {
    puVar5 = (undefined8 *)FUN_26d033b70(*param_1);
    if (DAT_26d15c9d8 != '\0') {
      return 0;
    }
    puVar1 = (undefined8 *)puVar5[1];
    puVar5 = (undefined8 *)*puVar5;
    DAT_26d15c9d8 = '\0';
    while( true ) {
      if (puVar1 == puVar5) {
        return 0;
      }
      _Size = puVar5[1];
      if ((_Size == *(size_t *)(lVar8 + 0xbd8)) &&
         ((_Size == 0 ||
          (iVar3 = memcmp((void *)*puVar5,*(void **)(lVar8 + 0xbd0),_Size), iVar3 == 0)))) break;
      puVar5 = puVar5 + 8;
    }
    if (puVar1 == puVar5) {
      return 0;
    }
    cVar2 = FUN_26d034990(*param_1);
    if (cVar2 == '\0') {
      return 0;
    }
    if (DAT_26d15c9da != '\0') {
      return 0;
    }
    if (DAT_26d15ca38 != '\0') {
      return 0;
    }
  }
  else {
    if (DAT_26d15c9da != '\0') {
      return 0;
    }
    if (DAT_26d15ca38 != '\0') {
      return 0;
    }
    if ((param_2 == 0x37) && (DAT_26d161e20 != 0)) {
      return 0;
    }
  }
LAB_26cfc97c0:
  if ((*(char *)(lVar8 + 0x8d0) == '\0') && (DAT_26d161ea9 == '\0')) {
    if (*(char *)(lVar8 + 0x8f0) != '\0') {
      return 0;
    }
    if (DAT_26d15c829 != '\0') {
      return 0;
    }
    if ((0x3f < uVar6) || (PTR_DAT_26d090420[uVar6 * 0x48 + 8] != '\f')) {
      return 1;
    }
    if (DAT_26d161c50 == '\0') {
      return 0;
    }
    FUN_26cf86360(&local_b8,lVar8 + 0xd18);
    if ((char)local_b0 == '\0') {
      return local_b0 & 0xffffffff;
    }
    if ((local_b8 != 0) && (*(char *)(lVar8 + 0xd28) == '\0')) {
      if (*(char *)(lVar8 + 0xd60) == '\0') {
        return (ulonglong)(*(byte *)(lVar8 + 0xd90) ^ 1);
      }
      return 0;
    }
  }
  return 0;
}


/* Address: 26cfc9960; Name: FUN_26cfc9960; Status: ok */

undefined1 (*) [16]
FUN_26cfc9960(undefined1 (*param_1) [16],longlong param_2,byte param_3,byte param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  ulonglong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 extraout_var [56];
  
  uVar8 = (ulonglong)param_3;
  if (0x13 < param_3) {
    FUN_26cf4bb80(&DAT_26d13d9e4);
                    /* WARNING: Subroutine does not return */
    FUN_26d07e670("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::test",uVar8,0x14);
  }
  puVar1 = (undefined8 *)(PTR_DAT_26d090318 + uVar8 * 0x38 + 8);
  local_68 = *puVar1;
  uStack_60 = puVar1[1];
  uStack_58 = puVar1[2];
  uStack_50 = puVar1[3];
  local_48 = *(undefined8 *)(PTR_DAT_26d090318 + uVar8 * 0x38 + 0x28);
  uStack_40 = *(undefined8 *)((longlong)(PTR_DAT_26d090318 + uVar8 * 0x38 + 0x28) + 8);
  FUN_26cf4bb80((&PTR_s_MainPlayer_26d11c188)[uVar8 * 2]);
  *(undefined4 *)param_1[1] = 0;
  *param_1 = (undefined1  [16])0x0;
  (*param_1)[0] = param_3;
  uVar6 = FUN_26cf31790();
  *(undefined8 *)(*param_1 + 4) = uVar6;
  uVar4 = FUN_26cf3a190();
  local_70 = 0;
  *(undefined4 *)(*param_1 + 0xc) = uVar4;
  uVar7 = 1 << (param_3 & 0x1f);
  bVar9 = (*(uint *)(param_2 + 0x21c) & uVar7) == 0;
  param_1[1][0] = !bVar9;
  if (bVar9) {
    cVar3 = FUN_26cf0a7c0(uStack_50,0,&local_70);
    if (cVar3 == '\0') {
      return param_1;
    }
    *(uint *)(param_2 + 0x21c) = *(uint *)(param_2 + 0x21c) | uVar7;
    param_1[1][0] = 1;
  }
  else {
    cVar3 = FUN_26cf0a7c0(uStack_58,0,&local_70);
    if (cVar3 != '\0') {
      param_1[1][0] = 0;
      *(uint *)(param_2 + 0x21c) = *(uint *)(param_2 + 0x21c) & ~uVar7;
      return param_1;
    }
  }
  fVar5 = (float)FUN_26cf3a190();
  auVar2 = vmaxss_avx(ZEXT416((uint)(fVar5 * DAT_26d08f0f0)),ZEXT416(DAT_26d08f070));
  auVar11 = ZEXT1664(auVar2);
  auVar10._0_8_ = FUN_26cf20660();
  auVar10._8_56_ = extraout_var;
  auVar2 = vfmadd231ss_fma(auVar10._0_16_,ZEXT416((uint)(fVar5 - auVar11._0_4_)),
                           ZEXT416(DAT_26d08f100));
  FUN_26cf21740(auVar2._0_8_);
  local_70 = (ulonglong)auVar11._0_4_;
  cVar3 = FUN_26cf04880("group-body",&local_70,0x22,0x98);
  param_1[1][1] = cVar3;
  if (cVar3 != '\0') {
    FUN_26cf1f150(param_4 ^ 1);
  }
  return param_1;
}


/* Address: 26cfc9b20; Name: FUN_26cfc9b20; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cfc9b20(char *param_1,char param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  size_t sVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_var [56];
  undefined1 auVar8 [64];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [64];
  undefined8 local_30 [3];
  undefined1 extraout_var_00 [56];
  
  auVar11._0_8_ = FUN_26cf0c6a0();
  auVar11._8_56_ = extraout_var;
  auVar1 = vmovsldup_avx(auVar11._0_16_);
  auVar6._0_4_ = auVar1._0_4_ * _DAT_26d08f2e0;
  auVar6._4_4_ = auVar1._4_4_ * DAT_26d08f2e4;
  auVar6._8_8_ = 0;
  auVar1._4_12_ = _UNK_26d08f2f4;
  auVar1._0_4_ = DAT_26d08f2f0;
  auVar1 = vdivps_avx(auVar6,auVar1);
  local_30[0] = vmovlps_avx(auVar1);
  FUN_26cf1d2b0(0xb,local_30);
  FUN_26cf1d440(0xc,0);
  local_30[0] = 0x3f0000003f000000;
  FUN_26cf1d2b0(0x24,local_30);
  if (param_2 != '\0') {
    uVar5 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar5);
  }
  sVar3 = strlen(param_1);
  auVar8._0_8_ = FUN_26cf0c6a0();
  auVar8._8_56_ = extraout_var_00;
  auVar9._0_4_ = (float)auVar8._0_8_ / DAT_26d08f2f0;
  auVar9._4_12_ = auVar8._4_12_;
  auVar1 = vmovsldup_avx(auVar9);
  auVar11 = ZEXT1664(auVar1);
  uVar4 = FUN_26cf17290(param_1,param_1 + sVar3,DAT_26d08f304);
  auVar10._0_8_ = auVar11._0_8_;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar4;
  auVar10._8_8_ = 0;
  auVar1 = vfmadd132ps_fma(auVar10,auVar7,_DAT_26d08f2d0);
  local_30[0] = vmovlps_avx(auVar1);
  uVar2 = FUN_26cf4bb70(param_1,local_30);
  if (param_2 != '\0') {
    FUN_26cf21300();
  }
  FUN_26cf122a0(3);
  return uVar2;
}


/* Address: 26cfc9c40; Name: FUN_26cfc9c40; Status: ok */

ulonglong FUN_26cfc9c40(undefined8 param_1,char param_2,undefined8 param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 local_res18 [2];
  
  local_res18[0] = param_3;
  if (param_2 == '\0') {
    uVar2 = FUN_26cf4bb70(param_1,local_res18);
    return uVar2;
  }
  uVar3 = FUN_26cf2d560(0x18);
  FUN_26cf23920(0x16,uVar3);
  bVar1 = FUN_26cf4bb70(param_1,local_res18);
  FUN_26cf21300();
  return (ulonglong)bVar1;
}


/* Address: 26cfc9ca0; Name: FUN_26cfc9ca0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfc9ca0(ulonglong param_1,ulonglong *param_2,char param_3,longlong param_4,
                  ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar13;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  undefined8 in_stack_ffffffffffffff88;
  uint uVar22;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50 [3];
  
  uVar22 = (uint)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar2 = param_2[1];
  uVar3 = *param_2;
  lVar1 = uVar2 + uVar3;
  auVar21 = ZEXT864(param_1);
  uVar4 = FUN_26cf3a1e0();
  uVar5 = FUN_26cf17290(uVar2,lVar1,DAT_26d08f304);
  auVar21 = ZEXT1664(CONCAT412(_UNK_26d08f3ac + 0.0,
                               CONCAT48(_UNK_26d08f3a8 + 0.0,
                                        CONCAT44(auVar21._4_4_ + DAT_26d08f3a4,
                                                 auVar21._0_4_ + DAT_26d08f3a0))));
  lVar6 = FUN_26cf281c0();
  fVar8 = (float)*(undefined8 *)(lVar6 + 8);
  fVar13 = (float)((ulonglong)*(undefined8 *)(lVar6 + 8) >> 0x20);
  auVar17._0_8_ = CONCAT44(fVar13 + _UNK_26d08f3b4,fVar8 + DAT_26d08f3b0);
  auVar17._8_4_ = _UNK_26d08f3b8 + 0.0;
  auVar17._12_4_ = _UNK_26d08f3bc + 0.0;
  auVar9._0_4_ = fVar8 + (float)*(undefined8 *)(lVar6 + 0x10);
  auVar9._4_4_ = fVar13 + (float)((ulonglong)*(undefined8 *)(lVar6 + 0x10) >> 0x20);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = auVar21._0_8_;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = auVar17._0_8_;
  auVar14 = vcmpps_avx(auVar14,auVar18,1);
  auVar9._8_8_ = 0;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar5;
  auVar9 = vsubps_avx(auVar9,auVar16);
  auVar14 = vblendvps_avx(auVar21._0_16_,auVar17,auVar14);
  auVar10._0_8_ = CONCAT44(auVar9._4_4_ + _UNK_26d08f3c4,auVar9._0_4_ + _DAT_26d08f3c0);
  auVar10._8_4_ = _UNK_26d08f3c8 + 0.0;
  auVar10._12_4_ = _UNK_26d08f3cc + 0.0;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = auVar10._0_8_;
  auVar9 = vcmpps_avx(auVar18,auVar20,1);
  auVar9 = vblendvps_avx(auVar17,auVar10,auVar9);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = auVar9._0_8_;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = auVar14._0_8_;
  auVar10 = vcmpps_avx(auVar11,auVar19,1);
  auVar14 = vblendvps_avx(auVar14,auVar9,auVar10);
  local_60 = vmovlps_avx(auVar14);
  auVar12._0_4_ = auVar14._0_4_ + _DAT_26d08f3e0;
  auVar12._4_4_ = auVar14._4_4_ + _UNK_26d08f3e4;
  auVar12._8_4_ = _UNK_26d08f3e8 + 0.0;
  auVar12._12_4_ = _UNK_26d08f3ec + 0.0;
  auVar15._0_4_ = auVar14._0_4_ + (float)uVar5 + _DAT_26d08f3d0;
  auVar15._4_4_ = auVar14._4_4_ + (float)(uVar5 >> 0x20) + _UNK_26d08f3d4;
  auVar15._8_4_ = _UNK_26d08f3d8 + 0.0;
  auVar15._12_4_ = _UNK_26d08f3dc + 0.0;
  local_50[0] = vmovlps_avx(auVar12);
  local_58 = vmovlps_avx(auVar15);
  FUN_26cea17a0(uVar4,local_50,&local_58,0xd20c0c0c,(ulonglong)uVar22 << 0x20);
  if (param_4 == -1) {
    FUN_26cea4c10(uVar4,&local_60,-(uint)(param_3 == '\0') | 0xff5555ff,uVar2,lVar1);
  }
  else {
    param_4 = param_4 + uVar2;
    FUN_26cea4c10(uVar4,&local_60,0xffffffff,uVar2,param_4);
    uVar7 = FUN_26cf17290(uVar2,param_4,DAT_26d08f304);
    auVar14 = vinsertps_avx(ZEXT416((uint)((float)uVar7 + (float)local_60)),
                            ZEXT416((uint)local_60._4_4_),0x10);
    local_50[0] = vmovlps_avx(auVar14);
    FUN_26cea4c10(uVar4,local_50,0xff00d7ff,param_4,param_5 + uVar2);
    if (param_5 < uVar3) {
      auVar14 = vunpcklps_avx(ZEXT416((uint)(float)local_60),
                              ZEXT416((uint)((float)((ulonglong)uVar7 >> 0x20) + local_60._4_4_)));
      local_50[0] = vmovlps_avx(auVar14);
      FUN_26cea4c10(uVar4,local_50,0xffffffff,param_5 + 1 + uVar2,lVar1);
    }
  }
  return;
}


/* Address: 26cfc9ec0; Name: FUN_26cfc9ec0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfc9ec0(longlong param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  float fVar5;
  longlong lVar6;
  size_t sVar7;
  ulonglong uVar8;
  float extraout_var;
  undefined8 uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined1 uVar12;
  byte bVar13;
  char cVar14;
  byte bVar15;
  char *_Str;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [56];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  ulonglong uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 *local_258;
  ulonglong uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 *local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 *local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 *puStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 *puStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 *puStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined7 *puStack_170;
  undefined8 uStack_168;
  undefined7 uStack_160;
  undefined4 uStack_159;
  undefined5 uStack_155;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 *puStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 *puStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  ulonglong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  
  fVar5 = DAT_26d08c2f4;
  if ((DAT_26d166048 == '\0') || (DAT_26d165e50 == '\0')) {
    if (*(longlong *)(param_1 + 0x270) != DAT_26d1660f0) {
      cVar2 = '\0';
      goto LAB_26cfca583;
    }
LAB_26cfc9f76:
    uVar12 = 1;
    cVar2 = '\0';
    lVar6 = DAT_26d165e18;
LAB_26cfc9f85:
    cVar14 = cVar2;
    if (*(char *)(param_1 + 0x781) != '\0') {
      *(undefined1 *)(param_1 + 0x781) = 0;
    }
  }
  else {
    cVar2 = DAT_26d166040;
    if (*(longlong *)(param_1 + 0x270) != DAT_26d1660f0) {
LAB_26cfca583:
      *(longlong *)(param_1 + 0x270) = DAT_26d1660f0;
      local_238 = &uStack_228;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      local_218 = &uStack_208;
      uStack_210 = 0;
      uStack_208 = 0;
      uStack_200 = 0;
      puStack_1f0 = &uStack_1e0;
      local_1f8 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      puStack_1d0 = &uStack_1c0;
      local_1d8 = 0;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      puStack_190 = &uStack_180;
      local_198 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      puStack_170 = &uStack_160;
      local_178 = 0;
      uStack_260 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_250 = 0;
      uStack_248 = 0;
      uStack_240 = 0;
      local_d8 = 0;
      uStack_b0 = (ulonglong)(uint)DAT_26d08c2f4;
      _fStack_d0 = CONCAT44(DAT_26d08c2f4,DAT_26d08c2f4);
      _fStack_c8 = CONCAT44(DAT_26d08c2f4,DAT_26d08c2f4);
      _fStack_c0 = CONCAT44(DAT_26d08c2f4,DAT_26d08c2f4);
      _local_b8 = CONCAT44(DAT_26d08c2f4,DAT_26d08c2f4);
      local_1b8 = 0;
      uStack_1b0 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_155 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      local_98 = 0;
      uStack_268 = 0x616c6c696e6176;
      uStack_270 = 7;
      uStack_160 = 0x65466563696f56;
      puStack_130 = &uStack_120;
      puStack_110 = &uStack_100;
      puStack_f0 = &uStack_e0;
      uStack_159 = 0x656c616d;
      uStack_168 = 0xb;
      fVar5 = DAT_26d08c2f4;
      local_278 = &uStack_268;
      local_258 = &uStack_248;
      FUN_26cfc0f40(param_1 + 0x278,&local_278);
      FUN_26cfc0ca0(&local_278);
      uStack_270 = 0;
      uStack_268 = 0;
      uStack_260 = 0;
      local_258 = (undefined8 *)0x0;
      uStack_250 = 0;
      uStack_248 = 0;
      uStack_240 = 0;
      local_278 = &uStack_268;
      FUN_26d065a60(&local_278,DAT_26d166090,DAT_26d166098);
      local_258 = &uStack_248;
      FUN_26d065a60(&local_258,DAT_26d1660b0,DAT_26d1660b8);
      puVar10 = *(undefined8 **)(param_1 + 0x460);
      if (puVar10 == (undefined8 *)(param_1 + 0x470)) {
        if (local_278 == &uStack_268) goto LAB_26cfcaef0;
        *(undefined8 **)(param_1 + 0x460) = local_278;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uStack_270;
        auVar21 = vpinsrq_avx(auVar21,uStack_268,1);
        *(undefined1 (*) [16])(param_1 + 0x468) = auVar21;
        local_278 = &uStack_268;
      }
      else if (local_278 == &uStack_268) {
LAB_26cfcaef0:
        if (uStack_270 != 0) {
          if (uStack_270 == 1) {
            *(undefined1 *)puVar10 = (undefined1)uStack_268;
          }
          else {
            memcpy(puVar10,&uStack_268,uStack_270);
          }
          puVar10 = *(undefined8 **)(param_1 + 0x460);
        }
        *(undefined1 *)((longlong)puVar10 + uStack_270) = 0;
        *(ulonglong *)(param_1 + 0x468) = uStack_270;
      }
      else {
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uStack_270;
        auVar21 = vpinsrq_avx(auVar20,uStack_268,1);
        *(undefined8 **)(param_1 + 0x460) = local_278;
        *(undefined1 (*) [16])(param_1 + 0x468) = auVar21;
        local_278 = &uStack_268;
        if (puVar10 != (undefined8 *)0x0) {
          local_278 = puVar10;
          uStack_268 = *(undefined8 *)(param_1 + 0x470);
        }
      }
      *(undefined1 *)local_278 = 0;
      puVar10 = *(undefined8 **)(param_1 + 0x480);
      if (puVar10 == (undefined8 *)(param_1 + 0x490)) {
        if (local_258 == &uStack_248) goto LAB_26cfcaeb0;
        *(undefined8 **)(param_1 + 0x480) = local_258;
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uStack_250;
        auVar21 = vpinsrq_avx(auVar23,uStack_248,1);
        *(undefined1 (*) [16])(param_1 + 0x488) = auVar21;
        local_258 = &uStack_248;
      }
      else if (local_258 == &uStack_248) {
LAB_26cfcaeb0:
        if (uStack_250 != 0) {
          if (uStack_250 == 1) {
            *(undefined1 *)puVar10 = (undefined1)uStack_248;
          }
          else {
            memcpy(puVar10,&uStack_248,uStack_250);
          }
          puVar10 = *(undefined8 **)(param_1 + 0x480);
        }
        *(undefined1 *)((longlong)puVar10 + uStack_250) = 0;
        *(ulonglong *)(param_1 + 0x488) = uStack_250;
      }
      else {
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uStack_250;
        auVar21 = vpinsrq_avx(auVar22,uStack_248,1);
        *(undefined8 **)(param_1 + 0x480) = local_258;
        *(undefined1 (*) [16])(param_1 + 0x488) = auVar21;
        local_258 = &uStack_248;
        if (puVar10 != (undefined8 *)0x0) {
          local_258 = puVar10;
          uStack_248 = *(undefined8 *)(param_1 + 0x490);
        }
      }
      *(undefined1 *)local_258 = 0;
      if (local_258 != &uStack_248) {
        free(local_258);
      }
      if (local_278 != &uStack_268) {
        free(local_278);
      }
      *(undefined2 *)(param_1 + 0x4a0) = 0;
      *(undefined1 *)(param_1 + 0x4a2) = 0;
      *(undefined4 *)(param_1 + 0x25c) = 0;
      **(undefined1 **)(param_1 + 0x6a0) = 0;
      *(undefined8 *)(param_1 + 0x6a8) = 0;
      *(undefined1 *)(param_1 + 0x7e0) = 0;
      if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
        *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
      }
      *(undefined1 *)(param_1 + 0x658) = 1;
      *(undefined8 *)(param_1 + 0x7d8) = 0;
      *(undefined1 *)(param_1 + 0x840) = 0;
      if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
        *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
      }
      *(undefined1 *)(param_1 + 0x781) = 0;
      *(undefined8 *)(param_1 + 0x838) = 0;
      **(undefined1 **)(param_1 + 0x760) = 0;
      *(undefined8 *)(param_1 + 0x768) = 0;
      **(undefined1 **)(param_1 + 0x740) = 0;
      *(undefined8 *)(param_1 + 0x748) = 0;
      *(undefined1 *)(param_1 + 0x4a3) = 1;
      if (cVar2 == '\0') goto LAB_26cfc9f76;
LAB_26cfca950:
      FUN_26cfc1dd0(param_1 + 0x278,&DAT_26d165e58);
      *(undefined1 *)(param_1 + 0x4a3) = 0;
      *(undefined1 *)(param_1 + 0x658) = 1;
      *(undefined1 *)(param_1 + 0x840) = 0;
      if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
        *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
      }
      *(undefined1 *)(param_1 + 0x781) = 0;
      uVar12 = 0;
      cVar2 = '\x01';
      *(undefined8 *)(param_1 + 0x838) = 0;
      **(undefined1 **)(param_1 + 0x760) = 0;
      lVar6 = DAT_26d165e18;
      *(undefined8 *)(param_1 + 0x768) = 0;
      cVar14 = '\x01';
      if (lVar6 == *(longlong *)(param_1 + 0x268)) goto LAB_26cfc9f95;
      goto LAB_26cfc9f85;
    }
    if (DAT_26d166040 == '\0') goto LAB_26cfc9f76;
    if (*(char *)(param_1 + 0x4a3) != '\0') goto LAB_26cfca950;
    uVar12 = 0;
    lVar6 = DAT_26d165e18;
    cVar14 = DAT_26d166040;
    if (DAT_26d165e18 != *(longlong *)(param_1 + 0x268)) goto LAB_26cfc9f85;
  }
LAB_26cfc9f95:
  bVar13 = DAT_26d166478;
  *(longlong *)(param_1 + 0x268) = lVar6;
  if ((((bVar13 == 0) && (bVar13 = DAT_26d166480, DAT_26d166480 == 0)) &&
      (bVar13 = *(byte *)(param_1 + 0x4a2), bVar13 == 0)) && (DAT_26d1660e9 != '\0')) {
    if (*(char *)(param_1 + 0x4a0) == '\0') {
      FUN_26d066b80(param_1 + 0x460,&DAT_26d166090);
    }
    if (*(char *)(param_1 + 0x4a1) == '\0') {
      bVar13 = 0;
      FUN_26d066b80(param_1 + 0x480,&DAT_26d1660b0);
    }
  }
  uVar4 = FUN_26cf3a190();
  auVar25 = ZEXT464(uVar4);
  FUN_26cf1f150(bVar13);
  lVar6 = FUN_26cf50ae0();
  auVar26 = ZEXT464(DAT_26d08c334);
  auVar21 = vfnmadd132ss_fma(ZEXT416(DAT_26d08c334),auVar25._0_16_,ZEXT416(*(uint *)(lVar6 + 0x5c)))
  ;
  local_278 = (undefined8 *)(ulonglong)(uint)(auVar21._0_4_ / DAT_26d08c348);
  if (*(int *)(param_1 + 600) == 0) {
    uVar9 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar9);
    cVar2 = FUN_26cf4bb70("Character",&local_278);
    FUN_26cf21300();
  }
  else {
    cVar2 = FUN_26cf4bb70("Character",&local_278);
  }
  if (cVar2 != '\0') {
    *(undefined8 *)(param_1 + 600) = 0;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined8 *)(param_1 + 0x7d8) = 0;
  }
  lVar6 = FUN_26cf50ae0();
  auVar21 = vfnmadd132ss_fma(auVar26._0_16_,auVar25._0_16_,ZEXT416(*(uint *)(lVar6 + 0x5c)));
  auVar27 = ZEXT1664(CONCAT124(auVar21._4_12_,auVar21._0_4_ / DAT_26d08c348));
  FUN_26cf54960(DAT_26d08c2f8);
  local_278 = (undefined8 *)(ulonglong)auVar27._0_4_;
  if (*(int *)(param_1 + 600) == 1) {
    uVar9 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar9);
    cVar2 = FUN_26cf4bb70(PTR_s_Build_26d090438,&local_278);
    FUN_26cf21300();
  }
  else {
    cVar2 = FUN_26cf4bb70(PTR_s_Build_26d090438,&local_278);
  }
  if (cVar2 != '\0') {
    *(undefined8 *)(param_1 + 600) = 1;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined8 *)(param_1 + 0x7d8) = 0;
  }
  lVar6 = FUN_26cf50ae0();
  auVar21 = vfnmadd132ss_fma(auVar26._0_16_,auVar25._0_16_,ZEXT416(*(uint *)(lVar6 + 0x5c)));
  auVar27 = ZEXT1664(CONCAT124(auVar21._4_12_,auVar21._0_4_ / DAT_26d08c348));
  FUN_26cf54960(DAT_26d08c2f8);
  local_278 = (undefined8 *)(ulonglong)auVar27._0_4_;
  if (*(int *)(param_1 + 600) == 2) {
    uVar9 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar9);
    cVar2 = FUN_26cf4bb70(PTR_s_Appearance_26d0902c0,&local_278);
    FUN_26cf21300();
  }
  else {
    cVar2 = FUN_26cf4bb70(PTR_s_Appearance_26d0902c0,&local_278);
  }
  if (cVar2 != '\0') {
    *(undefined8 *)(param_1 + 600) = 2;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined8 *)(param_1 + 0x7d8) = 0;
  }
  lVar6 = FUN_26cf50ae0();
  local_278 = (undefined8 *)
              (ulonglong)(uint)((auVar25._0_4_ - *(float *)(lVar6 + 0x5c)) * DAT_26d08c344);
  fVar16 = DAT_26d08c344;
  if (*(int *)(param_1 + 600) == 3) {
    uVar9 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar9);
    cVar2 = FUN_26cf4bb70("Clothing",&local_278);
    FUN_26cf21300();
  }
  else {
    cVar2 = FUN_26cf4bb70("Clothing",&local_278);
  }
  if (cVar2 != '\0') {
    *(undefined8 *)(param_1 + 600) = 3;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined8 *)(param_1 + 0x7d8) = 0;
  }
  lVar6 = FUN_26cf50ae0();
  fVar24 = (auVar25._0_4_ - *(float *)(lVar6 + 0x5c)) * fVar16;
  FUN_26cf54960(DAT_26d08c2f8);
  local_278 = (undefined8 *)(ulonglong)(uint)fVar24;
  if (*(int *)(param_1 + 600) == 4) {
    uVar9 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar9);
    cVar2 = FUN_26cf4bb70("Presets",&local_278);
    FUN_26cf21300();
  }
  else {
    cVar2 = FUN_26cf4bb70("Presets",&local_278);
  }
  if (cVar2 != '\0') {
    *(undefined8 *)(param_1 + 600) = 4;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined8 *)(param_1 + 0x7d8) = 0;
  }
  FUN_26cf56cc0();
  auVar25._0_8_ = FUN_26cf3fda0();
  auVar25._8_56_ = extraout_var_00;
  auVar25 = ZEXT1664(auVar25._0_16_);
  lVar6 = FUN_26cf50ae0();
  auVar21 = vfmadd132ss_fma(auVar26._0_16_,auVar25._0_16_,ZEXT416(*(uint *)(lVar6 + 0x60)));
  local_278 = (undefined8 *)((ulonglong)((uint)(auVar21._0_4_ + fVar5) ^ _DAT_26d08c360) << 0x20);
  cVar2 = FUN_26cf04980("creator-page",&local_278,0);
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 600);
    if (iVar1 == 4) {
      FUN_26cfd4000(param_1 + 600);
    }
    else if (cVar14 == '\0') {
      FUN_26cf15020("Character options are loading. %s",DAT_26d166070);
    }
    else if (*(int *)(param_1 + 0x25c) == 0) {
      if (iVar1 == 2) {
        FUN_26cfe7d10();
      }
      else if (iVar1 < 3) {
        if (iVar1 == 0) {
          FUN_26cfde160();
        }
        else if (iVar1 == 1) {
          FUN_26cfce150(param_1);
        }
      }
      else if (iVar1 == 3) {
        FUN_26cfdbb50();
      }
    }
    else {
      FUN_26cfd0150();
    }
  }
  FUN_26cf4e9d0();
  FUN_26cf0bee0();
  FUN_26cf56cc0();
  if (*(char *)(param_1 + 0x781) == '\0') {
    bVar3 = FUN_26cfc4f00(param_1 + 0x278);
    *(undefined1 *)(param_1 + 0x781) = 1;
    *(byte *)(param_1 + 0x780) = bVar3;
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x780);
  }
  if (bVar3 == 0) {
    puVar10 = (undefined8 *)(param_1 + 0x760);
    sVar7 = *(size_t *)(param_1 + 0x768);
    if (*(size_t *)(param_1 + 0x768) == 0) {
      puVar10 = &DAT_26d166070;
      sVar7 = DAT_26d166078;
    }
    _Str = (char *)*puVar10;
    bVar15 = DAT_26d1660e8 ^ 1;
    bVar3 = bVar13 | bVar15;
  }
  else if (bVar3 < 0x12) {
    _Str = *(char **)(PTR_DAT_26d090308 + (ulonglong)bVar3 * 0x18 + 8);
    if (_Str == (char *)0x0) {
      bVar3 = 1;
      sVar7 = 0;
      bVar15 = 1;
      _Str = "";
    }
    else {
      bVar3 = 1;
      bVar15 = 1;
      sVar7 = strlen(_Str);
    }
  }
  else {
    bVar3 = 1;
    sVar7 = 0x1a;
    bVar15 = 1;
    _Str = PTR_s_Character_creation_failed__26d0904f0;
  }
  fVar5 = (float)FUN_26cf3a190();
  lVar6 = FUN_26cf50ae0();
  fVar5 = (fVar5 - *(float *)(lVar6 + 0x5c)) * fVar16;
  FUN_26cf1f150(bVar3);
  local_278 = (undefined8 *)(ulonglong)(uint)fVar5;
  if (bVar13 == 0) {
    pcVar11 = "Create character";
    if (DAT_26d1660ea != '\0') {
      pcVar11 = "Continue creation";
    }
    cVar2 = FUN_26cf4bb70(pcVar11,&local_278);
    if (cVar2 != '\0') {
      **(undefined1 **)(param_1 + 0x760) = 0;
      *(undefined8 *)(param_1 + 0x768) = 0;
      *(undefined1 *)(param_1 + 0x4a2) = 1;
    }
    FUN_26cf0bee0();
    if (bVar15 != 0) {
      uVar8 = FUN_26cf23620();
      FUN_26cf23610();
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar8;
      auVar21 = vshufps_avx(auVar19,auVar19,0x55);
      auVar25 = ZEXT464((uint)((auVar21._0_4_ + extraout_var) * fVar16));
      uVar9 = FUN_26cf2d5a0();
      auVar21 = vunpcklps_avx(ZEXT416((uint)(float)uVar8),auVar25._0_16_);
      auVar18._0_4_ = auVar21._0_4_ + _DAT_26d08c380;
      auVar18._4_4_ = auVar21._4_4_ + _UNK_26d08c384;
      auVar18._8_4_ = _UNK_26d08c388 + 0.0;
      auVar18._12_4_ = _UNK_26d08c38c + 0.0;
      auVar17._0_4_ = auVar21._0_4_ + _DAT_26d08c390;
      auVar17._4_4_ = auVar21._4_4_ + _UNK_26d08c394;
      auVar17._8_4_ = _UNK_26d08c398 + 0.0;
      auVar17._12_4_ = _UNK_26d08c39c + 0.0;
      local_278 = (undefined8 *)CONCAT44(auVar25._0_4_ - DAT_26d08c330,(float)uVar8 + DAT_26d08c370)
      ;
      local_288 = vmovlps_avx(auVar18);
      local_280 = vmovlps_avx(auVar17);
      FUN_26cea2100(uVar9,&local_280,&local_288,&local_278,0xff555af0);
      if ((sVar7 == 0) || (cVar2 = FUN_26cf20800(0x400), cVar2 == '\0')) {
        FUN_26cf54960(DAT_26d08c2f8);
        goto LAB_26cfca512;
      }
      goto LAB_26cfcac7e;
    }
LAB_26cfcaa10:
    if ((sVar7 != 0) && (cVar2 = FUN_26cf20800(0x400), cVar2 != '\0')) goto LAB_26cfcac7e;
  }
  else {
    cVar2 = FUN_26cf4bb70("Creating",&local_278);
    if (cVar2 != '\0') {
      **(undefined1 **)(param_1 + 0x760) = 0;
      *(undefined8 *)(param_1 + 0x768) = 0;
      *(undefined1 *)(param_1 + 0x4a2) = 1;
      FUN_26cf0bee0();
      goto LAB_26cfcaa10;
    }
    FUN_26cf0bee0();
    if ((sVar7 == 0) || (cVar2 = FUN_26cf20800(0x400), cVar2 == '\0')) {
      FUN_26cf54960(DAT_26d08c2f8);
      goto LAB_26cfcaa2f;
    }
LAB_26cfcac7e:
    FUN_26cf170c0();
    FUN_26cf23be0(0xff555af0);
    fVar16 = (float)FUN_26cf0c6a0();
    FUN_26cf28a40(fVar16 * DAT_26d08c374);
    FUN_26cf2bc20(_Str,_Str + sVar7);
    FUN_26cf237b0();
    FUN_26cf21300();
    thunk_FUN_26cf459b0();
  }
  FUN_26cf54960(DAT_26d08c2f8);
  if (bVar13 != 0) {
LAB_26cfcaa2f:
    local_278 = (undefined8 *)(ulonglong)(uint)fVar5;
    cVar2 = FUN_26cf4bb70("Cancel remaining steps",&local_278);
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x4a2) = 0;
      DAT_26d166480 = 1;
    }
    return;
  }
LAB_26cfca512:
  FUN_26cf1f150(uVar12);
  local_278 = (undefined8 *)(ulonglong)(uint)fVar5;
  cVar2 = FUN_26cf4bb70("Reset to game defaults",&local_278);
  if (cVar2 != '\0') {
    FUN_26cfc1dd0(param_1 + 0x278,&DAT_26d165e58);
    *(undefined4 *)(param_1 + 0x25c) = 0;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined1 *)(param_1 + 0x4a3) = 0;
    *(undefined8 *)(param_1 + 0x7d8) = 0;
    *(undefined1 *)(param_1 + 0x658) = 1;
    *(undefined1 *)(param_1 + 0x840) = 0;
    if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
      *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
    }
    *(undefined1 *)(param_1 + 0x781) = 0;
    *(undefined8 *)(param_1 + 0x838) = 0;
    **(undefined1 **)(param_1 + 0x760) = 0;
    *(undefined8 *)(param_1 + 0x768) = 0;
  }
  FUN_26cf0bee0();
  return;
}


/* Address: 26cfcb000; Name: FUN_26cfcb000; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_26cfcb000(undefined8 param_1,int param_2,longlong *param_3,char param_4,undefined1 param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  float fVar14;
  undefined1 extraout_var [56];
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  undefined1 auVar17 [16];
  float fVar18;
  undefined4 uVar19;
  undefined1 auVar20 [64];
  float fVar21;
  undefined1 auVar22 [64];
  undefined1 auVar23 [16];
  undefined1 auVar24 [64];
  float fVar25;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b8 [8] [16];
  
  lVar2 = *param_3;
  lVar3 = param_3[1];
  FUN_26cf1f150(param_5);
  FUN_26cf4bb80(param_1);
  if (param_4 != '\0') {
    pauVar9 = (undefined1 (*) [16])FUN_26cf2d560(0x18);
    local_b8[0] = *pauVar9;
    FUN_26cf23920(0x16,local_b8);
    FUN_26cf23920(0x17,local_b8);
  }
  auVar20._0_8_ = FUN_26cf235f0();
  auVar20._8_56_ = extraout_var;
  auVar23 = vmovsldup_avx(auVar20._0_16_);
  uVar10 = vmovlps_avx(auVar23);
  local_b8[0]._0_8_ = uVar10;
  uVar7 = FUN_26cf4bb70("##icon",local_b8);
  cVar6 = FUN_26cf20cc0();
  if (cVar6 != '\0') {
    uVar10 = FUN_26cf23610();
    uVar11 = FUN_26cf23620();
    uVar12 = FUN_26cf2d5a0();
    fVar25 = (float)uVar10 - (float)uVar11;
    auVar23 = vmaxss_avx(ZEXT416((uint)(fVar25 * DAT_26d08f280)),ZEXT416(DAT_26d08f2b0));
    auVar20 = ZEXT1664(auVar23);
    auVar15 = ZEXT416((uint)fVar25);
    auVar17 = ZEXT416(DAT_26d08f284);
    auVar23 = vfmadd231ss_fma(ZEXT416((uint)(float)uVar11),auVar15,auVar17);
    auVar4 = vfmadd231ss_fma(ZEXT416((uint)((ulonglong)uVar11 >> 0x20)),auVar15,auVar17);
    auVar5 = vfnmadd231ss_fma(ZEXT416((uint)(float)uVar10),auVar15,auVar17);
    auVar15 = vfnmadd231ss_fma(ZEXT416((uint)((ulonglong)uVar10 >> 0x20)),auVar15,auVar17);
    fVar18 = auVar23._0_4_;
    fVar14 = auVar4._0_4_;
    auVar24 = ZEXT1664(auVar15);
    local_c0 = (fVar18 + auVar5._0_4_) * DAT_26d08f2c0;
    auVar22 = ZEXT1664(auVar5);
    fVar25 = (fVar14 + auVar15._0_4_) * DAT_26d08f2c0;
    local_b8[0]._4_4_ = DAT_26d08f2b0;
    local_b8[0]._0_4_ = DAT_26d08f2b0;
    local_b8[0]._8_4_ = DAT_26d08f2b0;
    local_b8[0]._12_4_ = DAT_26d08f2b0;
    local_c8 = fVar18;
    local_c4 = fVar14;
    local_bc = fVar25;
    uVar8 = FUN_26cf0c300(local_b8);
    uVar19 = auVar20._0_4_;
    if (param_2 == 0) {
      FUN_26cea4710(uVar12,&local_c8,auVar22._0_8_,auVar24._0_8_,uVar8,uVar19);
    }
    else if (param_2 == 2) {
      auVar23 = vunpcklps_avx(auVar22._0_16_,ZEXT416((uint)fVar25));
      auVar4 = vunpcklps_avx(ZEXT416((uint)fVar18),ZEXT416((uint)fVar25));
      local_b8[0]._0_8_ = vmovlps_avx(auVar23);
      local_d0 = vmovlps_avx(auVar4);
      FUN_26cea4480(uVar12,&local_d0,local_b8,uVar8,uVar19);
    }
    else if (param_2 == 3) {
      FUN_26cea5bf0(uVar12,&local_c0,(auVar22._0_4_ - fVar18) * DAT_26d08f2c0,uVar8,0,uVar19);
    }
    else if (param_2 == 1) {
      uVar13 = 0;
      fVar25 = (auVar22._0_4_ - fVar18) * DAT_26d08f288;
      auVar23 = vunpcklps_avx(ZEXT416((uint)fVar18),ZEXT416((uint)fVar14));
      local_d0 = vmovlps_avx(auVar23);
      auVar23 = vunpcklps_avx(ZEXT416((uint)(fVar18 + fVar25)),ZEXT416((uint)fVar14));
      local_b8[0]._0_8_ = vmovlps_avx(auVar23);
      fVar18 = fVar25;
      FUN_26cea4480(uVar12,&local_d0,local_b8,uVar8,uVar19);
      auVar16 = ZEXT464((uint)local_d0);
      fVar14 = (float)((uint)fVar18 ^ _DAT_26d08f290);
      fVar21 = local_d0._4_4_;
LAB_26cfcb308:
      do {
        auVar23 = vunpcklps_avx(auVar16._0_16_,ZEXT416((uint)(fVar18 + fVar21)));
        uVar10 = vmovlps_avx(auVar23);
        local_b8[0]._0_8_ = uVar10;
        FUN_26cea4480(uVar12,&local_d0,local_b8,uVar8,auVar20._0_4_);
        uVar1 = uVar13 + 1;
        if (uVar13 == 3) break;
        uVar13 = uVar1 & 1;
        uVar19 = auVar20._0_4_;
        auVar23 = auVar24._0_16_;
        fVar18 = fVar14;
        if (uVar13 == 0) {
          uVar13 = 2;
          auVar4 = vunpcklps_avx(ZEXT416((uint)local_c8),auVar23);
          local_d0 = vmovlps_avx(auVar4);
          auVar23 = vunpcklps_avx(ZEXT416((uint)(local_c8 + fVar25)),auVar23);
          local_b8[0]._0_8_ = vmovlps_avx(auVar23);
          FUN_26cea4480(uVar12,&local_d0,local_b8,uVar8,uVar19);
        }
        else {
          fVar21 = auVar22._0_4_;
          if ((uVar1 & 2) == 0) {
            auVar23 = vinsertps_avx(auVar22._0_16_,ZEXT416((uint)local_c4),0x10);
            local_d0 = vmovlps_avx(auVar23);
            auVar23 = vinsertps_avx(ZEXT416((uint)(fVar21 - fVar25)),ZEXT416((uint)local_c4),0x10);
            local_b8[0]._0_8_ = vmovlps_avx(auVar23);
            fVar18 = fVar25;
            FUN_26cea4480(uVar12,&local_d0,local_b8,uVar8,uVar19);
            auVar16 = ZEXT464((uint)local_d0);
            fVar25 = fVar18;
            fVar21 = local_d0._4_4_;
            goto LAB_26cfcb308;
          }
          uVar13 = 3;
          auVar23 = vunpcklps_avx(ZEXT416((uint)(fVar21 - fVar25)),auVar23);
          local_d0 = CONCAT44(auVar24._0_4_,fVar21);
          local_b8[0]._0_8_ = vmovlps_avx(auVar23);
          FUN_26cea4480(uVar12,&local_d0,local_b8,uVar8,uVar19);
        }
        auVar16 = ZEXT464((uint)local_d0);
        fVar14 = fVar18;
        fVar21 = local_d0._4_4_;
      } while( true );
    }
  }
  if (lVar2 != 0) {
    cVar6 = FUN_26cf20800(0x400);
    if (cVar6 != '\0') {
      FUN_26d0657c0(&PTR_DAT_26d083240,DAT_26d083248,lVar3,lVar2);
    }
  }
  if (param_4 != '\0') {
    FUN_26cf21240(2);
  }
  FUN_26cf4bb20();
  FUN_26cf0bee0();
  return uVar7;
}


/* Address: 26cfcb500; Name: FUN_26cfcb500; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfcb500(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  void *pvVar3;
  longlong *plVar4;
  longlong lVar5;
  size_t sVar6;
  longlong *plVar7;
  undefined1 auVar8 [16];
  ulonglong *puVar9;
  char cVar10;
  char cVar11;
  float fVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  void *_Dst;
  undefined8 uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong *plVar23;
  longlong *plVar24;
  longlong lVar25;
  undefined8 *puVar26;
  longlong *plVar27;
  size_t sVar28;
  longlong lVar29;
  int iVar30;
  float fVar31;
  longlong *plVar32;
  undefined4 uVar33;
  float fVar34;
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  float fVar38;
  longlong local_168;
  ulonglong *local_160;
  size_t local_158;
  void *local_150;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong uStack_e8;
  longlong lStack_e0;
  ulonglong *local_d8;
  undefined8 local_d0;
  ulonglong uStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined1 extraout_var [56];
  
  lVar29 = DAT_26d165e18;
  sVar28 = *(size_t *)(param_1 + 0x450);
  pvVar3 = *(void **)(param_1 + 0x448);
  plVar4 = (longlong *)*param_6;
  lVar5 = param_6[1];
  sVar6 = *(size_t *)(param_1 + 0x538);
  lVar25 = param_2[1];
  lVar22 = *param_2;
  if ((((*(char *)(param_1 + 0x588) == '\0') || (sVar28 != sVar6)) ||
      ((sVar28 != 0 && (iVar30 = memcmp(pvVar3,*(void **)(param_1 + 0x530),sVar28), iVar30 != 0))))
     || (((lVar29 != *(longlong *)(param_1 + 0x550) || (lVar25 != *(longlong *)(param_1 + 0x578)))
         || (lVar22 != *(longlong *)(param_1 + 0x570))))) {
    FUN_26d0657c0(param_1 + 0x530,sVar6,pvVar3,sVar28);
    *(longlong *)(param_1 + 0x550) = lVar29;
    *(longlong *)(param_1 + 0x570) = lVar22;
    *(longlong *)(param_1 + 0x578) = lVar25;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
    *(undefined1 *)(param_1 + 0x588) = 0;
    local_f8 = (ulonglong *)0x0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    lStack_e0 = 0;
    local_158 = sVar28;
    local_150 = pvVar3;
    FUN_26d03f6c0(&local_f8,&local_158);
    if (lVar25 != 0) {
      lVar22 = 0;
      do {
        lVar29 = uStack_f0;
        puVar9 = local_f8;
        puVar16 = (undefined8 *)(*param_2 + lVar22 * 0x40);
        local_158 = puVar16[1];
        local_150 = (void *)*puVar16;
        local_168 = uStack_f0;
        local_160 = local_f8;
        cVar10 = FUN_26d03f580(&local_158,&local_168);
        if (cVar10 == '\0') {
          lVar17 = *param_2 + lVar22 * 0x40;
          local_158 = *(size_t *)(lVar17 + 0x28);
          local_150 = *(void **)(lVar17 + 0x20);
          local_168 = lVar29;
          local_160 = puVar9;
          cVar10 = FUN_26d03f580(&local_158,&local_168);
          if (cVar10 != '\0') goto LAB_26cfcb739;
        }
        else {
LAB_26cfcb739:
          plVar23 = *(longlong **)(param_1 + 0x560);
          if (plVar23 == *(longlong **)(param_1 + 0x568)) {
            pvVar3 = *(void **)(param_1 + 0x558);
            sVar28 = (longlong)plVar23 - (longlong)pvVar3;
            if ((longlong)sVar28 >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar18 = ((longlong)sVar28 >> 3) * 2;
            if (uVar18 == 0) {
              uVar18 = 1;
            }
            if (0xfffffffffffffff < uVar18) {
              uVar18 = 0xfffffffffffffff;
            }
            lVar29 = uVar18 * 8;
            if ((((uint)(lVar29 + 0xf) & 0xfffffff0) + (int)(lVar29 + 0xf >> 0x3f)) - (int)lVar29 <
                8) {
              _Dst = (void *)FUN_26d073360(lVar29);
            }
            else {
              _Dst = (void *)FUN_26d073360(lVar29 + 8);
              uVar21 = 0xfffffffffffffff;
              if (uVar18 + 1 < 0x1000000000000000) {
                uVar21 = uVar18 + 1;
              }
              lVar29 = uVar21 * 8;
            }
            *(longlong *)((longlong)_Dst + sVar28) = lVar22;
            if (sVar28 != 0) {
              memcpy(_Dst,pvVar3,sVar28);
            }
            if (pvVar3 != (void *)0x0) {
              free(pvVar3);
            }
            *(void **)(param_1 + 0x558) = _Dst;
            *(size_t *)(param_1 + 0x560) = (longlong)_Dst + sVar28 + 8;
            *(longlong *)(param_1 + 0x568) = (longlong)_Dst + lVar29;
          }
          else {
            *plVar23 = lVar22;
            *(longlong **)(param_1 + 0x560) = plVar23 + 1;
          }
          *(longlong *)(param_1 + 0x580) = *(longlong *)(param_1 + 0x580) + 1;
        }
        lVar22 = lVar22 + 1;
      } while (lVar25 != lVar22);
    }
    *(undefined1 *)(param_1 + 0x588) = 1;
    if (local_f8 != &uStack_e8) {
      free(local_f8);
    }
  }
  local_f8 = (ulonglong *)0x0;
  cVar10 = FUN_26cf04980("creator-results",&local_f8,1);
  if (cVar10 != '\0') {
    auVar35._0_8_ = FUN_26cf42c00();
    auVar35._8_56_ = extraout_var;
    auVar8 = vfmadd213ss_fma(auVar35._0_16_,ZEXT416(DAT_26d08c334),ZEXT416(ram0x00026d08c320));
    local_138 = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    uStack_108 = 0;
    auVar35 = ZEXT1664(auVar8);
    auVar37 = ZEXT1664(ZEXT416(DAT_26d08c334));
    FUN_26cf03ac0(&local_138);
    FUN_26cf037c0(&local_138,*(longlong *)(param_1 + 0x560) - *(longlong *)(param_1 + 0x558) >> 3,
                  auVar35._0_8_);
    fVar38 = DAT_26d08c330;
    while (cVar10 = FUN_26cf036e0(&local_138), cVar10 != '\0') {
      if ((int)local_138 < local_138._4_4_) {
        lVar25 = (longlong)(int)local_138 << 3;
        iVar30 = (int)local_138;
        do {
          plVar23 = (longlong *)
                    (*(longlong *)(*(longlong *)(param_1 + 0x558) + lVar25) * 0x40 + *param_2);
          FUN_26cf4bd40();
          uVar19 = FUN_26cf31790();
          fVar34 = (float)uVar19;
          fVar12 = (float)FUN_26cf3a190();
          lVar22 = FUN_26cf50ae0();
          puVar16 = (undefined8 *)*param_5;
          local_f8 = (ulonglong *)
                     ((ulonglong)(uint)(auVar35._0_4_ - *(float *)(lVar22 + 0x60)) << 0x20);
          if ((puVar16 == (undefined8 *)0x0) || (sVar28 = puVar16[1], sVar28 != plVar23[1])) {
            cVar11 = '\0';
          }
          else {
            cVar11 = cVar10;
            if (sVar28 != 0) {
              iVar14 = memcmp((void *)*puVar16,(void *)*plVar23,sVar28);
              cVar11 = iVar14 == 0;
            }
          }
          cVar11 = FUN_26cf0a7c0("##entry",cVar11,&local_f8);
          if (cVar11 != '\0') {
            if (*plVar4 == 0) {
              local_d0 = 0;
              uStack_c8 = 0;
              lStack_c0 = 0;
              lStack_b8 = 0x3f8000003f800000;
              local_b0 = 0x3f800000;
              uStack_f0 = 0;
              uStack_e8 = 0;
              lStack_e0 = 0;
              local_d8 = (ulonglong *)0x0;
              local_f8 = &uStack_e8;
              FUN_26d065a60(&local_f8,*(undefined8 *)(lVar5 + 0x468),*(undefined8 *)(lVar5 + 0x470))
              ;
              local_d8 = &uStack_c8;
              FUN_26d065a60(&local_d8,*plVar23,plVar23[1]);
              plVar4 = *(longlong **)(lVar5 + 0x158);
              if (plVar4 == *(longlong **)(lVar5 + 0x160)) {
                plVar23 = *(longlong **)(lVar5 + 0x150);
                lVar25 = (longlong)plVar4 - (longlong)plVar23 >> 4;
                if (lVar25 * -0x3333333333333333 == 0x199999999999999) {
                    /* WARNING: Subroutine does not return */
                  FUN_26d07e5d0("vector::_M_realloc_append");
                }
                uVar18 = lVar25 * -0x6666666666666666;
                if (uVar18 == 0) {
                  uVar18 = 1;
                }
                if (0x199999999999999 < uVar18) {
                  uVar18 = 0x199999999999999;
                }
                puVar16 = (undefined8 *)FUN_26d073360(uVar18 * 0x50);
                plVar32 = (longlong *)((longlong)puVar16 + ((longlong)plVar4 - (longlong)plVar23));
                *plVar32 = (longlong)(plVar32 + 2);
                if (local_f8 == &uStack_e8) {
                  uVar21 = uStack_f0 + 1;
                  uVar15 = (uint)uVar21;
                  if (uVar15 < 0x10) {
                    if (uVar15 < 8) {
                      if (uVar15 < 4) {
                        if (uVar15 < 2) {
                          *(undefined1 *)(plVar32 + 2) = (undefined1)uStack_e8;
                        }
                        else {
                          uVar2 = *(undefined2 *)((longlong)&uStack_f0 + (uVar21 & 0xffffffff) + 6);
                          *(undefined2 *)(plVar32 + 2) = (undefined2)uStack_e8;
                          *(undefined2 *)((longlong)plVar32 + (uVar21 & 0xffffffff) + 0xe) = uVar2;
                        }
                      }
                      else {
                        uVar13 = *(undefined4 *)((longlong)&uStack_f0 + (uVar21 & 0xffffffff) + 4);
                        *(undefined4 *)(plVar32 + 2) = (undefined4)uStack_e8;
                        *(undefined4 *)((longlong)plVar32 + (uVar21 & 0xffffffff) + 0xc) = uVar13;
                      }
                    }
                    else {
                      uVar19 = *(undefined8 *)((longlong)&uStack_f0 + (uVar21 & 0xffffffff));
                      plVar32[2] = uStack_e8;
                      *(undefined8 *)((longlong)plVar32 + (uVar21 & 0xffffffff) + 8) = uVar19;
                    }
                  }
                  else {
                    uVar21 = uVar21 & 0xffffffff;
                    uVar19 = *(undefined8 *)((longlong)&local_f8 + uVar21);
                    uVar20 = *(undefined8 *)((longlong)&uStack_f0 + uVar21);
                    plVar32[2] = uStack_e8;
                    plVar32[3] = lStack_e0;
                    *(undefined8 *)((longlong)plVar32 + uVar21) = uVar19;
                    ((undefined8 *)((longlong)plVar32 + uVar21))[1] = uVar20;
                  }
                }
                else {
                  *plVar32 = (longlong)local_f8;
                  plVar32[2] = uStack_e8;
                }
                plVar32[1] = uStack_f0;
                local_f8 = &uStack_e8;
                uStack_e8 = uStack_e8 & 0xffffffffffffff00;
                uStack_f0 = 0;
                plVar32[4] = (longlong)(plVar32 + 6);
                if (local_d8 == &uStack_c8) {
                  uVar21 = local_d0 + 1;
                  uVar15 = (uint)uVar21;
                  if (uVar15 < 0x10) {
                    if (uVar15 < 8) {
                      if (uVar15 < 4) {
                        if (uVar15 < 2) {
                          *(undefined1 *)(plVar32 + 6) = (undefined1)uStack_c8;
                        }
                        else {
                          uVar2 = *(undefined2 *)((longlong)&local_d0 + (uVar21 & 0xffffffff) + 6);
                          *(undefined2 *)(plVar32 + 6) = (undefined2)uStack_c8;
                          *(undefined2 *)((longlong)plVar32 + (uVar21 & 0xffffffff) + 0x2e) = uVar2;
                        }
                      }
                      else {
                        uVar13 = *(undefined4 *)((longlong)&local_d0 + (uVar21 & 0xffffffff) + 4);
                        *(undefined4 *)(plVar32 + 6) = (undefined4)uStack_c8;
                        *(undefined4 *)((longlong)plVar32 + (uVar21 & 0xffffffff) + 0x2c) = uVar13;
                      }
                    }
                    else {
                      uVar19 = *(undefined8 *)((longlong)&local_d0 + (uVar21 & 0xffffffff));
                      plVar32[6] = uStack_c8;
                      *(undefined8 *)((longlong)plVar32 + (uVar21 & 0xffffffff) + 0x28) = uVar19;
                    }
                  }
                  else {
                    uVar21 = uVar21 & 0xffffffff;
                    uVar19 = *(undefined8 *)((longlong)&local_d8 + uVar21);
                    uVar20 = *(undefined8 *)((longlong)&local_d0 + uVar21);
                    plVar32[6] = uStack_c8;
                    plVar32[7] = lStack_c0;
                    puVar26 = (undefined8 *)((longlong)plVar32 + uVar21 + 0x20);
                    *puVar26 = uVar19;
                    puVar26[1] = uVar20;
                  }
                }
                else {
                  plVar32[4] = (longlong)local_d8;
                  plVar32[6] = uStack_c8;
                }
                plVar32[5] = local_d0;
                plVar32[8] = lStack_b8;
                uStack_c8 = uStack_c8 & 0xffffffffffffff00;
                local_d0 = 0;
                *(undefined4 *)(plVar32 + 9) = (undefined4)local_b0;
                puVar26 = puVar16;
                local_d8 = &uStack_c8;
                if (plVar4 != plVar23) {
                  plVar32 = plVar23 + 2;
                  plVar27 = plVar23 + 6;
                  plVar24 = plVar23;
                  do {
                    plVar7 = puVar26 + 2;
                    *puVar26 = plVar7;
                    if ((longlong *)*plVar24 == plVar32) {
                      uVar21 = plVar24[1] + 1;
                      uVar15 = (uint)uVar21;
                      if (uVar15 < 0x10) {
                        if (uVar15 < 8) {
                          if (uVar15 < 4) {
                            if (uVar15 < 2) {
                              *(char *)plVar7 = (char)*plVar32;
                            }
                            else {
                              uVar2 = *(undefined2 *)
                                       ((longlong)plVar32 + ((uVar21 & 0xffffffff) - 2));
                              *(short *)plVar7 = (short)*plVar32;
                              *(undefined2 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 0xe) =
                                   uVar2;
                            }
                          }
                          else {
                            uVar13 = *(undefined4 *)
                                      ((longlong)plVar32 + ((uVar21 & 0xffffffff) - 4));
                            *(int *)plVar7 = (int)*plVar32;
                            *(undefined4 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 0xc) =
                                 uVar13;
                          }
                        }
                        else {
                          uVar19 = *(undefined8 *)((longlong)plVar32 + ((uVar21 & 0xffffffff) - 8));
                          *plVar7 = *plVar32;
                          *(undefined8 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 8) = uVar19;
                        }
                      }
                      else {
                        lVar25 = plVar32[1];
                        puVar1 = (undefined8 *)((longlong)plVar32 + ((uVar21 & 0xffffffff) - 0x10));
                        uVar19 = *puVar1;
                        uVar20 = puVar1[1];
                        *plVar7 = *plVar32;
                        puVar26[3] = lVar25;
                        puVar1 = (undefined8 *)((longlong)puVar26 + (uVar21 & 0xffffffff));
                        *puVar1 = uVar19;
                        puVar1[1] = uVar20;
                      }
                    }
                    else {
                      *puVar26 = (longlong *)*plVar24;
                      puVar26[2] = plVar24[2];
                    }
                    lVar25 = plVar24[1];
                    plVar7 = puVar26 + 6;
                    *plVar24 = (longlong)plVar32;
                    plVar24[1] = 0;
                    puVar26[1] = lVar25;
                    *(undefined1 *)(plVar24 + 2) = 0;
                    puVar26[4] = plVar7;
                    if ((longlong *)plVar24[4] == plVar27) {
                      uVar21 = plVar24[5] + 1;
                      uVar15 = (uint)uVar21;
                      if (uVar15 < 0x10) {
                        if (uVar15 < 8) {
                          if (uVar15 < 4) {
                            if (uVar15 < 2) {
                              *(char *)plVar7 = (char)*plVar27;
                            }
                            else {
                              uVar2 = *(undefined2 *)
                                       ((longlong)plVar27 + ((uVar21 & 0xffffffff) - 2));
                              *(short *)plVar7 = (short)*plVar27;
                              *(undefined2 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 0x2e) =
                                   uVar2;
                            }
                          }
                          else {
                            uVar13 = *(undefined4 *)
                                      ((longlong)plVar27 + ((uVar21 & 0xffffffff) - 4));
                            *(int *)plVar7 = (int)*plVar27;
                            *(undefined4 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 0x2c) =
                                 uVar13;
                          }
                        }
                        else {
                          uVar19 = *(undefined8 *)((longlong)plVar27 + ((uVar21 & 0xffffffff) - 8));
                          *plVar7 = *plVar27;
                          *(undefined8 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 0x28) = uVar19
                          ;
                        }
                      }
                      else {
                        lVar25 = plVar27[1];
                        puVar1 = (undefined8 *)((longlong)plVar27 + ((uVar21 & 0xffffffff) - 0x10));
                        uVar19 = *puVar1;
                        uVar20 = puVar1[1];
                        *plVar7 = *plVar27;
                        puVar26[7] = lVar25;
                        puVar1 = (undefined8 *)((longlong)puVar26 + (uVar21 & 0xffffffff) + 0x20);
                        *puVar1 = uVar19;
                        puVar1[1] = uVar20;
                      }
                    }
                    else {
                      puVar26[4] = (longlong *)plVar24[4];
                      puVar26[6] = plVar24[6];
                    }
                    plVar7 = (longlong *)*plVar24;
                    puVar26[5] = plVar24[5];
                    puVar26[8] = plVar24[8];
                    *(int *)(puVar26 + 9) = (int)plVar24[9];
                    if (plVar7 != plVar32) {
                      free(plVar7);
                    }
                    plVar24 = plVar24 + 10;
                    puVar26 = puVar26 + 10;
                    plVar32 = plVar32 + 10;
                    plVar27 = plVar27 + 10;
                  } while (plVar4 != plVar24);
                }
                if (plVar23 != (longlong *)0x0) {
                  free(plVar23);
                }
                *(undefined8 **)(lVar5 + 0x150) = puVar16;
                *(undefined8 **)(lVar5 + 0x158) = puVar26 + 10;
                *(undefined8 **)(lVar5 + 0x160) = puVar16 + uVar18 * 10;
                if (local_d8 != &uStack_c8) {
                  free(local_d8);
                }
                if (local_f8 != &uStack_e8) {
                  free(local_f8);
                }
              }
              else {
                *plVar4 = (longlong)(plVar4 + 2);
                if (local_f8 == &uStack_e8) {
                  uVar18 = uStack_f0 + 1;
                  uVar15 = (uint)uVar18;
                  if (uVar15 < 0x10) {
                    if (uVar15 < 8) {
                      if (uVar15 < 4) {
                        if (uVar15 < 2) {
                          *(undefined1 *)(plVar4 + 2) = (undefined1)uStack_e8;
                        }
                        else {
                          uVar2 = *(undefined2 *)((longlong)&uStack_f0 + (uVar18 & 0xffffffff) + 6);
                          *(undefined2 *)(plVar4 + 2) = (undefined2)uStack_e8;
                          *(undefined2 *)((longlong)plVar4 + (uVar18 & 0xffffffff) + 0xe) = uVar2;
                        }
                      }
                      else {
                        uVar13 = *(undefined4 *)((longlong)&uStack_f0 + (uVar18 & 0xffffffff) + 4);
                        *(undefined4 *)(plVar4 + 2) = (undefined4)uStack_e8;
                        *(undefined4 *)((longlong)plVar4 + (uVar18 & 0xffffffff) + 0xc) = uVar13;
                      }
                    }
                    else {
                      uVar19 = *(undefined8 *)((longlong)&uStack_f0 + (uVar18 & 0xffffffff));
                      plVar4[2] = uStack_e8;
                      *(undefined8 *)((longlong)plVar4 + (uVar18 & 0xffffffff) + 8) = uVar19;
                    }
                  }
                  else {
                    uVar18 = uVar18 & 0xffffffff;
                    uVar19 = *(undefined8 *)((longlong)&local_f8 + uVar18);
                    uVar20 = *(undefined8 *)((longlong)&uStack_f0 + uVar18);
                    plVar4[2] = uStack_e8;
                    plVar4[3] = lStack_e0;
                    *(undefined8 *)((longlong)plVar4 + uVar18) = uVar19;
                    ((undefined8 *)((longlong)plVar4 + uVar18))[1] = uVar20;
                  }
                }
                else {
                  *plVar4 = (longlong)local_f8;
                  plVar4[2] = uStack_e8;
                }
                plVar4[1] = uStack_f0;
                plVar4[4] = (longlong)(plVar4 + 6);
                if (local_d8 == &uStack_c8) {
                  uVar18 = local_d0 + 1;
                  uVar15 = (uint)uVar18;
                  if (uVar15 < 0x10) {
                    if (uVar15 < 8) {
                      if (uVar15 < 4) {
                        if (uVar15 < 2) {
                          *(undefined1 *)(plVar4 + 6) = (undefined1)uStack_c8;
                        }
                        else {
                          uVar2 = *(undefined2 *)((longlong)&local_d0 + (uVar18 & 0xffffffff) + 6);
                          *(undefined2 *)(plVar4 + 6) = (undefined2)uStack_c8;
                          *(undefined2 *)((longlong)plVar4 + (uVar18 & 0xffffffff) + 0x2e) = uVar2;
                        }
                      }
                      else {
                        uVar13 = *(undefined4 *)((longlong)&local_d0 + (uVar18 & 0xffffffff) + 4);
                        *(undefined4 *)(plVar4 + 6) = (undefined4)uStack_c8;
                        *(undefined4 *)((longlong)plVar4 + (uVar18 & 0xffffffff) + 0x2c) = uVar13;
                      }
                    }
                    else {
                      uVar19 = *(undefined8 *)((longlong)&local_d0 + (uVar18 & 0xffffffff));
                      plVar4[6] = uStack_c8;
                      *(undefined8 *)((longlong)plVar4 + (uVar18 & 0xffffffff) + 0x28) = uVar19;
                    }
                  }
                  else {
                    uVar18 = uVar18 & 0xffffffff;
                    uVar19 = *(undefined8 *)((longlong)&local_d8 + uVar18);
                    uVar20 = *(undefined8 *)((longlong)&local_d0 + uVar18);
                    plVar4[6] = uStack_c8;
                    plVar4[7] = lStack_c0;
                    puVar16 = (undefined8 *)((longlong)plVar4 + uVar18 + 0x20);
                    *puVar16 = uVar19;
                    puVar16[1] = uVar20;
                  }
                }
                else {
                  plVar4[4] = (longlong)local_d8;
                  plVar4[6] = uStack_c8;
                }
                plVar4[5] = local_d0;
                plVar4[8] = lStack_b8;
                *(undefined4 *)(plVar4 + 9) = (undefined4)local_b0;
                *(longlong *)(lVar5 + 0x158) = *(longlong *)(lVar5 + 0x158) + 0x50;
              }
            }
            else {
              FUN_26d066b80(*plVar4,plVar23);
            }
            *(undefined4 *)(lVar5 + 4) = 0;
            *(undefined1 *)(lVar5 + 0x24b) = 0;
            *(undefined1 *)(lVar5 + 0x400) = 1;
            *(undefined1 *)(lVar5 + 0x5e8) = 0;
            if (*(longlong *)(lVar5 + 0x5b8) != *(longlong *)(lVar5 + 0x5c0)) {
              *(longlong *)(lVar5 + 0x5c0) = *(longlong *)(lVar5 + 0x5b8);
            }
            *(undefined1 *)(lVar5 + 0x529) = 0;
            *(undefined8 *)(lVar5 + 0x5e0) = 0;
            **(undefined1 **)(lVar5 + 0x508) = 0;
            *(undefined8 *)(lVar5 + 0x510) = 0;
            FUN_26cf4bb20();
            FUN_26cf03600(&local_138);
            FUN_26cf4e9d0();
            FUN_26cf03ae0(&local_138);
            return;
          }
          fVar31 = (float)((ulonglong)uVar19 >> 0x20);
          local_f8 = (ulonglong *)CONCAT44(fVar31,fVar34);
          uStack_f0 = CONCAT44(auVar35._0_4_ + fVar31,fVar34 + fVar12);
          uVar19 = FUN_26cf2d5a0();
          lVar22 = plVar23[4];
          lVar29 = plVar23[5];
          uVar13 = FUN_26cf0c540(0);
          auVar36 = ZEXT464((uint)(fVar34 + fVar38));
          fVar31 = fVar31 + auVar37._0_4_;
          local_140 = CONCAT44(fVar31,fVar34 + fVar38);
          uVar33 = FUN_26cf0c6a0();
          uVar20 = FUN_26cf4cea0();
          FUN_26cea4aa0(uVar19,uVar20,uVar33,&local_140,uVar13,lVar22,lVar29 + lVar22,&local_f8);
          lVar22 = *plVar23;
          lVar29 = plVar23[1];
          uVar13 = FUN_26cf0c540(1);
          local_140 = 0;
          fVar34 = (float)FUN_26cf42c00();
          auVar8 = vunpcklps_avx(auVar36._0_16_,ZEXT416((uint)(fVar31 + fVar34)));
          local_140 = vmovlps_avx(auVar8);
          uVar33 = FUN_26cf0c6a0();
          uVar20 = FUN_26cf4cea0();
          FUN_26cea4aa0(uVar19,uVar20,uVar33,&local_140,uVar13,lVar22,lVar29 + lVar22,&local_f8);
          FUN_26cf4bb20();
          iVar30 = iVar30 + 1;
          lVar25 = lVar25 + 8;
        } while (iVar30 < local_138._4_4_);
      }
    }
    FUN_26cf03ae0(&local_138);
  }
  FUN_26cf4e9d0();
  return;
}


/* Address: 26cfcc5e0; Name: FUN_26cfcc5e0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfcc5e0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  size_t sVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  float fVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined4 extraout_var;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 extraout_var_00;
  ulonglong uVar13;
  undefined1 *_Dst;
  undefined1 *_Src;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 *_Memory;
  undefined8 *puVar17;
  char cVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 in_stack_ffffffffffffff28;
  uint uVar23;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 auStack_68 [16];
  undefined1 local_58 [16];
  
  auVar20._8_8_ = 0;
  auVar20._0_8_ = PTR_s_Insect_26d08f050;
  auVar20 = vpinsrq_avx(auVar20,0x26d13ca29,1);
  lVar2 = param_1[1];
  auVar22._8_8_ = 0;
  auVar22._0_8_ = PTR_s_Worms_26d08f058;
  auVar22 = vpinsrq_avx(auVar22,0x26d13cf42,1);
  plVar9 = (longlong *)FUN_26d033b70(*param_1);
  uVar23 = (uint)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  puVar17 = (undefined8 *)plVar9[1];
  puVar16 = (undefined8 *)*plVar9;
  puVar15 = puVar16;
  if (puVar16 != puVar17) {
    do {
      uVar23 = (uint)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
      sVar3 = puVar15[1];
      if (sVar3 == *(size_t *)(lVar2 + 0xbd8)) {
        if (sVar3 != 0) {
          iVar7 = memcmp((void *)*puVar15,*(void **)(lVar2 + 0xbd0),sVar3);
          uVar23 = (uint)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
          if (iVar7 != 0) goto LAB_26cfcc660;
        }
        if (puVar17 != puVar15) goto LAB_26cfcc69b;
        break;
      }
LAB_26cfcc660:
      uVar23 = (uint)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
      puVar15 = puVar15 + 8;
    } while (puVar17 != puVar15);
    FUN_26d066b80(lVar2 + 0xbd0,puVar16);
    FUN_26cf34ab0();
  }
LAB_26cfcc69b:
  bVar5 = DAT_26d15c9d8;
  cVar6 = *(char *)(lVar2 + 0x8d0);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = PTR_s_Plant_26d08f060;
  local_58 = vpinsrq_avx(auVar21,0x26d13c3f4,1);
  local_78 = ZEXT116(0) * auVar22 + ZEXT116(1) * auVar20;
  auStack_68 = ZEXT116(1) * auVar22;
  FUN_26cf1f150(cVar6 == '\x05' | DAT_26d15c9d8);
  fVar8 = (float)FUN_26cf3a190();
  fVar19 = (float)FUN_26cf0c6a0();
  if (fVar8 < fVar19 * DAT_26d08ef14) {
    FUN_26cf1edc0(&DAT_26d13d6ee);
    puVar17 = (undefined8 *)plVar9[1];
    for (puVar16 = (undefined8 *)*plVar9; puVar17 != puVar16; puVar16 = puVar16 + 8) {
      sVar3 = puVar16[1];
      if (sVar3 == *(size_t *)(lVar2 + 0xbd8)) {
        if (sVar3 != 0) {
          iVar7 = memcmp((void *)*puVar16,*(void **)(lVar2 + 0xbd0),sVar3);
          if (iVar7 != 0) goto LAB_26cfcc820;
        }
        FUN_26cf2c3a0();
        if (puVar16 == puVar17) goto LAB_26cfcc7e5;
        pcVar14 = (char *)puVar16[4];
        goto LAB_26cfcc84e;
      }
LAB_26cfcc820:
    }
    FUN_26cf2c3a0();
LAB_26cfcc7e5:
    pcVar14 = "No fish available";
LAB_26cfcc84e:
    cVar4 = FUN_26cf04a80("##fish",pcVar14,0);
    if (cVar4 != '\0') {
      puVar17 = (undefined8 *)*plVar9;
      puVar16 = (undefined8 *)plVar9[1];
      if (puVar17 != puVar16) {
        do {
          while( true ) {
            FUN_26cf4bb80(*puVar17);
            sVar3 = *(size_t *)(lVar2 + 0xbd8);
            local_80 = 0;
            cVar18 = '\0';
            if ((sVar3 == puVar17[1]) && (cVar18 = cVar4, sVar3 != 0)) {
              iVar7 = memcmp(*(void **)(lVar2 + 0xbd0),(void *)*puVar17,sVar3);
              cVar18 = iVar7 == 0;
            }
            cVar18 = FUN_26cf0a7c0(puVar17[4],cVar18,&local_80);
            if (cVar18 != '\0') break;
            FUN_26cf4bb20();
            puVar17 = puVar17 + 8;
            if (puVar16 == puVar17) goto LAB_26cfcc984;
          }
          if (puVar17 != (undefined8 *)(lVar2 + 0xbd0)) {
            _Memory = *(undefined1 **)(lVar2 + 0xbd0);
            uVar11 = puVar17[1];
            if (_Memory == (undefined1 *)(lVar2 + 0xbe0)) {
              uVar12 = 0xf;
            }
            else {
              uVar12 = *(ulonglong *)(lVar2 + 0xbe0);
            }
            if (uVar12 < uVar11) {
              uVar12 = uVar12 * 2;
              uVar13 = 0x7ffffffffffffffe;
              if (uVar12 < 0x7fffffffffffffff) {
                uVar13 = uVar12;
              }
              if (uVar12 <= uVar11) {
                uVar13 = uVar11;
              }
              lVar1 = (ulonglong)
                      ((((uint)(uVar13 + 0x10) & 0xfffffff0) +
                       (int)((longlong)(uVar13 + 0x10) >> 0x3f)) - (int)(uVar13 + 1)) + uVar13 + 1;
              _Dst = (undefined1 *)FUN_26d073360(lVar1);
              if (_Memory != (undefined1 *)(lVar2 + 0xbe0)) {
                free(_Memory);
              }
              *(undefined1 **)(lVar2 + 0xbd0) = _Dst;
              *(longlong *)(lVar2 + 0xbe0) = lVar1 + -1;
              _Src = (undefined1 *)*puVar17;
LAB_26cfccef5:
              memcpy(_Dst,_Src,uVar11);
              _Memory = *(undefined1 **)(lVar2 + 0xbd0);
            }
            else if (uVar11 != 0) {
              _Src = (undefined1 *)*puVar17;
              _Dst = _Memory;
              if (uVar11 != 1) goto LAB_26cfccef5;
              *_Memory = *_Src;
              _Memory = *(undefined1 **)(lVar2 + 0xbd0);
            }
            _Memory[uVar11] = 0;
            *(ulonglong *)(lVar2 + 0xbd8) = uVar11;
          }
          FUN_26cf34ab0();
          puVar17 = puVar17 + 8;
          FUN_26cf4bb20();
        } while (puVar16 != puVar17);
      }
LAB_26cfcc984:
      FUN_26cf4ec80();
    }
    FUN_26cf1edc0(&DAT_26d13dca8);
    FUN_26cf2c3a0();
    auVar20 = vpmaxsd_avx(ZEXT416(*(uint *)(lVar2 + 0xbf0)),(undefined1  [16])0x0);
    auVar20 = vpminsd_avx(auVar20,_DAT_26d08f040);
    cVar4 = FUN_26cf04a80("##lure",*(undefined8 *)
                                    (local_78 + CONCAT44(extraout_var,auVar20._0_4_) * 8),0);
    if (cVar4 != '\0') {
      puVar17 = (undefined8 *)local_78;
      iVar7 = 0;
      do {
        while( true ) {
          local_80 = 0;
          cVar4 = FUN_26cf0a7c0(*puVar17,*(int *)(lVar2 + 0xbf0) == iVar7,&local_80);
          if (cVar4 == '\0') break;
          *(int *)(lVar2 + 0xbf0) = iVar7;
          iVar7 = iVar7 + 1;
          puVar17 = puVar17 + 1;
          FUN_26cf34ab0();
          if (iVar7 == 6) goto LAB_26cfcca36;
        }
        iVar7 = iVar7 + 1;
        puVar17 = puVar17 + 1;
      } while (iVar7 != 6);
LAB_26cfcca36:
      FUN_26cf4ec80();
    }
    FUN_26cf1edc0("Fish Size");
    FUN_26cf2c3a0();
    cVar4 = FUN_26cf56f40("##fish-size",lVar2 + 0xbf4,0,100,&DAT_26d13ebfb,0x600);
    if (cVar4 != '\0') {
      FUN_26cf34ab0();
      FUN_26cf0bee0();
      goto joined_r0x00026cfcca92;
    }
  }
  else {
    local_80 = 0;
    cVar4 = FUN_26cf05480("##fishing-choices",3,0x406010,&local_80,(ulonglong)uVar23 << 0x20);
    if (cVar4 != '\0') {
      FUN_26cf2ca80(&DAT_26d13d6ee,8,DAT_26d08f030,0);
      FUN_26cf2ca80(&DAT_26d13dca8,8,DAT_26d08f070,0);
      FUN_26cf2ca80("Fish Size",8,DAT_26d08f070,0);
      FUN_26cf1ea20();
      FUN_26cf33f90();
      FUN_26cf1edc0(&DAT_26d13d6ee);
      FUN_26cf33f00();
      FUN_26cf1edc0(&DAT_26d13dca8);
      FUN_26cf33e50(2);
      FUN_26cf1edc0("Fish Size");
      FUN_26cf1ea20();
      FUN_26cf33f90();
      puVar17 = (undefined8 *)plVar9[1];
      for (puVar16 = (undefined8 *)*plVar9; puVar17 != puVar16; puVar16 = puVar16 + 8) {
        sVar3 = puVar16[1];
        if (sVar3 == *(size_t *)(lVar2 + 0xbd8)) {
          if (sVar3 != 0) {
            iVar7 = memcmp((void *)*puVar16,*(void **)(lVar2 + 0xbd0),sVar3);
            if (iVar7 != 0) goto LAB_26cfccbe0;
          }
          FUN_26cf2c3a0();
          if (puVar16 == puVar17) goto LAB_26cfccf55;
          pcVar14 = (char *)puVar16[4];
          goto LAB_26cfccc24;
        }
LAB_26cfccbe0:
      }
      FUN_26cf2c3a0();
LAB_26cfccf55:
      pcVar14 = "No fish available";
LAB_26cfccc24:
      cVar4 = FUN_26cf04a80("##fish",pcVar14,0);
      if (cVar4 != '\0') {
        puVar17 = (undefined8 *)*plVar9;
        puVar16 = (undefined8 *)plVar9[1];
        if (puVar17 != puVar16) {
          do {
            FUN_26cf4bb80(*puVar17);
            sVar3 = *(size_t *)(lVar2 + 0xbd8);
            local_80 = 0;
            cVar18 = '\0';
            if ((sVar3 == puVar17[1]) && (cVar18 = cVar4, sVar3 != 0)) {
              iVar7 = memcmp(*(void **)(lVar2 + 0xbd0),(void *)*puVar17,sVar3);
              cVar18 = iVar7 == 0;
            }
            cVar18 = FUN_26cf0a7c0(puVar17[4],cVar18,&local_80);
            if (cVar18 != '\0') {
              FUN_26d066b80(lVar2 + 0xbd0);
              FUN_26cf34ab0();
            }
            FUN_26cf4bb20();
            puVar17 = puVar17 + 8;
          } while (puVar16 != puVar17);
        }
        FUN_26cf4ec80();
      }
      FUN_26cf33f00();
      FUN_26cf2c3a0();
      auVar20 = vpmaxsd_avx(ZEXT416(*(uint *)(lVar2 + 0xbf0)),(undefined1  [16])0x0);
      auVar20 = vpminsd_avx(auVar20,_DAT_26d08f040);
      cVar4 = FUN_26cf04a80("##lure",*(undefined8 *)
                                      (local_78 + CONCAT44(extraout_var_00,auVar20._0_4_) * 8),0);
      if (cVar4 != '\0') {
        puVar17 = (undefined8 *)local_78;
        iVar7 = 0;
        do {
          local_80 = 0;
          cVar4 = FUN_26cf0a7c0(*puVar17,*(int *)(lVar2 + 0xbf0) == iVar7,&local_80);
          if (cVar4 != '\0') {
            *(int *)(lVar2 + 0xbf0) = iVar7;
            FUN_26cf34ab0();
          }
          iVar7 = iVar7 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar7 != 6);
        FUN_26cf4ec80();
      }
      FUN_26cf33e50(2);
      FUN_26cf2c3a0();
      cVar4 = FUN_26cf56f40("##fish-size",lVar2 + 0xbf4,0,100,&DAT_26d13ebfb,0x600);
      if (cVar4 != '\0') {
        FUN_26cf34ab0();
      }
      FUN_26cf4fec0();
    }
  }
  FUN_26cf0bee0();
joined_r0x00026cfcca92:
  if (cVar6 == '\x05') {
    cVar6 = FUN_26cfd3ac0(lVar2,0x3f,0,0xbf800000,*(undefined8 *)(lVar2 + 0xc28));
    uVar11 = FUN_26cf23620();
    uVar12 = FUN_26cf23610();
    FUN_26d031bf0(uVar11 & 0xffffffff,uVar11 >> 0x20,uVar12 & 0xffffffff,uVar12 >> 0x20);
    cVar4 = FUN_26cf20800(0);
    if (cVar4 != '\0') {
      FUN_26cf0ae60("Click to cancel targeting.");
    }
    if (cVar6 != '\0') {
      FUN_26cf65dc0(lVar2 + 0x8b8);
      *(undefined1 *)(lVar2 + 0xc20) = 0;
      FUN_26d0657c0(lVar2 + 0xc28,*(undefined8 *)(lVar2 + 0xc30),"Fishing selection cancelled.",0x1c
                   );
      return;
    }
  }
  else {
    if (bVar5 == 0) {
      bVar5 = FUN_26cfc94c0(param_1,0x3f);
      bVar5 = bVar5 ^ 1;
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined8 *)(lVar2 + 0xc28);
    }
    cVar6 = FUN_26cfd3ac0(param_1[1],0x3f,bVar5,0xbf800000,uVar10);
    if (cVar6 != '\0') {
      FUN_26cfc90e0(param_1,0x3f);
      return;
    }
  }
  return;
}


/* Address: 26cfccf80; Name: FUN_26cfccf80; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfccf80(undefined8 *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint extraout_var;
  uint extraout_var_00;
  uint extraout_var_01;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  bool bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined4 uVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined1 *local_248;
  undefined8 local_240;
  undefined8 *local_238;
  char *pcStack_230;
  undefined8 *local_228;
  undefined *puStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c0;
  undefined1 local_1b8 [16];
  undefined8 **local_1a8;
  undefined8 *local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 *local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 *local_118;
  undefined *puStack_110;
  undefined1 auStack_108 [16];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar1 = param_1[1];
  cVar4 = FUN_26cfd3d50(lVar1,0x27,*(undefined1 *)(lVar1 + 0x89f));
  if (cVar4 != '\0') {
    FUN_26cfc90e0(param_1,0x27);
  }
  FUN_26cfc8f60(&local_b8,lVar1,0x28);
  bVar15 = (char)local_b8 != '\0';
  uVar8 = FUN_26cf31790();
  FUN_26cf1f150(bVar15);
  FUN_26cf3d030();
  FUN_26cf2bc30(PTR_s_Vehicle_physics_26d090300);
  FUN_26cf54960(ram0x00026d08ef00);
  FUN_26cf2c3a0();
  FUN_26cf4bb80(PTR_s_VehiclePhysics_26d0902f8);
  puVar12 = &DAT_26d13d9e4;
  if ((*(uint *)(lVar1 + 0x1400) < 2) &&
     (puVar12 = (&PTR_s_Vanilla_26d11e348)[(ulonglong)*(uint *)(lVar1 + 0x1400) * 3],
     puVar12 == (undefined *)0x0)) {
    puVar12 = &DAT_26d13d9e4;
  }
  cVar4 = FUN_26cf04a80("##choice",puVar12,0);
  uVar9 = FUN_26cf23610();
  if (cVar4 != '\0') {
    lVar14 = 0;
    do {
      uVar6 = *(uint *)((longlong)&DAT_26d11e300 + lVar14);
      local_118 = (undefined8 *)0x0;
      puVar12 = &DAT_26d13d9e4;
      if ((uVar6 < 2) &&
         (puVar12 = (&PTR_s_Vanilla_26d11e348)[(ulonglong)uVar6 * 3], puVar12 == (undefined *)0x0))
      {
        puVar12 = &DAT_26d13d9e4;
      }
      cVar4 = FUN_26cf0a7c0(puVar12,*(uint *)(lVar1 + 0x1400) == uVar6,&local_118);
      if (uVar6 == *(uint *)(lVar1 + 0x1400)) {
LAB_26cfcd633:
        FUN_26cf33d40();
      }
      else {
        if (cVar4 != '\0') {
          *(uint *)(lVar1 + 0x1400) = uVar6;
          FUN_26cf34ab0();
          goto LAB_26cfcd633;
        }
        if (uVar6 == *(uint *)(lVar1 + 0x1400)) goto LAB_26cfcd633;
      }
      if (lVar14 == 4) goto LAB_26cfcd110;
      lVar14 = 4;
    } while( true );
  }
LAB_26cfcd115:
  FUN_26cf4bb20();
  FUN_26cf0bee0();
  local_228 = local_b8;
  puStack_220 = (undefined *)uStack_b0;
  uStack_218 = uStack_a8;
  uStack_210 = uStack_a0;
  local_208 = local_98;
  uStack_200 = uStack_90;
  uStack_1f8 = uStack_88;
  uStack_1f0 = uStack_80;
  uStack_1e8 = uStack_78;
  uStack_1e0 = uStack_70;
  uStack_1d8 = uStack_68;
  FUN_26cfec840(0x28,bVar15,&local_228,uVar8,uVar9);
  cVar4 = FUN_26cfabb60(*param_1);
  bVar17 = DAT_26d15c9da;
  bVar5 = DAT_26d15c829;
  if (*(char *)(lVar1 + 0x8d0) == '\b') {
LAB_26cfcd600:
    bVar16 = 1;
joined_r0x00026cfcd607:
    bVar5 = bVar16;
    if (cVar4 != '\0') {
      bVar5 = 1;
      bVar16 = 1;
      goto LAB_26cfcd1cb;
    }
  }
  else {
    if (*(char *)(lVar1 + 0x8d0) == '\x06') {
      FUN_26cf2bc30("TARGETING: click a vehicle");
      cVar4 = FUN_26cfebd30("Cancel targeting");
      if (cVar4 == '\0') {
        return;
      }
      FUN_26cf65dc0(lVar1 + 0x8b8);
      *(undefined1 *)(lVar1 + 0xba8) = 0;
      FUN_26d0657c0(lVar1 + 0xbb0,*(undefined8 *)(lVar1 + 3000),"Vehicle selection cancelled.",0x1c)
      ;
      uVar8 = FUN_26d062470();
      local_238 = *(undefined8 **)(lVar1 + 3000);
      pcStack_230 = *(char **)(lVar1 + 0xbb0);
      FUN_26cfb5d20(lVar1 + 0x220,*(undefined1 *)(lVar1 + 0xba8),&local_238,uVar8);
      return;
    }
    if (DAT_26d161e20 != 0) goto LAB_26cfcd600;
    bVar16 = DAT_26d15c9da;
    if (((DAT_26d15c9da != 0) || (bVar16 = DAT_26d15ca38, DAT_26d15ca38 != 0)) ||
       (bVar16 = DAT_26d15c829, DAT_26d15c829 != 0)) goto joined_r0x00026cfcd607;
    if (cVar4 != '\0') {
      bVar16 = FUN_26cfc94c0(param_1,0x23);
      bVar16 = bVar16 ^ 1;
      goto LAB_26cfcd1cb;
    }
  }
  bVar16 = 1;
LAB_26cfcd1cb:
  cVar4 = FUN_26cfd3ac0(param_1[1],0x23,bVar16,0xbf800000,0);
  if (cVar4 != '\0') {
    FUN_26cfc90e0(param_1,0x23);
  }
  iVar3 = DAT_26d161e20;
  bVar16 = bVar5;
  if (DAT_26d161e20 != 0) {
    bVar16 = DAT_26d161e20 == 3;
  }
  uVar19 = FUN_26cfec600(0x24);
  FUN_26cf4bb80(PTR_s_RepairVehicle_26d0902e8);
  uVar8 = FUN_26cf31790();
  uVar6 = FUN_26cf3a190();
  auVar22 = ZEXT464(uVar6);
  lVar14 = FUN_26cf50ae0();
  local_b8 = (undefined8 *)(ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar14 + 0x5c));
  FUN_26cf1d2b0(0x11,&local_b8);
  local_b8 = (undefined8 *)0x0;
  cVar4 = FUN_26cf05580("##feature-row",0x406010,&local_b8);
  if (cVar4 != '\0') {
    FUN_26cf2ca80("control",8,0,0);
    FUN_26cf2ca80("parameter",0x10,uVar19,0);
    FUN_26cf1ea20();
    FUN_26cf33f90();
    if (iVar3 == 0) {
      bVar18 = bVar16;
      if (bVar16 == 0) {
        bVar18 = FUN_26cfc94c0(param_1,0x24);
        bVar18 = bVar18 ^ 1;
      }
      cVar4 = FUN_26cfd3ac0(param_1[1],0x24,bVar18,0xbf800000,0);
      if (cVar4 != '\0') {
        FUN_26cfc90e0(param_1,0x24);
      }
    }
    else {
      local_198 = (undefined8 *)0x0;
      uStack_190 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      auVar22 = ZEXT1664(auVar22._0_16_);
      dVar20 = (double)FUN_26cf4ceb0();
      uVar11 = DAT_26d161e30;
      uVar10 = DAT_26d161e28;
      dVar20 = dVar20 * DAT_26d08f020;
      if (DAT_26d08f028 <= dVar20) {
        uVar6 = (uint)(longlong)(dVar20 - DAT_26d08f028);
      }
      else {
        uVar6 = (uint)(longlong)dVar20;
      }
      local_178 = &uStack_168;
      uStack_170 = 0;
      uStack_168 = 0;
      uStack_160 = 0;
      local_118 = (undefined8 *)0x0;
      puStack_110 = (undefined *)0x0;
      auStack_108 = ZEXT816(0);
      auVar22 = ZEXT1664(auVar22._0_16_);
      FUN_26d01f2d0(&local_238,(&PTR_DAT_26d131220)[uVar6 & 3]);
      local_b8 = &uStack_a8;
      local_240 = 3;
      local_118 = local_238;
      puStack_110 = pcStack_230;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar10;
      auStack_108 = vpinsrq_avx(auVar21,uVar11,1);
      local_1a8 = &local_118;
      local_1b8 = (undefined1  [16])0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      local_248 = local_1b8;
      auVar22 = ZEXT1664(auVar22._0_16_);
      FUN_26d01cff0(&local_178,&local_b8,&local_248);
      local_1c0 = 0;
      FUN_26d01f3e0(&local_1c0,0);
      FUN_26d01f360(&local_1c0,0x14);
      FUN_26d01f360(&local_1c0,1);
      FUN_26d01f360(&local_1c0,0x14);
      FUN_26d01f360(&local_1c0,10);
      FUN_26d01f360(&local_1c0,local_118);
      FUN_26d01f360(&local_1c0,0);
      FUN_26d01f3f0(&local_178,local_1c0);
      local_238 = (undefined8 *)0x0;
      pcStack_230 = PTR_DAT_26d090310;
      FUN_26d01df80(&local_178,&local_238);
      FUN_26d01ea00(&local_178,auStack_108._8_8_);
      local_238 = (undefined8 *)0x1;
      pcStack_230 = PTR_DAT_26d0903a0;
      FUN_26d01df80(&local_178,&local_238);
      FUN_26d01ea00(&local_178,auStack_108._0_8_);
      local_238 = (undefined8 *)0xa;
      pcStack_230 = " repaired ";
      FUN_26d01df80(&local_178,&local_238);
      local_238 = local_118;
      pcStack_230 = puStack_110;
      FUN_26d01df80(&local_178,&local_238);
      local_238 = (undefined8 *)0x0;
      pcStack_230 = PTR_DAT_26d090310;
      FUN_26d01df80(&local_178,&local_238);
      if (local_b8 != &uStack_a8) {
        free(local_b8);
      }
      lVar14 = uStack_170;
      local_198 = &uStack_188;
      if (local_178 == &uStack_168) {
        uVar10 = uStack_170 + 1;
        uVar6 = (uint)uVar10;
        if (uVar6 < 0x10) {
          if (uVar6 < 8) {
            if (uVar6 < 4) {
              if (uVar6 < 2) {
                uStack_188 = CONCAT71(uStack_188._1_7_,(undefined1)uStack_168);
              }
              else {
                uStack_188 = CONCAT62(uStack_188._2_6_,(undefined2)uStack_168);
                *(undefined2 *)((longlong)&uStack_190 + (uVar10 & 0xffffffff) + 6) =
                     *(undefined2 *)((longlong)&uStack_170 + (uVar10 & 0xffffffff) + 6);
              }
            }
            else {
              uStack_188 = CONCAT44(uStack_188._4_4_,(undefined4)uStack_168);
              *(undefined4 *)((longlong)&uStack_190 + (uVar10 & 0xffffffff) + 4) =
                   *(undefined4 *)((longlong)&uStack_170 + (uVar10 & 0xffffffff) + 4);
            }
          }
          else {
            uStack_188 = uStack_168;
            *(undefined8 *)((longlong)&uStack_190 + (uVar10 & 0xffffffff)) =
                 *(undefined8 *)((longlong)&uStack_170 + (uVar10 & 0xffffffff));
          }
        }
        else {
          uVar10 = uVar10 & 0xffffffff;
          uStack_188 = uStack_168;
          uStack_180 = uStack_160;
          *(undefined8 *)((longlong)&local_198 + uVar10) =
               *(undefined8 *)((longlong)&local_178 + uVar10);
          *(undefined8 *)((longlong)&uStack_190 + uVar10) =
               *(undefined8 *)((longlong)&uStack_170 + uVar10);
        }
        puVar13 = &uStack_188;
      }
      else {
        local_198 = local_178;
        uStack_188 = uStack_168;
        puVar13 = local_178;
      }
      uStack_190 = lVar14;
      if (DAT_26d161e40 < DAT_26d161e48) {
        uVar10 = DAT_26d161e48 - DAT_26d161e40;
        fVar7 = 0.0;
        if (DAT_26d161e40 < DAT_26d161e38) {
          uVar11 = DAT_26d161e38 - DAT_26d161e40;
          if (uVar10 < DAT_26d161e38 - DAT_26d161e40) {
            uVar11 = uVar10;
          }
          if ((longlong)uVar11 < 0) {
            fVar7 = (float)uVar11;
          }
          else {
            fVar7 = (float)(longlong)uVar11;
          }
        }
        fVar7 = fVar7 / (float)uVar10;
      }
      else if (((DAT_26d161e20 != 2) || (DAT_26d161e28 == 0)) ||
              (fVar7 = DAT_26d08f070, DAT_26d161e28 != DAT_26d161e30)) {
        fVar7 = 0.0;
      }
      cVar4 = FUN_26cfecdd0(lVar1,0x24,puVar13,bVar16,fVar7,0xbf800000);
      if (local_198 != &uStack_188) {
        free(local_198);
      }
      if (cVar4 != '\0') {
        FUN_26cfc90e0(param_1,0x24);
      }
    }
    FUN_26cf33f00();
    FUN_26cf2c3a0();
    bVar18 = bVar5;
    if (bVar5 == 0) {
      bVar18 = *(char *)(lVar1 + 0x8d0) != '\0';
    }
    FUN_26cfda150(lVar1,0x24,bVar18);
    FUN_26cf4fec0();
  }
  FUN_26cf122a0(1);
  FUN_26cf31790();
  auVar21 = vunpcklps_avx(ZEXT416((uint)((float)uVar8 + auVar22._0_4_)),ZEXT416(extraout_var));
  uVar9 = vmovlps_avx(auVar21);
  FUN_26cfc8f60(&local_b8,lVar1,0x24);
  local_228 = local_b8;
  puStack_220 = (undefined *)uStack_b0;
  uStack_218 = uStack_a8;
  uStack_210 = uStack_a0;
  local_208 = local_98;
  uStack_200 = uStack_90;
  uStack_1f8 = uStack_88;
  uStack_1f0 = uStack_80;
  uStack_1e8 = uStack_78;
  uStack_1e0 = uStack_70;
  uStack_1d8 = uStack_68;
  FUN_26cfec840(0x24,bVar16,&local_228,uVar8,uVar9);
  FUN_26cf4bb20();
  uVar9 = FUN_26cfec600(0x36);
  FUN_26cf4bb80(PTR_s_RefuelVehicle_26d0902d8);
  uVar8 = FUN_26cf31790();
  fVar7 = (float)FUN_26cf3a190();
  lVar14 = FUN_26cf50ae0();
  local_118 = (undefined8 *)(ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar14 + 0x5c));
  FUN_26cf1d2b0(0x11,&local_118);
  local_118 = (undefined8 *)0x0;
  cVar4 = FUN_26cf05580("##feature-row",0x406010,&local_118);
  if (cVar4 != '\0') {
    FUN_26cf2ca80("control",8,0,0);
    FUN_26cf2ca80("parameter",0x10,uVar9,0);
    FUN_26cf1ea20();
    FUN_26cf33f90();
    if (bVar5 == 0) {
      bVar16 = FUN_26cfc94c0(param_1,0x36);
      cVar4 = FUN_26cfd3ac0(param_1[1],0x36,bVar16 ^ 1,0xbf800000,0);
      if (cVar4 != '\0') {
        FUN_26cfc90e0(param_1,0x36);
      }
      FUN_26cf33f00();
      FUN_26cf2c3a0();
      bVar16 = *(char *)(lVar1 + 0x8d0) != '\0';
    }
    else {
      bVar16 = FUN_26cfd3ac0(param_1[1],0x36,1,0xbf800000,0);
      if (bVar16 == 0) {
        FUN_26cf33f00();
        FUN_26cf2c3a0();
        bVar16 = bVar5;
      }
      else {
        FUN_26cfc90e0(param_1,0x36);
        FUN_26cf33f00();
        FUN_26cf2c3a0();
      }
    }
    FUN_26cfda150(lVar1,0x36,bVar16);
    FUN_26cf4fec0();
  }
  FUN_26cf122a0(1);
  FUN_26cf31790();
  auVar21 = vunpcklps_avx(ZEXT416((uint)(fVar7 + (float)uVar8)),ZEXT416(extraout_var_00));
  uVar9 = auVar21._0_8_;
  FUN_26cfc8f60(&local_118,lVar1,0x36);
  local_228 = local_118;
  puStack_220 = puStack_110;
  uStack_218 = auStack_108._0_8_;
  uStack_210 = auStack_108._8_8_;
  local_208 = local_f8;
  uStack_200 = uStack_f0;
  uStack_1f8 = uStack_e8;
  uStack_1f0 = uStack_e0;
  uStack_1e8 = uStack_d8;
  uStack_1e0 = uStack_d0;
  uStack_1d8 = uStack_c8;
  FUN_26cfec840(0x36,bVar5,&local_228,uVar8,uVar9);
  uVar19 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_26cf4bb20();
  uVar9 = FUN_26cfec600(0x37);
  FUN_26cf4bb80(PTR_s_RemoveVehicle_26d0902e0);
  uVar8 = FUN_26cf31790();
  fVar7 = (float)FUN_26cf3a190();
  lVar14 = FUN_26cf50ae0();
  local_178 = (undefined8 *)(ulonglong)(uint)(DAT_26d08f100 * *(float *)(lVar14 + 0x5c));
  FUN_26cf1d2b0(0x11,&local_178);
  local_178 = (undefined8 *)0x0;
  cVar4 = FUN_26cf05580("##feature-row",0x406010,&local_178);
  if (cVar4 != '\0') {
    FUN_26cf2ca80("control",8,0,0);
    FUN_26cf2ca80("parameter",0x10,uVar9,0);
    FUN_26cf1ea20();
    FUN_26cf33f90();
    uVar2 = DAT_26d15ca90;
    if (bVar17 == 0) {
      bVar17 = bVar5;
      if (bVar5 == 0) {
        bVar17 = FUN_26cfc94c0(param_1,0x37);
        bVar17 = bVar17 ^ 1;
      }
      cVar4 = FUN_26cfd3ac0(param_1[1],0x37,bVar17,0xbf800000,0);
      if (cVar4 != '\0') {
        FUN_26cfc90e0(param_1,0x37);
      }
    }
    else {
      uVar9 = FUN_26d038130(lVar1,0x37,0,0);
      FUN_26cfecdd0(lVar1,0x37,uVar9,1,CONCAT44(uVar19,uVar2),0xbf800000);
    }
    FUN_26cf33f00();
    FUN_26cf2c3a0();
    bVar17 = bVar5;
    if (bVar5 == 0) {
      bVar17 = *(char *)(lVar1 + 0x8d0) != '\0';
    }
    FUN_26cfda150(lVar1,0x37,bVar17);
    FUN_26cf4fec0();
  }
  FUN_26cf122a0(1);
  FUN_26cf31790();
  auVar21 = vunpcklps_avx(ZEXT416((uint)(fVar7 + (float)uVar8)),ZEXT416(extraout_var_01));
  FUN_26cfc8f60(&local_178,lVar1,0x37);
  local_228 = local_178;
  puStack_220 = (undefined *)uStack_170;
  uStack_218 = uStack_168;
  uStack_210 = uStack_160;
  local_208 = local_158;
  uStack_200 = uStack_150;
  uStack_1f8 = uStack_148;
  uStack_1f0 = uStack_140;
  uStack_1e8 = uStack_138;
  uStack_1e0 = uStack_130;
  uStack_1d8 = uStack_128;
  FUN_26cfec840(0x37,bVar5,&local_228,uVar8,auVar21._0_8_);
  FUN_26cf4bb20();
  if (bVar5 == 0) {
    bVar5 = FUN_26cfc94c0(param_1,0x3e);
    bVar5 = bVar5 ^ 1;
  }
  cVar4 = FUN_26cfd3ac0(param_1[1],0x3e,bVar5,0xbf800000,0);
  if (cVar4 == '\0') {
    return;
  }
  FUN_26cfc90e0(param_1,0x3e);
  return;
LAB_26cfcd110:
  FUN_26cf4ec80();
  goto LAB_26cfcd115;
}


/* Address: 26cfce0b0; Name: FUN_26cfce0b0; Status: ok */

void FUN_26cfce0b0(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58 [7];
  
  local_58[0] = *param_2;
  local_58[1] = param_2[1];
  local_58[2] = param_2[2];
  local_58[3] = param_2[3];
  lVar1 = 0;
  puVar2 = local_58;
  FUN_26cea2b30(*param_1,local_58,4,param_3);
  uVar3 = DAT_26d08f2e4;
  do {
    local_68 = *puVar2;
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 1;
    local_60 = local_58[(uint)lVar1 & 3];
    FUN_26cea4480(*param_1,&local_68,&local_60,param_4,uVar3);
  } while (lVar1 != 4);
  return;
}


/* Address: 26cfce150; Name: FUN_26cfce150; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfce150(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  ulonglong *puVar2;
  void *_Src;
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
  ushort uVar13;
  uint uVar14;
  uint uVar15;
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
  char cVar69;
  uint uVar70;
  int iVar71;
  undefined4 uVar72;
  undefined4 uVar73;
  float fVar74;
  int iVar75;
  longlong lVar76;
  longlong lVar77;
  longlong *plVar78;
  undefined8 *puVar79;
  ulonglong uVar80;
  void *_Dst;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined1 (*pauVar83) [16];
  undefined8 *_Dst_00;
  ulonglong *puVar84;
  ulonglong *puVar85;
  longlong lVar86;
  undefined8 *_Src_00;
  longlong lVar87;
  undefined8 *puVar88;
  undefined8 *puVar89;
  longlong *plVar90;
  ulonglong uVar91;
  size_t sVar92;
  ulonglong uVar93;
  size_t *psVar94;
  ulonglong uVar95;
  ulonglong uVar96;
  uint uVar97;
  ulonglong uVar98;
  ulonglong uVar99;
  longlong lVar100;
  ulonglong uVar101;
  char cVar102;
  undefined4 uVar103;
  float fVar104;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 extraout_var [56];
  undefined1 auVar107 [16];
  float fVar108;
  undefined1 auVar109 [64];
  undefined1 auVar110 [64];
  undefined1 auVar111 [64];
  ulonglong in_stack_fffffffffffffe38;
  undefined8 uVar112;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  undefined8 *local_170;
  undefined8 local_148;
  undefined8 *local_140;
  ulonglong local_138;
  ulonglong *local_130;
  undefined8 local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined1 local_108 [16];
  char *local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  
  auVar107._8_8_ = 0;
  auVar107._0_8_ = PTR_s_Profession_26d08c350;
  local_108 = vpinsrq_avx(auVar107,0x26d1441b9,1);
  local_f8 = "Skills";
  uVar70 = FUN_26cf3a190();
  auVar109 = ZEXT464(uVar70);
  lVar76 = FUN_26cf50ae0();
  auVar111 = ZEXT464(DAT_26d08c334);
  auVar107 = vfnmadd231ss_fma(auVar109._0_16_,ZEXT416(DAT_26d08c334),
                              ZEXT416(*(uint *)(lVar76 + 0x5c)));
  fVar108 = auVar107._0_4_ / DAT_26d08c348;
  auVar109 = ZEXT1664(CONCAT124(auVar107._4_12_,fVar108));
  local_e8 = (undefined8 *)(ulonglong)(uint)fVar108;
  if (*(int *)(param_1 + 0x260) == 0) {
    uVar82 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar82);
    cVar69 = FUN_26cf4bb70("Profession",&local_e8);
    FUN_26cf21300();
  }
  else {
    cVar69 = FUN_26cf4bb70("Profession",&local_e8);
  }
  local_170 = &local_e8;
  if (cVar69 != '\0') {
    *(undefined4 *)(param_1 + 0x260) = 0;
    **(undefined1 **)(param_1 + 0x6a0) = 0;
    *(undefined8 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x7e0) = 0;
    if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
      *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
    }
    *(undefined8 *)(param_1 + 0x7d8) = 0;
  }
  auVar110 = ZEXT464(DAT_26d08c2f8);
  lVar76 = 1;
  while( true ) {
    FUN_26cf54960(auVar110._0_8_);
    uVar82 = *(undefined8 *)(local_108 + lVar76 * 8);
    local_e8 = (undefined8 *)(ulonglong)auVar109._0_4_;
    if (*(int *)(param_1 + 0x260) == (int)lVar76) {
      uVar81 = FUN_26cf2d560(0x18);
      FUN_26cf23920(0x16,uVar81);
      cVar69 = FUN_26cf4bb70(uVar82,local_170);
      FUN_26cf21300();
    }
    else {
      cVar69 = FUN_26cf4bb70(uVar82,local_170);
    }
    uVar73 = (undefined4)((ulonglong)param_3 >> 0x20);
    if (cVar69 != '\0') {
      *(int *)(param_1 + 0x260) = (int)lVar76;
      **(undefined1 **)(param_1 + 0x6a0) = 0;
      *(undefined8 *)(param_1 + 0x6a8) = 0;
      *(undefined1 *)(param_1 + 0x7e0) = 0;
      if (*(longlong *)(param_1 + 0x7b8) != *(longlong *)(param_1 + 0x7b0)) {
        *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
      }
      *(undefined8 *)(param_1 + 0x7d8) = 0;
    }
    if (lVar76 == 2) break;
    lVar76 = 2;
  }
  if (*(int *)(param_1 + 0x260) != 0) {
    if (*(int *)(param_1 + 0x260) != 1) {
      FUN_26cfd2240(param_1 + 600);
      return;
    }
    fVar108 = (float)FUN_26cf3a190();
    lVar76 = FUN_26cf50ae0();
    fVar108 = (fVar108 - *(float *)(lVar76 + 0x5c)) * DAT_26d08c344;
    uVar82 = CONCAT44(uVar73,fVar108);
    cVar69 = FUN_26cfc9c40("Other traits",*(byte *)(param_1 + 0x264) ^ 1,uVar82);
    uVar73 = (undefined4)((ulonglong)uVar82 >> 0x20);
    if (cVar69 != '\0') {
      *(undefined1 *)(param_1 + 0x264) = 0;
    }
    FUN_26cf54960(auVar110._0_8_);
    cVar69 = FUN_26cfc9c40("Profession traits",*(undefined1 *)(param_1 + 0x264),
                           CONCAT44(uVar73,fVar108));
    if (cVar69 != '\0') {
      *(undefined1 *)(param_1 + 0x264) = 1;
    }
    lVar77 = FUN_26cfc49c0();
    lVar76 = *(longlong *)(lVar77 + 0x78);
    plVar78 = (longlong *)(lVar77 + 0x90);
    lVar87 = *(longlong *)(lVar77 + 0x80);
    lVar100 = *(longlong *)(param_1 + 0x448);
    if (lVar100 != *(longlong *)(param_1 + 0x450)) {
      uVar99 = 0;
      do {
        lVar86 = uVar99 * 0x20;
        uVar80 = ((undefined8 *)(lVar100 + lVar86))[1];
        puVar2 = *(ulonglong **)(lVar100 + lVar86);
        if (uVar80 < 0x11) {
          if (uVar80 < 8) {
            if (uVar80 < 4) {
              if (uVar80 == 0) {
                uVar91 = 0x1ff5c2923a788d2c;
              }
              else {
                auVar54._8_8_ = 0;
                auVar54._0_8_ =
                     ((ulonglong)*(byte *)((longlong)puVar2 + (uVar80 - 1)) |
                      (ulonglong)(byte)*puVar2 << 0x10 |
                     (ulonglong)*(byte *)((longlong)puVar2 + (uVar80 >> 1)) << 8) ^
                     0xe7037ed1a0b428db;
                uVar91 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar54,8) ^
                         SUB168(ZEXT816(0xa0761d6478bd642f) * auVar54,0);
              }
            }
            else {
              auVar28._8_8_ = 0;
              auVar28._0_8_ = (ulonglong)(uint)*puVar2 ^ 0xe7037ed1a0b428db;
              auVar55._8_8_ = 0;
              auVar55._0_8_ =
                   (ulonglong)*(uint *)((longlong)puVar2 + (uVar80 - 4)) ^ 0xa0761d6478bd642f;
              uVar91 = SUB168(auVar28 * auVar55,8) ^ SUB168(auVar28 * auVar55,0);
            }
          }
          else {
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *puVar2 ^ 0xe7037ed1a0b428db;
            auVar42._8_8_ = 0;
            auVar42._0_8_ = *(ulonglong *)((longlong)puVar2 + (uVar80 - 8)) ^ 0xa0761d6478bd642f;
            uVar91 = SUB168(auVar16 * auVar42,8) ^ SUB168(auVar16 * auVar42,0);
          }
          auVar17._8_8_ = 0;
          auVar17._0_8_ = uVar80 ^ 0xe7037ed1a0b428db;
          auVar43._8_8_ = 0;
          auVar43._0_8_ = uVar91;
          uVar91 = SUB168(auVar17 * auVar43,8) ^ SUB168(auVar17 * auVar43,0);
        }
        else {
          if (uVar80 < 0x91) {
            auVar18._8_8_ = 0;
            auVar18._0_8_ = puVar2[1] ^ 0x8ebc6af09c88c6e3;
            auVar44._8_8_ = 0;
            auVar44._0_8_ = *puVar2 ^ 0xe7037ed1a0b428db;
            auVar19._8_8_ = 0;
            auVar19._0_8_ = *(ulonglong *)((longlong)puVar2 + (uVar80 - 0x10)) ^ 0x589965cc75374cc3;
            auVar45._8_8_ = 0;
            auVar45._0_8_ = *(ulonglong *)((longlong)puVar2 + (uVar80 - 8)) ^ 0x2d358dccaa6c78a5;
            uVar91 = SUB168(auVar18 * auVar44,8) ^ SUB168(auVar18 * auVar44,0) ^
                     SUB168(auVar19 * auVar45,0) ^ SUB168(auVar19 * auVar45,8);
            if (((((0x20 < uVar80) &&
                  (auVar20._8_8_ = 0, auVar20._0_8_ = puVar2[3] ^ 0x4b33a62ed433d4a3,
                  auVar46._8_8_ = 0, auVar46._0_8_ = puVar2[2] ^ 0x8bb84b93962eacc9,
                  uVar91 = uVar91 ^ SUB168(auVar20 * auVar46,8) ^ SUB168(auVar20 * auVar46,0),
                  0x30 < uVar80)) &&
                 (auVar21._8_8_ = 0, auVar21._0_8_ = puVar2[5] ^ 0x2b63728e53473c2b,
                 auVar47._8_8_ = 0, auVar47._0_8_ = puVar2[4] ^ 0xa693c93927d87217,
                 uVar91 = uVar91 ^ SUB168(auVar21 * auVar47,8) ^ SUB168(auVar21 * auVar47,0),
                 0x40 < uVar80)) &&
                ((auVar22._8_8_ = 0, auVar22._0_8_ = puVar2[7] ^ 0xa9ccd81ed1b29359,
                 auVar48._8_8_ = 0, auVar48._0_8_ = puVar2[6] ^ 0x696cb2a95635a3c5,
                 uVar91 = uVar91 ^ SUB168(auVar22 * auVar48,8) ^ SUB168(auVar22 * auVar48,0),
                 0x50 < uVar80 &&
                 (auVar23._8_8_ = 0, auVar23._0_8_ = puVar2[9] ^ 0x69a99c5c53b4ca2d,
                 auVar49._8_8_ = 0, auVar49._0_8_ = puVar2[8] ^ 0x5c2d66ace48db84d,
                 uVar91 = uVar91 ^ SUB168(auVar23 * auVar49,8) ^ SUB168(auVar23 * auVar49,0),
                 0x60 < uVar80)))) &&
               ((auVar24._8_8_ = 0, auVar24._0_8_ = puVar2[0xb] ^ 0x2b27f02dc3d4360f,
                auVar50._8_8_ = 0, auVar50._0_8_ = puVar2[10] ^ 0x9a9c5a1b27d10f69,
                uVar91 = uVar91 ^ SUB168(auVar24 * auVar50,8) ^ SUB168(auVar24 * auVar50,0),
                0x70 < uVar80 &&
                (auVar25._8_8_ = 0, auVar25._0_8_ = puVar2[0xd] ^ 0x966cd8878bb4b187,
                auVar51._8_8_ = 0, auVar51._0_8_ = puVar2[0xc] ^ 0x2b39665c8d2d5553,
                uVar91 = uVar91 ^ SUB168(auVar25 * auVar51,8) ^ SUB168(auVar25 * auVar51,0),
                0x80 < uVar80)))) {
              auVar26._8_8_ = 0;
              auVar26._0_8_ = puVar2[0xf] ^ 0xd1c5d24d63c959c9;
              auVar52._8_8_ = 0;
              auVar52._0_8_ = puVar2[0xe] ^ 0xc6351e99932b1ee1;
              uVar91 = uVar91 ^ SUB168(auVar26 * auVar52,8) ^ SUB168(auVar26 * auVar52,0);
            }
          }
          else {
            if (uVar80 < 0xc1) {
              uVar93 = 0xa0761d6478bd642f;
              puVar84 = puVar2;
              uVar91 = uVar93;
              uVar95 = uVar80;
              uVar101 = uVar93;
LAB_26cfcf6be:
              auVar30._8_8_ = 0;
              auVar30._0_8_ = puVar84[1] ^ uVar91;
              auVar57._8_8_ = 0;
              auVar57._0_8_ = *puVar84 ^ 0xe7037ed1a0b428db;
              local_1a0 = SUB168(auVar30 * auVar57,8);
              local_1a8 = SUB168(auVar30 * auVar57,0);
              uVar91 = local_1a0 ^ local_1a8;
              auVar31._8_8_ = 0;
              auVar31._0_8_ = puVar84[3] ^ uVar101;
              auVar58._8_8_ = 0;
              auVar58._0_8_ = puVar84[2] ^ 0x8ebc6af09c88c6e3;
              local_1a0 = SUB168(auVar31 * auVar58,8);
              local_1a8 = SUB168(auVar31 * auVar58,0);
              uVar101 = local_1a0 ^ local_1a8;
              auVar32._8_8_ = 0;
              auVar32._0_8_ = puVar84[5] ^ uVar93;
              auVar59._8_8_ = 0;
              auVar59._0_8_ = puVar84[4] ^ 0x589965cc75374cc3;
              uVar98 = uVar95 - 0x30;
              local_1a0 = SUB168(auVar32 * auVar59,8);
              local_1a8 = SUB168(auVar32 * auVar59,0);
              uVar93 = local_1a0 ^ local_1a8;
              if (uVar98 < 0x31) {
                puVar85 = puVar84 + 6;
              }
              else {
                uVar98 = uVar95 - 0x90;
                puVar85 = puVar84 + 0x12;
                auVar33._8_8_ = 0;
                auVar33._0_8_ = puVar84[7] ^ uVar91;
                auVar60._8_8_ = 0;
                auVar60._0_8_ = puVar84[6] ^ 0xe7037ed1a0b428db;
                auVar34._8_8_ = 0;
                auVar34._0_8_ = puVar84[9] ^ uVar101;
                auVar61._8_8_ = 0;
                auVar61._0_8_ = puVar84[8] ^ 0x8ebc6af09c88c6e3;
                auVar35._8_8_ = 0;
                auVar35._0_8_ = puVar84[0xb] ^ uVar93;
                auVar62._8_8_ = 0;
                auVar62._0_8_ = puVar84[10] ^ 0x589965cc75374cc3;
                local_1a0 = SUB168(auVar34 * auVar61,8);
                local_1a8 = SUB168(auVar34 * auVar61,0);
                auVar36._8_8_ = 0;
                auVar36._0_8_ =
                     SUB168(auVar33 * auVar60,8) ^ SUB168(auVar33 * auVar60,0) ^ puVar84[0xd];
                auVar63._8_8_ = 0;
                auVar63._0_8_ = puVar84[0xc] ^ 0xe7037ed1a0b428db;
                uVar91 = SUB168(auVar36 * auVar63,8) ^ SUB168(auVar36 * auVar63,0);
                local_190 = SUB168(auVar35 * auVar62,8);
                auVar37._8_8_ = 0;
                auVar37._0_8_ = local_1a0 ^ local_1a8 ^ puVar84[0xf];
                auVar64._8_8_ = 0;
                auVar64._0_8_ = puVar84[0xe] ^ 0x8ebc6af09c88c6e3;
                uVar101 = SUB168(auVar37 * auVar64,8) ^ SUB168(auVar37 * auVar64,0);
                local_198 = SUB168(auVar35 * auVar62,0);
                auVar38._8_8_ = 0;
                auVar38._0_8_ = puVar84[0x10] ^ 0x589965cc75374cc3;
                auVar65._8_8_ = 0;
                auVar65._0_8_ = local_190 ^ local_198 ^ puVar84[0x11];
                uVar93 = SUB168(auVar38 * auVar65,8) ^ SUB168(auVar38 * auVar65,0);
              }
            }
            else {
              uVar91 = 0xa0761d6478bd642f;
              uVar96 = 0xa0761d6478bd642f;
              uVar93 = 0xa0761d6478bd642f;
              uVar101 = 0xa0761d6478bd642f;
              uVar95 = 0xa0761d6478bd642f;
              local_1a0 = 0xa0761d6478bd642f;
              puVar84 = puVar2;
              uVar98 = uVar80;
              do {
                uVar98 = uVar98 - 0x60;
                puVar85 = puVar84 + 0xc;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = *puVar84 ^ 0xe7037ed1a0b428db;
                auVar8._8_8_ = 0;
                auVar8._0_8_ = uVar95 ^ puVar84[1];
                uVar95 = SUB168(auVar3 * auVar8,8) ^ SUB168(auVar3 * auVar8,0);
                auVar4._8_8_ = 0;
                auVar4._0_8_ = puVar84[2] ^ 0x8ebc6af09c88c6e3;
                auVar9._8_8_ = 0;
                auVar9._0_8_ = uVar101 ^ puVar84[3];
                uVar101 = SUB168(auVar4 * auVar9,8) ^ SUB168(auVar4 * auVar9,0);
                auVar5._8_8_ = 0;
                auVar5._0_8_ = puVar84[4] ^ 0x589965cc75374cc3;
                auVar10._8_8_ = 0;
                auVar10._0_8_ = uVar93 ^ puVar84[5];
                uVar93 = SUB168(auVar5 * auVar10,8) ^ SUB168(auVar5 * auVar10,0);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = puVar84[6] ^ 0x2d358dccaa6c78a5;
                auVar11._8_8_ = 0;
                auVar11._0_8_ = uVar96 ^ puVar84[7];
                uVar96 = SUB168(auVar6 * auVar11,8) ^ SUB168(auVar6 * auVar11,0);
                auVar29._8_8_ = 0;
                auVar29._0_8_ = local_1a0 ^ puVar84[9];
                auVar56._8_8_ = 0;
                auVar56._0_8_ = puVar84[8] ^ 0x8bb84b93962eacc9;
                auVar7._8_8_ = 0;
                auVar7._0_8_ = puVar84[10] ^ 0x4b33a62ed433d4a3;
                auVar12._8_8_ = 0;
                auVar12._0_8_ = uVar91 ^ puVar84[0xb];
                local_1a0 = SUB168(auVar29 * auVar56,8);
                local_1a8 = SUB168(auVar29 * auVar56,0);
                local_1a0 = local_1a0 ^ local_1a8;
                uVar91 = SUB168(auVar7 * auVar12,8) ^ SUB168(auVar7 * auVar12,0);
                puVar84 = puVar85;
              } while (0x60 < uVar98);
              uVar91 = uVar91 ^ uVar95 ^ uVar96 ^ local_1a0;
              uVar95 = uVar98;
              if (0x30 < uVar98) goto LAB_26cfcf6be;
            }
            uVar91 = uVar101 ^ uVar93 ^ uVar91;
            if (0x10 < uVar98) {
              auVar39._8_8_ = 0;
              auVar39._0_8_ = *puVar85 ^ 0xe7037ed1a0b428db;
              auVar66._8_8_ = 0;
              auVar66._0_8_ = uVar91 ^ puVar85[1];
              uVar91 = SUB168(auVar39 * auVar66,0) ^ SUB168(auVar39 * auVar66,8);
              if (0x10 < uVar98 - 0x10) {
                auVar40._8_8_ = 0;
                auVar40._0_8_ = uVar91 ^ puVar85[3];
                auVar67._8_8_ = 0;
                auVar67._0_8_ = puVar85[2] ^ 0xe7037ed1a0b428db;
                uVar91 = SUB168(auVar40 * auVar67,0) ^ SUB168(auVar40 * auVar67,8);
              }
              uVar95 = -(uVar98 - 0x11 >> 4) & 0xfffffffffffffff0;
              uVar98 = uVar95 + (uVar98 - 0x10);
              puVar85 = (ulonglong *)((longlong)puVar85 + (0x10 - uVar95));
            }
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulonglong *)((longlong)puVar85 + (uVar98 - 8)) ^ 0x589965cc75374cc3;
            auVar68._8_8_ = 0;
            auVar68._0_8_ = *(ulonglong *)((longlong)puVar85 + (uVar98 - 0x10)) ^ 0x8ebc6af09c88c6e3
            ;
            uVar91 = uVar91 ^ SUB168(auVar41 * auVar68,0) ^ SUB168(auVar41 * auVar68,8);
          }
          auVar27._8_8_ = 0;
          auVar27._0_8_ = uVar80 ^ 0xe7037ed1a0b428db;
          auVar53._8_8_ = 0;
          auVar53._0_8_ = uVar91;
          uVar91 = SUB168(auVar27 * auVar53,8) ^ SUB168(auVar27 * auVar53,0);
        }
        uVar70 = *(uint *)(&DAT_26d117640 + (uVar91 & 0xff) * 4);
        uVar91 = uVar91 >> ((ulonglong)*(byte *)(lVar77 + 0xca) & 0x3f);
        auVar105._4_4_ = uVar70;
        auVar105._0_4_ = uVar70;
        auVar105._8_4_ = uVar70;
        auVar105._12_4_ = uVar70;
        pauVar83 = (undefined1 (*) [16])
                   ((uVar91 & 0xffffffff) * 0x58 + *(longlong *)(lVar77 + 0xa8));
        auVar107 = vpcmpeqb_avx(auVar105,*pauVar83);
        uVar13 = (ushort)(SUB161(auVar107 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar107 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar107 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar107 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar107 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar107 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar107 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar107 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar107 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar107 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar107 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar107 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar107 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar107 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar107 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar107[0xf] >> 7) << 0xf;
        uVar82 = 0;
        uVar73 = 0;
        if (uVar13 != 0) {
          lVar100 = *plVar78;
          uVar97 = (uint)uVar13;
          do {
            uVar14 = 0;
            for (uVar15 = uVar97; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
              uVar14 = uVar14 + 1;
            }
            puVar84 = (ulonglong *)
                      (lVar100 +
                      (ulonglong)*(uint *)(pauVar83[1] + (ulonglong)uVar14 * 4 + 8) * 0x18);
            if ((uVar80 == *puVar84) &&
               ((uVar80 == 0 || (iVar71 = memcmp(puVar2,(void *)puVar84[1],uVar80), iVar71 == 0))))
            goto LAB_26cfce5e9;
            uVar73 = (undefined4)((ulonglong)uVar82 >> 0x20);
            uVar97 = uVar97 - 1 & uVar97;
          } while (uVar97 != 0);
        }
        if ((pauVar83[1][uVar70 & 7] == '\0') || (*(uint *)(lVar77 + 0xc0) == 0)) {
LAB_26cfce612:
          FUN_26cf4bd40(uVar99 & 0xffffffff);
          cVar69 = FUN_26cf13d30("Remove");
          if (cVar69 == '\0') {
            uVar99 = uVar99 + 1;
            FUN_26cf54960(auVar110._0_8_);
            FUN_26cf15020("Unavailable: %s",*(undefined8 *)(*(longlong *)(param_1 + 0x448) + lVar86)
                         );
          }
          else {
            lVar86 = lVar86 + *(longlong *)(param_1 + 0x448);
            puVar79 = *(undefined8 **)(param_1 + 0x450);
            puVar89 = (undefined8 *)(lVar86 + 0x20);
            if (puVar79 != puVar89) {
              _Src_00 = (undefined8 *)(lVar86 + 0x30);
              do {
                _Dst_00 = (undefined8 *)puVar89[-4];
                puVar88 = (undefined8 *)*puVar89;
                sVar92 = puVar89[1];
                if (_Dst_00 == puVar89 + -2) {
                  if (puVar88 == _Src_00) {
LAB_26cfce6c0:
                    lVar100 = 0;
                    if (sVar92 != 0) {
                      if (sVar92 == 1) {
                        *(undefined1 *)_Dst_00 = *(undefined1 *)(puVar89 + 2);
                      }
                      else {
                        memcpy(_Dst_00,_Src_00,sVar92);
                      }
                      lVar100 = puVar89[1];
                      _Dst_00 = (undefined8 *)puVar89[-4];
                    }
                    *(undefined1 *)((longlong)_Dst_00 + lVar100) = 0;
                    _Dst_00 = (undefined8 *)*puVar89;
                    puVar89[-3] = lVar100;
                  }
                  else {
                    puVar89[-4] = puVar88;
                    puVar89[-3] = sVar92;
                    puVar89[-2] = puVar89[2];
LAB_26cfce6b6:
                    *puVar89 = _Src_00;
                    _Dst_00 = _Src_00;
                  }
                }
                else {
                  if (puVar88 == _Src_00) goto LAB_26cfce6c0;
                  puVar89[-4] = puVar88;
                  uVar82 = puVar89[-2];
                  puVar89[-3] = sVar92;
                  puVar89[-2] = puVar89[2];
                  if (_Dst_00 == (undefined8 *)0x0) goto LAB_26cfce6b6;
                  *puVar89 = _Dst_00;
                  puVar89[2] = uVar82;
                }
                *(undefined1 *)_Dst_00 = 0;
                puVar88 = puVar89 + 4;
                _Src_00 = _Src_00 + 4;
                puVar89[1] = 0;
                puVar89 = puVar88;
              } while (puVar79 != puVar88);
              puVar89 = *(undefined8 **)(param_1 + 0x450);
            }
            puVar79 = (undefined8 *)puVar89[-4];
            *(undefined8 **)(param_1 + 0x450) = puVar89 + -4;
            if (puVar79 != puVar89 + -2) {
              free(puVar79);
            }
            *(undefined1 *)(param_1 + 0x4a3) = 0;
            *(undefined1 *)(param_1 + 0x658) = 1;
            *(undefined1 *)(param_1 + 0x840) = 0;
            if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
              *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
            }
            *(undefined1 *)(param_1 + 0x781) = 0;
            *(undefined8 *)(param_1 + 0x838) = 0;
            **(undefined1 **)(param_1 + 0x760) = 0;
            *(undefined8 *)(param_1 + 0x768) = 0;
          }
          FUN_26cf4bb20();
        }
        else {
          in_stack_fffffffffffffe38 =
               CONCAT44((int)(in_stack_fffffffffffffe38 >> 0x20),uVar70) & 0xffffffff00000007;
          local_138 = uVar80;
          local_130 = puVar2;
          FUN_26d05dfb0(local_170,plVar78,&local_138,CONCAT44(uVar73,uVar70),
                        in_stack_fffffffffffffe38,(int)uVar91 + 1U & *(uint *)(lVar77 + 0xc0));
          if (uStack_e0._1_1_ == '\0') goto LAB_26cfce612;
          puVar84 = (ulonglong *)(*plVar78 + ((ulonglong)local_e8 >> 0x20) * 0x18);
LAB_26cfce5e9:
          if (((puVar84 == *(ulonglong **)(lVar77 + 0x98)) ||
              (lVar100 = lVar76 + puVar84[2] * 0x48, lVar100 == lVar87)) ||
             (*(char *)(lVar100 + 0x44) != '\0')) goto LAB_26cfce612;
          uVar99 = uVar99 + 1;
        }
        lVar100 = *(longlong *)(param_1 + 0x448);
      } while (uVar99 < (ulonglong)(*(longlong *)(param_1 + 0x450) - lVar100 >> 5));
    }
    FUN_26cfea880(param_1,*(undefined1 *)(param_1 + 0x264));
    return;
  }
  plVar78 = (longlong *)FUN_26cfc49c0();
  sVar92 = *(size_t *)(param_1 + 0x308);
  lVar76 = *plVar78;
  lVar87 = plVar78[1];
  lVar100 = lVar87 - lVar76;
  puVar2 = *(ulonglong **)(param_1 + 0x300);
  uVar99 = FUN_26d056a00(puVar2,sVar92);
  uVar70 = *(uint *)(&DAT_26d117640 + (uVar99 & 0xff) * 4);
  uVar99 = uVar99 >> ((ulonglong)*(byte *)((longlong)plVar78 + 0x52) & 0x3f);
  auVar106._4_4_ = uVar70;
  auVar106._0_4_ = uVar70;
  auVar106._8_4_ = uVar70;
  auVar106._12_4_ = uVar70;
  pauVar83 = (undefined1 (*) [16])((uVar99 & 0xffffffff) * 0x58 + plVar78[6]);
  auVar107 = vpcmpeqb_avx(auVar106,*pauVar83);
  uVar13 = (ushort)(SUB161(auVar107 >> 7,0) & 1) | (ushort)(SUB161(auVar107 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar107 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar107 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar107 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar107 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar107 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar107 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar107 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar107 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar107 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar107 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar107 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar107 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar107 >> 0x77,0) & 1) << 0xe |
           (ushort)(byte)(auVar107[0xf] >> 7) << 0xf;
  uVar97 = (uint)uVar13;
  if (uVar13 != 0) {
    lVar77 = plVar78[3];
    do {
      uVar14 = 0;
      for (uVar15 = uVar97; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
        uVar14 = uVar14 + 1;
      }
      psVar94 = (size_t *)
                (lVar77 + (ulonglong)*(uint *)(pauVar83[1] + (ulonglong)uVar14 * 4 + 8) * 0x18);
      if ((sVar92 == *psVar94) &&
         ((sVar92 == 0 || (iVar71 = memcmp(puVar2,(void *)psVar94[1],sVar92), iVar71 == 0))))
      goto LAB_26cfcea17;
      uVar97 = uVar97 - 1 & uVar97;
    } while (uVar97 != 0);
  }
  if ((pauVar83[1][uVar70 & 7] == '\0') || (*(uint *)(plVar78 + 9) == 0)) {
LAB_26cfce987:
    FUN_26cf15020("Unavailable profession: %s",puVar2);
  }
  else {
    in_stack_fffffffffffffe38 =
         CONCAT44((int)(in_stack_fffffffffffffe38 >> 0x20),uVar70) & 0xffffffff00000007;
    local_138 = sVar92;
    local_130 = puVar2;
    FUN_26d05dfb0(local_170,plVar78 + 3,&local_138,uVar70,in_stack_fffffffffffffe38,
                  (int)uVar99 + 1U & *(uint *)(plVar78 + 9));
    if (uStack_e0._1_1_ == '\0') goto LAB_26cfce987;
    psVar94 = (size_t *)(plVar78[3] + ((ulonglong)local_e8 >> 0x20) * 0x18);
LAB_26cfcea17:
    if ((psVar94 == (size_t *)plVar78[4]) || (lVar87 == psVar94[2] * 0x78 + lVar76))
    goto LAB_26cfce987;
  }
  FUN_26cf2c3a0();
  FUN_26cf2d650("##creator-search","Search professions...",param_1 + 0x6a0);
  lVar87 = DAT_26d165e18;
  auVar107 = auVar111._0_16_;
  uVar99 = *(ulonglong *)(param_1 + 0x6a8);
  uVar91 = (lVar100 >> 3) * -0x1111111111111111;
  puVar2 = *(ulonglong **)(param_1 + 0x6a0);
  uVar80 = *(ulonglong *)(param_1 + 0x790);
  puVar84 = *(ulonglong **)(param_1 + 0x788);
  if ((*(char *)(param_1 + 0x7e0) == '\0') || (uVar99 != uVar80)) {
LAB_26cfceaa6:
    if (puVar84 == (ulonglong *)(param_1 + 0x798)) {
      uVar95 = 0xf;
    }
    else {
      uVar95 = *(ulonglong *)(param_1 + 0x798);
    }
    if (uVar99 <= uVar95) {
LAB_26cfceacd:
      if (puVar84 <= puVar2) goto LAB_26cfcead2;
      goto LAB_26cfceae0;
    }
    in_stack_fffffffffffffe38 = uVar99;
    FUN_26d066cb0(param_1 + 0x788,0,uVar80,puVar2,uVar99);
    auVar107 = auVar111._0_16_;
    puVar84 = *(ulonglong **)(param_1 + 0x788);
  }
  else {
    if (uVar99 != 0) {
      iVar71 = memcmp(puVar2,puVar84,uVar99);
      if ((iVar71 == 0) && (*(longlong *)(param_1 + 0x7a8) == lVar87)) goto LAB_26cfcf4f6;
      goto LAB_26cfceaa6;
    }
    if (DAT_26d165e18 == *(longlong *)(param_1 + 0x7a8)) {
LAB_26cfcf4f6:
      if ((uVar91 - *(longlong *)(param_1 + 2000) == 0) &&
         (lVar76 == *(longlong *)(param_1 + 0x7c8))) goto LAB_26cfcee0e;
      goto LAB_26cfceaa6;
    }
    if (puVar84 != (ulonglong *)(param_1 + 0x798)) goto LAB_26cfceacd;
    if (puVar2 < puVar84) goto LAB_26cfceb0e;
LAB_26cfcead2:
    if ((ulonglong *)((longlong)puVar84 + uVar80) < puVar2) {
LAB_26cfceae0:
      auVar107 = auVar111._0_16_;
      if (uVar99 != 0) {
        if (uVar99 == 1) {
          *(byte *)puVar84 = (byte)*puVar2;
          puVar84 = *(ulonglong **)(param_1 + 0x788);
        }
        else {
          memcpy(puVar84,puVar2,uVar99);
          auVar107 = auVar111._0_16_;
          puVar84 = *(ulonglong **)(param_1 + 0x788);
        }
      }
    }
    else {
      in_stack_fffffffffffffe38 = uVar99;
      FUN_26d065c70(param_1 + 0x788,puVar84,uVar80,puVar2,uVar99,0);
      auVar107 = auVar111._0_16_;
      puVar84 = *(ulonglong **)(param_1 + 0x788);
    }
  }
LAB_26cfceb0e:
  *(byte *)((longlong)puVar84 + uVar99) = 0;
  *(ulonglong *)(param_1 + 0x790) = uVar99;
  *(longlong *)(param_1 + 0x7c8) = lVar76;
  *(longlong *)(param_1 + 0x7a8) = lVar87;
  *(ulonglong *)(param_1 + 2000) = uVar91;
  if (*(longlong *)(param_1 + 0x7b0) != *(longlong *)(param_1 + 0x7b8)) {
    *(longlong *)(param_1 + 0x7b8) = *(longlong *)(param_1 + 0x7b0);
  }
  local_e8 = &uStack_d8;
  *(undefined8 *)(param_1 + 0x7d8) = 0;
  *(undefined1 *)(param_1 + 0x7e0) = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  auVar111 = ZEXT1664(auVar107);
  local_138 = uVar99;
  local_130 = puVar2;
  FUN_26d03e900(&local_138,local_170);
  if (lVar100 != 0) {
    lVar87 = 0;
    uVar99 = 0;
    do {
      uVar82 = uStack_e0;
      puVar89 = local_e8;
      local_138 = *(ulonglong *)(lVar76 + 8 + lVar87);
      local_130 = *(ulonglong **)(lVar76 + lVar87);
      local_148 = uStack_e0;
      local_140 = local_e8;
      cVar69 = FUN_26d03f580(&local_138,&local_148);
      if (cVar69 == '\0') {
        puVar79 = (undefined8 *)((lVar87 >> 3) * -0x2222222222222220 + plVar78[0xb]);
        local_138 = puVar79[1];
        local_130 = (ulonglong *)*puVar79;
        local_148 = uVar82;
        local_140 = puVar89;
        cVar69 = FUN_26d03f580(&local_138,&local_148);
        if (cVar69 != '\0') goto LAB_26cfcec9e;
      }
      else {
LAB_26cfcec9e:
        puVar2 = *(ulonglong **)(param_1 + 0x7b8);
        if (puVar2 == *(ulonglong **)(param_1 + 0x7c0)) {
          _Src = *(void **)(param_1 + 0x7b0);
          sVar92 = (longlong)puVar2 - (longlong)_Src;
          if ((longlong)sVar92 >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar80 = ((longlong)sVar92 >> 3) * 2;
          if (uVar80 == 0) {
            uVar80 = 1;
          }
          if (0xfffffffffffffff < uVar80) {
            uVar80 = 0xfffffffffffffff;
          }
          lVar100 = uVar80 * 8;
          if ((((uint)(lVar100 + 0xf) & 0xfffffff0) + (int)(lVar100 + 0xf >> 0x3f)) - (int)lVar100 <
              8) {
            _Dst = (void *)FUN_26d073360(lVar100);
          }
          else {
            _Dst = (void *)FUN_26d073360(lVar100 + 8);
            uVar95 = 0xfffffffffffffff;
            if (uVar80 + 1 < 0x1000000000000000) {
              uVar95 = uVar80 + 1;
            }
            lVar100 = uVar95 * 8;
          }
          *(ulonglong *)((longlong)_Dst + sVar92) = uVar99;
          if (sVar92 != 0) {
            memcpy(_Dst,_Src,sVar92);
          }
          if (_Src != (void *)0x0) {
            free(_Src);
          }
          *(void **)(param_1 + 0x7b0) = _Dst;
          *(size_t *)(param_1 + 0x7b8) = (longlong)_Dst + sVar92 + 8;
          *(longlong *)(param_1 + 0x7c0) = (longlong)_Dst + lVar100;
        }
        else {
          *puVar2 = uVar99;
          *(ulonglong **)(param_1 + 0x7b8) = puVar2 + 1;
        }
        *(longlong *)(param_1 + 0x7d8) = *(longlong *)(param_1 + 0x7d8) + 1;
      }
      uVar99 = uVar99 + 1;
      lVar87 = lVar87 + 0x78;
    } while (uVar99 < uVar91);
  }
  *(undefined1 *)(param_1 + 0x7e0) = 1;
  if (local_e8 != &uStack_d8) {
    free(local_e8);
  }
LAB_26cfcee0e:
  local_e8 = (undefined8 *)0x0;
  cVar69 = FUN_26cf04980("creator-results",local_170,1);
  if (cVar69 != '\0') {
    auVar109._0_8_ = FUN_26cf42c00();
    auVar109._8_56_ = extraout_var;
    auVar107 = vfmadd213ss_fma(auVar109._0_16_,auVar111._0_16_,ZEXT416(ram0x00026d08c320));
    local_e8 = (undefined8 *)0x0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    auVar109 = ZEXT1664(auVar107);
    auVar111 = ZEXT1664(auVar111._0_16_);
    FUN_26cf03ac0(local_170);
    FUN_26cf037c0(local_170,*(longlong *)(param_1 + 0x7b8) - *(longlong *)(param_1 + 0x7b0) >> 3,
                  auVar109._0_8_);
    fVar108 = DAT_26d08c330;
    while (cVar69 = FUN_26cf036e0(local_170), cVar69 != '\0') {
      if ((int)local_e8 < local_e8._4_4_) {
        lVar87 = (longlong)(int)local_e8 << 3;
        iVar71 = (int)local_e8;
        do {
          uVar73 = (undefined4)(in_stack_fffffffffffffe38 >> 0x20);
          lVar77 = *(longlong *)(*(longlong *)(param_1 + 0x7b0) + lVar87) * 0x78;
          plVar1 = (longlong *)(lVar76 + lVar77);
          FUN_26cf4bd40();
          uVar82 = FUN_26cf31790();
          fVar104 = (float)uVar82;
          fVar74 = (float)FUN_26cf3a190();
          lVar100 = FUN_26cf50ae0();
          sVar92 = plVar1[1];
          local_114 = auVar109._0_4_ - *(float *)(lVar100 + 0x60);
          local_118 = 0.0;
          cVar102 = '\0';
          if ((sVar92 == *(size_t *)(param_1 + 0x308)) && (cVar102 = cVar69, sVar92 != 0)) {
            iVar75 = memcmp((void *)*plVar1,*(void **)(param_1 + 0x300),sVar92);
            cVar102 = iVar75 == 0;
          }
          cVar102 = FUN_26cf0a7c0("##entry",cVar102,&local_118);
          if (cVar102 != '\0') {
            FUN_26cfee300(param_1,plVar1);
            FUN_26cf4bb20();
            FUN_26cf03600(local_170);
            FUN_26cf4e9d0();
            FUN_26cf03ae0(local_170);
            return;
          }
          local_110 = fVar104 + fVar74;
          fVar74 = (float)((ulonglong)uVar82 >> 0x20);
          local_10c = auVar109._0_4_ + fVar74;
          local_118 = fVar104;
          local_114 = fVar74;
          uVar82 = FUN_26cf2d5a0();
          plVar90 = (longlong *)((lVar77 >> 3) * -0x2222222222222220 + plVar78[0xb]);
          lVar100 = *plVar90;
          lVar77 = plVar90[1];
          uVar72 = FUN_26cf0c540(0);
          auVar110 = ZEXT464((uint)(fVar104 + fVar108));
          fVar74 = fVar74 + auVar111._0_4_;
          local_120 = CONCAT44(fVar74,fVar104 + fVar108);
          uVar103 = FUN_26cf0c6a0();
          uVar81 = FUN_26cf4cea0();
          uVar112 = CONCAT44(uVar73,uVar72);
          FUN_26cea4aa0(uVar82,uVar81,uVar103,&local_120,uVar112,lVar100,lVar77 + lVar100,&local_118
                       );
          uVar103 = (undefined4)((ulonglong)uVar112 >> 0x20);
          lVar100 = *plVar1;
          lVar77 = plVar1[1];
          uVar73 = FUN_26cf0c540(1);
          local_120 = 0;
          fVar104 = (float)FUN_26cf42c00();
          auVar107 = vunpcklps_avx(auVar110._0_16_,ZEXT416((uint)(fVar74 + fVar104)));
          local_120 = vmovlps_avx(auVar107);
          uVar72 = FUN_26cf0c6a0();
          uVar81 = FUN_26cf4cea0();
          in_stack_fffffffffffffe38 = CONCAT44(uVar103,uVar73);
          FUN_26cea4aa0(uVar82,uVar81,uVar72,&local_120,in_stack_fffffffffffffe38,lVar100,
                        lVar77 + lVar100,&local_118);
          FUN_26cf4bb20();
          iVar71 = iVar71 + 1;
          lVar87 = lVar87 + 8;
        } while (iVar71 < local_e8._4_4_);
      }
    }
    FUN_26cf03ae0(local_170);
  }
  FUN_26cf4e9d0();
  return;
}


/* Address: 26cfcfa00; Name: FUN_26cfcfa00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cfcfa00(undefined8 param_1,longlong *param_2,longlong param_3,char param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  float fVar7;
  float fVar11;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  undefined8 local_40 [4];
  
  lVar6 = *param_2;
  lVar2 = param_2[1];
  lVar3 = FUN_26d062470();
  if (lVar6 != 0) {
    fVar12 = ((float)(lVar3 - param_3) / DAT_26d08f370) / DAT_26d08f374;
    if ((0.0 <= fVar12) && (fVar12 < DAT_26d08f2b0)) {
      lVar6 = lVar6 + lVar2;
      uVar4 = FUN_26cf17290(lVar2,lVar6,DAT_26d08f304);
      local_40[0] = 0;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar4;
      auVar8 = vfnmadd132ss_fma(auVar19,ZEXT416((uint)param_1),ZEXT416(DAT_26d08f2c0));
      auVar15 = vmovshdup_avx(auVar19);
      auVar21 = ZEXT464((uint)((float)((ulonglong)param_1 >> 0x20) - auVar15._0_4_));
      fVar7 = (float)FUN_26cf0c6a0();
      auVar15 = vfnmadd132ss_fma(ZEXT416((uint)(fVar7 * DAT_26d08f374)),auVar21._0_16_,
                                 ZEXT416((uint)fVar12));
      auVar15 = vunpcklps_avx(ZEXT416(auVar8._0_4_),auVar15);
      uVar1 = vmovlps_avx(auVar15);
      lVar3 = FUN_26cf281c0();
      fVar7 = (float)*(undefined8 *)(lVar3 + 8);
      fVar11 = (float)((ulonglong)*(undefined8 *)(lVar3 + 8) >> 0x20);
      auVar14._0_8_ = CONCAT44(fVar11 + _UNK_26d08f384,fVar7 + _DAT_26d08f380);
      auVar14._8_4_ = _UNK_26d08f388 + 0.0;
      auVar14._12_4_ = _UNK_26d08f38c + 0.0;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar1;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = auVar14._0_8_;
      auVar15 = vcmpps_avx(auVar15,auVar20,1);
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar1;
      auVar15 = vblendvps_avx(auVar13,auVar14,auVar15);
      auVar8._0_4_ = fVar7 + (float)*(undefined8 *)(lVar3 + 0x10);
      auVar8._4_4_ = fVar11 + (float)((ulonglong)*(undefined8 *)(lVar3 + 0x10) >> 0x20);
      auVar8._8_8_ = 0;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar4;
      auVar8 = vsubps_avx(auVar8,auVar16);
      auVar9._0_8_ = CONCAT44(auVar8._4_4_ + _UNK_26d08f394,auVar8._0_4_ + _DAT_26d08f390);
      auVar9._8_4_ = _UNK_26d08f398 + 0.0;
      auVar9._12_4_ = _UNK_26d08f39c + 0.0;
      auVar17._8_8_ = 0;
      auVar17._0_8_ = auVar9._0_8_;
      auVar8 = vcmpps_avx(auVar20,auVar17,1);
      auVar8 = vblendvps_avx(auVar14,auVar9,auVar8);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auVar8._0_8_;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = auVar15._0_8_;
      auVar9 = vcmpps_avx(auVar10,auVar18,1);
      auVar15 = vblendvps_avx(auVar15,auVar8,auVar9);
      local_40[0] = vmovlps_avx(auVar15);
      uVar5 = FUN_26cf3a1e0();
      FUN_26cea4c10(uVar5,local_40,
                    (int)((DAT_26d08f2b0 - fVar12) * DAT_26d08f378) << 0x18 |
                    (-(uint)(param_4 == '\0') & 0x787e1f) + 0x7670cf,lVar2,lVar6);
      return 1;
    }
  }
  return 0;
}


/* Address: 26cfcfbd0; Name: FUN_26cfcfbd0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cfcfbd0(undefined8 param_1,char param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar10 [32];
  undefined8 local_res18;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [16];
  undefined1 auVar9 [32];
  
  local_res18 = param_3;
  uVar4 = FUN_26cf281e0(param_1,&local_res18,8);
  uVar6 = FUN_26cf23620();
  fVar7 = (float)FUN_26cf2d590();
  auVar2 = vfmadd231ss_fma(ZEXT416((uint)uVar6),ZEXT416((uint)DAT_26d08f2c0),
                           ZEXT416((uint)local_res18));
  fVar7 = fVar7 * DAT_26d08f2c0;
  auVar1 = vfmadd132ss_fma(ZEXT416((uint)DAT_26d08f2c0),ZEXT416((uint)((ulonglong)uVar6 >> 0x20)),
                           ZEXT416(local_res18._4_4_));
  auVar2 = vinsertps_avx(auVar2,auVar2,0xe);
  auVar8._4_4_ = fVar7;
  auVar8._0_4_ = fVar7;
  auVar8._8_4_ = fVar7;
  auVar8._12_4_ = fVar7;
  auVar9._16_4_ = fVar7;
  auVar9._0_16_ = auVar8;
  auVar9._20_4_ = fVar7;
  auVar9._24_4_ = fVar7;
  auVar9._28_4_ = fVar7;
  auVar2 = vinsertps_avx(auVar2,auVar1,0x10);
  uVar6 = auVar2._0_8_;
  auVar10._8_8_ = uVar6;
  auVar10._0_8_ = uVar6;
  auVar10._16_8_ = uVar6;
  auVar10._24_8_ = uVar6;
  auVar2 = vmovlhps_avx(auVar2,auVar2);
  auVar1 = vfmadd132ps_fma(auVar9,auVar10,_DAT_26d08f320);
  local_28 = vfmadd132ps_fma(auVar8,auVar2,_DAT_26d08f340);
  auVar2 = vfmadd132ps_fma(auVar9,auVar10,_DAT_26d08f300);
  local_48 = ZEXT1632(auVar1);
  local_68 = ZEXT1632(auVar2);
  uVar6 = FUN_26cf2d5a0();
  if (param_2 != '\0') {
    uVar5 = FUN_26cf0c540();
    FUN_26cea2fa0(uVar6,local_68,uVar5);
    return uVar4;
  }
  cVar3 = FUN_26cf20800(0);
  if (cVar3 == '\0') {
    uVar5 = FUN_26cf0c540(1);
  }
  else {
    uVar5 = FUN_26cf0c540(0);
  }
  FUN_26ce9fd10(uVar6,local_68,10,uVar5,0x3f800000,0x200);
  return uVar4;
}


/* Address: 26cfcfd00; Name: FUN_26cfcfd00; Status: ok */

void FUN_26cfcfd00(undefined8 *param_1)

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


/* Address: 26cfcfd80; Name: FUN_26cfcfd80; Status: ok */

longlong * FUN_26cfcfd80(longlong *param_1,longlong param_2,longlong param_3,ulonglong *param_4)

{
  void *_Buf2;
  ulonglong uVar1;
  void *_Buf1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  _Buf2 = (void *)param_4[1];
  uVar1 = *param_4;
  if (uVar1 == 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
    return param_1;
  }
  lVar9 = param_2;
  if (0 < param_3 << 6) {
    lVar7 = (param_3 << 6) >> 6;
    do {
      while( true ) {
        lVar12 = lVar7 >> 1;
        lVar10 = lVar12 * 0x40;
        lVar8 = param_2 + lVar10;
        uVar2 = *(ulonglong *)(lVar8 + 0x28);
        uVar5 = uVar1;
        if (uVar2 <= uVar1) {
          uVar5 = uVar2;
        }
        lVar9 = param_2;
        if (uVar5 == 0) break;
        _Buf1 = *(void **)(lVar8 + 0x20);
        iVar3 = memcmp(_Buf1,_Buf2,uVar5);
        if (iVar3 == 0) {
          lVar6 = uVar2 - uVar1;
          if ((0x7fffffff < lVar6) || ((-1 < (int)lVar6 && (-0x80000001 < lVar6)))) {
LAB_26cfcfe31:
            uVar4 = memcmp(_Buf2,_Buf1,uVar5);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 == 0) goto LAB_26cfcfe42;
            goto LAB_26cfcfe5c;
          }
        }
        else if (-1 < iVar3) goto LAB_26cfcfe31;
LAB_26cfcfeb0:
        param_2 = lVar8 + 0x40;
        lVar7 = (lVar7 - lVar12) + -1;
        lVar9 = param_2;
        if (lVar7 < 1) goto LAB_26cfcfec0;
      }
      lVar6 = uVar2 - uVar1;
      if ((lVar6 < 0x80000000) && ((lVar6 < -0x80000000 || ((int)lVar6 < 0)))) goto LAB_26cfcfeb0;
LAB_26cfcfe42:
      uVar5 = uVar1 - uVar2;
      if (0x7fffffff < (longlong)uVar5) {
LAB_26cfcfef0:
        if (lVar10 < 1) goto LAB_26cfcff8f;
        lVar10 = lVar10 >> 6;
        goto LAB_26cfcff18;
      }
      if (-0x80000001 < (longlong)uVar5) {
LAB_26cfcfe5c:
        if (-1 < (int)uVar5) goto LAB_26cfcfef0;
      }
      lVar7 = lVar12;
    } while (0 < lVar12);
  }
LAB_26cfcfec0:
  lVar7 = 0;
  goto LAB_26cfcfec2;
LAB_26cfcff18:
  do {
    lVar6 = lVar10 >> 1;
    lVar12 = lVar6 * 0x40 + lVar9;
    uVar2 = *(ulonglong *)(lVar12 + 0x28);
    uVar5 = uVar1;
    if (uVar2 <= uVar1) {
      uVar5 = uVar2;
    }
    if ((uVar5 == 0) || (iVar3 = memcmp(*(void **)(lVar12 + 0x20),_Buf2,uVar5), iVar3 == 0)) {
      lVar11 = uVar2 - uVar1;
      if (lVar11 < 0x80000000) {
        if (-0x80000001 < lVar11) {
          iVar3 = (int)lVar11;
          goto LAB_26cfcff83;
        }
        goto LAB_26cfcff08;
      }
LAB_26cfcff87:
      lVar10 = lVar6;
      if (lVar6 < 1) break;
      goto LAB_26cfcff18;
    }
LAB_26cfcff83:
    if (-1 < iVar3) goto LAB_26cfcff87;
LAB_26cfcff08:
    lVar9 = lVar12 + 0x40;
    lVar10 = (lVar10 - lVar6) + -1;
  } while (0 < lVar10);
LAB_26cfcff8f:
  lVar8 = lVar8 + 0x40;
  lVar7 = (lVar7 * 0x40 + param_2) - lVar8;
  if (0 < lVar7) {
    lVar7 = lVar7 >> 6;
    do {
      while( true ) {
        lVar10 = lVar7 >> 1;
        lVar12 = lVar10 * 0x40 + lVar8;
        uVar2 = *(ulonglong *)(lVar12 + 0x28);
        uVar5 = uVar1;
        if (uVar2 <= uVar1) {
          uVar5 = uVar2;
        }
        if (uVar5 != 0) break;
LAB_26cfcfff9:
        uVar5 = uVar1 - uVar2;
        if ((longlong)uVar5 < 0x80000000) {
          if (-0x80000001 < (longlong)uVar5) goto LAB_26cfd000f;
          goto LAB_26cfcffb0;
        }
LAB_26cfd0013:
        lVar8 = lVar12 + 0x40;
        lVar7 = (lVar7 - lVar10) + -1;
        if (lVar7 < 1) goto LAB_26cfd0024;
      }
      uVar4 = memcmp(_Buf2,*(void **)(lVar12 + 0x20),uVar5);
      uVar5 = (ulonglong)uVar4;
      if (uVar4 == 0) goto LAB_26cfcfff9;
LAB_26cfd000f:
      if (-1 < (int)uVar5) goto LAB_26cfd0013;
LAB_26cfcffb0:
      lVar7 = lVar10;
    } while (0 < lVar10);
  }
LAB_26cfd0024:
  lVar7 = lVar8 - lVar9 >> 6;
LAB_26cfcfec2:
  *param_1 = lVar9;
  param_1[1] = lVar7;
  return param_1;
}


/* Address: 26cfd0040; Name: FUN_26cfd0040; Status: ok */

undefined8 * FUN_26cfd0040(longlong *param_1,size_t *param_2)

{
  longlong lVar1;
  size_t _Size;
  void *_Buf2;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  size_t _Size_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  lVar1 = param_1[1];
  puVar8 = (undefined8 *)*param_1;
  _Size = *param_2;
  _Buf2 = (void *)param_2[1];
  lVar5 = lVar1 * 0x40;
  if (lVar5 < 1) {
    if (lVar5 == 0) {
      return (undefined8 *)0x0;
    }
  }
  else {
    lVar5 = lVar5 >> 6;
    puVar7 = puVar8;
    do {
      while( true ) {
        lVar9 = lVar5 >> 1;
        puVar6 = puVar7 + lVar9 * 8;
        uVar2 = puVar6[1];
        _Size_00 = _Size;
        if (uVar2 <= _Size) {
          _Size_00 = uVar2;
        }
        if ((_Size_00 != 0) && (iVar3 = memcmp((void *)*puVar6,_Buf2,_Size_00), iVar3 != 0)) break;
        lVar4 = uVar2 - _Size;
        if (lVar4 < 0x80000000) {
          if (-0x80000001 < lVar4) {
            iVar3 = (int)lVar4;
            break;
          }
          goto LAB_26cfd0080;
        }
LAB_26cfd00dd:
        lVar5 = lVar9;
        if (lVar9 < 1) goto LAB_26cfd00e5;
      }
      if (-1 < iVar3) goto LAB_26cfd00dd;
LAB_26cfd0080:
      puVar7 = puVar6 + 8;
      lVar5 = (lVar5 - lVar9) + -1;
    } while (0 < lVar5);
LAB_26cfd00e5:
    puVar6 = puVar8 + lVar1 * 8;
    puVar8 = puVar7;
    if (puVar7 == puVar6) {
      return (undefined8 *)0x0;
    }
  }
  if (_Size != puVar8[1]) {
    return (undefined8 *)0x0;
  }
  if (_Size != 0) {
    iVar3 = memcmp(_Buf2,(void *)*puVar8,_Size);
    if (iVar3 != 0) {
      return (undefined8 *)0x0;
    }
    return puVar8;
  }
  return puVar8;
}


/* Address: 26cfd0150; Name: FUN_26cfd0150; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_26cfd0150(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  void *pvVar3;
  longlong lVar4;
  size_t sVar5;
  ulonglong *puVar6;
  undefined1 *_Buf1;
  longlong *_Memory;
  longlong *plVar7;
  ushort uVar8;
  uint uVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  void *pvVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong *plVar26;
  longlong *plVar27;
  float fVar28;
  longlong lVar29;
  undefined8 *puVar30;
  longlong *plVar31;
  size_t sVar32;
  size_t *psVar33;
  undefined1 (*pauVar34) [16];
  int iVar35;
  undefined1 *_Buf2;
  longlong *plVar36;
  uint uVar37;
  char cVar38;
  undefined4 uVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 extraout_var [56];
  undefined1 auVar42 [64];
  undefined1 auVar43 [16];
  undefined1 auVar44 [64];
  undefined1 in_ZMM8 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar45 [64];
  ulonglong in_stack_fffffffffffffe28;
  undefined8 uVar46;
  ulonglong local_198;
  undefined8 *local_170;
  undefined8 *local_158;
  longlong local_150;
  longlong local_148;
  ulonglong *local_140;
  undefined1 local_138 [24];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong uStack_c8;
  longlong lStack_c0;
  ulonglong *local_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  longlong lStack_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 extraout_var_00 [56];
  
  local_68 = in_ZMM8._0_16_;
  local_58 = in_ZMM9._0_16_;
  local_d8 = (ulonglong *)0x0;
  cVar10 = FUN_26cf4bb70("< Back",&local_d8);
  if (cVar10 != '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)(param_1 + 0x448) = 0;
    *(undefined8 *)(param_1 + 0x450) = 0;
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_26cf2c3a0();
  FUN_26cf2d650("##creator-search","Search names and IDs...",param_1 + 0x448);
  lVar16 = FUN_26cfc49c0();
  lVar25 = DAT_26d165e18;
  iVar35 = *(int *)(param_1 + 4);
  if (iVar35 != 3) {
    if (iVar35 != 4) {
      if (iVar35 == 2) {
        local_d8 = *(ulonglong **)(lVar16 + 0x2d0);
        uStack_c8 = lVar16 + 0x2e8;
        uStack_d0 = *(longlong *)(lVar16 + 0x2d8) - (longlong)local_d8;
        local_118 = param_1 + 0x188;
      }
      else {
        lVar25 = (ulonglong)*(byte *)(param_1 + 0xa0) * 0x78;
        plVar26 = (longlong *)(lVar16 + 0x1e0 + lVar25);
        local_d8 = (ulonglong *)*plVar26;
        uStack_d0 = plVar26[1] - (longlong)local_d8;
        uStack_c8 = lVar16 + 0x1f8 + lVar25;
        local_118 = param_1 + 0x168;
      }
      uStack_d0 = uStack_d0 >> 6;
      local_158 = &local_118;
      local_150 = param_1;
      FUN_26cfcb500(param_1,&local_d8,0,0,local_158,&local_158);
      return;
    }
    sVar32 = *(size_t *)(param_1 + 0x470);
    pvVar3 = *(void **)(param_1 + 0x468);
    lVar25 = *(longlong *)(lVar16 + 0x440);
    lVar29 = *(longlong *)(lVar16 + 0x438);
    uVar17 = FUN_26d056a00(pvVar3,sVar32);
    uVar11 = (undefined4)(in_stack_fffffffffffffe28 >> 0x20);
    uVar12 = (undefined4)((ulonglong)param_4 >> 0x20);
    uVar15 = *(uint *)(&DAT_26d117640 + (uVar17 & 0xff) * 4);
    auVar44 = ZEXT464(uVar15);
    uVar17 = uVar17 >> ((ulonglong)*(byte *)(lVar16 + 0x4a2) & 0x3f);
    auVar41._4_4_ = uVar15;
    auVar41._0_4_ = uVar15;
    auVar41._8_4_ = uVar15;
    auVar41._12_4_ = uVar15;
    pauVar34 = (undefined1 (*) [16])((uVar17 & 0xffffffff) * 0x58 + *(longlong *)(lVar16 + 0x480));
    auVar41 = vpcmpeqb_avx(auVar41,*pauVar34);
    uVar8 = (ushort)(SUB161(auVar41 >> 7,0) & 1) | (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar41[0xf] >> 7) << 0xf;
    uVar37 = (uint)uVar8;
    if (uVar8 != 0) {
      lVar4 = *(longlong *)(lVar16 + 0x468);
      do {
        uVar15 = 0;
        for (uVar9 = uVar37; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
          uVar15 = uVar15 + 1;
        }
        psVar33 = (size_t *)
                  (lVar4 + (ulonglong)*(uint *)(pauVar34[1] + (ulonglong)uVar15 * 4 + 8) * 0x18);
        if ((sVar32 == *psVar33) &&
           ((sVar32 == 0 || (iVar35 = memcmp(pvVar3,(void *)psVar33[1],sVar32), iVar35 == 0))))
        goto LAB_26cfd04f8;
        uVar11 = (undefined4)(in_stack_fffffffffffffe28 >> 0x20);
        uVar15 = auVar44._0_4_;
        uVar12 = (undefined4)((ulonglong)param_4 >> 0x20);
        uVar37 = uVar37 - 1 & uVar37;
      } while (uVar37 != 0);
    }
    if ((pauVar34[1][uVar15 & 7] == '\0') || (*(uint *)(lVar16 + 0x498) == 0)) {
LAB_26cfd0467:
      FUN_26cf15020("Body slot is unavailable: %s",pvVar3);
      return;
    }
    in_stack_fffffffffffffe28 = CONCAT44(uVar11,uVar15) & 0xffffffff00000007;
    local_138._8_8_ = pvVar3;
    local_138._0_8_ = sVar32;
    FUN_26d05dfb0(&local_d8,lVar16 + 0x468,local_138,CONCAT44(uVar12,uVar15),
                  in_stack_fffffffffffffe28,(int)uVar17 + 1U & *(uint *)(lVar16 + 0x498));
    if (uStack_d0._1_1_ == '\0') goto LAB_26cfd0467;
    psVar33 = (size_t *)(((ulonglong)local_d8 >> 0x20) * 0x18 + *(longlong *)(lVar16 + 0x468));
LAB_26cfd04f8:
    if ((psVar33 == *(size_t **)(lVar16 + 0x470)) ||
       (lVar29 = lVar29 + psVar33[2] * 0x58, lVar25 == lVar29)) goto LAB_26cfd0467;
    puVar24 = *(undefined8 **)(param_1 + 0x158);
    local_170 = *(undefined8 **)(param_1 + 0x150);
    if (puVar24 == local_170) {
      puVar24 = *(undefined8 **)(lVar29 + 0x40);
      local_170 = (undefined8 *)0x0;
      sVar32 = *(size_t *)(param_1 + 0x450);
      lVar25 = *(longlong *)(lVar29 + 0x48) - (longlong)puVar24;
    }
    else {
      do {
        if ((sVar32 == local_170[1]) &&
           ((sVar32 == 0 || (iVar35 = memcmp((void *)*local_170,pvVar3,sVar32), iVar35 == 0)))) {
          if (puVar24 != local_170) {
            local_170 = local_170 + 4;
            goto LAB_26cfd0570;
          }
          break;
        }
        local_170 = local_170 + 10;
      } while (puVar24 != local_170);
      local_170 = (undefined8 *)0x0;
LAB_26cfd0570:
      puVar24 = *(undefined8 **)(lVar29 + 0x40);
      sVar32 = *(size_t *)(param_1 + 0x450);
      lVar25 = *(longlong *)(lVar29 + 0x48) - (longlong)puVar24;
    }
    lVar16 = DAT_26d165e18;
    local_198 = (lVar25 >> 3) * -0x71c71c71c71c71c7;
    pvVar3 = *(void **)(param_1 + 0x448);
    sVar5 = *(size_t *)(param_1 + 0x538);
    if ((((*(char *)(param_1 + 0x588) == '\0') || (sVar32 != sVar5)) ||
        ((sVar32 != 0 && (iVar35 = memcmp(pvVar3,*(void **)(param_1 + 0x530),sVar32), iVar35 != 0)))
        ) || (((lVar16 != *(longlong *)(param_1 + 0x550) ||
               (*(ulonglong *)(param_1 + 0x578) != local_198)) ||
              (puVar24 != *(undefined8 **)(param_1 + 0x570))))) {
      FUN_26d0657c0(param_1 + 0x530,sVar5,pvVar3,sVar32);
      *(longlong *)(param_1 + 0x550) = lVar16;
      *(ulonglong *)(param_1 + 0x578) = local_198;
      *(undefined8 **)(param_1 + 0x570) = puVar24;
      if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
        *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
      }
      *(undefined8 *)(param_1 + 0x580) = 0;
      *(undefined1 *)(param_1 + 0x588) = 0;
      local_138._8_8_ = pvVar3;
      local_138._0_8_ = sVar32;
      local_d8 = (ulonglong *)0x0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      lStack_c0 = 0;
      FUN_26d03f6c0(&local_d8,local_138);
      if (lVar25 != 0) {
        uVar17 = 0;
        puVar30 = puVar24;
        do {
          lVar25 = uStack_d0;
          puVar6 = local_d8;
          local_138._8_8_ = *puVar30;
          local_138._0_8_ = puVar30[1];
          local_148 = uStack_d0;
          local_140 = local_d8;
          cVar10 = FUN_26d03f580(local_138,&local_148);
          if (cVar10 == '\0') {
            local_148 = lVar25;
            local_140 = puVar6;
            local_138._8_8_ = puVar30[4];
            local_138._0_8_ = puVar30[5];
            cVar10 = FUN_26d03f580(local_138,&local_148);
            if (cVar10 != '\0') goto LAB_26cfd0755;
          }
          else {
LAB_26cfd0755:
            puVar6 = *(ulonglong **)(param_1 + 0x560);
            if (puVar6 == *(ulonglong **)(param_1 + 0x568)) {
              pvVar3 = *(void **)(param_1 + 0x558);
              sVar32 = (longlong)puVar6 - (longlong)pvVar3;
              if ((longlong)sVar32 >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_26d07e5d0("vector::_M_realloc_append");
              }
              uVar18 = ((longlong)sVar32 >> 3) * 2;
              if (uVar18 == 0) {
                uVar18 = 1;
              }
              if (0xfffffffffffffff < uVar18) {
                uVar18 = 0xfffffffffffffff;
              }
              lVar25 = uVar18 * 8;
              if ((((uint)(lVar25 + 0xf) & 0xfffffff0) + (int)(lVar25 + 0xf >> 0x3f)) - (int)lVar25
                  < 8) {
                pvVar19 = (void *)FUN_26d073360(lVar25);
              }
              else {
                pvVar19 = (void *)FUN_26d073360(lVar25 + 8);
                uVar22 = 0xfffffffffffffff;
                if (uVar18 + 1 < 0x1000000000000000) {
                  uVar22 = uVar18 + 1;
                }
                lVar25 = uVar22 * 8;
              }
              *(ulonglong *)((longlong)pvVar19 + sVar32) = uVar17;
              if (sVar32 != 0) {
                pvVar19 = memcpy(pvVar19,pvVar3,sVar32);
              }
              if (pvVar3 != (void *)0x0) {
                free(pvVar3);
              }
              *(void **)(param_1 + 0x558) = pvVar19;
              *(size_t *)(param_1 + 0x560) = (longlong)pvVar19 + sVar32 + 8;
              *(longlong *)(param_1 + 0x568) = (longlong)pvVar19 + lVar25;
            }
            else {
              *puVar6 = uVar17;
              *(ulonglong **)(param_1 + 0x560) = puVar6 + 1;
            }
            *(longlong *)(param_1 + 0x580) = *(longlong *)(param_1 + 0x580) + 1;
          }
          uVar17 = uVar17 + 1;
          puVar30 = puVar30 + 9;
        } while (uVar17 < local_198);
      }
      *(undefined1 *)(param_1 + 0x588) = 1;
      if (local_d8 != &uStack_c8) {
        free(local_d8);
      }
    }
    local_d8 = (ulonglong *)0x0;
    cVar10 = FUN_26cf04980("creator-results",&local_d8,1);
    if (cVar10 != '\0') {
      auVar44._0_8_ = FUN_26cf42c00();
      auVar44._8_56_ = extraout_var;
      auVar41 = vfmadd213ss_fma(auVar44._0_16_,ZEXT416(DAT_26d08c334),ZEXT416(ram0x00026d08c320));
      local_118 = 0;
      uStack_110 = 0;
      uStack_108 = 0;
      uStack_100 = 0;
      uStack_f8 = 0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      auVar44 = ZEXT1664(auVar41);
      auVar42 = ZEXT1664(auVar41);
      auVar45 = ZEXT1664(ZEXT416(DAT_26d08c334));
      FUN_26cf03ac0(&local_118);
      FUN_26cf037c0(&local_118,*(longlong *)(param_1 + 0x560) - *(longlong *)(param_1 + 0x558) >> 3,
                    auVar44._0_8_);
      if (local_170 == (undefined8 *)0x0) {
        while (cVar10 = FUN_26cf036e0(&local_118), cVar10 != '\0') {
          if ((int)local_118 < local_118._4_4_) {
            lVar25 = (longlong)(int)local_118 << 3;
            iVar35 = (int)local_118;
            do {
              uVar12 = (undefined4)(in_stack_fffffffffffffe28 >> 0x20);
              plVar26 = puVar24 + *(longlong *)(*(longlong *)(param_1 + 0x558) + lVar25) * 9;
              FUN_26cf4bd40();
              uVar21 = FUN_26cf31790();
              fVar40 = (float)uVar21;
              fVar13 = (float)FUN_26cf3a190();
              lVar16 = FUN_26cf50ae0();
              local_d8._4_4_ = auVar42._0_4_ - *(float *)(lVar16 + 0x60);
              local_d8._0_4_ = 0;
              cVar10 = FUN_26cf0a7c0("##entry",0,&local_d8);
              if (cVar10 != '\0') {
                local_b0 = 0;
                uStack_a8 = 0;
                lStack_a0 = 0;
                lStack_98 = 0x3f8000003f800000;
                local_90 = 0x3f800000;
                uStack_d0 = 0;
                uStack_c8 = 0;
                lStack_c0 = 0;
                local_b8 = (ulonglong *)0x0;
                local_d8 = &uStack_c8;
                FUN_26d065a60(&local_d8,*(undefined8 *)(param_1 + 0x468),
                              *(undefined8 *)(param_1 + 0x470));
                local_b8 = &uStack_a8;
                FUN_26d065a60(&local_b8,*plVar26,plVar26[1]);
                plVar26 = *(longlong **)(param_1 + 0x158);
                if (plVar26 == *(longlong **)(param_1 + 0x160)) {
                  _Memory = *(longlong **)(param_1 + 0x150);
                  lVar25 = (longlong)plVar26 - (longlong)_Memory >> 4;
                  if (lVar25 * -0x3333333333333333 == 0x199999999999999) {
                    /* WARNING: Subroutine does not return */
                    FUN_26d07e5d0("vector::_M_realloc_append");
                  }
                  uVar17 = lVar25 * -0x6666666666666666;
                  if (uVar17 == 0) {
                    uVar17 = 1;
                  }
                  if (0x199999999999999 < uVar17) {
                    uVar17 = 0x199999999999999;
                  }
                  puVar24 = (undefined8 *)FUN_26d073360(uVar17 * 0x50);
                  plVar31 = (longlong *)
                            ((longlong)puVar24 + ((longlong)plVar26 - (longlong)_Memory));
                  *plVar31 = (longlong)(plVar31 + 2);
                  if (local_d8 == &uStack_c8) {
                    uVar18 = uStack_d0 + 1;
                    uVar15 = (uint)uVar18;
                    if (uVar15 < 0x10) {
                      if (uVar15 < 8) {
                        if (uVar15 < 4) {
                          if (uVar15 < 2) {
                            *(undefined1 *)(plVar31 + 2) = (undefined1)uStack_c8;
                          }
                          else {
                            uVar2 = *(undefined2 *)
                                     ((longlong)&uStack_d0 + (uVar18 & 0xffffffff) + 6);
                            *(undefined2 *)(plVar31 + 2) = (undefined2)uStack_c8;
                            *(undefined2 *)((longlong)plVar31 + (uVar18 & 0xffffffff) + 0xe) = uVar2
                            ;
                          }
                        }
                        else {
                          uVar12 = *(undefined4 *)((longlong)&uStack_d0 + (uVar18 & 0xffffffff) + 4)
                          ;
                          *(undefined4 *)(plVar31 + 2) = (undefined4)uStack_c8;
                          *(undefined4 *)((longlong)plVar31 + (uVar18 & 0xffffffff) + 0xc) = uVar12;
                        }
                      }
                      else {
                        uVar21 = *(undefined8 *)((longlong)&uStack_d0 + (uVar18 & 0xffffffff));
                        plVar31[2] = uStack_c8;
                        *(undefined8 *)((longlong)plVar31 + (uVar18 & 0xffffffff) + 8) = uVar21;
                      }
                    }
                    else {
                      uVar18 = uVar18 & 0xffffffff;
                      uVar21 = *(undefined8 *)((longlong)&local_d8 + uVar18);
                      uVar20 = *(undefined8 *)((longlong)&uStack_d0 + uVar18);
                      plVar31[2] = uStack_c8;
                      plVar31[3] = lStack_c0;
                      *(undefined8 *)((longlong)plVar31 + uVar18) = uVar21;
                      ((undefined8 *)((longlong)plVar31 + uVar18))[1] = uVar20;
                    }
                  }
                  else {
                    *plVar31 = (longlong)local_d8;
                    plVar31[2] = uStack_c8;
                  }
                  plVar31[1] = uStack_d0;
                  uStack_c8 = uStack_c8 & 0xffffffffffffff00;
                  uStack_d0 = 0;
                  plVar31[4] = (longlong)(plVar31 + 6);
                  if (local_b8 == &uStack_a8) {
                    uVar18 = local_b0 + 1;
                    uVar15 = (uint)uVar18;
                    if (uVar15 < 0x10) {
                      if (uVar15 < 8) {
                        if (uVar15 < 4) {
                          if (uVar15 < 2) {
                            *(undefined1 *)(plVar31 + 6) = (undefined1)uStack_a8;
                          }
                          else {
                            uVar2 = *(undefined2 *)((longlong)&local_b0 + (uVar18 & 0xffffffff) + 6)
                            ;
                            *(undefined2 *)(plVar31 + 6) = (undefined2)uStack_a8;
                            *(undefined2 *)((longlong)plVar31 + (uVar18 & 0xffffffff) + 0x2e) =
                                 uVar2;
                          }
                        }
                        else {
                          uVar12 = *(undefined4 *)((longlong)&local_b0 + (uVar18 & 0xffffffff) + 4);
                          *(undefined4 *)(plVar31 + 6) = (undefined4)uStack_a8;
                          *(undefined4 *)((longlong)plVar31 + (uVar18 & 0xffffffff) + 0x2c) = uVar12
                          ;
                        }
                      }
                      else {
                        uVar21 = *(undefined8 *)((longlong)&local_b0 + (uVar18 & 0xffffffff));
                        plVar31[6] = uStack_a8;
                        *(undefined8 *)((longlong)plVar31 + (uVar18 & 0xffffffff) + 0x28) = uVar21;
                      }
                    }
                    else {
                      uVar18 = uVar18 & 0xffffffff;
                      uVar21 = *(undefined8 *)((longlong)&local_b8 + uVar18);
                      uVar20 = *(undefined8 *)((longlong)&local_b0 + uVar18);
                      plVar31[6] = uStack_a8;
                      plVar31[7] = lStack_a0;
                      puVar30 = (undefined8 *)((longlong)plVar31 + uVar18 + 0x20);
                      *puVar30 = uVar21;
                      puVar30[1] = uVar20;
                    }
                  }
                  else {
                    plVar31[4] = (longlong)local_b8;
                    plVar31[6] = uStack_a8;
                  }
                  plVar31[5] = local_b0;
                  plVar31[8] = lStack_98;
                  uStack_a8 = uStack_a8 & 0xffffffffffffff00;
                  local_b0 = 0;
                  *(undefined4 *)(plVar31 + 9) = (undefined4)local_90;
                  puVar30 = puVar24;
                  local_d8 = &uStack_c8;
                  local_b8 = &uStack_a8;
                  if (plVar26 != _Memory) {
                    plVar31 = _Memory + 2;
                    plVar36 = _Memory + 6;
                    plVar27 = _Memory;
                    do {
                      plVar7 = puVar30 + 2;
                      *puVar30 = plVar7;
                      if ((longlong *)*plVar27 == plVar31) {
                        uVar18 = plVar27[1] + 1;
                        uVar15 = (uint)uVar18;
                        if (uVar15 < 0x10) {
                          if (uVar15 < 8) {
                            if (uVar15 < 4) {
                              if (uVar15 < 2) {
                                *(char *)plVar7 = (char)*plVar31;
                              }
                              else {
                                uVar2 = *(undefined2 *)
                                         ((longlong)plVar31 + ((uVar18 & 0xffffffff) - 2));
                                *(short *)plVar7 = (short)*plVar31;
                                *(undefined2 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 0xe) =
                                     uVar2;
                              }
                            }
                            else {
                              uVar12 = *(undefined4 *)
                                        ((longlong)plVar31 + ((uVar18 & 0xffffffff) - 4));
                              *(int *)plVar7 = (int)*plVar31;
                              *(undefined4 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 0xc) =
                                   uVar12;
                            }
                          }
                          else {
                            uVar21 = *(undefined8 *)
                                      ((longlong)plVar31 + ((uVar18 & 0xffffffff) - 8));
                            *plVar7 = *plVar31;
                            *(undefined8 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 8) = uVar21;
                          }
                        }
                        else {
                          lVar25 = plVar31[1];
                          puVar1 = (undefined8 *)
                                   ((longlong)plVar31 + ((uVar18 & 0xffffffff) - 0x10));
                          uVar21 = *puVar1;
                          uVar20 = puVar1[1];
                          *plVar7 = *plVar31;
                          puVar30[3] = lVar25;
                          puVar1 = (undefined8 *)((longlong)puVar30 + (uVar18 & 0xffffffff));
                          *puVar1 = uVar21;
                          puVar1[1] = uVar20;
                        }
                      }
                      else {
                        *puVar30 = (longlong *)*plVar27;
                        puVar30[2] = plVar27[2];
                      }
                      lVar25 = plVar27[1];
                      plVar7 = puVar30 + 6;
                      *plVar27 = (longlong)plVar31;
                      plVar27[1] = 0;
                      puVar30[1] = lVar25;
                      *(undefined1 *)(plVar27 + 2) = 0;
                      puVar30[4] = plVar7;
                      if ((longlong *)plVar27[4] == plVar36) {
                        uVar18 = plVar27[5] + 1;
                        uVar15 = (uint)uVar18;
                        if (uVar15 < 0x10) {
                          if (uVar15 < 8) {
                            if (uVar15 < 4) {
                              if (uVar15 < 2) {
                                *(char *)plVar7 = (char)*plVar36;
                              }
                              else {
                                uVar2 = *(undefined2 *)
                                         ((longlong)plVar36 + ((uVar18 & 0xffffffff) - 2));
                                *(short *)plVar7 = (short)*plVar36;
                                *(undefined2 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 0x2e) =
                                     uVar2;
                              }
                            }
                            else {
                              uVar12 = *(undefined4 *)
                                        ((longlong)plVar36 + ((uVar18 & 0xffffffff) - 4));
                              *(int *)plVar7 = (int)*plVar36;
                              *(undefined4 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 0x2c) =
                                   uVar12;
                            }
                          }
                          else {
                            uVar21 = *(undefined8 *)
                                      ((longlong)plVar36 + ((uVar18 & 0xffffffff) - 8));
                            *plVar7 = *plVar36;
                            *(undefined8 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 0x28) =
                                 uVar21;
                          }
                        }
                        else {
                          lVar25 = plVar36[1];
                          puVar1 = (undefined8 *)
                                   ((longlong)plVar36 + ((uVar18 & 0xffffffff) - 0x10));
                          uVar21 = *puVar1;
                          uVar20 = puVar1[1];
                          *plVar7 = *plVar36;
                          puVar30[7] = lVar25;
                          puVar1 = (undefined8 *)((longlong)puVar30 + (uVar18 & 0xffffffff) + 0x20);
                          *puVar1 = uVar21;
                          puVar1[1] = uVar20;
                        }
                      }
                      else {
                        puVar30[4] = (longlong *)plVar27[4];
                        puVar30[6] = plVar27[6];
                      }
                      plVar7 = (longlong *)*plVar27;
                      puVar30[5] = plVar27[5];
                      puVar30[8] = plVar27[8];
                      *(int *)(puVar30 + 9) = (int)plVar27[9];
                      if (plVar7 != plVar31) {
                        free(plVar7);
                      }
                      plVar27 = plVar27 + 10;
                      puVar30 = puVar30 + 10;
                      plVar31 = plVar31 + 10;
                      plVar36 = plVar36 + 10;
                    } while (plVar26 != plVar27);
                  }
                  if (_Memory != (longlong *)0x0) {
                    free(_Memory);
                  }
                  *(undefined8 **)(param_1 + 0x150) = puVar24;
                  *(undefined8 **)(param_1 + 0x158) = puVar30 + 10;
                  *(undefined8 **)(param_1 + 0x160) = puVar24 + uVar17 * 10;
                  if (local_b8 != &uStack_a8) {
                    free(local_b8);
                  }
                  if (local_d8 != &uStack_c8) {
                    free(local_d8);
                  }
                }
                else {
                  *plVar26 = (longlong)(plVar26 + 2);
                  if (local_d8 == &uStack_c8) {
                    uVar17 = uStack_d0 + 1;
                    uVar15 = (uint)uVar17;
                    if (uVar15 < 0x10) {
                      if (uVar15 < 8) {
                        if (uVar15 < 4) {
                          if (uVar15 < 2) {
                            *(undefined1 *)(plVar26 + 2) = (undefined1)uStack_c8;
                          }
                          else {
                            uVar2 = *(undefined2 *)
                                     ((longlong)&uStack_d0 + (uVar17 & 0xffffffff) + 6);
                            *(undefined2 *)(plVar26 + 2) = (undefined2)uStack_c8;
                            *(undefined2 *)((longlong)plVar26 + (uVar17 & 0xffffffff) + 0xe) = uVar2
                            ;
                          }
                        }
                        else {
                          uVar12 = *(undefined4 *)((longlong)&uStack_d0 + (uVar17 & 0xffffffff) + 4)
                          ;
                          *(undefined4 *)(plVar26 + 2) = (undefined4)uStack_c8;
                          *(undefined4 *)((longlong)plVar26 + (uVar17 & 0xffffffff) + 0xc) = uVar12;
                        }
                      }
                      else {
                        uVar21 = *(undefined8 *)((longlong)&uStack_d0 + (uVar17 & 0xffffffff));
                        plVar26[2] = uStack_c8;
                        *(undefined8 *)((longlong)plVar26 + (uVar17 & 0xffffffff) + 8) = uVar21;
                      }
                    }
                    else {
                      uVar17 = uVar17 & 0xffffffff;
                      uVar21 = *(undefined8 *)((longlong)&local_d8 + uVar17);
                      uVar20 = *(undefined8 *)((longlong)&uStack_d0 + uVar17);
                      plVar26[2] = uStack_c8;
                      plVar26[3] = lStack_c0;
                      *(undefined8 *)((longlong)plVar26 + uVar17) = uVar21;
                      ((undefined8 *)((longlong)plVar26 + uVar17))[1] = uVar20;
                    }
                  }
                  else {
                    *plVar26 = (longlong)local_d8;
                    plVar26[2] = uStack_c8;
                  }
                  plVar26[1] = uStack_d0;
                  plVar26[4] = (longlong)(plVar26 + 6);
                  if (local_b8 == &uStack_a8) {
                    uVar17 = local_b0 + 1;
                    uVar15 = (uint)uVar17;
                    if (uVar15 < 0x10) {
                      if (uVar15 < 8) {
                        if (uVar15 < 4) {
                          if (uVar15 < 2) {
                            *(undefined1 *)(plVar26 + 6) = (undefined1)uStack_a8;
                          }
                          else {
                            uVar2 = *(undefined2 *)((longlong)&local_b0 + (uVar17 & 0xffffffff) + 6)
                            ;
                            *(undefined2 *)(plVar26 + 6) = (undefined2)uStack_a8;
                            *(undefined2 *)((longlong)plVar26 + (uVar17 & 0xffffffff) + 0x2e) =
                                 uVar2;
                          }
                        }
                        else {
                          uVar12 = *(undefined4 *)((longlong)&local_b0 + (uVar17 & 0xffffffff) + 4);
                          *(undefined4 *)(plVar26 + 6) = (undefined4)uStack_a8;
                          *(undefined4 *)((longlong)plVar26 + (uVar17 & 0xffffffff) + 0x2c) = uVar12
                          ;
                        }
                      }
                      else {
                        uVar21 = *(undefined8 *)((longlong)&local_b0 + (uVar17 & 0xffffffff));
                        plVar26[6] = uStack_a8;
                        *(undefined8 *)((longlong)plVar26 + (uVar17 & 0xffffffff) + 0x28) = uVar21;
                      }
                    }
                    else {
                      uVar17 = uVar17 & 0xffffffff;
                      uVar21 = *(undefined8 *)((longlong)&local_b8 + uVar17);
                      uVar20 = *(undefined8 *)((longlong)&local_b0 + uVar17);
                      plVar26[6] = uStack_a8;
                      plVar26[7] = lStack_a0;
                      puVar24 = (undefined8 *)((longlong)plVar26 + uVar17 + 0x20);
                      *puVar24 = uVar21;
                      puVar24[1] = uVar20;
                    }
                  }
                  else {
                    plVar26[4] = (longlong)local_b8;
                    plVar26[6] = uStack_a8;
                  }
                  plVar26[5] = local_b0;
                  plVar26[8] = lStack_98;
                  *(undefined4 *)(plVar26 + 9) = (undefined4)local_90;
                  *(longlong *)(param_1 + 0x158) = *(longlong *)(param_1 + 0x158) + 0x50;
                }
                goto LAB_26cfd1765;
              }
              fVar28 = (float)((ulonglong)uVar21 >> 0x20);
              local_d8 = (ulonglong *)CONCAT44(fVar28,fVar40);
              uStack_d0 = CONCAT44(fVar28 + auVar42._0_4_,fVar13 + fVar40);
              uVar21 = FUN_26cf2d5a0();
              lVar16 = plVar26[4];
              lVar29 = plVar26[5];
              uVar11 = FUN_26cf0c540(0);
              auVar44 = ZEXT464((uint)(fVar40 + DAT_26d08c330));
              fVar28 = fVar28 + auVar45._0_4_;
              local_120 = CONCAT44(fVar28,fVar40 + DAT_26d08c330);
              uVar39 = FUN_26cf0c6a0();
              uVar20 = FUN_26cf4cea0();
              uVar46 = CONCAT44(uVar12,uVar11);
              FUN_26cea4aa0(uVar21,uVar20,uVar39,&local_120,uVar46,lVar16,lVar29 + lVar16,&local_d8)
              ;
              uVar39 = (undefined4)((ulonglong)uVar46 >> 0x20);
              lVar16 = *plVar26;
              lVar29 = plVar26[1];
              uVar12 = FUN_26cf0c540(1);
              local_120 = 0;
              fVar40 = (float)FUN_26cf42c00();
              auVar41 = vunpcklps_avx(auVar44._0_16_,ZEXT416((uint)(fVar40 + fVar28)));
              local_120 = vmovlps_avx(auVar41);
              uVar11 = FUN_26cf0c6a0();
              uVar20 = FUN_26cf4cea0();
              in_stack_fffffffffffffe28 = CONCAT44(uVar39,uVar12);
              FUN_26cea4aa0(uVar21,uVar20,uVar11,&local_120,in_stack_fffffffffffffe28,lVar16,
                            lVar29 + lVar16,&local_d8);
              FUN_26cf4bb20();
              iVar35 = iVar35 + 1;
              lVar25 = lVar25 + 8;
            } while (iVar35 < local_118._4_4_);
          }
        }
      }
      else {
        while (cVar10 = FUN_26cf036e0(&local_118), cVar10 != '\0') {
          if ((int)local_118 < local_118._4_4_) {
            lVar25 = (longlong)(int)local_118 << 3;
            iVar35 = (int)local_118;
            do {
              uVar12 = (undefined4)(in_stack_fffffffffffffe28 >> 0x20);
              plVar26 = puVar24 + *(longlong *)(*(longlong *)(param_1 + 0x558) + lVar25) * 9;
              FUN_26cf4bd40();
              uVar21 = FUN_26cf31790();
              fVar40 = (float)uVar21;
              fVar13 = (float)FUN_26cf3a190();
              lVar16 = FUN_26cf50ae0();
              sVar32 = local_170[1];
              local_d8 = (ulonglong *)
                         ((ulonglong)(uint)(auVar42._0_4_ - *(float *)(lVar16 + 0x60)) << 0x20);
              cVar38 = '\0';
              if ((sVar32 == plVar26[1]) && (cVar38 = cVar10, sVar32 != 0)) {
                iVar14 = memcmp((void *)*local_170,(void *)*plVar26,sVar32);
                cVar38 = iVar14 == 0;
              }
              cVar38 = FUN_26cf0a7c0("##entry",cVar38,&local_d8);
              if (cVar38 != '\0') {
                FUN_26d066b80(local_170,plVar26);
LAB_26cfd1765:
                *(undefined4 *)(param_1 + 4) = 0;
                *(undefined1 *)(param_1 + 0x24b) = 0;
                *(undefined1 *)(param_1 + 0x400) = 1;
                *(undefined1 *)(param_1 + 0x5e8) = 0;
                if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
                  *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
                }
                *(undefined1 *)(param_1 + 0x529) = 0;
                *(undefined8 *)(param_1 + 0x5e0) = 0;
                **(undefined1 **)(param_1 + 0x508) = 0;
                *(undefined8 *)(param_1 + 0x510) = 0;
                FUN_26cf4bb20();
                FUN_26cf03600(&local_118);
                FUN_26cf4e9d0();
                FUN_26cf03ae0(&local_118);
                return;
              }
              fVar28 = (float)((ulonglong)uVar21 >> 0x20);
              local_d8 = (ulonglong *)CONCAT44(fVar28,fVar40);
              uStack_d0 = CONCAT44(fVar28 + auVar42._0_4_,fVar40 + fVar13);
              uVar21 = FUN_26cf2d5a0();
              lVar16 = plVar26[4];
              lVar29 = plVar26[5];
              uVar11 = FUN_26cf0c540(0);
              auVar44 = ZEXT464((uint)(fVar40 + DAT_26d08c330));
              fVar28 = fVar28 + auVar45._0_4_;
              local_120 = CONCAT44(fVar28,fVar40 + DAT_26d08c330);
              uVar39 = FUN_26cf0c6a0();
              uVar20 = FUN_26cf4cea0();
              uVar46 = CONCAT44(uVar12,uVar11);
              FUN_26cea4aa0(uVar21,uVar20,uVar39,&local_120,uVar46,lVar16,lVar29 + lVar16,&local_d8)
              ;
              uVar39 = (undefined4)((ulonglong)uVar46 >> 0x20);
              lVar16 = *plVar26;
              lVar29 = plVar26[1];
              uVar12 = FUN_26cf0c540(1);
              local_120 = 0;
              fVar40 = (float)FUN_26cf42c00();
              auVar41 = vunpcklps_avx(auVar44._0_16_,ZEXT416((uint)(fVar28 + fVar40)));
              local_120 = vmovlps_avx(auVar41);
              uVar11 = FUN_26cf0c6a0();
              uVar20 = FUN_26cf4cea0();
              in_stack_fffffffffffffe28 = CONCAT44(uVar39,uVar12);
              FUN_26cea4aa0(uVar21,uVar20,uVar11,&local_120,in_stack_fffffffffffffe28,lVar16,
                            lVar29 + lVar16,&local_d8);
              FUN_26cf4bb20();
              iVar35 = iVar35 + 1;
              lVar25 = lVar25 + 8;
            } while (iVar35 < local_118._4_4_);
          }
        }
      }
      FUN_26cf03ae0(&local_118);
    }
    goto LAB_26cfd0bda;
  }
  puVar24 = *(undefined8 **)(lVar16 + 0x168);
  uVar17 = *(ulonglong *)(param_1 + 0x450);
  lVar16 = *(longlong *)(lVar16 + 0x170) - (longlong)puVar24;
  _Buf1 = *(undefined1 **)(param_1 + 0x448);
  sVar32 = *(size_t *)(param_1 + 0x538);
  _Buf2 = *(undefined1 **)(param_1 + 0x530);
  uVar18 = (lVar16 >> 3) * 0x4ec4ec4ec4ec4ec5;
  if ((*(char *)(param_1 + 0x588) == '\0') || (sVar32 != uVar17)) goto LAB_26cfd0c86;
  if (sVar32 == 0) {
    if (*(longlong *)(param_1 + 0x550) == DAT_26d165e18) {
      if (uVar18 - *(longlong *)(param_1 + 0x578) == 0) goto LAB_26cfd182d;
      if (_Buf2 != (undefined1 *)(param_1 + 0x540)) goto LAB_26cfd0c9d;
LAB_26cfd0cb0:
      if ((_Buf1 < _Buf2) || (_Buf2 + sVar32 < _Buf1)) {
        if (uVar17 != 0) {
          if (uVar17 == 1) {
            *_Buf2 = *_Buf1;
            _Buf2 = *(undefined1 **)(param_1 + 0x530);
          }
          else {
            memcpy(_Buf2,_Buf1,uVar17);
            _Buf2 = *(undefined1 **)(param_1 + 0x530);
          }
        }
        goto LAB_26cfd0cdd;
      }
    }
    else if ((_Buf1 < _Buf2) || (_Buf2 < _Buf1)) goto LAB_26cfd0cdd;
    in_stack_fffffffffffffe28 = uVar17;
    FUN_26d065c70(param_1 + 0x530,_Buf2,sVar32,_Buf1,uVar17,0);
    _Buf2 = *(undefined1 **)(param_1 + 0x530);
LAB_26cfd0cdd:
    _Buf2[uVar17] = 0;
    *(ulonglong *)(param_1 + 0x538) = uVar17;
    *(ulonglong *)(param_1 + 0x578) = uVar18;
    *(longlong *)(param_1 + 0x550) = lVar25;
    *(undefined8 **)(param_1 + 0x570) = puVar24;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
    *(undefined1 *)(param_1 + 0x588) = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    lStack_c0 = 0;
    local_138._8_8_ = _Buf1;
    local_138._0_8_ = uVar17;
    local_d8 = &uStack_c8;
    FUN_26d03e900(local_138,&local_d8);
    if (lVar16 != 0) {
      uVar17 = 0;
      puVar30 = puVar24;
      do {
        lVar25 = uStack_d0;
        puVar6 = local_d8;
        local_138._8_8_ = *puVar30;
        local_138._0_8_ = puVar30[1];
        local_148 = uStack_d0;
        local_140 = local_d8;
        cVar10 = FUN_26d03f580(local_138,&local_148);
        if (cVar10 == '\0') {
          local_148 = lVar25;
          local_140 = puVar6;
          auVar43._8_8_ = 0;
          auVar43._0_8_ = puVar30[5];
          local_138._0_16_ = vpinsrq_avx(auVar43,puVar30[4],1);
          cVar10 = FUN_26d03f580(local_138,&local_148);
          if (cVar10 != '\0') goto LAB_26cfd0e70;
        }
        else {
LAB_26cfd0e70:
          puVar6 = *(ulonglong **)(param_1 + 0x560);
          if (puVar6 == *(ulonglong **)(param_1 + 0x568)) {
            pvVar3 = *(void **)(param_1 + 0x558);
            sVar32 = (longlong)puVar6 - (longlong)pvVar3;
            if ((longlong)sVar32 >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar22 = ((longlong)sVar32 >> 3) * 2;
            if (uVar22 == 0) {
              uVar22 = 1;
            }
            if (0xfffffffffffffff < uVar22) {
              uVar22 = 0xfffffffffffffff;
            }
            lVar25 = uVar22 * 8;
            if ((((uint)(lVar25 + 0xf) & 0xfffffff0) + (int)(lVar25 + 0xf >> 0x3f)) - (int)lVar25 <
                8) {
              pvVar19 = (void *)FUN_26d073360(lVar25);
            }
            else {
              pvVar19 = (void *)FUN_26d073360(lVar25 + 8);
              uVar23 = 0xfffffffffffffff;
              if (uVar22 + 1 < 0x1000000000000000) {
                uVar23 = uVar22 + 1;
              }
              lVar25 = uVar23 * 8;
            }
            *(ulonglong *)((longlong)pvVar19 + sVar32) = uVar17;
            if (sVar32 != 0) {
              pvVar19 = memcpy(pvVar19,pvVar3,sVar32);
            }
            if (pvVar3 != (void *)0x0) {
              free(pvVar3);
            }
            *(void **)(param_1 + 0x558) = pvVar19;
            *(size_t *)(param_1 + 0x560) = (longlong)pvVar19 + sVar32 + 8;
            *(longlong *)(param_1 + 0x568) = (longlong)pvVar19 + lVar25;
          }
          else {
            *puVar6 = uVar17;
            *(ulonglong **)(param_1 + 0x560) = puVar6 + 1;
          }
          *(longlong *)(param_1 + 0x580) = *(longlong *)(param_1 + 0x580) + 1;
        }
        uVar17 = uVar17 + 1;
        puVar30 = puVar30 + 0xd;
      } while (uVar17 < uVar18);
    }
    *(undefined1 *)(param_1 + 0x588) = 1;
    if (local_d8 != &uStack_c8) {
      free(local_d8);
    }
  }
  else {
    iVar35 = memcmp(_Buf1,_Buf2,sVar32);
    if ((iVar35 != 0) ||
       ((lVar25 != *(longlong *)(param_1 + 0x550) || (uVar18 != *(ulonglong *)(param_1 + 0x578)))))
    {
LAB_26cfd0c86:
      if (_Buf2 == (undefined1 *)(param_1 + 0x540)) {
        uVar22 = 0xf;
      }
      else {
LAB_26cfd0c9d:
        uVar22 = *(ulonglong *)(param_1 + 0x540);
      }
      if (uVar17 <= uVar22) goto LAB_26cfd0cb0;
      in_stack_fffffffffffffe28 = uVar17;
      FUN_26d066cb0(param_1 + 0x530,0,sVar32,_Buf1,uVar17);
      _Buf2 = *(undefined1 **)(param_1 + 0x530);
      goto LAB_26cfd0cdd;
    }
LAB_26cfd182d:
    if (puVar24 != *(undefined8 **)(param_1 + 0x570)) goto LAB_26cfd0c86;
  }
  local_d8 = (ulonglong *)0x0;
  cVar10 = FUN_26cf04980("creator-results",&local_d8,1);
  if (cVar10 != '\0') {
    auVar42._0_8_ = FUN_26cf42c00();
    auVar42._8_56_ = extraout_var_00;
    auVar41 = vfmadd213ss_fma(auVar42._0_16_,ZEXT416(DAT_26d08c334),ZEXT416(ram0x00026d08c320));
    local_d8 = (ulonglong *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    lStack_c0 = 0;
    local_b8 = (ulonglong *)0x0;
    local_b0 = 0;
    uStack_a8 = 0;
    auVar44 = ZEXT1664(auVar41);
    auVar42 = ZEXT1664(auVar41);
    auVar45 = ZEXT1664(ZEXT416(DAT_26d08c334));
    FUN_26cf03ac0(&local_d8);
    FUN_26cf037c0(&local_d8,*(longlong *)(param_1 + 0x560) - *(longlong *)(param_1 + 0x558) >> 3,
                  auVar44._0_8_);
    while (cVar10 = FUN_26cf036e0(&local_d8), cVar10 != '\0') {
      if ((int)local_d8 < (int)local_d8._4_4_) {
        lVar25 = (longlong)(int)local_d8 << 3;
        iVar35 = (int)local_d8;
        do {
          uVar12 = (undefined4)(in_stack_fffffffffffffe28 >> 0x20);
          plVar26 = puVar24 + *(longlong *)(*(longlong *)(param_1 + 0x558) + lVar25) * 0xd;
          FUN_26cf4bd40();
          uVar21 = FUN_26cf31790();
          fVar40 = (float)uVar21;
          fVar13 = (float)FUN_26cf3a190();
          lVar16 = FUN_26cf50ae0();
          sVar32 = plVar26[1];
          local_118 = (ulonglong)(uint)(auVar42._0_4_ - *(float *)(lVar16 + 0x60)) << 0x20;
          cVar38 = '\0';
          if ((sVar32 == *(size_t *)(param_1 + 0x110)) && (cVar38 = cVar10, sVar32 != 0)) {
            iVar14 = memcmp((void *)*plVar26,*(void **)(param_1 + 0x108),sVar32);
            cVar38 = iVar14 == 0;
          }
          cVar38 = FUN_26cf0a7c0("##entry",cVar38,&local_118);
          if (cVar38 != '\0') {
            FUN_26d066b80(param_1 + 0x108,plVar26);
            FUN_26d066b80(param_1 + 0x128,plVar26 + 8);
            lVar25 = plVar26[0xc];
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined1 *)(param_1 + 0x24b) = 0;
            *(int *)(param_1 + 0x14c) = (int)lVar25;
            *(undefined1 *)(param_1 + 0x400) = 1;
            *(undefined1 *)(param_1 + 0x5e8) = 0;
            if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
              *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
            }
            *(undefined1 *)(param_1 + 0x529) = 0;
            *(undefined8 *)(param_1 + 0x5e0) = 0;
            **(undefined1 **)(param_1 + 0x508) = 0;
            *(undefined8 *)(param_1 + 0x510) = 0;
            FUN_26cf4bb20();
            FUN_26cf03600(&local_d8);
            FUN_26cf4e9d0();
            FUN_26cf03ae0(&local_d8);
            return;
          }
          fVar28 = (float)((ulonglong)uVar21 >> 0x20);
          local_118 = CONCAT44(fVar28,fVar40);
          uStack_110 = CONCAT44(fVar28 + auVar42._0_4_,fVar40 + fVar13);
          uVar21 = FUN_26cf2d5a0();
          lVar16 = plVar26[4];
          lVar29 = plVar26[5];
          uVar11 = FUN_26cf0c540(0);
          auVar44 = ZEXT464((uint)(fVar40 + DAT_26d08c330));
          fVar28 = fVar28 + auVar45._0_4_;
          local_120 = CONCAT44(fVar28,fVar40 + DAT_26d08c330);
          uVar39 = FUN_26cf0c6a0();
          uVar20 = FUN_26cf4cea0();
          uVar46 = CONCAT44(uVar12,uVar11);
          FUN_26cea4aa0(uVar21,uVar20,uVar39,&local_120,uVar46,lVar16,lVar29 + lVar16,&local_118);
          uVar39 = (undefined4)((ulonglong)uVar46 >> 0x20);
          lVar16 = *plVar26;
          lVar29 = plVar26[1];
          uVar12 = FUN_26cf0c540(1);
          local_120 = 0;
          fVar40 = (float)FUN_26cf42c00();
          auVar41 = vunpcklps_avx(auVar44._0_16_,ZEXT416((uint)(fVar28 + fVar40)));
          local_120 = vmovlps_avx(auVar41);
          uVar11 = FUN_26cf0c6a0();
          uVar20 = FUN_26cf4cea0();
          in_stack_fffffffffffffe28 = CONCAT44(uVar39,uVar12);
          FUN_26cea4aa0(uVar21,uVar20,uVar11,&local_120,in_stack_fffffffffffffe28,lVar16,
                        lVar29 + lVar16,&local_118);
          FUN_26cf4bb20();
          iVar35 = iVar35 + 1;
          lVar25 = lVar25 + 8;
        } while (iVar35 < (int)local_d8._4_4_);
      }
    }
    FUN_26cf03ae0(&local_d8);
  }
LAB_26cfd0bda:
  FUN_26cf4e9d0();
  return;
}


/* Address: 26cfd2240; Name: FUN_26cfd2240; Status: ok */

void FUN_26cfd2240(longlong param_1)

{
  undefined2 uVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  byte *_Src;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ushort uVar6;
  uint uVar7;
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
  undefined8 uVar68;
  undefined8 uVar69;
  char cVar70;
  int iVar71;
  float fVar72;
  longlong lVar73;
  ulonglong uVar74;
  size_t sVar75;
  ulonglong uVar76;
  void *_Dst;
  undefined1 (*pauVar77) [16];
  undefined8 *puVar78;
  undefined8 *puVar79;
  undefined8 *puVar80;
  ulonglong *puVar81;
  ulonglong *puVar82;
  ulonglong uVar83;
  undefined8 *puVar84;
  ulonglong uVar85;
  ulonglong uVar86;
  uint uVar87;
  longlong lVar88;
  ulonglong uVar89;
  undefined8 *puVar90;
  undefined8 *puVar91;
  undefined8 *puVar92;
  longlong lVar93;
  undefined8 *puVar94;
  int iVar95;
  uint uVar96;
  undefined4 uVar100;
  longlong lVar97;
  ulonglong uVar98;
  ulonglong uVar99;
  undefined8 *puVar101;
  void *pvVar102;
  ulonglong uVar103;
  undefined8 uVar104;
  undefined1 auVar105 [16];
  undefined1 extraout_var [56];
  undefined1 in_ZMM6 [64];
  undefined1 auVar106 [64];
  undefined1 auVar107 [64];
  undefined1 auVar108 [16];
  undefined1 auVar109 [64];
  undefined1 auVar110 [16];
  ulonglong *local_180;
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 *local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong *local_118;
  undefined8 *local_110;
  ulonglong local_108;
  ulonglong *local_100;
  char local_e9;
  ulonglong *local_e8;
  ulonglong local_e0;
  ulonglong auStack_d8 [2];
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_78 [16];
  
  local_78 = in_ZMM6._0_16_;
  cVar70 = FUN_26cf4e270("Max all XP multipliers",param_1 + 0x100);
  if (cVar70 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  FUN_26cf2c3a0();
  FUN_26cf2d650("##creator-search","Search skills...",param_1 + 0x448);
  FUN_26cf1f150(*(undefined1 *)(param_1 + 0x100));
  lVar73 = FUN_26cfc49c0();
  lVar93 = DAT_26d165e18;
  uVar89 = *(ulonglong *)(param_1 + 0x450);
  puVar2 = *(ulonglong **)(param_1 + 0x448);
  puVar3 = *(undefined8 **)(lVar73 + 0xf0);
  puVar101 = *(undefined8 **)(lVar73 + 0xf8);
  local_158._0_8_ = lVar73;
  uVar76 = *(ulonglong *)(param_1 + 0x538);
  lVar88 = (longlong)puVar101 - (longlong)puVar3;
  uVar74 = lVar88 >> 6;
  local_178._0_8_ = uVar74;
  if (*(char *)(param_1 + 0x588) != '\0') {
    local_b8 = (undefined8 *)uVar89;
    uStack_b0 = puVar2;
    if ((((uVar89 == uVar76) &&
         (local_108 = uVar89, local_100 = *(ulonglong **)(param_1 + 0x530),
         iVar95 = FUN_26d05ea30(&local_b8,&local_108), iVar95 == 0)) &&
        (*(longlong *)(param_1 + 0x550) == lVar93)) &&
       ((*(ulonglong *)(param_1 + 0x578) == uVar74 && (*(undefined8 **)(param_1 + 0x570) == puVar3))
       )) goto LAB_26cfd2681;
  }
  local_140 = &local_b8;
  local_180 = &local_108;
  FUN_26d0657c0(param_1 + 0x530,uVar76,puVar2,uVar89);
  *(longlong *)(param_1 + 0x550) = lVar93;
  *(ulonglong *)(param_1 + 0x578) = uVar74;
  *(undefined8 **)(param_1 + 0x570) = puVar3;
  if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
    *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
  }
  *(undefined8 *)(param_1 + 0x580) = 0;
  *(undefined1 *)(param_1 + 0x588) = 0;
  local_b8 = (undefined8 *)0x0;
  uStack_b0 = (ulonglong *)0x0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_108 = uVar89;
  local_100 = puVar2;
  FUN_26d03f6c0(local_140,local_180);
  if (lVar88 != 0) {
    uVar89 = 0;
    puVar91 = puVar3;
    do {
      puVar2 = uStack_b0;
      puVar94 = local_b8;
      local_108 = puVar91[5];
      local_100 = (ulonglong *)puVar91[4];
      local_118 = uStack_b0;
      local_110 = local_b8;
      cVar70 = FUN_26d03f580(local_180,&local_118);
      if (cVar70 == '\0') {
        local_100 = (ulonglong *)*puVar91;
        local_108 = puVar91[1];
        local_118 = puVar2;
        local_110 = puVar94;
        local_168._8_8_ = local_100;
        local_168._0_8_ = local_108;
        cVar70 = FUN_26d03f580(local_180,&local_118);
        if (cVar70 != '\0') goto LAB_26cfd24ee;
      }
      else {
LAB_26cfd24ee:
        puVar2 = *(ulonglong **)(param_1 + 0x560);
        if (puVar2 == *(ulonglong **)(param_1 + 0x568)) {
          pvVar102 = *(void **)(param_1 + 0x558);
          sVar75 = (longlong)puVar2 - (longlong)pvVar102;
          if ((longlong)sVar75 >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar76 = ((longlong)sVar75 >> 3) * 2;
          if (uVar76 == 0) {
            uVar76 = 1;
          }
          if (0xfffffffffffffff < uVar76) {
            uVar76 = 0xfffffffffffffff;
          }
          lVar93 = uVar76 * 8;
          if ((((uint)(lVar93 + 0xf) & 0xfffffff0) + (int)(lVar93 + 0xf >> 0x3f)) - (int)lVar93 < 8)
          {
            _Dst = (void *)FUN_26d073360(lVar93);
          }
          else {
            _Dst = (void *)FUN_26d073360(lVar93 + 8);
            uVar83 = 0xfffffffffffffff;
            if (uVar76 + 1 < 0x1000000000000000) {
              uVar83 = uVar76 + 1;
            }
            lVar93 = uVar83 * 8;
          }
          *(ulonglong *)((longlong)_Dst + sVar75) = uVar89;
          if (sVar75 != 0) {
            _Dst = memcpy(_Dst,pvVar102,sVar75);
          }
          if (pvVar102 != (void *)0x0) {
            free(pvVar102);
          }
          *(void **)(param_1 + 0x558) = _Dst;
          *(size_t *)(param_1 + 0x560) = (longlong)_Dst + sVar75 + 8;
          *(longlong *)(param_1 + 0x568) = (longlong)_Dst + lVar93;
        }
        else {
          *puVar2 = uVar89;
          *(ulonglong **)(param_1 + 0x560) = puVar2 + 1;
        }
        *(longlong *)(param_1 + 0x580) = *(longlong *)(param_1 + 0x580) + 1;
      }
      uVar89 = uVar89 + 1;
      puVar91 = puVar91 + 8;
    } while (uVar89 < uVar74);
  }
  *(undefined1 *)(param_1 + 0x588) = 1;
  if (local_b8 != &uStack_a8) {
    free(local_b8);
  }
LAB_26cfd2681:
  local_140 = &local_b8;
  local_180 = &local_108;
  local_b8 = (undefined8 *)0x0;
  cVar70 = FUN_26cf04980("skill-results",local_140,1);
  if (cVar70 != '\0') {
    lVar93 = *(longlong *)(param_1 + 0xe8);
    if (lVar93 != *(longlong *)(param_1 + 0xf0)) {
      auVar109 = ZEXT464(DAT_26d08c2f8);
      uVar89 = 0;
      do {
        lVar88 = uVar89 * 0x28;
        puVar91 = (undefined8 *)(lVar93 + lVar88);
        uVar76 = puVar91[1];
        puVar2 = (ulonglong *)*puVar91;
        if (uVar76 < 0x11) {
          if (uVar76 < 8) {
            if (uVar76 < 4) {
              if (uVar76 == 0) {
                uVar74 = 0x1ff5c2923a788d2c;
                goto LAB_26cfd2735;
              }
              uVar74 = ((ulonglong)*(byte *)((longlong)puVar2 + (uVar76 - 1)) |
                        (ulonglong)(byte)*puVar2 << 0x10 |
                       (ulonglong)*(byte *)((longlong)puVar2 + (uVar76 >> 1)) << 8) ^
                       0xe7037ed1a0b428db;
              uVar83 = 0xa0761d6478bd642f;
            }
            else {
              uVar74 = (ulonglong)*(uint *)((longlong)puVar2 + (uVar76 - 4)) ^ 0xa0761d6478bd642f;
              uVar83 = (ulonglong)(uint)*puVar2 ^ 0xe7037ed1a0b428db;
            }
            auVar19._8_8_ = 0;
            auVar19._0_8_ = uVar83;
            auVar48._8_8_ = 0;
            auVar48._0_8_ = uVar74;
            uVar74 = SUB168(auVar19 * auVar48,0) ^ SUB168(auVar19 * auVar48,8);
          }
          else {
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *puVar2 ^ 0xe7037ed1a0b428db;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = *(ulonglong *)((longlong)puVar2 + (uVar76 - 8)) ^ 0xa0761d6478bd642f;
            uVar74 = SUB168(auVar8 * auVar37,8) ^ SUB168(auVar8 * auVar37,0);
          }
LAB_26cfd2735:
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar76 ^ 0xe7037ed1a0b428db;
          auVar38._8_8_ = 0;
          auVar38._0_8_ = uVar74;
          uVar83 = SUB168(auVar9 * auVar38,8) ^ SUB168(auVar9 * auVar38,0);
        }
        else if (uVar76 < 0x91) {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = puVar2[1] ^ 0x8ebc6af09c88c6e3;
          auVar39._8_8_ = 0;
          auVar39._0_8_ = *puVar2 ^ 0xe7037ed1a0b428db;
          uVar74 = SUB168(auVar10 * auVar39,8);
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulonglong *)((longlong)puVar2 + (uVar76 - 0x10)) ^ 0x589965cc75374cc3;
          auVar40._8_8_ = 0;
          auVar40._0_8_ = *(ulonglong *)((longlong)puVar2 + (uVar76 - 8)) ^ 0x2d358dccaa6c78a5;
          uVar83 = uVar74 ^ SUB168(auVar10 * auVar39,0) ^ SUB168(auVar11 * auVar40,0) ^
                   SUB168(auVar11 * auVar40,8);
          if ((((0x20 < uVar76) &&
               (auVar12._8_8_ = 0, auVar12._0_8_ = puVar2[3] ^ 0x4b33a62ed433d4a3, auVar41._8_8_ = 0
               , auVar41._0_8_ = puVar2[2] ^ 0x8bb84b93962eacc9,
               uVar83 = uVar83 ^ SUB168(auVar12 * auVar41,0) ^ SUB168(auVar12 * auVar41,8),
               0x30 < uVar76)) &&
              ((auVar13._8_8_ = 0, auVar13._0_8_ = puVar2[5] ^ 0x2b63728e53473c2b, auVar42._8_8_ = 0
               , auVar42._0_8_ = puVar2[4] ^ 0xa693c93927d87217,
               uVar83 = uVar83 ^ SUB168(auVar13 * auVar42,0) ^ SUB168(auVar13 * auVar42,8),
               0x40 < uVar76 &&
               (((auVar14._8_8_ = 0, auVar14._0_8_ = puVar2[7] ^ 0xa9ccd81ed1b29359,
                 auVar43._8_8_ = 0, auVar43._0_8_ = puVar2[6] ^ 0x696cb2a95635a3c5,
                 uVar83 = uVar83 ^ SUB168(auVar14 * auVar43,0) ^ SUB168(auVar14 * auVar43,8),
                 0x50 < uVar76 &&
                 (auVar15._8_8_ = 0, auVar15._0_8_ = puVar2[9] ^ 0x69a99c5c53b4ca2d,
                 auVar44._8_8_ = 0, auVar44._0_8_ = puVar2[8] ^ 0x5c2d66ace48db84d,
                 uVar83 = uVar83 ^ SUB168(auVar15 * auVar44,0) ^ SUB168(auVar15 * auVar44,8),
                 0x60 < uVar76)) &&
                (auVar16._8_8_ = 0, auVar16._0_8_ = puVar2[0xb] ^ 0x2b27f02dc3d4360f,
                auVar45._8_8_ = 0, auVar45._0_8_ = puVar2[10] ^ 0x9a9c5a1b27d10f69,
                uVar83 = uVar83 ^ SUB168(auVar16 * auVar45,0) ^ SUB168(auVar16 * auVar45,8),
                0x70 < uVar76)))))) &&
             (auVar17._8_8_ = 0, auVar17._0_8_ = puVar2[0xd] ^ 0x966cd8878bb4b187, auVar46._8_8_ = 0
             , auVar46._0_8_ = puVar2[0xc] ^ 0x2b39665c8d2d5553,
             uVar83 = uVar83 ^ SUB168(auVar17 * auVar46,0) ^ SUB168(auVar17 * auVar46,8),
             0x80 < uVar76)) {
            auVar18._8_8_ = 0;
            auVar18._0_8_ = puVar2[0xf] ^ 0xd1c5d24d63c959c9;
            auVar47._8_8_ = 0;
            auVar47._0_8_ = puVar2[0xe] ^ 0xc6351e99932b1ee1;
            uVar83 = uVar83 ^ SUB168(auVar18 * auVar47,0) ^ SUB168(auVar18 * auVar47,8);
          }
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar76 ^ 0xe7037ed1a0b428db;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar83;
          uVar83 = SUB168(auVar4 * auVar5,8) ^ SUB168(auVar4 * auVar5,0);
        }
        else {
          if (uVar76 < 0xc1) {
            uVar85 = 0xa0761d6478bd642f;
            local_178._0_8_ = uVar76;
            puVar81 = puVar2;
            uVar74 = uVar85;
            uVar83 = uVar85;
            uVar98 = local_168._0_8_;
LAB_26cfd3766:
            local_168._0_8_ = uVar98;
            auVar24._8_8_ = 0;
            auVar24._0_8_ = puVar81[1] ^ uVar83;
            auVar55._8_8_ = 0;
            auVar55._0_8_ = *puVar81 ^ 0xe7037ed1a0b428db;
            local_168._8_8_ = SUB168(auVar24 * auVar55,8);
            uVar83 = local_168._8_8_ ^ local_168._0_8_;
            auVar25._8_8_ = 0;
            auVar25._0_8_ = puVar81[2] ^ 0x8ebc6af09c88c6e3;
            auVar56._8_8_ = 0;
            auVar56._0_8_ = uVar74 ^ puVar81[3];
            local_168._0_8_ = SUB168(auVar24 * auVar55,0);
            local_168._8_8_ = SUB168(auVar25 * auVar56,8);
            uVar74 = local_168._8_8_ ^ local_168._0_8_;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = puVar81[4] ^ 0x589965cc75374cc3;
            auVar57._8_8_ = 0;
            auVar57._0_8_ = uVar85 ^ puVar81[5];
            uVar85 = SUB168(auVar26 * auVar57,8) ^ SUB168(auVar26 * auVar57,0);
            if (local_178._0_8_ - 0x30 < 0x31) {
              local_178._0_8_ = local_178._0_8_ - 0x30;
              puVar82 = puVar81 + 6;
              local_168 = auVar25 * auVar56;
            }
            else {
              puVar82 = puVar81 + 0x12;
              local_178._0_8_ = local_178._0_8_ + -0x90;
              auVar27._8_8_ = 0;
              auVar27._0_8_ = puVar81[6] ^ 0xe7037ed1a0b428db;
              auVar58._8_8_ = 0;
              auVar58._0_8_ = puVar81[7] ^ uVar83;
              auVar28._8_8_ = 0;
              auVar28._0_8_ = puVar81[8] ^ 0x8ebc6af09c88c6e3;
              auVar59._8_8_ = 0;
              auVar59._0_8_ = uVar74 ^ puVar81[9];
              local_158 = auVar28 * auVar59;
              local_130 = SUB168(auVar27 * auVar58,8);
              auVar29._8_8_ = 0;
              auVar29._0_8_ = puVar81[10] ^ 0x589965cc75374cc3;
              auVar60._8_8_ = 0;
              auVar60._0_8_ = uVar85 ^ puVar81[0xb];
              local_168 = auVar29 * auVar60;
              local_138 = SUB168(auVar27 * auVar58,0);
              auVar30._8_8_ = 0;
              auVar30._0_8_ = puVar81[0xc] ^ 0xe7037ed1a0b428db;
              auVar61._8_8_ = 0;
              auVar61._0_8_ = local_130 ^ local_138 ^ puVar81[0xd];
              uVar83 = SUB168(auVar30 * auVar61,8) ^ SUB168(auVar30 * auVar61,0);
              auVar31._8_8_ = 0;
              auVar31._0_8_ = puVar81[0xe] ^ 0x8ebc6af09c88c6e3;
              auVar62._8_8_ = 0;
              auVar62._0_8_ = local_158._8_8_ ^ local_158._0_8_ ^ puVar81[0xf];
              uVar74 = SUB168(auVar31 * auVar62,8) ^ SUB168(auVar31 * auVar62,0);
              auVar32._8_8_ = 0;
              auVar32._0_8_ = puVar81[0x10] ^ 0x589965cc75374cc3;
              auVar63._8_8_ = 0;
              auVar63._0_8_ = local_168._8_8_ ^ local_168._0_8_ ^ puVar81[0x11];
              uVar85 = SUB168(auVar32 * auVar63,8) ^ SUB168(auVar32 * auVar63,0);
            }
          }
          else {
            uVar83 = 0xa0761d6478bd642f;
            local_158._0_8_ = 0xa0761d6478bd642f;
            uVar103 = 0xa0761d6478bd642f;
            uVar85 = 0xa0761d6478bd642f;
            uVar74 = 0xa0761d6478bd642f;
            local_168._0_8_ = 0xa0761d6478bd642f;
            puVar81 = puVar2;
            uVar86 = uVar76;
            auVar108 = local_178;
            do {
              local_178 = auVar108;
              puVar82 = puVar81 + 0xc;
              auVar108._8_8_ = 0;
              auVar108._0_8_ = local_168._0_8_ ^ puVar81[1];
              auVar49._8_8_ = 0;
              auVar49._0_8_ = *puVar81 ^ 0xe7037ed1a0b428db;
              local_178._8_8_ = SUB168(auVar108 * auVar49,8);
              uVar98 = local_178._8_8_ ^ local_178._0_8_;
              local_168._0_8_ = uVar98;
              auVar110._8_8_ = 0;
              auVar110._0_8_ = puVar81[2] ^ 0x8ebc6af09c88c6e3;
              auVar50._8_8_ = 0;
              auVar50._0_8_ = uVar74 ^ puVar81[3];
              uVar74 = SUB168(auVar110 * auVar50,8) ^ SUB168(auVar110 * auVar50,0);
              auVar20._8_8_ = 0;
              auVar20._0_8_ = puVar81[4] ^ 0x589965cc75374cc3;
              auVar51._8_8_ = 0;
              auVar51._0_8_ = uVar85 ^ puVar81[5];
              uVar85 = SUB168(auVar20 * auVar51,8) ^ SUB168(auVar20 * auVar51,0);
              auVar21._8_8_ = 0;
              auVar21._0_8_ = local_158._0_8_ ^ puVar81[7];
              auVar52._8_8_ = 0;
              auVar52._0_8_ = puVar81[6] ^ 0x2d358dccaa6c78a5;
              local_178._0_8_ = SUB168(auVar108 * auVar49,0);
              local_178._8_8_ = SUB168(auVar21 * auVar52,8);
              uVar99 = local_178._8_8_ ^ local_178._0_8_;
              local_158._0_8_ = uVar99;
              auVar22._8_8_ = 0;
              auVar22._0_8_ = puVar81[8] ^ 0x8bb84b93962eacc9;
              auVar53._8_8_ = 0;
              auVar53._0_8_ = uVar103 ^ puVar81[9];
              uVar103 = SUB168(auVar22 * auVar53,8) ^ SUB168(auVar22 * auVar53,0);
              auVar23._8_8_ = 0;
              auVar23._0_8_ = puVar81[10] ^ 0x4b33a62ed433d4a3;
              auVar54._8_8_ = 0;
              auVar54._0_8_ = uVar83 ^ puVar81[0xb];
              uVar86 = uVar86 - 0x60;
              uVar83 = SUB168(auVar23 * auVar54,8) ^ SUB168(auVar23 * auVar54,0);
              puVar81 = puVar82;
              auVar108 = auVar21 * auVar52;
            } while (0x60 < uVar86);
            local_178._0_8_ = uVar86;
            uVar83 = uVar83 ^ uVar98 ^ uVar99 ^ uVar103;
            if (0x30 < uVar86) goto LAB_26cfd3766;
          }
          uVar83 = uVar85 ^ uVar74 ^ uVar83;
          if (0x10 < (ulonglong)local_178._0_8_) {
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *puVar82 ^ 0xe7037ed1a0b428db;
            auVar64._8_8_ = 0;
            auVar64._0_8_ = uVar83 ^ puVar82[1];
            uVar83 = SUB168(auVar33 * auVar64,8) ^ SUB168(auVar33 * auVar64,0);
            if (0x10 < local_178._0_8_ - 0x10) {
              auVar34._8_8_ = 0;
              auVar34._0_8_ = puVar82[2] ^ 0xe7037ed1a0b428db;
              auVar65._8_8_ = 0;
              auVar65._0_8_ = uVar83 ^ puVar82[3];
              uVar83 = SUB168(auVar34 * auVar65,8) ^ SUB168(auVar34 * auVar65,0);
            }
            uVar74 = local_178._0_8_ - 0x11 & 0xfffffffffffffff0;
            puVar82 = (ulonglong *)((longlong)puVar82 + uVar74 + 0x10);
            local_178._0_8_ = (local_178._0_8_ - 0x10) - uVar74;
          }
          auVar35._8_8_ = 0;
          auVar35._0_8_ =
               *(ulonglong *)((longlong)puVar82 + local_178._0_8_ + -8) ^ 0x589965cc75374cc3;
          auVar66._8_8_ = 0;
          auVar66._0_8_ =
               *(ulonglong *)((longlong)puVar82 + local_178._0_8_ + -0x10) ^ 0x8ebc6af09c88c6e3;
          uVar74 = SUB168(auVar35 * auVar66,0);
          auVar36._8_8_ = 0;
          auVar36._0_8_ = uVar76 ^ 0xe7037ed1a0b428db;
          auVar67._8_8_ = 0;
          auVar67._0_8_ = uVar83 ^ uVar74 ^ SUB168(auVar35 * auVar66,8);
          uVar83 = SUB168(auVar36 * auVar67,8) ^ SUB168(auVar36 * auVar67,0);
        }
        uVar100 = (undefined4)(uVar74 >> 0x20);
        uVar96 = *(uint *)(&DAT_26d117640 + (uVar83 & 0xff) * 4);
        auVar106 = ZEXT464(uVar96);
        uVar83 = uVar83 >> ((ulonglong)*(byte *)(lVar73 + 0x142) & 0x3f);
        auVar105._4_4_ = uVar96;
        auVar105._0_4_ = uVar96;
        auVar105._8_4_ = uVar96;
        auVar105._12_4_ = uVar96;
        pauVar77 = (undefined1 (*) [16])
                   ((uVar83 & 0xffffffff) * 0x58 + *(longlong *)(lVar73 + 0x120));
        auVar108 = vpcmpeqb_avx(auVar105,*pauVar77);
        uVar6 = (ushort)(SUB161(auVar108 >> 7,0) & 1) | (ushort)(SUB161(auVar108 >> 0xf,0) & 1) << 1
                | (ushort)(SUB161(auVar108 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar108 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar108 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar108 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar108 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar108 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar108 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar108 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar108 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar108 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar108 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar108 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar108 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar108[0xf] >> 7) << 0xf;
        uVar87 = (uint)uVar6;
        if (uVar6 != 0) {
          lVar93 = *(longlong *)(lVar73 + 0x108);
          local_178._0_8_ = puVar2;
          local_168._0_8_ = lVar88;
          local_158._0_8_ = param_1;
          lVar97 = lVar93;
          do {
            uVar96 = 0;
            for (uVar7 = uVar87; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
              uVar96 = uVar96 + 1;
            }
            puVar81 = (ulonglong *)
                      (lVar93 + (ulonglong)*(uint *)(pauVar77[1] + (ulonglong)uVar96 * 4 + 8) * 0x18
                      );
            if ((uVar76 == *puVar81) &&
               ((uVar76 == 0 || (iVar95 = memcmp(puVar2,(void *)puVar81[1],uVar76), iVar95 == 0))))
            goto LAB_26cfd290b;
            uVar96 = auVar106._0_4_;
            uVar100 = (undefined4)((ulonglong)lVar97 >> 0x20);
            uVar87 = uVar87 - 1 & uVar87;
          } while (uVar87 != 0);
        }
        if ((pauVar77[1][uVar96 & 7] == '\0') || (*(uint *)(lVar73 + 0x138) == 0)) {
LAB_26cfd281f:
          FUN_26cf4bd40(uVar89 & 0xffffffff);
          cVar70 = FUN_26cf13d30("Remove");
          if (cVar70 == '\0') {
            uVar89 = uVar89 + 1;
            FUN_26cf54960(auVar109._0_8_);
            FUN_26cf15020("Unavailable: %s",*puVar91);
          }
          else {
            lVar88 = lVar88 + *(longlong *)(param_1 + 0xe8);
            puVar94 = *(undefined8 **)(param_1 + 0xf0);
            puVar91 = (undefined8 *)(lVar88 + 0x28);
            if (puVar94 != puVar91) {
              puVar92 = (undefined8 *)(lVar88 + 0x38);
              do {
                puVar84 = (undefined8 *)puVar91[-5];
                sVar75 = puVar91[1];
                puVar78 = (undefined8 *)*puVar91;
                if (puVar84 == puVar91 + -3) {
                  if (puVar92 == puVar78) {
LAB_26cfd31c5:
                    lVar93 = 0;
                    if (sVar75 != 0) {
                      if (sVar75 == 1) {
                        *(undefined1 *)puVar84 = *(undefined1 *)puVar78;
                      }
                      else {
                        memcpy(puVar84,puVar78,sVar75);
                      }
                      lVar93 = puVar91[1];
                      puVar84 = (undefined8 *)puVar91[-5];
                    }
                    *(undefined1 *)((longlong)puVar84 + lVar93) = 0;
                    puVar84 = (undefined8 *)*puVar91;
                    puVar91[-4] = lVar93;
                  }
                  else {
                    puVar91[-5] = puVar78;
                    puVar91[-4] = sVar75;
                    puVar91[-3] = puVar91[2];
LAB_26cfd28d4:
                    *puVar91 = puVar92;
                    puVar84 = puVar92;
                  }
                }
                else {
                  if (puVar92 == puVar78) goto LAB_26cfd31c5;
                  uVar104 = puVar91[-3];
                  puVar91[-5] = puVar78;
                  puVar91[-4] = sVar75;
                  puVar91[-3] = puVar91[2];
                  if (puVar84 == (undefined8 *)0x0) goto LAB_26cfd28d4;
                  *puVar91 = puVar84;
                  puVar91[2] = uVar104;
                }
                *(undefined1 *)puVar84 = 0;
                puVar78 = puVar91 + 5;
                puVar92 = puVar92 + 5;
                puVar91[1] = 0;
                *(undefined4 *)(puVar91 + -1) = *(undefined4 *)(puVar91 + 4);
                puVar91 = puVar78;
              } while (puVar94 != puVar78);
              puVar91 = *(undefined8 **)(param_1 + 0xf0);
            }
            puVar94 = (undefined8 *)puVar91[-5];
            *(undefined8 **)(param_1 + 0xf0) = puVar91 + -5;
            if (puVar94 != puVar91 + -3) {
              free(puVar94);
            }
            *(undefined1 *)(param_1 + 0x24b) = 0;
            *(undefined1 *)(param_1 + 0x400) = 1;
            *(undefined1 *)(param_1 + 0x5e8) = 0;
            if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
              *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
            }
            *(undefined1 *)(param_1 + 0x529) = 0;
            *(undefined8 *)(param_1 + 0x5e0) = 0;
            **(undefined1 **)(param_1 + 0x508) = 0;
            *(undefined8 *)(param_1 + 0x510) = 0;
          }
          FUN_26cf4bb20();
        }
        else {
          local_108 = uVar76;
          local_100 = puVar2;
          FUN_26d05dfb0(local_140,lVar73 + 0x108,local_180,CONCAT44(uVar100,uVar96),uVar96 & 7,
                        (int)uVar83 + 1U & *(uint *)(lVar73 + 0x138));
          if (uStack_b0._1_1_ == '\0') goto LAB_26cfd281f;
          puVar81 = (ulonglong *)
                    (*(longlong *)(lVar73 + 0x108) + ((ulonglong)local_b8 >> 0x20) * 0x18);
LAB_26cfd290b:
          if ((puVar81 == *(ulonglong **)(lVar73 + 0x110)) || (puVar101 == puVar3 + puVar81[2] * 8))
          goto LAB_26cfd281f;
          uVar89 = uVar89 + 1;
        }
        lVar93 = *(longlong *)(param_1 + 0xe8);
      } while (uVar89 < (ulonglong)
                        ((*(longlong *)(param_1 + 0xf0) - lVar93 >> 3) * -0x3333333333333333));
    }
    local_b8 = (undefined8 *)0x0;
    uStack_b0 = (ulonglong *)0x0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_26cf03ac0(local_140);
    uVar104 = FUN_26cf3fda0();
    FUN_26cf037c0(local_140,
                  *(longlong *)(param_1 + 0x560) - *(longlong *)(param_1 + 0x558) >> 3 & 0xffffffff,
                  uVar104);
    auVar109 = ZEXT464(DAT_26d08c2f8);
    auVar106 = ZEXT464(DAT_26d08c2fc);
    while (cVar70 = FUN_26cf036e0(local_140), cVar70 != '\0') {
      if ((int)local_b8 < local_b8._4_4_) {
        lVar93 = (longlong)(int)local_b8 << 3;
        iVar95 = (int)local_b8;
        do {
          puVar91 = *(undefined8 **)(param_1 + 0xf0);
          puVar101 = *(undefined8 **)(param_1 + 0xe8);
          puVar94 = puVar3 + *(longlong *)(*(longlong *)(param_1 + 0x558) + lVar93) * 8;
          if (puVar91 == puVar101) {
            pvVar102 = (void *)*puVar94;
          }
          else {
            pvVar102 = (void *)*puVar94;
            do {
              sVar75 = puVar101[1];
              if ((sVar75 == puVar94[1]) &&
                 ((sVar75 == 0 || (iVar71 = memcmp((void *)*puVar101,pvVar102,sVar75), iVar71 == 0))
                 )) break;
              puVar101 = puVar101 + 5;
            } while (puVar91 != puVar101);
          }
          local_e9 = puVar91 != puVar101;
          FUN_26cf4bb80(pvVar102);
          cVar70 = FUN_26cf4e270("##enabled",&local_e9);
          if (cVar70 != '\0') {
            *(undefined1 *)(param_1 + 0x24b) = 0;
            *(undefined1 *)(param_1 + 0x400) = 1;
            *(undefined1 *)(param_1 + 0x5e8) = 0;
            if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
              *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
            }
            *(undefined8 *)(param_1 + 0x5e0) = 0;
            if (*(char *)(param_1 + 0x529) != '\0') {
              *(undefined1 *)(param_1 + 0x529) = 0;
            }
            **(undefined1 **)(param_1 + 0x508) = 0;
            *(undefined8 *)(param_1 + 0x510) = 0;
            if (local_e9 == '\0') {
              puVar92 = *(undefined8 **)(param_1 + 0xf0);
              puVar91 = puVar101 + 5;
              if (puVar92 != puVar91) {
                puVar101 = puVar101 + 7;
                do {
                  puVar84 = (undefined8 *)puVar91[-5];
                  puVar78 = (undefined8 *)*puVar91;
                  sVar75 = puVar91[1];
                  if (puVar84 == puVar91 + -3) {
                    if (puVar78 == puVar101) {
LAB_26cfd2d60:
                      lVar73 = 0;
                      if (sVar75 != 0) {
                        if (sVar75 == 1) {
                          *(undefined1 *)puVar84 = *(undefined1 *)(puVar91 + 2);
                        }
                        else {
                          memcpy(puVar84,puVar101,sVar75);
                        }
                        lVar73 = puVar91[1];
                        puVar84 = (undefined8 *)puVar91[-5];
                      }
                      *(undefined1 *)((longlong)puVar84 + lVar73) = 0;
                      puVar84 = (undefined8 *)*puVar91;
                      puVar91[-4] = lVar73;
                    }
                    else {
                      puVar91[-5] = puVar78;
                      puVar91[-4] = sVar75;
                      puVar91[-3] = puVar91[2];
LAB_26cfd2d54:
                      *puVar91 = puVar101;
                      puVar84 = puVar101;
                    }
                  }
                  else {
                    if (puVar78 == puVar101) goto LAB_26cfd2d60;
                    puVar91[-5] = puVar78;
                    uVar104 = puVar91[-3];
                    puVar91[-4] = sVar75;
                    puVar91[-3] = puVar91[2];
                    if (puVar84 == (undefined8 *)0x0) goto LAB_26cfd2d54;
                    *puVar91 = puVar84;
                    puVar91[2] = uVar104;
                  }
                  *(undefined1 *)puVar84 = 0;
                  puVar78 = puVar91 + 5;
                  puVar101 = puVar101 + 5;
                  puVar91[1] = 0;
                  *(undefined4 *)(puVar91 + -1) = *(undefined4 *)(puVar91 + 4);
                  puVar91 = puVar78;
                } while (puVar92 != puVar78);
                puVar91 = *(undefined8 **)(param_1 + 0xf0);
              }
              puVar101 = (undefined8 *)puVar91[-5];
              *(undefined8 **)(param_1 + 0xf0) = puVar91 + -5;
              if (puVar101 != puVar91 + -3) {
                free(puVar101);
              }
              puVar101 = *(undefined8 **)(param_1 + 0xf0);
            }
            else {
              local_e0 = 0;
              auStack_d8[0] = 0;
              auStack_d8[1] = 0;
              uVar89 = puVar94[1];
              _Src = (byte *)*puVar94;
              uStack_c8 = 1;
              sVar75 = uVar89 + 1;
              auVar108 = auVar109._0_16_;
              auVar110 = auVar106._0_16_;
              local_e8 = auStack_d8;
              if (uVar89 < 0x10) {
                if (uVar89 != 0) {
                  auVar109 = ZEXT1664(auVar108);
                  auVar106 = ZEXT1664(auVar110);
                  goto LAB_26cfd2e1d;
                }
                sVar75 = 1;
                auStack_d8[0] = (ulonglong)*_Src;
                auVar109 = ZEXT1664(auVar108);
                auVar106 = ZEXT1664(auVar110);
              }
              else {
                lVar73 = ((((uint)(uVar89 + 0x10) & 0xfffffff0) +
                          (int)((longlong)(uVar89 + 0x10) >> 0x3f)) - (int)sVar75) + sVar75;
                auVar109 = ZEXT1664(auVar108);
                auVar106 = ZEXT1664(auVar110);
                local_e8 = (ulonglong *)FUN_26d073360(lVar73);
                auStack_d8[0] = lVar73 - 1;
LAB_26cfd2e1d:
                memcpy(local_e8,_Src,sVar75);
              }
              puVar91 = *(undefined8 **)(param_1 + 0xf0);
              local_e0 = uVar89;
              if (puVar91 == *(undefined8 **)(param_1 + 0xf8)) {
                puVar92 = *(undefined8 **)(param_1 + 0xe8);
                lVar73 = (longlong)puVar91 - (longlong)puVar92 >> 3;
                if (lVar73 * -0x3333333333333333 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
                  FUN_26d07e5d0("vector::_M_realloc_append");
                }
                uVar76 = lVar73 * -0x6666666666666666;
                if (uVar76 == 0) {
                  uVar76 = 1;
                }
                if (0x333333333333333 < uVar76) {
                  uVar76 = 0x333333333333333;
                }
                puVar78 = (undefined8 *)FUN_26d073360(uVar76 * 0x28);
                puVar101 = (undefined8 *)
                           (((longlong)puVar91 - (longlong)puVar92) + (longlong)puVar78);
                *puVar101 = puVar101 + 2;
                if (local_e8 == auStack_d8) {
                  memcpy(puVar101 + 2,auStack_d8,sVar75);
                }
                else {
                  *puVar101 = local_e8;
                  puVar101[2] = auStack_d8[0];
                }
                puVar101[1] = uVar89;
                auStack_d8[0] = auStack_d8[0] & 0xffffffffffffff00;
                local_e0 = 0;
                *(undefined4 *)(puVar101 + 4) = (undefined4)uStack_c8;
                puVar101 = puVar78;
                if (puVar91 != puVar92) {
                  puVar84 = puVar92 + 2;
                  puVar80 = puVar92;
                  puVar90 = puVar78;
                  do {
                    puVar101 = puVar90 + 2;
                    *puVar90 = puVar101;
                    if ((undefined8 *)*puVar80 == puVar84) {
                      uVar89 = puVar80[1] + 1;
                      uVar96 = (uint)uVar89;
                      if (uVar96 < 0x10) {
                        if (uVar96 < 8) {
                          if (uVar96 < 4) {
                            if (uVar96 < 2) {
                              *(undefined1 *)puVar101 = *(undefined1 *)puVar84;
                            }
                            else {
                              uVar1 = *(undefined2 *)
                                       ((longlong)puVar84 + ((uVar89 & 0xffffffff) - 2));
                              *(undefined2 *)puVar101 = *(undefined2 *)puVar84;
                              *(undefined2 *)((longlong)puVar90 + (uVar89 & 0xffffffff) + 0xe) =
                                   uVar1;
                            }
                          }
                          else {
                            uVar100 = *(undefined4 *)
                                       ((longlong)puVar84 + ((uVar89 & 0xffffffff) - 4));
                            *(undefined4 *)puVar101 = *(undefined4 *)puVar84;
                            *(undefined4 *)((longlong)puVar90 + (uVar89 & 0xffffffff) + 0xc) =
                                 uVar100;
                          }
                        }
                        else {
                          uVar104 = *(undefined8 *)((longlong)puVar84 + ((uVar89 & 0xffffffff) - 8))
                          ;
                          *puVar101 = *puVar84;
                          *(undefined8 *)((longlong)puVar90 + (uVar89 & 0xffffffff) + 8) = uVar104;
                        }
                      }
                      else {
                        uVar69 = puVar84[1];
                        puVar79 = (undefined8 *)((longlong)puVar84 + ((uVar89 & 0xffffffff) - 0x10))
                        ;
                        uVar104 = *puVar79;
                        uVar68 = puVar79[1];
                        *puVar101 = *puVar84;
                        puVar90[3] = uVar69;
                        puVar101 = (undefined8 *)((longlong)puVar90 + (uVar89 & 0xffffffff));
                        *puVar101 = uVar104;
                        puVar101[1] = uVar68;
                      }
                    }
                    else {
                      uVar104 = puVar80[2];
                      *puVar90 = (undefined8 *)*puVar80;
                      puVar90[2] = uVar104;
                    }
                    puVar79 = puVar80 + 5;
                    puVar84 = puVar84 + 5;
                    puVar90[1] = puVar80[1];
                    *(undefined4 *)(puVar90 + 4) = *(undefined4 *)(puVar80 + 4);
                    puVar80 = puVar79;
                    puVar101 = puVar90 + 5;
                    puVar90 = puVar90 + 5;
                  } while (puVar91 != puVar79);
                }
                if (puVar92 == (undefined8 *)0x0) {
                  *(undefined8 **)(param_1 + 0xe8) = puVar78;
                  *(undefined8 **)(param_1 + 0xf0) = puVar101 + 5;
                  *(undefined8 **)(param_1 + 0xf8) = puVar78 + uVar76 * 5;
                  local_e8 = auStack_d8;
                }
                else {
                  local_e8 = auStack_d8;
                  free(puVar92);
                  *(undefined8 **)(param_1 + 0xe8) = puVar78;
                  *(undefined8 **)(param_1 + 0xf0) = puVar101 + 5;
                  *(undefined8 **)(param_1 + 0xf8) = puVar78 + uVar76 * 5;
                  if (local_e8 != auStack_d8) {
                    free(local_e8);
                    puVar101 = (undefined8 *)(*(longlong *)(param_1 + 0xf0) + -0x28);
                  }
                }
              }
              else {
                *puVar91 = puVar91 + 2;
                if (local_e8 == auStack_d8) {
                  memcpy(puVar91 + 2,auStack_d8,sVar75);
                }
                else {
                  *puVar91 = local_e8;
                  puVar91[2] = auStack_d8[0];
                }
                puVar91[1] = uVar89;
                puVar101 = *(undefined8 **)(param_1 + 0xf0);
                *(undefined4 *)(puVar91 + 4) = (undefined4)uStack_c8;
                *(undefined8 **)(param_1 + 0xf0) = puVar101 + 5;
              }
            }
          }
          FUN_26cf54960(auVar109._0_8_);
          FUN_26cf2bc30(puVar94[4]);
          if (puVar101 != *(undefined8 **)(param_1 + 0xf0)) {
            auVar107._0_8_ = FUN_26cf20660();
            auVar107._8_56_ = extraout_var;
            auVar107 = ZEXT1664(auVar107._0_16_);
            fVar72 = (float)FUN_26cf3a190();
            FUN_26cf549d0((auVar107._0_4_ + fVar72) - auVar106._0_4_);
            FUN_26cf2c3c0();
            cVar70 = FUN_26cf56f90(puVar101 + 4);
            if (cVar70 != '\0') {
              *(undefined1 *)(param_1 + 0x24b) = 0;
              *(undefined1 *)(param_1 + 0x400) = 1;
              *(undefined1 *)(param_1 + 0x5e8) = 0;
              if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
                *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
              }
              *(undefined1 *)(param_1 + 0x529) = 0;
              *(undefined8 *)(param_1 + 0x5e0) = 0;
              **(undefined1 **)(param_1 + 0x508) = 0;
              *(undefined8 *)(param_1 + 0x510) = 0;
            }
          }
          FUN_26cf4bb20();
          iVar95 = iVar95 + 1;
          lVar93 = lVar93 + 8;
        } while (iVar95 < local_b8._4_4_);
      }
    }
    FUN_26cf03ae0(local_140);
  }
  FUN_26cf4e9d0();
  FUN_26cf0bee0();
  return;
}


/* Address: 26cfd3ac0; Name: FUN_26cfd3ac0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_26cfd3ac0(undefined8 param_1,int param_2,byte param_3,undefined8 param_4,undefined8 param_5)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined8 uStack_b7;
  undefined8 uStack_af;
  char local_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined8 uStack_57;
  undefined8 uStack_4f;
  
  uVar5 = (ulonglong)param_2;
  FUN_26cfc8f60(&local_98,param_1,param_2);
  if (uVar5 < 0x40) {
    uVar1 = *(ushort *)(PTR_DAT_26d090270 + uVar5 * 4);
    if (((char)*(ushort *)((longlong)(PTR_DAT_26d090270 + uVar5 * 4) + 2) == '\x01') &&
       (uVar1 < 0x3c)) {
      FUN_26ceed580(param_1);
      lVar6 = (longlong)
              ((&DAT_26d07f1b8)[(ulonglong)uVar1 * 0x15] - (&DAT_26d07f1b0)[(ulonglong)uVar1 * 0x15]
              ) >> 5;
      if (lVar6 != 0) {
        FUN_26cf23a90(&DAT_26d09b550);
      }
    }
    else {
      lVar6 = 0;
    }
    FUN_26cf4bb80(*(undefined8 *)(PTR_DAT_26d090430 + uVar5 * 0x10 + 8));
    uVar4 = FUN_26d038130(param_1,param_2,0,param_5);
    uVar3 = FUN_26cfdb860("##button",uVar4,param_3 | local_98 != '\0',0,param_4);
    FUN_26cf4bb20();
    local_f8._1_7_ = uStack_97;
    uStack_f0 = uStack_90;
    uStack_e8 = uStack_88;
    uStack_e0 = uStack_80;
    local_d8 = local_78;
    uStack_d0 = uStack_70;
    uStack_c8 = uStack_68;
    uStack_c7 = uStack_67;
    uStack_c0 = uStack_60;
    uStack_bf = uStack_5f;
    uStack_b8 = uStack_58;
    uStack_b7 = uStack_57;
    uStack_af = uStack_4f;
    if ((DAT_26d083248 != 0) || (DAT_26d1668c2 != '\0')) goto LAB_26cfd3bc8;
  }
  else {
    FUN_26cf4bb80(&DAT_26d136b5c);
    uVar4 = FUN_26d038130(param_1,param_2,0,param_5);
    uVar3 = FUN_26cfdb860("##button",uVar4,param_3 | local_98 != '\0',0,param_4);
    FUN_26cf4bb20();
    if (DAT_26d083248 != 0) {
      return uVar3;
    }
    if (DAT_26d1668c2 != '\0') {
      return uVar3;
    }
    local_f8._1_7_ = uStack_97;
    uStack_f0 = uStack_90;
    uStack_e8 = uStack_88;
    uStack_e0 = uStack_80;
    local_d8 = local_78;
    uStack_d0 = uStack_70;
    uStack_c8 = uStack_68;
    uStack_c7 = uStack_67;
    uStack_c0 = uStack_60;
    uStack_bf = uStack_5f;
    uStack_b8 = uStack_58;
    uStack_b7 = uStack_57;
    uStack_af = uStack_4f;
    lVar6 = 0;
  }
  cVar2 = FUN_26cf20800(0x400);
  if (cVar2 != '\0') {
    DAT_26d1668c0 = 1;
    DAT_26d1668c8 = 0;
    if (uVar5 < 0x40) {
      DAT_26d1668c8 = PTR_DAT_26d090420[uVar5 * 0x48 + 8];
    }
    local_f8 = CONCAT71(local_f8._1_7_,local_98);
    _DAT_26d1668d0 = local_f8;
    _DAT_26d1668d8 = uStack_f0;
    _DAT_26d1668e0 = uStack_e8;
    _DAT_26d1668e8 = uStack_e0;
    _DAT_26d1668f0 = local_d8;
    uRam000000026d1668f8 = uStack_d0;
    DAT_26d166900 = uStack_c8;
    uRam000000026d166911 = uStack_b7;
    uRam000000026d166919 = uStack_af;
    _DAT_26d166901 = uStack_c7;
    DAT_26d166908 = uStack_c0;
    uRam000000026d166909 = uStack_bf;
    uRam000000026d166910 = uStack_b8;
    DAT_26d1668c4 = param_2;
    DAT_26d1668c9 = param_3 | local_98 != '\0';
  }
LAB_26cfd3bc8:
  if (lVar6 != 0) {
    FUN_26cf21300();
  }
  return uVar3;
}


/* Address: 26cfd3d50; Name: FUN_26cfd3d50; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cfd3d50(undefined8 param_1,int param_2,undefined1 param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  bool bVar10;
  undefined1 local_res18 [16];
  undefined8 local_108;
  undefined8 local_100;
  char local_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  
  uVar8 = (ulonglong)param_2;
  local_res18[0] = param_3;
  FUN_26cfc8f60(&local_f8,param_1,param_2);
  cVar2 = local_f8;
  if (uVar8 < 0x40) {
    uVar1 = *(ushort *)(PTR_DAT_26d090270 + uVar8 * 4);
    if ((char)*(ushort *)((longlong)(PTR_DAT_26d090270 + uVar8 * 4) + 2) == '\0') {
      bVar10 = local_f8 != '\0';
      lVar9 = 0;
      uVar5 = FUN_26cf31790();
      FUN_26cf1f150(bVar10);
    }
    else {
      if (uVar1 < 0x3c) {
        FUN_26ceed580(param_1);
        lVar9 = (longlong)
                ((&DAT_26d07f1b8)[(ulonglong)uVar1 * 0x15] -
                (&DAT_26d07f1b0)[(ulonglong)uVar1 * 0x15]) >> 5;
        if (lVar9 != 0) {
          FUN_26cf23a90(&DAT_26d09b550);
        }
      }
      else {
        lVar9 = 0;
      }
      uVar5 = FUN_26cf31790();
      FUN_26cf1f150(cVar2 != '\0');
    }
    puVar7 = *(undefined **)(PTR_DAT_26d090430 + uVar8 * 0x10 + 8);
  }
  else {
    bVar10 = local_f8 != '\0';
    lVar9 = 0;
    uVar5 = FUN_26cf31790();
    FUN_26cf1f150(bVar10);
    puVar7 = &DAT_26d136b5c;
  }
  FUN_26cf4bb80(puVar7);
  uVar4 = FUN_26cf4e270("##toggle",local_res18);
  FUN_26cf54960(DAT_26d08f304);
  uVar6 = FUN_26d038130(param_1,param_2,1,0);
  FUN_26cf2bc30(uVar6);
  FUN_26cf4bb20();
  FUN_26cf0bee0();
  local_100 = FUN_26cf23610();
  local_98 = CONCAT71(uStack_f7,local_f8);
  uStack_90 = uStack_f0;
  uStack_88 = uStack_e8;
  uStack_80 = uStack_e0;
  local_78 = local_d8;
  uStack_70 = uStack_d0;
  uStack_68 = (undefined1)uStack_c8;
  uStack_67 = (undefined7)((ulonglong)uStack_c8 >> 8);
  uStack_60 = (undefined1)uStack_c0;
  uStack_5f = (undefined7)((ulonglong)uStack_c0 >> 8);
  uStack_58 = (undefined1)uStack_b8;
  uStack_57 = (undefined7)((ulonglong)uStack_b8 >> 8);
  uStack_50 = (undefined1)uStack_b0;
  uStack_4f = (undefined7)((ulonglong)uStack_b0 >> 8);
  uStack_48 = (undefined1)uStack_a8;
  uStack_47 = (undefined7)((ulonglong)uStack_a8 >> 8);
  local_108 = uVar5;
  if ((((DAT_26d083248 == 0) && (DAT_26d1668c2 == '\0')) &&
      (cVar3 = FUN_26cf284c0(0x80), cVar3 != '\0')) &&
     (cVar3 = FUN_26cf335f0(&local_108,&local_100,1), cVar3 != '\0')) {
    DAT_26d1668c0 = 1;
    DAT_26d1668c8 = 0;
    if (uVar8 < 0x40) {
      DAT_26d1668c8 = PTR_DAT_26d090420[uVar8 * 0x48 + 8];
    }
    uRam000000026d166911 = CONCAT17(uStack_50,uStack_57);
    uRam000000026d166919 = CONCAT17(uStack_48,uStack_4f);
    DAT_26d1668c4 = param_2;
    DAT_26d1668c9 = cVar2 != '\0';
    _DAT_26d1668d0 = local_98;
    _DAT_26d1668d8 = uStack_90;
    _DAT_26d1668e0 = uStack_88;
    _DAT_26d1668e8 = uStack_80;
    _DAT_26d1668f0 = local_78;
    uRam000000026d1668f8 = uStack_70;
    DAT_26d166900 = uStack_68;
    _DAT_26d166901 = uStack_67;
    DAT_26d166908 = uStack_60;
    uRam000000026d166909 = uStack_5f;
    uRam000000026d166910 = uStack_58;
  }
  if (lVar9 != 0) {
    FUN_26cf21300();
  }
  return uVar4;
}


/* Address: 26cfd4000; Name: FUN_26cfd4000; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_26cfd4000(longlong param_1)

{
  size_t sVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined1 (*_Buf) [32];
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  byte bVar19;
  longlong lVar20;
  char cVar21;
  int iVar22;
  uint uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined1 (*pauVar30) [32];
  ulonglong uVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  ulonglong *puVar35;
  undefined1 auVar36 [8];
  void *pvVar37;
  undefined8 *puVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  ulonglong *puVar41;
  ulonglong *puVar42;
  ulonglong uVar43;
  undefined1 auVar44 [8];
  ulonglong uVar45;
  ulonglong uVar46;
  undefined1 (*pauVar47) [32];
  undefined1 *puVar48;
  undefined8 *puVar49;
  byte bVar50;
  bool bVar51;
  undefined8 *puVar52;
  longlong lVar53;
  undefined8 *puVar54;
  longlong *plVar55;
  longlong lVar56;
  undefined8 *puVar57;
  ulonglong *puVar58;
  ulonglong *puVar59;
  ulonglong *puVar60;
  ulonglong *puVar61;
  bool bVar62;
  undefined4 uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar74 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 extraout_var [56];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar75 [64];
  undefined1 auVar76 [64];
  undefined1 in_ZMM8 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar77 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar78 [64];
  longlong local_3b8;
  ulonglong *local_3b0;
  ulonglong *local_398;
  undefined1 *local_390;
  ulonglong local_318;
  ulonglong *puStack_310;
  undefined1 local_308 [16];
  undefined8 local_2f8;
  float local_2f0;
  float local_2ec;
  ulonglong *local_2e8;
  undefined8 uStack_2e0;
  ulonglong uStack_2d8;
  ulonglong uStack_2d0;
  undefined1 local_2c8 [8];
  undefined8 uStack_2c0;
  ulonglong uStack_2b8;
  ulonglong uStack_2b0;
  undefined1 local_2a8 [16];
  ulonglong uStack_298;
  ulonglong uStack_290;
  ulonglong *local_288;
  undefined8 local_280;
  ulonglong local_278;
  ulonglong uStack_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined1 local_258;
  undefined1 uStack_257;
  undefined2 uStack_256;
  undefined4 uStack_254;
  ulonglong uStack_250;
  undefined1 *local_248;
  undefined8 local_240;
  undefined1 local_238;
  undefined1 uStack_237;
  undefined2 uStack_236;
  undefined4 uStack_234;
  ulonglong uStack_230;
  undefined1 *local_228;
  undefined8 local_220;
  undefined1 local_218;
  undefined1 uStack_217;
  undefined2 uStack_216;
  undefined4 uStack_214;
  ulonglong uStack_210;
  undefined1 local_208;
  undefined1 *local_200;
  undefined8 local_1f8;
  undefined1 local_1f0;
  undefined1 uStack_1ef;
  undefined2 uStack_1ee;
  undefined4 uStack_1ec;
  ulonglong uStack_1e8;
  undefined1 *local_1e0;
  undefined8 local_1d8;
  undefined1 local_1d0;
  undefined1 uStack_1cf;
  undefined2 uStack_1ce;
  undefined4 uStack_1cc;
  ulonglong uStack_1c8;
  undefined1 local_1c0 [16];
  ulonglong local_1b0;
  undefined1 local_1a8;
  undefined1 *local_1a0;
  undefined8 local_198;
  undefined1 local_190;
  undefined1 uStack_18f;
  undefined2 uStack_18e;
  undefined4 uStack_18c;
  ulonglong uStack_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined1 local_170;
  undefined1 uStack_16f;
  undefined2 uStack_16e;
  undefined4 uStack_16c;
  ulonglong uStack_168;
  ulonglong local_160;
  undefined1 local_158 [16];
  ulonglong local_148;
  undefined1 *local_140;
  undefined8 local_138;
  undefined1 local_130;
  undefined1 uStack_12f;
  undefined2 uStack_12e;
  undefined4 uStack_12c;
  ulonglong uStack_128;
  undefined1 *local_120;
  undefined8 local_118;
  undefined1 local_110;
  undefined1 uStack_10f;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  ulonglong uStack_108;
  undefined1 *local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined1 uStack_ef;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  ulonglong uStack_e8;
  ulonglong local_e0;
  undefined4 local_d8;
  undefined8 local_d4;
  undefined4 local_cc;
  ulonglong local_c8;
  undefined4 local_c0;
  undefined1 local_b8 [16];
  ulonglong local_a8;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  local_78 = in_ZMM8._0_16_;
  local_68 = in_ZMM9._0_16_;
  local_58 = in_ZMM10._0_16_;
  FUN_26cf2c3a0();
  lVar2 = param_1 + 0x4c8;
  FUN_26cf2d650("##preset-name","Preset name",lVar2);
  uVar31 = *(ulonglong *)(param_1 + 0x4d0);
  if ((uVar31 != 0) && (uVar31 < 0x101)) {
    _Buf = *(undefined1 (**) [32])(param_1 + 0x4c8);
    pvVar37 = memchr(_Buf,0,uVar31);
    if (pvVar37 == (void *)0x0) {
      uVar46 = (ulonglong)(-(int)_Buf & 0x1f);
      uVar29 = uVar46 + 0x1f;
      if (uVar29 < 0x2f) {
        uVar29 = 0x2f;
      }
      pauVar30 = _Buf;
      if (uVar29 <= uVar31 - 1) {
        if (uVar46 != 0) {
          pauVar47 = _Buf;
          do {
            if (0x20 < (byte)(*pauVar47)[0]) goto LAB_26cfd77b7;
            pauVar47 = (undefined1 (*) [32])(*pauVar47 + 1);
            pauVar30 = (undefined1 (*) [32])(*_Buf + uVar46);
          } while (pauVar47 != (undefined1 (*) [32])(*_Buf + uVar46));
        }
        uVar29 = 0;
        uVar45 = uVar31 - uVar46 >> 5;
        auVar70._8_4_ = 0x20202020;
        auVar70._0_8_ = 0x2020202020202020;
        auVar70._12_4_ = 0x20202020;
        auVar70._16_4_ = 0x20202020;
        auVar70._20_4_ = 0x20202020;
        auVar70._24_4_ = 0x20202020;
        auVar70._28_4_ = 0x20202020;
        pauVar47 = pauVar30;
        do {
          auVar67 = vpsubusb_avx2(*pauVar47,auVar70);
          auVar67 = vpcmpeqb_avx2(auVar67,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
          auVar67 = vpcmpeqb_avx2(auVar67,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
          if (auVar67 != (undefined1  [32])0x0) goto LAB_26cfd77b7;
          uVar29 = uVar29 + 1;
          pauVar47 = pauVar47 + 1;
        } while (uVar29 < uVar45);
        if (uVar45 * 0x20 == uVar31 - uVar46) goto LAB_26cfd4086;
        pauVar30 = pauVar30 + uVar45;
      }
      do {
        if (0x20 < (byte)(*pauVar30)[0]) goto LAB_26cfd77b7;
        pauVar30 = (undefined1 (*) [32])(*pauVar30 + 1);
      } while ((undefined1 (*) [32])(*_Buf + uVar31) != pauVar30);
    }
  }
LAB_26cfd4086:
  bVar50 = 1;
  bVar19 = 0;
LAB_26cfd408e:
  puVar38 = *(undefined8 **)(param_1 + 0x5f8);
  puVar52 = *(undefined8 **)(param_1 + 0x5f0);
  if (puVar38 != puVar52) {
    pvVar37 = *(void **)(param_1 + 0x4c8);
    do {
      if ((uVar31 == puVar52[1]) &&
         ((uVar31 == 0 || (iVar22 = memcmp((void *)*puVar52,pvVar37,uVar31), iVar22 == 0)))) break;
      puVar52 = puVar52 + 0x41;
    } while (puVar38 != puVar52);
  }
  FUN_26cf1f150(bVar50 | *(byte *)(param_1 + 0x24b) | puVar38 != puVar52);
  auVar74._8_8_ = 0;
  auVar74._0_8_ = local_2a8._8_8_;
  local_2a8 = auVar74 << 0x40;
  cVar21 = FUN_26cf4bb70("Save new");
  if (cVar21 != '\0') {
    memset(local_2a8,0,0x208);
    uVar31 = *(ulonglong *)(param_1 + 0x4d0);
    puVar7 = *(undefined1 **)(param_1 + 0x4c8);
    sVar1 = uVar31 + 1;
    local_2a8._0_8_ = &uStack_298;
    if (uVar31 < 0x10) {
      if (uVar31 != 0) goto LAB_26cfd4d0e;
      uStack_298 = CONCAT71(uStack_298._1_7_,*puVar7);
    }
    else {
      uVar29 = (ulonglong)
               ((((uint)(uVar31 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar31 + 0x10) >> 0x3f)) -
               (int)sVar1);
      local_2a8._0_8_ = FUN_26d073360(uVar29 + sVar1);
      uStack_298 = (uVar29 - 1) + sVar1;
LAB_26cfd4d0e:
      memcpy((void *)local_2a8._0_8_,puVar7,sVar1);
    }
    local_2a8._8_8_ = uVar31;
    FUN_26cfbfe90(&local_288,param_1 + 0x20);
    uVar29 = local_a8;
    uVar31 = local_148;
    puVar35 = *(ulonglong **)(param_1 + 0x5f8);
    if (puVar35 == *(ulonglong **)(param_1 + 0x600)) {
      puVar41 = *(ulonglong **)(param_1 + 0x5f0);
      lVar32 = (longlong)puVar35 - (longlong)puVar41 >> 3;
      if (lVar32 * 0xfc0fc0fc0fc0fc1 == 0x3f03f03f03f03f) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_append");
      }
      uVar31 = lVar32 * 0x1f81f81f81f81f82;
      if (uVar31 == 0) {
        uVar31 = 1;
      }
      if (0x3f03f03f03f03f < uVar31) {
        uVar31 = 0x3f03f03f03f03f;
      }
      puVar38 = (undefined8 *)FUN_26d073360(uVar31 * 0x208);
      puVar42 = (ulonglong *)((longlong)puVar38 + ((longlong)puVar35 - (longlong)puVar41));
      *puVar42 = (ulonglong)(puVar42 + 2);
      if ((ulonglong *)local_2a8._0_8_ == &uStack_298) {
        uVar29 = local_2a8._8_8_ + 1;
        uVar23 = (uint)uVar29;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar42 + 2) = (undefined1)uStack_298;
              }
              else {
                uVar6 = *(undefined2 *)(local_2a8 + (uVar29 & 0xffffffff) + 0xe);
                *(undefined2 *)(puVar42 + 2) = (undefined2)uStack_298;
                *(undefined2 *)((longlong)puVar42 + (uVar29 & 0xffffffff) + 0xe) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)(local_2a8 + (uVar29 & 0xffffffff) + 0xc);
              *(undefined4 *)(puVar42 + 2) = (undefined4)uStack_298;
              *(undefined4 *)((longlong)puVar42 + (uVar29 & 0xffffffff) + 0xc) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)(local_2a8 + (uVar29 & 0xffffffff) + 8);
            puVar42[2] = uStack_298;
            *(undefined8 *)((longlong)puVar42 + (uVar29 & 0xffffffff) + 8) = uVar33;
          }
        }
        else {
          uVar29 = uVar29 & 0xffffffff;
          uVar33 = *(undefined8 *)(local_2a8 + uVar29);
          uVar34 = *(undefined8 *)(local_2a8 + uVar29 + 8);
          puVar42[2] = uStack_298;
          puVar42[3] = uStack_290;
          *(undefined8 *)((longlong)puVar42 + uVar29) = uVar33;
          ((undefined8 *)((longlong)puVar42 + uVar29))[1] = uVar34;
        }
      }
      else {
        *puVar42 = local_2a8._0_8_;
        puVar42[2] = uStack_298;
      }
      puVar42[1] = local_2a8._8_8_;
      uStack_298 = uStack_298 & 0xffffffffffffff00;
      local_2a8._8_8_ = 0;
      local_2a8._0_8_ = &uStack_298;
      FUN_26cfbf0a0(puVar42 + 4,&local_288);
      puVar57 = puVar38;
      if (puVar35 != puVar41) {
        local_3b0 = puVar41 + 6;
        puVar42 = puVar41 + 2;
        local_398 = puVar41 + 10;
        puVar60 = puVar41 + 0xe;
        auVar75 = ZEXT1664((undefined1  [16])0x0);
        puVar61 = puVar41 + 0x17;
        puVar58 = puVar41 + 0x33;
        puVar59 = puVar41 + 0x12;
        while( true ) {
          puVar11 = puVar57 + 2;
          *puVar57 = puVar11;
          if ((ulonglong *)puVar59[-0x12] == puVar42) {
            uVar29 = puVar59[-0x11] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar42;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar42 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*puVar42;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xe) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar42 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*puVar42;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xc) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar42 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *puVar42;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 8) = uVar33;
              }
            }
            else {
              uVar46 = puVar42[1];
              puVar54 = (undefined8 *)((longlong)puVar42 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar42;
              puVar57[3] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff));
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            *puVar57 = (ulonglong *)puVar59[-0x12];
            puVar57[2] = puVar59[-0x10];
          }
          uVar29 = puVar59[-0x11];
          puVar11 = puVar57 + 6;
          puVar59[-0x12] = (ulonglong)puVar42;
          puVar59[-0x11] = 0;
          puVar57[1] = uVar29;
          *(undefined1 *)(puVar59 + -0x10) = 0;
          puVar57[4] = puVar11;
          if ((ulonglong *)puVar59[-0xe] == local_3b0) {
            uVar29 = puVar59[-0xd] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*local_3b0;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)local_3b0 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*local_3b0;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x2e) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)local_3b0 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*local_3b0;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x2c) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)local_3b0 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *local_3b0;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x28) = uVar33;
              }
            }
            else {
              uVar46 = local_3b0[1];
              puVar54 = (undefined8 *)((longlong)local_3b0 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *local_3b0;
              puVar57[7] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x20);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[4] = (ulonglong *)puVar59[-0xe];
            puVar57[6] = puVar59[-0xc];
          }
          uVar29 = puVar59[-0xd];
          puVar11 = puVar57 + 10;
          puVar59[-0xe] = (ulonglong)local_3b0;
          puVar59[-0xd] = 0;
          puVar57[5] = uVar29;
          *(undefined1 *)(puVar59 + -0xc) = 0;
          puVar57[8] = puVar11;
          if ((ulonglong *)puVar59[-10] == local_398) {
            uVar29 = puVar59[-9] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*local_398;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)local_398 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*local_398;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x4e) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)local_398 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*local_398;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x4c) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)local_398 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *local_398;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x48) = uVar33;
              }
            }
            else {
              uVar46 = local_398[1];
              puVar54 = (undefined8 *)((longlong)local_398 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *local_398;
              puVar57[0xb] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x40);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[8] = (ulonglong *)puVar59[-10];
            puVar57[10] = puVar59[-8];
          }
          uVar29 = puVar59[-9];
          puVar11 = puVar57 + 0xe;
          puVar59[-10] = (ulonglong)local_398;
          puVar59[-9] = 0;
          puVar57[9] = uVar29;
          *(undefined1 *)(puVar59 + -8) = 0;
          puVar57[0xc] = puVar11;
          if ((ulonglong *)puVar59[-6] == puVar60) {
            uVar29 = puVar59[-5] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar60;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar60 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*puVar60;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x6e) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar60 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*puVar60;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x6c) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar60 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *puVar60;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x68) = uVar33;
              }
            }
            else {
              uVar46 = puVar60[1];
              puVar54 = (undefined8 *)((longlong)puVar60 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar60;
              puVar57[0xf] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x60);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0xc] = (ulonglong *)puVar59[-6];
            puVar57[0xe] = puVar59[-4];
          }
          uVar29 = puVar59[-5];
          puVar11 = puVar57 + 0x12;
          puVar59[-6] = (ulonglong)puVar60;
          puVar59[-5] = 0;
          puVar57[0xd] = uVar29;
          *(undefined1 *)(puVar59 + -4) = 0;
          puVar57[0x10] = puVar11;
          if ((ulonglong *)puVar59[-2] == puVar59) {
            uVar29 = puVar59[-1] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar59;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar59 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*puVar59;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x8e) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar59 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*puVar59;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x8c) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar59 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *puVar59;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x88) = uVar33;
              }
            }
            else {
              uVar46 = puVar59[1];
              puVar54 = (undefined8 *)((longlong)puVar59 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar59;
              puVar57[0x13] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x80);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x10] = (ulonglong *)puVar59[-2];
            puVar57[0x12] = *puVar59;
          }
          uVar29 = puVar59[-1];
          puVar11 = puVar57 + 0x17;
          puVar59[-2] = (ulonglong)puVar59;
          puVar59[-1] = 0;
          puVar57[0x11] = uVar29;
          *(undefined1 *)puVar59 = 0;
          *(char *)(puVar57 + 0x14) = (char)puVar59[2];
          puVar57[0x15] = puVar11;
          if ((ulonglong *)puVar59[3] == puVar61) {
            uVar29 = puVar59[4] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar61;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar61 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*puVar61;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xb6) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar61 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*puVar61;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xb4) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar61 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *puVar61;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xb0) = uVar33;
              }
            }
            else {
              uVar46 = puVar61[1];
              puVar54 = (undefined8 *)((longlong)puVar61 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar61;
              puVar57[0x18] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xa8);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x15] = (ulonglong *)puVar59[3];
            puVar57[0x17] = puVar59[5];
          }
          uVar29 = puVar59[4];
          puVar59[3] = (ulonglong)puVar61;
          puVar3 = puVar59 + 9;
          puVar11 = puVar57 + 0x1b;
          puVar59[4] = 0;
          puVar57[0x16] = uVar29;
          *(undefined1 *)(puVar59 + 5) = 0;
          puVar57[0x19] = puVar11;
          if ((ulonglong *)puVar59[7] == puVar3) {
            uVar29 = puVar59[8] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar3;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x46);
                    *(short *)puVar11 = (short)*puVar3;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xd6) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x44);
                  *(int *)puVar11 = (int)*puVar3;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xd4) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x40);
                *puVar11 = *puVar3;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0xd0) = uVar33;
              }
            }
            else {
              uVar46 = puVar59[10];
              puVar54 = (undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x38);
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar3;
              puVar57[0x1c] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 200);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x19] = (ulonglong *)puVar59[7];
            puVar57[0x1b] = puVar59[9];
          }
          uVar29 = puVar59[8];
          puVar59[7] = (ulonglong)puVar3;
          puVar11 = puVar57 + 0x23;
          puVar4 = puVar59 + 0x11;
          puVar59[8] = 0;
          puVar57[0x1a] = uVar29;
          *(undefined1 *)(puVar59 + 9) = 0;
          uVar29 = puVar59[0xb];
          uVar46 = puVar59[0xc];
          puVar57[0x1f] = puVar59[0xd];
          puVar59[0xd] = 0;
          auVar74 = auVar75._0_16_;
          *(undefined1 (*) [16])(puVar59 + 0xb) = auVar74;
          *(char *)(puVar57 + 0x20) = (char)puVar59[0xe];
          puVar57[0x21] = puVar11;
          puVar9 = (ulonglong *)puVar59[0xf];
          puVar57[0x1d] = uVar29;
          puVar57[0x1e] = uVar46;
          if (puVar9 == puVar4) {
            uVar29 = puVar59[0x10] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar4;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x86);
                    *(short *)puVar11 = (short)*puVar4;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x116) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x84);
                  *(int *)puVar11 = (int)*puVar4;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x114) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x80);
                *puVar11 = *puVar4;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x110) = uVar33;
              }
            }
            else {
              uVar46 = puVar59[0x12];
              puVar54 = (undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x78);
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar4;
              puVar57[0x24] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x108);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x21] = puVar9;
            puVar57[0x23] = puVar59[0x11];
          }
          uVar29 = puVar59[0x10];
          puVar11 = puVar57 + 0x27;
          puVar59[0xf] = (ulonglong)puVar4;
          puVar9 = puVar59 + 0x15;
          puVar59[0x10] = 0;
          puVar57[0x22] = uVar29;
          *(undefined1 *)(puVar59 + 0x11) = 0;
          puVar57[0x25] = puVar11;
          if ((ulonglong *)puVar59[0x13] == puVar9) {
            uVar29 = puVar59[0x14] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar9;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xa6);
                    *(short *)puVar11 = (short)*puVar9;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x136) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xa4);
                  *(int *)puVar11 = (int)*puVar9;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x134) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xa0);
                *puVar11 = *puVar9;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x130) = uVar33;
              }
            }
            else {
              uVar46 = puVar59[0x16];
              puVar54 = (undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0x98);
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar9;
              puVar57[0x28] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x128);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x25] = (ulonglong *)puVar59[0x13];
            puVar57[0x27] = puVar59[0x15];
          }
          uVar46 = puVar59[0x14];
          uVar45 = puVar59[0x17];
          puVar59[0x13] = (ulonglong)puVar9;
          puVar11 = puVar57 + 0x2f;
          puVar59[0x14] = 0;
          puVar5 = puVar59 + 0x1d;
          uVar29 = puVar59[0x1a];
          puVar57[0x26] = uVar46;
          *(undefined1 *)(puVar59 + 0x15) = 0;
          auVar69._8_8_ = 0;
          auVar69._0_8_ = uVar29;
          auVar69 = vpinsrq_avx(auVar69,puVar11,1);
          *(undefined4 *)((longlong)puVar57 + 0x14c) = *(undefined4 *)((longlong)puVar59 + 0xbc);
          uVar46 = puVar59[0x19];
          *(int *)(puVar57 + 0x29) = (int)uVar45;
          uVar29 = puVar59[0x18];
          puVar59[0x1a] = 0;
          *(undefined1 (*) [16])(puVar59 + 0x18) = auVar74;
          auVar65._8_8_ = 0;
          auVar65._0_8_ = uVar29;
          auVar65 = vpinsrq_avx(auVar65,uVar46,1);
          auVar67._0_16_ = ZEXT116(0) * auVar69 + ZEXT116(1) * auVar65;
          auVar67._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar69;
          *(undefined1 (*) [32])(puVar57 + 0x2a) = auVar67;
          if ((ulonglong *)puVar59[0x1b] == puVar5) {
            uVar29 = puVar59[0x1c] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar5;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xe6);
                    *(short *)puVar11 = (short)*puVar5;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x176) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xe4);
                  *(int *)puVar11 = (int)*puVar5;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x174) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xe0);
                *puVar11 = *puVar5;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x170) = uVar33;
              }
            }
            else {
              uVar46 = puVar59[0x1e];
              puVar54 = (undefined8 *)((longlong)puVar59 + (uVar29 & 0xffffffff) + 0xd8);
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar5;
              puVar57[0x30] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x168);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x2d] = (ulonglong *)puVar59[0x1b];
            puVar57[0x2f] = puVar59[0x1d];
          }
          uVar29 = puVar59[0x1c];
          puVar11 = puVar57 + 0x33;
          puVar59[0x1b] = (ulonglong)puVar5;
          puVar59[0x1c] = 0;
          puVar57[0x2e] = uVar29;
          *(undefined1 *)(puVar59 + 0x1d) = 0;
          puVar57[0x31] = puVar11;
          if ((ulonglong *)puVar59[0x1f] == puVar58) {
            uVar29 = puVar59[0x20] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar58;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar58 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*puVar58;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x196) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar58 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*puVar58;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x194) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar58 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *puVar58;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 400) = uVar33;
              }
            }
            else {
              uVar46 = puVar58[1];
              puVar54 = (undefined8 *)((longlong)puVar58 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar58;
              puVar57[0x34] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x188);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x31] = (ulonglong *)puVar59[0x1f];
            puVar57[0x33] = puVar59[0x21];
          }
          uVar29 = puVar59[0x20];
          puVar11 = puVar57 + 0x37;
          puVar59[0x1f] = (ulonglong)puVar58;
          puVar59[0x20] = 0;
          puVar57[0x32] = uVar29;
          *(undefined1 *)(puVar59 + 0x21) = 0;
          puVar57[0x35] = puVar11;
          puVar10 = (ulonglong *)puVar59[0x23];
          if (puVar10 == puVar59 + 0x25) {
            uVar29 = puVar59[0x24] + 1;
            uVar23 = (uint)uVar29;
            if (uVar23 < 0x10) {
              if (uVar23 < 8) {
                if (uVar23 < 4) {
                  if (uVar23 < 2) {
                    *(char *)puVar11 = (char)*puVar10;
                  }
                  else {
                    uVar6 = *(undefined2 *)((longlong)puVar10 + ((uVar29 & 0xffffffff) - 2));
                    *(short *)puVar11 = (short)*puVar10;
                    *(undefined2 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x1b6) = uVar6;
                  }
                }
                else {
                  uVar25 = *(undefined4 *)((longlong)puVar10 + ((uVar29 & 0xffffffff) - 4));
                  *(int *)puVar11 = (int)*puVar10;
                  *(undefined4 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x1b4) = uVar25;
                }
              }
              else {
                uVar33 = *(undefined8 *)((longlong)puVar10 + ((uVar29 & 0xffffffff) - 8));
                *puVar11 = *puVar10;
                *(undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x1b0) = uVar33;
              }
            }
            else {
              uVar46 = puVar10[1];
              puVar54 = (undefined8 *)((longlong)puVar10 + ((uVar29 & 0xffffffff) - 0x10));
              uVar33 = *puVar54;
              uVar34 = puVar54[1];
              *puVar11 = *puVar10;
              puVar57[0x38] = uVar46;
              puVar54 = (undefined8 *)((longlong)puVar57 + (uVar29 & 0xffffffff) + 0x1a8);
              *puVar54 = uVar33;
              puVar54[1] = uVar34;
            }
          }
          else {
            puVar57[0x35] = puVar10;
            puVar57[0x37] = puVar59[0x25];
          }
          puVar11 = (ulonglong *)puVar59[0x1f];
          uVar29 = puVar59[0x2c];
          uVar46 = puVar59[0x2d];
          puVar57[0x36] = puVar59[0x24];
          puVar57[0x39] = puVar59[0x27];
          *(int *)(puVar57 + 0x3a) = (int)puVar59[0x28];
          *(undefined8 *)((longlong)puVar57 + 0x1d4) = *(undefined8 *)((longlong)puVar59 + 0x144);
          *(undefined4 *)((longlong)puVar57 + 0x1dc) = *(undefined4 *)((longlong)puVar59 + 0x14c);
          puVar57[0x3c] = puVar59[0x2a];
          uVar45 = puVar59[0x2b];
          puVar57[0x3e] = uVar29;
          puVar57[0x3f] = uVar46;
          *(int *)(puVar57 + 0x3d) = (int)uVar45;
          puVar57[0x40] = puVar59[0x2e];
          if (puVar58 != puVar11) {
            auVar75 = ZEXT1664(auVar74);
            free(puVar11);
          }
          if (puVar5 != (ulonglong *)puVar59[0x1b]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[0x1b]);
          }
          puVar54 = (undefined8 *)puVar59[0x19];
          puVar49 = (undefined8 *)puVar59[0x18];
          if (puVar54 != puVar49) {
            do {
              if ((undefined8 *)puVar49[4] != puVar49 + 6) {
                auVar75 = ZEXT1664(auVar75._0_16_);
                free((undefined8 *)puVar49[4]);
              }
              if ((undefined8 *)*puVar49 != puVar49 + 2) {
                auVar75 = ZEXT1664(auVar75._0_16_);
                free((undefined8 *)*puVar49);
              }
              puVar49 = puVar49 + 10;
            } while (puVar54 != puVar49);
            puVar49 = (undefined8 *)puVar59[0x18];
          }
          if (puVar49 != (undefined8 *)0x0) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free(puVar49);
          }
          if (puVar9 != (ulonglong *)puVar59[0x13]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[0x13]);
          }
          if (puVar4 != (ulonglong *)puVar59[0xf]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[0xf]);
          }
          puVar54 = (undefined8 *)puVar59[0xc];
          puVar49 = (undefined8 *)puVar59[0xb];
          if (puVar54 != puVar49) {
            do {
              if ((undefined8 *)*puVar49 != puVar49 + 2) {
                auVar75 = ZEXT1664(auVar75._0_16_);
                free((undefined8 *)*puVar49);
              }
              puVar49 = puVar49 + 5;
            } while (puVar54 != puVar49);
            puVar49 = (undefined8 *)puVar59[0xb];
          }
          if (puVar49 != (undefined8 *)0x0) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free(puVar49);
          }
          if (puVar3 != (ulonglong *)puVar59[7]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[7]);
          }
          if (puVar61 != (ulonglong *)puVar59[3]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[3]);
          }
          if ((ulonglong *)puVar59[-2] != puVar59) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[-2]);
          }
          if (puVar60 != (ulonglong *)puVar59[-6]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[-6]);
          }
          if (local_398 != (ulonglong *)puVar59[-10]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[-10]);
          }
          if (local_3b0 != (ulonglong *)puVar59[-0xe]) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[-0xe]);
          }
          if ((ulonglong *)puVar59[-0x12] != puVar42) {
            auVar75 = ZEXT1664(auVar75._0_16_);
            free((ulonglong *)puVar59[-0x12]);
          }
          local_3b0 = local_3b0 + 0x41;
          puVar57 = puVar57 + 0x41;
          puVar42 = puVar42 + 0x41;
          puVar60 = puVar60 + 0x41;
          local_398 = local_398 + 0x41;
          puVar61 = puVar61 + 0x41;
          puVar58 = puVar58 + 0x41;
          if (puVar35 == puVar59 + 0x2f) break;
          puVar59 = puVar59 + 0x41;
        }
      }
      if (puVar41 != (ulonglong *)0x0) {
        free(puVar41);
      }
      *(undefined8 **)(param_1 + 0x5f0) = puVar38;
      *(undefined8 **)(param_1 + 0x5f8) = puVar57 + 0x41;
      *(undefined8 **)(param_1 + 0x600) = puVar38 + uVar31 * 0x41;
    }
    else {
      *puVar35 = (ulonglong)(puVar35 + 2);
      if ((ulonglong *)local_2a8._0_8_ == &uStack_298) {
        uVar46 = local_2a8._8_8_ + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 2) = (undefined1)uStack_298;
              }
              else {
                uVar6 = *(undefined2 *)(local_2a8 + (uVar46 & 0xffffffff) + 0xe);
                *(undefined2 *)(puVar35 + 2) = (undefined2)uStack_298;
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xe) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)(local_2a8 + (uVar46 & 0xffffffff) + 0xc);
              *(undefined4 *)(puVar35 + 2) = (undefined4)uStack_298;
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xc) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)(local_2a8 + (uVar46 & 0xffffffff) + 8);
            puVar35[2] = uStack_298;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 8) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)(local_2a8 + uVar46);
          uVar34 = *(undefined8 *)(local_2a8 + uVar46 + 8);
          puVar35[2] = uStack_298;
          puVar35[3] = uStack_290;
          *(undefined8 *)((longlong)puVar35 + uVar46) = uVar33;
          ((undefined8 *)((longlong)puVar35 + uVar46))[1] = uVar34;
        }
      }
      else {
        *puVar35 = local_2a8._0_8_;
        puVar35[2] = uStack_298;
      }
      puVar35[1] = local_2a8._8_8_;
      uStack_298 = uStack_298 & 0xffffffffffffff00;
      local_2a8._8_8_ = 0;
      local_2a8._0_8_ = &uStack_298;
      puVar35[4] = (ulonglong)(puVar35 + 6);
      if (local_288 == &local_278) {
        uVar46 = local_280 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 6) = (undefined1)local_278;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_280 + (uVar46 & 0xffffffff) + 6);
                *(undefined2 *)(puVar35 + 6) = (undefined2)local_278;
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x2e) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_280 + (uVar46 & 0xffffffff) + 4);
              *(undefined4 *)(puVar35 + 6) = (undefined4)local_278;
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x2c) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_280 + (uVar46 & 0xffffffff));
            puVar35[6] = local_278;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x28) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_288 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_280 + uVar46);
          puVar35[6] = local_278;
          puVar35[7] = uStack_270;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0x20);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[4] = (ulonglong)local_288;
        puVar35[6] = local_278;
      }
      puVar35[5] = local_280;
      local_288 = &local_278;
      local_278 = local_278 & 0xffffffffffffff00;
      local_280 = 0;
      puVar35[8] = (ulonglong)(puVar35 + 10);
      if (local_268 == &local_258) {
        uVar46 = local_260 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 10) = local_258;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_260 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 10) = CONCAT11(uStack_257,local_258);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x4e) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_260 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 10) = CONCAT22(uStack_256,CONCAT11(uStack_257,local_258));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x4c) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_260 + (uVar46 & 0xffffffff));
            puVar35[10] = CONCAT44(uStack_254,CONCAT22(uStack_256,CONCAT11(uStack_257,local_258)));
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x48) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_268 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_260 + uVar46);
          puVar35[10] = CONCAT44(uStack_254,CONCAT22(uStack_256,CONCAT11(uStack_257,local_258)));
          puVar35[0xb] = uStack_250;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0x40);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[8] = (ulonglong)local_268;
        puVar35[10] = CONCAT44(uStack_254,CONCAT22(uStack_256,CONCAT11(uStack_257,local_258)));
      }
      puVar35[9] = local_260;
      local_268 = &local_258;
      local_258 = 0;
      local_260 = 0;
      puVar35[0xc] = (ulonglong)(puVar35 + 0xe);
      if (local_248 == &local_238) {
        uVar46 = local_240 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0xe) = local_238;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_240 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0xe) = CONCAT11(uStack_237,local_238);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x6e) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_240 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0xe) = CONCAT22(uStack_236,CONCAT11(uStack_237,local_238));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x6c) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_240 + (uVar46 & 0xffffffff));
            puVar35[0xe] = CONCAT44(uStack_234,CONCAT22(uStack_236,CONCAT11(uStack_237,local_238)));
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x68) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_248 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_240 + uVar46);
          puVar35[0xe] = CONCAT44(uStack_234,CONCAT22(uStack_236,CONCAT11(uStack_237,local_238)));
          puVar35[0xf] = uStack_230;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0x60);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0xc] = (ulonglong)local_248;
        puVar35[0xe] = CONCAT44(uStack_234,CONCAT22(uStack_236,CONCAT11(uStack_237,local_238)));
      }
      puVar35[0xd] = local_240;
      local_248 = &local_238;
      local_238 = 0;
      local_240 = 0;
      puVar35[0x10] = (ulonglong)(puVar35 + 0x12);
      if (local_228 == &local_218) {
        uVar46 = local_220 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x12) = local_218;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_220 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x12) = CONCAT11(uStack_217,local_218);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x8e) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_220 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x12) = CONCAT22(uStack_216,CONCAT11(uStack_217,local_218));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x8c) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_220 + (uVar46 & 0xffffffff));
            puVar35[0x12] = CONCAT44(uStack_214,CONCAT22(uStack_216,CONCAT11(uStack_217,local_218)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x88) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_228 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_220 + uVar46);
          puVar35[0x12] = CONCAT44(uStack_214,CONCAT22(uStack_216,CONCAT11(uStack_217,local_218)));
          puVar35[0x13] = uStack_210;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0x80);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x10] = (ulonglong)local_228;
        puVar35[0x12] = CONCAT44(uStack_214,CONCAT22(uStack_216,CONCAT11(uStack_217,local_218)));
      }
      puVar35[0x11] = local_220;
      local_228 = &local_218;
      local_218 = 0;
      local_220 = 0;
      *(undefined1 *)(puVar35 + 0x14) = local_208;
      puVar35[0x15] = (ulonglong)(puVar35 + 0x17);
      if (local_200 == &local_1f0) {
        uVar46 = local_1f8 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x17) = local_1f0;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_1f8 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x17) = CONCAT11(uStack_1ef,local_1f0);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xb6) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_1f8 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x17) = CONCAT22(uStack_1ee,CONCAT11(uStack_1ef,local_1f0));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xb4) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_1f8 + (uVar46 & 0xffffffff));
            puVar35[0x17] = CONCAT44(uStack_1ec,CONCAT22(uStack_1ee,CONCAT11(uStack_1ef,local_1f0)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xb0) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_200 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_1f8 + uVar46);
          puVar35[0x17] = CONCAT44(uStack_1ec,CONCAT22(uStack_1ee,CONCAT11(uStack_1ef,local_1f0)));
          puVar35[0x18] = uStack_1e8;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0xa8);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x15] = (ulonglong)local_200;
        puVar35[0x17] = CONCAT44(uStack_1ec,CONCAT22(uStack_1ee,CONCAT11(uStack_1ef,local_1f0)));
      }
      puVar35[0x16] = local_1f8;
      local_200 = &local_1f0;
      local_1f0 = 0;
      local_1f8 = 0;
      puVar35[0x19] = (ulonglong)(puVar35 + 0x1b);
      if (local_1e0 == &local_1d0) {
        uVar46 = local_1d8 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x1b) = local_1d0;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_1d8 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x1b) = CONCAT11(uStack_1cf,local_1d0);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xd6) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_1d8 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x1b) = CONCAT22(uStack_1ce,CONCAT11(uStack_1cf,local_1d0));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xd4) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_1d8 + (uVar46 & 0xffffffff));
            puVar35[0x1b] = CONCAT44(uStack_1cc,CONCAT22(uStack_1ce,CONCAT11(uStack_1cf,local_1d0)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0xd0) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_1e0 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_1d8 + uVar46);
          puVar35[0x1b] = CONCAT44(uStack_1cc,CONCAT22(uStack_1ce,CONCAT11(uStack_1cf,local_1d0)));
          puVar35[0x1c] = uStack_1c8;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 200);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x19] = (ulonglong)local_1e0;
        puVar35[0x1b] = CONCAT44(uStack_1cc,CONCAT22(uStack_1ce,CONCAT11(uStack_1cf,local_1d0)));
      }
      puVar35[0x1a] = local_1d8;
      local_1e0 = &local_1d0;
      local_1d0 = 0;
      local_1d8 = 0;
      puVar35[0x1f] = local_1b0;
      puVar35[0x1d] = local_1c0._0_8_;
      puVar35[0x1e] = local_1c0._8_8_;
      local_1b0 = 0;
      local_1c0 = (undefined1  [16])0x0;
      puVar35[0x21] = (ulonglong)(puVar35 + 0x23);
      *(undefined1 *)(puVar35 + 0x20) = local_1a8;
      if (local_1a0 == &local_190) {
        uVar46 = local_198 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x23) = local_190;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_198 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x23) = CONCAT11(uStack_18f,local_190);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x116) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_198 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x23) = CONCAT22(uStack_18e,CONCAT11(uStack_18f,local_190));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x114) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_198 + (uVar46 & 0xffffffff));
            puVar35[0x23] = CONCAT44(uStack_18c,CONCAT22(uStack_18e,CONCAT11(uStack_18f,local_190)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x110) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_1a0 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_198 + uVar46);
          puVar35[0x23] = CONCAT44(uStack_18c,CONCAT22(uStack_18e,CONCAT11(uStack_18f,local_190)));
          puVar35[0x24] = uStack_188;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0x108);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x21] = (ulonglong)local_1a0;
        puVar35[0x23] = CONCAT44(uStack_18c,CONCAT22(uStack_18e,CONCAT11(uStack_18f,local_190)));
      }
      puVar35[0x22] = local_198;
      local_1a0 = &local_190;
      local_190 = 0;
      local_198 = 0;
      puVar35[0x25] = (ulonglong)(puVar35 + 0x27);
      if (local_180 == &local_170) {
        uVar46 = local_178 + 1;
        uVar23 = (uint)uVar46;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x27) = local_170;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_178 + (uVar46 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x27) = CONCAT11(uStack_16f,local_170);
                *(undefined2 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x136) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_178 + (uVar46 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x27) = CONCAT22(uStack_16e,CONCAT11(uStack_16f,local_170));
              *(undefined4 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x134) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_178 + (uVar46 & 0xffffffff));
            puVar35[0x27] = CONCAT44(uStack_16c,CONCAT22(uStack_16e,CONCAT11(uStack_16f,local_170)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar46 & 0xffffffff) + 0x130) = uVar33;
          }
        }
        else {
          uVar46 = uVar46 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_180 + uVar46);
          uVar34 = *(undefined8 *)((longlong)&local_178 + uVar46);
          puVar35[0x27] = CONCAT44(uStack_16c,CONCAT22(uStack_16e,CONCAT11(uStack_16f,local_170)));
          puVar35[0x28] = uStack_168;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar46 + 0x128);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x25] = (ulonglong)local_180;
        puVar35[0x27] = CONCAT44(uStack_16c,CONCAT22(uStack_16e,CONCAT11(uStack_16f,local_170)));
      }
      puVar35[0x26] = local_178;
      local_180 = &local_170;
      local_170 = 0;
      local_178 = 0;
      puVar35[0x29] = local_160;
      auVar64._8_8_ = 0;
      auVar64._0_8_ = local_158._0_8_;
      auVar74 = vpinsrq_avx(auVar64,local_158._8_8_,1);
      local_148 = 0;
      local_158 = (undefined1  [16])0x0;
      auVar68._8_8_ = 0;
      auVar68._0_8_ = uVar31;
      auVar69 = vpinsrq_avx(auVar68,puVar35 + 0x2f,1);
      auVar66._0_16_ = ZEXT116(0) * auVar69 + ZEXT116(1) * auVar74;
      auVar66._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar69;
      *(undefined1 (*) [32])(puVar35 + 0x2a) = auVar66;
      if (local_140 == &local_130) {
        uVar31 = local_138 + 1;
        uVar23 = (uint)uVar31;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x2f) = local_130;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_138 + (uVar31 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x2f) = CONCAT11(uStack_12f,local_130);
                *(undefined2 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x176) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_138 + (uVar31 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x2f) = CONCAT22(uStack_12e,CONCAT11(uStack_12f,local_130));
              *(undefined4 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x174) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_138 + (uVar31 & 0xffffffff));
            puVar35[0x2f] = CONCAT44(uStack_12c,CONCAT22(uStack_12e,CONCAT11(uStack_12f,local_130)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x170) = uVar33;
          }
        }
        else {
          uVar31 = uVar31 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_140 + uVar31);
          uVar34 = *(undefined8 *)((longlong)&local_138 + uVar31);
          puVar35[0x2f] = CONCAT44(uStack_12c,CONCAT22(uStack_12e,CONCAT11(uStack_12f,local_130)));
          puVar35[0x30] = uStack_128;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar31 + 0x168);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x2d] = (ulonglong)local_140;
        puVar35[0x2f] = CONCAT44(uStack_12c,CONCAT22(uStack_12e,CONCAT11(uStack_12f,local_130)));
      }
      puVar35[0x2e] = local_138;
      local_140 = &local_130;
      local_130 = 0;
      local_138 = 0;
      puVar35[0x31] = (ulonglong)(puVar35 + 0x33);
      if (local_120 == &local_110) {
        uVar31 = local_118 + 1;
        uVar23 = (uint)uVar31;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x33) = local_110;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_118 + (uVar31 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x33) = CONCAT11(uStack_10f,local_110);
                *(undefined2 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x196) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_118 + (uVar31 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x33) = CONCAT22(uStack_10e,CONCAT11(uStack_10f,local_110));
              *(undefined4 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x194) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_118 + (uVar31 & 0xffffffff));
            puVar35[0x33] = CONCAT44(uStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,local_110)))
            ;
            *(undefined8 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 400) = uVar33;
          }
        }
        else {
          uVar31 = uVar31 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_120 + uVar31);
          uVar34 = *(undefined8 *)((longlong)&local_118 + uVar31);
          puVar35[0x33] = CONCAT44(uStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,local_110)));
          puVar35[0x34] = uStack_108;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar31 + 0x188);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x31] = (ulonglong)local_120;
        puVar35[0x33] = CONCAT44(uStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,local_110)));
      }
      puVar35[0x32] = local_118;
      local_120 = &local_110;
      local_110 = 0;
      local_118 = 0;
      puVar35[0x35] = (ulonglong)(puVar35 + 0x37);
      if (local_100 == &local_f0) {
        uVar31 = local_f8 + 1;
        uVar23 = (uint)uVar31;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              if (uVar23 < 2) {
                *(undefined1 *)(puVar35 + 0x37) = local_f0;
              }
              else {
                uVar6 = *(undefined2 *)((longlong)&local_f8 + (uVar31 & 0xffffffff) + 6);
                *(ushort *)(puVar35 + 0x37) = CONCAT11(uStack_ef,local_f0);
                *(undefined2 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x1b6) = uVar6;
              }
            }
            else {
              uVar25 = *(undefined4 *)((longlong)&local_f8 + (uVar31 & 0xffffffff) + 4);
              *(uint *)(puVar35 + 0x37) = CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0));
              *(undefined4 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x1b4) = uVar25;
            }
          }
          else {
            uVar33 = *(undefined8 *)((longlong)&local_f8 + (uVar31 & 0xffffffff));
            puVar35[0x37] = CONCAT44(uStack_ec,CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0)));
            *(undefined8 *)((longlong)puVar35 + (uVar31 & 0xffffffff) + 0x1b0) = uVar33;
          }
        }
        else {
          uVar31 = uVar31 & 0xffffffff;
          uVar33 = *(undefined8 *)((longlong)&local_100 + uVar31);
          uVar34 = *(undefined8 *)((longlong)&local_f8 + uVar31);
          puVar35[0x37] = CONCAT44(uStack_ec,CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0)));
          puVar35[0x38] = uStack_e8;
          puVar38 = (undefined8 *)((longlong)puVar35 + uVar31 + 0x1a8);
          *puVar38 = uVar33;
          puVar38[1] = uVar34;
        }
      }
      else {
        puVar35[0x35] = (ulonglong)local_100;
        puVar35[0x37] = CONCAT44(uStack_ec,CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0)));
      }
      puVar35[0x36] = local_f8;
      local_f0 = 0;
      local_f8 = 0;
      puVar35[0x39] = local_e0;
      *(undefined4 *)(puVar35 + 0x3a) = local_d8;
      *(undefined8 *)((longlong)puVar35 + 0x1d4) = local_d4;
      *(undefined4 *)((longlong)puVar35 + 0x1dc) = local_cc;
      puVar35[0x3c] = local_c8;
      puVar35[0x3e] = local_b8._0_8_;
      puVar35[0x3f] = local_b8._8_8_;
      *(undefined4 *)(puVar35 + 0x3d) = local_c0;
      local_a8 = 0;
      puVar35[0x40] = uVar29;
      *(longlong *)(param_1 + 0x5f8) = *(longlong *)(param_1 + 0x5f8) + 0x208;
      local_b8 = (undefined1  [16])0x0;
      local_100 = &local_f0;
    }
    FUN_26cfc0ca0(&local_288);
    if ((ulonglong *)local_2a8._0_8_ != &uStack_298) {
      free((void *)local_2a8._0_8_);
    }
    local_2a8._0_8_ =
         (*(longlong *)(param_1 + 0x5f8) - *(longlong *)(param_1 + 0x5f0) >> 3) * 0xfc0fc0fc0fc0fc1
         + -1;
    local_2a8[8] = 1;
    local_2a8._9_7_ = 0;
    *(undefined8 *)(param_1 + 0x608) = local_2a8._0_8_;
    *(undefined8 *)(param_1 + 0x610) = 1;
    FUN_26cf34ab0();
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  FUN_26cf0bee0();
  bVar51 = true;
  bVar62 = false;
  if (*(char *)(param_1 + 0x610) != '\0') {
    bVar62 = *(ulonglong *)(param_1 + 0x608) <
             (ulonglong)
             ((*(longlong *)(param_1 + 0x5f8) - *(longlong *)(param_1 + 0x5f0) >> 3) *
             0xfc0fc0fc0fc0fc1);
    bVar51 = !bVar62;
  }
  auVar75 = ZEXT464(DAT_26d08c2f8);
  FUN_26cf54960(DAT_26d08c2f8);
  FUN_26cf1f150(bVar51);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = local_2a8._8_8_;
  local_2a8 = auVar12 << 0x40;
  cVar21 = FUN_26cf4bb70(&DAT_26d13b566,local_2a8);
  if (cVar21 != '\0') {
    FUN_26cfc1dd0(param_1 + 0x20,
                  *(longlong *)(param_1 + 0x608) * 0x208 + *(longlong *)(param_1 + 0x5f0) + 0x20);
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
    FUN_26d066250(param_1 + 0x4e8,"Preset loaded into draft.");
  }
  FUN_26cf54960(auVar75._0_8_);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = local_2a8._8_8_;
  local_2a8 = auVar13 << 0x40;
  cVar21 = FUN_26cf4bb70("Update",local_2a8);
  if (cVar21 != '\0') {
    FUN_26cfc1dd0(*(longlong *)(param_1 + 0x608) * 0x208 + *(longlong *)(param_1 + 0x5f0) + 0x20,
                  param_1 + 0x20);
    FUN_26cf34ab0();
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  FUN_26cf54960(auVar75._0_8_);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = local_2a8._8_8_;
  local_2a8 = auVar14 << 0x40;
  cVar21 = FUN_26cf4bb70("Delete",local_2a8);
  if (cVar21 == '\0') {
    FUN_26cf0bee0();
    if ((bool)(bVar19 & bVar62)) {
      bVar62 = true;
      if (*(undefined8 **)(param_1 + 0x5f8) != puVar52) {
        cVar21 = puVar52 !=
                 (undefined8 *)
                 (*(longlong *)(param_1 + 0x608) * 0x208 + *(longlong *)(param_1 + 0x5f0));
      }
    }
    else {
      cVar21 = '\x01';
    }
  }
  else {
    puVar52 = *(undefined8 **)(param_1 + 0x5f8);
    lVar32 = *(longlong *)(param_1 + 0x608) * 0x208 + *(longlong *)(param_1 + 0x5f0);
    puVar38 = (undefined8 *)(lVar32 + 0x208);
    if (puVar52 != puVar38) {
      puVar57 = (undefined8 *)(lVar32 + 0x218);
      do {
        puVar49 = (undefined8 *)puVar38[-0x41];
        sVar1 = puVar38[1];
        puVar54 = (undefined8 *)*puVar38;
        if (puVar49 == puVar38 + -0x3f) {
          if (puVar54 == puVar57) {
LAB_26cfd7500:
            lVar32 = 0;
            if (sVar1 != 0) {
              if (sVar1 == 1) {
                *(undefined1 *)puVar49 = *(undefined1 *)(puVar38 + 2);
              }
              else {
                memcpy(puVar49,puVar57,sVar1);
              }
              lVar32 = puVar38[1];
              puVar49 = (undefined8 *)puVar38[-0x41];
            }
            *(undefined1 *)((longlong)puVar49 + lVar32) = 0;
            puVar49 = (undefined8 *)*puVar38;
            puVar38[-0x40] = lVar32;
          }
          else {
            puVar38[-0x41] = puVar54;
            puVar38[-0x40] = sVar1;
            puVar38[-0x3f] = puVar38[2];
LAB_26cfd65fa:
            *puVar38 = puVar57;
            puVar49 = puVar57;
          }
        }
        else {
          if (puVar54 == puVar57) goto LAB_26cfd7500;
          puVar38[-0x41] = puVar54;
          uVar33 = puVar38[-0x3f];
          puVar38[-0x40] = sVar1;
          puVar38[-0x3f] = puVar38[2];
          if (puVar49 == (undefined8 *)0x0) goto LAB_26cfd65fa;
          *puVar38 = puVar49;
          puVar38[2] = uVar33;
        }
        *(undefined1 *)puVar49 = 0;
        puVar54 = puVar38 + 0x41;
        puVar38[1] = 0;
        puVar57 = puVar57 + 0x41;
        FUN_26cfc0f40(puVar38 + -0x3d,puVar38 + 4);
        puVar38 = puVar54;
      } while (puVar52 != puVar54);
      puVar38 = *(undefined8 **)(param_1 + 0x5f8);
    }
    *(undefined8 **)(param_1 + 0x5f8) = puVar38 + -0x41;
    FUN_26cfc0ca0(puVar38 + -0x3d);
    if ((undefined8 *)puVar38[-0x41] != puVar38 + -0x3f) {
      free((undefined8 *)puVar38[-0x41]);
    }
    *(undefined1 *)(param_1 + 0x610) = 0;
    FUN_26cf34ab0();
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) == *(longlong *)(param_1 + 0x560)) {
      *(undefined8 *)(param_1 + 0x580) = 0;
      FUN_26cf0bee0();
    }
    else {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
      *(undefined8 *)(param_1 + 0x580) = 0;
      FUN_26cf0bee0();
    }
    bVar62 = false;
  }
  FUN_26cf1f150(cVar21);
  FUN_26cf54960(auVar75._0_8_);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = local_2a8._8_8_;
  local_2a8 = auVar15 << 0x40;
  cVar21 = FUN_26cf4bb70("Rename",local_2a8);
  if (cVar21 != '\0') {
    FUN_26d066b80(*(longlong *)(param_1 + 0x608) * 0x208 + *(longlong *)(param_1 + 0x5f0),lVar2);
    FUN_26cf34ab0();
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  FUN_26cf0bee0();
  if (*(longlong *)(param_1 + 0x4f0) != 0) {
    FUN_26cf15020(&DAT_26d13c845,*(undefined8 *)(param_1 + 0x4e8));
  }
  FUN_26cf2c3a0();
  FUN_26cf2d650("##creator-search","Search presets...",param_1 + 0x448);
  lVar20 = DAT_26d165e18;
  lVar32 = *(longlong *)(param_1 + 0x5f0);
  lVar53 = *(longlong *)(param_1 + 0x450);
  uVar33 = *(undefined8 *)(param_1 + 0x448);
  lVar56 = *(longlong *)(param_1 + 0x538);
  lVar28 = (*(longlong *)(param_1 + 0x5f8) - lVar32 >> 3) * 0xfc0fc0fc0fc0fc1;
  if (*(char *)(param_1 + 0x588) != '\0') {
    local_2a8._8_8_ = uVar33;
    local_2a8._0_8_ = lVar53;
    if (lVar53 == lVar56) {
      local_308._8_8_ = *(undefined8 *)(param_1 + 0x530);
      local_308._0_8_ = lVar53;
      iVar22 = FUN_26d05ea30(local_2a8,local_308);
      if ((((iVar22 == 0) && (lVar20 == *(longlong *)(param_1 + 0x550))) &&
          (*(longlong *)(param_1 + 0x578) == lVar28)) && (*(longlong *)(param_1 + 0x570) == lVar32))
      goto LAB_26cfd4f92;
    }
  }
  local_390 = local_308;
  FUN_26d0657c0(param_1 + 0x530,lVar56,uVar33,lVar53);
  *(longlong *)(param_1 + 0x550) = lVar20;
  *(longlong *)(param_1 + 0x570) = lVar32;
  *(longlong *)(param_1 + 0x578) = lVar28;
  if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
    *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
  }
  *(undefined8 *)(param_1 + 0x580) = 0;
  *(undefined1 *)(param_1 + 0x588) = 0;
  local_308._8_8_ = uVar33;
  local_308._0_8_ = lVar53;
  local_2e8 = (ulonglong *)0x0;
  uStack_2e0 = 0;
  uStack_2d8 = 0;
  uStack_2d0 = 0;
  FUN_26d03f6c0(&local_2e8,local_390);
  local_2f8 = 0;
  if (lVar28 != 0) {
    local_398 = (ulonglong *)0x0;
    do {
      uVar46 = uStack_2e0;
      puVar35 = local_2e8;
      lVar32 = local_2f8;
      lVar53 = (longlong)local_398 + *(longlong *)(param_1 + 0x5f0);
      uStack_290 = 0;
      local_2c8 = (undefined1  [8])0x0;
      auVar36 = local_2c8;
      local_2c8 = (undefined1  [8])0x0;
      uStack_2c0 = 0;
      uStack_2b8 = 0;
      uStack_2b0 = 0;
      pbVar8 = *(byte **)(lVar53 + 0x60);
      uVar29 = *(ulonglong *)(lVar53 + 0x68);
      uVar31 = uVar29 + 1;
      uStack_298 = 0;
      local_2a8._8_8_ = 0;
      local_2a8._0_8_ = &uStack_298;
      if (uVar31 < 0x10) {
        puVar42 = &uStack_298;
        if (uVar29 != 0) {
          puVar41 = &uStack_298;
          if (uVar29 != 1) goto LAB_26cfd4d89;
          uStack_298 = (ulonglong)*pbVar8;
        }
LAB_26cfd4dd2:
        local_2a8._0_8_ = puVar42;
        *(undefined1 *)(local_2a8._0_8_ + uVar29) = 0x20;
      }
      else {
        if (uVar31 == 0x7fffffffffffffff) {
          local_2c8 = auVar36;
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("basic_string::_M_create_plus");
        }
        lVar56 = 0x20;
        if (0x1d < uVar31) {
          lVar56 = (ulonglong)
                   (((int)((longlong)(uVar29 + 0x11) >> 0x3f) + ((uint)(uVar29 + 0x11) & 0xfffffff0)
                    ) - (int)(uVar29 + 2)) + uVar29 + 2;
        }
        puVar41 = (ulonglong *)FUN_26d073360(lVar56);
        *(undefined1 *)puVar41 = 0;
        local_2a8._0_8_ = puVar41;
        uStack_298 = lVar56 - 1;
        if (uVar29 <= uStack_298) {
LAB_26cfd4d89:
          memcpy(puVar41,pbVar8,uVar29);
          *(undefined1 *)(local_2a8._0_8_ + uVar29) = 0;
          local_2a8._8_8_ = uVar29;
          puVar42 = (ulonglong *)local_2a8._0_8_;
          if ((ulonglong *)local_2a8._0_8_ == &uStack_298) {
            lVar56 = 0x20;
            if (uVar31 == 0x10) goto LAB_26cfd5cf8;
          }
          else if (uStack_298 < uVar31) goto LAB_26cfd5cd1;
          goto LAB_26cfd4dd2;
        }
        uVar45 = uStack_298 * 2;
        uVar43 = 0x7ffffffffffffffe;
        if (uVar45 < 0x7fffffffffffffff) {
          uVar43 = uVar45;
        }
        uVar39 = uVar43 + 1;
        if (uVar45 <= uVar29) {
          uVar39 = uVar31;
          uVar43 = uVar29;
        }
        lVar56 = ((((uint)(uVar43 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar43 + 0x10) >> 0x3f))
                 - (int)uVar39) + uVar39;
        puVar42 = (ulonglong *)FUN_26d073360(lVar56);
        if (pbVar8 != (byte *)0x0) {
          memcpy(puVar42,pbVar8,uVar29);
        }
        uVar45 = lVar56 - 1;
        free(puVar41);
        *(undefined1 *)((longlong)puVar42 + uVar29) = 0;
        local_2a8._8_8_ = uVar29;
        local_2a8._0_8_ = puVar42;
        uStack_298 = uVar45;
        if (uVar31 <= uVar45) goto LAB_26cfd4dd2;
LAB_26cfd5cd1:
        uVar45 = uStack_298 * 2;
        if (uVar31 < uVar45) {
          if (0x7ffffffffffffffe < uVar45) {
            uVar45 = 0x7ffffffffffffffe;
          }
          lVar56 = (ulonglong)
                   (((int)((longlong)(uVar45 + 0x10) >> 0x3f) + ((uint)(uVar45 + 0x10) & 0xfffffff0)
                    ) - (int)(uVar45 + 1)) + uVar45 + 1;
        }
        else {
          lVar56 = (ulonglong)
                   (((int)((longlong)(uVar29 + 0x11) >> 0x3f) + ((uint)(uVar29 + 0x11) & 0xfffffff0)
                    ) - (int)(uVar29 + 2)) + uVar29 + 2;
        }
LAB_26cfd5cf8:
        puVar41 = (ulonglong *)FUN_26d073360(lVar56);
        memcpy(puVar41,puVar42,uVar29);
        *(undefined1 *)((longlong)puVar41 + uVar29) = 0x20;
        if (puVar42 != &uStack_298) {
          free(puVar42);
        }
        uStack_298 = lVar56 - 1;
        local_2a8._0_8_ = puVar41;
      }
      uVar33 = local_2a8._0_8_;
      *(undefined1 *)(local_2a8._0_8_ + uVar29 + 1) = 0;
      puVar7 = *(undefined1 **)(lVar53 + 0x80);
      local_2a8._8_8_ = uVar31;
      uVar45 = *(ulonglong *)(lVar53 + 0x88);
      if (0x7ffffffffffffffe - uVar31 < uVar45) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::append");
      }
      uVar43 = uVar45 + uVar31;
      if ((ulonglong *)local_2a8._0_8_ == &uStack_298) {
        uVar39 = 0xf;
        if (0xf < uVar43) goto LAB_26cfd5b10;
LAB_26cfd4e3c:
        puVar41 = (ulonglong *)local_2a8._0_8_;
        if (uVar45 != 0) {
          if (uVar45 == 1) {
            *(undefined1 *)(local_2a8._0_8_ + uVar31) = *puVar7;
          }
          else {
            memcpy((undefined1 *)(local_2a8._0_8_ + uVar31),puVar7,uVar45);
            puVar41 = (ulonglong *)local_2a8._0_8_;
          }
        }
        *(undefined1 *)((longlong)puVar41 + uVar43) = 0;
        local_308._8_8_ = &uStack_2b8;
        puVar41 = (ulonglong *)local_2a8._0_8_;
        if ((ulonglong *)local_2a8._0_8_ != &uStack_298) goto LAB_26cfd4e8d;
        uVar31 = uVar43 + 1;
        uVar23 = (uint)uVar31;
        local_2c8 = (undefined1  [8])local_308._8_8_;
        if (uVar23 < 0x10) {
          if (uVar23 < 8) {
            if (uVar23 < 4) {
              uStack_2b8 = CONCAT62(uStack_2b8._2_6_,(undefined2)uStack_298);
              *(undefined2 *)(local_2c8 + (uVar31 & 0xffffffff) + 0xe) =
                   *(undefined2 *)(local_2a8 + (uVar31 & 0xffffffff) + 0xe);
            }
            else {
              uStack_2b8 = CONCAT44(uStack_2b8._4_4_,(undefined4)uStack_298);
              *(undefined4 *)(local_2c8 + (uVar31 & 0xffffffff) + 0xc) =
                   *(undefined4 *)(local_2a8 + (uVar31 & 0xffffffff) + 0xc);
            }
          }
          else {
            uStack_2b8 = uStack_298;
            *(undefined8 *)(local_2c8 + (uVar31 & 0xffffffff) + 8) =
                 *(undefined8 *)(local_2a8 + (uVar31 & 0xffffffff) + 8);
          }
        }
        else {
          uVar31 = uVar31 & 0xffffffff;
          uStack_2b8 = uStack_298;
          uStack_2b0 = uStack_290;
          uVar33 = *(undefined8 *)(local_2a8 + uVar31 + 8);
          *(undefined8 *)(local_2c8 + uVar31) = *(undefined8 *)(local_2a8 + uVar31);
          *(undefined8 *)(local_2c8 + uVar31 + 8) = uVar33;
        }
      }
      else {
        uVar39 = uStack_298;
        if (uVar43 <= uStack_298) goto LAB_26cfd4e3c;
LAB_26cfd5b10:
        if (0x7ffffffffffffffe < uVar43) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("basic_string::_M_create_plus");
        }
        uVar39 = uVar39 * 2;
        uVar40 = 0x7ffffffffffffffe;
        if (uVar39 < 0x7fffffffffffffff) {
          uVar40 = uVar39;
        }
        if (uVar39 <= uVar43) {
          uVar40 = uVar43;
        }
        lVar53 = (ulonglong)
                 ((((uint)(uVar40 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar40 + 0x10) >> 0x3f))
                 - (int)(uVar40 + 1)) + uVar40 + 1;
        puVar41 = (ulonglong *)FUN_26d073360(lVar53);
        if (uVar29 == 0) {
          *(undefined1 *)puVar41 = *(undefined1 *)uVar33;
          if (puVar7 != (undefined1 *)0x0 && uVar45 != 0) {
            puVar48 = (undefined1 *)((longlong)puVar41 + 1);
            if (uVar45 != 1) goto LAB_26cfd5bd1;
            *(undefined1 *)((longlong)puVar41 + 1) = *puVar7;
          }
        }
        else {
          memcpy(puVar41,(void *)uVar33,uVar31);
          if (puVar7 != (undefined1 *)0x0 && uVar45 != 0) {
            puVar48 = (undefined1 *)((longlong)puVar41 + uVar31);
            if (uVar45 == 1) {
              *puVar48 = *puVar7;
            }
            else {
LAB_26cfd5bd1:
              memcpy(puVar48,puVar7,uVar45);
            }
          }
        }
        if ((ulonglong *)uVar33 != &uStack_298) {
          free((void *)uVar33);
        }
        uStack_298 = lVar53 - 1;
        local_2a8._0_8_ = puVar41;
        *(undefined1 *)((longlong)puVar41 + uVar43) = 0;
LAB_26cfd4e8d:
        uStack_2b8 = uStack_298;
        local_308._8_8_ = puVar41;
        local_2c8 = (undefined1  [8])puVar41;
      }
      uStack_2c0 = uVar43;
      local_308._0_8_ = uVar43;
      local_318 = uVar46;
      puStack_310 = puVar35;
      cVar21 = FUN_26d03f580(local_390,&local_318);
      if (cVar21 == '\0') {
        puVar38 = (undefined8 *)((longlong)local_398 + *(longlong *)(param_1 + 0x5f0));
        auVar71._8_8_ = 0;
        auVar71._0_8_ = puVar38[1];
        local_308 = vpinsrq_avx(auVar71,*puVar38,1);
        local_318 = uVar46;
        puStack_310 = puVar35;
        cVar21 = FUN_26d03f580(local_390,&local_318);
        if (cVar21 != '\0') {
          if (local_2c8 != (undefined1  [8])&uStack_2b8) goto LAB_26cfd4ef3;
          plVar55 = *(longlong **)(param_1 + 0x560);
          if (plVar55 == *(longlong **)(param_1 + 0x568)) goto LAB_26cfd5ae0;
          goto LAB_26cfd4f18;
        }
        if (local_2c8 != (undefined1  [8])&uStack_2b8) {
          free((void *)local_2c8);
        }
      }
      else {
        if (local_2c8 != (undefined1  [8])&uStack_2b8) {
LAB_26cfd4ef3:
          free((void *)local_2c8);
        }
        plVar55 = *(longlong **)(param_1 + 0x560);
        if (plVar55 == *(longlong **)(param_1 + 0x568)) {
LAB_26cfd5ae0:
          FUN_26d065680(param_1 + 0x558,&local_2f8);
        }
        else {
LAB_26cfd4f18:
          *plVar55 = lVar32;
          *(longlong **)(param_1 + 0x560) = plVar55 + 1;
        }
        *(longlong *)(param_1 + 0x580) = *(longlong *)(param_1 + 0x580) + 1;
      }
      local_398 = (ulonglong *)((longlong)local_398 + 0x208);
      local_2f8 = lVar32 + 1;
    } while (local_2f8 != lVar28);
  }
  *(undefined1 *)(param_1 + 0x588) = 1;
  if (local_2e8 != &uStack_2d8) {
    free(local_2e8);
  }
LAB_26cfd4f92:
  auVar16._8_8_ = 0;
  auVar16._0_8_ = local_2a8._8_8_;
  local_2a8 = auVar16 << 0x40;
  cVar21 = FUN_26cf04980("creator-results",local_2a8,1);
  if (cVar21 != '\0') {
    auVar75._0_8_ = FUN_26cf42c00();
    auVar75._8_56_ = extraout_var;
    auVar74 = vfmadd213ss_fma(ZEXT416(DAT_26d08c334),auVar75._0_16_,ZEXT416(ram0x00026d08c320));
    local_2a8 = ZEXT816(0);
    uStack_298 = 0;
    uStack_290 = 0;
    local_288 = (ulonglong *)0x0;
    local_280 = 0;
    local_278 = 0;
    auVar75 = ZEXT1664(auVar74);
    FUN_26cf03ac0(local_2a8);
    FUN_26cf037c0(local_2a8,*(longlong *)(param_1 + 0x560) - *(longlong *)(param_1 + 0x558) >> 3,
                  auVar75._0_8_);
    auVar77 = ZEXT1664(CONCAT88(_UNK_26d08c338,CONCAT44(DAT_26d08c334,DAT_26d08c330)));
    if (bVar62) {
      while (cVar21 = FUN_26cf036e0(local_2a8), cVar21 != '\0') {
        if ((int)local_2a8._0_4_ < (int)local_2a8._4_4_) {
          local_3b8 = (longlong)(int)local_2a8._0_4_ << 3;
          iVar22 = local_2a8._0_4_;
          do {
            plVar55 = (longlong *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x558) + local_3b8) * 0x208 +
                      *(longlong *)(param_1 + 0x5f0));
            FUN_26cf4bd40();
            uVar31 = FUN_26cf31790();
            fVar26 = (float)uVar31;
            auVar76 = ZEXT464((uint)fVar26);
            fVar24 = fVar26;
            fVar27 = (float)FUN_26cf3a190();
            lVar32 = FUN_26cf50ae0();
            local_2c8 = (undefined1  [8])
                        ((ulonglong)(uint)(auVar75._0_4_ - *(float *)(lVar32 + 0x60)) << 0x20);
            cVar21 = FUN_26cf0a7c0("##entry",
                                   plVar55 ==
                                   (longlong *)
                                   (*(longlong *)(param_1 + 0x608) * 0x208 +
                                   *(longlong *)(param_1 + 0x5f0)),local_2c8);
            if (cVar21 != '\0') goto LAB_26cfd6390;
            local_2f0 = fVar24 + fVar27;
            auVar73._8_8_ = 0;
            auVar73._0_8_ = uVar31;
            auVar74 = vshufps_avx(auVar73,auVar73,0x55);
            local_2ec = auVar75._0_4_ + auVar74._0_4_;
            auVar69 = vunpcklps_avx(auVar76._0_16_,auVar74);
            auVar76 = ZEXT1664(auVar69);
            local_2f8 = CONCAT44(auVar74._0_4_,fVar26);
            uVar33 = FUN_26cf2d5a0();
            lVar32 = *plVar55;
            lVar53 = plVar55[1];
            auVar76 = ZEXT1664(CONCAT412(auVar77._12_4_ + 0.0,
                                         CONCAT48(auVar77._8_4_ + 0.0,
                                                  CONCAT44(auVar76._4_4_ + auVar77._4_4_,
                                                           auVar76._0_4_ + auVar77._0_4_))));
            uVar25 = FUN_26cf0c540(0);
            local_2c8 = (undefined1  [8])vmovlps_avx(auVar76._0_16_);
            uVar63 = FUN_26cf0c6a0();
            uVar34 = FUN_26cf4cea0();
            FUN_26cea4aa0(uVar33,uVar34,uVar63,local_2c8,uVar25,lVar32,lVar53 + lVar32,&local_2f8);
            uStack_2b0 = 0;
            local_2e8 = (ulonglong *)0x0;
            uStack_2e0 = 0;
            uStack_2d8 = 0;
            uStack_2d0 = 0;
            uVar29 = plVar55[0xd];
            pbVar8 = (byte *)plVar55[0xc];
            uVar31 = uVar29 + 1;
            uStack_2b8 = 0;
            uStack_2c0 = 0;
            local_2c8 = (undefined1  [8])&uStack_2b8;
            auVar74 = auVar76._0_16_;
            auVar69 = auVar75._0_16_;
            auVar65 = auVar77._0_16_;
            if (uVar31 < 0x10) {
              auVar36 = (undefined1  [8])&uStack_2b8;
              auVar44 = (undefined1  [8])&uStack_2b8;
              if (uVar29 == 0) {
                auVar76 = ZEXT1664(auVar74);
                auVar75 = ZEXT1664(auVar69);
                auVar77 = ZEXT1664(auVar65);
              }
              else {
                if (uVar29 != 1) {
                  auVar76 = ZEXT1664(auVar74);
                  auVar75 = ZEXT1664(auVar69);
                  auVar77 = ZEXT1664(auVar65);
                  puVar35 = &uStack_2b8;
                  goto LAB_26cfd6056;
                }
                uStack_2b8 = (ulonglong)*pbVar8;
                auVar76 = ZEXT1664(auVar74);
                auVar75 = ZEXT1664(auVar69);
                auVar77 = ZEXT1664(auVar65);
              }
LAB_26cfd5570:
              local_2c8 = auVar44;
              *(undefined1 *)((longlong)auVar36 + uVar29) = 0x20;
            }
            else {
              if (uVar31 == 0x7fffffffffffffff) goto LAB_26cfd8543;
              lVar32 = 0x20;
              if (0x1d < uVar31) {
                lVar32 = (ulonglong)
                         (((int)((longlong)(uVar29 + 0x11) >> 0x3f) +
                          ((uint)(uVar29 + 0x11) & 0xfffffff0)) - (int)(uVar29 + 2)) + uVar29 + 2;
              }
              auVar76 = ZEXT1664(auVar74);
              auVar75 = ZEXT1664(auVar69);
              auVar77 = ZEXT1664(auVar65);
              puVar35 = (ulonglong *)FUN_26d073360(lVar32);
              *(undefined1 *)puVar35 = 0;
              local_2c8 = (undefined1  [8])puVar35;
              uStack_2b8 = lVar32 - 1;
              if (uStack_2b8 < uVar29) {
                uVar46 = uStack_2b8 * 2;
                uVar45 = 0x7ffffffffffffffe;
                if (uVar46 < 0x7fffffffffffffff) {
                  uVar45 = uVar46;
                }
                uVar43 = uVar45 + 1;
                if (uVar46 <= uVar29) {
                  uVar43 = uVar31;
                  uVar45 = uVar29;
                }
                lVar32 = ((((uint)(uVar45 + 0x10) & 0xfffffff0) +
                          (int)((longlong)(uVar45 + 0x10) >> 0x3f)) - (int)uVar43) + uVar43;
                auVar36 = (undefined1  [8])FUN_26d073360(lVar32);
                if (pbVar8 != (byte *)0x0) {
                  memcpy((void *)auVar36,pbVar8,uVar29);
                }
                free(puVar35);
                uStack_2b8 = lVar32 - 1;
                *(undefined1 *)((longlong)auVar36 + uVar29) = 0;
                uStack_2c0 = uVar29;
                local_2c8 = auVar36;
LAB_26cfd59b8:
                auVar44 = local_2c8;
                if (uVar31 <= uStack_2b8) goto LAB_26cfd5570;
                uVar46 = uStack_2b8 * 2;
                if (uVar31 < uVar46) {
                  if (0x7ffffffffffffffe < uVar46) {
                    uVar46 = 0x7ffffffffffffffe;
                  }
                  lVar32 = (ulonglong)
                           (((int)((longlong)(uVar46 + 0x10) >> 0x3f) +
                            ((uint)(uVar46 + 0x10) & 0xfffffff0)) - (int)(uVar46 + 1)) + uVar46 + 1;
                }
                else {
                  lVar32 = (ulonglong)
                           (((int)((longlong)(uVar29 + 0x11) >> 0x3f) +
                            ((uint)(uVar29 + 0x11) & 0xfffffff0)) - (int)(uVar29 + 2)) + uVar29 + 2;
                }
              }
              else {
LAB_26cfd6056:
                memcpy(puVar35,pbVar8,uVar29);
                *(undefined1 *)((longlong)local_2c8 + uVar29) = 0;
                uStack_2c0 = uVar29;
                auVar36 = local_2c8;
                if (local_2c8 != (undefined1  [8])&uStack_2b8) goto LAB_26cfd59b8;
                auVar44 = local_2c8;
                if (uVar31 != 0x10) goto LAB_26cfd5570;
                lVar32 = 0x20;
              }
              pvVar37 = (void *)FUN_26d073360(lVar32);
              puVar35 = memcpy(pvVar37,(void *)auVar36,uVar29);
              *(undefined1 *)((longlong)puVar35 + uVar29) = 0x20;
              if (auVar36 != (undefined1  [8])&uStack_2b8) {
                free((void *)auVar36);
              }
              uStack_2b8 = lVar32 - 1;
              local_2c8 = (undefined1  [8])puVar35;
            }
            auVar36 = local_2c8;
            *(undefined1 *)((longlong)local_2c8 + uVar29 + 1) = 0;
            puVar7 = (undefined1 *)plVar55[0x10];
            uStack_2c0 = uVar31;
            uVar46 = plVar55[0x11];
            if (0x7ffffffffffffffe - uVar31 < uVar46) goto LAB_26cfd8633;
            uVar45 = uVar46 + uVar31;
            if (local_2c8 == (undefined1  [8])&uStack_2b8) {
              uVar43 = 0xf;
              if (0xf < uVar45) goto LAB_26cfd5dd0;
LAB_26cfd55d5:
              if (uVar46 != 0) {
                if (uVar46 == 1) {
                  *(undefined1 *)((longlong)local_2c8 + uVar31) = *puVar7;
                }
                else {
                  memcpy((undefined1 *)((longlong)local_2c8 + uVar31),puVar7,uVar46);
                  auVar36 = local_2c8;
                }
              }
              *(undefined1 *)((longlong)auVar36 + uVar45) = 0;
              puVar35 = &uStack_2d8;
              auVar44 = local_2c8;
              if (local_2c8 != (undefined1  [8])&uStack_2b8) goto LAB_26cfd5621;
              uVar31 = uVar45 + 1;
              uVar23 = (uint)uVar31;
              local_2e8 = puVar35;
              if (uVar23 < 0x10) {
                if (uVar23 < 8) {
                  if (uVar23 < 4) {
                    uStack_2d8 = CONCAT62(uStack_2d8._2_6_,(undefined2)uStack_2b8);
                    *(undefined2 *)((longlong)&uStack_2e0 + (uVar31 & 0xffffffff) + 6) =
                         *(undefined2 *)(local_2c8 + (uVar31 & 0xffffffff) + 0xe);
                  }
                  else {
                    uStack_2d8 = CONCAT44(uStack_2d8._4_4_,(undefined4)uStack_2b8);
                    *(undefined4 *)((longlong)&uStack_2e0 + (uVar31 & 0xffffffff) + 4) =
                         *(undefined4 *)(local_2c8 + (uVar31 & 0xffffffff) + 0xc);
                  }
                }
                else {
                  uStack_2d8 = uStack_2b8;
                  *(undefined8 *)((longlong)&uStack_2e0 + (uVar31 & 0xffffffff)) =
                       *(undefined8 *)(local_2c8 + (uVar31 & 0xffffffff) + 8);
                }
              }
              else {
                uVar31 = uVar31 & 0xffffffff;
                uVar34 = *(undefined8 *)(local_2c8 + uVar31 + 8);
                uStack_2d8 = uStack_2b8;
                uStack_2d0 = uStack_2b0;
                *(undefined8 *)((longlong)&local_2e8 + uVar31) = *(undefined8 *)(local_2c8 + uVar31)
                ;
                *(undefined8 *)((longlong)&uStack_2e0 + uVar31) = uVar34;
              }
            }
            else {
              uVar43 = uStack_2b8;
              if (uVar45 <= uStack_2b8) goto LAB_26cfd55d5;
LAB_26cfd5dd0:
              if (0x7ffffffffffffffe < uVar45) goto LAB_26cfd86b9;
              uVar43 = uVar43 * 2;
              uVar39 = 0x7ffffffffffffffe;
              if (uVar43 < 0x7fffffffffffffff) {
                uVar39 = uVar43;
              }
              if (uVar43 <= uVar45) {
                uVar39 = uVar45;
              }
              lVar32 = (ulonglong)
                       ((((uint)(uVar39 + 0x10) & 0xfffffff0) +
                        (int)((longlong)(uVar39 + 0x10) >> 0x3f)) - (int)(uVar39 + 1)) + uVar39 + 1;
              auVar44 = (undefined1  [8])FUN_26d073360(lVar32);
              if (uVar29 == 0) {
                *(undefined1 *)auVar44 = *(undefined1 *)auVar36;
                if (puVar7 != (undefined1 *)0x0 && uVar46 != 0) {
                  puVar48 = (undefined1 *)((longlong)auVar44 + 1);
                  if (uVar46 != 1) goto LAB_26cfd5ea4;
                  *(undefined1 *)((longlong)auVar44 + 1) = *puVar7;
                }
              }
              else {
                memcpy((void *)auVar44,(void *)auVar36,uVar31);
                if (puVar7 != (undefined1 *)0x0 && uVar46 != 0) {
                  puVar48 = (undefined1 *)((longlong)auVar44 + uVar31);
                  if (uVar46 == 1) {
                    *puVar48 = *puVar7;
                  }
                  else {
LAB_26cfd5ea4:
                    memcpy(puVar48,puVar7,uVar46);
                  }
                }
              }
              if (auVar36 != (undefined1  [8])&uStack_2b8) {
                free((void *)auVar36);
              }
              local_2c8 = auVar44;
              uStack_2b8 = lVar32 - 1;
              *(undefined1 *)((longlong)auVar44 + uVar45) = 0;
LAB_26cfd5621:
              uStack_2d8 = uStack_2b8;
              puVar35 = (ulonglong *)auVar44;
              local_2e8 = (ulonglong *)auVar44;
            }
            uStack_2e0 = uVar45;
            uVar25 = FUN_26cf0c540(1);
            auVar18._8_8_ = 0;
            auVar18._0_8_ = uStack_2c0;
            _local_2c8 = auVar18 << 0x40;
            fVar24 = (float)FUN_26cf42c00();
            auVar74 = vmovshdup_avx(auVar76._0_16_);
            local_2c8._4_4_ = auVar74._0_4_ + fVar24;
            local_2c8._0_4_ = auVar76._0_4_;
            uVar63 = FUN_26cf0c6a0();
            uVar34 = FUN_26cf4cea0();
            FUN_26cea4aa0(uVar33,uVar34,uVar63,local_2c8,uVar25,puVar35,
                          (undefined1 *)(uVar45 + (longlong)puVar35),&local_2f8);
            FUN_26cf4bb20();
            if (local_2e8 != &uStack_2d8) {
              free(local_2e8);
            }
            local_3b8 = local_3b8 + 8;
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)local_2a8._4_4_);
        }
      }
    }
    else {
      while (cVar21 = FUN_26cf036e0(local_2a8), cVar21 != '\0') {
        if ((int)local_2a8._0_4_ < (int)local_2a8._4_4_) {
          local_3b8 = (longlong)(int)local_2a8._0_4_ << 3;
          iVar22 = local_2a8._0_4_;
          do {
            plVar55 = (longlong *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x558) + local_3b8) * 0x208 +
                      *(longlong *)(param_1 + 0x5f0));
            FUN_26cf4bd40();
            uVar31 = FUN_26cf31790();
            uVar23 = (uint)uVar31;
            auVar76 = ZEXT464(uVar23);
            auVar78 = ZEXT464(uVar23);
            fVar24 = (float)FUN_26cf3a190();
            lVar32 = FUN_26cf50ae0();
            local_2c8 = (undefined1  [8])
                        ((ulonglong)(uint)(auVar75._0_4_ - *(float *)(lVar32 + 0x60)) << 0x20);
            cVar21 = FUN_26cf0a7c0("##entry",0,local_2c8);
            if (cVar21 != '\0') {
LAB_26cfd6390:
              local_2c8 = (undefined1  [8])
                          (((longlong)plVar55 - *(longlong *)(param_1 + 0x5f0) >> 3) *
                          0xfc0fc0fc0fc0fc1);
              uStack_2c0._0_1_ = 1;
              uStack_2c0._1_7_ = 0;
              *(undefined1 (*) [8])(param_1 + 0x608) = local_2c8;
              *(undefined8 *)(param_1 + 0x610) = 1;
              FUN_26d066b80(lVar2,plVar55);
              FUN_26cf4bb20();
              FUN_26cf03600(local_2a8);
              FUN_26cf4e9d0();
              FUN_26cf03ae0(local_2a8);
              return;
            }
            local_2f0 = fVar24 + auVar78._0_4_;
            auVar72._8_8_ = 0;
            auVar72._0_8_ = uVar31;
            auVar74 = vshufps_avx(auVar72,auVar72,0x55);
            local_2ec = auVar75._0_4_ + auVar74._0_4_;
            auVar69 = vunpcklps_avx(auVar76._0_16_,auVar74);
            auVar76 = ZEXT1664(auVar69);
            local_2f8 = CONCAT44(auVar74._0_4_,uVar23);
            uVar33 = FUN_26cf2d5a0();
            lVar32 = *plVar55;
            lVar53 = plVar55[1];
            auVar76 = ZEXT1664(CONCAT412(auVar77._12_4_ + 0.0,
                                         CONCAT48(auVar77._8_4_ + 0.0,
                                                  CONCAT44(auVar76._4_4_ + auVar77._4_4_,
                                                           auVar76._0_4_ + auVar77._0_4_))));
            uVar25 = FUN_26cf0c540(0);
            local_2c8 = (undefined1  [8])vmovlps_avx(auVar76._0_16_);
            uVar63 = FUN_26cf0c6a0();
            uVar34 = FUN_26cf4cea0();
            FUN_26cea4aa0(uVar33,uVar34,uVar63,local_2c8,uVar25,lVar32,lVar53 + lVar32,&local_2f8);
            uStack_2b0 = 0;
            local_2e8 = (ulonglong *)0x0;
            uStack_2e0 = 0;
            uStack_2d8 = 0;
            uStack_2d0 = 0;
            uVar29 = plVar55[0xd];
            pbVar8 = (byte *)plVar55[0xc];
            uVar31 = uVar29 + 1;
            uStack_2b8 = 0;
            uStack_2c0 = 0;
            local_2c8 = (undefined1  [8])&uStack_2b8;
            auVar74 = auVar76._0_16_;
            auVar69 = auVar75._0_16_;
            auVar65 = auVar77._0_16_;
            if (uVar31 < 0x10) {
              auVar36 = (undefined1  [8])&uStack_2b8;
              auVar44 = (undefined1  [8])&uStack_2b8;
              if (uVar29 == 0) {
                auVar76 = ZEXT1664(auVar74);
                auVar75 = ZEXT1664(auVar69);
                auVar77 = ZEXT1664(auVar65);
              }
              else {
                if (uVar29 != 1) {
                  auVar76 = ZEXT1664(auVar74);
                  auVar75 = ZEXT1664(auVar69);
                  auVar77 = ZEXT1664(auVar65);
                  puVar35 = &uStack_2b8;
                  goto LAB_26cfd60a6;
                }
                uStack_2b8 = (ulonglong)*pbVar8;
                auVar76 = ZEXT1664(auVar74);
                auVar75 = ZEXT1664(auVar69);
                auVar77 = ZEXT1664(auVar65);
              }
LAB_26cfd5080:
              local_2c8 = auVar44;
              *(undefined1 *)((longlong)auVar36 + uVar29) = 0x20;
            }
            else {
              if (uVar31 == 0x7fffffffffffffff) {
LAB_26cfd8543:
                uStack_2b8 = 0;
                uStack_2b0 = 0;
                uStack_2d0 = 0;
                uStack_2d8 = 0;
                uStack_2e0 = 0;
                local_2e8 = (ulonglong *)0x0;
                    /* WARNING: Subroutine does not return */
                FUN_26d07e5d0("basic_string::_M_create_plus");
              }
              if (uVar31 < 0x1e) {
                lVar32 = 0x20;
              }
              else {
                lVar32 = (ulonglong)
                         (((int)((longlong)(uVar29 + 0x11) >> 0x3f) +
                          ((uint)(uVar29 + 0x11) & 0xfffffff0)) - (int)(uVar29 + 2)) + uVar29 + 2;
              }
              auVar76 = ZEXT1664(auVar74);
              auVar75 = ZEXT1664(auVar69);
              auVar77 = ZEXT1664(auVar65);
              puVar35 = (ulonglong *)FUN_26d073360(lVar32);
              *(undefined1 *)puVar35 = 0;
              local_2c8 = (undefined1  [8])puVar35;
              uStack_2b8 = lVar32 - 1;
              if (uStack_2b8 < uVar29) {
                uVar46 = uStack_2b8 * 2;
                uVar45 = 0x7ffffffffffffffe;
                if (uVar46 < 0x7fffffffffffffff) {
                  uVar45 = uVar46;
                }
                uVar43 = uVar45 + 1;
                if (uVar46 <= uVar29) {
                  uVar43 = uVar31;
                  uVar45 = uVar29;
                }
                lVar32 = (((int)((longlong)(uVar45 + 0x10) >> 0x3f) +
                          ((uint)(uVar45 + 0x10) & 0xfffffff0)) - (int)uVar43) + uVar43;
                auVar36 = (undefined1  [8])FUN_26d073360(lVar32);
                if (pbVar8 != (byte *)0x0) {
                  auVar36 = (undefined1  [8])memcpy((void *)auVar36,pbVar8,uVar29);
                }
                free(puVar35);
                uStack_2b8 = lVar32 - 1;
                uStack_2c0 = uVar29;
                local_2c8 = auVar36;
                *(undefined1 *)((longlong)auVar36 + uVar29) = 0;
LAB_26cfd548a:
                auVar44 = local_2c8;
                if (uVar31 <= uStack_2b8) goto LAB_26cfd5080;
                uVar46 = uStack_2b8 * 2;
                if (uVar31 < uVar46) {
                  if (0x7ffffffffffffffe < uVar46) {
                    uVar46 = 0x7ffffffffffffffe;
                  }
                  lVar32 = (ulonglong)
                           (((int)((longlong)(uVar46 + 0x10) >> 0x3f) +
                            ((uint)(uVar46 + 0x10) & 0xfffffff0)) - (int)(uVar46 + 1)) + uVar46 + 1;
                }
                else {
                  lVar32 = (ulonglong)
                           (((int)((longlong)(uVar29 + 0x11) >> 0x3f) +
                            ((uint)(uVar29 + 0x11) & 0xfffffff0)) - (int)(uVar29 + 2)) + uVar29 + 2;
                }
              }
              else {
LAB_26cfd60a6:
                memcpy(puVar35,pbVar8,uVar29);
                *(undefined1 *)((longlong)local_2c8 + uVar29) = 0;
                uStack_2c0 = uVar29;
                auVar36 = local_2c8;
                if (local_2c8 != (undefined1  [8])&uStack_2b8) goto LAB_26cfd548a;
                auVar44 = local_2c8;
                if (uVar31 != 0x10) goto LAB_26cfd5080;
                lVar32 = 0x20;
              }
              puVar35 = (ulonglong *)FUN_26d073360(lVar32);
              memcpy(puVar35,(void *)auVar36,uVar29);
              *(undefined1 *)((longlong)puVar35 + uVar29) = 0x20;
              if (auVar36 != (undefined1  [8])&uStack_2b8) {
                free((void *)auVar36);
              }
              uStack_2b8 = lVar32 - 1;
              local_2c8 = (undefined1  [8])puVar35;
            }
            auVar36 = local_2c8;
            *(undefined1 *)((longlong)local_2c8 + uVar29 + 1) = 0;
            puVar7 = (undefined1 *)plVar55[0x10];
            uStack_2c0 = uVar31;
            uVar46 = plVar55[0x11];
            if (0x7ffffffffffffffe - uVar31 < uVar46) {
LAB_26cfd8633:
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("basic_string::append");
            }
            uVar45 = uVar46 + uVar31;
            if (local_2c8 == (undefined1  [8])&uStack_2b8) {
              uVar43 = 0xf;
              if (0xf < uVar45) goto LAB_26cfd5f10;
LAB_26cfd50e5:
              if (uVar46 != 0) {
                if (uVar46 == 1) {
                  *(undefined1 *)((longlong)local_2c8 + uVar31) = *puVar7;
                }
                else {
                  memcpy((undefined1 *)((longlong)local_2c8 + uVar31),puVar7,uVar46);
                  auVar36 = local_2c8;
                }
              }
              *(undefined1 *)((longlong)auVar36 + uVar45) = 0;
              puVar35 = &uStack_2d8;
              auVar44 = local_2c8;
              if (local_2c8 != (undefined1  [8])&uStack_2b8) goto LAB_26cfd5130;
              uVar31 = uVar45 + 1;
              uVar23 = (uint)uVar31;
              local_2e8 = puVar35;
              if (uVar23 < 0x10) {
                if (uVar23 < 8) {
                  if (uVar23 < 4) {
                    uStack_2d8 = CONCAT62(uStack_2d8._2_6_,(undefined2)uStack_2b8);
                    *(undefined2 *)((longlong)&uStack_2e0 + (uVar31 & 0xffffffff) + 6) =
                         *(undefined2 *)(local_2c8 + (uVar31 & 0xffffffff) + 0xe);
                  }
                  else {
                    uStack_2d8 = CONCAT44(uStack_2d8._4_4_,(undefined4)uStack_2b8);
                    *(undefined4 *)((longlong)&uStack_2e0 + (uVar31 & 0xffffffff) + 4) =
                         *(undefined4 *)(local_2c8 + (uVar31 & 0xffffffff) + 0xc);
                  }
                }
                else {
                  uStack_2d8 = uStack_2b8;
                  *(undefined8 *)((longlong)&uStack_2e0 + (uVar31 & 0xffffffff)) =
                       *(undefined8 *)(local_2c8 + (uVar31 & 0xffffffff) + 8);
                }
              }
              else {
                uVar31 = uVar31 & 0xffffffff;
                uVar34 = *(undefined8 *)(local_2c8 + uVar31 + 8);
                uStack_2d8 = uStack_2b8;
                uStack_2d0 = uStack_2b0;
                *(undefined8 *)((longlong)&local_2e8 + uVar31) = *(undefined8 *)(local_2c8 + uVar31)
                ;
                *(undefined8 *)((longlong)&uStack_2e0 + uVar31) = uVar34;
              }
            }
            else {
              uVar43 = uStack_2b8;
              if (uVar45 <= uStack_2b8) goto LAB_26cfd50e5;
LAB_26cfd5f10:
              if (0x7ffffffffffffffe < uVar45) {
LAB_26cfd86b9:
                    /* WARNING: Subroutine does not return */
                FUN_26d07e5d0("basic_string::_M_create_plus");
              }
              uVar43 = uVar43 * 2;
              uVar39 = 0x7ffffffffffffffe;
              if (uVar43 < 0x7fffffffffffffff) {
                uVar39 = uVar43;
              }
              if (uVar43 <= uVar45) {
                uVar39 = uVar45;
              }
              lVar32 = (ulonglong)
                       (((int)((longlong)(uVar39 + 0x10) >> 0x3f) +
                        ((uint)(uVar39 + 0x10) & 0xfffffff0)) - (int)(uVar39 + 1)) + uVar39 + 1;
              auVar44 = (undefined1  [8])FUN_26d073360(lVar32);
              if (uVar29 == 0) {
                *(undefined1 *)auVar44 = *(undefined1 *)auVar36;
                if (uVar46 != 0 && puVar7 != (undefined1 *)0x0) {
                  puVar48 = (undefined1 *)((longlong)auVar44 + 1);
                  if (uVar46 != 1) goto LAB_26cfd5fdc;
                  *(undefined1 *)((longlong)auVar44 + 1) = *puVar7;
                }
              }
              else {
                memcpy((void *)auVar44,(void *)auVar36,uVar31);
                if (uVar46 != 0 && puVar7 != (undefined1 *)0x0) {
                  puVar48 = (undefined1 *)((longlong)auVar44 + uVar31);
                  if (uVar46 == 1) {
                    *puVar48 = *puVar7;
                  }
                  else {
LAB_26cfd5fdc:
                    memcpy(puVar48,puVar7,uVar46);
                  }
                }
              }
              if (auVar36 != (undefined1  [8])&uStack_2b8) {
                free((void *)auVar36);
              }
              local_2c8 = auVar44;
              uStack_2b8 = lVar32 - 1;
              *(undefined1 *)((longlong)auVar44 + uVar45) = 0;
LAB_26cfd5130:
              uStack_2d8 = uStack_2b8;
              puVar35 = (ulonglong *)auVar44;
              local_2e8 = (ulonglong *)auVar44;
            }
            uStack_2e0 = uVar45;
            uVar25 = FUN_26cf0c540(1);
            auVar17._8_8_ = 0;
            auVar17._0_8_ = uStack_2c0;
            _local_2c8 = auVar17 << 0x40;
            fVar24 = (float)FUN_26cf42c00();
            auVar74 = vmovshdup_avx(auVar76._0_16_);
            local_2c8._4_4_ = auVar74._0_4_ + fVar24;
            local_2c8._0_4_ = auVar76._0_4_;
            uVar63 = FUN_26cf0c6a0();
            uVar34 = FUN_26cf4cea0();
            FUN_26cea4aa0(uVar33,uVar34,uVar63,local_2c8,uVar25,puVar35,
                          (undefined1 *)(uVar45 + (longlong)puVar35),&local_2f8);
            FUN_26cf4bb20();
            if (local_2e8 != &uStack_2d8) {
              free(local_2e8);
            }
            local_3b8 = local_3b8 + 8;
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)local_2a8._4_4_);
        }
      }
    }
    FUN_26cf03ae0(local_2a8);
  }
  FUN_26cf4e9d0();
  return;
LAB_26cfd77b7:
  bVar50 = 0;
  bVar19 = 1;
  goto LAB_26cfd408e;
}


/* Address: 26cfd8700; Name: FUN_26cfd8700; Status: ok */

void FUN_26cfd8700(undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined1 in_ZMM1 [64];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffff48;
  uint uVar16;
  undefined8 local_98;
  undefined8 local_90 [16];
  
  uVar16 = (uint)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  auVar14 = ZEXT1664(in_ZMM1._0_16_);
  fVar5 = (float)FUN_26cf0c6a0();
  fVar9 = (fVar5 / DAT_26d08f2f0) * DAT_26d08f3f0;
  fVar5 = (fVar5 / DAT_26d08f2f0) * DAT_26d08f2d0;
  dVar7 = (double)FUN_26cf4ceb0();
  dVar7 = dVar7 * DAT_26d08f3f8;
  if (DAT_26d08f400 <= dVar7) {
    uVar2 = (uint)(longlong)(dVar7 - DAT_26d08f400);
  }
  else {
    uVar2 = (uint)(longlong)dVar7;
  }
  puVar1 = (&PTR_DAT_26d131220)[uVar2 & 3];
  uVar2 = FUN_26cf17290(&DAT_26d13ee21,0,DAT_26d08f304);
  auVar13 = ZEXT464(uVar2);
  uVar2 = FUN_26cf17290(&DAT_26d13f032,0,DAT_26d08f304);
  auVar12 = ZEXT464(uVar2);
  uVar2 = FUN_26cf17290(&DAT_26d13f2a6,0,DAT_26d08f304);
  auVar11 = ZEXT464(uVar2);
  uVar2 = FUN_26cf17290(&DAT_26d13f4c1,0,DAT_26d08f304);
  auVar15 = vmaxss_avx(auVar12._0_16_,auVar13._0_16_);
  auVar15 = vmaxss_avx(auVar11._0_16_,auVar15);
  auVar15 = vmaxss_avx(ZEXT416(uVar2),auVar15);
  fVar10 = auVar15._0_4_ + fVar9 + fVar5;
  fVar6 = (float)FUN_26cf0c6a0();
  auVar12 = ZEXT464((uint)((float)param_1 + DAT_26d08f3a0));
  auVar11 = ZEXT464((uint)((float)((ulonglong)param_1 >> 0x20) + DAT_26d08f3a4));
  lVar3 = FUN_26cf281c0();
  auVar8 = ZEXT416((uint)(*(float *)(lVar3 + 8) + DAT_26d08f3b0));
  auVar15 = vmaxss_avx(auVar8,auVar12._0_16_);
  auVar8 = vmaxss_avx(ZEXT416((uint)(((*(float *)(lVar3 + 8) + *(float *)(lVar3 + 0x10)) - fVar10) -
                                    DAT_26d08f3b0)),auVar8);
  auVar15 = vminss_avx(auVar8,auVar15);
  auVar12 = ZEXT1664(auVar15);
  auVar8 = ZEXT416((uint)(*(float *)(lVar3 + 0xc) + DAT_26d08f3b0));
  auVar15 = vmaxss_avx(auVar8,auVar11._0_16_);
  auVar8 = vmaxss_avx(ZEXT416((uint)(((*(float *)(lVar3 + 0xc) + *(float *)(lVar3 + 0x14)) - fVar6)
                                    - DAT_26d08f3b0)),auVar8);
  auVar15 = vminss_avx(auVar8,auVar15);
  auVar11 = ZEXT1664(auVar15);
  auVar15 = vcmpss_avx(auVar14._0_16_,ZEXT816(0) << 0x20,0x15);
  auVar15 = vandps_avx(auVar15,auVar14._0_16_);
  auVar15 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar15);
  fVar10 = auVar15._0_4_ * fVar9;
  uVar4 = FUN_26cf3a1e0();
  auVar15 = auVar11._0_16_;
  if (0.0 < fVar10) {
    auVar8 = vfmadd132ss_fma(ZEXT416((uint)(fVar6 - fVar5)),auVar15,ZEXT416(DAT_26d08f2c0));
    auVar15 = vunpcklps_avx(auVar12._0_16_,auVar8);
    local_90[0] = vmovlps_avx(auVar15);
    auVar15 = vunpcklps_avx(ZEXT416((uint)(fVar10 + auVar12._0_4_)),
                            ZEXT416((uint)(fVar5 + auVar8._0_4_)));
    local_98 = vmovlps_avx(auVar15);
    FUN_26cea17a0(uVar4,local_90,&local_98,0x80ffffff,(ulonglong)uVar16 << 0x20);
    auVar15 = auVar11._0_16_;
  }
  auVar15 = vunpcklps_avx(ZEXT416((uint)(fVar9 + auVar12._0_4_ + fVar5)),auVar15);
  local_90[0] = vmovlps_avx(auVar15);
  FUN_26cea4c10(uVar4,local_90,0xffffffff,puVar1,0);
  return;
}


/* Address: 26cfd89b0; Name: FUN_26cfd89b0; Status: ok */

void FUN_26cfd89b0(undefined4 param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  float fVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined *puVar9;
  longlong local_f8;
  char *pcStack_f0;
  longlong **local_e8;
  undefined8 local_e0;
  longlong *local_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  longlong local_c0;
  char *pcStack_b8;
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
  
  iVar7 = 0;
LAB_26cfd89e0:
  do {
    switch(param_1) {
    case 0:
      while( true ) {
        if (iVar7 == 2) goto switchD_26cfd89f2_caseD_8;
        if (iVar7 == 0) {
          FUN_26cf216e0("Metal durability");
          FUN_26cf2bc30("Metal health");
          FUN_26cf4bb80("Metal health");
          FUN_26cf2c3a0();
          FUN_26cf50af0(&DAT_26d082f70);
          FUN_26cf4bb20();
          FUN_26cf2bc30("Metal-bar health");
          FUN_26cf4bb80("Metal-bar health");
          FUN_26cf2c3a0();
          FUN_26cf50af0(&DAT_26d082f74);
          FUN_26cf4bb20();
          goto LAB_26cfd8d60;
        }
        if (iVar7 == 1) break;
        iVar7 = iVar7 + 1;
      }
      puVar9 = &DAT_26d082f78;
      uVar8 = 0;
      FUN_26cf216e0("Planks");
      do {
        uVar5 = uVar8 & 0xffffffff;
        uVar8 = uVar8 + 1;
        FUN_26cf4bd40(uVar5);
        pcStack_b8 = "Plank health";
        local_d8 = &local_c0;
        local_68 = &uStack_58;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        local_e8 = &local_d8;
        local_e0 = 2;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_c0 = 0xc;
        local_d0 = 0;
        local_a8 = (undefined8 *)0x0;
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        local_c8 = uVar8;
        local_88 = &uStack_78;
        FUN_26d01cff0(&local_88,&local_68,&local_e8);
        if (local_c0 == -1) {
          puVar4 = (undefined8 *)FUN_26d073650(0x10);
          *puVar4 = PTR_DAT_26d090588 + 0x10;
          FUN_26d061a00(puVar4 + 1,"formatted text too large");
          puVar9 = PTR_PTR_26d090568;
          *puVar4 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
          FUN_26d073aa0(puVar4,puVar9,FUN_26d061c70);
        }
        if (0xffffffffffffffeb < local_c0 + 1U) {
          puVar4 = (undefined8 *)FUN_26d073650(0x10);
          *puVar4 = PTR_DAT_26d090588 + 0x10;
          FUN_26d061a00(puVar4 + 1,"formatted text too large");
          puVar9 = PTR_PTR_26d090568;
          *puVar4 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
          FUN_26d073aa0(puVar4,puVar9,FUN_26d061c70);
        }
        FUN_26d01f3f0(&local_88,local_c0 + 0x15);
        local_f8 = 0;
        pcStack_f0 = PTR_DAT_26d090310;
        FUN_26d01df80(&local_88,&local_f8);
        local_f8 = local_c0;
        pcStack_f0 = pcStack_b8;
        FUN_26d01df80(&local_88,&local_f8);
        local_f8 = 1;
        pcStack_f0 = PTR_DAT_26d090390;
        FUN_26d01df80(&local_88,&local_f8);
        FUN_26d01ea00(&local_88,local_c8);
        local_f8 = 0;
        pcStack_f0 = PTR_DAT_26d090310;
        FUN_26d01df80(&local_88,&local_f8);
        if (local_68 != &uStack_58) {
          free(local_68);
        }
        lVar2 = uStack_80;
        if (local_88 == &uStack_78) {
          uVar5 = uStack_80 + 1;
          uVar6 = (uint)uVar5;
          puVar4 = &uStack_98;
          local_a8 = &uStack_98;
          if (uVar6 < 0x10) {
            if (uVar6 < 8) {
              if (uVar6 < 4) {
                if (uVar6 < 2) {
                  uStack_98 = CONCAT71(uStack_98._1_7_,(undefined1)uStack_78);
                }
                else {
                  uStack_98 = CONCAT62(uStack_98._2_6_,(undefined2)uStack_78);
                  *(undefined2 *)((longlong)&uStack_a0 + (uVar5 & 0xffffffff) + 6) =
                       *(undefined2 *)((longlong)&uStack_80 + (uVar5 & 0xffffffff) + 6);
                }
              }
              else {
                uStack_98 = CONCAT44(uStack_98._4_4_,(undefined4)uStack_78);
                *(undefined4 *)((longlong)&uStack_a0 + (uVar5 & 0xffffffff) + 4) =
                     *(undefined4 *)((longlong)&uStack_80 + (uVar5 & 0xffffffff) + 4);
              }
            }
            else {
              uStack_98 = uStack_78;
              *(undefined8 *)((longlong)&uStack_a0 + (uVar5 & 0xffffffff)) =
                   *(undefined8 *)((longlong)&uStack_80 + (uVar5 & 0xffffffff));
            }
          }
          else {
            uVar5 = uVar5 & 0xffffffff;
            uStack_98 = uStack_78;
            uStack_90 = uStack_70;
            *(undefined8 *)((longlong)&local_a8 + uVar5) =
                 *(undefined8 *)((longlong)&local_88 + uVar5);
            *(undefined8 *)((longlong)&uStack_a0 + uVar5) =
                 *(undefined8 *)((longlong)&uStack_80 + uVar5);
          }
        }
        else {
          local_a8 = local_88;
          uStack_98 = uStack_78;
          puVar4 = local_88;
        }
        uStack_a0 = lVar2;
        FUN_26cf2bc30(puVar4);
        FUN_26cf4bb80(puVar4);
        FUN_26cf2c3a0();
        FUN_26cf50af0(puVar9);
        FUN_26cf4bb20();
        FUN_26cf4bb20();
        if (local_a8 != &uStack_98) {
          free(local_a8);
        }
        puVar9 = puVar9 + 4;
      } while (uVar8 != 4);
      break;
    case 1:
      while( true ) {
        if (iVar7 == 2) goto switchD_26cfd89f2_caseD_8;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + 1;
      }
      FUN_26cf216e0("Blood");
      FUN_26cf2bc30("Current blood");
      FUN_26cf4bb80("Current blood");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082f64,DAT_26d08f420);
      FUN_26cf4bb20();
      FUN_26cf4e270("Removing blood",&DAT_26d082f68);
      FUN_26cf2bc30("Blood at start");
      FUN_26cf4bb80("Blood at start");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082f6c,DAT_26d08f420);
      FUN_26cf4bb20();
      iVar7 = 0;
      break;
    case 2:
      if (iVar7 != 0) goto switchD_26cfd89f2_default;
      FUN_26cf216e0("Settings");
      FUN_26cf4e270(PTR_s_Activated_26d090290,&DAT_26d082f88);
      FUN_26cf2bc30("Charge rate");
      FUN_26cf4bb80("Charge rate");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082f8c,DAT_26d08f424);
      FUN_26cf4bb20();
      break;
    case 3:
      if (iVar7 == 0) {
        iVar7 = 1;
        FUN_26cf216e0("Settings");
        FUN_26cf4e270(&DAT_26d121455,&DAT_26d082f90);
      }
      goto switchD_26cfd89f2_default;
    case 4:
      if (iVar7 != 0) {
        if (iVar7 == 1) goto LAB_26cfd90a9;
        goto switchD_26cfd89f2_default;
      }
      FUN_26cf216e0("Access and locks");
      FUN_26cf4e270(&DAT_26d121455,&DAT_26d082f90);
      FUN_26cf4e270("Locked",&DAT_26d082f91);
      FUN_26cf4e270("Locked by key",&DAT_26d082f92);
      break;
    case 5:
      if (iVar7 == 1) {
        FUN_26cf216e0("Fuel and condition");
        FUN_26cf2bc30(&DAT_26d12143c);
        FUN_26cf4bb80(&DAT_26d12143c);
        FUN_26cf2c3a0();
        FUN_26cf09360(&DAT_26d082f98,DAT_26d08f420);
        FUN_26cf4bb20();
        FUN_26cf2bc30("Condition");
        FUN_26cf4bb80("Condition");
        FUN_26cf2c3a0();
        FUN_26cf50af0(&DAT_26d082f9c);
        FUN_26cf4bb20();
      }
      else {
        if (iVar7 != 0) goto switchD_26cfd89f2_default;
        FUN_26cf216e0("Settings");
        FUN_26cf4e270(PTR_s_Activated_26d090290,&DAT_26d082f88);
        FUN_26cf4e270("Connected",&DAT_26d082fa0);
      }
      break;
    case 6:
      if (iVar7 == 0) {
        FUN_26cf216e0("Settings");
        FUN_26cf4e270(&DAT_26d121455,&DAT_26d082f90);
        FUN_26cf4e270("Egg hatch open",&DAT_26d082fa1);
      }
      else {
        if (iVar7 != 1) goto switchD_26cfd89f2_default;
        FUN_26cf216e0("Cleanliness");
        FUN_26cf2bc30("Hutch dirt");
        FUN_26cf4bb80("Hutch dirt");
        FUN_26cf2c3a0();
        FUN_26cf09360(&DAT_26d082fa4,DAT_26d08f420);
        FUN_26cf4bb20();
        FUN_26cf2bc30("Nest-box dirt");
        FUN_26cf4bb80("Nest-box dirt");
        FUN_26cf2c3a0();
        FUN_26cf09360(&DAT_26d082fa8,DAT_26d08f420);
        FUN_26cf4bb20();
      }
      break;
    case 7:
      if (iVar7 == 0) {
        iVar7 = 1;
        FUN_26cf216e0("Settings");
        FUN_26cf4e270(PTR_s_Activated_26d090290,&DAT_26d082f88);
      }
      goto switchD_26cfd89f2_default;
    case 8:
switchD_26cfd89f2_caseD_8:
      FUN_26cf216e0("Water");
      FUN_26cf2bc30("Reserve water");
      FUN_26cf4bb80("Reserve water");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082f60,DAT_26d08f284);
      FUN_26cf4bb20();
      return;
    case 9:
      if (iVar7 == 0) {
        FUN_26cf216e0("Settings");
        FUN_26cf4e270(PTR_s_Activated_26d090290,&DAT_26d082f88);
        FUN_26cf23be0(0xff00d7ff);
        FUN_26cf2bc30("(needs electricity)");
        FUN_26cf21300();
      }
      else {
        if (iVar7 != 1) goto switchD_26cfd89f2_default;
        FUN_26cf216e0("Temperature and timer");
        FUN_26cf2bc30("Timer (seconds)");
        FUN_26cf4bb80("Timer (seconds)");
        FUN_26cf2c3a0();
        FUN_26cf50af0(&DAT_26d082fac);
        FUN_26cf4bb20();
        FUN_26cf2bc30("Maximum temperature");
        FUN_26cf4bb80("Maximum temperature");
        FUN_26cf2c3a0();
        FUN_26cf09360(&DAT_26d082fb0,DAT_26d08f2b0);
        fVar3 = 0.0;
        if (0.0 <= DAT_26d082fb0) {
          auVar1 = vminss_avx(ZEXT416(DAT_26d08f428),ZEXT416((uint)DAT_26d082fb0));
          fVar3 = auVar1._0_4_;
        }
        DAT_26d082fb0 = fVar3;
        FUN_26cf4bb20();
      }
      break;
    case 10:
      while( true ) {
        if (iVar7 == 2) goto switchD_26cfd89f2_caseD_8;
        if (iVar7 == 0) {
          FUN_26cf216e0("Access and locks");
          FUN_26cf4e270(&DAT_26d121455,&DAT_26d082f90);
          FUN_26cf4e270("Locked",&DAT_26d082f91);
          FUN_26cf4e270("Locked by key",&DAT_26d082f92);
          FUN_26cf4e270("Locked by padlock",&DAT_26d082fb4);
          FUN_26cf2bc30("Key ID");
          FUN_26cf4bb80("Key ID");
          FUN_26cf2c3a0();
          FUN_26cf50af0(&DAT_26d082fb8);
          FUN_26cf4bb20();
          iVar7 = 0;
          goto LAB_26cfd8d60;
        }
        if (iVar7 == 1) break;
        iVar7 = iVar7 + 1;
      }
LAB_26cfd90a9:
      iVar7 = 1;
      FUN_26cf216e0("Condition");
      FUN_26cf2bc30("Health");
      FUN_26cf4bb80("Health");
      FUN_26cf2c3a0();
      FUN_26cf50af0(&DAT_26d082f94);
      FUN_26cf4bb20();
      break;
    case 0xb:
      if (iVar7 == 0) {
        FUN_26cf216e0("Access and locks");
        FUN_26cf4e270(&DAT_26d121455,&DAT_26d082f90);
        FUN_26cf4e270("Locked",&DAT_26d082f91);
        FUN_26cf4e270("Permanently locked",&DAT_26d082fbd);
      }
      else {
        if (iVar7 != 1) goto switchD_26cfd89f2_default;
        FUN_26cf216e0("Condition");
        FUN_26cf4e270("Destroyed",&DAT_26d082fbc);
        FUN_26cf4e270("Glass removed",&DAT_26d082fbe);
        FUN_26cf2bc30("Health");
        FUN_26cf4bb80("Health");
        FUN_26cf2c3a0();
        FUN_26cf50af0(&DAT_26d082f94);
        FUN_26cf4bb20();
      }
      break;
    case 0xc:
      if (iVar7 != 0) goto switchD_26cfd89f2_default;
      FUN_26cf216e0("Item offsets");
      FUN_26cf2bc30("X offset");
      FUN_26cf4bb80("X offset");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082fc0,DAT_26d08f42c);
      FUN_26cf4bb20();
      FUN_26cf2bc30("Y offset");
      FUN_26cf4bb80("Y offset");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082fc4,DAT_26d08f42c);
      FUN_26cf4bb20();
      FUN_26cf2bc30("Z offset");
      FUN_26cf4bb80("Z offset");
      FUN_26cf2c3a0();
      FUN_26cf09360(&DAT_26d082fc8,DAT_26d08f42c);
      FUN_26cf4bb20();
      break;
    default:
      goto switchD_26cfd89f2_default;
    }
LAB_26cfd8d60:
    iVar7 = iVar7 + 1;
  } while( true );
switchD_26cfd89f2_default:
  iVar7 = iVar7 + 1;
  if (iVar7 == 3) {
    return;
  }
  goto LAB_26cfd89e0;
}


/* Address: 26cfd9640; Name: FUN_26cfd9640; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfd9640(longlong param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  char cVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined *puVar8;
  longlong lVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  char cVar14;
  undefined8 *puVar15;
  char *pcVar16;
  longlong lVar17;
  longlong lVar18;
  char local_122;
  char local_121;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  longlong lStack_d0;
  ulonglong uStack_c8;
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
  longlong lStack_60;
  undefined1 local_58 [16];
  
  cVar5 = DAT_26d1668c9;
  if (DAT_26d083248 != 0) {
    FUN_26cf170c0();
    FUN_26cf2bc20(PTR_DAT_26d083240,PTR_DAT_26d083240 + DAT_26d083248);
    goto LAB_26cfd98f7;
  }
  if (DAT_26d1668c0 == '\0') {
    if (DAT_26d1668c1 == '\0') {
      return;
    }
LAB_26cfd9683:
    if (0x13 < (ulonglong)DAT_26d1668c8) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    cVar14 = *(char *)(param_1 + 0x218);
    lVar9 = (ulonglong)DAT_26d1668c8 * 0x60;
    puVar10 = &DAT_26d11ba00 + lVar9;
    lVar17 = *(longlong *)(&DAT_26d11ba48 + lVar9);
    puVar15 = (undefined8 *)(&DAT_26d11ba08 + lVar9);
    puVar8 = (undefined *)0x0;
  }
  else {
    if ((DAT_26d1668c2 != '\0') || (0x3f < (ulonglong)(longlong)DAT_26d1668c4)) goto LAB_26cfd9683;
    puVar8 = PTR_DAT_26d090428 + (longlong)DAT_26d1668c4 * 0x60;
    if (DAT_26d1668c8 < 0x14) {
      cVar14 = *(char *)(param_1 + 0x218);
      puVar10 = &DAT_26d11ba00 + (ulonglong)DAT_26d1668c8 * 0x60;
    }
    else {
      puVar10 = (undefined *)0x0;
      cVar14 = *(char *)(param_1 + 0x218);
    }
    lVar17 = *(longlong *)(puVar8 + 0x48);
    puVar15 = (undefined8 *)(puVar8 + 8);
  }
  uStack_c8 = CONCAT71(uRam000000026d166921,DAT_26d166920);
  lStack_d0 = lRam000000026d166918;
  uStack_d8 = uRam000000026d166910;
  uStack_e0 = _DAT_26d166908;
  uStack_e8 = _DAT_26d166900;
  uStack_f0 = uRam000000026d1668f8;
  local_f8 = _DAT_26d1668f0;
  uStack_100 = _DAT_26d1668e8;
  uStack_108 = _DAT_26d1668e0;
  uStack_110 = _DAT_26d1668d8;
  local_118 = _DAT_26d1668d0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_122 = '\0';
  uStack_a8 = _DAT_26d1668d0;
  uStack_a0 = _DAT_26d1668d8;
  local_98 = _DAT_26d1668e0;
  uStack_90 = _DAT_26d1668e8;
  uStack_88 = _DAT_26d1668f0;
  uStack_80 = uRam000000026d1668f8;
  local_78 = _DAT_26d166900;
  uStack_70 = _DAT_26d166908;
  uStack_68 = uRam000000026d166910;
  lStack_60 = lRam000000026d166918;
  local_58._8_8_ = 0;
  local_58._0_8_ = uStack_c8;
  if (((cVar14 == '\0') && (local_122 = DAT_26d166920, DAT_26d166920 == '\0')) &&
     ((puVar8 == (undefined *)0x0 || (local_122 = puVar8[0x58], local_122 == '\0')))) {
    local_122 = puVar10[0x58];
  }
  if ((((DAT_26d1668c0 == '\0') || (DAT_26d1668c2 != '\0')) ||
      (0x3f < (ulonglong)(longlong)DAT_26d1668c4)) ||
     ((uVar1 = *(ushort *)(PTR_DAT_26d090270 + (longlong)DAT_26d1668c4 * 4),
      (char)*(ushort *)((longlong)(PTR_DAT_26d090270 + (longlong)DAT_26d1668c4 * 4) + 2) != '\x01'
      || (0x3b < uVar1)))) {
    local_120 = (undefined8 *)0x0;
    local_121 = '\0';
    lVar9 = 0;
  }
  else {
    FUN_26ceed580();
    local_120 = (undefined8 *)(&DAT_26d07f1b0)[(ulonglong)uVar1 * 0x15];
    lVar9 = (&DAT_26d07f1b8)[(ulonglong)uVar1 * 0x15] - (longlong)local_120 >> 5;
    local_121 = DAT_26d15c598;
  }
  uVar4 = (ulonglong)local_118 >> 0x10;
  lVar18 = lVar17 * 0x10;
  pcVar16 = (char *)&local_118;
  local_118 = CONCAT62((uint6)uVar4 & 0xffffffffff00,0x102);
  lVar13 = lStack_60 * 0x10;
  do {
    cVar14 = *pcVar16;
    if (lVar13 != 0) goto LAB_26cfd97cd;
    if (lVar18 != 0) {
      do {
        puVar6 = puVar15;
        do {
          do {
            if ((cVar14 == *(char *)(puVar6 + 1)) &&
               ((*(char *)((longlong)puVar6 + 9) == '\0' || (cVar5 != '\0')))) goto LAB_26cfd9804;
            puVar6 = puVar6 + 2;
          } while (puVar15 + lVar17 * 2 != puVar6);
          pcVar16 = pcVar16 + 1;
          if (pcVar16 == (char *)((longlong)&local_118 + 3)) goto LAB_26cfd9b12;
          cVar14 = *pcVar16;
          puVar6 = puVar15;
        } while (lVar13 == 0);
LAB_26cfd97cd:
        puVar6 = &uStack_a0;
        while( true ) {
          do {
            if ((((char *)*puVar6 != (char *)0x0) && (*(char *)*puVar6 != '\0')) &&
               (cVar14 == *(char *)(puVar6 + 1))) goto LAB_26cfd9804;
            puVar6 = puVar6 + 2;
          } while (&uStack_a0 + lStack_60 * 2 != puVar6);
          if (lVar18 != 0) break;
          pcVar16 = pcVar16 + 1;
          if (pcVar16 == (char *)((longlong)&local_118 + 3)) goto LAB_26cfd9b12;
          cVar14 = *pcVar16;
          puVar6 = &uStack_a0;
        }
      } while( true );
    }
    pcVar16 = pcVar16 + 1;
  } while (pcVar16 != (char *)((longlong)&local_118 + 3));
LAB_26cfd9b12:
  if ((lVar9 == 0) && (local_122 == '\0')) {
    return;
  }
LAB_26cfd9804:
  puVar6 = &uStack_a0 + lStack_60 * 2;
  pcVar16 = "\x02\x01";
  FUN_26cf170c0();
  do {
    cVar14 = *pcVar16;
    puVar12 = puVar15;
    puVar11 = &uStack_a0;
    if (cVar14 != '\0') goto LAB_26cfd9a50;
    if (lVar13 == 0) {
      while (cVar14 = '\0', lVar18 == 0) {
        do {
          pcVar16 = pcVar16 + 1;
          if (pcVar16 == "") goto LAB_26cfd98f7;
          cVar14 = *pcVar16;
        } while (cVar14 == '\0');
LAB_26cfd9a50:
        do {
          if (cVar14 != '\x02') {
            FUN_26cf23a90(&DAT_26d09b550);
            if (lVar13 != 0) goto LAB_26cfd9859;
            if (lVar18 != 0) goto LAB_26cfd9899;
            if (cVar14 != '\x01') goto LAB_26cfd9a97;
            goto LAB_26cfd9a80;
          }
          FUN_26cf23a90(&DAT_26d09b540);
          if (lVar13 != 0) goto LAB_26cfd9859;
          if (lVar18 != 0) goto LAB_26cfd9899;
          FUN_26cf21300();
          pcVar16 = pcVar16 + 1;
          if (pcVar16 == "") goto LAB_26cfd98f7;
          cVar14 = *pcVar16;
        } while (cVar14 != '\0');
      }
LAB_26cfd9899:
      do {
        if ((*(char *)(puVar12 + 1) == cVar14) &&
           ((((*(char *)((longlong)puVar12 + 9) == '\0' || (cVar5 != '\0')) &&
             ((char *)*puVar12 != (char *)0x0)) && (*(char *)*puVar12 != '\0')))) {
          FUN_26cf2bc30();
          puVar12 = puVar12 + 2;
          if (puVar15 + lVar17 * 2 == puVar12) break;
          goto LAB_26cfd9899;
        }
        puVar12 = puVar12 + 2;
      } while (puVar15 + lVar17 * 2 != puVar12);
    }
    else {
LAB_26cfd9859:
      do {
        if (((*(char *)(puVar11 + 1) == cVar14) && ((char *)*puVar11 != (char *)0x0)) &&
           (*(char *)*puVar11 != '\0')) {
          FUN_26cf2bc30();
          puVar11 = puVar11 + 2;
          if (puVar6 == puVar11) break;
          goto LAB_26cfd9859;
        }
        puVar11 = puVar11 + 2;
      } while (puVar6 != puVar11);
      if (lVar18 != 0) goto LAB_26cfd9899;
    }
    if (cVar14 == '\x01') {
LAB_26cfd9a80:
      if (lVar9 != 0) {
        pcVar7 = "Conflicting hotkeys (last known)";
        if (local_121 != '\0') {
          pcVar7 = "Conflicting hotkeys";
        }
        FUN_26cf2bc30(pcVar7);
        puVar12 = local_120;
        do {
          uVar2 = *puVar12;
          puVar12 = puVar12 + 4;
          FUN_26cf05680(&DAT_26d13e318,uVar2);
        } while (local_120 + lVar9 * 4 != puVar12);
      }
      if (local_122 != '\0') {
        FUN_26cf2bc30("Warning: logged on server");
      }
LAB_26cfd9a97:
      FUN_26cf21300();
    }
    else if (cVar14 != '\0') goto LAB_26cfd9a97;
    pcVar16 = pcVar16 + 1;
  } while (pcVar16 != "");
LAB_26cfd98f7:
  thunk_FUN_26cf459b0();
  return;
}


/* Address: 26cfd9d20; Name: FUN_26cfd9d20; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_26cfd9d20(byte *param_1,byte param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  float fVar4;
  longlong lVar5;
  byte bVar6;
  float local_20 [2];
  
  bVar6 = *param_1;
  if (bVar6 == 0) {
    return 0;
  }
  uVar1 = 0;
  if (param_1[1] != 0) {
    bVar6 = 0;
    uVar1 = 0;
    if (param_1[5] != 0) {
      fVar4 = (float)FUN_26cf3a190();
      lVar5 = FUN_26cf50ae0();
      fVar4 = (fVar4 - *(float *)(lVar5 + 0x5c)) * DAT_26d08f100;
      local_20[1] = 0.0;
      local_20[0] = fVar4;
      bVar6 = FUN_26cf4bb70("Cancel",local_20);
      FUN_26cf54960(ram0x00026d08ef00);
      FUN_26cf1f150(param_2 ^ 1);
      local_20[1] = 0.0;
      local_20[0] = fVar4;
      uVar1 = FUN_26cf4bb70("Apply",local_20);
      FUN_26cf0bee0();
    }
    if ((((param_1[3] == 0) || (param_1[6] != 0)) || (param_1[4] != 0)) ||
       ((cVar2 = FUN_26cf11ec0(), cVar2 != '\0' || (cVar2 = FUN_26cf23650(0), cVar2 == '\0')))) {
      bVar6 = bVar6 ^ 1;
    }
    else {
      bVar3 = FUN_26cf284c0(0x83);
      bVar6 = (bVar6 ^ 1) & bVar3;
    }
  }
  FUN_26cf459b0();
  FUN_26cf122a0(1);
  bVar3 = param_1[2];
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  if ((bVar3 != 0) && (bVar6 != 0)) {
    return uVar1;
  }
  return 2;
}


/* Address: 26cfd9e70; Name: FUN_26cfd9e70; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cfd9e70(undefined1 *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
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
  undefined8 local_28;
  ulonglong local_20;
  
  lVar7 = FUN_26cf281c0();
  if ((((lVar7 == 0) || (fVar10 = *(float *)(lVar7 + 0x28), fVar10 <= DAT_26d08ef08)) ||
      (*(float *)(lVar7 + 0x2c) <= DAT_26d08ef08)) || (*param_2 == 0)) {
    uVar6 = 0;
  }
  else {
    lVar3 = param_2[3];
    param_1[2] = 1;
    param_1[3] = (char)lVar3;
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)((longlong)param_2 + 0x19);
    uVar4 = FUN_26cf11ec0();
    uVar2 = DAT_26d08f070;
    fVar14 = DAT_26d08ef08;
    param_1[4] = uVar4;
    auVar13 = vmaxss_avx(ZEXT416((uint)(fVar10 - fVar14)),ZEXT416(DAT_26d08f070));
    auVar15 = vmaxss_avx(ZEXT416(uVar2),ZEXT416(*(uint *)((longlong)param_2 + 0x14)));
    auVar13 = vminss_avx(auVar13,auVar15);
    uVar2 = DAT_26d08ef04;
    if ((char)param_2[4] != '\0') {
      uVar2 = *(uint *)((longlong)param_2 + 0x1c);
    }
    auVar15 = vunpcklps_avx(auVar13,ZEXT416(uVar2));
    local_20 = (ulonglong)auVar13._0_4_;
    local_28 = vmovlps_avx(auVar15);
    FUN_26cf42ca0(&local_20,&local_28);
    local_20 = (ulonglong)auVar13._0_4_;
    FUN_26cf2e800(&local_20,8);
    if ((char)param_2[2] == '\0') {
      cVar1 = *(char *)((longlong)param_2 + 0x1a);
      local_28 = 0x3f0000003f000000;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = *(ulonglong *)(lVar7 + 0x28);
      auVar17._8_8_ = 0;
      auVar17._0_8_ = *(ulonglong *)(lVar7 + 0x20);
      auVar13 = vfmadd132ps_fma(ZEXT816(0x3f0000003f000000),auVar17,auVar15);
      local_20 = vmovlps_avx(auVar13);
      FUN_26cf2c3e0(&local_20,(-(cVar1 == '\0') & 7U) + 1,&local_28);
    }
    else {
      auVar13._0_4_ = (float)param_2[1] + _DAT_26d08ef10;
      auVar13._4_4_ = (float)((ulonglong)param_2[1] >> 0x20) + DAT_26d08ef14;
      auVar13._8_4_ = _UNK_26d08ef18 + 0.0;
      auVar13._12_4_ = _UNK_26d08ef1c + 0.0;
      local_28 = 0;
      local_20 = vmovlps_avx(auVar13);
      FUN_26cf2c3e0(&local_20,8,&local_28);
      cVar1 = *(char *)((longlong)param_2 + 0x1a);
    }
    if (cVar1 != '\0') {
      FUN_26cf32290();
    }
    FUN_26cf38820(DAT_26d08f070);
    FUN_26cf1d440(3,DAT_26d08ef20);
    uVar6 = FUN_26cf45ea0(*param_2,param_1 + 2,0x160);
    *param_1 = 1;
    param_1[1] = (char)uVar6;
    bVar5 = FUN_26cf2d6d0();
    param_1[6] = param_1[6] | bVar5;
    if ((char)uVar6 != '\0') {
      uVar8 = FUN_26cf1ce20();
      uVar9 = FUN_26cf20700();
      fVar10 = (float)*(undefined8 *)(lVar7 + 0x20);
      fVar14 = (float)((ulonglong)*(undefined8 *)(lVar7 + 0x20) >> 0x20);
      auVar16._0_8_ = CONCAT44(fVar14 + _UNK_26d08ef24,fVar10 + DAT_26d08ef20);
      auVar16._8_4_ = _UNK_26d08ef28 + 0.0;
      auVar16._12_4_ = _UNK_26d08ef2c + 0.0;
      auVar11._0_4_ = fVar10 + (float)*(undefined8 *)(lVar7 + 0x28);
      auVar11._4_4_ = fVar14 + (float)((ulonglong)*(undefined8 *)(lVar7 + 0x28) >> 0x20);
      auVar11._8_8_ = 0;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar9;
      auVar13 = vsubps_avx(auVar11,auVar19);
      auVar12._0_8_ = CONCAT44(auVar13._4_4_ + _UNK_26d08ef34,auVar13._0_4_ + _DAT_26d08ef30);
      auVar12._8_4_ = _UNK_26d08ef38 + 0.0;
      auVar12._12_4_ = _UNK_26d08ef3c + 0.0;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = auVar12._0_8_;
      auVar23._8_8_ = 0;
      auVar23._0_8_ = auVar16._0_8_;
      auVar13 = vcmpps_avx(auVar23,auVar20,1);
      auVar13 = vblendvps_avx(auVar16,auVar12,auVar13);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar8;
      auVar15 = vcmpps_avx(auVar21,auVar23,1);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = uVar8;
      auVar15 = vblendvps_avx(auVar18,auVar16,auVar15);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = auVar13._0_8_;
      auVar24._8_8_ = 0;
      auVar24._0_8_ = auVar15._0_8_;
      auVar17 = vcmpps_avx(auVar22,auVar24,1);
      auVar13 = vblendvps_avx(auVar15,auVar13,auVar17);
      auVar15 = vmovshdup_avx(auVar18);
      auVar17 = vmovshdup_avx(auVar13);
      local_20 = vmovlps_avx(auVar13);
      if ((auVar15._0_4_ != auVar17._0_4_) || ((float)uVar8 != auVar13._0_4_)) {
        FUN_26cf1d840(&local_20,1);
      }
    }
  }
  return uVar6;
}


/* Address: 26cfda150; Name: FUN_26cfda150; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfda150(longlong param_1,int param_2,undefined1 param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  size_t sVar11;
  byte *pbVar12;
  undefined *puVar13;
  byte *pbVar14;
  char *pcVar15;
  char *_Str;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  longlong lStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined1 uStack_c8;
  undefined8 uStack_c7;
  undefined8 uStack_bf;
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 local_58;
  undefined7 uStack_57;
  
  bVar5 = FUN_26cfad8c0();
  local_118 = _DAT_26d08f480;
  uStack_110 = _UNK_26d08f488;
  FUN_26cf1f150(param_3);
  cVar6 = FUN_26cf04a80("##mechanism",0,0x100000);
  FUN_26cfc8f60(&local_108,param_1,param_2);
  local_a8 = local_108;
  lStack_a0 = lStack_100;
  uStack_98 = uStack_f8;
  uStack_90 = uStack_f0;
  local_88 = local_e8;
  uStack_80 = uStack_e0;
  uStack_78 = uStack_d8;
  uStack_77 = uStack_d7;
  uStack_70 = uStack_d0;
  uStack_6f = uStack_cf;
  uStack_68 = uStack_c8;
  uStack_67 = (undefined7)uStack_c7;
  local_60 = (undefined1)((ulonglong)uStack_c7 >> 0x38);
  uStack_5f = (undefined7)uStack_bf;
  local_58 = (undefined1)((ulonglong)uStack_bf >> 0x38);
  if (((DAT_26d083248 == 0) && (DAT_26d1668c2 == '\0')) &&
     (cVar7 = FUN_26cf20800(0x400), cVar7 != '\0')) {
    DAT_26d1668c0 = 1;
    DAT_26d1668c8 = 0;
    if ((ulonglong)(longlong)param_2 < 0x40) {
      DAT_26d1668c8 = PTR_DAT_26d090420[(longlong)param_2 * 0x48 + 8];
    }
    _DAT_26d1668d0 = local_a8;
    _DAT_26d1668d8 = lStack_a0;
    _DAT_26d1668e0 = uStack_98;
    _DAT_26d1668e8 = uStack_90;
    _DAT_26d1668f0 = local_88;
    uRam000000026d1668f8 = uStack_80;
    DAT_26d166900 = uStack_78;
    uRam000000026d166911 = CONCAT17(local_60,uStack_67);
    uRam000000026d166919 = CONCAT17(local_58,uStack_5f);
    _DAT_26d166901 = uStack_77;
    DAT_26d166908 = uStack_70;
    uRam000000026d166909 = uStack_6f;
    uRam000000026d166910 = uStack_68;
    DAT_26d1668c4 = param_2;
    DAT_26d1668c9 = param_3;
  }
  puVar4 = PTR_DAT_26d090420;
  puVar3 = PTR_DAT_26d090380;
  if (cVar6 != '\0') {
    uVar9 = (ulonglong)param_2;
    if (uVar9 < 0x40) {
      if (*(longlong *)(PTR_DAT_26d090420 + uVar9 * 0x48 + 0x40) * 0x20 != 0) {
        pbVar17 = *(byte **)(PTR_DAT_26d090420 + uVar9 * 0x48 + 0x38);
        pbVar16 = pbVar17 + *(longlong *)(PTR_DAT_26d090420 + uVar9 * 0x48 + 0x40) * 0x20;
LAB_26cfda261:
        do {
          bVar1 = *pbVar17;
          uVar10 = (ulonglong)bVar1;
          if (1 < bVar1) goto LAB_26cfda690;
          if (puVar3[uVar10 * 0x60 + 0x58] == '\0') {
            bVar18 = bVar1 == bVar5;
LAB_26cfda296:
            puVar13 = (&PTR_s_Timed_26d11e3a8)[uVar10 * 3];
            if (puVar13 == (undefined *)0x0) {
              puVar13 = &DAT_26d136b5c;
            }
          }
          else {
            FUN_26cf23a90(&local_118);
            bVar1 = *pbVar17;
            uVar10 = (ulonglong)bVar1;
            puVar13 = &DAT_26d136b5c;
            bVar18 = bVar5 == bVar1;
            if (bVar1 < 2) goto LAB_26cfda296;
          }
          local_a8 = 0;
          cVar6 = FUN_26cf0a7c0(puVar13,bVar18,&local_a8);
          bVar1 = *pbVar17;
          uVar10 = (ulonglong)bVar1;
          if ((cVar6 != '\0') && (*(longlong *)(puVar4 + uVar9 * 0x48 + 0x40) * 0x20 != 0)) {
            pbVar12 = *(byte **)(puVar4 + uVar9 * 0x48 + 0x38);
            pbVar14 = pbVar12 + *(longlong *)(puVar4 + uVar9 * 0x48 + 0x40) * 0x20;
            do {
              if (*pbVar12 == bVar1) {
                if (pbVar14 == pbVar12) break;
                if (param_2 == 0x24) {
                  if (*(byte *)(param_1 + 0xc48) == bVar1) break;
                  *(byte *)(param_1 + 0xc48) = bVar1;
                }
                else {
                  if ((param_2 != 0x37) || (*(byte *)(param_1 + 0xc49) == bVar1)) break;
                  *(byte *)(param_1 + 0xc49) = bVar1;
                }
                *(undefined1 *)(param_1 + 0x1a0) = 0;
                if (*(longlong *)(param_1 + 0x170) != *(longlong *)(param_1 + 0x178)) {
                  *(longlong *)(param_1 + 0x178) = *(longlong *)(param_1 + 0x170);
                }
                *(undefined8 *)(param_1 + 0x198) = 0;
                iVar8 = FUN_26d07a3f0(&DAT_26d165420);
                if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_26d07e690(iVar8);
                }
                DAT_26d1658e8 = DAT_26d1658e8 + 1;
                DAT_26d1657e8 = 0;
                DAT_26d1658f1 = 0;
                FUN_26d07a560(&DAT_26d165420);
                FUN_26cf34ab0();
                uVar10 = (ulonglong)*pbVar17;
                break;
              }
              pbVar12 = pbVar12 + 0x20;
            } while (pbVar14 != pbVar12);
          }
          if (1 < (byte)uVar10) goto LAB_26cfda690;
          if (puVar3[uVar10 * 0x60 + 0x58] != '\0') {
            FUN_26cf21300();
          }
          cVar6 = FUN_26cf20800(0x400);
          if (cVar6 == '\0') {
            if (bVar5 == *pbVar17) goto LAB_26cfda41a;
LAB_26cfda254:
            pbVar17 = pbVar17 + 0x20;
            if (pbVar16 == pbVar17) break;
            goto LAB_26cfda261;
          }
          DAT_26d1668c8 = puVar4[uVar9 * 0x48 + 8];
          DAT_26d1668c0 = 1;
          DAT_26d1668c2 = '\x01';
          if (*(code **)(pbVar17 + 0x18) == (code *)0x0) {
            local_88 = 0;
            uStack_80 = 0;
            uStack_78 = 0;
            uStack_77 = 0;
            local_a8 = 0;
            lStack_a0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_70 = 0;
            uStack_6f = 0;
            uStack_68 = 0;
            uStack_67 = 0;
            local_60 = 0;
            uStack_5f = 0;
            local_58 = 0;
            uStack_57 = 0;
            DAT_26d1668c4 = param_2;
          }
          else {
            DAT_26d1668c4 = param_2;
            (**(code **)(pbVar17 + 0x18))(&local_a8);
          }
          if ((*(longlong *)(pbVar17 + 8) != 0) &&
             ((pbVar17[0x11] == 0 || ((char)local_a8 != '\0')))) {
            uVar10 = CONCAT71(uStack_5f,local_60);
            bVar1 = pbVar17[0x10];
            if (3 < uVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07c600();
            }
            (&lStack_a0)[uVar10 * 2] = *(longlong *)(pbVar17 + 8);
            *(byte *)(&uStack_98 + uVar10 * 2) = bVar1;
            local_60 = (undefined1)(uVar10 + 1);
            uStack_5f = (undefined7)(uVar10 + 1 >> 8);
          }
          bVar1 = *pbVar17;
          if (1 < bVar1) goto LAB_26cfda690;
          _DAT_26d1668f0 = local_88;
          uRam000000026d1668f8 = uStack_80;
          local_58 = puVar3[(ulonglong)bVar1 * 0x60 + 0x58];
          DAT_26d166900 = uStack_78;
          _DAT_26d1668d0 = local_a8;
          uRam000000026d166911 = CONCAT17(local_60,uStack_67);
          uRam000000026d166919 = CONCAT17(local_58,uStack_5f);
          DAT_26d1668c9 = (char)local_a8 != '\0';
          _DAT_26d1668d8 = lStack_a0;
          _DAT_26d1668e0 = uStack_98;
          _DAT_26d166901 = uStack_77;
          DAT_26d166908 = uStack_70;
          uRam000000026d166909 = uStack_6f;
          uRam000000026d166910 = uStack_68;
          _DAT_26d1668e8 = uStack_90;
          if (bVar5 != bVar1) goto LAB_26cfda254;
LAB_26cfda41a:
          FUN_26cf33d40();
          pbVar17 = pbVar17 + 0x20;
        } while (pbVar16 != pbVar17);
      }
    }
    FUN_26cf4ec80();
  }
  cVar6 = FUN_26cf2cd40();
  puVar3 = PTR_DAT_26d090380;
  if (cVar6 != '\0') {
    if (1 < bVar5) {
LAB_26cfda690:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (PTR_DAT_26d090380[(ulonglong)(-(uint)bVar5 & 0x60) + 0x58] != '\0') {
      FUN_26cf23a90(&local_118);
    }
    _Str = (&PTR_s_Timed_26d11e3a8)[(ulonglong)bVar5 * 3];
    if (_Str == (char *)0x0) {
      pcVar15 = "";
      _Str = "";
    }
    else {
      sVar11 = strlen(_Str);
      pcVar15 = _Str + sVar11;
    }
    FUN_26cf2bc20(_Str,pcVar15);
    if (puVar3[(ulonglong)(-(uint)bVar5 & 0x60) + 0x58] != '\0') {
      FUN_26cf21300();
    }
    FUN_26cf27f10();
  }
  FUN_26cf0bee0();
  return;
}


/* Address: 26cfda6e0; Name: FUN_26cfda6e0; Status: ok */

void FUN_26cfda6e0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 *_Src;
  undefined1 *_Src_00;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  size_t sVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [24];
  undefined8 uVar10;
  undefined1 auVar11 [32];
  undefined8 *_Src_01;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  ulonglong uVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  longlong lVar23;
  undefined8 *_Src_02;
  undefined8 *puVar24;
  undefined8 *_Src_03;
  longlong lVar25;
  undefined8 *_Src_04;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  longlong local_190;
  undefined8 *local_178;
  undefined1 *local_168;
  undefined1 *local_158;
  undefined8 *local_148;
  undefined8 *local_130;
  undefined1 *local_128;
  longlong *local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [12];
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined8 local_58;
  
  lVar23 = *param_1;
  lVar12 = param_1[1];
  if (lVar12 * 0x88 != 0) {
    lVar25 = lVar23;
    do {
      local_e8 = *(undefined8 *)(lVar25 + 0x28);
      local_e0 = *(undefined8 *)(lVar25 + 0x20);
      FUN_26d03e900(&local_e8,lVar25);
      local_e8 = *(undefined8 *)(lVar25 + 0x48);
      local_e0 = *(undefined8 *)(lVar25 + 0x40);
      lVar1 = lVar25 + 0x60;
      lVar25 = lVar25 + 0x88;
      FUN_26d03e900(&local_e8,lVar1);
    } while (lVar25 != lVar12 * 0x88 + lVar23);
  }
  if (lVar12 != 0) {
    uVar13 = lVar12 - (ulonglong)*(byte *)(lVar23 + 0x81);
    if (1 < uVar13) {
      uVar20 = 0;
      puVar2 = (undefined8 *)(lVar23 + (ulonglong)(-(uint)*(byte *)(lVar23 + 0x81) & 0x88));
      FUN_26cf7b480(param_2,uVar13);
      puVar18 = puVar2;
      do {
        local_e8 = puVar18[1];
        local_e0 = *puVar18;
        lVar23 = param_2[1];
        lVar12 = *param_2;
        FUN_26ceb3600(param_2,&local_e8);
        local_e8 = puVar18[5];
        local_e0 = puVar18[4];
        FUN_26ceb3600(param_2,&local_e8);
        local_e8 = puVar18[9];
        local_e0 = puVar18[8];
        FUN_26ceb3600(param_2,&local_e8);
        FUN_26cf7ba80(param_2,lVar23 - lVar12,uVar20);
        uVar20 = uVar20 + 1;
        puVar18 = puVar18 + 0x11;
      } while (uVar13 != uVar20);
      FUN_26d03dc00(&local_f8,param_2);
      if (local_f0 != 0) {
        local_190 = 0;
        local_178 = puVar2 + 0xe;
        puVar18 = puVar2 + 2;
        local_148 = puVar2 + 10;
        plVar21 = local_f8;
        do {
          if (*plVar21 != local_190) {
            puVar15 = (undefined8 *)puVar18[-2];
            local_58 = 0;
            local_b8 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            stack0xffffffffffffff30 = SUB6424(ZEXT1664((undefined1  [16])0x0),8);
            local_d8._0_8_ = &uStack_c8;
            uVar13 = puVar18[-1];
            local_98 = local_b8;
            local_78 = local_b8;
            if (puVar15 == puVar18) {
              uVar20 = uVar13 + 1;
              uVar16 = (uint)uVar20;
              if (uVar16 < 0x10) {
                if (uVar16 < 8) {
                  if (uVar16 < 4) {
                    if (uVar16 < 2) {
                      _local_d8 = ZEXT1732(CONCAT116(*(undefined1 *)puVar18,_local_d8));
                    }
                    else {
                      _local_d8 = ZEXT1832(CONCAT216(*(undefined2 *)puVar18,_local_d8));
                      *(undefined2 *)((longlong)&uStack_cc + (uVar20 & 0xffffffff) + 2) =
                           *(undefined2 *)((longlong)puVar18 + ((uVar20 & 0xffffffff) - 2));
                    }
                  }
                  else {
                    _local_d8 = ZEXT2032(CONCAT416(*(undefined4 *)puVar18,_local_d8));
                    *(undefined4 *)((longlong)&uStack_cc + (uVar20 & 0xffffffff)) =
                         *(undefined4 *)((longlong)puVar18 + ((uVar20 & 0xffffffff) - 4));
                  }
                }
                else {
                  uStack_c8 = *puVar18;
                  uStack_c0 = 0;
                  *(undefined8 *)(local_d8 + (uVar20 & 0xffffffff) + 8) =
                       *(undefined8 *)((longlong)puVar18 + ((uVar20 & 0xffffffff) - 8));
                }
              }
              else {
                uVar20 = uVar20 & 0xffffffff;
                puVar15 = (undefined8 *)((longlong)puVar18 + (uVar20 - 0x10));
                uVar5 = puVar15[1];
                uStack_c8 = *puVar18;
                uStack_c0 = puVar18[1];
                *(undefined8 *)(local_d8 + uVar20) = *puVar15;
                *(undefined8 *)(local_d8 + uVar20 + 8) = uVar5;
              }
              puVar15 = &uStack_c8;
            }
            else {
              local_d8._0_8_ = puVar15;
              uStack_c8 = *puVar18;
              uStack_c0 = 0;
            }
            auVar7 = local_b8;
            puVar14 = puVar18 + 4;
            puVar18[-2] = puVar18;
            stack0xffffffffffffff30 = uVar13;
            lVar23 = puVar18[3];
            *(undefined1 *)puVar18 = 0;
            puVar18[-1] = 0;
            auVar9 = local_b8._8_24_;
            local_b8._0_8_ = local_b8 + 0x10;
            auVar8 = local_b8;
            local_b8._24_8_ = auVar7._24_8_;
            uVar5 = local_b8._24_8_;
            if ((undefined8 *)puVar18[2] == puVar14) {
              uVar20 = lVar23 + 1;
              uVar16 = (uint)uVar20;
              local_b8._0_16_ = auVar8._0_16_;
              if (uVar16 < 0x10) {
                if (uVar16 < 8) {
                  if (uVar16 < 4) {
                    if (uVar16 < 2) {
                      local_b8._17_15_ = auVar7._17_15_;
                      local_b8[0x10] = *(undefined1 *)puVar14;
                    }
                    else {
                      local_b8._18_14_ = auVar7._18_14_;
                      local_b8._16_2_ = *(undefined2 *)puVar14;
                      *(undefined2 *)(local_b8 + (uVar20 & 0xffffffff) + 0xe) =
                           *(undefined2 *)((longlong)puVar18 + (uVar20 & 0xffffffff) + 0x1e);
                    }
                  }
                  else {
                    local_b8._20_12_ = auVar7._20_12_;
                    local_b8._16_4_ = *(undefined4 *)puVar14;
                    *(undefined4 *)(local_b8 + (uVar20 & 0xffffffff) + 0xc) =
                         *(undefined4 *)((longlong)puVar18 + (uVar20 & 0xffffffff) + 0x1c);
                  }
                }
                else {
                  local_b8._16_8_ = *puVar14;
                  *(undefined8 *)(local_b8 + (uVar20 & 0xffffffff) + 8) =
                       *(undefined8 *)((longlong)puVar18 + (uVar20 & 0xffffffff) + 0x18);
                }
              }
              else {
                uVar20 = uVar20 & 0xffffffff;
                puVar24 = (undefined8 *)((longlong)puVar18 + uVar20 + 0x10);
                uVar5 = puVar24[1];
                local_b8._16_8_ = *puVar14;
                local_b8._24_8_ = puVar18[5];
                *(undefined8 *)(local_b8 + uVar20) = *puVar24;
                *(undefined8 *)(local_b8 + uVar20 + 8) = uVar5;
              }
            }
            else {
              local_b8._0_8_ = (undefined8 *)puVar18[2];
              local_b8 = CONCAT248(auVar9,local_b8._0_8_);
              local_b8._16_8_ = puVar18[4];
              local_b8 = CONCAT824(uVar5,local_b8._0_24_);
            }
            auVar11 = local_78;
            auVar7 = local_98;
            _Src = local_98 + 0x10;
            local_b8._8_8_ = lVar23;
            auVar9 = local_98._8_24_;
            local_98._0_8_ = _Src;
            auVar8 = local_98;
            puVar18[2] = puVar14;
            lVar23 = puVar18[7];
            *(undefined1 *)(puVar18 + 4) = 0;
            puVar18[3] = 0;
            local_98._24_8_ = auVar7._24_8_;
            uVar5 = local_98._24_8_;
            if ((undefined8 *)puVar18[6] == local_148) {
              uVar20 = lVar23 + 1;
              uVar16 = (uint)uVar20;
              local_98._0_16_ = auVar8._0_16_;
              if (uVar16 < 0x10) {
                if (uVar16 < 8) {
                  if (uVar16 < 4) {
                    if (uVar16 < 2) {
                      local_98._17_15_ = auVar7._17_15_;
                      local_98[0x10] = *(undefined1 *)local_148;
                    }
                    else {
                      local_98._18_14_ = auVar7._18_14_;
                      local_98._16_2_ = *(undefined2 *)local_148;
                      *(undefined2 *)(local_98 + (uVar20 & 0xffffffff) + 0xe) =
                           *(undefined2 *)((longlong)local_148 + ((uVar20 & 0xffffffff) - 2));
                    }
                  }
                  else {
                    local_98._20_12_ = auVar7._20_12_;
                    local_98._16_4_ = *(undefined4 *)local_148;
                    *(undefined4 *)(local_98 + (uVar20 & 0xffffffff) + 0xc) =
                         *(undefined4 *)((longlong)local_148 + ((uVar20 & 0xffffffff) - 4));
                  }
                }
                else {
                  local_98._16_8_ = *local_148;
                  *(undefined8 *)(local_98 + (uVar20 & 0xffffffff) + 8) =
                       *(undefined8 *)((longlong)local_148 + ((uVar20 & 0xffffffff) - 8));
                }
              }
              else {
                uVar20 = uVar20 & 0xffffffff;
                puVar14 = (undefined8 *)((longlong)local_148 + (uVar20 - 0x10));
                uVar5 = puVar14[1];
                local_98._16_8_ = *local_148;
                local_98._24_8_ = local_148[1];
                *(undefined8 *)(local_98 + uVar20) = *puVar14;
                *(undefined8 *)(local_98 + uVar20 + 8) = uVar5;
              }
            }
            else {
              local_98._0_8_ = (undefined8 *)puVar18[6];
              local_98 = CONCAT248(auVar9,local_98._0_8_);
              local_98._16_8_ = puVar18[8];
              local_98 = CONCAT824(uVar5,local_98._0_24_);
            }
            puVar18[6] = local_148;
            _Src_00 = local_78 + 0x10;
            auVar9 = local_78._8_24_;
            local_78._0_8_ = _Src_00;
            auVar7 = local_78;
            local_98._8_8_ = lVar23;
            lVar23 = puVar18[0xb];
            *(undefined1 *)(puVar18 + 8) = 0;
            puVar18[7] = 0;
            local_78._24_8_ = auVar11._24_8_;
            uVar5 = local_78._24_8_;
            if ((undefined8 *)puVar18[10] == local_178) {
              uVar20 = lVar23 + 1;
              uVar16 = (uint)uVar20;
              local_78._0_16_ = auVar7._0_16_;
              if (uVar16 < 0x10) {
                if (uVar16 < 8) {
                  if (uVar16 < 4) {
                    if (uVar16 < 2) {
                      local_78._17_15_ = auVar11._17_15_;
                      local_78[0x10] = *(undefined1 *)local_178;
                    }
                    else {
                      local_78._18_14_ = auVar11._18_14_;
                      local_78._16_2_ = *(undefined2 *)local_178;
                      *(undefined2 *)(local_78 + (uVar20 & 0xffffffff) + 0xe) =
                           *(undefined2 *)((longlong)local_178 + ((uVar20 & 0xffffffff) - 2));
                    }
                  }
                  else {
                    local_78._20_12_ = auVar11._20_12_;
                    local_78._16_4_ = *(undefined4 *)local_178;
                    *(undefined4 *)(local_78 + (uVar20 & 0xffffffff) + 0xc) =
                         *(undefined4 *)((longlong)local_178 + ((uVar20 & 0xffffffff) - 4));
                  }
                }
                else {
                  local_78._16_8_ = *local_178;
                  *(undefined8 *)(local_78 + (uVar20 & 0xffffffff) + 8) =
                       *(undefined8 *)((longlong)local_178 + ((uVar20 & 0xffffffff) - 8));
                }
              }
              else {
                uVar20 = uVar20 & 0xffffffff;
                puVar14 = (undefined8 *)((longlong)local_178 + (uVar20 - 0x10));
                uVar5 = puVar14[1];
                local_78._16_8_ = *local_178;
                local_78._24_8_ = local_178[1];
                *(undefined8 *)(local_78 + uVar20) = *puVar14;
                *(undefined8 *)(local_78 + uVar20 + 8) = uVar5;
              }
            }
            else {
              local_78._0_8_ = (undefined8 *)puVar18[10];
              local_78 = CONCAT248(auVar9,local_78._0_8_);
              local_78._16_8_ = puVar18[0xc];
              local_78 = CONCAT824(uVar5,local_78._0_24_);
            }
            puVar18[10] = local_178;
            local_78._8_8_ = lVar23;
            *(undefined1 *)(puVar18 + 0xc) = 0;
            puVar18[0xb] = 0;
            lVar23 = *plVar21;
            local_58 = CONCAT62(local_58._2_6_,*(undefined2 *)(puVar18 + 0xe));
            puVar14 = puVar18;
            plVar19 = plVar21;
            lVar12 = lVar23;
            puVar24 = puVar18 + -2;
            lVar25 = local_190;
            if (lVar23 == local_190) {
              puVar17 = puVar2 + local_190 * 0x11;
              _Src_02 = puVar17 + 6;
              _Src_04 = puVar17 + 10;
              _Src_03 = puVar17 + 0xe;
              _Src_01 = (undefined8 *)*puVar17;
LAB_26cfdb16e:
              puVar14 = _Src_01;
              if (puVar15 == &uStack_c8) {
LAB_26cfdb2d0:
                lVar12 = 0;
                if (uVar13 != 0) {
                  if (uVar13 == 1) {
                    *(undefined1 *)puVar14 = (undefined1)uStack_c8;
                  }
                  else if ((uint)uVar13 < 8) {
                    if ((uint)uVar13 < 4) {
                      uVar3 = *(undefined2 *)((longlong)&uStack_cc + (uVar13 & 0xffffffff) + 2);
                      *(undefined2 *)puVar14 = (undefined2)uStack_c8;
                      *(undefined2 *)((longlong)puVar14 + ((uVar13 & 0xffffffff) - 2)) = uVar3;
                    }
                    else {
                      uVar4 = *(undefined4 *)((longlong)&uStack_cc + (uVar13 & 0xffffffff));
                      *(undefined4 *)puVar14 = (undefined4)uStack_c8;
                      *(undefined4 *)((longlong)puVar14 + ((uVar13 & 0xffffffff) - 4)) = uVar4;
                    }
                  }
                  else {
                    uVar5 = *(undefined8 *)(local_d8 + (uVar13 & 0xffffffff) + 8);
                    *puVar14 = uStack_c8;
                    *(undefined8 *)((longlong)puVar14 + ((uVar13 & 0xffffffff) - 8)) = uVar5;
                  }
                  puVar14 = (undefined8 *)*puVar17;
                  lVar12 = stack0xffffffffffffff30;
                }
                *(undefined1 *)((longlong)puVar14 + lVar12) = 0;
                puVar17[1] = lVar12;
                puVar14 = (undefined8 *)local_d8._0_8_;
              }
              else {
                puVar17[1] = uVar13;
                *puVar17 = puVar15;
                puVar17[2] = uStack_c8;
LAB_26cfdb192:
                local_d8._0_8_ = &uStack_c8;
                puVar14 = &uStack_c8;
              }
            }
            else {
              do {
                lVar23 = lVar12;
                puVar22 = puVar2 + lVar25 * 0x11;
                puVar17 = puVar2 + lVar23 * 0x11;
                sVar6 = puVar17[1];
                puVar15 = (undefined8 *)*puVar17;
                _Src_01 = puVar17 + 2;
                if (puVar14 == puVar22 + 2) {
                  if (puVar15 == _Src_01) {
LAB_26cfdae68:
                    if (puVar17 != puVar24) {
                      lVar12 = 0;
                      if (sVar6 != 0) {
                        if (sVar6 == 1) {
                          *(undefined1 *)puVar14 = *(undefined1 *)(puVar17 + 2);
                        }
                        else {
                          memcpy(puVar14,_Src_01,sVar6);
                        }
                        lVar12 = puVar17[1];
                        puVar14 = (undefined8 *)*puVar22;
                      }
                      *(undefined1 *)((longlong)puVar14 + lVar12) = 0;
                      puVar15 = (undefined8 *)*puVar17;
                      puVar22[1] = lVar12;
                    }
                  }
                  else {
                    *puVar22 = puVar15;
                    puVar22[1] = sVar6;
                    puVar22[2] = puVar17[2];
LAB_26cfdace2:
                    *puVar17 = _Src_01;
                    puVar15 = _Src_01;
                  }
                }
                else {
                  if (puVar15 == _Src_01) goto LAB_26cfdae68;
                  *puVar22 = puVar15;
                  uVar5 = puVar22[2];
                  puVar22[1] = sVar6;
                  puVar22[2] = puVar17[2];
                  if (puVar14 == (undefined8 *)0x0) goto LAB_26cfdace2;
                  *puVar17 = puVar14;
                  puVar17[2] = uVar5;
                  puVar15 = puVar14;
                }
                *(undefined1 *)puVar15 = 0;
                puVar15 = (undefined8 *)puVar22[4];
                _Src_02 = puVar17 + 6;
                sVar6 = puVar17[5];
                puVar14 = (undefined8 *)puVar17[4];
                puVar17[1] = 0;
                if (puVar15 == puVar22 + 6) {
                  if (puVar14 == _Src_02) goto LAB_26cfdaeb0;
                  puVar22[4] = puVar14;
                  puVar22[5] = sVar6;
                  puVar22[6] = puVar17[6];
LAB_26cfdad51:
                  puVar17[4] = _Src_02;
                  puVar14 = _Src_02;
                }
                else if (puVar14 == _Src_02) {
LAB_26cfdaeb0:
                  if (puVar17 + 4 != puVar22 + 4) {
                    lVar12 = 0;
                    if (sVar6 != 0) {
                      if (sVar6 == 1) {
                        *(undefined1 *)puVar15 = *(undefined1 *)(puVar17 + 6);
                      }
                      else {
                        memcpy(puVar15,_Src_02,sVar6);
                      }
                      lVar12 = puVar17[5];
                      puVar15 = (undefined8 *)puVar22[4];
                    }
                    *(undefined1 *)((longlong)puVar15 + lVar12) = 0;
                    puVar14 = (undefined8 *)puVar17[4];
                    puVar22[5] = lVar12;
                  }
                }
                else {
                  puVar22[4] = puVar14;
                  uVar5 = puVar22[6];
                  puVar22[5] = sVar6;
                  puVar22[6] = puVar17[6];
                  if (puVar15 == (undefined8 *)0x0) goto LAB_26cfdad51;
                  puVar17[4] = puVar15;
                  puVar17[6] = uVar5;
                  puVar14 = puVar15;
                }
                *(undefined1 *)puVar14 = 0;
                puVar15 = (undefined8 *)puVar22[8];
                _Src_04 = puVar17 + 10;
                sVar6 = puVar17[9];
                puVar14 = (undefined8 *)puVar17[8];
                puVar17[5] = 0;
                if (puVar15 == puVar22 + 10) {
                  if (puVar14 == _Src_04) goto LAB_26cfdad88;
                  puVar22[8] = puVar14;
                  puVar22[9] = sVar6;
                  puVar22[10] = puVar17[10];
LAB_26cfdad25:
                  puVar17[8] = _Src_04;
                  puVar14 = _Src_04;
                }
                else if (puVar14 == _Src_04) {
LAB_26cfdad88:
                  if (puVar17 + 8 != puVar22 + 8) {
                    lVar12 = 0;
                    if (sVar6 != 0) {
                      if (sVar6 == 1) {
                        *(undefined1 *)puVar15 = *(undefined1 *)(puVar17 + 10);
                      }
                      else {
                        memcpy(puVar15,_Src_04,sVar6);
                      }
                      lVar12 = puVar17[9];
                      puVar15 = (undefined8 *)puVar22[8];
                    }
                    *(undefined1 *)((longlong)puVar15 + lVar12) = 0;
                    puVar14 = (undefined8 *)puVar17[8];
                    puVar22[9] = lVar12;
                  }
                }
                else {
                  puVar22[8] = puVar14;
                  uVar5 = puVar22[10];
                  puVar22[9] = sVar6;
                  puVar22[10] = puVar17[10];
                  if (puVar15 == (undefined8 *)0x0) goto LAB_26cfdad25;
                  puVar17[8] = puVar15;
                  puVar17[10] = uVar5;
                  puVar14 = puVar15;
                }
                *(undefined1 *)puVar14 = 0;
                puVar15 = (undefined8 *)puVar22[0xc];
                _Src_03 = puVar17 + 0xe;
                sVar6 = puVar17[0xd];
                puVar14 = (undefined8 *)puVar17[0xc];
                puVar17[9] = 0;
                if (puVar15 == puVar22 + 0xe) {
                  if (puVar14 == _Src_03) goto LAB_26cfdadf0;
                  puVar22[0xc] = puVar14;
                  puVar22[0xd] = sVar6;
                  puVar22[0xe] = puVar17[0xe];
LAB_26cfdad79:
                  puVar17[0xc] = _Src_03;
                  puVar14 = _Src_03;
                }
                else if (puVar14 == _Src_03) {
LAB_26cfdadf0:
                  if (puVar17 + 0xc != puVar22 + 0xc) {
                    lVar12 = 0;
                    if (sVar6 != 0) {
                      if (sVar6 == 1) {
                        *(undefined1 *)puVar15 = *(undefined1 *)(puVar17 + 0xe);
                      }
                      else {
                        memcpy(puVar15,_Src_03,sVar6);
                      }
                      lVar12 = puVar17[0xd];
                      puVar15 = (undefined8 *)puVar22[0xc];
                    }
                    *(undefined1 *)((longlong)puVar15 + lVar12) = 0;
                    puVar14 = (undefined8 *)puVar17[0xc];
                    puVar22[0xd] = lVar12;
                  }
                }
                else {
                  puVar22[0xc] = puVar14;
                  uVar5 = puVar22[0xe];
                  puVar22[0xd] = sVar6;
                  puVar22[0xe] = puVar17[0xe];
                  if (puVar15 == (undefined8 *)0x0) goto LAB_26cfdad79;
                  puVar17[0xc] = puVar15;
                  puVar17[0xe] = uVar5;
                  puVar14 = puVar15;
                }
                auVar7 = _local_d8;
                *(undefined1 *)puVar14 = 0;
                puVar17[0xd] = 0;
                puVar14 = (undefined8 *)*puVar17;
                *(undefined1 *)(puVar22 + 0x10) = *(undefined1 *)(puVar17 + 0x10);
                *(undefined1 *)((longlong)puVar22 + 0x81) =
                     *(undefined1 *)((longlong)puVar17 + 0x81);
                *plVar19 = lVar25;
                plVar19 = local_f8 + lVar23;
                lVar12 = *plVar19;
                puVar24 = puVar17;
                lVar25 = lVar23;
              } while (*plVar19 != local_190);
              uVar13 = stack0xffffffffffffff30;
              puVar15 = (undefined8 *)local_d8._0_8_;
              if (puVar14 == _Src_01) goto LAB_26cfdb16e;
              if ((undefined8 *)local_d8._0_8_ == &uStack_c8) goto LAB_26cfdb2d0;
              *puVar17 = local_d8._0_8_;
              auVar29._8_8_ = 0;
              auVar29._0_8_ = stack0xffffffffffffff30;
              auVar29 = vpinsrq_avx(auVar29,uStack_c8,1);
              *(undefined1 (*) [16])(puVar17 + 1) = auVar29;
              if (puVar14 == (undefined8 *)0x0) goto LAB_26cfdb192;
              local_d8._0_8_ = puVar14;
              auVar8 = _local_d8;
              uStack_c0 = auVar7._24_8_;
              _local_d8 = auVar8._0_16_;
              uStack_c8 = puVar17[2];
            }
            local_130 = &uStack_c8;
            *(undefined1 *)puVar14 = 0;
            auVar7 = local_b8;
            puVar15 = (undefined8 *)puVar17[4];
            uVar5 = local_b8._8_8_;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = local_b8._8_8_;
            uVar10 = local_b8._16_8_;
            if (puVar15 == _Src_02) {
              if ((undefined1 *)local_b8._0_8_ == local_b8 + 0x10) goto LAB_26cfdb3e8;
              auVar29 = vpinsrq_avx(auVar26,uVar10,1);
              puVar17[4] = local_b8._0_8_;
              *(undefined1 (*) [16])(puVar17 + 5) = auVar29;
LAB_26cfdb265:
              local_b8._0_8_ = local_b8 + 0x10;
              puVar15 = (undefined8 *)(local_b8 + 0x10);
            }
            else if ((undefined1 *)local_b8._0_8_ == local_b8 + 0x10) {
LAB_26cfdb3e8:
              lVar12 = 0;
              if (uVar5 != 0) {
                if (uVar5 == 1) {
                  *(undefined1 *)puVar15 = local_b8[0x10];
                }
                else {
                  memcpy(puVar15,local_b8 + 0x10,uVar5);
                }
                puVar15 = (undefined8 *)puVar17[4];
                lVar12 = local_b8._8_8_;
              }
              *(undefined1 *)((longlong)puVar15 + lVar12) = 0;
              puVar17[5] = lVar12;
              puVar15 = (undefined8 *)local_b8._0_8_;
            }
            else {
              auVar29 = vpinsrq_avx(auVar26,uVar10,1);
              puVar17[4] = local_b8._0_8_;
              *(undefined1 (*) [16])(puVar17 + 5) = auVar29;
              if (puVar15 == (undefined8 *)0x0) goto LAB_26cfdb265;
              local_b8._0_8_ = puVar15;
              auVar8 = local_b8;
              local_b8._24_8_ = auVar7._24_8_;
              local_b8._0_16_ = auVar8._0_16_;
              local_b8._16_8_ = puVar17[6];
            }
            local_128 = local_b8 + 0x10;
            *(undefined1 *)puVar15 = 0;
            auVar7 = local_98;
            puVar15 = (undefined8 *)puVar17[8];
            uVar5 = local_98._8_8_;
            auVar27._8_8_ = 0;
            auVar27._0_8_ = local_98._8_8_;
            uVar10 = local_98._16_8_;
            if (puVar15 == _Src_04) {
              if ((undefined1 *)local_98._0_8_ == _Src) goto LAB_26cfdb480;
              auVar29 = vpinsrq_avx(auVar27,uVar10,1);
              puVar17[8] = local_98._0_8_;
              *(undefined1 (*) [16])(puVar17 + 9) = auVar29;
LAB_26cfdb21f:
              local_98._0_8_ = _Src;
              puVar15 = (undefined8 *)(local_98 + 0x10);
            }
            else if ((undefined1 *)local_98._0_8_ == _Src) {
LAB_26cfdb480:
              lVar12 = 0;
              if (uVar5 != 0) {
                if (uVar5 == 1) {
                  *(undefined1 *)puVar15 = local_98[0x10];
                }
                else {
                  memcpy(puVar15,_Src,uVar5);
                }
                puVar15 = (undefined8 *)puVar17[8];
                lVar12 = local_98._8_8_;
              }
              *(undefined1 *)((longlong)puVar15 + lVar12) = 0;
              puVar17[9] = lVar12;
              puVar15 = (undefined8 *)local_98._0_8_;
            }
            else {
              auVar29 = vpinsrq_avx(auVar27,uVar10,1);
              puVar17[8] = local_98._0_8_;
              *(undefined1 (*) [16])(puVar17 + 9) = auVar29;
              if (puVar15 == (undefined8 *)0x0) goto LAB_26cfdb21f;
              local_98._0_8_ = puVar15;
              auVar8 = local_98;
              local_98._24_8_ = auVar7._24_8_;
              local_98._0_16_ = auVar8._0_16_;
              local_98._16_8_ = puVar17[10];
            }
            local_168 = local_98 + 0x10;
            *(undefined1 *)puVar15 = 0;
            auVar7 = local_78;
            puVar15 = (undefined8 *)puVar17[0xc];
            uVar5 = local_78._8_8_;
            auVar28._8_8_ = 0;
            auVar28._0_8_ = local_78._8_8_;
            uVar10 = local_78._16_8_;
            if (puVar15 == _Src_03) {
              if ((undefined1 *)local_78._0_8_ == _Src_00) goto LAB_26cfdb4e0;
              auVar29 = vpinsrq_avx(auVar28,uVar10,1);
              puVar17[0xc] = local_78._0_8_;
              *(undefined1 (*) [16])(puVar17 + 0xd) = auVar29;
LAB_26cfdb1d7:
              local_78._0_8_ = _Src_00;
              puVar15 = (undefined8 *)(local_78 + 0x10);
            }
            else if ((undefined1 *)local_78._0_8_ == _Src_00) {
LAB_26cfdb4e0:
              lVar12 = 0;
              if (uVar5 != 0) {
                if (uVar5 == 1) {
                  *(undefined1 *)puVar15 = local_78[0x10];
                }
                else {
                  memcpy(puVar15,_Src_00,uVar5);
                }
                puVar15 = (undefined8 *)puVar17[0xc];
                lVar12 = local_78._8_8_;
              }
              *(undefined1 *)((longlong)puVar15 + lVar12) = 0;
              puVar17[0xd] = lVar12;
              puVar15 = (undefined8 *)local_78._0_8_;
            }
            else {
              auVar29 = vpinsrq_avx(auVar28,uVar10,1);
              puVar17[0xc] = local_78._0_8_;
              *(undefined1 (*) [16])(puVar17 + 0xd) = auVar29;
              if (puVar15 == (undefined8 *)0x0) goto LAB_26cfdb1d7;
              local_78._0_8_ = puVar15;
              auVar8 = local_78;
              local_78._24_8_ = auVar7._24_8_;
              local_78._0_16_ = auVar8._0_16_;
              local_78._16_8_ = puVar17[0xe];
            }
            local_158 = local_78 + 0x10;
            *(undefined1 *)puVar15 = 0;
            *(undefined2 *)(puVar17 + 0x10) = (undefined2)local_58;
            *plVar19 = lVar23;
            if ((undefined1 *)local_78._0_8_ != local_158) {
              free((void *)local_78._0_8_);
            }
            if ((undefined1 *)local_98._0_8_ != local_168) {
              free((void *)local_98._0_8_);
            }
            if ((undefined1 *)local_b8._0_8_ != local_128) {
              free((void *)local_b8._0_8_);
            }
            if ((undefined8 *)local_d8._0_8_ != local_130) {
              free((void *)local_d8._0_8_);
            }
          }
          plVar21 = plVar21 + 1;
          puVar18 = puVar18 + 0x11;
          local_178 = local_178 + 0x11;
          local_148 = local_148 + 0x11;
          local_190 = local_190 + 1;
        } while (local_f0 != local_190);
      }
    }
  }
  return;
}


/* Address: 26cfdb860; Name: FUN_26cfdb860; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_26cfdb860(undefined8 param_1,undefined8 param_2,char param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar13 [16];
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  ulonglong in_stack_fffffffffffffee8;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [10] [16];
  
  auVar17 = ZEXT1664(in_ZMM3._0_16_);
  local_d8[0]._0_8_ = param_5;
  FUN_26cf1f150();
  uVar1 = FUN_26cf4bb70(param_1,local_d8);
  FUN_26cf0bee0();
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  auVar9 = vcmpss_avx(auVar17._0_16_,auVar9,0x15);
  auVar9 = vandps_avx(auVar9,auVar17._0_16_);
  auVar17 = ZEXT464((uint)DAT_26d08f2b0);
  auVar9 = vminss_avx(ZEXT416((uint)DAT_26d08f2b0),auVar9);
  auVar18 = ZEXT1664(auVar9);
  local_f0 = FUN_26cf23620();
  local_f8 = FUN_26cf23610();
  puVar3 = (uint *)FUN_26cf2d560(0x16);
  auVar19 = ZEXT1664(auVar17._0_16_);
  auVar21 = ZEXT464(puVar3[3]);
  auVar22 = ZEXT464(*puVar3);
  auVar24 = ZEXT464(puVar3[2]);
  auVar23 = ZEXT464(puVar3[1]);
  if (param_3 != '\0') {
    lVar7 = FUN_26cf50ae0();
    auVar19 = ZEXT464((uint)*(float *)(lVar7 + 0x10));
    auVar21 = ZEXT464((uint)(auVar21._0_4_ * *(float *)(lVar7 + 0x10)));
  }
  uVar4 = FUN_26cf2d5a0();
  FUN_26cea13f0(uVar4,&local_f0,&local_f8,1);
  auVar20 = ZEXT864(local_f0);
  uVar6 = local_f8;
  if (0.0 < auVar18._0_4_) {
    auVar13._0_4_ = (float)local_f0 + DAT_26d08f2b0;
    auVar13._4_4_ = (float)(local_f0 >> 0x20) + _UNK_26d08f2b4;
    auVar13._8_4_ = _UNK_26d08f2b8 + 0.0;
    auVar13._12_4_ = _UNK_26d08f2bc + 0.0;
    fVar14 = auVar17._0_4_;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = local_f8;
    uVar6 = vmovlps_avx(auVar10);
    auVar17 = ZEXT1664(auVar13);
    local_e8 = vmovlps_avx(auVar13);
    auVar9 = vmovshdup_avx(auVar10);
    auVar11 = ZEXT416(DAT_26d08f2a4);
    auVar13 = vfmadd231ss_fma(auVar23._0_16_,ZEXT416((uint)(fVar14 - auVar23._0_4_)),auVar11);
    auVar10 = vfmadd132ss_fma(ZEXT416((uint)(fVar14 - auVar22._0_4_)),auVar22._0_16_,auVar11);
    fVar8 = (float)local_f8;
    auVar10 = vunpcklps_avx(auVar10,auVar13);
    auVar13 = vfmadd132ss_fma(ZEXT416((uint)(fVar14 - auVar24._0_4_)),auVar24._0_16_,auVar11);
    auVar13 = vunpcklps_avx(auVar13,auVar21._0_16_);
    local_d8[0] = vmovlhps_avx(auVar10,auVar13);
    uVar2 = FUN_26cf0c300(local_d8);
    auVar10 = vfmadd132ss_fma(ZEXT416((uint)((fVar8 - fVar14) - auVar17._0_4_)),auVar17._0_16_,
                              auVar18._0_16_);
    auVar9 = vinsertps_avx(auVar10,ZEXT416((uint)(auVar9._0_4_ - fVar14)),0x10);
    local_e0 = vmovlps_avx(auVar9);
    FUN_26cea17a0(uVar4,&local_e8,&local_e0,uVar2,in_stack_fffffffffffffee8 & 0xffffffff00000000);
  }
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar6;
  auVar9 = vsubps_avx(auVar11,auVar20._0_16_);
  auVar17 = ZEXT1664(auVar9);
  uVar5 = FUN_26cf334a0(param_2);
  uVar6 = FUN_26cf17290(param_2,uVar5,DAT_26d08f304);
  uVar2 = FUN_26cf0c410(0,auVar19._0_8_);
  auVar15._0_8_ = auVar17._0_8_;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar6;
  auVar15._8_8_ = 0;
  auVar9 = vsubps_avx(auVar15,auVar12);
  auVar16._0_8_ = auVar9._0_8_;
  auVar16._8_8_ = 0;
  auVar9 = vfmadd132ps_fma(auVar16,auVar20._0_16_,_DAT_26d08f2c0);
  local_e0 = vmovlps_avx(auVar9);
  FUN_26cea4c10(uVar4,&local_e0,uVar2,param_2,uVar5);
  FUN_26cea0c00(uVar4);
  return uVar1;
}


/* Address: 26cfdbb50; Name: FUN_26cfdbb50; Status: ok */

void FUN_26cfdbb50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  size_t sVar2;
  ulonglong *puVar3;
  size_t sVar4;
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
  undefined1 auVar18 [16];
  ushort uVar19;
  uint uVar20;
  uint uVar21;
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
  char cVar134;
  char cVar135;
  int iVar136;
  undefined4 uVar137;
  undefined4 uVar138;
  longlong lVar139;
  longlong lVar140;
  longlong lVar141;
  float extraout_var;
  undefined1 *puVar142;
  ulonglong uVar143;
  longlong *plVar144;
  undefined8 uVar145;
  ulonglong *puVar146;
  ulonglong *puVar147;
  undefined8 *puVar148;
  undefined8 *puVar149;
  undefined1 *_Src;
  ulonglong *puVar150;
  undefined8 *_Src_00;
  undefined8 *puVar151;
  uint uVar152;
  longlong lVar153;
  undefined1 *puVar154;
  ulonglong uVar155;
  ulonglong uVar156;
  longlong *plVar157;
  undefined8 *puVar158;
  ulonglong uVar159;
  ulonglong uVar160;
  longlong lVar161;
  undefined8 *puVar162;
  ulonglong uVar163;
  undefined8 *puVar164;
  undefined8 *puVar165;
  ulonglong uVar166;
  undefined8 *puVar167;
  undefined1 (*pauVar168) [16];
  ulonglong uVar169;
  uint uVar170;
  undefined4 uVar172;
  undefined8 uVar173;
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  float fVar171;
  undefined1 auVar177 [16];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [64];
  undefined1 auVar181 [64];
  float fVar182;
  undefined1 auVar183 [64];
  undefined1 auVar184 [64];
  undefined1 auVar185 [64];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [64];
  undefined1 in_ZMM13 [64];
  undefined1 auVar189 [64];
  size_t in_stack_fffffffffffffdd8;
  undefined8 uVar190;
  undefined8 *local_200;
  undefined8 *local_1f8;
  size_t local_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  size_t *local_1c8;
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  ulonglong local_188;
  ulonglong local_180;
  ulonglong *local_168;
  undefined8 *local_160;
  size_t local_158;
  ulonglong *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 local_138 [16];
  undefined8 *local_128;
  ulonglong uStack_120;
  undefined1 uStack_118;
  undefined4 uStack_117;
  undefined3 uStack_113;
  undefined5 uStack_110;
  undefined1 uStack_10b;
  undefined2 uStack_10a;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 local_58 [16];
  
  local_58 = in_ZMM13._0_16_;
  lVar153 = 0;
  lVar139 = FUN_26cfc49c0();
  puVar1 = *(undefined8 **)(lVar139 + 0x438);
  puVar167 = *(undefined8 **)(lVar139 + 0x440);
  lVar140 = FUN_26cf50ae0();
  auVar188 = ZEXT464(*(uint *)(lVar140 + 0x5c));
  auVar184._0_8_ = FUN_26cf235f0();
  auVar184._8_56_ = extraout_var_00;
  lVar140 = *(longlong *)(param_1 + 0x158);
  lVar161 = *(longlong *)(param_1 + 0x150);
  auVar184 = ZEXT1664(auVar184._0_16_);
  if (lVar161 != lVar140) {
    FUN_26cf2bc30("Equipped");
    lVar153 = *(longlong *)(param_1 + 0x158) - *(longlong *)(param_1 + 0x150);
  }
  auVar180._0_8_ = FUN_26cf42c00();
  auVar180._8_56_ = extraout_var_01;
  auVar183 = ZEXT1664(auVar180._0_16_);
  lVar141 = FUN_26cf50ae0();
  auVar180 = ZEXT1264(ZEXT812(0));
  auVar185 = ZEXT464(*(uint *)(lVar141 + 0x60));
  if (*(longlong *)(param_1 + 0x4b0) != 0) {
    fVar171 = (float)FUN_26cf3fda0();
    auVar180 = ZEXT464((uint)(fVar171 + fVar171));
  }
  FUN_26cf3a190();
  if (lVar161 != lVar140) {
    auVar177 = vfmadd132ss_fma(auVar183._0_16_,auVar185._0_16_,ZEXT416(DAT_26d08c334));
    auVar174._0_4_ = (float)((lVar153 >> 4) * -0x3333333333333333);
    auVar174._4_8_ = SUB128(ZEXT812(0),4);
    auVar174._12_4_ = 0;
    auVar177 = vfmadd132ss_fma(auVar174,auVar180._0_16_,auVar177);
    auVar177 = vminss_avx(auVar177,ZEXT416((uint)(extraout_var * DAT_26d08c340)));
    auVar177 = vmaxss_avx(auVar177,auVar184._0_16_);
    local_108 = (undefined8 *)((ulonglong)auVar177._0_4_ << 0x20);
    cVar134 = FUN_26cf04980("equipped-clothing",&local_108,0);
    if ((cVar134 != '\0') &&
       (lVar140 = *(longlong *)(param_1 + 0x150), lVar140 != *(longlong *)(param_1 + 0x158))) {
      auVar180 = ZEXT464(DAT_26d08c2f4);
      auVar183 = ZEXT464(DAT_26d08c2f8);
      local_1f8 = (undefined8 *)0x0;
LAB_26cfdc390:
      plVar157 = (longlong *)(lVar140 + (longlong)local_1f8 * 0x50);
      FUN_26cf4bb80(*plVar157);
      puVar3 = (ulonglong *)*plVar157;
      uVar166 = plVar157[1];
      if (uVar166 < 0x11) {
        if (uVar166 < 8) {
          if (uVar166 < 4) {
            if (uVar166 == 0) {
              uVar143 = 0x1ff5c2923a788d2c;
            }
            else {
              auVar99._8_8_ = 0;
              auVar99._0_8_ =
                   ((ulonglong)*(byte *)((longlong)puVar3 + (uVar166 - 1)) |
                    (ulonglong)(byte)*puVar3 << 0x10 |
                   (ulonglong)*(byte *)((longlong)puVar3 + (uVar166 >> 1)) << 8) ^
                   0xe7037ed1a0b428db;
              uVar143 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar99,8) ^
                        SUB168(ZEXT816(0xa0761d6478bd642f) * auVar99,0);
            }
          }
          else {
            auVar43._8_8_ = 0;
            auVar43._0_8_ = (ulonglong)(uint)*puVar3 ^ 0xe7037ed1a0b428db;
            auVar96._8_8_ = 0;
            auVar96._0_8_ =
                 (ulonglong)*(uint *)((longlong)puVar3 + (uVar166 - 4)) ^ 0xa0761d6478bd642f;
            uVar143 = SUB168(auVar43 * auVar96,8) ^ SUB168(auVar43 * auVar96,0);
          }
        }
        else {
          auVar22._8_8_ = 0;
          auVar22._0_8_ = *puVar3 ^ 0xe7037ed1a0b428db;
          auVar75._8_8_ = 0;
          auVar75._0_8_ = *(ulonglong *)((longlong)puVar3 + (uVar166 - 8)) ^ 0xa0761d6478bd642f;
          uVar143 = SUB168(auVar22 * auVar75,8) ^ SUB168(auVar22 * auVar75,0);
        }
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar166 ^ 0xe7037ed1a0b428db;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar143;
        uVar143 = SUB168(auVar5 * auVar12,8) ^ SUB168(auVar5 * auVar12,0);
      }
      else {
        if (uVar166 < 0x91) {
          auVar33._8_8_ = 0;
          auVar33._0_8_ = *puVar3 ^ 0xe7037ed1a0b428db;
          auVar86._8_8_ = 0;
          auVar86._0_8_ = puVar3[1] ^ 0x8ebc6af09c88c6e3;
          auVar34._8_8_ = 0;
          auVar34._0_8_ = *(ulonglong *)((longlong)puVar3 + (uVar166 - 0x10)) ^ 0x589965cc75374cc3;
          auVar87._8_8_ = 0;
          auVar87._0_8_ = *(ulonglong *)((longlong)puVar3 + (uVar166 - 8)) ^ 0x2d358dccaa6c78a5;
          param_4 = SUB168(auVar34 * auVar87,8);
          uVar143 = SUB168(auVar33 * auVar86,0) ^ SUB168(auVar33 * auVar86,8) ^
                    SUB168(auVar34 * auVar87,0) ^ (ulonglong)param_4;
          if ((((((0x20 < uVar166) &&
                 (auVar35._8_8_ = 0, auVar35._0_8_ = puVar3[3] ^ 0x4b33a62ed433d4a3,
                 auVar88._8_8_ = 0, auVar88._0_8_ = puVar3[2] ^ 0x8bb84b93962eacc9,
                 uVar143 = uVar143 ^ SUB168(auVar35 * auVar88,8) ^ SUB168(auVar35 * auVar88,0),
                 0x30 < uVar166)) &&
                (auVar36._8_8_ = 0, auVar36._0_8_ = puVar3[5] ^ 0x2b63728e53473c2b,
                auVar89._8_8_ = 0, auVar89._0_8_ = puVar3[4] ^ 0xa693c93927d87217,
                uVar143 = uVar143 ^ SUB168(auVar36 * auVar89,8) ^ SUB168(auVar36 * auVar89,0),
                0x40 < uVar166)) &&
               ((auVar37._8_8_ = 0, auVar37._0_8_ = puVar3[7] ^ 0xa9ccd81ed1b29359,
                auVar90._8_8_ = 0, auVar90._0_8_ = puVar3[6] ^ 0x696cb2a95635a3c5,
                uVar143 = uVar143 ^ SUB168(auVar37 * auVar90,8) ^ SUB168(auVar37 * auVar90,0),
                0x50 < uVar166 &&
                (auVar38._8_8_ = 0, auVar38._0_8_ = puVar3[9] ^ 0x69a99c5c53b4ca2d,
                auVar91._8_8_ = 0, auVar91._0_8_ = puVar3[8] ^ 0x5c2d66ace48db84d,
                uVar143 = uVar143 ^ SUB168(auVar38 * auVar91,8) ^ SUB168(auVar38 * auVar91,0),
                0x60 < uVar166)))) &&
              (auVar39._8_8_ = 0, auVar39._0_8_ = puVar3[0xb] ^ 0x2b27f02dc3d4360f,
              auVar92._8_8_ = 0, auVar92._0_8_ = puVar3[10] ^ 0x9a9c5a1b27d10f69,
              uVar143 = uVar143 ^ SUB168(auVar39 * auVar92,8) ^ SUB168(auVar39 * auVar92,0),
              0x70 < uVar166)) &&
             (auVar40._8_8_ = 0, auVar40._0_8_ = puVar3[0xd] ^ 0x966cd8878bb4b187, auVar93._8_8_ = 0
             , auVar93._0_8_ = puVar3[0xc] ^ 0x2b39665c8d2d5553,
             uVar143 = uVar143 ^ SUB168(auVar40 * auVar93,8) ^ SUB168(auVar40 * auVar93,0),
             0x80 < uVar166)) {
            auVar41._8_8_ = 0;
            auVar41._0_8_ = puVar3[0xf] ^ 0xd1c5d24d63c959c9;
            auVar94._8_8_ = 0;
            auVar94._0_8_ = puVar3[0xe] ^ 0xc6351e99932b1ee1;
            uVar143 = uVar143 ^ SUB168(auVar41 * auVar94,8) ^ SUB168(auVar41 * auVar94,0);
          }
        }
        else {
          if (uVar166 < 0xc1) {
            uVar169 = 0xa0761d6478bd642f;
            puVar146 = puVar3;
            uVar143 = uVar169;
            uVar155 = uVar169;
            uVar160 = uVar166;
LAB_26cfdda66:
            auVar48._8_8_ = 0;
            auVar48._0_8_ = *puVar146 ^ 0xe7037ed1a0b428db;
            auVar106._8_8_ = 0;
            auVar106._0_8_ = uVar155 ^ puVar146[1];
            uVar155 = SUB168(auVar48 * auVar106,8) ^ SUB168(auVar48 * auVar106,0);
            auVar49._8_8_ = 0;
            auVar49._0_8_ = puVar146[2] ^ 0x8ebc6af09c88c6e3;
            auVar107._8_8_ = 0;
            auVar107._0_8_ = uVar143 ^ puVar146[3];
            auVar50._8_8_ = 0;
            auVar50._0_8_ = puVar146[4] ^ 0x589965cc75374cc3;
            auVar108._8_8_ = 0;
            auVar108._0_8_ = uVar169 ^ puVar146[5];
            uVar143 = SUB168(auVar49 * auVar107,8) ^ SUB168(auVar49 * auVar107,0);
            uVar169 = SUB168(auVar50 * auVar108,8) ^ SUB168(auVar50 * auVar108,0);
            uVar156 = uVar160 - 0x30;
            if (uVar156 < 0x31) {
              puVar147 = puVar146 + 6;
            }
            else {
              uVar156 = uVar160 - 0x90;
              puVar147 = puVar146 + 0x12;
              auVar51._8_8_ = 0;
              auVar51._0_8_ = puVar146[6] ^ 0xe7037ed1a0b428db;
              auVar109._8_8_ = 0;
              auVar109._0_8_ = uVar155 ^ puVar146[7];
              local_1a8 = auVar51 * auVar109;
              auVar52._8_8_ = 0;
              auVar52._0_8_ = puVar146[8] ^ 0x8ebc6af09c88c6e3;
              auVar110._8_8_ = 0;
              auVar110._0_8_ = uVar143 ^ puVar146[9];
              auVar53._8_8_ = 0;
              auVar53._0_8_ = puVar146[10] ^ 0x589965cc75374cc3;
              auVar111._8_8_ = 0;
              auVar111._0_8_ = uVar169 ^ puVar146[0xb];
              local_1e8 = auVar53 * auVar111;
              auVar54._8_8_ = 0;
              auVar54._0_8_ = puVar146[0xc] ^ 0xe7037ed1a0b428db;
              auVar112._8_8_ = 0;
              auVar112._0_8_ = local_1a8._8_8_ ^ local_1a8._0_8_ ^ puVar146[0xd];
              uVar155 = SUB168(auVar54 * auVar112,8) ^ SUB168(auVar54 * auVar112,0);
              local_1d8._8_8_ = SUB168(auVar52 * auVar110,8);
              auVar55._8_8_ = 0;
              auVar55._0_8_ = puVar146[0xe] ^ 0x8ebc6af09c88c6e3;
              auVar113._8_8_ = 0;
              auVar113._0_8_ = local_1d8._8_8_ ^ local_1d8._0_8_ ^ puVar146[0xf];
              uVar143 = SUB168(auVar55 * auVar113,8) ^ SUB168(auVar55 * auVar113,0);
              auVar56._8_8_ = 0;
              auVar56._0_8_ = puVar146[0x10] ^ 0x589965cc75374cc3;
              auVar114._8_8_ = 0;
              auVar114._0_8_ = local_1e8._8_8_ ^ local_1e8._0_8_ ^ puVar146[0x11];
              uVar169 = SUB168(auVar56 * auVar114,8) ^ SUB168(auVar56 * auVar114,0);
              local_1d8 = auVar52 * auVar110;
            }
          }
          else {
            uVar155 = 0xa0761d6478bd642f;
            uVar163 = 0xa0761d6478bd642f;
            uVar160 = 0xa0761d6478bd642f;
            uVar169 = 0xa0761d6478bd642f;
            uVar143 = 0xa0761d6478bd642f;
            uVar159 = 0xa0761d6478bd642f;
            puVar146 = puVar3;
            uVar156 = uVar166;
            do {
              local_1d8._0_8_ = uVar156;
              puVar147 = puVar146 + 0xc;
              auVar177._8_8_ = 0;
              auVar177._0_8_ = uVar159 ^ puVar146[1];
              auVar100._8_8_ = 0;
              auVar100._0_8_ = *puVar146 ^ 0xe7037ed1a0b428db;
              local_1e8._8_8_ = SUB168(auVar177 * auVar100,8);
              local_1e8._0_8_ = SUB168(auVar177 * auVar100,0);
              uVar159 = local_1e8._8_8_ ^ local_1e8._0_8_;
              auVar186._8_8_ = 0;
              auVar186._0_8_ = uVar143 ^ puVar146[3];
              auVar101._8_8_ = 0;
              auVar101._0_8_ = puVar146[2] ^ 0x8ebc6af09c88c6e3;
              local_1e8 = auVar186 * auVar101;
              auVar187._8_8_ = 0;
              auVar187._0_8_ = puVar146[4] ^ 0x589965cc75374cc3;
              auVar102._8_8_ = 0;
              auVar102._0_8_ = uVar169 ^ puVar146[5];
              uVar169 = SUB168(auVar187 * auVar102,8) ^ SUB168(auVar187 * auVar102,0);
              uVar143 = local_1e8._8_8_ ^ local_1e8._0_8_;
              auVar45._8_8_ = 0;
              auVar45._0_8_ = puVar146[6] ^ 0x2d358dccaa6c78a5;
              auVar103._8_8_ = 0;
              auVar103._0_8_ = uVar160 ^ puVar146[7];
              uVar160 = SUB168(auVar45 * auVar103,8) ^ SUB168(auVar45 * auVar103,0);
              auVar46._8_8_ = 0;
              auVar46._0_8_ = puVar146[8] ^ 0x8bb84b93962eacc9;
              auVar104._8_8_ = 0;
              auVar104._0_8_ = uVar163 ^ puVar146[9];
              uVar163 = SUB168(auVar46 * auVar104,8) ^ SUB168(auVar46 * auVar104,0);
              auVar47._8_8_ = 0;
              auVar47._0_8_ = puVar146[10] ^ 0x4b33a62ed433d4a3;
              auVar105._8_8_ = 0;
              auVar105._0_8_ = uVar155 ^ puVar146[0xb];
              uVar156 = uVar156 - 0x60;
              uVar155 = SUB168(auVar47 * auVar105,8) ^ SUB168(auVar47 * auVar105,0);
              puVar146 = puVar147;
            } while (0x60 < uVar156);
            uVar155 = uVar155 ^ uVar159 ^ uVar160 ^ uVar163;
            uVar160 = uVar156;
            if (0x30 < uVar156) goto LAB_26cfdda66;
          }
          param_4 = (undefined8 *)(uVar169 ^ uVar143 ^ uVar155);
          if (0x10 < uVar156) {
            auVar57._8_8_ = 0;
            auVar57._0_8_ = *puVar147 ^ 0xe7037ed1a0b428db;
            auVar115._8_8_ = 0;
            auVar115._0_8_ = (ulonglong)param_4 ^ puVar147[1];
            param_4 = (undefined8 *)(SUB168(auVar57 * auVar115,8) ^ SUB168(auVar57 * auVar115,0));
            if (0x10 < uVar156 - 0x10) {
              auVar58._8_8_ = 0;
              auVar58._0_8_ = puVar147[2] ^ 0xe7037ed1a0b428db;
              auVar116._8_8_ = 0;
              auVar116._0_8_ = (ulonglong)param_4 ^ puVar147[3];
              param_4 = (undefined8 *)(SUB168(auVar58 * auVar116,8) ^ SUB168(auVar58 * auVar116,0));
            }
            uVar143 = -(uVar156 - 0x11 >> 4) & 0xfffffffffffffff0;
            uVar156 = (uVar156 - 0x10) + uVar143;
            puVar147 = (ulonglong *)((longlong)puVar147 + (0x10 - uVar143));
          }
          auVar59._8_8_ = 0;
          auVar59._0_8_ = *(ulonglong *)((longlong)puVar147 + (uVar156 - 8)) ^ 0x589965cc75374cc3;
          auVar117._8_8_ = 0;
          auVar117._0_8_ =
               *(ulonglong *)((longlong)puVar147 + (uVar156 - 0x10)) ^ 0x8ebc6af09c88c6e3;
          uVar143 = SUB168(auVar59 * auVar117,0) ^ (ulonglong)param_4 ^ SUB168(auVar59 * auVar117,8)
          ;
        }
        auVar42._8_8_ = 0;
        auVar42._0_8_ = uVar166 ^ 0xe7037ed1a0b428db;
        auVar95._8_8_ = 0;
        auVar95._0_8_ = uVar143;
        uVar143 = SUB168(auVar42 * auVar95,8) ^ SUB168(auVar42 * auVar95,0);
      }
      uVar137 = (undefined4)((ulonglong)param_4 >> 0x20);
      uVar170 = *(uint *)(&DAT_26d117640 + (uVar143 & 0xff) * 4);
      auVar175._4_4_ = uVar170;
      auVar175._0_4_ = uVar170;
      auVar175._8_4_ = uVar170;
      auVar175._12_4_ = uVar170;
      uVar143 = uVar143 >> ((ulonglong)*(byte *)(lVar139 + 0x4a2) & 0x3f);
      pauVar168 = (undefined1 (*) [16])
                  ((uVar143 & 0xffffffff) * 0x58 + *(longlong *)(lVar139 + 0x480));
      auVar177 = vpcmpeqb_avx(auVar175,*pauVar168);
      uVar19 = (ushort)(SUB161(auVar177 >> 7,0) & 1) | (ushort)(SUB161(auVar177 >> 0xf,0) & 1) << 1
               | (ushort)(SUB161(auVar177 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar177 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar177 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar177 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar177 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar177 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar177 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar177 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar177 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar177 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar177 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar177 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar177 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar177[0xf] >> 7) << 0xf;
      uVar152 = (uint)uVar19;
      if (uVar19 != 0) {
        lVar140 = *(longlong *)(lVar139 + 0x468);
        do {
          uVar20 = 0;
          for (uVar21 = uVar152; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
            uVar20 = uVar20 + 1;
          }
          puVar146 = (ulonglong *)
                     (lVar140 +
                     (ulonglong)*(uint *)(pauVar168[1] + (ulonglong)uVar20 * 4 + 8) * 0x18);
          if ((uVar166 == *puVar146) &&
             ((uVar166 == 0 || (iVar136 = memcmp(puVar3,(void *)puVar146[1],uVar166), iVar136 == 0))
             )) goto LAB_26cfdc581;
          uVar137 = (undefined4)((ulonglong)param_4 >> 0x20);
          uVar152 = uVar152 - 1 & uVar152;
        } while (uVar152 != 0);
      }
      local_200 = &local_108;
      if ((pauVar168[1][uVar170 & 7] == '\0') || (*(uint *)(lVar139 + 0x498) == 0)) {
LAB_26cfdc4a3:
        auVar187 = auVar188._0_16_;
        auVar186 = auVar183._0_16_;
        auVar174 = auVar180._0_16_;
        auVar177 = auVar184._0_16_;
        uVar155 = *(ulonglong *)(param_1 + 0x4b0);
        uVar143 = plVar157[5];
        puVar165 = puVar167;
        if (uVar166 != uVar155) goto LAB_26cfdc4bc;
LAB_26cfdd056:
        auVar187 = auVar188._0_16_;
        auVar186 = auVar183._0_16_;
        auVar174 = auVar180._0_16_;
        auVar177 = auVar184._0_16_;
        auVar133._8_8_ = 0;
        auVar133._0_8_ = local_1e8._8_8_;
        local_1e8 = auVar133 << 0x40;
        puVar154 = *(undefined1 **)(param_1 + 0x4a8);
        puVar151 = (undefined8 *)0x0;
        if (uVar166 == 0) {
          *puVar154 = 0;
          *(undefined8 *)(param_1 + 0x4b0) = 0;
LAB_26cfdd08c:
          uVar143 = plVar157[5];
          goto LAB_26cfdc4c9;
        }
LAB_26cfdc74d:
        iVar136 = memcmp(puVar154,puVar3,uVar155);
        auVar187 = auVar188._0_16_;
        auVar186 = auVar183._0_16_;
        auVar174 = auVar180._0_16_;
        auVar177 = auVar184._0_16_;
        if (iVar136 == 0) {
LAB_26cfdc761:
          *puVar154 = 0;
          *(undefined8 *)(param_1 + 0x4b0) = 0;
        }
        cVar134 = '\0';
        if ((undefined8 *)local_1e8._0_8_ == puVar151) goto LAB_26cfdd08c;
LAB_26cfdc789:
        uStack_10a = 0;
        uStack_10b = 0;
        uStack_110 = 0;
        uStack_113 = 0;
        uStack_117 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        uVar166 = puVar151[5];
        local_128 = (undefined8 *)&uStack_118;
        puVar154 = (undefined1 *)puVar151[4];
        sVar2 = uVar166 + 1;
        if (uVar166 < 0x10) {
          if (uVar166 != 0) {
            auVar184 = ZEXT1664(auVar177);
            auVar180 = ZEXT1664(auVar174);
            auVar183 = ZEXT1664(auVar186);
            auVar188 = ZEXT1664(auVar187);
            goto LAB_26cfdcfa5;
          }
          uStack_118 = *puVar154;
          auVar184 = ZEXT1664(auVar177);
          auVar180 = ZEXT1664(auVar174);
          auVar183 = ZEXT1664(auVar186);
          auVar188 = ZEXT1664(auVar187);
        }
        else {
          uVar143 = (ulonglong)
                    ((((uint)(uVar166 + 0x10) & 0xfffffff0) +
                     (int)((longlong)(uVar166 + 0x10) >> 0x3f)) - (int)sVar2);
          auVar184 = ZEXT1664(auVar177);
          auVar180 = ZEXT1664(auVar174);
          auVar183 = ZEXT1664(auVar186);
          auVar188 = ZEXT1664(auVar187);
          lVar140 = uVar166 + uVar143;
          local_128 = (undefined8 *)FUN_26d073360(uVar143 + sVar2);
          uStack_118 = (undefined1)lVar140;
          uStack_117 = (undefined4)((ulonglong)lVar140 >> 8);
          uStack_113 = (undefined3)((ulonglong)lVar140 >> 0x28);
LAB_26cfdcfa5:
          memcpy(local_128,puVar154,sVar2);
        }
      }
      else {
        in_stack_fffffffffffffdd8 =
             CONCAT44((int)(in_stack_fffffffffffffdd8 >> 0x20),uVar170) & 0xffffffff00000007;
        local_158 = uVar166;
        local_150 = puVar3;
        FUN_26d05dfb0(local_200,lVar139 + 0x468,&local_158,CONCAT44(uVar137,uVar170),
                      in_stack_fffffffffffffdd8,(int)uVar143 + 1U & *(uint *)(lVar139 + 0x498));
        if (uStack_100._1_1_ == '\0') goto LAB_26cfdc4a3;
        puVar146 = (ulonglong *)
                   (*(longlong *)(lVar139 + 0x468) + ((ulonglong)local_108 >> 0x20) * 0x18);
LAB_26cfdc581:
        auVar187 = auVar188._0_16_;
        auVar186 = auVar183._0_16_;
        auVar174 = auVar180._0_16_;
        auVar177 = auVar184._0_16_;
        if (puVar146 == *(ulonglong **)(lVar139 + 0x470)) goto LAB_26cfdc4a3;
        puVar165 = puVar1 + puVar146[2] * 0xb;
        if (puVar167 != puVar165) {
          puVar151 = (undefined8 *)puVar165[8];
          uVar143 = plVar157[5];
          local_1e8._0_8_ = puVar165[9];
          puVar147 = (ulonglong *)plVar157[4];
          local_1d8._0_8_ = puVar147;
          plVar144 = (longlong *)
                     (((longlong)(puVar146[2] * 0x58) >> 3) * 0x745d1745d1745d20 +
                     *(longlong *)(lVar139 + 0x450));
          if (plVar144 != (longlong *)0x0) {
            if (uVar143 < 0x11) {
              if (uVar143 < 8) {
                if (uVar143 < 4) {
                  if (uVar143 == 0) {
                    uVar155 = 0x1ff5c2923a788d2c;
                  }
                  else {
                    auVar98._8_8_ = 0;
                    auVar98._0_8_ =
                         ((ulonglong)*(byte *)((longlong)puVar147 + (uVar143 - 1)) |
                          (ulonglong)(byte)*puVar147 << 0x10 |
                         (ulonglong)*(byte *)((longlong)puVar147 + (uVar143 >> 1)) << 8) ^
                         0xe7037ed1a0b428db;
                    uVar155 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar98,8) ^
                              SUB168(ZEXT816(0xa0761d6478bd642f) * auVar98,0);
                  }
                }
                else {
                  auVar44._8_8_ = 0;
                  auVar44._0_8_ = (ulonglong)(uint)*puVar147 ^ 0xe7037ed1a0b428db;
                  auVar97._8_8_ = 0;
                  auVar97._0_8_ =
                       (ulonglong)*(uint *)((longlong)puVar147 + (uVar143 - 4)) ^ 0xa0761d6478bd642f
                  ;
                  uVar155 = SUB168(auVar44 * auVar97,8) ^ SUB168(auVar44 * auVar97,0);
                }
              }
              else {
                auVar23._8_8_ = 0;
                auVar23._0_8_ = *puVar147 ^ 0xe7037ed1a0b428db;
                auVar76._8_8_ = 0;
                auVar76._0_8_ =
                     *(ulonglong *)((longlong)puVar147 + (uVar143 - 8)) ^ 0xa0761d6478bd642f;
                uVar155 = SUB168(auVar23 * auVar76,8) ^ SUB168(auVar23 * auVar76,0);
              }
              auVar6._8_8_ = 0;
              auVar6._0_8_ = uVar143 ^ 0xe7037ed1a0b428db;
              auVar13._8_8_ = 0;
              auVar13._0_8_ = uVar155;
              uVar155 = SUB168(auVar6 * auVar13,8) ^ SUB168(auVar6 * auVar13,0);
            }
            else if (uVar143 < 0x91) {
              auVar24._8_8_ = 0;
              auVar24._0_8_ = puVar147[1] ^ 0x8ebc6af09c88c6e3;
              auVar77._8_8_ = 0;
              auVar77._0_8_ = *puVar147 ^ 0xe7037ed1a0b428db;
              auVar25._8_8_ = 0;
              auVar25._0_8_ =
                   *(ulonglong *)((longlong)puVar147 + (uVar143 - 0x10)) ^ 0x589965cc75374cc3;
              auVar78._8_8_ = 0;
              auVar78._0_8_ =
                   *(ulonglong *)((longlong)puVar147 + (uVar143 - 8)) ^ 0x2d358dccaa6c78a5;
              uVar155 = SUB168(auVar25 * auVar78,0) ^
                        SUB168(auVar24 * auVar77,8) ^ SUB168(auVar24 * auVar77,0) ^
                        SUB168(auVar25 * auVar78,8);
              if ((((0x20 < uVar143) &&
                   (auVar26._8_8_ = 0, auVar26._0_8_ = puVar147[3] ^ 0x4b33a62ed433d4a3,
                   auVar79._8_8_ = 0, auVar79._0_8_ = puVar147[2] ^ 0x8bb84b93962eacc9,
                   uVar155 = uVar155 ^ SUB168(auVar26 * auVar79,0) ^ SUB168(auVar26 * auVar79,8),
                   0x30 < uVar143)) &&
                  (auVar27._8_8_ = 0, auVar27._0_8_ = puVar147[5] ^ 0x2b63728e53473c2b,
                  auVar80._8_8_ = 0, auVar80._0_8_ = puVar147[4] ^ 0xa693c93927d87217,
                  uVar155 = uVar155 ^ SUB168(auVar27 * auVar80,0) ^ SUB168(auVar27 * auVar80,8),
                  0x40 < uVar143)) &&
                 (((auVar28._8_8_ = 0, auVar28._0_8_ = puVar147[7] ^ 0xa9ccd81ed1b29359,
                   auVar81._8_8_ = 0, auVar81._0_8_ = puVar147[6] ^ 0x696cb2a95635a3c5,
                   uVar155 = uVar155 ^ SUB168(auVar28 * auVar81,0) ^ SUB168(auVar28 * auVar81,8),
                   0x50 < uVar143 &&
                   (auVar29._8_8_ = 0, auVar29._0_8_ = puVar147[9] ^ 0x69a99c5c53b4ca2d,
                   auVar82._8_8_ = 0, auVar82._0_8_ = puVar147[8] ^ 0x5c2d66ace48db84d,
                   uVar155 = uVar155 ^ SUB168(auVar29 * auVar82,0) ^ SUB168(auVar29 * auVar82,8),
                   0x60 < uVar143)) &&
                  ((auVar30._8_8_ = 0, auVar30._0_8_ = puVar147[0xb] ^ 0x2b27f02dc3d4360f,
                   auVar83._8_8_ = 0, auVar83._0_8_ = puVar147[10] ^ 0x9a9c5a1b27d10f69,
                   uVar155 = uVar155 ^ SUB168(auVar30 * auVar83,0) ^ SUB168(auVar30 * auVar83,8),
                   0x70 < uVar143 &&
                   (auVar31._8_8_ = 0, auVar31._0_8_ = puVar147[0xd] ^ 0x966cd8878bb4b187,
                   auVar84._8_8_ = 0, auVar84._0_8_ = puVar147[0xc] ^ 0x2b39665c8d2d5553,
                   uVar155 = uVar155 ^ SUB168(auVar31 * auVar84,0) ^ SUB168(auVar31 * auVar84,8),
                   0x80 < uVar143)))))) {
                auVar32._8_8_ = 0;
                auVar32._0_8_ = puVar147[0xf] ^ 0xd1c5d24d63c959c9;
                auVar85._8_8_ = 0;
                auVar85._0_8_ = puVar147[0xe] ^ 0xc6351e99932b1ee1;
                uVar155 = uVar155 ^ SUB168(auVar32 * auVar85,0) ^ SUB168(auVar32 * auVar85,8);
              }
              auVar7._8_8_ = 0;
              auVar7._0_8_ = uVar143 ^ 0xe7037ed1a0b428db;
              auVar14._8_8_ = 0;
              auVar14._0_8_ = uVar155;
              uVar155 = SUB168(auVar7 * auVar14,8) ^ SUB168(auVar7 * auVar14,0);
            }
            else {
              if (uVar143 < 0xc1) {
                uVar156 = 0xa0761d6478bd642f;
                puVar146 = puVar147;
                uVar155 = uVar143;
                uVar160 = uVar156;
                uVar169 = uVar156;
LAB_26cfdddba:
                auVar62._8_8_ = 0;
                auVar62._0_8_ = *puVar146 ^ 0xe7037ed1a0b428db;
                auVar120._8_8_ = 0;
                auVar120._0_8_ = puVar146[1] ^ uVar169;
                local_1a8._8_8_ = SUB168(auVar62 * auVar120,8);
                local_1a8._0_8_ = SUB168(auVar62 * auVar120,0);
                uVar169 = local_1a8._8_8_ ^ local_1a8._0_8_;
                auVar63._8_8_ = 0;
                auVar63._0_8_ = puVar146[2] ^ 0x8ebc6af09c88c6e3;
                auVar121._8_8_ = 0;
                auVar121._0_8_ = puVar146[3] ^ uVar156;
                local_1a8._8_8_ = SUB168(auVar63 * auVar121,8);
                local_1a8._0_8_ = SUB168(auVar63 * auVar121,0);
                uVar156 = local_1a8._8_8_ ^ local_1a8._0_8_;
                auVar64._8_8_ = 0;
                auVar64._0_8_ = puVar146[4] ^ 0x589965cc75374cc3;
                auVar122._8_8_ = 0;
                auVar122._0_8_ = puVar146[5] ^ uVar160;
                local_1a8 = auVar64 * auVar122;
                uVar159 = uVar155 - 0x30;
                uVar160 = local_1a8._8_8_ ^ local_1a8._0_8_;
                if (uVar159 < 0x31) {
                  puVar150 = puVar146 + 6;
                }
                else {
                  uVar159 = uVar155 - 0x90;
                  puVar150 = puVar146 + 0x12;
                  auVar65._8_8_ = 0;
                  auVar65._0_8_ = puVar146[7] ^ uVar169;
                  auVar123._8_8_ = 0;
                  auVar123._0_8_ = puVar146[6] ^ 0xe7037ed1a0b428db;
                  auVar66._8_8_ = 0;
                  auVar66._0_8_ = puVar146[9] ^ uVar156;
                  auVar124._8_8_ = 0;
                  auVar124._0_8_ = puVar146[8] ^ 0x8ebc6af09c88c6e3;
                  auVar67._8_8_ = 0;
                  auVar67._0_8_ = puVar146[0xb] ^ uVar160;
                  auVar125._8_8_ = 0;
                  auVar125._0_8_ = puVar146[10] ^ 0x589965cc75374cc3;
                  local_198 = auVar67 * auVar125;
                  local_1a8._8_8_ = SUB168(auVar65 * auVar123,8);
                  local_1a8._0_8_ = SUB168(auVar65 * auVar123,0);
                  auVar68._8_8_ = 0;
                  auVar68._0_8_ = local_1a8._8_8_ ^ local_1a8._0_8_ ^ puVar146[0xd];
                  auVar126._8_8_ = 0;
                  auVar126._0_8_ = puVar146[0xc] ^ 0xe7037ed1a0b428db;
                  local_1a8._8_8_ = SUB168(auVar68 * auVar126,8);
                  local_1a8._0_8_ = SUB168(auVar68 * auVar126,0);
                  uVar169 = local_1a8._8_8_ ^ local_1a8._0_8_;
                  local_180 = SUB168(auVar66 * auVar124,8);
                  local_188 = SUB168(auVar66 * auVar124,0);
                  auVar69._8_8_ = 0;
                  auVar69._0_8_ = local_180 ^ local_188 ^ puVar146[0xf];
                  auVar127._8_8_ = 0;
                  auVar127._0_8_ = puVar146[0xe] ^ 0x8ebc6af09c88c6e3;
                  local_1a8 = auVar69 * auVar127;
                  uVar156 = local_1a8._8_8_ ^ local_1a8._0_8_;
                  auVar70._8_8_ = 0;
                  auVar70._0_8_ = local_198._8_8_ ^ local_198._0_8_ ^ puVar146[0x11];
                  auVar128._8_8_ = 0;
                  auVar128._0_8_ = puVar146[0x10] ^ 0x589965cc75374cc3;
                  uVar160 = SUB168(auVar70 * auVar128,8) ^ SUB168(auVar70 * auVar128,0);
                }
              }
              else {
                uVar169 = 0xa0761d6478bd642f;
                local_198._0_8_ = 0xa0761d6478bd642f;
                uVar155 = 0xa0761d6478bd642f;
                uVar160 = 0xa0761d6478bd642f;
                uVar156 = 0xa0761d6478bd642f;
                local_1a8._0_8_ = 0xa0761d6478bd642f;
                puVar146 = puVar147;
                uVar159 = uVar143;
                do {
                  uVar159 = uVar159 - 0x60;
                  puVar150 = puVar146 + 0xc;
                  auVar60._8_8_ = 0;
                  auVar60._0_8_ = local_1a8._0_8_ ^ puVar146[1];
                  auVar118._8_8_ = 0;
                  auVar118._0_8_ = *puVar146 ^ 0xe7037ed1a0b428db;
                  local_1a8._8_8_ = SUB168(auVar60 * auVar118,8);
                  local_1a8._0_8_ = SUB168(auVar60 * auVar118,0);
                  local_1a8._0_8_ = local_1a8._8_8_ ^ local_1a8._0_8_;
                  auVar8._8_8_ = 0;
                  auVar8._0_8_ = puVar146[2] ^ 0x8ebc6af09c88c6e3;
                  auVar15._8_8_ = 0;
                  auVar15._0_8_ = uVar156 ^ puVar146[3];
                  uVar156 = SUB168(auVar8 * auVar15,8) ^ SUB168(auVar8 * auVar15,0);
                  auVar9._8_8_ = 0;
                  auVar9._0_8_ = puVar146[4] ^ 0x589965cc75374cc3;
                  auVar16._8_8_ = 0;
                  auVar16._0_8_ = uVar160 ^ puVar146[5];
                  uVar160 = SUB168(auVar9 * auVar16,8) ^ SUB168(auVar9 * auVar16,0);
                  auVar61._8_8_ = 0;
                  auVar61._0_8_ = local_198._0_8_ ^ puVar146[7];
                  auVar119._8_8_ = 0;
                  auVar119._0_8_ = puVar146[6] ^ 0x2d358dccaa6c78a5;
                  local_198._8_8_ = SUB168(auVar61 * auVar119,8);
                  local_198._0_8_ = SUB168(auVar61 * auVar119,0);
                  local_198._0_8_ = local_198._8_8_ ^ local_198._0_8_;
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = puVar146[8] ^ 0x8bb84b93962eacc9;
                  auVar17._8_8_ = 0;
                  auVar17._0_8_ = uVar155 ^ puVar146[9];
                  uVar155 = SUB168(auVar10 * auVar17,8) ^ SUB168(auVar10 * auVar17,0);
                  auVar11._8_8_ = 0;
                  auVar11._0_8_ = puVar146[10] ^ 0x4b33a62ed433d4a3;
                  auVar18._8_8_ = 0;
                  auVar18._0_8_ = uVar169 ^ puVar146[0xb];
                  uVar169 = SUB168(auVar11 * auVar18,8) ^ SUB168(auVar11 * auVar18,0);
                  puVar146 = puVar150;
                } while (0x60 < uVar159);
                uVar169 = uVar169 ^ local_1a8._0_8_ ^ local_198._0_8_ ^ uVar155;
                uVar155 = uVar159;
                if (0x30 < uVar159) goto LAB_26cfdddba;
              }
              uVar160 = uVar160 ^ uVar169 ^ uVar156;
              if (0x10 < uVar159) {
                auVar71._8_8_ = 0;
                auVar71._0_8_ = puVar150[1] ^ uVar160;
                auVar129._8_8_ = 0;
                auVar129._0_8_ = *puVar150 ^ 0xe7037ed1a0b428db;
                uVar160 = SUB168(auVar71 * auVar129,8) ^ SUB168(auVar71 * auVar129,0);
                if (0x10 < uVar159 - 0x10) {
                  auVar72._8_8_ = 0;
                  auVar72._0_8_ = uVar160 ^ puVar150[3];
                  auVar130._8_8_ = 0;
                  auVar130._0_8_ = puVar150[2] ^ 0xe7037ed1a0b428db;
                  uVar160 = SUB168(auVar72 * auVar130,8) ^ SUB168(auVar72 * auVar130,0);
                }
                uVar155 = -(uVar159 - 0x11 >> 4) & 0xfffffffffffffff0;
                puVar150 = (ulonglong *)((longlong)puVar150 + (0x10 - uVar155));
                uVar159 = (uVar159 - 0x10) + uVar155;
              }
              auVar73._8_8_ = 0;
              auVar73._0_8_ =
                   *(ulonglong *)((longlong)puVar150 + (uVar159 - 8)) ^ 0x589965cc75374cc3;
              auVar131._8_8_ = 0;
              auVar131._0_8_ =
                   *(ulonglong *)((longlong)puVar150 + (uVar159 - 0x10)) ^ 0x8ebc6af09c88c6e3;
              auVar74._8_8_ = 0;
              auVar74._0_8_ = uVar143 ^ 0xe7037ed1a0b428db;
              auVar132._8_8_ = 0;
              auVar132._0_8_ = uVar160 ^ SUB168(auVar73 * auVar131,0) ^ SUB168(auVar73 * auVar131,8)
              ;
              uVar155 = SUB168(auVar74 * auVar132,8) ^ SUB168(auVar74 * auVar132,0);
            }
            uVar170 = *(uint *)(&DAT_26d117640 + (uVar155 & 0xff) * 4);
            uVar155 = uVar155 >> ((ulonglong)*(byte *)((longlong)plVar144 + 0x3a) & 0x3f);
            auVar176._4_4_ = uVar170;
            auVar176._0_4_ = uVar170;
            auVar176._8_4_ = uVar170;
            auVar176._12_4_ = uVar170;
            pauVar168 = (undefined1 (*) [16])((uVar155 & 0xffffffff) * 0x58 + plVar144[3]);
            auVar177 = vpcmpeqb_avx(auVar176,*pauVar168);
            uVar19 = (ushort)(SUB161(auVar177 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar177 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar177 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar177 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar177 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar177 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar177 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar177 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar177 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar177 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar177 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar177 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar177 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar177 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar177 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar177[0xf] >> 7) << 0xf;
            uVar152 = (uint)uVar19;
            puVar164 = (undefined8 *)local_1e8._0_8_;
            if (uVar19 != 0) {
              lVar140 = *plVar144;
              local_1a8._0_8_ = puVar151;
              local_198._0_8_ = puVar165;
              do {
                uVar20 = 0;
                for (uVar21 = uVar152; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
                  uVar20 = uVar20 + 1;
                }
                puVar146 = (ulonglong *)
                           (lVar140 +
                           (ulonglong)*(uint *)(pauVar168[1] + (ulonglong)uVar20 * 4 + 8) * 0x18);
                if ((uVar143 == *puVar146) &&
                   ((uVar143 == 0 ||
                    (iVar136 = memcmp(puVar147,(void *)puVar146[1],uVar143), iVar136 == 0))))
                goto LAB_26cfdcd1f;
                uVar152 = uVar152 - 1 & uVar152;
              } while (uVar152 != 0);
            }
            local_200 = &local_108;
            if ((pauVar168[1][uVar170 & 7] != '\0') && (*(uint *)(plVar144 + 6) != 0)) {
              in_stack_fffffffffffffdd8 =
                   CONCAT44((int)(in_stack_fffffffffffffdd8 >> 0x20),uVar170) & 0xffffffff00000007;
              local_1d8._0_8_ = plVar144;
              local_158 = uVar143;
              local_150 = puVar147;
              FUN_26d05dfb0(local_200,plVar144,&local_158,uVar170,in_stack_fffffffffffffdd8,
                            (int)uVar155 + 1U & *(uint *)(plVar144 + 6));
              if (uStack_100._1_1_ != '\0') {
                puVar146 = (ulonglong *)(*plVar144 + ((ulonglong)local_108 >> 0x20) * 0x18);
LAB_26cfdcd1f:
                if (puVar146 != (ulonglong *)plVar144[1]) {
                  puVar151 = puVar151 + puVar146[2] * 9;
                  goto LAB_26cfdcd36;
                }
              }
            }
LAB_26cfdc731:
            auVar187 = auVar188._0_16_;
            auVar186 = auVar183._0_16_;
            auVar174 = auVar180._0_16_;
            auVar177 = auVar184._0_16_;
            uVar155 = *(ulonglong *)(param_1 + 0x4b0);
            puVar151 = puVar164;
            if (uVar166 != uVar155) goto LAB_26cfdc4bc;
LAB_26cfdc741:
            auVar187 = auVar188._0_16_;
            auVar186 = auVar183._0_16_;
            auVar174 = auVar180._0_16_;
            auVar177 = auVar184._0_16_;
            puVar154 = *(undefined1 **)(param_1 + 0x4a8);
            if (uVar155 != 0) goto LAB_26cfdc74d;
            goto LAB_26cfdc761;
          }
          if (puVar151 != (undefined8 *)local_1e8._0_8_) {
            if (uVar143 == puVar151[1]) goto LAB_26cfdcef3;
            do {
              do {
                puVar164 = puVar151 + 9;
                if ((undefined8 *)local_1e8._0_8_ == puVar164) goto LAB_26cfdc731;
                puVar146 = puVar151 + 10;
                puVar151 = puVar164;
              } while (uVar143 != *puVar146);
LAB_26cfdcef3:
            } while ((uVar143 != 0) &&
                    (iVar136 = memcmp((void *)*puVar151,puVar147,uVar143), iVar136 != 0));
          }
LAB_26cfdcd36:
          auVar187 = auVar188._0_16_;
          auVar186 = auVar183._0_16_;
          auVar174 = auVar180._0_16_;
          auVar177 = auVar184._0_16_;
          puVar164 = puVar151;
          if ((undefined8 *)local_1e8._0_8_ == puVar151) goto LAB_26cfdc731;
          cVar134 = *(char *)(puVar151 + 8);
          if ((cVar134 == '\0') && (uVar155 = *(ulonglong *)(param_1 + 0x4b0), uVar166 == uVar155))
          goto LAB_26cfdc741;
          goto LAB_26cfdc789;
        }
        uVar155 = *(ulonglong *)(param_1 + 0x4b0);
        uVar143 = plVar157[5];
        if (uVar166 == uVar155) goto LAB_26cfdd056;
LAB_26cfdc4bc:
LAB_26cfdc4c9:
        uStack_10a = 0;
        uStack_10b = 0;
        uStack_110 = 0;
        uStack_113 = 0;
        uStack_117 = 0;
        local_128 = (undefined8 *)&uStack_118;
        uVar166 = uVar143 + 0xd;
        puVar154 = (undefined1 *)plVar157[4];
        uStack_118 = 0;
        uStack_120 = 0;
        if (uVar166 < 0x10) {
          uStack_10b = 0;
          uStack_118 = 0x55;
          uStack_117 = 0x6176616e;
          uStack_113 = 0x616c69;
          uStack_110 = 0x203a656c62;
          if (uVar143 == 0) {
            auVar184 = ZEXT1664(auVar177);
            auVar180 = ZEXT1664(auVar174);
            auVar183 = ZEXT1664(auVar186);
            auVar188 = ZEXT1664(auVar187);
            puVar151 = (undefined8 *)&uStack_118;
            uVar143 = in_stack_fffffffffffffdd8;
          }
          else {
            auVar184 = ZEXT1664(auVar177);
            auVar180 = ZEXT1664(auVar174);
            auVar183 = ZEXT1664(auVar186);
            auVar188 = ZEXT1664(auVar187);
LAB_26cfdd13e:
            puVar151 = local_128;
            uStack_120 = 0xd;
            if (uVar143 == 1) {
              *(undefined1 *)((longlong)local_128 + 0xd) = *puVar154;
              uVar143 = in_stack_fffffffffffffdd8;
            }
            else {
              memcpy((void *)((longlong)local_128 + 0xd),puVar154,uVar143);
              uVar143 = in_stack_fffffffffffffdd8;
            }
          }
        }
        else {
          if (0x7ffffffffffffffe < uVar166) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("basic_string::_M_create_plus");
          }
          lVar140 = 0x20;
          if (0x1d < uVar166) {
            lVar140 = (ulonglong)
                      (((int)((longlong)(uVar143 + 0x1d) >> 0x3f) +
                       ((uint)(uVar143 + 0x1d) & 0xfffffff0)) - (int)(uVar143 + 0xe)) +
                      uVar143 + 0xe;
          }
          auVar184 = ZEXT1664(auVar177);
          auVar180 = ZEXT1664(auVar174);
          auVar183 = ZEXT1664(auVar186);
          auVar188 = ZEXT1664(auVar187);
          uVar155 = lVar140 - 1;
          local_128 = (undefined8 *)FUN_26d073360(lVar140);
          uStack_118 = (undefined1)uVar155;
          uStack_117 = (undefined4)(uVar155 >> 8);
          uStack_113 = (undefined3)(uVar155 >> 0x28);
          *local_128 = 0x616c696176616e55;
          *(undefined8 *)((longlong)local_128 + 5) = 0x203a656c62616c69;
          *(undefined1 *)((longlong)local_128 + 0xd) = 0;
          uStack_120 = 0xd;
          if ((local_128 != (undefined8 *)&uStack_118) && (uVar166 <= uVar155)) goto LAB_26cfdd13e;
          FUN_26d066cb0(&local_128,0xd,0,puVar154,uVar143);
          puVar151 = local_128;
        }
        *(undefined1 *)((longlong)puVar151 + uVar166) = 0;
        cVar134 = '\0';
        in_stack_fffffffffffffdd8 = uVar143;
      }
      local_200 = &local_108;
      local_140 = 0;
      uStack_120 = uVar166;
      local_140 = FUN_26cf31790();
      fVar171 = (float)FUN_26cf42c00();
      auVar185 = ZEXT464((uint)(fVar171 + fVar171));
      local_108 = (undefined8 *)0x0;
      local_108 = (undefined8 *)FUN_26cf31790();
      local_148 = 0;
      fVar171 = (float)FUN_26cf3a190();
      auVar177 = vunpcklps_avx(ZEXT416((uint)(fVar171 + (float)local_108)),
                               ZEXT416((uint)(auVar185._0_4_ + local_108._4_4_)));
      local_148 = vmovlps_avx(auVar177);
      uVar173 = FUN_26cf2d5a0();
      uVar137 = FUN_26cf0c540(((uint)local_1f8 & 1) + 0x31);
      uVar166 = in_stack_fffffffffffffdd8 & 0xffffffff00000000;
      FUN_26cea17a0(uVar173,local_200,&local_148,uVar137,uVar166);
      uVar137 = (undefined4)(uVar166 >> 0x20);
      uVar170 = FUN_26cf3a190();
      auVar174 = auVar180._0_16_;
      auVar177 = auVar174;
      if (cVar134 != '\0') {
        auVar177 = ZEXT416(DAT_26d08c334);
      }
      auVar189 = ZEXT1664(auVar174);
      auVar177 = vfnmadd132ss_fma(ZEXT416((uint)(auVar188._0_4_ + auVar184._0_4_)),ZEXT416(uVar170),
                                  auVar177);
      auVar177 = vmaxss_avx(auVar177,auVar174);
      auVar181 = ZEXT1664(auVar177);
      auVar177 = vunpcklps_avx(auVar177,auVar185._0_16_);
      local_108 = (undefined8 *)vmovlps_avx(auVar177);
      cVar135 = FUN_26cf0a7c0("##clothing",0,local_200);
      fVar171 = auVar181._0_4_;
      fVar182 = auVar185._0_4_;
      if (cVar135 != '\0') {
        FUN_26d066b80(param_1 + 0x468,plVar157);
        fVar171 = auVar181._0_4_;
        fVar182 = auVar185._0_4_;
        *(undefined4 *)(param_1 + 4) = 4;
        **(undefined1 **)(param_1 + 0x448) = 0;
        *(undefined8 *)(param_1 + 0x450) = 0;
        *(undefined1 *)(param_1 + 0x588) = 0;
        if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
          *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
        }
        *(undefined8 *)(param_1 + 0x580) = 0;
      }
      auVar177 = vmovsldup_avx(auVar184._0_16_);
      auVar185 = ZEXT1664(auVar177);
      auVar177 = vinsertps_avx(ZEXT416((uint)(float)local_140),ZEXT416((uint)local_140._4_4_),0x10);
      auVar174 = vunpcklps_avx(ZEXT416((uint)((float)local_140 + fVar171)),
                               ZEXT416((uint)(fVar182 + local_140._4_4_)));
      local_138 = vmovlhps_avx(auVar177,auVar174);
      uVar173 = FUN_26cf2d5a0();
      plVar144 = puVar165 + 4;
      if (puVar167 == puVar165) {
        plVar144 = plVar157;
      }
      lVar140 = *plVar144;
      lVar161 = plVar144[1];
      uVar138 = FUN_26cf0c540(1);
      uVar172 = FUN_26cf0c6a0();
      uVar145 = FUN_26cf4cea0();
      uVar190 = CONCAT44(uVar137,uVar138);
      FUN_26cea4aa0(uVar173,uVar145,uVar172,&local_140,uVar190,lVar140,lVar161 + lVar140,local_138);
      uVar166 = uStack_120;
      puVar165 = local_128;
      uVar138 = (undefined4)((ulonglong)uVar190 >> 0x20);
      uVar137 = FUN_26cf0c540(0);
      local_108 = (undefined8 *)0x0;
      fVar171 = (float)FUN_26cf42c00();
      auVar177 = vunpcklps_avx(ZEXT416((uint)(float)local_140),
                               ZEXT416((uint)(fVar171 + local_140._4_4_)));
      local_108 = (undefined8 *)vmovlps_avx(auVar177);
      local_1e8._0_4_ = FUN_26cf0c6a0();
      uVar145 = FUN_26cf4cea0();
      in_stack_fffffffffffffdd8 = CONCAT44(uVar138,uVar137);
      param_4 = local_200;
      FUN_26cea4aa0(uVar173,uVar145,local_1e8._0_4_,local_200,in_stack_fffffffffffffdd8,puVar165,
                    uVar166 + (longlong)puVar165,local_138);
      uVar173 = auVar183._0_8_;
      auVar181 = ZEXT1664(auVar183._0_16_);
      if (cVar134 != '\0') {
        FUN_26cf54960(uVar173);
        param_4 = &local_148;
        local_148 = vmovlps_avx(auVar185._0_16_);
        local_108 = (undefined8 *)plVar157[8];
        uStack_100 = (ulonglong *)CONCAT44(auVar189._0_4_,(int)plVar157[9]);
        cVar135 = FUN_26cf0b550("##tint",local_200,0x44,param_4);
        uVar173 = auVar181._0_8_;
        if (cVar135 != '\0') {
          sVar2 = plVar157[1];
          if (*(size_t *)(param_1 + 0x4b0) == sVar2) {
            if (sVar2 != 0) {
              local_1e8._0_8_ = sVar2;
              iVar136 = memcmp(*(void **)(param_1 + 0x4a8),(void *)*plVar157,sVar2);
              if (iVar136 != 0) goto LAB_26cfdcac3;
            }
            FUN_26d0671c0(local_200,&DAT_26d13f9ab,sVar2);
          }
          else {
LAB_26cfdcac3:
            local_200 = &local_108;
            local_108 = &uStack_f8;
            FUN_26d065a60(local_200,*plVar157);
          }
          puVar165 = *(undefined8 **)(param_1 + 0x4a8);
          if (puVar165 == (undefined8 *)(param_1 + 0x4b8)) {
            if (local_108 == &uStack_f8) goto LAB_26cfdd800;
            *(undefined8 **)(param_1 + 0x4a8) = local_108;
            auVar179._8_8_ = 0;
            auVar179._0_8_ = uStack_100;
            auVar177 = vpinsrq_avx(auVar179,uStack_f8,1);
            *(undefined1 (*) [16])(param_1 + 0x4b0) = auVar177;
            local_108 = &uStack_f8;
          }
          else if (local_108 == &uStack_f8) {
LAB_26cfdd800:
            if (uStack_100 != (ulonglong *)0x0) {
              if (uStack_100 == (ulonglong *)0x1) {
                *(undefined1 *)puVar165 = (undefined1)uStack_f8;
              }
              else {
                memcpy(puVar165,&uStack_f8,(size_t)uStack_100);
              }
              puVar165 = *(undefined8 **)(param_1 + 0x4a8);
            }
            *(byte *)((longlong)puVar165 + (longlong)uStack_100) = 0;
            *(ulonglong **)(param_1 + 0x4b0) = uStack_100;
          }
          else {
            auVar178._8_8_ = 0;
            auVar178._0_8_ = uStack_100;
            auVar177 = vpinsrq_avx(auVar178,uStack_f8,1);
            *(undefined8 **)(param_1 + 0x4a8) = local_108;
            *(undefined1 (*) [16])(param_1 + 0x4b0) = auVar177;
            local_108 = &uStack_f8;
            if (puVar165 != (undefined8 *)0x0) {
              local_108 = puVar165;
              uStack_f8 = *(undefined8 *)(param_1 + 0x4b8);
            }
          }
          uVar173 = auVar181._0_8_;
          *(undefined1 *)local_108 = 0;
          if (local_108 != &uStack_f8) {
            free(local_108);
            uVar173 = auVar181._0_8_;
          }
        }
      }
      local_200 = &local_108;
      FUN_26cf54960(uVar173);
      local_108 = (undefined8 *)vmovlps_avx(auVar185._0_16_);
      cVar135 = FUN_26cf4bb70("X##unequip",local_200);
      if (cVar135 != '\0') {
        sVar2 = *(size_t *)(param_1 + 0x4b0);
        if ((sVar2 == plVar157[1]) &&
           ((puVar154 = *(undefined1 **)(param_1 + 0x4a8), sVar2 == 0 ||
            (iVar136 = memcmp(puVar154,(void *)*plVar157,sVar2), iVar136 == 0)))) {
          *puVar154 = 0;
          *(undefined8 *)(param_1 + 0x4b0) = 0;
        }
        puVar151 = *(undefined8 **)(param_1 + 0x158);
        puVar164 = (undefined8 *)((longlong)local_1f8 * 0x50 + *(longlong *)(param_1 + 0x150));
        puVar165 = puVar164 + 10;
        if (puVar151 != puVar165) {
          _Src_00 = puVar164 + 0x10;
          puVar158 = puVar164 + 0xc;
          puVar149 = puVar165;
          do {
            puVar162 = puVar149;
            puVar149 = (undefined8 *)puVar165[-10];
            puVar148 = (undefined8 *)*puVar165;
            sVar2 = puVar165[1];
            if (puVar149 == puVar165 + -8) {
              if (puVar148 == puVar158) {
LAB_26cfdcf20:
                if (puVar165 != puVar164) {
                  lVar140 = 0;
                  if (sVar2 != 0) {
                    if (sVar2 == 1) {
                      *(undefined1 *)puVar149 = *(undefined1 *)(puVar165 + 2);
                    }
                    else {
                      memcpy(puVar149,puVar158,sVar2);
                    }
                    lVar140 = puVar165[1];
                    puVar149 = (undefined8 *)puVar165[-10];
                  }
                  *(undefined1 *)((longlong)puVar149 + lVar140) = 0;
                  puVar165[-9] = lVar140;
                  puVar148 = (undefined8 *)*puVar165;
                }
              }
              else {
                puVar165[-10] = puVar148;
                puVar165[-9] = sVar2;
                puVar165[-8] = puVar165[2];
LAB_26cfdcccd:
                *puVar165 = puVar158;
                puVar148 = puVar158;
              }
            }
            else {
              if (puVar148 == puVar158) goto LAB_26cfdcf20;
              puVar165[-10] = puVar148;
              uVar173 = puVar165[-8];
              puVar165[-9] = sVar2;
              puVar165[-8] = puVar165[2];
              if (puVar149 == (undefined8 *)0x0) goto LAB_26cfdcccd;
              *puVar165 = puVar149;
              puVar165[2] = uVar173;
              puVar148 = puVar149;
            }
            *(undefined1 *)puVar148 = 0;
            puVar149 = (undefined8 *)puVar165[-6];
            puVar148 = (undefined8 *)puVar165[4];
            sVar2 = puVar165[5];
            puVar165[1] = 0;
            if (puVar149 == puVar165 + -4) {
              if (puVar148 == _Src_00) goto LAB_26cfdcf60;
              puVar165[-6] = puVar148;
              puVar165[-5] = sVar2;
              puVar165[-4] = puVar165[6];
LAB_26cfdcd89:
              puVar165[4] = _Src_00;
              puVar148 = _Src_00;
            }
            else if (puVar148 == _Src_00) {
LAB_26cfdcf60:
              if (puVar165 != puVar164) {
                lVar140 = 0;
                if (sVar2 != 0) {
                  if (sVar2 == 1) {
                    *(undefined1 *)puVar149 = *(undefined1 *)(puVar165 + 6);
                  }
                  else {
                    memcpy(puVar149,_Src_00,sVar2);
                  }
                  lVar140 = puVar165[5];
                  puVar149 = (undefined8 *)puVar165[-6];
                }
                *(undefined1 *)((longlong)puVar149 + lVar140) = 0;
                puVar148 = (undefined8 *)puVar165[4];
                puVar165[-5] = lVar140;
              }
            }
            else {
              puVar165[-6] = puVar148;
              uVar173 = puVar165[-4];
              puVar165[-5] = sVar2;
              puVar165[-4] = puVar165[6];
              if (puVar149 == (undefined8 *)0x0) goto LAB_26cfdcd89;
              puVar165[4] = puVar149;
              puVar165[6] = uVar173;
              puVar148 = puVar149;
            }
            *(undefined1 *)puVar148 = 0;
            puVar165[5] = 0;
            _Src_00 = _Src_00 + 10;
            puVar158 = puVar158 + 10;
            puVar165[-2] = puVar165[8];
            *(undefined4 *)(puVar165 + -1) = *(undefined4 *)(puVar165 + 9);
            if (puVar151 == puVar165 + 10) goto LAB_26cfdce26;
            puVar165 = puVar165 + 10;
            puVar149 = puVar162 + 10;
            puVar164 = puVar162;
          } while( true );
        }
        goto LAB_26cfdce2d;
      }
      if (((cVar134 != '\0') && (sVar2 = *(size_t *)(param_1 + 0x4b0), sVar2 == plVar157[1])) &&
         ((sVar2 == 0 ||
          (iVar136 = memcmp(*(void **)(param_1 + 0x4a8),(void *)*plVar157,sVar2), iVar136 == 0)))) {
        FUN_26cf2bc30(&DAT_26d13fdb2);
        FUN_26cf2c3a0();
        cVar134 = FUN_26cf05890("##clothing-tint",plVar157 + 8,0x100008c);
        if (cVar134 != '\0') {
          *(undefined1 *)(param_1 + 0x24b) = 0;
          *(undefined1 *)(param_1 + 0x400) = 1;
          *(undefined1 *)(param_1 + 0x5e8) = 0;
          if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
            *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
          }
          *(undefined1 *)(param_1 + 0x529) = 0;
          *(undefined8 *)(param_1 + 0x5e0) = 0;
          **(undefined1 **)(param_1 + 0x508) = 0;
          *(undefined8 *)(param_1 + 0x510) = 0;
        }
      }
      local_1f8 = (undefined8 *)((longlong)local_1f8 + 1);
      goto LAB_26cfdcdb4;
    }
LAB_26cfdbcc5:
    FUN_26cf4e9d0();
    FUN_26cf56cc0();
  }
  local_200 = &local_108;
  puVar165 = (undefined8 *)(((longlong)puVar167 - (longlong)puVar1 >> 3) * 0x2e8ba2e8ba2e8ba3);
  FUN_26cf2c3a0();
  FUN_26cf2d650("##body-slot-search","Search body parts...",param_1 + 0x488);
  lVar140 = DAT_26d165e18;
  sVar2 = *(size_t *)(param_1 + 0x490);
  puVar3 = *(ulonglong **)(param_1 + 0x488);
  sVar4 = *(size_t *)(param_1 + 0x598);
  if ((((*(char *)(param_1 + 0x5e8) == '\0') ||
       (local_108 = (undefined8 *)sVar2, uStack_100 = puVar3, sVar2 != sVar4)) ||
      (local_158 = sVar2, local_150 = *(ulonglong **)(param_1 + 0x590),
      iVar136 = FUN_26d05ea30(local_200), iVar136 != 0)) ||
     (((lVar140 != *(longlong *)(param_1 + 0x5b0) || (puVar165 != *(undefined8 **)(param_1 + 0x5d8))
       ) || (puVar1 != *(undefined8 **)(param_1 + 0x5d0))))) {
    local_1c8 = &local_158;
    FUN_26d0657c0(param_1 + 0x590,sVar4,puVar3,sVar2);
    *(longlong *)(param_1 + 0x5b0) = lVar140;
    *(undefined8 **)(param_1 + 0x5d8) = puVar165;
    *(undefined8 **)(param_1 + 0x5d0) = puVar1;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    local_108 = (undefined8 *)0x0;
    uStack_100 = (ulonglong *)0x0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    local_158 = sVar2;
    local_150 = puVar3;
    FUN_26d03f6c0(local_200,local_1c8);
    local_128 = (undefined8 *)0x0;
    if (puVar167 == puVar1) {
      local_1f8 = local_108;
    }
    else {
      local_1f8 = local_108;
      puVar167 = puVar1;
      do {
        puVar3 = uStack_100;
        puVar158 = local_128;
        puVar151 = *(undefined8 **)(param_1 + 0x158);
        puVar164 = *(undefined8 **)(param_1 + 0x150);
        if (puVar151 == puVar164) {
          local_1f0 = puVar167[1];
        }
        else {
          local_1f0 = puVar167[1];
          do {
            if ((puVar164[1] == local_1f0) &&
               ((local_1f0 == 0 ||
                (iVar136 = memcmp((void *)*puVar164,(void *)*puVar167,local_1f0), iVar136 == 0)))) {
              if (puVar151 != puVar164) goto LAB_26cfdbe83;
              break;
            }
            puVar164 = puVar164 + 10;
          } while (puVar151 != puVar164);
        }
        local_150 = (ulonglong *)*puVar167;
        local_168 = puVar3;
        local_160 = local_1f8;
        local_158 = local_1f0;
        cVar134 = FUN_26d03f580(local_1c8,&local_168);
        if (cVar134 == '\0') {
          local_150 = (ulonglong *)puVar167[4];
          local_158 = puVar167[5];
          local_168 = puVar3;
          local_160 = local_1f8;
          cVar134 = FUN_26d03f580(local_1c8,&local_168);
          if (cVar134 != '\0') goto LAB_26cfdc1e2;
        }
        else {
LAB_26cfdc1e2:
          puVar151 = *(undefined8 **)(param_1 + 0x5c0);
          if (puVar151 == *(undefined8 **)(param_1 + 0x5c8)) {
            FUN_26d065680(param_1 + 0x5b8,&local_128);
          }
          else {
            *puVar151 = puVar158;
            *(undefined8 **)(param_1 + 0x5c0) = puVar151 + 1;
          }
          *(longlong *)(param_1 + 0x5e0) = *(longlong *)(param_1 + 0x5e0) + 1;
        }
        local_1f8 = local_108;
LAB_26cfdbe83:
        local_128 = (undefined8 *)((longlong)puVar158 + 1);
        puVar167 = puVar167 + 0xb;
      } while (puVar165 != local_128);
    }
    *(undefined1 *)(param_1 + 0x5e8) = 1;
    if (local_1f8 != &uStack_f8) {
      free(local_1f8);
    }
  }
  local_108 = (undefined8 *)0x3f00000000000000;
  FUN_26cf1d2b0(0x25,local_200);
  local_108 = (undefined8 *)0x0;
  cVar134 = FUN_26cf04980("available-clothing-slots",local_200,1);
  if (cVar134 != '\0') {
    local_108 = (undefined8 *)0x0;
    uStack_100 = (ulonglong *)0x0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    FUN_26cf03ac0(local_200);
    uVar173 = FUN_26cf3fda0();
    FUN_26cf037c0(local_200,*(longlong *)(param_1 + 0x5c0) - *(longlong *)(param_1 + 0x5b8) >> 3,
                  uVar173);
    while (cVar134 = FUN_26cf036e0(local_200), cVar134 != '\0') {
      if ((int)(float)local_108 < (int)local_108._4_4_) {
        lVar140 = (longlong)(int)(float)local_108 << 3;
        iVar136 = (int)(float)local_108;
        do {
          puVar167 = puVar1 + *(longlong *)(*(longlong *)(param_1 + 0x5b8) + lVar140) * 0xb;
          FUN_26cf4bb80(*puVar167);
          uVar170 = FUN_26cf235f0();
          local_128 = (undefined8 *)((ulonglong)uVar170 << 0x20);
          cVar134 = FUN_26cf0a7c0(puVar167[4],0,&local_128);
          if (cVar134 != '\0') {
            if (puVar167 != (undefined8 *)(param_1 + 0x468)) {
              puVar154 = *(undefined1 **)(param_1 + 0x468);
              uVar166 = puVar167[1];
              if (puVar154 == (undefined1 *)(param_1 + 0x478)) {
                uVar143 = 0xf;
              }
              else {
                uVar143 = *(ulonglong *)(param_1 + 0x478);
              }
              if (uVar143 < uVar166) {
                uVar143 = uVar143 * 2;
                uVar155 = 0x7ffffffffffffffe;
                if (uVar143 < 0x7fffffffffffffff) {
                  uVar155 = uVar143;
                }
                if (uVar143 <= uVar166) {
                  uVar155 = uVar166;
                }
                lVar161 = (ulonglong)
                          ((((uint)(uVar155 + 0x10) & 0xfffffff0) +
                           (int)((longlong)(uVar155 + 0x10) >> 0x3f)) - (int)(uVar155 + 1)) +
                          uVar155 + 1;
                puVar142 = (undefined1 *)FUN_26d073360(lVar161);
                if (puVar154 != (undefined1 *)(param_1 + 0x478)) {
                  free(puVar154);
                }
                *(undefined1 **)(param_1 + 0x468) = puVar142;
                *(longlong *)(param_1 + 0x478) = lVar161 + -1;
                _Src = (undefined1 *)*puVar167;
                puVar154 = puVar142;
LAB_26cfdc12b:
                memcpy(puVar154,_Src,uVar166);
                puVar154 = *(undefined1 **)(param_1 + 0x468);
              }
              else if (uVar166 != 0) {
                _Src = (undefined1 *)*puVar167;
                if (uVar166 != 1) goto LAB_26cfdc12b;
                *puVar154 = *_Src;
                puVar154 = *(undefined1 **)(param_1 + 0x468);
              }
              puVar154[uVar166] = 0;
              *(ulonglong *)(param_1 + 0x470) = uVar166;
            }
            *(undefined4 *)(param_1 + 4) = 4;
            **(undefined1 **)(param_1 + 0x448) = 0;
            *(undefined8 *)(param_1 + 0x450) = 0;
            *(undefined1 *)(param_1 + 0x588) = 0;
            if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
              *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
            }
            *(undefined8 *)(param_1 + 0x580) = 0;
          }
          FUN_26cf4bb20();
          iVar136 = iVar136 + 1;
          lVar140 = lVar140 + 8;
        } while (iVar136 < (int)local_108._4_4_);
      }
    }
    FUN_26cf03ae0(local_200);
  }
  FUN_26cf4e9d0();
  FUN_26cf122a0(1);
  return;
LAB_26cfdce26:
  puVar165 = *(undefined8 **)(param_1 + 0x158);
LAB_26cfdce2d:
  puVar151 = (undefined8 *)puVar165[-6];
  *(undefined8 **)(param_1 + 0x158) = puVar165 + -10;
  if (puVar151 != puVar165 + -4) {
    free(puVar151);
  }
  if ((undefined8 *)puVar165[-10] != puVar165 + -8) {
    free((undefined8 *)puVar165[-10]);
  }
  *(undefined1 *)(param_1 + 0x24b) = 0;
  *(undefined1 *)(param_1 + 0x400) = 1;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
    *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
  }
  *(undefined1 *)(param_1 + 0x529) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  **(undefined1 **)(param_1 + 0x508) = 0;
  *(undefined8 *)(param_1 + 0x510) = 0;
LAB_26cfdcdb4:
  FUN_26cf4bb20();
  if (local_128 != (undefined8 *)&uStack_118) {
    free(local_128);
  }
  lVar140 = *(longlong *)(param_1 + 0x150);
  if ((ulonglong)((*(longlong *)(param_1 + 0x158) - lVar140 >> 4) * -0x3333333333333333) <=
      local_1f8) goto LAB_26cfdbcc5;
  goto LAB_26cfdc390;
}


/* Address: 26cfde160; Name: FUN_26cfde160; Status: ok */

void FUN_26cfde160(longlong param_1)

{
  undefined8 *puVar1;
  size_t sVar2;
  int *_Buf2;
  char cVar3;
  char cVar4;
  float fVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  longlong lVar13;
  int iVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 *local_d0;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 *local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = (undefined8 *)(param_1 + 0x20);
  FUN_26cf2bc30("Forename");
  FUN_26cf2c3a0();
  cVar3 = FUN_26cf2d650("##forename","Forename",param_1 + 0x60);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  FUN_26cf2bc30("Surname");
  FUN_26cf2c3a0();
  cVar3 = FUN_26cf2d650("##surname","Surname",param_1 + 0x80);
  if (cVar3 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  fVar5 = (float)FUN_26cf3a190();
  lVar7 = FUN_26cf50ae0();
  fVar5 = (fVar5 - *(float *)(lVar7 + 0x5c)) * DAT_26d08c344;
  local_98 = (ulonglong)(uint)fVar5;
  local_a8 = puVar1;
  local_a0 = param_1;
  if (*(char *)(param_1 + 0xa0) == '\0') {
    uVar18 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar18);
    cVar3 = FUN_26cf4bb70("Female",&local_98);
    FUN_26cf21300();
  }
  else {
    cVar3 = FUN_26cf4bb70("Female",&local_98);
  }
  local_d0 = &local_98;
  if (cVar3 != '\0') {
    FUN_26d06c720(&local_a8,0);
  }
  FUN_26cf54960(DAT_26d08c2f8);
  local_98 = (ulonglong)(uint)fVar5;
  if (*(char *)(param_1 + 0xa0) == '\x01') {
    uVar18 = FUN_26cf2d560(0x18);
    FUN_26cf23920(0x16,uVar18);
    cVar3 = FUN_26cf4bb70(&DAT_26d140af4,local_d0);
    FUN_26cf21300();
  }
  else {
    cVar3 = FUN_26cf4bb70(&DAT_26d140af4,local_d0);
  }
  if (cVar3 != '\0') {
    FUN_26d06c720(&local_a8,1);
  }
  FUN_26cf56cc0();
  if (DAT_26d1660e9 != '\0') {
    FUN_26cf2c3a0();
    cVar3 = FUN_26cf2d650("##world-name","World save name",param_1 + 0x208);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x248) = 1;
      **(undefined1 **)(param_1 + 0x508) = 0;
      *(undefined8 *)(param_1 + 0x510) = 0;
    }
    FUN_26cf2c3a0();
    cVar3 = FUN_26cf2d650("##world-seed","World seed (blank: game default)",param_1 + 0x228);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x249) = 1;
      **(undefined1 **)(param_1 + 0x508) = 0;
      *(undefined8 *)(param_1 + 0x510) = 0;
    }
  }
  FUN_26cf2bc30("Starting location");
  local_98 = 0x3f00000000000000;
  FUN_26cf1d2b0(0x25,local_d0);
  local_98 = 0;
  cVar3 = FUN_26cf04980("creator-starts",local_d0,1);
  if (cVar3 != '\0') {
    local_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_26cf03ac0(local_d0);
    uVar18 = FUN_26cf3fda0();
    FUN_26cf037c0(local_d0,DAT_26d1660d8 - DAT_26d1660d0 >> 7,uVar18);
    while (cVar3 = FUN_26cf036e0(local_d0), cVar3 != '\0') {
      if ((int)local_98 < local_98._4_4_) {
        lVar7 = (longlong)(int)local_98 << 7;
        iVar14 = (int)local_98;
        do {
          puVar17 = (undefined8 *)(DAT_26d1660d0 + lVar7);
          sVar2 = puVar17[1];
          if (sVar2 == *(size_t *)(param_1 + 0x28)) {
            _Buf2 = *(int **)(param_1 + 0x20);
            if (sVar2 == 0) {
LAB_26cfde5a5:
              puVar8 = (undefined8 *)(param_1 + 0x40);
            }
            else {
              iVar6 = memcmp((void *)*puVar17,_Buf2,sVar2);
              if (iVar6 != 0) goto LAB_26cfde429;
              if (((sVar2 != 7) || (*_Buf2 != 0x696e6176)) ||
                 (puVar8 = (undefined8 *)(param_1 + 200),
                 *(int *)((longlong)_Buf2 + 3) != 0x616c6c69)) goto LAB_26cfde5a5;
            }
            sVar2 = puVar17[5];
            if (sVar2 != puVar8[1]) goto LAB_26cfde429;
            cVar4 = cVar3;
            if (sVar2 != 0) {
              iVar6 = memcmp((void *)puVar17[4],(void *)*puVar8,sVar2);
              cVar4 = iVar6 == 0;
            }
          }
          else {
LAB_26cfde429:
            cVar4 = '\0';
          }
          FUN_26cf4bd40(iVar14);
          local_ac = FUN_26cf235f0();
          local_b0 = 0;
          cVar4 = FUN_26cf0a7c0(puVar17[8],cVar4,&local_b0);
          if (cVar4 != '\0') {
            uVar16 = puVar17[1];
            if (puVar17 != puVar1) {
              puVar15 = *(undefined1 **)(param_1 + 0x20);
              if (puVar15 == (undefined1 *)(param_1 + 0x30)) {
                uVar11 = 0xf;
              }
              else {
                uVar11 = *(ulonglong *)(param_1 + 0x30);
              }
              if (uVar11 < uVar16) {
                uVar11 = uVar11 * 2;
                uVar9 = 0x7ffffffffffffffe;
                if (uVar11 < 0x7fffffffffffffff) {
                  uVar9 = uVar11;
                }
                if (uVar11 <= uVar16) {
                  uVar9 = uVar16;
                }
                lVar13 = (ulonglong)
                         ((((uint)(uVar9 + 0x10) & 0xfffffff0) +
                          (int)((longlong)(uVar9 + 0x10) >> 0x3f)) - (int)(uVar9 + 1)) + uVar9 + 1;
                puVar10 = (undefined1 *)FUN_26d073360(lVar13);
                if (puVar15 != (undefined1 *)(param_1 + 0x30)) {
                  free(puVar15);
                }
                *(undefined1 **)(param_1 + 0x20) = puVar10;
                *(longlong *)(param_1 + 0x30) = lVar13 + -1;
                puVar12 = (undefined1 *)*puVar17;
LAB_26cfde711:
                memcpy(puVar10,puVar12,uVar16);
                puVar15 = *(undefined1 **)(param_1 + 0x20);
              }
              else if (uVar16 != 0) {
                puVar12 = (undefined1 *)*puVar17;
                puVar10 = puVar15;
                if (uVar16 != 1) goto LAB_26cfde711;
                *puVar15 = *puVar12;
                puVar15 = *(undefined1 **)(param_1 + 0x20);
              }
              puVar15[uVar16] = 0;
              *(ulonglong *)(param_1 + 0x28) = uVar16;
              uVar16 = puVar17[1];
            }
            if (((uVar16 == 7) && (*(int *)*puVar17 == 0x696e6176)) &&
               (*(int *)((longlong)*puVar17 + 3) == 0x616c6c69)) {
              if (puVar17 + 4 != (undefined8 *)(param_1 + 200)) {
                puVar15 = *(undefined1 **)(param_1 + 200);
                uVar16 = puVar17[5];
                if (puVar15 == (undefined1 *)(param_1 + 0xd8)) {
                  uVar11 = 0xf;
                }
                else {
                  uVar11 = *(ulonglong *)(param_1 + 0xd8);
                }
                if (uVar11 < uVar16) {
                  uVar11 = uVar11 * 2;
                  uVar9 = 0x7ffffffffffffffe;
                  if (uVar11 < 0x7fffffffffffffff) {
                    uVar9 = uVar11;
                  }
                  if (uVar11 <= uVar16) {
                    uVar9 = uVar16;
                  }
                  lVar13 = uVar9 + 1;
                  uVar11 = (ulonglong)
                           ((((uint)(uVar9 + 0x10) & 0xfffffff0) +
                            (int)((longlong)(uVar9 + 0x10) >> 0x3f)) - (int)lVar13);
                  puVar10 = (undefined1 *)FUN_26d073360(lVar13 + uVar11);
                  if (puVar15 != (undefined1 *)(param_1 + 0xd8)) {
                    free(puVar15);
                  }
                  *(undefined1 **)(param_1 + 200) = puVar10;
                  *(ulonglong *)(param_1 + 0xd8) = uVar11 + lVar13 + -1;
                  puVar12 = (undefined1 *)puVar17[4];
LAB_26cfde7c5:
                  memcpy(puVar10,puVar12,uVar16);
                  puVar15 = *(undefined1 **)(param_1 + 200);
                }
                else if (uVar16 != 0) {
                  puVar12 = (undefined1 *)puVar17[4];
                  puVar10 = puVar15;
                  if (uVar16 != 1) goto LAB_26cfde7c5;
                  *puVar15 = *puVar12;
                  puVar15 = *(undefined1 **)(param_1 + 200);
                }
                puVar15[uVar16] = 0;
                *(ulonglong *)(param_1 + 0xd0) = uVar16;
              }
            }
            else if (puVar17 + 4 != (undefined8 *)(param_1 + 0x40)) {
              puVar15 = *(undefined1 **)(param_1 + 0x40);
              uVar16 = puVar17[5];
              if (puVar15 == (undefined1 *)(param_1 + 0x50)) {
                uVar11 = 0xf;
              }
              else {
                uVar11 = *(ulonglong *)(param_1 + 0x50);
              }
              if (uVar11 < uVar16) {
                uVar11 = uVar11 * 2;
                uVar9 = 0x7ffffffffffffffe;
                if (uVar11 < 0x7fffffffffffffff) {
                  uVar9 = uVar11;
                }
                if (uVar11 <= uVar16) {
                  uVar9 = uVar16;
                }
                lVar13 = uVar9 + 1;
                uVar11 = (ulonglong)
                         ((((uint)(uVar9 + 0x10) & 0xfffffff0) +
                          (int)((longlong)(uVar9 + 0x10) >> 0x3f)) - (int)lVar13);
                puVar10 = (undefined1 *)FUN_26d073360(lVar13 + uVar11);
                if (puVar15 != (undefined1 *)(param_1 + 0x50)) {
                  free(puVar15);
                }
                *(undefined1 **)(param_1 + 0x40) = puVar10;
                *(ulonglong *)(param_1 + 0x50) = uVar11 + lVar13 + -1;
                puVar12 = (undefined1 *)puVar17[4];
LAB_26cfde864:
                memcpy(puVar10,puVar12,uVar16);
                puVar15 = *(undefined1 **)(param_1 + 0x40);
              }
              else if (uVar16 != 0) {
                puVar12 = (undefined1 *)puVar17[4];
                puVar10 = puVar15;
                if (uVar16 != 1) goto LAB_26cfde864;
                *puVar15 = *puVar12;
                puVar15 = *(undefined1 **)(param_1 + 0x40);
              }
              puVar15[uVar16] = 0;
              *(ulonglong *)(param_1 + 0x48) = uVar16;
            }
            *(undefined1 *)(param_1 + 0x24b) = 0;
            *(undefined1 *)(param_1 + 0x400) = 1;
            *(undefined1 *)(param_1 + 0x5e8) = 0;
            if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
              *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
            }
            *(undefined1 *)(param_1 + 0x529) = 0;
            *(undefined8 *)(param_1 + 0x5e0) = 0;
            **(undefined1 **)(param_1 + 0x508) = 0;
            *(undefined8 *)(param_1 + 0x510) = 0;
          }
          FUN_26cf4bb20();
          iVar14 = iVar14 + 1;
          lVar7 = lVar7 + 0x80;
        } while (iVar14 < local_98._4_4_);
      }
    }
    FUN_26cf03ae0(local_d0);
  }
  FUN_26cf4e9d0();
  FUN_26cf122a0(1);
  return;
}


/* Address: 26cfdea10; Name: FUN_26cfdea10; Status: ok */

void FUN_26cfdea10(longlong param_1)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 local_20 [2];
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (*(char *)(lVar5 + 0x8d0) == '\x03') {
    FUN_26cf2bc30("TARGETING: click a world tile");
    FUN_26cf1d440(0,DAT_26d08f2b0);
    local_20[0] = 0xbf800000;
    FUN_26cf1f150(0);
    cVar1 = FUN_26cf4bb70("Cancel targeting",local_20);
    FUN_26cf0bee0();
    FUN_26cf122a0(1);
    uVar3 = FUN_26cf23620();
    uVar4 = FUN_26cf23610();
    FUN_26d031bf0(uVar3 & 0xffffffff,uVar3 >> 0x20,uVar4 & 0xffffffff,uVar4 >> 0x20);
    if (cVar1 != '\0') {
      FUN_26cf65dc0(lVar5 + 0x8b8);
      *(undefined1 *)(lVar5 + 0x12f8) = 0;
      FUN_26d0657c0(lVar5 + 0x1300,*(undefined8 *)(lVar5 + 0x1308),
                    "Broken glass placement cancelled.",0x21);
      return;
    }
  }
  else {
    bVar2 = 1;
    if (*(char *)(lVar5 + 0x8d0) == '\0') {
      bVar2 = FUN_26cfc94c0(param_1,0x30);
      lVar5 = *(longlong *)(param_1 + 8);
      bVar2 = bVar2 ^ 1;
    }
    cVar1 = FUN_26cfd3ac0(lVar5,0x30,bVar2,0xbf800000,0);
    if (cVar1 != '\0') {
      FUN_26cfc90e0(param_1,0x30);
      return;
    }
  }
  return;
}


/* Address: 26cfdeb60; Name: FUN_26cfdeb60; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cfded05) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfdeb60(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 **ppuVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 *local_188;
  undefined8 local_180;
  undefined8 *local_178;
  char *pcStack_170;
  undefined8 *local_168;
  undefined4 local_160;
  undefined8 local_148;
  ulonglong local_13c;
  undefined8 *local_134;
  undefined4 local_12c;
  undefined1 local_128 [16];
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 *local_f8;
  undefined8 *local_f0;
  undefined1 local_e8 [16];
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *local_98 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  char local_58;
  
  bVar1 = *(byte *)(param_2 + 1);
  if ((DAT_26d15c2d0 == '\0') && (iVar9 = FUN_26d0738a0(&DAT_26d15c2d0), iVar9 != 0)) {
    FUN_26ce81ac0(FUN_26d077110);
    FUN_26d0739d0(&DAT_26d15c2d0);
  }
  uVar14 = DAT_26d07f0ec;
  if (DAT_26d167e50 != 0) {
    cVar8 = FUN_26cff2d40(param_1);
    if (((cVar8 == '\0') || (cVar8 = FUN_26cff35e0(param_1), cVar8 == '\0')) ||
       ((uVar14 & 0x60) != 0)) {
      FUN_26d022ba0(&DAT_26d167cc0);
    }
    if (DAT_26d167e50 != 0) {
      uVar10 = FUN_26cff2e70(param_1);
      iVar9 = FUN_26d022e30(&DAT_26d167cc0,uVar10);
      if ((DAT_26d167e50 != 0) && (uVar14 = (uint)DAT_26d167e4a, 1 < DAT_26d167e4a)) {
        DAT_26d1680c0 =
             (int)((longlong)
                   ((longlong)DAT_26d1680c0 +
                    ((longlong)iVar9 % (longlong)(int)uVar14 & 0xffffffffU) + (ulonglong)uVar14) %
                  (longlong)(ulonglong)uVar14);
      }
    }
  }
  cVar8 = FUN_26cf284c0(4);
  if ((cVar8 == '\0') && (cVar8 = FUN_26cf11ec0(), cVar8 == '\0')) {
    local_134 = (undefined8 *)*param_2;
    local_12c = *(undefined4 *)(param_2 + 1);
    bVar5 = false;
  }
  else {
    local_134 = (undefined8 *)0x0;
    bVar5 = true;
    local_12c = 0;
  }
  local_168 = local_134;
  local_160 = local_12c;
  FUN_26d023ab0(&DAT_26d167cc0,param_1,&local_168);
  cVar8 = DAT_26d15cae9;
  if (DAT_26d167e50 == 0) {
    LOCK();
    uVar14 = DAT_26d07f0ec >> 0x18;
    DAT_26d07f0ec = DAT_26d07f0ec & 0xfeffffff;
    UNLOCK();
    if ((uVar14 & 1) == 0) goto LAB_26cfdec16;
    DAT_26d15cae9 = '\0';
LAB_26cfdec23:
    if ((DAT_26d1680ce != '\0') || (DAT_26d15c610 = 0, DAT_26d1680a8 != '\0')) {
      DAT_26d15c610 = DAT_26d1680b8;
    }
    if (bVar1 != 0) goto LAB_26cfdecd0;
  }
  else {
    LOCK();
    DAT_26d07f0ec = DAT_26d07f0ec | 0x1000000;
    UNLOCK();
LAB_26cfdec16:
    if (DAT_26d167e50 == 0) goto LAB_26cfdec23;
    LOCK();
    DAT_26d15cae9 = '\0';
    UNLOCK();
    if (((cVar8 == '\0') || (bVar5)) || (bVar1 == 0)) goto LAB_26cfdec23;
    if ((DAT_26d1680ce == '\0') && (DAT_26d1680a8 == '\0')) {
      local_78 = (undefined8 *)CONCAT44(DAT_26d15c8bc,DAT_26d15c8b8);
      uVar13 = (ulonglong)uStack_70 >> 8;
      local_168 = local_78;
      uStack_70 = CONCAT71((uint7)uVar13 & 0xffffffff000000,1);
      local_160 = (undefined4)uStack_70;
      FUN_26d023ab0(&DAT_26d167cc0,param_1,&local_168);
      FUN_26d024d70(&DAT_26d167cc0);
      goto LAB_26cfdec23;
    }
    DAT_26d15c610 = DAT_26d1680b8;
LAB_26cfdecd0:
    DAT_26d167c38 = *param_2;
  }
  if (DAT_26d167c28 != DAT_26d1680d8) {
    DAT_26d167c28 = DAT_26d1680d8;
    DAT_26d167c30 = DAT_26d167c38;
  }
  if ((DAT_26d1680ce != '\0') || (DAT_26d1680a8 != '\0')) {
    if (DAT_26d1680d0 == 3) {
      fVar19 = (float)_DAT_26d1680d4 / DAT_26d08eca4;
    }
    else {
      fVar19 = 0.0;
      if (DAT_26d1680d0 == 4) {
        fVar19 = ram0x00026d08eca0;
      }
    }
    FUN_26cfd8700(DAT_26d167c38,fVar19);
    return;
  }
  switch(DAT_26d1680d0) {
  case 5:
    local_178 = (undefined8 *)0x17;
    pcStack_170 = "Construction confirmed.";
    bVar16 = false;
    break;
  case 6:
    local_178 = (undefined8 *)0x19;
    pcStack_170 = "Build rejected by server.";
    bVar16 = true;
    break;
  case 7:
    local_178 = (undefined8 *)0xd;
    pcStack_170 = "Build failed.";
    goto LAB_26cfdef84;
  case 8:
    local_178 = (undefined8 *)0x10;
    pcStack_170 = "Build timed out.";
    bVar16 = true;
    break;
  case 9:
    local_178 = (undefined8 *)0xf;
    pcStack_170 = "Build canceled.";
    goto LAB_26cfdef84;
  case 10:
    local_178 = (undefined8 *)0x1b;
    pcStack_170 = "Construction not confirmed.";
    bVar16 = true;
    break;
  case 0xb:
    local_178 = (undefined8 *)0x33;
    pcStack_170 = "Build definition or session is no longer available.";
    goto LAB_26cfdef84;
  case 0xc:
    local_178 = (undefined8 *)0x26;
    pcStack_170 = "Another action is already in progress.";
    bVar16 = true;
    break;
  case 0xd:
    local_178 = (undefined8 *)0x1e;
    pcStack_170 = "Cannot build at this location.";
LAB_26cfdef84:
    bVar16 = DAT_26d1680d0 != 9;
    break;
  default:
    local_178 = (undefined8 *)0x0;
    pcStack_170 = "";
    bVar16 = true;
  }
  FUN_26cfcfa00(DAT_26d167c30,&local_178,DAT_26d167c28,bVar16);
  if (((bVar1 & DAT_26d167e50) == 1) && (!bVar5)) {
    if (DAT_26d167e90 != '\0') {
      uVar10 = FUN_26cf39fc0();
      lVar11 = FUN_26cff38f0(param_1);
      if (lVar11 != 0) {
        auVar17._8_8_ = 0;
        auVar17._0_8_ = *(ulonglong *)(lVar11 + 0xc);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = *(ulonglong *)(lVar11 + 4);
        auVar18 = vpaddd_avx(auVar17,auVar20);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = *(ulonglong *)(lVar11 + 4);
        auVar17 = vcvtdq2ps_avx(auVar21);
        local_98[0] = (undefined8 *)vmovlps_avx(auVar17);
        auVar18._8_8_ = 0;
        auVar17 = vcvtdq2ps_avx(auVar18);
        local_78 = (undefined8 *)vmovlps_avx(auVar17);
        FUN_26cea13f0(uVar10,local_98,&local_78,1);
        puVar6 = DAT_26d167e80;
        for (puVar15 = DAT_26d167e78; puVar6 != puVar15; puVar15 = puVar15 + 0xc) {
          uVar2 = *puVar15;
          uVar3 = puVar15[1];
          uVar4 = puVar15[2];
          lVar11 = FUN_26cff38f0(param_1);
          if ((lVar11 != 0) && (FUN_26cec5800(&local_78,lVar11,uVar2,uVar3,uVar4), local_58 != '\0')
             ) {
            local_98[0] = local_78;
            local_98[1] = (undefined8 *)uStack_70;
            local_98[2] = (undefined8 *)uStack_68;
            local_98[3] = (undefined8 *)uStack_60;
            FUN_26cea2b30(uVar10,local_98,4,0x22ffffff);
            lVar11 = 0;
            ppuVar12 = local_98;
            do {
              local_d8 = *ppuVar12;
              lVar11 = lVar11 + 1;
              local_b8 = local_98[(uint)lVar11 & 3];
              FUN_26cea4480(uVar10,&local_d8,&local_b8,0xebeeeeee,0x40000000);
              ppuVar12 = ppuVar12 + 1;
            } while (lVar11 != 4);
          }
        }
        FUN_26cea0c00(uVar10);
      }
    }
    local_13c = FUN_26d022a70(&DAT_26d167cc0,param_1);
    local_118 = (undefined8 *)0x0;
    puStack_110 = (undefined8 *)0x0;
    uStack_108 = 0;
    uStack_100 = 0;
    if ((char)(local_13c >> 0x20) == '\0') {
      FUN_26d0671c0(&local_f8,&DAT_26d13dfdb);
    }
    else {
      FUN_26d0677c0(&local_f8,local_13c & 0xffffffff);
    }
    local_d8 = (undefined8 *)0x0;
    puStack_d0 = (undefined8 *)0x0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uVar10 = FUN_26cff2e70(param_1);
    FUN_26d0238a0(&local_d8,&DAT_26d167cc0,uVar10);
    local_180 = 2;
    local_188 = local_128;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = local_98 + 2;
    local_128 = vpinsrq_avx(auVar22,local_98,1);
    puStack_b0 = (undefined8 *)0x0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    local_98[0] = local_f0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    local_98[1] = (undefined8 *)local_f8;
    local_98[2] = puStack_d0;
    local_98[3] = local_d8;
    local_b8 = &uStack_a8;
    local_78 = &uStack_68;
    FUN_26d01cff0(&local_b8,&local_78,&local_188);
    local_148 = 0x15;
    FUN_26d01f360(&local_148,local_98[2]);
    FUN_26d01f360(&local_148,0x16);
    FUN_26d01f360(&local_148,local_98[0]);
    FUN_26d01f360(&local_148,0x19);
    FUN_26d01f3f0(&local_b8,local_148);
    local_178 = (undefined8 *)0x15;
    pcStack_170 = "build: LMB | rotate: ";
    FUN_26d01df80(&local_b8,&local_178);
    local_178 = local_98[2];
    pcStack_170 = (char *)local_98[3];
    FUN_26d01df80(&local_b8,&local_178);
    local_178 = (undefined8 *)0x16;
    pcStack_170 = " | ctrl+wheel: z-axis ";
    FUN_26d01df80(&local_b8,&local_178);
    local_178 = local_98[0];
    pcStack_170 = (char *)local_98[1];
    FUN_26d01df80(&local_b8,&local_178);
    local_178 = (undefined8 *)0x19;
    pcStack_170 = "\ncancel: shift+rightclick";
    FUN_26d01df80(&local_b8,&local_178);
    if (local_78 != &uStack_68) {
      free(local_78);
    }
    puVar7 = puStack_b0;
    if (local_b8 == &uStack_a8) {
      uVar13 = (longlong)puStack_b0 + 1;
      uVar14 = (uint)uVar13;
      local_118 = &uStack_108;
      if (uVar14 < 0x10) {
        if (uVar14 < 8) {
          if (uVar14 < 4) {
            if (uVar14 < 2) {
              uStack_108 = CONCAT71(uStack_108._1_7_,(undefined1)uStack_a8);
            }
            else {
              uStack_108 = CONCAT62(uStack_108._2_6_,(undefined2)uStack_a8);
              *(undefined2 *)((longlong)&uStack_10c + (uVar13 & 0xffffffff) + 2) =
                   *(undefined2 *)((longlong)&uStack_ac + (uVar13 & 0xffffffff) + 2);
            }
          }
          else {
            uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_a8);
            *(undefined4 *)((longlong)&uStack_10c + (uVar13 & 0xffffffff)) =
                 *(undefined4 *)((longlong)&uStack_ac + (uVar13 & 0xffffffff));
          }
        }
        else {
          uStack_108 = uStack_a8;
          *(undefined8 *)((longlong)&stack0xfffffffffffffef0 + (uVar13 & 0xffffffff)) =
               *(undefined8 *)((longlong)&stack0xffffffffffffff50 + (uVar13 & 0xffffffff));
        }
      }
      else {
        uVar13 = uVar13 & 0xffffffff;
        uStack_108 = uStack_a8;
        uStack_100 = uStack_a0;
        *(undefined8 *)((longlong)&local_118 + uVar13) =
             *(undefined8 *)((longlong)&local_b8 + uVar13);
        *(undefined8 *)((longlong)&stack0xfffffffffffffef0 + uVar13) =
             *(undefined8 *)((longlong)&stack0xffffffffffffff50 + uVar13);
      }
    }
    else {
      local_118 = local_b8;
      uStack_108 = uStack_a8;
    }
    puStack_110 = puVar7;
    if (local_d8 != &uStack_c8) {
      free(local_d8);
    }
    if (local_f8 != local_e8) {
      free(local_f8);
    }
    local_178 = puStack_110;
    pcStack_170 = (char *)local_118;
    FUN_26cfc9ca0(*param_2,&local_178,0,0xffffffffffffffff,0);
    if (local_118 != &uStack_108) {
      free(local_118);
    }
  }
  return;
}


/* Address: 26cfdf740; Name: FUN_26cfdf740; Status: ok */

void FUN_26cfdf740(longlong param_1)

{
  switch(*(undefined4 *)(param_1 + 600)) {
  case 0:
    FUN_26cfde160(param_1 + 600);
    return;
  case 1:
    FUN_26cfce150();
    return;
  case 2:
    FUN_26cfe7d10(param_1 + 600);
    return;
  case 3:
    FUN_26cfdbb50(param_1 + 600);
    return;
  case 4:
    FUN_26cfd4000(param_1 + 600);
    return;
  default:
    return;
  }
}


/* Address: 26cfdf7b0; Name: FUN_26cfdf7b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfdf7b0(undefined8 param_1,longlong param_2)

{
  undefined1 (*pauVar1) [24];
  byte bVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined1 auVar5 [32];
  bool bVar6;
  byte bVar7;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  byte *pbVar15;
  void *pvVar16;
  void *pvVar17;
  ulonglong uVar18;
  float extraout_var;
  ulonglong uVar19;
  longlong *plVar20;
  void *pvVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 *puVar26;
  undefined8 *puVar27;
  float extraout_var_00;
  size_t sVar28;
  ulonglong uVar29;
  char *pcVar30;
  longlong *plVar31;
  undefined1 *puVar32;
  float fVar33;
  longlong lVar34;
  ulonglong *puVar35;
  ulonglong uVar36;
  longlong lVar37;
  ulonglong uVar38;
  undefined8 *puVar39;
  undefined1 *puVar40;
  undefined4 uVar41;
  undefined8 uVar42;
  uint uVar43;
  longlong lVar44;
  longlong lVar45;
  undefined8 *puVar46;
  ulonglong *puVar47;
  bool bVar48;
  byte bVar49;
  float fVar50;
  undefined4 uVar51;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar52 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 extraout_var_01 [56];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [64];
  undefined1 auVar61 [64];
  undefined1 auVar62 [64];
  undefined1 auVar63 [64];
  undefined1 auVar64 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar65 [64];
  undefined1 auVar66 [64];
  undefined1 in_ZMM13 [64];
  undefined1 auVar67 [64];
  undefined1 auVar68 [64];
  ulonglong local_218;
  longlong local_210;
  ulonglong local_200;
  longlong local_1f0;
  ulonglong local_1e8;
  ulonglong local_1c8;
  undefined8 *local_1c0;
  ulonglong *local_1b8;
  byte local_19b;
  ulonglong local_198;
  ulonglong *local_190;
  ulonglong local_188;
  void *local_180;
  byte local_169;
  undefined8 local_168;
  undefined8 local_160;
  ulonglong local_158;
  longlong local_150;
  undefined1 local_148 [16];
  longlong local_138;
  undefined8 local_128;
  ulonglong uStack_120;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined1 local_108 [16];
  undefined8 uStack_f8;
  undefined1 local_b8 [16];
  undefined1 local_78 [16];
  
  local_b8 = in_ZMM9._0_16_;
  local_78 = in_ZMM13._0_16_;
  if (*(char *)(param_2 + 0x8f0) == '\0') {
    FUN_26d031900(0);
    return;
  }
  cVar10 = *(char *)(param_2 + 0x8f1);
  bVar7 = FUN_26cf76840();
  pbVar15 = (byte *)FUN_26cff3710(param_1);
  if (2 < *pbVar15) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e540();
  }
  local_138 = 0;
  local_148 = (undefined1  [16])0x0;
  bVar2 = (&DAT_26d090773)[*pbVar15];
  FUN_26cf76c90(local_148);
  lVar22 = DAT_26d1651e8;
  if (DAT_26d165220 == '\0') {
    local_1e8 = 0;
    local_1f0 = 0;
  }
  else {
    local_1f0 = *(longlong *)(DAT_26d1651d0 + 0xf8);
    local_1e8 = (*(longlong *)(DAT_26d1651d0 + 0x100) - local_1f0 >> 3) * -0x71c71c71c71c71c7;
  }
  if (*(longlong *)(param_2 + 0x9d0) != DAT_26d1651e8) {
    *(longlong *)(param_2 + 0x9d0) = DAT_26d1651e8;
    **(undefined1 **)(param_2 + 0x918) = 0;
    pvVar16 = *(void **)(param_2 + 0x940);
    uVar42 = local_148._8_8_;
    *(undefined8 *)(param_2 + 0x920) = 0;
    *(undefined4 *)(param_2 + 0x938) = 0xffffffff;
    if ((ulonglong)(*(longlong *)(param_2 + 0x950) - (longlong)pvVar16) < (ulonglong)local_148._8_8_
       ) {
      if ((longlong)local_148._8_8_ < 0) goto LAB_26cfe1fe9;
      uVar36 = (ulonglong)
               ((((uint)(local_148._8_8_ + 0xf) & 0xfffffff0) +
                (int)((longlong)(local_148._8_8_ + 0xf) >> 0x3f)) - local_148._8_4_) +
               local_148._8_8_;
      pvVar16 = (void *)FUN_26d073360(uVar36);
      if (((ulonglong)uVar42 < uVar36) && ((longlong)uVar36 < 0)) {
        pvVar17 = memset(pvVar16,1,uVar42);
        uVar36 = 0x7fffffffffffffff;
        pvVar21 = *(void **)(param_2 + 0x940);
      }
      else {
        pvVar17 = memset(pvVar16,1,uVar42);
        pvVar21 = *(void **)(param_2 + 0x940);
      }
      *(void **)(param_2 + 0x940) = pvVar17;
      *(longlong *)(param_2 + 0x948) = (longlong)pvVar16 + uVar42;
      *(ulonglong *)(param_2 + 0x950) = (longlong)pvVar17 + uVar36;
      if (pvVar21 != (void *)0x0) {
        free(pvVar21);
      }
    }
    else {
      pvVar21 = *(void **)(param_2 + 0x948);
      uVar36 = (longlong)pvVar21 - (longlong)pvVar16;
      if (uVar36 < (ulonglong)local_148._8_8_) {
        if (uVar36 != 0) {
          memset(pvVar16,1,uVar36);
          pvVar21 = *(void **)(param_2 + 0x948);
        }
        pvVar16 = memset(pvVar21,1,uVar42 - uVar36);
        *(ulonglong *)(param_2 + 0x948) = (uVar42 - uVar36) + (longlong)pvVar16;
      }
      else {
        pvVar17 = pvVar16;
        if (local_148._8_8_ != 0) {
          pvVar17 = (void *)((longlong)pvVar16 + local_148._8_8_);
          memset(pvVar16,1,local_148._8_8_);
          pvVar21 = *(void **)(param_2 + 0x948);
        }
        if (pvVar17 != pvVar21) {
          *(void **)(param_2 + 0x948) = pvVar17;
        }
      }
    }
    if (*(char *)(param_2 + 0xa68) != '\0') {
      *(undefined1 *)(param_2 + 0xa68) = 0;
      if (*(void **)(param_2 + 0xa38) != (void *)(param_2 + 0xa48)) {
        free(*(void **)(param_2 + 0xa38));
      }
    }
  }
  pvVar16 = *(void **)(param_2 + 0x948);
  pvVar21 = *(void **)(param_2 + 0x940);
  uVar42 = local_148._8_8_;
  uVar36 = (longlong)pvVar16 - (longlong)pvVar21;
  local_200 = local_148._8_8_;
  if (uVar36 != local_148._8_8_) {
    if ((ulonglong)(*(longlong *)(param_2 + 0x950) - (longlong)pvVar21) < (ulonglong)local_148._8_8_
       ) {
      if ((longlong)local_148._8_8_ < 0) {
LAB_26cfe1fe9:
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("cannot create std::vector larger than max_size()");
      }
      uVar36 = (ulonglong)
               ((((uint)(local_148._8_8_ + 0xf) & 0xfffffff0) +
                (int)((longlong)(local_148._8_8_ + 0xf) >> 0x3f)) - local_148._8_4_) +
               local_148._8_8_;
      pvVar16 = (void *)FUN_26d073360(uVar36);
      if (((ulonglong)uVar42 < uVar36) && ((longlong)uVar36 < 0)) {
        pvVar17 = memset(pvVar16,1,uVar42);
        uVar36 = 0x7fffffffffffffff;
        pvVar21 = *(void **)(param_2 + 0x940);
      }
      else {
        pvVar17 = memset(pvVar16,1,uVar42);
        pvVar21 = *(void **)(param_2 + 0x940);
      }
      *(void **)(param_2 + 0x940) = pvVar17;
      *(longlong *)(param_2 + 0x948) = (longlong)pvVar16 + uVar42;
      *(ulonglong *)(param_2 + 0x950) = (longlong)pvVar17 + uVar36;
      if (pvVar21 != (void *)0x0) {
        free(pvVar21);
      }
      local_200 = local_148._8_8_;
    }
    else if (uVar36 < (ulonglong)local_148._8_8_) {
      if (uVar36 != 0) {
        memset(pvVar21,1,uVar36);
        pvVar16 = *(void **)(param_2 + 0x948);
      }
      pvVar16 = memset(pvVar16,1,uVar42 - uVar36);
      local_200 = local_148._8_8_;
      *(ulonglong *)(param_2 + 0x948) = (uVar42 - uVar36) + (longlong)pvVar16;
    }
    else {
      pvVar17 = pvVar21;
      if (local_148._8_8_ != 0) {
        pvVar17 = (void *)((longlong)pvVar21 + local_148._8_8_);
        memset(pvVar21,1,local_148._8_8_);
        pvVar16 = *(void **)(param_2 + 0x948);
      }
      local_200 = local_148._8_8_;
      if (pvVar17 != pvVar16) {
        *(void **)(param_2 + 0x948) = pvVar17;
      }
    }
  }
  uVar42 = local_148._0_8_;
  lVar37 = *(longlong *)(param_2 + 0x978);
  if (*(char *)(param_2 + 0x9c8) == '\0') {
LAB_26cfdfb4e:
    local_1b8 = &local_188;
    local_1c0 = &local_128;
    FUN_26d0657c0(param_2 + 0x970,lVar37,0,0);
    *(undefined8 *)(param_2 + 0x9b0) = uVar42;
    *(longlong *)(param_2 + 0x990) = lVar22;
    *(ulonglong *)(param_2 + 0x9b8) = local_200;
    if (*(longlong *)(param_2 + 0x998) != *(longlong *)(param_2 + 0x9a0)) {
      *(longlong *)(param_2 + 0x9a0) = *(longlong *)(param_2 + 0x998);
    }
    *(undefined8 *)(param_2 + 0x9c0) = 0;
    *(undefined1 *)(param_2 + 0x9c8) = 0;
    local_188 = 0;
    local_180 = (void *)0x0;
    local_128 = (ulonglong *)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    FUN_26d03f6c0(local_1c0,local_1b8);
    local_158 = 0;
    if (local_200 != 0) {
      lVar37 = 0;
      do {
        uVar38 = local_158;
        puVar3 = *(undefined8 **)(param_2 + 0x960);
        puVar39 = *(undefined8 **)(param_2 + 0x958);
        lVar34 = (longlong)puVar3 - (longlong)puVar39;
        uVar36 = *(ulonglong *)(local_148._0_8_ + lVar37 + 0x28);
        pvVar16 = *(void **)(local_148._0_8_ + lVar37 + 0x20);
        if (0 < lVar34) {
          lVar34 = lVar34 >> 5;
          do {
            while( true ) {
              lVar44 = lVar34 >> 1;
              puVar46 = puVar39 + lVar44 * 4;
              uVar23 = puVar46[1];
              uVar18 = uVar23;
              if (uVar36 <= uVar23) {
                uVar18 = uVar36;
              }
              if (uVar18 != 0) break;
LAB_26cfdfcb2:
              uVar18 = uVar36 - uVar23;
              if ((longlong)uVar18 < 0x80000000) {
                if (-0x80000001 < (longlong)uVar18) goto LAB_26cfdfcc8;
                goto LAB_26cfdfc78;
              }
LAB_26cfdfccc:
              puVar39 = puVar46 + 4;
              lVar34 = (lVar34 - lVar44) + -1;
              if (lVar34 < 1) goto joined_r0x00026cfe0629;
            }
            uVar12 = memcmp(pvVar16,(void *)*puVar46,uVar18);
            uVar18 = (ulonglong)uVar12;
            if (uVar12 == 0) goto LAB_26cfdfcb2;
LAB_26cfdfcc8:
            if (0 < (int)uVar18) goto LAB_26cfdfccc;
LAB_26cfdfc78:
            lVar34 = lVar44;
          } while (0 < lVar44);
        }
joined_r0x00026cfe0629:
        if (puVar3 != puVar39) {
          uVar23 = puVar39[1];
          uVar18 = uVar23;
          if (uVar36 <= uVar23) {
            uVar18 = uVar36;
          }
          if (uVar18 == 0) {
LAB_26cfdfd1b:
            uVar18 = uVar36 - uVar23;
            if ((longlong)uVar18 < 0x80000000) {
              if ((longlong)uVar18 < -0x80000000) goto LAB_26cfdfd5f;
              goto LAB_26cfdfd31;
            }
          }
          else {
            uVar12 = memcmp(pvVar16,(void *)*puVar39,uVar18);
            uVar18 = (ulonglong)uVar12;
            if (uVar12 == 0) goto LAB_26cfdfd1b;
LAB_26cfdfd31:
            if ((int)uVar18 < 0) goto LAB_26cfdfd5f;
          }
          puVar35 = *(ulonglong **)(param_2 + 0x9a0);
          if (puVar35 == *(ulonglong **)(param_2 + 0x9a8)) {
            FUN_26d065680(param_2 + 0x998,&local_158);
          }
          else {
            *puVar35 = uVar38;
            *(ulonglong **)(param_2 + 0x9a0) = puVar35 + 1;
          }
          *(longlong *)(param_2 + 0x9c0) = *(longlong *)(param_2 + 0x9c0) + 1;
        }
LAB_26cfdfd5f:
        local_158 = uVar38 + 1;
        lVar37 = lVar37 + 0x48;
      } while (local_200 != local_158);
    }
    *(undefined1 *)(param_2 + 0x9c8) = 1;
    if (local_128 != &uStack_118) {
      free(local_128);
    }
  }
  else {
    local_128 = (ulonglong *)0x0;
    uStack_120 = 0;
    if (lVar37 != 0) goto LAB_26cfdfb4e;
    local_188 = 0;
    local_180 = *(void **)(param_2 + 0x970);
    iVar13 = FUN_26d05ea30(&local_128,&local_188);
    if ((((iVar13 != 0) || (lVar22 != *(longlong *)(param_2 + 0x990))) ||
        (local_200 != *(ulonglong *)(param_2 + 0x9b8))) ||
       (uVar42 != *(longlong *)(param_2 + 0x9b0))) goto LAB_26cfdfb4e;
  }
  local_1b8 = &local_188;
  local_1c0 = &local_128;
  uVar36 = param_2 + 0x8f0;
  FUN_26cfec6f0(0x440c0000443e0000);
  local_169 = *(byte *)(param_2 + 0x8f0);
  local_19b = FUN_26cf45ea0("Spawn item###item-browser",&local_169,0x28);
  if (local_19b == 0) goto LAB_26cfe0522;
  FUN_26cfea2c0();
  lVar37 = FUN_26cf50ae0();
  uVar12 = FUN_26cf17290("Clear",0,ram0x00026d08ef00);
  auVar62 = ZEXT464(DAT_26d08f018._4_4_);
  auVar57 = vfmadd231ss_fma(ZEXT416(uVar12),ZEXT416(DAT_26d08f018._4_4_),
                            ZEXT416(*(uint *)(lVar37 + 0x4c)));
  FUN_26cf2c380(CONCAT44(_UNK_26d08f124,
                         (uint)(auVar57._0_4_ + *(float *)(lVar37 + 0x5c)) ^ _DAT_26d08f120));
  cVar8 = FUN_26cf2d6d0();
  if (cVar8 != '\0') {
    FUN_26cf38630(0);
  }
  FUN_26cf2d650("##item-search","Search item names or full IDs...",param_2 + 0x8f8);
  auVar65 = ZEXT464(ram0x00026d08ef00);
  FUN_26cf54960(ram0x00026d08ef00);
  local_128 = (ulonglong *)0x0;
  cVar8 = FUN_26cf4bb70("Clear",local_1c0);
  if (cVar8 != '\0') {
    **(undefined1 **)(param_2 + 0x8f8) = 0;
    *(undefined8 *)(param_2 + 0x900) = 0;
  }
  local_158 = uVar36;
  local_150 = lVar37;
  fVar50 = (float)FUN_26cf23630();
  if (fVar50 < DAT_26d08f130) {
    FUN_26cf2c3a0();
    iVar13 = *(int *)(param_2 + 0x938);
    pcVar30 = "Favorites";
    if ((iVar13 != -2) && (pcVar30 = "All items", iVar13 != -1)) {
      pcVar30 = *(char **)(local_1f0 + 0x20 + (longlong)iVar13 * 0x48);
    }
    cVar8 = FUN_26cf04a80("##category",pcVar30,0);
    if (cVar8 != '\0') {
      FUN_26d06cb50(&local_158,"Favorites",*(undefined8 *)(param_2 + 0x9c0),0xfffffffe);
      FUN_26d06cb50(&local_158,"All items",local_148._8_8_,0xffffffff);
      if (local_1e8 != 0) {
        uVar38 = 0;
        puVar39 = (undefined8 *)(local_1f0 + 0x20);
        do {
          uVar42 = *puVar39;
          puVar3 = puVar39 + 4;
          uVar23 = uVar38 & 0xffffffff;
          uVar38 = uVar38 + 1;
          puVar39 = puVar39 + 9;
          FUN_26d06cb50(&local_158,uVar42,*puVar3,uVar23);
        } while (local_1e8 != uVar38);
      }
      FUN_26cf4ec80();
    }
    fVar50 = (float)FUN_26cf3fda0();
    FUN_26cf3a190();
    auVar66 = ZEXT464((uint)DAT_26d08f070);
    uVar38 = *(ulonglong *)(param_2 + 0x900);
    local_218 = local_148._8_8_;
    auVar57 = vmaxss_avx(ZEXT416((uint)(((extraout_var_00 - fVar50) - *(float *)(lVar37 + 0x60)) -
                                       DAT_26d08f070)),ZEXT416((uint)DAT_26d08f070));
    auVar60 = ZEXT1664(auVar57);
    lVar34 = local_148._0_8_;
  }
  else {
    fVar50 = (float)FUN_26cf3fda0();
    FUN_26cf3a190();
    auVar66 = ZEXT464((uint)DAT_26d08f070);
    auVar57 = vmaxss_avx(ZEXT416((uint)(((extraout_var - fVar50) - *(float *)(lVar37 + 0x60)) -
                                       DAT_26d08f070)),ZEXT416((uint)DAT_26d08f070));
    auVar60 = ZEXT1664(auVar57);
    local_128 = (ulonglong *)CONCAT44(auVar57._0_4_,0x43340000);
    cVar8 = FUN_26cf04980("categories",local_1c0,1);
    if (cVar8 != '\0') {
      FUN_26d06cb50(&local_158,"Favorites",*(undefined8 *)(param_2 + 0x9c0),0xfffffffe);
      FUN_26d06cb50(&local_158,"All items",local_148._8_8_,0xffffffff);
      if (local_1e8 != 0) {
        uVar38 = 0;
        puVar39 = (undefined8 *)(local_1f0 + 0x20);
        do {
          uVar42 = *puVar39;
          puVar3 = puVar39 + 4;
          uVar23 = uVar38 & 0xffffffff;
          uVar38 = uVar38 + 1;
          puVar39 = puVar39 + 9;
          FUN_26d06cb50(&local_158,uVar42,*puVar3,uVar23);
        } while (local_1e8 != uVar38);
      }
    }
    FUN_26cf4e9d0();
    FUN_26cf54960(auVar65._0_8_);
    uVar38 = *(ulonglong *)(param_2 + 0x900);
    local_218 = local_148._8_8_;
    lVar34 = local_148._0_8_;
  }
  uVar23 = *(ulonglong *)(param_2 + 0x8f8);
  uVar18 = *(ulonglong *)(param_2 + 0x9e0);
  if ((*(char *)(param_2 + 0xa30) == '\0') ||
     (local_128 = (ulonglong *)uVar38, uStack_120 = uVar23, uVar38 != uVar18)) {
LAB_26cfdffaf:
    FUN_26d0657c0(param_2 + 0x9d8,uVar18,uVar23,uVar38);
    *(longlong *)(param_2 + 0xa18) = lVar34;
    *(longlong *)(param_2 + 0x9f8) = lVar22;
    *(ulonglong *)(param_2 + 0xa20) = local_218;
    if (*(longlong *)(param_2 + 0xa00) != *(longlong *)(param_2 + 0xa08)) {
      *(longlong *)(param_2 + 0xa08) = *(longlong *)(param_2 + 0xa00);
    }
    *(undefined8 *)(param_2 + 0xa28) = 0;
    *(undefined1 *)(param_2 + 0xa30) = 0;
    local_128 = (ulonglong *)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    auVar60 = ZEXT1664(auVar60._0_16_);
    auVar62 = ZEXT1664(auVar62._0_16_);
    auVar65 = ZEXT1664(auVar65._0_16_);
    auVar66 = ZEXT1664(auVar66._0_16_);
    local_188 = uVar38;
    local_180 = (void *)uVar23;
    FUN_26d03f6c0(local_1c0,local_1b8);
    local_160 = 0;
    puVar35 = local_128;
    if (local_218 != 0) {
      lVar34 = 0;
      do {
        uVar38 = local_160;
        iVar13 = *(int *)(param_2 + 0x938);
        if (iVar13 == -2) {
          puVar3 = *(undefined8 **)(param_2 + 0x960);
          puVar39 = *(undefined8 **)(param_2 + 0x958);
          lVar44 = (longlong)puVar3 - (longlong)puVar39;
          uVar23 = *(ulonglong *)(local_148._0_8_ + lVar34 + 0x28);
          pvVar16 = *(void **)(local_148._0_8_ + lVar34 + 0x20);
          if (0 < lVar44) {
            lVar44 = lVar44 >> 5;
            do {
              while( true ) {
                lVar45 = lVar44 >> 1;
                puVar46 = puVar39 + lVar45 * 4;
                uVar18 = puVar46[1];
                uVar19 = uVar18;
                if (uVar23 <= uVar18) {
                  uVar19 = uVar23;
                }
                if (uVar19 != 0) break;
LAB_26cfe015a:
                uVar19 = uVar23 - uVar18;
                if ((longlong)uVar19 < 0x80000000) {
                  if (-0x80000001 < (longlong)uVar19) goto LAB_26cfe0170;
                  goto LAB_26cfe0120;
                }
LAB_26cfe0174:
                puVar39 = puVar46 + 4;
                lVar44 = (lVar44 - lVar45) + -1;
                if (lVar44 < 1) goto joined_r0x00026cfe179f;
              }
              uVar12 = memcmp(pvVar16,(void *)*puVar46,uVar19);
              uVar19 = (ulonglong)uVar12;
              if (uVar12 == 0) goto LAB_26cfe015a;
LAB_26cfe0170:
              if (0 < (int)uVar19) goto LAB_26cfe0174;
LAB_26cfe0120:
              lVar44 = lVar45;
            } while (0 < lVar45);
          }
joined_r0x00026cfe179f:
          if (puVar3 != puVar39) {
            uVar18 = puVar39[1];
            uVar19 = uVar23;
            if (uVar18 <= uVar23) {
              uVar19 = uVar18;
            }
            if (uVar19 == 0) {
LAB_26cfe01c9:
              uVar19 = uVar23 - uVar18;
              if (0x7fffffff < (longlong)uVar19) goto LAB_26cfe01eb;
              if ((longlong)uVar19 < -0x80000000) goto LAB_26cfe009c;
            }
            else {
              uVar12 = memcmp(pvVar16,(void *)*puVar39,uVar19);
              uVar19 = (ulonglong)uVar12;
              if (uVar12 == 0) goto LAB_26cfe01c9;
            }
            if (-1 < (int)uVar19) goto LAB_26cfe01eb;
          }
        }
        else {
          if ((iVar13 != -1) && (*(longlong *)(local_148._0_8_ + 0x40 + lVar34) != (longlong)iVar13)
             ) goto LAB_26cfe009c;
LAB_26cfe01eb:
          uVar23 = uStack_120;
          if (uVar38 < (ulonglong)local_148._8_8_) {
            if ((local_138 == 0) || (*(ulonglong *)(local_138 + 0x58) <= uVar38)) {
              puVar47 = (ulonglong *)(local_148._0_8_ + lVar34);
              local_180 = (void *)*puVar47;
              local_188 = puVar47[1];
              local_198 = uStack_120;
              local_190 = puVar35;
              cVar8 = FUN_26d03f580(local_1b8,&local_198);
              if (cVar8 == '\0') {
                local_180 = (void *)puVar47[4];
                local_188 = puVar47[5];
                local_198 = uVar23;
                local_190 = puVar35;
                cVar8 = FUN_26d03f580(local_1b8,&local_198);
                if ((cVar8 == '\0') && (puVar35 = local_128, uVar23 != 0)) goto LAB_26cfe009c;
              }
            }
            else if (uStack_120 != 0) {
              plVar20 = (longlong *)(uVar38 * 0x40 + *(longlong *)(local_138 + 0x40));
              uVar18 = plVar20[1];
              if ((uVar18 != 0) && (uStack_120 <= uVar18)) {
                pvVar21 = (void *)*plVar20;
                uVar19 = *puVar35;
                lVar44 = 1 - uStack_120;
                pvVar16 = pvVar21;
                uVar29 = uVar18;
                do {
                  sVar28 = uVar29 + lVar44;
                  if ((sVar28 == 0) ||
                     (pvVar16 = memchr(pvVar16,(int)(char)uVar19,sVar28), pvVar16 == (void *)0x0))
                  break;
                  iVar13 = memcmp(pvVar16,puVar35,uVar23);
                  if (iVar13 == 0) {
                    if ((longlong)pvVar16 - (longlong)pvVar21 != -1) goto LAB_26cfe086d;
                    break;
                  }
                  pvVar16 = (void *)((longlong)pvVar16 + 1);
                  uVar29 = (longlong)pvVar21 + (uVar18 - (longlong)pvVar16);
                } while (uVar23 <= uVar29);
              }
              pvVar16 = (void *)plVar20[4];
              uVar18 = plVar20[5];
              if ((uVar18 != 0) && (uVar23 <= uVar18)) {
                uVar19 = *puVar35;
                uVar29 = uVar18;
                pvVar21 = pvVar16;
                do {
                  sVar28 = uVar29 + (1 - uVar23);
                  if ((sVar28 == 0) ||
                     (pvVar21 = memchr(pvVar21,(int)(char)uVar19,sVar28), pvVar21 == (void *)0x0))
                  break;
                  iVar13 = memcmp(pvVar21,puVar35,uVar23);
                  if (iVar13 == 0) {
                    if ((longlong)pvVar21 - (longlong)pvVar16 != -1) goto LAB_26cfe086d;
                    break;
                  }
                  pvVar21 = (void *)((longlong)pvVar21 + 1);
                  uVar29 = (longlong)pvVar16 + (uVar18 - (longlong)pvVar21);
                } while (uVar23 <= uVar29);
              }
              goto LAB_26cfe009c;
            }
LAB_26cfe086d:
            puVar35 = *(ulonglong **)(param_2 + 0xa08);
            if (puVar35 == *(ulonglong **)(param_2 + 0xa10)) {
              FUN_26d065680(param_2 + 0xa00,&local_160);
            }
            else {
              *puVar35 = uVar38;
              *(ulonglong **)(param_2 + 0xa08) = puVar35 + 1;
            }
            *(longlong *)(param_2 + 0xa28) = *(longlong *)(param_2 + 0xa28) + 1;
            puVar35 = local_128;
          }
        }
LAB_26cfe009c:
        local_160 = uVar38 + 1;
        lVar34 = lVar34 + 0x48;
      } while (local_160 != local_218);
    }
    *(undefined1 *)(param_2 + 0xa30) = 1;
    if (puVar35 != &uStack_118) {
      free(puVar35);
    }
    local_180 = *(void **)(param_2 + 0x918);
    local_188 = *(ulonglong *)(param_2 + 0x920);
    lVar34 = FUN_26d0596c0(local_148,local_1b8);
    auVar57 = auVar60._0_16_;
    plVar20 = *(longlong **)(param_2 + 0xa08);
    plVar4 = *(longlong **)(param_2 + 0xa00);
    uVar38 = (longlong)plVar20 - (longlong)plVar4;
    if ((lVar34 != local_148._0_8_ + local_148._8_8_ * 0x48) && (plVar4 != plVar20)) {
      lVar34 = (lVar34 - local_148._0_8_ >> 3) * -0x71c71c71c71c71c7;
      plVar31 = plVar4;
      if ((uVar38 - 8 < 0x61) || (uVar23 = (ulonglong)((uint)uVar38 & 7), (uVar38 & 7) != 0)) {
        do {
          if (lVar34 - *plVar31 == 0) goto LAB_26cfe0ad8;
          plVar31 = plVar31 + 1;
        } while (plVar20 != plVar31);
      }
      else {
        uVar12 = -(int)((ulonglong)plVar4 >> 3);
        uVar43 = uVar12 & 3;
        uVar18 = (ulonglong)uVar43;
        if (uVar43 == 0) goto LAB_26cfe09bb;
        if (lVar34 - *plVar4 == 0) goto LAB_26cfe0391;
        plVar31 = plVar4 + 1;
        if ((uVar12 & 2) == 0) {
LAB_26cfe09bb:
          auVar59._8_8_ = DAT_26d08f178;
          auVar59._0_8_ = DAT_26d08f178;
          auVar59._16_8_ = DAT_26d08f178;
          auVar59._24_8_ = DAT_26d08f178;
          auVar58._8_8_ = plVar31;
          auVar58._0_8_ = plVar31;
          auVar58._16_8_ = plVar31;
          auVar58._24_8_ = plVar31;
          auVar5._8_8_ = DAT_26d08f148;
          auVar5._0_8_ = _DAT_26d08f140;
          auVar5._16_16_ = _UNK_26d08f150;
          auVar5 = vpaddq_avx2(auVar58,auVar5);
          uVar19 = ((uVar38 - 8 >> 3) + 1) - uVar18;
          while( true ) {
            pauVar1 = (undefined1 (*) [24])(plVar4 + uVar18 + uVar23);
            auVar55._0_8_ = -(ulonglong)(lVar34 == *(longlong *)*pauVar1);
            auVar55._8_8_ = -(ulonglong)(lVar34 == *(longlong *)((longlong)*pauVar1 + 8));
            auVar55._16_8_ = -(ulonglong)(lVar34 == SUB248(*pauVar1,0x10));
            auVar55._24_8_ = -(ulonglong)(lVar34 == *(longlong *)pauVar1[1]);
            auVar52 = auVar62._0_16_;
            auVar53 = auVar65._0_16_;
            auVar54 = auVar66._0_16_;
            if (auVar55 != (undefined1  [32])0x0) break;
            uVar23 = uVar23 + 4;
            if (uVar23 == (uVar19 & 0xfffffffffffffffc)) {
              lVar44 = (uVar19 >> 2) << 5;
              if (uVar23 != uVar19) goto LAB_26cfe0a27;
              auVar56._8_8_ = DAT_26d08f148;
              auVar56._0_8_ = DAT_26d08f148;
              auVar56._16_8_ = DAT_26d08f148;
              auVar56._24_8_ = DAT_26d08f148;
              auVar5 = vpaddq_avx2(auVar5,auVar56);
              plVar31 = (longlong *)vpextrq_avx(auVar5._16_16_,1);
              auVar60 = ZEXT1664(auVar57);
              auVar62 = ZEXT1664(auVar52);
              auVar65 = ZEXT1664(auVar53);
              auVar66 = ZEXT1664(auVar54);
              goto LAB_26cfe0ad8;
            }
            auVar5 = vpaddq_avx2(auVar5,auVar59);
          }
          lVar44 = uVar23 * 8;
LAB_26cfe0a27:
          plVar31 = (longlong *)((longlong)plVar31 + lVar44);
          if (lVar34 - *plVar31 != 0) {
            if (plVar20 != plVar31 + 1) {
              if (lVar34 - plVar31[1] != 0) {
                if (plVar20 == plVar31 + 2) goto LAB_26cfe0337;
                if (lVar34 - plVar31[2] != 0) {
                  if (plVar20 == plVar31 + 3) goto LAB_26cfe0337;
                  if (lVar34 - plVar31[3] != 0) {
                    if (plVar20 == plVar31 + 4) goto LAB_26cfe0337;
                    if (lVar34 - plVar31[4] != 0) {
                      if (plVar20 == plVar31 + 5) goto LAB_26cfe0337;
                      if (lVar34 - plVar31[5] != 0) {
                        if (plVar20 == plVar31 + 6) goto LAB_26cfe0337;
                        if (lVar34 - plVar31[6] != 0) {
                          if (plVar20 == plVar31 + 7) goto LAB_26cfe0337;
                          if (lVar34 - plVar31[7] != 0) {
                            plVar31 = plVar31 + 8;
                            auVar60 = ZEXT1664(auVar57);
                            auVar62 = ZEXT1664(auVar52);
                            auVar65 = ZEXT1664(auVar53);
                            auVar66 = ZEXT1664(auVar54);
                            goto LAB_26cfe0ad8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              auVar62 = ZEXT1664(auVar52);
              auVar65 = ZEXT1664(auVar53);
              auVar66 = ZEXT1664(auVar54);
              goto LAB_26cfe0391;
            }
LAB_26cfe0337:
            auVar60 = ZEXT1664(auVar57);
            auVar62 = ZEXT1664(auVar52);
            auVar65 = ZEXT1664(auVar53);
            auVar66 = ZEXT1664(auVar54);
            goto LAB_26cfe033a;
          }
          auVar60 = ZEXT1664(auVar57);
          auVar62 = ZEXT1664(auVar52);
          auVar65 = ZEXT1664(auVar53);
          auVar66 = ZEXT1664(auVar54);
        }
        else if (lVar34 - plVar4[1] != 0) {
          plVar31 = plVar4 + 2;
          if (uVar18 == 3) {
            if (lVar34 - plVar4[2] == 0) goto LAB_26cfe0ad8;
            plVar31 = plVar4 + 3;
          }
          goto LAB_26cfe09bb;
        }
LAB_26cfe0ad8:
        auVar57 = auVar60._0_16_;
        if (plVar20 != plVar31) goto LAB_26cfe0391;
      }
    }
LAB_26cfe033a:
    local_128 = &uStack_118;
    if (uVar38 == 0) {
      uStack_118 = uStack_118 & 0xffffffffffffff00;
      uStack_120 = 0;
    }
    else {
      lVar34 = local_148._0_8_ + *plVar4 * 0x48;
      FUN_26d065a60(local_1c0,*(undefined8 *)(lVar34 + 0x20),*(undefined8 *)(lVar34 + 0x28));
    }
    FUN_26d066b80(param_2 + 0x918,local_1c0);
    auVar57 = auVar60._0_16_;
    if (local_128 != &uStack_118) {
      free(local_128);
      auVar57 = auVar60._0_16_;
    }
  }
  else {
    local_188 = uVar38;
    local_180 = *(void **)(param_2 + 0x9d8);
    iVar13 = FUN_26d05ea30(local_1c0,local_1b8);
    auVar57 = auVar60._0_16_;
    if ((iVar13 != 0) ||
       (((lVar22 != *(longlong *)(param_2 + 0x9f8) || (*(ulonglong *)(param_2 + 0xa20) != local_218)
         ) || (lVar34 != *(longlong *)(param_2 + 0xa18))))) goto LAB_26cfdffaf;
  }
LAB_26cfe0391:
  auVar52._0_12_ = ZEXT812(0);
  auVar52._12_4_ = 0;
  puVar39 = (undefined8 *)0x0;
  auVar57 = vunpcklps_avx(auVar52,auVar57);
  local_128 = (ulonglong *)vmovlps_avx(auVar57);
  cVar8 = FUN_26cf04980("items",local_1c0,1);
  if (cVar8 == '\0') {
    FUN_26cf4e9d0();
  }
  else {
    FUN_26cf1edc0("%zu matching items",*(undefined8 *)(param_2 + 0xa28));
    FUN_26cf56cc0();
    auVar60._0_8_ = FUN_26cf2d590();
    auVar60._8_56_ = extraout_var_01;
    auVar57 = vfmadd132ss_fma(auVar62._0_16_,
                              ZEXT416((uint)(*(float *)(lVar37 + 0x50) + *(float *)(lVar37 + 0x50)))
                              ,auVar60._0_16_);
    local_128 = (ulonglong *)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    local_108 = ZEXT816(0);
    uStack_f8 = 0;
    auVar62 = ZEXT1664(auVar57);
    auVar60 = ZEXT1664(auVar60._0_16_);
    auVar65 = ZEXT1664(auVar65._0_16_);
    auVar66 = ZEXT1664(auVar66._0_16_);
    auVar67 = ZEXT1664(auVar57);
    FUN_26cf03ac0(local_1c0);
    FUN_26cf037c0(local_1c0,*(longlong *)(param_2 + 0xa08) - *(longlong *)(param_2 + 0xa00) >> 3,
                  auVar62._0_4_ + *(float *)(lVar37 + 0x60));
    bVar48 = false;
    auVar62 = ZEXT464(DAT_26d08f168);
    bVar6 = false;
    auVar68 = ZEXT464((uint)DAT_26d08f100);
    local_1c8 = 0;
    local_200 = 0;
    while (bVar11 = FUN_26cf036e0(local_1c0), bVar11 != 0) {
      local_218 = (ulonglong)local_128 & 0xffffffff;
      if ((int)local_128 < local_128._4_4_) {
        local_210 = (longlong)(int)local_128 << 3;
        do {
          uVar41 = (undefined4)((ulonglong)puVar39 >> 0x20);
          uVar38 = *(ulonglong *)(*(longlong *)(param_2 + 0xa00) + local_210);
          puVar3 = (undefined8 *)(local_148._0_8_ + uVar38 * 0x48);
          FUN_26cf4bd40(uVar38 & 0xffffffff);
          uVar14 = FUN_26cf31790();
          puVar46 = *(undefined8 **)(param_2 + 0x960);
          puVar39 = *(undefined8 **)(param_2 + 0x958);
          uVar23 = puVar3[5];
          pvVar16 = (void *)puVar3[4];
          if ((longlong)puVar46 - (longlong)puVar39 < 1) {
            if (puVar46 != puVar39) goto LAB_26cfe0d75;
LAB_26cfe1200:
            uVar12 = 0;
          }
          else {
            lVar34 = (longlong)puVar46 - (longlong)puVar39 >> 5;
            do {
              while( true ) {
                lVar44 = lVar34 >> 1;
                puVar27 = puVar39 + lVar44 * 4;
                uVar18 = puVar27[1];
                uVar19 = uVar18;
                if (uVar23 <= uVar18) {
                  uVar19 = uVar23;
                }
                if (uVar19 != 0) break;
LAB_26cfe0d2a:
                uVar41 = (undefined4)(uVar19 >> 0x20);
                uVar29 = uVar23 - uVar18;
                if ((longlong)uVar29 < 0x80000000) {
                  if (-0x80000001 < (longlong)uVar29) goto LAB_26cfe0d40;
                  goto LAB_26cfe0cf0;
                }
LAB_26cfe0d44:
                puVar39 = puVar27 + 4;
                lVar34 = (lVar34 - lVar44) + -1;
                if (lVar34 < 1) goto LAB_26cfe0d54;
              }
              uVar12 = memcmp(pvVar16,(void *)*puVar27,uVar19);
              uVar41 = (undefined4)(uVar19 >> 0x20);
              uVar29 = (ulonglong)uVar12;
              if (uVar12 == 0) goto LAB_26cfe0d2a;
LAB_26cfe0d40:
              if (0 < (int)uVar29) goto LAB_26cfe0d44;
LAB_26cfe0cf0:
              lVar34 = lVar44;
            } while (0 < lVar44);
LAB_26cfe0d54:
            if (puVar46 == puVar39) goto LAB_26cfe1200;
LAB_26cfe0d75:
            uVar18 = puVar39[1];
            uVar19 = uVar18;
            if (uVar23 <= uVar18) {
              uVar19 = uVar23;
            }
            if (uVar19 == 0) {
LAB_26cfe1180:
              uVar41 = (undefined4)(uVar19 >> 0x20);
              lVar34 = uVar23 - uVar18;
              uVar12 = (uint)bVar11;
              if (lVar34 < 0x80000000) {
                if (lVar34 < -0x80000000) goto LAB_26cfe1200;
                uVar12 = ~(uint)lVar34 >> 0x1f;
              }
            }
            else {
              uVar12 = memcmp(pvVar16,(void *)*puVar39,uVar19);
              uVar41 = (undefined4)(uVar19 >> 0x20);
              if (uVar12 == 0) goto LAB_26cfe1180;
              uVar12 = ~uVar12 >> 0x1f;
            }
          }
          uVar51 = FUN_26cf235f0();
          cVar8 = FUN_26cfcfbd0("favorite",uVar12,
                                CONCAT44(uVar41,uVar51) + ((ulonglong)auVar67._0_4_ << 0x20));
          if (cVar8 != '\0') {
            bVar6 = true;
            local_200 = uVar38;
          }
          uVar42 = FUN_26cf2d5a0();
          FUN_26cf54960(auVar65._0_8_);
          fVar50 = (float)FUN_26cf3a190();
          sVar28 = *(size_t *)(param_2 + 0x920);
          if (cVar10 == '\x01') {
            auVar57 = vmaxss_avx(ZEXT416((uint)(fVar50 * DAT_26d08f160)),ZEXT416(DAT_26d08f164));
            auVar53 = vminss_avx(auVar57,auVar62._0_16_);
            auVar57 = vmaxss_avx(ZEXT416((uint)((fVar50 - auVar53._0_4_) - *(float *)(lVar37 + 0x5c)
                                               )),auVar66._0_16_);
          }
          else {
            auVar53._0_12_ = ZEXT812(0);
            auVar53._12_4_ = 0;
            auVar57 = auVar53;
          }
          auVar63 = ZEXT1664(auVar53);
          local_160 = CONCAT44(auVar67._0_4_,auVar57._0_4_);
          bVar49 = 0;
          if ((puVar3[5] == sVar28) && (bVar49 = bVar11, sVar28 != 0)) {
            iVar13 = memcmp(*(void **)(param_2 + 0x918),(void *)puVar3[4],sVar28);
            bVar49 = iVar13 == 0;
          }
          cVar8 = FUN_26cf09e10("##item",bVar49,4,&local_160);
          if (cVar8 != '\0') {
            if ((undefined8 *)(param_2 + 0x918) != puVar3 + 4) {
              puVar40 = *(undefined1 **)(param_2 + 0x918);
              uVar23 = puVar3[5];
              if (puVar40 == (undefined1 *)(param_2 + 0x928)) {
                uVar18 = 0xf;
              }
              else {
                uVar18 = *(ulonglong *)(param_2 + 0x928);
              }
              if (uVar18 < uVar23) {
                uVar18 = uVar18 * 2;
                uVar19 = 0x7ffffffffffffffe;
                if (uVar18 < 0x7fffffffffffffff) {
                  uVar19 = uVar18;
                }
                if (uVar18 <= uVar23) {
                  uVar19 = uVar23;
                }
                lVar34 = (ulonglong)
                         ((((uint)(uVar19 + 0x10) & 0xfffffff0) +
                          (int)((longlong)(uVar19 + 0x10) >> 0x3f)) - (int)(uVar19 + 1)) +
                         uVar19 + 1;
                puVar26 = (undefined1 *)FUN_26d073360(lVar34);
                if (puVar40 != (undefined1 *)(param_2 + 0x928)) {
                  free(puVar40);
                }
                *(undefined1 **)(param_2 + 0x918) = puVar26;
                *(longlong *)(param_2 + 0x928) = lVar34 + -1;
                puVar32 = (undefined1 *)puVar3[4];
LAB_26cfe129d:
                memcpy(puVar26,puVar32,uVar23);
                puVar40 = *(undefined1 **)(param_2 + 0x918);
              }
              else if (uVar23 != 0) {
                puVar32 = (undefined1 *)puVar3[4];
                puVar26 = puVar40;
                if (uVar23 != 1) goto LAB_26cfe129d;
                *puVar40 = *puVar32;
                puVar40 = *(undefined1 **)(param_2 + 0x918);
              }
              puVar40[uVar23] = 0;
              *(ulonglong *)(param_2 + 0x920) = uVar23;
            }
            cVar8 = FUN_26cf34a80();
            if (cVar8 != '\0') {
              local_1c8 = uVar38;
            }
            if (cVar8 != '\0') {
              bVar48 = true;
            }
          }
          uVar23 = FUN_26cf23620();
          auVar61 = ZEXT864(uVar23);
          uVar24 = FUN_26cf23610();
          auVar57 = vmovshdup_avx(auVar61._0_16_);
          auVar64 = ZEXT1664(auVar57);
          auVar57._0_4_ = (float)*(undefined8 *)(lVar37 + 0x4c) + auVar61._0_4_;
          auVar57._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar37 + 0x4c) >> 0x20) + auVar61._4_4_
          ;
          auVar57._8_8_ = 0;
          fVar50 = (float)uVar24 - *(float *)(lVar37 + 0x4c);
          auVar61 = ZEXT464((uint)(*(float *)(lVar37 + 0x4c) + auVar61._0_4_));
          local_160 = vmovlps_avx(auVar57);
          auVar57 = vmovshdup_avx(auVar57);
          auVar57 = vunpcklps_avx(ZEXT416((uint)fVar50),
                                  ZEXT416((uint)(auVar57._0_4_ + auVar60._0_4_)));
          local_168 = vmovlps_avx(auVar57);
          FUN_26cf31c10(uVar42,&local_160,&local_168,fVar50,*puVar3);
          uVar25 = FUN_26cf2d580();
          FUN_26cf23a90(uVar25);
          puVar39 = &local_168;
          fVar33 = (float)((ulonglong)uVar24 >> 0x20);
          auVar57 = vunpcklps_avx(ZEXT416((uint)fVar50),
                                  ZEXT416((uint)(fVar33 - *(float *)(lVar37 + 0x50))));
          local_168 = vmovlps_avx(auVar57);
          auVar57 = vunpcklps_avx(auVar61._0_16_,
                                  ZEXT416((uint)(*(float *)(lVar37 + 0x50) + auVar64._0_4_ +
                                                auVar60._0_4_)));
          local_160 = vmovlps_avx(auVar57);
          FUN_26cf31c10(uVar42,&local_160,puVar39,fVar50,puVar3[4]);
          FUN_26cf21300();
          if (cVar10 == '\x01') {
            FUN_26cf54960(auVar65._0_8_);
            uVar12 = FUN_26cf31790();
            local_160 = 0;
            auVar61 = ZEXT464(uVar12);
            fVar50 = (float)FUN_26cf235f0();
            auVar57 = vfmadd132ss_fma(ZEXT416((uint)(auVar67._0_4_ - fVar50)),auVar64._0_16_,
                                      auVar68._0_16_);
            auVar57 = vunpcklps_avx(auVar61._0_16_,auVar57);
            local_160 = vmovlps_avx(auVar57);
            FUN_26cf320d0(&local_160);
            FUN_26cf2c380(auVar63._0_8_);
            local_168 = CONCAT44((int)((ulonglong)local_168 >> 0x20),
                                 (uint)*(byte *)(*(longlong *)(param_2 + 0x940) + uVar38));
            cVar8 = FUN_26cf56fe0(&local_168);
            if (cVar8 != '\0') {
              *(char *)(*(longlong *)(param_2 + 0x940) + uVar38) = (char)local_168;
            }
            cVar8 = FUN_26cf28330();
            if ((cVar8 != '\0') && ((undefined8 *)(param_2 + 0x918) != puVar3 + 4)) {
              puVar40 = *(undefined1 **)(param_2 + 0x918);
              puVar46 = (undefined8 *)puVar3[5];
              if (puVar40 == (undefined1 *)(param_2 + 0x928)) {
                puVar27 = (undefined8 *)0xf;
              }
              else {
                puVar27 = *(undefined8 **)(param_2 + 0x928);
              }
              if (puVar27 < puVar46) {
                puVar27 = (undefined8 *)((longlong)puVar27 * 2);
                puVar39 = (undefined8 *)0x7ffffffffffffffe;
                if (puVar27 < (undefined8 *)0x7fffffffffffffff) {
                  puVar39 = puVar27;
                }
                if (puVar27 <= puVar46) {
                  puVar39 = puVar46;
                }
                lVar34 = (ulonglong)
                         ((((uint)(puVar39 + 2) & 0xfffffff0) +
                          (int)((longlong)(puVar39 + 2) >> 0x3f)) - (int)((longlong)puVar39 + 1U)) +
                         (longlong)puVar39 + 1U;
                puVar26 = (undefined1 *)FUN_26d073360(lVar34);
                if (puVar40 != (undefined1 *)(param_2 + 0x928)) {
                  free(puVar40);
                }
                *(undefined1 **)(param_2 + 0x918) = puVar26;
                *(longlong *)(param_2 + 0x928) = lVar34 + -1;
                puVar32 = (undefined1 *)puVar3[4];
LAB_26cfe1334:
                puVar39 = puVar46;
                memcpy(puVar26,puVar32,(size_t)puVar46);
                puVar40 = *(undefined1 **)(param_2 + 0x918);
              }
              else if (puVar46 != (undefined8 *)0x0) {
                puVar32 = (undefined1 *)puVar3[4];
                puVar26 = puVar40;
                if (puVar46 != (undefined8 *)0x1) goto LAB_26cfe1334;
                *puVar40 = *puVar32;
                puVar40 = *(undefined1 **)(param_2 + 0x918);
              }
              puVar40[(longlong)puVar46] = 0;
              *(undefined8 **)(param_2 + 0x920) = puVar46;
            }
            local_160 = CONCAT44(fVar33,uVar14);
            FUN_26cf320d0(&local_160);
            local_160 = 0;
            FUN_26cf4baa0(&local_160);
          }
          FUN_26cf4bb20();
          local_210 = local_210 + 8;
          uVar12 = (int)local_218 + 1;
          local_218 = (ulonglong)uVar12;
        } while ((int)uVar12 < local_128._4_4_);
      }
    }
    if (bVar7 == 0) {
      FUN_26cf15020("Loading item definitions. Failed reads will be retried shortly.");
    }
    else if (*(longlong *)(param_2 + 0xa28) == 0) {
      pcVar30 = "No items match. Try another name or category.";
      if (*(int *)(param_2 + 0x938) == -2) {
        pcVar30 = "No favorites match. Star items in All items to add them here.";
      }
      FUN_26cf15020(pcVar30);
    }
    FUN_26cf03ae0(local_1c0);
    FUN_26cf4e9d0();
    if (bVar6) {
      puVar3 = *(undefined8 **)(param_2 + 0x960);
      puVar39 = *(undefined8 **)(param_2 + 0x958);
      lVar34 = local_148._0_8_ + local_200 * 0x48;
      uVar38 = *(ulonglong *)(lVar34 + 0x28);
      pvVar16 = *(void **)(lVar34 + 0x20);
      if ((longlong)puVar3 - (longlong)puVar39 < 1) {
        if (puVar3 != puVar39) goto LAB_26cfe1479;
LAB_26cfe16c0:
        local_188 = uVar38;
        local_180 = pvVar16;
        FUN_26cf63b40(uVar36,local_1b8,1);
      }
      else {
        lVar44 = (longlong)puVar3 - (longlong)puVar39 >> 5;
        do {
          while( true ) {
            lVar45 = lVar44 >> 1;
            puVar46 = puVar39 + lVar45 * 4;
            uVar23 = puVar46[1];
            uVar18 = uVar23;
            if (uVar38 <= uVar23) {
              uVar18 = uVar38;
            }
            if (uVar18 != 0) break;
LAB_26cfe1436:
            uVar18 = uVar38 - uVar23;
            if ((longlong)uVar18 < 0x80000000) {
              if (-0x80000001 < (longlong)uVar18) goto LAB_26cfe144c;
              goto LAB_26cfe13fb;
            }
LAB_26cfe1450:
            puVar39 = puVar46 + 4;
            lVar44 = (lVar44 - lVar45) + -1;
            if (lVar44 < 1) goto LAB_26cfe1460;
          }
          uVar12 = memcmp(pvVar16,(void *)*puVar46,uVar18);
          uVar18 = (ulonglong)uVar12;
          if (uVar12 == 0) goto LAB_26cfe1436;
LAB_26cfe144c:
          if (0 < (int)uVar18) goto LAB_26cfe1450;
LAB_26cfe13fb:
          lVar44 = lVar45;
        } while (0 < lVar45);
LAB_26cfe1460:
        if (puVar3 == puVar39) goto LAB_26cfe16c0;
LAB_26cfe1479:
        uVar23 = puVar39[1];
        uVar18 = uVar23;
        if (uVar38 <= uVar23) {
          uVar18 = uVar38;
        }
        if (uVar18 == 0) {
LAB_26cfe16a0:
          uVar18 = uVar38 - uVar23;
          if ((longlong)uVar18 < 0x80000000) {
            if ((longlong)uVar18 < -0x80000000) goto LAB_26cfe16c0;
            goto LAB_26cfe14a5;
          }
          local_188 = uVar38;
          local_180 = pvVar16;
          FUN_26cf63b40(uVar36,local_1b8,0);
LAB_26cfe14d5:
          if ((*(int *)(param_2 + 0x938) == -2) &&
             (cVar8 = FUN_26d06ba60(param_2 + 0x918,lVar34 + 0x20), cVar8 != '\0')) {
            **(undefined1 **)(param_2 + 0x918) = 0;
            *(undefined8 *)(param_2 + 0x920) = 0;
          }
        }
        else {
          uVar12 = memcmp(pvVar16,(void *)*puVar39,uVar18);
          uVar18 = (ulonglong)uVar12;
          if (uVar12 == 0) goto LAB_26cfe16a0;
LAB_26cfe14a5:
          local_188 = uVar38;
          local_180 = pvVar16;
          FUN_26cf63b40(uVar36,local_1b8,uVar18 >> 0x1f & 1);
          if (-1 < (int)uVar18) goto LAB_26cfe14d5;
        }
      }
      FUN_26cf34ab0();
    }
    if ((((((bVar48) && ((local_169 & bVar7) != 0)) && ((bVar2 & 1) != 0)) &&
         (*(char *)(param_2 + 0xa68) == '\0')) && ((cVar10 != '\x01' || (DAT_26d15c829 == 0)))) &&
       (local_1c8 < (ulonglong)local_148._8_8_)) {
      lVar34 = local_148._0_8_ + local_1c8 * 0x48;
      FUN_26d066b80(param_2 + 0x918,lVar34 + 0x20);
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      local_108 = (undefined1  [16])0x0;
      auVar65 = ZEXT1664(auVar65._0_16_);
      auVar66 = ZEXT1664(auVar66._0_16_);
      local_128 = &uStack_118;
      FUN_26d065a60(local_1c0,*(undefined8 *)(lVar34 + 0x20),*(undefined8 *)(lVar34 + 0x28));
      auVar57 = local_108;
      local_108._8_4_ = 1;
      if (cVar10 == '\x01') {
        local_108._8_4_ = ZEXT14(*(byte *)(*(longlong *)(param_2 + 0x940) + local_1c8));
      }
      local_108._0_8_ = lVar22;
      local_108[0xc] = *(undefined1 *)(param_2 + 0x8f1);
      local_108._13_3_ = auVar57._13_3_;
      if (*(char *)(param_2 + 0xa68) == '\0') {
        *(undefined1 **)(param_2 + 0xa38) = (undefined1 *)(param_2 + 0xa48);
        if (local_128 == &uStack_118) {
          puVar35 = &uStack_118;
          puVar40 = (undefined1 *)(param_2 + 0xa48);
          for (uVar38 = (ulonglong)((int)uStack_120 + 1); uVar38 != 0; uVar38 = uVar38 - 1) {
            *puVar40 = (char)*puVar35;
            puVar35 = (ulonglong *)((longlong)puVar35 + 1);
            puVar40 = puVar40 + 1;
          }
        }
        else {
          *(ulonglong **)(param_2 + 0xa38) = local_128;
          *(ulonglong *)(param_2 + 0xa48) = uStack_118;
        }
        *(ulonglong *)(param_2 + 0xa40) = uStack_120;
        *(undefined4 *)(param_2 + 0xa60) = local_108._8_4_;
        *(longlong *)(param_2 + 0xa58) = lVar22;
        *(undefined1 *)(param_2 + 0xa64) = local_108[0xc];
        *(undefined1 *)(param_2 + 0xa68) = 1;
      }
      else {
        FUN_26d067280(param_2 + 0xa38,local_1c0);
        *(undefined8 *)(param_2 + 0xa58) = local_108._0_8_;
        *(undefined4 *)(param_2 + 0xa60) = local_108._8_4_;
        *(undefined1 *)(param_2 + 0xa64) = local_108[0xc];
        if (local_128 != &uStack_118) {
          free(local_128);
        }
      }
      if (cVar10 == '\x01') {
        uVar42 = 0x16;
        pcVar30 = "Starting item spawn...";
      }
      else {
        uVar42 = 0x1d;
        pcVar30 = "Sending item spawn command...";
      }
      *(undefined1 *)(param_2 + 0xa70) = 0;
      FUN_26d0657c0(param_2 + 0xa78,*(undefined8 *)(param_2 + 0xa80),pcVar30,uVar42);
    }
  }
  FUN_26cf56cc0();
  fVar50 = (float)FUN_26cf3a190();
  fVar50 = (fVar50 - *(float *)(lVar37 + 0x5c)) * DAT_26d08f100;
  auVar62 = ZEXT464((uint)fVar50);
  local_128 = (ulonglong *)(ulonglong)(uint)fVar50;
  cVar8 = FUN_26cf4bb70("Close",local_1c0);
  if (cVar8 != '\0') {
    local_169 = 0;
  }
  FUN_26cf54960(auVar65._0_8_);
  bVar49 = DAT_26d15c829;
  bVar11 = *(byte *)(param_2 + 0xa68);
  local_188 = *(ulonglong *)(param_2 + 0x920);
  if (bVar11 == 0) {
    if (cVar10 == '\x01') {
      local_180 = *(void **)(param_2 + 0x918);
      lVar34 = FUN_26d0596c0(local_148,local_1b8);
      auVar57 = auVar62._0_16_;
      lVar37 = local_148._0_8_ + local_148._8_8_ * 0x48;
      bVar48 = lVar34 == lVar37;
      if (bVar49 != 0) goto LAB_26cfe1808;
    }
    else {
      local_180 = *(void **)(param_2 + 0x918);
      lVar34 = FUN_26d0596c0(local_148,local_1b8);
      auVar57 = auVar62._0_16_;
      lVar37 = local_148._0_8_ + local_148._8_8_ * 0x48;
      bVar48 = lVar37 == lVar34;
      bVar49 = bVar11;
    }
    pcVar30 = "Spawn item";
    uVar42 = 0;
    bVar11 = bVar49;
  }
  else {
    local_180 = *(void **)(param_2 + 0x918);
    lVar34 = FUN_26d0596c0(local_148,local_1b8);
    auVar57 = auVar62._0_16_;
    lVar37 = local_148._0_8_ + local_148._8_8_ * 0x48;
    bVar48 = lVar37 == lVar34;
    if (cVar10 == '\x01') {
LAB_26cfe1808:
      bVar11 = DAT_26d15c829;
      auVar57 = auVar62._0_16_;
      bVar49 = local_19b;
      if (((DAT_26d15c829 == 0) || (bVar49 = DAT_26d15c829, DAT_26d15cb28 == '\0')) ||
         (DAT_26d15c978 < 1)) {
        bVar11 = bVar49;
        pcVar30 = "Spawning";
        uVar42 = 0;
      }
      else {
        lVar44 = FUN_26d062470();
        auVar57 = auVar62._0_16_;
        pcVar30 = "Spawning";
        auVar54._0_4_ =
             ((float)(lVar44 - _DAT_26d15c830) / DAT_26d08f16c) /
             ((float)DAT_26d15c978 / DAT_26d08f170);
        auVar54._4_8_ = SUB128(ZEXT812(0),4);
        auVar54._12_4_ = 0;
        auVar52 = vcmpss_avx(auVar54,ZEXT416(0) << 0x20,0x15);
        auVar52 = vandps_avx(auVar52,auVar54);
        auVar52 = vminss_avx(auVar66._0_16_,auVar52);
        uVar42 = auVar52._0_8_;
      }
    }
    else {
      pcVar30 = "Sending";
      uVar42 = 0;
    }
  }
  if ((local_169 != 0) && (bVar7 != 0)) {
    local_19b = bVar48 | bVar11 | bVar2 ^ 1;
  }
  auVar57 = vpmovzxdq_avx(auVar57);
  cVar8 = FUN_26cfdb860("##spawn-item",pcVar30,local_19b,uVar42,auVar57._0_8_);
  if ((((lVar37 != lVar34) && (cVar8 != '\0')) && ((local_169 & bVar7) != 0)) &&
     (((bVar2 & 1) != 0 && (*(char *)(param_2 + 0xa68) == '\0')))) {
    uVar38 = (lVar34 - local_148._0_8_ >> 3) * -0x71c71c71c71c71c7;
    if (cVar10 == '\x01') {
      if ((DAT_26d15c829 != 0) || ((ulonglong)local_148._8_8_ <= uVar38)) goto LAB_26cfe0522;
      FUN_26d066b80(param_2 + 0x918,lVar34 + 0x20);
      local_128 = &uStack_118;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      local_108 = (undefined1  [16])0x0;
      FUN_26d065a60(local_1c0,*(undefined8 *)(lVar34 + 0x20),*(undefined8 *)(lVar34 + 0x28));
      uVar12 = (uint)*(byte *)(*(longlong *)(param_2 + 0x940) + uVar38);
      uVar42 = local_108._8_8_;
    }
    else {
      if ((ulonglong)local_148._8_8_ <= uVar38) goto LAB_26cfe0522;
      FUN_26d066b80(param_2 + 0x918,lVar34 + 0x20);
      local_128 = &uStack_118;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      local_108 = (undefined1  [16])0x0;
      FUN_26d065a60(local_1c0,*(undefined8 *)(lVar34 + 0x20),*(undefined8 *)(lVar34 + 0x28));
      uVar12 = 1;
      uVar42 = local_108._8_8_;
    }
    local_108._8_4_ = uVar12;
    local_108._0_8_ = lVar22;
    local_108[0xc] = *(undefined1 *)(param_2 + 0x8f1);
    local_108._13_3_ = (undefined3)((ulonglong)uVar42 >> 0x28);
    if (*(char *)(param_2 + 0xa68) == '\0') {
      *(undefined1 **)(param_2 + 0xa38) = (undefined1 *)(param_2 + 0xa48);
      if (local_128 == &uStack_118) {
        puVar35 = &uStack_118;
        puVar40 = (undefined1 *)(param_2 + 0xa48);
        for (uVar38 = (ulonglong)((int)uStack_120 + 1); uVar38 != 0; uVar38 = uVar38 - 1) {
          *puVar40 = (char)*puVar35;
          puVar35 = (ulonglong *)((longlong)puVar35 + 1);
          puVar40 = puVar40 + 1;
        }
      }
      else {
        *(ulonglong **)(param_2 + 0xa38) = local_128;
        *(ulonglong *)(param_2 + 0xa48) = uStack_118;
      }
      *(ulonglong *)(param_2 + 0xa40) = uStack_120;
      *(uint *)(param_2 + 0xa60) = uVar12;
      *(longlong *)(param_2 + 0xa58) = lVar22;
      *(undefined1 *)(param_2 + 0xa64) = local_108[0xc];
      *(undefined1 *)(param_2 + 0xa68) = 1;
    }
    else {
      FUN_26d067280(param_2 + 0xa38,local_1c0);
      *(undefined8 *)(param_2 + 0xa58) = local_108._0_8_;
      *(undefined4 *)(param_2 + 0xa60) = local_108._8_4_;
      *(undefined1 *)(param_2 + 0xa64) = local_108[0xc];
      if (local_128 != &uStack_118) {
        free(local_128);
      }
    }
    if (cVar10 == '\x01') {
      uVar42 = 0x16;
      pcVar30 = "Starting item spawn...";
    }
    else {
      uVar42 = 0x1d;
      pcVar30 = "Sending item spawn command...";
    }
    *(undefined1 *)(param_2 + 0xa70) = 0;
    FUN_26d0657c0(param_2 + 0xa78,*(undefined8 *)(param_2 + 0xa80),pcVar30,uVar42);
  }
LAB_26cfe0522:
  lVar22 = FUN_26cf2d160();
  lVar22 = *(longlong *)(lVar22 + 0x1520);
  uVar9 = FUN_26cf28420();
  cVar10 = FUN_26cf284c0(3);
  if (((cVar10 == '\0') && (lVar22 != 0)) &&
     (lVar22 = *(longlong *)(lVar22 + 0x3c0), lVar37 = *(longlong *)(DAT_26d15c080 + 0x1488),
     *(undefined1 *)(lVar37 + 0xce) = 1, lVar22 == lVar37)) {
    cVar10 = FUN_26cf11e00(0);
  }
  FUN_26d0317c0(0,local_169,cVar10,uVar9);
  FUN_26cf459b0();
  FUN_26cf122a0(4);
  if (local_169 == 0) {
    FUN_26cf64380(uVar36);
  }
  return;
}


/* Address: 26cfe2000; Name: FUN_26cfe2000; Status: ok */

void FUN_26cfe2000(longlong param_1)

{
  longlong lVar1;
  undefined1 local_28 [17];
  char local_17;
  
  lVar1 = *(longlong *)(param_1 + 8);
  switch(*(undefined1 *)(lVar1 + 1)) {
  case 0:
    FUN_26ceb3fe0(param_1);
    return;
  case 1:
    FUN_26ceb5960(param_1);
    return;
  case 2:
    FUN_26cfc9960(local_28,lVar1,0xd,1);
    if (local_17 != '\0') {
      FUN_26cedb360();
    }
    FUN_26cfefe60(local_28);
    break;
  case 3:
    FUN_26ceb62a0(param_1);
    return;
  case 4:
    FUN_26cfc9ec0(lVar1,*(undefined8 *)(param_1 + 0x10));
    return;
  case 5:
    FUN_26ceb6b80(param_1);
    return;
  }
  return;
}


/* Address: 26cfe20c0; Name: FUN_26cfe20c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * FUN_26cfe20c0(ulonglong *param_1,undefined8 param_2,uint param_3,undefined1 param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  bool bVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [64];
  longlong lVar12;
  undefined1 auVar13 [64];
  undefined8 local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lVar12 = 0;
  uVar7 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_26cf1f150(param_4);
  FUN_26cf4bb80("box-mode");
  FUN_26cf1d440(0xd,0);
  FUN_26cf1d440(0xc,0);
  lVar5 = FUN_26cf50ae0();
  local_58 = (ulonglong)*(uint *)(lVar5 + 0x60) << 0x20;
  FUN_26cf1d2b0(0xe,&local_58);
  FUN_26cf05100();
  local_88 = _DAT_26d131250;
  puStack_80 = PTR_s_Full_box_26d131258;
  cVar2 = FUN_26cfcb000(&DAT_26d138d7b,0,&local_88,(param_3 ^ 1) & 1,0);
  if (cVar2 != '\0') {
    uStack_50._1_7_ = (undefined7)((ulonglong)uVar7 >> 8);
    uStack_50 = CONCAT71(uStack_50._1_7_,1);
    uStack_60 = uStack_50;
    local_58 = lVar12;
    local_68 = lVar12;
  }
  FUN_26cf54960(0);
  local_88 = _DAT_26d131270;
  puStack_80 = (undefined *)_UNK_26d131278;
  cVar3 = FUN_26cfcb000("corners",1,&local_88,param_3 & 1,0);
  bVar8 = cVar3 != '\0';
  if (bVar8) {
    local_58 = 1;
    uStack_50._1_7_ = (undefined7)((ulonglong)uVar7 >> 8);
    uStack_50 = CONCAT71(uStack_50._1_7_,1);
    local_68 = 1;
    uStack_60 = uStack_50;
  }
  FUN_26cf4fac0();
  FUN_26cf122a0(3);
  cVar3 = FUN_26cf20cc0();
  if (cVar3 != '\0') {
    local_58 = 0;
    local_58 = FUN_26cf23620();
    uVar6 = FUN_26cf23610();
    uVar7 = FUN_26cf2d5a0();
    uVar4 = FUN_26cf0c540(5);
    lVar5 = FUN_26cf50ae0();
    auVar1 = vmaxss_avx(ZEXT416(*(uint *)(lVar5 + 0x58)),ZEXT416(DAT_26d08f2b0));
    auVar11 = ZEXT1664(auVar1);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar6;
    auVar10 = vshufps_avx(auVar10,auVar10,0x55);
    auVar13 = ZEXT1664(auVar10);
    FUN_26cea47c0(uVar7,&local_58,uVar6 & 0xffffffff,auVar10._0_8_,uVar4,
                  *(undefined4 *)(lVar5 + 0x54),auVar1._0_4_);
    fVar9 = (float)FUN_26cf235f0();
    auVar10 = vunpcklps_avx(ZEXT416((uint)(fVar9 + (float)local_58)),auVar13._0_16_);
    auVar1 = vinsertps_avx(ZEXT416((uint)(fVar9 + (float)local_58)),ZEXT416(local_58._4_4_),0x10);
    local_70 = vmovlps_avx(auVar10);
    local_78 = vmovlps_avx(auVar1);
    FUN_26cea4480(uVar7,&local_78,&local_70,uVar4,auVar11._0_4_);
  }
  FUN_26cf4bb20();
  FUN_26cf0bee0();
  uStack_60._0_1_ = bVar8 || cVar2 != '\0';
  local_68 = CONCAT71(0,bVar8);
  *param_1 = CONCAT71(0,bVar8);
  param_1[1] = uStack_60;
  return param_1;
}


/* Address: 26cfe2380; Name: FUN_26cfe2380; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfe2380(undefined8 param_1,undefined1 *param_2)

{
  byte *pbVar1;
  undefined1 **ppuVar2;
  void *pvVar3;
  longlong lVar4;
  undefined *puVar5;
  ulonglong *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  char cVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  size_t *psVar24;
  size_t *psVar25;
  longlong lVar26;
  void *pvVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  longlong *plVar30;
  longlong *plVar31;
  undefined1 **ppuVar32;
  ulonglong uVar33;
  longlong *plVar34;
  undefined1 **ppuVar35;
  undefined1 ***pppuVar36;
  size_t *psVar37;
  longlong lVar38;
  undefined8 *puVar39;
  size_t sVar40;
  size_t *psVar41;
  undefined1 *puVar42;
  ulonglong uVar43;
  longlong *plVar44;
  undefined1 *_Src;
  uint uVar45;
  ulonglong uVar46;
  undefined8 *puVar47;
  size_t *psVar48;
  longlong lVar49;
  longlong lVar50;
  longlong lVar51;
  longlong lVar52;
  longlong *plVar53;
  size_t sVar54;
  undefined1 *puVar55;
  undefined1 ***pppuVar56;
  ulonglong **ppuVar57;
  undefined8 uVar58;
  ulonglong *puVar59;
  undefined8 *puVar60;
  char *pcVar61;
  undefined8 *puVar62;
  byte bVar63;
  longlong *plVar64;
  longlong *plVar65;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [64];
  undefined1 auVar69 [16];
  undefined1 auVar70 [64];
  undefined1 auVar71 [64];
  undefined1 auVar72 [16];
  undefined1 auVar73 [64];
  undefined1 auVar74 [16];
  undefined1 auVar75 [64];
  undefined1 auVar76 [16];
  undefined1 auVar77 [64];
  longlong *local_2f8;
  undefined1 *local_2d8;
  ulonglong **local_2c0;
  longlong *local_278;
  ulonglong local_270;
  longlong local_268;
  undefined1 ***local_250;
  int local_244;
  ulonglong local_240;
  size_t *local_238;
  size_t *local_228;
  undefined8 *local_220;
  size_t *local_210;
  longlong *local_1f8;
  longlong local_1f0;
  undefined1 **local_1e8;
  undefined8 local_1e0;
  undefined1 **local_1d8;
  undefined1 ***pppuStack_1d0;
  char local_1c4;
  undefined2 local_1c3;
  char local_1c1;
  undefined1 *local_1c0;
  undefined1 local_1b8 [16];
  undefined8 *local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 *local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  ulonglong *local_168;
  size_t sStack_160;
  ulonglong uStack_158;
  undefined8 uStack_150;
  undefined1 ***local_148;
  undefined1 **ppuStack_140;
  undefined1 **ppuStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong *local_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined1 ***pppuStack_e0;
  undefined1 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  
  if (param_2[0xaa0] == '\0') {
    FUN_26d031900(2);
    return;
  }
  uVar22 = FUN_26d0313b0();
  cVar11 = FUN_26d025d80(uVar22,param_1);
  lVar26 = DAT_26d167468;
  if (DAT_26d1674a0 == '\0') {
    local_2d8 = (undefined1 *)0x0;
    if (*(longlong *)(param_2 + 0xba0) == DAT_26d167468) {
      puVar59 = (ulonglong *)0x0;
      lVar49 = 0;
      local_2d8 = (undefined1 *)0x0;
    }
    else {
      local_2f8 = (longlong *)0x0;
      lVar49 = 0;
      puVar59 = (ulonglong *)0x0;
LAB_26cfe244e:
      *(longlong *)(param_2 + 0xba0) = DAT_26d167468;
      param_2[0xb98] = 0;
      if (*(longlong *)(param_2 + 0xb70) != *(longlong *)(param_2 + 0xb68)) {
        *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
      }
      sVar54 = *(size_t *)(param_2 + 0xb10);
      *(undefined8 *)(param_2 + 0xb90) = 0;
      if (sVar54 == 0) goto LAB_26cfe2768;
      if (local_2f8 != (longlong *)0x0) {
        sVar40 = *(size_t *)((longlong)local_2d8 + 0x38);
        puVar42 = *(undefined1 **)(param_2 + 0xb08);
        puVar55 = local_2d8;
        while ((sVar54 != sVar40 ||
               (iVar18 = memcmp(*(void **)((longlong)puVar55 + 0x30),puVar42,sVar54), iVar18 != 0)))
        {
          if ((longlong)puVar55 + 400 == lVar49) goto LAB_26cfe51a0;
          sVar40 = *(size_t *)((longlong)puVar55 + 0x1c8);
          puVar55 = (undefined1 *)((longlong)puVar55 + 400);
        }
        if (puVar55 != (undefined1 *)lVar49) goto LAB_26cfe24ee;
LAB_26cfe51a0:
        *puVar42 = 0;
        *(undefined8 *)(param_2 + 0xb10) = 0;
        goto LAB_26cfe24ee;
      }
      **(undefined1 **)(param_2 + 0xb08) = 0;
      *(undefined8 *)(param_2 + 0xb10) = 0;
    }
  }
  else {
    lVar49 = DAT_26d167450[1];
    local_2d8 = (undefined1 *)*DAT_26d167450;
    local_2f8 = (longlong *)(lVar49 - (longlong)local_2d8);
    puVar59 = (ulonglong *)(((longlong)local_2f8 >> 4) * -0x70a3d70a3d70a3d7);
    if (*(longlong *)(param_2 + 0xba0) != DAT_26d167468) goto LAB_26cfe244e;
LAB_26cfe2768:
    if (local_2f8 != (longlong *)0x0) {
LAB_26cfe24ee:
      local_238 = (size_t *)0x0;
      psVar48 = (size_t *)0x0;
      lVar52 = 0;
      sVar54 = *(size_t *)((longlong)local_2d8 + 0x98);
      lVar38 = 0;
      pvVar27 = *(void **)((longlong)local_2d8 + 0x90);
      lVar51 = (longlong)local_2d8;
LAB_26cfe251a:
      psVar25 = local_238;
      if (lVar52 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_append");
      }
LAB_26cfe252d:
      uVar23 = lVar52 * 2;
      if (uVar23 == 0) {
        uVar23 = 1;
      }
      if (0x7ffffffffffffff < uVar23) {
        uVar23 = 0x7ffffffffffffff;
      }
      local_238 = (size_t *)FUN_26d073360(uVar23 * 0x10);
      *(size_t *)(lVar38 + (longlong)local_238) = sVar54;
      ((size_t *)(lVar38 + (longlong)local_238))[1] = (size_t)pvVar27;
      psVar24 = local_238;
      if (psVar25 != psVar48) {
        psVar37 = local_238;
        psVar41 = psVar25;
        do {
          sVar54 = *psVar41;
          sVar40 = psVar41[1];
          psVar24 = psVar37 + 2;
          psVar41 = psVar41 + 2;
          *psVar37 = sVar54;
          psVar37[1] = sVar40;
          psVar37 = psVar24;
        } while (psVar24 !=
                 (size_t *)(((longlong)psVar48 - (longlong)psVar25) + (longlong)local_238));
      }
      if (psVar25 != (size_t *)0x0) {
        free(psVar25);
      }
      psVar48 = local_238 + uVar23 * 2;
      psVar24 = psVar24 + 2;
LAB_26cfe25e1:
      lVar51 = lVar51 + 400;
      psVar25 = psVar24;
      if (lVar51 != lVar49) {
LAB_26cfe25ed:
        sVar54 = *(size_t *)(lVar51 + 0x98);
        pvVar27 = *(void **)(lVar51 + 0x90);
        if (local_238 != psVar25) {
          psVar37 = local_238;
          if (sVar54 != 0) {
            do {
              if ((sVar54 == *psVar37) &&
                 (iVar18 = memcmp((void *)psVar37[1],pvVar27,sVar54), iVar18 == 0))
              goto LAB_26cfe27fa;
              psVar37 = psVar37 + 2;
            } while (psVar25 != psVar37);
            goto LAB_26cfe2640;
          }
          do {
            if (*psVar37 == 0) goto LAB_26cfe27fa;
            psVar37 = psVar37 + 2;
          } while (psVar25 != psVar37);
          if (psVar48 != psVar25) goto LAB_26cfe264e;
          goto LAB_26cfe2833;
        }
        lVar52 = 0;
        lVar38 = 0;
        if (psVar48 != psVar25) goto LAB_26cfe264e;
        goto LAB_26cfe252d;
      }
LAB_26cfe2665:
      sVar54 = *(size_t *)(param_2 + 0xad0);
      local_268 = (longlong)local_2d8;
      if (sVar54 == 9) goto LAB_26cfe4e71;
      plVar65 = *(longlong **)(param_2 + 0xac8);
      goto LAB_26cfe2697;
    }
  }
  local_2f8 = (longlong *)0x0;
  psVar24 = (size_t *)0x0;
  local_268 = (longlong)local_2d8;
  if (*(longlong *)(param_2 + 0xad0) == 9) {
    local_238 = (size_t *)0x0;
    psVar24 = (size_t *)0x0;
LAB_26cfe4e71:
    plVar65 = *(longlong **)(param_2 + 0xac8);
    if ((*plVar65 != 0x657469726f766146) || ((char)plVar65[1] != 's')) {
      sVar54 = 9;
LAB_26cfe2697:
      psVar48 = local_238;
      if (local_238 == psVar24) goto LAB_26cfe5218;
      do {
        psVar25 = local_238;
        if ((sVar54 == *psVar48) &&
           ((sVar54 == 0 || (iVar18 = memcmp((void *)psVar48[1],plVar65,sVar54), iVar18 == 0)))) {
          if (psVar48 != psVar24) goto LAB_26cfe2886;
          break;
        }
        psVar48 = psVar48 + 2;
      } while (psVar24 != psVar48);
      do {
        if (((*psVar25 == 5) && (*(int *)psVar25[1] == 0x6f6f6c46)) &&
           ((char)((int *)psVar25[1])[1] == 'r')) {
          if (psVar25 != psVar24) {
            FUN_26d0671c0(&local_e8,"Floor");
            goto LAB_26cfe5035;
          }
          break;
        }
        psVar25 = psVar25 + 2;
      } while (psVar24 != psVar25);
      FUN_26d0670c0(&local_e8,local_238[1],*local_238,&local_118);
      goto LAB_26cfe5035;
    }
  }
  else {
LAB_26cfe5218:
    FUN_26d0671c0(&local_e8,"Favorites");
    local_238 = psVar24;
LAB_26cfe5035:
    local_220 = &local_e8;
    local_2d8 = param_2 + 0xac8;
    FUN_26d067280(local_2d8,local_220);
    if (local_e8 != &puStack_d8) {
      free(local_e8);
    }
    **(undefined1 **)(param_2 + 0xae8) = 0;
    *(undefined8 *)(param_2 + 0xaf0) = 0;
    param_2[0xb98] = 0;
    if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
      *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
    }
    *(undefined8 *)(param_2 + 0xb90) = 0;
  }
LAB_26cfe2886:
  local_2d8 = param_2 + 0xac8;
  FUN_26cfec6f0(0x440c0000443e0000);
  local_1c4 = param_2[0xaa0];
  cVar12 = FUN_26cf45ea0("Build###build-browser",&local_1c4,0x28);
  if (cVar12 == '\0') goto LAB_26cfe2cc9;
  FUN_26cfea2c0();
  lVar51 = FUN_26cf50ae0();
  auVar77._0_8_ = FUN_26cf0c6a0();
  auVar77._8_56_ = extraout_var;
  auVar73 = ZEXT464((uint)ram0x00026d08ecd0);
  auVar70 = ZEXT1664(CONCAT124(auVar77._4_12_,(float)auVar77._0_8_ / ram0x00026d08ecd0));
  uVar23 = FUN_26cf17290("Favorites","",DAT_26d08ecd4);
  auVar77 = ZEXT464(DAT_26d08ecd8);
  auVar66._8_8_ = 0;
  auVar66._0_8_ = uVar23;
  auVar66 = vshufps_avx(auVar66,auVar66,0x55);
  auVar75 = ZEXT1664(auVar66);
  auVar69 = auVar70._0_16_;
  auVar67 = vfmadd231ss_fma(ZEXT416((uint)uVar23),auVar69,ZEXT416(DAT_26d08ecd8));
  auVar71 = ZEXT1664(auVar67);
  psVar48 = local_238;
  while (psVar48 != psVar24) {
    auVar68._0_8_ = FUN_26cf0c6a0();
    auVar68._8_56_ = extraout_var_00;
    auVar68 = ZEXT1664(CONCAT124(auVar68._4_12_,(float)auVar68._0_8_ / auVar73._0_4_));
    uVar19 = FUN_26cf17290(psVar48[1],psVar48[1] + *psVar48,DAT_26d08ecd4);
    auVar66 = auVar75._0_16_;
    auVar69 = auVar70._0_16_;
    psVar48 = psVar48 + 2;
    auVar67 = vfmadd132ss_fma(auVar68._0_16_,ZEXT416(uVar19),auVar77._0_16_);
    auVar71 = ZEXT464((uint)(auVar71._0_4_ + auVar67._0_4_));
  }
  auVar66 = vfmadd132ss_fma(auVar69,auVar66,ZEXT416(DAT_26d08ecdc));
  auVar77 = ZEXT1664(auVar66);
  fVar20 = (float)FUN_26cf3a190();
  local_e8 = (undefined1 **)CONCAT44(auVar77._0_4_,auVar71._0_4_);
  FUN_26cf3f2b0(&local_e8);
  local_148 = (undefined1 ***)0x0;
  FUN_26cf1d2b0(2,&local_148);
  if (auVar71._0_4_ <= fVar20) {
    uVar58 = 8;
    fVar20 = 0.0;
  }
  else {
    uVar58 = 0x800;
    fVar20 = *(float *)(lVar51 + 0x84);
  }
  local_118 = (ulonglong *)((ulonglong)(uint)(fVar20 + auVar77._0_4_) << 0x20);
  cVar12 = FUN_26cf04880("families",&local_118,0,uVar58);
  if (cVar12 != '\0') {
    uVar13 = FUN_26d06ba00(local_2d8,"Favorites");
    cVar14 = FUN_26cfc9b20("Favorites",uVar13);
    if (cVar14 != '\0') {
      FUN_26d066250(local_2d8,"Favorites");
      **(undefined1 **)(param_2 + 0xae8) = 0;
      *(undefined8 *)(param_2 + 0xaf0) = 0;
      param_2[0xb98] = 0;
      if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
        *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
      }
      *(undefined8 *)(param_2 + 0xb90) = 0;
    }
    if (local_238 != psVar24) {
      auVar73 = ZEXT1664(auVar73._0_16_);
      psVar48 = local_238;
      do {
        pbVar1 = (byte *)psVar48[1];
        pppuVar56 = (undefined1 ***)*psVar48;
        FUN_26cf54960(0);
        FUN_26cf4bb80(pbVar1);
        auVar66 = auVar73._0_16_;
        cVar14 = false;
        if (*(undefined1 ****)(param_2 + 0xad0) == pppuVar56) {
          if (pppuVar56 != (undefined1 ***)0x0) {
            iVar18 = memcmp(pbVar1,*(void **)(param_2 + 0xac8),(size_t)pppuVar56);
            auVar66 = auVar73._0_16_;
            cVar14 = iVar18 == 0;
            goto LAB_26cfe2a77;
          }
          puStack_d8 = (undefined1 *)0x0;
          uStack_d0 = 0;
          local_e8 = &puStack_d8;
          auVar73 = ZEXT1664(auVar66);
          cVar14 = cVar12;
        }
        else {
LAB_26cfe2a77:
          local_e8 = &puStack_d8;
          pppuStack_e0 = (undefined1 ***)0x0;
          puStack_d8 = (undefined1 *)0x0;
          uStack_d0 = 0;
          if ((pbVar1 == (byte *)0x0) && (pppuVar56 != (undefined1 ***)0x0)) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e580("basic_string: construction from null is not valid");
          }
          if (pppuVar56 < (undefined1 ***)0x10) {
            if (pppuVar56 == (undefined1 ***)0x1) {
              puStack_d8 = (undefined1 *)(ulonglong)*pbVar1;
              auVar73 = ZEXT1664(auVar66);
            }
            else {
              if (pppuVar56 != (undefined1 ***)0x0) {
                auVar73 = ZEXT1664(auVar66);
                goto LAB_26cfe2e49;
              }
              auVar73 = ZEXT1664(auVar66);
            }
          }
          else {
            if ((undefined1 ***)0x7ffffffffffffffe < pppuVar56) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("basic_string::_M_create_plus");
            }
            puVar42 = (undefined1 *)((longlong)pppuVar56 + 1) +
                      ((((uint)(pppuVar56 + 2) & 0xfffffff0) +
                       (int)((longlong)(pppuVar56 + 2) >> 0x3f)) -
                      (int)(undefined1 *)((longlong)pppuVar56 + 1));
            auVar73 = ZEXT1664(auVar66);
            local_e8 = (undefined1 **)FUN_26d073360(puVar42);
            puStack_d8 = puVar42 + -1;
LAB_26cfe2e49:
            memcpy(local_e8,pbVar1,(size_t)pppuVar56);
          }
        }
        *(char *)((longlong)local_e8 + (longlong)pppuVar56) = '\0';
        pppuStack_e0 = pppuVar56;
        cVar14 = FUN_26cfc9b20(local_e8,cVar14);
        if (local_e8 != &puStack_d8) {
          free(local_e8);
        }
        if (cVar14 != '\0') {
          FUN_26d0657c0(local_2d8,*(undefined8 *)(param_2 + 0xad0),pbVar1,pppuVar56);
          **(undefined1 **)(param_2 + 0xae8) = 0;
          *(undefined8 *)(param_2 + 0xaf0) = 0;
          param_2[0xb98] = 0;
          if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
            *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
          }
          *(undefined8 *)(param_2 + 0xb90) = 0;
        }
        FUN_26cf4bb20();
        psVar48 = psVar48 + 2;
      } while (psVar24 != psVar48);
    }
  }
  FUN_26cf4e9d0();
  FUN_26cf122a0(1);
  FUN_26cf2c3a0();
  FUN_26cf2d650("##build-search","search...",param_2 + 0xaa8);
  if (local_2f8 != (longlong *)0x0) {
    local_210 = (size_t *)0x0;
    sVar54 = *(size_t *)(param_2 + 0xad0);
    psVar48 = (size_t *)0x0;
    local_228 = (size_t *)0x0;
    lVar52 = local_268;
LAB_26cfe2f14:
    if (sVar54 == 9) {
      plVar65 = *(longlong **)(param_2 + 0xac8);
      do {
        if ((*plVar65 == 0x657469726f766146) && ((char)plVar65[1] == 's')) {
          uVar23 = *(ulonglong *)(lVar52 + 0x38);
          pvVar27 = *(void **)(lVar52 + 0x30);
          puVar62 = *(undefined8 **)(param_2 + 0xb30);
          puVar39 = *(undefined8 **)(param_2 + 0xb28);
          lVar38 = (longlong)puVar62 - (longlong)puVar39;
          lVar50 = lVar38 >> 5;
joined_r0x00026cfe4bf6:
          lVar4 = lVar50;
          if (0 < lVar38) {
            lVar38 = lVar4 >> 1;
            puVar47 = puVar39 + lVar38 * 4;
            uVar46 = puVar47[1];
            uVar33 = uVar46;
            if (uVar23 <= uVar46) {
              uVar33 = uVar23;
            }
            lVar50 = lVar38;
            if (uVar33 != 0) {
              uVar19 = memcmp(pvVar27,(void *)*puVar47,uVar33);
              uVar33 = (ulonglong)uVar19;
              if (uVar19 == 0) goto LAB_26cfe4c5d;
              goto LAB_26cfe4c73;
            }
LAB_26cfe4c5d:
            uVar33 = uVar23 - uVar46;
            if ((longlong)uVar33 < 0x80000000) goto code_r0x00026cfe4c6b;
            goto LAB_26cfe4c77;
          }
          if (puVar62 != puVar39) {
            uVar46 = puVar39[1];
            uVar33 = uVar46;
            if (uVar23 <= uVar46) {
              uVar33 = uVar23;
            }
            if (uVar33 == 0) {
LAB_26cfe3301:
              uVar33 = uVar23 - uVar46;
              if (0x7fffffff < (longlong)uVar33) goto LAB_26cfe333a;
              if ((longlong)uVar33 < -0x80000000) goto LAB_26cfe324f;
            }
            else {
              uVar19 = memcmp(pvVar27,(void *)*puVar39,uVar33);
              uVar33 = (ulonglong)uVar19;
              if (uVar19 == 0) goto LAB_26cfe3301;
            }
            if (-1 < (int)uVar33) goto LAB_26cfe333a;
          }
        }
        else if (*(longlong *)(lVar52 + 0x98) == 9) goto LAB_26cfe3285;
LAB_26cfe324f:
        lVar52 = lVar52 + 400;
        if (lVar49 == lVar52) goto LAB_26cfe2f37;
      } while( true );
    }
    while (sVar54 != *(size_t *)(lVar52 + 0x98)) {
      lVar52 = lVar52 + 400;
      if (lVar49 == lVar52) goto LAB_26cfe2f37;
    }
    if (sVar54 == 0) {
LAB_26cfe333a:
      sVar40 = *(size_t *)(lVar52 + 0xb8);
      pvVar27 = *(void **)(lVar52 + 0xb0);
      if (psVar48 != local_228) {
        psVar25 = local_228;
        if (sVar40 == 0) {
          do {
            if (*psVar25 == 0) goto LAB_26cfe33d6;
            psVar25 = psVar25 + 2;
          } while (psVar48 != psVar25);
        }
        else {
          do {
            if ((sVar40 == *psVar25) &&
               (iVar18 = memcmp((void *)psVar25[1],pvVar27,sVar40), iVar18 == 0))
            goto LAB_26cfe33d6;
            psVar25 = psVar25 + 2;
          } while (psVar48 != psVar25);
        }
        goto LAB_26cfe3390;
      }
      lVar50 = 0;
      lVar38 = 0;
      if (local_210 == psVar48) goto LAB_26cfe4ead;
      goto LAB_26cfe339e;
    }
    plVar65 = *(longlong **)(param_2 + 0xac8);
LAB_26cfe3285:
    iVar18 = memcmp(plVar65,*(void **)(lVar52 + 0x90),sVar54);
    if (iVar18 == 0) goto LAB_26cfe333a;
    goto LAB_26cfe329f;
  }
  if (*(longlong *)(param_2 + 0xaf0) != 0) {
    puVar42 = *(undefined1 **)(param_2 + 0xae8);
    psVar48 = (size_t *)0x0;
    local_228 = (size_t *)0x0;
    goto LAB_26cfe2f71;
  }
  local_228 = (size_t *)0x0;
  psVar48 = (size_t *)0x0;
LAB_26cfe2fb2:
  uVar23 = FUN_26cf3a190();
  auVar67._8_8_ = 0;
  auVar67._0_8_ = uVar23;
  auVar66 = vshufps_avx(auVar67,auVar67,0x55);
  auVar66 = vmaxss_avx(auVar66,ZEXT416(ram0x00026d08eca0));
  auVar77 = ZEXT1664(auVar66);
  fVar20 = (float)FUN_26cf3a190();
  auVar66 = vminss_avx(ZEXT416((uint)(fVar20 * DAT_26d08ece0)),ZEXT416(DAT_26d08ece4));
  auVar66 = vunpcklps_avx(auVar66,auVar77._0_16_);
  local_188 = (undefined8 *)vmovlps_avx(auVar66);
  cVar12 = FUN_26cf04980("build-categories",&local_188,1);
  if (cVar12 != '\0') {
    local_168 = (ulonglong *)0x0;
    cVar14 = FUN_26cf0a7c0(&DAT_26d140677,*(longlong *)(param_2 + 0xaf0) == 0,&local_168);
    if (cVar14 != '\0') {
      **(undefined1 **)(param_2 + 0xae8) = 0;
      *(undefined8 *)(param_2 + 0xaf0) = 0;
      param_2[0xb98] = 0;
      if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
        *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
      }
      *(undefined8 *)(param_2 + 0xb90) = 0;
    }
    if (psVar48 != local_228) {
      auVar77 = ZEXT1664(auVar77._0_16_);
      auVar73 = ZEXT1664(auVar73._0_16_);
      psVar25 = local_228;
      do {
        pbVar1 = (byte *)psVar25[1];
        uVar23 = *psVar25;
        FUN_26cf4bb80(pbVar1);
        uVar9 = uStack_fc;
        uVar7 = uStack_100;
        auVar67 = auVar73._0_16_;
        auVar66 = auVar77._0_16_;
        cVar14 = false;
        local_148 = (undefined1 ***)0x0;
        uStack_100 = 0;
        uVar8 = uStack_100;
        uStack_fc = 0;
        uVar10 = uStack_fc;
        if (uVar23 == *(ulonglong *)(param_2 + 0xaf0)) {
          if (uVar23 != 0) {
            uStack_100 = uVar7;
            uStack_fc = uVar9;
            iVar18 = memcmp(pbVar1,*(void **)(param_2 + 0xae8),uVar23);
            auVar67 = auVar73._0_16_;
            auVar66 = auVar77._0_16_;
            cVar14 = iVar18 == 0;
            goto LAB_26cfe30b8;
          }
          uStack_108 = 0;
          local_118 = &uStack_108;
          auVar77 = ZEXT1664(auVar66);
          auVar73 = ZEXT1664(auVar67);
          cVar14 = cVar12;
          uStack_100 = uVar8;
          uStack_fc = uVar10;
        }
        else {
LAB_26cfe30b8:
          local_118 = &uStack_108;
          uStack_110 = 0;
          uStack_108 = 0;
          if ((pbVar1 == (byte *)0x0) && (uVar23 != 0)) {
            uStack_100 = uVar8;
            uStack_fc = uVar10;
                    /* WARNING: Subroutine does not return */
            FUN_26d07e580("basic_string: construction from null is not valid");
          }
          if (uVar23 < 0x10) {
            if (uVar23 == 1) {
              uStack_108 = (ulonglong)*pbVar1;
              auVar77 = ZEXT1664(auVar66);
              auVar73 = ZEXT1664(auVar67);
              uStack_100 = uVar8;
              uStack_fc = uVar10;
            }
            else {
              if (uVar23 != 0) {
                auVar77 = ZEXT1664(auVar66);
                auVar73 = ZEXT1664(auVar67);
                uStack_100 = uVar8;
                uStack_fc = uVar10;
                goto LAB_26cfe3459;
              }
              auVar77 = ZEXT1664(auVar66);
              auVar73 = ZEXT1664(auVar67);
              uStack_100 = uVar8;
              uStack_fc = uVar10;
            }
          }
          else {
            if (0x7ffffffffffffffe < uVar23) {
              uStack_100 = uVar8;
              uStack_fc = uVar10;
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("basic_string::_M_create_plus");
            }
            lVar49 = (ulonglong)
                     ((((uint)(uVar23 + 0x10) & 0xfffffff0) +
                      (int)((longlong)(uVar23 + 0x10) >> 0x3f)) - (int)(uVar23 + 1)) + uVar23 + 1;
            auVar77 = ZEXT1664(auVar66);
            auVar73 = ZEXT1664(auVar67);
            uStack_100 = uVar8;
            uStack_fc = uVar10;
            local_118 = (ulonglong *)FUN_26d073360(lVar49);
            uStack_108 = lVar49 - 1;
LAB_26cfe3459:
            memcpy(local_118,pbVar1,uVar23);
          }
        }
        *(undefined1 *)((longlong)local_118 + uVar23) = 0;
        uStack_110 = uVar23;
        cVar14 = FUN_26cf0a7c0(local_118,cVar14,&local_148);
        if (local_118 != &uStack_108) {
          free(local_118);
        }
        if (cVar14 != '\0') {
          FUN_26d0657c0(param_2 + 0xae8,*(undefined8 *)(param_2 + 0xaf0),pbVar1,uVar23);
          param_2[0xb98] = 0;
          if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
            *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
          }
          *(undefined8 *)(param_2 + 0xb90) = 0;
        }
        FUN_26cf4bb20();
        psVar25 = psVar25 + 2;
      } while (psVar48 != psVar25);
    }
  }
  FUN_26cf4e9d0();
  ppuVar2 = *(undefined1 ***)(param_2 + 0xab0);
  pppuVar56 = *(undefined1 ****)(param_2 + 0xaa8);
  ppuVar32 = *(undefined1 ***)(param_2 + 0xb48);
  if ((param_2[0xb98] == '\0') ||
     (local_e8 = ppuVar2, pppuStack_e0 = pppuVar56, ppuVar2 != ppuVar32)) {
LAB_26cfe34d4:
    FUN_26d0657c0(param_2 + 0xb40,ppuVar32,pppuVar56,ppuVar2);
    *(longlong *)(param_2 + 0xb60) = lVar26;
    *(longlong *)(param_2 + 0xb80) = local_268;
    *(ulonglong **)(param_2 + 0xb88) = puVar59;
    if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
      *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
    }
    *(undefined8 *)(param_2 + 0xb90) = 0;
    param_2[0xb98] = 0;
    local_e8 = (undefined1 **)0x0;
    pppuStack_e0 = (undefined1 ***)0x0;
    puStack_d8 = (undefined1 *)0x0;
    uStack_d0 = 0;
    auVar77 = ZEXT1664(auVar77._0_16_);
    auVar73 = ZEXT1664(auVar73._0_16_);
    local_1d8 = ppuVar2;
    pppuStack_1d0 = pppuVar56;
    FUN_26d03f6c0(&local_e8,&local_1d8);
    local_118 = (ulonglong *)0x0;
    if (puVar59 != (ulonglong *)0x0) {
      puVar39 = (undefined8 *)(local_268 + 0x30);
      do {
        puVar6 = local_118;
        sVar54 = *(size_t *)(param_2 + 0xad0);
        if (sVar54 == 9) {
          plVar65 = *(longlong **)(param_2 + 0xac8);
          if ((*plVar65 == 0x657469726f766146) && ((char)plVar65[1] == 's')) {
            uVar23 = puVar39[1];
            pvVar27 = (void *)*puVar39;
            puVar47 = *(undefined8 **)(param_2 + 0xb30);
            puVar62 = *(undefined8 **)(param_2 + 0xb28);
            lVar26 = (longlong)puVar47 - (longlong)puVar62;
            if (0 < lVar26) {
              lVar26 = lVar26 >> 5;
              do {
                while( true ) {
                  lVar49 = lVar26 >> 1;
                  puVar60 = puVar62 + lVar49 * 4;
                  uVar46 = puVar60[1];
                  uVar33 = uVar46;
                  if (uVar23 <= uVar46) {
                    uVar33 = uVar23;
                  }
                  if (uVar33 != 0) break;
LAB_26cfe37d0:
                  uVar33 = uVar23 - uVar46;
                  if ((longlong)uVar33 < 0x80000000) {
                    if (-0x80000001 < (longlong)uVar33) goto LAB_26cfe37e6;
                    goto LAB_26cfe3794;
                  }
LAB_26cfe37ea:
                  puVar62 = puVar60 + 4;
                  lVar26 = (lVar26 - lVar49) + -1;
                  if (lVar26 < 1) goto LAB_26cfe380d;
                }
                uVar19 = memcmp(pvVar27,(void *)*puVar60,uVar33);
                uVar33 = (ulonglong)uVar19;
                if (uVar19 == 0) goto LAB_26cfe37d0;
LAB_26cfe37e6:
                if (0 < (int)uVar33) goto LAB_26cfe37ea;
LAB_26cfe3794:
                lVar26 = lVar49;
              } while (0 < lVar49);
            }
LAB_26cfe380d:
            if (puVar47 != puVar62) {
              uVar46 = puVar62[1];
              uVar33 = uVar23;
              if (uVar46 <= uVar23) {
                uVar33 = uVar46;
              }
              if (uVar33 == 0) {
LAB_26cfe3836:
                uVar33 = uVar23 - uVar46;
                if (0x7fffffff < (longlong)uVar33) goto LAB_26cfe3619;
                if ((longlong)uVar33 < -0x80000000) goto LAB_26cfe35ba;
              }
              else {
                uVar19 = memcmp(pvVar27,(void *)*puVar62,uVar33);
                uVar33 = (ulonglong)uVar19;
                if (uVar19 == 0) goto LAB_26cfe3836;
              }
              if (-1 < (int)uVar33) goto LAB_26cfe3619;
            }
          }
          else if (puVar39[0xd] == 9) {
LAB_26cfe3609:
            iVar18 = memcmp((void *)puVar39[0xc],plVar65,sVar54);
            if (iVar18 == 0) goto LAB_26cfe3619;
          }
        }
        else {
          if (sVar54 != puVar39[0xd]) goto LAB_26cfe35ba;
          if (sVar54 != 0) {
            plVar65 = *(longlong **)(param_2 + 0xac8);
            goto LAB_26cfe3609;
          }
LAB_26cfe3619:
          sVar54 = *(size_t *)(param_2 + 0xaf0);
          if ((sVar54 == 0) ||
             ((sVar54 == puVar39[0x11] &&
              (iVar18 = memcmp(*(void **)(param_2 + 0xae8),(void *)puVar39[0x10],sVar54),
              iVar18 == 0)))) {
            pppuVar36 = pppuStack_e0;
            ppuVar2 = local_e8;
            pppuVar56 = (undefined1 ***)puVar39[0x25];
            if (pppuStack_e0 == (undefined1 ***)0x0) {
LAB_26cfe36fa:
              puVar62 = *(undefined8 **)(param_2 + 0xb70);
              if (puVar62 == *(undefined8 **)(param_2 + 0xb78)) {
                FUN_26d065680(param_2 + 0xb68,&local_118);
              }
              else {
                *puVar62 = puVar6;
                *(undefined8 **)(param_2 + 0xb70) = puVar62 + 1;
              }
              *(longlong *)(param_2 + 0xb90) = *(longlong *)(param_2 + 0xb90) + 1;
            }
            else if ((pppuVar56 != (undefined1 ***)0x0) && (pppuStack_e0 <= pppuVar56)) {
              pvVar3 = (void *)puVar39[0x24];
              lVar26 = 1 - (longlong)pppuStack_e0;
              cVar12 = *(char *)local_e8;
              puVar42 = (undefined1 *)((longlong)pvVar3 + (longlong)pppuVar56);
              pvVar27 = pvVar3;
              do {
                puVar55 = (undefined1 *)((longlong)pppuVar56 + lVar26);
                if ((puVar55 == (undefined1 *)0x0) ||
                   (pvVar27 = memchr(pvVar27,(int)cVar12,(size_t)puVar55), pvVar27 == (void *)0x0))
                break;
                iVar18 = memcmp(pvVar27,ppuVar2,(size_t)pppuVar36);
                if (iVar18 == 0) {
                  if ((longlong)pvVar27 - (longlong)pvVar3 != -1) goto LAB_26cfe36fa;
                  break;
                }
                pvVar27 = (void *)((longlong)pvVar27 + 1);
                pppuVar56 = (undefined1 ***)(puVar42 + -(longlong)pvVar27);
              } while (pppuVar36 <= pppuVar56);
            }
          }
        }
LAB_26cfe35ba:
        local_118 = (ulonglong *)((longlong)puVar6 + 1);
        puVar39 = puVar39 + 0x32;
      } while (local_118 != puVar59);
    }
    auVar66 = auVar77._0_16_;
    param_2[0xb98] = 1;
    if (local_e8 != &puStack_d8) {
      free(local_e8);
      auVar66 = auVar77._0_16_;
    }
  }
  else {
    local_1d8 = ppuVar2;
    pppuStack_1d0 = *(undefined1 ****)(param_2 + 0xb40);
    iVar18 = FUN_26d05ea30(&local_e8,&local_1d8);
    auVar66 = auVar77._0_16_;
    if ((iVar18 != 0) ||
       (((*(longlong *)(param_2 + 0xb60) != lVar26 || (*(ulonglong **)(param_2 + 0xb88) != puVar59))
        || (*(longlong *)(param_2 + 0xb80) != local_268)))) goto LAB_26cfe34d4;
  }
  local_250 = &local_1d8;
  auVar75 = ZEXT464(DAT_26d08ecd4);
  auVar69._0_12_ = ZEXT812(0);
  auVar69._12_4_ = 0;
  auVar66 = vunpcklps_avx(auVar69,auVar66);
  auVar77 = ZEXT1664(auVar66);
  FUN_26cf54960(DAT_26d08ecd4);
  local_128 = 0;
  local_148 = (undefined1 ***)0x0;
  ppuStack_140 = (undefined1 **)0x0;
  ppuStack_138 = (undefined1 **)0x0;
  uStack_130 = 0;
  auVar71 = ZEXT1664(auVar77._0_16_);
  auVar77 = ZEXT1664(auVar73._0_16_);
  auVar70 = ZEXT1664(auVar75._0_16_);
  auVar75._0_8_ = FUN_26cf0c6a0();
  auVar75._8_56_ = extraout_var_01;
  fVar20 = (float)auVar75._0_8_ / auVar77._0_4_;
  auVar75 = ZEXT1664(CONCAT124(auVar75._4_12_,fVar20));
  auVar77 = ZEXT464((uint)(fVar20 * DAT_26d08ece8));
  fVar21 = (float)FUN_26cf3a190();
  auVar66 = auVar71._0_16_;
  fVar20 = *(float *)(lVar51 + 0x14) + *(float *)(lVar51 + 0x40);
  fVar20 = fVar20 + fVar20;
  if (fVar21 < auVar77._0_4_ + fVar20 + *(float *)(lVar51 + 0x84)) {
    auVar66 = vfmadd132ss_fma(ZEXT416((uint)*(float *)(lVar51 + 0x14)),auVar77._0_16_,
                              ZEXT416(DAT_26d08eca8));
    local_e8 = (undefined1 **)(ulonglong)auVar66._0_4_;
    FUN_26cf3f2b0(&local_e8);
    auVar66 = auVar71._0_16_;
  }
  local_e8 = (undefined1 **)vmovlps_avx(auVar66);
  cVar12 = FUN_26cf04880("build-tiles",&local_e8,1,0x800);
  if (cVar12 == '\0') {
    FUN_26cf4e9d0();
    local_1f0 = 0;
    local_278 = (longlong *)0x0;
  }
  else {
    auVar66 = vmaxss_avx(ZEXT416((uint)((fVar21 - fVar20) - *(float *)(lVar51 + 0x84))),
                         auVar77._0_16_);
    uVar45 = (uint)((auVar66._0_4_ + *(float *)(lVar51 + 0x5c)) /
                   (auVar77._0_4_ + *(float *)(lVar51 + 0x5c)));
    local_e8 = (undefined1 **)0x0;
    pppuStack_e0 = (undefined1 ***)0x0;
    puStack_d8 = (undefined1 *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uVar19 = 1;
    if (0 < (int)uVar45) {
      uVar19 = uVar45;
    }
    uVar46 = (ulonglong)uVar19;
    uVar23 = (uVar46 - 1) + (*(longlong *)(param_2 + 0xb70) - *(longlong *)(param_2 + 0xb68) >> 3);
    auVar77 = ZEXT1664(auVar77._0_16_);
    auVar75 = ZEXT464((uint)(auVar75._0_4_ * DAT_26d08ecec));
    auVar71 = ZEXT1664(auVar70._0_16_);
    FUN_26cf03ac0(&local_e8,uVar23 % uVar46);
    FUN_26cf037c0(&local_e8,uVar23 / uVar46 & 0xffffffff,auVar75._0_4_ + *(float *)(lVar51 + 0x60));
    local_2f8 = (longlong *)0x0;
    plVar65 = (longlong *)0x0;
    local_278 = (longlong *)0x0;
    while (bVar15 = FUN_26cf036e0(&local_e8), bVar15 != 0) {
      local_244 = (int)local_e8;
      if ((int)local_e8 < local_e8._4_4_) {
        auVar70 = ZEXT464(DAT_26d08ecd4);
        local_240 = (longlong)(int)local_e8 * uVar46;
        local_270 = (uVar19 - 1) + local_240;
        do {
          auVar73 = ZEXT464(DAT_26d08ecd4);
          lVar26 = *(longlong *)(param_2 + 0xb70);
          lVar49 = *(longlong *)(param_2 + 0xb68);
          local_2d8 = (undefined1 *)local_240;
          while( true ) {
            auVar74 = auVar71._0_16_;
            auVar72 = auVar70._0_16_;
            auVar69 = auVar73._0_16_;
            auVar67 = auVar75._0_16_;
            auVar66 = auVar77._0_16_;
            if ((ulonglong)(lVar26 - lVar49 >> 3) <= local_2d8) break;
            uVar23 = *(ulonglong *)(lVar49 + (longlong)local_2d8 * 8);
            lVar26 = uVar23 * 400 + local_268;
            if (*(char *)(lVar26 + 0x18b) == '\0') {
              lVar49 = *(longlong *)(lVar26 + 0x138);
              if (lVar49 != 0) {
                if (local_2f8 != plVar65) {
                  lVar52 = *(longlong *)(lVar26 + 0x130);
                  plVar53 = plVar65 + 2;
                  *plVar65 = lVar49;
                  plVar65[1] = lVar52;
                  goto LAB_26cfe45a0;
                }
                lVar52 = (longlong)local_2f8 - (longlong)local_278 >> 4;
                if (lVar52 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                  FUN_26d07e5d0("vector::_M_realloc_append");
                }
                uVar33 = lVar52 * 2;
                if (uVar33 == 0) {
                  uVar33 = 1;
                }
                if (0x7ffffffffffffff < uVar33) {
                  uVar33 = 0x7ffffffffffffff;
                }
                plVar34 = (longlong *)FUN_26d073360(uVar33 * 0x10);
                auVar74 = auVar71._0_16_;
                auVar72 = auVar70._0_16_;
                auVar69 = auVar73._0_16_;
                auVar67 = auVar75._0_16_;
                auVar66 = auVar77._0_16_;
                plVar64 = (longlong *)
                          (((longlong)local_2f8 - (longlong)local_278) + (longlong)plVar34);
                lVar52 = *(longlong *)(lVar26 + 0x130);
                *plVar64 = lVar49;
                plVar64[1] = lVar52;
                plVar53 = plVar34;
                if (plVar65 != local_278) {
                  plVar53 = (longlong *)
                            (((longlong)plVar65 - (longlong)local_278) + (longlong)plVar34);
                  plVar65 = plVar34;
                  plVar64 = local_278;
                  do {
                    lVar49 = *plVar64;
                    lVar52 = plVar64[1];
                    plVar30 = plVar65 + 2;
                    plVar64 = plVar64 + 2;
                    *plVar65 = lVar49;
                    plVar65[1] = lVar52;
                    plVar65 = plVar30;
                  } while (plVar53 != plVar30);
                }
                plVar53 = plVar53 + 2;
                if (local_278 != (longlong *)0x0) {
                  free(local_278);
                  auVar74 = auVar71._0_16_;
                  auVar72 = auVar70._0_16_;
                  auVar69 = auVar73._0_16_;
                  auVar67 = auVar75._0_16_;
                  auVar66 = auVar77._0_16_;
                }
                local_2f8 = plVar34 + uVar33 * 2;
                uVar33 = *(ulonglong *)(lVar26 + 0x138);
                local_278 = plVar34;
                goto LAB_26cfe45a7;
              }
              local_168 = &uStack_158;
              uStack_158 = 0;
              uStack_150 = 0;
              local_118 = (ulonglong *)0x0;
              uStack_110 = 0;
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
              uStack_f4 = 0;
              uStack_ec = 0;
              uVar33 = 0;
            }
            else {
              plVar34 = *(longlong **)(lVar26 + 0x178);
              plVar53 = plVar65;
              for (plVar64 = *(longlong **)(lVar26 + 0x170); plVar34 != plVar64;
                  plVar64 = plVar64 + 4) {
                while( true ) {
                  auVar74 = auVar71._0_16_;
                  auVar72 = auVar70._0_16_;
                  auVar69 = auVar73._0_16_;
                  auVar67 = auVar75._0_16_;
                  auVar66 = auVar77._0_16_;
                  if (local_2f8 != plVar53) break;
                  lVar49 = (longlong)local_2f8 - (longlong)local_278 >> 4;
                  if (lVar49 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    FUN_26d07e5d0("vector::_M_realloc_append");
                  }
                  uVar33 = lVar49 * 2;
                  if (uVar33 == 0) {
                    uVar33 = 1;
                  }
                  if (0x7ffffffffffffff < uVar33) {
                    uVar33 = 0x7ffffffffffffff;
                  }
                  plVar30 = (longlong *)FUN_26d073360(uVar33 * 0x10);
                  plVar65 = (longlong *)
                            (((longlong)local_2f8 - (longlong)local_278) + (longlong)plVar30);
                  lVar49 = *plVar64;
                  *plVar65 = plVar64[1];
                  plVar65[1] = lVar49;
                  plVar65 = plVar30;
                  if (plVar53 != local_278) {
                    plVar65 = (longlong *)
                              (((longlong)plVar53 - (longlong)local_278) + (longlong)plVar30);
                    plVar53 = plVar30;
                    plVar44 = local_278;
                    do {
                      lVar49 = *plVar44;
                      lVar52 = plVar44[1];
                      plVar31 = plVar53 + 2;
                      plVar44 = plVar44 + 2;
                      *plVar53 = lVar49;
                      plVar53[1] = lVar52;
                      plVar53 = plVar31;
                    } while (plVar65 != plVar31);
                  }
                  plVar53 = plVar65 + 2;
                  if (local_278 != (longlong *)0x0) {
                    free(local_278);
                  }
                  auVar74 = auVar71._0_16_;
                  auVar72 = auVar70._0_16_;
                  auVar69 = auVar73._0_16_;
                  auVar67 = auVar75._0_16_;
                  auVar66 = auVar77._0_16_;
                  local_2f8 = plVar30 + uVar33 * 2;
                  plVar64 = plVar64 + 4;
                  local_278 = plVar30;
                  if (plVar34 == plVar64) goto LAB_26cfe45a0;
                }
                lVar49 = *plVar64;
                *plVar53 = plVar64[1];
                plVar53[1] = lVar49;
                plVar53 = plVar53 + 2;
              }
LAB_26cfe45a0:
              uVar33 = *(ulonglong *)(lVar26 + 0x138);
LAB_26cfe45a7:
              local_168 = &uStack_158;
              local_118 = (ulonglong *)0x0;
              uStack_110 = 0;
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
              uStack_f4 = 0;
              uStack_ec = 0;
              pbVar1 = *(byte **)(lVar26 + 0x130);
              sStack_160 = 0;
              uStack_158 = 0;
              uStack_150 = 0;
              if ((pbVar1 == (byte *)0x0) && (uVar33 != 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_26d07e580("basic_string: construction from null is not valid");
              }
              plVar65 = plVar53;
              if (uVar33 < 0x10) {
                if (uVar33 == 1) {
                  uStack_158 = (ulonglong)*pbVar1;
                }
                else if (uVar33 != 0) {
                  auVar77 = ZEXT1664(auVar66);
                  auVar75 = ZEXT1664(auVar67);
                  auVar71 = ZEXT1664(auVar69);
                  auVar70 = ZEXT1664(auVar72);
                  auVar73 = ZEXT1664(auVar74);
                  goto LAB_26cfe463c;
                }
              }
              else {
                lVar49 = (ulonglong)
                         ((((uint)(uVar33 + 0x10) & 0xfffffff0) +
                          (int)((longlong)(uVar33 + 0x10) >> 0x3f)) - (int)(uVar33 + 1)) +
                         uVar33 + 1;
                auVar77 = ZEXT1664(auVar66);
                auVar75 = ZEXT1664(auVar67);
                auVar71 = ZEXT1664(auVar69);
                auVar70 = ZEXT1664(auVar72);
                auVar73 = ZEXT1664(auVar74);
                local_168 = (ulonglong *)FUN_26d073360(lVar49);
                uStack_158 = lVar49 - 1;
LAB_26cfe463c:
                memcpy(local_168,pbVar1,uVar33);
                auVar74 = auVar73._0_16_;
                auVar72 = auVar70._0_16_;
                auVar69 = auVar71._0_16_;
                auVar67 = auVar75._0_16_;
                auVar66 = auVar77._0_16_;
              }
            }
            puVar59 = local_168;
            local_2c0 = &local_168;
            *(undefined1 *)((longlong)local_168 + uVar33) = 0;
            auVar76 = vunpcklps_avx(auVar66,auVar67);
            sStack_160 = uVar33;
            if (DAT_26d1673f8 < 0x15) {
              if (DAT_26d1673f0 == (longlong *)0x0) {
LAB_26cfe4840:
                auVar77 = ZEXT1664(auVar66);
                auVar75 = ZEXT1664(auVar67);
                auVar71 = ZEXT1664(auVar69);
                auVar70 = ZEXT1664(auVar72);
                auVar73 = ZEXT1664(auVar74);
                auVar68 = ZEXT1664(auVar76);
              }
              else {
                if (uVar33 == 0) {
                  plVar34 = (longlong *)&DAT_26d1673f0;
                  plVar64 = DAT_26d1673f0;
                  do {
                    if (plVar64[2] == 0) {
                      lVar49 = *plVar34;
                      if (local_168 == &uStack_158) goto LAB_26cfe3d48;
                      auVar77 = ZEXT1664(auVar66);
                      auVar75 = ZEXT1664(auVar67);
                      auVar71 = ZEXT1664(auVar69);
                      auVar70 = ZEXT1664(auVar72);
                      auVar73 = ZEXT1664(auVar74);
                      auVar68 = ZEXT1664(auVar76);
                      goto LAB_26cfe3d37;
                    }
                    plVar53 = (longlong *)*plVar64;
                    plVar34 = plVar64;
                    plVar64 = plVar53;
                  } while (plVar53 != (longlong *)0x0);
                  goto LAB_26cfe4840;
                }
                auVar77 = ZEXT1664(auVar66);
                auVar75 = ZEXT1664(auVar67);
                auVar71 = ZEXT1664(auVar69);
                auVar70 = ZEXT1664(auVar72);
                auVar73 = ZEXT1664(auVar74);
                auVar68 = ZEXT1664(auVar76);
                plVar34 = (longlong *)&DAT_26d1673f0;
                plVar64 = DAT_26d1673f0;
                do {
                  if ((plVar64[2] == uVar33) &&
                     (iVar18 = memcmp(puVar59,(void *)plVar64[1],uVar33), iVar18 == 0))
                  goto LAB_26cfe3d2e;
                  plVar53 = (longlong *)*plVar64;
                  plVar34 = plVar64;
                  plVar64 = plVar53;
                } while (plVar53 != (longlong *)0x0);
              }
              FUN_26d06af40(puVar59,uVar33,0xc70f6907);
              puVar59 = local_168;
LAB_26cfe3c4c:
              auVar76 = auVar68._0_16_;
              auVar74 = auVar73._0_16_;
              auVar72 = auVar70._0_16_;
              auVar69 = auVar71._0_16_;
              auVar67 = auVar75._0_16_;
              auVar66 = auVar77._0_16_;
              if (puVar59 != &uStack_158) {
                free(puVar59);
                auVar76 = auVar68._0_16_;
                auVar74 = auVar73._0_16_;
                auVar72 = auVar70._0_16_;
                auVar69 = auVar71._0_16_;
                auVar67 = auVar75._0_16_;
                auVar66 = auVar77._0_16_;
              }
LAB_26cfe3c62:
              local_118 = (ulonglong *)0x0;
              uStack_110 = 0;
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
              uStack_f4 = 0;
              uStack_ec = 0;
              bVar63 = 0;
            }
            else {
              auVar77 = ZEXT1664(auVar66);
              auVar75 = ZEXT1664(auVar67);
              auVar71 = ZEXT1664(auVar69);
              auVar70 = ZEXT1664(auVar72);
              auVar73 = ZEXT1664(auVar74);
              auVar68 = ZEXT1664(auVar76);
              uVar28 = FUN_26d06af40(local_168,uVar33,0xc70f6907);
              sVar54 = sStack_160;
              puVar59 = local_168;
              uVar33 = DAT_26d1673e8;
              auVar76 = auVar68._0_16_;
              auVar74 = auVar73._0_16_;
              auVar72 = auVar70._0_16_;
              auVar69 = auVar71._0_16_;
              auVar67 = auVar75._0_16_;
              auVar66 = auVar77._0_16_;
              uVar43 = uVar28 % DAT_26d1673e8;
              plVar34 = *(longlong **)(DAT_26d1673e0 + uVar43 * 8);
              if (plVar34 == (longlong *)0x0) goto LAB_26cfe3c4c;
              plVar64 = (longlong *)*plVar34;
              if (0x7ffffffffffffffe < sStack_160) {
                do {
                  plVar64 = (longlong *)*plVar64;
                  if (plVar64 == (longlong *)0x0) break;
                } while (uVar43 == (ulonglong)plVar64[0xb] % DAT_26d1673e8);
                goto LAB_26cfe3c4c;
              }
              if (sStack_160 == 0) {
                if (plVar64[0xb] != uVar28) goto LAB_26cfe3c90;
                while (plVar64[2] != 0) {
LAB_26cfe3c90:
                  plVar53 = (longlong *)*plVar64;
                  plVar34 = plVar64;
                  while( true ) {
                    plVar64 = plVar53;
                    if ((plVar64 == (longlong *)0x0) ||
                       (uVar43 != (ulonglong)plVar64[0xb] % DAT_26d1673e8)) goto LAB_26cfe3c4c;
                    if (plVar64[0xb] == uVar28) break;
                    plVar53 = (longlong *)*plVar64;
                    plVar34 = plVar64;
                  }
                }
                lVar49 = *plVar34;
              }
              else {
                if (plVar64[0xb] != uVar28) goto LAB_26cfe3c13;
                while ((sVar54 != plVar64[2] ||
                       (iVar18 = memcmp(puVar59,(void *)plVar64[1],sVar54), iVar18 != 0))) {
LAB_26cfe3c13:
                  plVar53 = (longlong *)*plVar64;
                  plVar34 = plVar64;
                  while( true ) {
                    plVar64 = plVar53;
                    if ((plVar64 == (longlong *)0x0) || (uVar43 != (ulonglong)plVar64[0xb] % uVar33)
                       ) goto LAB_26cfe3c4c;
                    if (plVar64[0xb] == uVar28) break;
                    plVar53 = (longlong *)*plVar64;
                    plVar34 = plVar64;
                  }
                }
LAB_26cfe3d2e:
                auVar76 = auVar68._0_16_;
                auVar74 = auVar73._0_16_;
                auVar72 = auVar70._0_16_;
                auVar69 = auVar71._0_16_;
                auVar67 = auVar75._0_16_;
                auVar66 = auVar77._0_16_;
                lVar49 = *plVar34;
              }
              if (puVar59 != &uStack_158) {
LAB_26cfe3d37:
                free(puVar59);
                auVar76 = auVar68._0_16_;
                auVar74 = auVar73._0_16_;
                auVar72 = auVar70._0_16_;
                auVar69 = auVar71._0_16_;
                auVar67 = auVar75._0_16_;
                auVar66 = auVar77._0_16_;
              }
LAB_26cfe3d48:
              if (lVar49 == 0) goto LAB_26cfe3c62;
              local_118 = *(ulonglong **)(lVar49 + 0x28);
              uStack_110 = *(ulonglong *)(lVar49 + 0x30);
              uStack_108 = *(ulonglong *)(lVar49 + 0x38);
              uStack_100 = (undefined4)*(undefined8 *)(lVar49 + 0x40);
              uStack_f4 = *(undefined8 *)(lVar49 + 0x4c);
              uStack_ec = CONCAT31(uStack_ec._1_3_,1);
              uStack_fc = (undefined4)*(undefined8 *)(lVar49 + 0x44);
              uStack_f8 = (undefined4)((ulonglong)*(undefined8 *)(lVar49 + 0x44) >> 0x20);
              bVar63 = bVar15;
            }
            auVar77 = ZEXT1664(auVar66);
            auVar75 = ZEXT1664(auVar67);
            auVar73 = ZEXT1664(auVar69);
            auVar70 = ZEXT1664(auVar72);
            auVar71 = ZEXT1664(auVar74);
            auVar68 = ZEXT1664(auVar76);
            FUN_26cf4bd40(uVar23 & 0xffffffff);
            local_1c1 = '\0';
            local_1c3 = 0;
            bVar16 = FUN_26d05d240(uVar22,lVar26);
            uVar23 = *(ulonglong *)(lVar26 + 0x38);
            pvVar27 = *(void **)(lVar26 + 0x30);
            puVar62 = *(undefined8 **)(param_2 + 0xb30);
            puVar39 = *(undefined8 **)(param_2 + 0xb28);
            lVar49 = (longlong)puVar62 - (longlong)puVar39;
            if (0 < lVar49) {
              lVar49 = lVar49 >> 5;
              do {
                while( true ) {
                  lVar52 = lVar49 >> 1;
                  puVar47 = puVar39 + lVar52 * 4;
                  uVar33 = puVar47[1];
                  uVar28 = uVar33;
                  if (uVar23 <= uVar33) {
                    uVar28 = uVar23;
                  }
                  if (uVar28 != 0) break;
LAB_26cfe3e43:
                  uVar28 = uVar23 - uVar33;
                  if ((longlong)uVar28 < 0x80000000) {
                    if (-0x80000001 < (longlong)uVar28) goto LAB_26cfe3e59;
                    goto LAB_26cfe3e08;
                  }
LAB_26cfe3e5d:
                  puVar39 = puVar47 + 4;
                  lVar49 = (lVar49 - lVar52) + -1;
                  if (lVar49 < 1) goto LAB_26cfe3e94;
                }
                uVar45 = memcmp(pvVar27,(void *)*puVar47,uVar28);
                uVar28 = (ulonglong)uVar45;
                if (uVar45 == 0) goto LAB_26cfe3e43;
LAB_26cfe3e59:
                if (0 < (int)uVar28) goto LAB_26cfe3e5d;
LAB_26cfe3e08:
                lVar49 = lVar52;
              } while (0 < lVar52);
            }
LAB_26cfe3e94:
            uVar58 = auVar68._0_8_;
            if (puVar62 == puVar39) {
LAB_26cfe46e8:
              bVar17 = 0;
            }
            else {
              uVar33 = puVar39[1];
              uVar28 = uVar33;
              if (uVar23 <= uVar33) {
                uVar28 = uVar23;
              }
              if (uVar28 == 0) {
LAB_26cfe42e0:
                lVar49 = uVar23 - uVar33;
                bVar17 = bVar15;
                if (lVar49 < 0x80000000) {
                  if (lVar49 < -0x80000000) goto LAB_26cfe46e8;
                  bVar17 = (byte)~(byte)((ulonglong)lVar49 >> 0x18) >> 7;
                }
              }
              else {
                iVar18 = memcmp(pvVar27,(void *)*puVar39,uVar28);
                uVar58 = auVar68._0_8_;
                if (iVar18 == 0) goto LAB_26cfe42e0;
                bVar17 = (byte)~(byte)((uint)iVar18 >> 0x18) >> 7;
              }
            }
            ppuVar57 = (ulonglong **)0x0;
            if (bVar63 != 0) {
              ppuVar57 = &local_118;
            }
            FUN_26cfe9ed0(&local_1c3,*(undefined8 *)(lVar26 + 0x10),ppuVar57,bVar17,bVar16 ^ 1,
                          uVar58);
            pppuVar56 = local_148;
            if (local_1c3._1_1_ == '\0') {
LAB_26cfe3f1b:
joined_r0x00026cfe4379:
              if ((char)local_1c3 != '\0') {
                if ((undefined1 *)(lVar26 + 0x30) != param_2 + 0xb08) {
LAB_26cfe4393:
                  uVar23 = *(ulonglong *)(lVar26 + 0x38);
                  puVar42 = *(undefined1 **)(param_2 + 0xb08);
                  if (puVar42 == param_2 + 0xb18) {
                    uVar33 = 0xf;
                  }
                  else {
                    uVar33 = *(ulonglong *)(param_2 + 0xb18);
                  }
                  if (uVar33 < uVar23) {
                    uVar33 = uVar33 * 2;
                    uVar28 = 0x7ffffffffffffffe;
                    if (uVar33 < 0x7fffffffffffffff) {
                      uVar28 = uVar33;
                    }
                    if (uVar33 <= uVar23) {
                      uVar28 = uVar23;
                    }
                    lVar49 = (ulonglong)
                             ((((uint)(uVar28 + 0x10) & 0xfffffff0) +
                              (int)((longlong)(uVar28 + 0x10) >> 0x3f)) - (int)(uVar28 + 1)) +
                             uVar28 + 1;
                    puVar55 = (undefined1 *)FUN_26d073360(lVar49);
                    if (puVar42 != param_2 + 0xb18) {
                      free(puVar42);
                    }
                    *(undefined1 **)(param_2 + 0xb08) = puVar55;
                    *(longlong *)(param_2 + 0xb18) = lVar49 + -1;
                    _Src = *(undefined1 **)(lVar26 + 0x30);
LAB_26cfe4905:
                    memcpy(puVar55,_Src,uVar23);
                    puVar42 = *(undefined1 **)(param_2 + 0xb08);
                  }
                  else if (uVar23 != 0) {
                    _Src = *(undefined1 **)(lVar26 + 0x30);
                    puVar55 = puVar42;
                    if (uVar23 != 1) goto LAB_26cfe4905;
                    *puVar42 = *_Src;
                    puVar42 = *(undefined1 **)(param_2 + 0xb08);
                  }
                  puVar42[uVar23] = 0;
                  *(ulonglong *)(param_2 + 0xb10) = uVar23;
                }
                if ((((DAT_26d07f0ec & 0x62) == 0) &&
                    (cVar12 = FUN_26cff35e0(param_1), cVar12 != '\0')) &&
                   (cVar12 = FUN_26d022f20(uVar22,lVar26), cVar12 != '\0')) {
                  param_2[0xaa0] = 0;
                  *param_2 = 0;
                }
              }
            }
            else {
              if ((byte)local_128 == '\0') {
                ppuVar2 = *(undefined1 ***)(lVar26 + 0x38);
                local_148 = &ppuStack_138;
                puVar42 = *(undefined1 **)(lVar26 + 0x30);
                pcVar61 = (char *)((longlong)ppuVar2 + 1);
                if (ppuVar2 < (undefined1 **)0x10) {
                  if (ppuVar2 != (undefined1 **)0x0) goto LAB_26cfe4958;
                  ppuStack_138 = (undefined1 **)CONCAT71(ppuStack_138._1_7_,*puVar42);
                }
                else {
                  local_148 = (undefined1 ***)
                              FUN_26d073360(pcVar61 + ((((uint)(ppuVar2 + 2) & 0xfffffff0) +
                                                       (int)((longlong)(ppuVar2 + 2) >> 0x3f)) -
                                                      (int)pcVar61));
                  ppuStack_138 = (undefined1 **)
                                 (pcVar61 + ((((uint)(ppuVar2 + 2) & 0xfffffff0) +
                                             (int)((longlong)(ppuVar2 + 2) >> 0x3f)) - (int)pcVar61)
                                 + -1);
LAB_26cfe4958:
                  memcpy(local_148,puVar42,(size_t)pcVar61);
                }
                local_128 = CONCAT71(local_128._1_7_,1);
                ppuStack_140 = ppuVar2;
                goto joined_r0x00026cfe4379;
              }
              if ((undefined1 ****)(lVar26 + 0x30) != &local_148) {
                ppuVar2 = *(undefined1 ***)(lVar26 + 0x38);
                ppuVar32 = (undefined1 **)0xf;
                if (local_148 != &ppuStack_138) {
                  ppuVar32 = ppuStack_138;
                }
                if (ppuVar32 < ppuVar2) {
                  ppuVar32 = (undefined1 **)((longlong)ppuVar32 * 2);
                  ppuVar35 = (undefined1 **)0x7ffffffffffffffe;
                  if (ppuVar32 < (undefined1 **)0x7fffffffffffffff) {
                    ppuVar35 = ppuVar32;
                  }
                  if (ppuVar32 <= ppuVar2) {
                    ppuVar35 = ppuVar2;
                  }
                  pcVar61 = (char *)((longlong)ppuVar35 + 1) +
                            ((((uint)(ppuVar35 + 2) & 0xfffffff0) +
                             (int)((longlong)(ppuVar35 + 2) >> 0x3f)) -
                            (int)(char *)((longlong)ppuVar35 + 1));
                  pppuVar36 = (undefined1 ***)FUN_26d073360(pcVar61);
                  if (pppuVar56 != &ppuStack_138) {
                    free(pppuVar56);
                  }
                  ppuStack_138 = (undefined1 **)(pcVar61 + -1);
                  puVar42 = *(undefined1 **)(lVar26 + 0x30);
                  local_148 = pppuVar36;
LAB_26cfe4b41:
                  memcpy(local_148,puVar42,(size_t)ppuVar2);
                }
                else if (ppuVar2 != (undefined1 **)0x0) {
                  puVar42 = *(undefined1 **)(lVar26 + 0x30);
                  if (ppuVar2 != (undefined1 **)0x1) goto LAB_26cfe4b41;
                  *(undefined1 *)local_148 = *puVar42;
                }
                *(char *)((longlong)local_148 + (longlong)ppuVar2) = '\0';
                ppuStack_140 = ppuVar2;
                goto LAB_26cfe3f1b;
              }
              if ((char)local_1c3 != '\0') goto LAB_26cfe4393;
            }
            auVar74 = auVar71._0_16_;
            auVar72 = auVar70._0_16_;
            auVar69 = auVar73._0_16_;
            auVar67 = auVar75._0_16_;
            auVar66 = auVar77._0_16_;
            if (local_1c1 != '\0') {
              lVar49 = *(longlong *)(lVar26 + 0xf8);
              if (lVar49 == 0) {
LAB_26cfe42a0:
                local_188 = &uStack_178;
                local_1b8._0_8_ = 7;
                uStack_180 = 0;
                uStack_178 = 0;
                uStack_170 = 0;
                pcVar61 = "Vanilla";
                local_1a8 = (undefined8 *)0x0;
                uStack_1a0 = 0;
                uStack_198 = 0;
                uStack_190 = 0;
              }
              else {
                if (lVar49 == 4) {
                  if (**(int **)(lVar26 + 0xf0) == 0x65736142) goto LAB_26cfe42a0;
                }
                else if (((lVar49 == 10) && (**(longlong **)(lVar26 + 0xf0) == 0x6c696e61762d7a70))
                        && ((short)(*(longlong **)(lVar26 + 0xf0))[1] == 0x616c))
                goto LAB_26cfe42a0;
                if (*(longlong *)(lVar26 + 0x118) == 0) {
                  pcVar61 = *(char **)(lVar26 + 0xf0);
                }
                else {
                  pcVar61 = *(char **)(lVar26 + 0x110);
                }
                local_188 = &uStack_178;
                uStack_180 = 0;
                uStack_178 = 0;
                uStack_170 = 0;
                local_1a8 = (undefined8 *)0x0;
                uStack_1a0 = 0;
                uStack_198 = 0;
                uStack_190 = 0;
                local_1b8 = (undefined1  [16])0x0;
                if (pcVar61 == (char *)0x0) {
                  puVar39 = (undefined8 *)FUN_26d073650(0x10);
                  *puVar39 = PTR_DAT_26d090588 + 0x10;
                  FUN_26d061a00(puVar39 + 1,"null text argument");
                  puVar5 = PTR_PTR_26d090570;
                  *puVar39 = PTR_DAT_26d0905a8 + 0x10;
                    /* WARNING: Subroutine does not return */
                  FUN_26d073aa0(puVar39,puVar5,FUN_26d062210);
                }
                auVar77 = ZEXT1664(auVar66);
                auVar75 = ZEXT1664(auVar67);
                auVar71 = ZEXT1664(auVar69);
                auVar70 = ZEXT1664(auVar72);
                auVar73 = ZEXT1664(auVar74);
                local_1b8._0_8_ = strlen(pcVar61);
                auVar74 = auVar73._0_16_;
                auVar72 = auVar70._0_16_;
                auVar69 = auVar71._0_16_;
                auVar67 = auVar75._0_16_;
                auVar66 = auVar77._0_16_;
              }
              local_1c0 = local_1b8;
              local_1e8 = &local_1c0;
              local_1b8._8_8_ = pcVar61;
              uStack_150 = 0;
              local_1e0 = 1;
              uStack_158 = 0;
              sStack_160 = 0;
              auVar77 = ZEXT1664(auVar66);
              auVar75 = ZEXT1664(auVar67);
              auVar73 = ZEXT1664(auVar69);
              auVar70 = ZEXT1664(auVar72);
              auVar71 = ZEXT1664(auVar74);
              local_168 = &uStack_158;
              FUN_26d01cff0(&local_188,local_2c0);
              if (0xfffffffffffffffa < (ulonglong)local_1b8._0_8_) {
                puVar39 = (undefined8 *)FUN_26d073650(0x10);
                *puVar39 = PTR_DAT_26d090588 + 0x10;
                FUN_26d061a00(puVar39 + 1,"formatted text too large");
                puVar5 = PTR_PTR_26d090568;
                *puVar39 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
                FUN_26d073aa0(puVar39,puVar5,FUN_26d061c70);
              }
              FUN_26d01f3f0(&local_188,local_1b8._0_8_ + 5);
              local_1d8 = (undefined1 **)0x5;
              pppuStack_1d0 = (undefined1 ***)0x26d1247d8;
              FUN_26d01df80(&local_188,local_250);
              local_1d8 = (undefined1 **)local_1b8._0_8_;
              pppuStack_1d0 = (undefined1 ***)local_1b8._8_8_;
              FUN_26d01df80(&local_188,local_250);
              local_1d8 = (undefined1 **)0x0;
              pppuStack_1d0 = (undefined1 ***)PTR_DAT_26d090310;
              FUN_26d01df80(&local_188,local_250);
              if (local_168 != &uStack_158) {
                free(local_168);
              }
              lVar49 = uStack_180;
              if (local_188 == &uStack_178) {
                uVar23 = uStack_180 + 1;
                uVar45 = (uint)uVar23;
                local_1a8 = &uStack_198;
                if (uVar45 < 0x10) {
                  if (uVar45 < 8) {
                    if (uVar45 < 4) {
                      if (uVar45 < 2) {
                        uStack_198 = CONCAT71(uStack_198._1_7_,(undefined1)uStack_178);
                      }
                      else {
                        uStack_198 = CONCAT62(uStack_198._2_6_,(undefined2)uStack_178);
                        *(undefined2 *)((longlong)&uStack_1a0 + (uVar23 & 0xffffffff) + 6) =
                             *(undefined2 *)((longlong)&uStack_180 + (uVar23 & 0xffffffff) + 6);
                      }
                    }
                    else {
                      uStack_198 = CONCAT44(uStack_198._4_4_,(undefined4)uStack_178);
                      *(undefined4 *)((longlong)&uStack_1a0 + (uVar23 & 0xffffffff) + 4) =
                           *(undefined4 *)((longlong)&uStack_180 + (uVar23 & 0xffffffff) + 4);
                    }
                  }
                  else {
                    uStack_198 = uStack_178;
                    *(undefined8 *)((longlong)&uStack_1a0 + (uVar23 & 0xffffffff)) =
                         *(undefined8 *)((longlong)&uStack_180 + (uVar23 & 0xffffffff));
                  }
                }
                else {
                  uVar23 = uVar23 & 0xffffffff;
                  uStack_198 = uStack_178;
                  uStack_190 = uStack_170;
                  *(undefined8 *)((longlong)&local_1a8 + uVar23) =
                       *(undefined8 *)((longlong)&local_188 + uVar23);
                  *(undefined8 *)((longlong)&uStack_1a0 + uVar23) =
                       *(undefined8 *)((longlong)&uStack_180 + uVar23);
                }
              }
              else {
                local_1a8 = local_188;
                uStack_198 = uStack_178;
              }
              uStack_1a0 = lVar49;
              uVar58 = FUN_26cf17290(*(undefined8 *)(lVar26 + 0x10),0,auVar70._0_8_);
              uVar29 = FUN_26cf17290(local_1a8,0,auVar73._0_8_);
              auVar66 = vmaxss_avx(ZEXT416((uint)uVar29),ZEXT416((uint)uVar58));
              auVar66 = vunpcklps_avx(auVar66,ZEXT416((uint)((float)((ulonglong)uVar58 >> 0x20) +
                                                             *(float *)(lVar51 + 0x60) +
                                                            (float)((ulonglong)uVar29 >> 0x20))));
              local_168 = (ulonglong *)vmovlps_avx(auVar66);
              FUN_26cf3f2b0(local_2c0);
              FUN_26cf170c0();
              FUN_26cf2bc30(*(undefined8 *)(lVar26 + 0x10));
              FUN_26cf1edc0(&DAT_26d1413a3,local_1a8);
              thunk_FUN_26cf459b0();
              if (local_1a8 != &uStack_198) {
                free(local_1a8);
              }
            }
            FUN_26cf4bb20();
            if (local_2d8 == (undefined1 *)local_270) break;
            local_2d8 = (undefined1 *)((longlong)local_2d8 + 1);
            lVar26 = *(longlong *)(param_2 + 0xb70);
            lVar49 = *(longlong *)(param_2 + 0xb68);
            if (local_2d8 < (ulonglong)(lVar26 - lVar49 >> 3)) {
              FUN_26cf54960(auVar71._0_8_);
            }
          }
          local_270 = local_270 + uVar46;
          local_244 = local_244 + 1;
          local_240 = local_240 + uVar46;
        } while (local_244 < local_e8._4_4_);
      }
    }
    if (cVar11 == '\0') {
      FUN_26cf15020("Loading build definitions...");
    }
    else if (*(longlong *)(param_2 + 0xb90) == 0) {
      FUN_26cf15020("No build objects match this family and search.");
    }
    FUN_26cf03ae0(&local_e8);
    FUN_26cf4e9d0();
    local_1f0 = (longlong)plVar65 - (longlong)local_278 >> 4;
  }
  uVar58 = FUN_26cff2e70(param_1);
  local_1f8 = local_278;
  FUN_26d01fa40(uVar22,uVar58,&local_1f8);
  ppuVar2 = ppuStack_140;
  pppuVar56 = local_148;
  bVar15 = (byte)local_128;
  if ((byte)local_128 != 0) {
    puVar62 = *(undefined8 **)(param_2 + 0xb30);
    puVar39 = *(undefined8 **)(param_2 + 0xb28);
    lVar26 = (longlong)puVar62 - (longlong)puVar39;
    if (0 < lVar26) {
      lVar26 = lVar26 >> 5;
      do {
        lVar49 = lVar26 >> 1;
        puVar47 = puVar39 + lVar49 * 4;
        ppuVar32 = (undefined1 **)puVar47[1];
        ppuVar35 = ppuVar32;
        if (ppuVar2 <= ppuVar32) {
          ppuVar35 = ppuVar2;
        }
        if (ppuVar35 == (undefined1 **)0x0) {
LAB_26cfe4de7:
          uVar23 = (longlong)ppuVar2 - (longlong)ppuVar32;
          if (0x7fffffff < (longlong)uVar23) goto LAB_26cfe4e01;
          if (-0x80000001 < (longlong)uVar23) goto LAB_26cfe4dfd;
        }
        else {
          uVar19 = memcmp(pppuVar56,(void *)*puVar47,(size_t)ppuVar35);
          uVar23 = (ulonglong)uVar19;
          if (uVar19 == 0) goto LAB_26cfe4de7;
LAB_26cfe4dfd:
          if (0 < (int)uVar23) {
LAB_26cfe4e01:
            puVar39 = puVar47 + 4;
            lVar49 = (lVar26 - lVar49) + -1;
          }
        }
        lVar26 = lVar49;
      } while (0 < lVar49);
    }
    if (puVar62 != puVar39) {
      ppuVar32 = (undefined1 **)puVar39[1];
      ppuVar35 = ppuVar32;
      if (ppuVar2 <= ppuVar32) {
        ppuVar35 = ppuVar2;
      }
      if ((ppuVar35 == (undefined1 **)0x0) ||
         (iVar18 = memcmp(pppuVar56,(void *)*puVar39,(size_t)ppuVar35), iVar18 == 0)) {
        uVar23 = (longlong)ppuVar2 - (longlong)ppuVar32;
        if ((longlong)uVar23 < 0x80000000) {
          if (-0x80000001 < (longlong)uVar23) {
            bVar15 = (byte)(uVar23 >> 0x1f) & 1;
          }
        }
        else {
          bVar15 = 0;
        }
      }
      else {
        bVar15 = (byte)((uint)iVar18 >> 0x1f);
      }
    }
    local_1d8 = ppuVar2;
    pppuStack_1d0 = pppuVar56;
    FUN_26cf6c640(param_2 + 0xaa0,local_250,bVar15);
    FUN_26cf34ab0();
    if (((byte)local_128 != '\0') && (local_148 != &ppuStack_138)) {
      free(local_148);
    }
  }
  if (local_278 != (longlong *)0x0) {
    free(local_278);
  }
  if (local_228 != (size_t *)0x0) {
    free(local_228);
  }
LAB_26cfe2cc9:
  lVar26 = FUN_26cf2d160();
  lVar26 = *(longlong *)(lVar26 + 0x1520);
  uVar13 = FUN_26cf28420();
  cVar11 = FUN_26cf284c0(3);
  if (((cVar11 == '\0') && (lVar26 != 0)) &&
     (lVar26 = *(longlong *)(lVar26 + 0x3c0), lVar49 = *(longlong *)(DAT_26d15c080 + 0x1488),
     *(undefined1 *)(lVar49 + 0xce) = 1, lVar26 == lVar49)) {
    cVar11 = FUN_26cf11e00(0);
  }
  cVar12 = '\0';
  if (param_2[0xaa0] != '\0') {
    cVar12 = local_1c4;
  }
  FUN_26d0317c0(2,cVar12,cVar11,uVar13);
  FUN_26cf459b0();
  FUN_26cf122a0(4);
  if (local_1c4 == '\0') {
    param_2[0xaa0] = 0;
  }
  if (local_238 != (size_t *)0x0) {
    free(local_238);
    return;
  }
  return;
LAB_26cfe27fa:
  psVar24 = psVar25;
  if (psVar37 != psVar25) goto LAB_26cfe25e1;
LAB_26cfe2640:
  if (psVar48 == psVar25) {
LAB_26cfe2833:
    lVar38 = (longlong)psVar48 - (longlong)local_238;
    lVar52 = lVar38 >> 4;
    goto LAB_26cfe251a;
  }
LAB_26cfe264e:
  lVar51 = lVar51 + 400;
  *psVar25 = sVar54;
  psVar24 = psVar25 + 2;
  psVar25[1] = (size_t)pvVar27;
  psVar25 = psVar24;
  if (lVar51 == lVar49) goto LAB_26cfe2665;
  goto LAB_26cfe25ed;
code_r0x00026cfe4c6b:
  if (-0x80000001 < (longlong)uVar33) {
LAB_26cfe4c73:
    if (0 < (int)uVar33) {
LAB_26cfe4c77:
      puVar39 = puVar47 + 4;
      lVar38 = (lVar4 - lVar38) + -1;
      lVar50 = lVar38;
    }
  }
  goto joined_r0x00026cfe4bf6;
LAB_26cfe33d6:
  if (psVar48 == psVar25) {
LAB_26cfe3390:
    if (local_210 == psVar48) {
      lVar50 = (longlong)local_210 - (longlong)local_228;
      lVar38 = lVar50 >> 4;
      if (lVar50 == 0x7ffffffffffffff0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_append");
      }
LAB_26cfe4ead:
      uVar23 = lVar38 * 2;
      if (uVar23 == 0) {
        uVar23 = 1;
      }
      if (0x7ffffffffffffff < uVar23) {
        uVar23 = 0x7ffffffffffffff;
      }
      psVar37 = (size_t *)FUN_26d073360(uVar23 * 0x10);
      ((size_t *)(lVar50 + (longlong)psVar37))[1] = (size_t)pvVar27;
      *(size_t *)(lVar50 + (longlong)psVar37) = sVar40;
      psVar25 = psVar37;
      psVar24 = local_228;
      if (psVar48 != local_228) {
        do {
          sVar40 = psVar24[1];
          psVar41 = psVar24 + 2;
          *psVar25 = *psVar24;
          psVar25[1] = sVar40;
          psVar25 = psVar25 + 2;
          psVar24 = psVar41;
        } while (psVar41 != psVar48);
        psVar25 = (size_t *)(((longlong)psVar41 - (longlong)local_228) + (longlong)psVar37);
      }
      psVar48 = psVar25 + 2;
      if (local_228 != (size_t *)0x0) {
        free(local_228);
      }
      local_210 = psVar37 + uVar23 * 2;
      local_228 = psVar37;
    }
    else {
LAB_26cfe339e:
      *psVar48 = sVar40;
      psVar48[1] = (size_t)pvVar27;
      psVar48 = psVar48 + 2;
    }
  }
LAB_26cfe329f:
  lVar52 = lVar52 + 400;
  if (lVar49 == lVar52) goto LAB_26cfe2f37;
  goto LAB_26cfe2f14;
LAB_26cfe2f37:
  sVar54 = *(size_t *)(param_2 + 0xaf0);
  if (sVar54 != 0) {
    puVar42 = *(undefined1 **)(param_2 + 0xae8);
    for (psVar25 = local_228; psVar48 != psVar25; psVar25 = psVar25 + 2) {
      if ((sVar54 == *psVar25) && (iVar18 = memcmp((void *)psVar25[1],puVar42,sVar54), iVar18 == 0))
      {
        if (psVar48 != psVar25) goto LAB_26cfe2fb2;
        break;
      }
    }
LAB_26cfe2f71:
    *puVar42 = 0;
    param_2[0xb98] = 0;
    *(undefined8 *)(param_2 + 0xaf0) = 0;
    if (*(longlong *)(param_2 + 0xb68) != *(longlong *)(param_2 + 0xb70)) {
      *(longlong *)(param_2 + 0xb70) = *(longlong *)(param_2 + 0xb68);
    }
    *(undefined8 *)(param_2 + 0xb90) = 0;
  }
  goto LAB_26cfe2fb2;
}


/* Address: 26cfe5700; Name: FUN_26cfe5700; Status: ok */

void FUN_26cfe5700(undefined8 param_1)

{
  size_t sVar1;
  size_t *psVar2;
  undefined1 *_Src;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  ulonglong uVar15;
  byte bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong auStack_48 [2];
  
  FUN_26cf216e0("Activation");
  FUN_26cf4e270("Activated",&DAT_26d082e40);
  if ((DAT_26d15c5e8 == '\0') && (DAT_26d15c5e9 == '\0')) {
LAB_26cfe5b60:
    FUN_26cf216e0("Battery");
    local_58 = (ulonglong *)0xbf800000;
    FUN_26cf1f150(0);
    cVar3 = FUN_26cf4bb70("Full battery",&local_58);
    FUN_26cf0bee0();
    if (cVar3 != '\0') {
      DAT_26d082e78 = DAT_26d082e78 ^ 1;
    }
    if (DAT_26d082e78 != 0) {
      FUN_26cf15020("Full charge and minimal drain will be applied.");
    }
    if (DAT_26d15c5e8 == '\0') {
LAB_26cfe5bd0:
      FUN_26cf216e0("Light color");
      FUN_26cf2c3a0();
      auVar18._0_12_ = ZEXT812(0);
      auVar18._12_4_ = 0;
      auVar19._0_12_ = ZEXT812(0);
      auVar19._12_4_ = 0;
      auVar18 = vcmpss_avx(ZEXT416((uint)(DAT_26d082e44 + DAT_26d082e44)),auVar18,0x15);
      auVar18 = vandps_avx(auVar18,ZEXT416((uint)(DAT_26d082e44 + DAT_26d082e44)));
      auVar20 = ZEXT416(DAT_26d08f2b0);
      auVar17 = vminss_avx(auVar20,auVar18);
      auVar18 = vcmpss_avx(ZEXT416((uint)(DAT_26d082e48 + DAT_26d082e48)),auVar19,0x15);
      auVar18 = vandps_avx(auVar18,ZEXT416((uint)(DAT_26d082e48 + DAT_26d082e48)));
      auVar19 = vminss_avx(auVar20,auVar18);
      local_58 = (ulonglong *)CONCAT44(auVar19._0_4_,auVar17._0_4_);
      auVar18 = vcmpss_avx(ZEXT416((uint)(DAT_26d082e4c + DAT_26d082e4c)),ZEXT816(0) << 0x20,0x15);
      auVar18 = vandps_avx(auVar18,ZEXT416((uint)(DAT_26d082e4c + DAT_26d082e4c)));
      auVar18 = vminss_avx(auVar20,auVar18);
      uStack_50 = CONCAT44(uStack_50._4_4_,auVar18._0_4_);
      cVar3 = FUN_26cf05890("##light-rgb",&local_58,0x1100000);
      if (cVar3 != '\0') {
        auVar20 = ZEXT416(DAT_26d08f2b0);
        if (auVar17._0_4_ != (float)local_58) {
          auVar17 = vcmpss_avx(ZEXT416((uint)(float)local_58),ZEXT816(0),0x15);
          auVar17 = vandps_avx(auVar17,ZEXT416((uint)(float)local_58));
          auVar17 = vminss_avx(auVar20,auVar17);
          DAT_26d082e44 = auVar17._0_4_ * DAT_26d08f2c0;
        }
        if (auVar19._0_4_ != local_58._4_4_) {
          auVar17 = vcmpss_avx(ZEXT416((uint)local_58._4_4_),ZEXT816(0),0x15);
          auVar17 = vandps_avx(auVar17,ZEXT416((uint)local_58._4_4_));
          auVar17 = vminss_avx(auVar20,auVar17);
          DAT_26d082e48 = auVar17._0_4_ * DAT_26d08f2c0;
        }
        if ((float)uStack_50 != auVar18._0_4_) {
          auVar17._0_12_ = ZEXT812(0);
          auVar17._12_4_ = 0;
          auVar18 = vcmpss_avx(ZEXT416((uint)(float)uStack_50),auVar17,0x15);
          auVar18 = vandps_avx(auVar18,ZEXT416((uint)(float)uStack_50));
          auVar18 = vminss_avx(auVar20,auVar18);
          DAT_26d082e4c = auVar18._0_4_ * DAT_26d08f2c0;
        }
      }
    }
  }
  else {
    FUN_26cf23be0(0xff00d7ff);
    FUN_26cf2bc30("(needs electricity)");
    FUN_26cf21300();
    if (DAT_26d15c5e8 == '\0') {
      if (DAT_26d15c5e9 == '\0') goto LAB_26cfe5b60;
      goto LAB_26cfe5bd0;
    }
  }
  FUN_26cf216e0(&DAT_26d143a95);
  cVar3 = FUN_26cff2d40(param_1);
  if ((cVar3 != '\0') && (lVar5 = FUN_26cff2fc0(param_1), lVar5 != 0)) {
    FUN_26cf76a00(param_1);
  }
  uVar12 = DAT_26d082e58;
  pbVar9 = DAT_26d082e50;
  if (DAT_26d165220 == '\0') {
    uVar13 = 0;
    puVar10 = (undefined8 *)0x0;
  }
  else {
    puVar10 = *(undefined8 **)(DAT_26d1651d0 + 0x110);
    uVar13 = *(longlong *)(DAT_26d1651d0 + 0x118) - (longlong)puVar10 >> 6;
  }
  uStack_50 = 0;
  auStack_48[0] = 0;
  auStack_48[1] = 0;
  local_58 = auStack_48;
  puVar7 = puVar10;
  puVar14 = auStack_48;
  if (DAT_26d082e70 == 0) {
    auStack_48[0] = 0;
    uStack_50 = 0;
    if ((uVar13 & 0x3ffffffffffffff) != 0) {
      puVar11 = puVar10 + uVar13 * 8;
      if (puVar10[1] == 0) {
LAB_26cfe5933:
        uStack_50 = 0;
        goto LAB_26cfe5940;
      }
      uVar12 = 0;
LAB_26cfe582f:
      uStack_50 = 0;
      puVar7 = puVar10 + 8;
      if (puVar11 != puVar10 + 8) goto LAB_26cfe58fd;
LAB_26cfe583c:
      if (puVar14 != auStack_48) {
        free(puVar14);
      }
    }
  }
  else {
    sVar1 = DAT_26d082e58 + 1;
    if (DAT_26d082e58 < 0x10) {
      if (DAT_26d082e58 != 0) goto LAB_26cfe58c3;
      uStack_50 = 0;
      auStack_48[0] = (ulonglong)*DAT_26d082e50;
      puVar11 = puVar10 + uVar13 * 8;
      if ((uVar13 & 0x3ffffffffffffff) != 0) {
        if (puVar10[1] == 0) goto LAB_26cfe5933;
        goto LAB_26cfe582f;
      }
    }
    else {
      uVar6 = (ulonglong)
              ((((uint)(DAT_26d082e58 + 0x10) & 0xfffffff0) +
               (int)((longlong)(DAT_26d082e58 + 0x10) >> 0x3f)) - (int)sVar1);
      local_58 = (ulonglong *)FUN_26d073360(uVar6 + sVar1);
      auStack_48[0] = (uVar6 - 1) + sVar1;
LAB_26cfe58c3:
      memcpy(local_58,pbVar9,sVar1);
      uStack_50 = uVar12;
      puVar11 = puVar10 + uVar13 * 8;
      puVar14 = local_58;
      if ((uVar13 & 0x3ffffffffffffff) != 0) {
LAB_26cfe58fd:
        do {
          if (uVar12 == puVar7[1]) {
            puVar8 = puVar7;
            if (uVar12 == 0) goto LAB_26cfe5940;
            do {
              iVar4 = memcmp((void *)*puVar8,puVar14,uVar12);
              puVar7 = puVar8;
              if (iVar4 == 0) goto LAB_26cfe5940;
              puVar7 = puVar8 + 8;
              if (puVar11 == puVar7) goto LAB_26cfe583c;
              psVar2 = puVar8 + 9;
              puVar8 = puVar7;
            } while (uVar12 == *psVar2);
          }
          puVar7 = puVar7 + 8;
        } while (puVar11 != puVar7);
        goto LAB_26cfe583c;
      }
LAB_26cfe5940:
      if (puVar14 != auStack_48) {
        free(puVar14);
      }
    }
    if (puVar11 != puVar7) {
      pbVar9 = (byte *)puVar7[4];
      goto LAB_26cfe5963;
    }
  }
  pbVar9 = &DAT_26d1425a7;
  if (DAT_26d082e70 != 0) {
    pbVar9 = DAT_26d082e50;
  }
LAB_26cfe5963:
  FUN_26cf2c3a0();
  cVar3 = FUN_26cf04a80("##light-bulb",pbVar9,0);
  if (cVar3 == '\0') {
    return;
  }
  local_58 = (ulonglong *)0x0;
  cVar3 = FUN_26cf0a7c0(&DAT_26d1425a7,DAT_26d082e70 ^ 1,&local_58);
  if (((cVar3 != '\0') && (DAT_26d082e70 != 0)) &&
     (DAT_26d082e70 = 0, DAT_26d082e50 != (byte *)&DAT_26d082e60)) {
    free(DAT_26d082e50);
  }
  if (uVar13 != 0) {
    uVar12 = 0;
    do {
      FUN_26cf4bb80(*puVar10);
      local_58 = (ulonglong *)0x0;
      bVar16 = DAT_26d082e70;
      if (DAT_26d082e70 != 0) {
        if (DAT_26d082e58 == puVar10[1]) {
          if (DAT_26d082e58 != 0) {
            iVar4 = memcmp(DAT_26d082e50,(void *)*puVar10,DAT_26d082e58);
            bVar16 = iVar4 == 0;
          }
        }
        else {
          bVar16 = 0;
        }
      }
      cVar3 = FUN_26cf0a7c0(puVar10[4],bVar16,&local_58);
      if (cVar3 != '\0') {
        if (DAT_26d082e70 == 0) {
          DAT_26d082e50 = (byte *)&DAT_26d082e60;
          uVar6 = puVar10[1];
          _Src = (undefined1 *)*puVar10;
          sVar1 = uVar6 + 1;
          if (uVar6 < 0x10) {
            if (uVar6 != 0) goto LAB_26cfe5d87;
            DAT_26d082e60 = CONCAT71(DAT_26d082e60._1_7_,*_Src);
          }
          else {
            uVar15 = (ulonglong)
                     ((((uint)(uVar6 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar6 + 0x10) >> 0x3f)
                      ) - (int)sVar1);
            DAT_26d082e50 = (byte *)FUN_26d073360(uVar15 + sVar1);
            DAT_26d082e60 = (uVar15 - 1) + sVar1;
LAB_26cfe5d87:
            memcpy(DAT_26d082e50,_Src,sVar1);
          }
          DAT_26d082e70 = 1;
          DAT_26d082e58 = uVar6;
        }
        else {
          FUN_26d066b80(&DAT_26d082e50,puVar10);
        }
      }
      FUN_26cf4bb20();
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 8;
    } while (uVar13 != uVar12);
  }
  FUN_26cf4ec80();
  return;
}


/* Address: 26cfe5e00; Name: FUN_26cfe5e00; Status: ok */

void FUN_26cfe5e00(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [64];
  float fVar15;
  undefined1 auVar16 [64];
  float local_110;
  ulonglong local_108;
  char *pcStack_100;
  ulonglong **local_f8;
  undefined8 local_f0;
  ulonglong *local_e0;
  ulonglong local_d8;
  undefined *puStack_d0;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  if (param_2[0x8d0] == '\v') {
    uVar8 = *(ulonglong *)(param_2 + 0x8b8);
    pcVar11 = (char *)0x0;
  }
  else {
    if (param_2[0x8d0] != '\f') {
      return;
    }
    uVar8 = *(ulonglong *)(param_2 + 0x8b8);
    pcVar11 = param_2 + 0x8b8;
  }
  auVar14 = ZEXT864(uVar8);
  lVar7 = FUN_26cf281c0();
  if ((DAT_26d08f44c < *(float *)(lVar7 + 0x28)) &&
     (fVar15 = *(float *)(lVar7 + 0x2c), DAT_26d08f44c < fVar15)) {
    switch(DAT_26d081880) {
    case 0:
    case 10:
      auVar12 = ZEXT416(DAT_26d08f440);
      break;
    case 1:
    case 4:
    case 5:
    case 6:
      auVar12 = ZEXT416(DAT_26d08f43c);
      break;
    case 2:
      auVar12 = ZEXT416(DAT_26d08f448);
      break;
    case 3:
    case 8:
      auVar12 = ZEXT416(DAT_26d08f430);
      break;
    case 7:
    case 0xb:
      auVar12 = ZEXT416(DAT_26d08f434);
      break;
    case 9:
    case 0xc:
      auVar12 = ZEXT416(DAT_26d08f438);
      break;
    default:
      auVar12 = ZEXT416(DAT_26d08f444);
    }
    local_a8 = &uStack_98;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    uStack_6c = 0;
    local_d8 = DAT_26d082e28;
    local_f0 = 1;
    puStack_d0 = PTR_DAT_26d082e20;
    local_e0 = &local_d8;
    local_88 = &uStack_78;
    local_f8 = &local_e0;
    local_c8 = (undefined8 *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    auVar14 = ZEXT1664(auVar14._0_16_);
    auVar16 = ZEXT1664(auVar12);
    FUN_26d01cff0(&local_a8,&local_88,&local_f8);
    if (0xffffffffffffffef < local_d8) {
      puVar10 = (undefined8 *)FUN_26d073650(0x10);
      *puVar10 = PTR_DAT_26d090588 + 0x10;
      FUN_26d061a00(puVar10 + 1,"formatted text too large");
      puVar2 = PTR_PTR_26d090568;
      *puVar10 = PTR_DAT_26d090590 + 0x10;
                    /* WARNING: Subroutine does not return */
      FUN_26d073aa0(puVar10,puVar2,FUN_26d061c70);
    }
    FUN_26d01f3f0(&local_a8,local_d8 + 0x10);
    local_108 = 0;
    pcStack_100 = PTR_DAT_26d090310;
    FUN_26d01df80(&local_a8,&local_108);
    local_108 = local_d8;
    pcStack_100 = puStack_d0;
    FUN_26d01df80(&local_a8,&local_108);
    local_108 = 0x10;
    pcStack_100 = "###object-editor";
    FUN_26d01df80(&local_a8,&local_108);
    if (local_88 != &uStack_78) {
      free(local_88);
    }
    lVar7 = uStack_a0;
    local_c8 = &uStack_b8;
    if (local_a8 == &uStack_98) {
      uVar8 = uStack_a0 + 1;
      uVar6 = (uint)uVar8;
      if (uVar6 < 0x10) {
        if (uVar6 < 8) {
          if (uVar6 < 4) {
            if (uVar6 < 2) {
              uStack_b8 = CONCAT71(uStack_b8._1_7_,(undefined1)uStack_98);
            }
            else {
              uStack_b8 = CONCAT62(uStack_b8._2_6_,(undefined2)uStack_98);
              *(undefined2 *)((longlong)&uStack_c0 + (uVar8 & 0xffffffff) + 6) =
                   *(undefined2 *)((longlong)&uStack_a0 + (uVar8 & 0xffffffff) + 6);
            }
          }
          else {
            uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_98);
            *(undefined4 *)((longlong)&uStack_c0 + (uVar8 & 0xffffffff) + 4) =
                 *(undefined4 *)((longlong)&uStack_a0 + (uVar8 & 0xffffffff) + 4);
          }
        }
        else {
          uStack_b8 = uStack_98;
          *(undefined8 *)((longlong)&uStack_c0 + (uVar8 & 0xffffffff)) =
               *(undefined8 *)((longlong)&uStack_a0 + (uVar8 & 0xffffffff));
        }
      }
      else {
        uVar8 = uVar8 & 0xffffffff;
        uStack_b8 = uStack_98;
        uStack_b0 = uStack_90;
        *(undefined8 *)((longlong)&local_c8 + uVar8) = *(undefined8 *)((longlong)&local_a8 + uVar8);
        *(undefined8 *)((longlong)&uStack_c0 + uVar8) =
             *(undefined8 *)((longlong)&uStack_a0 + uVar8);
      }
      local_88 = &uStack_b8;
    }
    else {
      local_c8 = local_a8;
      uStack_b8 = uStack_98;
      local_88 = local_a8;
    }
    uStack_c0 = lVar7;
    local_a8 = (undefined8 *)CONCAT17(local_a8._7_1_,0x10000010000);
    uStack_78 = CONCAT71(uStack_78._1_7_,1);
    uStack_78 = CONCAT44(0x43b40000,(undefined4)uStack_78);
    uStack_70 = 0x101;
    uStack_6e = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_80 = vmovlps_avx(auVar14._0_16_);
    cVar3 = FUN_26cfd9e70(&local_a8,&local_88);
    if (cVar3 != '\0') {
      auVar12 = vmaxss_avx(ZEXT416((uint)(fVar15 - DAT_26d08f450)),ZEXT416(DAT_26d08f454));
      auVar12 = vminss_avx(auVar12,auVar16._0_16_);
      if (pcVar11 == (char *)0x0) {
        cVar3 = DAT_26d160620 != 0;
      }
      FUN_26cf1f150(cVar3);
      local_88 = (undefined8 *)((ulonglong)auVar12._0_4_ << 0x20);
      cVar3 = FUN_26cf04980("object-properties",&local_88,0);
      if (cVar3 != '\0') {
        if (DAT_26d081880 == 7) {
          FUN_26cfe5700(param_1);
        }
        else {
          FUN_26cfd89b0();
        }
        if (*(longlong *)(param_2 + 0x1358) != 0) {
          FUN_26cf4dd40();
          FUN_26cf23be0(0xff5f6eff);
          FUN_26cf15020(&DAT_26d13e318,*(undefined8 *)(param_2 + 0x1350));
          FUN_26cf21300();
        }
      }
      FUN_26cf4e9d0();
      FUN_26cf0bee0();
      if (*param_2 == '\0') {
        uVar8 = FUN_26cf1ce20();
        uVar9 = FUN_26cf20700();
        local_110 = (float)uVar8;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar8;
        auVar12 = vshufps_avx(auVar12,auVar12,0x55);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar9;
        auVar13 = vshufps_avx(auVar13,auVar13,0x55);
        FUN_26d031720(uVar8 & 0xffffffff,auVar12._0_8_,local_110 + (float)uVar9,
                      auVar12._0_4_ + auVar13._0_4_);
      }
    }
    iVar5 = FUN_26cfd9d20(&local_a8,pcVar11 == (char *)0x0 && DAT_26d160620 == 0);
    auVar12 = auVar14._0_16_;
    if (iVar5 == 1) {
      bVar4 = param_2[0x8d0];
      if ((&DAT_26d135fe8)[bVar4] != '\0') {
        FUN_26cf9fab0();
        auVar12 = auVar14._0_16_;
        bVar4 = param_2[0x8d0];
      }
      uVar1 = vmovlps_avx(auVar12);
      *(undefined8 *)(param_2 + 0x8b8) = uVar1;
      if (bVar4 != 0xc) {
        param_2[0x8d0] = '\f';
      }
      FUN_26cf65ca0(1,1);
    }
    else if (iVar5 == 2) {
      FUN_26cf65dc0(param_2 + 0x8b8);
    }
    if (local_c8 != &uStack_b8) {
      free(local_c8);
    }
  }
  return;
}


/* Address: 26cfe6550; Name: FUN_26cfe6550; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfe6550(longlong param_1)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  size_t sVar4;
  size_t sVar5;
  void *pvVar6;
  byte *pbVar7;
  ulonglong *puVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  char cVar15;
  char cVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  undefined8 uVar28;
  char *pcVar29;
  size_t sVar30;
  ulonglong uVar31;
  size_t *psVar32;
  undefined1 (*pauVar33) [16];
  ulonglong *puVar34;
  longlong lVar35;
  ulonglong uVar36;
  uint uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [64];
  undefined1 extraout_var_00 [56];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [64];
  undefined8 in_stack_fffffffffffffda8;
  undefined4 uVar50;
  size_t local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  ulonglong local_1b0;
  longlong *local_1a8;
  undefined8 local_1a0;
  undefined1 local_198 [16];
  longlong local_188;
  size_t sStack_180;
  undefined8 *local_178;
  longlong local_168;
  ulonglong uStack_160;
  undefined8 *local_158;
  longlong local_148;
  ulonglong uStack_140;
  undefined8 *local_138;
  ulonglong *local_128;
  ulonglong uStack_120;
  ulonglong uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  size_t sStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong uStack_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong lStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  longlong *plStack_98;
  longlong **local_88;
  undefined1 *local_78;
  undefined1 extraout_var [56];
  
  pcVar2 = *(char **)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 8);
  FUN_26cf2c3a0();
  cVar15 = FUN_26cf2d650("##sound-search","Filter sound names...",lVar3 + 0xe58);
  lVar24 = DAT_26d165308;
  if (cVar15 != '\0') {
    *(undefined8 *)(lVar3 + 0x1288) = 0;
  }
  uVar18 = FUN_26cf23620();
  uVar21 = FUN_26cf23610();
  uVar36 = DAT_26d165320;
  sVar5 = DAT_26d1652d0;
  lVar35 = DAT_26d1652b8;
  sStack_180 = DAT_26d1652d0;
  local_188 = DAT_26d1652b8;
  local_178 = &DAT_26d165358;
  FUN_26cf2c3a0();
  pcVar29 = "All categories";
  if (*(longlong *)(lVar3 + 0x1298) != 0) {
    pcVar29 = *(char **)(lVar3 + 0x1290);
  }
  cVar15 = FUN_26cf04a80("##sound-category",pcVar29,0);
  if (cVar15 != '\0') {
    local_e8 = (ulonglong *)0x0;
    cVar16 = FUN_26cf0a7c0("All categories",*(longlong *)(lVar3 + 0x1298) == 0,&local_e8);
    if (cVar16 != '\0') {
      uStack_e0 = (undefined8 *)0x0;
      uStack_d8 = 0;
      lStack_d0 = 0;
      local_e8 = &uStack_d8;
      FUN_26d067280(lVar3 + 0x1290,&local_e8);
      if ((*(size_t *)(lVar3 + 0x1298) != 0) && (sVar30 = *(size_t *)(lVar3 + 0x12b8), sVar30 != 0))
      {
        local_1c0 = *(undefined8 **)(lVar3 + 0x1290);
        puVar22 = *(undefined8 **)(lVar3 + 0x12b0);
        local_1c8 = *(size_t *)(lVar3 + 0x1298);
        FUN_26cfcfd80(&local_1b8,lVar35,sVar5,&local_1c8);
        local_1c8 = sVar30;
        local_1c0 = puVar22;
        lVar25 = FUN_26cfd0040(&local_1b8,&local_1c8);
        if (lVar25 == 0) {
          *(undefined1 *)puVar22 = 0;
          *(undefined8 *)(lVar3 + 0x12b8) = 0;
        }
      }
      if (local_e8 != &uStack_d8) {
        free(local_e8);
      }
    }
    if (uVar36 != 0) {
      puVar34 = (ulonglong *)(lVar24 + 8);
      uVar38 = 0;
      if ((ulonglong **)(lVar3 + 0x1290) == &local_128) {
        uVar38 = 0;
        do {
          FUN_26cf4bd40(uVar38 & 0xffffffff);
          sVar30 = *puVar34;
          pvVar6 = (void *)puVar34[-1];
          local_e8 = (ulonglong *)0x0;
          if (sVar30 == *(size_t *)(lVar3 + 0x1298)) {
            cVar16 = cVar15;
            if (sVar30 != 0) {
              iVar19 = memcmp(pvVar6,*(void **)(lVar3 + 0x1290),sVar30);
              cVar16 = iVar19 == 0;
            }
            cVar16 = FUN_26cf0a7c0(pvVar6,cVar16,&local_e8);
            if (cVar16 != '\0') {
              uVar31 = *puVar34;
LAB_26cfe79d5:
              uStack_110 = 0;
              uStack_118 = 0;
              uStack_120 = 0;
              local_128 = &uStack_118;
              pbVar7 = (byte *)puVar34[-1];
              sVar30 = uVar31 + 1;
              if (uVar31 < 0x10) {
                if (uVar31 != 0) goto LAB_26cfe7b6b;
                uStack_118 = (ulonglong)*pbVar7;
LAB_26cfe79fd:
                local_128 = &uStack_118;
                uVar23 = uStack_118;
              }
              else {
                lVar24 = (((int)((longlong)(uVar31 + 0x10) >> 0x3f) +
                          ((uint)(uVar31 + 0x10) & 0xfffffff0)) - (int)sVar30) + sVar30;
                local_128 = (ulonglong *)FUN_26d073360(lVar24);
                uStack_118 = lVar24 - 1;
LAB_26cfe7b6b:
                memcpy(local_128,pbVar7,sVar30);
                puVar8 = *(ulonglong **)(lVar3 + 0x1290);
                uVar23 = uStack_118;
                if (puVar8 == (ulonglong *)(lVar3 + 0x12a0)) {
                  if (local_128 != &uStack_118) {
                    *(ulonglong **)(lVar3 + 0x1290) = local_128;
                    *(ulonglong *)(lVar3 + 0x1298) = uVar31;
                    *(ulonglong *)(lVar3 + 0x12a0) = uStack_118;
                    goto LAB_26cfe79fd;
                  }
                }
                else if (local_128 != &uStack_118) {
                  *(ulonglong **)(lVar3 + 0x1290) = local_128;
                  uVar23 = *(ulonglong *)(lVar3 + 0x12a0);
                  *(ulonglong *)(lVar3 + 0x1298) = uVar31;
                  *(ulonglong *)(lVar3 + 0x12a0) = uStack_118;
                  local_128 = puVar8;
                  if (puVar8 == (ulonglong *)0x0) goto LAB_26cfe79fd;
                }
              }
              uStack_118 = uVar23;
              *(undefined1 *)local_128 = 0;
              uStack_120 = 0;
              if ((*(size_t *)(lVar3 + 0x1298) != 0) &&
                 (sVar30 = *(size_t *)(lVar3 + 0x12b8), sVar30 != 0)) {
                local_1c0 = *(undefined8 **)(lVar3 + 0x1290);
                puVar22 = *(undefined8 **)(lVar3 + 0x12b0);
                local_1c8 = *(size_t *)(lVar3 + 0x1298);
                FUN_26cfcfd80(&local_1b8,lVar35,sVar5,&local_1c8);
                local_1c8 = sVar30;
                local_1c0 = puVar22;
                lVar24 = FUN_26cfd0040(&local_1b8);
                if (lVar24 == 0) {
                  *(undefined1 *)puVar22 = 0;
                  *(undefined8 *)(lVar3 + 0x12b8) = 0;
                }
              }
              if (local_128 != &uStack_118) {
                free(local_128);
              }
            }
          }
          else {
            cVar16 = FUN_26cf0a7c0(pvVar6,0,&local_e8);
            if (cVar16 != '\0') {
              uVar31 = *puVar34;
              goto LAB_26cfe79d5;
            }
          }
          FUN_26cf4bb20();
          uVar38 = uVar38 + 1;
          puVar34 = puVar34 + 4;
        } while (uVar36 != uVar38);
      }
      else {
        do {
          FUN_26cf4bd40(uVar38 & 0xffffffff);
          sVar30 = *puVar34;
          pvVar6 = (void *)puVar34[-1];
          local_e8 = (ulonglong *)0x0;
          if (sVar30 == *(size_t *)(lVar3 + 0x1298)) {
            cVar16 = cVar15;
            if (sVar30 != 0) {
              iVar19 = memcmp(pvVar6,*(void **)(lVar3 + 0x1290),sVar30);
              cVar16 = iVar19 == 0;
            }
            cVar16 = FUN_26cf0a7c0(pvVar6,cVar16,&local_e8);
          }
          else {
            cVar16 = FUN_26cf0a7c0(pvVar6,0,&local_e8);
          }
          if (cVar16 != '\0') {
            uStack_120 = 0;
            uStack_118 = 0;
            uStack_110 = 0;
            uVar31 = *puVar34;
            pbVar7 = (byte *)puVar34[-1];
            sVar30 = uVar31 + 1;
            local_128 = &uStack_118;
            if (uVar31 < 0x10) {
              if (uVar31 != 0) goto LAB_26cfe6fa6;
              uStack_118 = (ulonglong)*pbVar7;
              lVar24 = *(longlong *)(lVar3 + 0x1290);
              uStack_120 = uVar31;
LAB_26cfe6e48:
              *(undefined1 *)(lVar24 + uStack_120) = 0;
              *(ulonglong *)(lVar3 + 0x1298) = uStack_120;
            }
            else {
              lVar24 = ((((uint)(uVar31 + 0x10) & 0xfffffff0) +
                        (int)((longlong)(uVar31 + 0x10) >> 0x3f)) - (int)sVar30) + sVar30;
              local_128 = (ulonglong *)FUN_26d073360(lVar24);
              uStack_118 = lVar24 - 1;
LAB_26cfe6fa6:
              memcpy(local_128,pbVar7,sVar30);
              puVar8 = *(ulonglong **)(lVar3 + 0x1290);
              if (puVar8 == (ulonglong *)(lVar3 + 0x12a0)) {
                if (local_128 == &uStack_118) goto LAB_26cfe7608;
                *(ulonglong **)(lVar3 + 0x1290) = local_128;
                *(ulonglong *)(lVar3 + 0x1298) = uVar31;
                *(ulonglong *)(lVar3 + 0x12a0) = uStack_118;
                local_128 = &uStack_118;
              }
              else {
                if (local_128 == &uStack_118) {
LAB_26cfe7608:
                  if (uVar31 == 1) {
                    *(undefined1 *)puVar8 = (undefined1)uStack_118;
                    uStack_120 = uVar31;
                  }
                  else {
                    uStack_120 = uVar31;
                    memcpy(puVar8,&uStack_118,uVar31);
                  }
                  lVar24 = *(longlong *)(lVar3 + 0x1290);
                  goto LAB_26cfe6e48;
                }
                *(ulonglong **)(lVar3 + 0x1290) = local_128;
                uVar23 = *(ulonglong *)(lVar3 + 0x12a0);
                *(ulonglong *)(lVar3 + 0x1298) = uVar31;
                *(ulonglong *)(lVar3 + 0x12a0) = uStack_118;
                local_128 = &uStack_118;
                if (puVar8 != (ulonglong *)0x0) {
                  local_128 = puVar8;
                  uStack_118 = uVar23;
                }
              }
            }
            *(undefined1 *)local_128 = 0;
            uStack_120 = 0;
            if ((*(size_t *)(lVar3 + 0x1298) != 0) &&
               (sVar30 = *(size_t *)(lVar3 + 0x12b8), sVar30 != 0)) {
              local_1c0 = *(undefined8 **)(lVar3 + 0x1290);
              puVar22 = *(undefined8 **)(lVar3 + 0x12b0);
              local_1c8 = *(size_t *)(lVar3 + 0x1298);
              FUN_26cfcfd80(&local_1b8,lVar35,sVar5,&local_1c8);
              local_1c8 = sVar30;
              local_1c0 = puVar22;
              lVar24 = FUN_26cfd0040(&local_1b8);
              if (lVar24 == 0) {
                *(undefined1 *)puVar22 = 0;
                *(undefined8 *)(lVar3 + 0x12b8) = 0;
              }
            }
            if (local_128 != &uStack_118) {
              free(local_128);
            }
          }
          FUN_26cf4bb20();
          uVar38 = uVar38 + 1;
          puVar34 = puVar34 + 4;
        } while (uVar38 != uVar36);
      }
    }
    FUN_26cf4ec80();
  }
  if (sVar5 == 0) {
    FUN_26cf2c3a0();
    cVar15 = FUN_26cf2d650("##sound-manual","Runtime sound name...",lVar3 + 0xe38);
    if (cVar15 != '\0') {
      FUN_26d066b80(lVar3 + 0x12b0,lVar3 + 0xe38);
    }
  }
  else {
    sVar30 = *(size_t *)(lVar3 + 0x1298);
    local_1c0 = *(undefined8 **)(lVar3 + 0x1290);
    local_1c8 = sVar30;
    FUN_26cfcfd80(&local_1b8,lVar35,sVar5,&local_1c8);
    sVar4 = *(size_t *)(lVar3 + 0x12b8);
    if (sVar30 == 0) {
      puVar22 = *(undefined8 **)(lVar3 + 0x12b0);
      uVar36 = FUN_26d056a00(puVar22,sVar4);
      lVar24 = DAT_26d165358;
      uVar50 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
      uVar1 = *(uint *)(&DAT_26d117640 + (uVar36 & 0xff) * 4);
      uVar36 = uVar36 >> ((ulonglong)DAT_26d165392 & 0x3f);
      auVar42._4_4_ = uVar1;
      auVar42._0_4_ = uVar1;
      auVar42._8_4_ = uVar1;
      auVar42._12_4_ = uVar1;
      pauVar33 = (undefined1 (*) [16])((uVar36 & 0xffffffff) * 0x58 + DAT_26d165370);
      auVar42 = vpcmpeqb_avx(auVar42,*pauVar33);
      uVar9 = (ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar42[0xf] >> 7) << 0xf;
      uVar37 = (uint)uVar9;
      sVar30 = sVar5;
      if (uVar9 != 0) {
        do {
          uVar10 = 0;
          for (uVar11 = uVar37; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar10 = uVar10 + 1;
          }
          psVar32 = (size_t *)
                    (lVar24 + (ulonglong)*(uint *)(pauVar33[1] + (ulonglong)uVar10 * 4 + 8) * 0x18);
          if ((sVar4 == *psVar32) &&
             ((sVar4 == 0 || (iVar19 = memcmp(puVar22,(void *)psVar32[1],sVar4), iVar19 == 0))))
          goto LAB_26cfe7142;
          uVar50 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
          uVar37 = uVar37 - 1 & uVar37;
        } while (uVar37 != 0);
      }
      if ((pauVar33[1][uVar1 & 7] != '\0') && ((uint)DAT_26d165388 != 0)) {
        local_1c8 = sVar4;
        local_1c0 = puVar22;
        FUN_26d05dfb0(&local_e8,&DAT_26d165358,&local_1c8,uVar1,
                      CONCAT44(uVar50,uVar1) & 0xffffffff00000007,
                      (int)uVar36 + 1U & (uint)DAT_26d165388);
        if (uStack_e0._1_1_ != '\0') {
          psVar32 = (size_t *)(DAT_26d165358 + ((ulonglong)local_e8 >> 0x20) * 0x18);
LAB_26cfe7142:
          if (psVar32 != DAT_26d165360) {
            sVar30 = psVar32[2];
          }
        }
      }
      puVar22 = (undefined8 *)(lVar35 + sVar30 * 0x40);
      if (sVar5 * 0x40 != sVar30 * 0x40) goto LAB_26cfe66c6;
LAB_26cfe716c:
      pcVar29 = "Select sound definition...";
    }
    else {
      local_1c0 = *(undefined8 **)(lVar3 + 0x12b0);
      local_1c8 = sVar4;
      puVar22 = (undefined8 *)FUN_26cfd0040(&local_1b8,&local_1c8);
LAB_26cfe66c6:
      if (puVar22 == (undefined8 *)0x0) goto LAB_26cfe716c;
      pcVar29 = (char *)*puVar22;
    }
    FUN_26cf2c3a0();
    cVar15 = FUN_26cf04a80("##sound-choice",pcVar29,0);
    puVar34 = DAT_26d1652f8;
    if (cVar15 != '\0') {
      lVar24 = FUN_26cf50ae0();
      lVar25 = FUN_26cf1ce10();
      local_e8 = puVar34;
      uStack_e0 = local_1b8;
      uStack_d8 = local_1b0;
      lVar26 = FUN_26cf2d160();
      lStack_d0 = lVar26;
      lVar27 = FUN_26cf4cea0();
      local_c8 = lVar27;
      lStack_c0 = lVar25;
      auVar49._0_8_ = FUN_26cf0c6a0();
      auVar49._8_56_ = extraout_var_00;
      auVar42 = vinsertps_avx(auVar49._0_16_,ZEXT416(*(uint *)(lVar25 + 0x18)),0x10);
      auVar48 = vinsertps_avx(ZEXT416(*(uint *)(lVar24 + 8)),ZEXT416(*(uint *)(lVar24 + 0x5c)),0x10)
      ;
      auVar45 = vinsertps_avx(ZEXT416(*(uint *)(lVar24 + 0x50)),ZEXT416(*(uint *)(lVar24 + 0x14)),
                              0x10);
      auVar48 = vmovlhps_avx(auVar42,auVar48);
      auVar42 = vinsertps_avx(ZEXT416(*(uint *)(lVar24 + 0x60)),ZEXT416(*(uint *)(lVar24 + 0x4c)),
                              0x10);
      auVar45 = vmovlhps_avx(auVar42,auVar45);
      auVar43._16_16_ = auVar45;
      auVar43._0_16_ = auVar48;
      auVar46._8_8_ = 0;
      auVar46._0_8_ = *(ulonglong *)(lVar24 + 0x80);
      auVar47._8_8_ = 0;
      auVar47._0_8_ = *(ulonglong *)(lVar24 + 0x18);
      auVar42 = vblendps_avx(auVar46,auVar47,1);
      plStack_98 = (longlong *)vmovlps_avx(auVar42);
      _auStack_b8 = auVar43;
      if ((((((puVar34 == DAT_26d0831c0) && (DAT_26d0831c8 == local_1b8)) &&
            (DAT_26d0831d0 == local_1b0)) &&
           ((lVar26 == DAT_26d0831d8 && (lVar27 == DAT_26d0831e0)))) &&
          ((lVar25 == DAT_26d0831e8 &&
           ((auVar12._8_8_ = _DAT_26d0831f8, auVar12._0_8_ = _DAT_26d0831f0,
            auVar42 = vcmpps_avx(auVar48,auVar12,4), auVar42 == (undefined1  [16])0x0 &&
            (auVar13._8_8_ = uRam000000026d083208, auVar13._0_8_ = _DAT_26d083200,
            auVar42 = vcmpps_avx(auVar45,auVar13,4), auVar42 == (undefined1  [16])0x0)))))) &&
         ((float)*(ulonglong *)(lVar24 + 0x18) == DAT_26d083210)) {
        auVar42 = vmovshdup_avx(auVar46);
        if (auVar42._0_4_ != DAT_26d083214) goto LAB_26cfe7258;
        if (DAT_26d083228 == 0) {
          if (local_1b0 != 0) goto LAB_26cfe733b;
        }
        else {
          if (local_1b0 == 0) goto LAB_26cfe75f8;
LAB_26cfe732b:
          if (0x7fffffff < local_1b0) goto LAB_26cfe733b;
          local_e8 = (ulonglong *)0x0;
          uStack_e0 = (undefined8 *)0x0;
          uStack_d8 = 0;
          lStack_d0 = 0;
          local_c8 = 0;
          lStack_c0 = 0;
          auVar14._24_8_ = 0;
          auVar14._0_24_ = stack0xffffffffffffff50;
          _auStack_b8 = auVar14 << 0x40;
          FUN_26cf03ac0(&local_e8);
          FUN_26cf037c0(&local_e8,local_1b0 & 0xffffffff,ram0x00026d08ef00);
          FUN_26cf034d0(&local_e8,DAT_26d083220 & 0xffffffff,(int)DAT_26d083220 + 1);
          while (cVar15 = FUN_26cf036e0(&local_e8), cVar15 != '\0') {
            if ((int)local_e8 < local_e8._4_4_) {
              puVar22 = local_1b8 + (longlong)(int)local_e8 * 8;
              lVar24 = ((longlong)(int)local_e8 * 0x40 - lVar35) + (longlong)local_1b8;
              iVar19 = (int)local_e8;
              do {
                FUN_26cf4bd40(lVar24 >> 6);
                sVar5 = puVar22[1];
                pvVar6 = (void *)*puVar22;
                local_108 = (undefined8 *)0x0;
                cVar16 = '\0';
                if ((sVar5 == *(size_t *)(lVar3 + 0x12b8)) && (cVar16 = cVar15, sVar5 != 0)) {
                  iVar20 = memcmp(pvVar6,*(void **)(lVar3 + 0x12b0),sVar5);
                  cVar16 = iVar20 == 0;
                }
                cVar16 = FUN_26cf0a7c0(pvVar6,cVar16,&local_108);
                if (cVar16 != '\0') {
                  FUN_26d066b80(lVar3 + 0x12b0,puVar22);
                  FUN_26d066b80(lVar3 + 0xe38);
                }
                FUN_26cf4bb20();
                iVar19 = iVar19 + 1;
                lVar24 = lVar24 + 0x40;
                puVar22 = puVar22 + 8;
              } while (iVar19 < local_e8._4_4_);
            }
          }
          FUN_26cf03ae0(&local_e8);
        }
      }
      else {
LAB_26cfe7258:
        DAT_26d083228 = 1;
        DAT_26d083218 = 0.0;
        DAT_26d0831c0 = local_e8;
        DAT_26d0831c8 = uStack_e0;
        DAT_26d0831d0 = uStack_d8;
        DAT_26d0831d8 = lStack_d0;
        auStack_b8._0_8_ = auVar48._0_8_;
        DAT_26d083220 = 0;
        DAT_26d0831e0 = local_c8;
        DAT_26d0831e8 = lStack_c0;
        _DAT_26d0831f0 = auStack_b8._0_8_;
        auStack_b8._8_8_ = auVar48._8_8_;
        uStack_a8 = auVar45._0_8_;
        uStack_a0 = auVar45._8_8_;
        _DAT_26d0831f8 = auStack_b8._8_8_;
        _DAT_26d083200 = uStack_a8;
        uRam000000026d083208 = uStack_a0;
        _DAT_26d083210 = plStack_98;
        if (local_1b0 != 0) {
          uVar36 = 0;
          puVar22 = local_1b8;
          do {
            uVar28 = FUN_26cf17330(*puVar22);
            if (DAT_26d083218 < (float)uVar28) {
              DAT_26d083218 = (float)uVar28;
              DAT_26d083220 = uVar36;
            }
            fVar40 = (float)FUN_26cf2d590();
            uVar36 = uVar36 + 1;
            DAT_26d083228 = (float)((ulonglong)uVar28 >> 0x20) == fVar40 & DAT_26d083228;
            puVar22 = puVar22 + 8;
          } while (uVar36 != local_1b0);
          if (DAT_26d083228 != 0) goto LAB_26cfe732b;
LAB_26cfe733b:
          uVar36 = 0;
          lVar35 = (longlong)local_1b8 - lVar35;
          puVar22 = local_1b8;
          do {
            FUN_26cf4bd40(lVar35 >> 6);
            sVar5 = puVar22[1];
            pvVar6 = (void *)*puVar22;
            local_e8 = (ulonglong *)0x0;
            cVar16 = '\0';
            if ((sVar5 == *(size_t *)(lVar3 + 0x12b8)) && (cVar16 = cVar15, sVar5 != 0)) {
              iVar19 = memcmp(pvVar6,*(void **)(lVar3 + 0x12b0),sVar5);
              cVar16 = iVar19 == 0;
            }
            cVar16 = FUN_26cf0a7c0(pvVar6,cVar16,&local_e8);
            if (cVar16 != '\0') {
              FUN_26d066b80(lVar3 + 0x12b0,puVar22);
              FUN_26d066b80(lVar3 + 0xe38);
            }
            uVar36 = uVar36 + 1;
            lVar35 = lVar35 + 0x40;
            puVar22 = puVar22 + 8;
            FUN_26cf4bb20();
          } while (uVar36 != local_1b0);
        }
      }
LAB_26cfe75f8:
      FUN_26cf4ec80();
    }
  }
  sVar30 = sStack_180;
  puVar34 = DAT_26d1652f8;
  local_1a8 = &local_168;
  sVar5 = *(size_t *)(lVar3 + 0xe60);
  pvVar6 = *(void **)(lVar3 + 0xe58);
  auVar48._8_8_ = 0;
  auVar48._0_8_ = local_1a8;
  local_198 = vpinsrq_avx(auVar48,lVar3,1);
  auVar49 = ZEXT464(uVar18);
  plStack_98 = &local_148;
  local_88 = &local_1a8;
  local_78 = local_198;
  local_168 = local_188;
  uStack_160 = sStack_180;
  local_158 = local_178;
  local_138 = local_178;
  local_148 = local_188;
  uStack_140 = sStack_180;
  if ((sVar5 == 0) || (sStack_180 == 0)) goto LAB_26cfe6b0c;
  sVar4 = *(size_t *)(lVar3 + 0xe80);
  if (((*(char *)(lVar3 + 0x1280) == '\0') ||
      (((sVar4 != sVar5 || (iVar19 = memcmp(pvVar6,*(void **)(lVar3 + 0xe78),sVar4), iVar19 != 0))
       || (puVar34 != *(ulonglong **)(lVar3 + 0xe98))))) ||
     ((sVar30 != *(ulonglong *)(lVar3 + 0x1270) || (*(longlong *)(lVar3 + 0x1268) != 0)))) {
    FUN_26d0657c0(lVar3 + 0xe78,sVar4,pvVar6,sVar5);
    *(ulonglong **)(lVar3 + 0xe98) = puVar34;
    *(size_t *)(lVar3 + 0x1270) = sVar30;
    *(undefined8 *)(lVar3 + 0x1268) = 0;
    *(undefined8 *)(lVar3 + 0x1260) = 0;
    *(undefined8 *)(lVar3 + 0x1278) = 0;
    *(undefined1 *)(lVar3 + 0x1280) = 0;
    local_108 = (undefined8 *)0x0;
    sStack_100 = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    auVar49 = ZEXT1664(auVar49._0_16_);
    local_1c8 = sVar5;
    local_1c0 = pvVar6;
    FUN_26d03f6c0(&local_108,&local_1c8);
    uVar36 = 0;
    do {
      local_1c0 = local_108;
      local_1c8 = sStack_100;
      cVar15 = FUN_26d060470(plStack_98,uVar36,&local_1c8);
      if (cVar15 != '\0') {
        if (*(longlong *)(lVar3 + 0x1260) != 0x78) {
          *(ulonglong *)(lVar3 + 0xea0 + *(longlong *)(lVar3 + 0x1260) * 8) = uVar36;
          *(longlong *)(lVar3 + 0x1260) = *(longlong *)(lVar3 + 0x1260) + 1;
        }
        *(longlong *)(lVar3 + 0x1278) = *(longlong *)(lVar3 + 0x1278) + 1;
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 < sVar30);
    *(undefined1 *)(lVar3 + 0x1280) = 1;
    if (local_108 != &uStack_f8) {
      free(local_108);
    }
  }
  uVar36 = *(ulonglong *)(lVar3 + 0x1260);
  uVar38 = *(ulonglong *)(lVar3 + 0x1278);
  cVar15 = FUN_26cf28420();
  if (uVar36 == 0) {
    *(undefined8 *)(lVar3 + 0x1288) = 0;
    if (cVar15 != '\0') goto LAB_26cfe7473;
  }
  else {
    uVar31 = uVar36 - 1;
    uVar23 = *(ulonglong *)(lVar3 + 0x1288);
    if (uVar31 <= *(ulonglong *)(lVar3 + 0x1288)) {
      uVar23 = uVar31;
    }
    *(ulonglong *)(lVar3 + 0x1288) = uVar23;
    if (cVar15 != '\0') {
      cVar15 = FUN_26cf1ce50(0x204);
      if (cVar15 == '\0') {
        cVar15 = FUN_26cf1ce50(0x203);
        if (cVar15 != '\0') {
          uVar39 = uVar23 - 1;
          if (uVar23 == 0) {
            uVar39 = uVar31;
          }
          *(ulonglong *)(lVar3 + 0x1288) = uVar39;
        }
      }
      else {
        *(ulonglong *)(lVar3 + 0x1288) = (uVar23 + 1) % uVar36;
      }
LAB_26cfe7473:
      cVar15 = FUN_26cf1ce50(0x20d);
      if (cVar15 == '\0') {
        cVar15 = FUN_26cf1ce50(0x273);
      }
    }
  }
  auVar42 = vmaxss_avx(ZEXT416((uint)((float)uVar21 - auVar49._0_4_)),ZEXT416(DAT_26d08f1c0));
  auVar44._0_8_ = FUN_26cf42c00();
  auVar44._8_56_ = extraout_var;
  auVar45._0_12_ = ZEXT812(0);
  auVar45._12_4_ = 0;
  if (0x78 < uVar38) {
    auVar45 = auVar44._0_16_;
  }
  auVar41._0_4_ = (float)(longlong)uVar36;
  auVar41._4_8_ = SUB128(ZEXT812(0),4);
  auVar41._12_4_ = 0;
  auVar48 = vfmadd213ss_fma(auVar41,auVar44._0_16_,ZEXT416((uint)DAT_26d08f1c4));
  auVar48 = vminss_avx(ZEXT416((uint)(auVar48._0_4_ + auVar45._0_4_)),ZEXT416(DAT_26d08f1c8));
  local_1a0 = FUN_26cf31790();
  local_108 = (undefined8 *)
              CONCAT44((float)((ulonglong)uVar21 >> 0x20) + DAT_26d08f018._4_4_,auVar49._0_4_);
  FUN_26cf320d0(&local_108);
  local_108 = (undefined8 *)_DAT_26d08f1d0;
  sStack_100 = _UNK_26d08f1d8;
  FUN_26cf23920(3,&local_108);
  local_108 = (undefined8 *)0x40c0000040c00000;
  FUN_26cf1d2b0(2,&local_108);
  auVar48 = vmaxss_avx(ZEXT416(auVar48._0_4_),ZEXT416((uint)((float)auVar44._0_8_ + DAT_26d08f1c4)))
  ;
  auVar42 = vunpcklps_avx(ZEXT416(auVar42._0_4_),auVar48);
  local_108 = (undefined8 *)vmovlps_avx(auVar42);
  cVar16 = FUN_26cf04880("sound-search-overlay",&local_108,3,0x30100);
  if (cVar16 != '\0') {
    if (uVar36 != 0) {
      uVar31 = 0;
      do {
        uVar21 = *(undefined8 *)(lVar3 + 0xea0 + uVar31 * 8);
        cVar16 = FUN_26d060590(local_88,uVar21,*(ulonglong *)(lVar3 + 0x1288) == uVar31);
        if (cVar16 != '\0') {
          FUN_26d060d30(local_78,uVar21);
        }
        uVar31 = uVar31 + 1;
      } while (uVar36 != uVar31);
      if (cVar15 != '\0') {
        FUN_26d060d30(local_78,*(undefined8 *)(lVar3 + 0xea0 + *(longlong *)(lVar3 + 0x1288) * 8));
      }
    }
    if (uVar38 == 0) {
      FUN_26cf1edc0(&DAT_26d13c0bc,"No sound matches that search.");
    }
    else if (0x78 < uVar38) {
      FUN_26cf1edc0(&DAT_26d13c0bc,"Showing the first 120 matching sounds.");
    }
  }
  FUN_26cf4e9d0();
  FUN_26cf122a0(1);
  FUN_26cf21300();
  FUN_26cf320d0(&local_1a0);
  local_108 = (undefined8 *)0x0;
  FUN_26cf4baa0(&local_108);
LAB_26cfe6b0c:
  if (*(char *)(lVar3 + 0x8d0) == '\x02') {
    FUN_26cf2bc30("TARGETING: click a world tile");
    cVar15 = FUN_26cfebd30("Cancel targeting");
    if (cVar15 != '\0') {
      FUN_26cf65dc0(lVar3 + 0x8b8);
      *(undefined1 *)(lVar3 + 0x12d0) = 0;
      FUN_26d0657c0(lVar3 + 0x12d8,*(undefined8 *)(lVar3 + 0x12e0),"Sound cancelled.",0x10);
    }
  }
  else {
    if ((*pcVar2 == '\0') || (*(longlong *)(lVar3 + 0x12b8) == 0)) {
      bVar17 = 1;
    }
    else {
      bVar17 = FUN_26cfc94c0(param_1,0x19);
      bVar17 = bVar17 ^ 1;
    }
    cVar15 = FUN_26cfd3ac0(*(undefined8 *)(param_1 + 8),0x19,bVar17,0xbf800000,"pick a tile");
    if (cVar15 != '\0') {
      FUN_26cfc90e0(param_1,0x19);
    }
  }
  return;
}


/* Address: 26cfe7d10; Name: FUN_26cfe7d10; Status: ok */

void FUN_26cfe7d10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  size_t sVar4;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ushort uVar25;
  uint uVar26;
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
  undefined8 *puVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  int iVar75;
  longlong lVar76;
  longlong lVar77;
  undefined8 *puVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined1 *puVar81;
  ulonglong *puVar82;
  ulonglong *puVar83;
  undefined1 *puVar84;
  undefined **ppuVar85;
  longlong *plVar86;
  ulonglong uVar87;
  ulonglong uVar88;
  ulonglong uVar89;
  ulonglong uVar90;
  undefined1 (*pauVar91) [16];
  ulonglong uVar92;
  ulonglong uVar93;
  uint uVar94;
  undefined8 *puVar95;
  ulonglong uVar96;
  undefined1 auVar97 [16];
  undefined1 extraout_var [56];
  uint uVar98;
  undefined1 auVar99 [64];
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar100;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_d8;
  ulonglong *local_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  undefined8 local_a0;
  undefined1 local_98 [16];
  longlong local_88;
  undefined1 local_78 [16];
  ulonglong uStack_68;
  undefined8 uStack_60;
  
  lVar76 = FUN_26cfc49c0();
  local_88 = 0;
  local_98 = (undefined1  [16])0x0;
  lVar77 = FUN_26cfc49c0();
  if (*(byte *)(param_1 + 0xa0) < 2) {
    uVar93 = (ulonglong)(-(uint)*(byte *)(param_1 + 0xa0) & 0x78);
    plVar86 = (longlong *)(lVar77 + 0x1e0 + uVar93);
    local_88 = lVar77 + 0x1f8 + uVar93;
    local_98._0_8_ = *plVar86;
    local_98._8_8_ = plVar86[1] - local_98._0_8_ >> 6;
  }
  else {
    local_98._0_8_ = 0;
    local_98._8_8_ = 0;
    local_88 = 0;
  }
  FUN_26cf4bb80(&DAT_26d121441);
  FUN_26cf2bc30(&DAT_26d121441);
  local_d8 = *(ulonglong *)(param_1 + 0x170);
  local_d0 = *(ulonglong **)(param_1 + 0x168);
  local_78 = ZEXT816(0);
  uStack_68 = 0;
  uStack_60 = 0;
  local_b8 = local_88;
  local_c8 = local_98._0_8_;
  lStack_c0 = local_98._8_8_;
  FUN_26cfea420(local_78,&local_c8,&local_d8);
  local_a0 = 0xbf800000;
  cVar72 = FUN_26cf4bb70(local_78._0_8_,&local_a0);
  if (cVar72 != '\0') {
    *(undefined4 *)(param_1 + 4) = 1;
    **(undefined1 **)(param_1 + 0x448) = 0;
    *(undefined8 *)(param_1 + 0x450) = 0;
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  FUN_26cf4bb20();
  if ((ulonglong *)local_78._0_8_ != &uStack_68) {
    free((void *)local_78._0_8_);
  }
  FUN_26cf2bc30("Hair color");
  FUN_26cf2c3a0();
  cVar72 = FUN_26cf05890("Hair color",param_1 + 0x1c8,0x100008c);
  if (cVar72 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  if (*(char *)(param_1 + 0xa0) == '\x01') {
    lVar77 = FUN_26cfc49c0();
    local_98._0_8_ = *(longlong *)(lVar77 + 0x2d0);
    local_88 = lVar77 + 0x2e8;
    local_98._8_8_ = *(longlong *)(lVar77 + 0x2d8) - local_98._0_8_ >> 6;
    FUN_26cf4bb80("Beard");
    FUN_26cf2bc30("Beard");
    local_d8 = *(ulonglong *)(param_1 + 400);
    local_d0 = *(ulonglong **)(param_1 + 0x188);
    local_78 = ZEXT816(0);
    uStack_68 = 0;
    uStack_60 = 0;
    local_b8 = local_88;
    local_c8 = local_98._0_8_;
    lStack_c0 = local_98._8_8_;
    FUN_26cfea420(local_78,&local_c8,&local_d8);
    local_a0 = 0xbf800000;
    cVar72 = FUN_26cf4bb70(local_78._0_8_,&local_a0);
    if (cVar72 != '\0') {
      *(undefined4 *)(param_1 + 4) = 2;
      **(undefined1 **)(param_1 + 0x448) = 0;
      *(undefined8 *)(param_1 + 0x450) = 0;
      *(undefined1 *)(param_1 + 0x588) = 0;
      if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
        *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
      }
      *(undefined8 *)(param_1 + 0x580) = 0;
    }
    FUN_26cf4bb20();
    if ((ulonglong *)local_78._0_8_ != &uStack_68) {
      free((void *)local_78._0_8_);
    }
    if (*(char *)(param_1 + 0xa0) == '\x01') {
      FUN_26cf2bc30("Beard color");
      FUN_26cf2c3a0();
      cVar72 = FUN_26cf05890("Beard color",param_1 + 0x1d4,0x100008c);
      if (cVar72 != '\0') {
        *(undefined1 *)(param_1 + 0x24b) = 0;
        *(undefined1 *)(param_1 + 0x400) = 1;
        *(undefined1 *)(param_1 + 0x5e8) = 0;
        if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
          *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
        }
        *(undefined1 *)(param_1 + 0x529) = 0;
        *(undefined8 *)(param_1 + 0x5e0) = 0;
        **(undefined1 **)(param_1 + 0x508) = 0;
        *(undefined8 *)(param_1 + 0x510) = 0;
      }
    }
  }
  uStack_68 = 0;
  local_78 = (undefined1  [16])0x0;
  lVar77 = FUN_26cfc49c0();
  if (*(byte *)(param_1 + 0xa0) < 2) {
    uStack_68 = (ulonglong)(-(uint)*(byte *)(param_1 + 0xa0) & 0x78);
    puVar78 = (undefined8 *)(lVar77 + 0x348 + uStack_68);
    uStack_68 = lVar77 + 0x360 + uStack_68;
    puVar95 = (undefined8 *)*puVar78;
    uVar93 = puVar78[1] - (longlong)puVar95 >> 6;
    local_78._8_8_ = uVar93;
    local_78._0_8_ = puVar95;
    FUN_26cf2bc30("Skin tone");
    if (uVar93 != 0) {
      uVar87 = 0;
      ppuVar85 = &PTR_s_Light_26d09b4c0;
      cVar72 = '\0';
      FUN_26cf4bd40(0);
      puVar78 = puVar95;
LAB_26cfe85f6:
      auVar99._0_8_ = FUN_26cf235f0();
      auVar99._8_56_ = extraout_var;
      auVar24 = vmovsldup_avx(auVar99._0_16_);
      local_a0 = vmovlps_avx(auVar24);
      local_98._8_4_ = *(undefined4 *)(ppuVar85 + 2);
      local_98._0_8_ = ppuVar85[1];
      local_98._12_4_ = 0x3f800000;
      FUN_26cf0b550("##tone",local_98,0x44,&local_a0);
      cVar73 = FUN_26cf20720(0);
      FUN_26cf54960(DAT_26d08c2f8);
      sVar4 = *(size_t *)(param_1 + 0x1b0);
      puVar81 = (undefined1 *)puVar78[4];
      if ((sVar4 == puVar78[1]) &&
         ((sVar4 == 0 ||
          (iVar75 = memcmp(*(void **)(param_1 + 0x1a8),(void *)*puVar78,sVar4), iVar75 == 0)))) {
        local_98._0_8_ = 0xbf800000;
        param_4 = puVar81;
        uVar80 = FUN_26cf2d560(0x18);
        FUN_26cf23920(0x16,uVar80);
        cVar74 = FUN_26cf4bb70(puVar81,local_98);
        FUN_26cf21300();
      }
      else {
        local_98._0_8_ = 0xbf800000;
        cVar74 = FUN_26cf4bb70(puVar81,local_98);
        param_4 = puVar81;
      }
      if (((cVar74 == '\0') && (cVar74 = cVar73, cVar73 == '\0')) ||
         (cVar72 = cVar74, (undefined8 *)(param_1 + 0x1a8) == puVar78)) goto LAB_26cfe8701;
      uVar89 = puVar78[1];
      param_4 = *(undefined1 **)(param_1 + 0x1a8);
      if (param_4 == (undefined1 *)(param_1 + 0x1b8)) {
        uVar92 = 0xf;
      }
      else {
        uVar92 = *(ulonglong *)(param_1 + 0x1b8);
      }
      if (uVar92 < uVar89) {
        uVar92 = uVar92 * 2;
        uVar88 = 0x7ffffffffffffffe;
        if (uVar92 < 0x7fffffffffffffff) {
          uVar88 = uVar92;
        }
        if (uVar92 <= uVar89) {
          uVar88 = uVar89;
        }
        lVar77 = (ulonglong)
                 ((((uint)(uVar88 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar88 + 0x10) >> 0x3f))
                 - (int)(uVar88 + 1)) + uVar88 + 1;
        puVar81 = (undefined1 *)FUN_26d073360(lVar77);
        if (param_4 != (undefined1 *)(param_1 + 0x1b8)) {
          free(param_4);
        }
        *(undefined1 **)(param_1 + 0x1a8) = puVar81;
        *(longlong *)(param_1 + 0x1b8) = lVar77 + -1;
        puVar84 = (undefined1 *)*puVar78;
LAB_26cfe8a06:
        memcpy(puVar81,puVar84,uVar89);
        param_4 = *(undefined1 **)(param_1 + 0x1a8);
      }
      else if (uVar89 != 0) {
        puVar84 = (undefined1 *)*puVar78;
        puVar81 = param_4;
        if (uVar89 != 1) goto LAB_26cfe8a06;
        *param_4 = *puVar84;
        param_4 = *(undefined1 **)(param_1 + 0x1a8);
      }
      param_4[uVar89] = 0;
      cVar72 = '\x01';
      *(ulonglong *)(param_1 + 0x1b0) = uVar89;
LAB_26cfe8701:
      do {
        FUN_26cf4bb20();
        puVar71 = puVar78;
        while( true ) {
          uVar87 = uVar87 + 1;
          if (uVar93 == uVar87) {
            puVar1 = *(ulonglong **)(param_1 + 0x1a8);
            local_d8 = *(ulonglong *)(param_1 + 0x1b0);
            local_d0 = puVar1;
            puVar78 = (undefined8 *)FUN_26d059ee0(local_78,&local_d8);
            if (puVar95 + uVar93 * 8 == puVar78) {
              FUN_26cf15020("Unavailable skin: %s",puVar1);
            }
            if (cVar72 != '\0') {
              *(undefined1 *)(param_1 + 0x24b) = 0;
              *(undefined1 *)(param_1 + 0x400) = 1;
              *(undefined1 *)(param_1 + 0x5e8) = 0;
              if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
                *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
              }
              *(undefined1 *)(param_1 + 0x529) = 0;
              *(undefined8 *)(param_1 + 0x5e0) = 0;
              **(undefined1 **)(param_1 + 0x508) = 0;
              *(undefined8 *)(param_1 + 0x510) = 0;
            }
            goto LAB_26cfe7ff0;
          }
          puVar78 = puVar71 + 8;
          ppuVar85 = ppuVar85 + 3;
          FUN_26cf4bd40(uVar87 & 0xffffffff);
          if (uVar87 < 5) goto LAB_26cfe85f6;
          sVar4 = *(size_t *)(param_1 + 0x1b0);
          uVar80 = puVar71[0xc];
          if ((sVar4 == puVar71[9]) &&
             ((sVar4 == 0 ||
              (iVar75 = memcmp(*(void **)(param_1 + 0x1a8),(void *)*puVar78,sVar4), iVar75 == 0))))
          {
            local_98._0_8_ = 0xbf800000;
            uVar79 = FUN_26cf2d560(0x18);
            FUN_26cf23920(0x16,uVar79);
            cVar73 = FUN_26cf4bb70(uVar80,local_98);
            FUN_26cf21300();
          }
          else {
            local_98._0_8_ = 0xbf800000;
            cVar73 = FUN_26cf4bb70(uVar80,local_98);
          }
          if (cVar73 == '\0') break;
          if ((undefined8 *)(param_1 + 0x1a8) != puVar78) {
            param_4 = *(undefined1 **)(param_1 + 0x1a8);
            uVar89 = puVar71[9];
            if (param_4 == (undefined1 *)(param_1 + 0x1b8)) {
              uVar92 = 0xf;
            }
            else {
              uVar92 = *(ulonglong *)(param_1 + 0x1b8);
            }
            if (uVar92 < uVar89) {
              uVar92 = uVar92 * 2;
              uVar88 = 0x7ffffffffffffffe;
              if (uVar92 < 0x7fffffffffffffff) {
                uVar88 = uVar92;
              }
              if (uVar92 <= uVar89) {
                uVar88 = uVar89;
              }
              lVar77 = (ulonglong)
                       ((((uint)(uVar88 + 0x10) & 0xfffffff0) +
                        (int)((longlong)(uVar88 + 0x10) >> 0x3f)) - (int)(uVar88 + 1)) + uVar88 + 1;
              puVar81 = (undefined1 *)FUN_26d073360(lVar77);
              if (param_4 != (undefined1 *)(param_1 + 0x1b8)) {
                free(param_4);
              }
              *(undefined1 **)(param_1 + 0x1a8) = puVar81;
              *(longlong *)(param_1 + 0x1b8) = lVar77 + -1;
              puVar84 = (undefined1 *)*puVar78;
LAB_26cfe8e4c:
              memcpy(puVar81,puVar84,uVar89);
              param_4 = *(undefined1 **)(param_1 + 0x1a8);
            }
            else if (uVar89 != 0) {
              puVar84 = (undefined1 *)*puVar78;
              puVar81 = param_4;
              if (uVar89 != 1) goto LAB_26cfe8e4c;
              *param_4 = *puVar84;
              param_4 = *(undefined1 **)(param_1 + 0x1a8);
            }
            param_4[uVar89] = 0;
            *(ulonglong *)(param_1 + 0x1b0) = uVar89;
          }
          FUN_26cf4bb20();
          puVar71 = puVar78;
          cVar72 = cVar73;
        }
      } while( true );
    }
  }
  else {
    puVar95 = (undefined8 *)0x0;
    local_78 = ZEXT816(0);
    uStack_68 = 0;
    FUN_26cf2bc30("Skin tone");
  }
  puVar1 = *(ulonglong **)(param_1 + 0x1a8);
  local_d8 = *(ulonglong *)(param_1 + 0x1b0);
  local_d0 = puVar1;
  puVar78 = (undefined8 *)FUN_26d059ee0(local_78,&local_d8);
  if (puVar95 == puVar78) {
    FUN_26cf15020("Unavailable skin: %s",puVar1);
  }
LAB_26cfe7ff0:
  plVar86 = (longlong *)(lVar76 + 0x180);
  FUN_26cf56cc0();
  uVar100 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar93 = *(ulonglong *)(param_1 + 0x110);
  lVar77 = *(longlong *)(lVar76 + 0x168);
  lVar2 = *(longlong *)(lVar76 + 0x170);
  puVar1 = *(ulonglong **)(param_1 + 0x108);
  if (uVar93 < 0x11) {
    if (uVar93 < 8) {
      if (uVar93 < 4) {
        if (uVar93 == 0) {
          uVar87 = 0x1ff5c2923a788d2c;
        }
        else {
          auVar69._8_8_ = 0;
          auVar69._0_8_ =
               ((ulonglong)*(byte *)((longlong)puVar1 + (uVar93 - 1)) |
                (ulonglong)(byte)*puVar1 << 0x10 |
               (ulonglong)*(byte *)((longlong)puVar1 + (uVar93 >> 1)) << 8) ^ 0xe7037ed1a0b428db;
          uVar87 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar69,8) ^
                   SUB168(ZEXT816(0xa0761d6478bd642f) * auVar69,0);
        }
      }
      else {
        auVar39._8_8_ = 0;
        auVar39._0_8_ = (ulonglong)(uint)*puVar1 ^ 0xe7037ed1a0b428db;
        auVar60._8_8_ = 0;
        auVar60._0_8_ = (ulonglong)*(uint *)((longlong)puVar1 + (uVar93 - 4)) ^ 0xa0761d6478bd642f;
        uVar87 = SUB168(auVar39 * auVar60,8) ^ SUB168(auVar39 * auVar60,0);
      }
    }
    else {
      auVar27._8_8_ = 0;
      auVar27._0_8_ = *puVar1 ^ 0xe7037ed1a0b428db;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = *(ulonglong *)((longlong)puVar1 + (uVar93 - 8)) ^ 0xa0761d6478bd642f;
      uVar87 = SUB168(auVar27 * auVar48,8) ^ SUB168(auVar27 * auVar48,0);
    }
    auVar70._8_8_ = param_4;
    auVar70._0_8_ = uVar87;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar93 ^ 0xe7037ed1a0b428db;
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar87;
    uVar87 = SUB168(auVar28 * auVar49,8) ^ SUB168(auVar28 * auVar49,0);
  }
  else {
    if (uVar93 < 0x91) {
      auVar29._8_8_ = 0;
      auVar29._0_8_ = puVar1[1] ^ 0x8ebc6af09c88c6e3;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = *puVar1 ^ 0xe7037ed1a0b428db;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = *(ulonglong *)((longlong)puVar1 + (uVar93 - 0x10)) ^ 0x589965cc75374cc3;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = *(ulonglong *)((longlong)puVar1 + (uVar93 - 8)) ^ 0x2d358dccaa6c78a5;
      auVar70 = auVar30 * auVar51;
      uVar89 = auVar70._8_8_;
      uVar87 = SUB168(auVar29 * auVar50,8) ^ SUB168(auVar29 * auVar50,0) ^ auVar70._0_8_ ^ uVar89;
      if (0x20 < uVar93) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = puVar1[3] ^ 0x4b33a62ed433d4a3;
        auVar52._8_8_ = 0;
        auVar52._0_8_ = puVar1[2] ^ 0x8bb84b93962eacc9;
        uVar92 = SUB168(auVar31 * auVar52,0);
        auVar70._8_8_ = uVar89;
        auVar70._0_8_ = uVar92;
        uVar87 = uVar87 ^ SUB168(auVar31 * auVar52,8) ^ uVar92;
        if (0x30 < uVar93) {
          auVar32._8_8_ = 0;
          auVar32._0_8_ = puVar1[5] ^ 0x2b63728e53473c2b;
          auVar53._8_8_ = 0;
          auVar53._0_8_ = puVar1[4] ^ 0xa693c93927d87217;
          uVar92 = SUB168(auVar32 * auVar53,0);
          auVar70._0_8_ = uVar92;
          uVar87 = uVar87 ^ SUB168(auVar32 * auVar53,8) ^ uVar92;
          if (0x40 < uVar93) {
            auVar33._8_8_ = 0;
            auVar33._0_8_ = puVar1[7] ^ 0xa9ccd81ed1b29359;
            auVar54._8_8_ = 0;
            auVar54._0_8_ = puVar1[6] ^ 0x696cb2a95635a3c5;
            uVar92 = SUB168(auVar33 * auVar54,0);
            auVar70._0_8_ = uVar92;
            uVar87 = uVar87 ^ SUB168(auVar33 * auVar54,8) ^ uVar92;
            if (0x50 < uVar93) {
              auVar34._8_8_ = 0;
              auVar34._0_8_ = puVar1[9] ^ 0x69a99c5c53b4ca2d;
              auVar55._8_8_ = 0;
              auVar55._0_8_ = puVar1[8] ^ 0x5c2d66ace48db84d;
              uVar92 = SUB168(auVar34 * auVar55,0);
              auVar70._0_8_ = uVar92;
              uVar87 = uVar87 ^ SUB168(auVar34 * auVar55,8) ^ uVar92;
              if (0x60 < uVar93) {
                auVar35._8_8_ = 0;
                auVar35._0_8_ = puVar1[0xb] ^ 0x2b27f02dc3d4360f;
                auVar56._8_8_ = 0;
                auVar56._0_8_ = puVar1[10] ^ 0x9a9c5a1b27d10f69;
                uVar92 = SUB168(auVar35 * auVar56,0);
                auVar70._0_8_ = uVar92;
                uVar87 = uVar87 ^ SUB168(auVar35 * auVar56,8) ^ uVar92;
                if (0x70 < uVar93) {
                  auVar36._8_8_ = 0;
                  auVar36._0_8_ = puVar1[0xd] ^ 0x966cd8878bb4b187;
                  auVar57._8_8_ = 0;
                  auVar57._0_8_ = puVar1[0xc] ^ 0x2b39665c8d2d5553;
                  uVar92 = SUB168(auVar36 * auVar57,0);
                  auVar70._0_8_ = uVar92;
                  uVar87 = uVar87 ^ SUB168(auVar36 * auVar57,8) ^ uVar92;
                  if (0x80 < uVar93) {
                    auVar37._8_8_ = 0;
                    auVar37._0_8_ = puVar1[0xf] ^ 0xd1c5d24d63c959c9;
                    auVar58._8_8_ = 0;
                    auVar58._0_8_ = puVar1[0xe] ^ 0xc6351e99932b1ee1;
                    uVar92 = SUB168(auVar37 * auVar58,0);
                    auVar70._0_8_ = uVar92;
                    uVar87 = uVar87 ^ SUB168(auVar37 * auVar58,8) ^ uVar92;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (uVar93 < 0xc1) {
        uVar88 = 0xa0761d6478bd642f;
        puVar82 = puVar1;
        uVar87 = uVar93;
        uVar89 = uVar88;
        uVar92 = uVar88;
LAB_26cfe92d1:
        auVar9._8_8_ = 0;
        auVar9._0_8_ = *puVar82 ^ 0xe7037ed1a0b428db;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar88 ^ puVar82[1];
        uVar88 = SUB168(auVar9 * auVar19,8) ^ SUB168(auVar9 * auVar19,0);
        auVar41._8_8_ = 0;
        auVar41._0_8_ = puVar82[3] ^ uVar92;
        auVar62._8_8_ = 0;
        auVar62._0_8_ = puVar82[2] ^ 0x8ebc6af09c88c6e3;
        local_130 = SUB168(auVar41 * auVar62,8);
        local_138 = SUB168(auVar41 * auVar62,0);
        uVar92 = local_130 ^ local_138;
        auVar42._8_8_ = 0;
        auVar42._0_8_ = puVar82[5] ^ uVar89;
        auVar63._8_8_ = 0;
        auVar63._0_8_ = puVar82[4] ^ 0x589965cc75374cc3;
        uVar90 = uVar87 - 0x30;
        local_130 = SUB168(auVar42 * auVar63,8);
        local_138 = SUB168(auVar42 * auVar63,0);
        uVar89 = local_130 ^ local_138;
        if (uVar90 < 0x31) {
          puVar83 = puVar82 + 6;
        }
        else {
          uVar90 = uVar87 - 0x90;
          puVar83 = puVar82 + 0x12;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = puVar82[6] ^ 0xe7037ed1a0b428db;
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uVar88 ^ puVar82[7];
          auVar43._8_8_ = 0;
          auVar43._0_8_ = puVar82[9] ^ uVar92;
          auVar64._8_8_ = 0;
          auVar64._0_8_ = puVar82[8] ^ 0x8ebc6af09c88c6e3;
          local_100 = SUB168(auVar10 * auVar20,8);
          auVar44._8_8_ = 0;
          auVar44._0_8_ = puVar82[0xb] ^ uVar89;
          auVar65._8_8_ = 0;
          auVar65._0_8_ = puVar82[10] ^ 0x589965cc75374cc3;
          local_108 = SUB168(auVar10 * auVar20,0);
          local_118 = SUB168(auVar43 * auVar64,0);
          auVar11._8_8_ = 0;
          auVar11._0_8_ = local_100 ^ local_108 ^ puVar82[0xd];
          auVar21._8_8_ = 0;
          auVar21._0_8_ = puVar82[0xc] ^ 0xe7037ed1a0b428db;
          local_138 = SUB168(auVar44 * auVar65,0);
          uVar88 = SUB168(auVar11 * auVar21,8) ^ SUB168(auVar11 * auVar21,0);
          local_110 = SUB168(auVar43 * auVar64,8);
          auVar45._8_8_ = 0;
          auVar45._0_8_ = local_110 ^ local_118 ^ puVar82[0xf];
          auVar66._8_8_ = 0;
          auVar66._0_8_ = puVar82[0xe] ^ 0x8ebc6af09c88c6e3;
          uVar92 = SUB168(auVar45 * auVar66,8) ^ SUB168(auVar45 * auVar66,0);
          local_130 = SUB168(auVar44 * auVar65,8);
          auVar46._8_8_ = 0;
          auVar46._0_8_ = local_130 ^ local_138 ^ puVar82[0x11];
          auVar67._8_8_ = 0;
          auVar67._0_8_ = puVar82[0x10] ^ 0x589965cc75374cc3;
          uVar89 = SUB168(auVar46 * auVar67,8) ^ SUB168(auVar46 * auVar67,0);
        }
      }
      else {
        uVar88 = 0xa0761d6478bd642f;
        uVar96 = 0xa0761d6478bd642f;
        uVar89 = 0xa0761d6478bd642f;
        uVar92 = 0xa0761d6478bd642f;
        uVar87 = 0xa0761d6478bd642f;
        local_130 = 0xa0761d6478bd642f;
        puVar82 = puVar1;
        uVar90 = uVar93;
        do {
          uVar90 = uVar90 - 0x60;
          puVar83 = puVar82 + 0xc;
          auVar24._8_8_ = 0;
          auVar24._0_8_ = *puVar82 ^ 0xe7037ed1a0b428db;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = uVar87 ^ puVar82[1];
          uVar87 = SUB168(auVar24 * auVar14,8) ^ SUB168(auVar24 * auVar14,0);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = puVar82[2] ^ 0x8ebc6af09c88c6e3;
          auVar15._8_8_ = 0;
          auVar15._0_8_ = uVar92 ^ puVar82[3];
          uVar92 = SUB168(auVar5 * auVar15,8) ^ SUB168(auVar5 * auVar15,0);
          auVar6._8_8_ = 0;
          auVar6._0_8_ = puVar82[4] ^ 0x589965cc75374cc3;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = uVar89 ^ puVar82[5];
          uVar89 = SUB168(auVar6 * auVar16,8) ^ SUB168(auVar6 * auVar16,0);
          auVar7._8_8_ = 0;
          auVar7._0_8_ = puVar82[6] ^ 0x2d358dccaa6c78a5;
          auVar17._8_8_ = 0;
          auVar17._0_8_ = uVar96 ^ puVar82[7];
          uVar96 = SUB168(auVar7 * auVar17,8) ^ SUB168(auVar7 * auVar17,0);
          auVar40._8_8_ = 0;
          auVar40._0_8_ = local_130 ^ puVar82[9];
          auVar61._8_8_ = 0;
          auVar61._0_8_ = puVar82[8] ^ 0x8bb84b93962eacc9;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = puVar82[10] ^ 0x4b33a62ed433d4a3;
          auVar18._8_8_ = 0;
          auVar18._0_8_ = uVar88 ^ puVar82[0xb];
          local_130 = SUB168(auVar40 * auVar61,8);
          local_138 = SUB168(auVar40 * auVar61,0);
          local_130 = local_130 ^ local_138;
          uVar88 = SUB168(auVar8 * auVar18,8) ^ SUB168(auVar8 * auVar18,0);
          puVar82 = puVar83;
        } while (0x60 < uVar90);
        uVar88 = uVar88 ^ uVar87 ^ uVar96 ^ local_130;
        uVar87 = uVar90;
        if (0x30 < uVar90) goto LAB_26cfe92d1;
      }
      uVar89 = uVar88 ^ uVar92 ^ uVar89;
      if (0x10 < uVar90) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = *puVar83 ^ 0xe7037ed1a0b428db;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar89 ^ puVar83[1];
        uVar89 = SUB168(auVar12 * auVar22,8) ^ SUB168(auVar12 * auVar22,0);
        if (0x10 < uVar90 - 0x10) {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = puVar83[2] ^ 0xe7037ed1a0b428db;
          auVar23._8_8_ = 0;
          auVar23._0_8_ = uVar89 ^ puVar83[3];
          uVar89 = SUB168(auVar13 * auVar23,8) ^ SUB168(auVar13 * auVar23,0);
        }
        uVar87 = -(uVar90 - 0x11 >> 4) & 0xfffffffffffffff0;
        uVar90 = (uVar90 - 0x10) + uVar87;
        puVar83 = (ulonglong *)((longlong)puVar83 + (0x10 - uVar87));
      }
      auVar70._8_8_ = uVar90;
      auVar70._0_8_ = uVar89;
      auVar47._8_8_ = 0;
      auVar47._0_8_ = *(ulonglong *)((longlong)puVar83 + (uVar90 - 8)) ^ 0x589965cc75374cc3;
      auVar68._8_8_ = 0;
      auVar68._0_8_ = *(ulonglong *)((longlong)puVar83 + (uVar90 - 0x10)) ^ 0x8ebc6af09c88c6e3;
      uVar87 = SUB168(auVar47 * auVar68,0) ^ uVar89 ^ SUB168(auVar47 * auVar68,8);
    }
    auVar38._8_8_ = 0;
    auVar38._0_8_ = uVar93 ^ 0xe7037ed1a0b428db;
    auVar59._8_8_ = 0;
    auVar59._0_8_ = uVar87;
    uVar87 = SUB168(auVar38 * auVar59,8) ^ SUB168(auVar38 * auVar59,0);
  }
  uVar98 = *(uint *)(&DAT_26d117640 + (uVar87 & 0xff) * 4);
  uVar87 = uVar87 >> ((ulonglong)*(byte *)(lVar76 + 0x1ba) & 0x3f);
  auVar97._4_4_ = uVar98;
  auVar97._0_4_ = uVar98;
  auVar97._8_4_ = uVar98;
  auVar97._12_4_ = uVar98;
  pauVar91 = (undefined1 (*) [16])((uVar87 & 0xffffffff) * 0x58 + *(longlong *)(lVar76 + 0x198));
  auVar24 = vpcmpeqb_avx(auVar97,*pauVar91);
  uVar25 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar24[0xf] >> 7) << 0xf
  ;
  uVar94 = (uint)uVar25;
  if (uVar25 != 0) {
    lVar3 = *plVar86;
    auVar99 = ZEXT464(uVar98);
    do {
      uVar80 = auVar70._8_8_;
      uVar98 = 0;
      for (uVar26 = uVar94; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
        uVar98 = uVar98 + 1;
      }
      puVar82 = (ulonglong *)
                (lVar3 + (ulonglong)*(uint *)(pauVar91[1] + (ulonglong)uVar98 * 4 + 8) * 0x18);
      if (uVar93 == *puVar82) {
        if (uVar93 == 0) goto LAB_26cfe817c;
        uVar89 = uVar93;
        iVar75 = memcmp(puVar1,(void *)puVar82[1],uVar93);
        auVar70._8_8_ = uVar80;
        auVar70._0_8_ = uVar89;
        if (iVar75 == 0) goto LAB_26cfe817c;
      }
      uVar100 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
      uVar94 = uVar94 - 1 & uVar94;
    } while (uVar94 != 0);
    uVar98 = auVar99._0_4_;
  }
  if ((pauVar91[1][uVar98 & 7] != '\0') && (*(uint *)(lVar76 + 0x1b0) != 0)) {
    local_d8 = uVar93;
    local_d0 = puVar1;
    FUN_26d05dfb0(local_78,plVar86,&local_d8,CONCAT44(auVar70._12_4_,uVar98),
                  CONCAT44(uVar100,uVar98) & 0xffffffff00000007,
                  (int)uVar87 + 1U & *(uint *)(lVar76 + 0x1b0));
    if (local_78[9] != '\0') {
      puVar82 = (ulonglong *)(*plVar86 + (ulonglong)(uint)local_78._4_4_ * 0x18);
LAB_26cfe817c:
      if (puVar82 != *(ulonglong **)(lVar76 + 0x188)) {
        uStack_60 = 0;
        lVar77 = puVar82[2] * 0x68 + lVar77;
        if (lVar77 != lVar2) {
          uVar93 = *(ulonglong *)(lVar77 + 0x28);
          puVar81 = *(undefined1 **)(lVar77 + 0x20);
          uStack_68 = 0;
          local_78._8_8_ = 0;
          local_78._0_8_ = &uStack_68;
          FUN_26d066a50(local_78,uVar93 + 7);
          uVar80 = local_78._8_8_;
          if (local_78._8_8_ + 0x8000000000000008 < 7) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("basic_string::append");
          }
          uVar87 = local_78._8_8_ + 7;
          uVar89 = 0xf;
          if ((ulonglong *)local_78._0_8_ != &uStack_68) {
            uVar89 = uStack_68;
          }
          if (uVar89 < uVar87) {
            FUN_26d066cb0(local_78,local_78._8_8_,0,"Voice: ",7);
            *(undefined1 *)(local_78._0_8_ + uVar80 + 7) = 0;
          }
          else {
            *(undefined4 *)(local_78._0_8_ + local_78._8_8_) = 0x63696f56;
            *(undefined4 *)(local_78._0_8_ + local_78._8_8_ + 3) = 0x203a6563;
            *(undefined1 *)(local_78._0_8_ + local_78._8_8_ + 7) = 0;
          }
          local_78._8_8_ = uVar87;
          if (0x7ffffffffffffffe - uVar87 < uVar93) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("basic_string::append");
          }
          uVar89 = uVar93 + uVar87;
          uVar92 = 0xf;
          if ((ulonglong *)local_78._0_8_ != &uStack_68) {
            uVar92 = uStack_68;
          }
          if (uVar92 < uVar89) {
            FUN_26d066cb0(local_78,uVar87,0,puVar81,uVar93);
          }
          else if (uVar93 != 0) {
            if (uVar93 == 1) {
              *(undefined1 *)(local_78._0_8_ + uVar87) = *puVar81;
            }
            else {
              memcpy((undefined1 *)(local_78._0_8_ + uVar87),puVar81,uVar93);
            }
          }
          *(undefined1 *)(local_78._0_8_ + uVar89) = 0;
          local_78._8_8_ = uVar89;
          goto LAB_26cfe82a6;
        }
      }
    }
  }
  local_78 = ZEXT816(0);
  uStack_60 = 0;
  uStack_68 = 0;
  if (uVar93 == 0) {
    FUN_26d0671c0(local_78,"Voice: Custom");
  }
  else {
    uStack_68 = 0;
    local_78._8_8_ = 0;
    local_78._0_8_ = &uStack_68;
    FUN_26d066a50(local_78,uVar93 + 0x13);
    uVar80 = s_Unavailable_voic_26d08c310._8_8_;
    uVar79 = local_78._8_8_;
    if (local_78._8_8_ + 0x8000000000000014 < 0x13) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::append");
    }
    uVar87 = local_78._8_8_ + 0x13;
    if (((ulonglong *)local_78._0_8_ == &uStack_68) || (uStack_68 < uVar87)) {
      FUN_26d066cb0(local_78,local_78._8_8_,0,"Unavailable voice: ",0x13);
      *(undefined1 *)(local_78._0_8_ + uVar79 + 0x13) = 0;
    }
    else {
      *(undefined8 *)(local_78._0_8_ + local_78._8_8_) = s_Unavailable_voic_26d08c310._0_8_;
      *(undefined8 *)((char *)(local_78._0_8_ + local_78._8_8_) + 8) = uVar80;
      *(undefined4 *)(local_78._0_8_ + local_78._8_8_ + 0xf) = 0x203a6563;
      *(undefined1 *)(local_78._0_8_ + local_78._8_8_ + 0x13) = 0;
    }
    local_78._8_8_ = uVar87;
    if (0x7ffffffffffffffe - uVar87 < uVar93) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::append");
    }
    uVar89 = uVar93 + uVar87;
    if (uStack_68 < uVar89) {
      FUN_26d066cb0(local_78,uVar87,0,puVar1,uVar93);
    }
    else if (uVar93 == 1) {
      *(byte *)(uVar87 + local_78._0_8_) = (byte)*puVar1;
    }
    else {
      memcpy((byte *)(uVar87 + local_78._0_8_),puVar1,uVar93);
    }
    *(undefined1 *)(local_78._0_8_ + uVar89) = 0;
    local_78._8_8_ = uVar89;
  }
LAB_26cfe82a6:
  local_98._0_8_ = 0xbf800000;
  cVar72 = FUN_26cf4bb70(local_78._0_8_,local_98);
  if (cVar72 != '\0') {
    *(undefined4 *)(param_1 + 4) = 3;
    **(undefined1 **)(param_1 + 0x448) = 0;
    *(undefined8 *)(param_1 + 0x450) = 0;
    *(undefined1 *)(param_1 + 0x588) = 0;
    if (*(longlong *)(param_1 + 0x558) != *(longlong *)(param_1 + 0x560)) {
      *(longlong *)(param_1 + 0x560) = *(longlong *)(param_1 + 0x558);
    }
    *(undefined8 *)(param_1 + 0x580) = 0;
  }
  FUN_26cf2bc30("Voice prefix");
  FUN_26cf2c3a0();
  cVar72 = FUN_26cf56350("##voice-prefix",param_1 + 0x128,0,0,0);
  if (cVar72 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  FUN_26cf2bc30("Voice type");
  FUN_26cf2c3a0();
  cVar72 = FUN_26cf56f40("##voice-type",param_1 + 0x14c,0,3,&DAT_26d138bbb,0);
  if (cVar72 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  FUN_26cf2bc30("Pitch");
  FUN_26cf2c3a0();
  cVar72 = FUN_26cf13ce0("##voice-pitch",param_1 + 0x148,DAT_26d08c300,DAT_26d08c2fc,&DAT_26d1392c0,
                         0);
  if (cVar72 != '\0') {
    *(undefined1 *)(param_1 + 0x24b) = 0;
    *(undefined1 *)(param_1 + 0x400) = 1;
    *(undefined1 *)(param_1 + 0x5e8) = 0;
    if (*(longlong *)(param_1 + 0x5b8) != *(longlong *)(param_1 + 0x5c0)) {
      *(longlong *)(param_1 + 0x5c0) = *(longlong *)(param_1 + 0x5b8);
    }
    *(undefined1 *)(param_1 + 0x529) = 0;
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    **(undefined1 **)(param_1 + 0x508) = 0;
    *(undefined8 *)(param_1 + 0x510) = 0;
  }
  if ((ulonglong *)local_78._0_8_ != &uStack_68) {
    free((void *)local_78._0_8_);
  }
  return;
}


/* Address: 26cfe95c0; Name: FUN_26cfe95c0; Status: ok */

void FUN_26cfe95c0(longlong param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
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
  undefined1 auVar35 [64];
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 local_68 [4] [16];
  undefined1 auVar38 [64];
  
  FUN_26cf216e0("ESP colors");
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_68[0]._8_8_;
  local_68[0] = auVar1 << 0x40;
  cVar2 = FUN_26cf05580("esp-colors",0x6010,local_68);
  if (cVar2 == '\0') {
    return;
  }
  FUN_26cf2ca80(&DAT_26d13a8db,8,DAT_26d08f2b0,0);
  FUN_26cf2ca80("color",8,DAT_26d08f2b0,0);
  auVar37._4_4_ = DAT_26d08f2a0;
  auVar37._0_4_ = DAT_26d08f2a0;
  auVar37._8_4_ = DAT_26d08f2a0;
  auVar37._12_4_ = DAT_26d08f2a0;
  auVar38 = ZEXT1664(auVar37);
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x87c)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar37);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Zombies");
  FUN_26cf33f00();
  FUN_26cf4bb80("zombieColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    auVar35 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar8,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar9,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar10._0_12_ = ZEXT812(0);
    auVar10._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar10,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar11,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x87c) = uVar3;
    *(undefined1 *)(param_1 + 0x87d) = uVar4;
    *(undefined1 *)(param_1 + 0x87e) = uVar5;
    *(undefined1 *)(param_1 + 0x87f) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x880)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar38._0_16_);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Uncontrolled zombies");
  FUN_26cf33f00();
  FUN_26cf4bb80("uncontrolledZombieColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar31._0_12_ = ZEXT812(0);
    auVar31._12_4_ = 0;
    auVar35 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar31,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar32._0_12_ = ZEXT812(0);
    auVar32._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar32,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar33._0_12_ = ZEXT812(0);
    auVar33._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar33,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar34._0_12_ = ZEXT812(0);
    auVar34._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar34,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x880) = uVar3;
    *(undefined1 *)(param_1 + 0x881) = uVar4;
    *(undefined1 *)(param_1 + 0x882) = uVar5;
    *(undefined1 *)(param_1 + 0x883) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x884)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar38._0_16_);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Zombies targeting you");
  FUN_26cf33f00();
  FUN_26cf4bb80("targetingZombieColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar27._0_12_ = ZEXT812(0);
    auVar27._12_4_ = 0;
    auVar35 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar27,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar28._0_12_ = ZEXT812(0);
    auVar28._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar28,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar29._0_12_ = ZEXT812(0);
    auVar29._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar29,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar30._0_12_ = ZEXT812(0);
    auVar30._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar30,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x884) = uVar3;
    *(undefined1 *)(param_1 + 0x885) = uVar4;
    *(undefined1 *)(param_1 + 0x886) = uVar5;
    *(undefined1 *)(param_1 + 0x887) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x888)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar38._0_16_);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Zombies sprinting at you");
  FUN_26cf33f00();
  FUN_26cf4bb80("sprintingZombieColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar23._0_12_ = ZEXT812(0);
    auVar23._12_4_ = 0;
    auVar35 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar23,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar24._0_12_ = ZEXT812(0);
    auVar24._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar24,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar25._0_12_ = ZEXT812(0);
    auVar25._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar25,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar26._0_12_ = ZEXT812(0);
    auVar26._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar26,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x888) = uVar3;
    *(undefined1 *)(param_1 + 0x889) = uVar4;
    *(undefined1 *)(param_1 + 0x88a) = uVar5;
    *(undefined1 *)(param_1 + 0x88b) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x88c)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar38._0_16_);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Players");
  FUN_26cf33f00();
  FUN_26cf4bb80("playerColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar19._0_12_ = ZEXT812(0);
    auVar19._12_4_ = 0;
    auVar35 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar19,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar20._0_12_ = ZEXT812(0);
    auVar20._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar20,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar21._0_12_ = ZEXT812(0);
    auVar21._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar21,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar22._0_12_ = ZEXT812(0);
    auVar22._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar22,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x88c) = uVar3;
    *(undefined1 *)(param_1 + 0x88d) = uVar4;
    *(undefined1 *)(param_1 + 0x88e) = uVar5;
    *(undefined1 *)(param_1 + 0x88f) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x890)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar38._0_16_);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Animals");
  FUN_26cf33f00();
  FUN_26cf4bb80("animalColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar15._0_12_ = ZEXT812(0);
    auVar15._12_4_ = 0;
    auVar35 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar15,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar16._0_12_ = ZEXT812(0);
    auVar16._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar16,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar17._0_12_ = ZEXT812(0);
    auVar17._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar17,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar18._0_12_ = ZEXT812(0);
    auVar18._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar18,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar35._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x890) = uVar3;
    *(undefined1 *)(param_1 + 0x891) = uVar4;
    *(undefined1 *)(param_1 + 0x892) = uVar5;
    *(undefined1 *)(param_1 + 0x893) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_1 + 0x894)));
  auVar1 = vcvtdq2ps_avx(auVar1);
  local_68[0] = vdivps_avx(auVar1,auVar38._0_16_);
  FUN_26cf1ea20();
  FUN_26cf33f90();
  FUN_26cf3d030();
  FUN_26cf2bc30("Vehicles");
  FUN_26cf33f00();
  FUN_26cf4bb80("vehicleColor");
  FUN_26cf2c3a0();
  cVar2 = FUN_26cf058a0("##color",local_68,0x144080);
  if (cVar2 != '\0') {
    auVar12._0_12_ = ZEXT812(0);
    auVar12._12_4_ = 0;
    auVar38 = ZEXT464(DAT_26d08f2b0);
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._0_4_),auVar12,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._0_4_));
    auVar1 = vminss_avx(ZEXT416(DAT_26d08f2b0),auVar1);
    fVar36 = DAT_26d08f2a0;
    uVar3 = lroundf(auVar1._0_4_ * DAT_26d08f2a0);
    auVar13._0_12_ = ZEXT812(0);
    auVar13._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._4_4_),auVar13,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._4_4_));
    auVar1 = vminss_avx(auVar38._0_16_,auVar1);
    uVar4 = lroundf(auVar1._0_4_ * fVar36);
    auVar14._0_12_ = ZEXT812(0);
    auVar14._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._8_4_),auVar14,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._8_4_));
    auVar1 = vminss_avx(auVar38._0_16_,auVar1);
    uVar5 = lroundf(auVar1._0_4_ * fVar36);
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    auVar1 = vcmpss_avx(ZEXT416((uint)local_68[0]._12_4_),auVar7,0x15);
    auVar1 = vandps_avx(auVar1,ZEXT416((uint)local_68[0]._12_4_));
    auVar1 = vminss_avx(auVar38._0_16_,auVar1);
    uVar6 = lroundf(auVar1._0_4_ * fVar36);
    *(undefined1 *)(param_1 + 0x894) = uVar3;
    *(undefined1 *)(param_1 + 0x895) = uVar4;
    *(undefined1 *)(param_1 + 0x896) = uVar5;
    *(undefined1 *)(param_1 + 0x897) = uVar6;
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  FUN_26cf4fec0();
  return;
}


/* Address: 26cfe9ed0; Name: FUN_26cfe9ed0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_26cfe9ed0(undefined1 *param_1,undefined8 param_2,uint *param_3,undefined1 param_4,char param_5,
             undefined8 param_6)

{
  float fVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined8 uVar23;
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined4 uVar28;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar30;
  undefined8 *puVar29;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 auVar16 [16];
  undefined1 auVar24 [64];
  
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  FUN_26cf05100();
  local_d0 = 0;
  local_d0 = FUN_26cf31790();
  uVar7 = FUN_26cf2d5a0();
  auVar20 = ZEXT464((uint)(float)local_d0);
  auVar25 = ZEXT464((uint)(float)param_6);
  auVar26 = ZEXT464((uint)local_d0._4_4_);
  auVar21 = ZEXT464((uint)((float)local_d0 + (float)param_6));
  auVar22 = ZEXT464((uint)(local_d0._4_4_ + param_6._4_4_));
  auVar18._0_8_ = FUN_26cf0c6a0();
  auVar18._8_56_ = extraout_var;
  auVar16._0_4_ = (float)auVar18._0_8_ / DAT_26d08f2f0;
  auVar16._4_12_ = auVar18._4_12_;
  auVar18 = ZEXT1664(auVar16);
  auVar11 = vmovsldup_avx(auVar16);
  auVar24 = ZEXT1664(auVar11);
  uVar23 = auVar11._0_8_;
  if ((((param_3 != (uint *)0x0) && (uVar2 = *param_3, uVar2 != 0)) &&
      (fVar8 = (float)param_3[5], 0.0 < fVar8)) && (fVar1 = (float)param_3[6], 0.0 < fVar1)) {
    auVar11 = vunpcklps_avx(ZEXT416((uint)fVar8),ZEXT416((uint)fVar1));
    auVar27 = ZEXT1664(auVar11);
    auVar11 = vfnmadd132ss_fma(auVar16,auVar25._0_16_,ZEXT416(DAT_26d08f350));
    fVar9 = (float)FUN_26cf2d590();
    local_e8 = *(undefined8 *)(param_3 + 3);
    auVar10 = vfnmadd231ss_fma(ZEXT416((uint)(param_6._4_4_ - fVar9)),auVar18._0_16_,
                               ZEXT416(DAT_26d08f3a0));
    auVar15._0_4_ = auVar10._0_4_ / fVar1;
    auVar15._4_12_ = auVar10._4_12_;
    auVar11 = vminss_avx(auVar15,ZEXT416((uint)(auVar11._0_4_ / fVar8)));
    auVar13 = vfmadd231ss_fma(auVar26._0_16_,auVar18._0_16_,ZEXT416(DAT_26d08f2d0));
    local_e0 = *(undefined8 *)(param_3 + 1);
    auVar11 = vmovsldup_avx(auVar11);
    puVar29 = &local_e8;
    local_108 = 0;
    auVar12._0_4_ = auVar11._0_4_ * auVar27._0_4_;
    auVar12._4_4_ = auVar11._4_4_ * auVar27._4_4_;
    auVar12._8_8_ = 0;
    auVar11 = vmovshdup_avx(auVar12);
    auVar16 = vfmadd132ss_fma(ZEXT416((uint)(auVar25._0_4_ - auVar12._0_4_)),auVar20._0_16_,
                              ZEXT416(DAT_26d08f2c0));
    auVar11 = vfmadd132ss_fma(ZEXT416((uint)(auVar10._0_4_ - auVar11._0_4_)),auVar13,
                              ZEXT416(DAT_26d08f2c0));
    auVar11 = vunpcklps_avx(auVar16,auVar11);
    local_f0 = vmovlps_avx(auVar11);
    auVar13._0_4_ = auVar12._0_4_ + auVar11._0_4_;
    auVar13._4_4_ = auVar12._4_4_ + auVar11._4_4_;
    auVar13._8_8_ = 0;
    local_d8 = vmovlps_avx(auVar13);
    local_100 = (ulonglong)uVar2;
    FUN_26cea4c90(uVar7,&local_108,&local_f0,&local_d8,&local_e0,puVar29,
                  -(uint)(param_5 == '\0') | 0xb4aaaaaa);
    uVar30 = (undefined4)((ulonglong)puVar29 >> 0x20);
    uVar23 = auVar24._0_8_;
    auVar20 = ZEXT464((uint)(float)local_d0);
  }
  local_e0 = 0;
  auVar24 = ZEXT1664(CONCAT412(_UNK_26d08f36c * 0.0,
                               CONCAT48(_UNK_26d08f368 * 0.0,
                                        CONCAT44((float)((ulonglong)uVar23 >> 0x20) * _UNK_26d08f364
                                                 ,(float)uVar23 * _DAT_26d08f360))));
  fVar8 = (float)FUN_26cf2d590();
  auVar11 = vunpcklps_avx(auVar20._0_16_,ZEXT416((uint)(auVar22._0_4_ - fVar8)));
  fVar8 = auVar21._0_4_ - auVar24._0_4_;
  auVar19._0_8_ = auVar11._0_8_;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = auVar24._0_8_;
  auVar14._0_4_ = auVar11._0_4_ + auVar24._0_4_;
  auVar14._4_4_ = auVar11._4_4_ + auVar24._4_4_;
  auVar14._8_8_ = 0;
  auVar19._8_8_ = 0;
  auVar11 = vsubps_avx(auVar19,auVar10);
  auVar16 = vunpcklps_avx(ZEXT416((uint)fVar8),auVar22._0_16_);
  local_d8 = vmovlps_avx(auVar16);
  auVar11 = vblendps_avx(auVar11,auVar14,1);
  local_e0 = vmovlps_avx(auVar11);
  FUN_26cf31c10(uVar7,&local_e0,&local_d8,fVar8,param_2);
  uVar28 = (undefined4)((ulonglong)param_2 >> 0x20);
  auVar20._0_8_ = FUN_26cf235f0();
  auVar20._8_56_ = extraout_var_00;
  auVar11 = vmovsldup_avx(auVar20._0_16_);
  auVar24 = ZEXT1664(auVar11);
  auVar11 = vinsertps_avx(ZEXT416((uint)(auVar21._0_4_ - (float)auVar20._0_8_)),
                          ZEXT416((uint)local_d0._4_4_),0x10);
  auVar16 = vmovsldup_avx(ZEXT416((uint)(auVar18._0_4_ + auVar18._0_4_)));
  auVar17._0_8_ = auVar16._0_8_;
  auVar11._8_8_ = 0;
  auVar17._8_8_ = 0;
  auVar11 = vaddsubps_avx(auVar11,auVar17);
  local_d8 = vmovlps_avx(auVar11);
  FUN_26cf320d0(&local_d8);
  uVar3 = FUN_26cfcfbd0("##favorite",param_4,auVar24._0_8_);
  param_1[1] = uVar3;
  bVar4 = FUN_26cf20800(0);
  FUN_26cf320d0(&local_d0);
  if (param_5 == '\0') {
    uVar3 = FUN_26cf281e0("##build-card",&param_6,8);
  }
  else {
    FUN_26cf281e0("##build-card",&param_6,0);
    uVar3 = 0;
  }
  *param_1 = uVar3;
  bVar5 = FUN_26cf20800(0x400);
  param_1[2] = bVar5 | bVar4;
  uVar6 = FUN_26cf0c540((-(uint)((bVar5 | bVar4) == 0) & 0xffffffee) + 0x17);
  FUN_26cea4710(uVar7,&local_d0,auVar21._0_8_,auVar22._0_8_,CONCAT44(uVar28,uVar6),
                CONCAT44(uVar30,0x3f800000));
  FUN_26cf4fac0();
  return param_1;
}


/* Address: 26cfea2c0; Name: FUN_26cfea2c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfea2c0(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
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
  undefined1 auVar16 [64];
  float fVar17;
  float fVar19;
  undefined1 auVar18 [16];
  undefined8 local_38;
  undefined8 local_30 [5];
  
  lVar1 = FUN_26cf281c0();
  fVar17 = *(float *)(lVar1 + 0x28);
  fVar19 = *(float *)(lVar1 + 0x2c);
  auVar6._0_8_ = CONCAT44(fVar19 + _UNK_26d08f414,fVar17 + _DAT_26d08f410);
  auVar6._8_4_ = _UNK_26d08f418 + 0.0;
  auVar6._12_4_ = _UNK_26d08f41c + 0.0;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = auVar6._0_8_;
  auVar7 = vcmpps_avx(ZEXT816(0x3f8000003f800000),auVar9,1);
  auVar7 = vblendvps_avx(SUB6416(ZEXT864(0x3f8000003f800000),0),auVar6,auVar7);
  auVar16 = ZEXT1664(auVar7);
  uVar2 = FUN_26cf20700();
  auVar7._8_8_ = 0;
  auVar7._0_8_ = auVar16._0_8_;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar2;
  auVar7 = vcmpps_avx(auVar7,auVar10,1);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar2;
  auVar7 = vblendvps_avx(auVar4,auVar16._0_16_,auVar7);
  auVar16 = ZEXT1664(auVar7);
  auVar4 = vmovshdup_avx(auVar4);
  auVar6 = vmovshdup_avx(auVar7);
  local_30[0] = vmovlps_avx(auVar7);
  if ((auVar6._0_4_ != auVar4._0_4_) || (auVar7._0_4_ != (float)uVar2)) {
    FUN_26cf21910(local_30,0);
    fVar17 = *(float *)(lVar1 + 0x28);
    fVar19 = *(float *)(lVar1 + 0x2c);
  }
  uVar3 = FUN_26cf1ce20();
  uVar2 = *(ulonglong *)(lVar1 + 0x20);
  auVar15._0_8_ = auVar16._0_8_;
  auVar18._0_4_ = (float)uVar2 + fVar17;
  auVar18._4_4_ = (float)(uVar2 >> 0x20) + fVar19;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar3;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar2;
  auVar7 = vcmpps_avx(auVar11,auVar13,1);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar2;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar3;
  auVar7 = vblendvps_avx(auVar8,auVar5,auVar7);
  auVar15._8_8_ = 0;
  auVar18._8_8_ = 0;
  auVar9 = vsubps_avx(auVar18,auVar15);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = auVar9._0_8_;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = auVar7._0_8_;
  auVar4 = vcmpps_avx(auVar12,auVar14,1);
  auVar6 = vmovshdup_avx(auVar8);
  auVar7 = vblendvps_avx(auVar7,auVar9,auVar4);
  auVar4 = vmovshdup_avx(auVar7);
  local_38 = vmovlps_avx(auVar7);
  if ((auVar6._0_4_ != auVar4._0_4_) || ((float)uVar3 != auVar7._0_4_)) {
    FUN_26cf1d840(&local_38,0);
  }
  return;
}


/* Address: 26cfea420; Name: FUN_26cfea420; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cfea77a) */

undefined8 * FUN_26cfea420(undefined8 *param_1,longlong *param_2,ulonglong *param_3)

{
  size_t _Size;
  ulonglong *_Src;
  undefined1 *_Src_00;
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *_Dst;
  void *pvVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_58;
  ulonglong *local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  longlong lStack_30;
  
  uVar7 = *param_3;
  _Src = (ulonglong *)param_3[1];
  local_58 = uVar7;
  local_50 = _Src;
  lVar3 = FUN_26d059ee0(param_2,&local_58);
  if (lVar3 != param_2[1] * 0x40 + *param_2) {
    uVar7 = *(ulonglong *)(lVar3 + 0x28);
    _Dst = param_1 + 2;
    *param_1 = _Dst;
    _Src_00 = *(undefined1 **)(lVar3 + 0x20);
    _Size = uVar7 + 1;
    if (uVar7 < 0x10) {
      if (uVar7 == 0) {
        *(undefined1 *)(param_1 + 2) = *_Src_00;
        goto LAB_26cfea4ce;
      }
    }
    else {
      uVar6 = (ulonglong)
              ((((uint)(uVar7 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar7 + 0x10) >> 0x3f)) -
              (int)_Size);
      _Dst = (undefined8 *)FUN_26d073360(uVar6 + _Size);
      param_1[2] = (uVar6 - 1) + _Size;
      *param_1 = _Dst;
    }
    memcpy(_Dst,_Src_00,_Size);
LAB_26cfea4ce:
    param_1[1] = uVar7;
    return param_1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  lStack_30 = 0;
  local_48 = (char *)&uStack_38;
  if ((_Src == (ulonglong *)0x0) && (uVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e580("basic_string: construction from null is not valid");
  }
  if (uVar7 < 0x10) {
    pcVar5 = (char *)&uStack_38;
    if (uVar7 == 1) {
      uStack_40 = 1;
      uStack_38 = (ulonglong)(byte)*_Src;
      if (("Unavailable: " < &uStack_38) || ((char *)((longlong)&uStack_38 + 1U) < "Unavailable: "))
      {
        uVar6 = 0xe;
        lStack_30 = (ulonglong)(byte)*_Src << 0x28;
LAB_26cfea548:
        builtin_strncpy(pcVar5,"Unavailable: ",0xd);
        goto LAB_26cfea563;
      }
      uVar6 = 0xe;
    }
    else if (uVar7 == 0) {
      uStack_38 = 0;
      uVar6 = 0xd;
      uStack_40 = 0;
      if (("Unavailable: " < &uStack_38) || (&uStack_38 < "Unavailable: ")) goto LAB_26cfea548;
    }
    else {
      if ((uint)uVar7 < 8) {
        if ((uint)uVar7 < 4) {
          uStack_38 = (ulonglong)(ushort)*_Src;
          *(undefined2 *)((longlong)&uStack_40 + (uVar7 & 0xffffffff) + 6) =
               *(undefined2 *)(((uVar7 & 0xffffffff) - 2) + (longlong)_Src);
        }
        else {
          uStack_38 = (ulonglong)(uint)*_Src;
          *(undefined4 *)((longlong)&uStack_40 + (uVar7 & 0xffffffff) + 4) =
               *(undefined4 *)(((uVar7 & 0xffffffff) - 4) + (longlong)_Src);
        }
      }
      else {
        uStack_38 = *_Src;
        *(undefined8 *)((longlong)&uStack_40 + (uVar7 & 0xffffffff)) =
             *(undefined8 *)(((uVar7 & 0xffffffff) - 8) + (longlong)_Src);
      }
      *(undefined1 *)((longlong)&uStack_38 + uVar7) = 0;
      if (uVar7 != 2) goto LAB_26cfea660;
      if (("Unavailable: " < &uStack_38) ||
         (uVar6 = 0xf, uStack_40 = uVar7, (char *)((longlong)&uStack_38 + 2U) < "Unavailable: "))
      goto LAB_26cfea63f;
    }
  }
  else {
    if (0x7ffffffffffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    lVar3 = (ulonglong)
            ((((uint)(uVar7 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar7 + 0x10) >> 0x3f)) -
            (int)(uVar7 + 1)) + uVar7 + 1;
    local_48 = (char *)FUN_26d073360(lVar3);
    uStack_38 = lVar3 - 1;
    pvVar4 = memcpy(local_48,_Src,uVar7);
    *(undefined1 *)((longlong)pvVar4 + uVar7) = 0;
    if (uVar7 + 0x800000000000000e < 0xd) {
      uStack_40 = uVar7;
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_replace");
    }
    uVar6 = uVar7 + 0xd;
    if (uStack_38 < uVar6) {
LAB_26cfea660:
      uVar6 = uVar7 + 0xd;
      uStack_40 = uVar7;
      FUN_26d066cb0(&local_48,0,0,"Unavailable: ",0xd);
      goto LAB_26cfea563;
    }
    if (("navailable: " <= local_48) || (uStack_40 = uVar7, local_48 + uVar7 <= "")) {
LAB_26cfea63f:
      pcVar5 = local_48;
      uVar6 = uVar7 + 0xd;
      uStack_40 = uVar7;
      memmove(local_48 + 0xd,local_48,uVar7);
      goto LAB_26cfea548;
    }
  }
  FUN_26d065c70(&local_48,local_48,0,"Unavailable: ",0xd,uVar7);
LAB_26cfea563:
  local_48[uVar6] = '\0';
  *param_1 = param_1 + 2;
  if (local_48 == (char *)&uStack_38) {
    uVar7 = uVar7 + 0xe;
    if ((uint)uVar7 < 0x10) {
      uVar1 = *(undefined8 *)((longlong)&uStack_40 + (uVar7 & 0xffffffff));
      param_1[2] = uStack_38;
      *(undefined8 *)((longlong)param_1 + (uVar7 & 0xffffffff) + 8) = uVar1;
    }
    else {
      uVar7 = uVar7 & 0xffffffff;
      uVar1 = *(undefined8 *)((longlong)&local_48 + uVar7);
      uVar2 = *(undefined8 *)((longlong)&uStack_40 + uVar7);
      param_1[2] = uStack_38;
      param_1[3] = lStack_30;
      *(undefined8 *)((longlong)param_1 + uVar7) = uVar1;
      ((undefined8 *)((longlong)param_1 + uVar7))[1] = uVar2;
    }
  }
  else {
    *param_1 = local_48;
    param_1[2] = uStack_38;
  }
  param_1[1] = uVar6;
  return param_1;
}


/* Address: 26cfea880; Name: FUN_26cfea880; Status: ok */

void FUN_26cfea880(longlong param_1,byte param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  char *pcVar5;
  ulonglong *puVar6;
  ulonglong _Size;
  char cVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  void *pvVar14;
  void *pvVar15;
  char *pcVar16;
  longlong lVar17;
  ulonglong *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  size_t sVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined1 auVar25 [64];
  ulonglong local_1b8;
  char **local_1a0;
  undefined8 *local_168;
  void *local_148;
  ulonglong local_108;
  char *pcStack_100;
  char *local_f8;
  ulonglong uStack_f0;
  ulonglong *local_e8;
  ulonglong uStack_e0;
  longlong local_d8;
  undefined1 local_c1;
  ulonglong local_c0;
  ulonglong *local_b8;
  ulonglong uStack_b0;
  longlong local_a8;
  undefined8 local_98;
  ulonglong uStack_90;
  char acStack_88 [72];
  
  lVar9 = FUN_26cfc49c0();
  puVar18 = (ulonglong *)(param_1 + 0x660);
  if (param_2 != 0) {
    puVar18 = (ulonglong *)(param_1 + 0x680);
  }
  puVar4 = *(ulonglong **)(lVar9 + 0x78);
  lVar1 = param_1 + 0x4a8;
  lVar2 = param_1 + 0x448;
  uVar10 = (*(longlong *)(lVar9 + 0x80) - (longlong)puVar4 >> 3) * -0x71c71c71c71c71c7;
  local_d8 = lVar9 + 0x90;
  local_e8 = puVar4;
  uStack_e0 = uVar10;
  local_b8 = puVar4;
  uStack_b0 = uVar10;
  local_a8 = local_d8;
  FUN_26cfb4c40(lVar1,&local_e8,DAT_26d165e18,lVar2);
  uVar13 = (ulonglong)param_2;
  uVar11 = (ulonglong)(-(uint)param_2 & 0x60);
  lVar12 = param_1 + 0x570 + uVar11;
  local_c1 = false;
  lVar12 = *(longlong *)(lVar12 + 0x30) - *(longlong *)(lVar12 + 0x28) >> 3;
  if (lVar12 != 0) {
    local_c1 = *(longlong *)(param_1 + 0x648 + uVar13 * 8) == lVar12;
  }
  if (param_2 == 0) {
    cVar7 = FUN_26cf4e270("All good traits",&local_c1);
    if (cVar7 != '\0') {
      local_d8 = local_a8;
      local_e8 = local_b8;
      uStack_e0 = uStack_b0;
      FUN_26cfb3f40(lVar1,0,local_c1,&local_e8,lVar2);
      *(undefined1 *)(param_1 + 0x4a3) = 0;
      *(undefined1 *)(param_1 + 0x658) = 1;
      *(undefined1 *)(param_1 + 0x840) = 0;
      if (*(longlong *)(param_1 + 0x818) != *(longlong *)(param_1 + 0x810)) {
        *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
      }
      *(undefined1 *)(param_1 + 0x781) = 0;
      *(undefined8 *)(param_1 + 0x838) = 0;
      **(undefined1 **)(param_1 + 0x760) = 0;
      *(undefined8 *)(param_1 + 0x768) = 0;
    }
    FUN_26cf2c3a0();
    FUN_26cf2d650("##creator-trait-search","Search traits...",puVar18);
    pcVar16 = "creator-traits";
  }
  else {
    cVar7 = FUN_26cf4e270("All good profession traits");
    if (cVar7 != '\0') {
      local_d8 = local_a8;
      local_e8 = local_b8;
      uStack_e0 = uStack_b0;
      FUN_26cfb3f40(lVar1,1,local_c1,&local_e8,lVar2);
      *(undefined1 *)(param_1 + 0x4a3) = 0;
      *(undefined1 *)(param_1 + 0x658) = 1;
      *(undefined1 *)(param_1 + 0x840) = 0;
      if (*(longlong *)(param_1 + 0x818) != *(longlong *)(param_1 + 0x810)) {
        *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
      }
      *(undefined1 *)(param_1 + 0x781) = 0;
      *(undefined8 *)(param_1 + 0x838) = 0;
      **(undefined1 **)(param_1 + 0x760) = 0;
      *(undefined8 *)(param_1 + 0x768) = 0;
    }
    FUN_26cf2c3a0();
    FUN_26cf2d650("##creator-profession-trait-search","Search profession traits...",puVar18);
    pcVar16 = "creator-profession-traits";
  }
  local_98 = (char *)0x0;
  cVar7 = FUN_26cf04980(pcVar16,&local_98,1);
  lVar12 = DAT_26d165e18;
  if (cVar7 == '\0') goto LAB_26cfead1e;
  puVar3 = (ulonglong *)(lVar1 + uVar11);
  pcVar16 = (char *)puVar18[1];
  uVar19 = *puVar18;
  pcVar5 = (char *)puVar3[1];
  lVar23 = uVar13 * 0x60 + param_1;
  if (((((*(char *)(lVar23 + 0x500) == '\0') ||
        (local_98 = pcVar16, uStack_90 = uVar19, pcVar16 != pcVar5)) ||
       (local_f8 = pcVar16, uStack_f0 = *puVar3, iVar8 = FUN_26d05ea30(&local_98), iVar8 != 0)) ||
      ((lVar12 != *(longlong *)(lVar23 + 0x4c8) || (uVar10 != *(ulonglong *)(lVar23 + 0x4f0))))) ||
     (puVar4 != *(ulonglong **)(lVar23 + 0x4e8))) {
    local_1a0 = &local_f8;
    FUN_26d0657c0(puVar3,pcVar5,uVar19);
    lVar23 = uVar13 * 0x60;
    *(longlong *)(param_1 + 0x4c8 + lVar23) = lVar12;
    *(ulonglong **)(param_1 + 0x4e8 + lVar23) = puVar4;
    *(ulonglong *)(param_1 + 0x4f0 + lVar23) = uVar10;
    if (puVar3[5] != puVar3[6]) {
      puVar3[6] = puVar3[5];
    }
    local_98 = (char *)0x0;
    uStack_90 = 0;
    acStack_88[0] = '\0';
    acStack_88[1] = '\0';
    acStack_88[2] = '\0';
    acStack_88[3] = '\0';
    acStack_88[4] = '\0';
    acStack_88[5] = '\0';
    acStack_88[6] = '\0';
    acStack_88[7] = '\0';
    acStack_88[8] = '\0';
    acStack_88[9] = '\0';
    acStack_88[10] = '\0';
    acStack_88[0xb] = '\0';
    acStack_88[0xc] = '\0';
    acStack_88[0xd] = '\0';
    acStack_88[0xe] = '\0';
    acStack_88[0xf] = '\0';
    lVar12 = uVar13 * 0x60 + param_1;
    *(undefined8 *)(lVar12 + 0x4f8) = 0;
    *(undefined1 *)(lVar12 + 0x500) = 0;
    local_f8 = pcVar16;
    uStack_f0 = uVar19;
    FUN_26d03f6c0(&local_98,local_1a0);
    local_c0 = 0;
    pcVar16 = local_98;
    if (uVar10 != 0) {
      lVar23 = 0;
      puVar18 = puVar4;
      do {
        _Size = uStack_90;
        uVar19 = local_c0;
        if (*(byte *)((longlong)puVar18 + 0x45) == param_2) {
          if (param_2 == 0) {
            if ((int)puVar18[8] == 0) goto LAB_26cfeab80;
            if (local_c0 < *(ulonglong *)(lVar9 + 0xe8)) {
              local_168 = (undefined8 *)(*(longlong *)(lVar9 + 0xd0) + lVar23);
              local_148 = (void *)*local_168;
              uVar20 = local_168[1];
              goto LAB_26cfeb193;
            }
LAB_26cfeabe0:
            local_f8 = (char *)puVar18[1];
            uStack_f0 = *puVar18;
            local_108 = uStack_90;
            pcStack_100 = pcVar16;
            cVar7 = FUN_26d03f580(local_1a0,&local_108);
            if (cVar7 == '\0') {
              uStack_f0 = puVar18[4];
              local_f8 = (char *)puVar18[5];
              local_108 = _Size;
              pcStack_100 = pcVar16;
              cVar7 = FUN_26d03f580(local_1a0,&local_108);
              if ((cVar7 == '\0') && (pcVar16 = local_98, _Size != 0)) goto LAB_26cfeab80;
            }
          }
          else {
            if (*(ulonglong *)(lVar9 + 0xe8) <= local_c0) goto LAB_26cfeabe0;
            local_168 = (undefined8 *)(*(longlong *)(lVar9 + 0xd0) + lVar23);
            local_148 = (void *)*local_168;
            uVar20 = local_168[1];
LAB_26cfeb193:
            if (uStack_90 != 0) {
              if ((uVar20 != 0) && (uStack_90 <= uVar20)) {
                lVar17 = 1 - uStack_90;
                cVar7 = *pcVar16;
                pvVar14 = local_148;
                uVar22 = uVar20;
                do {
                  sVar21 = uVar22 + lVar17;
                  if ((sVar21 == 0) ||
                     (pvVar14 = memchr(pvVar14,(int)cVar7,sVar21), pvVar14 == (void *)0x0)) break;
                  iVar8 = memcmp(pvVar14,pcVar16,_Size);
                  if (iVar8 == 0) {
                    if ((longlong)pvVar14 - (longlong)local_148 != -1) goto LAB_26cfeace0;
                    break;
                  }
                  pvVar14 = (void *)((longlong)pvVar14 + 1);
                  uVar22 = (longlong)local_148 + (uVar20 - (longlong)pvVar14);
                } while (_Size <= uVar22);
              }
              pvVar14 = (void *)local_168[4];
              uVar20 = local_168[5];
              if ((uVar20 != 0) && (_Size <= uVar20)) {
                cVar7 = *pcVar16;
                pvVar15 = pvVar14;
                uVar22 = uVar20;
                do {
                  sVar21 = uVar22 + (1 - _Size);
                  if ((sVar21 == 0) ||
                     (pvVar15 = memchr(pvVar15,(int)cVar7,sVar21), pvVar15 == (void *)0x0)) break;
                  iVar8 = memcmp(pvVar15,pcVar16,_Size);
                  if (iVar8 == 0) {
                    if ((longlong)pvVar15 - (longlong)pvVar14 != -1) goto LAB_26cfeace0;
                    break;
                  }
                  pvVar15 = (void *)((longlong)pvVar15 + 1);
                  uVar22 = (longlong)pvVar14 + (uVar20 - (longlong)pvVar15);
                } while (_Size <= uVar22);
              }
              goto LAB_26cfeab80;
            }
          }
LAB_26cfeace0:
          puVar6 = (ulonglong *)puVar3[6];
          if (puVar6 == (ulonglong *)puVar3[7]) {
            FUN_26d065680(param_1 + 0x4d0 + uVar11,&local_c0);
          }
          else {
            *puVar6 = uVar19;
            puVar3[6] = (ulonglong)(puVar6 + 1);
          }
          *(longlong *)(lVar12 + 0x4f8) = *(longlong *)(lVar12 + 0x4f8) + 1;
          pcVar16 = local_98;
        }
LAB_26cfeab80:
        local_c0 = uVar19 + 1;
        puVar18 = puVar18 + 9;
        lVar23 = lVar23 + 0x60;
      } while (uVar10 != local_c0);
    }
    *(undefined1 *)(param_1 + 0x500 + uVar13 * 0x60) = 1;
    if (pcVar16 != acStack_88) {
      free(pcVar16);
    }
    uVar10 = puVar3[5];
    local_1b8 = (longlong)(puVar3[6] - uVar10) >> 3;
    if (param_2 != 0) goto LAB_26cfeb397;
    uVar13 = local_1b8;
    uVar11 = uVar10;
    if (local_1b8 == 0) {
      *(undefined8 *)(param_1 + 0x568) = 0;
      goto LAB_26cfead1e;
    }
    do {
      while (uVar19 = (longlong)uVar13 >> 1,
            0 < (int)puVar4[*(longlong *)(uVar11 + uVar19 * 8) * 9 + 8]) {
        uVar11 = uVar11 + 8 + uVar19 * 8;
        uVar13 = (uVar13 - uVar19) - 1;
        if ((longlong)uVar13 < 1) goto LAB_26cfeaeef;
      }
      uVar13 = uVar19;
    } while (0 < (longlong)uVar19);
LAB_26cfeaeef:
    lVar12 = (longlong)(uVar11 - uVar10) >> 3;
    *(longlong *)(param_1 + 0x568) = lVar12;
    if (lVar12 != 0) goto LAB_26cfeb66a;
LAB_26cfeaf08:
    FUN_26cf1edc0("Bad traits");
    lVar12 = *(longlong *)(param_1 + 0x568);
    local_98 = (char *)0x0;
    uStack_90 = 0;
    acStack_88[0] = '\0';
    acStack_88[1] = '\0';
    acStack_88[2] = '\0';
    acStack_88[3] = '\0';
    acStack_88[4] = '\0';
    acStack_88[5] = '\0';
    acStack_88[6] = '\0';
    acStack_88[7] = '\0';
    acStack_88[8] = '\0';
    acStack_88[9] = '\0';
    acStack_88[10] = '\0';
    acStack_88[0xb] = '\0';
    acStack_88[0xc] = '\0';
    acStack_88[0xd] = '\0';
    acStack_88[0xe] = '\0';
    acStack_88[0xf] = '\0';
    acStack_88[0x10] = '\0';
    acStack_88[0x11] = '\0';
    acStack_88[0x12] = '\0';
    acStack_88[0x13] = '\0';
    acStack_88[0x14] = '\0';
    acStack_88[0x15] = '\0';
    acStack_88[0x16] = '\0';
    acStack_88[0x17] = '\0';
    acStack_88[0x18] = '\0';
    acStack_88[0x19] = '\0';
    acStack_88[0x1a] = '\0';
    acStack_88[0x1b] = '\0';
    acStack_88[0x1c] = '\0';
    acStack_88[0x1d] = '\0';
    acStack_88[0x1e] = '\0';
    acStack_88[0x1f] = '\0';
    acStack_88[0x20] = '\0';
    acStack_88[0x21] = '\0';
    acStack_88[0x22] = '\0';
    acStack_88[0x23] = '\0';
    acStack_88[0x24] = '\0';
    acStack_88[0x25] = '\0';
    acStack_88[0x26] = '\0';
    acStack_88[0x27] = '\0';
    FUN_26cf03ac0(&local_98);
    uVar24 = FUN_26cf3fda0();
    FUN_26cf037c0(&local_98,local_1b8 - lVar12 & 0xffffffff,uVar24);
    auVar25 = ZEXT464(DAT_26d08c2f8);
    while (cVar7 = FUN_26cf036e0(&local_98), cVar7 != '\0') {
      lVar23 = (longlong)(int)local_98;
      if ((int)local_98 < local_98._4_4_) {
        do {
          lVar17 = *(longlong *)(uVar10 + lVar12 * 8 + lVar23 * 8);
          puVar18 = puVar4 + lVar17 * 9;
          FUN_26cf4bb80(*puVar18);
          local_c0 = CONCAT71(local_c0._1_7_,
                              *(char *)(*(longlong *)(param_1 + 0x630) + lVar17) != '\0');
          FUN_26cf1f150(*(undefined1 *)((longlong)puVar18 + 0x44));
          cVar7 = FUN_26cf4e270(puVar18[4],&local_c0);
          if (cVar7 != '\0') {
            local_e8 = local_b8;
            uStack_e0 = uStack_b0;
            local_d8 = local_a8;
            FUN_26cfb4540(lVar1,lVar17,local_c0 & 0xff,&local_e8,lVar2);
            *(undefined1 *)(param_1 + 0x4a3) = 0;
            *(undefined1 *)(param_1 + 0x658) = 1;
            *(undefined1 *)(param_1 + 0x840) = 0;
            if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
              *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
            }
            *(undefined1 *)(param_1 + 0x781) = 0;
            *(undefined8 *)(param_1 + 0x838) = 0;
            **(undefined1 **)(param_1 + 0x760) = 0;
            *(undefined8 *)(param_1 + 0x768) = 0;
          }
          FUN_26cf0bee0();
          if (*(char *)((longlong)puVar18 + 0x44) == '\0') {
            FUN_26cf54960(auVar25._0_8_);
            FUN_26cf1edc0(&DAT_26d13c845,
                          *(undefined8 *)(lVar17 * 0x60 + *(longlong *)(lVar9 + 0xd0) + 0x40));
          }
          else {
            FUN_26cf54960(auVar25._0_8_);
            FUN_26cf1edc0("unavailable");
          }
          FUN_26cf4bb20();
          lVar23 = lVar23 + 1;
        } while ((int)lVar23 < local_98._4_4_);
      }
    }
  }
  else {
    uVar10 = puVar3[5];
    local_1b8 = (longlong)(puVar3[6] - uVar10) >> 3;
    if (param_2 == 0) {
      if (*(longlong *)(param_1 + 0x568) == 0) {
        if (uVar10 == puVar3[6]) goto LAB_26cfead1e;
      }
      else {
LAB_26cfeb66a:
        FUN_26cf1edc0("Good traits");
        uVar11 = *(ulonglong *)(param_1 + 0x568);
        local_98 = (char *)0x0;
        uStack_90 = 0;
        acStack_88[0] = '\0';
        acStack_88[1] = '\0';
        acStack_88[2] = '\0';
        acStack_88[3] = '\0';
        acStack_88[4] = '\0';
        acStack_88[5] = '\0';
        acStack_88[6] = '\0';
        acStack_88[7] = '\0';
        acStack_88[8] = '\0';
        acStack_88[9] = '\0';
        acStack_88[10] = '\0';
        acStack_88[0xb] = '\0';
        acStack_88[0xc] = '\0';
        acStack_88[0xd] = '\0';
        acStack_88[0xe] = '\0';
        acStack_88[0xf] = '\0';
        acStack_88[0x10] = '\0';
        acStack_88[0x11] = '\0';
        acStack_88[0x12] = '\0';
        acStack_88[0x13] = '\0';
        acStack_88[0x14] = '\0';
        acStack_88[0x15] = '\0';
        acStack_88[0x16] = '\0';
        acStack_88[0x17] = '\0';
        acStack_88[0x18] = '\0';
        acStack_88[0x19] = '\0';
        acStack_88[0x1a] = '\0';
        acStack_88[0x1b] = '\0';
        acStack_88[0x1c] = '\0';
        acStack_88[0x1d] = '\0';
        acStack_88[0x1e] = '\0';
        acStack_88[0x1f] = '\0';
        acStack_88[0x20] = '\0';
        acStack_88[0x21] = '\0';
        acStack_88[0x22] = '\0';
        acStack_88[0x23] = '\0';
        acStack_88[0x24] = '\0';
        acStack_88[0x25] = '\0';
        acStack_88[0x26] = '\0';
        acStack_88[0x27] = '\0';
        FUN_26cf03ac0(&local_98);
        uVar24 = FUN_26cf3fda0();
        FUN_26cf037c0(&local_98,uVar11 & 0xffffffff,uVar24);
        auVar25 = ZEXT464(DAT_26d08c2f8);
        while (cVar7 = FUN_26cf036e0(&local_98), cVar7 != '\0') {
          lVar12 = (longlong)(int)local_98;
          if ((int)local_98 < local_98._4_4_) {
            do {
              lVar23 = *(longlong *)(uVar10 + lVar12 * 8);
              puVar18 = puVar4 + lVar23 * 9;
              FUN_26cf4bb80(*puVar18);
              local_c0 = CONCAT71(local_c0._1_7_,
                                  *(char *)(*(longlong *)(param_1 + 0x630) + lVar23) != '\0');
              FUN_26cf1f150(*(undefined1 *)((longlong)puVar18 + 0x44));
              cVar7 = FUN_26cf4e270(puVar18[4],&local_c0);
              if (cVar7 != '\0') {
                local_e8 = local_b8;
                uStack_e0 = uStack_b0;
                local_d8 = local_a8;
                FUN_26cfb4540(lVar1,lVar23,local_c0 & 0xff,&local_e8,lVar2);
                *(undefined1 *)(param_1 + 0x4a3) = 0;
                *(undefined1 *)(param_1 + 0x658) = 1;
                *(undefined1 *)(param_1 + 0x840) = 0;
                if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
                  *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
                }
                *(undefined1 *)(param_1 + 0x781) = 0;
                *(undefined8 *)(param_1 + 0x838) = 0;
                **(undefined1 **)(param_1 + 0x760) = 0;
                *(undefined8 *)(param_1 + 0x768) = 0;
              }
              FUN_26cf0bee0();
              if (*(char *)((longlong)puVar18 + 0x44) == '\0') {
                FUN_26cf54960(auVar25._0_8_);
                FUN_26cf1edc0(&DAT_26d13c845,
                              *(undefined8 *)(lVar23 * 0x60 + *(longlong *)(lVar9 + 0xd0) + 0x40));
              }
              else {
                FUN_26cf54960(auVar25._0_8_);
                FUN_26cf1edc0("unavailable");
              }
              FUN_26cf4bb20();
              lVar12 = lVar12 + 1;
            } while ((int)lVar12 < local_98._4_4_);
          }
        }
        FUN_26cf03ae0(&local_98);
        if (*(ulonglong *)(param_1 + 0x568) == local_1b8) goto LAB_26cfead1e;
        if (*(ulonglong *)(param_1 + 0x568) != 0) {
          FUN_26cf56cc0();
        }
      }
      goto LAB_26cfeaf08;
    }
LAB_26cfeb397:
    local_98 = (char *)0x0;
    uStack_90 = 0;
    acStack_88[0] = '\0';
    acStack_88[1] = '\0';
    acStack_88[2] = '\0';
    acStack_88[3] = '\0';
    acStack_88[4] = '\0';
    acStack_88[5] = '\0';
    acStack_88[6] = '\0';
    acStack_88[7] = '\0';
    acStack_88[8] = '\0';
    acStack_88[9] = '\0';
    acStack_88[10] = '\0';
    acStack_88[0xb] = '\0';
    acStack_88[0xc] = '\0';
    acStack_88[0xd] = '\0';
    acStack_88[0xe] = '\0';
    acStack_88[0xf] = '\0';
    acStack_88[0x10] = '\0';
    acStack_88[0x11] = '\0';
    acStack_88[0x12] = '\0';
    acStack_88[0x13] = '\0';
    acStack_88[0x14] = '\0';
    acStack_88[0x15] = '\0';
    acStack_88[0x16] = '\0';
    acStack_88[0x17] = '\0';
    acStack_88[0x18] = '\0';
    acStack_88[0x19] = '\0';
    acStack_88[0x1a] = '\0';
    acStack_88[0x1b] = '\0';
    acStack_88[0x1c] = '\0';
    acStack_88[0x1d] = '\0';
    acStack_88[0x1e] = '\0';
    acStack_88[0x1f] = '\0';
    acStack_88[0x20] = '\0';
    acStack_88[0x21] = '\0';
    acStack_88[0x22] = '\0';
    acStack_88[0x23] = '\0';
    acStack_88[0x24] = '\0';
    acStack_88[0x25] = '\0';
    acStack_88[0x26] = '\0';
    acStack_88[0x27] = '\0';
    FUN_26cf03ac0(&local_98);
    uVar24 = FUN_26cf3fda0();
    FUN_26cf037c0(&local_98,local_1b8 & 0xffffffff,uVar24);
    auVar25 = ZEXT464(DAT_26d08c2f8);
    while (cVar7 = FUN_26cf036e0(&local_98), cVar7 != '\0') {
      lVar9 = (longlong)(int)local_98;
      if ((int)local_98 < local_98._4_4_) {
        do {
          lVar12 = *(longlong *)(uVar10 + lVar9 * 8);
          puVar18 = puVar4 + lVar12 * 9;
          FUN_26cf4bb80(*puVar18);
          local_c0 = CONCAT71(local_c0._1_7_,
                              *(char *)(*(longlong *)(param_1 + 0x630) + lVar12) != '\0');
          FUN_26cf1f150(*(undefined1 *)((longlong)puVar18 + 0x44));
          cVar7 = FUN_26cf4e270(puVar18[4],&local_c0);
          if (cVar7 != '\0') {
            local_e8 = local_b8;
            uStack_e0 = uStack_b0;
            local_d8 = local_a8;
            FUN_26cfb4540(lVar1,lVar12,local_c0 & 0xff,&local_e8,lVar2);
            *(undefined1 *)(param_1 + 0x4a3) = 0;
            *(undefined1 *)(param_1 + 0x658) = 1;
            *(undefined1 *)(param_1 + 0x840) = 0;
            if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
              *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
            }
            *(undefined1 *)(param_1 + 0x781) = 0;
            *(undefined8 *)(param_1 + 0x838) = 0;
            **(undefined1 **)(param_1 + 0x760) = 0;
            *(undefined8 *)(param_1 + 0x768) = 0;
          }
          FUN_26cf0bee0();
          if (*(char *)((longlong)puVar18 + 0x44) != '\0') {
            FUN_26cf54960(auVar25._0_8_);
            FUN_26cf1edc0("unavailable");
          }
          FUN_26cf4bb20();
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < local_98._4_4_);
      }
    }
  }
  FUN_26cf03ae0(&local_98);
LAB_26cfead1e:
  FUN_26cf4e9d0();
  return;
}


/* Address: 26cfeb9c0; Name: FUN_26cfeb9c0; Status: ok */

void FUN_26cfeb9c0(undefined8 param_1,byte *param_2,undefined8 param_3)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  ushort *puVar10;
  char cVar11;
  int local_468;
  ulonglong local_460;
  undefined8 local_458;
  byte *local_450;
  undefined8 local_448;
  undefined8 local_438;
  byte *pbStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  ushort local_418 [4];
  undefined8 local_410 [119];
  ulonglong local_58;
  
  FUN_26d03f7e0();
  FUN_26cfefb60(param_2);
  bVar5 = FUN_26d034bd0(param_1);
  param_2[0xf8] = bVar5;
  FUN_26d031410(local_418,param_2);
  puVar2 = PTR_DAT_26d090270;
  if ((local_58 & 0xfffffffffffffff) != 0) {
    puVar10 = local_418;
    cVar7 = '\0';
    do {
      iVar8 = FUN_26d07a3f0(&DAT_26d165420);
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e690(iVar8);
      }
      if ((*(longlong *)(puVar10 + 4) != DAT_26d1658e8) || (DAT_26d1658f0 != '\0')) {
        FUN_26d07a560(&DAT_26d165420);
        return;
      }
      FUN_26d07a560(&DAT_26d165420);
      uVar1 = *puVar10;
      cVar4 = cVar7;
      if (uVar1 == 0x3b) {
        if (cVar7 == '\0') {
          *param_2 = *param_2 ^ 1;
          cVar4 = '\x01';
        }
      }
      else {
        if (uVar1 < 0x3c) {
          local_460 = *(ulonglong *)(puVar2 + (ulonglong)uVar1 * 8 + 0x100);
        }
        else {
          local_460 = 0;
        }
        if ((char)(local_460 >> 0x20) != '\0') {
          local_468 = (int)local_460;
          cVar6 = FUN_26d036ac0(param_2,local_460 & 0xffffffff);
          puVar3 = PTR_DAT_26d090420;
          if ((((cVar6 != '\0') && (uVar9 = (ulonglong)local_468, cVar4 = cVar6, uVar9 < 0x40)) &&
              ((cVar11 = cVar7, PTR_DAT_26d090420[uVar9 * 0x48 + 9] == '\0' ||
               (cVar11 = cVar6, cVar4 = cVar7, cVar7 == '\0')))) &&
             (local_458 = param_1, local_450 = param_2, local_448 = param_3,
             cVar7 = FUN_26cfc94c0(&local_458,local_460 & 0xffffffff), cVar4 = cVar11, cVar7 != '\0'
             )) {
            if (puVar3[uVar9 * 0x48 + 9] != '\0') {
              *param_2 = 1;
              bVar5 = 0;
              if ((ulonglong)(byte)puVar3[uVar9 * 0x48 + 8] < 0x14) {
                bVar5 = PTR_DAT_26d090318[(ulonglong)(byte)puVar3[uVar9 * 0x48 + 8] * 0x38 + 8];
              }
              param_2[1] = bVar5;
              bVar5 = puVar3[uVar9 * 0x48 + 8];
              if (0x13 < bVar5) {
                    /* WARNING: Subroutine does not return */
                FUN_26d07e670("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::set",
                              bVar5,0x14);
              }
              *(uint *)(param_2 + 0x21c) = *(uint *)(param_2 + 0x21c) | 1 << (bVar5 & 0x1f);
            }
            uStack_420 = 1;
            local_438 = param_1;
            pbStack_430 = param_2;
            uStack_428 = param_3;
            FUN_26cedd740(&local_438,local_460 & 0xffffffff);
          }
        }
      }
      cVar7 = cVar4;
      puVar10 = puVar10 + 8;
    } while (local_418 + local_58 * 8 != puVar10);
  }
  return;
}


/* Address: 26cfebc50; Name: FUN_26cfebc50; Status: ok */

void FUN_26cfebc50(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_26cf1ea20();
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  FUN_26cf33e50((int)*(short *)(lVar4 + 0x21e));
  FUN_26cf2b760(1,0,0xffffffff);
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  sVar3 = *(short *)(lVar4 + 0x220);
  lVar6 = *(longlong *)(lVar4 + 0x18);
  uVar2 = *(undefined1 *)(lVar5 + 0xd1);
  *(undefined1 *)(lVar5 + 0xce) = 1;
  uVar1 = *(undefined4 *)((longlong)sVar3 * 0x74 + lVar6 + 0x3c);
  uVar8 = *(undefined4 *)(lVar5 + 0x250);
  uVar7 = *(undefined4 *)(lVar5 + 0x130);
  *(undefined1 *)(lVar5 + 0xd1) = *(undefined1 *)(lVar4 + 0x24c);
  *(undefined4 *)(lVar5 + 0x250) = uVar1;
  FUN_26cf41270();
  FUN_26cf216e0(param_1);
  FUN_26cf407e0();
  *(undefined1 *)(lVar5 + 0xd1) = uVar2;
  *(undefined4 *)(lVar5 + 0x250) = uVar8;
  *(undefined4 *)(lVar5 + 0x130) = uVar7;
  return;
}


/* Address: 26cfebd30; Name: FUN_26cfebd30; Status: ok */

undefined4 FUN_26cfebd30(undefined8 param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_20 [2];
  
  FUN_26cf1d440(0,DAT_26d08f2b0);
  local_20[0] = 0xbf800000;
  FUN_26cf1f150(0);
  uVar1 = FUN_26cf4bb70(param_1,local_20);
  FUN_26cf0bee0();
  FUN_26cf122a0(1);
  uVar2 = FUN_26cf23620();
  uVar3 = FUN_26cf23610();
  FUN_26d031bf0(uVar2 & 0xffffffff,uVar2 >> 0x20,uVar3 & 0xffffffff,uVar3 >> 0x20);
  return uVar1;
}


/* Address: 26cfebdb0; Name: FUN_26cfebdb0; Status: ok */

void FUN_26cfebdb0(longlong param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  char cVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 extraout_var [56];
  undefined1 auVar11 [64];
  undefined8 local_b8;
  char *local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  longlong local_98;
  char local_90;
  
  lVar4 = *(longlong *)(param_1 + 8);
  local_98 = 0;
  cVar6 = FUN_26cf05580("esp-controls",0x6010,&local_98);
  if (cVar6 == '\0') {
    return;
  }
  FUN_26cf2ca80("toggle",8,0,0);
  auVar11._0_8_ = FUN_26cf235f0();
  auVar11._8_56_ = extraout_var;
  auVar11 = ZEXT1664(auVar11._0_16_);
  lVar7 = FUN_26cf50ae0();
  auVar5 = vfmadd231ss_fma(ZEXT416((uint)(*(float *)(lVar7 + 0x5c) + *(float *)(lVar7 + 0x5c))),
                           auVar11._0_16_,ZEXT416(DAT_26d08f2d4));
  FUN_26cf2ca80("visual options",0x10,auVar5._0_8_,0);
  uVar2 = *(undefined1 *)(lVar4 + 0x8b1);
  uVar10 = FUN_26cf235f0();
  FUN_26cf1e7c0(0,uVar10);
  FUN_26cf33f90();
  cVar6 = FUN_26cfd3d50(lVar4,0x14,uVar2);
  if (cVar6 != '\0') {
    FUN_26cfc90e0(param_1,0x14);
  }
  uVar10 = FUN_26cf235f0();
  FUN_26cf1e7c0(0,uVar10);
  FUN_26cf33f90();
  cVar6 = FUN_26cfd3d50(lVar4,9,*(undefined1 *)(lVar4 + 0x870));
  if (cVar6 != '\0') {
    FUN_26cfc90e0(param_1,9);
  }
  FUN_26cf33f00();
  FUN_26cf4bb80(PTR_s_ZombieEsp_26d0902b0);
  FUN_26cfc8f60(&local_98,lVar4,9);
  bVar8 = (char)local_98 != '\0';
  local_a0 = 2;
  local_a8 = &PTR_DAT_26d131240;
  FUN_26cfe20c0(&local_98,&local_a8,1 < (byte)(*(char *)(lVar4 + 0x874) - 2U),bVar8);
  bVar9 = false;
  if (local_90 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x874);
    bVar1 = ((bVar3 & 0xfd) == 1) + (local_98 == 0) * '\x02';
    *(byte *)(lVar4 + 0x874) = bVar1;
    bVar9 = bVar1 != bVar3;
  }
  auVar11 = ZEXT464(DAT_26d08f304);
  FUN_26cf54960(DAT_26d08f304);
  local_b8 = 5;
  local_b0 = "Lines";
  cVar6 = FUN_26cfcb000("lines",2,&local_b8,(*(byte *)(lVar4 + 0x874) & 0xfd) == 1,bVar8);
  if (cVar6 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x874);
    bVar1 = ((bVar3 & 0xfd) != 1) + ((byte)(bVar3 - 2) < 2) * '\x02';
    *(byte *)(lVar4 + 0x874) = bVar1;
    bVar9 = (bool)(bVar9 | bVar3 != bVar1);
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 0x14;
  local_b0 = "Off-screen indicator";
  cVar6 = FUN_26cfcb000("indicator",3,&local_b8,*(undefined1 *)(lVar4 + 0x875),bVar8);
  if (cVar6 == '\0') {
    if (bVar9) goto LAB_26cfec029;
  }
  else {
    *(byte *)(lVar4 + 0x875) = *(byte *)(lVar4 + 0x875) ^ 1;
LAB_26cfec029:
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  uVar10 = FUN_26cf235f0();
  FUN_26cf1e7c0(0,uVar10);
  FUN_26cf33f90();
  cVar6 = FUN_26cfd3d50(lVar4,10,*(undefined1 *)(lVar4 + 0x871));
  if (cVar6 != '\0') {
    FUN_26cfc90e0(param_1,10);
  }
  FUN_26cf33f00();
  FUN_26cf4bb80(PTR_s_PlayerEsp_26d0902a0);
  FUN_26cfc8f60(&local_98,lVar4,10);
  bVar8 = (char)local_98 != '\0';
  local_a0 = 2;
  local_a8 = &PTR_DAT_26d131240;
  FUN_26cfe20c0(&local_98,&local_a8,1 < (byte)(*(char *)(lVar4 + 0x876) - 2U),bVar8);
  bVar9 = false;
  if (local_90 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x876);
    bVar1 = ((bVar3 & 0xfd) == 1) + (local_98 == 0) * '\x02';
    *(byte *)(lVar4 + 0x876) = bVar1;
    bVar9 = bVar3 != bVar1;
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 5;
  local_b0 = "Lines";
  cVar6 = FUN_26cfcb000("lines",2,&local_b8,(*(byte *)(lVar4 + 0x876) & 0xfd) == 1,bVar8);
  if (cVar6 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x876);
    bVar1 = ((bVar3 & 0xfd) != 1) + ((byte)(bVar3 - 2) < 2) * '\x02';
    *(byte *)(lVar4 + 0x876) = bVar1;
    bVar9 = (bool)(bVar9 | bVar3 != bVar1);
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 0x14;
  local_b0 = "Off-screen indicator";
  cVar6 = FUN_26cfcb000("indicator",3,&local_b8,*(undefined1 *)(lVar4 + 0x877),bVar8);
  if (cVar6 == '\0') {
    if (bVar9) goto LAB_26cfec1cc;
  }
  else {
    *(byte *)(lVar4 + 0x877) = *(byte *)(lVar4 + 0x877) ^ 1;
LAB_26cfec1cc:
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  uVar10 = FUN_26cf235f0();
  FUN_26cf1e7c0(0,uVar10);
  FUN_26cf33f90();
  cVar6 = FUN_26cfd3d50(lVar4,0xb,*(undefined1 *)(lVar4 + 0x872));
  if (cVar6 != '\0') {
    FUN_26cfc90e0(param_1,0xb);
  }
  FUN_26cf33f00();
  FUN_26cf4bb80(PTR_s_AnimalEsp_26d090288);
  FUN_26cfc8f60(&local_98,lVar4,0xb);
  bVar8 = (char)local_98 != '\0';
  local_a0 = 2;
  local_a8 = &PTR_DAT_26d131240;
  FUN_26cfe20c0(&local_98,&local_a8,1 < (byte)(*(char *)(lVar4 + 0x878) - 2U),bVar8);
  bVar9 = false;
  if (local_90 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x878);
    bVar1 = ((bVar3 & 0xfd) == 1) + (local_98 == 0) * '\x02';
    *(byte *)(lVar4 + 0x878) = bVar1;
    bVar9 = bVar3 != bVar1;
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 5;
  local_b0 = "Lines";
  cVar6 = FUN_26cfcb000("lines",2,&local_b8,(*(byte *)(lVar4 + 0x878) & 0xfd) == 1,bVar8);
  if (cVar6 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x878);
    bVar1 = ((bVar3 & 0xfd) != 1) + ((byte)(bVar3 - 2) < 2) * '\x02';
    *(byte *)(lVar4 + 0x878) = bVar1;
    bVar9 = (bool)(bVar9 | bVar3 != bVar1);
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 0x14;
  local_b0 = "Off-screen indicator";
  cVar6 = FUN_26cfcb000("indicator",3,&local_b8,*(undefined1 *)(lVar4 + 0x879),bVar8);
  if (cVar6 == '\0') {
    if (bVar9) goto LAB_26cfec36f;
  }
  else {
    *(byte *)(lVar4 + 0x879) = *(byte *)(lVar4 + 0x879) ^ 1;
LAB_26cfec36f:
    FUN_26cf34ab0();
  }
  FUN_26cf4bb20();
  uVar10 = FUN_26cf235f0();
  FUN_26cf1e7c0(0,uVar10);
  FUN_26cf33f90();
  cVar6 = FUN_26cfd3d50(lVar4,0xc,*(undefined1 *)(lVar4 + 0x873));
  if (cVar6 != '\0') {
    FUN_26cfc90e0(param_1,0xc);
  }
  FUN_26cf33f00();
  FUN_26cf4bb80(PTR_s_VehicleEsp_26d0902c8);
  FUN_26cfc8f60(&local_98,lVar4,0xc);
  bVar8 = (char)local_98 != '\0';
  local_a0 = 2;
  local_a8 = &PTR_DAT_26d131240;
  FUN_26cfe20c0(&local_98,&local_a8,1 < (byte)(*(char *)(lVar4 + 0x87a) - 2U),bVar8);
  bVar9 = false;
  if (local_90 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x87a);
    bVar1 = ((bVar3 & 0xfd) == 1) + (local_98 == 0) * '\x02';
    *(byte *)(lVar4 + 0x87a) = bVar1;
    bVar9 = bVar3 != bVar1;
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 5;
  local_b0 = "Lines";
  cVar6 = FUN_26cfcb000("lines",2,&local_b8,(*(byte *)(lVar4 + 0x87a) & 0xfd) == 1,bVar8);
  if (cVar6 != '\0') {
    bVar3 = *(byte *)(lVar4 + 0x87a);
    bVar1 = ((bVar3 & 0xfd) != 1) + ((byte)(bVar3 - 2) < 2) * '\x02';
    *(byte *)(lVar4 + 0x87a) = bVar1;
    bVar9 = (bool)(bVar9 | bVar3 != bVar1);
  }
  FUN_26cf54960(auVar11._0_8_);
  local_b8 = 0x14;
  local_b0 = "Off-screen indicator";
  cVar6 = FUN_26cfcb000("indicator",3,&local_b8,*(undefined1 *)(lVar4 + 0x87b),bVar8);
  if (cVar6 == '\0') {
    if (!bVar9) goto LAB_26cfec513;
  }
  else {
    *(byte *)(lVar4 + 0x87b) = *(byte *)(lVar4 + 0x87b) ^ 1;
  }
  FUN_26cf34ab0();
LAB_26cfec513:
  FUN_26cf4bb20();
  FUN_26cf4fec0();
  return;
}


/* Address: 26cfec600; Name: FUN_26cfec600; Status: ok */

float FUN_26cfec600(int param_1)

{
  char *_Str;
  undefined1 auVar1 [16];
  uint uVar2;
  size_t sVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  float fVar11;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  
  uVar5 = (ulonglong)param_1;
  if ((uVar5 < 0x40) && (*(longlong *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x40) * 0x20 != 0)) {
    pbVar7 = *(byte **)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x38);
    auVar13 = ZEXT464(DAT_26d08f304);
    auVar12 = ZEXT864(0);
    pcVar8 = "";
    pbVar10 = pbVar7 + *(longlong *)(PTR_DAT_26d090420 + uVar5 * 0x48 + 0x40) * 0x20;
    do {
      pcVar6 = pcVar8;
      pcVar9 = pcVar8;
      if (((ulonglong)*pbVar7 < 2) &&
         (_Str = (&PTR_s_Timed_26d11e3a8)[(ulonglong)*pbVar7 * 3], _Str != (char *)0x0)) {
        sVar3 = strlen(_Str);
        pcVar6 = _Str + sVar3;
        pcVar9 = _Str;
      }
      pbVar7 = pbVar7 + 0x20;
      uVar2 = FUN_26cf17290(pcVar9,pcVar6,auVar13._0_8_);
      auVar1 = vmaxss_avx(ZEXT416(uVar2),auVar12._0_16_);
      auVar12 = ZEXT1664(auVar1);
    } while (pbVar10 != pbVar7);
  }
  else {
    auVar12 = ZEXT864(0);
  }
  lVar4 = FUN_26cf50ae0();
  auVar1 = vfmadd231ss_fma(auVar12._0_16_,ZEXT416(*(uint *)(lVar4 + 0x4c)),ZEXT416(DAT_26d08f2e4));
  auVar12 = ZEXT1664(auVar1);
  fVar11 = (float)FUN_26cf235f0(extraout_XMM0_Qa,*(uint *)(lVar4 + 0x4c));
  return auVar12._0_4_ + fVar11;
}


/* Address: 26cfec6f0; Name: FUN_26cfec6f0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfec6f0(ulonglong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  undefined1 auVar9 [64];
  undefined1 auVar10 [16];
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50 [10];
  
  auVar9 = ZEXT864(param_1);
  lVar2 = FUN_26cf281c0();
  uVar1 = *(ulonglong *)(lVar2 + 0x28);
  auVar5._0_8_ = CONCAT44((float)(uVar1 >> 0x20) + _UNK_26d08f414,(float)uVar1 + _DAT_26d08f410);
  auVar5._8_4_ = _UNK_26d08f418 + 0.0;
  auVar5._12_4_ = _UNK_26d08f41c + 0.0;
  local_58 = 0x3f0000003f000000;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = auVar5._0_8_;
  auVar3 = vcmpps_avx(ZEXT816(0x3f8000003f800000),auVar6,1);
  auVar3 = vblendvps_avx(SUB6416(ZEXT864(0x3f8000003f800000),0),auVar5,auVar3);
  auVar8 = ZEXT1664(auVar3);
  auVar11 = ZEXT864(auVar3._0_8_);
  local_60 = vmovlps_avx(auVar3);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = auVar3._0_8_;
  auVar4 = vcmpps_avx(auVar10,ZEXT816(0x4382000043b40000),1);
  auVar3 = vblendvps_avx(SUB6416(ZEXT864(0x4382000043b40000),0),auVar3,auVar4);
  auVar12 = ZEXT1664(auVar3);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar1;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = *(ulonglong *)(lVar2 + 0x20);
  auVar3 = vfmadd132ps_fma(auVar3,auVar7,ZEXT816(0x3f0000003f000000));
  local_50[0] = vmovlps_avx(auVar3);
  FUN_26cf2c3e0(local_50,4,&local_58);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auVar9._0_8_;
  auVar3 = vcmpps_avx(auVar11._0_16_,auVar4,1);
  auVar3 = vblendvps_avx(auVar9._0_16_,auVar8._0_16_,auVar3);
  local_50[0] = vmovlps_avx(auVar3);
  FUN_26cf2e800(local_50,4);
  local_50[0] = vmovlps_avx(auVar12._0_16_);
  FUN_26cf42ca0(local_50,&local_60);
  FUN_26cf1d440(3,0);
  FUN_26cf1d440(7,0);
  FUN_26cf1d440(0xc,0);
  FUN_26cf1d440(9,0);
  return;
}


/* Address: 26cfec840; Name: FUN_26cfec840; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfec840(int param_1,undefined1 param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 local_res20;
  
  if ((DAT_26d083248 == 0) && (DAT_26d1668c2 == '\0')) {
    local_res20 = param_4;
    cVar1 = FUN_26cf284c0(0x80);
    if (cVar1 != '\0') {
      cVar1 = FUN_26cf335f0(&local_res20,&stack0x00000028,1);
      if (cVar1 != '\0') {
        DAT_26d1668c8 = 0;
        DAT_26d1668c0 = 1;
        DAT_26d1668c4 = param_1;
        if ((ulonglong)(longlong)param_1 < 0x40) {
          DAT_26d1668c8 = PTR_DAT_26d090420[(longlong)param_1 * 0x48 + 8];
        }
        _DAT_26d1668d0 = *param_3;
        _DAT_26d1668d8 = param_3[1];
        _DAT_26d1668e0 = param_3[2];
        _DAT_26d1668e8 = param_3[3];
        DAT_26d1668c9 = param_2;
        _DAT_26d1668f0 = param_3[4];
        uRam000000026d1668f8 = param_3[5];
        DAT_26d166900 = (undefined1)param_3[6];
        _DAT_26d166901 = (undefined7)*(undefined8 *)((longlong)param_3 + 0x31);
        DAT_26d166908 = (undefined1)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x31) >> 0x38);
        uRam000000026d166909 = (undefined7)*(undefined8 *)((longlong)param_3 + 0x39);
        uRam000000026d166910 =
             (undefined1)((ulonglong)*(undefined8 *)((longlong)param_3 + 0x39) >> 0x38);
        uRam000000026d166911 = *(undefined8 *)((longlong)param_3 + 0x41);
        uRam000000026d166919 = *(undefined8 *)((longlong)param_3 + 0x49);
        return;
      }
    }
  }
  return;
}


/* Address: 26cfec920; Name: FUN_26cfec920; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cfec920(undefined8 param_1,longlong param_2,char param_3,int param_4)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  size_t sVar7;
  bool bVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28 [16];
  
  if (DAT_26d161e20 == 0) {
    if (DAT_26d15c9da == '\0') {
      if (DAT_26d15ca38 == '\0') {
        if (param_4 == 3) {
LAB_26cfecbc0:
          FUN_26cf65dc0(param_2 + 0x8b8);
          bVar2 = *(byte *)(param_2 + 0x8d0);
          uVar4 = (ulonglong)bVar2;
          if ((&DAT_26d135fd8)[uVar4] != '\0') {
            FUN_26cf622c0();
            bVar2 = *(byte *)(param_2 + 0x8d0);
            uVar4 = (ulonglong)bVar2;
          }
          if ((&DAT_26d135fe8)[uVar4] != '\0') {
            FUN_26cf9fab0();
            bVar2 = *(byte *)(param_2 + 0x8d0);
          }
          *(char *)(param_2 + 0x8b8) = param_3;
          if (bVar2 != 6) {
            *(undefined1 *)(param_2 + 0x8d0) = 6;
          }
          FUN_26cf65d30(0,0);
          *(undefined1 *)(param_2 + 0x1348) = 0;
          **(undefined1 **)(param_2 + 0x1350) = 0;
          *(undefined8 *)(param_2 + 0x1358) = 0;
          *(undefined1 *)(param_2 + 0xba8) = 0;
          FUN_26d0657c0(param_2 + 0xbb0,*(undefined8 *)(param_2 + 3000),
                        "Click a vehicle in the game world.",0x22);
          return;
        }
        uVar4 = FUN_26cfab9a0();
        if ((char)(uVar4 >> 0x20) == '\0') {
          if (0x27 < (uint)uVar4) {
            sVar7 = 0x17;
            pcVar6 = PTR_s_Vehicle_command_failed__26d0904c0;
            goto LAB_26cfecb4b;
          }
          lVar5 = (uVar4 & 0xffffffff) * 0x18;
        }
        else {
          if ((char)uVar4 == '\0') {
            if (param_4 != 0) goto LAB_26cfecbc0;
          }
          else if (param_4 != 2) {
            bVar2 = *(byte *)(param_2 + 0x8d0);
            uVar4 = (ulonglong)bVar2;
            if ((&DAT_26d135fd8)[uVar4] != '\0') {
              FUN_26cf622c0();
              bVar2 = *(byte *)(param_2 + 0x8d0);
              uVar4 = (ulonglong)bVar2;
            }
            if ((&DAT_26d135fe8)[uVar4] != '\0') {
              FUN_26cf9fab0();
              bVar2 = *(byte *)(param_2 + 0x8d0);
            }
            *(char *)(param_2 + 0x8b8) = param_3;
            if (bVar2 != 8) {
              *(undefined1 *)(param_2 + 0x8d0) = 8;
            }
            FUN_26cf65ca0(0,0);
            *(undefined1 *)(param_2 + 0xba8) = 0;
            FUN_26d0657c0(param_2 + 0xbb0,*(undefined8 *)(param_2 + 3000),
                          "Sending vehicle command...",0x1a);
            uVar3 = FUN_26d062470();
            local_38 = *(undefined8 *)(param_2 + 3000);
            local_30 = *(undefined8 *)(param_2 + 0xbb0);
            FUN_26cfb5d20(param_2 + 0x220,1,&local_38,uVar3);
            return;
          }
          lVar5 = 0x288;
        }
        pcVar6 = *(char **)(PTR_DAT_26d0903f0 + lVar5 + 8);
        if (pcVar6 == (char *)0x0) {
          sVar7 = 0;
          pcVar6 = "";
        }
        else {
          sVar7 = strlen(pcVar6);
        }
LAB_26cfecb4b:
        *(undefined1 *)(param_2 + 0xba8) = 0;
        FUN_26d0657c0(param_2 + 0xbb0,*(undefined8 *)(param_2 + 3000),pcVar6,sVar7);
        uVar3 = FUN_26d062470();
        local_30 = *(undefined8 *)(param_2 + 0xbb0);
        local_38 = *(undefined8 *)(param_2 + 3000);
        FUN_26cfb5d20(param_2 + 0x220,*(undefined1 *)(param_2 + 0xba8),&local_38,uVar3);
        return;
      }
      lVar5 = 0x318;
    }
    else {
      lVar5 = (-(ulonglong)(DAT_26d15ca38 == '\0') & 0xfffffffffffffd78) + 0x318;
    }
    pcVar6 = *(char **)(PTR_DAT_26d0903f0 + lVar5 + 8);
    uVar3 = *(undefined8 *)(param_2 + 3000);
    if (pcVar6 == (char *)0x0) {
      sVar7 = 0;
      pcVar6 = "";
    }
    else {
      sVar7 = strlen(pcVar6);
    }
    *(undefined1 *)(param_2 + 0xba8) = 0;
  }
  else {
    if ((byte)(param_3 - 1U) < 2) {
      if (DAT_26d15c5f4 != '\0') {
        return;
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_28._8_8_;
      local_28 = auVar1 << 0x40;
      local_28._0_5_ = 0x100000010;
      DAT_26d161e20 = 3;
      _DAT_26d15c5f0 = local_28._0_8_;
      return;
    }
    *(undefined1 *)(param_2 + 0xba8) = 0;
    sVar7 = 0x23;
    uVar3 = *(undefined8 *)(param_2 + 3000);
    pcVar6 = PTR_s_A_vehicle_repair_is_already_runn_26d090558;
  }
  FUN_26d0657c0(param_2 + 0xbb0,uVar3,pcVar6,sVar7);
  uVar3 = FUN_26d062470();
  lVar5 = *(longlong *)(param_2 + 3000);
  *(undefined1 *)(param_2 + 0x220) = *(undefined1 *)(param_2 + 0xba8);
  FUN_26d0657c0(param_2 + 0x228,*(undefined8 *)(param_2 + 0x230),*(undefined8 *)(param_2 + 0xbb0));
  bVar8 = lVar5 != 0;
  if (bVar8) {
    local_28._0_8_ = uVar3;
  }
  else {
    local_28 = (undefined1  [16])0x0;
  }
  local_28[8] = bVar8;
  *(undefined8 *)(param_2 + 0x248) = local_28._0_8_;
  *(undefined8 *)(param_2 + 0x250) = local_28._8_8_;
  return;
}


/* Address: 26cfecdd0; Name: FUN_26cfecdd0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_26cfecdd0(undefined8 param_1,int param_2,undefined8 param_3,byte param_4,undefined4 param_5,
             undefined8 param_6)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined8 uStack_b7;
  undefined8 uStack_af;
  char local_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined8 uStack_57;
  undefined8 uStack_4f;
  
  uVar4 = (ulonglong)param_2;
  FUN_26cfc8f60(&local_98,param_1,param_2);
  if (uVar4 < 0x40) {
    uVar1 = *(ushort *)(PTR_DAT_26d090270 + uVar4 * 4);
    if (((char)*(ushort *)((longlong)(PTR_DAT_26d090270 + uVar4 * 4) + 2) == '\x01') &&
       (uVar1 < 0x3c)) {
      FUN_26ceed580(param_1);
      lVar5 = (longlong)
              ((&DAT_26d07f1b8)[(ulonglong)uVar1 * 0x15] - (&DAT_26d07f1b0)[(ulonglong)uVar1 * 0x15]
              ) >> 5;
      if (lVar5 != 0) {
        FUN_26cf23a90(&DAT_26d09b550);
      }
    }
    else {
      lVar5 = 0;
    }
    FUN_26cf4bb80(*(undefined8 *)(PTR_DAT_26d090430 + uVar4 * 0x10 + 8));
    uVar3 = FUN_26cfdb860("##progress",param_3,local_98 != '\0' | param_4,param_5,param_6);
    FUN_26cf4bb20();
    local_f8._1_7_ = uStack_97;
    uStack_f0 = uStack_90;
    uStack_e8 = uStack_88;
    uStack_e0 = uStack_80;
    local_d8 = local_78;
    uStack_d0 = uStack_70;
    uStack_c8 = uStack_68;
    uStack_c7 = uStack_67;
    uStack_c0 = uStack_60;
    uStack_bf = uStack_5f;
    uStack_b8 = uStack_58;
    uStack_b7 = uStack_57;
    uStack_af = uStack_4f;
    if ((DAT_26d083248 != 0) || (DAT_26d1668c2 != '\0')) goto LAB_26cfeced2;
  }
  else {
    FUN_26cf4bb80(&DAT_26d136b5c);
    uVar3 = FUN_26cfdb860("##progress",param_3,local_98 != '\0' | param_4,param_5,param_6);
    FUN_26cf4bb20();
    if (DAT_26d083248 != 0) {
      return uVar3;
    }
    if (DAT_26d1668c2 != '\0') {
      return uVar3;
    }
    local_f8._1_7_ = uStack_97;
    uStack_f0 = uStack_90;
    uStack_e8 = uStack_88;
    uStack_e0 = uStack_80;
    local_d8 = local_78;
    uStack_d0 = uStack_70;
    uStack_c8 = uStack_68;
    uStack_c7 = uStack_67;
    uStack_c0 = uStack_60;
    uStack_bf = uStack_5f;
    uStack_b8 = uStack_58;
    uStack_b7 = uStack_57;
    uStack_af = uStack_4f;
    lVar5 = 0;
  }
  cVar2 = FUN_26cf20800(0x400);
  if (cVar2 != '\0') {
    DAT_26d1668c0 = 1;
    DAT_26d1668c8 = 0;
    if (uVar4 < 0x40) {
      DAT_26d1668c8 = PTR_DAT_26d090420[uVar4 * 0x48 + 8];
    }
    local_f8 = CONCAT71(local_f8._1_7_,local_98);
    _DAT_26d1668d0 = local_f8;
    _DAT_26d1668d8 = uStack_f0;
    _DAT_26d1668e0 = uStack_e8;
    _DAT_26d1668e8 = uStack_e0;
    _DAT_26d1668f0 = local_d8;
    uRam000000026d1668f8 = uStack_d0;
    DAT_26d166900 = uStack_c8;
    uRam000000026d166911 = uStack_b7;
    uRam000000026d166919 = uStack_af;
    _DAT_26d166901 = uStack_c7;
    DAT_26d166908 = uStack_c0;
    uRam000000026d166909 = uStack_bf;
    uRam000000026d166910 = uStack_b8;
    DAT_26d1668c4 = param_2;
    DAT_26d1668c9 = local_98 != '\0' | param_4;
  }
LAB_26cfeced2:
  if (lVar5 != 0) {
    FUN_26cf21300();
  }
  return uVar3;
}


/* Address: 26cfed050; Name: FUN_26cfed050; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16]
FUN_26cfed050(undefined1 (*param_1) [16],undefined8 *param_2,ulonglong param_3,longlong *param_4,
             longlong param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 _Buf2;
  char cVar12;
  char cVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  void *pvVar19;
  void *pvVar20;
  longlong lVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  size_t sVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong *plVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 extraout_var [56];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 extraout_var_05 [56];
  undefined1 auVar38 [64];
  undefined1 auVar39 [64];
  char local_138;
  longlong local_130;
  char local_128;
  ulonglong local_120;
  char local_112;
  char local_111;
  ulonglong local_110;
  longlong local_108;
  undefined8 local_100;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined1 local_ea;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [8];
  ulonglong uStack_d0;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined1 local_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  
  plVar1 = (longlong *)*param_4;
  lVar21 = param_4[1];
  local_b8 = 0;
  local_c8 = (undefined1  [16])0x0;
  lVar17 = FUN_26cf281c0();
  if (((lVar17 == 0) || (*(float *)(lVar17 + 0x28) <= DAT_26d08ecf0)) ||
     (*(float *)(lVar17 + 0x2c) <= DAT_26d08ecf0)) {
    *(undefined8 *)param_1[1] = 0;
    *param_1 = (undefined1  [16])0x0;
    (*param_1)[0] = 1;
    return param_1;
  }
  local_f0 = 0x10000;
  local_ec = 0x100;
  local_ea = 0;
  local_a8._8_8_ = 0;
  local_a8._0_8_ = param_3;
  uStack_98 = 0x43b4000000000000;
  uStack_90._0_3_ = CONCAT12(*(undefined1 *)(param_2 + 0x11),1);
  local_88 = CONCAT71(local_88._1_7_,1);
  uStack_90 = CONCAT44(*(float *)(lVar17 + 0x2c) - DAT_26d08ecf0,(undefined4)uStack_90);
  local_112 = FUN_26cfd9e70(&local_f0,local_a8);
  if (local_112 == '\0') {
    FUN_26cfd9d20(&local_f0,1);
    *(undefined1 *)(param_2 + 0x11) = 0;
    local_128 = '\x01';
    local_138 = '\0';
    local_130 = 0;
    goto LAB_26cfed1d2;
  }
  FUN_26cf4bd40((undefined4)param_5);
  if (*(char *)((longlong)param_2 + 0x89) != '\0') {
    FUN_26cf38630(0);
    *(undefined1 *)((longlong)param_2 + 0x89) = 0;
  }
  FUN_26cf2c3a0();
  cVar12 = FUN_26cf2d5c0("##choice-search","Search...",param_2,0x80040,FUN_26d06ce90,0);
  FUN_26cf4bb20();
  lVar27 = param_2[1];
  uVar22 = *param_2;
  lVar18 = param_2[5];
  if (*(char *)(param_2 + 0xf) == '\0') {
LAB_26cfed2ba:
    FUN_26d0657c0(param_2 + 4,lVar18,uVar22);
    param_2[0xd] = lVar21;
    param_2[0xc] = plVar1;
    param_2[8] = param_5;
    if (param_2[9] != param_2[10]) {
      param_2[10] = param_2[9];
    }
    param_2[0xe] = 0;
    *(undefined1 *)(param_2 + 0xf) = 0;
    local_a8 = ZEXT816(0);
    uStack_98 = 0;
    uStack_90 = 0;
    local_108 = lVar27;
    local_100 = uVar22;
    FUN_26d03f6c0(local_a8,&local_108);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_d0;
    _local_d8 = auVar4 << 0x40;
    if (lVar21 != 0) {
      lVar27 = 0;
      plVar28 = plVar1;
      do {
        if ((*(char *)((longlong)plVar28 + 0x81) == '\0') &&
           (uVar22 = local_a8._8_8_, local_a8._8_8_ != 0)) {
          uVar24 = plVar28[1];
          _Buf2 = local_a8._0_8_;
          if ((uVar24 != 0) && ((ulonglong)local_a8._8_8_ <= uVar24)) {
            pvVar20 = (void *)*plVar28;
            cVar14 = *(char *)local_a8._0_8_;
            lVar18 = 1 - local_a8._8_8_;
            pvVar19 = pvVar20;
            uVar26 = uVar24;
            do {
              sVar25 = uVar26 + lVar18;
              if ((sVar25 == 0) ||
                 (pvVar19 = memchr(pvVar19,(int)cVar14,sVar25), pvVar19 == (void *)0x0)) break;
              iVar15 = memcmp(pvVar19,(void *)_Buf2,uVar22);
              if (iVar15 == 0) {
                if ((longlong)pvVar19 - (longlong)pvVar20 != -1) goto LAB_26cfedbc0;
                break;
              }
              pvVar19 = (void *)((longlong)pvVar19 + 1);
              uVar26 = (longlong)pvVar20 + (uVar24 - (longlong)pvVar19);
            } while ((ulonglong)uVar22 <= uVar26);
          }
          uVar24 = plVar28[0xd];
          pvVar19 = (void *)plVar28[0xc];
          if ((uVar24 != 0) && ((ulonglong)uVar22 <= uVar24)) {
            cVar14 = *(char *)_Buf2;
            pvVar20 = pvVar19;
            uVar26 = uVar24;
            do {
              sVar25 = uVar26 + (1 - uVar22);
              if ((sVar25 == 0) ||
                 (pvVar20 = memchr(pvVar20,(int)cVar14,sVar25), pvVar20 == (void *)0x0)) break;
              iVar15 = memcmp(pvVar20,(void *)_Buf2,uVar22);
              if (iVar15 == 0) {
                if ((longlong)pvVar20 - (longlong)pvVar19 != -1) goto LAB_26cfedbc0;
                break;
              }
              pvVar20 = (void *)((longlong)pvVar20 + 1);
              uVar26 = (longlong)pvVar19 + (uVar24 - (longlong)pvVar20);
            } while ((ulonglong)uVar22 <= uVar26);
          }
        }
        else {
LAB_26cfedbc0:
          plVar3 = (longlong *)param_2[10];
          if (plVar3 == (longlong *)param_2[0xb]) {
            FUN_26d065680(param_2 + 9,local_d8);
          }
          else {
            *plVar3 = lVar27;
            param_2[10] = plVar3 + 1;
          }
          param_2[0xe] = param_2[0xe] + 1;
        }
        lVar27 = lVar27 + 1;
        plVar28 = plVar28 + 0x11;
        local_d8 = (undefined1  [8])lVar27;
      } while (lVar27 != lVar21);
    }
    *(undefined1 *)(param_2 + 0xf) = 1;
    if ((undefined8 *)local_a8._0_8_ != &uStack_98) {
      free((void *)local_a8._0_8_);
    }
    param_2[0x10] = 0;
  }
  else {
    local_a8._8_8_ = uVar22;
    local_a8._0_8_ = lVar27;
    if (((lVar27 != lVar18) ||
        (local_108 = lVar27, local_100 = param_2[4], iVar15 = FUN_26d05ea30(local_a8,&local_108),
        iVar15 != 0)) ||
       ((param_2[8] != param_5 || ((param_2[0xd] != lVar21 || ((longlong *)param_2[0xc] != plVar1)))
        ))) goto LAB_26cfed2ba;
    local_112 = '\0';
  }
  cVar13 = FUN_26cf28420();
  cVar14 = *(char *)(param_2 + 0x11);
  *(char *)((longlong)param_2 + 0x8a) = cVar13;
  if (cVar14 == '\0') {
    if (cVar13 == '\0') {
      local_128 = '\x01';
      local_110 = (longlong)(param_2[10] - param_2[9]) >> 3;
      goto LAB_26cfed56b;
    }
LAB_26cfede00:
    local_128 = '\0';
    if (DAT_26d15c718 == '\0') {
      local_128 = FUN_26cf1ce40(0x20e,0);
    }
    cVar14 = *(char *)(param_2 + 0x11);
    local_110 = (longlong)(param_2[10] - param_2[9]) >> 3;
    if ((cVar14 != '\0') || (*(char *)((longlong)param_2 + 0x8a) == '\0')) goto LAB_26cfed56b;
    local_111 = cVar12;
    if (local_110 != 0) {
      if (DAT_26d15c718 == '\0') {
        local_111 = FUN_26cf1ce50(0x204);
        if (local_111 != '\0') {
          uVar24 = param_2[0x10] + 1;
          if (local_110 - 1 < param_2[0x10] + 1) {
            uVar24 = local_110 - 1;
          }
          param_2[0x10] = uVar24;
        }
        cVar14 = FUN_26cf1ce50(0x203);
        if ((cVar14 != '\0') && (local_111 = cVar14, param_2[0x10] != 0)) {
          param_2[0x10] = param_2[0x10] + -1;
        }
        if (cVar12 == '\0') {
          cVar12 = FUN_26cf1ce40(0x20d,0);
          if (cVar12 == '\0') {
            cVar12 = FUN_26cf1ce40(0x273,0);
            if (cVar12 == '\0') {
              lVar21 = FUN_26cf50ae0();
              auVar39._0_8_ = FUN_26cf42c00();
              auVar39._8_56_ = extraout_var_05;
              plVar28 = (longlong *)param_2[9];
              local_130 = 0;
              cVar14 = *(char *)(param_2 + 0x11);
              auVar38 = ZEXT1664(auVar39._0_16_);
              local_138 = '\0';
              goto LAB_26cfed5ad;
            }
          }
        }
        plVar28 = (longlong *)param_2[9];
        local_130 = plVar28[param_2[0x10]];
        local_a8[8] = 1;
        local_a8._0_8_ = local_130;
        local_a8._9_7_ = 0;
        local_c8._8_8_ = local_130;
        local_b8 = 1;
        lVar21 = FUN_26cf50ae0();
        auVar37._0_8_ = FUN_26cf42c00();
        auVar37._8_56_ = extraout_var_04;
        cVar14 = *(char *)(param_2 + 0x11);
        local_138 = '\x01';
        auVar38 = ZEXT1664(auVar37._0_16_);
      }
      else {
        cVar14 = *(char *)(param_2 + 0x11);
        if (cVar12 == '\0') {
          lVar21 = FUN_26cf50ae0();
          auVar36._0_8_ = FUN_26cf42c00();
          auVar36._8_56_ = extraout_var_03;
          local_138 = '\0';
          plVar28 = (longlong *)param_2[9];
          local_130 = 0;
          auVar38 = ZEXT1664(auVar36._0_16_);
        }
        else {
          *(undefined1 *)((longlong)param_2 + 0x89) = 1;
          lVar21 = FUN_26cf50ae0();
          auVar35._0_8_ = FUN_26cf42c00();
          auVar35._8_56_ = extraout_var_02;
          local_111 = '\0';
          plVar28 = (longlong *)param_2[9];
          local_138 = '\0';
          auVar38 = ZEXT1664(auVar35._0_16_);
          local_130 = 0;
        }
      }
      goto LAB_26cfed5ad;
    }
    if (cVar12 != '\0') {
      *(undefined1 *)((longlong)param_2 + 0x89) = 1;
      lVar21 = FUN_26cf50ae0();
      auVar33._0_8_ = FUN_26cf42c00();
      auVar33._8_56_ = extraout_var_00;
      auVar38 = ZEXT1664(auVar33._0_16_);
      goto LAB_26cfede6f;
    }
    lVar21 = FUN_26cf50ae0();
    uVar24 = 0;
    iVar15 = 0;
    uVar26 = 8;
    auVar34._0_8_ = FUN_26cf42c00();
    auVar34._8_56_ = extraout_var_01;
    auVar38 = ZEXT1664(auVar34._0_16_);
    FUN_26cf1f150(0);
    FUN_26cf1d190(2);
    local_138 = '\0';
    local_120 = 0;
    local_130 = 0;
  }
  else {
    if (cVar13 != '\0') goto LAB_26cfede00;
    local_128 = '\0';
    local_110 = (longlong)(param_2[10] - param_2[9]) >> 3;
LAB_26cfed56b:
    if (cVar12 != '\0') {
      *(undefined1 *)((longlong)param_2 + 0x89) = 1;
    }
    lVar21 = FUN_26cf50ae0();
    auVar38._0_8_ = FUN_26cf42c00();
    auVar38._8_56_ = extraout_var;
    auVar38 = ZEXT1664(auVar38._0_16_);
    if (local_110 == 0) {
LAB_26cfede6f:
      uVar24 = 0;
      iVar15 = 0;
      uVar26 = 8;
      FUN_26cf1f150(cVar14);
      FUN_26cf1d190(2);
      local_111 = '\0';
      local_110 = 0;
      local_120 = 0;
      local_138 = '\0';
      local_130 = 0;
    }
    else {
      local_138 = '\0';
      plVar28 = (longlong *)param_2[9];
      local_130 = 0;
      local_111 = '\0';
LAB_26cfed5ad:
      cVar12 = *(char *)(*plVar28 * 0x88 + 0x81 + (longlong)plVar1);
      FUN_26cf1f150(cVar14);
      FUN_26cf1d190(2);
      if (cVar12 == '\0') {
        iVar15 = 0;
        uVar26 = 8;
        local_120 = 0;
        uVar24 = local_110;
      }
      else {
        lVar27 = *(longlong *)param_2[9];
        FUN_26cf4bd40((undefined4)param_5);
        FUN_26cf4bd40(0);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uStack_d0;
        _local_d8 = auVar5 << 0x40;
        uVar22 = FUN_26cf31790();
        local_d8 = (undefined1  [8])uVar22;
        uVar29 = FUN_26cf2d590();
        auVar8._4_8_ = local_a8._8_8_;
        auVar8._0_4_ = uVar29;
        auVar8._12_4_ = 0;
        local_a8 = auVar8 << 0x20;
        cVar12 = FUN_26cf0a7c0("##choice",param_2[0x10] == 0,local_a8);
        lVar18 = plVar1[lVar27 * 0x11 + 5];
        lVar2 = plVar1[lVar27 * 0x11 + 4];
        if (cVar12 == '\0') {
          uVar16 = FUN_26cf23610();
        }
        else {
          local_a8[8] = 1;
          local_a8._0_8_ = lVar27;
          local_a8._9_7_ = 0;
          local_c8._8_8_ = lVar27;
          local_b8 = 1;
          uVar16 = FUN_26cf23610();
          local_138 = '\x01';
          local_130 = lVar27;
        }
        auVar39 = ZEXT464(uVar16);
        fVar30 = (float)FUN_26cf2d590();
        auVar4 = vunpcklps_avx(ZEXT416(uVar16),ZEXT416((uint)(fVar30 + (float)local_d8._4_4_)));
        uVar22 = vmovlps_avx(auVar4);
        local_a8._0_8_ = uVar22;
        uVar22 = FUN_26cf2d5a0();
        FUN_26cf317b0(uVar22,local_d8,local_a8,auVar39._0_8_,lVar2,lVar18 + lVar2,0);
        cVar12 = FUN_26cf20800(0);
        if (cVar12 != '\0') {
          lVar18 = FUN_26cf4bb10();
          if ((*(float *)(lVar18 + 0xc4) != 0.0) || (*(float *)(lVar18 + 200) != 0.0)) {
            param_2[0x10] = 0;
          }
          fVar30 = (float)FUN_26cf17290(plVar1[lVar27 * 0x11 + 4],0,DAT_26d08ecd4);
          if (auVar39._0_4_ - (float)local_d8._0_4_ < fVar30) {
            FUN_26d0657c0(&PTR_DAT_26d083240,DAT_26d083248,plVar1[lVar27 * 0x11 + 4],
                          plVar1[lVar27 * 0x11 + 5]);
          }
        }
        FUN_26cf4bb20();
        iVar15 = 1;
        uVar26 = 7;
        FUN_26cf4bb20();
        local_120 = 1;
        uVar24 = local_110 - 1;
      }
    }
  }
  fVar31 = (float)FUN_26cf20690();
  fVar30 = *(float *)(lVar21 + 0x18);
  uVar23 = 1;
  if (uVar24 != 0) {
    uVar23 = uVar24;
  }
  if (uVar26 < uVar23) {
    uVar23 = uVar26;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = SUB648(ZEXT6064((undefined1  [60])0x0),4);
  auVar32._0_4_ = (float)(longlong)uVar23;
  auVar32._4_12_ = SUB1612(auVar6 << 0x40,4);
  auVar4 = vmaxss_avx(ZEXT416((uint)((*(float *)(lVar17 + 0x2c) - DAT_26d08ecf0) - (fVar30 + fVar31)
                                    )),ZEXT416(ram0x00026d08eca0));
  auVar5 = vfmadd132ss_fma(auVar32,ZEXT416((uint)(fVar30 + fVar30)),auVar38._0_16_);
  auVar4 = vminss_avx(auVar5,auVar4);
  if (local_112 != '\0') {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_a8._8_8_;
    local_a8 = auVar7 << 0x40;
    FUN_26cf33e30(local_a8);
  }
  auVar9._4_8_ = local_a8._8_8_;
  auVar9._0_4_ = auVar4._0_4_;
  auVar9._12_4_ = 0;
  local_a8 = auVar9 << 0x20;
  cVar12 = FUN_26cf04980("choices",local_a8,1);
  if (cVar12 != '\0') {
    local_a8 = ZEXT816(0);
    uStack_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    auVar38 = ZEXT1664(auVar38._0_16_);
    FUN_26cf03ac0(local_a8);
    uVar26 = 0x7fffffff;
    if (uVar24 < 0x80000000) {
      uVar26 = uVar24;
    }
    FUN_26cf037c0(local_a8,uVar26,auVar38._0_8_);
    if (local_111 == '\0') {
      while (cVar12 = FUN_26cf036e0(local_a8), cVar12 != '\0') {
        if ((int)local_a8._0_4_ < (int)local_a8._4_4_) {
          uVar24 = (longlong)(int)local_a8._0_4_ + local_120;
          iVar15 = local_a8._0_4_;
          do {
            lVar21 = *(longlong *)(param_2[9] + uVar24 * 8);
            FUN_26cf4bd40((undefined4)param_5);
            FUN_26cf4bd40(uVar24 & 0xffffffff);
            local_e0 = 0;
            local_e0 = FUN_26cf31790();
            uVar29 = FUN_26cf2d590();
            auVar11._4_8_ = uStack_d0;
            auVar11._0_4_ = uVar29;
            auVar11._12_4_ = 0;
            _local_d8 = auVar11 << 0x20;
            cVar12 = FUN_26cf0a7c0("##choice",param_2[0x10] == uVar24,local_d8);
            lVar17 = plVar1[lVar21 * 0x11 + 5];
            lVar27 = plVar1[lVar21 * 0x11 + 4];
            if (cVar12 == '\0') {
              uVar16 = FUN_26cf23610();
            }
            else {
              uStack_d0._0_1_ = 1;
              local_d8 = (undefined1  [8])lVar21;
              uStack_d0._1_7_ = 0;
              local_c8._8_8_ = lVar21;
              local_b8 = 1;
              uVar16 = FUN_26cf23610();
              local_138 = '\x01';
              local_130 = lVar21;
            }
            auVar38 = ZEXT464(uVar16);
            fVar30 = (float)FUN_26cf2d590();
            auVar4 = vunpcklps_avx(ZEXT416(uVar16),ZEXT416((uint)(fVar30 + local_e0._4_4_)));
            local_e8 = vmovlps_avx(auVar4);
            uVar22 = FUN_26cf2d5a0();
            FUN_26cf317b0(uVar22,&local_e0,&local_e8,auVar38._0_8_,lVar27,lVar17 + lVar27,0);
            cVar12 = FUN_26cf20800(0);
            if (cVar12 != '\0') {
              lVar17 = FUN_26cf4bb10();
              if ((*(float *)(lVar17 + 0xc4) != 0.0) || (*(float *)(lVar17 + 200) != 0.0)) {
                param_2[0x10] = uVar24;
              }
              fVar30 = (float)FUN_26cf17290(plVar1[lVar21 * 0x11 + 4],0,DAT_26d08ecd4);
              if (auVar38._0_4_ - (float)local_e0 < fVar30) {
                FUN_26d0657c0(&PTR_DAT_26d083240,DAT_26d083248,plVar1[lVar21 * 0x11 + 4],
                              plVar1[lVar21 * 0x11 + 5]);
              }
            }
            FUN_26cf4bb20();
            FUN_26cf4bb20();
            iVar15 = iVar15 + 1;
            uVar24 = uVar24 + 1;
          } while (iVar15 < (int)local_a8._4_4_);
        }
      }
    }
    else {
      if (local_120 <= (ulonglong)param_2[0x10]) {
        iVar15 = (int)param_2[0x10] - iVar15;
        FUN_26cf034d0(local_a8,iVar15,iVar15 + 1);
      }
      while (cVar12 = FUN_26cf036e0(local_a8), cVar12 != '\0') {
        if ((int)local_a8._0_4_ < (int)local_a8._4_4_) {
          uVar24 = (longlong)(int)local_a8._0_4_ + local_120;
          iVar15 = local_a8._0_4_;
          do {
            lVar21 = *(longlong *)(param_2[9] + uVar24 * 8);
            FUN_26cf4bd40((undefined4)param_5);
            FUN_26cf4bd40(uVar24 & 0xffffffff);
            local_e0 = 0;
            local_e0 = FUN_26cf31790();
            uVar29 = FUN_26cf2d590();
            auVar10._4_8_ = uStack_d0;
            auVar10._0_4_ = uVar29;
            auVar10._12_4_ = 0;
            _local_d8 = auVar10 << 0x20;
            cVar12 = FUN_26cf0a7c0("##choice",param_2[0x10] == uVar24,local_d8);
            lVar17 = plVar1[lVar21 * 0x11 + 5];
            lVar27 = plVar1[lVar21 * 0x11 + 4];
            if (cVar12 == '\0') {
              uVar16 = FUN_26cf23610();
            }
            else {
              uStack_d0._0_1_ = 1;
              local_d8 = (undefined1  [8])lVar21;
              uStack_d0._1_7_ = 0;
              local_c8._8_8_ = lVar21;
              local_b8 = 1;
              uVar16 = FUN_26cf23610();
              local_138 = '\x01';
              local_130 = lVar21;
            }
            auVar38 = ZEXT464(uVar16);
            fVar30 = (float)FUN_26cf2d590();
            auVar4 = vunpcklps_avx(ZEXT416(uVar16),ZEXT416((uint)(fVar30 + local_e0._4_4_)));
            local_e8 = vmovlps_avx(auVar4);
            uVar22 = FUN_26cf2d5a0();
            FUN_26cf317b0(uVar22,&local_e0,&local_e8,auVar38._0_8_,lVar27,lVar17 + lVar27,0);
            cVar12 = FUN_26cf20800(0);
            if (cVar12 == '\0') {
LAB_26cfed92a:
              uVar26 = param_2[0x10];
            }
            else {
              lVar17 = FUN_26cf4bb10();
              if ((*(float *)(lVar17 + 0xc4) != 0.0) || (*(float *)(lVar17 + 200) != 0.0)) {
                param_2[0x10] = uVar24;
              }
              fVar30 = (float)FUN_26cf17290(plVar1[lVar21 * 0x11 + 4],0,DAT_26d08ecd4);
              if (fVar30 <= auVar38._0_4_ - (float)local_e0) goto LAB_26cfed92a;
              FUN_26d0657c0(&PTR_DAT_26d083240,DAT_26d083248,plVar1[lVar21 * 0x11 + 4],
                            plVar1[lVar21 * 0x11 + 5]);
              uVar26 = param_2[0x10];
            }
            if (uVar26 == uVar24) {
              FUN_26cf24520(DAT_26d08ecf4);
            }
            FUN_26cf4bb20();
            FUN_26cf4bb20();
            iVar15 = iVar15 + 1;
            uVar24 = uVar24 + 1;
          } while (iVar15 < (int)local_a8._4_4_);
        }
      }
    }
    if (local_120 == local_110) {
      FUN_26cf2bc30("No matches.");
    }
    FUN_26cf03ae0(local_a8);
  }
  FUN_26cf4e9d0();
  FUN_26cf12240();
  FUN_26cf0bee0();
  iVar15 = FUN_26cfd9d20(&local_f0,1);
  if (iVar15 == 2) {
    *(undefined1 *)(param_2 + 0x11) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x11) = 0;
    if (local_128 == '\0') goto LAB_26cfed1d2;
  }
  local_128 = '\x01';
  if (local_138 != '\0') {
    local_138 = '\0';
  }
LAB_26cfed1d2:
  local_c8[0] = local_128;
  local_b8 = CONCAT71(local_b8._1_7_,local_138);
  *(undefined8 *)*param_1 = local_c8._0_8_;
  *(longlong *)(*param_1 + 8) = local_130;
  *(undefined8 *)param_1[1] = local_b8;
  return param_1;
}


/* Address: 26cfee300; Name: FUN_26cfee300; Status: ok */

void FUN_26cfee300(longlong param_1,longlong param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ulonglong *_Buf1;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  uint uVar8;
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
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined8 uVar73;
  uint uVar74;
  int iVar75;
  longlong *plVar76;
  longlong lVar77;
  longlong *plVar78;
  undefined8 *_Dst;
  undefined8 *_Buf1_00;
  longlong *plVar79;
  undefined8 *puVar80;
  undefined8 *puVar81;
  undefined8 *puVar82;
  ulonglong uVar83;
  longlong *plVar84;
  ulonglong uVar85;
  longlong *plVar86;
  longlong *plVar87;
  undefined1 *puVar88;
  undefined8 *puVar89;
  size_t sVar90;
  ulonglong uVar91;
  uint uVar92;
  longlong *plVar93;
  ulonglong uVar94;
  undefined1 (*pauVar95) [16];
  ulonglong uVar96;
  ulonglong *puVar97;
  undefined8 *puVar98;
  longlong lVar99;
  ulonglong uVar100;
  undefined1 auVar101 [16];
  undefined1 auVar102 [64];
  ulonglong *local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  longlong *local_80;
  ulonglong local_78;
  ulonglong *local_70;
  undefined1 local_64 [4];
  uint local_60;
  char local_5b;
  
  plVar76 = (longlong *)FUN_26cfc49c0();
  *(undefined1 *)(param_1 + 0x4a3) = 0;
  *(undefined1 *)(param_1 + 0x658) = 1;
  *(undefined1 *)(param_1 + 0x840) = 0;
  if (*(longlong *)(param_1 + 0x810) != *(longlong *)(param_1 + 0x818)) {
    *(longlong *)(param_1 + 0x818) = *(longlong *)(param_1 + 0x810);
  }
  *(undefined8 *)(param_1 + 0x838) = 0;
  if (*(char *)(param_1 + 0x781) != '\0') {
    *(undefined1 *)(param_1 + 0x781) = 0;
  }
  **(undefined1 **)(param_1 + 0x760) = 0;
  uVar96 = *(ulonglong *)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x768) = 0;
  lVar77 = *plVar76;
  lVar99 = plVar76[1];
  _Buf1 = *(ulonglong **)(param_1 + 0x300);
  if (uVar96 < 0x11) {
    if (uVar96 < 8) {
      if (uVar96 < 4) {
        if (uVar96 == 0) {
          uVar85 = 0x1ff5c2923a788d2c;
        }
        else {
          auVar40._8_8_ = 0;
          auVar40._0_8_ =
               ((ulonglong)*(byte *)((longlong)_Buf1 + (uVar96 - 1)) |
                (ulonglong)(byte)*_Buf1 << 0x10 |
               (ulonglong)*(byte *)((longlong)_Buf1 + (uVar96 >> 1)) << 8) ^ 0xe7037ed1a0b428db;
          uVar85 = SUB168(auVar40 * ZEXT816(0xa0761d6478bd642f),0) ^
                   SUB168(auVar40 * ZEXT816(0xa0761d6478bd642f),8);
        }
      }
      else {
        auVar21._8_8_ = 0;
        auVar21._0_8_ = (ulonglong)*(uint *)((longlong)_Buf1 + (uVar96 - 4)) ^ 0xa0761d6478bd642f;
        auVar53._8_8_ = 0;
        auVar53._0_8_ = (ulonglong)(uint)*_Buf1 ^ 0xe7037ed1a0b428db;
        uVar85 = SUB168(auVar21 * auVar53,0) ^ SUB168(auVar21 * auVar53,8);
      }
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = *(ulonglong *)((longlong)_Buf1 + (uVar96 - 8)) ^ 0xa0761d6478bd642f;
      auVar41._8_8_ = 0;
      auVar41._0_8_ = *_Buf1 ^ 0xe7037ed1a0b428db;
      uVar85 = SUB168(auVar9 * auVar41,8) ^ SUB168(auVar9 * auVar41,0);
    }
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar96 ^ 0xe7037ed1a0b428db;
    auVar42._8_8_ = 0;
    auVar42._0_8_ = uVar85;
    uVar85 = SUB168(auVar10 * auVar42,8) ^ SUB168(auVar10 * auVar42,0);
  }
  else if (uVar96 < 0x91) {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *_Buf1 ^ 0xe7037ed1a0b428db;
    auVar43._8_8_ = 0;
    auVar43._0_8_ = _Buf1[1] ^ 0x8ebc6af09c88c6e3;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = *(ulonglong *)((longlong)_Buf1 + (uVar96 - 0x10)) ^ 0x589965cc75374cc3;
    auVar44._8_8_ = 0;
    auVar44._0_8_ = *(ulonglong *)((longlong)_Buf1 + (uVar96 - 8)) ^ 0x2d358dccaa6c78a5;
    uVar85 = SUB168(auVar11 * auVar43,8) ^ SUB168(auVar11 * auVar43,0) ^ SUB168(auVar12 * auVar44,0)
             ^ SUB168(auVar12 * auVar44,8);
    if (((((0x20 < uVar96) &&
          (auVar13._8_8_ = 0, auVar13._0_8_ = _Buf1[2] ^ 0x8bb84b93962eacc9, auVar45._8_8_ = 0,
          auVar45._0_8_ = _Buf1[3] ^ 0x4b33a62ed433d4a3,
          uVar85 = uVar85 ^ SUB168(auVar13 * auVar45,8) ^ SUB168(auVar13 * auVar45,0), 0x30 < uVar96
          )) && (auVar14._8_8_ = 0, auVar14._0_8_ = _Buf1[4] ^ 0xa693c93927d87217, auVar46._8_8_ = 0
                , auVar46._0_8_ = _Buf1[5] ^ 0x2b63728e53473c2b,
                uVar85 = uVar85 ^ SUB168(auVar14 * auVar46,8) ^ SUB168(auVar14 * auVar46,0),
                0x40 < uVar96)) &&
        ((auVar15._8_8_ = 0, auVar15._0_8_ = _Buf1[6] ^ 0x696cb2a95635a3c5, auVar47._8_8_ = 0,
         auVar47._0_8_ = _Buf1[7] ^ 0xa9ccd81ed1b29359,
         uVar85 = uVar85 ^ SUB168(auVar15 * auVar47,8) ^ SUB168(auVar15 * auVar47,0), 0x50 < uVar96
         && (auVar16._8_8_ = 0, auVar16._0_8_ = _Buf1[8] ^ 0x5c2d66ace48db84d, auVar48._8_8_ = 0,
            auVar48._0_8_ = _Buf1[9] ^ 0x69a99c5c53b4ca2d,
            uVar85 = uVar85 ^ SUB168(auVar16 * auVar48,8) ^ SUB168(auVar16 * auVar48,0),
            0x60 < uVar96)))) &&
       ((auVar17._8_8_ = 0, auVar17._0_8_ = _Buf1[10] ^ 0x9a9c5a1b27d10f69, auVar49._8_8_ = 0,
        auVar49._0_8_ = _Buf1[0xb] ^ 0x2b27f02dc3d4360f,
        uVar85 = uVar85 ^ SUB168(auVar17 * auVar49,8) ^ SUB168(auVar17 * auVar49,0), 0x70 < uVar96
        && (auVar18._8_8_ = 0, auVar18._0_8_ = _Buf1[0xc] ^ 0x2b39665c8d2d5553, auVar50._8_8_ = 0,
           auVar50._0_8_ = _Buf1[0xd] ^ 0x966cd8878bb4b187,
           uVar85 = uVar85 ^ SUB168(auVar18 * auVar50,8) ^ SUB168(auVar18 * auVar50,0),
           0x80 < uVar96)))) {
      auVar19._8_8_ = 0;
      auVar19._0_8_ = _Buf1[0xe] ^ 0xc6351e99932b1ee1;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = _Buf1[0xf] ^ 0xd1c5d24d63c959c9;
      uVar85 = uVar85 ^ SUB168(auVar19 * auVar51,8) ^ SUB168(auVar19 * auVar51,0);
    }
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar85;
    auVar52._8_8_ = 0;
    auVar52._0_8_ = uVar96 ^ 0xe7037ed1a0b428db;
    uVar85 = SUB168(auVar20 * auVar52,8) ^ SUB168(auVar20 * auVar52,0);
  }
  else {
    if (uVar96 < 0xc1) {
      uVar94 = 0xa0761d6478bd642f;
      uVar85 = uVar96;
      local_a0 = uVar94;
      uVar83 = uVar94;
      local_b0 = _Buf1;
LAB_26cfef493:
      auVar27._8_8_ = 0;
      auVar27._0_8_ = *local_b0 ^ 0xe7037ed1a0b428db;
      auVar60._8_8_ = 0;
      auVar60._0_8_ = uVar94 ^ local_b0[1];
      uVar94 = SUB168(auVar27 * auVar60,8) ^ SUB168(auVar27 * auVar60,0);
      auVar28._8_8_ = 0;
      auVar28._0_8_ = local_b0[2] ^ 0x8ebc6af09c88c6e3;
      auVar61._8_8_ = 0;
      auVar61._0_8_ = uVar83 ^ local_b0[3];
      uVar83 = SUB168(auVar28 * auVar61,0) ^ SUB168(auVar28 * auVar61,8);
      auVar29._8_8_ = 0;
      auVar29._0_8_ = local_b0[4] ^ 0x589965cc75374cc3;
      auVar62._8_8_ = 0;
      auVar62._0_8_ = local_a0 ^ local_b0[5];
      uVar91 = uVar85 - 0x30;
      local_a8 = SUB168(auVar29 * auVar62,0);
      local_a0 = SUB168(auVar29 * auVar62,8);
      local_a0 = local_a8 ^ local_a0;
      if (uVar91 < 0x31) {
        local_b0 = local_b0 + 6;
      }
      else {
        uVar91 = uVar85 - 0x90;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = local_b0[6] ^ 0xe7037ed1a0b428db;
        auVar63._8_8_ = 0;
        auVar63._0_8_ = uVar94 ^ local_b0[7];
        auVar31._8_8_ = 0;
        auVar31._0_8_ = local_b0[8] ^ 0x8ebc6af09c88c6e3;
        auVar64._8_8_ = 0;
        auVar64._0_8_ = uVar83 ^ local_b0[9];
        auVar32._8_8_ = 0;
        auVar32._0_8_ = local_b0[10] ^ 0x589965cc75374cc3;
        auVar65._8_8_ = 0;
        auVar65._0_8_ = local_a0 ^ local_b0[0xb];
        local_a0 = SUB168(auVar30 * auVar63,8);
        local_a8 = SUB168(auVar30 * auVar63,0);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = local_b0[0xc] ^ 0xe7037ed1a0b428db;
        auVar66._8_8_ = 0;
        auVar66._0_8_ = local_a0 ^ local_a8 ^ local_b0[0xd];
        local_a0 = SUB168(auVar33 * auVar66,8);
        local_a8 = SUB168(auVar33 * auVar66,0);
        uVar94 = local_a0 ^ local_a8;
        auVar34._8_8_ = 0;
        auVar34._0_8_ = local_b0[0xe] ^ 0x8ebc6af09c88c6e3;
        auVar67._8_8_ = 0;
        auVar67._0_8_ = SUB168(auVar31 * auVar64,8) ^ SUB168(auVar31 * auVar64,0) ^ local_b0[0xf];
        uVar83 = SUB168(auVar34 * auVar67,8) ^ SUB168(auVar34 * auVar67,0);
        local_90 = SUB168(auVar32 * auVar65,8);
        local_98 = SUB168(auVar32 * auVar65,0);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = local_b0[0x10] ^ 0x589965cc75374cc3;
        auVar68._8_8_ = 0;
        auVar68._0_8_ = local_90 ^ local_98 ^ local_b0[0x11];
        local_a0 = SUB168(auVar35 * auVar68,8) ^ SUB168(auVar35 * auVar68,0);
        local_b0 = local_b0 + 0x12;
      }
    }
    else {
      uVar94 = 0xa0761d6478bd642f;
      local_a8 = 0xa0761d6478bd642f;
      uVar85 = 0xa0761d6478bd642f;
      uVar100 = 0xa0761d6478bd642f;
      local_a0 = 0xa0761d6478bd642f;
      uVar83 = 0xa0761d6478bd642f;
      uVar91 = uVar96;
      local_b0 = _Buf1;
      do {
        uVar91 = uVar91 - 0x60;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = local_a8 ^ local_b0[1];
        auVar54._8_8_ = 0;
        auVar54._0_8_ = *local_b0 ^ 0xe7037ed1a0b428db;
        local_a8 = SUB168(auVar6 * auVar54,8) ^ SUB168(auVar6 * auVar54,0);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = local_b0[2] ^ 0x8ebc6af09c88c6e3;
        auVar55._8_8_ = 0;
        auVar55._0_8_ = uVar83 ^ local_b0[3];
        uVar83 = SUB168(auVar22 * auVar55,8) ^ SUB168(auVar22 * auVar55,0);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = local_b0[4] ^ 0x589965cc75374cc3;
        auVar56._8_8_ = 0;
        auVar56._0_8_ = local_a0 ^ local_b0[5];
        local_a0 = SUB168(auVar23 * auVar56,8) ^ SUB168(auVar23 * auVar56,0);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = local_b0[6] ^ 0x2d358dccaa6c78a5;
        auVar57._8_8_ = 0;
        auVar57._0_8_ = uVar100 ^ local_b0[7];
        uVar100 = SUB168(auVar24 * auVar57,8) ^ SUB168(auVar24 * auVar57,0);
        puVar97 = local_b0 + 0xc;
        auVar25._8_8_ = 0;
        auVar25._0_8_ = local_b0[8] ^ 0x8bb84b93962eacc9;
        auVar58._8_8_ = 0;
        auVar58._0_8_ = uVar85 ^ local_b0[9];
        uVar85 = SUB168(auVar25 * auVar58,8) ^ SUB168(auVar25 * auVar58,0);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = local_b0[10] ^ 0x4b33a62ed433d4a3;
        auVar59._8_8_ = 0;
        auVar59._0_8_ = uVar94 ^ local_b0[0xb];
        uVar94 = SUB168(auVar26 * auVar59,8) ^ SUB168(auVar26 * auVar59,0);
        local_b0 = puVar97;
      } while (0x60 < uVar91);
      uVar94 = local_a8 ^ uVar100 ^ uVar85 ^ uVar94;
      uVar85 = uVar91;
      if (0x30 < uVar91) goto LAB_26cfef493;
    }
    uVar94 = local_a0 ^ uVar83 ^ uVar94;
    if (0x10 < uVar91) {
      auVar36._8_8_ = 0;
      auVar36._0_8_ = *local_b0 ^ 0xe7037ed1a0b428db;
      auVar69._8_8_ = 0;
      auVar69._0_8_ = uVar94 ^ local_b0[1];
      uVar94 = SUB168(auVar36 * auVar69,8) ^ SUB168(auVar36 * auVar69,0);
      if (0x10 < uVar91 - 0x10) {
        auVar37._8_8_ = 0;
        auVar37._0_8_ = local_b0[2] ^ 0xe7037ed1a0b428db;
        auVar70._8_8_ = 0;
        auVar70._0_8_ = uVar94 ^ local_b0[3];
        uVar94 = SUB168(auVar37 * auVar70,8) ^ SUB168(auVar37 * auVar70,0);
      }
      uVar85 = -(uVar91 - 0x11 >> 4) & 0xfffffffffffffff0;
      local_b0 = (ulonglong *)((longlong)local_b0 + (0x10 - uVar85));
      uVar91 = uVar85 + (uVar91 - 0x10);
    }
    auVar38._8_8_ = 0;
    auVar38._0_8_ = *(ulonglong *)((longlong)local_b0 + (uVar91 - 0x10)) ^ 0x8ebc6af09c88c6e3;
    auVar71._8_8_ = 0;
    auVar71._0_8_ = *(ulonglong *)((longlong)local_b0 + (uVar91 - 8)) ^ 0x589965cc75374cc3;
    auVar39._8_8_ = 0;
    auVar39._0_8_ = uVar94 ^ SUB168(auVar38 * auVar71,0) ^ SUB168(auVar38 * auVar71,8);
    auVar72._8_8_ = 0;
    auVar72._0_8_ = uVar96 ^ 0xe7037ed1a0b428db;
    uVar85 = SUB168(auVar39 * auVar72,8) ^ SUB168(auVar39 * auVar72,0);
  }
  uVar74 = *(uint *)(&DAT_26d117640 + (uVar85 & 0xff) * 4);
  uVar83 = (ulonglong)uVar74;
  uVar85 = uVar85 >> ((ulonglong)*(byte *)((longlong)plVar76 + 0x52) & 0x3f);
  auVar101._4_4_ = uVar74;
  auVar101._0_4_ = uVar74;
  auVar101._8_4_ = uVar74;
  auVar101._12_4_ = uVar74;
  pauVar95 = (undefined1 (*) [16])((uVar85 & 0xffffffff) * 0x58 + plVar76[6]);
  auVar6 = vpcmpeqb_avx(auVar101,*pauVar95);
  uVar7 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
  uVar92 = (uint)uVar7;
  if (uVar7 != 0) {
    lVar3 = plVar76[3];
    auVar102 = ZEXT464(uVar74);
    do {
      uVar74 = 0;
      for (uVar8 = uVar92; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
        uVar74 = uVar74 + 1;
      }
      puVar97 = (ulonglong *)
                (lVar3 + (ulonglong)*(uint *)(pauVar95[1] + (ulonglong)uVar74 * 4 + 8) * 0x18);
      if ((uVar96 == *puVar97) &&
         ((uVar96 == 0 || (iVar75 = memcmp(_Buf1,(void *)puVar97[1],uVar96), iVar75 == 0))))
      goto LAB_26cfee54b;
      uVar92 = uVar92 - 1 & uVar92;
    } while (uVar92 != 0);
    uVar83 = auVar102._0_8_;
  }
  if (((pauVar95[1][(uint)uVar83 & 7] != '\0') && (*(uint *)(plVar76 + 9) != 0)) &&
     (local_78 = uVar96, local_70 = _Buf1,
     FUN_26d05dfb0(local_64,plVar76 + 3,&local_78,uVar83 & 0xffffffff,(uint)uVar83 & 7,
                   (int)uVar85 + 1U & *(uint *)(plVar76 + 9)), local_5b != '\0')) {
    puVar97 = (ulonglong *)(plVar76[3] + (ulonglong)local_60 * 0x18);
LAB_26cfee54b:
    if ((puVar97 != (ulonglong *)plVar76[4]) &&
       (lVar77 = puVar97[2] * 0x78 + lVar77, lVar77 != lVar99)) {
      puVar89 = *(undefined8 **)(lVar77 + 0x60);
      puVar4 = *(undefined8 **)(lVar77 + 0x68);
joined_r0x00026cfee571:
      if (puVar4 != puVar89) {
        do {
          puVar80 = *(undefined8 **)(param_1 + 0x450);
          puVar82 = *(undefined8 **)(param_1 + 0x448);
          if (puVar80 == puVar82) break;
          uVar74 = (int)((ulonglong)((longlong)puVar80 + (-0x20 - (longlong)puVar82)) >> 5) + 1U & 3
          ;
          puVar81 = puVar82;
          if (uVar74 == 0) {
            do {
              sVar90 = puVar81[1];
              if ((sVar90 == puVar89[1]) &&
                 ((puVar82 = puVar81, sVar90 == 0 ||
                  (iVar75 = memcmp((void *)*puVar81,(void *)*puVar89,sVar90), iVar75 == 0))))
              goto LAB_26cfee810;
              puVar82 = puVar81 + 4;
              sVar90 = puVar81[5];
              if (sVar90 == puVar89[1]) {
                if ((sVar90 == 0) ||
                   (iVar75 = memcmp((void *)*puVar82,(void *)*puVar89,sVar90), iVar75 == 0))
                goto LAB_26cfee810;
                sVar90 = puVar81[9];
                if (sVar90 == puVar89[1]) goto LAB_26cfee970;
LAB_26cfee640:
                sVar90 = puVar81[0xd];
                if (sVar90 == puVar89[1]) {
LAB_26cfee9b0:
                  puVar82 = puVar81 + 0xc;
                  if ((sVar90 == 0) ||
                     (iVar75 = memcmp((void *)puVar81[0xc],(void *)*puVar89,sVar90), iVar75 == 0))
                  goto LAB_26cfee810;
                }
              }
              else {
                sVar90 = puVar81[9];
                if (sVar90 != puVar89[1]) goto LAB_26cfee640;
LAB_26cfee970:
                puVar82 = puVar81 + 8;
                if ((sVar90 == 0) ||
                   (iVar75 = memcmp((void *)puVar81[8],(void *)*puVar89,sVar90), iVar75 == 0))
                goto LAB_26cfee810;
                sVar90 = puVar81[0xd];
                if (sVar90 == puVar89[1]) goto LAB_26cfee9b0;
              }
              puVar81 = puVar81 + 0x10;
joined_r0x00026cfee606:
            } while (puVar80 != puVar81);
          }
          else {
            if (uVar74 == 1) {
LAB_26cfee5f0:
              sVar90 = puVar82[1];
              if ((sVar90 != puVar89[1]) ||
                 ((sVar90 != 0 &&
                  (iVar75 = memcmp((void *)*puVar82,(void *)*puVar89,sVar90), iVar75 != 0)))) {
                puVar81 = puVar82 + 4;
                goto joined_r0x00026cfee606;
              }
            }
            else if (uVar74 == 2) {
LAB_26cfee5dd:
              sVar90 = puVar82[1];
              if ((sVar90 != puVar89[1]) ||
                 ((sVar90 != 0 &&
                  (iVar75 = memcmp((void *)*puVar82,(void *)*puVar89,sVar90), iVar75 != 0)))) {
                puVar82 = puVar82 + 4;
                goto LAB_26cfee5f0;
              }
            }
            else {
              sVar90 = puVar82[1];
              if ((sVar90 != puVar89[1]) ||
                 ((sVar90 != 0 &&
                  (iVar75 = memcmp((void *)*puVar82,(void *)*puVar89,sVar90), iVar75 != 0)))) {
                puVar82 = puVar82 + 4;
                goto LAB_26cfee5dd;
              }
            }
LAB_26cfee810:
            if (puVar80 != puVar82) {
              puVar81 = puVar82 + 4;
              if (puVar80 != puVar81) {
                puVar98 = puVar82 + 6;
                do {
                  sVar90 = puVar81[1];
                  _Buf1_00 = (undefined8 *)*puVar81;
                  if (sVar90 == puVar89[1]) {
                    if ((sVar90 != 0) &&
                       (iVar75 = memcmp(_Buf1_00,(void *)*puVar89,sVar90), iVar75 != 0)) {
                      _Dst = (undefined8 *)*puVar82;
                      if (_Dst == puVar82 + 2) {
                        if (puVar98 != _Buf1_00) goto LAB_26cfeea25;
                      }
                      else if (puVar98 != _Buf1_00) goto LAB_26cfee849;
                      if (puVar82 != puVar81) {
LAB_26cfee9e6:
                        if (sVar90 == 1) {
                          *(undefined1 *)_Dst = *(undefined1 *)_Buf1_00;
                        }
                        else {
                          memcpy(_Dst,_Buf1_00,sVar90);
                        }
                        lVar77 = puVar81[1];
                        _Dst = (undefined8 *)*puVar82;
LAB_26cfeea05:
                        *(undefined1 *)((longlong)_Dst + lVar77) = 0;
                        _Buf1_00 = (undefined8 *)*puVar81;
                        puVar82[1] = lVar77;
                      }
                      goto LAB_26cfee86d;
                    }
                  }
                  else {
                    _Dst = (undefined8 *)*puVar82;
                    if (_Dst == puVar82 + 2) {
                      if (puVar98 == _Buf1_00) goto LAB_26cfee9d8;
LAB_26cfeea25:
                      *puVar82 = _Buf1_00;
                      puVar82[1] = sVar90;
                      puVar82[2] = puVar81[2];
                    }
                    else {
                      if (puVar98 == _Buf1_00) {
LAB_26cfee9d8:
                        if (puVar82 != puVar81) {
                          lVar77 = 0;
                          if (sVar90 != 0) goto LAB_26cfee9e6;
                          goto LAB_26cfeea05;
                        }
                        goto LAB_26cfee86d;
                      }
LAB_26cfee849:
                      *puVar82 = _Buf1_00;
                      uVar5 = puVar82[2];
                      puVar82[1] = sVar90;
                      puVar82[2] = puVar81[2];
                      if (_Dst != (undefined8 *)0x0) {
                        *puVar81 = _Dst;
                        puVar81[2] = uVar5;
                        _Buf1_00 = _Dst;
                        goto LAB_26cfee86d;
                      }
                    }
                    *puVar81 = puVar98;
                    _Buf1_00 = puVar98;
LAB_26cfee86d:
                    *(undefined1 *)_Buf1_00 = 0;
                    puVar82 = puVar82 + 4;
                    puVar81[1] = 0;
                  }
                  puVar81 = puVar81 + 4;
                  puVar98 = puVar98 + 4;
                } while (puVar80 != puVar81);
                if (puVar80 == puVar82) goto LAB_26cfee660;
              }
              puVar80 = *(undefined8 **)(param_1 + 0x450);
              puVar81 = puVar82;
              if (puVar80 != puVar82) goto LAB_26cfee8ec;
            }
          }
LAB_26cfee660:
          puVar89 = puVar89 + 4;
          if (puVar4 == puVar89) break;
        } while( true );
      }
    }
  }
  FUN_26d066b80(param_1 + 0x300,param_2);
  if (param_2 + 0x48 == param_1 + 0x340) goto LAB_26cfeeac3;
  plVar76 = *(longlong **)(param_2 + 0x50);
  plVar79 = *(longlong **)(param_2 + 0x48);
  plVar86 = *(longlong **)(param_1 + 0x340);
  uVar96 = (longlong)plVar76 - (longlong)plVar79;
  if ((ulonglong)(*(longlong *)(param_1 + 0x350) - (longlong)plVar86) < uVar96) {
    if (uVar96 == 0) {
      local_80 = (longlong *)0x0;
      plVar87 = local_80;
    }
    else {
      local_80 = (longlong *)FUN_26d073360(uVar96);
      plVar87 = local_80;
    }
    for (; plVar76 != plVar79; plVar79 = plVar79 + 5) {
      uVar85 = plVar79[1];
      plVar93 = plVar87 + 2;
      *plVar87 = (longlong)plVar93;
      puVar88 = (undefined1 *)*plVar79;
      sVar90 = uVar85 + 1;
      if (uVar85 < 0x10) {
        if (uVar85 != 0) goto LAB_26cfef013;
        *(undefined1 *)(plVar87 + 2) = *puVar88;
      }
      else {
        plVar93 = (longlong *)FUN_26d073360();
        *plVar87 = (longlong)plVar93;
        plVar87[2] = ((((uint)(uVar85 + 0x10) & 0xfffffff0) +
                      (int)((longlong)(uVar85 + 0x10) >> 0x3f)) - (int)sVar90) + sVar90 + -1;
LAB_26cfef013:
        memcpy(plVar93,puVar88,sVar90);
      }
      lVar77 = plVar79[4];
      plVar87[1] = uVar85;
      *(int *)(plVar87 + 4) = (int)lVar77;
      plVar87 = plVar87 + 5;
    }
    plVar76 = *(longlong **)(param_1 + 0x348);
    if (plVar86 != plVar76) {
      do {
        if ((longlong *)*plVar86 != plVar86 + 2) {
          free((longlong *)*plVar86);
        }
        plVar86 = plVar86 + 5;
      } while (plVar76 != plVar86);
      plVar76 = *(longlong **)(param_1 + 0x340);
    }
    if (plVar76 != (longlong *)0x0) {
      free(plVar76);
    }
    lVar77 = (longlong)local_80 + uVar96;
    *(longlong **)(param_1 + 0x340) = local_80;
    *(longlong *)(param_1 + 0x350) = lVar77;
  }
  else {
    plVar87 = *(longlong **)(param_1 + 0x348);
    uVar85 = (longlong)plVar87 - (longlong)plVar86;
    if (uVar85 < uVar96) {
      plVar93 = (longlong *)((longlong)plVar79 + uVar85);
      if (uVar85 != 0) {
        plVar76 = plVar86 + 2;
        do {
          if (plVar86 != plVar79) {
            plVar87 = (longlong *)*plVar86;
            uVar85 = plVar79[1];
            if (plVar87 == plVar76) {
              uVar83 = 0xf;
            }
            else {
              uVar83 = plVar86[2];
            }
            if (uVar83 < uVar85) {
              uVar83 = uVar83 * 2;
              uVar94 = 0x7ffffffffffffffe;
              if (uVar83 < 0x7fffffffffffffff) {
                uVar94 = uVar83;
              }
              if (uVar83 <= uVar85) {
                uVar94 = uVar85;
              }
              lVar77 = (ulonglong)
                       ((((uint)(uVar94 + 0x10) & 0xfffffff0) +
                        (int)((longlong)(uVar94 + 0x10) >> 0x3f)) - (int)(uVar94 + 1)) + uVar94 + 1;
              plVar84 = (longlong *)FUN_26d073360(lVar77);
              if (plVar87 != plVar76) {
                free(plVar87);
              }
              *plVar86 = (longlong)plVar84;
              plVar86[2] = lVar77 + -1;
              puVar88 = (undefined1 *)*plVar79;
              plVar87 = plVar84;
LAB_26cfeee57:
              memcpy(plVar87,puVar88,uVar85);
              plVar87 = (longlong *)*plVar86;
            }
            else if (uVar85 != 0) {
              puVar88 = (undefined1 *)*plVar79;
              if (uVar85 != 1) goto LAB_26cfeee57;
              *(undefined1 *)plVar87 = *puVar88;
              plVar87 = (longlong *)*plVar86;
            }
            *(undefined1 *)((longlong)plVar87 + uVar85) = 0;
            plVar86[1] = uVar85;
          }
          plVar87 = plVar79 + 4;
          plVar79 = plVar79 + 5;
          plVar76 = plVar76 + 5;
          *(int *)(plVar86 + 4) = (int)*plVar87;
          plVar86 = plVar86 + 5;
        } while (plVar93 != plVar79);
        plVar87 = *(longlong **)(param_1 + 0x348);
        plVar86 = *(longlong **)(param_1 + 0x340);
        plVar76 = *(longlong **)(param_2 + 0x50);
        plVar93 = (longlong *)
                  ((longlong)plVar87 + (*(longlong *)(param_2 + 0x48) - (longlong)plVar86));
      }
      lVar77 = (longlong)plVar86 + uVar96;
      if (plVar76 == plVar93) goto LAB_26cfeeabc;
      do {
        uVar85 = plVar93[1];
        plVar79 = plVar87 + 2;
        *plVar87 = (longlong)plVar79;
        puVar88 = (undefined1 *)*plVar93;
        sVar90 = uVar85 + 1;
        if (uVar85 < 0x10) {
          if (uVar85 != 0) goto LAB_26cfeef4d;
          *(undefined1 *)(plVar87 + 2) = *puVar88;
        }
        else {
          lVar77 = ((((uint)(uVar85 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar85 + 0x10) >> 0x3f)
                    ) - (int)sVar90) + sVar90;
          plVar79 = (longlong *)FUN_26d073360(lVar77);
          *plVar87 = (longlong)plVar79;
          plVar87[2] = lVar77 + -1;
LAB_26cfeef4d:
          memcpy(plVar79,puVar88,sVar90);
        }
        lVar77 = plVar93[4];
        plVar93 = plVar93 + 5;
        plVar87[1] = uVar85;
        *(int *)(plVar87 + 4) = (int)lVar77;
        plVar87 = plVar87 + 5;
      } while (plVar76 != plVar93);
    }
    else {
      if (plVar76 != plVar79) {
        plVar93 = plVar86 + 2;
        plVar84 = plVar86;
        do {
          if (plVar84 != plVar79) {
            plVar86 = (longlong *)*plVar84;
            uVar85 = plVar79[1];
            if (plVar86 == plVar93) {
              uVar83 = 0xf;
            }
            else {
              uVar83 = plVar84[2];
            }
            if (uVar83 < uVar85) {
              uVar83 = uVar83 * 2;
              uVar94 = 0x7ffffffffffffffe;
              if (uVar83 < 0x7fffffffffffffff) {
                uVar94 = uVar83;
              }
              if (uVar83 <= uVar85) {
                uVar94 = uVar85;
              }
              lVar77 = (ulonglong)
                       ((((uint)(uVar94 + 0x10) & 0xfffffff0) +
                        (int)((longlong)(uVar94 + 0x10) >> 0x3f)) - (int)(uVar94 + 1)) + uVar94 + 1;
              plVar78 = (longlong *)FUN_26d073360(lVar77);
              if (plVar86 != plVar93) {
                free(plVar86);
              }
              *plVar84 = (longlong)plVar78;
              plVar84[2] = lVar77 + -1;
              puVar88 = (undefined1 *)*plVar79;
              plVar86 = plVar78;
LAB_26cfee7da:
              memcpy(plVar86,puVar88,uVar85);
              plVar86 = (longlong *)*plVar84;
            }
            else if (uVar85 != 0) {
              puVar88 = (undefined1 *)*plVar79;
              if (uVar85 != 1) goto LAB_26cfee7da;
              *(undefined1 *)plVar86 = *puVar88;
              plVar86 = (longlong *)*plVar84;
            }
            *(undefined1 *)((longlong)plVar86 + uVar85) = 0;
            plVar84[1] = uVar85;
          }
          plVar78 = plVar79 + 4;
          plVar79 = plVar79 + 5;
          plVar86 = plVar84 + 5;
          plVar93 = plVar93 + 5;
          *(int *)(plVar84 + 4) = (int)*plVar78;
          plVar84 = plVar86;
        } while (plVar79 != plVar76);
      }
      for (; plVar86 != plVar87; plVar86 = plVar86 + 5) {
        if ((longlong *)*plVar86 != plVar86 + 2) {
          free((longlong *)*plVar86);
        }
      }
    }
    lVar77 = *(longlong *)(param_1 + 0x340) + uVar96;
  }
LAB_26cfeeabc:
  *(longlong *)(param_1 + 0x348) = lVar77;
LAB_26cfeeac3:
  puVar89 = *(undefined8 **)(param_2 + 0x60);
  puVar4 = *(undefined8 **)(param_2 + 0x68);
  if (puVar4 != puVar89) {
    plVar76 = *(longlong **)(param_1 + 0x450);
    do {
      plVar79 = *(longlong **)(param_1 + 0x448);
      plVar86 = plVar79;
      if (plVar79 == plVar76) {
        lVar99 = 0;
        lVar77 = 0;
        if (*(longlong **)(param_1 + 0x458) == plVar76) goto LAB_26cfeec18;
LAB_26cfeeb65:
        uVar96 = puVar89[1];
        plVar79 = plVar76 + 2;
        *plVar76 = (longlong)plVar79;
        puVar88 = (undefined1 *)*puVar89;
        sVar90 = uVar96 + 1;
        if (uVar96 < 0x10) {
          if (uVar96 != 0) goto LAB_26cfeebf9;
          *(undefined1 *)(plVar76 + 2) = *puVar88;
        }
        else {
          lVar77 = ((((uint)(uVar96 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar96 + 0x10) >> 0x3f)
                    ) - (int)sVar90) + sVar90;
          plVar79 = (longlong *)FUN_26d073360(lVar77);
          plVar76[2] = lVar77 + -1;
          *plVar76 = (longlong)plVar79;
LAB_26cfeebf9:
          memcpy(plVar79,puVar88,sVar90);
        }
        lVar77 = *(longlong *)(param_1 + 0x450);
        plVar76[1] = uVar96;
        plVar76 = (longlong *)(lVar77 + 0x20);
        *(longlong **)(param_1 + 0x450) = plVar76;
      }
      else {
        do {
          sVar90 = plVar86[1];
          if ((sVar90 == puVar89[1]) &&
             ((sVar90 == 0 ||
              (iVar75 = memcmp((void *)*plVar86,(void *)*puVar89,sVar90), iVar75 == 0)))) {
            if (plVar86 != plVar76) goto LAB_26cfeeb2c;
            break;
          }
          plVar86 = plVar86 + 4;
        } while (plVar86 != plVar76);
        if (*(longlong **)(param_1 + 0x458) != plVar76) goto LAB_26cfeeb65;
        lVar99 = (longlong)plVar76 - (longlong)plVar79;
        lVar77 = lVar99 >> 5;
        if (lVar99 == 0x7fffffffffffffe0) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::_M_realloc_append");
        }
LAB_26cfeec18:
        uVar96 = lVar77 * 2;
        if (uVar96 == 0) {
          uVar96 = 1;
        }
        if (0x3ffffffffffffff < uVar96) {
          uVar96 = 0x3ffffffffffffff;
        }
        puVar80 = (undefined8 *)FUN_26d073360(uVar96 * 0x20);
        uVar5 = puVar89[1];
        plVar86 = (longlong *)((longlong)puVar80 + lVar99);
        *plVar86 = (longlong)(plVar86 + 2);
        FUN_26d065a60(plVar86,*puVar89,uVar5);
        puVar82 = puVar80;
        if (plVar79 != plVar76) {
          plVar86 = plVar79 + 2;
          puVar81 = puVar80;
          plVar87 = plVar79;
          do {
            plVar93 = puVar81 + 2;
            *puVar81 = plVar93;
            if ((longlong *)*plVar87 == plVar86) {
              uVar85 = plVar87[1] + 1;
              uVar74 = (uint)uVar85;
              if (uVar74 < 0x10) {
                if (uVar74 < 8) {
                  if (uVar74 < 4) {
                    if (uVar74 < 2) {
                      *(char *)plVar93 = (char)*plVar86;
                    }
                    else {
                      uVar1 = *(undefined2 *)((longlong)plVar86 + ((uVar85 & 0xffffffff) - 2));
                      *(short *)plVar93 = (short)*plVar86;
                      *(undefined2 *)((longlong)puVar81 + (uVar85 & 0xffffffff) + 0xe) = uVar1;
                    }
                  }
                  else {
                    uVar2 = *(undefined4 *)((longlong)plVar86 + ((uVar85 & 0xffffffff) - 4));
                    *(int *)plVar93 = (int)*plVar86;
                    *(undefined4 *)((longlong)puVar81 + (uVar85 & 0xffffffff) + 0xc) = uVar2;
                  }
                }
                else {
                  uVar5 = *(undefined8 *)((longlong)plVar86 + ((uVar85 & 0xffffffff) - 8));
                  *plVar93 = *plVar86;
                  *(undefined8 *)((longlong)puVar81 + (uVar85 & 0xffffffff) + 8) = uVar5;
                }
              }
              else {
                lVar77 = plVar86[1];
                puVar82 = (undefined8 *)((longlong)plVar86 + ((uVar85 & 0xffffffff) - 0x10));
                uVar5 = *puVar82;
                uVar73 = puVar82[1];
                *plVar93 = *plVar86;
                puVar81[3] = lVar77;
                puVar82 = (undefined8 *)((longlong)puVar81 + (uVar85 & 0xffffffff));
                *puVar82 = uVar5;
                puVar82[1] = uVar73;
              }
            }
            else {
              *puVar81 = (longlong *)*plVar87;
              puVar81[2] = plVar87[2];
            }
            plVar93 = plVar87 + 1;
            plVar87 = plVar87 + 4;
            plVar86 = plVar86 + 4;
            puVar81[1] = *plVar93;
            puVar82 = puVar81 + 4;
            puVar81 = puVar81 + 4;
          } while (plVar87 != plVar76);
        }
        plVar76 = puVar82 + 4;
        if (plVar79 != (longlong *)0x0) {
          free(plVar79);
        }
        *(undefined8 **)(param_1 + 0x448) = puVar80;
        *(longlong **)(param_1 + 0x450) = plVar76;
        *(undefined8 **)(param_1 + 0x458) = puVar80 + uVar96 * 4;
      }
LAB_26cfeeb2c:
      puVar89 = puVar89 + 4;
    } while (puVar4 != puVar89);
  }
  return;
LAB_26cfee8ec:
  do {
    if ((undefined8 *)*puVar81 != puVar81 + 2) {
      free((undefined8 *)*puVar81);
    }
    puVar81 = puVar81 + 4;
  } while (puVar80 != puVar81);
  *(undefined8 **)(param_1 + 0x450) = puVar82;
  puVar89 = puVar89 + 4;
  goto joined_r0x00026cfee571;
}


/* Address: 26cfef800; Name: FUN_26cfef800; Status: ok */

void FUN_26cfef800(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char *_Memory;
  byte bVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  size_t _Size;
  ulonglong uVar6;
  void *_Dst;
  char *_Str;
  undefined1 local_48 [16];
  
  uVar4 = FUN_26cfab9a0();
  if ((char)(uVar4 >> 0x20) == '\0') {
    uVar5 = FUN_26d062470();
    if ((uint)uVar4 < 0x28) {
      _Str = *(char **)(PTR_DAT_26d0903f0 + (uVar4 & 0xffffffff) * 0x18 + 8);
      if (_Str == (char *)0x0) {
        _Size = 0;
        _Str = "";
      }
      else {
        _Size = strlen(_Str);
      }
    }
    else {
      _Size = 0x17;
      _Str = PTR_s_Vehicle_command_failed__26d0904c0;
    }
  }
  else {
    if ((char)uVar4 == '\0') {
      bVar2 = *(byte *)(param_2 + 0x8d0);
      uVar4 = (ulonglong)bVar2;
      if ((&DAT_26d135fd8)[uVar4] != '\0') {
        FUN_26cf622c0();
        bVar2 = *(byte *)(param_2 + 0x8d0);
        uVar4 = (ulonglong)bVar2;
      }
      if ((&DAT_26d135fe8)[uVar4] != '\0') {
        if (DAT_26d161dc9 == '\0') {
          DAT_26d161950 = 0;
        }
        DAT_26d161dc9 = '\x01';
      }
      *(undefined8 *)(param_2 + 0x8b8) = 0;
      *(undefined8 *)(param_2 + 0x8c0) = 0;
      *(undefined8 *)(param_2 + 0x8c8) = 0;
      if (bVar2 != 7) {
        *(undefined1 *)(param_2 + 0x8d0) = 7;
      }
      FUN_26cf65d30(0,0);
      return;
    }
    uVar5 = FUN_26d062470();
    _Size = 0x20;
    _Str = PTR_s_Exit_your_current_vehicle_first__26d090530;
  }
  _Memory = *(char **)(param_2 + 0x228);
  *(undefined1 *)(param_2 + 0x220) = 0;
  if (_Memory == (char *)(param_2 + 0x238)) {
    uVar4 = 0x1e;
    if (_Size < 0x10) goto LAB_26cfef92a;
LAB_26cfefa24:
    uVar6 = 0x7ffffffffffffffe;
    if (uVar4 < 0x7fffffffffffffff) {
      uVar6 = uVar4;
    }
    if (uVar4 <= _Size) {
      uVar6 = _Size;
    }
    lVar1 = uVar6 + 1;
    uVar4 = (ulonglong)
            (((int)((longlong)(uVar6 + 0x10) >> 0x3f) + ((uint)(uVar6 + 0x10) & 0xfffffff0)) -
            (int)lVar1);
    _Dst = (void *)FUN_26d073360(uVar4 + lVar1);
    memcpy(_Dst,_Str,_Size);
    if (_Memory != (char *)(param_2 + 0x238)) {
      free(_Memory);
    }
    *(void **)(param_2 + 0x228) = _Dst;
    *(ulonglong *)(param_2 + 0x238) = uVar4 + lVar1 + -1;
    *(undefined1 *)((longlong)_Dst + _Size) = 0;
    *(size_t *)(param_2 + 0x230) = _Size;
  }
  else {
    if (*(ulonglong *)(param_2 + 0x238) < _Size) {
      uVar4 = *(ulonglong *)(param_2 + 0x238) * 2;
      goto LAB_26cfefa24;
    }
LAB_26cfef92a:
    if ((_Str < _Memory) || (_Memory + *(longlong *)(param_2 + 0x230) < _Str)) {
      if (_Size == 0) {
        *_Memory = '\0';
        *(undefined8 *)(param_2 + 0x230) = 0;
        goto LAB_26cfef99f;
      }
      if (_Size == 1) {
        *_Memory = *_Str;
        *(undefined1 *)(*(longlong *)(param_2 + 0x228) + 1) = 0;
        *(undefined8 *)(param_2 + 0x230) = 1;
      }
      else {
        memcpy(_Memory,_Str,_Size);
        *(undefined1 *)(*(longlong *)(param_2 + 0x228) + _Size) = 0;
        *(size_t *)(param_2 + 0x230) = _Size;
      }
    }
    else {
      FUN_26d065c70(param_2 + 0x228,_Memory,*(longlong *)(param_2 + 0x230),_Str,_Size,0);
      *(undefined1 *)(*(longlong *)(param_2 + 0x228) + _Size) = 0;
      *(size_t *)(param_2 + 0x230) = _Size;
      if (_Size == 0) {
LAB_26cfef99f:
        uVar3 = 0;
        local_48 = (undefined1  [16])0x0;
        goto LAB_26cfef9ab;
      }
    }
  }
  local_48._0_8_ = uVar5;
  uVar3 = 1;
LAB_26cfef9ab:
  local_48[8] = uVar3;
  *(undefined8 *)(param_2 + 0x248) = local_48._0_8_;
  *(undefined8 *)(param_2 + 0x250) = local_48._8_8_;
  return;
}


/* Address: 26cfefb60; Name: FUN_26cfefb60; Status: ok */

void FUN_26cfefb60(longlong param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (*(char *)(param_1 + 0x8a0) == '\0') {
    if (*(char *)(param_1 + 0x8b3) == '\0') goto LAB_26cfefb82;
LAB_26cfefc30:
    cVar2 = '\0';
LAB_26cfefc32:
    FUN_26cfc7ac0(&local_78);
    if ((char)local_78 == '\x02') {
      *(undefined1 *)(param_1 + 0x8b3) = 0;
      if (*(char *)(param_1 + 0x8b4) == '\0') goto LAB_26cfefc84;
      FUN_26cfc7a00(&local_78);
joined_r0x00026cfefd02:
      if ((char)local_78 != '\x02') goto LAB_26cfefc84;
    }
    else {
      if (*(char *)(param_1 + 0x8b4) == '\0') {
LAB_26cfefc4e:
        if (cVar2 == '\0') {
          return;
        }
        FUN_26cf34ab0();
        return;
      }
      FUN_26cfc7a00(&local_78);
      if ((char)local_78 != '\x02') goto LAB_26cfefc4e;
    }
  }
  else {
    local_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    local_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    if (DAT_26d15c701 == '\0') goto LAB_26cfefc20;
    if (DAT_26d15c702 != '\0') {
      local_58 = 0;
      uStack_60 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      cVar2 = *(char *)(param_1 + 0x8b3);
      *(undefined1 *)(param_1 + 0x8a0) = 0;
      if (cVar2 != '\0') goto LAB_26cfefc32;
      if (*(char *)(param_1 + 0x8b4) == '\0') goto LAB_26cfefc84;
      FUN_26cfc7a00(&local_78);
      goto joined_r0x00026cfefd02;
    }
    if (DAT_26d15c704 == '\0') {
      if (DAT_26d15c703 != '\0') {
        puVar1 = &uStack_70;
LAB_26cfefbe5:
        *puVar1 = "Stress is not handled because this character is Deaf.";
      }
    }
    else if (DAT_26d15c703 != '\0') {
      puVar1 = &uStack_60;
      goto LAB_26cfefbe5;
    }
LAB_26cfefc20:
    if (*(char *)(param_1 + 0x8b3) != '\0') goto LAB_26cfefc30;
LAB_26cfefb82:
    if (*(char *)(param_1 + 0x8b4) == '\0') {
      return;
    }
    FUN_26cfc7a00(&local_78);
    if ((char)local_78 != '\x02') {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x8b4) = 0;
LAB_26cfefc84:
  FUN_26cf34ab0();
  return;
}


/* Address: 26cfefd10; Name: FUN_26cfefd10; Status: ok */

void FUN_26cfefd10(longlong param_1)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 local_20 [2];
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (*(char *)(lVar5 + 0x8d0) == '\x04') {
    FUN_26cf2bc30("TARGETING: click a world tile");
    FUN_26cf1d440(0,DAT_26d08f2b0);
    local_20[0] = 0xbf800000;
    FUN_26cf1f150(0);
    cVar1 = FUN_26cf4bb70("Cancel targeting",local_20);
    FUN_26cf0bee0();
    FUN_26cf122a0(1);
    uVar3 = FUN_26cf23620();
    uVar4 = FUN_26cf23610();
    FUN_26d031bf0(uVar3 & 0xffffffff,uVar3 >> 0x20,uVar4 & 0xffffffff,uVar4 >> 0x20);
    if (cVar1 != '\0') {
      FUN_26cf65dc0(lVar5 + 0x8b8);
      *(undefined1 *)(lVar5 + 0x1320) = 0;
      FUN_26d0657c0(lVar5 + 0x1328,*(undefined8 *)(lVar5 + 0x1330),"Fire placement cancelled.",0x19)
      ;
      return;
    }
  }
  else {
    bVar2 = 1;
    if (*(char *)(lVar5 + 0x8d0) == '\0') {
      bVar2 = FUN_26cfc94c0(param_1,0x31);
      lVar5 = *(longlong *)(param_1 + 8);
      bVar2 = bVar2 ^ 1;
    }
    cVar1 = FUN_26cfd3ac0(lVar5,0x31,bVar2,0xbf800000,0);
    if (cVar1 != '\0') {
      FUN_26cfc90e0(param_1,0x31);
      return;
    }
  }
  return;
}


/* Address: 26cfefe60; Name: FUN_26cfefe60; Status: ok */

void FUN_26cfefe60(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  uint extraout_var;
  undefined1 auVar4 [64];
  undefined8 local_28;
  undefined8 local_20 [3];
  
  if (param_1[0x10] != '\0') {
    if (param_1[0x11] != '\0') {
      FUN_26cf0bee0();
    }
    FUN_26cf4e9d0();
  }
  FUN_26cf56cc0();
  auVar4 = ZEXT464((uint)(*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc)));
  FUN_26cf31790();
  uVar1 = *param_1;
  local_20[0] = *(undefined8 *)(param_1 + 4);
  auVar2 = vunpcklps_avx(auVar4._0_16_,ZEXT416(extraout_var));
  local_28 = vmovlps_avx(auVar2);
  if ((DAT_26d083248 == 0) && (DAT_26d1668c0 == '\0')) {
    cVar3 = FUN_26cf284c0(0x80);
    if (cVar3 != '\0') {
      cVar3 = FUN_26cf335f0(local_20,&local_28,1);
      if (cVar3 != '\0') {
        DAT_26d1668c1 = 1;
        DAT_26d1668c8 = uVar1;
      }
    }
  }
  FUN_26cf4bb20();
  return;
}


/* Address: 26cfeff40; Name: FUN_26cfeff40; Status: ok */

void FUN_26cfeff40(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong lVar8;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (*(char *)(lVar1 + 0xd28) != '\0') {
    return;
  }
  pcVar7 = *(char **)(lVar1 + 0xd38);
  *(undefined1 *)(lVar1 + 0xd28) = 1;
  *(undefined1 *)(lVar1 + 0xd30) = 0;
  if (pcVar7 == (char *)(lVar1 + 0xd48U)) {
LAB_26cff0010:
    lVar8 = 0x30;
  }
  else {
    if (0x20 < *(ulonglong *)(lVar1 + 0xd48)) {
      if ((PTR_s_Sending_server_injury_commands___26d0903d8 < pcVar7) ||
         (pcVar7 + *(longlong *)(lVar1 + 0xd40) < PTR_s_Sending_server_injury_commands___26d0903d8))
      {
        pcVar7[0x20] = '.';
        uVar5 = s_Sending_server_injury_commands___26d08ec00._24_8_;
        uVar4 = s_Sending_server_injury_commands___26d08ec00._16_8_;
        uVar3 = s_Sending_server_injury_commands___26d08ec00._8_8_;
        *(undefined8 *)pcVar7 = s_Sending_server_injury_commands___26d08ec00._0_8_;
        *(undefined8 *)(pcVar7 + 8) = uVar3;
        *(undefined8 *)(pcVar7 + 0x10) = uVar4;
        *(undefined8 *)(pcVar7 + 0x18) = uVar5;
        pcVar7 = *(char **)(lVar1 + 0xd38);
      }
      else {
        FUN_26d065c70(lVar1 + 0xd38);
        pcVar7 = *(char **)(lVar1 + 0xd38);
      }
      goto LAB_26cfeffb8;
    }
    uVar2 = *(ulonglong *)(lVar1 + 0xd48) * 2;
    if (uVar2 < 0x22) goto LAB_26cff0010;
    lVar8 = (ulonglong)(((int)uVar2 + 0x10U & 0xfffffff0) - (int)(uVar2 + 1)) + uVar2 + 1;
  }
  pcVar7 = (char *)FUN_26d073360(lVar8);
  uVar6 = s_Sending_server_injury_commands___26d08ec00._24_8_;
  uVar5 = s_Sending_server_injury_commands___26d08ec00._16_8_;
  uVar4 = s_Sending_server_injury_commands___26d08ec00._8_8_;
  uVar3 = s_Sending_server_injury_commands___26d08ec00._0_8_;
  pcVar7[0x20] = '.';
  *(undefined8 *)pcVar7 = uVar3;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  *(undefined8 *)(pcVar7 + 0x10) = uVar5;
  *(undefined8 *)(pcVar7 + 0x18) = uVar6;
  if ((char *)(lVar1 + 0xd48U) != *(char **)(lVar1 + 0xd38)) {
    free(*(char **)(lVar1 + 0xd38));
  }
  *(char **)(lVar1 + 0xd38) = pcVar7;
  *(longlong *)(lVar1 + 0xd48) = lVar8 + -1;
LAB_26cfeffb8:
  pcVar7[0x21] = '\0';
  *(undefined8 *)(lVar1 + 0xd40) = 0x21;
  return;
}


/* Address: 26cff00c0; Name: FUN_26cff00c0; Status: ok */

void FUN_26cff00c0(undefined8 *param_1)

{
  FUN_26cfec920(*param_1,param_1[1],0,0);
  return;
}


/* Address: 26cff00e0; Name: FUN_26cff00e0; Status: ok */

void FUN_26cff00e0(undefined8 *param_1)

{
  longlong lVar1;
  int *piVar2;
  
  lVar1 = param_1[1];
  FUN_26cf8fec0(*param_1,1);
  if (DAT_26d165158 * 0x28 != 0) {
    piVar2 = DAT_26d165140;
    do {
      if ((*piVar2 == *(int *)(lVar1 + 0xc80)) && (piVar2[1] == *(int *)(lVar1 + 0xc84))) {
        if (piVar2 == DAT_26d165140 + DAT_26d165158 * 10) {
          return;
        }
        if (*(char *)(lVar1 + 0xc90) != '\0') {
          return;
        }
        if (*(char *)(lVar1 + 0xc98) != '\0') {
          return;
        }
        *(undefined1 *)(lVar1 + 0xc90) = 1;
        **(undefined1 **)(lVar1 + 0xcc8) = 0;
        *(undefined8 *)(lVar1 + 0xcd0) = 0;
        *(undefined1 *)(lVar1 + 0xca0) = 0;
        FUN_26d0657c0(lVar1 + 0xca8,*(undefined8 *)(lVar1 + 0xcb0),
                      "Enter a new name and press Enter.",0x21);
        return;
      }
      piVar2 = piVar2 + 10;
    } while (DAT_26d165140 + DAT_26d165158 * 10 != piVar2);
  }
  return;
}


/* Address: 26cff01b0; Name: FUN_26cff01b0; Status: ok */

void FUN_26cff01b0(longlong param_1)

{
  size_t _Size;
  longlong lVar1;
  byte *_Src;
  ulonglong *_Dst;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte bVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulonglong *local_48;
  ulonglong uStack_40;
  ulonglong auStack_38 [4];
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar7 = *(ulonglong *)(lVar1 + 0xbd8);
  _Src = *(byte **)(lVar1 + 0xbd0);
  uStack_40 = 0;
  auStack_38[0] = 0;
  auStack_38[1] = 0;
  _Size = uVar7 + 1;
  auStack_38[2] = 0;
  local_48 = auStack_38;
  if (uVar7 < 0x10) {
    if (uVar7 != 0) goto LAB_26cff024e;
    lVar8 = *(longlong *)(lVar1 + 0xbf8);
    auStack_38[0] = (ulonglong)*_Src;
    auStack_38[2] = *(undefined8 *)(lVar1 + 0xbf0);
    if ((ulonglong **)(lVar1 + 0xbf8) == &local_48) goto LAB_26cff05de;
LAB_26cff022c:
    *(undefined1 *)(lVar8 + uVar7) = 0;
    *(ulonglong *)(lVar1 + 0xc00) = uVar7;
    uVar4 = auStack_38[0];
  }
  else {
    lVar8 = ((((uint)(uVar7 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar7 + 0x10) >> 0x3f)) -
            (int)_Size) + _Size;
    local_48 = (ulonglong *)FUN_26d073360(lVar8);
    auStack_38[0] = lVar8 - 1;
LAB_26cff024e:
    memcpy(local_48,_Src,_Size);
    auStack_38[2] = *(undefined8 *)(lVar1 + 0xbf0);
    _Dst = *(ulonglong **)(lVar1 + 0xbf8);
    uStack_40 = uVar7;
    if (_Dst == (ulonglong *)(lVar1 + 0xc08)) {
      if (local_48 == auStack_38) goto LAB_26cff0608;
      *(ulonglong **)(lVar1 + 0xbf8) = local_48;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar7;
      auVar10 = vpinsrq_avx(auVar10,auStack_38[0],1);
      *(undefined1 (*) [16])(lVar1 + 0xc00) = auVar10;
LAB_26cff05de:
      local_48 = auStack_38;
      uVar4 = auStack_38[0];
    }
    else if (local_48 == auStack_38) {
LAB_26cff0608:
      uVar4 = auStack_38[0];
      if ((ulonglong **)(lVar1 + 0xbf8) != &local_48) {
        if (uVar7 == 1) {
          *(undefined1 *)_Dst = (undefined1)auStack_38[0];
        }
        else {
          memcpy(_Dst,auStack_38,uVar7);
        }
        lVar8 = *(longlong *)(lVar1 + 0xbf8);
        uVar7 = uStack_40;
        goto LAB_26cff022c;
      }
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar7;
      auVar10 = vpinsrq_avx(auVar9,auStack_38[0],1);
      *(ulonglong **)(lVar1 + 0xbf8) = local_48;
      *(undefined1 (*) [16])(lVar1 + 0xc00) = auVar10;
      local_48 = _Dst;
      uVar4 = *(ulonglong *)(lVar1 + 0xc08);
      if (_Dst == (ulonglong *)0x0) goto LAB_26cff05de;
    }
  }
  auStack_38[0] = uVar4;
  *(undefined1 *)local_48 = 0;
  *(ulonglong *)(lVar1 + 0xc18) = auStack_38[2];
  if (local_48 != auStack_38) {
    free(local_48);
  }
  bVar5 = *(byte *)(lVar1 + 0x8d0);
  uVar7 = (ulonglong)bVar5;
  if ((&DAT_26d135fd8)[uVar7] != '\0') {
    FUN_26cf622c0();
    bVar5 = *(byte *)(lVar1 + 0x8d0);
    uVar7 = (ulonglong)bVar5;
  }
  if ((&DAT_26d135fe8)[uVar7] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar5 != 0) {
    *(undefined1 *)(lVar1 + 0x8d0) = 0;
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
  bVar5 = *(byte *)(lVar1 + 0x8d0);
  uVar7 = (ulonglong)bVar5;
  if ((&DAT_26d135fd8)[uVar7] != '\0') {
    FUN_26cf622c0();
    bVar5 = *(byte *)(lVar1 + 0x8d0);
    uVar7 = (ulonglong)bVar5;
  }
  if ((&DAT_26d135fe8)[uVar7] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar5 != 5) {
    *(undefined1 *)(lVar1 + 0x8d0) = 5;
  }
  FUN_26cf65d30(0,0);
  *(undefined1 *)(lVar1 + 0x1348) = 0;
  **(undefined1 **)(lVar1 + 0x1350) = 0;
  pcVar6 = *(char **)(lVar1 + 0xc28);
  *(undefined1 *)(lVar1 + 0xc20) = 0;
  *(undefined8 *)(lVar1 + 0x1358) = 0;
  uVar3 = s_Sending_server_injury_commands___26d08ec00._120_8_;
  if (pcVar6 == (char *)(lVar1 + 0xc38U)) {
    lVar8 = 0x20;
  }
  else {
    if (0x16 < *(ulonglong *)(lVar1 + 0xc38)) {
      if (("Select a loaded tile..." < pcVar6) ||
         (pcVar6 + *(longlong *)(lVar1 + 0xc30) < "Select a loaded tile...")) {
        *(undefined8 *)pcVar6 = s_Sending_server_injury_commands___26d08ec00._112_8_;
        *(undefined8 *)(pcVar6 + 8) = uVar3;
        pcVar6[0xf] = ' ';
        pcVar6[0x10] = 't';
        pcVar6[0x11] = 'i';
        pcVar6[0x12] = 'l';
        pcVar6[0x13] = 'e';
        pcVar6[0x14] = '.';
        pcVar6[0x15] = '.';
        pcVar6[0x16] = '.';
        pcVar6 = *(char **)(lVar1 + 0xc28);
      }
      else {
        FUN_26d065c70(lVar1 + 0xc28,pcVar6,*(longlong *)(lVar1 + 0xc30),"Select a loaded tile...",
                      0x17,0);
        pcVar6 = *(char **)(lVar1 + 0xc28);
      }
      goto LAB_26cff0453;
    }
    lVar2 = *(ulonglong *)(lVar1 + 0xc38) * 2;
    lVar8 = lVar2 + 1;
    lVar8 = (ulonglong)(((int)lVar2 + 0x10U & 0xfffffff0) - (int)lVar8) + lVar8;
  }
  pcVar6 = (char *)FUN_26d073360(lVar8);
  uVar3 = s_Sending_server_injury_commands___26d08ec00._120_8_;
  *(undefined8 *)pcVar6 = s_Sending_server_injury_commands___26d08ec00._112_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar3;
  pcVar6[0xf] = ' ';
  pcVar6[0x10] = 't';
  pcVar6[0x11] = 'i';
  pcVar6[0x12] = 'l';
  pcVar6[0x13] = 'e';
  pcVar6[0x14] = '.';
  pcVar6[0x15] = '.';
  pcVar6[0x16] = '.';
  if ((char *)(lVar1 + 0xc38U) != *(char **)(lVar1 + 0xc28)) {
    free(*(char **)(lVar1 + 0xc28));
  }
  *(char **)(lVar1 + 0xc28) = pcVar6;
  *(longlong *)(lVar1 + 0xc38) = lVar8 + -1;
LAB_26cff0453:
  pcVar6[0x17] = '\0';
  *(undefined8 *)(lVar1 + 0xc30) = 0x17;
  return;
}


/* Address: 26cff0670; Name: FUN_26cff0670; Status: ok */

void FUN_26cff0670(undefined8 *param_1)

{
  FUN_26cfec920(*param_1,param_1[1],3,1);
  return;
}


/* Address: 26cff0690; Name: FUN_26cff0690; Status: ok */

void FUN_26cff0690(undefined8 *param_1)

{
  longlong lVar1;
  undefined *puVar2;
  
  FUN_26cf8fec0(*param_1,1);
  puVar2 = PTR_s_Sending_loaded_animal_deletion_p_26d0903f8;
  if ((((DAT_26d15c828 != '\0') && (DAT_26d165188 != '\0')) && (DAT_26d165158 != 0)) &&
     (lVar1 = param_1[1], *(char *)(lVar1 + 0xce8) == '\0')) {
    *(undefined1 *)(lVar1 + 0xce8) = 1;
    *(undefined1 *)(lVar1 + 0xcf0) = 0;
    FUN_26d0657c0(lVar1 + 0xcf8,*(undefined8 *)(lVar1 + 0xd00),puVar2,0x28);
    return;
  }
  return;
}


/* Address: 26cff0710; Name: FUN_26cff0710; Status: ok */

void FUN_26cff0710(undefined8 *param_1)

{
  FUN_26cfec920(*param_1,param_1[1],(*(char *)(param_1[1] + 0xc49) == '\x01') + '\x04',3);
  return;
}


/* Address: 26cff0740; Name: FUN_26cff0740; Status: ok */

void FUN_26cff0740(undefined8 *param_1)

{
  FUN_26cfec920(*param_1,param_1[1],(*(char *)(param_1[1] + 0xc48) == '\x01') + '\x01',1);
  return;
}


/* Address: 26cff0770; Name: FUN_26cff0770; Status: ok */

void FUN_26cff0770(undefined8 *param_1)

{
  FUN_26cf7eff0(*param_1);
  return;
}


/* Address: 26cff0780; Name: FUN_26cff0780; Status: ok */

void FUN_26cff0780(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 local_28;
  undefined8 local_20;
  
  plVar1 = (longlong *)*param_1;
  if ((char)plVar1[3] == '\0') {
    plVar7 = (longlong *)FUN_26d01a190(&DAT_26d167c40);
    if ((((char)plVar1[3] != '\0') && (*(undefined1 *)(plVar1 + 3) = 0, (char)plVar1[2] != '\0')) &&
       ((longlong *)*plVar1 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*plVar1 + 0x28))();
    }
    *plVar1 = (longlong)plVar7;
    plVar1[1] = 0;
    *(undefined2 *)(plVar1 + 2) = 0;
    if (plVar7 != (longlong *)0x0) {
      iVar5 = (**(code **)(*plVar7 + 0x30))(plVar7,plVar1 + 1,0x10008);
      if (iVar5 == -2) {
        iVar5 = (**(code **)(*(longlong *)*plVar1 + 0x20))((longlong *)*plVar1,plVar1 + 1,0);
        *(bool *)(plVar1 + 2) = iVar5 == 0;
      }
      if (iVar5 == 0) {
        cVar2 = plVar1[1] != 0;
        *(undefined1 *)(plVar1 + 3) = 1;
        *(char *)((longlong)plVar1 + 0x11) = cVar2;
        goto LAB_26cff079a;
      }
      *(undefined1 *)((longlong)plVar1 + 0x11) = 0;
    }
    *(undefined1 *)(plVar1 + 3) = 1;
    cVar4 = (char)plVar1[6];
LAB_26cff090d:
    if (cVar4 == '\0') {
      return;
    }
  }
  else {
    cVar2 = *(char *)((longlong)plVar1 + 0x11);
LAB_26cff079a:
    cVar4 = (char)plVar1[6];
    if (cVar2 == '\0') goto LAB_26cff090d;
    if (cVar4 == '\0') {
      plVar7 = (longlong *)plVar1[1];
      *(undefined1 *)(plVar1 + 5) = 0;
      plVar1[4] = (longlong)plVar7;
      if (plVar7 == (longlong *)0x0) {
        *(undefined1 *)(plVar1 + 6) = 1;
        return;
      }
      iVar5 = (**(code **)(*plVar7 + 0x98))(plVar7,0x40);
      *(undefined1 *)(plVar1 + 6) = 1;
      cVar2 = iVar5 == 0;
      *(char *)(plVar1 + 5) = cVar2;
      goto LAB_26cff07b2;
    }
  }
  cVar2 = (char)plVar1[5];
LAB_26cff07b2:
  if (((cVar2 != '\0') && (lVar6 = FUN_26cff2fc0(plVar1), lVar6 != 0)) &&
     (cVar2 = FUN_26cf76a00(plVar1), cVar2 != '\0')) {
    local_28 = *(undefined8 *)(param_1[1] + 0xdf8);
    local_20 = *(undefined8 *)(param_1[1] + 0xdf0);
    cVar2 = FUN_26cf766c0(&local_28);
    if (cVar2 != '\0') {
      lVar6 = param_1[1];
      FUN_26cf65dc0(lVar6 + 0x8b8);
      bVar3 = *(byte *)(lVar6 + 0x8d0);
      uVar8 = (ulonglong)bVar3;
      if ((&DAT_26d135fd8)[uVar8] != '\0') {
        FUN_26cf622c0();
        bVar3 = *(byte *)(lVar6 + 0x8d0);
        uVar8 = (ulonglong)bVar3;
      }
      if ((&DAT_26d135fe8)[uVar8] != '\0') {
        if (DAT_26d161dc9 == '\0') {
          DAT_26d161950 = 0;
        }
        DAT_26d161dc9 = '\x01';
      }
      if (bVar3 != 1) {
        *(undefined1 *)(lVar6 + 0x8d0) = 1;
      }
      FUN_26cf65d30(0,0);
      *(undefined1 *)(lVar6 + 0x1348) = 0;
      **(undefined1 **)(lVar6 + 0x1350) = 0;
      *(undefined8 *)(lVar6 + 0x1358) = 0;
      *(undefined1 *)(lVar6 + 0xe10) = 0;
      FUN_26d0657c0(lVar6 + 0xe18,*(undefined8 *)(lVar6 + 0xe20),"Click a tile in the game world.",
                    0x1f);
      return;
    }
  }
  return;
}


/* Address: 26cff0a10; Name: FUN_26cff0a10; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cff0a10(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  undefined1 *local_28;
  code *local_20;
  undefined1 local_9 [9];
  
  lVar1 = *(longlong *)(param_1 + 8);
  bVar2 = *(byte *)(lVar1 + 0x8d0);
  if ((&DAT_26d135fd8)[bVar2] != '\0') {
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
    bVar2 = *(byte *)(lVar1 + 0x8d0);
    DAT_26d082e28 = 0;
  }
  *(undefined8 *)(lVar1 + 0x8b8) = 0;
  if (bVar2 != 0xd) {
    *(undefined1 *)(lVar1 + 0x8d0) = 0xd;
  }
  DAT_26d15cae9 = 0;
  LOCK();
  UNLOCK();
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
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffffb5f | 0x242;
  UNLOCK();
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cff0b40; Name: FUN_26cff0b40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cff0b40(longlong param_1)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined1 *local_68;
  code *local_60;
  undefined1 local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  undefined7 uStack_37;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  lVar3 = *(longlong *)(param_1 + 8);
  local_48 = *(undefined8 *)(lVar3 + 0xd18);
  uStack_40 = *(undefined8 *)(lVar3 + 0xd20);
  bVar1 = *(byte *)(lVar3 + 0x8d0);
  local_38 = 1;
  local_18 = CONCAT71(uStack_37,1);
  local_28 = local_48;
  uStack_20 = uStack_40;
  if ((&DAT_26d135fd8)[bVar1] == '\0') {
    cVar2 = (&DAT_26d135fe8)[bVar1];
  }
  else {
    FUN_26cf7bdc0();
    local_68 = &local_49;
    local_60 = FUN_26d060880;
    FUN_26cff3d00(&local_68);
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
    bVar1 = *(byte *)(lVar3 + 0x8d0);
    DAT_26d082e28 = 0;
    cVar2 = (&DAT_26d135fe8)[bVar1];
  }
  if (cVar2 != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  *(undefined8 *)(lVar3 + 0x8b8) = local_28;
  *(undefined8 *)(lVar3 + 0x8c0) = uStack_20;
  *(undefined8 *)(lVar3 + 0x8c8) = local_18;
  if (bVar1 != 7) {
    *(undefined1 *)(lVar3 + 0x8d0) = 7;
  }
  DAT_26d15cae9 = 0;
  LOCK();
  UNLOCK();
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
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffff95f | 0x42;
  UNLOCK();
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cff0cf0; Name: FUN_26cff0cf0; Status: ok */

void FUN_26cff0cf0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar1 = *(longlong *)(param_1 + 8);
  bVar3 = *(byte *)(lVar1 + 0x8d0);
  uVar5 = (ulonglong)bVar3;
  if ((&DAT_26d135fd8)[uVar5] != '\0') {
    FUN_26cf622c0();
    bVar3 = *(byte *)(lVar1 + 0x8d0);
    uVar5 = (ulonglong)bVar3;
  }
  if ((&DAT_26d135fe8)[uVar5] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar3 != 0) {
    *(undefined1 *)(lVar1 + 0x8d0) = 0;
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
  bVar3 = *(byte *)(lVar1 + 0x8d0);
  uVar5 = (ulonglong)bVar3;
  if ((&DAT_26d135fd8)[uVar5] != '\0') {
    FUN_26cf622c0();
    bVar3 = *(byte *)(lVar1 + 0x8d0);
    uVar5 = (ulonglong)bVar3;
  }
  if ((&DAT_26d135fe8)[uVar5] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar3 != 3) {
    *(undefined1 *)(lVar1 + 0x8d0) = 3;
  }
  FUN_26cf65d30(0,0);
  *(undefined1 *)(lVar1 + 0x1348) = 0;
  **(undefined1 **)(lVar1 + 0x1350) = 0;
  pcVar4 = *(char **)(lVar1 + 0x1300);
  *(undefined1 *)(lVar1 + 0x12f8) = 0;
  *(undefined8 *)(lVar1 + 0x1358) = 0;
  uVar2 = s_Sending_server_injury_commands___26d08ec00._136_8_;
  if (pcVar4 == (char *)(lVar1 + 0x1310U)) {
LAB_26cff0f19:
    lVar6 = 0x20;
  }
  else {
    if (0x1e < *(ulonglong *)(lVar1 + 0x1310)) {
      if (("Click a tile in the game world." < pcVar4) ||
         (pcVar4 + *(longlong *)(lVar1 + 0x1308) < "Click a tile in the game world.")) {
        *(undefined8 *)pcVar4 = s_Sending_server_injury_commands___26d08ec00._128_8_;
        *(undefined8 *)(pcVar4 + 8) = uVar2;
        uVar2 = s_Sending_server_injury_commands___26d08ec00._152_8_;
        *(undefined8 *)(pcVar4 + 0xf) = s_Sending_server_injury_commands___26d08ec00._144_8_;
        *(undefined8 *)(pcVar4 + 0x17) = uVar2;
        pcVar4 = *(char **)(lVar1 + 0x1300);
      }
      else {
        FUN_26d065c70(lVar1 + 0x1300);
        pcVar4 = *(char **)(lVar1 + 0x1300);
      }
      goto LAB_26cff0e4c;
    }
    uVar5 = *(ulonglong *)(lVar1 + 0x1310) * 2;
    if (uVar5 < 0x20) goto LAB_26cff0f19;
    lVar6 = (ulonglong)(((int)uVar5 + 0x10U & 0xfffffff0) - (int)(uVar5 + 1)) + uVar5 + 1;
  }
  pcVar4 = (char *)FUN_26d073360(lVar6);
  uVar2 = s_Sending_server_injury_commands___26d08ec00._136_8_;
  *(undefined8 *)pcVar4 = s_Sending_server_injury_commands___26d08ec00._128_8_;
  *(undefined8 *)(pcVar4 + 8) = uVar2;
  uVar2 = s_Sending_server_injury_commands___26d08ec00._152_8_;
  *(undefined8 *)(pcVar4 + 0xf) = s_Sending_server_injury_commands___26d08ec00._144_8_;
  *(undefined8 *)(pcVar4 + 0x17) = uVar2;
  if ((char *)(lVar1 + 0x1310U) != *(char **)(lVar1 + 0x1300)) {
    free(*(char **)(lVar1 + 0x1300));
  }
  *(char **)(lVar1 + 0x1300) = pcVar4;
  *(longlong *)(lVar1 + 0x1310) = lVar6 + -1;
LAB_26cff0e4c:
  pcVar4[0x1f] = '\0';
  *(undefined8 *)(lVar1 + 0x1308) = 0x1f;
  return;
}


/* Address: 26cff0fa0; Name: FUN_26cff0fa0; Status: ok */

void FUN_26cff0fa0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char *_Dst;
  byte bVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  size_t _Size;
  ulonglong uVar7;
  void *_Dst_00;
  char *_Str;
  undefined1 local_48 [16];
  
  lVar2 = param_1[1];
  uVar5 = FUN_26cfab9a0(*param_1);
  if ((char)(uVar5 >> 0x20) == '\0') {
    uVar6 = FUN_26d062470();
    if ((uint)uVar5 < 0x28) {
      _Str = *(char **)(PTR_DAT_26d0903f0 + (uVar5 & 0xffffffff) * 0x18 + 8);
      if (_Str == (char *)0x0) {
        _Size = 0;
        _Str = "";
      }
      else {
        _Size = strlen(_Str);
      }
    }
    else {
      _Size = 0x17;
      _Str = PTR_s_Vehicle_command_failed__26d0904c0;
    }
  }
  else {
    if ((char)uVar5 == '\0') {
      bVar3 = *(byte *)(lVar2 + 0x8d0);
      uVar5 = (ulonglong)bVar3;
      if ((&DAT_26d135fd8)[uVar5] != '\0') {
        FUN_26cf622c0();
        bVar3 = *(byte *)(lVar2 + 0x8d0);
        uVar5 = (ulonglong)bVar3;
      }
      if ((&DAT_26d135fe8)[uVar5] != '\0') {
        if (DAT_26d161dc9 == '\0') {
          DAT_26d161950 = 0;
        }
        DAT_26d161dc9 = '\x01';
      }
      *(undefined8 *)(lVar2 + 0x8b8) = 0;
      *(undefined8 *)(lVar2 + 0x8c0) = 0;
      *(undefined8 *)(lVar2 + 0x8c8) = 0;
      if (bVar3 != 7) {
        *(undefined1 *)(lVar2 + 0x8d0) = 7;
      }
      FUN_26cf65d30(0,0);
      return;
    }
    uVar6 = FUN_26d062470();
    _Size = 0x20;
    _Str = PTR_s_Exit_your_current_vehicle_first__26d090530;
  }
  _Dst = *(char **)(lVar2 + 0x228);
  *(undefined1 *)(lVar2 + 0x220) = 0;
  if (_Dst == (char *)(lVar2 + 0x238)) {
    if (_Size < 0x10) goto LAB_26cff10d2;
    uVar5 = 0x1e;
LAB_26cff11c4:
    uVar7 = 0x7ffffffffffffffe;
    if (uVar5 < 0x7fffffffffffffff) {
      uVar7 = uVar5;
    }
    if (uVar5 <= _Size) {
      uVar7 = _Size;
    }
    lVar1 = uVar7 + 1;
    uVar5 = (ulonglong)
            (((int)((longlong)(uVar7 + 0x10) >> 0x3f) + ((uint)(uVar7 + 0x10) & 0xfffffff0)) -
            (int)lVar1);
    _Dst_00 = (void *)FUN_26d073360(uVar5 + lVar1);
    memcpy(_Dst_00,_Str,_Size);
    if ((char *)(lVar2 + 0x238) != *(char **)(lVar2 + 0x228)) {
      free(*(char **)(lVar2 + 0x228));
    }
    *(void **)(lVar2 + 0x228) = _Dst_00;
    *(ulonglong *)(lVar2 + 0x238) = uVar5 + lVar1 + -1;
    *(undefined1 *)((longlong)_Dst_00 + _Size) = 0;
    *(size_t *)(lVar2 + 0x230) = _Size;
  }
  else {
    if (*(ulonglong *)(lVar2 + 0x238) < _Size) {
      uVar5 = *(ulonglong *)(lVar2 + 0x238) * 2;
      goto LAB_26cff11c4;
    }
LAB_26cff10d2:
    if ((_Str < _Dst) || (_Dst + *(longlong *)(lVar2 + 0x230) < _Str)) {
      if (_Size == 0) {
        *_Dst = '\0';
        *(undefined8 *)(lVar2 + 0x230) = 0;
        goto LAB_26cff113e;
      }
      if (_Size == 1) {
        *_Dst = *_Str;
        *(undefined1 *)(*(longlong *)(lVar2 + 0x228) + 1) = 0;
        *(undefined8 *)(lVar2 + 0x230) = 1;
      }
      else {
        memcpy(_Dst,_Str,_Size);
        *(undefined1 *)(*(longlong *)(lVar2 + 0x228) + _Size) = 0;
        *(size_t *)(lVar2 + 0x230) = _Size;
      }
    }
    else {
      FUN_26d065c70(lVar2 + 0x228,_Dst,*(longlong *)(lVar2 + 0x230),_Str,_Size,0);
      *(undefined1 *)(*(longlong *)(lVar2 + 0x228) + _Size) = 0;
      *(size_t *)(lVar2 + 0x230) = _Size;
      if (_Size == 0) {
LAB_26cff113e:
        uVar4 = 0;
        local_48 = (undefined1  [16])0x0;
        goto LAB_26cff114a;
      }
    }
  }
  local_48._0_8_ = uVar6;
  uVar4 = 1;
LAB_26cff114a:
  local_48[8] = uVar4;
  *(undefined8 *)(lVar2 + 0x248) = local_48._0_8_;
  *(undefined8 *)(lVar2 + 0x250) = local_48._8_8_;
  return;
}


/* Address: 26cff12e0; Name: FUN_26cff12e0; Status: ok */

void FUN_26cff12e0(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + 8);
  *(undefined1 *)(lVar2 + 0x1348) = 0;
  **(undefined1 **)(lVar2 + 0x1350) = 0;
  lVar3 = *(longlong *)(param_1 + 8);
  *(undefined8 *)(lVar2 + 0x1358) = 0;
  bVar1 = *(byte *)(lVar3 + 0x8d0);
  if ((&DAT_26d135fe8)[bVar1] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar1 != 9) {
    *(undefined1 *)(lVar3 + 0x8d0) = 9;
  }
  DAT_26d15cae9 = 0;
  LOCK();
  UNLOCK();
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
  DAT_26d07f0ec = DAT_26d07f0ec & 0xfffff97f | 0x62;
  UNLOCK();
  DAT_26d1619d4 = 0;
  return;
}


/* Address: 26cff13b0; Name: FUN_26cff13b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cff13b0(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined1 *local_28;
  code *local_20;
  undefined1 local_9 [9];
  
  lVar1 = *(longlong *)(param_1 + 8);
  bVar2 = *(byte *)(lVar1 + 0x8d0);
  uVar3 = (ulonglong)bVar2;
  if ((&DAT_26d135fd8)[uVar3] != '\0') {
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
    bVar2 = *(byte *)(lVar1 + 0x8d0);
    uVar3 = (ulonglong)bVar2;
    DAT_26d082e28 = 0;
  }
  if ((&DAT_26d135fe8)[uVar3] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar2 != 0) {
    *(undefined1 *)(lVar1 + 0x8d0) = 0;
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
  lVar1 = *(longlong *)(param_1 + 8);
  *(undefined2 *)(lVar1 + 0x8f0) = 1;
  if (*(char *)(lVar1 + 0xa68) != '\0') {
    *(undefined1 *)(lVar1 + 0xa68) = 0;
    if (*(void **)(lVar1 + 0xa38) != (void *)(lVar1 + 0xa48)) {
      free(*(void **)(lVar1 + 0xa38));
    }
  }
  *(undefined1 *)(lVar1 + 0xa70) = 0;
  **(undefined1 **)(lVar1 + 0xa78) = 0;
  *(undefined8 *)(lVar1 + 0xa80) = 0;
  return;
}


/* Address: 26cff1580; Name: FUN_26cff1580; Status: ok */

void FUN_26cff1580(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *pcVar5;
  longlong lVar6;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(char *)(lVar2 + 0xaa1) == '\0') {
    if (*(longlong *)(lVar2 + 0xb30) == *(longlong *)(lVar2 + 0xb28)) {
      lVar6 = 5;
      pcVar5 = "Floor";
    }
    else {
      lVar6 = 9;
      pcVar5 = "Favorites";
    }
    pcVar3 = *(char **)(lVar2 + 0xac8);
    if ((pcVar5 < pcVar3) || (pcVar3 + *(longlong *)(lVar2 + 0xad0) < pcVar5)) {
      if ((uint)lVar6 < 8) {
        uVar1 = *(undefined4 *)(pcVar5 + lVar6 + -4);
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar5;
        *(undefined4 *)(pcVar3 + lVar6 + -4) = uVar1;
      }
      else {
        uVar4 = *(undefined8 *)(pcVar5 + lVar6 + -8);
        *(undefined8 *)pcVar3 = *(undefined8 *)pcVar5;
        *(undefined8 *)(pcVar3 + lVar6 + -8) = uVar4;
      }
    }
    else {
      FUN_26d065c70(lVar2 + 0xac8);
    }
    *(undefined1 *)(*(longlong *)(lVar2 + 0xac8) + lVar6) = 0;
    *(longlong *)(lVar2 + 0xad0) = lVar6;
    *(undefined1 *)(lVar2 + 0xaa1) = 1;
  }
  *(undefined1 *)(lVar2 + 0xaa0) = 1;
  return;
}


/* Address: 26cff1660; Name: FUN_26cff1660; Status: ok */

void FUN_26cff1660(undefined8 *param_1)

{
  undefined8 local_18;
  char *local_10;
  
  local_10 = "healthFullBody";
  local_18 = 0xe;
  FUN_26cf7ed00(*param_1,&local_18);
  return;
}


/* Address: 26cff1690; Name: FUN_26cff1690; Status: ok */

void FUN_26cff1690(undefined8 *param_1)

{
  FUN_26cfec920(*param_1,param_1[1],6,3);
  return;
}


/* Address: 26cff16b0; Name: FUN_26cff16b0; Status: ok */

void FUN_26cff16b0(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 uVar3;
  byte bVar4;
  ulonglong uVar5;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(lVar1 + 0x12b8) == 0) {
    return;
  }
  FUN_26cf65dc0(lVar1 + 0x8b8);
  bVar4 = *(byte *)(lVar1 + 0x8d0);
  uVar5 = (ulonglong)bVar4;
  if ((&DAT_26d135fd8)[uVar5] != '\0') {
    FUN_26cf622c0();
    bVar4 = *(byte *)(lVar1 + 0x8d0);
    uVar5 = (ulonglong)bVar4;
  }
  if ((&DAT_26d135fe8)[uVar5] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar4 != 2) {
    *(undefined1 *)(lVar1 + 0x8d0) = 2;
  }
  FUN_26cf65d30(0,0);
  *(undefined1 *)(lVar1 + 0x1348) = 0;
  **(undefined1 **)(lVar1 + 0x1350) = 0;
  pcVar2 = *(char **)(lVar1 + 0x12d8);
  *(undefined1 *)(lVar1 + 0x12d0) = 0;
  *(undefined8 *)(lVar1 + 0x1358) = 0;
  uVar3 = s_Sending_server_injury_commands___26d08ec00._136_8_;
  if ((pcVar2 == (char *)(lVar1 + 0x12e8U)) || (*(ulonglong *)(lVar1 + 0x12e8) < 0x1f)) {
    FUN_26d066cb0(lVar1 + 0x12d8,0,*(longlong *)(lVar1 + 0x12e0),"Click a tile in the game world.",
                  0x1f);
  }
  else if (("Click a tile in the game world." < pcVar2) ||
          (pcVar2 + *(longlong *)(lVar1 + 0x12e0) < "Click a tile in the game world.")) {
    *(undefined8 *)pcVar2 = s_Sending_server_injury_commands___26d08ec00._128_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    uVar3 = s_Sending_server_injury_commands___26d08ec00._152_8_;
    *(undefined8 *)(pcVar2 + 0xf) = s_Sending_server_injury_commands___26d08ec00._144_8_;
    *(undefined8 *)(pcVar2 + 0x17) = uVar3;
  }
  else {
    FUN_26d065c70();
  }
  *(undefined1 *)(*(longlong *)(lVar1 + 0x12d8) + 0x1f) = 0;
  *(undefined8 *)(lVar1 + 0x12e0) = 0x1f;
  return;
}


/* Address: 26cff1830; Name: FUN_26cff1830; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cff1830(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  
  puVar3 = PTR_s_Sending_player_setWeight____26d090360;
  lVar1 = *(longlong *)(param_1 + 8);
  auVar2 = vandps_avx(ZEXT416((uint)*(float *)(lVar1 + 0xd58)),_DAT_26d08ebd0);
  if (((auVar2._0_4_ <= DAT_26d08ebe0) && (0.0 <= *(float *)(lVar1 + 0xd58))) &&
     (*(char *)(lVar1 + 0xd60) == '\0')) {
    *(undefined1 *)(lVar1 + 0xd60) = 1;
    *(undefined1 *)(lVar1 + 0xd68) = 0;
    FUN_26d0657c0(lVar1 + 0xd70,*(undefined8 *)(lVar1 + 0xd78),puVar3,0x1b);
    return;
  }
  return;
}


/* Address: 26cff18a0; Name: FUN_26cff18a0; Status: ok */

void FUN_26cff18a0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar1 = *(longlong *)(param_1 + 8);
  bVar3 = *(byte *)(lVar1 + 0x8d0);
  uVar5 = (ulonglong)bVar3;
  if ((&DAT_26d135fd8)[uVar5] != '\0') {
    FUN_26cf622c0();
    bVar3 = *(byte *)(lVar1 + 0x8d0);
    uVar5 = (ulonglong)bVar3;
  }
  if ((&DAT_26d135fe8)[uVar5] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar3 != 0) {
    *(undefined1 *)(lVar1 + 0x8d0) = 0;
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
  bVar3 = *(byte *)(lVar1 + 0x8d0);
  uVar5 = (ulonglong)bVar3;
  if ((&DAT_26d135fd8)[uVar5] != '\0') {
    FUN_26cf622c0();
    bVar3 = *(byte *)(lVar1 + 0x8d0);
    uVar5 = (ulonglong)bVar3;
  }
  if ((&DAT_26d135fe8)[uVar5] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar3 != 4) {
    *(undefined1 *)(lVar1 + 0x8d0) = 4;
  }
  FUN_26cf65d30(0,0);
  *(undefined1 *)(lVar1 + 0x1348) = 0;
  **(undefined1 **)(lVar1 + 0x1350) = 0;
  pcVar4 = *(char **)(lVar1 + 0x1328);
  *(undefined1 *)(lVar1 + 0x1320) = 0;
  *(undefined8 *)(lVar1 + 0x1358) = 0;
  uVar2 = s_Sending_server_injury_commands___26d08ec00._136_8_;
  if (pcVar4 == (char *)(lVar1 + 0x1338U)) {
LAB_26cff1ac9:
    lVar6 = 0x20;
  }
  else {
    if (0x1e < *(ulonglong *)(lVar1 + 0x1338)) {
      if (("Click a tile in the game world." < pcVar4) ||
         (pcVar4 + *(longlong *)(lVar1 + 0x1330) < "Click a tile in the game world.")) {
        *(undefined8 *)pcVar4 = s_Sending_server_injury_commands___26d08ec00._128_8_;
        *(undefined8 *)(pcVar4 + 8) = uVar2;
        uVar2 = s_Sending_server_injury_commands___26d08ec00._152_8_;
        *(undefined8 *)(pcVar4 + 0xf) = s_Sending_server_injury_commands___26d08ec00._144_8_;
        *(undefined8 *)(pcVar4 + 0x17) = uVar2;
        pcVar4 = *(char **)(lVar1 + 0x1328);
      }
      else {
        FUN_26d065c70(lVar1 + 0x1328);
        pcVar4 = *(char **)(lVar1 + 0x1328);
      }
      goto LAB_26cff19fc;
    }
    uVar5 = *(ulonglong *)(lVar1 + 0x1338) * 2;
    if (uVar5 < 0x20) goto LAB_26cff1ac9;
    lVar6 = (ulonglong)(((int)uVar5 + 0x10U & 0xfffffff0) - (int)(uVar5 + 1)) + uVar5 + 1;
  }
  pcVar4 = (char *)FUN_26d073360(lVar6);
  uVar2 = s_Sending_server_injury_commands___26d08ec00._136_8_;
  *(undefined8 *)pcVar4 = s_Sending_server_injury_commands___26d08ec00._128_8_;
  *(undefined8 *)(pcVar4 + 8) = uVar2;
  uVar2 = s_Sending_server_injury_commands___26d08ec00._152_8_;
  *(undefined8 *)(pcVar4 + 0xf) = s_Sending_server_injury_commands___26d08ec00._144_8_;
  *(undefined8 *)(pcVar4 + 0x17) = uVar2;
  if ((char *)(lVar1 + 0x1338U) != *(char **)(lVar1 + 0x1328)) {
    free(*(char **)(lVar1 + 0x1328));
  }
  *(char **)(lVar1 + 0x1328) = pcVar4;
  *(longlong *)(lVar1 + 0x1338) = lVar6 + -1;
LAB_26cff19fc:
  pcVar4[0x1f] = '\0';
  *(undefined8 *)(lVar1 + 0x1330) = 0x1f;
  return;
}


/* Address: 26cff1b50; Name: FUN_26cff1b50; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cff1b50(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined1 *local_28;
  code *local_20;
  undefined1 local_9 [9];
  
  lVar1 = *(longlong *)(param_1 + 8);
  bVar2 = *(byte *)(lVar1 + 0x8d0);
  uVar3 = (ulonglong)bVar2;
  if ((&DAT_26d135fd8)[uVar3] != '\0') {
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
    bVar2 = *(byte *)(lVar1 + 0x8d0);
    uVar3 = (ulonglong)bVar2;
    DAT_26d082e28 = 0;
  }
  if ((&DAT_26d135fe8)[uVar3] != '\0') {
    if (DAT_26d161dc9 == '\0') {
      DAT_26d161950 = 0;
    }
    DAT_26d161dc9 = '\x01';
  }
  if (bVar2 != 0) {
    *(undefined1 *)(lVar1 + 0x8d0) = 0;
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
  lVar1 = *(longlong *)(param_1 + 8);
  *(undefined2 *)(lVar1 + 0x8f0) = 0x101;
  if (*(char *)(lVar1 + 0xa68) != '\0') {
    *(undefined1 *)(lVar1 + 0xa68) = 0;
    if (*(void **)(lVar1 + 0xa38) != (void *)(lVar1 + 0xa48)) {
      free(*(void **)(lVar1 + 0xa38));
    }
  }
  *(undefined1 *)(lVar1 + 0xa70) = 0;
  **(undefined1 **)(lVar1 + 0xa78) = 0;
  *(undefined8 *)(lVar1 + 0xa80) = 0;
  return;
}


/* Address: 26cff1d20; Name: FUN_26cff1d20; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cff1d20(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined1 *_Buf;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  size_t _MaxCount;
  ulonglong *puVar12;
  void *pvVar13;
  size_t _Size;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong unaff_GS_OFFSET;
  bool bVar17;
  ulonglong local_98;
  ulonglong *local_90;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  ulonglong *local_68;
  ulonglong uStack_60;
  ulonglong auStack_58 [3];
  
  uVar4 = *param_2;
  _Buf = (undefined1 *)param_2[1];
  if (param_1 == (longlong *)0x0) {
    return;
  }
  if (uVar4 == 0) {
    return;
  }
  if (DAT_26d1666a0 != '\0') {
    return;
  }
  uVar11 = (ulonglong)_tls_index;
  lVar15 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar11 * 8);
  if (*(char *)(lVar15 + 0x20) != '\0') {
    return;
  }
  cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
  if (cVar7 != '\0') {
    return;
  }
  lVar5 = *param_1;
  *(undefined1 *)(lVar15 + 0x20) = 1;
  local_88._8_8_ = 0;
  local_88._0_8_ = param_1;
  iVar10 = (**(code **)(lVar5 + 0x98))(param_1,0x10);
  if (iVar10 != 0) {
    local_88[8] = 0;
LAB_26cff227d:
    FUN_26d014ed0(param_1);
    *(undefined1 *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar11 * 8) + 0x20) = 0;
    if (local_88[8] != '\0') {
      (**(code **)(*(longlong *)local_88._0_8_ + 0xa0))(local_88._0_8_,0);
    }
    return;
  }
  local_88[8] = 1;
  if ((DAT_26d1666a0 != '\0') ||
     ((DAT_26d166620 == '\0' &&
      (cVar7 = FUN_26d014560(param_1,&DAT_26d166620,&DAT_26d166620,&DAT_26d09c460), cVar7 == '\0')))
     ) goto LAB_26cff227d;
  if (DAT_26d166660 == '\0') {
    FUN_26d014560(param_1,&DAT_26d166660,&DAT_26d166660,&DAT_26d09c4a0);
    if (DAT_26d1665e0 == '\0') goto LAB_26cff24a1;
LAB_26cff23b7:
    if (DAT_26d166660 != '\0') goto LAB_26cff1e0d;
    _MaxCount = 0x2000;
    if (uVar4 < 0x2001) {
      _MaxCount = uVar4;
    }
  }
  else {
    if (DAT_26d1665e0 == '\0') {
LAB_26cff24a1:
      FUN_26d014560(param_1,&DAT_26d1665e0,&DAT_26d1665e0,&DAT_26d09c420);
      goto LAB_26cff23b7;
    }
LAB_26cff1e0d:
    cVar7 = FUN_26d058480(param_1,DAT_26d166698,DAT_26d166690);
    cVar8 = (**(code **)(*param_1 + 0x720))(param_1);
    cVar9 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar9 != '\0') {
      FUN_26d014ed0(param_1);
    }
    _MaxCount = 0x2000;
    if (uVar4 < 0x2001) {
      _MaxCount = uVar4;
    }
    if ((cVar7 == '\x01') && (cVar8 == '\0')) {
      local_68 = (ulonglong *)0x0;
      uStack_60 = 0;
      auStack_58[0] = 0;
      auStack_58[1] = 0;
      lVar15 = (ulonglong)(((int)_MaxCount + 0x48U & 0xfffffff0) - (int)(_MaxCount + 0x39)) +
               _MaxCount + 0x39;
      puVar12 = (ulonglong *)FUN_26d073360(lVar15);
      *(undefined1 *)(puVar12 + 1) = 0;
      *puVar12 = 0x205d5a6e6569505b;
      uVar16 = lVar15 - 1;
      uStack_60 = 8;
      local_68 = puVar12;
      auStack_58[0] = uVar16;
      pvVar13 = memchr(_Buf,0,_MaxCount);
      if (pvVar13 == (void *)0x0) {
        uVar1 = _MaxCount + 8;
        if (uVar16 < uVar1) {
          FUN_26d066cb0(&local_68,8,0,_Buf,_MaxCount);
LAB_26cff2429:
          *(undefined1 *)((longlong)local_68 + uVar1) = 0;
          uStack_60 = uVar1;
          if (0x2000 < uVar4) {
            FUN_26d065d80(&local_68," [truncated: log message exceeded 8 KiB]");
          }
        }
        else {
          if (uVar4 != 1) {
            memcpy(puVar12 + 1,_Buf,_MaxCount);
            goto LAB_26cff2429;
          }
          uVar3 = *_Buf;
          *(undefined1 *)((longlong)puVar12 + 9) = 0;
          *(undefined1 *)(puVar12 + 1) = uVar3;
          uStack_60 = 9;
        }
      }
      else {
        _Size = (longlong)pvVar13 - (longlong)_Buf;
        if (0x7ffffffffffffff6 < (longlong)_Size) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("basic_string::append");
        }
        uVar1 = _Size + 8;
        if (uVar16 < uVar1) {
          FUN_26d066cb0(&local_68,8,0,_Buf,_Size);
          *(undefined1 *)((longlong)local_68 + _Size + 8) = 0;
          if (_Size + 0x8000000000000025 < 0x1c) {
            uStack_60 = uVar1;
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("basic_string::append");
          }
LAB_26cff2554:
          uVar16 = _Size + 0x24;
          uStack_60 = uVar1;
          if (local_68 != auStack_58) goto LAB_26cff1f72;
LAB_26cff2574:
          FUN_26d066cb0(&local_68,uVar1,0," [truncated at embedded NUL]",0x1c);
        }
        else {
          puVar2 = (undefined1 *)((longlong)puVar12 + uVar1);
          if (_Size == 0) {
            *puVar2 = 0;
            uVar16 = 0x24;
            uStack_60 = 8;
          }
          else {
            if (_Size != 1) {
              memcpy(puVar12 + 1,_Buf,_Size);
              *puVar2 = 0;
              goto LAB_26cff2554;
            }
            uVar16 = 0x25;
            *(undefined1 *)(puVar12 + 1) = *_Buf;
            *puVar2 = 0;
            uStack_60 = 9;
          }
          if (local_68 == auStack_58) goto LAB_26cff2574;
LAB_26cff1f72:
          uVar6 = _UNK_26d08e1d8;
          if (auStack_58[0] < uVar16) goto LAB_26cff2574;
          puVar14 = (undefined8 *)((longlong)local_68 + uVar1);
          *puVar14 = _DAT_26d08e1d0;
          puVar14[1] = uVar6;
          uVar6 = _UNK_26d08e1e8;
          *(undefined8 *)((longlong)puVar14 + 0xc) = _DAT_26d08e1e0;
          *(undefined8 *)((longlong)puVar14 + 0x14) = uVar6;
        }
        *(undefined1 *)((longlong)local_68 + uVar16) = 0;
        uStack_60 = uVar16;
      }
      local_78 = (undefined1  [16])0x0;
      local_90 = local_68;
      local_98 = uStack_60;
      FUN_26d019ef0(local_78,param_1,&local_98,0);
      cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
      bVar17 = false;
      if ((cVar7 == '\0') && (local_78._0_8_ != 0)) {
        FUN_26d058390(param_1,DAT_26d166698,DAT_26d166680);
        cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
        bVar17 = cVar7 == '\0';
      }
      FUN_26d014ed0(param_1);
      if (((longlong *)local_78._8_8_ != (longlong *)0x0) && (local_78._0_8_ != 0)) {
        (**(code **)(*(longlong *)local_78._8_8_ + 0xb8))();
      }
      if (local_68 != auStack_58) {
        free(local_68);
      }
      if (bVar17) goto LAB_26cff2233;
    }
  }
  uStack_60 = 0;
  auStack_58[0] = 0;
  auStack_58[1] = 0;
  local_68 = auStack_58;
  FUN_26d066a50(&local_68,_MaxCount + 0x3f);
  FUN_26d065ff0(&local_68,"ERROR: [PienZ] ",0xf);
  pvVar13 = memchr(_Buf,0,_MaxCount);
  if (pvVar13 == (void *)0x0) {
    FUN_26d065ff0(&local_68,_Buf,_MaxCount);
    if (0x2000 < uVar4) {
      FUN_26d065d80(&local_68," [truncated: log message exceeded 8 KiB]");
    }
  }
  else {
    FUN_26d065ff0(&local_68,_Buf,(longlong)pvVar13 - (longlong)_Buf);
    FUN_26d065d80(&local_68," [truncated at embedded NUL]");
  }
  local_78 = (undefined1  [16])0x0;
  local_98 = uStack_60;
  local_90 = local_68;
  FUN_26d019ef0(local_78,param_1,&local_98,0);
  cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
  if ((cVar7 == '\0') && (local_78._0_8_ != 0)) {
    if (DAT_26d1665e0 != '\0') {
      lVar15 = (**(code **)(*param_1 + 0x2f8))(param_1,DAT_26d166608,DAT_26d1665f0);
      cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
      if (cVar7 == '\0') {
        if (lVar15 == 0) {
          FUN_26d014ed0(param_1);
        }
        else {
          FUN_26d058390(param_1,lVar15,DAT_26d166640,local_78._0_8_);
          cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
          FUN_26d014ed0(param_1);
          (**(code **)(*param_1 + 0xb8))(param_1,lVar15);
          if (cVar7 == '\0') goto LAB_26cff21f0;
        }
      }
      else {
        FUN_26d014ed0(param_1);
        if (lVar15 != 0) {
          (**(code **)(*param_1 + 0xb8))(param_1,lVar15);
        }
      }
    }
    lVar15 = (**(code **)(*param_1 + 0x488))(param_1,DAT_26d166628,DAT_26d166630);
    cVar7 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar7 == '\0') {
      if (lVar15 != 0) {
        FUN_26d058390(param_1,lVar15,DAT_26d166640,local_78._0_8_);
        (**(code **)(*param_1 + 0x720))(param_1);
LAB_26cff237d:
        (**(code **)(*param_1 + 0xb8))(param_1,lVar15);
      }
    }
    else if (lVar15 != 0) goto LAB_26cff237d;
  }
LAB_26cff21f0:
  FUN_26d014ed0(param_1);
  if (((longlong *)local_78._8_8_ != (longlong *)0x0) && (local_78._0_8_ != 0)) {
    (**(code **)(*(longlong *)local_78._8_8_ + 0xb8))();
  }
  if (local_68 != auStack_58) {
    free(local_68);
  }
LAB_26cff2233:
  if (local_88[8] != '\0') {
    (**(code **)(*(longlong *)local_88._0_8_ + 0xa0))(local_88._0_8_,0);
  }
  *(undefined1 *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar11 * 8) + 0x20) = 0;
  return;
}


/* Address: 26cff27d0; Name: FUN_26cff27d0; Status: ok */

void FUN_26cff27d0(undefined8 *param_1)

{
  undefined8 *local_28;
  code *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *param_1;
  uStack_10 = param_1[1];
  local_28 = &local_18;
  local_20 = FUN_26d060c50;
  FUN_26cff3d00(&local_28);
  return;
}

