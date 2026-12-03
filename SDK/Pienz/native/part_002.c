/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26ce90420; Name: FUN_26ce90420; Status: ok */

uint FUN_26ce90420(longlong *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ushort uVar6;
  uint3 uVar7;
  int iVar8;
  uint uVar9;
  
  iVar3 = (int)param_1[1];
  iVar4 = *(int *)((longlong)param_1 + 0xc);
  if (iVar4 <= iVar3) {
    return 0;
  }
  lVar5 = *param_1;
  iVar1 = iVar3 + 1;
  *(int *)(param_1 + 1) = iVar1;
  bVar2 = *(byte *)(lVar5 + iVar3);
  if (bVar2 - 0x20 < 0xd7) {
    return bVar2 - 0x8b;
  }
  if (bVar2 - 0xf7 < 4) {
    iVar8 = (bVar2 - 0xf7) * 0x100;
    if (iVar1 < iVar4) {
      *(int *)(param_1 + 1) = iVar3 + 2;
      iVar8 = iVar8 + (uint)*(byte *)(lVar5 + iVar1);
    }
    uVar9 = iVar8 + 0x6c;
  }
  else {
    if (bVar2 - 0xfb < 4) {
      iVar8 = (0xfb - (uint)bVar2) * 0x100;
      if (iVar1 < iVar4) {
        *(int *)(param_1 + 1) = iVar3 + 2;
        iVar8 = iVar8 - (uint)*(byte *)(lVar5 + iVar1);
      }
      return iVar8 - 0x6c;
    }
    if (bVar2 == 0x1c) {
      if (iVar4 <= iVar1) {
        return 0;
      }
      iVar8 = iVar3 + 2;
      *(int *)(param_1 + 1) = iVar8;
      bVar2 = *(byte *)(lVar5 + iVar1);
      uVar9 = (uint)bVar2 << 8;
      if (iVar8 < iVar4) {
        *(int *)(param_1 + 1) = iVar3 + 3;
        uVar9 = (uint)CONCAT11(bVar2,*(undefined1 *)(lVar5 + iVar8));
      }
    }
    else {
      if (bVar2 != 0x1d) {
        return 0;
      }
      if (iVar4 <= iVar1) {
        return 0;
      }
      iVar8 = iVar3 + 2;
      *(int *)(param_1 + 1) = iVar8;
      bVar2 = *(byte *)(lVar5 + iVar1);
      uVar9 = (uint)bVar2 << 0x18;
      if (iVar8 < iVar4) {
        iVar1 = iVar3 + 3;
        *(int *)(param_1 + 1) = iVar1;
        uVar6 = CONCAT11(bVar2,*(undefined1 *)(lVar5 + iVar8));
        uVar9 = (uint)uVar6 << 0x10;
        if (iVar1 < iVar4) {
          iVar8 = iVar3 + 4;
          *(int *)(param_1 + 1) = iVar8;
          uVar7 = CONCAT21(uVar6,*(undefined1 *)(lVar5 + iVar1));
          uVar9 = (uint)uVar7 << 8;
          if (iVar8 < iVar4) {
            *(int *)(param_1 + 1) = iVar3 + 5;
            uVar9 = CONCAT31(uVar7,*(undefined1 *)(lVar5 + iVar8));
          }
        }
      }
    }
  }
  return uVar9;
}


/* Address: 26ce905a0; Name: FUN_26ce905a0; Status: ok */

longlong * FUN_26ce905a0(longlong *param_1,longlong *param_2,uint param_3)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  byte *pbVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar4 = *(uint *)((longlong)param_2 + 0xc);
  uVar8 = 0;
  if ((int)uVar4 < 1) {
    uVar8 = (ulonglong)uVar4;
  }
  iVar3 = (int)uVar8;
  *(int *)(param_2 + 1) = iVar3;
  do {
    if ((int)uVar4 <= iVar3) {
      *param_1 = 0;
      param_1[1] = 0;
      if ((int)uVar4 < 0) {
        return param_1;
      }
      *param_1 = *param_2;
      return param_1;
    }
    lVar2 = *param_2;
    uVar5 = uVar8;
    do {
      iVar3 = (int)uVar5;
      pbVar7 = (byte *)(lVar2 + iVar3);
      bVar1 = *pbVar7;
      if (bVar1 < 0x1c) {
        if ((int)uVar4 <= iVar3) break;
        iVar6 = iVar3 + 1;
        *(int *)(param_2 + 1) = iVar6;
        bVar1 = *(byte *)(lVar2 + iVar3);
        uVar9 = (uint)bVar1;
        if (bVar1 == 0xc) {
          if ((int)uVar4 <= iVar6) break;
          *(int *)(param_2 + 1) = iVar3 + 2;
          uVar9 = (uint)CONCAT11(1,*(undefined1 *)(lVar2 + iVar6));
        }
        if (uVar9 == param_3) {
          uVar4 = iVar3 - (uint)uVar8;
          *param_1 = 0;
          param_1[1] = 0;
          if ((int)(uVar4 | (uint)uVar8) < 0) {
            return param_1;
          }
          *(uint *)((longlong)param_1 + 0xc) = uVar4;
          *param_1 = lVar2 + uVar8;
          return param_1;
        }
        break;
      }
      uVar9 = iVar3 + 1;
      if (bVar1 == 0x1e) {
        uVar5 = (ulonglong)uVar4;
        if (((int)uVar9 <= (int)uVar4) && (uVar5 = (ulonglong)uVar9, (int)uVar9 < 0)) {
          uVar5 = (ulonglong)uVar4;
        }
        *(int *)(param_2 + 1) = (int)uVar5;
        pbVar7 = (byte *)((int)uVar5 + lVar2);
        do {
          if ((int)uVar4 <= (int)uVar5) {
            uVar8 = (ulonglong)*(uint *)(param_2 + 1);
            goto LAB_26ce90644;
          }
          uVar9 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar9;
          *(uint *)(param_2 + 1) = uVar9;
          bVar1 = *pbVar7;
        } while (((bVar1 & 0xf) != 0xf) && (pbVar7 = pbVar7 + 1, (int)(uint)bVar1 >> 4 != 0xf));
      }
      else {
        *(uint *)(param_2 + 1) = uVar9;
        bVar1 = *pbVar7;
        if (bVar1 - 0x20 < 0xd7) {
LAB_26ce9062f:
          uVar5 = (ulonglong)uVar9;
        }
        else if ((bVar1 - 0xf7 < 4) || (bVar1 - 0xfb < 4)) {
          if ((int)uVar4 <= (int)uVar9) break;
          uVar5 = (ulonglong)(iVar3 + 2U);
          *(uint *)(param_2 + 1) = iVar3 + 2U;
        }
        else if (bVar1 == 0x1c) {
          if (((int)uVar4 <= (int)uVar9) || (uVar9 = iVar3 + 2, (int)uVar4 <= (int)uVar9)) {
LAB_26ce90780:
            *(uint *)(param_2 + 1) = uVar9;
            uVar8 = (ulonglong)*(uint *)(param_2 + 1);
            goto LAB_26ce90644;
          }
          uVar5 = (ulonglong)(iVar3 + 3U);
          *(uint *)(param_2 + 1) = iVar3 + 3U;
        }
        else {
          if (bVar1 != 0x1d) goto LAB_26ce9062f;
          if (((((int)uVar4 <= (int)uVar9) || (uVar9 = iVar3 + 2, (int)uVar4 <= (int)uVar9)) ||
              (uVar9 = iVar3 + 3, (int)uVar4 <= (int)uVar9)) ||
             (uVar9 = iVar3 + 4, (int)uVar4 <= (int)uVar9)) goto LAB_26ce90780;
          uVar5 = (ulonglong)(iVar3 + 5U);
          *(uint *)(param_2 + 1) = iVar3 + 5U;
        }
      }
    } while ((int)uVar5 < (int)uVar4);
    uVar8 = (ulonglong)*(uint *)(param_2 + 1);
LAB_26ce90644:
    iVar3 = (int)uVar8;
  } while( true );
}


/* Address: 26ce907c0; Name: FUN_26ce907c0; Status: ok */

void FUN_26ce907c0(longlong param_1)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  float fVar6;
  
  lVar3 = DAT_26d15c080;
  *(longlong *)(DAT_26d15c080 + 0x1488) = param_1;
  if (param_1 == 0) {
    *(undefined8 *)(lVar3 + 0x2840) = 0;
    *(undefined8 *)(lVar3 + 0x22d0) = 0;
    *(undefined4 *)(lVar3 + 0x11b0) = 0x3f800000;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1d0);
  *(longlong *)(lVar3 + 0x2840) =
       ((longlong)*(int *)(lVar3 + 0x1458) + -1) * 0x78 + *(longlong *)(lVar3 + 0x1460) + 0x58;
  lVar4 = 0;
  if (iVar2 != -1) {
    lVar4 = (longlong)iVar2 * 0x250 + *(longlong *)(lVar3 + 0x22f8);
  }
  *(longlong *)(lVar3 + 0x22d0) = lVar4;
  *(undefined4 *)(lVar3 + 0x11b0) = 0x3f800000;
  if ((*(byte *)(lVar3 + 0x2c) & 0x10) != 0) {
    fVar6 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x18);
    if (fVar6 == 0.0) {
      fVar6 = *(float *)(lVar3 + 0x38);
    }
    *(float *)(lVar3 + 0x11ac) = fVar6;
  }
  uVar1 = *(undefined1 *)(param_1 + 0xd1);
  *(undefined1 *)(param_1 + 0xd1) = 0;
  FUN_26cf3b260(0);
  lVar4 = DAT_26d15c080;
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  bVar5 = false;
  lVar3 = *(longlong *)(lVar4 + 0x1488);
  if (*(longlong *)(lVar4 + 0x22d0) == 0) {
    bVar5 = *(longlong *)(lVar3 + 0x1c8) == 0;
  }
  *(bool *)(lVar3 + 0x178) = bVar5;
  return;
}


/* Address: 26ce908e0; Name: FUN_26ce908e0; Status: ok */

void FUN_26ce908e0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 *local_28;
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  local_28 = (undefined8 *)*param_3;
  cVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (cVar1 != '\0') {
    local_28 = (undefined8 *)*local_28;
  }
  cVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2,&local_28,1);
  if (cVar1 != '\0') {
    *param_3 = local_28;
  }
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ce90970; Name: FUN_26ce90970; Status: ok */

undefined8 * FUN_26ce90970(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  longlong local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  
  uVar9 = 0;
  local_48 = *param_2;
  local_58 = *param_3;
  uStack_50 = param_3[1];
  uStack_40._4_4_ = (int)((ulonglong)param_2[1] >> 0x20);
  iVar4 = uStack_40._4_4_;
  local_38 = (undefined1  [16])0x0;
  uStack_40 = param_2[1];
  FUN_26ce905a0(local_68,&local_58,0x12);
  iVar5 = (int)((ulonglong)local_68[1] >> 0x20);
  iVar6 = (int)local_68[1];
  if (iVar5 <= iVar6) goto LAB_26ce90a6c;
  iVar10 = iVar6 + 1;
  bVar1 = *(byte *)(local_68[0] + iVar6);
  if (bVar1 - 0x20 < 0xd7) {
    uVar9 = (ulonglong)(bVar1 - 0x8b);
  }
  else if (bVar1 - 0xf7 < 4) {
    iVar12 = (bVar1 - 0xf7) * 0x100;
    uVar9 = (ulonglong)(iVar12 + 0x6c);
    if (iVar5 <= iVar10) goto LAB_26ce90a6c;
    uVar9 = (ulonglong)(iVar12 + 0x6c + (uint)*(byte *)(local_68[0] + iVar10));
    iVar10 = iVar6 + 2;
  }
  else if (bVar1 - 0xfb < 4) {
    iVar12 = (0xfb - (uint)bVar1) * 0x100;
    if (iVar5 <= iVar10) {
      uVar9 = (ulonglong)(iVar12 - 0x6c);
      goto LAB_26ce90a6c;
    }
    lVar11 = (longlong)iVar10;
    iVar10 = iVar6 + 2;
    uVar9 = (ulonglong)((iVar12 - (uint)*(byte *)(local_68[0] + lVar11)) - 0x6c);
  }
  else if (bVar1 == 0x1c) {
    if (iVar5 <= iVar10) {
LAB_26ce90d2d:
      uVar9 = 0;
      goto LAB_26ce90a6c;
    }
    uVar9 = (ulonglong)*(byte *)(local_68[0] + iVar10) << 8;
    if (iVar5 <= iVar6 + 2) goto LAB_26ce90a6c;
    iVar10 = iVar6 + 3;
    uVar9 = (ulonglong)((uint)uVar9 | (uint)*(byte *)(local_68[0] + (iVar6 + 2)));
  }
  else if (bVar1 == 0x1d) {
    if (iVar5 <= iVar10) goto LAB_26ce90d2d;
    if (iVar5 <= iVar6 + 2) {
      uVar9 = (ulonglong)*(byte *)(local_68[0] + iVar10) << 0x18;
      goto LAB_26ce90a6c;
    }
    uVar2 = CONCAT11(*(byte *)(local_68[0] + iVar10),*(undefined1 *)(local_68[0] + (iVar6 + 2)));
    if (iVar5 <= iVar6 + 3) {
      uVar9 = (ulonglong)uVar2 << 0x10;
      goto LAB_26ce90a6c;
    }
    uVar3 = CONCAT21(uVar2,*(undefined1 *)(local_68[0] + (iVar6 + 3)));
    uVar9 = (ulonglong)uVar3 << 8;
    if (iVar5 <= iVar6 + 4) goto LAB_26ce90a6c;
    iVar10 = iVar6 + 5;
    uVar9 = (ulonglong)CONCAT31(uVar3,*(undefined1 *)(local_68[0] + (iVar6 + 4)));
  }
  if (iVar5 <= iVar10) goto LAB_26ce90a6c;
  bVar1 = *(byte *)(local_68[0] + iVar10);
  uVar7 = bVar1 - 0x8b;
  if (0xd6 < bVar1 - 0x20) {
    iVar6 = iVar10 + 1;
    if (bVar1 - 0xf7 < 4) {
      iVar10 = (bVar1 - 0xf7) * 0x100;
      if (iVar6 < iVar5) {
        iVar10 = iVar10 + (uint)*(byte *)(local_68[0] + iVar6);
      }
      uVar7 = iVar10 + 0x6c;
    }
    else if (bVar1 - 0xfb < 4) {
      iVar10 = (0xfb - (uint)bVar1) * 0x100;
      if (iVar6 < iVar5) {
        iVar10 = iVar10 - (uint)*(byte *)(local_68[0] + iVar6);
      }
      uVar7 = iVar10 - 0x6c;
    }
    else if (bVar1 == 0x1c) {
      if (iVar5 <= iVar6) goto LAB_26ce90c5c;
      iVar12 = iVar10 + 2;
      uVar8 = (uint)*(byte *)(local_68[0] + iVar6) << 8;
      uVar7 = uVar8;
joined_r0x00026ce90cb6:
      if (iVar12 < iVar5) {
        uVar7 = uVar8 | *(byte *)(local_68[0] + iVar12);
      }
    }
    else if ((bVar1 == 0x1d) && (iVar6 < iVar5)) {
      if (iVar10 + 2 < iVar5) {
        uVar2 = CONCAT11(*(byte *)(local_68[0] + iVar6),*(undefined1 *)(local_68[0] + (iVar10 + 2)))
        ;
        if (iVar10 + 3 < iVar5) {
          iVar12 = iVar10 + 4;
          uVar3 = CONCAT21(uVar2,*(undefined1 *)(local_68[0] + (iVar10 + 3)));
          uVar8 = (uint)uVar3 << 8;
          uVar7 = (uint)uVar3 << 8;
          goto joined_r0x00026ce90cb6;
        }
        uVar7 = (uint)uVar2 << 0x10;
      }
      else {
        uVar7 = (uint)*(byte *)(local_68[0] + iVar6) << 0x18;
      }
    }
    else {
LAB_26ce90c5c:
      uVar7 = 0;
    }
  }
  uVar9 = ((ulonglong)uVar7 << 0x20) + uVar9;
LAB_26ce90a6c:
  if ((uVar9 >> 0x20 != 0) && (local_38._12_4_ = (undefined4)uVar9, local_38._12_4_ != 0)) {
    uVar7 = (uint)(uVar9 >> 0x20);
    if (((int)(local_38._12_4_ | uVar7) < 0) ||
       ((iVar4 < (int)uVar7 || ((int)(iVar4 - uVar7) < (int)local_38._12_4_)))) {
      local_38._12_4_ = 0;
      local_38._0_8_ = 0;
    }
    else {
      local_38._0_8_ = local_48 + (uVar9 >> 0x20);
    }
    local_38._8_4_ = 0;
    FUN_26ce905a0(local_28,local_38,0x13);
    if ((local_20 < local_1c) && (iVar5 = FUN_26ce90420(local_28), iVar5 != 0)) {
      iVar5 = iVar5 + uVar7;
      if ((iVar4 < iVar5) || (iVar5 < 0)) {
        iVar5 = iVar4;
      }
      uStack_40 = CONCAT44(iVar4,iVar5);
      FUN_26ce916a0(param_1,&local_48);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


/* Address: 26ce90d60; Name: FUN_26ce90d60; Status: ok */

undefined8 FUN_26ce90d60(longlong param_1)

{
  undefined8 *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (*(int *)(param_1 + 8) == 0x400000) {
    puVar1 = (undefined8 *)*puVar1;
    FUN_26d066630(puVar1,(longlong)*(int *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x28) = *puVar1;
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)puVar1[1];
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      *(undefined8 *)(param_1 + 0x10) = puVar1[2];
                    /* WARNING: Could not recover jumptable at 0x00026ce90d89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
  }
  return 0;
}


/* Address: 26ce90dc0; Name: FUN_26ce90dc0; Status: ok */

/* WARNING: Type propagation algorithm not settling */

byte * FUN_26ce90dc0(longlong param_1,char *param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong uVar9;
  
  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = FUN_26ce81cd0();
  }
  *param_3 = uVar4;
  pcVar5 = param_2 + 1;
  cVar1 = *param_2;
  if (cVar1 == -1) {
    param_3[1] = uVar4;
  }
  else {
    uVar4 = FUN_26ce92550(cVar1,param_1);
    pcVar5 = (char *)FUN_26ce967a0(cVar1,uVar4,pcVar5,param_3 + 1);
  }
  cVar1 = *pcVar5;
  pbVar8 = (byte *)(pcVar5 + 1);
  pbVar7 = (byte *)0x0;
  *(char *)(param_3 + 5) = cVar1;
  if (cVar1 != -1) {
    bVar6 = 0;
    do {
      bVar2 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      bVar3 = bVar6 & 0x3f;
      bVar6 = bVar6 + 7;
      pbVar7 = (byte *)((ulonglong)pbVar7 | (ulonglong)(bVar2 & 0x7f) << bVar3);
    } while ((char)bVar2 < '\0');
    pbVar7 = pbVar7 + (longlong)pbVar8;
  }
  param_3[3] = pbVar7;
  pbVar7 = pbVar8 + 1;
  uVar9 = 0;
  bVar6 = 0;
  *(byte *)((longlong)param_3 + 0x29) = *pbVar8;
  do {
    bVar2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar3 = bVar6 & 0x3f;
    bVar6 = bVar6 + 7;
    uVar9 = uVar9 | (ulonglong)(bVar2 & 0x7f) << bVar3;
  } while ((char)bVar2 < '\0');
  param_3[4] = pbVar7 + uVar9;
  return pbVar7;
}


/* Address: 26ce90ee0; Name: FUN_26ce90ee0; Status: ok */

uint FUN_26ce90ee0(longlong param_1,uint param_2,char *param_3)

{
  uint uVar1;
  ushort uVar2;
  longlong lVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)((ulonglong)(param_2 + 4) + param_1);
  uVar2 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
  if (uVar2 != 0) {
    lVar3 = param_1 + (ulonglong)param_2;
    do {
      if (((((uint)*(byte *)(lVar3 + 0xc) == (int)*param_3) &&
           ((uint)*(byte *)(lVar3 + 0xd) == (int)param_3[1])) &&
          ((uint)*(byte *)(lVar3 + 0xe) == (int)param_3[2])) &&
         ((uint)*(byte *)(lVar3 + 0xf) == (int)param_3[3])) {
        uVar1 = *(uint *)(lVar3 + 0x14);
        return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      }
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != param_1 + 0x10 + (ulonglong)param_2 + (ulonglong)(uVar2 - 1) * 0x10);
  }
  return 0;
}


/* Address: 26ce90f80; Name: FUN_26ce90f80; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce90f80(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  uint uVar4;
  float fVar5;
  
  lVar3 = DAT_26d15c080;
  if (*(int *)(DAT_26d15c080 + 0x25bc) != *(int *)(DAT_26d15c080 + 0x25b8)) {
    return;
  }
  fVar5 = *param_1;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  uVar4 = 0;
  if (0.0 <= fVar5) {
    uVar4 = (uint)((float)(~-(uint)(DAT_26d08da90 < fVar5) & (uint)fVar5 |
                          (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar5)) * _DAT_26d08d9b8 +
                  DAT_26d08da50);
  }
  if (0.0 <= fVar2) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08da90 < fVar2) & (uint)fVar2 |
                                 (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar2)) *
                          _DAT_26d08d9b8 + DAT_26d08da50) << 8;
  }
  if (0.0 <= fVar1) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08da90 < fVar1) & (uint)fVar1 |
                                 (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar1)) *
                          _DAT_26d08d9b8 + DAT_26d08da50) << 0x10;
  }
  if (*(uint *)(DAT_26d15c080 + 0x25c8) != uVar4) {
    return;
  }
  if (*param_3 == 0.0) {
    fVar5 = *(float *)(DAT_26d15c080 + 0x25c0);
  }
  else if ((*param_2 != 0.0) || (fVar5 = *(float *)(DAT_26d15c080 + 0x25c0), fVar5 != DAT_26d08da90)
          ) goto LAB_26ce9108a;
  *param_2 = fVar5;
LAB_26ce9108a:
  if (*param_4 != 0.0) {
    return;
  }
  *param_3 = *(float *)(lVar3 + 0x25c4);
  return;
}


/* Address: 26ce910d0; Name: FUN_26ce910d0; Status: ok */

int FUN_26ce910d0(longlong param_1,int param_2,int param_3,int param_4,undefined2 param_5,
                 undefined2 param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = param_2 + 1;
  puVar1 = (undefined2 *)(param_1 + (longlong)param_2 * 0xe);
  if (param_4 != 0) {
    if (param_3 != 0) {
      *(undefined1 *)(puVar1 + 6) = 3;
      puVar1[2] = (undefined2)param_9;
      *puVar1 = (short)(param_9 + param_7 >> 1);
      puVar1[3] = (undefined2)param_10;
      iVar2 = param_2 + 2;
      puVar1[1] = (short)(param_10 + param_8 >> 1);
      puVar1 = (undefined2 *)(param_1 + 0xe + (longlong)param_2 * 0xe);
    }
    *(undefined1 *)(puVar1 + 6) = 3;
    puVar1[1] = param_6;
    *puVar1 = param_5;
    puVar1[2] = (undefined2)param_7;
    puVar1[3] = (undefined2)param_8;
    return iVar2;
  }
  if (param_3 != 0) {
    *(undefined1 *)(puVar1 + 6) = 3;
    puVar1[1] = param_6;
    *puVar1 = param_5;
    puVar1[3] = (undefined2)param_10;
    puVar1[2] = (undefined2)param_9;
    return iVar2;
  }
  *(undefined1 *)(puVar1 + 6) = 2;
  puVar1[1] = param_6;
  *puVar1 = param_5;
  *(undefined4 *)(puVar1 + 2) = 0;
  return iVar2;
}


/* Address: 26ce911c0; Name: FUN_26ce911c0; Status: ok */

void FUN_26ce911c0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar1 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
  lVar2 = *(longlong *)(param_1 + 0x2c8);
  *(int *)(DAT_26d15c080 + 0xe4) = *(int *)(DAT_26d15c080 + 0xe4) + 1;
  if (1 < *(int *)(lVar2 + 0x8c)) {
    FUN_26cf03c80();
    FUN_26cf03d80(lVar2 + 0x88,lVar2);
    lVar2 = *(longlong *)(param_1 + 0x2c8);
  }
  FUN_26cf3cea0(lVar1 + 0x58,*(undefined8 *)(lVar1 + 0xa0 + (ulonglong)param_2 * 8),lVar2);
  if (((longlong)*(int *)(param_1 + 0x1b0) & 0x1fffffffffffffffU) != 0) {
    plVar3 = *(longlong **)(param_1 + 0x1b8);
    plVar4 = plVar3 + *(int *)(param_1 + 0x1b0);
    do {
      lVar1 = *plVar3;
      if ((*(char *)(lVar1 + 0xcc) != '\0') && (*(char *)(lVar1 + 0xd4) == '\0')) {
        FUN_26ce911c0(lVar1,param_2);
      }
      plVar3 = plVar3 + 1;
    } while (plVar4 != plVar3);
  }
  return;
}


/* Address: 26ce91280; Name: FUN_26ce91280; Status: ok */

int FUN_26ce91280(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*param_1 + 0x14);
  uVar2 = *(uint *)(*param_2 + 0x14);
  iVar3 = (uVar1 & 0x4000000) - (uVar2 & 0x4000000);
  if ((iVar3 == 0) && (iVar3 = (uVar1 & 0x2000000) - (uVar2 & 0x2000000), iVar3 == 0)) {
    iVar3 = (int)*(short *)(*param_1 + 0xde) - (int)*(short *)(*param_2 + 0xde);
  }
  return iVar3;
}


/* Address: 26ce912d0; Name: FUN_26ce912d0; Status: ok */

void FUN_26ce912d0(undefined1 (*param_1) [16],float param_2,float param_3,float param_4,
                  float param_5,int param_6,float param_7,float param_8)

{
  param_5 = param_5 + param_3;
  param_4 = param_4 + param_2;
  if (param_8 == 0.0) {
    param_4 = param_4 - DAT_26d08c480;
    param_5 = param_5 - DAT_26d08c480;
  }
  if (param_6 == 0) {
    *(ulonglong *)*param_1 = CONCAT44(param_3 + param_7,param_2 - param_8);
    *(ulonglong *)(*param_1 + 8) = CONCAT44(param_5 - param_7,param_2 + param_8);
  }
  else {
    if (param_6 == 1) {
      *(ulonglong *)*param_1 = CONCAT44(param_3 + param_7,param_4 - param_8);
      *(ulonglong *)(*param_1 + 8) = CONCAT44(param_5 - param_7,param_4 + param_8);
      return;
    }
    if (param_6 == 2) {
      *(float *)*param_1 = param_2 + param_7;
      *(float *)(*param_1 + 4) = param_3 - param_8;
      *(float *)(*param_1 + 8) = param_4 - param_7;
      *(float *)(*param_1 + 0xc) = param_3 + param_8;
      return;
    }
    if (param_6 != 3) {
      *param_1 = (undefined1  [16])0x0;
      return;
    }
    *(float *)*param_1 = param_2 + param_7;
    *(float *)(*param_1 + 4) = param_5 - param_8;
    *(float *)(*param_1 + 8) = param_4 - param_7;
    *(float *)(*param_1 + 0xc) = param_8 + param_5;
  }
  return;
}


/* Address: 26ce91400; Name: FUN_26ce91400; Status: ok */

undefined8 FUN_26ce91400(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((((*(int *)(DAT_26d15c080 + 0x1fa0) < *(int *)(DAT_26d15c080 + 0x1f90)) &&
       (lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488), (*(byte *)(lVar1 + 0x17) & 0x10) == 0)) &&
      (lVar3 = (longlong)*(int *)(DAT_26d15c080 + 0x1fa0) * 0x38 +
               *(longlong *)(DAT_26d15c080 + 0x1f98),
      *(int *)(lVar1 + 0x170) == *(int *)(lVar3 + 0x18))) &&
     ((lVar3 = *(longlong *)(lVar3 + 8), lVar3 != 0 &&
      (lVar2 = lVar3, (*(byte *)(lVar3 + 0x17) & 0x10) != 0)))) {
    do {
      lVar4 = lVar2;
      lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x3c0) + 0x3c8);
    } while (lVar2 != lVar4);
    if (lVar1 == lVar4) {
      return 1;
    }
    do {
      if (lVar1 == lVar3) {
        return 1;
      }
    } while ((lVar4 != lVar3) && (lVar3 = *(longlong *)(lVar3 + 0x3b0), lVar3 != 0));
  }
  return 0;
}


/* Address: 26ce914c0; Name: FUN_26ce914c0; Status: ok */

undefined8 FUN_26ce914c0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  byte bVar5;
  byte *pbVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 local_28;
  
  lVar1 = *(longlong *)PTR_DAT_26d090670;
  pbVar6 = (byte *)(~param_4 + *(longlong *)(param_1 + 0x18));
  do {
    uVar8 = 0;
    bVar5 = 0;
    do {
      bVar3 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar2 = bVar5 & 0x3f;
      bVar5 = bVar5 + 7;
      uVar8 = uVar8 | (ulonglong)(bVar3 & 0x7f) << bVar2;
    } while ((char)bVar3 < '\0');
    if (uVar8 == 0) {
      uVar4 = 0;
      break;
    }
    bVar5 = *(byte *)(param_1 + 0x28);
    if (bVar5 == 0xff) {
      lVar7 = 0;
    }
    else {
      bVar3 = bVar5 & 7;
      if (bVar3 == 2) {
        lVar7 = uVar8 * -2;
      }
      else {
        if (bVar3 < 3) {
          if (bVar3 != 0) {
LAB_26ce915c4:
            if (lVar1 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            goto LAB_26ce915e4;
          }
        }
        else {
          lVar7 = uVar8 * -4;
          if (bVar3 == 3) goto LAB_26ce9154a;
          if (bVar3 != 4) goto LAB_26ce915c4;
        }
        lVar7 = uVar8 * -8;
      }
    }
LAB_26ce9154a:
    FUN_26ce967a0(bVar5,*(undefined8 *)(param_1 + 0x10),lVar7 + *(longlong *)(param_1 + 0x18));
    uVar4 = FUN_26ce908e0(local_28,param_2);
  } while ((char)uVar4 == '\0');
  if (lVar1 == *(longlong *)PTR_DAT_26d090670) {
    return uVar4;
  }
LAB_26ce915e4:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26ce91600; Name: FUN_26ce91600; Status: ok */

int FUN_26ce91600(longlong param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  
  if ((param_2 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x3c) < 2)) {
    lVar3 = *(longlong *)(param_1 + 8);
    if (*(int *)(param_1 + 0x3c) == 0) {
      lVar7 = (longlong)(param_2 * 2) + (longlong)*(int *)(param_1 + 0x18);
      pbVar1 = (byte *)(lVar3 + lVar7);
      pbVar2 = (byte *)(lVar3 + 2 + lVar7);
      uVar4 = ((uint)*pbVar1 * 0x100 + (uint)pbVar1[1]) * 2;
      uVar6 = ((uint)*pbVar2 * 0x100 + (uint)pbVar2[1]) * 2;
    }
    else {
      lVar7 = (longlong)(param_2 << 2) + (longlong)*(int *)(param_1 + 0x18);
      uVar4 = *(uint *)(lVar3 + lVar7);
      uVar6 = *(uint *)(lVar3 + 4 + lVar7);
      uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
    }
    iVar5 = uVar4 + *(int *)(param_1 + 0x20);
    if (iVar5 == *(int *)(param_1 + 0x20) + uVar6) {
      iVar5 = -1;
    }
    return iVar5;
  }
  return -1;
}


/* Address: 26ce916a0; Name: FUN_26ce916a0; Status: ok */

longlong * FUN_26ce916a0(longlong *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar2 = *(uint *)(param_2 + 1);
  uVar3 = *(uint *)((longlong)param_2 + 0xc);
  if ((int)uVar3 <= (int)uVar2) {
    bVar6 = 0;
    iVar11 = 0;
    bVar5 = (int)uVar3 < (int)uVar2;
    goto LAB_26ce917ad;
  }
  lVar4 = *param_2;
  uVar8 = uVar2 + 1;
  *(uint *)(param_2 + 1) = uVar8;
  cVar1 = *(char *)(lVar4 + (int)uVar2);
  uVar9 = uVar3;
  if ((int)uVar8 < (int)uVar3) {
    uVar13 = uVar2 + 2;
    *(uint *)(param_2 + 1) = uVar13;
    uVar7 = (uint)CONCAT11(cVar1,*(undefined1 *)(lVar4 + (int)uVar8));
    if (uVar7 == 0) {
      iVar11 = 2;
      bVar6 = 0;
      bVar5 = (int)uVar3 < (int)uVar13;
      goto LAB_26ce917ad;
    }
    uVar12 = uVar8;
    if ((int)uVar3 <= (int)uVar13) goto LAB_26ce917df;
    *(uint *)(param_2 + 1) = uVar2 + 3;
    bVar6 = *(byte *)(lVar4 + (int)uVar13);
    uVar8 = uVar7 * bVar6 + uVar2 + 3;
    if (((int)uVar8 <= (int)uVar3) && (uVar9 = uVar8, (int)uVar8 < 0)) {
      uVar9 = uVar3;
    }
    uVar8 = (uint)bVar6;
    if (bVar6 == 0) goto LAB_26ce91864;
    uVar12 = 0;
    uVar13 = 0;
    while ((int)uVar9 < (int)uVar3) {
      uVar10 = uVar9 + 1;
      uVar12 = uVar12 + 1;
      *(uint *)(param_2 + 1) = uVar10;
      uVar7 = uVar13 | *(byte *)(lVar4 + (int)uVar9);
      uVar9 = uVar10;
      if (uVar8 == uVar12) goto LAB_26ce91790;
      uVar13 = uVar7 << 8;
    }
    uVar7 = uVar13;
    if (uVar8 != uVar12 + 1) {
      uVar7 = uVar13 << 8;
      iVar11 = uVar12 + 2;
      if (iVar11 < (int)uVar8) {
        if ((~(byte)(uVar12 + 1) + bVar6 & 1) != 0) {
          iVar11 = uVar12 + 3;
          uVar7 = uVar13 << 0x10;
          if ((int)(uint)bVar6 <= iVar11) goto LAB_26ce91790;
        }
        do {
          iVar11 = iVar11 + 2;
          uVar7 = 0;
        } while (iVar11 < (int)(uint)bVar6);
      }
    }
LAB_26ce91790:
    uVar12 = (uVar7 - 1) + uVar9;
  }
  else {
    uVar12 = uVar2;
    uVar13 = uVar8;
    if (cVar1 == '\0') {
      iVar11 = 1;
      bVar6 = 0;
      bVar5 = (int)uVar3 < (int)uVar8;
      goto LAB_26ce917ad;
    }
LAB_26ce917df:
    if ((int)uVar3 < (int)uVar13) {
      uVar12 = uVar3 - 1;
    }
    else if ((int)uVar13 < 0) {
LAB_26ce91864:
      uVar12 = uVar9 - 1;
    }
  }
  uVar8 = uVar3;
  if ((int)uVar12 < (int)uVar3) {
    uVar8 = uVar12;
  }
  if ((int)uVar12 < 0) {
    uVar8 = uVar3;
  }
  *(uint *)(param_2 + 1) = uVar8;
  iVar11 = uVar8 - uVar2;
  bVar6 = (byte)((uint)iVar11 >> 0x1f);
  bVar5 = false;
LAB_26ce917ad:
  *param_1 = 0;
  param_1[1] = 0;
  if (((-1 < (int)uVar2 && (int)uVar3 >= (int)uVar2) && bVar6 == 0) && (!bVar5)) {
    lVar4 = *param_2;
    *(int *)((longlong)param_1 + 0xc) = iVar11;
    *param_1 = (ulonglong)uVar2 + lVar4;
    return param_1;
  }
  return param_1;
}


/* Address: 26ce91880; Name: FUN_26ce91880; Status: ok */

undefined8 * FUN_26ce91880(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if ((param_3 < 1) || (param_3 == 1)) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (param_3 == 2) {
    uVar7 = 2;
    uVar10 = 0;
    param_1[1] = 0;
    goto LAB_26ce919cc;
  }
  bVar1 = param_2[2];
  uVar10 = (uint)bVar1;
  iVar5 = param_4 * (uint)bVar1 + 3;
  uVar8 = (uint)bVar1;
  iVar6 = param_3;
  if (((iVar5 <= param_3) && (-1 < iVar5)) && (iVar6 = iVar5, bVar1 == 0)) {
    param_1[1] = 0;
    uVar7 = 2;
    goto LAB_26ce919cc;
  }
  uVar4 = 0;
  uVar10 = 0;
  uVar9 = (uint)bVar1;
  while (iVar6 < param_3) {
    iVar5 = iVar6 + 1;
    lVar3 = (longlong)iVar6;
    uVar4 = uVar4 + 1;
    uVar11 = uVar10 | (byte)param_2[lVar3];
    iVar6 = iVar5;
    if (uVar8 == uVar4) goto LAB_26ce91940;
    uVar10 = (uVar10 | (byte)param_2[lVar3]) << 8;
  }
  uVar11 = uVar10;
  if (uVar8 != uVar4 + 1) {
    uVar11 = uVar10 << 8;
    iVar5 = uVar4 + 2;
    if (iVar5 < (int)uVar9) {
      if ((~(byte)(uVar4 + 1) + bVar1 & 1) != 0) {
        iVar5 = uVar4 + 3;
        uVar11 = uVar10 << 0x10;
        if ((int)uVar9 <= iVar5) goto LAB_26ce91940;
      }
      do {
        iVar5 = iVar5 + 2;
        uVar11 = 0;
      } while (iVar5 < (int)uVar9);
    }
  }
LAB_26ce91940:
  uVar4 = 0;
  uVar2 = 0;
  for (; iVar6 < param_3; iVar6 = iVar6 + 1) {
    uVar4 = uVar4 + 1;
    uVar10 = uVar2 | (byte)param_2[iVar6];
    if (uVar9 == uVar4) goto LAB_26ce919a0;
    uVar2 = (uVar2 | (byte)param_2[iVar6]) << 8;
  }
  uVar10 = uVar2;
  if (uVar9 != uVar4 + 1) {
    uVar10 = uVar2 << 8;
    iVar5 = uVar4 + 2;
    if (iVar5 < (int)uVar9) {
      if ((~(byte)(uVar4 + 1) + bVar1 & 1) != 0) {
        iVar5 = uVar4 + 3;
        uVar10 = uVar2 << 0x10;
        if ((int)uVar9 <= iVar5) goto LAB_26ce919a0;
      }
      do {
        iVar5 = iVar5 + 2;
        uVar10 = 0;
      } while (iVar5 < (int)uVar9);
    }
  }
LAB_26ce919a0:
  uVar10 = uVar10 - uVar11;
  uVar8 = uVar11 + 2 + (CONCAT11(*param_2,param_2[1]) + 1) * uVar8;
  uVar7 = (ulonglong)uVar8;
  *param_1 = 0;
  param_1[1] = 0;
  if ((((int)(uVar8 | uVar10) < 0) || (param_3 < (int)uVar8)) ||
     ((int)(param_3 - uVar8) < (int)uVar10)) {
    return param_1;
  }
LAB_26ce919cc:
  *(uint *)((longlong)param_1 + 0xc) = uVar10;
  *param_1 = param_2 + uVar7;
  return param_1;
}


/* Address: 26ce91a30; Name: FUN_26ce91a30; Status: ok */

void FUN_26ce91a30(undefined8 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong local_18 [2];
  
  FUN_26ce905a0(local_18,param_1,param_2);
  iVar5 = (int)((ulonglong)local_18[1] >> 0x20);
  iVar3 = (int)local_18[1];
  if (iVar5 <= iVar3) {
    return;
  }
  bVar1 = *(byte *)(local_18[0] + iVar3);
  if (bVar1 - 0x20 < 0xd7) {
    *param_3 = bVar1 - 0x8b;
    return;
  }
  iVar7 = iVar3 + 1;
  if (bVar1 - 0xf7 < 4) {
    iVar3 = (bVar1 - 0xf7) * 0x100;
    if (iVar7 < iVar5) {
      iVar3 = iVar3 + (uint)*(byte *)(local_18[0] + iVar7);
    }
    uVar4 = iVar3 + 0x6c;
LAB_26ce91a99:
    *param_3 = uVar4;
    return;
  }
  if (bVar1 - 0xfb < 4) {
    iVar3 = (0xfb - (uint)bVar1) * 0x100;
    if (iVar7 < iVar5) {
      iVar3 = iVar3 - (uint)*(byte *)(local_18[0] + iVar7);
    }
    *param_3 = iVar3 - 0x6c;
    return;
  }
  if (bVar1 == 0x1c) {
    if (iVar7 < iVar5) {
      iVar6 = iVar3 + 2;
      uVar4 = (uint)*(byte *)(local_18[0] + iVar7) << 8;
      if (iVar5 <= iVar6) goto LAB_26ce91a99;
      goto LAB_26ce91b18;
    }
  }
  else if ((bVar1 == 0x1d) && (iVar7 < iVar5)) {
    if (iVar5 <= iVar3 + 2) {
      *param_3 = (uint)*(byte *)(local_18[0] + iVar7) << 0x18;
      return;
    }
    uVar2 = CONCAT11(*(byte *)(local_18[0] + iVar7),*(undefined1 *)(local_18[0] + (iVar3 + 2)));
    if (iVar5 <= iVar3 + 3) {
      *param_3 = (uint)uVar2 << 0x10;
      return;
    }
    iVar6 = iVar3 + 4;
    uVar4 = (uint)CONCAT21(uVar2,*(undefined1 *)(local_18[0] + (iVar3 + 3))) << 8;
    if (iVar5 <= iVar6) {
      *param_3 = uVar4;
      return;
    }
LAB_26ce91b18:
    *param_3 = uVar4 | *(byte *)(local_18[0] + iVar6);
    return;
  }
  *param_3 = 0;
  return;
}


/* Address: 26ce91b90; Name: FUN_26ce91b90; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce91c46) */

void FUN_26ce91b90(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  ulonglong _NumOfElements;
  longlong lVar4;
  
  iVar1 = *param_1;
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
      if (iVar2 <= iVar1) goto LAB_26ce91baa;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    iVar1 = *param_1;
    param_1[1] = iVar2;
  }
  else {
LAB_26ce91baa:
    _Dst = *(void **)(param_1 + 2);
  }
  *(longlong *)((longlong)_Dst + (longlong)iVar1 * 8) = param_2;
  *param_1 = *param_1 + 1;
  if (*(char *)(param_2 + 0xcc) != '\0') {
    iVar1 = *(int *)(param_2 + 0x1b0);
    _NumOfElements = (ulonglong)iVar1;
    if (1 < _NumOfElements) {
      qsort(*(void **)(param_2 + 0x1b8),_NumOfElements,8,FUN_26ce91280);
    }
    if (0 < iVar1) {
      lVar4 = 0;
      do {
        if (*(char *)(*(longlong *)(*(longlong *)(param_2 + 0x1b8) + lVar4) + 0xcc) != '\0') {
          FUN_26ce91b90(param_1);
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != _NumOfElements * 8);
    }
  }
  return;
}


/* Address: 26ce91cc0; Name: FUN_26ce91cc0; Status: ok */

void FUN_26ce91cc0(undefined4 param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = DAT_26d15c080;
  uVar3 = *(undefined8 *)(DAT_26d15c080 + 0x100);
  *(undefined1 *)(DAT_26d15c080 + 0x238d) = 1;
  *(undefined4 *)(lVar2 + 0x2388) = param_1;
  *(bool *)(lVar2 + 0x238e) = param_2 == -1;
  *(short *)(lVar2 + 0x2394) = (short)*(undefined4 *)(lVar2 + 0x120);
  *(bool *)(lVar2 + 0x238f) = param_2 == -1;
  uVar1 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1488) + 0x128);
  *(undefined8 *)(lVar2 + 0x23a8) = 0;
  uVar3 = CONCAT44((float)((ulonglong)uVar3 >> 0x20) - (float)((ulonglong)uVar1 >> 0x20),
                   (float)uVar3 - (float)uVar1);
  *(undefined8 *)(lVar2 + 0x23a0) = uVar3;
  *(undefined8 *)(lVar2 + 0x2398) = uVar3;
  return;
}


/* Address: 26ce91d30; Name: FUN_26ce91d30; Status: ok */

undefined8 FUN_26ce91d30(longlong param_1,float *param_2,uint param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  lVar1 = DAT_26d15c080;
  fVar12 = (*(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x78)) - *(float *)(param_1 + 0xc0);
  fVar11 = (*(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x7c)) - *(float *)(param_1 + 0xc4);
  fVar15 = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x5c);
  fVar16 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58);
  if ((param_3 & 1) == 0) {
    fVar17 = *(float *)(param_1 + 0x30);
  }
  else {
    fVar17 = *param_2 + fVar16 + fVar12;
  }
  if ((param_3 & 2) == 0) {
    fVar18 = *(float *)(param_1 + 0x34);
  }
  else {
    fVar18 = param_2[1] + fVar15 + fVar11;
  }
  uVar6 = *(uint *)(param_1 + 0x14);
  fVar10 = DAT_26d08c924;
  fVar9 = DAT_26d08c924;
  if ((uVar6 & 0x5000000) == 0x1000000) {
    fVar13 = DAT_26d08c894;
    fVar14 = DAT_26d08c894;
    if ((uVar6 & 0x2000000) == 0) {
      fVar7 = *(float *)(param_1 + 0x68);
      uVar6 = *(uint *)(param_1 + 0x18);
      fVar19 = *(float *)(param_1 + 0x6c);
LAB_26ce92097:
      if ((uVar6 & 4) != 0) {
        fVar9 = *(float *)(DAT_26d15c080 + 0xc80);
      }
      if ((uVar6 & 8) != 0) {
LAB_26ce920c1:
        fVar10 = *(float *)(DAT_26d15c080 + 0xc84);
      }
      goto LAB_26ce91f10;
    }
  }
  else {
    fVar14 = *(float *)(**(longlong **)(DAT_26d15c080 + 0x1fc8) + 0x2c) -
             (*(float *)(DAT_26d15c080 + 0xd7c) + *(float *)(DAT_26d15c080 + 0xd7c));
    fVar13 = *(float *)(**(longlong **)(DAT_26d15c080 + 0x1fc8) + 0x28) -
             (*(float *)(DAT_26d15c080 + 0xd78) + *(float *)(DAT_26d15c080 + 0xd78));
    if ((uVar6 & 0x2000000) == 0) {
      fVar7 = *(float *)(param_1 + 0x68);
      fVar19 = *(float *)(param_1 + 0x6c);
      if (((uVar6 & 0x1000000) != 0) && ((uVar6 & 0x4000000) == 0)) {
        uVar6 = *(uint *)(param_1 + 0x18);
        goto LAB_26ce92097;
      }
      if ((uVar6 & 0x40) == 0) {
        fVar9 = *(float *)(DAT_26d15c080 + 0xc80);
        goto LAB_26ce920c1;
      }
LAB_26ce91f10:
      fVar8 = *(float *)(DAT_26d15c080 + 0xc74) - DAT_26d08c870;
      if (fVar13 <= fVar9) {
        fVar9 = fVar13;
      }
      fVar7 = (float)(-(uint)(0.0 < fVar8) & (uint)fVar8) + fVar7 + fVar19;
      uVar6 = -(uint)(fVar10 < fVar7);
      fVar10 = (float)(~uVar6 & (uint)fVar10 | (uint)fVar7 & uVar6);
      if (fVar14 <= fVar10) {
        fVar10 = fVar14;
      }
      if ((fVar10 <= fVar18) && (fVar10 = fVar14, fVar18 <= fVar14)) {
        fVar10 = fVar18;
      }
      if ((fVar9 <= fVar17) && (fVar9 = fVar13, fVar17 <= fVar13)) {
        fVar9 = fVar17;
      }
      uVar2 = FUN_26ce96940();
      pfVar5 = (float *)(param_1 + 0x40);
      if ((param_3 & 1) != 0) {
        pfVar5 = param_2;
      }
      pfVar4 = param_2 + 1;
      if ((param_3 & 2) == 0) {
        pfVar4 = (float *)(param_1 + 0x44);
      }
      if ((*pfVar5 + fVar16 + fVar12 <= (float)uVar2) ||
         (bVar3 = 1, (*(uint *)(param_1 + 0x14) & 0x808) != 0x800)) {
        bVar3 = *(byte *)(param_1 + 0x15) >> 7;
      }
      if ((((float)((ulonglong)uVar2 >> 0x20) < *pfVar4 + fVar15 + fVar11) &&
          ((*(uint *)(param_1 + 0x14) & 8) == 0)) || ((*(uint *)(param_1 + 0x14) & 0x4000) != 0)) {
        fVar11 = *(float *)(lVar1 + 0xcdc);
        if (bVar3 != 0) {
          fVar10 = fVar10 + fVar11;
        }
        fVar9 = fVar9 + fVar11;
      }
      else if (bVar3 != 0) {
        fVar10 = fVar10 + *(float *)(lVar1 + 0xcdc);
      }
      goto LAB_26ce91e64;
    }
  }
  fVar10 = fVar18;
  if (fVar14 <= fVar18) {
    fVar10 = fVar14;
  }
  fVar9 = fVar17;
  if (fVar13 <= fVar17) {
    fVar9 = fVar13;
  }
LAB_26ce91e64:
  return CONCAT44(fVar10,fVar9);
}


/* Address: 26ce92130; Name: FUN_26ce92130; Status: ok */

void FUN_26ce92130(longlong param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar4 = param_3;
  if ((param_3 & 0x18) == 0) {
    uVar4 = param_3 | 8;
    if (((uVar1 & 0xe000) - 0x2000 & 0xffffc000) == 0) {
      uVar4 = param_3 | 0x10;
    }
  }
  uVar6 = (uint)((~(byte)(uVar4 >> 8) & 0xc) == 0) << 9 | uVar4 | (uint)((uVar1 & 1) == 0) << 5;
  if ((uVar4 & 0x30000) == 0) {
    uVar6 = uVar6 | (-(uint)((int)((longlong)param_2 - *(longlong *)(param_1 + 0x18) >> 2) *
                             0x4f72c235 == 0) & 0xffff0000) + 0x20000;
  }
  *(ushort *)((longlong)param_2 + 0x71) = *(ushort *)((longlong)param_2 + 0x71) & 3;
  *param_2 = *param_2 & 0xf000000 | uVar6;
  if ((uVar1 & 8) == 0) {
    return;
  }
  uVar4 = uVar6 & 0x800;
  uVar9 = uVar6 & 0x8000;
  if ((uVar6 & 0x4000) == 0) {
    if (uVar9 != 0) {
      if (uVar4 == 0) {
        if ((uVar6 & 0x400) != 0) {
          if ((uVar1 & 0x8000000) == 0) {
            bVar8 = 2;
            uVar6 = 4;
            uVar3 = 4;
            uVar9 = 1;
            bVar7 = 2;
          }
          else {
            bVar8 = 2;
            uVar6 = 5;
            uVar3 = 5;
            uVar9 = 2;
            bVar7 = 2;
          }
          goto LAB_26ce922b0;
        }
        uVar4 = 7;
        uVar2 = 7;
        uVar3 = 6;
        bVar8 = 6;
        uVar9 = 2;
        bVar7 = 6;
        uVar6 = 6;
      }
      else {
        if ((uVar6 & 0x4400) != 0) {
          uVar1 = uVar1 & 0x8000000;
          if (uVar1 != 0) {
            bVar8 = 0;
            uVar9 = 1;
            uVar4 = 0;
            goto LAB_26ce92382;
          }
LAB_26ce9229e:
          bVar8 = 0;
          uVar6 = 1;
          uVar3 = 1;
          uVar9 = 1;
          bVar7 = 0;
          goto LAB_26ce922b0;
        }
        uVar4 = 3;
        uVar2 = 3;
        uVar3 = 2;
        bVar8 = 1;
        uVar9 = 1;
        bVar7 = 1;
        uVar6 = 2;
      }
      if ((uVar1 & 0x8000000) != 0) {
        uVar6 = uVar2;
        uVar3 = uVar4;
        uVar9 = uVar9 + 1 & 3;
      }
      goto LAB_26ce922b0;
    }
    if ((uVar6 & 0x400) == 0) goto LAB_26ce92398;
    if (uVar4 != 0) goto LAB_26ce9229e;
    uVar2 = 0;
    bVar8 = 2;
    uVar9 = 1;
    uVar6 = 4;
LAB_26ce923c1:
    uVar3 = uVar6;
    bVar7 = bVar8;
    if ((uVar1 & 0x8000000) != 0) {
      uVar6 = uVar2 | 5;
      uVar3 = uVar2 | 5;
      uVar9 = uVar4 + 2 & 3;
    }
  }
  else {
    if ((uVar6 & 0x400) == 0) {
      if (uVar9 == 0) {
LAB_26ce92398:
        if (uVar4 == 0) {
          uVar2 = 2;
          uVar4 = 1;
          uVar6 = 6;
          uVar9 = 2;
LAB_26ce923b2:
          bVar8 = (byte)(2 << (sbyte)uVar2) | (byte)uVar4;
          goto LAB_26ce923c1;
        }
      }
      else if (uVar4 == 0) {
        bVar7 = 9;
        bVar8 = 9;
        uVar6 = 6;
        uVar3 = 6;
        uVar9 = 2;
        uVar4 = 2;
        iVar5 = 1;
LAB_26ce92242:
        if ((uVar1 & 0x8000000) != 0) {
          uVar6 = uVar4 | 5;
          uVar3 = uVar4 | 5;
          uVar9 = iVar5 + 2;
        }
        goto LAB_26ce922b0;
      }
      if ((uVar1 & 0x8000000) == 0) {
        bVar8 = 1;
        uVar6 = 2;
        uVar3 = 2;
        uVar9 = 1;
        bVar7 = 1;
        goto LAB_26ce922b0;
      }
      bVar8 = 1;
      uVar4 = 2;
      uVar1 = 1;
      uVar9 = 2;
    }
    else if (uVar9 == 0) {
      if (uVar4 == 0) {
        uVar2 = 0;
        uVar6 = 4;
        uVar9 = 1;
        goto LAB_26ce923b2;
      }
      if ((uVar1 & 0x8000000) == 0) goto LAB_26ce9229e;
      uVar4 = 0;
      bVar8 = 0;
      uVar9 = 1;
      uVar1 = 0;
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 0;
        bVar8 = 2;
        uVar3 = 4;
        bVar7 = 2;
        uVar6 = 4;
        uVar9 = 1;
        iVar5 = 0;
        goto LAB_26ce92242;
      }
      uVar1 = uVar1 & 0x8000000;
      if (uVar1 == 0) goto LAB_26ce9229e;
      bVar8 = 0;
      uVar4 = 0;
      uVar9 = 1;
    }
LAB_26ce92382:
    uVar6 = uVar4 | 1;
    uVar3 = uVar4 | 1;
    bVar7 = (byte)uVar1;
  }
LAB_26ce922b0:
  *(byte *)((longlong)param_2 + 0x72) = bVar8;
  bVar8 = (byte)(uVar3 << 4) | (byte)(uVar9 << 2);
  uVar1 = *(byte *)((longlong)param_2 + 0x71) & 3;
  *(byte *)((longlong)param_2 + 0x71) = bVar8 | (byte)uVar1;
  if ((*(short *)((longlong)param_2 + 0x5e) != -1) && ((uVar6 >> uVar1 & 1) == 0)) {
    *(byte *)((longlong)param_2 + 0x71) = bVar8 | bVar7 & 3;
    *(undefined1 *)(param_1 + 0x23c) = 1;
  }
  return;
}


/* Address: 26ce92550; Name: FUN_26ce92550; Status: ok */

undefined8 FUN_26ce92550(byte param_1,undefined8 param_2)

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


/* Address: 26ce925c0; Name: FUN_26ce925c0; Status: ok */

void FUN_26ce925c0(int *param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[0xc];
  param_2 = param_2 + (float)*(undefined8 *)(param_1 + 4);
  param_3 = param_3 + (float)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20);
  iVar4 = (int)param_2;
  *(ulonglong *)(param_1 + 4) = CONCAT44(param_3,param_2);
  iVar5 = (int)param_3;
  if (*param_1 == 0) {
    puVar3 = (undefined2 *)((longlong)iVar1 * 0xe + *(longlong *)(param_1 + 10));
    *(undefined1 *)(puVar3 + 6) = 2;
    *puVar3 = (short)iVar4;
    puVar3[1] = (short)iVar5;
    *(undefined8 *)(puVar3 + 2) = 0;
    param_1[0xc] = iVar1 + 1;
    return;
  }
  if ((param_1[7] < iVar4) || (param_1[1] == 0)) {
    param_1[7] = iVar4;
  }
  if ((param_1[9] < iVar5) || (param_1[1] == 0)) {
    param_1[9] = iVar5;
    iVar2 = param_1[8];
    if (iVar4 < param_1[6]) goto LAB_26ce9263a;
    if (param_1[1] != 0) goto LAB_26ce92690;
    param_1[6] = iVar4;
  }
  else {
    iVar2 = param_1[8];
    if (iVar4 < param_1[6]) {
LAB_26ce9263a:
      param_1[6] = iVar4;
      if ((iVar2 <= iVar5) && (param_1[1] != 0)) goto LAB_26ce9266e;
    }
    else {
LAB_26ce92690:
      if (iVar2 <= iVar5) goto LAB_26ce9266e;
    }
  }
  param_1[8] = iVar5;
LAB_26ce9266e:
  param_1[1] = 1;
  param_1[0xc] = iVar1 + 1;
  return;
}


/* Address: 26ce926a0; Name: FUN_26ce926a0; Status: ok */

void FUN_26ce926a0(int *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  fVar1 = (float)param_1[4];
  fVar2 = (float)param_1[5];
  iVar4 = *param_1;
  iVar6 = param_1[0xc];
  if ((fVar2 != (float)param_1[3]) || (fVar1 != (float)param_1[2])) {
    iVar8 = (int)(float)param_1[3];
    iVar7 = (int)(float)param_1[2];
    if (iVar4 == 0) {
      puVar5 = (undefined2 *)((longlong)iVar6 * 0xe + *(longlong *)(param_1 + 10));
      *(undefined1 *)(puVar5 + 6) = 2;
      *puVar5 = (short)iVar7;
      puVar5[1] = (short)iVar8;
      *(undefined8 *)(puVar5 + 2) = 0;
    }
    else {
      if ((param_1[7] < iVar7) || (param_1[1] == 0)) {
        param_1[7] = iVar7;
      }
      if ((param_1[9] < iVar8) || (param_1[1] == 0)) {
        param_1[9] = iVar8;
        iVar3 = param_1[8];
        if (iVar7 < param_1[6]) goto LAB_26ce927b0;
        if (param_1[1] != 0) goto LAB_26ce928a0;
        param_1[6] = iVar7;
LAB_26ce9288e:
        param_1[8] = iVar8;
        param_1[1] = 1;
      }
      else {
        iVar3 = param_1[8];
        if (iVar7 < param_1[6]) {
LAB_26ce927b0:
          param_1[6] = iVar7;
          if ((iVar8 < iVar3) || (param_1[1] == 0)) goto LAB_26ce9288e;
        }
        else {
LAB_26ce928a0:
          if (iVar8 < iVar3) goto LAB_26ce9288e;
        }
        param_1[1] = 1;
      }
    }
    iVar6 = iVar6 + 1;
    param_1[0xc] = iVar6;
  }
  iVar7 = (int)(fVar1 + param_2);
  param_1[2] = (int)(fVar1 + param_2);
  param_1[3] = (int)(fVar2 + param_3);
  param_1[4] = (int)(fVar1 + param_2);
  param_1[5] = (int)(fVar2 + param_3);
  iVar8 = (int)(fVar2 + param_3);
  if (iVar4 == 0) {
    puVar5 = (undefined2 *)((longlong)iVar6 * 0xe + *(longlong *)(param_1 + 10));
    *(undefined1 *)(puVar5 + 6) = 1;
    *puVar5 = (short)iVar7;
    puVar5[1] = (short)iVar8;
    *(undefined8 *)(puVar5 + 2) = 0;
    param_1[0xc] = iVar6 + 1;
    return;
  }
  if (param_1[7] < iVar7) {
    param_1[7] = iVar7;
    if ((param_1[9] < iVar8) || (param_1[1] == 0)) goto LAB_26ce927f2;
LAB_26ce92832:
    iVar4 = param_1[8];
    if (param_1[6] <= iVar7) goto LAB_26ce92868;
LAB_26ce9283b:
    param_1[6] = iVar7;
    if ((iVar4 <= iVar8) && (param_1[1] != 0)) goto LAB_26ce92810;
  }
  else {
    if (param_1[1] == 0) {
      param_1[7] = iVar7;
    }
    else if (iVar8 <= param_1[9]) goto LAB_26ce92832;
LAB_26ce927f2:
    param_1[9] = iVar8;
    iVar4 = param_1[8];
    if (iVar7 < param_1[6]) goto LAB_26ce9283b;
    if (param_1[1] == 0) {
      param_1[6] = iVar7;
    }
    else {
LAB_26ce92868:
      if (iVar4 <= iVar8) goto LAB_26ce92810;
    }
  }
  param_1[8] = iVar8;
LAB_26ce92810:
  param_1[1] = 1;
  param_1[0xc] = iVar6 + 1;
  return;
}


/* Address: 26ce928c0; Name: FUN_26ce928c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26ce928c0(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  bool bVar4;
  ushort uVar5;
  uint3 uVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  undefined4 uVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  undefined2 *puVar17;
  int iVar18;
  byte *pbVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  char cVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  float *pfVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  uint local_290;
  int local_288;
  int local_278;
  uint local_274;
  byte *local_270;
  byte *local_268 [2];
  undefined8 local_258;
  undefined8 uStack_250;
  byte *local_248;
  uint uStack_23c;
  byte *local_238;
  uint local_230;
  uint local_22c;
  undefined8 uStack_228;
  uint auStack_220 [2];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [112];
  float local_188 [2];
  uint local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 auStack_158 [280];
  
  uVar12 = 0;
  do {
    uVar22 = (ulonglong)uVar12;
    uVar12 = uVar12 + 0x40;
    *(undefined1 (*) [16])((longlong)local_188 + uVar22) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_178 + uVar22) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])((longlong)&local_168 + uVar22) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(auStack_158 + uVar22) = (undefined1  [16])0x0;
  } while (uVar12 < 0xc0);
  uVar22 = 0;
  do {
    uVar12 = (int)uVar22 + 0x40;
    uVar16 = (ulonglong)uVar12;
    *(undefined1 (*) [16])((longlong)&uStack_228 + uVar22) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(auStack_218 + uVar22) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(auStack_208 + uVar22) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(auStack_1f8 + uVar22) = (undefined1  [16])0x0;
    uVar22 = uVar16;
  } while (uVar12 < 0x80);
  *(undefined1 (*) [16])((longlong)&uStack_228 + uVar16) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(auStack_218 + uVar16) = (undefined1  [16])0x0;
  local_270 = *(byte **)(param_1 + 0x70);
  local_274 = *(uint *)(param_1 + 0x7c);
  FUN_26ce91880(&local_238,*(undefined8 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x5c),param_2);
  if ((int)local_22c <= (int)local_230) {
    return 0;
  }
  bVar8 = false;
  uVar22 = 0;
  local_290 = 0;
  local_288 = 0;
  bVar7 = true;
  pbVar19 = local_238;
  uVar12 = local_230;
  uVar13 = local_22c;
  do {
    uVar10 = local_15c;
    fVar9 = local_168;
    fVar35 = local_16c;
    uVar34 = local_170;
    uVar31 = local_174;
    fVar32 = local_178;
    fVar30 = local_17c;
    uVar27 = uVar12 + 1;
    bVar2 = pbVar19[(int)uVar12];
    uVar21 = (uint)uVar22;
    switch(bVar2) {
    default:
      if (bVar2 == 0xff) {
        if ((int)uVar27 < (int)uVar13) {
          lVar23 = (longlong)(int)uVar27;
          uVar27 = uVar12 + 2;
          if ((int)uVar27 < (int)uVar13) {
            lVar20 = (longlong)(int)uVar27;
            uVar27 = uVar12 + 3;
            uVar5 = CONCAT11(pbVar19[lVar23],pbVar19[lVar20]);
            if ((int)uVar27 < (int)uVar13) {
              lVar23 = (longlong)(int)uVar27;
              uVar27 = uVar12 + 4;
              uVar6 = CONCAT21(uVar5,pbVar19[lVar23]);
              if ((int)uVar27 < (int)uVar13) {
                lVar23 = (longlong)(int)uVar27;
                uVar27 = uVar12 + 5;
                fVar30 = (float)CONCAT31(uVar6,pbVar19[lVar23]) * _DAT_26d08d430;
              }
              else {
                fVar30 = (float)(int)((uint)uVar6 << 8) * _DAT_26d08d430;
              }
            }
            else {
              fVar30 = (float)(int)((uint)uVar5 << 0x10) * _DAT_26d08d430;
            }
          }
          else {
            fVar30 = (float)(int)((uint)pbVar19[lVar23] << 0x18) * _DAT_26d08d430;
          }
        }
        else {
          fVar30 = 0.0;
        }
      }
      else {
        if ((bVar2 != 0x1c) && (bVar2 < 0x20)) {
          return 0;
        }
        local_230 = uVar12;
        if ((int)uVar12 < 0) {
          local_230 = uVar13;
        }
        local_238 = pbVar19;
        local_22c = uVar13;
        sVar11 = FUN_26ce90420(&local_238);
        fVar30 = (float)(int)sVar11;
        uVar27 = local_230;
      }
      if (0x2f < (int)uVar21) {
        return 0;
      }
      uVar22 = (ulonglong)(uVar21 + 1);
      local_188[(int)uVar21] = fVar30;
      uVar12 = uVar27;
      goto LAB_26ce92a70;
    case 1:
    case 3:
    case 0x12:
    case 0x17:
      uVar16 = uVar22 >> 0x1f;
      uVar22 = 0;
      local_288 = local_288 + ((int)((int)uVar16 + uVar21) >> 1);
      uVar12 = uVar27;
      goto LAB_26ce92a70;
    case 4:
      if ((int)uVar21 < 1) {
        return 0;
      }
      FUN_26ce926a0(param_3);
      uVar12 = uVar27;
      goto LAB_26ce92e53;
    case 5:
      if ((int)uVar21 < 2) {
        return 0;
      }
      pfVar29 = local_188;
      do {
        pfVar29 = pfVar29 + 2;
        FUN_26ce925c0(param_3);
      } while (pfVar29 != local_188 + (ulonglong)((uVar21 >> 1) - 1) * 2 + 2);
      break;
    case 6:
      if ((int)uVar21 < 1) {
        return 0;
      }
      iVar18 = 1;
      iVar26 = 0;
      do {
        FUN_26ce925c0(param_3);
        if ((int)uVar21 <= iVar18) break;
        iVar26 = iVar26 + 2;
LAB_26ce931d9:
        iVar18 = iVar18 + 2;
        FUN_26ce925c0(param_3);
      } while (iVar26 < (int)uVar21);
      break;
    case 7:
      if ((int)uVar21 < 1) {
        return 0;
      }
      iVar26 = 1;
      iVar18 = 0;
      goto LAB_26ce931d9;
    case 8:
      if ((int)uVar21 < 6) {
        return 0;
      }
      iVar18 = 5;
      do {
        iVar18 = iVar18 + 6;
        FUN_26ce94f20(param_3);
      } while (iVar18 < (int)uVar21);
      break;
    case 10:
      if (!bVar8) {
        bVar8 = true;
        iVar18 = *(int *)(param_1 + 0x9c);
        if (iVar18 != 0) {
          if (iVar18 < 1) {
LAB_26ce93779:
            cVar24 = '\0';
          }
          else {
            pcVar3 = *(char **)(param_1 + 0x90);
            if (*pcVar3 != '\0') {
              if ((iVar18 == 1) || (*pcVar3 != '\x03')) {
LAB_26ce93922:
                local_274 = 0;
              }
              else {
                if (iVar18 == 2) {
                  uVar12 = 0;
                  local_274 = (uint)(byte)pcVar3[1] << 8;
                  iVar26 = 2;
                }
                else {
                  local_274 = (uint)(ushort)(*(ushort *)(pcVar3 + 1) << 8 |
                                            *(ushort *)(pcVar3 + 1) >> 8);
                  if (iVar18 == 3) {
                    uVar12 = 0;
                    iVar26 = 3;
                  }
                  else {
                    uVar12 = (uint)(byte)pcVar3[3] << 8;
                    if (iVar18 == 4) {
                      iVar26 = 4;
                    }
                    else {
                      uVar12 = (uint)CONCAT11(pcVar3[3],pcVar3[4]);
                      iVar26 = 5;
                    }
                  }
                }
                if (local_274 != 0) {
                  uVar28 = 0;
                  if (iVar18 <= iVar26) goto LAB_26ce93a2c;
                  do {
                    iVar14 = iVar26 + 1;
                    cVar24 = pcVar3[iVar26];
                    iVar15 = iVar26;
                    if (iVar14 < iVar18) {
                      iVar1 = iVar26 + 2;
                      uVar25 = (uint)(byte)pcVar3[iVar14] << 8;
                      if (iVar1 < iVar18) {
                        uVar25 = (uint)CONCAT11(pcVar3[iVar14],pcVar3[iVar1]);
                        iVar1 = iVar26 + 3;
                      }
                    }
                    else {
                      uVar25 = 0;
                      iVar1 = iVar14;
                    }
                    while( true ) {
                      iVar26 = iVar1;
                      if (((int)uVar12 <= param_2) && (param_2 < (int)uVar25)) goto LAB_26ce92cc3;
                      uVar28 = uVar28 + 1;
                      if (local_274 == uVar28) goto LAB_26ce93922;
                      if (iVar18 <= iVar15) goto LAB_26ce93770;
                      uVar12 = uVar25;
                      if (iVar26 < iVar18) break;
LAB_26ce93a2c:
                      uVar25 = 0;
                      cVar24 = '\0';
                      iVar15 = iVar26;
                      iVar1 = iVar26;
                    }
                  } while( true );
                }
              }
              local_270 = (byte *)0x0;
              bVar8 = true;
              goto switchD_26ce92a49_caseD_1d;
            }
            uVar12 = param_2 + 1;
            cVar24 = '\0';
            if (((int)uVar12 < iVar18) && (-1 < (int)uVar12)) {
              cVar24 = pcVar3[uVar12];
            }
          }
LAB_26ce92cc3:
          FUN_26ce91880(&local_248,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x8c),
                        cVar24);
          local_258 = *(undefined8 *)(param_1 + 0x40);
          uStack_250 = *(undefined8 *)(param_1 + 0x48);
          local_268[0] = local_248;
          FUN_26ce90970(&local_248,&local_258,local_268);
          bVar8 = true;
          local_270 = local_248;
          local_274 = uStack_23c;
        }
      }
    case 0x1d:
switchD_26ce92a49_caseD_1d:
      if ((int)uVar21 < 1) {
        return 0;
      }
      if (9 < (int)local_290) {
        return 0;
      }
      uVar22 = (ulonglong)(uVar21 - 1);
      fVar30 = local_188[uVar22];
      lVar23 = (longlong)(int)local_290;
      (&uStack_228)[lVar23 * 2] = pbVar19;
      auStack_220[lVar23 * 4] = uVar27;
      auStack_220[lVar23 * 4 + 1] = uVar13;
      pbVar19 = local_270;
      uVar12 = local_274;
      if (bVar2 != 10) {
        pbVar19 = *(byte **)(param_1 + 0x60);
        uVar12 = *(uint *)(param_1 + 0x6c);
      }
      if ((int)uVar12 < 1) {
        return 0;
      }
      uVar13 = (uint)*pbVar19 << 8;
      if (uVar12 != 1) {
        uVar13 = (uint)CONCAT11(*pbVar19,pbVar19[1]);
      }
      iVar18 = 0x8000;
      if (uVar13 < 0x846c) {
        iVar18 = (-(uint)(uVar13 < 0x4d8) & 0xfffffc00) + 0x46b;
      }
      if (uVar13 <= (uint)((int)fVar30 + iVar18)) {
        return 0;
      }
      FUN_26ce91880(&local_248);
      if (uStack_23c == 0) {
        return 0;
      }
      local_290 = local_290 + 1;
      pbVar19 = local_248;
      uVar12 = 0;
      uVar13 = uStack_23c;
      goto LAB_26ce92a70;
    case 0xb:
      if ((int)local_290 < 1) {
        return 0;
      }
      local_290 = local_290 - 1;
      uVar16 = (ulonglong)local_290;
      pbVar19 = (byte *)(&uStack_228)[uVar16 * 2];
      uVar12 = auStack_220[uVar16 * 4];
      uVar13 = auStack_220[uVar16 * 4 + 1];
      goto LAB_26ce92a70;
    case 0xc:
      if ((int)uVar13 <= (int)uVar27) {
        return 0;
      }
      uVar12 = uVar12 + 2;
      bVar2 = pbVar19[(int)uVar27];
      if (bVar2 == 0x24) {
        if ((int)uVar21 < 9) {
          return 0;
        }
        fVar32 = local_188[1];
        FUN_26ce94f20(param_3);
        uVar22 = 0;
        FUN_26ce94f20(param_3,uVar31,0,uVar34,fVar35,fVar9,
                      (uint)(fVar30 + fVar32 + fVar35) ^ DAT_26d08cc10);
      }
      else if (bVar2 < 0x25) {
        if (bVar2 == 0x22) {
          if ((int)uVar21 < 7) {
            return 0;
          }
          uVar27 = local_180;
          FUN_26ce94f20(param_3);
          uVar22 = 0;
          FUN_26ce94f20(param_3,fVar32,0,uVar31,uVar27 ^ DAT_26d08cc10,uVar34,0);
        }
        else {
          if (bVar2 != 0x23) {
            return 0;
          }
          if ((int)uVar21 < 0xd) {
            return 0;
          }
          uVar31 = local_164;
          uVar33 = local_160;
          FUN_26ce94f20(param_3);
          uVar22 = 0;
          FUN_26ce94f20(param_3,uVar34,fVar35,fVar9,uVar31,uVar33,uVar10);
        }
      }
      else {
        if (bVar2 != 0x25) {
          return 0;
        }
        if ((int)uVar21 < 0xb) {
          return 0;
        }
        FUN_26ce94f20(param_3);
        uVar22 = 0;
        FUN_26ce94f20(param_3);
      }
      goto LAB_26ce92a70;
    case 0xe:
      if (((float)param_3[2] == (float)param_3[4]) && ((float)param_3[3] == (float)param_3[5])) {
        return 1;
      }
      iVar14 = (int)(float)param_3[3];
      iVar18 = param_3[0xc];
      iVar26 = (int)(float)param_3[2];
      if (*param_3 == 0) {
        puVar17 = (undefined2 *)((longlong)iVar18 * 0xe + *(longlong *)(param_3 + 10));
        *(undefined1 *)(puVar17 + 6) = 2;
        *puVar17 = (short)iVar26;
        puVar17[1] = (short)iVar14;
        *(undefined8 *)(puVar17 + 2) = 0;
        goto LAB_26ce9348f;
      }
      if ((param_3[7] < iVar26) || (param_3[1] == 0)) {
        param_3[7] = iVar26;
      }
      if ((param_3[9] < iVar14) || (param_3[1] == 0)) {
        param_3[9] = iVar14;
        iVar15 = param_3[8];
        if (iVar26 < param_3[6]) goto LAB_26ce938fb;
        if (param_3[1] != 0) goto LAB_26ce935ef;
        param_3[6] = iVar26;
LAB_26ce935f4:
        param_3[8] = iVar14;
      }
      else {
        iVar15 = param_3[8];
        if (iVar26 < param_3[6]) {
LAB_26ce938fb:
          param_3[6] = iVar26;
          if ((iVar14 < iVar15) || (param_3[1] == 0)) goto LAB_26ce935f4;
        }
        else {
LAB_26ce935ef:
          if (iVar14 < iVar15) goto LAB_26ce935f4;
        }
      }
      param_3[1] = 1;
LAB_26ce9348f:
      param_3[0xc] = iVar18 + 1;
      return 1;
    case 0x13:
    case 0x14:
      iVar18 = ((int)((int)(uVar22 >> 0x1f) + uVar21) >> 1) + local_288;
      if (!bVar7) {
        iVar18 = local_288;
      }
      iVar26 = iVar18 + 0xe;
      if (-1 < iVar18 + 7) {
        iVar26 = iVar18 + 7;
      }
      uVar12 = (iVar26 >> 3) + uVar27;
      if ((int)uVar13 < (int)uVar12) {
        return 0;
      }
      local_288 = iVar18;
      if ((int)uVar12 < 0) {
        return 0;
      }
      goto LAB_26ce92e53;
    case 0x15:
      if ((int)uVar21 < 2) {
        return 0;
      }
      FUN_26ce926a0(param_3);
      uVar12 = uVar27;
      goto LAB_26ce92e53;
    case 0x16:
      if ((int)uVar21 < 1) {
        return 0;
      }
      FUN_26ce926a0(param_3);
      uVar12 = uVar27;
LAB_26ce92e53:
      bVar7 = false;
      uVar22 = 0;
      goto LAB_26ce92a70;
    case 0x18:
      if ((int)uVar21 < 8) {
        return 0;
      }
      iVar18 = 0;
      do {
        iVar26 = iVar18;
        FUN_26ce94f20(param_3);
        iVar18 = iVar26 + 6;
      } while (iVar26 + 0xb < (int)(uVar21 - 2));
      if ((int)uVar21 <= iVar26 + 7) {
        return 0;
      }
      FUN_26ce925c0(param_3);
      break;
    case 0x19:
      if ((int)uVar21 < 8) {
        return 0;
      }
      pfVar29 = local_188;
      do {
        pfVar29 = pfVar29 + 2;
        FUN_26ce925c0(param_3);
      } while (local_188 + (ulonglong)((int)(uVar22 >> 1) - 4) * 2 + 2 != pfVar29);
      if ((int)uVar21 <= (int)((uVar21 - 8 & 0xfffffffe) + 7)) {
        return 0;
      }
      FUN_26ce94f20();
      break;
    case 0x1a:
    case 0x1b:
      if ((int)uVar21 < 4) {
        return 0;
      }
      iVar18 = (uVar21 & 1) + 7;
      if (bVar2 == 0x1b) {
        do {
          FUN_26ce94f20(param_3);
          bVar4 = iVar18 < (int)uVar21;
          iVar18 = iVar18 + 4;
        } while (bVar4);
      }
      else {
        do {
          FUN_26ce94f20(param_3);
          bVar4 = iVar18 < (int)uVar21;
          iVar18 = iVar18 + 4;
        } while (bVar4);
      }
      break;
    case 0x1e:
      if ((int)uVar21 < 4) {
        return 0;
      }
      iVar14 = 0;
      iVar26 = 4;
      iVar18 = 7;
      while (FUN_26ce94f20(param_3,0), iVar18 < (int)uVar21) {
        local_278 = iVar14 + 0xb;
        iVar18 = iVar14 + 6;
        iVar14 = iVar14 + 8;
LAB_26ce92e94:
        FUN_26ce94f20(param_3,iVar18,0);
        if ((int)uVar21 <= local_278) break;
        iVar18 = iVar26 + 0xb;
        iVar26 = iVar26 + 8;
      }
      break;
    case 0x1f:
      if ((int)uVar21 < 4) {
        return 0;
      }
      iVar18 = 2;
      iVar26 = 0;
      local_278 = 7;
      iVar14 = 4;
      goto LAB_26ce92e94;
    }
    uVar22 = 0;
    uVar12 = uVar27;
LAB_26ce92a70:
    if ((int)uVar13 <= (int)uVar12) {
      return 0;
    }
  } while( true );
LAB_26ce93770:
  if (((int)uVar25 <= param_2) && (param_2 < 0)) goto LAB_26ce93779;
  uVar28 = uVar28 + 1;
  if ((int)local_274 <= (int)uVar28) goto LAB_26ce93922;
  uVar25 = 0;
  goto LAB_26ce93770;
}


/* Address: 26ce93b00; Name: FUN_26ce93b00; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_26ce93b00(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  void *_Dst;
  ushort *puVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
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
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined1 auVar40 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  unkuint9 Var44;
  undefined1 auVar45 [11];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [11];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [11];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [15];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [13];
  undefined1 auVar65 [13];
  undefined1 auVar66 [13];
  undefined1 auVar67 [11];
  undefined1 auVar68 [11];
  undefined1 auVar69 [11];
  undefined1 auVar70 [11];
  undefined1 auVar71 [11];
  undefined1 auVar72 [11];
  uint uVar73;
  int iVar74;
  uint uVar75;
  ulonglong uVar76;
  ulonglong *puVar77;
  ulonglong *puVar78;
  void *_Dst_00;
  void *_Src;
  byte *pbVar79;
  short *psVar80;
  short *psVar81;
  ushort uVar82;
  uint uVar83;
  longlong lVar84;
  int iVar85;
  uint uVar86;
  byte bVar87;
  byte *pbVar88;
  byte *pbVar89;
  ulonglong *puVar90;
  uint uVar91;
  size_t _Size;
  longlong lVar92;
  byte *pbVar93;
  short *psVar94;
  longlong lVar95;
  ulonglong uVar96;
  uint uVar97;
  undefined2 uVar98;
  short sVar99;
  undefined1 auVar101 [12];
  undefined2 uVar120;
  undefined2 uVar122;
  int iVar124;
  float fVar125;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined2 uVar126;
  undefined1 auVar107 [16];
  short sVar121;
  short sVar123;
  short sVar127;
  undefined1 auVar109 [16];
  undefined1 auVar115 [16];
  int iVar128;
  undefined1 auVar130 [12];
  int iVar148;
  undefined1 auVar131 [16];
  undefined1 auVar134 [16];
  undefined1 auVar138 [16];
  undefined1 auVar143 [16];
  float fVar150;
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 uVar155;
  undefined1 uVar156;
  undefined1 uVar157;
  undefined1 uVar158;
  undefined1 uVar159;
  undefined1 uVar160;
  undefined1 auVar154 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar166 [16];
  undefined1 auVar170 [16];
  undefined1 auVar174 [16];
  float fVar177;
  undefined1 auVar178 [16];
  float fVar179;
  undefined1 auVar180 [16];
  float fVar181;
  float fVar182;
  undefined2 uStack_1a6;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  uint local_198;
  uint local_190;
  int local_18c;
  uint local_180;
  uint local_17c;
  ulonglong *local_160;
  undefined4 local_158;
  undefined1 local_154 [16];
  undefined1 local_144 [16];
  undefined1 local_134 [16];
  undefined4 local_124;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  ulonglong local_e8;
  undefined1 auVar110 [16];
  undefined1 auVar116 [16];
  undefined1 auVar111 [16];
  undefined1 auVar117 [16];
  undefined1 auVar105 [16];
  undefined1 auVar100 [12];
  undefined1 auVar112 [16];
  undefined1 auVar118 [16];
  undefined1 auVar106 [16];
  undefined1 auVar108 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar119 [16];
  undefined1 auVar144 [16];
  undefined1 auVar129 [12];
  undefined1 auVar135 [16];
  undefined1 auVar139 [16];
  undefined1 auVar145 [16];
  undefined1 auVar132 [16];
  undefined1 auVar136 [16];
  undefined1 auVar140 [16];
  undefined1 auVar146 [16];
  undefined1 auVar133 [16];
  undefined1 auVar137 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar147 [16];
  short sVar149;
  undefined1 auVar167 [16];
  undefined1 auVar164 [16];
  undefined1 auVar168 [16];
  undefined1 auVar165 [16];
  undefined1 auVar169 [16];
  undefined2 uVar171;
  undefined2 uVar172;
  undefined2 uVar173;
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  
  lVar95 = *(longlong *)(param_1 + 8);
  uVar73 = FUN_26ce91600();
  *param_3 = 0;
  if (-1 < (int)uVar73) {
    uVar76 = (ulonglong)uVar73;
    uVar82 = (ushort)*(byte *)(lVar95 + uVar76) * 0x100 + (ushort)((byte *)(lVar95 + uVar76))[1];
    if ((short)uVar82 < 1) {
      if (uVar82 == 0) {
        iVar85 = 0;
        _Src = (void *)0x0;
      }
      else {
        pbVar79 = (byte *)(lVar95 + 10 + uVar76);
        iVar85 = 0;
        _Src = (void *)0x0;
        do {
          bVar3 = pbVar79[1];
          iVar74 = (uint)pbVar79[2] * 0x100 + (uint)pbVar79[3];
          if ((bVar3 & 2) == 0) {
            fVar179 = 0.0;
            fVar177 = 0.0;
            pbVar79 = pbVar79 + 4;
          }
          else if ((bVar3 & 1) == 0) {
            fVar177 = (float)(int)(char)pbVar79[4];
            fVar179 = (float)(int)(char)pbVar79[5];
            pbVar79 = pbVar79 + 6;
          }
          else {
            fVar177 = (float)(int)(short)((ushort)pbVar79[4] * 0x100 + (ushort)pbVar79[5]);
            fVar179 = (float)(int)(short)((ushort)pbVar79[6] * 0x100 + (ushort)pbVar79[7]);
            pbVar79 = pbVar79 + 8;
          }
          if ((bVar3 & 8) == 0) {
            uVar157 = (undefined1)uStack_1a4;
            uVar158 = (undefined1)((uint)uStack_1a4 >> 8);
            uVar159 = (undefined1)((uint)uStack_1a4 >> 0x10);
            uVar160 = (undefined1)((uint)uStack_1a4 >> 0x18);
            uVar155 = (undefined1)uStack_1a6;
            uVar156 = (undefined1)((ushort)uStack_1a6 >> 8);
            if ((bVar3 & 0x40) == 0) {
              if ((bVar3 & 0x80) == 0) {
                fVar181 = 0.0;
                auVar107._8_8_ = 0;
                auVar107._0_8_ = DAT_26d08cd20;
                fVar125 = 0.0;
                fVar182 = DAT_26d08ccfc;
                fVar150 = DAT_26d08ccfc;
              }
              else {
                auVar103._4_8_ = uStack_1a0;
                auVar103._0_4_ = uStack_1a4;
                auVar103._12_4_ = 0;
                auVar103 = auVar103 << 0x20;
                auVar9[0xd] = 0;
                auVar9._0_13_ = auVar103._0_13_;
                auVar9[0xe] = uVar160;
                auVar15[0xc] = uVar159;
                auVar15._0_12_ = auVar103._0_12_;
                auVar15._13_2_ = auVar9._13_2_;
                auVar21[0xb] = 0;
                auVar21._0_11_ = auVar103._0_11_;
                auVar21._12_3_ = auVar15._12_3_;
                auVar27[10] = uVar158;
                auVar27._0_10_ = auVar103._0_10_;
                auVar27._11_4_ = auVar21._11_4_;
                auVar33[9] = 0;
                auVar33._0_9_ = auVar103._0_9_;
                auVar33._10_5_ = auVar27._10_5_;
                auVar69[4] = uVar157;
                auVar69._0_4_ = uStack_1a4;
                auVar69._5_6_ = auVar33._9_6_;
                auVar46._7_8_ = 0;
                auVar46._0_7_ = auVar69._4_7_;
                auVar56._1_8_ = SUB158(auVar46 << 0x40,7);
                auVar56[0] = uVar156;
                auVar56._9_6_ = 0;
                auVar57._1_10_ = SUB1510(auVar56 << 0x30,5);
                auVar57[0] = uVar155;
                auVar57._11_4_ = 0;
                auVar153._3_12_ = SUB1512(auVar57 << 0x20,3);
                auVar153[2] = pbVar79[4];
                auVar153[1] = 0;
                auVar153[0] = *pbVar79;
                auVar153[0xf] = 0;
                auVar162._4_8_ = uStack_1a0;
                auVar162._0_4_ = uStack_1a4;
                auVar162._12_4_ = 0;
                auVar162 = auVar162 << 0x20;
                auVar107 = psllw(auVar153,8);
                auVar10[0xd] = 0;
                auVar10._0_13_ = auVar162._0_13_;
                auVar10[0xe] = uVar160;
                auVar16[0xc] = uVar159;
                auVar16._0_12_ = auVar162._0_12_;
                auVar16._13_2_ = auVar10._13_2_;
                auVar22[0xb] = 0;
                auVar22._0_11_ = auVar162._0_11_;
                auVar22._12_3_ = auVar16._12_3_;
                auVar28[10] = uVar158;
                auVar28._0_10_ = auVar162._0_10_;
                auVar28._11_4_ = auVar22._11_4_;
                auVar34[9] = 0;
                auVar34._0_9_ = auVar162._0_9_;
                auVar34._10_5_ = auVar28._10_5_;
                auVar70[4] = uVar157;
                auVar70._0_4_ = uStack_1a4;
                auVar70._5_6_ = auVar34._9_6_;
                auVar47._7_8_ = 0;
                auVar47._0_7_ = auVar70._4_7_;
                Var44 = CONCAT81(SUB158(auVar47 << 0x40,7),uVar156);
                auVar58._9_6_ = 0;
                auVar58._0_9_ = Var44;
                auVar48._1_10_ = SUB1510(auVar58 << 0x30,5);
                auVar48[0] = uVar155;
                auVar59._11_4_ = 0;
                auVar59._0_11_ = auVar48;
                auVar65._1_12_ = SUB1512(auVar59 << 0x20,3);
                auVar65[0] = pbVar79[5];
                sVar99 = auVar107._0_2_ + (ushort)pbVar79[1];
                sVar121 = auVar107._2_2_ + auVar65._0_2_;
                auVar115._0_4_ = CONCAT22(sVar121,sVar99);
                sVar123 = auVar107._4_2_ + auVar48._0_2_;
                auVar116._0_6_ = CONCAT24(sVar123,auVar115._0_4_);
                sVar127 = auVar107._6_2_ + (short)Var44;
                auVar117._0_8_ = CONCAT26(sVar127,auVar116._0_6_);
                auVar101._0_10_ = CONCAT28(auVar107._8_2_ + auVar70._4_2_,auVar117._0_8_);
                auVar101._10_2_ = auVar107._10_2_ + auVar28._10_2_;
                auVar114._12_2_ = auVar107._12_2_ + auVar16._12_2_;
                auVar114._0_12_ = auVar101;
                auVar114._14_2_ = auVar107._14_2_ + (auVar10._13_2_ >> 8);
                auVar178._4_8_ = uStack_1a0;
                auVar178._0_4_ = uStack_1a4;
                auVar178._12_4_ = 0;
                auVar178 = auVar178 << 0x20;
                auVar11[0xd] = 0;
                auVar11._0_13_ = auVar178._0_13_;
                auVar11[0xe] = uVar160;
                auVar17[0xc] = uVar159;
                auVar17._0_12_ = auVar178._0_12_;
                auVar17._13_2_ = auVar11._13_2_;
                auVar23[0xb] = 0;
                auVar23._0_11_ = auVar178._0_11_;
                auVar23._12_3_ = auVar17._12_3_;
                auVar29[10] = uVar158;
                auVar29._0_10_ = auVar178._0_10_;
                auVar29._11_4_ = auVar23._11_4_;
                auVar35[9] = 0;
                auVar35._0_9_ = auVar178._0_9_;
                auVar35._10_5_ = auVar29._10_5_;
                auVar71[4] = uVar157;
                auVar71._0_4_ = uStack_1a4;
                auVar71._5_6_ = auVar35._9_6_;
                auVar49._7_8_ = 0;
                auVar49._0_7_ = auVar71._4_7_;
                auVar60._1_8_ = SUB158(auVar49 << 0x40,7);
                auVar60[0] = uVar156;
                auVar60._9_6_ = 0;
                auVar61._1_10_ = SUB1510(auVar60 << 0x30,5);
                auVar61[0] = uVar155;
                auVar61._11_4_ = 0;
                auVar161._3_12_ = SUB1512(auVar61 << 0x20,3);
                auVar161[2] = pbVar79[6];
                auVar161[1] = 0;
                auVar161[0] = pbVar79[2];
                auVar161[0xf] = 0;
                auVar107 = psraw(auVar114,0xf);
                auVar180._4_8_ = uStack_1a0;
                auVar180._0_4_ = uStack_1a4;
                auVar180._12_4_ = 0;
                auVar180 = auVar180 << 0x20;
                auVar119._12_2_ = sVar127;
                auVar119._0_12_ = auVar101;
                auVar119._14_2_ = auVar107._6_2_;
                auVar118._12_4_ = auVar119._12_4_;
                auVar118._10_2_ = auVar107._4_2_;
                auVar118._0_10_ = auVar101._0_10_;
                auVar117._10_6_ = auVar118._10_6_;
                auVar117._8_2_ = sVar123;
                auVar116._8_8_ = auVar117._8_8_;
                auVar116._6_2_ = auVar107._2_2_;
                auVar115._6_10_ = auVar116._6_10_;
                auVar115._4_2_ = sVar121;
                auVar103 = psllw(auVar161,8);
                auVar12[0xd] = 0;
                auVar12._0_13_ = auVar180._0_13_;
                auVar12[0xe] = uVar160;
                auVar18[0xc] = uVar159;
                auVar18._0_12_ = auVar180._0_12_;
                auVar18._13_2_ = auVar12._13_2_;
                auVar24[0xb] = 0;
                auVar24._0_11_ = auVar180._0_11_;
                auVar24._12_3_ = auVar18._12_3_;
                auVar30[10] = uVar158;
                auVar30._0_10_ = auVar180._0_10_;
                auVar30._11_4_ = auVar24._11_4_;
                auVar36[9] = 0;
                auVar36._0_9_ = auVar180._0_9_;
                auVar36._10_5_ = auVar30._10_5_;
                auVar72[4] = uVar157;
                auVar72._0_4_ = uStack_1a4;
                auVar72._5_6_ = auVar36._9_6_;
                auVar50._7_8_ = 0;
                auVar50._0_7_ = auVar72._4_7_;
                Var44 = CONCAT81(SUB158(auVar50 << 0x40,7),uVar156);
                auVar62._9_6_ = 0;
                auVar62._0_9_ = Var44;
                auVar51._1_10_ = SUB1510(auVar62 << 0x30,5);
                auVar51[0] = uVar155;
                auVar63._11_4_ = 0;
                auVar63._0_11_ = auVar51;
                auVar66._1_12_ = SUB1512(auVar63 << 0x20,3);
                auVar66[0] = pbVar79[7];
                sVar121 = auVar103._0_2_ + (ushort)pbVar79[3];
                sVar123 = auVar103._2_2_ + auVar66._0_2_;
                auVar143._0_4_ = CONCAT22(sVar123,sVar121);
                sVar127 = auVar103._4_2_ + auVar51._0_2_;
                auVar144._0_6_ = CONCAT24(sVar127,auVar143._0_4_);
                sVar149 = auVar103._6_2_ + (short)Var44;
                auVar145._0_8_ = CONCAT26(sVar149,auVar144._0_6_);
                auVar130._0_10_ = CONCAT28(auVar103._8_2_ + auVar72._4_2_,auVar145._0_8_);
                auVar130._10_2_ = auVar103._10_2_ + auVar30._10_2_;
                auVar142._12_2_ = auVar103._12_2_ + auVar18._12_2_;
                auVar142._0_12_ = auVar130;
                auVar142._14_2_ = auVar103._14_2_ + (auVar12._13_2_ >> 8);
                fVar182 = (float)CONCAT22(auVar107._0_2_,sVar99) * _DAT_26d08d440;
                fVar125 = (float)auVar115._4_4_ * _UNK_26d08d444;
                auVar107 = psraw(auVar142,0xf);
                auVar147._12_2_ = sVar149;
                auVar147._0_12_ = auVar130;
                auVar147._14_2_ = auVar107._6_2_;
                auVar146._12_4_ = auVar147._12_4_;
                auVar146._10_2_ = auVar107._4_2_;
                auVar146._0_10_ = auVar130._0_10_;
                auVar145._10_6_ = auVar146._10_6_;
                auVar145._8_2_ = sVar127;
                auVar144._8_8_ = auVar145._8_8_;
                auVar144._6_2_ = auVar107._2_2_;
                auVar143._6_10_ = auVar144._6_10_;
                auVar143._4_2_ = sVar123;
                fVar181 = (float)CONCAT22(auVar107._0_2_,sVar121) * _DAT_26d08d440;
                fVar150 = (float)auVar143._4_4_ * _UNK_26d08d444;
                auVar152._0_4_ = fVar182 * fVar182 + fVar181 * fVar181;
                auVar152._4_4_ = fVar125 * fVar125 + fVar150 * fVar150;
                auVar152._8_8_ = 0;
                auVar107 = sqrtps(auVar152,auVar152);
                pbVar79 = pbVar79 + 8;
              }
            }
            else {
              fVar181 = 0.0;
              fVar125 = 0.0;
              auVar37._4_8_ = uStack_1a0;
              auVar37._0_4_ = uStack_1a4;
              auVar37._12_4_ = 0;
              auVar37 = auVar37 << 0x20;
              auVar7[0xd] = 0;
              auVar7._0_13_ = auVar37._0_13_;
              auVar7[0xe] = uVar160;
              auVar13[0xc] = uVar159;
              auVar13._0_12_ = auVar37._0_12_;
              auVar13._13_2_ = auVar7._13_2_;
              auVar19[0xb] = 0;
              auVar19._0_11_ = auVar37._0_11_;
              auVar19._12_3_ = auVar13._12_3_;
              auVar25[10] = uVar158;
              auVar25._0_10_ = auVar37._0_10_;
              auVar25._11_4_ = auVar19._11_4_;
              auVar31[9] = 0;
              auVar31._0_9_ = auVar37._0_9_;
              auVar31._10_5_ = auVar25._10_5_;
              auVar67[4] = uVar157;
              auVar67._0_4_ = uStack_1a4;
              auVar67._5_6_ = auVar31._9_6_;
              auVar42._7_8_ = 0;
              auVar42._0_7_ = auVar67._4_7_;
              auVar52._1_8_ = SUB158(auVar42 << 0x40,7);
              auVar52[0] = uVar156;
              auVar52._9_6_ = 0;
              auVar53._1_10_ = SUB1510(auVar52 << 0x30,5);
              auVar53[0] = uVar155;
              auVar53._11_4_ = 0;
              auVar154._3_12_ = SUB1512(auVar53 << 0x20,3);
              auVar154[2] = pbVar79[2];
              auVar154[1] = 0;
              auVar154[0] = *pbVar79;
              auVar154[0xf] = 0;
              auVar38._4_8_ = uStack_1a0;
              auVar38._0_4_ = uStack_1a4;
              auVar38._12_4_ = 0;
              auVar38 = auVar38 << 0x20;
              auVar107 = psllw(auVar154,8);
              auVar8[0xd] = 0;
              auVar8._0_13_ = auVar38._0_13_;
              auVar8[0xe] = uVar160;
              auVar14[0xc] = uVar159;
              auVar14._0_12_ = auVar38._0_12_;
              auVar14._13_2_ = auVar8._13_2_;
              auVar20[0xb] = 0;
              auVar20._0_11_ = auVar38._0_11_;
              auVar20._12_3_ = auVar14._12_3_;
              auVar26[10] = uVar158;
              auVar26._0_10_ = auVar38._0_10_;
              auVar26._11_4_ = auVar20._11_4_;
              auVar32[9] = 0;
              auVar32._0_9_ = auVar38._0_9_;
              auVar32._10_5_ = auVar26._10_5_;
              auVar68[4] = uVar157;
              auVar68._0_4_ = uStack_1a4;
              auVar68._5_6_ = auVar32._9_6_;
              auVar43._7_8_ = 0;
              auVar43._0_7_ = auVar68._4_7_;
              Var44 = CONCAT81(SUB158(auVar43 << 0x40,7),uVar156);
              auVar54._9_6_ = 0;
              auVar54._0_9_ = Var44;
              auVar45._1_10_ = SUB1510(auVar54 << 0x30,5);
              auVar45[0] = uVar155;
              auVar55._11_4_ = 0;
              auVar55._0_11_ = auVar45;
              auVar64._1_12_ = SUB1512(auVar55 << 0x20,3);
              auVar64[0] = pbVar79[3];
              sVar99 = auVar107._0_2_ + (ushort)pbVar79[1];
              sVar121 = auVar107._2_2_ + auVar64._0_2_;
              auVar109._0_4_ = CONCAT22(sVar121,sVar99);
              sVar123 = auVar107._4_2_ + auVar45._0_2_;
              auVar110._0_6_ = CONCAT24(sVar123,auVar109._0_4_);
              sVar127 = auVar107._6_2_ + (short)Var44;
              auVar111._0_8_ = CONCAT26(sVar127,auVar110._0_6_);
              auVar100._0_10_ = CONCAT28(auVar107._8_2_ + auVar68._4_2_,auVar111._0_8_);
              auVar100._10_2_ = auVar107._10_2_ + auVar26._10_2_;
              auVar108._12_2_ = auVar107._12_2_ + auVar14._12_2_;
              auVar108._0_12_ = auVar100;
              auVar108._14_2_ = auVar107._14_2_ + (auVar8._13_2_ >> 8);
              auVar107 = psraw(auVar108,0xf);
              auVar113._12_2_ = sVar127;
              auVar113._0_12_ = auVar100;
              auVar113._14_2_ = auVar107._6_2_;
              auVar112._12_4_ = auVar113._12_4_;
              auVar112._10_2_ = auVar107._4_2_;
              auVar112._0_10_ = auVar100._0_10_;
              auVar111._10_6_ = auVar112._10_6_;
              auVar111._8_2_ = sVar123;
              auVar110._8_8_ = auVar111._8_8_;
              auVar110._6_2_ = auVar107._2_2_;
              auVar109._6_10_ = auVar110._6_10_;
              auVar109._4_2_ = sVar121;
              fVar182 = (float)CONCAT22(auVar107._0_2_,sVar99) * 6.1035156e-05;
              fVar150 = (float)auVar109._4_4_ * 6.1035156e-05;
              auVar151._0_4_ = fVar182 * fVar182 + 0.0;
              auVar151._4_4_ = fVar150 * fVar150 + 0.0;
              auVar151._8_8_ = 0;
              auVar107 = sqrtps(auVar151,auVar151);
              pbVar79 = pbVar79 + 4;
            }
          }
          else {
            fVar125 = 0.0;
            fVar181 = 0.0;
            fVar182 = (float)(int)(short)((ushort)*pbVar79 * 0x100 + (ushort)pbVar79[1]) *
                      _DAT_26d08d440;
            fVar150 = SQRT(fVar182 * fVar182 + 0.0);
            auVar107._4_4_ = fVar150;
            auVar107._0_4_ = fVar150;
            auVar107._8_8_ = 0;
            pbVar79 = pbVar79 + 2;
            fVar150 = fVar182;
          }
          if (*(int *)(param_1 + 0x4c) == 0) {
            uVar73 = FUN_26ce93b00(param_1,iVar74,&local_160);
LAB_26ce93c7a:
            puVar90 = local_160;
            if (0 < (int)uVar73) {
              puVar77 = local_160;
              auVar170 = auVar107;
              do {
                auVar102._8_8_ = 0;
                auVar102._0_8_ = *puVar77;
                puVar78 = (ulonglong *)((longlong)puVar77 + 0xe);
                auVar162 = pshuflw(auVar170,auVar102,0xa0);
                auVar103 = pshuflw(auVar102,auVar102,0xf5);
                auVar180 = psraw(auVar103,0xf);
                auVar178 = psraw(auVar162,0xf);
                auVar133._0_12_ = auVar103._0_12_;
                auVar133._12_2_ = auVar103._6_2_;
                auVar133._14_2_ = auVar180._6_2_;
                auVar132._12_4_ = auVar133._12_4_;
                auVar132._0_10_ = auVar103._0_10_;
                auVar132._10_2_ = auVar180._4_2_;
                auVar131._10_6_ = auVar132._10_6_;
                auVar131._0_8_ = auVar103._0_8_;
                auVar131._8_2_ = auVar103._4_2_;
                auVar39._4_8_ = auVar131._8_8_;
                auVar39._2_2_ = auVar180._2_2_;
                auVar39._0_2_ = auVar103._2_2_;
                auVar176._0_12_ = auVar162._0_12_;
                auVar176._12_2_ = auVar162._6_2_;
                auVar176._14_2_ = auVar178._6_2_;
                auVar175._12_4_ = auVar176._12_4_;
                auVar175._0_10_ = auVar162._0_10_;
                auVar175._10_2_ = auVar178._4_2_;
                auVar174._10_6_ = auVar175._10_6_;
                auVar174._0_8_ = auVar162._0_8_;
                auVar174._8_2_ = auVar162._4_2_;
                auVar40._4_8_ = auVar174._8_8_;
                auVar40._2_2_ = auVar178._2_2_;
                auVar40._0_2_ = auVar162._2_2_;
                auVar106._12_2_ = auVar103._6_2_;
                auVar106._0_12_ = auVar133._0_12_;
                auVar106._14_2_ = auVar180._6_2_;
                auVar105._12_4_ = auVar106._12_4_;
                auVar105._10_2_ = auVar180._4_2_;
                auVar105._0_10_ = auVar132._0_10_;
                auVar104._10_6_ = auVar105._10_6_;
                auVar104._8_2_ = auVar103._4_2_;
                auVar104._0_8_ = auVar131._0_8_;
                auVar165._12_2_ = auVar162._6_2_;
                auVar165._0_12_ = auVar176._0_12_;
                auVar165._14_2_ = auVar178._6_2_;
                auVar164._12_4_ = auVar165._12_4_;
                auVar164._10_2_ = auVar178._4_2_;
                auVar164._0_10_ = auVar175._0_10_;
                auVar163._10_6_ = auVar164._10_6_;
                auVar163._8_2_ = auVar162._4_2_;
                auVar163._0_8_ = auVar174._0_8_;
                iVar128 = (int)(((float)CONCAT22(auVar180._0_2_,auVar103._0_2_) * fVar125 +
                                 (float)CONCAT22(auVar178._0_2_,auVar162._0_2_) * fVar182 + fVar177)
                               * auVar107._0_4_);
                iVar148 = (int)(((float)auVar39._0_4_ * fVar150 + (float)auVar40._0_4_ * fVar181 +
                                fVar179) * auVar107._4_4_);
                auVar129._0_8_ = CONCAT44(iVar148,iVar128);
                auVar129._8_4_ = 0;
                iVar74 = (int)(((float)auVar104._8_4_ * fVar125 + (float)auVar163._8_4_ * fVar182 +
                               fVar177) * auVar107._0_4_);
                iVar124 = (int)(((float)auVar105._12_4_ * fVar150 + (float)auVar164._12_4_ * fVar181
                                + fVar179) * auVar107._4_4_);
                uVar126 = (undefined2)((uint)iVar124 >> 0x10);
                uVar173 = (undefined2)((uint)iVar148 >> 0x10);
                auVar169._12_2_ = uVar173;
                auVar169._0_12_ = auVar129;
                auVar169._14_2_ = uVar126;
                uVar122 = (undefined2)iVar124;
                auVar168._12_4_ = auVar169._12_4_;
                auVar168._0_10_ = CONCAT28(0,auVar129._0_8_);
                auVar168._10_2_ = uVar122;
                uVar172 = (undefined2)iVar148;
                auVar167._10_6_ = auVar168._10_6_;
                auVar167._8_2_ = uVar172;
                auVar167._0_8_ = auVar129._0_8_;
                uVar120 = (undefined2)((uint)iVar74 >> 0x10);
                auVar166._8_8_ = auVar167._8_8_;
                auVar166._6_2_ = uVar120;
                uVar171 = (undefined2)((uint)iVar128 >> 0x10);
                auVar166._4_2_ = uVar171;
                auVar166._0_4_ = iVar128;
                uVar98 = (undefined2)iVar74;
                auVar170._10_2_ = uVar98;
                auVar170._8_2_ = (short)iVar128;
                auVar137._12_2_ = uVar173;
                auVar137._0_12_ = auVar129;
                auVar137._14_2_ = uVar126;
                auVar136._12_4_ = auVar137._12_4_;
                auVar136._10_2_ = uVar122;
                auVar136._0_10_ = auVar168._0_10_;
                auVar135._10_6_ = auVar136._10_6_;
                auVar135._8_2_ = uVar172;
                auVar135._0_8_ = auVar129._0_8_;
                auVar41._2_8_ = auVar135._8_8_;
                auVar41._0_2_ = uVar120;
                auVar41._10_6_ = 0;
                auVar134._12_4_ = 0;
                auVar134._0_12_ = SUB1612(auVar41 << 0x30,4);
                auVar134 = auVar134 << 0x20;
                auVar170._4_4_ = auVar168._12_4_;
                auVar170._0_4_ = auVar167._8_4_;
                auVar170._12_4_ = auVar166._4_4_;
                auVar141._0_12_ = auVar134._0_12_;
                auVar141._12_2_ = uVar120;
                auVar141._14_2_ = uVar126;
                auVar140._12_4_ = auVar141._12_4_;
                auVar140._0_10_ = auVar134._0_10_;
                auVar140._10_2_ = uVar173;
                auVar139._10_6_ = auVar140._10_6_;
                auVar139._0_8_ = auVar134._0_8_;
                auVar139._8_2_ = uVar171;
                auVar138._8_8_ = auVar139._8_8_;
                auVar138._6_2_ = uVar122;
                auVar138._4_2_ = uVar98;
                auVar138._2_2_ = uVar172;
                auVar138._0_2_ = (short)iVar128;
                *puVar77 = auVar138._0_8_;
                puVar77 = puVar78;
              } while ((ulonglong *)((longlong)local_160 + (ulonglong)(uVar73 - 1) * 0xe + 0xe) !=
                       puVar78);
              uStack_1a6 = (undefined2)(uVar73 >> 0x10);
              _Dst_00 = (void *)(*(code *)PTR_malloc_26d07f070)
                                          ((longlong)(int)(uVar73 + iVar85) * 0xe,DAT_26d15c2f0);
              if (_Dst_00 == (void *)0x0) {
                if (_Src != (void *)0x0) {
                  FUN_26cf4dd30(_Src);
                }
                if (puVar90 == (ulonglong *)0x0) {
                  return 0;
                }
                FUN_26cf4dd30(puVar90);
                return 0;
              }
              _Size = (ulonglong)uVar73 * 0xe;
              _Dst = (void *)((longlong)_Dst_00 + (longlong)iVar85 * 0xe);
              if ((iVar85 < 1) || (_Src == (void *)0x0)) {
                memcpy(_Dst,puVar90,_Size);
                if (_Src != (void *)0x0) goto LAB_26ce93e28;
              }
              else {
                uStack_1a6 = (undefined2)(_Size >> 0x10);
                uStack_1a4 = (undefined4)(_Size >> 0x20);
                memcpy(_Dst_00,_Src,(longlong)iVar85 * 0xe);
                memcpy(_Dst,puVar90,_Size);
LAB_26ce93e28:
                FUN_26cf4dd30(_Src);
              }
              (*(code *)PTR_free_26d07f068)(puVar90,DAT_26d15c2f0);
              _Src = _Dst_00;
              iVar85 = uVar73 + iVar85;
            }
          }
          else {
            local_124 = 0;
            local_158 = 1;
            local_e8 = 0;
            local_134._0_12_ = SUB1612((undefined1  [16])0x0,0);
            local_134._12_4_ = 0;
            local_154 = (undefined1  [16])0x0;
            local_144 = (undefined1  [16])0x0;
            local_118 = (undefined1  [16])0x0;
            local_108 = (undefined1  [16])0x0;
            local_f8 = (undefined1  [16])0x0;
            iVar124 = FUN_26ce928c0(param_1,iVar74,&local_158);
            if (iVar124 != 0) {
              local_160 = (ulonglong *)FUN_26cf50d40((longlong)(int)local_134._12_4_ * 0xe);
              local_f8._8_8_ = local_160;
              local_e8 = local_e8 & 0xffffffff00000000;
              iVar74 = FUN_26ce928c0(param_1,iVar74,local_118);
              if (iVar74 != 0) {
                uVar73 = (uint)local_e8;
                goto LAB_26ce93c7a;
              }
            }
          }
        } while ((bVar3 & 0x20) != 0);
      }
LAB_26ce941e9:
      *param_3 = _Src;
      return iVar85;
    }
    lVar2 = lVar95 + 10 + uVar76;
    uVar73 = (uint)uVar82 * 2;
    uVar96 = (ulonglong)uVar73;
    pbVar79 = (byte *)(lVar95 + 10 + uVar76 + uVar96);
    bVar3 = *pbVar79;
    bVar87 = pbVar79[1];
    pbVar79 = (byte *)(lVar2 + -2 + uVar96);
    uVar86 = (uint)*pbVar79 * 0x100 + (uint)pbVar79[1];
    _Src = (void *)FUN_26cf50d40((uVar73 + 1 + uVar86) * 0xe);
    if (_Src != (void *)0x0) {
      lVar84 = (ulonglong)uVar82 * 0x1c;
      lVar92 = (ulonglong)uVar86 * 0xe;
      pbVar79 = (byte *)((longlong)_Src + lVar84 + 0xc);
      pbVar93 = (byte *)(lVar84 + 0x1a + lVar92 + (longlong)_Src);
      pbVar88 = (byte *)(uVar76 + uVar96 + 0xc + (ulonglong)((uint)bVar3 * 0x100 + (uint)bVar87) +
                        lVar95);
      do {
        while (bVar3 = *pbVar88, (bVar3 & 8) != 0) {
          pbVar89 = pbVar88 + 2;
          bVar87 = pbVar88[1];
          *pbVar79 = bVar3;
          while( true ) {
            pbVar79 = pbVar79 + 0xe;
            if (pbVar79 == pbVar93) goto LAB_26ce93f13;
            pbVar88 = pbVar89;
            if (bVar87 == 0) break;
            *pbVar79 = bVar3;
            bVar87 = bVar87 - 1;
          }
        }
        *pbVar79 = bVar3;
        pbVar79 = pbVar79 + 0xe;
        pbVar89 = pbVar88 + 1;
        pbVar88 = pbVar89;
      } while (pbVar93 != pbVar79);
LAB_26ce93f13:
      sVar99 = 0;
      psVar94 = (short *)(lVar84 + 0xe + lVar92 + (longlong)_Src);
      psVar81 = (short *)((longlong)_Src + lVar84);
LAB_26ce93f62:
      do {
        bVar3 = *(byte *)(psVar81 + 6);
        if ((bVar3 & 2) == 0) {
          if ((bVar3 & 0x10) == 0) {
            bVar3 = *pbVar89;
            pbVar79 = pbVar89 + 1;
            psVar80 = psVar81 + 7;
            pbVar89 = pbVar89 + 2;
            sVar99 = sVar99 + (ushort)bVar3 * 0x100 + (ushort)*pbVar79;
            *psVar81 = sVar99;
            psVar81 = psVar80;
            if (psVar80 == psVar94) break;
            goto LAB_26ce93f62;
          }
        }
        else {
          uVar82 = (ushort)*pbVar89;
          if ((bVar3 & 0x10) == 0) {
            uVar82 = -(ushort)*pbVar89;
          }
          pbVar89 = pbVar89 + 1;
          sVar99 = sVar99 + uVar82;
        }
        *psVar81 = sVar99;
        psVar81 = psVar81 + 7;
      } while (psVar81 != psVar94);
      psVar81 = (short *)((longlong)_Src + lVar84 + 2);
      sVar99 = 0;
      do {
        bVar3 = *(byte *)(psVar81 + 5);
        if ((bVar3 & 4) == 0) {
          if ((bVar3 & 0x20) != 0) goto LAB_26ce93fd8;
          bVar3 = *pbVar89;
          pbVar79 = pbVar89 + 1;
          pbVar89 = pbVar89 + 2;
          sVar99 = sVar99 + (ushort)bVar3 * 0x100 + (ushort)*pbVar79;
          *psVar81 = sVar99;
        }
        else {
          uVar82 = (ushort)*pbVar89;
          if ((bVar3 & 0x20) == 0) {
            uVar82 = -(ushort)*pbVar89;
          }
          pbVar89 = pbVar89 + 1;
          sVar99 = sVar99 + uVar82;
LAB_26ce93fd8:
          *psVar81 = sVar99;
        }
        psVar81 = psVar81 + 7;
        if ((short *)(lVar84 + 0x10 + lVar92 + (longlong)_Src) == psVar81) {
          lVar95 = uVar96 * 0xe;
          uVar91 = 0;
          uVar97 = 0;
          local_18c = 0;
          local_17c = 0;
          local_180 = 0;
          psVar81 = (short *)((longlong)_Src + lVar95);
          iVar85 = 0;
          uVar83 = (uint)*psVar81;
          bVar3 = *(byte *)(psVar81 + 6);
          uVar75 = (uint)psVar81[1];
          iVar74 = 0;
          do {
            bVar87 = ~bVar3;
            local_190 = uVar75;
            local_198 = uVar83;
            if ((bVar87 & 1) != 0) {
              psVar81 = (short *)((longlong)_Src + lVar95 + 0xe);
              local_198 = (uint)*psVar81;
              local_190 = (uint)psVar81[1];
              local_180 = uVar83;
              local_17c = uVar75;
              if ((*(byte *)(psVar81 + 6) & 1) == 0) {
                local_198 = (int)(local_198 + uVar83) >> 1;
                local_190 = (int)(local_190 + uVar75) >> 1;
              }
              else {
                iVar85 = iVar85 + 1;
              }
            }
            iVar124 = iVar74 + 1;
            lVar95 = (longlong)iVar74 * 0xe;
            pbVar79 = (byte *)((ulonglong)(uint)(local_18c * 2) + lVar2);
            local_18c = local_18c + 1;
            *(undefined1 *)((longlong)_Src + lVar95 + 0xc) = 1;
            *(short *)((longlong)_Src + lVar95) = (short)local_198;
            *(short *)((longlong)_Src + lVar95 + 2) = (short)local_190;
            *(undefined4 *)((longlong)_Src + lVar95 + 4) = 0;
            bVar4 = *pbVar79;
            bVar5 = pbVar79[1];
            iVar74 = 0;
            while( true ) {
              if ((int)uVar86 <= iVar85) {
                iVar85 = FUN_26ce910d0(_Src,iVar124,iVar74,bVar87 & 1,local_198,local_190,local_180,
                                       local_17c,uVar97,uVar91);
                goto LAB_26ce941e9;
              }
              iVar85 = iVar85 + 1;
              lVar95 = (ulonglong)(uVar73 + iVar85) * 0xe;
              puVar1 = (ushort *)((longlong)_Src + lVar95);
              uVar82 = *puVar1;
              uVar83 = (uint)(short)uVar82;
              uVar6 = puVar1[1];
              uVar75 = (uint)(short)uVar6;
              bVar3 = (byte)puVar1[6];
              if ((uint)bVar4 * 0x100 + (uint)bVar5 + 1 == iVar85) break;
              if ((bVar3 & 1) == 0) {
                if (iVar74 == 0) {
                  iVar74 = 1;
                  uVar91 = uVar75;
                  uVar97 = uVar83;
                }
                else {
                  lVar95 = (longlong)iVar124;
                  iVar124 = iVar124 + 1;
                  lVar95 = lVar95 * 0xe;
                  *(short *)((longlong)_Src + lVar95) = (short)((int)(uVar97 + uVar83) >> 1);
                  *(short *)((longlong)_Src + lVar95 + 4) = (short)uVar97;
                  *(short *)((longlong)_Src + lVar95 + 6) = (short)uVar91;
                  *(undefined1 *)((longlong)_Src + lVar95 + 0xc) = 3;
                  *(short *)((longlong)_Src + lVar95 + 2) = (short)((int)(uVar91 + uVar75) >> 1);
                  uVar91 = uVar75;
                  uVar97 = uVar83;
                }
              }
              else {
                lVar95 = (longlong)iVar124;
                iVar124 = iVar124 + 1;
                puVar90 = (ulonglong *)(lVar95 * 0xe + (longlong)_Src);
                if (iVar74 == 0) {
                  *(undefined1 *)((longlong)puVar90 + 0xc) = 2;
                  *(ushort *)puVar90 = uVar82;
                  *(ushort *)((longlong)puVar90 + 2) = uVar6;
                  ((ushort *)((longlong)puVar90 + 4))[0] = 0;
                  ((ushort *)((longlong)puVar90 + 4))[1] = 0;
                }
                else {
                  *(undefined1 *)((longlong)puVar90 + 0xc) = 3;
                  *puVar90 = (((ulonglong)(uVar91 & 0xffff) << 0x10 | (ulonglong)(uVar97 & 0xffff))
                              << 0x10 | (ulonglong)uVar6) << 0x10 | (ulonglong)uVar82;
                  iVar74 = 0;
                }
              }
            }
            iVar74 = FUN_26ce910d0(_Src,iVar124,iVar74,bVar87 & 1,local_198,local_190,local_180,
                                   local_17c,uVar97,uVar91);
          } while( true );
        }
      } while( true );
    }
  }
  return 0;
}


/* Address: 26ce94780; Name: FUN_26ce94780; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce94780(longlong param_1,int *param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,int param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  while( true ) {
    if (param_12 == 0x11) {
      return;
    }
    fVar3 = SQRT((param_9 - param_3) * (param_9 - param_3) +
                 (param_10 - param_4) * (param_10 - param_4));
    fVar2 = SQRT((param_9 - param_7) * (param_9 - param_7) +
                 (param_10 - param_8) * (param_10 - param_8)) +
            SQRT((param_5 - param_3) * (param_5 - param_3) +
                 (param_6 - param_4) * (param_6 - param_4)) +
            SQRT((param_7 - param_5) * (param_7 - param_5) +
                 (param_8 - param_6) * (param_8 - param_6));
    if (fVar2 * fVar2 - fVar3 * fVar3 <= param_11) break;
    param_3 = param_3 + param_5;
    param_4 = param_4 + param_6;
    param_5 = param_5 + param_7;
    param_6 = param_6 + param_8;
    param_12 = param_12 + 1;
    param_7 = (param_7 + param_9) * DAT_26d08cc00;
    param_8 = (param_8 + param_10) * _UNK_26d08cc04;
    fVar2 = param_5 * DAT_26d08cc00;
    fVar3 = param_6 * _UNK_26d08cc04;
    param_5 = (fVar2 + param_7) * DAT_26d08cc00;
    param_6 = (fVar3 + param_8) * _UNK_26d08cc04;
    param_3 = DAT_26d08cc00 * (param_5 + (param_3 * DAT_26d08cc00 + fVar2) * DAT_26d08cc00);
    param_4 = _UNK_26d08cc04 * (param_6 + (param_4 * _UNK_26d08cc04 + fVar3) * _UNK_26d08cc04);
    FUN_26ce94780(param_1,param_2);
  }
  iVar1 = *param_2;
  if (param_1 != 0) {
    *(ulonglong *)(param_1 + (longlong)iVar1 * 8) = CONCAT44(param_10,param_9);
  }
  *param_2 = iVar1 + 1;
  return;
}


/* Address: 26ce94a10; Name: FUN_26ce94a10; Status: ok */

void FUN_26ce94a10(longlong param_1,int *param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9,int param_10)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_10 != 0x11) {
    fVar4 = (param_5 + param_5 + param_3 + param_7) * 0.25;
    fVar7 = (param_6 + param_6 + param_4 + param_8) * 0.25;
    fVar2 = (param_7 + param_3) * 0.5 - fVar4;
    fVar3 = (param_8 + param_4) * 0.5 - fVar7;
    do {
      if (fVar2 * fVar2 + fVar3 * fVar3 <= param_9) {
        iVar1 = *param_2;
        if (param_1 != 0) {
          *(ulonglong *)(param_1 + (longlong)iVar1 * 8) = CONCAT44(param_8,param_7);
        }
        *param_2 = iVar1 + 1;
        return;
      }
      param_10 = param_10 + 1;
      fVar5 = (param_5 + param_7) * 0.5;
      fVar8 = (param_6 + param_8) * 0.5;
      fVar6 = (fVar5 + fVar5 + fVar4 + param_7) * 0.25;
      fVar9 = (fVar8 + fVar8 + fVar7 + param_8) * 0.25;
      fVar2 = (param_7 + fVar4) * 0.5 - fVar6;
      fVar3 = (param_8 + fVar7) * 0.5 - fVar9;
      FUN_26ce94a10(param_1,param_2,param_10,param_6,(param_5 + param_3) * DAT_26d08ca30,
                    (param_6 + param_4) * DAT_26d08ca30,fVar4,fVar7,param_9,param_10);
      param_3 = fVar4;
      param_4 = fVar7;
      param_5 = fVar5;
      param_6 = fVar8;
      fVar4 = fVar6;
      fVar7 = fVar9;
    } while (param_10 != 0x11);
  }
  return;
}


/* Address: 26ce94cb0; Name: FUN_26ce94cb0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce94dfa) */

longlong FUN_26ce94cb0(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  void *_Dst;
  int iVar8;
  undefined8 local_30 [2];
  
  lVar5 = DAT_26d15c080;
  lVar7 = *(longlong *)(param_1 + 8 + (param_2 + 8) * 8);
  if (lVar7 == 0) {
    lVar7 = (*(code *)PTR_malloc_26d07f070)(0xe0,DAT_26d15c2f0);
    FUN_26cea6240(lVar7,lVar5 + 0x11b8);
    *(undefined8 *)(lVar7 + 0xd8) = param_3;
    *(longlong *)(param_1 + 8 + (param_2 + 8) * 8) = lVar7;
  }
  if ((float)*(double *)(lVar5 + 0x10) == *(float *)(param_1 + 0x40 + param_2 * 4)) {
    return lVar7;
  }
  FUN_26cea2750(lVar7);
  uVar3 = *(undefined8 *)(*(longlong *)(lVar5 + 0x60) + 0x28);
  uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x60) + 0x30);
  iVar2 = *(int *)(lVar7 + 0xb0);
  if (iVar2 == *(int *)(lVar7 + 0xb4)) {
    if (iVar2 == 0) {
      iVar6 = 8;
    }
    else {
      iVar8 = iVar2 / 2 + iVar2;
      iVar6 = iVar2 + 1;
      if (iVar2 + 1 <= iVar8) {
        iVar6 = iVar8;
      }
      if (iVar6 <= iVar2) goto LAB_26ce94d24;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar6 << 4);
    if (*(void **)(lVar7 + 0xb8) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar7 + 0xb8),(longlong)*(int *)(lVar7 + 0xb0) << 4);
      FUN_26cf4dd30(*(undefined8 *)(lVar7 + 0xb8));
    }
    *(void **)(lVar7 + 0xb8) = _Dst;
    iVar2 = *(int *)(lVar7 + 0xb0);
    *(int *)(lVar7 + 0xb4) = iVar6;
  }
  else {
LAB_26ce94d24:
    _Dst = *(void **)(lVar7 + 0xb8);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar2 * 0x10);
  *puVar1 = uVar3;
  puVar1[1] = uVar4;
  *(int *)(lVar7 + 0xb0) = *(int *)(lVar7 + 0xb0) + 1;
  *(undefined8 *)(lVar7 + 0x70) = uVar3;
  *(undefined8 *)(lVar7 + 0x78) = uVar4;
  FUN_26cea2690(lVar7);
  local_30[0] = CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 8) >> 0x20) +
                         (float)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20),
                         (float)*(undefined8 *)(param_1 + 8) +
                         (float)*(undefined8 *)(param_1 + 0x10));
  FUN_26cea13f0(lVar7,param_1 + 8,local_30,0);
  *(float *)(param_1 + (param_2 + 0x10) * 4) = (float)*(double *)(lVar5 + 0x10);
  return lVar7;
}


/* Address: 26ce94eb0; Name: FUN_26ce94eb0; Status: ok */

int FUN_26ce94eb0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (int)((float)param_2[1] - (float)param_1[1]);
  if (iVar1 == 0) {
    iVar1 = *param_2 - *param_1;
  }
  return iVar1;
}


/* Address: 26ce94ed0; Name: FUN_26ce94ed0; Status: ok */

void FUN_26ce94ed0(uint param_1,longlong param_2)

{
  int *piVar1;
  
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_26cea66f0(*(undefined8 *)(param_2 + -0x38));
  }
  LOCK();
  piVar1 = (int *)(param_2 + -0x60);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    if (*(code **)(param_2 + -0x48) != (code *)0x0) {
      (**(code **)(param_2 + -0x48))();
    }
    FUN_26d073820(param_2 + 0x40);
    return;
  }
  return;
}


/* Address: 26ce94f20; Name: FUN_26ce94f20; Status: ok */

void FUN_26ce94f20(int *param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  param_2 = param_2 + (float)*(undefined8 *)(param_1 + 4);
  param_3 = param_3 + (float)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20);
  iVar12 = (int)param_2;
  param_4 = param_4 + param_2;
  param_5 = param_5 + param_3;
  iVar6 = (int)param_4;
  param_6 = param_6 + param_4;
  param_7 = param_7 + param_5;
  *(ulonglong *)(param_1 + 4) = CONCAT44(param_7,param_6);
  iVar8 = (int)param_6;
  iVar1 = param_1[0xc];
  iVar5 = (int)param_5;
  iVar11 = (int)param_3;
  iVar9 = (int)param_7;
  if (*param_1 == 0) {
    puVar4 = (undefined2 *)((longlong)iVar1 * 0xe + *(longlong *)(param_1 + 10));
    *(undefined1 *)(puVar4 + 6) = 4;
    *puVar4 = (short)iVar8;
    puVar4[1] = (short)iVar9;
    puVar4[2] = (short)iVar12;
    puVar4[3] = (short)iVar11;
    puVar4[4] = (short)iVar6;
    puVar4[5] = (short)iVar5;
    goto LAB_26ce94fc7;
  }
  iVar3 = param_1[7];
  if ((iVar3 < iVar8) || (param_1[1] == 0)) {
    param_1[7] = iVar8;
    iVar3 = iVar8;
  }
  iVar7 = param_1[9];
  if ((iVar7 < iVar9) || (param_1[1] == 0)) {
    iVar10 = param_1[8];
    param_1[9] = iVar9;
    iVar7 = iVar9;
    if (iVar8 < param_1[6]) goto LAB_26ce950d3;
    iVar2 = param_1[6];
    if (param_1[1] != 0) goto LAB_26ce95018;
    param_1[6] = iVar8;
LAB_26ce95052:
    param_1[8] = iVar9;
    iVar10 = iVar9;
  }
  else {
    iVar10 = param_1[8];
    iVar2 = param_1[6];
    if (iVar8 < param_1[6]) {
LAB_26ce950d3:
      param_1[6] = iVar8;
      if ((iVar9 < iVar10) || (param_1[1] == 0)) goto LAB_26ce95052;
    }
    else {
LAB_26ce95018:
      iVar8 = iVar2;
      if (iVar9 < iVar10) goto LAB_26ce95052;
    }
  }
  param_1[1] = 1;
  if (iVar3 < iVar12) {
    param_1[7] = iVar12;
    iVar3 = iVar12;
  }
  if (iVar7 < iVar11) {
    param_1[9] = iVar11;
    iVar7 = iVar11;
  }
  if (iVar12 < iVar8) {
    param_1[6] = iVar12;
    iVar8 = iVar12;
  }
  if (iVar11 < iVar10) {
    param_1[8] = iVar11;
    iVar10 = iVar11;
  }
  if (iVar3 < iVar6) {
    param_1[7] = iVar6;
  }
  if (iVar7 < iVar5) {
    param_1[9] = iVar5;
  }
  if (iVar6 < iVar8) {
    param_1[6] = iVar6;
  }
  if (iVar5 < iVar10) {
    param_1[8] = iVar5;
    param_1[0xc] = iVar1 + 1;
    return;
  }
LAB_26ce94fc7:
  param_1[0xc] = iVar1 + 1;
  return;
}


/* Address: 26ce95100; Name: FUN_26ce95100; Status: ok */

undefined8
FUN_26ce95100(longlong param_1,longlong param_2,uint *param_3,code *param_4,undefined8 param_5,
             char param_6)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong local_58;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [16];
  uint local_38;
  undefined1 auStack_34 [12];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_38 = *param_3;
  local_4c = *(uint *)(param_2 + 0x10);
  if (local_38 < 0x20) {
    if (local_38 == 10) {
      if ((local_4c & 0x4000000) == 0) {
        if (param_6 == '\0') {
          return 0;
        }
        *param_3 = 0x20;
        local_38 = 0x20;
      }
    }
    else {
      if (local_38 != 9) {
        return 0;
      }
      if ((local_4c & 0x20) == 0) {
        return 0;
      }
    }
    goto LAB_26ce951f0;
  }
  if (param_6 == '\0') {
    if (local_38 == 0x7f) {
      return 0;
    }
    if (local_38 - 0xe000 < 0x1900) {
      return 0;
    }
  }
  if (0x10ffff < local_38) {
    return 0;
  }
  if ((local_4c & 0x1000001f) == 0) goto LAB_26ce951f0;
  if ((local_4c & 0x10000005) == 0) {
    if ((local_4c & 7) == 0) {
LAB_26ce95360:
      if (((local_4c & 8) == 0) || (0x19 < local_38 - 0x61)) {
LAB_26ce95390:
        if ((local_4c & 0x10) != 0) {
          if (local_38 == 0x20) {
            return 0;
          }
          if (local_38 == 9) {
            return 0;
          }
          goto LAB_26ce9533c;
        }
      }
      else {
        local_38 = local_38 - 0x20;
      }
    }
    else {
      uVar5 = local_38 - 0xff01;
      uVar4 = local_38 - 0x30;
      if (uVar5 < 0x5e) {
        local_38 = local_38 - 0xfee0;
      }
      uVar3 = local_38 - 0x30;
      if (0x5d < uVar5) {
        uVar3 = uVar4;
      }
LAB_26ce95182:
      if ((uVar3 < 10) || (local_38 - 0x61 < 6)) goto LAB_26ce95360;
      if (5 < local_38 - 0x41) {
        return 0;
      }
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xc18);
    if ((local_38 & 0xfffffffd) == 0x2c) {
      local_38 = uVar4;
    }
    if ((local_4c & 7) == 0) goto LAB_26ce95360;
    local_38 = local_38 + (-(uint)(local_38 - 0xff01 < 0x5e) & 0xffff0120);
    if ((local_4c & 1) == 0) {
      if ((local_4c & 4) != 0) {
        if (9 < local_38 - 0x30) {
          if ((local_38 != uVar4) && (local_38 != 0x2d)) {
            if (local_38 - 0x2a < 2) goto LAB_26ce953cb;
            if ((local_38 != 0x2f) && (local_38 != 0x65)) {
              if (local_38 != 0x45) {
                return 0;
              }
              goto LAB_26ce95371;
            }
          }
          goto LAB_26ce95350;
        }
        goto LAB_26ce95371;
      }
LAB_26ce95350:
      uVar3 = local_38 - 0x30;
      if ((local_4c & 2) != 0) goto LAB_26ce95182;
      goto LAB_26ce95360;
    }
    uVar3 = local_38 - 0x30;
    if (9 < uVar3) {
      if ((local_38 != uVar4) && (local_38 != 0x2d)) {
        if (local_38 - 0x2a < 2) {
          if ((local_4c & 4) == 0) goto LAB_26ce9537f;
        }
        else if (local_38 != 0x2f) {
          return 0;
        }
LAB_26ce953cb:
        if ((local_4c & 2) != 0) {
          return 0;
        }
        goto LAB_26ce95371;
      }
      goto LAB_26ce95350;
    }
    if ((local_4c & 4) == 0) {
LAB_26ce9537f:
      if ((local_4c & 2) != 0) goto LAB_26ce95182;
      goto LAB_26ce95390;
    }
    if (((local_4c & 2) == 0) || ((local_4c & 0x10) == 0)) goto LAB_26ce95371;
LAB_26ce9533c:
    if (local_38 == 0x3000) {
      return 0;
    }
  }
LAB_26ce95371:
  *param_3 = local_38;
LAB_26ce951f0:
  if ((local_4c & 0x200000) == 0) {
    return 1;
  }
  local_58 = DAT_26d15c080;
  auStack_34 = SUB1612((undefined1  [16])0x0,4);
  uVar1 = 0;
  local_50 = 0x200000;
  if (*(int *)(param_2 + 0x14) == *(int *)(DAT_26d15c080 + 0x14fc)) {
    uVar1 = *(undefined1 *)(DAT_26d15c080 + 0x1508);
  }
  auStack_34[0] = uVar1;
  local_28._8_8_ = 0;
  local_28._0_8_ = **(ulonglong **)(param_2 + 8);
  local_28 = local_28 << 0x40;
  local_18 = (ulonglong)(uint)(*(ulonglong **)(param_2 + 8))[1];
  local_48._8_4_ = *(int *)(param_2 + 0x14);
  local_48._0_8_ = param_5;
  local_48._12_4_ = 0;
  iVar2 = (*param_4)(&local_58);
  if (iVar2 == 0) {
    *param_3 = local_38;
    if (local_38 != 0) {
      return 1;
    }
  }
  return 0;
}


/* Address: 26ce95440; Name: FUN_26ce95440; Status: ok */

void FUN_26ce95440(int param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  lVar2 = DAT_26d15c080;
  if ((*(uint *)(*(longlong *)(DAT_26d15c080 + 0x21c0) + 0x14) & 0x8000000) != 0) {
    return;
  }
  iVar7 = (int)*(short *)(*(longlong *)(DAT_26d15c080 + 0x21c0) + 0xe2);
  iVar1 = *(int *)(DAT_26d15c080 + 0x1438);
  uVar5 = param_1 + iVar7;
  if ((int)uVar5 < 0) {
    if (param_1 == -1) goto LAB_26ce95598;
  }
  else {
    if (param_1 != 1) {
      lVar4 = (ulonglong)uVar5 << 3;
      for (; (int)uVar5 < iVar1; uVar5 = uVar5 - 1) {
        lVar3 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + lVar4);
        if (((*(char *)(lVar3 + 0xcd) != '\0') && (lVar3 == *(longlong *)(lVar3 + 0x3c0))) &&
           ((*(byte *)(lVar3 + 0x16) & 2) == 0)) goto LAB_26ce954d3;
        lVar4 = lVar4 + -8;
        if (uVar5 == 0) goto LAB_26ce955a4;
      }
LAB_26ce95598:
      if (-1 < iVar1 + -1) {
LAB_26ce955a4:
        iVar6 = iVar1 + -1;
        lVar4 = (longlong)iVar6 << 3;
        do {
          if (iVar7 == iVar6) break;
          lVar3 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + lVar4);
          if (((*(char *)(lVar3 + 0xcd) != '\0') && (lVar3 == *(longlong *)(lVar3 + 0x3c0))) &&
             ((*(byte *)(lVar3 + 0x16) & 2) == 0)) goto LAB_26ce954d3;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          lVar4 = lVar4 + -8;
        } while (iVar6 < iVar1);
      }
      goto LAB_26ce954f7;
    }
    lVar4 = (ulonglong)uVar5 << 3;
    for (; (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
      lVar3 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + lVar4);
      if (((*(char *)(lVar3 + 0xcd) != '\0') && (lVar3 == *(longlong *)(lVar3 + 0x3c0))) &&
         ((*(byte *)(lVar3 + 0x16) & 2) == 0)) goto LAB_26ce954d3;
      lVar4 = lVar4 + 8;
    }
  }
  lVar4 = 0;
  for (iVar6 = 0; (iVar6 < iVar1 && (iVar7 != iVar6)); iVar6 = iVar6 + 1) {
    lVar3 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1440) + lVar4);
    if ((*(char *)(lVar3 + 0xcd) != '\0') &&
       ((*(longlong *)(lVar3 + 0x3c0) == lVar3 && ((*(byte *)(lVar3 + 0x16) & 2) == 0))))
    goto LAB_26ce954d3;
    lVar4 = lVar4 + 8;
  }
LAB_26ce954f7:
  *(undefined1 *)(lVar2 + 0x21e4) = 0;
  return;
LAB_26ce954d3:
  *(longlong *)(DAT_26d15c080 + 0x21c8) = lVar3;
  *(longlong *)(lVar2 + 0x21c0) = lVar3;
  *(undefined8 *)(lVar2 + 0x21f4) = 0;
  *(undefined8 *)(lVar2 + 0x21ec) = 0;
  goto LAB_26ce954f7;
}


/* Address: 26ce95600; Name: FUN_26ce95600; Status: ok */

int FUN_26ce95600(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_2 + 4);
  if ((*(uint *)(param_1 + 4) & 0x40) == 0) {
    if ((*(uint *)(param_1 + 4) & 0x80) == 0) {
      if ((uVar1 & 0x40) != 0) {
        return 1;
      }
      iVar2 = -1;
      if ((uVar1 & 0x80) == 0) {
LAB_26ce95640:
        return (int)*(short *)(param_1 + 0x26) - (int)*(short *)(param_2 + 0x26);
      }
    }
    else {
      iVar2 = 2;
      if ((uVar1 & 0x40) == 0) {
        if ((uVar1 & 0x80) == 0) {
          return 1;
        }
        goto LAB_26ce95640;
      }
    }
  }
  else {
    if ((uVar1 & 0x40) != 0) goto LAB_26ce95640;
    iVar2 = ((uVar1 & 0x80) == 0) - 2;
  }
  return iVar2;
}


/* Address: 26ce95680; Name: FUN_26ce95680; Status: ok */

void FUN_26ce95680(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  longlong lVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (iVar1 < param_2) {
    if (iVar1 == 0) {
      iVar4 = 8;
      if (7 < param_2) {
        iVar4 = param_2;
      }
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      if (iVar4 < param_2) {
        iVar4 = param_2;
      }
      if (iVar4 <= iVar1) goto LAB_26ce95705;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 2,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 2),(longlong)*param_1 << 2);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 2));
    }
    *(void **)(param_1 + 2) = pvVar2;
    param_1[1] = iVar4;
  }
LAB_26ce95705:
  iVar1 = *param_1;
  if (iVar1 < param_2) {
    lVar3 = (longlong)iVar1 * 4;
    do {
      *(undefined4 *)(*(longlong *)(param_1 + 2) + lVar3) = 0xbf800000;
      lVar3 = lVar3 + 4;
    } while (lVar3 != ((ulonglong)(uint)(param_2 - iVar1) + (longlong)iVar1) * 4);
  }
  iVar1 = param_1[9];
  *param_1 = param_2;
  if (iVar1 < param_2) {
    if (iVar1 == 0) {
      iVar4 = 8;
      if (7 < param_2) {
        iVar4 = param_2;
      }
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      if (iVar4 < param_2) {
        iVar4 = param_2;
      }
      if (iVar4 <= iVar1) goto LAB_26ce957cf;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 * 2,DAT_26d15c2f0);
    if (*(void **)(param_1 + 10) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 10),(longlong)param_1[8] * 2);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 10));
    }
    *(void **)(param_1 + 10) = pvVar2;
    param_1[9] = iVar4;
  }
LAB_26ce957cf:
  iVar1 = param_1[8];
  if (iVar1 < param_2) {
    lVar3 = (longlong)iVar1 * 2;
    do {
      *(undefined2 *)(*(longlong *)(param_1 + 10) + lVar3) = 0xffff;
      lVar3 = lVar3 + 2;
    } while (lVar3 != ((ulonglong)(uint)(param_2 - iVar1) + (longlong)iVar1) * 2);
  }
  param_1[8] = param_2;
  return;
}


/* Address: 26ce95880; Name: FUN_26ce95880; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26ce95880(longlong param_1,ulonglong param_2,float *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  char cVar12;
  int iVar13;
  longlong *plVar14;
  undefined8 uVar15;
  uint *puVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong *plVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  int iVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 local_88 [8];
  undefined8 uStack_80;
  float local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  uint local_60;
  
  lVar9 = *(longlong *)(param_1 + 0x58);
  lVar10 = *(longlong *)(lVar9 + 8);
  iVar17 = (int)param_2;
  if ((*(char *)(lVar10 + 0x50) != '\0') || ((*(uint *)(lVar9 + 0x10) & 4) != 0)) {
    if (*(int *)(param_1 + 0x40) != -1) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x4f) & 8) != 0) {
      return 0;
    }
    FUN_26ce9d180(param_1);
    return 0;
  }
  lVar18 = (longlong)iVar17;
  if (*(int *)(lVar9 + 0x50) == 0) {
    if (*(int *)(lVar9 + 0x30) != iVar17) goto LAB_26ce958df;
  }
  else {
    iVar25 = FUN_26d059460(lVar9 + 0x50,param_2,param_2 & 0xffffffff);
    lVar18 = (longlong)iVar25;
    if (*(int *)(lVar9 + 0x30) != iVar25) goto LAB_26ce958df;
  }
  if ((*(char *)(lVar9 + 0x49) != '\0') &&
     ((lVar24 = FUN_26cea7e00(param_1,0x2e), lVar24 != 0 ||
      (lVar24 = FUN_26cea7e00(param_1,0xff0e), lVar24 != 0)))) {
    uVar19 = (ulonglong)(*(uint *)(lVar24 + 0x28) & 0x7ffff);
    fVar27 = (*(float *)(lVar24 + 0x10) - *(float *)(lVar24 + 8)) + DAT_26d08ca20;
    lVar18 = *(longlong *)(*(longlong *)(lVar10 + 0x2b0) + 0x68) +
             (longlong)
             ((*(int *)(*(longlong *)(*(longlong *)(lVar10 + 0x2b0) + 0x78) + uVar19 * 4) << 0xc) >>
             0xc) * 8;
    local_60 = FUN_26ce86b00(lVar10,(ulonglong)*(ushort *)(lVar18 + 4) * 3 + 2,
                             *(undefined2 *)(lVar18 + 6),0);
    fVar27 = fVar27 * _DAT_26d08ca7c;
    uStack_70 = 0;
    uStack_6c = 0;
    local_68 = 0;
    puVar1 = (ushort *)
             (*(longlong *)(*(longlong *)(lVar10 + 0x2b0) + 0x68) +
             (longlong)
             ((*(int *)(*(longlong *)(*(longlong *)(lVar10 + 0x2b0) + 0x78) +
                       (ulonglong)(local_60 & 0x7ffff) * 4) << 0xc) >> 0xc) * 8);
    iVar17 = *(int *)(lVar9 + 0x30) * 0x40;
    stack0xffffffffffffff7c = SUB1612((undefined1  [16])0x0,4);
    uStack_80._0_4_ = *(float *)(lVar24 + 8);
    fVar29 = (*(float *)(lVar24 + 8) + fVar27) - DAT_26d08ca20;
    local_78 = (fVar27 + *(float *)(lVar24 + 8)) - DAT_26d08ca20;
    uVar26 = -(uint)(*(float *)(lVar24 + 4) < fVar29);
    local_88._4_4_ = ~uVar26 & (uint)*(float *)(lVar24 + 4) | (uint)fVar29 & uVar26;
    local_88._0_4_ = iVar17;
    uStack_74 = *(undefined4 *)(lVar24 + 0x14);
    uStack_80._4_4_ = *(undefined4 *)(lVar24 + 0xc);
    auVar11 = _local_88;
    local_88[0] = (byte)iVar17;
    stack0xffffffffffffff79 = auVar11._1_15_;
    local_88[0] = local_88[0] | 2;
    uVar15 = FUN_26ce8a530(lVar10,param_1,0,local_88);
    lVar9 = *(longlong *)(lVar10 + 0x38);
    uVar22 = (uint)puVar1[1];
    puVar2 = (ushort *)
             (*(longlong *)(*(longlong *)(lVar10 + 0x2b0) + 0x68) +
             (longlong)
             ((*(int *)(*(longlong *)(*(longlong *)(lVar10 + 0x2b0) + 0x78) + uVar19 * 4) << 0xc) >>
             0xc) * 8);
    uVar26 = (uint)*puVar1;
    iVar17 = 0;
    do {
      uVar4 = puVar2[3];
      if (uVar4 == 0) break;
      uVar5 = puVar2[2];
      uVar6 = puVar2[1];
      uVar7 = *puVar2;
      uVar23 = (uint)uVar6;
      iVar25 = uVar22 - uVar23;
      do {
        iVar3 = iVar25 + uVar23;
        iVar8 = *(int *)(lVar9 + 0x24);
        iVar13 = *(int *)(lVar9 + 0x1c) * uVar23;
        uVar23 = uVar23 + 1;
        memcpy((void *)((longlong)
                        (int)((iVar3 * *(int *)(lVar9 + 0x1c) + (uVar5 + 1) * iVar17 + uVar26) *
                             iVar8) + *(longlong *)(lVar9 + 0x28)),
               (void *)(*(longlong *)(lVar9 + 0x28) +
                       (longlong)(int)((iVar13 + (uint)uVar7) * iVar8)),
               (longlong)(int)((uint)uVar5 * iVar8));
      } while (uVar23 != (uint)uVar4 + (uint)uVar6);
      iVar17 = iVar17 + 1;
      uVar22 = (uint)puVar1[1];
      uVar26 = (uint)*puVar1;
    } while (iVar17 != 3);
    FUN_26ce89870(lVar9,uVar26,uVar22,puVar1[2],puVar1[3]);
    *(undefined1 *)(lVar10 + 0x52) = 0;
    return uVar15;
  }
LAB_26ce958df:
  uVar26 = (uint)lVar18;
  if (((longlong)*(int *)(lVar9 + 0x20) & 0x1fffffffffffffffU) != 0) {
    plVar21 = *(longlong **)(lVar9 + 0x28);
    lVar24 = *(longlong *)(param_1 + 0x60);
    plVar14 = plVar21 + *(int *)(lVar9 + 0x20);
    iVar25 = 0;
    do {
      lVar9 = *plVar21;
      lVar20 = *(longlong *)(lVar9 + 0x90);
      if (lVar20 == 0) {
        lVar20 = *(longlong *)(lVar10 + 0x2b8);
      }
      puVar16 = *(uint **)(lVar9 + 0x50);
      if (puVar16 == (uint *)0x0) {
        if (param_3 == (float *)0x0) goto LAB_26ce95991;
LAB_26ce95925:
        cVar12 = (**(code **)(lVar20 + 0x40))(lVar10,lVar9,param_1,lVar24,uVar26,0,param_3);
        if (cVar12 != '\0') {
          fVar27 = *param_3;
          fVar29 = *(float *)(**(longlong **)(*(longlong *)(param_1 + 0x58) + 0x28) + 0x40);
          fVar28 = DAT_26d08ca20;
          if (fVar29 != 0.0) {
            fVar28 = *(float *)(param_1 + 0x14) / fVar29;
          }
          fVar29 = *(float *)(lVar9 + 0x60) * fVar28;
          if ((fVar29 <= fVar27) && (fVar29 = fVar28 * *(float *)(lVar9 + 100), fVar27 <= fVar29)) {
            fVar29 = fVar27;
          }
          if (*(char *)(lVar9 + 0x36) != '\0') {
            fVar29 = (float)(int)(fVar29 + DAT_26d08ca30);
          }
          fVar27 = *(float *)(lVar9 + 0x68);
          if (*(int *)(param_1 + 0x20) < (int)(uVar26 + 1)) {
            FUN_26ce95680(param_1);
          }
          *(float *)(*(longlong *)(param_1 + 8) + lVar18 * 4) = fVar29 + fVar27;
          return 0;
        }
      }
      else {
        for (; *puVar16 != 0; puVar16 = puVar16 + 2) {
          if ((*puVar16 <= uVar26) && (uVar26 <= puVar16[1])) goto LAB_26ce95953;
        }
        if (param_3 != (float *)0x0) goto LAB_26ce95925;
LAB_26ce95991:
        local_68 = 0;
        local_60 = 0xffffffff;
        _local_88 = (undefined1  [16])0x0;
        local_78 = 0.0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        cVar12 = (**(code **)(lVar20 + 0x40))(lVar10,lVar9,param_1,lVar24,uVar26,local_88,0);
        if (cVar12 != '\0') {
          local_88._0_4_ = iVar25 * 4 & 0x3cU | iVar17 << 6 | local_88._0_4_ & 3;
          uVar15 = FUN_26ce8a530(lVar10,param_1,lVar9,local_88);
          return uVar15;
        }
      }
LAB_26ce95953:
      lVar24 = lVar24 + *(longlong *)(lVar20 + 0x48);
      iVar25 = iVar25 + 1;
      plVar21 = plVar21 + 1;
    } while (plVar14 != plVar21);
  }
  if ((*(byte *)(param_1 + 0x4f) & 8) == 0) {
    if (*(int *)(param_1 + 0x40) == -1) {
      FUN_26ce9d180(param_1);
    }
    if (*(int *)(param_1 + 0x20) < (int)(uVar26 + 1)) {
      FUN_26ce95680(param_1);
    }
    *(undefined4 *)(*(longlong *)(param_1 + 8) + lVar18 * 4) = *(undefined4 *)(param_1 + 0x10);
    *(undefined2 *)(*(longlong *)(param_1 + 0x28) + lVar18 * 2) = 0xfffe;
  }
  return 0;
}


/* Address: 26ce95e70; Name: FUN_26ce95e70; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce95e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
                  float param_5)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  
  fVar1 = DAT_26d08da90;
  if (0.0 <= param_5) {
    fVar3 = (float)param_3;
    fVar9 = DAT_26d08d9bc + fVar3;
    fVar6 = (float)((ulonglong)param_2 >> 0x20);
    fVar4 = (float)((ulonglong)param_3 >> 0x20);
    fVar10 = fVar6 - (fVar4 + DAT_26d08da90);
    fVar7 = fVar4 + DAT_26d08da90 + fVar6;
    fVar5 = (float)param_2 + fVar3;
    uVar2 = (int)((float)(~-(uint)(DAT_26d08da90 < param_5) & (uint)param_5 |
                         -(uint)(DAT_26d08da90 < param_5) & (uint)DAT_26d08da90) * _DAT_26d08d9b8 +
                 DAT_26d08da50) << 0x18;
    fVar8 = (fVar5 + DAT_26d08da90) - fVar9;
    local_b0 = CONCAT44(fVar6,fVar5 + DAT_26d08da90);
    local_a0 = CONCAT44(fVar10,fVar8);
    local_a8 = CONCAT44(fVar7,fVar8);
    if (0xffffff < uVar2) {
      FUN_26cea23d0(0,&local_a8,&local_a0,&local_b0,uVar2);
      local_b0 = CONCAT44(fVar6,fVar5);
      local_a8 = CONCAT44(fVar4 + fVar6,fVar5 - fVar3);
      local_a0 = CONCAT44(fVar6 - fVar4,fVar5 - fVar3);
      FUN_26cea23d0(param_1,&local_a8,&local_a0,&local_b0,uVar2 | 0xffffff);
      fVar5 = (param_4 + (float)param_2) - fVar3;
      fVar9 = fVar9 + (fVar5 - fVar1);
      local_b0 = CONCAT44(fVar6,fVar5 - fVar1);
      local_a0 = CONCAT44(fVar7,fVar9);
      local_a8 = CONCAT44(fVar10,fVar9);
      FUN_26cea23d0(param_1,&local_a8,&local_a0,&local_b0,uVar2);
      local_b0 = CONCAT44(fVar6,fVar5);
      local_a8 = CONCAT44(fVar6 - fVar4,fVar3 + fVar5);
      local_a0 = CONCAT44(fVar4 + fVar6,fVar3 + fVar5);
      FUN_26cea23d0(param_1,&local_a8,&local_a0,&local_b0,uVar2 | 0xffffff);
    }
  }
  return;
}


/* Address: 26ce96130; Name: FUN_26ce96130; Status: ok */

void FUN_26ce96130(longlong param_1,uint param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9)

{
  float fVar1;
  
  if ((param_7 <= param_5) && (param_4 <= param_9)) {
    if (param_7 < param_4) {
      param_6 = param_6 + ((param_8 - param_6) * (param_4 - param_7)) / (param_9 - param_7);
      param_7 = param_4;
    }
    if (param_5 < param_9) {
      param_8 = ((param_8 - param_6) * (param_5 - param_9)) / (param_9 - param_7) + param_8;
      param_9 = param_5;
    }
    fVar1 = (float)(int)param_2;
    if ((fVar1 < param_6) || (fVar1 < param_8)) {
      if ((param_6 < (float)(int)(param_2 + 1)) || (param_8 < (float)(int)(param_2 + 1))) {
        *(float *)(param_1 + (ulonglong)param_2 * 4) =
             (DAT_26d08ca20 - ((param_6 - fVar1) + (param_8 - fVar1)) * DAT_26d08ca30) *
             (param_9 - param_7) * param_3 + *(float *)(param_1 + (ulonglong)param_2 * 4);
        return;
      }
    }
    else {
      *(float *)(param_1 + (ulonglong)param_2 * 4) =
           (param_9 - param_7) * param_3 + *(float *)(param_1 + (ulonglong)param_2 * 4);
    }
  }
  return;
}


/* Address: 26ce96280; Name: FUN_26ce96280; Status: ok */

void FUN_26ce96280(longlong param_1,longlong param_2,uint param_3,longlong param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  int iVar15;
  char *pcVar16;
  
  uVar12 = param_5;
  if ((int)param_3 <= (int)param_5) {
    uVar12 = param_3;
  }
  if ((int)uVar12 < 1) {
    uVar10 = 0;
  }
  else {
    lVar5 = 0;
    uVar10 = 0;
    do {
      if (*(char *)(param_2 + lVar5) != *(char *)(param_4 + lVar5)) break;
      uVar10 = uVar10 + 1;
      lVar5 = lVar5 + 1;
    } while (uVar12 != uVar10);
  }
  if ((param_3 == uVar10) && (param_5 == uVar10)) {
    return;
  }
  iVar8 = param_3 - 1;
  iVar3 = param_5 - 1;
  iVar15 = iVar3;
  if (iVar8 <= iVar3) {
    iVar15 = iVar8;
  }
  if ((int)uVar10 <= iVar15) {
    pcVar16 = (char *)(param_2 + -1 + (longlong)(int)param_3);
    pcVar13 = (char *)(param_4 + -1 + (longlong)(int)param_5);
    do {
      if (*pcVar16 != *pcVar13) break;
      iVar8 = iVar8 + -1;
      iVar3 = iVar3 + -1;
      pcVar16 = pcVar16 + -1;
      pcVar13 = pcVar13 + -1;
      iVar15 = iVar3;
      if (iVar8 <= iVar3) {
        iVar15 = iVar8;
      }
    } while ((int)uVar10 <= iVar15);
  }
  uVar9 = iVar8 - uVar10;
  uVar12 = uVar9 + 1;
  if (((int)((iVar3 - uVar10) + 1) < 1) && ((int)uVar12 < 1)) {
    return;
  }
  lVar5 = FUN_26cf5d740(*(longlong *)(param_1 + 8) + 0x20,uVar10,uVar12);
  if (lVar5 == 0) {
    return;
  }
  if ((int)uVar12 < 1) {
    return;
  }
  uVar14 = (ulonglong)uVar10;
  if ((uVar9 < 7) || (lVar5 - (param_2 + 1 + uVar14) < 0xf)) {
    uVar7 = 0;
    do {
      *(undefined1 *)(lVar5 + uVar7) = *(undefined1 *)(uVar14 + param_2 + uVar7);
      uVar7 = uVar7 + 1;
    } while (uVar12 != uVar7);
    return;
  }
  if (uVar9 < 0xf) {
    uVar4 = 0;
    uVar7 = 0;
  }
  else {
    lVar6 = 0;
    uVar11 = uVar12 >> 4;
    do {
      puVar1 = (undefined8 *)(uVar14 + param_2 + lVar6);
      uVar2 = puVar1[1];
      *(undefined8 *)(lVar5 + lVar6) = *puVar1;
      ((undefined8 *)(lVar5 + lVar6))[1] = uVar2;
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != (ulonglong)uVar11 << 4);
    uVar4 = uVar11 * 0x10;
    uVar7 = (ulonglong)uVar4;
    if (uVar4 == uVar12) {
      return;
    }
    uVar12 = uVar9 + uVar11 * -0x10;
    if (uVar12 < 7) goto LAB_26ce96449;
    uVar12 = uVar12 + 1;
  }
  *(undefined8 *)(lVar5 + uVar7) = *(undefined8 *)(uVar14 + param_2 + uVar7);
  if ((uVar12 & 7) == 0) {
    return;
  }
  uVar4 = uVar4 + (uVar12 & 0xfffffff8);
LAB_26ce96449:
  *(undefined1 *)(lVar5 + (ulonglong)uVar4) = *(undefined1 *)(param_2 + (ulonglong)(uVar10 + uVar4))
  ;
  if ((int)uVar4 < (int)uVar9) {
    uVar12 = uVar4 + 1;
    *(undefined1 *)(lVar5 + (ulonglong)uVar12) =
         *(undefined1 *)(param_2 + (ulonglong)(uVar10 + uVar12));
    if ((int)uVar12 < (int)uVar9) {
      uVar12 = uVar4 + 2;
      *(undefined1 *)(lVar5 + (ulonglong)uVar12) =
           *(undefined1 *)(param_2 + (ulonglong)(uVar10 + uVar12));
      if ((int)uVar12 < (int)uVar9) {
        uVar12 = uVar4 + 3;
        *(undefined1 *)(lVar5 + (ulonglong)uVar12) =
             *(undefined1 *)(param_2 + (ulonglong)(uVar10 + uVar12));
        if ((int)uVar12 < (int)uVar9) {
          uVar12 = uVar4 + 4;
          *(undefined1 *)(lVar5 + (ulonglong)uVar12) =
               *(undefined1 *)(param_2 + (ulonglong)(uVar10 + uVar12));
          if ((int)uVar12 < (int)uVar9) {
            uVar12 = uVar4 + 5;
            *(undefined1 *)(lVar5 + (ulonglong)uVar12) =
                 *(undefined1 *)(param_2 + (ulonglong)(uVar10 + uVar12));
            if ((int)uVar12 < (int)uVar9) {
              *(undefined1 *)(lVar5 + (ulonglong)(uVar4 + 6)) =
                   *(undefined1 *)(param_2 + (ulonglong)(uVar10 + 6 + uVar4));
            }
          }
        }
      }
    }
  }
  return;
}


/* Address: 26ce96580; Name: FUN_26ce96580; Status: ok */

void FUN_26ce96580(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar14;
  int iVar15;
  float fVar16;
  ulonglong uVar13;
  
joined_r0x00026ce96590:
  if ((int)param_2 < 0xd) {
    return;
  }
  fVar16 = *(float *)((longlong)param_1 + 4);
  uVar11 = (ulonglong)(param_2 - 1);
  puVar1 = (undefined8 *)((longlong)param_1 + ((ulonglong)param_2 * 5 + -5) * 4);
  puVar2 = (undefined8 *)((longlong)param_1 + (ulonglong)(uint)((int)param_2 >> 1) * 0x14);
  fVar3 = *(float *)((longlong)puVar1 + 4);
  fVar4 = *(float *)((longlong)puVar2 + 4);
  if (fVar16 < fVar4 != fVar4 < fVar3) {
    puVar14 = param_1;
    if (fVar4 < fVar3 != fVar16 < fVar3) {
      puVar14 = puVar1;
      fVar16 = fVar3;
    }
    uVar5 = *(undefined4 *)((longlong)puVar14 + 0xc);
    uVar6 = *(undefined4 *)(puVar14 + 1);
    uVar8 = *(undefined4 *)(puVar14 + 2);
    uVar7 = *(undefined4 *)puVar14;
    uVar9 = puVar2[1];
    *puVar14 = *puVar2;
    puVar14[1] = uVar9;
    *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar2 + 2);
    *(undefined4 *)(puVar2 + 2) = uVar8;
    *(undefined4 *)puVar2 = uVar7;
    *(float *)((longlong)puVar2 + 4) = fVar16;
    *(undefined4 *)(puVar2 + 1) = uVar6;
    *(undefined4 *)((longlong)puVar2 + 0xc) = uVar5;
    fVar16 = *(float *)((longlong)param_1 + 4);
  }
  uVar5 = *(undefined4 *)((longlong)param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 2);
  uVar6 = *(undefined4 *)(param_1 + 1);
  iVar15 = 1;
  uVar7 = *(undefined4 *)param_1;
  uVar9 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar9;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar2 + 2);
  *(undefined4 *)(puVar2 + 2) = uVar8;
  *(undefined4 *)puVar2 = uVar7;
  *(float *)((longlong)puVar2 + 4) = fVar16;
  *(undefined4 *)(puVar2 + 1) = uVar6;
  *(undefined4 *)((longlong)puVar2 + 0xc) = uVar5;
  fVar16 = *(float *)((longlong)param_1 + 4);
  uVar13 = uVar11;
  puVar1 = param_1;
  do {
    puVar14 = (undefined8 *)((longlong)puVar1 + 0x14);
    uVar12 = (uint)uVar13;
    fVar3 = *(float *)(puVar1 + 3);
    puVar2 = (undefined8 *)((longlong)param_1 + uVar11 * 0x14);
    if (fVar16 <= fVar3) {
      fVar4 = *(float *)((longlong)puVar2 + 4);
      puVar10 = (undefined8 *)((longlong)param_1 + uVar11 * 0x14 + -0x14);
      while (fVar16 < fVar4) {
        uVar12 = (int)uVar13 - 1;
        uVar13 = (ulonglong)uVar12;
        fVar4 = *(float *)((longlong)puVar10 + 4);
        puVar2 = puVar10;
        puVar10 = (undefined8 *)((longlong)puVar10 + -0x14);
      }
      if ((int)uVar12 <= iVar15) break;
      uVar5 = *(undefined4 *)(puVar1 + 4);
      uVar6 = *(undefined4 *)((longlong)puVar1 + 0x1c);
      uVar8 = *(undefined4 *)((longlong)puVar1 + 0x24);
      uVar7 = *(undefined4 *)puVar14;
      uVar9 = puVar2[1];
      *puVar14 = *puVar2;
      *(undefined8 *)((longlong)puVar1 + 0x1c) = uVar9;
      *(undefined4 *)((longlong)puVar1 + 0x24) = *(undefined4 *)(puVar2 + 2);
      uVar11 = (ulonglong)(uVar12 - 1);
      *(undefined4 *)(puVar2 + 2) = uVar8;
      *(undefined4 *)puVar2 = uVar7;
      *(float *)((longlong)puVar2 + 4) = fVar3;
      *(undefined4 *)(puVar2 + 1) = uVar6;
      *(undefined4 *)((longlong)puVar2 + 0xc) = uVar5;
      fVar16 = *(float *)((longlong)param_1 + 4);
      uVar13 = uVar11;
    }
    iVar15 = iVar15 + 1;
    puVar1 = puVar14;
  } while( true );
  param_2 = param_2 - iVar15;
  if ((int)uVar12 < (int)param_2) {
    FUN_26ce96580(param_1,uVar12);
    param_1 = puVar14;
  }
  else {
    FUN_26ce96580(puVar14,param_2);
    param_2 = uVar12;
  }
  goto joined_r0x00026ce96590;
}


/* Address: 26ce96740; Name: FUN_26ce96740; Status: ok */

undefined8 FUN_26ce96740(short *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)*(short *)(*(longlong *)(*(longlong *)(param_1 + 4) + 0x18) + 0x56 +
                         (longlong)*param_1 * 0x74);
  iVar2 = (int)*(short *)(*(longlong *)(*(longlong *)(param_1 + 4) + 0x18) + 0x56 +
                         (longlong)*param_2 * 0x74);
  if ((iVar1 - iVar2 < 1) && ((*param_1 <= *param_2 || (iVar1 != iVar2)))) {
    return 0xffffffff;
  }
  return 1;
}


/* Address: 26ce967a0; Name: FUN_26ce967a0; Status: ok */

ulonglong * FUN_26ce967a0(byte param_1,ulonglong *param_2,ulonglong *param_3,undefined8 *param_4)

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
    goto LAB_26ce967e4;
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
LAB_26ce967e4:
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


/* Address: 26ce96940; Name: FUN_26ce96940; Status: ok */

ulonglong FUN_26ce96940(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  
  if ((*(byte *)(DAT_26d15c080 + 0x1eb0) & 0x10) != 0) {
    local_30 = *(float *)(DAT_26d15c080 + 0x1ef4);
    fStack_2c = *(float *)(DAT_26d15c080 + 0x1ef8);
    if ((local_30 < 0.0) || (fVar4 = *(float *)(DAT_26d15c080 + 0x1efc), fVar4 < 0.0)) {
      local_30 = *(float *)(param_1 + 0x38);
    }
    else if ((local_30 <= param_2) && (local_30 = fVar4, param_2 <= fVar4)) {
      local_30 = param_2;
    }
    if ((fStack_2c < 0.0) || (fVar4 = *(float *)(DAT_26d15c080 + 0x1f00), fVar4 < 0.0)) {
      fStack_2c = *(float *)(param_1 + 0x3c);
    }
    else if ((fStack_2c <= param_3) && (fStack_2c = fVar4, param_3 <= fVar4)) {
      fStack_2c = param_3;
    }
    if (*(code **)(DAT_26d15c080 + 0x1f08) != (code *)0x0) {
      local_48 = *(undefined8 *)(DAT_26d15c080 + 0x1f10);
      local_40 = *(undefined8 *)(param_1 + 0x28);
      local_38 = *(undefined8 *)(param_1 + 0x38);
      (**(code **)(DAT_26d15c080 + 0x1f08))(&local_48);
    }
    param_2 = (float)(int)local_30;
    param_3 = (float)(int)fStack_2c;
  }
  fVar4 = DAT_26d08c3a0;
  fVar3 = DAT_26d08c3a0;
  if ((*(uint *)(param_1 + 0x14) & 0x5000000) == 0x1000000) {
    if ((*(uint *)(param_1 + 0x18) & 4) != 0) {
      fVar4 = *(float *)(DAT_26d15c080 + 0xc80);
    }
    if ((*(uint *)(param_1 + 0x18) & 8) == 0) goto LAB_26ce969eb;
  }
  else {
    if ((*(uint *)(param_1 + 0x14) & 0x40) != 0) goto LAB_26ce969eb;
    fVar4 = *(float *)(DAT_26d15c080 + 0xc80);
  }
  fVar3 = *(float *)(DAT_26d15c080 + 0xc84);
LAB_26ce969eb:
  fVar2 = *(float *)(DAT_26d15c080 + 0xc74) - DAT_26d08c480;
  fVar2 = (float)(-(uint)(0.0 < fVar2) & (uint)fVar2) +
          *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x6c);
  uVar1 = -(uint)(fVar3 < fVar2);
  fVar3 = (float)(~uVar1 & (uint)fVar3 | (uint)fVar2 & uVar1);
  uVar1 = -(uint)(fVar3 <= param_3);
  return CONCAT44(~uVar1 & (uint)fVar3,~-(uint)(fVar4 <= param_2) & (uint)fVar4) |
         CONCAT44((uint)param_3 & uVar1,(uint)param_2 & -(uint)(fVar4 <= param_2));
}


/* Address: 26ce96b40; Name: FUN_26ce96b40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce973de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26ce96b40(int *param_1)

{
  int *_Dst;
  float fVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  void *_Dst_00;
  undefined8 *_Dst_01;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  longlong lVar18;
  undefined1 uVar19;
  uint uVar20;
  int iVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong uVar21;
  
  lVar18 = *(longlong *)(param_1 + 10);
  lVar4 = *(longlong *)(param_1 + 0xc);
  lVar5 = *(longlong *)(lVar18 + 0x22d0);
  lVar6 = *(longlong *)(lVar18 + 0x1488);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0x23a) != '\0')) {
    FUN_26cf13d80(lVar5);
  }
  lVar7 = DAT_26d15c080;
  uVar23 = param_1[3];
  if (uVar23 == 0) {
    return 0;
  }
  if (*(longlong *)(DAT_26d15c080 + 0x22d0) == 0) {
    cVar2 = *(char *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0xd1);
  }
  else {
    cVar2 = *(char *)(*(longlong *)(DAT_26d15c080 + 0x22d0) + 0x24c);
  }
  if (cVar2 != '\0') {
    return 0;
  }
  uVar3 = *(uint *)(lVar4 + 0xc);
  if (uVar3 == 0) {
    iVar15 = *(int *)(lVar4 + 0x10);
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0x245) == '\0')) {
      uVar3 = iVar15 + 1;
      *param_1 = iVar15;
      if ((int)uVar3 < (int)uVar23) {
        uVar23 = uVar3;
      }
      param_1[1] = uVar23;
      if ((int)uVar23 <= iVar15) {
        return 1;
      }
      *(uint *)(lVar4 + 0x10) = uVar3;
      return 1;
    }
    *(double *)(param_1 + 6) = (double)*(float *)(lVar6 + 0x11c);
    fVar24 = (float)param_1[4];
    if (fVar24 <= 0.0) {
      uVar23 = *(uint *)(lVar4 + 0x18);
      local_50 = 0;
      local_58 = CONCAT44(iVar15 + 1,iVar15);
      if (uVar23 == 0) {
        FUN_26d058600(lVar4 + 0x18,&local_58);
        goto LAB_26ce974ba;
      }
      if (uVar23 == *(uint *)(lVar4 + 0x1c)) {
        iVar15 = (int)uVar23 / 2 + uVar23;
        if (iVar15 < (int)(uVar23 + 1)) {
          iVar15 = uVar23 + 1;
        }
        if (iVar15 <= (int)uVar23) goto LAB_26ce97562;
        _Dst_01 = (undefined8 *)
                  (*(code *)PTR_malloc_26d07f070)((longlong)iVar15 * 0xc,DAT_26d15c2f0);
        if (*(void **)(lVar4 + 0x20) != (void *)0x0) {
          memcpy(_Dst_01,*(void **)(lVar4 + 0x20),(longlong)*(int *)(lVar4 + 0x18) * 0xc);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x20),DAT_26d15c2f0);
        }
        *(undefined8 **)(lVar4 + 0x20) = _Dst_01;
        uVar23 = *(uint *)(lVar4 + 0x18);
        *(int *)(lVar4 + 0x1c) = iVar15;
      }
      else {
LAB_26ce97562:
        _Dst_01 = *(undefined8 **)(lVar4 + 0x20);
      }
      if (0 < (int)uVar23) {
        memmove((void *)((longlong)_Dst_01 + 0xc),_Dst_01,(ulonglong)uVar23 * 0xc);
        _Dst_01 = *(undefined8 **)(lVar4 + 0x20);
      }
      *_Dst_01 = local_58;
      *(undefined4 *)(_Dst_01 + 1) = local_50;
      *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + 1;
LAB_26ce974ba:
      iVar15 = **(int **)(lVar4 + 0x20);
      iVar10 = (*(int **)(lVar4 + 0x20))[1];
      iVar16 = *(int *)(lVar4 + 0x10);
      if (*(int *)(lVar4 + 0x10) < iVar15) {
        iVar16 = iVar15;
      }
      *param_1 = iVar16;
      iVar15 = param_1[3];
      if (iVar10 < param_1[3]) {
        iVar15 = iVar10;
      }
      param_1[1] = iVar15;
      *(undefined4 *)(lVar4 + 0xc) = 1;
      return 1;
    }
  }
  else {
    if (0.0 < (float)param_1[4]) {
      iVar15 = param_1[1];
      uVar8 = *(uint *)(lVar4 + 0x18);
      uVar11 = (ulonglong)(int)uVar3;
      uVar21 = (ulonglong)uVar3;
      goto LAB_26ce96bd0;
    }
    dVar26 = *(double *)(param_1 + 6);
    if (((((float)dVar26 <= DAT_26d08c544) || (_DAT_26d08c548 <= (float)dVar26)) ||
        (fVar24 = *(float *)(lVar6 + 0x11c), fVar24 <= DAT_26d08c544)) || (_DAT_26d08c548 <= fVar24)
       ) {
      fVar24 = *(float *)(lVar6 + 0x14c) + *(float *)(lVar18 + 0xcb8);
      param_1[4] = (int)fVar24;
      *(float *)(lVar6 + 0x11c) = (float)((double)fVar24 + dVar26);
    }
    else {
      fVar24 = (float)((double)fVar24 - dVar26) / (float)(param_1[1] - *param_1);
      param_1[4] = (int)fVar24;
    }
    if (!NAN(fVar24)) {
      if (fVar24 == 0.0) {
        if (uVar23 == 0x7fffffff) {
          return 0;
        }
LAB_26ce96f0a:
        if (*(code **)(lVar7 + 0x2808) != (code *)0x0) {
          (**(code **)(lVar7 + 0x2808))
                    (lVar7,*(undefined8 *)(lVar7 + 0x2810),
                     "ImGuiListClipper: Failed to calculate item height! First item hasn\'t been submitted by user code, or has not moved the cursor vertically!"
                    );
          return 0;
        }
        return 0;
      }
      if (fVar24 < 0.0) goto LAB_26ce96f0a;
    }
  }
  iVar15 = param_1[1];
  *(double *)(param_1 + 8) =
       (double)*(float *)(lVar4 + 8) - (double)*(int *)(lVar4 + 0x10) * (double)fVar24;
  if (*(char *)(lVar18 + 0x27c0) == '\0') {
    if (((*(char *)(lVar18 + 0x2079) == '\0') || (*(longlong *)(lVar18 + 0x1fd8) == 0)) ||
       (*(longlong *)(*(longlong *)(lVar18 + 0x1fd8) + 0x3d8) != *(longlong *)(lVar6 + 0x3d8))) {
      bVar17 = false;
      uVar19 = 0;
    }
    else {
      if (*(int *)(lVar18 + 0x2090) == 2) {
        uVar19 = 0xff;
      }
      else {
        uVar19 = 0;
      }
      bVar17 = *(int *)(lVar18 + 0x2090) == 3;
      lVar5 = lVar4 + 0x18;
      local_58 = CONCAT44((int)*(float *)(lVar18 + 0x20a0),(int)*(float *)(lVar18 + 0x2098));
      local_50 = CONCAT31((uint3)CONCAT11(bVar17,uVar19),1);
      FUN_26d058600(lVar5,&local_58);
      if (*(float *)(lVar18 + 0x20a4) < *(float *)(lVar18 + 0x20ac) ||
          *(float *)(lVar18 + 0x20a4) == *(float *)(lVar18 + 0x20ac)) {
        if (*(float *)(lVar18 + 0x20a8) <= *(float *)(lVar18 + 0x20b0)) {
          local_58 = CONCAT44((int)*(float *)(lVar18 + 0x20b0),(int)*(float *)(lVar18 + 0x20a8));
          local_50 = CONCAT31((uint3)CONCAT11(bVar17,uVar19),1);
          FUN_26d058600(lVar5,&local_58);
        }
      }
      if (((*(byte *)(lVar18 + 0x207d) & 4) != 0) && (*(int *)(lVar18 + 0x20b8) == -1)) {
        local_50 = 0;
        local_58 = CONCAT44(param_1[3],param_1[3] + -1);
        FUN_26d058600(lVar5,&local_58);
      }
    }
    if ((*(int *)(lVar18 + 0x1fd4) != 0) && (*(int *)(lVar18 + 0x1fd4) == *(int *)(lVar6 + 0x3f0)))
    {
      local_50 = 1;
      local_58 = CONCAT44((int)(*(float *)(lVar6 + 0x404) + *(float *)(lVar6 + 300)),
                          (int)(*(float *)(lVar6 + 0x3fc) + *(float *)(lVar6 + 300)));
      FUN_26d058600(lVar4 + 0x18,&local_58);
    }
    fVar24 = *(float *)(lVar6 + 0x274);
    fVar25 = *(float *)(lVar6 + 0x26c);
    if ((*(char *)(lVar18 + 0x238c) != '\0') && (*(longlong *)(lVar18 + 0x23b0) == lVar6)) {
      fVar1 = *(float *)(lVar18 + 0xcb8);
      fVar25 = fVar25 - fVar1;
      fVar24 = fVar24 + fVar1;
      if (*(char *)(lVar18 + 0x23b8) != '\0') {
        local_50 = 1;
        local_58 = CONCAT44((int)(*(float *)(lVar18 + 0x23c8) + fVar1),
                            (int)(*(float *)(lVar18 + 0x23c0) - fVar1));
        FUN_26d058600(lVar4 + 0x18,&local_58);
      }
    }
    local_58 = CONCAT44((int)fVar24,(int)fVar25);
    iVar10 = *(int *)(lVar4 + 0x18);
    local_50 = CONCAT31((uint3)CONCAT11(bVar17,uVar19),1);
    if (iVar10 == *(int *)(lVar4 + 0x1c)) {
      if (iVar10 == 0) {
        iVar16 = 8;
      }
      else {
        iVar22 = iVar10 / 2 + iVar10;
        iVar16 = iVar10 + 1;
        if (iVar10 + 1 <= iVar22) {
          iVar16 = iVar22;
        }
        if (iVar16 <= iVar10) goto LAB_26ce96fac;
      }
      _Dst_00 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar16 * 0xc,DAT_26d15c2f0);
      if (*(void **)(lVar4 + 0x20) != (void *)0x0) {
        memcpy(_Dst_00,*(void **)(lVar4 + 0x20),(longlong)*(int *)(lVar4 + 0x18) * 0xc);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x20),DAT_26d15c2f0);
      }
      *(void **)(lVar4 + 0x20) = _Dst_00;
      iVar10 = *(int *)(lVar4 + 0x18);
      *(int *)(lVar4 + 0x1c) = iVar16;
    }
    else {
LAB_26ce96fac:
      _Dst_00 = *(void **)(lVar4 + 0x20);
    }
    *(longlong *)((longlong)_Dst_00 + (longlong)iVar10 * 0xc) = local_58;
    *(undefined4 *)((longlong)_Dst_00 + (longlong)iVar10 * 0xc + 8) = local_50;
    *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + 1;
  }
  else {
    local_50 = 0;
    local_58 = (ulonglong)uVar23 << 0x20;
    FUN_26d058600(lVar4 + 0x18,&local_58);
  }
  dVar26 = DAT_26d08c550;
  uVar8 = *(uint *)(lVar4 + 0x18);
  uVar13 = (ulonglong)(int)uVar8;
  piVar12 = *(int **)(lVar4 + 0x20);
  if (uVar13 * 0xc != 0) {
    piVar14 = piVar12;
    do {
      if ((char)piVar14[2] != '\0') {
        iVar10 = param_1[3];
        fVar24 = *(float *)(lVar6 + 0x11c);
        fVar25 = *(float *)(lVar4 + 8);
        fVar1 = (float)param_1[4];
        *(undefined1 *)(piVar14 + 2) = 0;
        iVar22 = (int)((((double)*piVar14 - (double)fVar24) - (double)fVar25) / (double)fVar1) +
                 iVar15 + (int)*(char *)((longlong)piVar14 + 9);
        iVar16 = iVar10 + -1;
        if (iVar22 < iVar10 + -1) {
          iVar16 = iVar22;
        }
        if (iVar22 < iVar15) {
          iVar16 = iVar15;
        }
        iVar22 = (int)((((double)piVar14[1] - (double)fVar24) - (double)fVar25) / (double)fVar1 +
                      dVar26) + iVar15 + (int)*(char *)((longlong)piVar14 + 10);
        *piVar14 = iVar16;
        if (iVar22 < iVar10) {
          iVar10 = iVar22;
        }
        iVar9 = iVar16 + 1;
        if (iVar16 + 1 <= iVar22) {
          iVar9 = iVar10;
        }
        piVar14[1] = iVar9;
      }
      piVar14 = piVar14 + 3;
    } while (piVar12 + uVar13 * 3 != piVar14);
  }
  uVar3 = *(uint *)(lVar4 + 0xc);
  uVar21 = (ulonglong)uVar3;
  iVar10 = uVar8 - uVar3;
  if (iVar10 < 2) {
    uVar23 = param_1[3];
    uVar11 = (ulonglong)(int)uVar3;
  }
  else {
    iVar16 = iVar10 + -1;
    iVar10 = iVar10 + -1 + uVar3;
    uVar11 = (ulonglong)(int)uVar3;
    do {
      uVar8 = (uint)uVar13;
      piVar14 = piVar12 + uVar11 * 3;
      uVar23 = uVar3;
      do {
        iVar22 = *piVar14;
        uVar23 = uVar23 + 1;
        if (piVar14[3] < iVar22) {
          *(undefined8 *)piVar14 = *(undefined8 *)(piVar14 + 3);
          iVar9 = piVar14[5];
          *(char *)(piVar14 + 5) = (char)piVar14[2];
          piVar14[2] = iVar9;
          *(undefined2 *)((longlong)piVar14 + 0x15) = *(undefined2 *)((longlong)piVar14 + 9);
          *(ulonglong *)(piVar14 + 3) = CONCAT44(piVar14[1],iVar22);
        }
        piVar14 = piVar14 + 3;
      } while ((int)uVar23 < iVar10);
      uVar13 = uVar13 & 0xffffffff;
      iVar10 = iVar10 + -1;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar10 = uVar3 + 1;
    if (iVar10 < (int)uVar8) {
      do {
        lVar18 = (longlong)(iVar10 + -1);
        piVar14 = piVar12 + lVar18 * 3;
        _Dst = piVar12 + lVar18 * 3 + 3;
        iVar16 = piVar14[1];
        iVar22 = *_Dst;
        uVar8 = (uint)uVar13;
        if (iVar16 < iVar22) {
          iVar10 = iVar10 + 1;
          if ((int)uVar8 <= iVar10) goto LAB_26ce97208;
        }
        else {
          if (*piVar14 <= iVar22) {
            iVar22 = *piVar14;
          }
          *piVar14 = iVar22;
          iVar22 = _Dst[1];
          if (_Dst[1] < iVar16) {
            iVar22 = iVar16;
          }
          piVar14[1] = iVar22;
          memmove(_Dst,piVar12 + lVar18 * 3 + 6,
                  (((longlong)(int)uVar8 + (lVar18 * 0xc + 0xc >> 2) * 0x5555555555555555) * 3 + -3)
                  * 4);
          uVar8 = *(int *)(lVar4 + 0x18) - 1;
          uVar13 = (ulonglong)uVar8;
          *(uint *)(lVar4 + 0x18) = uVar8;
          if ((int)uVar8 <= iVar10) goto LAB_26ce97208;
        }
        piVar12 = *(int **)(lVar4 + 0x20);
      } while( true );
    }
    uVar23 = param_1[3];
  }
LAB_26ce96bd0:
  lVar18 = uVar11 * 0xc;
  do {
    if ((int)uVar8 <= (int)uVar21) {
      if (uVar23 != 0x7fffffff) {
        dVar26 = (double)(int)uVar23 * (double)(float)param_1[4] +
                 *(double *)(param_1 + 6) + *(double *)(param_1 + 8);
        FUN_26ce9f870(param_1,CONCAT44((int)((ulonglong)dVar26 >> 0x20),(float)dVar26));
        return 0;
      }
      return 0;
    }
    piVar12 = (int *)(*(longlong *)(lVar4 + 0x20) + lVar18);
    iVar10 = *piVar12;
    uVar3 = piVar12[1];
    iVar16 = iVar15;
    if (iVar15 <= iVar10) {
      iVar16 = iVar10;
    }
    if ((int)uVar23 <= (int)uVar3) {
      uVar3 = uVar23;
    }
    uVar20 = (int)uVar21 + 1;
    uVar21 = (ulonglong)uVar20;
    lVar18 = lVar18 + 0xc;
    *param_1 = iVar16;
    param_1[1] = uVar3;
    *(uint *)(lVar4 + 0xc) = uVar20;
  } while ((int)uVar3 <= iVar16);
  if (iVar10 <= iVar15) {
    return 1;
  }
  dVar26 = *(double *)(param_1 + 6) + *(double *)(param_1 + 8) +
           (double)iVar16 * (double)(float)param_1[4];
  FUN_26ce9f870(param_1,CONCAT44((int)((ulonglong)dVar26 >> 0x20),(float)dVar26));
  return 1;
LAB_26ce97208:
  uVar11 = (ulonglong)*(int *)(lVar4 + 0xc);
  uVar23 = param_1[3];
  uVar21 = uVar11;
  goto LAB_26ce96bd0;
}


/* Address: 26ce97700; Name: FUN_26ce97700; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce97a22) */
/* WARNING: Removing unreachable block (ram,0x00026ce97b2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce97700(longlong param_1,int param_2,uint param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_60 [8];
  
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar1 = *(float *)(param_1 + 0x60);
  fVar14 = *(float *)(param_1 + 0x28);
  fVar10 = (*(float *)(param_1 + 0x34) + fVar8) - DAT_26d08c870;
  if (param_2 == 0) {
    fVar11 = (fVar10 - fVar1) - (fVar8 + fVar1);
    fVar13 = (fVar14 + 0.0) - fVar14;
    fVar8 = fVar8 + fVar1;
    fVar15 = fVar14;
  }
  else {
    fVar15 = (*(float *)(param_1 + 0x30) + fVar14) - DAT_26d08c870;
    if (param_2 == 1) {
      fVar8 = fVar8 + fVar1;
      fVar11 = (fVar10 - fVar1) - fVar8;
      fVar13 = (fVar15 + 0.0) - fVar15;
    }
    else if (param_2 == 2) {
      fVar13 = fVar15 - fVar1;
      fVar15 = fVar14 + fVar1;
      fVar11 = (fVar8 + 0.0) - fVar8;
      fVar13 = fVar13 - fVar15;
    }
    else if (param_2 == 3) {
      fVar13 = (fVar15 - fVar1) - (fVar14 + fVar1);
      fVar11 = (fVar10 + 0.0) - fVar10;
      fVar8 = fVar10;
      fVar15 = fVar14 + fVar1;
    }
    else {
      fVar13 = 0.0;
      fVar11 = 0.0;
      fVar8 = 0.0;
      fVar15 = 0.0;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x2c8);
  lVar7 = (longlong)param_2 * 0x1c;
  uVar12 = 0x3f0000003f000000;
  fVar14 = (float)*(undefined8 *)(&DAT_26d090f00 + lVar7) * fVar1;
  fVar10 = (float)((ulonglong)*(undefined8 *)(&DAT_26d090f00 + lVar7) >> 0x20) * fVar1;
  uVar9 = CONCAT44((float)((ulonglong)*(undefined8 *)(&DAT_26d090f08 + lVar7) >> 0x20) * fVar11 +
                   fVar8 + 0.5 + fVar10,
                   (float)*(undefined8 *)(&DAT_26d090f08 + lVar7) * fVar13 + fVar15 + 0.5 + fVar14);
  local_60[0] = uVar9;
  if (DAT_26d08c800 <= fVar1) {
    FUN_26cea5d10(lVar3,local_60,fVar1,*(float *)(&DAT_26d090f18 + lVar7) - DAT_26d08c8c8,
                  *(float *)(&DAT_26d090f18 + lVar7));
    local_60[0] = CONCAT44((float)((ulonglong)*(undefined8 *)(&DAT_26d090f10 + lVar7) >> 0x20) *
                           fVar11 + fVar8 + 0.5 + fVar10,
                           (float)*(undefined8 *)(&DAT_26d090f10 + lVar7) * fVar13 + fVar15 + 0.5 +
                           fVar14);
    FUN_26cea5d10(*(undefined8 *)(param_1 + 0x2c8),local_60,fVar1);
    goto LAB_26ce9789f;
  }
  iVar2 = *(int *)(lVar3 + 0x50);
  if (iVar2 == *(int *)(lVar3 + 0x54)) {
    if (iVar2 == 0) {
      iVar4 = 8;
    }
    else {
      iVar6 = iVar2 / 2 + iVar2;
      iVar4 = iVar2 + 1;
      if (iVar2 + 1 <= iVar6) {
        iVar4 = iVar6;
      }
      if (iVar4 <= iVar2) goto LAB_26ce9795e;
    }
    pvVar5 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    uVar12 = CONCAT44(_UNK_26d08c804,DAT_26d08c800);
    if (*(void **)(lVar3 + 0x58) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(lVar3 + 0x58),(longlong)*(int *)(lVar3 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x58),DAT_26d15c2f0);
      uVar12 = CONCAT44(_UNK_26d08c804,DAT_26d08c800);
    }
    *(void **)(lVar3 + 0x58) = pvVar5;
    iVar2 = *(int *)(lVar3 + 0x50);
    *(int *)(lVar3 + 0x54) = iVar4;
  }
  else {
LAB_26ce9795e:
    pvVar5 = *(void **)(lVar3 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar5 + (longlong)iVar2 * 8) = uVar9;
  lVar7 = *(longlong *)(param_1 + 0x2c8);
  *(int *)(lVar3 + 0x50) = *(int *)(lVar3 + 0x50) + 1;
  uVar9 = *(undefined8 *)(&DAT_26d090f10 + (longlong)param_2 * 0x1c);
  iVar2 = *(int *)(lVar7 + 0x50);
  if (iVar2 == *(int *)(lVar7 + 0x54)) {
    if (iVar2 == 0) {
      iVar4 = 8;
    }
    else {
      iVar6 = iVar2 / 2 + iVar2;
      iVar4 = iVar2 + 1;
      if (iVar2 + 1 <= iVar6) {
        iVar4 = iVar6;
      }
      if (iVar4 <= iVar2) goto LAB_26ce979a5;
    }
    pvVar5 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar7 + 0x58) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(lVar7 + 0x58),(longlong)*(int *)(lVar7 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar7 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(lVar7 + 0x58) = pvVar5;
    iVar2 = *(int *)(lVar7 + 0x50);
    *(int *)(lVar7 + 0x54) = iVar4;
  }
  else {
LAB_26ce979a5:
    pvVar5 = *(void **)(lVar7 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar5 + (longlong)iVar2 * 8) =
       CONCAT44(fVar10 + (float)((ulonglong)uVar9 >> 0x20) * fVar11 + fVar8 +
                         (float)((ulonglong)uVar12 >> 0x20),
                fVar14 + (float)uVar9 * fVar13 + fVar15 + (float)uVar12);
  *(int *)(lVar7 + 0x50) = *(int *)(lVar7 + 0x50) + 1;
LAB_26ce9789f:
  lVar3 = *(longlong *)(param_1 + 0x2c8);
  if ((1 < *(int *)(lVar3 + 0x50)) && (0xffffff < param_3)) {
    FUN_26ce9fd40(lVar3,*(undefined8 *)(lVar3 + 0x58),*(int *)(lVar3 + 0x50),param_3,param_4,0);
  }
  *(undefined4 *)(lVar3 + 0x50) = 0;
  return;
}


/* Address: 26ce97be0; Name: FUN_26ce97be0; Status: ok */

void FUN_26ce97be0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  longlong *plVar21;
  
  *(undefined1 *)(param_1 + 0xcc) = 1;
  if (((longlong)*(int *)(param_1 + 0x1b0) & 0x1fffffffffffffffU) != 0) {
    plVar10 = *(longlong **)(param_1 + 0x1b8);
    plVar1 = plVar10 + *(int *)(param_1 + 0x1b0);
    do {
      lVar8 = *plVar10;
      if (*(char *)(lVar8 + 0xd4) == '\0') {
        *(undefined1 *)(lVar8 + 0xd2) = 1;
        *(undefined1 *)(lVar8 + 0xcc) = 1;
        if (((longlong)*(int *)(lVar8 + 0x1b0) & 0x1fffffffffffffffU) != 0) {
          plVar16 = *(longlong **)(lVar8 + 0x1b8);
          plVar2 = plVar16 + *(int *)(lVar8 + 0x1b0);
          do {
            lVar8 = *plVar16;
            if (*(char *)(lVar8 + 0xd4) == '\0') {
              *(undefined1 *)(lVar8 + 0xd2) = 1;
              *(undefined1 *)(lVar8 + 0xcc) = 1;
              if (((longlong)*(int *)(lVar8 + 0x1b0) & 0x1fffffffffffffffU) != 0) {
                plVar20 = *(longlong **)(lVar8 + 0x1b8);
                plVar3 = plVar20 + *(int *)(lVar8 + 0x1b0);
                do {
                  lVar8 = *plVar20;
                  if (*(char *)(lVar8 + 0xd4) == '\0') {
                    *(undefined1 *)(lVar8 + 0xd2) = 1;
                    *(undefined1 *)(lVar8 + 0xcc) = 1;
                    if (((longlong)*(int *)(lVar8 + 0x1b0) & 0x1fffffffffffffffU) != 0) {
                      plVar18 = *(longlong **)(lVar8 + 0x1b8);
                      plVar12 = plVar18 + *(int *)(lVar8 + 0x1b0);
                      do {
                        lVar8 = *plVar18;
                        if (*(char *)(lVar8 + 0xd4) == '\0') {
                          *(undefined1 *)(lVar8 + 0xd2) = 1;
                          *(undefined1 *)(lVar8 + 0xcc) = 1;
                          if (((longlong)*(int *)(lVar8 + 0x1b0) & 0x1fffffffffffffffU) != 0) {
                            plVar21 = *(longlong **)(lVar8 + 0x1b8);
                            plVar4 = plVar21 + *(int *)(lVar8 + 0x1b0);
                            do {
                              lVar8 = *plVar21;
                              if (*(char *)(lVar8 + 0xd4) == '\0') {
                                *(undefined1 *)(lVar8 + 0xd2) = 1;
                                *(undefined1 *)(lVar8 + 0xcc) = 1;
                                if (((longlong)*(int *)(lVar8 + 0x1b0) & 0x1fffffffffffffffU) != 0)
                                {
                                  plVar11 = *(longlong **)(lVar8 + 0x1b8);
                                  plVar13 = plVar11 + *(int *)(lVar8 + 0x1b0);
                                  do {
                                    lVar8 = *plVar11;
                                    if (*(char *)(lVar8 + 0xd4) == '\0') {
                                      *(undefined1 *)(lVar8 + 0xd2) = 1;
                                      *(undefined1 *)(lVar8 + 0xcc) = 1;
                                      if (((longlong)*(int *)(lVar8 + 0x1b0) & 0x1fffffffffffffffU)
                                          != 0) {
                                        plVar19 = *(longlong **)(lVar8 + 0x1b8);
                                        plVar6 = plVar19 + *(int *)(lVar8 + 0x1b0);
                                        do {
                                          lVar8 = *plVar19;
                                          if (*(char *)(lVar8 + 0xd4) == '\0') {
                                            *(undefined1 *)(lVar8 + 0xd2) = 1;
                                            *(undefined1 *)(lVar8 + 0xcc) = 1;
                                            if (((longlong)*(int *)(lVar8 + 0x1b0) &
                                                0x1fffffffffffffffU) != 0) {
                                              plVar17 = *(longlong **)(lVar8 + 0x1b8);
                                              lVar9 = *plVar17;
                                              plVar5 = plVar17 + *(int *)(lVar8 + 0x1b0);
                                              cVar7 = *(char *)(lVar9 + 0xd4);
                                              while( true ) {
                                                if (cVar7 == '\0') {
                                                  *(undefined1 *)(lVar9 + 0xd2) = 1;
                                                  *(undefined1 *)(lVar9 + 0xcc) = 1;
                                                  if (((longlong)*(int *)(lVar9 + 0x1b0) &
                                                      0x1fffffffffffffffU) != 0) {
                                                    plVar14 = *(longlong **)(lVar9 + 0x1b8);
                                                    lVar8 = *plVar14;
                                                    plVar15 = plVar14 + *(int *)(lVar9 + 0x1b0);
                                                    cVar7 = *(char *)(lVar8 + 0xd4);
                                                    while( true ) {
                                                      if (cVar7 == '\0') {
                                                        *(undefined1 *)(lVar8 + 0xd2) = 1;
                                                        *(undefined1 *)(lVar8 + 0xcc) = 1;
                                                        FUN_26ce97be0();
                                                      }
                                                      plVar14 = plVar14 + 1;
                                                      if (plVar15 == plVar14) break;
                                                      lVar8 = *plVar14;
                                                      cVar7 = *(char *)(lVar8 + 0xd4);
                                                    }
                                                  }
                                                }
                                                plVar17 = plVar17 + 1;
                                                if (plVar5 == plVar17) break;
                                                lVar9 = *plVar17;
                                                cVar7 = *(char *)(lVar9 + 0xd4);
                                              }
                                            }
                                          }
                                          plVar19 = plVar19 + 1;
                                        } while (plVar6 != plVar19);
                                      }
                                    }
                                    plVar11 = plVar11 + 1;
                                  } while (plVar13 != plVar11);
                                }
                              }
                              plVar21 = plVar21 + 1;
                            } while (plVar4 != plVar21);
                          }
                        }
                        plVar18 = plVar18 + 1;
                      } while (plVar12 != plVar18);
                    }
                  }
                  plVar20 = plVar20 + 1;
                } while (plVar3 != plVar20);
              }
            }
            plVar16 = plVar16 + 1;
          } while (plVar2 != plVar16);
        }
      }
      plVar10 = plVar10 + 1;
    } while (plVar1 != plVar10);
  }
  return;
}


/* Address: 26ce97f60; Name: FUN_26ce97f60; Status: ok */

void FUN_26ce97f60(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x2300) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x2308);
    lVar3 = (longlong)*(int *)(param_1 + 0x2300) * 0x10 + lVar2;
    do {
      if ((*(int *)(lVar2 + 8) != -1) &&
         (lVar1 = (longlong)*(int *)(lVar2 + 8) * 0x250 + *(longlong *)(param_1 + 0x22f8),
         lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x240) = 1;
        *(undefined4 *)(lVar1 + 100) = 0xffffffff;
      }
      lVar2 = lVar2 + 0x10;
    } while (lVar2 != lVar3);
  }
  return;
}


/* Address: 26ce97fc0; Name: FUN_26ce97fc0; Status: ok */

void FUN_26ce97fc0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(int *)(param_1 + 0x2300) != 0) {
    lVar4 = *(longlong *)(param_1 + 0x2308);
    lVar3 = (longlong)*(int *)(param_1 + 0x2300) * 0x10 + lVar4;
    do {
      if ((*(int *)(lVar4 + 8) != -1) &&
         (lVar2 = (longlong)*(int *)(lVar4 + 8) * 0x250 + *(longlong *)(param_1 + 0x22f8),
         lVar2 != 0)) {
        *(undefined4 *)(lVar2 + 100) = 0xffffffff;
      }
      lVar4 = lVar4 + 0x10;
    } while (lVar4 != lVar3);
  }
  uVar1 = DAT_26d15c2f0;
  if (*(longlong *)(param_1 + 0x2748) != 0) {
    *(undefined8 *)(param_1 + 0x2740) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2748),uVar1);
    *(undefined8 *)(param_1 + 0x2748) = 0;
  }
  return;
}


/* Address: 26ce98050; Name: FUN_26ce98050; Status: ok */

void FUN_26ce98050(undefined8 param_1,undefined8 param_2,longlong param_3,float *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  lconv *plVar5;
  size_t sVar6;
  undefined8 uVar7;
  float *pfVar8;
  float *pfVar9;
  byte local_89;
  float local_88;
  int local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float *local_70;
  float *local_68;
  int *local_60;
  float *local_58;
  undefined8 local_50;
  
  local_7c = 0.0;
  local_80 = 0.0;
  local_84 = 0;
  local_88 = 0.0;
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen((char *)param_4), sVar6 != 0)) &&
      ((((*(char *)param_4 == 'R' && (sVar6 != 1)) &&
        ((*(char *)((longlong)param_4 + 1) == 'e' &&
         ((sVar6 != 2 && (*(char *)((longlong)param_4 + 2) == 'f')))))) && (sVar6 != 3)))) &&
     (((((((*(char *)((longlong)param_4 + 3) == 'S' && (sVar6 != 4)) &&
          (*(char *)(param_4 + 1) == 'c')) &&
         ((sVar6 != 5 && (*(char *)((longlong)param_4 + 5) == 'a')))) &&
        ((sVar6 != 6 && ((*(char *)((longlong)param_4 + 6) == 'l' && (sVar6 != 7)))))) &&
       (*(char *)((longlong)param_4 + 7) == 'e')) &&
      ((sVar6 != 8 &&
       (pfVar9 = (float *)((longlong)param_4 + 9), local_58 = pfVar9, *(char *)(param_4 + 2) == '=')
       ))))) {
    uVar7 = FUN_26cf63690(&local_58,(char *)((longlong)param_4 + sVar6));
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    if (local_50._4_1_ != '\0') {
      local_50._0_4_ = (float)uVar7;
      local_7c = (float)local_50;
      goto LAB_26ce98400;
    }
    local_50 = uVar7;
    iVar3 = FUN_26ce82b90(param_4,"RefScale=%f",&local_7c);
    for (; (float *)((longlong)param_4 + sVar6) != pfVar9; pfVar9 = (float *)((longlong)pfVar9 + 1))
    {
      iVar4 = isspace((uint)*(byte *)pfVar9);
      if (iVar4 == 0) {
        if (iVar3 < 0) goto LAB_26ce980e2;
        break;
      }
    }
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"RefScale=%f",&local_7c);
  }
  if (iVar3 == 1) {
LAB_26ce98400:
    *(float *)(param_3 + 8) = local_7c;
    return;
  }
LAB_26ce980e2:
  local_70 = param_4;
  local_68 = &local_80;
  local_60 = &local_84;
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen((char *)param_4), sVar6 != 0)) && ((*(char *)param_4 == 'C' && (sVar6 != 1)))
      ) && ((((*(char *)((longlong)param_4 + 1) == 'o' &&
              ((sVar6 != 2 && (*(char *)((longlong)param_4 + 2) == 'l')))) && (sVar6 != 3)) &&
            (*(char *)((longlong)param_4 + 3) == 'u')))) {
    if ((((sVar6 == 4) || (*(char *)(param_4 + 1) != 'm')) || (sVar6 == 5)) ||
       (pfVar9 = (float *)((longlong)param_4 + 6), local_58 = pfVar9,
       *(char *)((longlong)param_4 + 5) != 'n')) {
      iVar3 = FUN_26d06c0b0(&local_70,&local_68,&local_60);
      goto LAB_26ce98155;
    }
    if (sVar6 != 6) {
      do {
        local_58 = pfVar9;
        iVar3 = isspace((uint)*(byte *)pfVar9);
        if (iVar3 == 0) break;
        pfVar9 = (float *)((longlong)pfVar9 + 1);
        local_58 = pfVar9;
      } while ((float *)((longlong)param_4 + sVar6) != pfVar9);
    }
    uVar7 = FUN_26cf637f0(&local_58,(float *)((longlong)param_4 + sVar6),10);
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_50 = uVar7;
    if (local_50._4_1_ == '\0') {
      iVar3 = FUN_26d06c0b0(&local_70,&local_68,&local_60);
      if (iVar3 < 0) {
        return;
      }
      goto LAB_26ce98155;
    }
    local_50._0_4_ = (float)uVar7;
    local_80 = (float)local_50;
    local_84 = (int)local_58 - (int)param_4;
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Column %d%n",&local_80,&local_84);
LAB_26ce98155:
    if (iVar3 != 1) {
      return;
    }
  }
  if ((int)local_80 < 0) {
    return;
  }
  if ((int)*(short *)(param_3 + 0xc) <= (int)local_80) {
    return;
  }
  param_4 = (float *)((longlong)param_4 + (longlong)local_84);
  if ((*(char *)param_4 == '\t') || (*(char *)param_4 == ' ')) {
    do {
      do {
        pcVar1 = (char *)((longlong)param_4 + 1);
        param_4 = (float *)((longlong)param_4 + 1);
      } while (*pcVar1 == ' ');
    } while (*pcVar1 == '\t');
  }
  local_89 = 0;
  *(short *)(param_3 + 0x1c + (ulonglong)(uint)local_80 * 0x10) = SUB42(local_80,0);
  pfVar9 = (float *)(param_3 + 0x14 + (ulonglong)(uint)local_80 * 0x10);
  local_68 = &local_88;
  local_70 = param_4;
  local_60 = &local_84;
  plVar5 = localeconv();
  if (((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
     ((sVar6 = strlen((char *)param_4), sVar6 != 0 &&
      (((*(char *)param_4 == 'U' && (sVar6 != 1)) && (*(char *)((longlong)param_4 + 1) == 's'))))))
  {
    if ((((sVar6 == 2) || (*(char *)((longlong)param_4 + 2) != 'e')) ||
        ((sVar6 == 3 || ((*(char *)((longlong)param_4 + 3) != 'r' || (sVar6 == 4)))))) ||
       ((*(char *)(param_4 + 1) != 'I' ||
        ((((((sVar6 == 5 || (*(char *)((longlong)param_4 + 5) != 'D')) || (sVar6 == 6)) ||
           ((*(char *)((longlong)param_4 + 6) != '=' || (sVar6 == 7)))) ||
          (*(char *)((longlong)param_4 + 7) != '0')) ||
         ((sVar6 == 8 ||
          (pfVar8 = (float *)((longlong)param_4 + 9), local_58 = pfVar8,
          *(char *)(param_4 + 2) != 'x')))))))) {
      iVar3 = FUN_26d06c140(&local_70,&local_68,&local_60);
      goto LAB_26ce9842a;
    }
    uVar7 = FUN_26cf639b0(&local_58,(float *)((longlong)param_4 + sVar6),8,0x10);
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_50 = uVar7;
    if (local_50._4_1_ == '\0') {
      iVar3 = FUN_26d06c140(&local_70,&local_68,&local_60);
      for (; (float *)((longlong)param_4 + sVar6) != pfVar8;
          pfVar8 = (float *)((longlong)pfVar8 + 1)) {
        iVar4 = isspace((uint)*(byte *)pfVar8);
        if (iVar4 == 0) {
          if (iVar3 < 0) goto LAB_26ce98434;
          break;
        }
      }
      goto LAB_26ce9842a;
    }
    local_50._0_4_ = (float)uVar7;
    local_88 = (float)local_50;
    local_84 = (int)local_58 - (int)param_4;
LAB_26ce989c0:
    param_4 = (float *)((longlong)param_4 + (longlong)local_84);
    if ((*(char *)param_4 == '\t') || (*(char *)param_4 == ' ')) {
      do {
        do {
          pcVar1 = (char *)((longlong)param_4 + 1);
          param_4 = (float *)((longlong)param_4 + 1);
        } while (*pcVar1 == ' ');
      } while (*pcVar1 == '\t');
    }
    pfVar9[1] = local_88;
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"UserID=0x%08X%n",&local_88,&local_84);
LAB_26ce9842a:
    if (iVar3 == 1) goto LAB_26ce989c0;
  }
LAB_26ce98434:
  local_68 = &local_88;
  local_70 = param_4;
  local_60 = &local_84;
  plVar5 = localeconv();
  if ((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
      (sVar6 = strlen((char *)param_4), sVar6 != 0)) &&
     (((*(char *)param_4 == 'W' && (sVar6 != 1)) &&
      ((*(char *)((longlong)param_4 + 1) == 'i' &&
       ((sVar6 != 2 && (*(char *)((longlong)param_4 + 2) == 'd')))))))) {
    if (((((sVar6 == 3) || (*(char *)((longlong)param_4 + 3) != 't')) || (sVar6 == 4)) ||
        ((*(char *)(param_4 + 1) != 'h' || (sVar6 == 5)))) ||
       (pfVar8 = (float *)((longlong)param_4 + 6), local_58 = pfVar8,
       *(char *)((longlong)param_4 + 5) != '=')) {
      iVar3 = FUN_26d06c090(&local_70,&local_68,&local_60);
      goto LAB_26ce984da;
    }
    uVar7 = FUN_26cf637f0(&local_58,(float *)((longlong)param_4 + sVar6),10);
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_50 = uVar7;
    if (local_50._4_1_ != '\0') {
      local_50._0_4_ = (float)uVar7;
      local_88 = (float)local_50;
      local_84 = (int)local_58 - (int)param_4;
      goto LAB_26ce98a80;
    }
    iVar3 = FUN_26d06c090(&local_70,&local_68,&local_60);
    while (((float *)((longlong)param_4 + sVar6) != pfVar8 &&
           (iVar4 = isspace((uint)*(byte *)pfVar8), iVar4 != 0))) {
      pfVar8 = (float *)((longlong)pfVar8 + 1);
    }
    if (-1 < iVar3) goto LAB_26ce984da;
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Width=%d%n",&local_88,&local_84);
LAB_26ce984da:
    if (iVar3 == 1) {
LAB_26ce98a80:
      param_4 = (float *)((longlong)param_4 + (longlong)local_84);
      cVar2 = *(char *)param_4;
      if (cVar2 != ' ') goto LAB_26ce98aae;
      do {
        do {
          cVar2 = *(char *)((longlong)param_4 + 1);
          param_4 = (float *)((longlong)param_4 + 1);
        } while (cVar2 == ' ');
LAB_26ce98aae:
      } while (cVar2 == '\t');
      *(byte *)((longlong)pfVar9 + 0xe) = *(byte *)((longlong)pfVar9 + 0xe) & 0xef;
      *pfVar9 = (float)(int)local_88;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 1;
    }
  }
  local_70 = param_4;
  local_68 = &local_7c;
  local_60 = &local_84;
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen((char *)param_4), sVar6 != 0)) && ((*(char *)param_4 == 'W' && (sVar6 != 1)))
      ) && (*(char *)((longlong)param_4 + 1) == 'e')) {
    if (((((sVar6 == 2) || (*(char *)((longlong)param_4 + 2) != 'i')) ||
         ((sVar6 == 3 ||
          (((*(char *)((longlong)param_4 + 3) != 'g' || (sVar6 == 4)) ||
           (*(char *)(param_4 + 1) != 'h')))))) ||
        ((sVar6 == 5 || (*(char *)((longlong)param_4 + 5) != 't')))) ||
       ((sVar6 == 6 ||
        (pfVar8 = (float *)((longlong)param_4 + 7), local_58 = pfVar8,
        *(char *)((longlong)param_4 + 6) != '=')))) {
      iVar3 = FUN_26d06c100(&local_70,&local_68,&local_60);
      goto LAB_26ce98578;
    }
    uVar7 = FUN_26cf63690(&local_58,(char *)((longlong)param_4 + sVar6));
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_50 = uVar7;
    if (local_50._4_1_ != '\0') {
      local_50._0_4_ = (float)uVar7;
      local_84 = (int)local_58 - (int)param_4;
      local_7c = (float)local_50;
      goto LAB_26ce98b80;
    }
    iVar3 = FUN_26d06c100(&local_70,&local_68,&local_60);
    while (((float *)((longlong)param_4 + sVar6) != pfVar8 &&
           (iVar4 = isspace((uint)*(byte *)pfVar8), iVar4 != 0))) {
      pfVar8 = (float *)((longlong)pfVar8 + 1);
    }
    if (-1 < iVar3) goto LAB_26ce98578;
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Weight=%f%n",&local_7c,&local_84);
LAB_26ce98578:
    if (iVar3 == 1) {
LAB_26ce98b80:
      param_4 = (float *)((longlong)param_4 + (longlong)local_84);
      cVar2 = *(char *)param_4;
      if (cVar2 != ' ') goto LAB_26ce98bae;
      do {
        do {
          cVar2 = *(char *)((longlong)param_4 + 1);
          param_4 = (float *)((longlong)param_4 + 1);
        } while (cVar2 == ' ');
LAB_26ce98bae:
      } while (cVar2 == '\t');
      *(byte *)((longlong)pfVar9 + 0xe) = *(byte *)((longlong)pfVar9 + 0xe) | 0x10;
      *pfVar9 = local_7c;
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 1;
    }
  }
  local_68 = &local_88;
  local_70 = param_4;
  local_60 = &local_84;
  plVar5 = localeconv();
  if ((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
      (sVar6 = strlen((char *)param_4), sVar6 != 0)) &&
     (((*(char *)param_4 == 'V' && (sVar6 != 1)) && (*(char *)((longlong)param_4 + 1) == 'i')))) {
    if ((((sVar6 == 2) || (*(char *)((longlong)param_4 + 2) != 's')) ||
        ((sVar6 == 3 ||
         ((((*(char *)((longlong)param_4 + 3) != 'i' || (sVar6 == 4)) ||
           (*(char *)(param_4 + 1) != 'b')) ||
          ((sVar6 == 5 || (*(char *)((longlong)param_4 + 5) != 'l')))))))) ||
       (((sVar6 == 6 || ((*(char *)((longlong)param_4 + 6) != 'e' || (sVar6 == 7)))) ||
        (pfVar8 = param_4 + 2, local_58 = pfVar8, *(char *)((longlong)param_4 + 7) != '=')))) {
      iVar3 = FUN_26d06c120(&local_70,&local_68,&local_60);
      goto LAB_26ce9861a;
    }
    uVar7 = FUN_26cf637f0(&local_58,(char *)((longlong)param_4 + sVar6),10);
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_50 = uVar7;
    if (local_50._4_1_ == '\0') {
      iVar3 = FUN_26d06c120(&local_70,&local_68,&local_60);
      for (; (float *)((longlong)param_4 + sVar6) != pfVar8;
          pfVar8 = (float *)((longlong)pfVar8 + 1)) {
        iVar4 = isspace((uint)*(byte *)pfVar8);
        if (iVar4 == 0) {
          if (iVar3 < 0) goto LAB_26ce98624;
          break;
        }
      }
      goto LAB_26ce9861a;
    }
    local_50._0_4_ = (float)uVar7;
    local_88 = (float)local_50;
    local_84 = (int)local_58 - (int)param_4;
LAB_26ce98c90:
    param_4 = (float *)((longlong)param_4 + (longlong)local_84);
    cVar2 = *(char *)param_4;
    if (cVar2 != ' ') goto LAB_26ce98cbe;
    do {
      do {
        cVar2 = *(char *)((longlong)param_4 + 1);
        param_4 = (float *)((longlong)param_4 + 1);
      } while (cVar2 == ' ');
LAB_26ce98cbe:
    } while (cVar2 == '\t');
    *(byte *)((longlong)pfVar9 + 0xe) =
         *(byte *)((longlong)pfVar9 + 0xe) & 0xf3 | (byte)(((uint)local_88 & 3) << 2);
    *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 4;
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Visible=%d%n",&local_88,&local_84);
LAB_26ce9861a:
    if (iVar3 == 1) goto LAB_26ce98c90;
  }
LAB_26ce98624:
  local_68 = &local_88;
  local_70 = param_4;
  local_60 = &local_84;
  plVar5 = localeconv();
  if ((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
      (sVar6 = strlen((char *)param_4), sVar6 != 0)) &&
     (((*(char *)param_4 == 'O' && (sVar6 != 1)) &&
      ((*(char *)((longlong)param_4 + 1) == 'r' &&
       ((sVar6 != 2 && (*(char *)((longlong)param_4 + 2) == 'd')))))))) {
    if (((((sVar6 == 3) || (*(char *)((longlong)param_4 + 3) != 'e')) || (sVar6 == 4)) ||
        ((*(char *)(param_4 + 1) != 'r' || (sVar6 == 5)))) ||
       (pfVar8 = (float *)((longlong)param_4 + 6), local_58 = pfVar8,
       *(char *)((longlong)param_4 + 5) != '=')) {
      iVar3 = FUN_26d06c070(&local_70,&local_68,&local_60);
      goto LAB_26ce986ca;
    }
    uVar7 = FUN_26cf637f0(&local_58,(char *)((longlong)param_4 + sVar6),10);
    local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_50 = uVar7;
    if (local_50._4_1_ != '\0') {
      local_50._0_4_ = (float)uVar7;
      local_88 = (float)local_50;
      local_84 = (int)local_58 - (int)param_4;
      goto LAB_26ce98890;
    }
    iVar3 = FUN_26d06c070(&local_70,&local_68,&local_60);
    while (((float *)((longlong)param_4 + sVar6) != pfVar8 &&
           (iVar4 = isspace((uint)*(byte *)pfVar8), iVar4 != 0))) {
      pfVar8 = (float *)((longlong)pfVar8 + 1);
    }
    if (-1 < iVar3) goto LAB_26ce986ca;
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Order=%d%n",&local_88,&local_84);
LAB_26ce986ca:
    if (iVar3 == 1) {
LAB_26ce98890:
      param_4 = (float *)((longlong)param_4 + (longlong)local_84);
      cVar2 = *(char *)param_4;
      if (cVar2 != ' ') goto LAB_26ce988be;
      do {
        do {
          cVar2 = *(char *)((longlong)param_4 + 1);
          param_4 = (float *)((longlong)param_4 + 1);
        } while (cVar2 == ' ');
LAB_26ce988be:
      } while (cVar2 == '\t');
      *(short *)((longlong)pfVar9 + 10) = SUB42(local_88,0);
      *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 2;
    }
  }
  local_70 = &local_88;
  local_78 = param_4;
  local_68 = (float *)&local_89;
  local_60 = &local_84;
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen((char *)param_4), sVar6 != 0)) && ((*(char *)param_4 == 'S' && (sVar6 != 1)))
      ) && (*(char *)((longlong)param_4 + 1) == 'o')) {
    if (((sVar6 == 2) || (*(char *)((longlong)param_4 + 2) != 'r')) ||
       ((sVar6 == 3 ||
        (((*(char *)((longlong)param_4 + 3) != 't' || (sVar6 == 4)) ||
         (local_58 = (float *)((longlong)param_4 + 5), *(char *)(param_4 + 1) != '=')))))) {
      iVar3 = FUN_26d06c0d0(&local_78,&local_70,&local_68,&local_60);
    }
    else {
      uVar7 = FUN_26cf637f0(&local_58,(float *)((longlong)param_4 + sVar6),10);
      local_50._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
      if (local_50._4_1_ != '\0') {
        local_88._0_2_ = (undefined2)uVar7;
        if ((float *)((longlong)param_4 + sVar6) == local_58) {
          return;
        }
        local_89 = *(byte *)local_58;
        goto LAB_26ce98785;
      }
      local_50 = uVar7;
      iVar3 = FUN_26d06c0d0(&local_78,&local_70,&local_68,&local_60);
      if (iVar3 < 0) {
        return;
      }
    }
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Sort=%d%c%n",&local_88,&local_89,&local_84);
  }
  if (iVar3 != 2) {
    return;
  }
LAB_26ce98785:
  *(undefined2 *)(pfVar9 + 3) = local_88._0_2_;
  *(byte *)((longlong)pfVar9 + 0xe) =
       -(local_89 == 0x5e) & 3U ^ 1 | *(byte *)((longlong)pfVar9 + 0xe) & 0xfc;
  *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) | 8;
  return;
}


/* Address: 26ce98f40; Name: FUN_26ce98f40; Status: ok */

undefined1 (*) [16] FUN_26ce98f40(undefined8 param_1,undefined8 param_2,char *param_3)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  lconv *plVar6;
  size_t sVar7;
  undefined1 (*pauVar8) [16];
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_20;
  int local_1c;
  char *local_18;
  undefined8 local_10;
  
  local_1c = 0;
  local_20 = 0;
  plVar6 = localeconv();
  if ((((*plVar6->decimal_point == '.') && (plVar6->decimal_point[1] == '\0')) &&
      (sVar7 = strlen(param_3), sVar7 != 0)) &&
     (((*param_3 == '0' && (sVar7 != 1)) && (local_18 = param_3 + 2, param_3[1] == 'x')))) {
    pcVar1 = param_3 + sVar7;
    local_10 = FUN_26cf639b0(&local_18,pcVar1,8,0x10);
    if ((char)((ulonglong)local_10 >> 0x20) == '\0') {
      iVar5 = FUN_26ce82b90(param_3,"0x%08X,%d",&local_1c,&local_20);
      if (iVar5 < 0) {
        return (undefined1 (*) [16])0x0;
      }
    }
    else {
      iVar3 = (int)local_10;
      local_1c = (int)local_10;
      if (pcVar1 == local_18) {
        return (undefined1 (*) [16])0x0;
      }
      if (*local_18 != ',') {
        return (undefined1 (*) [16])0x0;
      }
      local_18 = local_18 + 1;
      local_10 = FUN_26cf637f0(&local_18,pcVar1,10);
      if ((char)((ulonglong)local_10 >> 0x20) != '\0') {
        local_20 = (int)local_10;
        goto LAB_26ce98fae;
      }
      iVar5 = FUN_26ce82b90(param_3,"0x%08X,%d",&local_1c,&local_20);
      if (iVar5 < 1) {
        iVar5 = 1;
      }
    }
  }
  else {
    iVar5 = FUN_26ce82b90(param_3,"0x%08X,%d",&local_1c,&local_20);
  }
  iVar3 = local_1c;
  if (iVar5 < 2) {
    return (undefined1 (*) [16])0x0;
  }
LAB_26ce98fae:
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x2748);
  if (lVar4 != 0) {
    pauVar8 = (undefined1 (*) [16])(lVar4 + 4);
    do {
      if (*(int *)*pauVar8 == iVar3) {
        sVar2 = *(short *)(*pauVar8 + 0xe);
        if (local_20 <= sVar2) {
          *(undefined4 *)pauVar8[1] = 0;
          *pauVar8 = (undefined1  [16])0x0;
          if (0 < sVar2) {
            puVar9 = (undefined4 *)(pauVar8[1] + 4);
            do {
              *puVar9 = 0;
              puVar10 = puVar9 + 4;
              *(undefined2 *)(puVar9 + 3) = 0xffff;
              puVar9[1] = 0;
              puVar9[2] = 0xffffffff;
              *(byte *)((longlong)puVar9 + 0xe) = *(byte *)((longlong)puVar9 + 0xe) & 0xec | 0xc;
              puVar9 = puVar10;
            } while (puVar10 != (undefined4 *)(pauVar8[(ulonglong)((int)sVar2 - 1) + 2] + 4));
          }
          *(int *)*pauVar8 = iVar3;
          *(short *)(*pauVar8 + 0xc) = (short)local_20;
          *(short *)(*pauVar8 + 0xe) = sVar2;
          pauVar8[1][0] = 1;
          return pauVar8;
        }
        *(undefined4 *)*pauVar8 = 0;
        break;
      }
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + *(int *)(pauVar8[-1] + 0xc));
    } while (pauVar8 !=
             (undefined1 (*) [16])(lVar4 + 4 + (longlong)*(int *)(DAT_26d15c080 + 0x2740)));
  }
  pauVar8 = (undefined1 (*) [16])FUN_26cf34180(iVar3,local_20);
  return pauVar8;
}


/* Address: 26ce99200; Name: FUN_26ce99200; Status: ok */

void FUN_26ce99200(longlong param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  void *_Dst;
  short sVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  
  lVar5 = *(longlong *)(param_1 + 0x2748);
  if (lVar5 != 0) {
    piVar6 = (int *)(lVar5 + 4);
    do {
      iVar8 = *piVar6;
      if (iVar8 != 0) {
        iVar4 = (int)(short)piVar6[3];
        uVar2 = piVar6[1];
        iVar1 = *param_3 + 0x1d + (uint)(*param_3 == 0) + iVar4 * 0x32;
        if (param_3[1] < iVar1) {
          _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar1,DAT_26d15c2f0);
          if (*(void **)(param_3 + 2) != (void *)0x0) {
            memcpy(_Dst,*(void **)(param_3 + 2),(longlong)*param_3);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_3 + 2),DAT_26d15c2f0);
          }
          iVar4 = (int)(short)piVar6[3];
          iVar8 = *piVar6;
          *(void **)(param_3 + 2) = _Dst;
          param_3[1] = iVar1;
        }
        FUN_26cf032f0(param_3,"[%s][0x%08X,%d]\n",*param_2,iVar8,iVar4);
        if ((float)piVar6[2] != 0.0) {
          FUN_26cf032f0(param_3,"RefScale=%g\n",(double)(float)piVar6[2]);
        }
        sVar3 = (short)piVar6[3];
        if (0 < sVar3) {
          pfVar10 = (float *)(piVar6 + 5);
          uVar9 = uVar2 & 5;
          if ((uVar2 & 2) == 0) {
            iVar8 = 0;
            if ((uVar2 & 8) == 0) {
              iVar8 = 0;
              do {
                if (uVar9 != 0 || pfVar10[1] != 0.0) {
                  FUN_26cf032f0(param_3,"Column %-2d",iVar8);
                  if (pfVar10[1] != 0.0) {
                    FUN_26cf032f0(param_3," UserID=%08X");
                  }
                  if (((uVar2 & 1) != 0) &&
                     (((*(byte *)((longlong)pfVar10 + 0xe) & 0x10) == 0 ||
                      (FUN_26cf032f0(param_3," Weight=%.4f",(double)*pfVar10),
                      (*(byte *)((longlong)pfVar10 + 0xe) & 0x10) == 0)))) {
                    FUN_26cf032f0(param_3," Width=%d",(int)*pfVar10);
                  }
                  if ((uVar2 & 4) != 0) {
                    FUN_26cf032f0(param_3," Visible=%d",
                                  (int)((char)(*(char *)((longlong)pfVar10 + 0xe) << 4) >> 6));
                  }
                  FUN_26cf03160(param_3,&DAT_26d13d0f7);
                  sVar3 = (short)piVar6[3];
                }
                iVar8 = iVar8 + 1;
                pfVar10 = pfVar10 + 4;
              } while (iVar8 < sVar3);
            }
            else {
              do {
                if (uVar9 == 0 && pfVar10[1] == 0.0) {
                  if (*(short *)(pfVar10 + 3) != -1) {
                    FUN_26cf032f0(param_3,"Column %-2d",iVar8);
                    if (pfVar10[1] != 0.0) goto LAB_26ce99578;
                    goto LAB_26ce99380;
                  }
                }
                else {
                  FUN_26cf032f0(param_3,"Column %-2d",iVar8);
                  if (pfVar10[1] != 0.0) {
LAB_26ce99578:
                    FUN_26cf032f0(param_3," UserID=%08X");
                  }
                  if (((uVar2 & 1) != 0) &&
                     (((*(byte *)((longlong)pfVar10 + 0xe) & 0x10) == 0 ||
                      (FUN_26cf032f0(param_3," Weight=%.4f",(double)*pfVar10),
                      (*(byte *)((longlong)pfVar10 + 0xe) & 0x10) == 0)))) {
                    FUN_26cf032f0(param_3," Width=%d",(int)*pfVar10);
                  }
                  if ((uVar2 & 4) != 0) {
                    FUN_26cf032f0(param_3," Visible=%d",
                                  (int)((char)(*(char *)((longlong)pfVar10 + 0xe) << 4) >> 6));
                  }
LAB_26ce99380:
                  if (*(short *)(pfVar10 + 3) != -1) {
                    uVar7 = 0x5e;
                    if ((*(byte *)((longlong)pfVar10 + 0xe) & 3) == 1) {
                      uVar7 = 0x76;
                    }
                    FUN_26cf032f0(param_3," Sort=%d%c",(int)*(short *)(pfVar10 + 3),uVar7);
                  }
                  FUN_26cf03160(param_3,&DAT_26d13d0f7);
                  sVar3 = (short)piVar6[3];
                }
                iVar8 = iVar8 + 1;
                pfVar10 = pfVar10 + 4;
              } while (iVar8 < sVar3);
            }
          }
          else {
            iVar8 = 0;
            do {
              if (uVar9 == 0 && pfVar10[1] == 0.0) {
                FUN_26cf032f0(param_3,"Column %-2d",iVar8);
                if (pfVar10[1] != 0.0) goto LAB_26ce99730;
              }
              else {
                FUN_26cf032f0(param_3,"Column %-2d",iVar8);
                if (pfVar10[1] != 0.0) {
LAB_26ce99730:
                  FUN_26cf032f0(param_3," UserID=%08X");
                }
                if (((uVar2 & 1) != 0) &&
                   (((*(byte *)((longlong)pfVar10 + 0xe) & 0x10) == 0 ||
                    (FUN_26cf032f0(param_3," Weight=%.4f",(double)*pfVar10),
                    (*(byte *)((longlong)pfVar10 + 0xe) & 0x10) == 0)))) {
                  FUN_26cf032f0(param_3," Width=%d",(int)*pfVar10);
                }
                if ((uVar2 & 4) != 0) {
                  FUN_26cf032f0(param_3," Visible=%d",
                                (int)((char)(*(char *)((longlong)pfVar10 + 0xe) << 4) >> 6));
                }
              }
              FUN_26cf032f0(param_3," Order=%d",(int)*(short *)((longlong)pfVar10 + 10));
              if (((uVar2 & 8) != 0) && (*(short *)(pfVar10 + 3) != -1)) {
                uVar7 = 0x76;
                if ((*(byte *)((longlong)pfVar10 + 0xe) & 3) != 1) {
                  uVar7 = 0x5e;
                }
                FUN_26cf032f0(param_3," Sort=%d%c",(int)*(short *)(pfVar10 + 3),uVar7);
              }
              iVar8 = iVar8 + 1;
              pfVar10 = pfVar10 + 4;
              FUN_26cf03160(param_3,&DAT_26d13d0f7);
            } while (iVar8 < (short)piVar6[3]);
          }
        }
        FUN_26cf03160(param_3,&DAT_26d13d0f7);
        lVar5 = *(longlong *)(param_1 + 0x2748);
      }
      piVar6 = (int *)((longlong)piVar6 + (longlong)piVar6[-1]);
    } while (piVar6 != (int *)(lVar5 + 4 + (longlong)*(int *)(param_1 + 0x2740)));
  }
  return;
}


/* Address: 26ce99780; Name: FUN_26ce99780; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce99780(uint *param_1,float *param_2,ulonglong param_3,int param_4,int param_5)

{
  undefined1 *_Dst;
  bool bVar1;
  int iVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined1 *_Dst_00;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *******pppppppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *******pppppppuVar16;
  undefined8 *******pppppppuVar17;
  int iVar18;
  undefined8 *puVar19;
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
  int local_31c;
  float local_318;
  undefined8 *******local_300;
  undefined1 local_2f8 [696];
  
  local_300 = (undefined8 *******)0x0;
  memset(local_2f8,0,0x204);
  uVar10 = *param_1;
  if ((int)uVar10 < 0x41) {
    uVar7 = param_1[1];
    _Dst_00 = local_2f8;
    local_318 = DAT_26d08ca20;
    param_2[(param_3 & 0xffffffff) * 5 + 1] = (float)(int)(param_5 + uVar7) + DAT_26d08ca20;
    if ((int)uVar7 < 1) {
      return;
    }
  }
  else {
    _Dst_00 = (undefined1 *)
              (*(code *)PTR_malloc_26d07f070)((ulonglong)(uVar10 * 2 + 1) << 2,DAT_26d15c2f0);
    uVar7 = param_1[1];
    local_318 = DAT_26d08ca20;
    uVar10 = *param_1;
    param_2[(param_3 & 0xffffffff) * 5 + 1] = (float)(int)(param_5 + uVar7) + DAT_26d08ca20;
    if ((int)uVar7 < 1) goto LAB_26ce9a450;
  }
  local_31c = 0;
  lVar12 = (longlong)(int)uVar10;
  _Dst = _Dst_00 + lVar12 * 4;
  pppppppuVar16 = (undefined8 *******)0x0;
  puVar19 = (undefined8 *)0x0;
  iVar18 = 0;
  pppppppuVar11 = (undefined8 *******)0x0;
LAB_26ce998a0:
  fVar27 = (float)(param_5 + iVar18);
  memset(_Dst_00,0,lVar12 << 2);
  fVar31 = local_318 + fVar27;
  memset(_Dst,0,(longlong)(int)(*param_1 + 1) << 2);
  if (pppppppuVar11 != (undefined8 *******)0x0) {
    pppppppuVar3 = &local_300;
    pppppppuVar17 = pppppppuVar16;
    do {
      while (pppppppuVar16 = pppppppuVar11, *(float *)((longlong)pppppppuVar16 + 0x1c) <= fVar27) {
        *pppppppuVar3 = *pppppppuVar16;
        *pppppppuVar16 = pppppppuVar17;
        *(undefined4 *)((longlong)pppppppuVar16 + 0x14) = 0;
        pppppppuVar11 = (undefined8 *******)*pppppppuVar3;
        pppppppuVar17 = pppppppuVar16;
        if ((undefined8 *******)*pppppppuVar3 == (undefined8 *******)0x0) goto LAB_26ce9992c;
      }
      pppppppuVar11 = (undefined8 *******)*pppppppuVar16;
      pppppppuVar3 = pppppppuVar16;
      pppppppuVar16 = pppppppuVar17;
    } while (pppppppuVar11 != (undefined8 *******)0x0);
LAB_26ce9992c:
    fVar20 = param_2[1];
    pppppppuVar11 = local_300;
    if (fVar20 <= fVar31) goto LAB_26ce99940;
    goto LAB_26ce99a30;
  }
  fVar20 = param_2[1];
  if (fVar20 <= fVar31) {
LAB_26ce99940:
    if ((iVar18 == 0) && (param_5 != 0)) {
      do {
        while (fVar25 = param_2[3], fVar25 != fVar20) {
          if (pppppppuVar16 == (undefined8 *******)0x0) {
            if (local_31c == 0) {
              do {
                do {
                  pfVar5 = param_2;
                  puVar4 = (undefined8 *)(*(code *)PTR_malloc_26d07f070)(0x6408);
                  if (puVar4 != (undefined8 *)0x0) {
                    fVar25 = pfVar5[3];
                    fVar20 = pfVar5[1];
                    local_31c = 799;
                    *puVar4 = puVar19;
                    lVar12 = 0x63e8;
                    param_2 = pfVar5;
                    puVar19 = puVar4;
                    goto LAB_26ce9a3ec;
                  }
                  param_2 = pfVar5 + 5;
                  if (fVar31 < pfVar5[6]) goto LAB_26ce9aa29;
                } while (pfVar5[6] != pfVar5[8]);
                param_2 = pfVar5 + 10;
                if (fVar31 < pfVar5[0xb]) goto LAB_26ce9aa34;
              } while (pfVar5[0xb] != pfVar5[0xd]);
              pppppppuVar16 = (undefined8 *******)0x0;
              break;
            }
            local_31c = local_31c + -1;
            lVar12 = (longlong)local_31c * 0x20 + 8;
LAB_26ce9a3ec:
            fVar23 = *param_2;
            local_300 = (undefined8 *******)(lVar12 + (longlong)puVar19);
            fVar22 = (param_2[2] - fVar23) / (fVar25 - fVar20);
            pfVar5 = param_2;
          }
          else {
            fVar23 = *param_2;
            fVar22 = (param_2[2] - fVar23) / (fVar25 - fVar20);
            local_300 = pppppppuVar16;
            pfVar5 = param_2;
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          *(float *)((longlong)local_300 + 0xc) = fVar22;
          fVar24 = 0.0;
          if (fVar22 != 0.0) {
            fVar24 = local_318 / fVar22;
          }
          *(float *)(local_300 + 2) = fVar24;
          fVar24 = pfVar5[4];
          *(float *)(local_300 + 1) = (fVar22 * (fVar27 - fVar20) + fVar23) - (float)param_4;
          fVar23 = local_318;
          if (fVar24 == 0.0) {
            fVar23 = DAT_26d08ca40;
          }
          param_2 = pfVar5 + 5;
          *local_300 = pppppppuVar11;
          fVar22 = fVar27;
          if (fVar27 <= fVar25) {
            fVar22 = fVar25;
          }
          *(float *)((longlong)local_300 + 0x14) = fVar23;
          *(float *)(local_300 + 3) = fVar20;
          *(float *)((longlong)local_300 + 0x1c) = fVar22;
          fVar20 = pfVar5[6];
          pppppppuVar11 = local_300;
          if (fVar31 < fVar20) goto LAB_26ce99a30;
        }
        fVar20 = param_2[6];
        param_2 = param_2 + 5;
      } while (fVar20 <= fVar31);
    }
    else {
      do {
        fVar25 = param_2[3];
        if (fVar25 != fVar20) {
          if (pppppppuVar16 == (undefined8 *******)0x0) {
            if (local_31c == 0) {
              do {
                do {
                  pfVar5 = param_2;
                  puVar4 = (undefined8 *)(*(code *)PTR_malloc_26d07f070)(0x6408);
                  if (puVar4 != (undefined8 *)0x0) {
                    fVar25 = pfVar5[3];
                    fVar20 = pfVar5[1];
                    local_31c = 799;
                    *puVar4 = puVar19;
                    lVar12 = 0x63e8;
                    param_2 = pfVar5;
                    puVar19 = puVar4;
                    goto LAB_26ce9a64e;
                  }
                  param_2 = pfVar5 + 5;
                  if (fVar31 < pfVar5[6]) goto LAB_26ce9aa29;
                } while (pfVar5[8] != pfVar5[6]);
                param_2 = pfVar5 + 10;
                if (fVar31 < pfVar5[0xb]) goto LAB_26ce9aa34;
              } while (pfVar5[0xb] != pfVar5[0xd]);
              pppppppuVar16 = (undefined8 *******)0x0;
              goto LAB_26ce9a548;
            }
            local_31c = local_31c + -1;
            lVar12 = (longlong)local_31c * 0x20 + 8;
LAB_26ce9a64e:
            fVar23 = *param_2;
            local_300 = (undefined8 *******)(lVar12 + (longlong)puVar19);
            fVar22 = (param_2[2] - fVar23) / (fVar25 - fVar20);
          }
          else {
            fVar23 = *param_2;
            fVar22 = (param_2[2] - fVar23) / (fVar25 - fVar20);
            local_300 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          *(float *)((longlong)local_300 + 0xc) = fVar22;
          fVar24 = 0.0;
          if (fVar22 != 0.0) {
            fVar24 = local_318 / fVar22;
          }
          *(float *)(local_300 + 2) = fVar24;
          fVar24 = param_2[4];
          *(float *)(local_300 + 1) = (fVar22 * (fVar27 - fVar20) + fVar23) - (float)param_4;
          fVar23 = DAT_26d08ca40;
          if (fVar24 != 0.0) {
            fVar23 = local_318;
          }
          *local_300 = pppppppuVar11;
          *(float *)((longlong)local_300 + 0x14) = fVar23;
          *(float *)(local_300 + 3) = fVar20;
          *(float *)((longlong)local_300 + 0x1c) = fVar25;
          pppppppuVar11 = local_300;
        }
LAB_26ce9a548:
        fVar20 = param_2[6];
        param_2 = param_2 + 5;
      } while (fVar20 <= fVar31);
    }
    goto LAB_26ce99a30;
  }
  goto LAB_26ce9a520;
LAB_26ce9aa29:
  pppppppuVar16 = (undefined8 *******)0x0;
  goto LAB_26ce99a30;
LAB_26ce9aa34:
  pppppppuVar16 = (undefined8 *******)0x0;
LAB_26ce99a30:
  if (pppppppuVar11 == (undefined8 *******)0x0) {
LAB_26ce9a520:
    pppppppuVar11 = (undefined8 *******)0x0;
    if ((int)*param_1 < 1) goto LAB_26ce99cba;
LAB_26ce99c25:
    lVar12 = 0;
    fVar27 = 0.0;
    do {
      fVar27 = fVar27 + *(float *)(_Dst + lVar12 * 4);
      iVar2 = (int)lVar12;
      iVar8 = (int)((float)((uint)(*(float *)(_Dst_00 + lVar12 * 4) + fVar27) & _DAT_26d08ca60) *
                    DAT_26d08ca70 + DAT_26d08ca30);
      uVar6 = (undefined1)iVar8;
      if (0xff < iVar8) {
        uVar6 = 0xff;
      }
      lVar12 = lVar12 + 1;
      *(undefined1 *)(*(longlong *)(param_1 + 4) + (longlong)(int)(param_1[2] * iVar18 + iVar2)) =
           uVar6;
    } while ((int)lVar12 < (int)*param_1);
    pppppppuVar3 = local_300;
    if (pppppppuVar11 == (undefined8 *******)0x0) goto LAB_26ce99cba;
  }
  else {
    uVar13 = (ulonglong)*param_1;
    pppppppuVar3 = pppppppuVar11;
    do {
      while( true ) {
        fVar20 = *(float *)((longlong)pppppppuVar3 + 0xc);
        fVar25 = *(float *)(pppppppuVar3 + 1);
        iVar2 = (int)uVar13;
        if (fVar20 != 0.0) break;
        if (fVar25 < (float)iVar2) {
          if (fVar25 < 0.0) {
            if (fVar27 != fVar31) {
              FUN_26ce96130(_Dst);
            }
          }
          else if (fVar27 != fVar31) {
            FUN_26ce96130(_Dst_00,(int)fVar25);
            FUN_26ce96130(_Dst);
          }
        }
LAB_26ce99b00:
        iVar2 = (int)uVar13;
        pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
        if (pppppppuVar3 == (undefined8 *******)0x0) goto LAB_26ce99c20;
      }
      fVar23 = *(float *)(pppppppuVar3 + 3);
      fVar30 = fVar20 + fVar25;
      fVar22 = fVar25;
      fVar24 = fVar27;
      if (fVar27 < fVar23) {
        fVar22 = (fVar23 - fVar27) * fVar20 + fVar25;
        fVar24 = fVar23;
      }
      fVar23 = *(float *)((longlong)pppppppuVar3 + 0x1c);
      fVar26 = fVar30;
      fVar21 = fVar31;
      if (fVar23 < fVar31) {
        fVar26 = (fVar23 - fVar27) * fVar20 + fVar25;
        fVar21 = fVar23;
      }
      if ((((fVar22 < 0.0) || (fVar26 < 0.0)) || ((float)iVar2 <= fVar22)) ||
         ((float)iVar2 <= fVar26)) {
        if (0 < iVar2) {
          uVar14 = 0;
          fVar23 = 0.0;
          if (fVar27 == fVar31) {
            do {
              uVar10 = (int)uVar14 + 1;
              uVar15 = (ulonglong)uVar10;
              fVar26 = (float)(int)uVar10;
              fVar22 = (fVar23 - fVar25) / fVar20 + fVar27;
              fVar21 = (fVar26 - fVar25) / fVar20 + fVar27;
              fVar24 = fVar30;
              if (fVar25 < fVar23) {
                if (fVar30 <= fVar26) {
                  if (fVar30 < fVar23) {
                    if (fVar25 <= fVar26) goto LAB_26ce9a41a;
                    goto LAB_26ce99fd5;
                  }
                  if (fVar23 < fVar30) goto LAB_26ce9a254;
                  if (fVar26 <= fVar25) goto LAB_26ce9a2ea;
                }
                else if (fVar27 == fVar22) {
                  if (fVar22 != fVar21) {
LAB_26ce99eeb:
                    FUN_26ce96130(_Dst_00);
                    fVar22 = fVar21;
                    goto joined_r0x00026ce99f30;
                  }
                }
                else {
                  FUN_26ce96130(_Dst_00,uVar14 & 0xffffffff);
                  if (fVar22 != fVar21) goto LAB_26ce99eeb;
LAB_26ce99f5a:
                  FUN_26ce96130(_Dst_00);
                }
              }
              else if (fVar23 <= fVar30) {
                if (fVar26 <= fVar25) {
LAB_26ce9a2ea:
                  fVar24 = fVar25;
                  if (fVar26 <= fVar30) goto LAB_26ce99f71;
                }
joined_r0x00026ce9a2f8:
                if ((fVar26 < fVar24) && (fVar27 != fVar21)) {
                  FUN_26ce96130(_Dst_00,uVar14 & 0xffffffff);
                  FUN_26ce96130();
                }
              }
              else if (fVar25 <= fVar26) {
                if (fVar23 < fVar25) {
LAB_26ce9a254:
                  if (fVar27 != fVar22) {
                    FUN_26ce96130(_Dst_00,uVar14 & 0xffffffff);
                    FUN_26ce96130();
                  }
                }
                else {
LAB_26ce9a41a:
                  if (fVar25 < fVar26) goto joined_r0x00026ce9a2f8;
                }
              }
              else {
LAB_26ce99fd5:
                if (fVar27 == fVar21) {
                  if (fVar22 == fVar21) goto LAB_26ce99f71;
                }
                else {
                  FUN_26ce96130(_Dst_00,uVar14 & 0xffffffff);
                  if (fVar22 == fVar21) goto LAB_26ce99f5a;
                }
                FUN_26ce96130(_Dst_00);
joined_r0x00026ce99f30:
                if (fVar31 != fVar22) goto LAB_26ce99f5a;
              }
LAB_26ce99f71:
              uVar14 = uVar15;
              fVar23 = fVar26;
            } while ((int)uVar15 != (int)uVar13);
          }
          else {
            do {
              uVar10 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar10;
              fVar29 = (float)(int)uVar10;
              fVar24 = (fVar23 - fVar25) / fVar20 + fVar27;
              fVar28 = (fVar29 - fVar25) / fVar20 + fVar27;
              fVar22 = fVar27;
              fVar21 = fVar25;
              fVar26 = fVar25;
              if (fVar25 < fVar23) {
                if (fVar30 <= fVar29) {
                  if (fVar30 < fVar23) {
                    fVar21 = fVar30;
                    if (fVar29 < fVar25) goto LAB_26ce99e0c;
                  }
                  else {
                    if (fVar23 < fVar30) goto joined_r0x00026ce9a4ea;
                    fVar26 = fVar30;
                    if (fVar25 < fVar29) goto LAB_26ce99d93;
                  }
joined_r0x00026ce9a17a:
                  fVar23 = fVar21;
                  if (fVar26 < fVar29) goto joined_r0x00026ce9a6c4;
                  goto LAB_26ce99d93;
                }
                if (fVar27 == fVar24) {
                  if (fVar28 == fVar24) goto LAB_26ce99d93;
                }
                else {
                  FUN_26ce96130(_Dst_00);
                  bVar1 = fVar28 == fVar24;
                  fVar24 = fVar28;
                  if (bVar1) goto joined_r0x00026ce99d69;
                }
                FUN_26ce96130(_Dst_00);
                fVar24 = fVar28;
joined_r0x00026ce99d69:
                if (fVar31 != fVar24) goto LAB_26ce99d93;
              }
              else {
                if (fVar30 < fVar23) {
                  if (fVar29 < fVar25) {
LAB_26ce99e0c:
                    fVar22 = fVar28;
                    if (fVar27 == fVar28) goto joined_r0x00026ce9a4ea;
                    FUN_26ce96130(_Dst_00);
                    if (fVar28 == fVar24) goto joined_r0x00026ce99d69;
                  }
                  else {
                    fVar21 = fVar30;
                    if (fVar25 <= fVar23) goto joined_r0x00026ce9a17a;
joined_r0x00026ce9a4ea:
                    if (fVar22 == fVar24) goto LAB_26ce99d93;
                  }
                  FUN_26ce96130(_Dst_00);
                  goto joined_r0x00026ce99d69;
                }
                fVar23 = fVar30;
                fVar26 = fVar30;
                if (fVar29 <= fVar25) goto joined_r0x00026ce9a17a;
joined_r0x00026ce9a6c4:
                if ((fVar29 < fVar23) && (fVar27 != fVar28)) {
                  FUN_26ce96130(_Dst_00);
                  fVar24 = fVar28;
                  goto joined_r0x00026ce99d69;
                }
LAB_26ce99d93:
                FUN_26ce96130(_Dst_00);
              }
              fVar23 = fVar29;
            } while ((int)uVar14 != (int)uVar13);
          }
        }
        goto LAB_26ce99b00;
      }
      uVar7 = (uint)fVar22;
      fVar20 = *(float *)((longlong)pppppppuVar3 + 0x14);
      uVar10 = (uint)fVar26;
      if (uVar7 != uVar10) {
        fVar23 = *(float *)(pppppppuVar3 + 2);
        fVar28 = fVar26;
        uVar9 = uVar7;
        if (fVar26 < fVar22) {
          fVar25 = fVar24 - fVar27;
          fVar23 = (float)((uint)fVar23 ^ DAT_26d08ca50);
          fVar24 = fVar31 - (fVar21 - fVar27);
          fVar21 = fVar31 - fVar25;
          fVar28 = fVar22;
          uVar9 = uVar10;
          fVar25 = fVar30;
          fVar22 = fVar26;
          uVar10 = uVar7;
        }
        iVar2 = uVar9 + 1;
        pfVar5 = (float *)(_Dst_00 + (ulonglong)uVar9 * 4);
        fVar29 = (float)(int)uVar10;
        fVar26 = ((float)iVar2 - fVar25) * fVar23 + fVar27;
        fVar30 = (fVar29 - fVar25) * fVar23 + fVar27;
        fVar25 = fVar31;
        if (fVar26 <= fVar31) {
          fVar25 = fVar26;
        }
        fVar26 = (fVar25 - fVar24) * fVar20;
        *pfVar5 = ((float)iVar2 - fVar22) * fVar26 * DAT_26d08ca30 + *pfVar5;
        if ((fVar31 < fVar30) && (fVar30 = fVar31, uVar10 - iVar2 != 0)) {
          fVar23 = (fVar31 - fVar25) / (float)(int)(uVar10 - iVar2);
        }
        if (iVar2 < (int)uVar10) {
          do {
            pfVar5 = pfVar5 + 1;
            fVar25 = fVar23 * fVar20 * DAT_26d08ca30 + fVar26;
            fVar26 = fVar26 + fVar23 * fVar20;
            *pfVar5 = fVar25 + *pfVar5;
          } while (pfVar5 != (float *)(_Dst_00 +
                                      ((ulonglong)uVar9 + (ulonglong)((uVar10 - 2) - uVar9)) * 4 + 4
                                      ));
        }
        lVar12 = (ulonglong)uVar10 * 4;
        *(float *)(_Dst_00 + lVar12) =
             (((local_318 + fVar29) - fVar28) + ((local_318 + fVar29) - fVar29)) * DAT_26d08ca30 *
             (fVar21 - fVar30) * fVar20 + fVar26 + *(float *)(_Dst_00 + lVar12);
        *(float *)(_Dst + lVar12 + 4) = (fVar21 - fVar24) * fVar20 + *(float *)(_Dst + lVar12 + 4);
        goto LAB_26ce99b00;
      }
      pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
      lVar12 = (ulonglong)uVar7 * 4;
      fVar20 = (fVar21 - fVar24) * fVar20;
      *(float *)(_Dst_00 + lVar12) =
           ((((float)(int)uVar7 + local_318) - fVar26) + (((float)(int)uVar7 + local_318) - fVar22))
           * DAT_26d08ca30 * fVar20 + *(float *)(_Dst_00 + lVar12);
      *(float *)(_Dst + lVar12 + 4) = fVar20 + *(float *)(_Dst + lVar12 + 4);
    } while (pppppppuVar3 != (undefined8 *******)0x0);
LAB_26ce99c20:
    pppppppuVar3 = local_300;
    if (0 < iVar2) goto LAB_26ce99c25;
  }
  do {
    *(float *)(pppppppuVar11 + 1) =
         *(float *)(pppppppuVar11 + 1) + *(float *)((longlong)pppppppuVar11 + 0xc);
    pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
    pppppppuVar11 = pppppppuVar3;
  } while (pppppppuVar3 != (undefined8 *******)0x0);
LAB_26ce99cba:
  iVar18 = iVar18 + 1;
  if ((int)param_1[1] <= iVar18) goto LAB_26ce9a44b;
  lVar12 = (longlong)(int)*param_1;
  pppppppuVar11 = local_300;
  goto LAB_26ce998a0;
LAB_26ce9a44b:
  while (puVar19 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)*puVar19;
    (*(code *)PTR_free_26d07f068)(puVar19,DAT_26d15c2f0);
    puVar19 = puVar4;
  }
LAB_26ce9a450:
  if (_Dst_00 != local_2f8) {
    (*(code *)PTR_free_26d07f068)(_Dst_00,DAT_26d15c2f0);
  }
  return;
}


/* Address: 26ce9aa40; Name: FUN_26ce9aa40; Status: ok */

void FUN_26ce9aa40(longlong param_1,float param_2,float param_3,float *param_4,float *param_5,
                  undefined8 *param_6)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar6 = param_2;
  fVar7 = param_3;
  if ((*(byte *)(param_1 + 0x17) & 1) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x3b0);
    fVar1 = *(float *)(lVar2 + 100);
    uVar5 = *(uint *)(lVar2 + 0x14);
    uVar4 = -(uint)(*(float *)(lVar2 + 0x58) < fVar1);
    fVar10 = (float)(~uVar4 & (uint)*(float *)(lVar2 + 0x58) | uVar4 & (uint)fVar1);
    fVar9 = *(float *)(lVar2 + 0x230) - fVar10;
    fVar10 = *(float *)(lVar2 + 0x228) + fVar10;
    if ((uVar5 & 0x8800) == 0) {
      if ((fVar10 <= param_2) && (fVar10 = fVar9, param_2 <= fVar9)) {
        fVar10 = param_2;
      }
      fVar6 = fVar10;
      if ((uVar5 & 8) == 0) goto LAB_26ce9ab10;
    }
    else {
      if ((uVar5 & 8) == 0) goto LAB_26ce9ab10;
      fVar6 = fVar10;
      if ((fVar10 <= param_2) && (fVar6 = fVar9, param_2 <= fVar9)) {
        fVar6 = param_2;
      }
    }
    uVar5 = -(uint)(*(float *)(lVar2 + 0x5c) < fVar1);
    fVar1 = (float)(~uVar5 & (uint)*(float *)(lVar2 + 0x5c) | (uint)fVar1 & uVar5);
    fVar7 = *(float *)(lVar2 + 0x22c) + fVar1;
    if ((fVar7 <= param_3) && (fVar7 = *(float *)(lVar2 + 0x234) - fVar1, param_3 <= fVar7)) {
      fVar7 = param_3;
    }
  }
LAB_26ce9ab10:
  fVar1 = param_4[1];
  fVar10 = *param_4;
  fVar8 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x34);
  fVar9 = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30);
  fVar11 = (*(float *)(param_1 + 0x2c) - fVar7) * fVar1 + fVar7;
  fVar12 = (*(float *)(param_1 + 0x28) - fVar6) * fVar10 + fVar6;
  uVar3 = FUN_26ce96940();
  *(ulonglong *)param_5 = CONCAT44(fVar11,fVar12);
  if (*param_4 == 0.0) {
    fVar12 = fVar12 - ((float)uVar3 - (((fVar6 - fVar9) * fVar10 + fVar9) - fVar12));
  }
  *param_5 = fVar12;
  if (param_4[1] == 0.0) {
    fVar11 = fVar11 - ((float)((ulonglong)uVar3 >> 0x20) -
                      (((fVar7 - fVar8) * fVar1 + fVar8) - fVar11));
  }
  param_5[1] = fVar11;
  *param_6 = uVar3;
  return;
}


/* Address: 26ce9ac50; Name: FUN_26ce9ac50; Status: ok */

int FUN_26ce9ac50(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  iVar2 = 0;
  if ((-1 < param_3) && (iVar2 = *(int *)(param_1 + 0x6c) + -1, param_3 < iVar2)) {
    iVar2 = param_3;
  }
  if (param_2 != iVar2) {
    iVar1 = (int)*(short *)(param_1 + 0x22c);
    if (0 < *(short *)(param_1 + 0x22c)) {
      iVar4 = iVar1 + -1;
      if (iVar2 <= iVar1 + -1) {
        iVar4 = iVar2;
      }
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      if (param_2 < iVar1) {
        iVar2 = iVar4;
      }
    }
    iVar1 = param_2;
    if (param_2 < iVar2) {
      lVar3 = (longlong)param_2 * 2;
      for (; iVar1 <= iVar2; iVar1 = iVar1 + 1) {
        if ((*(byte *)((longlong)*(short *)(*(longlong *)(param_1 + 0x28) + lVar3) * 0x74 +
                      *(longlong *)(param_1 + 0x18)) & 0x40) != 0) {
          iVar2 = 1;
          goto LAB_26ce9ad25;
        }
        lVar3 = lVar3 + 2;
      }
    }
    else {
      lVar3 = (longlong)param_2 * 2;
      while ((iVar2 <= iVar1 && (iVar2 < param_2))) {
        if ((*(byte *)((longlong)*(short *)(*(longlong *)(param_1 + 0x28) + lVar3) * 0x74 +
                      *(longlong *)(param_1 + 0x18)) & 0x40) != 0) {
          iVar2 = -1;
LAB_26ce9ad25:
          iVar2 = iVar1 - iVar2;
          if (param_2 == iVar1) {
            iVar2 = param_2;
          }
          return iVar2;
        }
        lVar3 = lVar3 + -2;
        iVar1 = iVar1 + -1;
      }
    }
  }
  return iVar2;
}


/* Address: 26ce9ad40; Name: FUN_26ce9ad40; Status: ok */

void FUN_26ce9ad40(longlong param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar15 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar13 [16];
  undefined1 auVar16 [16];
  undefined1 auVar14 [16];
  undefined1 auVar17 [16];
  
  lVar5 = DAT_26d15c080;
  lVar4 = *(longlong *)(param_1 + 0x2738);
  if (lVar4 != 0) {
    iVar2 = *(int *)(param_1 + 0x2730);
    puVar10 = (uint *)(lVar4 + 4);
    do {
      if (*(char *)((longlong)puVar10 + 0xe) != '\0') {
        lVar7 = (longlong)*(int *)(lVar5 + 0x1468);
        puVar9 = *(uint **)(lVar5 + 0x1470);
        puVar1 = puVar9 + lVar7 * 4;
        uVar6 = lVar7 * 0x10 >> 4;
        while (uVar8 = uVar6, uVar8 != 0) {
          uVar6 = uVar8 >> 1;
          if (puVar9[uVar6 * 4] < *puVar10) {
            puVar9 = puVar9 + uVar6 * 4 + 4;
            uVar6 = (uVar8 - 1) - uVar6;
          }
        }
        if (((puVar1 != puVar9) && (*puVar10 == *puVar9)) &&
           (lVar7 = *(longlong *)(puVar9 + 2), lVar7 != 0)) {
          uVar3 = puVar10[1];
          auVar18 = psraw(ZEXT416(uVar3),0xf);
          auVar14._0_14_ = ZEXT414(uVar3);
          auVar14._14_2_ = auVar18._6_2_;
          auVar13._12_4_ = auVar14._12_4_;
          auVar13._4_6_ = 0;
          auVar13._0_4_ = uVar3;
          auVar13._10_2_ = auVar18._4_2_;
          auVar12._10_6_ = auVar13._10_6_;
          auVar12._4_6_ = 0;
          auVar12._0_4_ = uVar3;
          auVar19._8_8_ = auVar12._8_8_;
          auVar19._6_2_ = auVar18._2_2_;
          auVar19._4_2_ = (short)(uVar3 >> 0x10);
          auVar19._0_4_ = uVar3;
          *(ulonglong *)(lVar7 + 0x28) =
               CONCAT44((float)auVar19._4_4_,(float)CONCAT22(auVar18._0_2_,(short)uVar3));
          if (0 < (short)puVar10[2]) {
            uVar3 = puVar10[2];
            if (0 < *(short *)((longlong)puVar10 + 10)) {
              auVar19 = psraw(ZEXT416(uVar3),0xf);
              auVar17._0_14_ = ZEXT414(uVar3);
              auVar17._14_2_ = auVar19._6_2_;
              auVar16._12_4_ = auVar17._12_4_;
              auVar16._4_6_ = 0;
              auVar16._0_4_ = uVar3;
              auVar16._10_2_ = auVar19._4_2_;
              auVar15._10_6_ = auVar16._10_6_;
              auVar15._4_6_ = 0;
              auVar15._0_4_ = uVar3;
              auVar18._8_8_ = auVar15._8_8_;
              auVar18._6_2_ = auVar19._2_2_;
              auVar18._4_2_ = (short)(uVar3 >> 0x10);
              auVar18._0_4_ = uVar3;
              uVar11 = CONCAT44((float)auVar18._4_4_,(float)CONCAT22(auVar19._0_2_,(short)uVar3));
              *(undefined8 *)(lVar7 + 0x38) = uVar11;
              *(undefined8 *)(lVar7 + 0x30) = uVar11;
            }
          }
          *(char *)(lVar7 + 0xcf) = (char)puVar10[3];
        }
        *(undefined1 *)((longlong)puVar10 + 0xe) = 0;
      }
      puVar10 = (uint *)((longlong)puVar10 + (longlong)(int)puVar10[-1]);
    } while (puVar10 != (uint *)(lVar4 + 4 + (longlong)iVar2));
  }
  return;
}


/* Address: 26ce9ae60; Name: FUN_26ce9ae60; Status: ok */

void FUN_26ce9ae60(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  if (((longlong)*(int *)(param_1 + 0x1428) & 0x1fffffffffffffffU) != 0) {
    plVar2 = *(longlong **)(param_1 + 0x1430);
    plVar3 = plVar2 + *(int *)(param_1 + 0x1428);
    do {
      lVar1 = *plVar2;
      plVar2 = plVar2 + 1;
      *(undefined4 *)(lVar1 + 0x2c4) = 0xffffffff;
    } while (plVar2 != plVar3);
  }
  if (*(longlong *)(param_1 + 0x2738) != 0) {
    *(undefined8 *)(param_1 + 0x2730) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2738),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2738) = 0;
  }
  return;
}


/* Address: 26ce9aee0; Name: FUN_26ce9aee0; Status: ok */

void FUN_26ce9aee0(undefined8 param_1,undefined8 param_2,longlong param_3,char *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  lconv *plVar5;
  size_t sVar6;
  undefined8 uVar7;
  byte *pbVar8;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  byte *local_48;
  undefined8 local_40;
  
  local_4c = 0;
  local_50 = 0;
  local_54 = 0;
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen(param_4), sVar6 != 0)) && ((*param_4 == 'P' && (sVar6 != 1)))) &&
     ((((param_4[1] == 'o' && ((sVar6 != 2 && (param_4[2] == 's')))) && (sVar6 != 3)) &&
      (local_48 = (byte *)(param_4 + 4), param_4[3] == '=')))) {
    pbVar8 = (byte *)(param_4 + sVar6);
    local_40 = FUN_26cf637f0(&local_48,pbVar8,0);
    if ((char)((ulonglong)local_40 >> 0x20) == '\0') {
      iVar3 = FUN_26ce82b90(param_4,"Pos=%i,%i",&local_4c,&local_50);
      if (-1 < iVar3) goto LAB_26ce9af59;
    }
    else {
      local_4c = (int)local_40;
      if ((pbVar8 != local_48) &&
         (pbVar1 = local_48 + 1, bVar2 = *local_48, local_48 = pbVar1, bVar2 == 0x2c)) {
        uVar7 = FUN_26cf637f0(&local_48,pbVar8,0);
        local_40._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
        if (local_40._4_1_ != '\0') {
          local_40._0_4_ = (int)uVar7;
          local_50 = (int)local_40;
          goto LAB_26ce9af5e;
        }
        local_40 = uVar7;
        iVar3 = FUN_26ce82b90(param_4,"Pos=%i,%i",&local_4c,&local_50);
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        goto LAB_26ce9af59;
      }
    }
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Pos=%i,%i",&local_4c,&local_50);
LAB_26ce9af59:
    if (iVar3 == 2) {
LAB_26ce9af5e:
      *(short *)(param_3 + 4) = (short)local_4c;
      *(short *)(param_3 + 6) = (short)local_50;
      return;
    }
  }
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen(param_4), sVar6 != 0)) &&
      (((*param_4 == 'S' && (sVar6 != 1)) &&
       ((param_4[1] == 'i' && ((sVar6 != 2 && (param_4[2] == 'z')))))))) &&
     ((sVar6 != 3 &&
      (((param_4[3] == 'e' && (sVar6 != 4)) &&
       (pbVar8 = (byte *)(param_4 + 5), local_48 = pbVar8, param_4[4] == '=')))))) {
    pbVar1 = (byte *)(param_4 + sVar6);
    uVar7 = FUN_26cf637f0(&local_48,param_4 + sVar6,0);
    local_40._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    local_40 = uVar7;
    if (local_40._4_1_ == '\0') {
      iVar3 = FUN_26ce82b90(param_4,"Size=%i,%i",&local_4c,&local_50);
      for (; pbVar1 != pbVar8; pbVar8 = pbVar8 + 1) {
        iVar4 = isspace((uint)*pbVar8);
        if (iVar4 == 0) {
          if (iVar3 < 0) goto LAB_26ce9b130;
          break;
        }
      }
      goto LAB_26ce9b0c3;
    }
    local_40._0_4_ = (int)uVar7;
    local_4c = (int)local_40;
    if ((pbVar1 != local_48) &&
       (pbVar8 = local_48 + 1, bVar2 = *local_48, local_48 = pbVar8, bVar2 == 0x2c)) {
      uVar7 = FUN_26cf637f0(&local_48,pbVar1,0);
      local_40._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
      if (local_40._4_1_ != '\0') {
        local_40._0_4_ = (int)uVar7;
        local_50 = (int)local_40;
        goto LAB_26ce9b0c8;
      }
      local_40 = uVar7;
      iVar4 = FUN_26ce82b90(param_4,"Size=%i,%i",&local_4c,&local_50);
      iVar3 = 1;
      if (0 < iVar4) {
        iVar3 = iVar4;
      }
      goto LAB_26ce9b0c3;
    }
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Size=%i,%i",&local_4c,&local_50);
LAB_26ce9b0c3:
    if (iVar3 == 2) {
LAB_26ce9b0c8:
      *(short *)(param_3 + 8) = (short)local_4c;
      *(short *)(param_3 + 10) = (short)local_50;
      return;
    }
  }
LAB_26ce9b130:
  plVar5 = localeconv();
  if (((((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
         ((sVar6 = strlen(param_4), sVar6 != 0 &&
          ((((*param_4 == 'C' && (sVar6 != 1)) && (param_4[1] == 'o')) &&
           ((sVar6 != 2 && (param_4[2] == 'l')))))))) &&
        ((sVar6 != 3 && ((param_4[3] == 'l' && (sVar6 != 4)))))) &&
       ((param_4[4] == 'a' && (((sVar6 != 5 && (param_4[5] == 'p')) && (sVar6 != 6)))))) &&
      ((((param_4[6] == 's' && (sVar6 != 7)) && (param_4[7] == 'e')) &&
       ((sVar6 != 8 && (param_4[8] == 'd')))))) &&
     ((sVar6 != 9 && (pbVar8 = (byte *)(param_4 + 10), local_48 = pbVar8, param_4[9] == '=')))) {
    uVar7 = FUN_26cf637f0(&local_48,param_4 + sVar6,10);
    local_40._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    if (local_40._4_1_ != '\0') {
      local_40._0_4_ = (int)uVar7;
      local_54 = (int)local_40;
      goto LAB_26ce9b184;
    }
    local_40 = uVar7;
    iVar3 = FUN_26ce82b90(param_4,"Collapsed=%d",&local_54);
    for (; (byte *)(param_4 + sVar6) != pbVar8; pbVar8 = pbVar8 + 1) {
      iVar4 = isspace((uint)*pbVar8);
      if (iVar4 == 0) {
        if (iVar3 < 0) goto LAB_26ce9b2b0;
        break;
      }
    }
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"Collapsed=%d",&local_54);
  }
  if (iVar3 == 1) {
LAB_26ce9b184:
    *(bool *)(param_3 + 0xc) = local_54 != 0;
    return;
  }
LAB_26ce9b2b0:
  plVar5 = localeconv();
  if (((((*plVar5->decimal_point == '.') && (plVar5->decimal_point[1] == '\0')) &&
       (sVar6 = strlen(param_4), sVar6 != 0)) && ((*param_4 == 'I' && (sVar6 != 1)))) &&
     ((((param_4[1] == 's' && ((sVar6 != 2 && (param_4[2] == 'C')))) && (sVar6 != 3)) &&
      ((((((param_4[3] == 'h' && (sVar6 != 4)) && (param_4[4] == 'i')) &&
         ((sVar6 != 5 && (param_4[5] == 'l')))) && (sVar6 != 6)) &&
       (((param_4[6] == 'd' && (sVar6 != 7)) &&
        (pbVar8 = (byte *)(param_4 + 8), local_48 = pbVar8, param_4[7] == '=')))))))) {
    uVar7 = FUN_26cf637f0(&local_48,param_4 + sVar6,10);
    local_40._4_1_ = (char)((ulonglong)uVar7 >> 0x20);
    if (local_40._4_1_ != '\0') {
      local_40._0_4_ = (int)uVar7;
      local_54 = (int)local_40;
      goto LAB_26ce9b390;
    }
    local_40 = uVar7;
    iVar3 = FUN_26ce82b90(param_4,"IsChild=%d",&local_54);
    for (; (byte *)(param_4 + sVar6) != pbVar8; pbVar8 = pbVar8 + 1) {
      iVar4 = isspace((uint)*pbVar8);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          return;
        }
        break;
      }
    }
  }
  else {
    iVar3 = FUN_26ce82b90(param_4,"IsChild=%d",&local_54);
  }
  if (iVar3 != 1) {
    return;
  }
LAB_26ce9b390:
  *(bool *)(param_3 + 0xd) = local_54 != 0;
  return;
}


/* Address: 26ce9b540; Name: FUN_26ce9b540; Status: ok */

void FUN_26ce9b540(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar8 = 0xffffffff;
  uVar4 = (uint)*param_3;
  pbVar7 = param_3;
  pbVar9 = param_3 + 1;
  if (*param_3 == 0) {
    uVar8 = 0;
  }
  else {
    do {
      while ((((char)uVar4 != '#' || (pbVar7[1] != 0x23)) || (pbVar7[2] != 0x23))) {
        uVar8 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar4 ^ uVar8) & 0xff) * 4) ^ uVar8 >> 8;
        bVar2 = *pbVar9;
        uVar4 = (uint)bVar2;
        pbVar7 = pbVar9;
        pbVar9 = pbVar9 + 1;
        if (bVar2 == 0) goto LAB_26ce9b5d0;
      }
      pbVar1 = pbVar7 + 3;
      uVar4 = (uint)*pbVar1;
      uVar8 = 0xffffffff;
      pbVar9 = pbVar7 + 4;
      pbVar7 = pbVar7 + 3;
    } while (*pbVar1 != 0);
LAB_26ce9b5d0:
    uVar8 = ~uVar8;
  }
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x2738);
  if (lVar3 != 0) {
    pauVar5 = (undefined1 (*) [16])(lVar3 + 4);
    do {
      if ((*(uint *)*pauVar5 == uVar8) && ((*pauVar5)[0xf] == '\0')) {
        *pauVar5 = (undefined1  [16])0x0;
        *(uint *)*pauVar5 = uVar8;
        (*pauVar5)[0xe] = 1;
        return;
      }
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + *(int *)(pauVar5[-1] + 0xc));
    } while (pauVar5 !=
             (undefined1 (*) [16])(lVar3 + 4 + (longlong)*(int *)(DAT_26d15c080 + 0x2730)));
  }
  puVar6 = (uint *)FUN_26cf3d540(param_3);
  *(undefined1 *)((longlong)puVar6 + 0xe) = 1;
  *puVar6 = uVar8;
  return;
}


/* Address: 26ce9b680; Name: FUN_26ce9b680; Status: ok */

void FUN_26ce9b680(longlong param_1,undefined8 *param_2,int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  int *piVar5;
  void *_Dst;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  int iVar20;
  undefined1 auVar12 [16];
  undefined1 auVar16 [16];
  int iVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  int iVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  if (((longlong)*(int *)(param_1 + 0x1428) & 0x1fffffffffffffffU) != 0) {
    plVar9 = *(longlong **)(param_1 + 0x1430);
    plVar10 = plVar9 + *(int *)(param_1 + 0x1428);
    do {
      lVar7 = *plVar9;
      uVar6 = *(uint *)(lVar7 + 0x14);
      if ((uVar6 & 0x100) == 0) {
        lVar8 = *(longlong *)(DAT_26d15c080 + 0x2738);
        if (*(int *)(lVar7 + 0x2c4) == -1) {
          if (lVar8 != 0) {
            piVar5 = (int *)(lVar8 + 4);
            do {
              if ((*(int *)(lVar7 + 0x10) == *piVar5) && (*(char *)((longlong)piVar5 + 0xf) == '\0')
                 ) goto LAB_26ce9b6c1;
              piVar5 = (int *)((longlong)piVar5 + (longlong)piVar5[-1]);
            } while (piVar5 != (int *)(lVar8 + 4 + (longlong)*(int *)(DAT_26d15c080 + 0x2730)));
          }
LAB_26ce9b8e0:
          piVar5 = (int *)FUN_26cf3d540(*(undefined8 *)(lVar7 + 8));
          uVar6 = *(uint *)(lVar7 + 0x14);
          *(int *)(lVar7 + 0x2c4) = (int)piVar5 - (int)*(undefined8 *)(param_1 + 0x2738);
        }
        else {
          piVar5 = (int *)(*(int *)(lVar7 + 0x2c4) + lVar8);
          if (piVar5 == (int *)0x0) goto LAB_26ce9b8e0;
        }
LAB_26ce9b6c1:
        uVar1 = *(undefined8 *)(lVar7 + 0x28);
        uVar2 = *(undefined8 *)(lVar7 + 0x38);
        uVar3 = *(undefined1 *)(lVar7 + 0xcf);
        *(undefined1 *)((longlong)piVar5 + 0xf) = 0;
        iVar11 = (int)(float)uVar1;
        iVar20 = (int)(float)((ulonglong)uVar1 >> 0x20);
        auVar13._0_8_ = CONCAT44(iVar20,iVar11);
        auVar15._8_4_ = 0;
        auVar15._0_8_ = auVar13._0_8_;
        iVar21 = (int)(float)uVar2;
        iVar24 = (int)(float)((ulonglong)uVar2 >> 0x20);
        *(byte *)((longlong)piVar5 + 0xd) = (byte)(uVar6 >> 0x18) & 1;
        uVar25 = (undefined2)((uint)iVar24 >> 0x10);
        uVar26 = (undefined2)((uint)iVar20 >> 0x10);
        uVar23 = (undefined2)iVar24;
        auVar14._8_2_ = 0;
        auVar14._0_8_ = auVar13._0_8_;
        uVar22 = (undefined2)((uint)iVar21 >> 0x10);
        auVar15._12_2_ = uVar26;
        auVar15._14_2_ = uVar25;
        auVar14._12_4_ = auVar15._12_4_;
        auVar14._10_2_ = uVar23;
        auVar13._10_6_ = auVar14._10_6_;
        auVar13._8_2_ = (short)iVar20;
        auVar4._2_8_ = auVar13._8_8_;
        auVar4._0_2_ = uVar22;
        auVar4._10_6_ = 0;
        auVar12._12_4_ = 0;
        auVar12._0_12_ = SUB1612(auVar4 << 0x30,4);
        auVar12 = auVar12 << 0x20;
        *(undefined1 *)(piVar5 + 3) = uVar3;
        auVar19._0_12_ = auVar12._0_12_;
        auVar19._12_2_ = uVar22;
        auVar19._14_2_ = uVar25;
        auVar18._12_4_ = auVar19._12_4_;
        auVar18._0_10_ = auVar12._0_10_;
        auVar18._10_2_ = uVar26;
        auVar17._10_6_ = auVar18._10_6_;
        auVar17._0_8_ = auVar12._0_8_;
        auVar17._8_2_ = (short)((uint)iVar11 >> 0x10);
        auVar16._8_8_ = auVar17._8_8_;
        auVar16._6_2_ = uVar23;
        auVar16._4_2_ = (short)iVar21;
        auVar16._2_2_ = (short)iVar20;
        auVar16._0_2_ = (short)iVar11;
        *(longlong *)(piVar5 + 1) = auVar16._0_8_;
      }
      plVar9 = plVar9 + 1;
    } while (plVar10 != plVar9);
  }
  iVar11 = *param_3 + -1 + (uint)(*param_3 == 0) + *(int *)(param_1 + 0x2730) * 6;
  if (param_3[1] < iVar11) {
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar11,DAT_26d15c2f0);
    if (*(void **)(param_3 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_3 + 2),(longlong)*param_3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_3 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_3 + 2) = _Dst;
    param_3[1] = iVar11;
  }
  lVar7 = *(longlong *)(param_1 + 0x2738);
  if (lVar7 != 0) {
    lVar8 = lVar7 + 4;
    do {
      if (*(char *)(lVar8 + 0xf) == '\0') {
        FUN_26cf032f0(param_3,"[%s][%s]\n",*param_2,lVar8 + 0x10);
        if (*(char *)(lVar8 + 0xd) == '\0') {
          FUN_26cf032f0(param_3,"Pos=%d,%d\n",(int)*(short *)(lVar8 + 4),(int)*(short *)(lVar8 + 6))
          ;
          FUN_26cf032f0(param_3,"Size=%d,%d\n",(int)*(short *)(lVar8 + 8),
                        (int)*(short *)(lVar8 + 10));
          if (*(char *)(lVar8 + 0xc) != '\0') {
            FUN_26cf032f0(param_3,"Collapsed=1\n");
          }
        }
        else {
          FUN_26cf032f0(param_3,"IsChild=1\n");
          FUN_26cf032f0(param_3,"Size=%d,%d\n",(int)*(short *)(lVar8 + 8),
                        (int)*(short *)(lVar8 + 10));
        }
        FUN_26cf03160(param_3,&DAT_26d13696d);
        lVar7 = *(longlong *)(param_1 + 0x2738);
      }
      lVar8 = lVar8 + *(int *)(lVar8 + -4);
    } while (lVar8 != lVar7 + 4 + (longlong)*(int *)(param_1 + 0x2730));
  }
  return;
}


/* Address: 26ce9b920; Name: FUN_26ce9b920; Status: ok */

undefined8 FUN_26ce9b920(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  ushort uVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  longlong lVar21;
  char *pcVar22;
  uint uVar23;
  float fVar24;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lVar21 = (*(code *)PTR_malloc_26d07f070)(0xa8,DAT_26d15c2f0);
  pcVar8 = *(char **)(param_2 + 0x28);
  iVar14 = *(int *)(param_2 + 0x6c);
  cVar4 = *pcVar8;
  if (cVar4 == '1') {
    if (pcVar8[1] != '\0') goto LAB_26ce9b9b0;
LAB_26ce9bb32:
    if ((pcVar8[2] != '\0') || (pcVar8[3] != '\0')) goto LAB_26ce9b9b0;
LAB_26ce9bb46:
    if (iVar14 != 0) {
LAB_26ce9b9b0:
      if (lVar21 != 0) {
        FUN_26cf4dd30(lVar21);
      }
      FUN_26cf50aa0(
                   "stbtt_GetFontOffsetForIndex(): FontData is incorrect, or FontNo cannot be found."
                   );
      return 0;
    }
    uVar20 = 0;
  }
  else {
    if (cVar4 != 't') {
      if (cVar4 != 'O') {
        if ((cVar4 != '\0') || (pcVar8[1] != '\x01')) goto LAB_26ce9b9b0;
        goto LAB_26ce9bb32;
      }
      if (((pcVar8[1] != 'T') || (pcVar8[2] != 'T')) || (pcVar8[3] != 'O')) goto LAB_26ce9b9b0;
      goto LAB_26ce9bb46;
    }
    cVar4 = pcVar8[1];
    if (cVar4 == 'y') {
      if ((pcVar8[2] != 'p') || (pcVar8[3] != '1')) goto LAB_26ce9b9b0;
      goto LAB_26ce9bb46;
    }
    if (cVar4 == 'r') {
      if ((pcVar8[2] != 'u') || (pcVar8[3] != 'e')) goto LAB_26ce9b9b0;
      goto LAB_26ce9bb46;
    }
    if (((cVar4 != 't') || (pcVar8[2] != 'c')) ||
       ((pcVar8[3] != 'f' ||
        ((uVar20 = *(uint *)(pcVar8 + 4),
         ((uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18) -
          0x10000 & 0xfffeffff) != 0 ||
         (uVar20 = *(uint *)(pcVar8 + 8),
         (int)(uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18)
         <= iVar14)))))) goto LAB_26ce9b9b0;
    uVar20 = *(uint *)(pcVar8 + (longlong)(iVar14 << 2) + 0xc);
    uVar20 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
    if ((int)uVar20 < 0) goto LAB_26ce9b9b0;
  }
  *(char **)(lVar21 + 8) = pcVar8;
  *(uint *)(lVar21 + 0x10) = uVar20;
  *(undefined8 *)(lVar21 + 0x40) = 0;
  *(undefined8 *)(lVar21 + 0x48) = 0;
  uVar13 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d138c0f);
  iVar14 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d1392f8);
  *(int *)(lVar21 + 0x18) = iVar14;
  iVar15 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d139a8b);
  *(int *)(lVar21 + 0x1c) = iVar15;
  iVar16 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13a304);
  *(int *)(lVar21 + 0x20) = iVar16;
  iVar17 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13a731);
  *(int *)(lVar21 + 0x24) = iVar17;
  iVar18 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13aa59);
  *(int *)(lVar21 + 0x28) = iVar18;
  uVar19 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13af06);
  *(undefined4 *)(lVar21 + 0x2c) = uVar19;
  uVar19 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13b5af);
  *(undefined4 *)(lVar21 + 0x30) = uVar19;
  if (((iVar17 == 0 || iVar15 == 0) || uVar13 == 0) || (iVar18 == 0)) goto LAB_26ce9bb0c;
  if (iVar16 == 0) {
    local_78 = 2;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    uVar23 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13ba25);
    if (uVar23 == 0) goto LAB_26ce9bb0c;
    *(undefined4 *)(lVar21 + 0x4c) = 0x20000000;
    *(undefined8 *)(lVar21 + 0x80) = 0;
    pcVar22 = pcVar8 + uVar23;
    *(char **)(lVar21 + 0x40) = pcVar22;
    local_68 = *(undefined8 *)(lVar21 + 0x40);
    *(undefined8 *)(lVar21 + 0x88) = 0;
    *(undefined8 *)(lVar21 + 0x90) = 0;
    *(undefined8 *)(lVar21 + 0x98) = 0;
    uStack_60._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(lVar21 + 0x48) >> 0x20);
    uStack_60 = CONCAT44(uStack_60._4_4_,(uint)(byte)pcVar22[2]);
    FUN_26ce916a0(&local_88,&local_68);
    FUN_26ce916a0(&local_88,&local_68);
    FUN_26ce91880(&local_58,local_88,uStack_7c,0);
    FUN_26ce916a0(&local_88,&local_68);
    FUN_26ce916a0(&local_88,&local_68);
    *(undefined8 *)(lVar21 + 0x60) = local_88;
    *(ulonglong *)(lVar21 + 0x68) = CONCAT44(uStack_7c,uStack_80);
    FUN_26ce91a30(&local_58,0x11,&local_74);
    FUN_26ce91a30(&local_58,0x106,&local_78);
    FUN_26ce91a30(&local_58,0x124,&local_70);
    FUN_26ce91a30(&local_58,0x125,&local_6c);
    local_98 = local_68;
    uStack_90 = uStack_60;
    local_a8 = local_58;
    uStack_a0 = uStack_50;
    FUN_26ce90970(&local_88,&local_98,&local_a8);
    uVar7 = local_6c;
    uVar23 = local_74;
    *(undefined8 *)(lVar21 + 0x70) = local_88;
    *(ulonglong *)(lVar21 + 0x78) = CONCAT44(uStack_7c,uStack_80);
    if ((local_78 != 2) || (local_74 == 0)) goto LAB_26ce9bb0c;
    if (local_70 != 0) {
      if (local_6c == 0) goto LAB_26ce9bb0c;
      uVar9 = local_70;
      if (0x20000000 < local_70) {
        uVar9 = 0x20000000;
      }
      uStack_60 = CONCAT44(uStack_60._4_4_,uVar9);
      FUN_26ce916a0(&local_88,&local_68);
      *(undefined8 *)(lVar21 + 0x80) = local_88;
      *(ulonglong *)(lVar21 + 0x88) = CONCAT44(uStack_7c,uStack_80);
      iVar14 = 0;
      pcVar10 = (char *)0x0;
      if (uVar7 < 0x20000001) {
        iVar14 = 0x20000000 - uVar7;
        pcVar10 = pcVar22 + uVar7;
      }
      *(char **)(lVar21 + 0x90) = pcVar10;
      *(int *)(lVar21 + 0x9c) = iVar14;
    }
    if (0x20000000 < uVar23) {
      uVar23 = 0x20000000;
    }
    uStack_60 = CONCAT44(uStack_60._4_4_,uVar23);
    FUN_26ce916a0(&local_88,&local_68);
    *(undefined8 *)(lVar21 + 0x50) = local_88;
    *(ulonglong *)(lVar21 + 0x58) = CONCAT44(uStack_7c,uStack_80);
  }
  else if (iVar14 == 0) goto LAB_26ce9bb0c;
  uVar20 = FUN_26ce90ee0(pcVar8,uVar20,&DAT_26d13be32);
  iVar14 = 0xffff;
  if (uVar20 != 0) {
    iVar14 = (uint)(byte)pcVar8[(ulonglong)uVar20 + 4] * 0x100 +
             (uint)(byte)(pcVar8 + (ulonglong)uVar20 + 4)[1];
  }
  *(int *)(lVar21 + 0x14) = iVar14;
  *(undefined4 *)(lVar21 + 0x34) = 0xffffffff;
  bVar5 = pcVar8[(ulonglong)uVar13 + 2];
  bVar6 = (pcVar8 + (ulonglong)uVar13 + 2)[1];
  *(undefined4 *)(lVar21 + 0x38) = 0;
  uVar11 = (ushort)bVar5 * 0x100 + (ushort)bVar6;
  if (uVar11 != 0) {
    uVar23 = uVar13 + 4;
    uVar20 = uVar23 + (uint)uVar11 * 8;
    do {
      sVar12 = (ushort)(byte)pcVar8[uVar23] * 0x100 + (ushort)(byte)(pcVar8 + uVar23)[1];
      if ((sVar12 == 0) ||
         ((sVar12 == 3 &&
          ((sVar12 = (ushort)(byte)pcVar8[(ulonglong)uVar23 + 2] * 0x100 +
                     (ushort)(byte)(pcVar8 + (ulonglong)uVar23 + 2)[1], sVar12 == 1 ||
           (sVar12 == 10)))))) {
        uVar7 = *(uint *)(pcVar8 + (ulonglong)uVar23 + 4);
        *(uint *)(lVar21 + 0x38) =
             (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) +
             uVar13;
      }
      uVar23 = uVar23 + 8;
    } while (uVar20 != uVar23);
    if (*(int *)(lVar21 + 0x38) != 0) {
      cVar4 = *(char *)(param_2 + 0x35);
      *(uint *)(lVar21 + 0x3c) =
           (uint)(byte)pcVar8[(longlong)iVar15 + 0x32] * 0x100 +
           (uint)(byte)(pcVar8 + (longlong)iVar15 + 0x32)[1];
      *(longlong *)(param_2 + 0x98) = lVar21;
      fVar3 = *(float *)(**(longlong **)(*(longlong *)(param_2 + 0x88) + 0x28) + 0x40);
      if ((cVar4 != '\0') && (*(float *)(param_2 + 0x40) == 0.0)) {
        *(float *)(param_2 + 0x40) = fVar3;
      }
      pbVar1 = (byte *)(*(longlong *)(lVar21 + 8) + 4 + (longlong)iVar17);
      pbVar2 = (byte *)(*(longlong *)(lVar21 + 8) + 6 + (longlong)iVar17);
      fVar24 = DAT_26d08ccfc /
               (float)((int)(short)((ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1]) -
                      (int)(short)((ushort)*pbVar2 * 0x100 + (ushort)pbVar2[1]));
      *(float *)(lVar21 + 0xa0) = fVar24;
      if (((cVar4 != '\0') && (*(float *)(param_2 + 0x40) != 0.0)) && (fVar3 != 0.0)) {
        fVar24 = fVar24 * (*(float *)(param_2 + 0x40) / fVar3);
        *(float *)(lVar21 + 0xa0) = fVar24;
      }
      *(float *)(lVar21 + 0xa0) = fVar24 * *(float *)(param_2 + 0x7c);
      return 1;
    }
  }
LAB_26ce9bb0c:
  FUN_26cf4dd30(lVar21);
  FUN_26cf50aa0(
               "stbtt_InitFont(): failed to parse FontData. It is correct and complete? Check FontDataSize."
               );
  return 0;
}


/* Address: 26ce9bfe0; Name: FUN_26ce9bfe0; Status: ok */

void FUN_26ce9bfe0(void)

{
  return;
}


/* Address: 26ce9bff0; Name: FUN_26ce9bff0; Status: ok */

void FUN_26ce9bff0(uint param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + -0x50);
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_26cea66f0(*(undefined8 *)(lVar2 + -0x78));
  }
  FUN_26d0737f0(param_2 + -0x50);
  LOCK();
  piVar1 = (int *)(lVar2 + -0xa0);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    if (*(code **)(lVar2 + -0x88) != (code *)0x0) {
      (**(code **)(lVar2 + -0x88))(lVar2);
    }
    FUN_26d073820(lVar2);
    return;
  }
  return;
}


/* Address: 26ce9c040; Name: FUN_26ce9c040; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce9c040(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  uVar7 = *param_1;
  lVar1 = *(longlong *)(param_1 + 0xac);
  local_58 = (undefined1  [16])0x0;
  local_48 = 0;
  cVar3 = FUN_26d0592c0(param_1,*(undefined4 *)(lVar1 + 0xec),local_58);
  if (cVar3 == '\0') {
    uVar4 = FUN_26cea7140(param_1,(-(uint)((uVar7 & 2) == 0) & 0xf3) + 2,
                          (-((uVar7 & 2) == 0) & 0x19U) + 2,local_58);
    lVar2 = *(longlong *)(param_1 + 0xe);
    *(undefined4 *)(lVar1 + 0xec) = uVar4;
    uVar7 = local_58._0_4_ & 0xffff;
    uVar8 = (ulonglong)(CONCAT24(local_58._2_2_,local_58._0_4_) & 0xffff0000ffff);
    uVar9 = (uint)local_58._2_2_;
    if ((*param_1 & 2) == 0) {
      FUN_26ce8ed40(lVar2,uVar7,uVar9,0x2e);
      FUN_26ce8ed40(*(undefined8 *)(param_1 + 0xe),uVar7 + 0x7b,uVar9,0x58);
    }
    else if (*(int *)(lVar2 + 0x18) == 0) {
      puVar6 = (undefined8 *)
               ((longlong)(int)((uVar9 * *(int *)(lVar2 + 0x1c) + uVar7) * *(int *)(lVar2 + 0x24)) +
               *(longlong *)(lVar2 + 0x28));
      *puVar6 = 0xffffffffffffffff;
      *(undefined8 *)((longlong)puVar6 + (longlong)*(int *)(lVar2 + 0x1c) * 4) = 0xffffffffffffffff;
    }
    else if (*(int *)(lVar2 + 0x18) == 1) {
      puVar5 = (undefined2 *)
               ((longlong)(int)((uVar9 * *(int *)(lVar2 + 0x1c) + uVar7) * *(int *)(lVar2 + 0x24)) +
               *(longlong *)(lVar2 + 0x28));
      *puVar5 = 0xffff;
      *(undefined2 *)((longlong)puVar5 + (longlong)*(int *)(lVar2 + 0x1c)) = 0xffff;
    }
  }
  else {
    uVar8 = (ulonglong)(CONCAT24(local_58._2_2_,local_58._0_4_) & 0xffff0000ffff);
  }
  *(ulonglong *)(param_1 + 0x17) =
       CONCAT44(((float)(int)(uVar8 >> 0x20) + _UNK_26d08ca34) *
                (float)((ulonglong)*(undefined8 *)(param_1 + 0x15) >> 0x20),
                ((float)(int)uVar8 + DAT_26d08ca30) * (float)*(undefined8 *)(param_1 + 0x15));
  return;
}


/* Address: 26ce9c1c0; Name: FUN_26ce9c1c0; Status: ok */

void FUN_26ce9c1c0(longlong param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  undefined1 local_a8 [16];
  undefined8 local_98;
  
  lVar2 = *(longlong *)(param_1 + 0x2b0);
  lVar3 = *(longlong *)(param_1 + 0x38);
  local_98 = 0;
  local_a8 = (undefined1  [16])0x0;
  bVar5 = FUN_26d0592c0(0,*(undefined4 *)(lVar2 + 0xf0),local_a8);
  if ((bVar5 ^ 1) == 0) {
    uVar16 = (uint)(ushort)local_a8._2_2_;
    uVar22 = (uint)(ushort)local_a8._0_2_;
    uVar6 = (uint)(ushort)local_a8._4_2_;
    uVar17 = (int)uVar6 >> 1;
    goto LAB_26ce9c250;
  }
  uVar7 = FUN_26cea7140(param_1,0x22,0x21,local_a8);
  uVar22 = (uint)(ushort)local_a8._0_2_;
  *(undefined4 *)(lVar2 + 0xf0) = uVar7;
  uVar16 = (uint)(ushort)local_a8._2_2_;
  uVar6 = (uint)(ushort)local_a8._4_2_;
  uVar17 = (int)uVar6 >> 1;
  uVar8 = (ushort)local_a8._4_2_ - uVar17;
  if (*(int *)(lVar3 + 0x18) == 1) {
    pvVar13 = (void *)((longlong)
                       (int)((*(int *)(lVar3 + 0x1c) * (uint)(ushort)local_a8._2_2_ + uVar22) *
                            *(int *)(lVar3 + 0x24)) + *(longlong *)(lVar3 + 0x28));
    if (1 < uVar6) {
      pvVar13 = memset(pvVar13,0,(ulonglong)uVar17);
    }
    if (uVar8 != 0) {
      memset((void *)((longlong)pvVar13 + (ulonglong)uVar17),0,(ulonglong)uVar8);
    }
    goto LAB_26ce9c250;
  }
  if (*(int *)(lVar3 + 0x18) != 0) goto LAB_26ce9c250;
  lVar2 = *(longlong *)(lVar3 + 0x28);
  lVar9 = (longlong)
          (int)((*(int *)(lVar3 + 0x1c) * (uint)(ushort)local_a8._2_2_ + uVar22) *
               *(int *)(lVar3 + 0x24));
  puVar1 = (undefined4 *)(lVar2 + lVar9);
  if (1 < uVar6) {
    if (uVar17 - 1 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar17 >> 2;
      puVar10 = puVar1;
      if (((ulonglong)uVar24 * 0x10 & 0x10) == 0) goto LAB_26ce9c760;
      *puVar1 = 0xffffff;
      puVar1[1] = 0xffffff;
      puVar1[2] = 0xffffff;
      puVar1[3] = 0xffffff;
      for (puVar10 = puVar1 + 4; puVar10 != puVar1 + (ulonglong)uVar24 * 4; puVar10 = puVar10 + 8) {
LAB_26ce9c760:
        *puVar10 = 0xffffff;
        puVar10[1] = 0xffffff;
        puVar10[2] = 0xffffff;
        puVar10[3] = 0xffffff;
        puVar10[4] = 0xffffff;
        puVar10[5] = 0xffffff;
        puVar10[6] = 0xffffff;
        puVar10[7] = 0xffffff;
      }
      uVar24 = uVar24 * 4;
      if (uVar17 == uVar24) goto LAB_26ce9c7a7;
    }
    puVar1[uVar24] = 0xffffff;
    if ((uVar24 + 1 < uVar17) && (puVar1[(ulonglong)uVar24 + 1] = 0xffffff, uVar24 + 2 < uVar17)) {
      puVar1[(ulonglong)uVar24 + 2] = 0xffffff;
    }
  }
LAB_26ce9c7a7:
  if (uVar8 != 0) {
    uVar19 = (ulonglong)uVar17;
    if (uVar8 - 1 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar8 >> 2;
      puVar11 = (undefined4 *)(lVar9 + uVar19 * 4 + lVar2);
      puVar10 = puVar11 + (ulonglong)uVar24 * 4;
      if (((ulonglong)uVar24 * 0x10 & 0x10) == 0) goto LAB_26ce9c7f0;
      *puVar11 = 0xffffff;
      puVar11[1] = 0xffffff;
      puVar11[2] = 0xffffff;
      puVar11[3] = 0xffffff;
      for (puVar11 = puVar11 + 4; puVar11 != puVar10; puVar11 = puVar11 + 8) {
LAB_26ce9c7f0:
        *puVar11 = 0xffffff;
        puVar11[1] = 0xffffff;
        puVar11[2] = 0xffffff;
        puVar11[3] = 0xffffff;
        puVar11[4] = 0xffffff;
        puVar11[5] = 0xffffff;
        puVar11[6] = 0xffffff;
        puVar11[7] = 0xffffff;
      }
      uVar24 = uVar24 * 4;
      if (uVar8 == uVar24) goto LAB_26ce9c250;
    }
    puVar1[uVar24 + uVar19] = 0xffffff;
    if ((int)(uVar24 + 1) < (int)uVar8) {
      puVar1[(uVar24 + 1) + uVar19] = 0xffffff;
      if ((int)(uVar24 + 2) < (int)uVar8) {
        puVar1[(uVar24 + 2) + uVar19] = 0xffffff;
      }
    }
  }
LAB_26ce9c250:
  fVar4 = DAT_26d08ca30;
  fVar25 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x54) >> 0x20);
  fVar25 = ((float)uVar16 * fVar25 + (float)(uVar16 + 1) * fVar25) * DAT_26d08ca30;
  *(ulonglong *)(param_1 + 0x88) =
       CONCAT44(fVar25,(float)(int)((uVar17 - 1) + uVar22) * *(float *)(param_1 + 0x54));
  *(ulonglong *)(param_1 + 0x90) =
       CONCAT44(fVar25,(float)(uVar17 + 1 + uVar22) * *(float *)(param_1 + 0x54));
  uVar19 = 1;
  iVar20 = uVar16 + 1;
  uVar16 = uVar6;
  do {
    uVar16 = uVar16 - 1;
    uVar8 = (uint)uVar19;
    uVar17 = (int)uVar16 / 2;
    if ((bVar5 ^ 1) != 0) {
      iVar21 = uVar17 + uVar8;
      uVar24 = uVar6 - iVar21;
      if (*(int *)(lVar3 + 0x18) == 1) {
        pvVar13 = (void *)((longlong)
                           (int)((*(int *)(lVar3 + 0x1c) * iVar20 + uVar22) * *(int *)(lVar3 + 0x24)
                                ) + *(longlong *)(lVar3 + 0x28));
        if (1 < (int)uVar16) {
          pvVar13 = memset(pvVar13,0,(ulonglong)uVar17);
        }
        puVar12 = (undefined8 *)((longlong)(int)uVar17 + (longlong)pvVar13);
        if (uVar8 < 0x10) {
          if (uVar8 < 8) {
            if (uVar8 < 4) {
              if (uVar8 < 2) {
                *(undefined1 *)puVar12 = 0xff;
              }
              else {
                *(undefined2 *)puVar12 = 0xffff;
                *(undefined2 *)((longlong)puVar12 + ((uVar19 & 0xffffffff) - 2)) = 0xffff;
              }
            }
            else {
              *(undefined4 *)puVar12 = 0xffffffff;
              *(undefined4 *)((longlong)puVar12 + ((uVar19 & 0xffffffff) - 4)) = 0xffffffff;
            }
          }
          else {
            *puVar12 = 0xffffffffffffffff;
            *(undefined8 *)((longlong)puVar12 + ((uVar19 & 0xffffffff) - 8)) = 0xffffffffffffffff;
          }
        }
        else {
          *(undefined4 *)puVar12 = 0xffffffff;
          *(undefined4 *)((longlong)puVar12 + 4) = 0xffffffff;
          *(undefined4 *)(puVar12 + 1) = 0xffffffff;
          *(undefined4 *)((longlong)puVar12 + 0xc) = 0xffffffff;
          puVar1 = (undefined4 *)((longlong)puVar12 + ((uVar19 & 0xffffffff) - 0x10));
          *puVar1 = 0xffffffff;
          puVar1[1] = 0xffffffff;
          puVar1[2] = 0xffffffff;
          puVar1[3] = 0xffffffff;
        }
        if (0 < (int)uVar24) {
          memset((void *)((longlong)pvVar13 + (longlong)iVar21),0,(ulonglong)uVar24);
        }
      }
      else if (*(int *)(lVar3 + 0x18) == 0) {
        lVar2 = *(longlong *)(lVar3 + 0x28);
        lVar9 = (longlong)(int)((*(int *)(lVar3 + 0x1c) * iVar20 + uVar22) * *(int *)(lVar3 + 0x24))
        ;
        puVar1 = (undefined4 *)(lVar2 + lVar9);
        if (1 < (int)uVar16) {
          if (uVar17 - 1 < 3) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar17 >> 2;
            puVar10 = puVar1;
            if (((ulonglong)uVar14 * 0x10 & 0x10) == 0) goto LAB_26ce9c420;
            *puVar1 = 0xffffff;
            puVar1[1] = 0xffffff;
            puVar1[2] = 0xffffff;
            puVar1[3] = 0xffffff;
            for (puVar10 = puVar1 + 4; puVar10 != puVar1 + (ulonglong)uVar14 * 4;
                puVar10 = puVar10 + 8) {
LAB_26ce9c420:
              *puVar10 = 0xffffff;
              puVar10[1] = 0xffffff;
              puVar10[2] = 0xffffff;
              puVar10[3] = 0xffffff;
              puVar10[4] = 0xffffff;
              puVar10[5] = 0xffffff;
              puVar10[6] = 0xffffff;
              puVar10[7] = 0xffffff;
            }
            uVar14 = uVar14 << 2;
            if (uVar14 == uVar17) goto LAB_26ce9c463;
          }
          puVar1[uVar14] = 0xffffff;
          if (((int)(uVar14 + 1) < (int)uVar17) &&
             (puVar1[(ulonglong)uVar14 + 1] = 0xffffff, (int)(uVar14 + 2) < (int)uVar17)) {
            puVar1[(ulonglong)uVar14 + 2] = 0xffffff;
          }
        }
LAB_26ce9c463:
        uVar18 = uVar19 * 4;
        puVar12 = (undefined8 *)(puVar1 + (int)uVar17);
        uVar14 = (uint)uVar18;
        if (uVar14 < 0x10) {
          if (uVar14 < 8) {
            *(undefined4 *)puVar12 = 0xffffffff;
            *(undefined4 *)((longlong)puVar12 + ((uVar18 & 0xffffffff) - 4)) = 0xffffffff;
          }
          else {
            *puVar12 = 0xffffffffffffffff;
            *(undefined8 *)((longlong)puVar12 + ((uVar18 & 0xffffffff) - 8)) = 0xffffffffffffffff;
          }
        }
        else {
          *(undefined4 *)puVar12 = 0xffffffff;
          *(undefined4 *)((longlong)puVar12 + 4) = 0xffffffff;
          *(undefined4 *)(puVar12 + 1) = 0xffffffff;
          *(undefined4 *)((longlong)puVar12 + 0xc) = 0xffffffff;
          if (uVar14 < 0x21) {
            puVar10 = (undefined4 *)((longlong)puVar12 + ((uVar18 & 0xffffffff) - 0x10));
            *puVar10 = 0xffffffff;
            puVar10[1] = 0xffffffff;
            puVar10[2] = 0xffffffff;
            puVar10[3] = 0xffffffff;
          }
          else {
            *(undefined4 *)(puVar12 + 2) = 0xffffffff;
            *(undefined4 *)((longlong)puVar12 + 0x14) = 0xffffffff;
            *(undefined4 *)(puVar12 + 3) = 0xffffffff;
            *(undefined4 *)((longlong)puVar12 + 0x1c) = 0xffffffff;
            if (uVar14 < 0x41) {
              puVar10 = (undefined4 *)(((uVar18 & 0xffffffff) - 0x10) + (longlong)puVar12);
              *puVar10 = 0xffffffff;
              puVar10[1] = 0xffffffff;
              puVar10[2] = 0xffffffff;
              puVar10[3] = 0xffffffff;
              puVar10 = (undefined4 *)(((uVar18 & 0xffffffff) - 0x20) + (longlong)puVar12);
              *puVar10 = 0xffffffff;
              puVar10[1] = 0xffffffff;
              puVar10[2] = 0xffffffff;
              puVar10[3] = 0xffffffff;
            }
            else {
              uVar18 = uVar18 & 0xffffffff;
              *(undefined4 *)(puVar12 + 4) = 0xffffffff;
              *(undefined4 *)((longlong)puVar12 + 0x24) = 0xffffffff;
              *(undefined4 *)(puVar12 + 5) = 0xffffffff;
              *(undefined4 *)((longlong)puVar12 + 0x2c) = 0xffffffff;
              *(undefined4 *)(puVar12 + 6) = 0xffffffff;
              *(undefined4 *)((longlong)puVar12 + 0x34) = 0xffffffff;
              *(undefined4 *)(puVar12 + 7) = 0xffffffff;
              *(undefined4 *)((longlong)puVar12 + 0x3c) = 0xffffffff;
              puVar10 = (undefined4 *)((uVar18 - 0x10) + (longlong)puVar12);
              *puVar10 = 0xffffffff;
              puVar10[1] = 0xffffffff;
              puVar10[2] = 0xffffffff;
              puVar10[3] = 0xffffffff;
              puVar10 = (undefined4 *)((uVar18 - 0x20) + (longlong)puVar12);
              *puVar10 = 0xffffffff;
              puVar10[1] = 0xffffffff;
              puVar10[2] = 0xffffffff;
              puVar10[3] = 0xffffffff;
              puVar10 = (undefined4 *)((uVar18 - 0x30) + (longlong)puVar12);
              *puVar10 = 0xffffffff;
              puVar10[1] = 0xffffffff;
              puVar10[2] = 0xffffffff;
              puVar10[3] = 0xffffffff;
              puVar10 = (undefined4 *)((uVar18 - 0x40) + (longlong)puVar12);
              *puVar10 = 0xffffffff;
              puVar10[1] = 0xffffffff;
              puVar10[2] = 0xffffffff;
              puVar10[3] = 0xffffffff;
            }
          }
        }
        if (0 < (int)uVar24) {
          lVar23 = (longlong)iVar21;
          if (uVar24 - 1 < 3) {
            uVar18 = 0;
          }
          else {
            uVar14 = uVar24 >> 2;
            puVar11 = (undefined4 *)(lVar9 + lVar23 * 4 + lVar2);
            puVar10 = puVar11 + (ulonglong)uVar14 * 4;
            if (((ulonglong)uVar14 * 0x10 & 0x10) == 0) goto LAB_26ce9c4e0;
            *puVar11 = 0xffffff;
            puVar11[1] = 0xffffff;
            puVar11[2] = 0xffffff;
            puVar11[3] = 0xffffff;
            for (puVar11 = puVar11 + 4; puVar10 != puVar11; puVar11 = puVar11 + 8) {
LAB_26ce9c4e0:
              *puVar11 = 0xffffff;
              puVar11[1] = 0xffffff;
              puVar11[2] = 0xffffff;
              puVar11[3] = 0xffffff;
              puVar11[4] = 0xffffff;
              puVar11[5] = 0xffffff;
              puVar11[6] = 0xffffff;
              puVar11[7] = 0xffffff;
            }
            uVar18 = (ulonglong)(uVar14 << 2);
            if (uVar24 == uVar14 << 2) goto LAB_26ce9c2f8;
          }
          puVar1[uVar18 + lVar23] = 0xffffff;
          uVar14 = (int)uVar18 + 1;
          if ((int)uVar14 < (int)uVar24) {
            uVar15 = (int)uVar18 + 2;
            puVar1[(ulonglong)uVar14 + lVar23] = 0xffffff;
            if ((int)uVar15 < (int)uVar24) {
              puVar1[(ulonglong)uVar15 + lVar23] = 0xffffff;
            }
          }
        }
      }
    }
LAB_26ce9c2f8:
    fVar25 = *(float *)(param_1 + 0x54);
    fVar26 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x54) >> 0x20);
    fVar26 = ((float)iVar20 * fVar26 + (float)(iVar20 + 1) * fVar26) * fVar4;
    uVar18 = uVar19 + 1;
    puVar12 = (undefined8 *)(param_1 + 0x88 + uVar19 * 0x10);
    *puVar12 = CONCAT44(fVar26,(float)(int)(uVar17 + uVar22 + -1) * fVar25);
    puVar12[1] = CONCAT44(fVar26,fVar25 * (float)(int)(uVar17 + uVar22 + 1 + uVar8));
    uVar19 = uVar18;
    iVar20 = iVar20 + 1;
    if (uVar18 == 0x21) {
      return;
    }
  } while( true );
}


/* Address: 26ce9c940; Name: FUN_26ce9c940; Status: ok */

void FUN_26ce9c940(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  uint *puVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_88;
  undefined1 local_84 [16];
  float local_74;
  undefined1 auStack_70 [12];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  
  if (DAT_26d15c080 != 0) {
    puVar2 = *(uint **)(DAT_26d15c080 + 0xc0);
    (*DAT_26d169118)(0xbe2);
    (*DAT_26d169070)(0x8006);
    (*DAT_26d169080)(0x302,0x303,1,0x303);
    (*DAT_26d1690f8)(0xb44);
    (*DAT_26d1690f8)(0xb71);
    (*DAT_26d1690f8)(0xb90);
    (*DAT_26d169118)(0xc11);
    if ((*(char *)((longlong)puVar2 + 0x25) == '\0') && (0x135 < *puVar2)) {
      (*DAT_26d1690f8)(0x8f9d);
    }
    if ((char)puVar2[0x18] != '\0') {
      (*DAT_26d1691d0)(0x408,0x1b02);
    }
    if (*(char *)((longlong)puVar2 + 0x62) == '\0') {
      (*DAT_26d169230)(0,0,param_2,param_3);
      fVar5 = *(float *)(param_1 + 0x20);
      fVar7 = *(float *)(param_1 + 0x24);
      fVar8 = *(float *)(param_1 + 0x28) + fVar5;
      fVar6 = *(float *)(param_1 + 0x2c) + fVar7;
    }
    else {
      local_88 = 0.0;
      (*DAT_26d169160)(0x935c,&local_88);
      fVar4 = local_88;
      (*DAT_26d169230)(0,0,param_2,param_3);
      fVar5 = *(float *)(param_1 + 0x20);
      fVar1 = *(float *)(param_1 + 0x24);
      fVar8 = *(float *)(param_1 + 0x28) + fVar5;
      fVar7 = *(float *)(param_1 + 0x2c) + fVar1;
      fVar6 = fVar1;
      if (fVar4 != 5.04495e-41) {
        fVar6 = fVar7;
        fVar7 = fVar1;
      }
    }
    uStack_50 = 0;
    local_64 = 0;
    uStack_5c = 0;
    local_84 = (undefined1  [16])0x0;
    uStack_60 = 0xbf800000;
    local_4c = 0x3f800000;
    local_88 = DAT_26d08fc08._4_4_ / (fVar8 - fVar5);
    auStack_70 = SUB1612((undefined1  [16])0x0,4);
    local_74 = DAT_26d08fc08._4_4_ / (fVar7 - fVar6);
    fStack_58 = (fVar5 + fVar8) / (fVar5 - fVar8);
    fStack_54 = (fVar7 + fVar6) / (fVar6 - fVar7);
    (*DAT_26d169220)(puVar2[0xc]);
    (*DAT_26d169210)(puVar2[0xd],0);
    (*DAT_26d169218)(puVar2[0xe],1,0,&local_88);
    if (*(char *)((longlong)puVar2 + 0x61) != '\0') {
      (*DAT_26d169058)(0,puVar2[0x1b]);
    }
    (*DAT_26d169068)(param_4);
    (*DAT_26d169050)(0x8892,puVar2[0x12]);
    (*DAT_26d169050)(0x8893,puVar2[0x13]);
    (*DAT_26d169120)(puVar2[0xf]);
    (*DAT_26d169120)(puVar2[0x10]);
    (*DAT_26d169120)(puVar2[0x11]);
    (*DAT_26d169228)(puVar2[0xf],2,0x1406,0,0x14,0);
    (*DAT_26d169228)(puVar2[0x10],2,0x1406,0,0x14,8);
    (*DAT_26d169228)(puVar2[0x11],4,0x1401,1,0x14,0x10);
    return;
  }
  (*DAT_26d169118)(0xbe2);
  (*DAT_26d169070)(0x8006);
  (*DAT_26d169080)(0x302,0x303,1,0x303);
  (*DAT_26d1690f8)(0xb44);
  (*DAT_26d1690f8)(0xb71);
  (*DAT_26d1690f8)(0xb90);
  (*DAT_26d169118)(0xc11);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


/* Address: 26ce9ccb0; Name: FUN_26ce9ccb0; Status: ok */

ulonglong FUN_26ce9ccb0(undefined8 param_1,LPCSTR param_2)

{
  uint cchWideChar;
  LPCWSTR lpWideCharStr;
  HINSTANCE pHVar1;
  ulonglong uVar2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  cchWideChar = MultiByteToWideChar(0xfde9,0,param_2,-1,(LPWSTR)0x0,0);
  if (0 < (int)cchWideChar) {
    uVar2 = 8;
    if (7 < (int)cchWideChar) {
      uVar2 = (ulonglong)cchWideChar;
    }
    lpWideCharStr = (LPCWSTR)(*(code *)PTR_malloc_26d07f070)(uVar2 * 2,DAT_26d15c2f0);
  }
  MultiByteToWideChar(0xfde9,0,param_2,-1,lpWideCharStr,cchWideChar);
  pHVar1 = ShellExecuteW((HWND)0x0,L"open",lpWideCharStr,(LPCWSTR)0x0,(LPCWSTR)0x0,10);
  if (lpWideCharStr != (LPCWSTR)0x0) {
    (*(code *)PTR_free_26d07f068)(lpWideCharStr,DAT_26d15c2f0);
  }
  return CONCAT71((int7)((ulonglong)param_2 >> 8),0x20 < (longlong)pHVar1) & 0xffffffff;
}


/* Address: 26ce9cda0; Name: FUN_26ce9cda0; Status: ok */

undefined8 FUN_26ce9cda0(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)(param_2 + 0x35) == '\0') {
    lVar5 = *(longlong *)(param_2 + 0x98);
    fVar6 = (*(float *)(lVar5 + 0xa0) * *(float *)(param_3 + 0x14)) / *(float *)(param_2 + 0x7c);
    pbVar1 = (byte *)(*(longlong *)(lVar5 + 8) + 4 + (longlong)*(int *)(lVar5 + 0x24));
    pbVar2 = (byte *)(*(longlong *)(lVar5 + 8) + 6 + (longlong)*(int *)(lVar5 + 0x24));
    bVar3 = *pbVar2;
    bVar4 = pbVar2[1];
    fVar7 = (float)(int)(short)((ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1]) * fVar6;
    if ((float)((uint)fVar7 & DAT_26d08cc30) < DAT_26d08cc20) {
      fVar7 = (float)((uint)((float)(int)fVar7 +
                            (float)(-(uint)((float)(int)fVar7 < fVar7) & DAT_26d08ccfc)) |
                     ~DAT_26d08cc30 & (uint)fVar7);
    }
    *(float *)(param_3 + 0x44) = fVar7;
    fVar6 = fVar6 * (float)(int)(short)((ushort)bVar3 * 0x100 + (ushort)bVar4);
    fVar7 = (float)(int)fVar6;
    if ((fVar6 < 0.0) && (fVar6 != fVar7)) {
      fVar7 = (float)((int)fVar6 + -1);
    }
    *(float *)(param_3 + 0x48) = fVar7;
    return 1;
  }
  return 1;
}


/* Address: 26ce9ceb0; Name: FUN_26ce9ceb0; Status: ok */

void FUN_26ce9ceb0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x98) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_2 + 0x98),DAT_26d15c2f0);
  }
  *(undefined8 *)(param_2 + 0x98) = 0;
  return;
}


/* Address: 26ce9cef0; Name: FUN_26ce9cef0; Status: ok */

ulonglong FUN_26ce9cef0(longlong param_1)

{
  float fVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *(float *)(param_1 + 0xa8);
  fVar6 = (float)*(ulonglong *)(param_1 + 0x98);
  if (fVar3 < DAT_26d08c894) {
    fVar6 = *(float *)(param_1 + 0xb0);
    fVar4 = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x78);
    fVar1 = *(float *)(param_1 + 0xb8);
    if (0.0 < fVar1) {
      if (fVar3 <= fVar1 + 0.0) {
        fVar3 = fVar3 * fVar6 + 0.0;
      }
      else {
        fVar5 = (*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0xa0)) - fVar4;
        if (fVar5 - fVar1 <= fVar3) {
          fVar3 = fVar3 + (fVar5 - fVar3) * fVar6;
        }
      }
    }
    fVar6 = fVar3 - (*(float *)(param_1 + 0x38) - fVar4) * fVar6;
  }
  fVar3 = (float)(longlong)((float)(-(uint)(0.0 <= fVar6) & (uint)fVar6) + DAT_26d08c800);
  uVar2 = (*(ulonglong *)(param_1 + 0x98) & 0xffffffff00000000) + (ulonglong)(uint)fVar3;
  if ((*(char *)(param_1 + 0xcf) == '\0') && (*(char *)(param_1 + 0xd1) == '\0')) {
    if (*(float *)(param_1 + 0xa0) <= fVar3) {
      fVar3 = *(float *)(param_1 + 0xa0);
    }
    uVar2 = (ulonglong)(uint)fVar3 + (uVar2 & 0xffffffff00000000);
  }
  fVar3 = *(float *)(param_1 + 0xac);
  if (fVar3 < DAT_26d08c894) {
    fVar6 = *(float *)(param_1 + 0xbc);
    fVar1 = *(float *)(param_1 + 0xb4);
    fVar4 = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x7c);
    if (0.0 < fVar6) {
      if (fVar3 <= fVar6 + 0.0) {
        fVar3 = fVar3 * fVar1 + 0.0;
      }
      else {
        fVar5 = (*(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x3c)) - fVar4;
        if (fVar5 - fVar6 <= fVar3) {
          fVar3 = fVar3 + (fVar5 - fVar3) * fVar1;
        }
      }
    }
    fVar3 = fVar3 - (*(float *)(param_1 + 0x3c) - fVar4) * fVar1;
  }
  else {
    fVar3 = (float)(uVar2 >> 0x20);
  }
  fVar3 = (float)(longlong)((float)(-(uint)(0.0 <= fVar3) & (uint)fVar3) + DAT_26d08c800);
  uVar2 = (uVar2 & 0xffffffff) + ((ulonglong)(uint)fVar3 << 0x20);
  if ((*(char *)(param_1 + 0xcf) == '\0') && (*(char *)(param_1 + 0xd1) == '\0')) {
    if (*(float *)(param_1 + 0xa4) <= fVar3) {
      fVar3 = *(float *)(param_1 + 0xa4);
    }
    uVar2 = (uVar2 & 0xffffffff) + ((ulonglong)(uint)fVar3 << 0x20);
  }
  return uVar2;
}


/* Address: 26ce9d180; Name: FUN_26ce9d180; Status: ok */

void FUN_26ce9d180(longlong param_1)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined8 local_18;
  undefined4 local_10;
  
  lVar3 = *(longlong *)(param_1 + 0x58);
  uVar2 = *(uint *)(lVar3 + 0x34);
  uVar6 = (ulonglong)uVar2;
  uVar5 = (ulonglong)*(int *)(param_1 + 0x20);
  if (uVar2 != 0) {
    if (uVar6 < uVar5) {
      uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x28) + uVar6 * 2);
      if (uVar1 == 0xfffe) goto LAB_26ce9d210;
      if (uVar1 == 0xffff) goto LAB_26ce9d2b0;
      lVar4 = (ulonglong)uVar1 * 0x2c + *(longlong *)(param_1 + 0x38);
    }
    else {
LAB_26ce9d2b0:
      *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) | 8;
      lVar4 = FUN_26ce95880(param_1,uVar6,0);
      *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) & 0xf7;
    }
    if (lVar4 != 0) goto LAB_26ce9d1cd;
    uVar5 = (ulonglong)*(int *)(param_1 + 0x20);
  }
LAB_26ce9d210:
  if (uVar5 < 0x21) {
LAB_26ce9d234:
    *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) | 8;
    lVar4 = FUN_26ce95880(param_1,0x20,0);
    *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) & 0xf7;
LAB_26ce9d25a:
    if (lVar4 == 0) goto LAB_26ce9d2f3;
    fVar7 = *(float *)(lVar4 + 4);
  }
  else {
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x28) + 0x40);
    if (uVar1 != 0xfffe) {
      if (uVar1 == 0xffff) goto LAB_26ce9d234;
      lVar4 = (ulonglong)uVar1 * 0x2c + *(longlong *)(param_1 + 0x38);
      goto LAB_26ce9d25a;
    }
LAB_26ce9d2f3:
    fVar7 = (float)(int)(DAT_26d08cac0 * *(float *)(param_1 + 0x14) + DAT_26d08ca30);
  }
  local_10 = 0xffffffff;
  local_18 = 0;
  local_28 = (undefined1  [16])0x0;
  local_38 = ZEXT416((uint)fVar7) << 0x20;
  lVar4 = FUN_26ce8a530(*(undefined8 *)(lVar3 + 8),param_1,0,local_38);
LAB_26ce9d1cd:
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar4 + 4);
  *(int *)(param_1 + 0x40) = (int)(lVar4 - *(longlong *)(param_1 + 0x38) >> 2) * -0x45d1745d;
  return;
}


/* Address: 26ce9d320; Name: FUN_26ce9d320; Status: ok */

undefined8 FUN_26ce9d320(longlong param_1)

{
  int iVar1;
  BOOL BVar2;
  int cbMultiByte;
  HANDLE hMem;
  LPCWSTR lpWideCharStr;
  LPSTR lpMultiByteStr;
  int iVar3;
  
  if (*(longlong *)(param_1 + 0x2650) != 0) {
    *(undefined8 *)(param_1 + 0x2648) = 0;
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x2650),DAT_26d15c2f0);
    *(undefined8 *)(param_1 + 0x2650) = 0;
  }
  BVar2 = OpenClipboard((HWND)0x0);
  if (BVar2 == 0) {
    return 0;
  }
  hMem = GetClipboardData(0xd);
  if (hMem == (HANDLE)0x0) {
    CloseClipboard();
    return 0;
  }
  lpWideCharStr = GlobalLock(hMem);
  if (lpWideCharStr == (LPCWSTR)0x0) goto LAB_26ce9d4ef;
  cbMultiByte = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  iVar1 = *(int *)(param_1 + 0x264c);
  if (iVar1 < cbMultiByte) {
    if (iVar1 == 0) {
      iVar3 = 8;
      if (7 < cbMultiByte) {
        iVar3 = cbMultiByte;
      }
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      if (iVar3 < cbMultiByte) {
        iVar3 = cbMultiByte;
      }
      if (iVar3 <= iVar1) goto LAB_26ce9d4b3;
    }
    lpMultiByteStr = (LPSTR)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x2650) != (void *)0x0) {
      memcpy(lpMultiByteStr,*(void **)(param_1 + 0x2650),(longlong)*(int *)(param_1 + 0x2648));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x2650),DAT_26d15c2f0);
    }
    *(LPSTR *)(param_1 + 0x2650) = lpMultiByteStr;
    *(int *)(param_1 + 0x264c) = iVar3;
  }
  else {
LAB_26ce9d4b3:
    lpMultiByteStr = *(LPSTR *)(param_1 + 0x2650);
  }
  *(int *)(param_1 + 0x2648) = cbMultiByte;
  WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
LAB_26ce9d4ef:
  GlobalUnlock(hMem);
  CloseClipboard();
  return *(undefined8 *)(param_1 + 0x2650);
}


/* Address: 26ce9d520; Name: FUN_26ce9d520; Status: ok */

void FUN_26ce9d520(undefined8 param_1,undefined8 param_2)

{
  BOOL BVar1;
  
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 == 0) {
    return;
  }
  FUN_26ce9d550(param_2);
  return;
}


/* Address: 26ce9d550; Name: FUN_26ce9d550; Status: ok */

void FUN_26ce9d550(LPCSTR param_1)

{
  int cchWideChar;
  HGLOBAL hMem;
  LPWSTR lpWideCharStr;
  HANDLE pvVar1;
  
  cchWideChar = MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)0x0,0);
  hMem = GlobalAlloc(2,(longlong)cchWideChar * 2);
  if (hMem != (HGLOBAL)0x0) {
    lpWideCharStr = GlobalLock(hMem);
    MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,cchWideChar);
    GlobalUnlock(hMem);
    EmptyClipboard();
    pvVar1 = SetClipboardData(0xd,hMem);
    if (pvVar1 == (HANDLE)0x0) {
      GlobalFree(hMem);
                    /* WARNING: Could not recover jumptable at 0x00026ce9d612. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      CloseClipboard();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00026ce9d5ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseClipboard();
  return;
}


/* Address: 26ce9d640; Name: FUN_26ce9d640; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_26ce9d640(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,int param_5
                  ,uint *param_6,float *param_7)

{
  float *pfVar1;
  undefined1 (*pauVar2) [16];
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auVar11 [14];
  undefined1 auVar12 [12];
  unkbyte10 Var13;
  undefined1 auVar14 [12];
  unkbyte9 Var15;
  undefined6 uVar16;
  undefined2 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  undefined1 (*pauVar24) [16];
  ulonglong uVar25;
  undefined1 (*pauVar26) [16];
  undefined8 *puVar27;
  longlong lVar28;
  float *pfVar29;
  undefined8 *puVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  float *pfVar34;
  undefined8 *puVar35;
  int iVar36;
  int iVar37;
  uint *puVar38;
  byte *pbVar39;
  ulonglong uVar40;
  uint uVar41;
  ulonglong uVar42;
  byte bVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  byte *pbVar47;
  ulonglong uVar48;
  float *pfVar49;
  ulonglong uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  int iVar54;
  uint *puVar55;
  byte *pbVar56;
  char cVar57;
  char cVar78;
  undefined2 uVar58;
  char cVar79;
  float fVar59;
  char cVar80;
  int iVar61;
  float fVar62;
  char cVar81;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  undefined1 auVar69 [16];
  undefined1 auVar73 [16];
  undefined1 auVar77 [16];
  float fVar93;
  uint uVar94;
  float fVar95;
  undefined1 auVar96 [16];
  undefined1 auVar100 [16];
  undefined1 auVar104 [16];
  undefined1 auVar108 [16];
  float fVar112;
  float fVar114;
  undefined1 auVar113 [16];
  float fVar115;
  int iVar116;
  undefined1 auVar118 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  float fVar122;
  float fVar123;
  float fVar136;
  undefined1 auVar135 [15];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  float fVar137;
  float fVar138;
  undefined1 auVar139 [16];
  float fVar141;
  undefined1 auVar142 [15];
  float fVar143;
  float fVar144;
  float fVar145;
  undefined4 *puVar146;
  undefined4 uVar147;
  undefined8 uVar148;
  undefined4 uVar149;
  undefined8 uVar150;
  undefined4 uVar151;
  int local_214;
  uint *local_208;
  float local_1ec;
  undefined4 local_174;
  undefined4 local_170;
  int local_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [12];
  undefined1 local_154 [16];
  undefined1 local_144 [16];
  undefined4 local_134;
  undefined8 uStack_130;
  undefined4 local_128;
  int iStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  uint *puStack_100;
  uint local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uVar60;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined6 uVar63;
  undefined8 uVar64;
  undefined1 auVar66 [12];
  undefined1 auVar65 [12];
  undefined1 auVar67 [14];
  undefined1 auVar68 [16];
  undefined1 auVar72 [16];
  undefined1 auVar76 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar99 [16];
  undefined1 auVar103 [16];
  undefined1 auVar107 [16];
  undefined1 auVar111 [16];
  undefined1 auVar117 [12];
  undefined1 auVar119 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar134 [16];
  undefined1 auVar140 [16];
  
  lVar23 = *(longlong *)(param_2 + 0x98);
  lVar8 = *(longlong *)(lVar23 + 8);
  iVar20 = FUN_26d07b200(lVar8,*(undefined4 *)(lVar23 + 0x38),param_5);
  if (iVar20 == 0) {
    return false;
  }
  uVar41 = (uint)*(char *)(param_2 + 0x37);
  if (*(char *)(param_2 + 0x37) == '\0') {
    if (*(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x78) <=
        _DAT_26d08cca0) {
      uVar41 = 2 - *(byte *)(param_2 + 0x36);
      goto LAB_26ce9d70a;
    }
    bVar43 = *(byte *)(param_2 + 0x38);
    uVar42 = 1;
    fVar145 = DAT_26d08ccfc;
    if (bVar43 != 0) goto LAB_26ce9d717;
LAB_26ce9d9d3:
    local_214 = 1;
    bVar43 = 1;
    fVar144 = DAT_26d08ccfc;
  }
  else {
LAB_26ce9d70a:
    uVar42 = (ulonglong)uVar41;
    bVar43 = *(byte *)(param_2 + 0x38);
    fVar145 = (float)(int)uVar41;
    if (bVar43 == 0) goto LAB_26ce9d9d3;
LAB_26ce9d717:
    local_214 = (int)(char)bVar43;
    fVar144 = (float)local_214;
  }
  fVar122 = *(float *)(param_2 + 0x78) * *(float *)(param_3 + 0x18);
  fVar137 = *(float *)(lVar23 + 0xa0) * *(float *)(param_3 + 0x14);
  fVar138 = fVar137 * fVar122;
  fVar115 = fVar145 * fVar138;
  fVar138 = fVar138 * fVar144;
  if (*(int *)(lVar23 + 0x4c) == 0) {
    uVar41 = FUN_26ce91600();
    if (-1 < (int)uVar41) {
      uVar48 = (ulonglong)uVar41;
      pbVar47 = (byte *)(lVar8 + 2 + uVar48);
      pbVar56 = (byte *)(lVar8 + 4 + uVar48);
      pbVar39 = (byte *)(lVar8 + 6 + uVar48);
      pbVar3 = (byte *)(lVar8 + 8 + uVar48);
      iVar44 = (int)(short)((ushort)*pbVar47 * 0x100 + (ushort)pbVar47[1]);
      iVar36 = (int)(short)((ushort)*pbVar56 * 0x100 + (ushort)pbVar56[1]);
      iVar31 = (int)(short)((ushort)*pbVar39 * 0x100 + (ushort)pbVar39[1]);
      iVar37 = (int)(short)((ushort)*pbVar3 * 0x100 + (ushort)pbVar3[1]);
LAB_26ce9d7de:
      fVar141 = (float)-iVar36;
      fVar93 = (float)-iVar37;
      fVar112 = (float)iVar44 * fVar115 + 0.0;
      fVar59 = (float)iVar31 * fVar115 + 0.0;
      iVar44 = (int)fVar112;
      fVar123 = (float)iVar44;
      if ((fVar112 < 0.0) && (fVar112 != fVar123)) {
LAB_26ce9e493:
        fVar123 = (float)(iVar44 + -1);
      }
      iVar44 = (int)fVar123;
      fVar112 = fVar93 * fVar138 + 0.0;
      iVar36 = (int)fVar112;
      fVar93 = (float)iVar36;
      if ((fVar112 < 0.0) && (fVar112 != fVar93)) {
LAB_26ce9e44b:
        fVar93 = (float)(iVar36 + -1);
      }
      goto LAB_26ce9d85a;
    }
    iVar37 = 0;
    iVar31 = 0;
    iVar44 = 0;
    iVar36 = 0;
  }
  else {
    uStack_114 = 0;
    puStack_100 = (uint *)0x0;
    local_f8 = 0;
    iStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    local_118 = 0;
    uStack_f4 = 0;
    local_128._0_2_ = 1;
    local_128._2_2_ = 0;
    iStack_110 = 0;
    iStack_10c = 0;
    local_108 = 0;
    iStack_104 = 0;
    iVar45 = FUN_26ce928c0(lVar23,iVar20,&local_128);
    iVar44 = iStack_110;
    iVar36 = local_108;
    iVar31 = iStack_10c;
    iVar37 = iStack_104;
    if (iVar45 != 0) goto LAB_26ce9d7de;
    fVar93 = 0.0;
    fVar59 = fVar115 * 0.0 + 0.0;
    if (fVar59 < 0.0) {
      iVar44 = (int)fVar59;
      fVar141 = 0.0;
      goto LAB_26ce9e493;
    }
    fVar59 = fVar138 * 0.0 + 0.0;
    iVar44 = 0;
    if (fVar59 < 0.0) {
      fVar141 = 0.0;
      iVar36 = (int)fVar59;
      fVar59 = 0.0;
      goto LAB_26ce9e44b;
    }
    fVar141 = 0.0;
    fVar59 = 0.0;
    fVar93 = 0.0;
LAB_26ce9d85a:
    iVar37 = (int)fVar93;
    fVar59 = ceilf(fVar59);
    iVar36 = (int)fVar59;
    fVar59 = ceilf(fVar141 * fVar138 + 0.0);
    iVar31 = (int)fVar59;
  }
  pbVar47 = (byte *)(lVar8 + 0x22 + (longlong)*(int *)(lVar23 + 0x24));
  iVar45 = (uint)*pbVar47 * 0x100 + (uint)pbVar47[1];
  if (iVar20 < iVar45) {
    iVar45 = iVar20 * 4;
  }
  else {
    iVar45 = iVar45 * 4 + -4;
  }
  pbVar47 = (byte *)((longlong)iVar45 + (longlong)*(int *)(lVar23 + 0x28) + lVar8);
  fVar137 = (float)(int)(short)((ushort)*pbVar47 * 0x100 + (ushort)pbVar47[1]) * fVar137;
  if (param_7 != (float *)0x0) {
    *param_7 = fVar137;
    return true;
  }
  param_6[1] = (uint)fVar137;
  *param_6 = (*param_6 & 0x3f) + param_5 * 0x40;
  if (iVar31 == iVar37 || iVar36 == iVar44) {
    return true;
  }
  iVar54 = iVar36 - iVar44;
  iVar45 = iVar31 - iVar37;
  uVar9 = (uint)uVar42;
  uVar53 = iVar54 + -1 + uVar9;
  uVar41 = iVar45 + -1 + local_214;
  uVar21 = FUN_26ce86b00(param_1,uVar53,uVar41,0);
  if (uVar21 == 0xffffffff) {
    return false;
  }
  lVar28 = *(longlong *)(param_1 + 0x2b0);
  iVar7 = *(int *)(*(longlong *)(lVar28 + 0x78) + (ulonglong)(uVar21 & 0x7ffff) * 4);
  lVar8 = *(longlong *)(lVar28 + 0x68);
  FUN_26d07b540(lVar23,iVar20);
  FUN_26d058a20(lVar28 + 0x80);
  pbVar47 = *(byte **)(lVar28 + 0x88);
  memset(pbVar47,0,(longlong)(int)(uVar53 * uVar41));
  local_174 = 0;
  local_170 = 0;
  if (*(int *)(lVar23 + 0x4c) == 0) {
    uVar46 = FUN_26ce93b00(lVar23,iVar20,&local_168);
    local_208 = (uint *)CONCAT44(uStack_164,local_168);
  }
  else {
    local_134 = 0;
    local_168 = 1;
    local_f8 = 0;
    uStack_f4 = 0;
    local_144._0_12_ = SUB1612((undefined1  [16])0x0,0);
    local_144._12_4_ = 0;
    uStack_164 = 0;
    auStack_160 = SUB1612((undefined1  [16])0x0,4);
    local_154 = (undefined1  [16])0x0;
    local_128._0_2_ = 0;
    local_128._2_2_ = 0;
    iStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    local_118 = 0;
    uStack_114 = 0;
    iStack_110 = 0;
    iStack_10c = 0;
    local_108 = 0;
    iStack_104 = 0;
    puStack_100 = (uint *)0x0;
    iVar22 = FUN_26ce928c0(lVar23,iVar20,&local_168);
    local_208 = (uint *)0x0;
    uVar46 = 0;
    if (iVar22 != 0) {
      local_208 = (uint *)FUN_26cf50d40((longlong)(int)local_144._12_4_ * 0xe);
      local_f8 = 0;
      puStack_100 = local_208;
      iVar22 = FUN_26ce928c0(lVar23,iVar20,&local_128);
      uVar46 = local_f8;
      if (iVar22 == 0) {
        local_208 = (uint *)0x0;
        uVar46 = 0;
      }
    }
  }
  uVar150 = 0;
  puVar146 = &local_174;
  uVar148 = 0;
  local_118 = 0;
  uStack_114 = 0;
  local_128._0_2_ = 0;
  local_128._2_2_ = 0;
  iStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  FUN_26d07b540(lVar23,iVar20);
  uVar19 = local_170;
  uVar18 = local_174;
  uVar149 = (undefined4)((ulonglong)uVar148 >> 0x20);
  uVar151 = (undefined4)((ulonglong)uVar150 >> 0x20);
  local_16c = 0;
  local_118 = SUB84(pbVar47,0);
  uStack_114 = (undefined4)((ulonglong)pbVar47 >> 0x20);
  iStack_124 = iVar45;
  uStack_120 = uVar53;
  local_128 = iVar54;
  if (0 < (int)uVar46) {
    if (uVar46 - 1 < 0xf) {
      uVar94 = 0;
      uVar32 = 0;
LAB_26ce9de7b:
      lVar23 = (ulonglong)uVar32 * 0xe;
      if (*(char *)((longlong)local_208 + lVar23 + 0xc) == '\x01') {
        uVar94 = uVar94 + 1;
        if ((int)(uVar32 + 1) < (int)uVar46) goto LAB_26ce9de9d;
      }
      else {
        if ((int)uVar46 <= (int)(uVar32 + 1)) goto LAB_26ce9e012;
LAB_26ce9de9d:
        if (*(char *)((longlong)local_208 + lVar23 + 0x1a) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 2)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 2)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x28) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 3)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 3)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x36) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 4)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 4)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x44) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 5)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 5)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x52) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 6)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 6)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x60) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 7)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 7)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x6e) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 8)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 8)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x7c) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 9)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 9)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x8a) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 10)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 10)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0x98) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 0xb)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 0xb)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0xa6) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 0xc)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 0xc)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0xb4) == '\x01') {
          uVar94 = uVar94 + 1;
          if ((int)uVar46 <= (int)(uVar32 + 0xd)) goto LAB_26ce9e020;
        }
        else if ((int)uVar46 <= (int)(uVar32 + 0xd)) goto LAB_26ce9e012;
        if (*(char *)((longlong)local_208 + lVar23 + 0xc2) == '\x01') {
          uVar94 = uVar94 + 1;
          if (((int)uVar46 <= (int)(uVar32 + 0xe)) ||
             (*(char *)((longlong)local_208 + lVar23 + 0xd0) != '\x01')) goto LAB_26ce9e020;
        }
        else if (((int)uVar46 <= (int)(uVar32 + 0xe)) ||
                (*(char *)((longlong)local_208 + lVar23 + 0xd0) != '\x01')) goto LAB_26ce9e012;
        uVar94 = uVar94 + 1;
      }
    }
    else {
      auVar142 = SUB1615((undefined1  [16])0x0,1);
      iVar20 = 0;
      iVar45 = 0;
      iVar54 = 0;
      iVar22 = 0;
      puVar55 = local_208;
      do {
        puVar38 = puVar55 + 0x38;
        cVar57 = -((char)puVar55[3] == '\x01');
        cVar78 = -(*(char *)((longlong)puVar55 + 0x1a) == '\x01');
        cVar79 = -((char)puVar55[10] == '\x01');
        cVar80 = -(*(char *)((longlong)puVar55 + 0x36) == '\x01');
        cVar81 = -((char)puVar55[0x11] == '\x01');
        cVar82 = -(*(char *)((longlong)puVar55 + 0x52) == '\x01');
        cVar83 = -((char)puVar55[0x18] == '\x01');
        cVar84 = -(*(char *)((longlong)puVar55 + 0x6e) == '\x01');
        cVar85 = -((char)puVar55[0x1f] == '\x01');
        cVar86 = -(*(char *)((longlong)puVar55 + 0x8a) == (char)(auVar142[8] + '\x01'));
        cVar87 = -((char)puVar55[0x26] == (char)(auVar142[9] + '\x01'));
        cVar88 = -(*(char *)((longlong)puVar55 + 0xa6) == (char)(auVar142[10] + '\x01'));
        cVar89 = -((char)puVar55[0x2d] == (char)(auVar142[0xb] + '\x01'));
        cVar90 = -(*(char *)((longlong)puVar55 + 0xc2) == (char)(auVar142[0xc] + '\x01'));
        cVar91 = -((char)puVar55[0x34] == (char)(auVar142[0xd] + '\x01'));
        cVar92 = -(*(char *)((longlong)puVar55 + 0xde) == (char)(auVar142[0xe] + '\x01'));
        auVar135 = SUB1615((undefined1  [16])0x0,1);
        uVar17 = CONCAT11(-(cVar84 < '\0'),cVar84);
        uVar147 = CONCAT31(CONCAT21(uVar17,-(cVar83 < '\0')),cVar83);
        uVar16 = CONCAT51(CONCAT41(uVar147,-(cVar82 < '\0')),cVar82);
        Var15 = CONCAT72(CONCAT61(uVar16,-(cVar81 < '\0')),CONCAT11(cVar81,cVar84));
        Var13 = CONCAT91(CONCAT81((longlong)((unkuint9)Var15 >> 8),-(cVar80 < '\0')),cVar80);
        auVar12._2_10_ = Var13;
        auVar12[1] = -(cVar79 < '\0');
        auVar12[0] = cVar79;
        auVar11._2_12_ = auVar12;
        auVar11[1] = -(cVar78 < '\0');
        auVar11[0] = cVar78;
        auVar118._0_2_ = CONCAT11(-(cVar57 < '\0'),cVar57);
        auVar118._2_14_ = auVar11;
        uVar58 = CONCAT11(-(cVar85 < '\0'),cVar85);
        uVar60 = CONCAT13(-(cVar86 < auVar135[8]),CONCAT12(cVar86,uVar58));
        uVar63 = CONCAT15(-(cVar87 < auVar135[9]),CONCAT14(cVar87,uVar60));
        uVar64 = CONCAT17(-(cVar88 < auVar135[10]),CONCAT16(cVar88,uVar63));
        auVar65._0_10_ = CONCAT19(-(cVar89 < auVar135[0xb]),CONCAT18(cVar89,uVar64));
        auVar65[10] = cVar90;
        auVar65[0xb] = -(cVar90 < auVar135[0xc]);
        auVar67[0xc] = cVar91;
        auVar67._0_12_ = auVar65;
        auVar67[0xd] = -(cVar91 < auVar135[0xd]);
        auVar130[0xe] = cVar92;
        auVar130._0_14_ = auVar67;
        auVar130[0xf] = -(cVar92 < auVar135[0xe]);
        auVar124 = psraw(auVar118,0xf);
        auVar120._0_12_ = auVar118._0_12_;
        auVar120._12_2_ = (short)Var13;
        auVar120._14_2_ = auVar124._6_2_;
        auVar140._12_4_ = auVar120._12_4_;
        auVar140._0_10_ = auVar118._0_10_;
        auVar140._10_2_ = auVar124._4_2_;
        auVar139._10_6_ = auVar140._10_6_;
        auVar139._0_8_ = auVar118._0_8_;
        auVar139._8_2_ = auVar12._0_2_;
        auVar14._4_8_ = auVar139._8_8_;
        auVar14._2_2_ = auVar124._2_2_;
        auVar14._0_2_ = auVar11._0_2_;
        iVar116 = CONCAT22(auVar124._8_2_,(short)((unkuint9)Var15 >> 8));
        auVar117._0_8_ = CONCAT26(auVar124._10_2_,CONCAT24((short)uVar16,iVar116));
        auVar117._8_2_ = (short)uVar147;
        auVar117._10_2_ = auVar124._12_2_;
        auVar119._12_2_ = uVar17;
        auVar119._0_12_ = auVar117;
        auVar119._14_2_ = auVar124._14_2_;
        auVar120 = psraw(auVar130,0xf);
        auVar129._12_2_ = (short)((ulonglong)uVar64 >> 0x30);
        auVar129._0_12_ = auVar65;
        auVar129._14_2_ = auVar120._6_2_;
        auVar128._12_4_ = auVar129._12_4_;
        auVar128._10_2_ = auVar120._4_2_;
        auVar128._0_10_ = auVar65._0_10_;
        auVar127._10_6_ = auVar128._10_6_;
        auVar127._8_2_ = (short)((uint6)uVar63 >> 0x20);
        auVar127._0_8_ = uVar64;
        auVar126._8_8_ = auVar127._8_8_;
        auVar126._6_2_ = auVar120._2_2_;
        auVar126._0_6_ = uVar63;
        auVar125._6_10_ = auVar126._6_10_;
        auVar125._4_2_ = (short)((uint)uVar60 >> 0x10);
        auVar125._0_4_ = uVar60;
        iVar61 = CONCAT22(auVar120._8_2_,(short)((unkuint10)auVar65._0_10_ >> 0x40));
        auVar66._0_8_ = CONCAT26(auVar120._10_2_,CONCAT24(auVar65._10_2_,iVar61));
        auVar66._8_2_ = auVar67._12_2_;
        auVar66._10_2_ = auVar120._12_2_;
        auVar68._12_2_ = auVar130._14_2_;
        auVar68._0_12_ = auVar66;
        auVar68._14_2_ = auVar120._14_2_;
        iVar20 = (((iVar20 - CONCAT22(auVar124._0_2_,auVar118._0_2_)) - iVar116) -
                 CONCAT22(auVar120._0_2_,uVar58)) - iVar61;
        iVar45 = (((iVar45 - auVar14._0_4_) - (int)((ulonglong)auVar117._0_8_ >> 0x20)) -
                 auVar125._4_4_) - (int)((ulonglong)auVar66._0_8_ >> 0x20);
        iVar54 = (((iVar54 - auVar139._8_4_) - auVar117._8_4_) - auVar127._8_4_) - auVar66._8_4_;
        iVar22 = (((iVar22 - auVar140._12_4_) - auVar119._12_4_) - auVar128._12_4_) - auVar68._12_4_
        ;
        puVar55 = puVar38;
      } while (local_208 + (ulonglong)(uVar46 >> 4) * 0x38 != puVar38);
      uVar32 = (uVar46 >> 4) << 4;
      uVar94 = iVar20 + iVar54 + iVar45 + iVar22;
      if (uVar32 != uVar46) goto LAB_26ce9de7b;
LAB_26ce9e012:
      if (uVar94 == 0) goto LAB_26ce9f2c8;
    }
LAB_26ce9e020:
    pauVar24 = (undefined1 (*) [16])
               (*(code *)PTR_malloc_26d07f070)((ulonglong)uVar94 * 4,DAT_26d15c2f0);
    uVar149 = (undefined4)((ulonglong)uVar148 >> 0x20);
    uVar151 = (undefined4)((ulonglong)uVar150 >> 0x20);
    if (pauVar24 != (undefined1 (*) [16])0x0) {
      fVar137 = fVar138;
      if (fVar115 <= fVar138) {
        fVar137 = fVar115;
      }
      bVar10 = false;
      iVar20 = 0;
      local_1ec = DAT_26d08cc00;
      fVar137 = (DAT_26d08ce80 / fVar137) * (DAT_26d08ce80 / fVar137);
      lVar23 = 0;
LAB_26ce9e0d5:
      auVar124 = ZEXT816(0);
      uVar32 = 0xffffffff;
      local_16c = 0;
      puVar55 = local_208;
      do {
        bVar4 = (byte)puVar55[3];
        if (bVar4 == 3) {
          uVar33 = *puVar55;
          auVar130 = psraw(ZEXT416(uVar33),0xf);
          auVar111._0_14_ = ZEXT414(uVar33);
          auVar111._14_2_ = auVar130._6_2_;
          auVar110._12_4_ = auVar111._12_4_;
          auVar110._4_6_ = 0;
          auVar110._0_4_ = uVar33;
          auVar110._10_2_ = auVar130._4_2_;
          auVar109._10_6_ = auVar110._10_6_;
          auVar109._4_6_ = 0;
          auVar109._0_4_ = uVar33;
          auVar108._8_8_ = auVar109._8_8_;
          auVar108._6_2_ = auVar130._2_2_;
          auVar108._4_2_ = (short)(uVar33 >> 0x10);
          auVar108._0_4_ = uVar33;
          uVar51 = puVar55[1];
          fVar141 = (float)CONCAT22(auVar130._0_2_,(short)uVar33);
          fVar112 = (float)auVar108._4_4_;
          uVar48 = CONCAT44(fVar112,fVar141);
          auVar130 = psraw(ZEXT416(uVar51),0xf);
          auVar134._0_14_ = ZEXT414(uVar51);
          auVar134._14_2_ = auVar130._6_2_;
          auVar133._12_4_ = auVar134._12_4_;
          auVar133._4_6_ = 0;
          auVar133._0_4_ = uVar51;
          auVar133._10_2_ = auVar130._4_2_;
          auVar132._10_6_ = auVar133._10_6_;
          auVar132._4_6_ = 0;
          auVar132._0_4_ = uVar51;
          auVar131._8_8_ = auVar132._8_8_;
          auVar131._6_2_ = auVar130._2_2_;
          auVar131._4_2_ = (short)(uVar51 >> 0x10);
          auVar131._0_4_ = uVar51;
          fVar59 = (float)CONCAT22(auVar130._0_2_,(short)uVar51);
          fVar59 = (auVar124._0_4_ + fVar141) * DAT_26d08cc00 -
                   (fVar59 + fVar59 + auVar124._0_4_ + fVar141) * _DAT_26d08d450;
          fVar93 = (auVar124._4_4_ + fVar112) * _UNK_26d08cc04 -
                   ((float)auVar131._4_4_ + (float)auVar131._4_4_ + auVar124._4_4_ + fVar112) *
                   _UNK_26d08d454;
          if (fVar137 < fVar59 * fVar59 + fVar93 * fVar93) {
            uVar149 = (undefined4)((ulonglong)uVar148 >> 0x20);
            uVar151 = (undefined4)((ulonglong)uVar150 >> 0x20);
            uVar33 = (uint)((ulonglong)puVar146 >> 0x20);
            FUN_26ce94a10(lVar23,&local_16c);
            uVar150 = CONCAT44(uVar151,fVar112);
            uVar148 = CONCAT44(uVar149,fVar141);
            puVar146 = (undefined4 *)((ulonglong)uVar33 << 0x20);
            FUN_26ce94a10(lVar23,&local_16c);
            auVar124._8_8_ = 0;
            auVar124._0_8_ = uVar48;
            iVar45 = local_16c;
          }
          else {
            if (lVar23 != 0) {
              *(ulonglong *)(lVar23 + (longlong)local_16c * 8) = uVar48;
            }
            auVar124._8_8_ = 0;
            auVar124._0_8_ = uVar48;
            iVar45 = local_16c + 1;
          }
        }
        else {
          iVar45 = local_16c;
          if (bVar4 < 4) {
            if (bVar4 == 1) {
              if (-1 < (int)uVar32) {
                *(int *)(*pauVar24 + (ulonglong)uVar32 * 4) = local_16c - iVar20;
              }
              uVar33 = *puVar55;
              uVar32 = uVar32 + 1;
              auVar130 = psraw(ZEXT416(uVar33),0xf);
              auVar76._0_14_ = ZEXT414(uVar33);
              auVar76._14_2_ = auVar130._6_2_;
              auVar75._12_4_ = auVar76._12_4_;
              auVar75._4_6_ = 0;
              auVar75._0_4_ = uVar33;
              auVar75._10_2_ = auVar130._4_2_;
              auVar74._10_6_ = auVar75._10_6_;
              auVar74._4_6_ = 0;
              auVar74._0_4_ = uVar33;
              auVar73._8_8_ = auVar74._8_8_;
              auVar73._6_2_ = auVar130._2_2_;
              auVar73._4_2_ = (short)(uVar33 >> 0x10);
              auVar73._0_4_ = uVar33;
              uVar48 = CONCAT44((float)auVar73._4_4_,(float)CONCAT22(auVar130._0_2_,(short)uVar33));
              auVar124._8_8_ = 0;
              auVar124._0_8_ = uVar48;
              iVar20 = local_16c;
              iVar45 = local_16c + 1;
              if (lVar23 != 0) {
                *(ulonglong *)(lVar23 + (longlong)local_16c * 8) = uVar48;
              }
            }
            else if (bVar4 == 2) {
              uVar33 = *puVar55;
              auVar130 = psraw(ZEXT416(uVar33),0xf);
              auVar72._0_14_ = ZEXT414(uVar33);
              auVar72._14_2_ = auVar130._6_2_;
              auVar71._12_4_ = auVar72._12_4_;
              auVar71._4_6_ = 0;
              auVar71._0_4_ = uVar33;
              auVar71._10_2_ = auVar130._4_2_;
              auVar70._10_6_ = auVar71._10_6_;
              auVar70._4_6_ = 0;
              auVar70._0_4_ = uVar33;
              auVar69._8_8_ = auVar70._8_8_;
              auVar69._6_2_ = auVar130._2_2_;
              auVar69._4_2_ = (short)(uVar33 >> 0x10);
              auVar69._0_4_ = uVar33;
              uVar48 = CONCAT44((float)auVar69._4_4_,(float)CONCAT22(auVar130._0_2_,(short)uVar33));
              auVar124._8_8_ = 0;
              auVar124._0_8_ = uVar48;
              iVar45 = local_16c + 1;
              if (lVar23 != 0) {
                *(ulonglong *)(lVar23 + (longlong)local_16c * 8) = uVar48;
              }
            }
          }
          else if (bVar4 == 4) {
            uVar33 = *puVar55;
            uVar48 = 0;
            auVar130 = psraw(ZEXT416(uVar33),0xf);
            auVar99._0_14_ = ZEXT414(uVar33);
            auVar99._14_2_ = auVar130._6_2_;
            auVar98._12_4_ = auVar99._12_4_;
            auVar98._4_6_ = 0;
            auVar98._0_4_ = uVar33;
            auVar98._10_2_ = auVar130._4_2_;
            auVar97._10_6_ = auVar98._10_6_;
            auVar97._4_6_ = 0;
            auVar97._0_4_ = uVar33;
            auVar96._8_8_ = auVar97._8_8_;
            auVar96._6_2_ = auVar130._2_2_;
            auVar96._4_2_ = (short)(uVar33 >> 0x10);
            auVar96._0_4_ = uVar33;
            fVar123 = (float)CONCAT22(auVar130._0_2_,(short)uVar33);
            fVar143 = (float)auVar96._4_4_;
            uVar25 = CONCAT44(fVar143,fVar123);
            uVar33 = puVar55[2];
            auVar130 = psraw(ZEXT416(uVar33),0xf);
            auVar103._0_14_ = ZEXT414(uVar33);
            auVar103._14_2_ = auVar130._6_2_;
            auVar102._12_4_ = auVar103._12_4_;
            auVar102._4_6_ = 0;
            auVar102._0_4_ = uVar33;
            auVar102._10_2_ = auVar130._4_2_;
            auVar101._10_6_ = auVar102._10_6_;
            auVar101._4_6_ = 0;
            auVar101._0_4_ = uVar33;
            auVar100._8_8_ = auVar101._8_8_;
            auVar100._6_2_ = auVar130._2_2_;
            auVar100._4_2_ = (short)(uVar33 >> 0x10);
            auVar100._0_4_ = uVar33;
            uVar51 = puVar55[1];
            fVar59 = (float)CONCAT22(auVar130._0_2_,(short)uVar33);
            fVar93 = (float)auVar100._4_4_;
            auVar130 = psraw(ZEXT416(uVar51),0xf);
            auVar107._0_14_ = ZEXT414(uVar51);
            auVar107._14_2_ = auVar130._6_2_;
            auVar106._12_4_ = auVar107._12_4_;
            auVar106._4_6_ = 0;
            auVar106._0_4_ = uVar51;
            auVar106._10_2_ = auVar130._4_2_;
            auVar105._10_6_ = auVar106._10_6_;
            auVar105._4_6_ = 0;
            auVar105._0_4_ = uVar51;
            auVar104._8_8_ = auVar105._8_8_;
            auVar104._6_2_ = auVar130._2_2_;
            auVar104._4_2_ = (short)(uVar51 >> 0x10);
            auVar104._0_4_ = uVar51;
            fVar141 = (float)CONCAT22(auVar130._0_2_,(short)uVar51);
            fVar112 = (float)auVar104._4_4_;
            do {
              fVar136 = auVar124._0_4_;
              fVar114 = auVar124._4_4_;
              fVar95 = SQRT((fVar123 - fVar136) * (fVar123 - fVar136) +
                            (fVar143 - fVar114) * (fVar143 - fVar114));
              fVar62 = SQRT((fVar123 - fVar59) * (fVar123 - fVar59) +
                            (fVar143 - fVar93) * (fVar143 - fVar93)) +
                       SQRT((fVar141 - fVar136) * (fVar141 - fVar136) +
                            (fVar112 - fVar114) * (fVar112 - fVar114)) +
                       SQRT((fVar59 - fVar141) * (fVar59 - fVar141) +
                            (fVar93 - fVar112) * (fVar93 - fVar112));
              if (fVar62 * fVar62 - fVar95 * fVar95 <= fVar137) {
                if (lVar23 != 0) {
                  *(ulonglong *)(lVar23 + (longlong)local_16c * 8) = uVar25;
                }
                auVar124._8_8_ = 0;
                auVar124._0_8_ = uVar25;
                iVar45 = local_16c + 1;
                goto LAB_26ce9e140;
              }
              uVar48 = (ulonglong)((int)uVar48 + 1);
              fVar95 = (fVar136 + fVar141) * DAT_26d08cc00;
              fVar141 = (fVar141 + fVar59) * DAT_26d08cc00;
              fVar62 = (fVar112 + fVar93) * _UNK_26d08cc04;
              fVar59 = (fVar59 + fVar123) * DAT_26d08cc00;
              fVar93 = (fVar93 + fVar143) * _UNK_26d08cc04;
              puVar146 = (undefined4 *)CONCAT44((int)((ulonglong)puVar146 >> 0x20),fVar95);
              fVar95 = (fVar95 + fVar141) * DAT_26d08cc00;
              fVar136 = ((fVar114 + fVar112) * _UNK_26d08cc04 + fVar62) * _UNK_26d08cc04;
              fVar141 = (fVar141 + fVar59) * DAT_26d08cc00;
              fVar112 = (fVar62 + fVar93) * _UNK_26d08cc04;
              uVar148 = CONCAT44((int)((ulonglong)uVar148 >> 0x20),fVar95);
              auVar124._4_4_ = (fVar112 + fVar136) * _UNK_26d08cc04;
              auVar124._0_4_ = (fVar141 + fVar95) * DAT_26d08cc00;
              auVar124._8_4_ = _UNK_26d08cc08 * 0.0;
              auVar124._12_4_ = _UNK_26d08cc0c * 0.0;
              uVar150 = CONCAT44((int)((ulonglong)uVar150 >> 0x20),fVar136);
              FUN_26ce94780(lVar23,&local_16c);
            } while ((int)uVar48 != 0x11);
            auVar124._8_8_ = 0;
            auVar124._0_8_ = uVar25;
            iVar45 = local_16c;
          }
        }
LAB_26ce9e140:
        local_16c = iVar45;
        uVar147 = (undefined4)((ulonglong)puVar146 >> 0x20);
        uVar149 = (undefined4)((ulonglong)uVar148 >> 0x20);
        uVar151 = (undefined4)((ulonglong)uVar150 >> 0x20);
        puVar55 = (uint *)((longlong)puVar55 + 0xe);
      } while (puVar55 != (uint *)((ulonglong)uVar46 * 0xe + (longlong)local_208));
      *(int *)(*pauVar24 + (longlong)(int)uVar32 * 4) = local_16c - iVar20;
      if (!bVar10) goto code_r0x00026ce9e690;
      if (lVar23 == 0) goto LAB_26ce9e6e5;
      if (uVar94 - 1 < 3) {
        iVar20 = 0;
        uVar48 = 0;
        goto LAB_26ce9f4b7;
      }
      iVar20 = 0;
      iVar45 = 0;
      iVar54 = 0;
      iVar22 = 0;
      pauVar26 = pauVar24;
      do {
        auVar130 = *pauVar26;
        pauVar26 = pauVar26 + 1;
        iVar20 = iVar20 + auVar130._0_4_;
        iVar45 = iVar45 + auVar130._4_4_;
        iVar54 = iVar54 + auVar130._8_4_;
        iVar22 = iVar22 + auVar130._12_4_;
      } while (pauVar26 != pauVar24 + (uVar94 >> 2));
      uVar46 = (uVar94 >> 2) << 2;
      uVar48 = (ulonglong)uVar46;
      iVar20 = iVar20 + iVar54 + iVar45 + iVar22;
      if (uVar46 != uVar94) {
LAB_26ce9f4b7:
        iVar20 = iVar20 + *(int *)(*pauVar24 + uVar48 * 4);
        if (((int)uVar48 + 1 < (int)uVar94) &&
           (iVar20 = iVar20 + *(int *)(*pauVar24 + uVar48 * 4 + 4), (int)uVar48 + 2 < (int)uVar94))
        {
          iVar20 = iVar20 + *(int *)(*pauVar24 + uVar48 * 4 + 8);
        }
      }
      puVar27 = (undefined8 *)FUN_26cf50d40((longlong)(iVar20 + 1) * 0x14);
      if (puVar27 != (undefined8 *)0x0) {
        fVar138 = (float)((uint)fVar138 ^ DAT_26d08cc10);
        uVar48 = 0;
        iVar20 = 0;
        pauVar26 = pauVar24;
        do {
          iVar45 = *(int *)*pauVar26;
          lVar28 = (longlong)iVar20;
          iVar20 = iVar20 + iVar45;
          if (0 < iVar45) {
            pfVar1 = (float *)(lVar23 + lVar28 * 8);
            pfVar29 = pfVar1;
            uVar25 = 0;
            uVar50 = (ulonglong)(iVar45 - 1);
            fVar137 = pfVar1[(ulonglong)(iVar45 - 1) * 2 + 1];
            while( true ) {
              uVar40 = uVar25;
              fVar59 = pfVar29[1];
              if (fVar59 != fVar137) {
                pauVar2 = (undefined1 (*) [16])((longlong)puVar27 + uVar48 * 0x14);
                bVar10 = fVar59 < fVar137;
                pfVar34 = pfVar1 + uVar50 * 2;
                pfVar49 = pfVar29;
                fVar93 = fVar59;
                if (bVar10) {
                  pfVar34 = pfVar29;
                  pfVar49 = pfVar1 + uVar50 * 2;
                  fVar93 = fVar137;
                  fVar137 = fVar59;
                }
                fVar141 = *pfVar34;
                *(uint *)pauVar2[1] = (uint)bVar10;
                uVar48 = (ulonglong)((int)uVar48 + 1);
                iVar45 = *(int *)*pauVar26;
                auVar77._0_4_ = *pfVar49 * fVar115 + 0.0;
                auVar77._4_4_ = fVar93 * fVar138 + 0.0;
                auVar77._8_4_ = fVar141 * fVar115 + 0.0;
                auVar77._12_4_ = fVar137 * fVar138 + 0.0;
                *pauVar2 = auVar77;
              }
              uVar46 = (int)uVar40 + 1;
              pfVar29 = pfVar29 + 2;
              if (iVar45 <= (int)uVar46) break;
              uVar25 = (ulonglong)uVar46;
              uVar50 = uVar40;
              fVar137 = fVar59;
            }
          }
          uVar46 = (uint)uVar48;
          pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
        } while ((undefined1 (*) [16])(*pauVar24 + (ulonglong)uVar94 * 4) != pauVar26);
        FUN_26ce96580(puVar27,uVar48);
        if (1 < (int)uVar46) {
          uVar48 = 1;
          puVar30 = puVar27;
          do {
            puVar35 = (undefined8 *)((longlong)puVar30 + 0x14);
            uVar148 = *puVar35;
            uVar150 = *(undefined8 *)((longlong)puVar30 + 0x1c);
            fVar138 = *(float *)(puVar30 + 3);
            uVar60 = *(undefined4 *)((longlong)puVar30 + 0x24);
            puVar30 = puVar35;
            uVar25 = uVar48;
            do {
              if (*(float *)(puVar30 + -2) <= fVar138) {
                if ((int)uVar48 != (int)uVar25) goto LAB_26ce9f6f0;
                goto LAB_26ce9f6fe;
              }
              uVar25 = uVar25 - 1;
              *puVar30 = *(undefined8 *)((longlong)puVar30 + -0x14);
              puVar30[1] = *(undefined8 *)((longlong)puVar30 + -0xc);
              *(undefined4 *)(puVar30 + 2) = *(undefined4 *)((longlong)puVar30 + -4);
              puVar30 = (undefined8 *)((longlong)puVar30 + -0x14);
            } while ((int)uVar25 != 0);
            uVar25 = 0;
LAB_26ce9f6f0:
            *(undefined4 *)((longlong)puVar27 + uVar25 * 0x14 + 0x10) = uVar60;
            puVar30 = (undefined8 *)((longlong)puVar27 + uVar25 * 0x14);
            *puVar30 = uVar148;
            puVar30[1] = uVar150;
LAB_26ce9f6fe:
            uVar48 = uVar48 + 1;
            puVar30 = puVar35;
          } while (uVar48 != uVar46);
        }
        FUN_26ce99780(&local_128,puVar27,uVar46,uVar18,CONCAT44(uVar147,uVar19));
        FUN_26cf4dd30(puVar27);
      }
      FUN_26cf4dd30(pauVar24);
      FUN_26cf4dd30(lVar23);
      goto LAB_26ce9e6e5;
    }
  }
LAB_26ce9f2c8:
  local_1ec = DAT_26d08cc00;
LAB_26ce9e6e5:
  lVar8 = lVar8 + (longlong)((iVar7 << 0xc) >> 0xc) * 8;
  (*(code *)PTR_free_26d07f068)(local_208);
  if (1 < (int)uVar9) {
    local_128._2_2_ = 0;
    local_128 = 0;
    iStack_124 = 0;
    if (0 < (int)uVar41) {
      iVar20 = uVar53 - uVar9;
      uVar46 = 0;
      uVar48 = (ulonglong)(iVar20 + 1);
      pbVar56 = pbVar47;
      do {
        if (uVar9 < 0x10) {
          if (uVar9 < 8) {
            if (uVar9 < 4) {
              local_128._0_2_ = 0;
              *(undefined2 *)((longlong)&uStack_130 + uVar42 + 6) = 0;
            }
            else {
              local_128._0_2_ = 0;
              local_128._2_2_ = 0;
              *(undefined4 *)((longlong)&uStack_130 + uVar42 + 4) = 0;
            }
          }
          else {
            local_128._0_2_ = 0;
            local_128._2_2_ = 0;
            iStack_124 = 0;
            *(undefined8 *)((longlong)&uStack_130 + uVar42) = 0;
          }
        }
        else {
          local_128._0_2_ = 0;
          local_128._2_2_ = 0;
          iStack_124 = 0;
          uStack_120 = 0;
          uStack_11c = 0;
          if (uVar9 < 0x21) {
            *(undefined1 (*) [16])(local_144 + uVar42 + 0xc) = (undefined1  [16])0x0;
          }
          else {
            local_118 = 0;
            uStack_114 = 0;
            iStack_110 = 0;
            iStack_10c = 0;
            if (uVar9 < 0x41) {
              *(undefined1 (*) [16])(local_144 + uVar42 + 0xc) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(local_154 + uVar42 + 0xc) = (undefined1  [16])0x0;
            }
            else {
              local_108 = 0;
              iStack_104 = 0;
              puStack_100 = (uint *)0x0;
              local_f8 = 0;
              uStack_f4 = 0;
              uStack_f0 = 0;
              *(undefined1 (*) [16])(local_144 + uVar42 + 0xc) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(local_154 + uVar42 + 0xc) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(auStack_160 + uVar42 + 8) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])((longlong)&local_168 + uVar42) = (undefined1  [16])0x0;
            }
          }
        }
        if (uVar9 == 4) {
          uVar25 = 0;
          uVar32 = 0;
          if (iVar20 < 0) goto LAB_26ce9f1c0;
          do {
            uVar32 = uVar32 + ((uint)pbVar56[uVar25] -
                              (uint)*(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 & 7)))
            ;
            *(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 + 4 & 7)) = pbVar56[uVar25];
            pbVar56[uVar25] = (byte)(uVar32 >> 2);
            uVar25 = uVar25 + 1;
          } while (uVar48 != uVar25);
          goto LAB_26ce9ee38;
        }
        if ((int)uVar9 < 5) {
          if (uVar9 != 2) {
            uVar25 = 0;
            uVar32 = 0;
            if (iVar20 < 0) goto LAB_26ce9f1c0;
            do {
              uVar32 = uVar32 + ((uint)pbVar56[uVar25] -
                                (uint)*(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 & 7)
                                               ));
              *(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 + 3 & 7)) = pbVar56[uVar25];
              pbVar56[uVar25] = (byte)((ulonglong)uVar32 / 3);
              uVar25 = uVar25 + 1;
            } while (uVar25 != uVar48);
LAB_26ce9ee38:
            uVar25 = (ulonglong)(iVar20 + 1);
            goto LAB_26ce9ee40;
          }
          uVar25 = 0;
          uVar32 = 0;
          if (-1 < iVar20) {
            do {
              uVar32 = uVar32 + ((uint)pbVar56[uVar25] -
                                (uint)*(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 & 7)
                                               ));
              *(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 + 2 & 7)) = pbVar56[uVar25];
              pbVar56[uVar25] = (byte)(uVar32 >> 1);
              uVar25 = uVar25 + 1;
            } while (uVar25 != uVar48);
            goto LAB_26ce9ee38;
          }
        }
        else {
          if (uVar9 != 5) {
            uVar25 = 0;
            uVar32 = 0;
            if (iVar20 < 0) goto LAB_26ce9f1c0;
            do {
              uVar32 = uVar32 + ((uint)pbVar56[uVar25] -
                                (uint)*(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 & 7)
                                               ));
              *(byte *)((longlong)&local_128 + (ulonglong)(uVar9 + (uint)uVar25 & 7)) =
                   pbVar56[uVar25];
              pbVar56[uVar25] = (byte)(uVar32 / uVar42);
              uVar25 = uVar25 + 1;
            } while (uVar25 != uVar48);
            goto LAB_26ce9ee38;
          }
          uVar25 = 0;
          uVar32 = 0;
          if (-1 < iVar20) {
            do {
              uVar32 = uVar32 + ((uint)pbVar56[uVar25] -
                                (uint)*(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 & 7)
                                               ));
              *(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 + 5 & 7)) = pbVar56[uVar25];
              pbVar56[uVar25] = (byte)((ulonglong)uVar32 / 5);
              uVar25 = uVar25 + 1;
            } while (uVar25 != uVar48);
            goto LAB_26ce9ee38;
          }
LAB_26ce9f1c0:
          uVar32 = 0;
          uVar25 = 0;
LAB_26ce9ee40:
          iVar45 = (int)uVar25;
          while (iVar45 < (int)uVar53) {
            uVar32 = uVar32 - *(byte *)((longlong)&local_128 + (ulonglong)((uint)uVar25 & 7));
            pbVar56[uVar25] = (byte)(uVar32 / uVar42);
            uVar25 = uVar25 + 1;
            iVar45 = (int)uVar25;
          }
        }
        uVar46 = uVar46 + 1;
        pbVar56 = pbVar56 + (int)uVar53;
      } while (uVar41 != uVar46);
    }
  }
  if ('\x01' < (char)bVar43) {
    local_128._2_2_ = 0;
    local_128 = 0;
    iStack_124 = 0;
    if (0 < (int)uVar53) {
      uVar46 = (uint)(char)bVar43;
      iVar20 = uVar41 - uVar46;
      uVar42 = (ulonglong)(uint)(int)(char)bVar43;
      pbVar56 = pbVar47;
      do {
        if (bVar43 < 0x10) {
          if (bVar43 < 8) {
            if (bVar43 < 4) {
              local_128._0_2_ = 0;
              *(undefined2 *)((longlong)&uStack_130 + uVar42 + 6) = 0;
            }
            else {
              local_128._0_2_ = 0;
              local_128._2_2_ = 0;
              *(undefined4 *)((longlong)&uStack_130 + uVar42 + 4) = 0;
            }
          }
          else {
            local_128._0_2_ = 0;
            local_128._2_2_ = 0;
            iStack_124 = 0;
            *(undefined8 *)((longlong)&uStack_130 + uVar42) = 0;
          }
        }
        else {
          local_128._0_2_ = 0;
          local_128._2_2_ = 0;
          iStack_124 = 0;
          uStack_120 = 0;
          uStack_11c = 0;
          if (bVar43 < 0x21) {
            *(undefined1 (*) [16])(local_144 + uVar42 + 0xc) = (undefined1  [16])0x0;
          }
          else {
            local_118 = 0;
            uStack_114 = 0;
            iStack_110 = 0;
            iStack_10c = 0;
            if (bVar43 < 0x41) {
              *(undefined1 (*) [16])(local_144 + uVar42 + 0xc) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(local_154 + uVar42 + 0xc) = (undefined1  [16])0x0;
            }
            else {
              local_108 = 0;
              iStack_104 = 0;
              puStack_100 = (uint *)0x0;
              local_f8 = 0;
              uStack_f4 = 0;
              uStack_f0 = 0;
              *(undefined1 (*) [16])(local_144 + uVar42 + 0xc) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(local_154 + uVar42 + 0xc) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])(auStack_160 + uVar42 + 8) = (undefined1  [16])0x0;
              *(undefined1 (*) [16])((longlong)&local_168 + uVar42) = (undefined1  [16])0x0;
            }
          }
        }
        if (bVar43 == 4) {
          if (iVar20 < 0) goto LAB_26ce9f1b0;
          uVar32 = iVar20 + 1;
          uVar33 = 0;
          uVar94 = 0;
          pbVar39 = pbVar56;
          do {
            uVar33 = uVar33 + ((uint)*pbVar39 -
                              (uint)*(byte *)((longlong)&local_128 + (ulonglong)(uVar94 & 7)));
            uVar51 = uVar94 + 4;
            uVar94 = uVar94 + 1;
            *(byte *)((longlong)&local_128 + (ulonglong)(uVar51 & 7)) = *pbVar39;
            *pbVar39 = (byte)(uVar33 >> 2);
            pbVar39 = pbVar39 + uVar53;
          } while (uVar94 != uVar32);
          goto LAB_26ce9ea10;
        }
        if ((char)bVar43 < '\x05') {
          if (bVar43 == 2) {
            if (iVar20 < 0) goto LAB_26ce9f1b0;
            uVar32 = iVar20 + 1;
            uVar33 = 0;
            uVar94 = 0;
            pbVar39 = pbVar56;
            do {
              uVar33 = uVar33 + ((uint)*pbVar39 -
                                (uint)*(byte *)((longlong)&local_128 + (ulonglong)(uVar94 & 7)));
              uVar51 = uVar94 + 2;
              uVar94 = uVar94 + 1;
              *(byte *)((longlong)&local_128 + (ulonglong)(uVar51 & 7)) = *pbVar39;
              *pbVar39 = (byte)(uVar33 >> 1);
              pbVar39 = pbVar39 + uVar53;
            } while (uVar94 != uVar32);
          }
          else if (iVar20 < 0) {
LAB_26ce9f1b0:
            uVar33 = 0;
            uVar32 = 0;
          }
          else {
            uVar32 = iVar20 + 1;
            uVar33 = 0;
            uVar94 = 0;
            pbVar39 = pbVar56;
            do {
              uVar33 = uVar33 + ((uint)*pbVar39 -
                                (uint)*(byte *)((longlong)&local_128 + (ulonglong)(uVar94 & 7)));
              uVar51 = uVar94 + 3;
              uVar94 = uVar94 + 1;
              *(byte *)((longlong)&local_128 + (ulonglong)(uVar51 & 7)) = *pbVar39;
              *pbVar39 = (byte)((ulonglong)uVar33 / 3);
              pbVar39 = pbVar39 + uVar53;
            } while (uVar94 != uVar32);
          }
        }
        else if (bVar43 == 5) {
          if (iVar20 < 0) goto LAB_26ce9f1b0;
          uVar32 = iVar20 + 1;
          uVar33 = 0;
          uVar94 = 0;
          pbVar39 = pbVar56;
          do {
            uVar33 = uVar33 + ((uint)*pbVar39 -
                              (uint)*(byte *)((longlong)&local_128 + (ulonglong)(uVar94 & 7)));
            uVar51 = uVar94 + 5;
            uVar94 = uVar94 + 1;
            *(byte *)((longlong)&local_128 + (ulonglong)(uVar51 & 7)) = *pbVar39;
            *pbVar39 = (byte)((ulonglong)uVar33 / 5);
            pbVar39 = pbVar39 + uVar53;
          } while (uVar94 != uVar32);
        }
        else {
          if (iVar20 < 0) goto LAB_26ce9f1b0;
          uVar33 = 0;
          uVar32 = iVar20 + 1;
          pbVar39 = pbVar56;
          uVar94 = uVar46;
          uVar51 = 0;
          do {
            uVar52 = uVar51 + 1;
            uVar33 = uVar33 + ((uint)*pbVar39 -
                              (uint)*(byte *)((longlong)&local_128 + (ulonglong)(uVar51 & 7)));
            *(byte *)((longlong)&local_128 + (ulonglong)(uVar94 & 7)) = *pbVar39;
            *pbVar39 = (byte)(uVar33 / uVar46);
            pbVar39 = pbVar39 + uVar53;
            uVar94 = uVar94 + 1;
            uVar51 = uVar52;
          } while (uVar52 != uVar32);
        }
LAB_26ce9ea10:
        if ((int)uVar32 < (int)uVar41) {
          pbVar39 = pbVar56 + uVar53 * uVar32;
          do {
            uVar94 = uVar32 + 1;
            uVar33 = uVar33 - *(byte *)((longlong)&local_128 + (ulonglong)(uVar32 & 7));
            *pbVar39 = (byte)(uVar33 / uVar46);
            pbVar39 = pbVar39 + uVar53;
            uVar32 = uVar94;
          } while (uVar41 != uVar94);
        }
        pbVar56 = pbVar56 + 1;
      } while (pbVar56 != pbVar47 + uVar53);
    }
  }
  fVar138 = *(float *)(**(longlong **)(*(longlong *)(param_3 + 0x58) + 0x28) + 0x40);
  fVar137 = DAT_26d08ccfc;
  if (fVar138 != 0.0) {
    fVar137 = *(float *)(param_3 + 0x14) / fVar138;
  }
  fVar115 = *(float *)(param_2 + 0x58) * fVar137 + local_1ec;
  fVar138 = (float)(int)fVar115;
  if ((fVar115 < 0.0) && (fVar115 != fVar138)) {
    fVar138 = (float)((int)fVar115 + -1);
  }
  fVar137 = fVar137 * *(float *)(param_2 + 0x5c) + local_1ec;
  fVar115 = (float)(int)fVar137;
  if ((fVar137 < 0.0) && (fVar137 != fVar115)) {
    fVar115 = (float)((int)fVar137 + -1);
  }
  uVar5 = *(ushort *)(lVar8 + 4);
  uVar6 = *(ushort *)(lVar8 + 6);
  fVar138 = fVar138 + (float)(int)(1 - uVar9) / (fVar145 + fVar145);
  fVar115 = (float)(int)(local_1ec + *(float *)(param_3 + 0x44)) +
            (float)(1 - local_214) / (fVar144 + fVar144) + fVar115;
  *(byte *)param_6 = (byte)*param_6 | 2;
  param_6[10] = uVar21;
  auVar121._0_4_ = fVar145 * fVar122;
  auVar121._4_4_ = fVar144 * fVar122;
  auVar121._8_4_ = fVar145 * fVar122;
  auVar121._12_4_ = fVar144 * fVar122;
  auVar113._4_4_ = DAT_26d08ccfc;
  auVar113._0_4_ = DAT_26d08ccfc;
  auVar113._8_4_ = DAT_26d08ccfc;
  auVar113._12_4_ = DAT_26d08ccfc;
  auVar130 = divps(auVar113,auVar121);
  param_6[2] = (uint)((float)iVar44 * auVar130._0_4_ + fVar138);
  param_6[3] = (uint)((float)iVar37 * auVar130._4_4_ + fVar115);
  param_6[4] = (uint)((float)(int)((uint)uVar5 + iVar44) * auVar130._8_4_ + fVar138);
  param_6[5] = (uint)((float)(int)((uint)uVar6 + iVar37) * auVar130._12_4_ + fVar115);
  FUN_26ce8df30(param_1,param_3,param_2,param_6,lVar8,pbVar47,CONCAT44(uVar149,1),
                CONCAT44(uVar151,uVar53));
  return iVar31 != iVar37 && iVar36 != iVar44;
code_r0x00026ce9e690:
  bVar10 = true;
  lVar23 = FUN_26cf50d40((longlong)local_16c << 3);
  uVar149 = (undefined4)((ulonglong)uVar148 >> 0x20);
  uVar151 = (undefined4)((ulonglong)uVar150 >> 0x20);
  if (lVar23 == 0) goto code_r0x00026ce9e6b2;
  goto LAB_26ce9e0d5;
code_r0x00026ce9e6b2:
  FUN_26cf4dd30(0);
  FUN_26cf4dd30(pauVar24);
  goto LAB_26ce9e6e5;
}


/* Address: 26ce9f840; Name: FUN_26ce9f840; Status: ok */

bool FUN_26ce9f840(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_26d07b200(*(undefined8 *)(*(longlong *)(param_2 + 0x98) + 8),
                        *(undefined4 *)(*(longlong *)(param_2 + 0x98) + 0x38));
  return iVar1 != 0;
}


/* Address: 26ce9f870; Name: FUN_26ce9f870; Status: ok */

void FUN_26ce9f870(longlong param_1,float param_2,float param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = DAT_26d15c080;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  fVar5 = *(float *)(lVar1 + 0x11c);
  *(float *)(lVar1 + 0x11c) = param_2;
  fVar6 = param_2 - *(float *)(lVar2 + 0xcb8);
  uVar4 = -(uint)(*(float *)(lVar1 + 0x134) < fVar6);
  *(uint *)(lVar1 + 0x134) = ~uVar4 & (uint)*(float *)(lVar1 + 0x134) | (uint)fVar6 & uVar4;
  *(float *)(lVar1 + 0x124) = param_2 - param_3;
  *(float *)(lVar1 + 0x14c) = param_3 - *(float *)(lVar2 + 0xcb8);
  if (*(longlong *)(lVar1 + 0x1c8) != 0) {
    *(float *)(*(longlong *)(lVar1 + 0x1c8) + 0x1c) = param_2;
  }
  lVar2 = *(longlong *)(lVar2 + 0x22d0);
  if (lVar2 != 0) {
    fVar5 = param_2 - fVar5;
    if (*(char *)(lVar2 + 0x23a) != '\0') {
      FUN_26cf13d80(lVar2);
      param_2 = *(float *)(lVar1 + 0x11c);
    }
    iVar3 = (int)(fVar5 / param_3 + DAT_26d08c800);
    if ((0 < iVar3) && ((*(byte *)(param_1 + 0x14) & 1) == 0)) {
      *(int *)(lVar2 + 0x70) = *(int *)(lVar2 + 0x70) + iVar3;
      *(int *)(lVar2 + 0x98) = *(int *)(lVar2 + 0x98) + iVar3;
    }
    *(float *)(lVar2 + 0x80) = param_2;
  }
  return;
}


/* Address: 26ce9f990; Name: FUN_26ce9f990; Status: ok */

void FUN_26ce9f990(void)

{
  return;
}


/* Address: 26ce9f9a0; Name: FUN_26ce9f9a0; Status: ok */

void FUN_26ce9f9a0(void)

{
  longlong lVar1;
  code *pcVar2;
  
  if (DAT_26d15c080 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar1 = *(longlong *)(DAT_26d15c080 + 0xc0);
  if (*(char *)(lVar1 + 0x61) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00026ce9f9be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_26d169058)(0,*(undefined4 *)(lVar1 + 0x6c));
    return;
  }
  *(undefined1 *)(lVar1 + 100) = 1;
  *(undefined4 *)(lVar1 + 0x68) = 0x2601;
  return;
}


/* Address: 26ce9f9e0; Name: FUN_26ce9f9e0; Status: ok */

void FUN_26ce9f9e0(void)

{
  longlong lVar1;
  code *pcVar2;
  
  if (DAT_26d15c080 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar1 = *(longlong *)(DAT_26d15c080 + 0xc0);
  if (*(char *)(lVar1 + 0x61) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00026ce9f9fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_26d169058)(0,*(undefined4 *)(lVar1 + 0x70));
    return;
  }
  *(undefined1 *)(lVar1 + 100) = 1;
  *(undefined4 *)(lVar1 + 0x68) = 0x2600;
  return;
}


/* Address: 26ce9fa20; Name: FUN_26ce9fa20; Status: ok */

void FUN_26ce9fa20(undefined1 *param_1)

{
  void *_Dst;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 0x14) < 0) {
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x18) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 0x18),(longlong)*(int *)(param_1 + 0x10) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x18),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x18) = _Dst;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined1 (*) [16])(param_1 + 0x38) = (undefined1  [16])0x0;
  return;
}


/* Address: 26ce9fac0; Name: FUN_26ce9fac0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026ce9fb72) */

void FUN_26ce9fac0(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  void *_Dst;
  int iVar11;
  
  iVar2 = param_1[4];
  iVar3 = *param_1;
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x1a);
  uVar7 = *(undefined8 *)(param_1 + 0x1c);
  uVar8 = *(undefined8 *)(param_1 + 0x1e);
  iVar4 = param_1[0x20];
  if (iVar3 == param_1[1]) {
    if (iVar3 == 0) {
      iVar9 = 8;
    }
    else {
      iVar11 = iVar3 / 2 + iVar3;
      iVar9 = iVar3 + 1;
      if (iVar3 + 1 <= iVar11) {
        iVar9 = iVar11;
      }
      if (iVar9 <= iVar3) goto LAB_26ce9fb0b;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar9 * 0x48,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x48);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    iVar3 = *param_1;
    param_1[1] = iVar9;
  }
  else {
LAB_26ce9fb0b:
    _Dst = *(void **)(param_1 + 2);
  }
  lVar10 = (longlong)iVar3;
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 * 0x48);
  *puVar1 = uVar5;
  puVar1[1] = uVar6;
  *(undefined8 *)((longlong)_Dst + lVar10 * 0x48 + 0x40) = 0;
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 * 0x48 + 0x10);
  *puVar1 = uVar7;
  puVar1[1] = uVar8;
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 * 0x48 + 0x20);
  *puVar1 = CONCAT44(iVar2,iVar4);
  puVar1[1] = 0;
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 * 0x48 + 0x30);
  *puVar1 = 0;
  puVar1[1] = 0;
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26ce9fc30; Name: FUN_26ce9fc30; Status: ok */

void FUN_26ce9fc30(int *param_1,undefined8 param_2,void *param_3,size_t param_4)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 2) + ((longlong)*param_1 * 9 + -9) * 8;
  if (*(int *)(lVar1 + 0x28) == 0) {
    *(undefined8 *)(lVar1 + 0x30) = param_2;
  }
  else {
    FUN_26ce9fac0(param_1);
    lVar1 = *(longlong *)(param_1 + 2) + ((longlong)*param_1 * 9 + -9) * 8;
    *(undefined8 *)(lVar1 + 0x30) = param_2;
  }
  if (param_4 == 0) {
    *(void **)(lVar1 + 0x38) = param_3;
    *(undefined8 *)(lVar1 + 0x40) = 0xffffffff00000000;
    FUN_26ce9fac0(param_1);
    return;
  }
  iVar2 = param_1[0x30];
  *(int *)(lVar1 + 0x40) = (int)param_4;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(int *)(lVar1 + 0x44) = iVar2;
  FUN_26d058a20(param_1 + 0x30,iVar2 + (int)param_4);
  memcpy((void *)((longlong)*(int *)(lVar1 + 0x44) + *(longlong *)(param_1 + 0x32)),param_3,param_4)
  ;
  FUN_26ce9fac0(param_1);
  return;
}


/* Address: 26ce9fd10; Name: FUN_26ce9fd10; Status: ok */

void FUN_26ce9fd10(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  if ((1 < param_3) && (0xffffff < param_4)) {
    FUN_26ce9fd40();
    return;
  }
  return;
}


/* Address: 26ce9fd40; Name: FUN_26ce9fd40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea0536) */
/* WARNING: Removing unreachable block (ram,0x00026ce9feea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26ce9fd40(longlong param_1,float *param_2,uint param_3,uint param_4,float param_5,
                  uint param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  short sVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  short *psVar13;
  short sVar14;
  int iVar15;
  short *psVar16;
  float *pfVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  short sVar24;
  float *pfVar25;
  short sVar26;
  float *pfVar27;
  short sVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  uint uVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  uint local_a8;
  
  fVar38 = DAT_26d08ccfc;
  param_6 = param_6 & 0x200;
  uVar18 = (ulonglong)param_3;
  uVar30 = param_3 - (param_6 == 0);
  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    uVar1 = **(undefined8 **)(param_1 + 0x38);
    FUN_26cea0ce0(param_1,uVar30 * 6,uVar30 * 4);
    if ((int)uVar30 < 1) {
      return;
    }
    iVar19 = *(int *)(param_1 + 0x34);
    psVar16 = *(short **)(param_1 + 0x48);
    puVar2 = *(undefined8 **)(param_1 + 0x40);
    param_5 = param_5 * DAT_26d08cc00;
    puVar11 = puVar2;
    psVar13 = psVar16;
    uVar29 = 0;
    iVar15 = iVar19;
    pfVar6 = param_2;
    do {
      uVar20 = uVar29;
      uVar29 = uVar20 + 1;
      pfVar22 = pfVar6 + 2;
      if (param_3 == uVar29) {
        pfVar22 = param_2;
      }
      fVar37 = (float)((ulonglong)*(undefined8 *)pfVar6 >> 0x20);
      fVar41 = (float)*(undefined8 *)pfVar6;
      fVar38 = (float)*(undefined8 *)pfVar22 - fVar41;
      fVar34 = (float)((ulonglong)*(undefined8 *)pfVar22 >> 0x20) - fVar37;
      fVar35 = fVar38 * fVar38 + fVar34 * fVar34;
      if (0.0 < fVar35) {
        auVar36 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
        fVar38 = fVar38 * auVar36._0_4_;
        fVar34 = fVar34 * auVar36._0_4_;
      }
      fVar34 = fVar34 * param_5;
      *(uint *)(puVar11 + 2) = param_4;
      fVar38 = fVar38 * param_5;
      *puVar11 = CONCAT44(fVar37 - fVar38,fVar41 + fVar34);
      puVar11[1] = uVar1;
      fVar41 = *pfVar22;
      fVar35 = pfVar22[1];
      *(uint *)((longlong)puVar11 + 0x24) = param_4;
      *(ulonglong *)((longlong)puVar11 + 0x14) = CONCAT44(fVar35 - fVar38,fVar41 + fVar34);
      *(undefined8 *)((longlong)puVar11 + 0x1c) = uVar1;
      fVar41 = *pfVar22;
      fVar35 = pfVar22[1];
      sVar5 = (short)iVar15;
      *(uint *)(puVar11 + 7) = param_4;
      puVar11[5] = CONCAT44(fVar35 + fVar38,fVar41 - fVar34);
      puVar11[6] = uVar1;
      fVar41 = *pfVar6;
      fVar35 = pfVar6[1];
      *(uint *)((longlong)puVar11 + 0x4c) = param_4;
      *(ulonglong *)((longlong)puVar11 + 0x3c) = CONCAT44(fVar38 + fVar35,fVar41 - fVar34);
      *(undefined8 *)((longlong)puVar11 + 0x44) = uVar1;
      psVar13[1] = sVar5 + 1;
      psVar13[2] = sVar5 + 2;
      psVar13[4] = sVar5 + 2;
      *psVar13 = sVar5;
      psVar13[3] = sVar5;
      iVar15 = iVar15 + 4;
      psVar13[5] = sVar5 + 3;
      puVar11 = puVar11 + 10;
      psVar13 = psVar13 + 6;
      pfVar6 = pfVar6 + 2;
    } while (uVar30 != uVar29);
    uVar18 = (ulonglong)uVar20;
    sVar14 = (short)uVar20 * 4;
    sVar5 = (short)iVar19;
    sVar24 = sVar14 + 2 + sVar5;
    *(undefined8 **)(param_1 + 0x40) = puVar2 + uVar18 * 10 + 10;
    psVar16[uVar18 * 6] = sVar14 + sVar5;
    psVar16[uVar18 * 6 + 1] = sVar14 + 1 + sVar5;
    psVar16[uVar18 * 6 + 2] = sVar24;
    psVar16[uVar18 * 6 + 3] = sVar14 + sVar5;
    psVar16[uVar18 * 6 + 4] = sVar24;
    psVar16[uVar18 * 6 + 5] = sVar14 + 3 + sVar5;
    *(short **)(param_1 + 0x48) = psVar16 + uVar18 * 6 + 6;
    *(uint *)(param_1 + 0x34) = iVar19 + 4 + uVar20 * 4;
    return;
  }
  uVar1 = **(undefined8 **)(param_1 + 0x38);
  fVar41 = *(float *)(param_1 + 0xd0);
  uVar29 = param_4 & 0xffffff;
  fVar35 = (float)(~-(uint)(DAT_26d08ccfc <= param_5) & (uint)DAT_26d08ccfc |
                  -(uint)(DAT_26d08ccfc <= param_5) & (uint)param_5);
  iVar19 = (int)fVar35;
  if ((((*(uint *)(param_1 + 0x30) >> 1 & 1) == 0) || (0x1f < iVar19)) ||
     (bVar31 = fVar35 - (float)iVar19 <= DAT_26d08cc40, bVar4 = bVar31 && fVar41 == DAT_26d08ccfc,
     !bVar31 || fVar41 != DAT_26d08ccfc)) {
    if (param_5 <= fVar41) {
      local_a8 = param_3 * 3;
      FUN_26cea0ce0(param_1,uVar30 * 0xc,local_a8);
      bVar4 = true;
      lVar12 = *(longlong *)(param_1 + 0x38);
      iVar15 = 3;
      bVar31 = false;
    }
    else {
      local_a8 = param_3 * 4;
      FUN_26cea0ce0(param_1,uVar30 * 0x12);
      bVar4 = false;
      lVar12 = *(longlong *)(param_1 + 0x38);
      iVar15 = 5;
      bVar31 = false;
    }
  }
  else {
    local_a8 = param_3 * 2;
    FUN_26cea0ce0(param_1,uVar30 * 6);
    lVar12 = *(longlong *)(param_1 + 0x38);
    iVar15 = 3;
    bVar31 = bVar4;
  }
  uVar20 = iVar15 * param_3;
  if (*(int *)(lVar12 + 0x4c) < (int)uVar20) {
    if (*(longlong *)(lVar12 + 0x50) != 0) {
      FUN_26cf4dd30();
    }
    uVar9 = FUN_26cf50d40((ulonglong)uVar20 << 3);
    *(undefined8 *)(lVar12 + 0x50) = uVar9;
    *(uint *)(lVar12 + 0x4c) = uVar20;
    lVar12 = *(longlong *)(param_1 + 0x38);
  }
  uVar20 = DAT_26d08cc10;
  pfVar22 = *(float **)(lVar12 + 0x50);
  pfVar6 = pfVar22 + uVar18 * 2;
  if ((int)uVar30 < 1) {
    if (param_6 == 0) goto LAB_26cea0160;
    if (!bVar4) goto LAB_26cea0abd;
LAB_26cea0bcb:
    if (bVar31) goto LAB_26cea03ec;
  }
  else {
    uVar10 = 1;
    pfVar21 = param_2;
    while( true ) {
      pfVar25 = pfVar21 + 2;
      if (param_3 == (uint)uVar10) {
        pfVar25 = param_2;
      }
      fVar37 = (float)*(undefined8 *)pfVar25 - (float)*(undefined8 *)pfVar21;
      fVar39 = (float)((ulonglong)*(undefined8 *)pfVar25 >> 0x20) -
               (float)((ulonglong)*(undefined8 *)pfVar21 >> 0x20);
      fVar34 = fVar37 * fVar37 + fVar39 * fVar39;
      if (0.0 < fVar34) {
        auVar36 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
        fVar37 = fVar37 * auVar36._0_4_;
        fVar39 = fVar39 * auVar36._0_4_;
      }
      *(ulonglong *)(pfVar22 + uVar10 * 2 + -2) = CONCAT44((uint)fVar37 ^ uVar20,fVar39);
      if (uVar30 == uVar10) break;
      uVar10 = uVar10 + 1;
      pfVar21 = pfVar21 + 2;
    }
    if (param_6 == 0) {
LAB_26cea0160:
      pfVar21 = pfVar22 + uVar18 * 2 + -2;
      pfVar25 = param_2 + uVar18 * 2 + -2;
      *(undefined8 *)pfVar21 = *(undefined8 *)(pfVar22 + uVar18 * 2 + -4);
      fVar39 = DAT_26d08cc00;
      fVar34 = pfVar22[1];
      fVar37 = param_2[1];
      if (!bVar4) {
        iVar19 = (param_3 - 1) * 4;
        lVar12 = (longlong)(iVar19 + 1);
        fVar40 = (fVar35 - fVar41) * DAT_26d08cc00;
        fVar41 = fVar41 + fVar40;
        *pfVar6 = *pfVar22 * fVar41 + *param_2;
        fVar35 = *pfVar22;
        pfVar6[1] = fVar34 * fVar41 + fVar37;
        fVar34 = pfVar22[1];
        fVar37 = param_2[1];
        pfVar6[2] = fVar35 * fVar40 + *param_2;
        fVar35 = *pfVar22;
        pfVar6[3] = fVar34 * fVar40 + fVar37;
        fVar34 = *param_2;
        pfVar6[5] = param_2[1] - pfVar22[1] * fVar40;
        fVar37 = param_2[1];
        pfVar6[4] = fVar34 - fVar35 * fVar40;
        fVar35 = *pfVar22;
        fVar34 = *param_2;
        pfVar6[7] = fVar37 - pfVar22[1] * fVar41;
        fVar37 = pfVar21[1];
        pfVar6[6] = fVar34 - fVar35 * fVar41;
        fVar35 = *pfVar21;
        fVar34 = *pfVar25;
        pfVar6[(longlong)iVar19 * 2 + 1] = fVar37 * fVar41 + pfVar25[1];
        fVar37 = pfVar21[1];
        pfVar6[(longlong)iVar19 * 2] = fVar35 * fVar41 + fVar34;
        fVar35 = pfVar25[1];
        pfVar6[lVar12 * 2] = *pfVar21 * fVar40 + *pfVar25;
        pfVar6[lVar12 * 2 + 1] = fVar37 * fVar40 + fVar35;
        fVar35 = *pfVar21;
        fVar34 = *pfVar25;
        pfVar6[lVar12 * 2 + 3] = pfVar25[1] - pfVar21[1] * fVar40;
        fVar37 = pfVar25[1];
        pfVar6[lVar12 * 2 + 2] = fVar34 - fVar35 * fVar40;
        fVar35 = *pfVar21;
        fVar34 = *pfVar25;
        pfVar6[lVar12 * 2 + 5] = fVar37 - pfVar21[1] * fVar41;
        pfVar6[lVar12 * 2 + 4] = fVar34 - fVar35 * fVar41;
        if ((int)uVar30 < 1) goto LAB_26cea0abd;
        goto LAB_26cea089e;
      }
      if (bVar31) {
        fVar41 = DAT_26d08cc00 * fVar35 + fVar38;
      }
      iVar15 = (param_3 - 1) * 2;
      *pfVar6 = *pfVar22 * fVar41 + *param_2;
      fVar35 = *pfVar22;
      pfVar6[1] = fVar34 * fVar41 + fVar37;
      fVar34 = *param_2;
      pfVar6[3] = param_2[1] - pfVar22[1] * fVar41;
      fVar37 = pfVar21[1];
      pfVar6[2] = fVar34 - fVar35 * fVar41;
      fVar35 = *pfVar21;
      fVar34 = *pfVar25;
      pfVar6[(longlong)iVar15 * 2 + 1] = fVar37 * fVar41 + pfVar25[1];
      fVar37 = pfVar25[1];
      pfVar6[(longlong)iVar15 * 2] = fVar35 * fVar41 + fVar34;
      fVar35 = *pfVar21;
      fVar34 = *pfVar25;
      pfVar6[(longlong)(iVar15 + 1) * 2 + 1] = fVar37 - pfVar21[1] * fVar41;
      pfVar6[(longlong)(iVar15 + 1) * 2] = fVar34 - fVar35 * fVar41;
      if ((int)uVar30 < 1) goto LAB_26cea0bcb;
      iVar15 = *(int *)(param_1 + 0x34);
      psVar16 = *(short **)(param_1 + 0x48);
      if (bVar31) goto LAB_26cea028a;
    }
    else {
      if (!bVar4) {
        fVar40 = (fVar35 - fVar41) * DAT_26d08cc00;
        fVar41 = fVar41 + fVar40;
        fVar39 = DAT_26d08cc00;
LAB_26cea089e:
        fVar35 = DAT_26d08cc48;
        psVar16 = *(short **)(param_1 + 0x48);
        iVar19 = *(int *)(param_1 + 0x34);
        psVar13 = psVar16;
        iVar15 = iVar19;
        uVar20 = 0;
        pfVar21 = pfVar22;
        pfVar25 = param_2;
        do {
          uVar32 = uVar20;
          pfVar25 = pfVar25 + 2;
          uVar20 = uVar32 + 1;
          bVar31 = param_3 == uVar20;
          pfVar27 = pfVar21 + 2;
          if (bVar31) {
            pfVar27 = pfVar22;
          }
          pfVar23 = pfVar25;
          iVar7 = iVar15 + 4;
          if (bVar31) {
            pfVar23 = param_2;
            iVar7 = iVar19;
          }
          pfVar17 = pfVar6 + (longlong)(int)(uVar20 * 4) * 2;
          if (bVar31) {
            pfVar17 = pfVar6;
          }
          fVar42 = (*pfVar21 + *pfVar27) * fVar39;
          fVar34 = (pfVar21[1] + pfVar27[1]) * fVar39;
          fVar37 = fVar42 * fVar42 + fVar34 * fVar34;
          if (_DAT_26d08cc44 < fVar37) {
            fVar37 = fVar38 / fVar37;
            uVar33 = -(uint)(fVar35 < fVar37);
            fVar37 = (float)(uVar33 & (uint)fVar35 | ~uVar33 & (uint)fVar37);
            fVar42 = fVar42 * fVar37;
            fVar34 = fVar34 * fVar37;
          }
          sVar5 = (short)iVar15;
          sVar28 = sVar5 + 2;
          *pfVar17 = *pfVar23 + fVar41 * fVar42;
          pfVar17[1] = pfVar23[1] + fVar41 * fVar34;
          pfVar17[2] = *pfVar23 + fVar42 * fVar40;
          pfVar17[3] = pfVar23[1] + fVar34 * fVar40;
          pfVar17[4] = *pfVar23 - fVar42 * fVar40;
          fVar37 = *pfVar23;
          pfVar17[5] = pfVar23[1] - fVar34 * fVar40;
          pfVar17[6] = fVar37 - fVar41 * fVar42;
          sVar14 = (short)iVar7;
          sVar26 = sVar14 + 2;
          pfVar17[7] = pfVar23[1] - fVar41 * fVar34;
          sVar24 = sVar14 + 1;
          psVar13[8] = sVar5;
          psVar13[9] = sVar5;
          psVar13[0xe] = sVar5 + 3;
          psVar13[0xf] = sVar5 + 3;
          *psVar13 = sVar24;
          psVar13[1] = sVar5 + 1;
          psVar13[2] = sVar28;
          psVar13[3] = sVar28;
          psVar13[4] = sVar26;
          psVar13[5] = sVar24;
          psVar13[6] = sVar24;
          psVar13[7] = sVar5 + 1;
          psVar13[10] = sVar14;
          psVar13[0xb] = sVar24;
          psVar13[0xc] = sVar26;
          psVar13[0xd] = sVar28;
          psVar13[0x10] = sVar14 + 3;
          psVar13[0x11] = sVar26;
          psVar13 = psVar13 + 0x12;
          iVar15 = iVar7;
          pfVar21 = pfVar21 + 2;
        } while (uVar30 != uVar20);
        *(short **)(param_1 + 0x48) = psVar16 + (ulonglong)uVar32 * 0x12 + 0x12;
LAB_26cea0abd:
        if (param_3 != 0) {
          puVar2 = *(undefined8 **)(param_1 + 0x40);
          puVar11 = puVar2;
          pfVar22 = pfVar6;
          do {
            uVar9 = *(undefined8 *)pfVar22;
            puVar11[1] = uVar1;
            pfVar21 = pfVar22 + 8;
            *(uint *)(puVar11 + 2) = uVar29;
            *puVar11 = uVar9;
            uVar9 = *(undefined8 *)(pfVar22 + 2);
            *(undefined8 *)((longlong)puVar11 + 0x1c) = uVar1;
            *(undefined8 *)((longlong)puVar11 + 0x14) = uVar9;
            uVar9 = *(undefined8 *)(pfVar22 + 4);
            puVar11[6] = uVar1;
            puVar11[5] = uVar9;
            uVar9 = *(undefined8 *)(pfVar22 + 6);
            *(uint *)((longlong)puVar11 + 0x24) = param_4;
            *(uint *)(puVar11 + 7) = param_4;
            *(undefined8 *)((longlong)puVar11 + 0x3c) = uVar9;
            *(undefined8 *)((longlong)puVar11 + 0x44) = uVar1;
            *(uint *)((longlong)puVar11 + 0x4c) = uVar29;
            puVar11 = puVar11 + 10;
            pfVar22 = pfVar21;
          } while (pfVar21 != pfVar6 + uVar18 * 8);
          *(undefined8 **)(param_1 + 0x40) = puVar2 + (ulonglong)(param_3 - 1) * 10 + 10;
        }
        goto LAB_26cea0b42;
      }
      iVar15 = *(int *)(param_1 + 0x34);
      if (bVar31) {
        psVar16 = *(short **)(param_1 + 0x48);
        fVar41 = fVar35 * DAT_26d08cc00 + fVar38;
LAB_26cea028a:
        fVar34 = DAT_26d08cc48;
        fVar35 = DAT_26d08cc00;
        uVar29 = 0;
        psVar13 = psVar16;
        pfVar21 = pfVar22;
        pfVar25 = param_2;
        iVar7 = iVar15;
        do {
          pfVar25 = pfVar25 + 2;
          uVar29 = uVar29 + 1;
          bVar31 = param_3 == uVar29;
          pfVar27 = pfVar21 + 2;
          if (bVar31) {
            pfVar27 = pfVar22;
          }
          pfVar23 = pfVar25;
          iVar8 = iVar7 + 2;
          if (bVar31) {
            pfVar23 = param_2;
            iVar8 = iVar15;
          }
          pfVar17 = pfVar6 + (longlong)(int)(uVar29 * 2) * 2;
          if (bVar31) {
            pfVar17 = pfVar6;
          }
          fVar39 = (*pfVar21 + *pfVar27) * fVar35;
          fVar37 = (pfVar21[1] + pfVar27[1]) * fVar35;
          fVar40 = fVar39 * fVar39 + fVar37 * fVar37;
          if (_DAT_26d08cc44 < fVar40) {
            fVar40 = fVar38 / fVar40;
            uVar20 = -(uint)(fVar34 < fVar40);
            fVar40 = (float)(uVar20 & (uint)fVar34 | ~uVar20 & (uint)fVar40);
            fVar39 = fVar39 * fVar40;
            fVar37 = fVar37 * fVar40;
          }
          *pfVar17 = *pfVar23 + fVar39 * fVar41;
          pfVar17[1] = pfVar23[1] + fVar37 * fVar41;
          fVar40 = pfVar23[1];
          sVar5 = (short)iVar8;
          pfVar17[2] = *pfVar23 - fVar39 * fVar41;
          pfVar17[3] = fVar40 - fVar37 * fVar41;
          sVar14 = (short)iVar7 + 1;
          *psVar13 = sVar5;
          psVar13[1] = (short)iVar7;
          psVar13[2] = sVar14;
          psVar13[3] = sVar5 + 1;
          psVar13[4] = sVar14;
          psVar13[5] = sVar5;
          psVar13 = psVar13 + 6;
          pfVar21 = pfVar21 + 2;
          iVar7 = iVar8;
        } while ((int)uVar29 < (int)uVar30);
        *(short **)(param_1 + 0x48) = psVar16 + (ulonglong)(uVar30 - 1) * 6 + 6;
LAB_26cea03ec:
        if (param_3 != 0) {
          puVar2 = *(undefined8 **)(param_1 + 0x40);
          puVar11 = (undefined8 *)((longlong)iVar19 * 0x10 + *(longlong *)(lVar12 + 8));
          uVar1 = *puVar11;
          uVar9 = puVar11[1];
          puVar11 = puVar2;
          pfVar22 = pfVar6;
          do {
            uVar3 = *(undefined8 *)pfVar22;
            puVar11[1] = uVar1;
            pfVar21 = pfVar22 + 4;
            *(uint *)(puVar11 + 2) = param_4;
            *puVar11 = uVar3;
            uVar3 = *(undefined8 *)(pfVar22 + 2);
            *(undefined8 *)((longlong)puVar11 + 0x1c) = uVar9;
            *(undefined8 *)((longlong)puVar11 + 0x14) = uVar3;
            *(uint *)((longlong)puVar11 + 0x24) = param_4;
            puVar11 = puVar11 + 5;
            pfVar22 = pfVar21;
          } while (pfVar6 + uVar18 * 4 != pfVar21);
          *(undefined8 **)(param_1 + 0x40) = puVar2 + (ulonglong)(param_3 - 1) * 5 + 5;
        }
        goto LAB_26cea0b42;
      }
      psVar16 = *(short **)(param_1 + 0x48);
    }
    fVar34 = DAT_26d08cc48;
    fVar35 = DAT_26d08cc00;
    uVar20 = 0;
    psVar13 = psVar16;
    pfVar21 = pfVar22;
    iVar19 = iVar15;
    pfVar25 = param_2;
    do {
      pfVar25 = pfVar25 + 2;
      uVar20 = uVar20 + 1;
      bVar31 = param_3 == uVar20;
      pfVar27 = pfVar21 + 2;
      if (bVar31) {
        pfVar27 = pfVar22;
      }
      pfVar23 = pfVar25;
      iVar7 = iVar19 + 3;
      if (bVar31) {
        pfVar23 = param_2;
        iVar7 = iVar15;
      }
      pfVar17 = pfVar6 + (longlong)(int)(uVar20 * 2) * 2;
      if (bVar31) {
        pfVar17 = pfVar6;
      }
      fVar39 = (*pfVar27 + *pfVar21) * fVar35;
      fVar37 = (pfVar27[1] + pfVar21[1]) * fVar35;
      fVar40 = fVar37 * fVar37 + fVar39 * fVar39;
      if (_DAT_26d08cc44 < fVar40) {
        fVar40 = fVar38 / fVar40;
        uVar32 = -(uint)(fVar34 < fVar40);
        fVar40 = (float)(uVar32 & (uint)fVar34 | ~uVar32 & (uint)fVar40);
        fVar39 = fVar39 * fVar40;
        fVar37 = fVar37 * fVar40;
      }
      *pfVar17 = *pfVar23 + fVar39 * fVar41;
      pfVar17[1] = pfVar23[1] + fVar37 * fVar41;
      fVar40 = pfVar23[1];
      sVar5 = (short)iVar19;
      pfVar17[2] = *pfVar23 - fVar39 * fVar41;
      pfVar17[3] = fVar40 - fVar37 * fVar41;
      sVar14 = (short)iVar7;
      psVar13[2] = sVar5 + 2;
      psVar13[3] = sVar5 + 2;
      psVar13[4] = sVar14 + 2;
      *psVar13 = sVar14;
      psVar13[1] = sVar5;
      psVar13[5] = sVar14;
      psVar13[6] = sVar14 + 1;
      psVar13[7] = sVar5 + 1;
      psVar13[8] = sVar5;
      psVar13[9] = sVar5;
      psVar13[10] = sVar14;
      psVar13[0xb] = sVar14 + 1;
      psVar13 = psVar13 + 0xc;
      pfVar21 = pfVar21 + 2;
      iVar19 = iVar7;
    } while ((int)uVar20 < (int)uVar30);
    *(short **)(param_1 + 0x48) = psVar16 + (ulonglong)(uVar30 - 1) * 0xc + 0xc;
  }
  if (param_3 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x40);
    puVar11 = puVar2;
    pfVar22 = pfVar6;
    do {
      uVar9 = *(undefined8 *)param_2;
      puVar11[1] = uVar1;
      pfVar21 = pfVar22 + 4;
      *(uint *)(puVar11 + 2) = param_4;
      param_2 = param_2 + 2;
      *puVar11 = uVar9;
      uVar9 = *(undefined8 *)pfVar22;
      *(undefined8 *)((longlong)puVar11 + 0x1c) = uVar1;
      *(undefined8 *)((longlong)puVar11 + 0x14) = uVar9;
      uVar9 = *(undefined8 *)(pfVar22 + 2);
      *(uint *)((longlong)puVar11 + 0x24) = uVar29;
      puVar11[5] = uVar9;
      puVar11[6] = uVar1;
      *(uint *)(puVar11 + 7) = uVar29;
      puVar11 = (undefined8 *)((longlong)puVar11 + 0x3c);
      pfVar22 = pfVar21;
    } while (pfVar21 != pfVar6 + uVar18 * 4);
    *(ulonglong *)(param_1 + 0x40) = (longlong)puVar2 + (ulonglong)(param_3 - 1) * 0x3c + 0x3c;
  }
LAB_26cea0b42:
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (local_a8 & 0xffff);
  return;
}


/* Address: 26cea0c00; Name: FUN_26cea0c00; Status: ok */

void FUN_26cea0c00(int *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar4 = param_1[0x28] + -1;
  param_1[0x28] = iVar4;
  if (iVar4 == 0) {
    puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x38);
  }
  else {
    puVar5 = (undefined8 *)(((longlong)iVar4 + -1) * 0x10 + *(longlong *)(param_1 + 0x2a));
  }
  uVar2 = puVar5[1];
  iVar4 = *param_1;
  *(undefined8 *)(param_1 + 0x18) = *puVar5;
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  plVar1 = (longlong *)(*(longlong *)(param_1 + 2) + ((longlong)iVar4 * 9 + -9) * 8);
  if ((int)plVar1[5] == 0) {
    if ((((1 < iVar4) &&
         (*(longlong *)(param_1 + 0x18) == plVar1[-9] && *(longlong *)(param_1 + 0x1a) == plVar1[-8]
         )) && (*(longlong *)(param_1 + 0x1c) == plVar1[-7] &&
                *(longlong *)(param_1 + 0x1e) == plVar1[-6])) &&
       (((param_1[0x20] == (int)plVar1[-5] &&
         (*(int *)((longlong)plVar1 + 0x24) == *(int *)((longlong)plVar1 + -0x24) + (int)plVar1[-4])
         ) && (plVar1[-3] == 0)))) {
      *param_1 = iVar4 + -1;
      return;
    }
  }
  else if (*plVar1 != *(longlong *)(param_1 + 0x18) || plVar1[1] != *(longlong *)(param_1 + 0x1a)) {
    FUN_26ce9fac0();
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x1a);
  *plVar1 = *(longlong *)(param_1 + 0x18);
  plVar1[1] = lVar3;
  return;
}


/* Address: 26cea0ce0; Name: FUN_26cea0ce0; Status: ok */

void FUN_26cea0ce0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[8];
  lVar3 = *(longlong *)(param_1 + 2) + ((longlong)*param_1 * 9 + -9) * 8;
  iVar1 = *(int *)(lVar3 + 0x28);
  if ((0xffff < (uint)(param_1[0xd] + param_3)) && ((*(byte *)(param_1 + 0xc) & 8) != 0)) {
    param_1[0x20] = iVar4;
    param_1[0xd] = 0;
    if (iVar1 == 0) {
      *(int *)(lVar3 + 0x20) = iVar4;
    }
    else {
      FUN_26ce9fac0(param_1);
      iVar4 = param_1[8];
      lVar3 = *(longlong *)(param_1 + 2) + ((longlong)*param_1 * 9 + -9) * 8;
      iVar1 = *(int *)(lVar3 + 0x28);
    }
  }
  param_3 = param_3 + iVar4;
  *(int *)(lVar3 + 0x28) = iVar1 + param_2;
  iVar1 = param_1[9];
  if (iVar1 < param_3) {
    if (iVar1 == 0) {
      iVar5 = 8;
      if (7 < param_3) {
        iVar5 = param_3;
      }
    }
    else {
      iVar5 = iVar1 / 2 + iVar1;
      if (iVar5 < param_3) {
        iVar5 = param_3;
      }
      if (iVar5 <= iVar1) goto LAB_26cea0df0;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0x14,DAT_26d15c2f0);
    if (*(void **)(param_1 + 10) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 10),(longlong)param_1[8] * 0x14);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 10));
    }
    *(void **)(param_1 + 10) = pvVar2;
    param_1[9] = iVar5;
  }
  else {
LAB_26cea0df0:
    pvVar2 = *(void **)(param_1 + 10);
  }
  param_1[8] = param_3;
  iVar1 = param_1[4];
  *(void **)(param_1 + 0x10) = (void *)((longlong)pvVar2 + (longlong)iVar4 * 0x14);
  iVar4 = param_1[5];
  param_2 = param_2 + iVar1;
  if (iVar4 < param_2) {
    if (iVar4 == 0) {
      iVar5 = 8;
      if (7 < param_2) {
        iVar5 = param_2;
      }
    }
    else {
      iVar5 = iVar4 / 2 + iVar4;
      if (iVar5 < param_2) {
        iVar5 = param_2;
      }
      if (iVar5 <= iVar4) goto LAB_26cea0eb8;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 2,DAT_26d15c2f0);
    if (*(void **)(param_1 + 6) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 6),(longlong)param_1[4] * 2);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 6));
    }
    *(void **)(param_1 + 6) = pvVar2;
    param_1[5] = iVar5;
  }
  else {
LAB_26cea0eb8:
    pvVar2 = *(void **)(param_1 + 6);
  }
  param_1[4] = param_2;
  *(void **)(param_1 + 0x12) = (void *)((longlong)pvVar2 + (longlong)iVar1 * 2);
  return;
}


/* Address: 26cea0f30; Name: FUN_26cea0f30; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea0ff2) */

void FUN_26cea0f30(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  iVar3 = param_1[0x2c];
  if (iVar3 == param_1[0x2d]) {
    if (iVar3 == 0) {
      iVar6 = 8;
    }
    else {
      iVar7 = iVar3 / 2 + iVar3;
      iVar6 = iVar3 + 1;
      if (iVar3 + 1 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 <= iVar3) goto LAB_26cea0f4e;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 << 4,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x2e) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 0x2e),(longlong)param_1[0x2c] << 4);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x2e));
    }
    *(void **)(param_1 + 0x2e) = _Dst;
    iVar3 = param_1[0x2c];
    param_1[0x2d] = iVar6;
  }
  else {
LAB_26cea0f4e:
    _Dst = *(void **)(param_1 + 0x2e);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar3 * 0x10);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  iVar3 = *param_1;
  param_1[0x2c] = param_1[0x2c] + 1;
  *(undefined8 *)(param_1 + 0x1c) = uVar4;
  *(undefined8 *)(param_1 + 0x1e) = uVar5;
  lVar2 = *(longlong *)(param_1 + 2) + ((longlong)iVar3 * 9 + -9) * 8;
  if (*(int *)(lVar2 + 0x28) == 0) {
    if (*(longlong *)(lVar2 + 0x30) == 0) {
      if (((((iVar3 < 2) ||
            (*(longlong *)(param_1 + 0x18) != *(longlong *)(lVar2 + -0x48) ||
             *(longlong *)(param_1 + 0x1a) != *(longlong *)(lVar2 + -0x40))) ||
           (*(longlong *)(param_1 + 0x1c) != *(longlong *)(lVar2 + -0x38) ||
            *(longlong *)(param_1 + 0x1e) != *(longlong *)(lVar2 + -0x30))) ||
          ((param_1[0x20] != *(int *)(lVar2 + -0x28) ||
           (*(int *)(lVar2 + 0x24) != *(int *)(lVar2 + -0x20) + *(int *)(lVar2 + -0x24))))) ||
         (*(longlong *)(lVar2 + -0x18) != 0)) goto LAB_26cea0fce;
      *param_1 = iVar3 + -1;
    }
  }
  else {
    if ((*(longlong *)(lVar2 + 0x18) != *(longlong *)(param_1 + 0x1e)) ||
       (*(longlong *)(lVar2 + 0x10) != *(longlong *)(param_1 + 0x1c))) {
      FUN_26ce9fac0(param_1);
      return;
    }
    if (*(longlong *)(lVar2 + 0x30) == 0) {
LAB_26cea0fce:
      *(undefined8 *)(lVar2 + 0x10) = uVar4;
      *(undefined8 *)(lVar2 + 0x18) = uVar5;
      return;
    }
  }
  return;
}


/* Address: 26cea1140; Name: FUN_26cea1140; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea125b) */
/* WARNING: Removing unreachable block (ram,0x00026cea1376) */

void FUN_26cea1140(longlong param_1,undefined8 *param_2,float param_3,float param_4,float param_5,
                  int param_6)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float local_90;
  float local_8c [21];
  
  iVar6 = *(int *)(param_1 + 0x54);
  if (DAT_26d08cc00 <= param_3) {
    iVar4 = param_6 + 1 + *(int *)(param_1 + 0x50);
    if (iVar6 < iVar4) {
      pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
      if (*(void **)(param_1 + 0x58) != (void *)0x0) {
        memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
        FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x58));
      }
      *(void **)(param_1 + 0x58) = pvVar3;
      *(int *)(param_1 + 0x54) = iVar4;
      iVar6 = iVar4;
    }
    if (param_6 < 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x50);
    iVar5 = 0;
    do {
      auVar7._4_12_ = SUB1612((undefined1  [16])0x0,4);
      auVar7._0_4_ = ((float)iVar5 / (float)param_6) * (param_5 - param_4) + param_4;
      FUN_26ce82e10(auVar7._0_8_,local_8c,&local_90);
      uVar1 = *param_2;
      fVar8 = local_90 * param_3;
      fVar9 = local_8c[0] * param_3;
      if (iVar4 == iVar6) {
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        else {
          iVar2 = iVar4 / 2 + iVar4;
          iVar6 = iVar4 + 1;
          if (iVar4 + 1 <= iVar2) {
            iVar6 = iVar2;
          }
          if (iVar6 <= iVar4) goto LAB_26cea11d8;
        }
        pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 << 3,DAT_26d15c2f0);
        if (*(void **)(param_1 + 0x58) != (void *)0x0) {
          memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
        }
        *(void **)(param_1 + 0x58) = pvVar3;
        iVar4 = *(int *)(param_1 + 0x50);
        *(int *)(param_1 + 0x54) = iVar6;
      }
      else {
LAB_26cea11d8:
        pvVar3 = *(void **)(param_1 + 0x58);
      }
      iVar5 = iVar5 + 1;
      *(ulonglong *)((longlong)pvVar3 + (longlong)iVar4 * 8) =
           CONCAT44(fVar9 + (float)((ulonglong)uVar1 >> 0x20),fVar8 + (float)uVar1);
      iVar4 = *(int *)(param_1 + 0x50) + 1;
      *(int *)(param_1 + 0x50) = iVar4;
      if (param_6 < iVar5) {
        return;
      }
      iVar6 = *(int *)(param_1 + 0x54);
    } while( true );
  }
  iVar4 = *(int *)(param_1 + 0x50);
  if (iVar4 == iVar6) {
    if (iVar4 == 0) {
      iVar6 = 8;
    }
    else {
      iVar5 = iVar4 / 2 + iVar4;
      iVar6 = iVar4 + 1;
      if (iVar4 + 1 <= iVar5) {
        iVar6 = iVar5;
      }
      if (iVar6 <= iVar4) goto LAB_26cea12e5;
    }
    pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar3;
    iVar4 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar6;
  }
  else {
LAB_26cea12e5:
    pvVar3 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar3 + (longlong)iVar4 * 8) = *param_2;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


/* Address: 26cea13f0; Name: FUN_26cea13f0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea1562) */

void FUN_26cea13f0(int *param_1,ulonglong *param_2,float *param_3,char param_4)

{
  ulonglong *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  float fVar10;
  ulonglong uVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar6 = *param_2;
  fVar12 = param_3[1];
  fVar2 = *param_3;
  fVar11 = fVar2;
  fVar10 = fVar12;
  if (param_4 != '\0') {
    fVar10 = (float)(uVar6 >> 0x20);
    fVar11 = (float)*(undefined8 *)(param_1 + 0x18);
    fVar13 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
    uVar7 = -(uint)((float)uVar6 < fVar11);
    uVar8 = -(uint)(fVar10 < fVar13);
    uVar6 = CONCAT44(~uVar8 & (uint)fVar10,~uVar7 & (uint)(float)uVar6) |
            CONCAT44((uint)fVar13 & uVar8,(uint)fVar11 & uVar7);
    fVar10 = (float)param_1[0x1b];
    if (fVar12 <= (float)param_1[0x1b]) {
      fVar10 = fVar12;
    }
    fVar11 = (float)param_1[0x1a];
    if (fVar2 <= (float)param_1[0x1a]) {
      fVar11 = fVar2;
    }
  }
  iVar3 = param_1[0x28];
  fVar12 = (float)(uVar6 >> 0x20);
  uVar7 = -(uint)(fVar11 <= (float)uVar6);
  uVar8 = -(uint)(fVar10 <= fVar12);
  uVar9 = CONCAT44(~uVar8 & (uint)fVar10,~uVar7 & (uint)fVar11) |
          CONCAT44((uint)fVar12 & uVar8,(uint)(float)uVar6 & uVar7);
  if (iVar3 == param_1[0x29]) {
    if (iVar3 == 0) {
      iVar4 = 8;
    }
    else {
      iVar5 = iVar3 / 2 + iVar3;
      iVar4 = iVar3 + 1;
      if (iVar3 + 1 <= iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 <= iVar3) goto LAB_26cea1477;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar4 << 4);
    if (*(void **)(param_1 + 0x2a) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 0x2a),(longlong)param_1[0x28] << 4);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x2a));
    }
    *(void **)(param_1 + 0x2a) = _Dst;
    iVar3 = param_1[0x28];
    param_1[0x29] = iVar4;
  }
  else {
LAB_26cea1477:
    _Dst = *(void **)(param_1 + 0x2a);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar3 * 0x10) = uVar6;
  *(ulonglong *)((longlong)_Dst + (longlong)iVar3 * 0x10 + 8) = uVar9;
  iVar3 = *param_1;
  param_1[0x28] = param_1[0x28] + 1;
  *(ulonglong *)(param_1 + 0x18) = uVar6;
  *(ulonglong *)(param_1 + 0x1a) = uVar9;
  puVar1 = (ulonglong *)(*(longlong *)(param_1 + 2) + ((longlong)iVar3 * 9 + -9) * 8);
  if ((int)puVar1[5] == 0) {
    if ((((1 < iVar3) &&
         (*(ulonglong *)(param_1 + 0x18) == puVar1[-9] &&
          *(ulonglong *)(param_1 + 0x1a) == puVar1[-8])) &&
        (*(ulonglong *)(param_1 + 0x1c) == puVar1[-7] &&
         *(ulonglong *)(param_1 + 0x1e) == puVar1[-6])) &&
       (((param_1[0x20] == (int)puVar1[-5] &&
         ((int)puVar1[-4] + *(int *)((longlong)puVar1 + -0x24) == *(int *)((longlong)puVar1 + 0x24))
         ) && (puVar1[-3] == 0)))) {
      *param_1 = iVar3 + -1;
      return;
    }
  }
  else if (*puVar1 != uVar6 || puVar1[1] != *(ulonglong *)(param_1 + 0x1a)) {
    FUN_26ce9fac0(param_1);
    return;
  }
  *puVar1 = uVar6;
  puVar1[1] = uVar9;
  return;
}


/* Address: 26cea1630; Name: FUN_26cea1630; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea1630(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  float param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  short *psVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short sVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (0xffffff < param_4) {
    if ((param_5 < DAT_26d08ca30) || ((param_6 & 0x1f0) == 0x100)) {
      FUN_26cea0ce0(param_1,6,4);
      puVar8 = *(undefined8 **)(param_1 + 0x38);
      psVar9 = *(short **)(param_1 + 0x48);
      uVar1 = *(undefined4 *)((longlong)puVar8 + 4);
      uVar2 = *(undefined4 *)puVar8;
      uVar3 = *(undefined4 *)((longlong)param_3 + 4);
      uVar4 = *(undefined4 *)((longlong)param_2 + 4);
      uVar5 = *(undefined4 *)param_2;
      uVar10 = *puVar8;
      iVar7 = *(int *)(param_1 + 0x34);
      uVar11 = *param_2;
      uVar6 = *(undefined4 *)param_3;
      sVar12 = (short)iVar7;
      puVar8 = *(undefined8 **)(param_1 + 0x40);
      lVar14 = *(longlong *)(param_1 + 0x48);
      psVar9[1] = sVar12 + 1;
      psVar9[4] = sVar12 + 2;
      psVar9[2] = sVar12 + 2;
      psVar9[5] = sVar12 + 3;
      *psVar9 = sVar12;
      psVar9[3] = sVar12;
      lVar13 = *(longlong *)(param_1 + 0x40);
      *puVar8 = uVar11;
      *(undefined8 *)(lVar13 + 8) = uVar10;
      *(undefined4 *)((longlong)puVar8 + 0x14) = uVar6;
      *(undefined4 *)(puVar8 + 3) = uVar4;
      *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar2;
      *(undefined4 *)(puVar8 + 4) = uVar1;
      uVar11 = *param_3;
      *(uint *)(puVar8 + 2) = param_4;
      *(uint *)((longlong)puVar8 + 0x24) = param_4;
      puVar8[5] = uVar11;
      *(undefined8 *)(lVar13 + 0x30) = uVar10;
      *(uint *)(puVar8 + 7) = param_4;
      *(undefined4 *)(lVar13 + 0x3c) = uVar5;
      *(undefined4 *)(lVar13 + 0x40) = uVar3;
      *(undefined4 *)(lVar13 + 0x44) = uVar2;
      *(undefined4 *)(lVar13 + 0x48) = uVar1;
      *(uint *)((longlong)puVar8 + 0x4c) = param_4;
      lVar13 = (longlong)puVar8 + _DAT_26d08caa0;
      lVar14 = lVar14 + _UNK_26d08caa8;
      *(int *)(param_1 + 0x34) = iVar7 + 4;
      *(longlong *)(param_1 + 0x40) = lVar13;
      *(longlong *)(param_1 + 0x48) = lVar14;
      return;
    }
    FUN_26cea5430(param_1,param_2,param_3,param_5,param_6);
    if (2 < *(int *)(param_1 + 0x50)) {
      FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),param_4);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


/* Address: 26cea17a0; Name: FUN_26cea17a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea17a0(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  short *psVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short sVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (0xffffff < param_4) {
    if (param_5 < DAT_26d08ca30) {
      FUN_26cea0ce0(param_1,6,4);
      puVar8 = *(undefined8 **)(param_1 + 0x38);
      psVar9 = *(short **)(param_1 + 0x48);
      uVar1 = *(undefined4 *)((longlong)puVar8 + 4);
      uVar2 = *(undefined4 *)puVar8;
      uVar3 = *(undefined4 *)((longlong)param_3 + 4);
      uVar4 = *(undefined4 *)((longlong)param_2 + 4);
      uVar5 = *(undefined4 *)param_2;
      uVar10 = *puVar8;
      iVar7 = *(int *)(param_1 + 0x34);
      uVar11 = *param_2;
      uVar6 = *(undefined4 *)param_3;
      sVar12 = (short)iVar7;
      puVar8 = *(undefined8 **)(param_1 + 0x40);
      lVar14 = *(longlong *)(param_1 + 0x48);
      psVar9[1] = sVar12 + 1;
      psVar9[4] = sVar12 + 2;
      psVar9[2] = sVar12 + 2;
      psVar9[5] = sVar12 + 3;
      *psVar9 = sVar12;
      psVar9[3] = sVar12;
      lVar13 = *(longlong *)(param_1 + 0x40);
      *puVar8 = uVar11;
      *(undefined8 *)(lVar13 + 8) = uVar10;
      *(undefined4 *)((longlong)puVar8 + 0x14) = uVar6;
      *(undefined4 *)(puVar8 + 3) = uVar4;
      *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar2;
      *(undefined4 *)(puVar8 + 4) = uVar1;
      uVar11 = *param_3;
      *(uint *)(puVar8 + 2) = param_4;
      *(uint *)((longlong)puVar8 + 0x24) = param_4;
      puVar8[5] = uVar11;
      *(undefined8 *)(lVar13 + 0x30) = uVar10;
      *(uint *)(puVar8 + 7) = param_4;
      *(undefined4 *)(lVar13 + 0x3c) = uVar5;
      *(undefined4 *)(lVar13 + 0x40) = uVar3;
      *(undefined4 *)(lVar13 + 0x44) = uVar2;
      *(undefined4 *)(lVar13 + 0x48) = uVar1;
      *(uint *)((longlong)puVar8 + 0x4c) = param_4;
      lVar13 = (longlong)puVar8 + _DAT_26d08caa0;
      lVar14 = lVar14 + _UNK_26d08caa8;
      *(int *)(param_1 + 0x34) = iVar7 + 4;
      *(longlong *)(param_1 + 0x40) = lVar13;
      *(longlong *)(param_1 + 0x48) = lVar14;
      return;
    }
    FUN_26cea5430(param_1,param_2,param_3,param_5,0);
    if (2 < *(int *)(param_1 + 0x50)) {
      FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 0x50),param_4);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


/* Address: 26cea18e0; Name: FUN_26cea18e0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea1952) */

void FUN_26cea18e0(longlong param_1,undefined8 *param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  undefined8 in_R8;
  
  if (DAT_26d08cc00 <= param_3) {
    FUN_26cea1c40(DAT_26d08cc00,param_2,in_R8,param_4 * 4,param_5 << 2,0);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == *(int *)(param_1 + 0x54)) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto LAB_26cea1929;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = _Dst;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar2;
  }
  else {
LAB_26cea1929:
    _Dst = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)_Dst + (longlong)iVar1 * 8) = *param_2;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return;
}


/* Address: 26cea1a00; Name: FUN_26cea1a00; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cea1a00(longlong param_1,undefined8 param_2,float param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined8 in_R8;
  undefined1 auVar2 [16];
  
  if ((0xffffff < param_4) && (DAT_26d08ca30 <= param_3)) {
    if (param_5 < 1) {
      FUN_26cea1c40(param_1,param_2,in_R8,0,0x30,0);
      iVar1 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar1;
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
                    ((auVar2._0_4_ - DAT_26d08ca20) * _DAT_26d08cb48) / auVar2._0_4_,iVar1 + -1);
      iVar1 = *(int *)(param_1 + 0x50);
    }
    if (2 < iVar1) {
      FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),iVar1,param_4);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


/* Address: 26cea1ae0; Name: FUN_26cea1ae0; Status: ok */

void FUN_26cea1ae0(undefined8 *param_1)

{
  if (param_1[1] != 0) {
    *param_1 = 0;
    (*(code *)PTR_free_26d07f068)(param_1[1],DAT_26d15c2f0);
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    (*(code *)PTR_free_26d07f068)(param_1[3],DAT_26d15c2f0);
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    param_1[4] = 0;
    (*(code *)PTR_free_26d07f068)(param_1[5],DAT_26d15c2f0);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  if (param_1[0x15] != 0) {
    param_1[0x14] = 0;
    (*(code *)PTR_free_26d07f068)(param_1[0x15],DAT_26d15c2f0);
    param_1[0x15] = 0;
  }
  if (param_1[0x17] != 0) {
    param_1[0x16] = 0;
    (*(code *)PTR_free_26d07f068)(param_1[0x17],DAT_26d15c2f0);
    param_1[0x17] = 0;
  }
  if (param_1[0x19] != 0) {
    param_1[0x18] = 0;
    (*(code *)PTR_free_26d07f068)(param_1[0x19],DAT_26d15c2f0);
    param_1[0x19] = 0;
  }
  if (param_1[0xb] != 0) {
    param_1[10] = 0;
    (*(code *)PTR_free_26d07f068)(param_1[0xb],DAT_26d15c2f0);
    param_1[0xb] = 0;
  }
  FUN_26cf03b90(param_1 + 0x11);
  return;
}


/* Address: 26cea1c40; Name: FUN_26cea1c40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea203e) */

void FUN_26cea1c40(longlong param_1,undefined8 *param_2,float param_3,uint param_4,int param_5,
                  int param_6)

{
  undefined8 uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  longlong lVar12;
  float fVar13;
  
  if (param_3 < DAT_26d08cc00) {
    iVar4 = *(int *)(param_1 + 0x50);
    if (iVar4 == *(int *)(param_1 + 0x54)) {
      if (iVar4 == 0) {
        iVar6 = 8;
      }
      else {
        iVar8 = iVar4 / 2 + iVar4;
        iVar6 = iVar4 + 1;
        if (iVar4 + 1 <= iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 <= iVar4) goto LAB_26cea1f4d;
      }
      pvVar7 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 << 3,DAT_26d15c2f0);
      if (*(void **)(param_1 + 0x58) != (void *)0x0) {
        memcpy(pvVar7,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 0x58) = pvVar7;
      iVar4 = *(int *)(param_1 + 0x50);
      *(int *)(param_1 + 0x54) = iVar6;
    }
    else {
LAB_26cea1f4d:
      pvVar7 = *(void **)(param_1 + 0x58);
    }
    *(undefined8 *)((longlong)pvVar7 + (longlong)iVar4 * 8) = *param_2;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    return;
  }
  if (param_6 < 1) {
    if ((uint)(int)(DAT_26d08cc4c + param_3) < 0x40) {
      bVar2 = *(byte *)(*(longlong *)(param_1 + 0x38) + 500 +
                       (ulonglong)(uint)(int)(DAT_26d08cc4c + param_3));
      uVar5 = (uint)bVar2;
      if (bVar2 < 0x31) {
LAB_26cea201a:
        param_6 = (int)(0x30 / (longlong)(int)uVar5);
        goto LAB_26cea1c84;
      }
    }
    else {
      fVar13 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x2c);
      if (param_3 <= fVar13) {
        fVar13 = param_3;
      }
      fVar13 = acosf(DAT_26d08ccfc - fVar13 / param_3);
      fVar13 = ceilf(DAT_26d08cc50 / fVar13);
      uVar5 = (int)fVar13 + 1U & 0xfffffffe;
      if (0x200 < (int)uVar5) {
        uVar5 = 0x200;
      }
      if ((int)uVar5 < 4) {
        uVar5 = 4;
      }
      if ((int)uVar5 < 0x31) goto LAB_26cea201a;
    }
    lVar12 = (longlong)*(int *)(param_1 + 0x50);
    iVar6 = 1;
    param_6 = 1;
    iVar4 = -(param_5 - param_4);
    if (iVar4 < 0) {
      iVar4 = param_5 - param_4;
    }
    iVar8 = *(int *)(param_1 + 0x54);
    bVar3 = false;
    iVar11 = iVar4 + 1 + *(int *)(param_1 + 0x50);
    iVar4 = 1;
    if (iVar8 < iVar11) goto LAB_26cea1ccd;
  }
  else {
LAB_26cea1c84:
    iVar4 = -(param_5 - param_4);
    if (iVar4 < 0) {
      iVar4 = param_5 - param_4;
    }
    if (param_6 == 1) {
      iVar11 = iVar4 + 1;
      iVar6 = 1;
      bVar3 = false;
    }
    else {
      iVar6 = 0xc;
      if (param_6 < 0xd) {
        iVar6 = param_6;
      }
      if (iVar4 % iVar6 == 0) {
        iVar11 = iVar4 / iVar6 + 1;
        bVar3 = false;
        param_6 = iVar6;
      }
      else {
        iVar11 = iVar4 / iVar6 + 2;
        bVar3 = true;
        param_6 = iVar6 - (iVar6 - iVar4 % iVar6) / 2;
      }
    }
    lVar12 = (longlong)*(int *)(param_1 + 0x50);
    iVar8 = *(int *)(param_1 + 0x54);
    iVar11 = iVar11 + *(int *)(param_1 + 0x50);
    iVar4 = iVar6;
    if (iVar8 < iVar11) {
LAB_26cea1ccd:
      iVar6 = iVar4;
      if (iVar8 == 0) {
        iVar4 = 8;
        if (7 < iVar11) {
          iVar4 = iVar11;
        }
      }
      else {
        iVar4 = iVar8 / 2 + iVar8;
        if (iVar4 < iVar11) {
          iVar4 = iVar11;
        }
        if (iVar4 <= iVar8) goto LAB_26cea1de0;
      }
      pvVar7 = (void *)FUN_26cf50d40((longlong)iVar4 << 3);
      if (*(void **)(param_1 + 0x58) != (void *)0x0) {
        memcpy(pvVar7,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
        FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x58));
      }
      *(void **)(param_1 + 0x58) = pvVar7;
      *(int *)(param_1 + 0x54) = iVar4;
      goto LAB_26cea1de4;
    }
  }
LAB_26cea1de0:
  pvVar7 = *(void **)(param_1 + 0x58);
LAB_26cea1de4:
  *(int *)(param_1 + 0x50) = iVar11;
  puVar9 = (undefined8 *)((longlong)pvVar7 + lVar12 * 8);
  uVar5 = param_4;
  if (0x2f < param_4) {
    uVar5 = (int)param_4 % 0x30 + ((int)param_4 % 0x30 >> 0x1f & 0x30U);
  }
  lVar12 = *(longlong *)(param_1 + 0x38);
  if (param_5 < (int)param_4) {
    while( true ) {
      param_4 = param_4 - param_6;
      puVar10 = puVar9 + 1;
      uVar1 = *(undefined8 *)(lVar12 + 0x70 + (longlong)(int)uVar5 * 8);
      *puVar9 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) * param_3 +
                         (float)((ulonglong)*param_2 >> 0x20),
                         (float)uVar1 * param_3 + (float)*param_2);
      if ((int)param_4 < param_5) break;
      uVar5 = (uVar5 - param_6) + ((int)(uVar5 - param_6) >> 0x1f & 0x30U);
      puVar9 = puVar10;
      param_6 = iVar6;
    }
  }
  else {
    while( true ) {
      param_4 = param_4 + param_6;
      puVar10 = puVar9 + 1;
      uVar1 = *(undefined8 *)(lVar12 + 0x70 + (longlong)(int)uVar5 * 8);
      *puVar9 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) * param_3 +
                         (float)((ulonglong)*param_2 >> 0x20),
                         (float)uVar1 * param_3 + (float)*param_2);
      if (param_5 < (int)param_4) break;
      iVar4 = 0;
      if (0x2f < (int)(uVar5 + param_6)) {
        iVar4 = -0x30;
      }
      uVar5 = uVar5 + param_6 + iVar4;
      puVar9 = puVar10;
      param_6 = iVar6;
    }
  }
  if (bVar3) {
    uVar1 = *(undefined8 *)
             (lVar12 + 0x70 + (ulonglong)(param_5 % 0x30 + (param_5 % 0x30 >> 0x1f & 0x30U)) * 8);
    *puVar10 = CONCAT44(param_3 * (float)((ulonglong)uVar1 >> 0x20) +
                        (float)((ulonglong)*param_2 >> 0x20),
                        param_3 * (float)uVar1 + (float)*param_2);
  }
  return;
}


/* Address: 26cea2100; Name: FUN_26cea2100; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea21c2) */

void FUN_26cea2100(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  uint param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  if (param_5 < 0x1000000) {
    return;
  }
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
      if (iVar4 <= iVar1) goto LAB_26cea2131;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea2131:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar2 + (longlong)iVar1 * 8) = *param_2;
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
      if (iVar4 <= iVar1) goto LAB_26cea2150;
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
LAB_26cea2150:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar2 + (longlong)iVar1 * 8) = *param_3;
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
      if (iVar4 <= iVar1) goto LAB_26cea2171;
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
LAB_26cea2171:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar2 + (longlong)iVar1 * 8) = *param_4;
  iVar1 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (2 < iVar1) {
    FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),iVar1,param_5);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cea23d0; Name: FUN_26cea23d0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cea2492) */

void FUN_26cea23d0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  uint param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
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
      if (iVar4 <= iVar1) goto LAB_26cea23f0;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cea23f0:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar2 + (longlong)iVar1 * 8) = *param_2;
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
      if (iVar4 <= iVar1) goto LAB_26cea240f;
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
LAB_26cea240f:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar2 + (longlong)iVar1 * 8) = *param_3;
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
      if (iVar4 <= iVar1) goto LAB_26cea2430;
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
LAB_26cea2430:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(undefined8 *)((longlong)pvVar2 + (longlong)iVar1 * 8) = *param_4;
  iVar1 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if ((2 < iVar1) && (0xffffff < param_5)) {
    FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),iVar1,param_5);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}

