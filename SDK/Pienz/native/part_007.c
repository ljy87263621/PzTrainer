/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cf2cf20; Name: FUN_26cf2cf20; Status: ok */

void FUN_26cf2cf20(int param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  void *_Dst;
  int iVar5;
  
  lVar3 = DAT_26d15c080;
  lVar4 = (longlong)param_1 * 0x38 + *(longlong *)(DAT_26d15c080 + 0x1f98);
  lVar2 = *(longlong *)(lVar4 + 8);
  lVar4 = *(longlong *)(lVar4 + 0x10);
  iVar1 = *(int *)(DAT_26d15c080 + 0x1f94);
  if (iVar1 < param_1) {
    if (iVar1 == 0) {
      iVar5 = 8;
      if (7 < param_1) {
        iVar5 = param_1;
      }
    }
    else {
      iVar5 = iVar1 / 2 + iVar1;
      if (iVar5 < param_1) {
        iVar5 = param_1;
      }
      if (iVar5 <= iVar1) goto LAB_26cf2cff7;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0x38,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x1f98) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar3 + 0x1f98),(longlong)*(int *)(lVar3 + 0x1f90) * 0x38);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x1f98),DAT_26d15c2f0);
    }
    *(void **)(lVar3 + 0x1f98) = _Dst;
    *(int *)(lVar3 + 0x1f94) = iVar5;
  }
LAB_26cf2cff7:
  *(int *)(lVar3 + 0x1f90) = param_1;
  if ((lVar2 == 0) || (param_2 == '\0')) {
    return;
  }
  if ((*(byte *)(lVar2 + 0x17) & 0x10) != 0) {
    lVar4 = *(longlong *)(lVar2 + 0x3b0);
  }
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0xcd) == '\0')) {
    FUN_26cf40e60(lVar2,0,0,1);
    return;
  }
  FUN_26cf0bf60(lVar4,*(int *)(lVar3 + 0x1fe4) == 0);
  return;
}


/* Address: 26cf2d0c0; Name: FUN_26cf2d0c0; Status: ok */

longlong FUN_26cf2d0c0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (0 < (int)*(uint *)(DAT_26d15c080 + 0x1f90)) {
    lVar4 = *(longlong *)(DAT_26d15c080 + 0x1f98);
    lVar5 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1f90) * 0x38 + lVar4;
    do {
      lVar2 = *(longlong *)(lVar4 + 8);
      if (((lVar2 != 0) && ((*(byte *)(lVar2 + 0x17) & 8) != 0)) &&
         ((*(char *)(lVar2 + 0xcc) != '\0' || (*(char *)(lVar2 + 0xcd) != '\0')))) {
        if (param_1 == 0) {
          return lVar2;
        }
        lVar3 = param_1;
        if (lVar2 != *(longlong *)(param_1 + 0x3c0)) {
          while (lVar2 != lVar3) {
            plVar1 = (longlong *)(lVar3 + 0x3b8);
            lVar3 = *plVar1;
            if (*plVar1 == 0) {
              return lVar2;
            }
          }
        }
      }
      lVar4 = lVar4 + 0x38;
    } while (lVar4 != lVar5);
  }
  return 0;
}


/* Address: 26cf2d160; Name: FUN_26cf2d160; Status: ok */

undefined8 FUN_26cf2d160(void)

{
  return DAT_26d15c080;
}


/* Address: 26cf2d170; Name: FUN_26cf2d170; Status: ok */

char * FUN_26cf2d170(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Text";
  case 1:
    return "TextDisabled";
  case 2:
    return "WindowBg";
  case 3:
    return "ChildBg";
  case 4:
    return "PopupBg";
  case 5:
    return "Border";
  case 6:
    return "BorderShadow";
  case 7:
    return "FrameBg";
  case 8:
    return "FrameBgHovered";
  case 9:
    return "FrameBgActive";
  case 10:
    return "TitleBg";
  case 0xb:
    return "TitleBgActive";
  case 0xc:
    return "TitleBgCollapsed";
  case 0xd:
    return "MenuBarBg";
  case 0xe:
    return "ScrollbarBg";
  case 0xf:
    return "ScrollbarGrab";
  case 0x10:
    return "ScrollbarGrabHovered";
  case 0x11:
    return "ScrollbarGrabActive";
  case 0x12:
    return "CheckMark";
  case 0x13:
    return "CheckboxSelectedBg";
  case 0x14:
    return "SliderGrab";
  case 0x15:
    return "SliderGrabActive";
  case 0x16:
    return "Button";
  case 0x17:
    return "ButtonHovered";
  case 0x18:
    return "ButtonActive";
  case 0x19:
    return "Header";
  case 0x1a:
    return "HeaderHovered";
  case 0x1b:
    return "HeaderActive";
  case 0x1c:
    return "Separator";
  case 0x1d:
    return "SeparatorHovered";
  case 0x1e:
    return "SeparatorActive";
  case 0x1f:
    return "ResizeGrip";
  case 0x20:
    return "ResizeGripHovered";
  case 0x21:
    return "ResizeGripActive";
  case 0x22:
    return "InputTextCursor";
  case 0x23:
    return "TabHovered";
  case 0x24:
    return "Tab";
  case 0x25:
    return "TabSelected";
  case 0x26:
    return "TabSelectedOverline";
  case 0x27:
    return "TabDimmed";
  case 0x28:
    return "TabDimmedSelected";
  case 0x29:
    return "TabDimmedSelectedOverline";
  case 0x2a:
    return "PlotLines";
  case 0x2b:
    return "PlotLinesHovered";
  case 0x2c:
    return "PlotHistogram";
  case 0x2d:
    return "PlotHistogramHovered";
  case 0x2e:
    return "TableHeaderBg";
  case 0x2f:
    return "TableBorderStrong";
  case 0x30:
    return "TableBorderLight";
  case 0x31:
    return "TableRowBg";
  case 0x32:
    return "TableRowBgAlt";
  case 0x33:
    return "TextLink";
  case 0x34:
    return "TextSelectedBg";
  case 0x35:
    return "TreeLines";
  case 0x36:
    return "DragDropTarget";
  case 0x37:
    return "DragDropTargetBg";
  case 0x38:
    return "UnsavedMarker";
  case 0x39:
    return "NavCursor";
  case 0x3a:
    return "NavWindowingHighlight";
  case 0x3b:
    return "NavWindowingDimBg";
  case 0x3c:
    return "ModalWindowDimBg";
  default:
    return "Unknown";
  }
}


/* Address: 26cf2d560; Name: FUN_26cf2d560; Status: ok */

longlong FUN_26cf2d560(int param_1)

{
  return DAT_26d15c080 + 0xd90 + (longlong)param_1 * 0x10;
}


/* Address: 26cf2d580; Name: FUN_26cf2d580; Status: ok */

longlong FUN_26cf2d580(void)

{
  return DAT_26d15c080 + 0xda0;
}


/* Address: 26cf2d590; Name: FUN_26cf2d590; Status: ok */

undefined4 FUN_26cf2d590(void)

{
  return *(undefined4 *)(DAT_26d15c080 + 0x11a0);
}


/* Address: 26cf2d5a0; Name: FUN_26cf2d5a0; Status: ok */

undefined8 FUN_26cf2d5a0(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  return *(undefined8 *)(lVar1 + 0x2c8);
}


/* Address: 26cf2d5c0; Name: FUN_26cf2d5c0; Status: ok */

void FUN_26cf2d5c0(undefined8 param_1,undefined8 param_2,longlong *param_3,uint param_4,
                  undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 local_30;
  longlong *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((longlong *)*param_3 == param_3 + 2) {
    iVar1 = 0x10;
  }
  else {
    iVar1 = (int)param_3[2] + 1;
  }
  local_30 = 0;
  local_20 = param_5;
  local_18 = param_6;
  local_28 = param_3;
  FUN_26cf0cbc0(param_1,param_2,(longlong *)*param_3,iVar1,&local_30,param_4 | 0x400000,
                FUN_26ce90d60,&local_28);
  return;
}


/* Address: 26cf2d650; Name: FUN_26cf2d650; Status: ok */

void FUN_26cf2d650(void)

{
  FUN_26cf0cbc0();
  return;
}


/* Address: 26cf2d6d0; Name: FUN_26cf2d6d0; Status: ok */

undefined1 FUN_26cf2d6d0(void)

{
  return *(undefined1 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0xd3);
}


/* Address: 26cf2d700; Name: FUN_26cf2d700; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf2d7b2) */
/* WARNING: Removing unreachable block (ram,0x00026cf2d86a) */

void FUN_26cf2d700(longlong param_1)

{
  undefined2 uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  void *pvVar6;
  int iVar7;
  longlong *plVar8;
  
  lVar3 = DAT_26d15c080;
  *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
  iVar2 = *(int *)(lVar3 + 0x1180);
  if (iVar2 == *(int *)(lVar3 + 0x1184)) {
    if (iVar2 == 0) {
      iVar4 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
      iVar4 = iVar2 + 1;
      if (iVar2 + 1 <= iVar7) {
        iVar4 = iVar7;
      }
      if (iVar4 <= iVar2) goto LAB_26cf2d726;
    }
    pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x1188) != (void *)0x0) {
      memcpy(pvVar6,*(void **)(lVar3 + 0x1188),(longlong)*(int *)(lVar3 + 0x1180) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x1188),DAT_26d15c2f0);
    }
    *(void **)(lVar3 + 0x1188) = pvVar6;
    iVar2 = *(int *)(lVar3 + 0x1180);
    *(int *)(lVar3 + 0x1184) = iVar4;
  }
  else {
LAB_26cf2d726:
    pvVar6 = *(void **)(lVar3 + 0x1188);
  }
  *(longlong *)((longlong)pvVar6 + (longlong)iVar2 * 8) = param_1;
  iVar2 = *(int *)(param_1 + 0x2a0);
  *(int *)(lVar3 + 0x1180) = *(int *)(lVar3 + 0x1180) + 1;
  if (iVar2 == *(int *)(param_1 + 0x2a4)) {
    if (iVar2 == 0) {
      iVar4 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
      iVar4 = iVar2 + 1;
      if (iVar2 + 1 <= iVar7) {
        iVar4 = iVar7;
      }
      if (iVar4 <= iVar2) goto LAB_26cf2d753;
    }
    pvVar6 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x2a8) != (void *)0x0) {
      memcpy(pvVar6,*(void **)(param_1 + 0x2a8),(longlong)*(int *)(param_1 + 0x2a0) << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x2a8));
    }
    *(void **)(param_1 + 0x2a8) = pvVar6;
    iVar2 = *(int *)(param_1 + 0x2a0);
    *(int *)(param_1 + 0x2a4) = iVar4;
  }
  else {
LAB_26cf2d753:
    pvVar6 = *(void **)(param_1 + 0x2a8);
  }
  *(longlong *)((longlong)pvVar6 + (longlong)iVar2 * 8) = lVar3 + 0x11b8;
  *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 1;
  if (((longlong)*(int *)(param_1 + 0x40) & 0x1fffffffffffffffU) != 0) {
    plVar5 = *(longlong **)(param_1 + 0x48);
    uVar1 = *(undefined2 *)(param_1 + 0x2d4);
    plVar8 = plVar5 + *(int *)(param_1 + 0x40);
    do {
      lVar3 = *plVar5;
      plVar5 = plVar5 + 1;
      *(undefined2 *)(lVar3 + 0x54) = uVar1;
    } while (plVar5 != plVar8);
  }
  return;
}


/* Address: 26cf2d940; Name: FUN_26cf2d940; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf2d940(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_res8 [2];
  undefined4 local_res18;
  undefined8 local_60 [12];
  
  fVar1 = *(float *)(DAT_26d15c080 + 0xcb0);
  if (fVar1 <= 0.0) {
    return;
  }
  fVar2 = *(float *)(DAT_26d15c080 + 0xdf0);
  fVar3 = *(float *)(DAT_26d15c080 + 0xdf4);
  uVar6 = 0;
  fVar4 = *(float *)(DAT_26d15c080 + 0xdf8);
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  fVar8 = *(float *)(DAT_26d15c080 + 0xc64);
  uVar7 = *(undefined8 *)(lVar5 + 0x2c8);
  fVar9 = *(float *)(DAT_26d15c080 + 0xdfc) * fVar8;
  if (0.0 <= fVar2) {
    uVar6 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar2) & (uint)fVar2 |
                          (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar2)) * DAT_26d08c860 +
                  DAT_26d08c800);
  }
  if (0.0 <= fVar3) {
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar3)) *
                          DAT_26d08c860 + DAT_26d08c800) << 8;
  }
  if (0.0 <= fVar4) {
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar4) & (uint)fVar4 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar4)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x10;
  }
  if (0.0 <= fVar9) {
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar9) & (uint)fVar9 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar9)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x18;
  }
  local_60[0] = CONCAT44((float)((ulonglong)param_1 >> 0x20) + _UNK_26d08c874,
                         (float)param_1 + DAT_26d08c870);
  local_res8[0] = param_1;
  local_res18 = param_3;
  if (0xffffff < uVar6) {
    FUN_26cea4870(uVar7,local_60,DAT_26d08c870 + (float)param_2,
                  (float)((ulonglong)param_2 >> 0x20) + DAT_26d08c870,uVar6,param_3,fVar1,0);
    uVar7 = *(undefined8 *)(lVar5 + 0x2c8);
    fVar8 = *(float *)(DAT_26d15c080 + 0xc64);
  }
  fVar2 = *(float *)(DAT_26d15c080 + 0xde0);
  fVar3 = *(float *)(DAT_26d15c080 + 0xde8);
  fVar8 = fVar8 * *(float *)(DAT_26d15c080 + 0xdec);
  fVar4 = *(float *)(DAT_26d15c080 + 0xde4);
  if (fVar2 < 0.0) {
    if (0.0 <= fVar4) {
      uVar6 = 0;
      goto LAB_26cf2dc20;
    }
    if (0.0 <= fVar3) {
      uVar6 = 0;
      goto LAB_26cf2dc5f;
    }
    if (fVar8 < 0.0) {
      return;
    }
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar2) & (uint)fVar2 |
                          -(uint)(DAT_26d08c870 < fVar2) & (uint)DAT_26d08c870) * DAT_26d08c860 +
                  DAT_26d08c800);
    if (0.0 <= fVar4) {
LAB_26cf2dc20:
      uVar6 = uVar6 | (int)((float)(-(uint)(DAT_26d08c870 < fVar4) & (uint)DAT_26d08c870 |
                                   ~-(uint)(DAT_26d08c870 < fVar4) & (uint)fVar4) * DAT_26d08c860 +
                           DAT_26d08c800) << 8;
    }
    if (0.0 <= fVar3) {
LAB_26cf2dc5f:
      uVar6 = uVar6 | (int)((float)(-(uint)(DAT_26d08c870 < fVar3) & (uint)DAT_26d08c870 |
                                   ~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3) * DAT_26d08c860 +
                           DAT_26d08c800) << 0x10;
    }
    if (fVar8 < 0.0) goto LAB_26cf2dcb1;
  }
  uVar6 = uVar6 | (int)((float)((uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar8) |
                               ~-(uint)(DAT_26d08c870 < fVar8) & (uint)fVar8) * DAT_26d08c860 +
                       DAT_26d08c800) << 0x18;
LAB_26cf2dcb1:
  if (0xffffff < uVar6) {
    FUN_26cea4870(uVar7,local_res8,uVar7,lVar5,uVar6,local_res18,fVar1,0);
  }
  return;
}


/* Address: 26cf2dd80; Name: FUN_26cf2dd80; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf2dd80(undefined8 param_1,float param_2,uint param_3,uint param_4,undefined4 param_5,
                  undefined4 param_6)

{
  ushort *puVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong *plVar13;
  ushort in_FPUStatusWord;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float *pfVar24;
  undefined4 uVar25;
  float *pfVar26;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  lVar4 = DAT_26d15c080;
  if (10 < param_3) {
    param_3 = 0;
  }
  uVar6 = (ulonglong)param_3;
  if (((longlong)*(int *)(DAT_26d15c080 + 0x1fc0) & 0x1fffffffffffffffU) != 0) {
    plVar12 = *(longlong **)(DAT_26d15c080 + 0x1fc8);
    pbVar2 = *(byte **)(DAT_26d15c080 + 0x11c8);
    plVar13 = plVar12 + *(int *)(DAT_26d15c080 + 0x1fc0);
    do {
      lVar7 = *plVar12;
      if ((*pbVar2 & 2) != 0) {
        plVar9 = plVar12 + 1;
        if (plVar13 == plVar9) {
          return;
        }
        if (((int)plVar13 - (int)plVar9 & 8U) == 0) goto LAB_26cf2e2ad;
        while (plVar9 = plVar12 + 2, plVar13 != plVar9) {
LAB_26cf2e2ad:
          plVar12 = plVar9;
        }
        return;
      }
      lVar3 = *(longlong *)(pbVar2 + 0x2b0);
      fVar22 = *(float *)(pbVar2 + 0x58);
      fVar17 = *(float *)(pbVar2 + 0x54);
      fVar20 = (float)((ulonglong)(&DAT_26d090f88)[uVar6 * 3] >> 0x20);
      puVar1 = (ushort *)
               (*(longlong *)(lVar3 + 0x68) +
               (longlong)
               ((*(int *)(*(longlong *)(lVar3 + 0x78) +
                         (ulonglong)(*(uint *)(lVar3 + 0xec) & 0x7ffff) * 4) << 0xc) >> 0xc) * 8);
      fVar21 = (float)puVar1[1] + (float)(&DAT_26d090f84)[uVar6 * 6];
      fVar15 = (float)*puVar1 + (float)(&DAT_26d090f80)[uVar6 * 6];
      fVar19 = (float)(&DAT_26d090f88)[uVar6 * 3];
      fStack_e4 = fVar21 * fVar22;
      local_e8 = fVar15 * fVar17;
      fStack_e0 = (fVar15 + fVar19) * fVar17;
      fStack_dc = (fVar21 + fVar20) * fVar22;
      fVar16 = (float)param_1 - (float)(&DAT_26d090f90)[uVar6 * 3];
      fVar18 = (float)((ulonglong)param_1 >> 0x20) -
               (float)((ulonglong)(&DAT_26d090f90)[uVar6 * 3] >> 0x20);
      local_100 = CONCAT44(fVar18,fVar16);
      fStack_d4 = fVar21 * fVar22;
      local_d8 = (DAT_26d08c9f0 + fVar15) * fVar17;
      fStack_d0 = (DAT_26d08c9f0 + fVar15 + fVar19) * fVar17;
      fStack_cc = (fVar21 + fVar20) * fVar22;
      if ((((fVar18 < *(float *)(lVar7 + 0x14) + *(float *)(lVar7 + 0xc)) &&
           (*(float *)(lVar7 + 0xc) < (fVar20 + DAT_26d08c964) * param_2 + fVar18)) &&
          (fVar16 < *(float *)(lVar7 + 0x10) + *(float *)(lVar7 + 8))) &&
         (fVar22 = (DAT_26d08c964 + fVar19) * param_2 + fVar16, *(float *)(lVar7 + 8) < fVar22)) {
        fVar15 = fVar19 + _DAT_26d08ca10;
        fVar21 = fVar20 + _UNK_26d08ca14;
        fVar17 = DAT_26d08ca00 * param_2;
        uVar23 = CONCAT44(param_2 * fVar20 + fVar18,param_2 * fVar19 + fVar16);
        lVar7 = FUN_26ce94cb0(lVar7,1,"##Foreground");
        uVar11 = *(undefined8 *)(pbVar2 + 0x28);
        uVar10 = *(undefined8 *)(pbVar2 + 0x30);
        local_118 = uVar11;
        uStack_110 = uVar10;
        FUN_26cea0f30(lVar7,&local_118);
        local_f0 = CONCAT44(param_2 * 0.0 + fVar18,fVar16 + param_2);
        local_118 = uVar11;
        uStack_110 = uVar10;
        local_f8 = CONCAT44(fVar21 * param_2 + fVar18,fVar15 * param_2 + fVar16);
        FUN_26cea4c90(lVar7,&local_118,&local_f0,&local_f8,&local_d8,&fStack_d0,param_6);
        local_f8 = CONCAT44((fVar20 + 0.0) * param_2 + fVar18,fVar22);
        local_118 = uVar11;
        uStack_110 = uVar10;
        local_f0 = CONCAT44(param_2 * 0.0 + fVar18,fVar17 + fVar16);
        FUN_26cea4c90(lVar7,&local_118,&local_f0,&local_f8,&local_d8,&fStack_d0,param_6);
        local_118 = uVar11;
        uStack_110 = uVar10;
        local_f0 = uVar23;
        FUN_26cea4c90(lVar7,&local_118,&local_100,&local_f0,&local_d8,&fStack_d0,param_5);
        pfVar26 = &fStack_e0;
        pfVar24 = &local_e8;
        local_118 = uVar11;
        uStack_110 = uVar10;
        local_f0 = uVar23;
        FUN_26cea4c90(lVar7,&local_118,&local_100,&local_f0,pfVar24,pfVar26,param_4);
        uVar25 = (undefined4)((ulonglong)pfVar24 >> 0x20);
        if (param_3 - 8 < 2) {
          fVar22 = (float)*(double *)(lVar4 + 0x10) * DAT_26d08c998;
          fVar14 = (float10)fVar22;
          do {
            fVar14 = fVar14 - (float10)(unkint10)(fVar14 / (float10)DAT_26d08c9f4) *
                              (float10)DAT_26d08c9f4;
          } while ((in_FPUStatusWord & 0x400) != 0);
          if (NAN((float)fVar14)) {
            fmodf(fVar22,DAT_26d08c9f4);
          }
          local_f0 = CONCAT44(fVar18 - param_2,DAT_26d08c978 * param_2 + fVar16);
          if (DAT_26d08c8b8 * param_2 < DAT_26d08c800) {
            FUN_26d058700(lVar7 + 0x50);
          }
          else {
            FUN_26cea5d10(lVar7);
          }
          if ((1 < *(int *)(lVar7 + 0x50)) && (0xffffff < param_4)) {
            FUN_26ce9fd40(lVar7,*(undefined8 *)(lVar7 + 0x58),*(int *)(lVar7 + 0x50),param_4,
                          CONCAT44(uVar25,DAT_26d08c944 * param_2),
                          (ulonglong)pfVar26 & 0xffffffff00000000);
          }
          *(undefined4 *)(lVar7 + 0x50) = 0;
        }
        iVar5 = *(int *)(lVar7 + 0xb0) + -1;
        *(int *)(lVar7 + 0xb0) = iVar5;
        if (iVar5 == 0) {
          uVar10 = 0;
          uVar11 = 0;
        }
        else {
          puVar8 = (undefined8 *)(((longlong)iVar5 + -1) * 0x10 + *(longlong *)(lVar7 + 0xb8));
          uVar11 = *puVar8;
          uVar10 = puVar8[1];
        }
        *(undefined8 *)(lVar7 + 0x70) = uVar11;
        *(undefined8 *)(lVar7 + 0x78) = uVar10;
        FUN_26cea2690(lVar7);
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar13);
  }
  return;
}


/* Address: 26cf2e410; Name: FUN_26cf2e410; Status: ok */

void FUN_26cf2e410(undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  char *pcVar2;
  
  lVar1 = DAT_26d15c080;
  pcVar2 = param_3;
  if (param_4 == (char *)0x0) {
    param_4 = (char *)0xffffffffffffffff;
    if (param_3 == (char *)0xffffffffffffffff) {
      return;
    }
  }
  else if (param_4 <= param_3) {
    return;
  }
  while (*pcVar2 != '\0') {
    if (((*pcVar2 == '#') && (pcVar2[1] == '#')) || (pcVar2 = pcVar2 + 1, param_4 <= pcVar2)) break;
  }
  if (((int)pcVar2 != (int)param_3) &&
     (FUN_26cf336c0(*(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x2c8),param_1,param_2,
                    param_3,pcVar2,param_5,param_6,param_7), *(char *)(lVar1 + 0x27c0) != '\0')) {
    FUN_26cf28780(param_1,param_3,pcVar2);
    return;
  }
  return;
}


/* Address: 26cf2e510; Name: FUN_26cf2e510; Status: ok */

void FUN_26cf2e510(undefined8 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  size_t sVar5;
  uint uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  undefined8 local_res8;
  char *local_res10;
  char *local_res18;
  undefined4 local_res20;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res8 = param_1;
  local_res20 = param_4;
  if (param_3 == (char *)0x0) {
    local_res10 = param_2;
    sVar5 = strlen(param_2);
    param_3 = local_res10 + sVar5;
    param_2 = local_res10;
  }
  lVar4 = DAT_26d15c080;
  if (param_3 == param_2) {
    return;
  }
  fVar8 = *(float *)(DAT_26d15c080 + 0xd90);
  fVar1 = *(float *)(DAT_26d15c080 + 0xd94);
  fVar2 = *(float *)(DAT_26d15c080 + 0xd98);
  fVar9 = *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xd9c);
  if (fVar8 < 0.0) {
    if (0.0 <= fVar1) {
      uVar6 = 0;
      goto LAB_26cf2e5c9;
    }
    if (0.0 <= fVar2) {
      uVar6 = 0;
      goto LAB_26cf2e5fa;
    }
    if (fVar9 < 0.0) goto LAB_26cf2e711;
    uVar6 = 0;
LAB_26cf2e628:
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar9) & (uint)fVar9 |
                                 (uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar9)) *
                          DAT_26d08c620 + DAT_26d08c624) << 0x18;
  }
  else {
    uVar6 = (uint)((float)(~-(uint)(DAT_26d08c6ac < fVar8) & (uint)fVar8 |
                          -(uint)(DAT_26d08c6ac < fVar8) & (uint)DAT_26d08c6ac) * DAT_26d08c620 +
                  DAT_26d08c624);
    if (0.0 <= fVar1) {
LAB_26cf2e5c9:
      uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar1) & (uint)fVar1 |
                                   -(uint)(DAT_26d08c6ac < fVar1) & (uint)DAT_26d08c6ac) *
                            DAT_26d08c620 + DAT_26d08c624) << 8;
    }
    if (0.0 <= fVar2) {
LAB_26cf2e5fa:
      uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar2) & (uint)fVar2 |
                                   -(uint)(DAT_26d08c6ac < fVar2) & (uint)DAT_26d08c6ac) *
                            DAT_26d08c620 + DAT_26d08c624) << 0x10;
    }
    if (0.0 <= fVar9) goto LAB_26cf2e628;
  }
  if ((0xffffff < uVar6) && (*param_2 != '\0')) {
    lVar7 = *(longlong *)(DAT_26d15c080 + 0x1190);
    fVar8 = *(float *)(DAT_26d15c080 + 0x11a0);
    lVar3 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x2c8);
    if (lVar7 == 0) {
      lVar7 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 0x18);
    }
    if (fVar8 == 0.0) {
      fVar8 = *(float *)(*(longlong *)(lVar3 + 0x38) + 0x20);
    }
    local_38 = *(undefined8 *)(lVar3 + 0x60);
    uStack_30 = *(undefined8 *)(lVar3 + 0x68);
    local_res10 = param_2;
    local_res18 = param_3;
    FUN_26d044c20(lVar7,lVar3,fVar8,&local_res8,uVar6,&local_38,param_2,param_3,local_res20,0);
    param_3 = local_res18;
    param_2 = local_res10;
  }
LAB_26cf2e711:
  if (*(char *)(lVar4 + 0x27c0) != '\0') {
    FUN_26cf28780(&local_res8,param_2,param_3);
  }
  return;
}


/* Address: 26cf2e800; Name: FUN_26cf2e800; Status: ok */

void FUN_26cf2e800(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = DAT_26d15c080;
  uVar1 = *param_1;
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 2;
  *(undefined8 *)(lVar2 + 0x1ed0) = uVar1;
  if (param_2 == 0) {
    param_2 = 1;
  }
  *(int *)(lVar2 + 0x1eb8) = param_2;
  return;
}


/* Address: 26cf2e840; Name: FUN_26cf2e840; Status: ok */

void FUN_26cf2e840(int *param_1)

{
  int iVar1;
  float fVar2;
  short sVar3;
  longlong lVar4;
  uint *puVar5;
  code *pcVar6;
  float fVar7;
  uint *puVar8;
  uint *puVar9;
  short *psVar10;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  ulonglong uVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  undefined2 uVar20;
  float fVar21;
  
  lVar18 = DAT_26d15c080;
  *(undefined1 *)(param_1 + 0x90) = 0;
  if ((param_1[1] & 0x10U) != 0) {
    return;
  }
  lVar4 = *(longlong *)(lVar18 + 0x2748);
  if (param_1[0x19] == -1) {
    if (lVar4 == 0) {
      return;
    }
    piVar12 = (int *)(lVar4 + 4);
    iVar1 = *piVar12;
    while (*param_1 != iVar1) {
      piVar12 = (int *)((longlong)piVar12 + (longlong)piVar12[-1]);
      if (piVar12 == (int *)(lVar4 + 4 + (longlong)*(int *)(lVar18 + 0x2740))) {
        return;
      }
      iVar1 = *piVar12;
    }
    uVar19 = param_1[0x1b];
    if ((int)(short)piVar12[3] != uVar19) {
      *(undefined1 *)((longlong)param_1 + 0x241) = 1;
    }
    param_1[0x19] = (int)piVar12 - (int)lVar4;
  }
  else {
    piVar12 = (int *)(param_1[0x19] + lVar4);
    uVar19 = param_1[0x1b];
    if ((int)*(short *)((longlong)piVar12 + 0xe) < (int)uVar19) {
      *piVar12 = 0;
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
  }
  uVar16 = piVar12[1];
  iVar1 = piVar12[2];
  param_1[0x18] = uVar16;
  param_1[0x39] = iVar1;
  fVar7 = DAT_26d08d464;
  if ((int)uVar19 < 1) {
    sVar3 = (short)piVar12[3];
    if (0 < sVar3) goto LAB_26cf2ea6c;
    if ((uVar16 & 2) == 0) {
      return;
    }
LAB_26cf2ebd5:
    FUN_26cf38a60(param_1);
    uVar19 = param_1[0x1b];
  }
  else {
    puVar5 = *(uint **)(param_1 + 6);
    lVar18 = 0;
    puVar9 = puVar5;
    do {
      uVar17 = *puVar9;
      fVar2 = (float)puVar9[8];
      fVar21 = fVar7;
      if ((uVar17 & 0x10) == 0) {
        puVar9[4] = (uint)fVar7;
        if (0.0 < fVar2) {
LAB_26cf2e8f6:
          fVar21 = fVar2;
          if ((uVar17 & 8) == 0) {
            fVar21 = fVar7;
          }
        }
      }
      else {
        if (0.0 < fVar2) {
          puVar9[4] = (uint)fVar2;
          goto LAB_26cf2e8f6;
        }
        puVar9[4] = (uint)fVar7;
      }
      *(undefined1 *)((longlong)puVar9 + 0x6f) = 0;
      puVar9[7] = (uint)fVar21;
      *(short *)((longlong)puVar9 + 0x56) = (short)(lVar18 >> 2) * -0x3dcb;
      bVar13 = (byte)(uVar17 >> 1) & 1 ^ 1;
      *(byte *)(puVar9 + 0x1a) = bVar13;
      *(byte *)((longlong)puVar9 + 0x67) = bVar13;
      uVar20 = 0xffff;
      bVar13 = 0;
      if ((uVar17 & 4) != 0) {
        uVar20 = 0;
        bVar13 = -((byte)(uVar17 >> 0xf) & 1) & 3 ^ 1;
      }
      puVar8 = puVar9 + 0x1d;
      lVar18 = lVar18 + 0x74;
      *(undefined2 *)((longlong)puVar9 + 0x5e) = uVar20;
      *(byte *)((longlong)puVar9 + 0x71) = bVar13 | *(byte *)((longlong)puVar9 + 0x71) & 0xfc;
      puVar9 = puVar8;
    } while (puVar5 + (ulonglong)uVar19 * 0x1d != puVar8);
    sVar3 = (short)piVar12[3];
    if (sVar3 < 1) {
      if ((uVar16 & 2) == 0) goto LAB_26cf2e9ae;
      goto LAB_26cf2ebd5;
    }
LAB_26cf2ea6c:
    uVar17 = uVar16 & 2;
    uVar14 = (ulonglong)((int)sVar3 - 1);
    piVar11 = piVar12 + 5;
    if ((uVar16 & 4) == 0) {
      if ((uVar16 & 1) != 0) {
        do {
          sVar3 = (short)piVar11[2];
          if ((-1 < sVar3) && ((int)sVar3 < (int)uVar19)) {
            bVar13 = *(byte *)((longlong)piVar11 + 0xe);
            lVar18 = (longlong)sVar3 * 0x74 + *(longlong *)(param_1 + 6);
            if ((bVar13 & 0x10) == 0) {
              *(int *)(lVar18 + 0x10) = *piVar11;
            }
            else {
              *(int *)(lVar18 + 0x1c) = *piVar11;
            }
            if (uVar17 != 0) {
              *(undefined2 *)(lVar18 + 0x56) = *(undefined2 *)((longlong)piVar11 + 10);
            }
            *(short *)(lVar18 + 0x5e) = (short)piVar11[3];
            *(byte *)(lVar18 + 0x71) = *(byte *)(lVar18 + 0x71) & 0xfc | bVar13 & 3;
          }
          piVar11 = piVar11 + 4;
        } while (piVar12 + uVar14 * 4 + 9 != piVar11);
        goto LAB_26cf2e9a0;
      }
      if (uVar17 != 0) {
        do {
          sVar3 = (short)piVar11[2];
          if ((-1 < sVar3) && ((int)sVar3 < (int)uVar19)) {
            lVar18 = (longlong)sVar3 * 0x74 + *(longlong *)(param_1 + 6);
            bVar13 = *(byte *)((longlong)piVar11 + 0xe);
            *(undefined2 *)(lVar18 + 0x56) = *(undefined2 *)((longlong)piVar11 + 10);
            *(short *)(lVar18 + 0x5e) = (short)piVar11[3];
            *(byte *)(lVar18 + 0x71) = *(byte *)(lVar18 + 0x71) & 0xfc | bVar13 & 3;
          }
          piVar11 = piVar11 + 4;
        } while (piVar11 != piVar12 + uVar14 * 4 + 9);
        goto LAB_26cf2ebd5;
      }
      do {
        sVar3 = (short)piVar11[2];
        if ((-1 < sVar3) && ((int)sVar3 < (int)uVar19)) {
          lVar18 = (longlong)sVar3 * 0x74 + *(longlong *)(param_1 + 6);
          bVar13 = *(byte *)((longlong)piVar11 + 0xe);
          *(short *)(lVar18 + 0x5e) = (short)piVar11[3];
          *(byte *)(lVar18 + 0x71) = *(byte *)(lVar18 + 0x71) & 0xfc | bVar13 & 3;
        }
        piVar11 = piVar11 + 4;
      } while (piVar11 != piVar12 + uVar14 * 4 + 9);
    }
    else {
      do {
        sVar3 = (short)piVar11[2];
        if ((-1 < sVar3) && ((int)sVar3 < (int)uVar19)) {
          lVar18 = (longlong)sVar3 * 0x74 + *(longlong *)(param_1 + 6);
          if ((uVar16 & 1) == 0) {
            bVar13 = *(byte *)((longlong)piVar11 + 0xe);
          }
          else {
            bVar13 = *(byte *)((longlong)piVar11 + 0xe);
            if ((bVar13 & 0x10) == 0) {
              *(int *)(lVar18 + 0x10) = *piVar11;
            }
            else {
              *(int *)(lVar18 + 0x1c) = *piVar11;
            }
          }
          if (uVar17 != 0) {
            *(undefined2 *)(lVar18 + 0x56) = *(undefined2 *)((longlong)piVar11 + 10);
          }
          bVar15 = bVar13 & 0xc;
          if (bVar15 != 0xc) {
            *(bool *)(lVar18 + 0x68) = bVar15 == 4;
            *(bool *)(lVar18 + 0x67) = bVar15 == 4;
          }
          *(short *)(lVar18 + 0x5e) = (short)piVar11[3];
          *(byte *)(lVar18 + 0x71) = *(byte *)(lVar18 + 0x71) & 0xfc | bVar13 & 3;
        }
        piVar11 = piVar11 + 4;
      } while (piVar11 != piVar12 + uVar14 * 4 + 9);
LAB_26cf2e9a0:
      if (uVar17 != 0) goto LAB_26cf2ebd5;
    }
  }
  if ((int)uVar19 < 1) {
    return;
  }
LAB_26cf2e9ae:
  lVar18 = *(longlong *)(param_1 + 10);
  psVar10 = (short *)(*(longlong *)(param_1 + 6) + 0x56);
  uVar16 = 0;
  do {
    sVar3 = *psVar10;
    psVar10 = psVar10 + 0x3a;
    *(short *)(lVar18 + (longlong)sVar3 * 2) = (short)uVar16;
    uVar16 = uVar16 + 1;
  } while (uVar16 != uVar19);
  return;
}


/* Address: 26cf2eca0; Name: FUN_26cf2eca0; Status: ok */

void FUN_26cf2eca0(undefined4 *param_1)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  longlong lVar6;
  uint *puVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  undefined4 uVar14;
  
  lVar6 = DAT_26d15c080;
  iVar13 = param_1[0x1b];
  if (param_1[0x19] == -1) {
LAB_26cf2ee2f:
    puVar10 = (undefined4 *)FUN_26cf34180(*param_1,iVar13);
    lVar12 = DAT_26d15c080;
    iVar13 = param_1[0x1b];
    param_1[0x19] = (int)puVar10 - (int)*(undefined8 *)(lVar6 + 0x2748);
  }
  else {
    puVar10 = (undefined4 *)((longlong)(int)param_1[0x19] + *(longlong *)(DAT_26d15c080 + 0x2748));
    lVar12 = DAT_26d15c080;
    if (*(short *)((longlong)puVar10 + 0xe) < iVar13) {
      *puVar10 = 0;
      goto LAB_26cf2ee2f;
    }
  }
  puVar7 = *(uint **)(param_1 + 6);
  *(short *)(puVar10 + 3) = (short)iVar13;
  puVar10[1] = 0;
  if (0 < iVar13) {
    pfVar9 = (float *)(puVar10 + 5);
    uVar11 = 0;
    iVar8 = 0;
    do {
      uVar5 = *puVar7;
      bVar2 = *(byte *)((longlong)puVar7 + 0x67);
      fVar1 = *(float *)((longlong)puVar7 +
                        (-(ulonglong)((uVar5 & 8) == 0) & 0xfffffffffffffff4) + 0x1c);
      *(short *)(pfVar9 + 2) = (short)iVar8;
      uVar11 = uVar11 | (uVar5 & 8) >> 3 ^ 1;
      sVar3 = *(short *)((longlong)puVar7 + 0x56);
      *pfVar9 = fVar1;
      *(short *)((longlong)pfVar9 + 10) = sVar3;
      sVar4 = *(short *)((longlong)puVar7 + 0x5e);
      *(short *)(pfVar9 + 3) = sVar4;
      *(byte *)((longlong)pfVar9 + 0xe) =
           (byte)(((int)uVar5 >> 3 & 1U) << 4) |
           *(byte *)((longlong)puVar7 + 0x71) & 3 | bVar2 * '\x04' & 0x1f |
           *(byte *)((longlong)pfVar9 + 0xe) & 0xe0;
      if (fVar1 != (float)puVar7[8]) {
        puVar10[1] = puVar10[1] | 1;
      }
      if (sVar3 != iVar8) {
        puVar10[1] = puVar10[1] | 2;
      }
      if (sVar4 != -1) {
        puVar10[1] = puVar10[1] | 8;
      }
      if (bVar2 != ((byte)(uVar5 >> 1) & 1 ^ 1)) {
        puVar10[1] = puVar10[1] | 4;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 0x1d;
      pfVar9 = pfVar9 + 4;
    } while (iVar8 != iVar13);
    puVar10[1] = puVar10[1] & param_1[1];
    if ((char)uVar11 != '\0') {
      uVar14 = param_1[0x39];
      goto LAB_26cf2eded;
    }
  }
  uVar14 = 0;
LAB_26cf2eded:
  puVar10[2] = uVar14;
  if (*(float *)(lVar12 + 0x270c) <= 0.0) {
    *(undefined4 *)(lVar12 + 0x270c) = *(undefined4 *)(lVar12 + 0x44);
  }
  return;
}


/* Address: 26cf2ee80; Name: FUN_26cf2ee80; Status: ok */

void FUN_26cf2ee80(undefined4 *param_1)

{
  uint *puVar1;
  byte bVar2;
  float fVar3;
  undefined1 uVar4;
  short sVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  char cVar13;
  byte bVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  char cVar17;
  short sVar18;
  short sVar19;
  byte *pbVar20;
  longlong lVar21;
  uint *puVar22;
  undefined4 *puVar23;
  int iVar24;
  longlong lVar25;
  uint uVar26;
  int iVar27;
  ulonglong uVar28;
  longlong lVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float local_110;
  undefined8 local_f8;
  undefined8 uStack_f0;
  
  lVar12 = DAT_26d15c080;
  uVar33 = param_1[1];
  *(undefined2 *)((longlong)param_1 + 0x202) = 0;
  *(undefined1 *)((longlong)param_1 + 0x242) = 1;
  memset(*(void **)(param_1 + 0x14),0,(longlong)(param_1[0x1b] + 0x1f >> 5) * 4);
  memset(*(void **)(param_1 + 0x12),0,(longlong)(param_1[0x1b] + 0x1f >> 5) * 4);
  fVar41 = DAT_26d08d494;
  fVar38 = *(float *)(lVar12 + 0xca4);
  *(undefined2 *)((longlong)param_1 + 0x21e) = 0xffff;
  uVar26 = param_1[0x1b];
  uVar31 = -(uint)(fVar41 < fVar38);
  fVar38 = (float)(~uVar31 & (uint)fVar41 | (uint)fVar38 & uVar31);
  auVar42 = ZEXT416((uint)fVar38);
  param_1[0x2e] = fVar38;
  uVar31 = DAT_26d08d464;
  if ((int)uVar26 < 1) {
    uVar31 = param_1[1];
    if ((uVar31 & 8) == 0) {
      param_1[0x88] = 0xffffffff;
      *(undefined2 *)(param_1 + 0x89) = 0xffff;
    }
    else {
      if ((*(short *)(param_1 + 0x80) == 0) && ((uVar31 & 0x8000000) == 0)) {
        fVar45 = 0.0;
        bVar10 = false;
        *(undefined1 *)(param_1 + 0x8f) = 1;
        fVar46 = 0.0;
        *(undefined2 *)(param_1 + 0x88) = 0xffff;
        sVar19 = 0;
        iVar27 = 0;
        goto LAB_26cf2f22a;
      }
      *(undefined4 *)((longlong)param_1 + 0x222) = 0xffffffff;
      *(undefined2 *)(param_1 + 0x88) = 0xffff;
    }
    fVar35 = 0.0;
    bVar10 = false;
    fVar51 = (float)param_1[0x30];
    sVar19 = 0;
    fVar52 = 0.0;
  }
  else {
    bVar10 = false;
    lVar21 = 0;
    iVar27 = 0;
    fVar45 = 0.0;
    lVar29 = -1;
    fVar46 = 0.0;
    fVar51 = 0.0;
    bVar11 = false;
    sVar19 = 0;
    do {
      sVar5 = *(short *)(*(longlong *)(param_1 + 10) + lVar21 * 2);
      iVar30 = (int)sVar5;
      if (iVar30 != (int)lVar21) {
        *(undefined1 *)((longlong)param_1 + 0x242) = 0;
      }
      lVar7 = *(longlong *)(param_1 + 6);
      puVar22 = (uint *)((longlong)sVar5 * 0x74 + lVar7);
      if (*(short *)((longlong)param_1 + 0x206) <= sVar5) {
        FUN_26ce92130(param_1,puVar22);
        puVar22[0xd] = 0;
        *(undefined2 *)(puVar22 + 0x15) = 0xffff;
        puVar22[8] = uVar31;
      }
      fVar38 = auVar42._0_4_;
      uVar26 = param_1[1];
      uVar32 = *puVar22;
      iVar24 = (int)lVar29;
      if (((uVar26 & 4) == 0) || ((uVar32 & 0x80) != 0)) {
        *(undefined1 *)(puVar22 + 0x1a) = 1;
        if (*(char *)((longlong)puVar22 + 0x67) == '\0') {
          *(undefined1 *)((longlong)puVar22 + 0x67) = 1;
          sVar18 = *(short *)((longlong)puVar22 + 0x5e);
          *(undefined1 *)((longlong)param_1 + 0x241) = 1;
        }
        else {
          sVar18 = *(short *)((longlong)puVar22 + 0x5e);
        }
LAB_26cf2f62d:
        if ((uVar32 & 1) != 0) goto LAB_26cf2f03d;
        *(undefined1 *)((longlong)puVar22 + 0x66) = 1;
        bVar9 = true;
LAB_26cf2f055:
        if ((0 < sVar18) && ((uVar26 & 0x4000000) == 0)) {
          *(undefined1 *)(param_1 + 0x8f) = 1;
        }
        if ((uVar32 & 0x10) == 0) {
          fVar52 = (float)puVar22[7];
        }
        else {
          fVar52 = (float)puVar22[4];
        }
        if (fVar52 < fVar51) {
          *(undefined2 *)((longlong)puVar22 + 0x6f) = 0x707;
        }
        if (bVar9) {
          *(short *)((longlong)puVar22 + 0x5a) = (short)lVar29;
          *(undefined2 *)(puVar22 + 0x17) = 0xffff;
          if (iVar24 == -1) {
            *(short *)((longlong)param_1 + 0x21e) = sVar5;
          }
          else {
            *(short *)(lVar7 + 0x5c + lVar29 * 0x74) = sVar5;
          }
          sVar18 = *(short *)((longlong)param_1 + 0x202);
          lVar29 = *(longlong *)(param_1 + 0x14);
          *(short *)((longlong)param_1 + 0x202) = sVar18 + 1;
          *(short *)(puVar22 + 0x16) = sVar18;
          puVar1 = (uint *)(lVar29 + (longlong)(iVar30 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)sVar5 & 0x1f);
          puVar1 = (uint *)(*(longlong *)(param_1 + 0x12) +
                           (longlong)((int)*(short *)((longlong)puVar22 + 0x56) >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)*(short *)((longlong)puVar22 + 0x56) & 0x1f);
          uVar26 = *puVar22;
          if ((*(char *)((longlong)puVar22 + 0x6d) == '\0') && (*(short *)(param_1 + 0x1e) == 0)) {
            uVar32 = -(uint)((float)puVar22[0x11] < (float)puVar22[0x12]);
            fVar35 = (float)(~uVar32 & puVar22[0x11] | puVar22[0x12] & uVar32) - (float)puVar22[0xe]
            ;
            if ((uVar26 & 0x2000) == 0) {
              fVar52 = (float)puVar22[0x14] - (float)puVar22[0xe];
              uVar32 = -(uint)(fVar52 <= fVar35);
              fVar35 = (float)((uint)fVar35 & uVar32 | ~uVar32 & (uint)fVar52);
            }
            if ((uVar26 & 0x10) == 0) {
              uVar32 = -(uint)((float)param_1[0x2e] <= fVar35);
              puVar22[5] = ~uVar32 & param_1[0x2e] | (uint)fVar35 & uVar32;
              if ((uVar26 & 0x20) == 0) goto LAB_26cf2f190;
              goto LAB_26cf2f398;
            }
            fVar52 = (float)puVar22[8];
            fVar50 = fVar35;
            if ((fVar52 <= 0.0) || (fVar50 = fVar52, (*(byte *)(param_1 + 1) & 1) == 0)) {
              uVar32 = -(uint)(fVar50 < (float)param_1[0x2e]);
              puVar22[5] = ~uVar32 & (uint)fVar50 | param_1[0x2e] & uVar32;
              if ((uVar26 & 0x20) == 0) goto LAB_26cf2f190;
LAB_26cf2f65d:
              if (fVar52 <= fVar51) goto LAB_26cf2f398;
              puVar22[5] = (uint)fVar52;
            }
            else {
              fVar50 = (float)param_1[0x2e];
              if ((uVar26 & 0x20) != 0) {
                puVar22[5] = ~-(uint)(fVar50 <= fVar52) & (uint)fVar50 |
                             -(uint)(fVar50 <= fVar52) & (uint)fVar52;
                goto LAB_26cf2f65d;
              }
              puVar22[5] = ~-(uint)(fVar50 <= fVar35) & (uint)fVar50 |
                           (uint)fVar35 & -(uint)(fVar50 <= fVar35);
LAB_26cf2f190:
              fVar52 = (float)puVar22[5];
              bVar10 = bVar9;
            }
            cVar13 = *(char *)((longlong)puVar22 + 0x6f);
          }
          else {
            if ((uVar26 & 0x20) == 0) goto LAB_26cf2f190;
            if ((uVar26 & 0x10) != 0) {
              fVar52 = (float)puVar22[8];
              goto LAB_26cf2f65d;
            }
LAB_26cf2f398:
            cVar13 = *(char *)((longlong)puVar22 + 0x6f);
            fVar52 = (float)puVar22[5];
          }
          bVar11 = (bool)(bVar11 | cVar13 != '\0');
          iVar24 = iVar30;
          if ((uVar26 & 8) == 0) {
            sVar19 = sVar19 + 1;
            lVar29 = (longlong)iVar30;
            fVar45 = (float)((uint)fVar45 & -(uint)(fVar52 <= fVar45) |
                            ~-(uint)(fVar52 <= fVar45) & (uint)fVar52);
          }
          else {
            fVar46 = fVar46 + fVar52;
            iVar27 = iVar27 + 1;
            lVar29 = (longlong)iVar30;
          }
        }
        else {
LAB_26cf2f69f:
          *(undefined2 *)(puVar22 + 0x16) = 0xffff;
        }
      }
      else {
        cVar13 = (char)puVar22[0x1a];
        if (*(char *)((longlong)puVar22 + 0x67) != cVar13) {
          *(char *)((longlong)puVar22 + 0x67) = cVar13;
          *(undefined1 *)((longlong)param_1 + 0x241) = 1;
        }
        sVar18 = *(short *)((longlong)puVar22 + 0x5e);
        if (cVar13 != '\0') goto LAB_26cf2f62d;
LAB_26cf2f03d:
        *(undefined1 *)((longlong)puVar22 + 0x66) = 0;
        if (sVar18 != -1) {
          *(undefined1 *)(param_1 + 0x8f) = 1;
          bVar9 = false;
          goto LAB_26cf2f055;
        }
        if ((uVar32 & 0x10) != 0) {
          if ((float)puVar22[4] <= fVar51 && fVar51 != (float)puVar22[4]) goto LAB_26cf2f696;
          goto LAB_26cf2f69f;
        }
        if ((float)puVar22[7] <= fVar51 && fVar51 != (float)puVar22[7]) {
LAB_26cf2f696:
          *(undefined2 *)((longlong)puVar22 + 0x6f) = 0x707;
          goto LAB_26cf2f69f;
        }
        *(undefined2 *)(puVar22 + 0x16) = 0xffff;
      }
      uVar26 = param_1[0x1b];
      lVar21 = lVar21 + 1;
    } while ((int)lVar21 < (int)uVar26);
    uVar31 = param_1[1];
    if ((((uVar31 & 8) != 0) && (*(short *)(param_1 + 0x80) == 0)) && ((uVar31 & 0x8000000) == 0)) {
      *(undefined1 *)(param_1 + 0x8f) = 1;
    }
    *(short *)(param_1 + 0x88) = (short)iVar24;
    if (bVar11) {
      if (*(longlong *)(param_1 + 0x60) != *(longlong *)(param_1 + 0x62)) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x62) + 0xd1) = 0;
      }
      *(undefined1 *)((longlong)param_1 + 0x241) = 1;
    }
LAB_26cf2f22a:
    *(undefined4 *)((longlong)param_1 + 0x222) = 0xffffffff;
    if ((int)uVar26 < 1) {
      fVar35 = 0.0;
      fVar51 = (float)param_1[0x30];
      fVar52 = 0.0;
    }
    else {
      fVar35 = 0.0;
      lVar21 = *(longlong *)(param_1 + 0x14);
      uVar32 = 0;
      fVar52 = 0.0;
      lVar29 = 0;
      fVar51 = (float)param_1[0x30];
      if ((uVar33 & 0xe000) == 0x4000) {
        do {
          if ((*(uint *)(lVar21 + (ulonglong)(uint)((int)uVar32 >> 5) * 4) >> (uVar32 & 0x1f) & 1)
              != 0) {
            lVar7 = *(longlong *)(param_1 + 6);
            puVar22 = (uint *)(lVar7 + lVar29);
            uVar33 = *puVar22;
            cVar13 = *(char *)((longlong)puVar22 + 0x6f);
            if ((uVar33 & 0x10) == 0) {
              if ((cVar13 != '\0') || (fVar46 = (float)puVar22[7], fVar46 < 0.0)) {
                fVar46 = (float)puVar22[8];
                if (0.0 < fVar46) goto LAB_26cf2f3e8;
LAB_26cf30330:
                puVar22[7] = (uint)fVar41;
                fVar46 = fVar41;
              }
              else if ((uVar33 & 0x20) != 0) {
                fVar46 = (float)puVar22[8];
                if (fVar46 <= 0.0) goto LAB_26cf30330;
LAB_26cf2f3e8:
                puVar22[7] = (uint)fVar46;
              }
              fVar35 = fVar35 + fVar46;
              if ((*(short *)((longlong)param_1 + 0x222) == -1) ||
                 (*(short *)((longlong)puVar22 + 0x56) <
                  *(short *)(lVar7 + 0x56 + (longlong)*(short *)((longlong)param_1 + 0x222) * 0x74))
                 ) {
                *(short *)((longlong)param_1 + 0x222) = (short)uVar32;
              }
              if ((*(short *)(param_1 + 0x89) == -1) ||
                 (*(short *)(lVar7 + 0x56 + (longlong)*(short *)(param_1 + 0x89) * 0x74) <
                  *(short *)((longlong)puVar22 + 0x56))) {
                *(short *)(param_1 + 0x89) = (short)uVar32;
              }
            }
            else {
              fVar46 = fVar45;
              if (cVar13 == '\0') {
                if (((uVar33 & 0x20) == 0) || (*(char *)((longlong)puVar22 + 0x6b) == '\0')) {
                  fVar46 = (float)puVar22[4];
                }
                else {
                  puVar22[4] = (uint)fVar45;
                }
              }
              else {
                puVar22[4] = (uint)fVar45;
                if (((cVar13 != '\x01') && (*(char *)((longlong)param_1 + 0x23b) != '\0')) &&
                   (*(char *)((longlong)puVar22 + 0x6d) == '\0')) {
                  uVar33 = -(uint)(fVar45 < DAT_26d08d498 * fVar38);
                  fVar46 = (float)(~uVar33 & (uint)fVar45 | (uint)(DAT_26d08d498 * fVar38) & uVar33)
                  ;
                  puVar22[4] = (uint)fVar46;
                }
              }
              fVar52 = fVar52 + fVar46;
            }
            *(undefined1 *)((longlong)puVar22 + 0x6d) = 0;
            fVar52 = fVar52 + fVar51 + fVar51;
          }
          uVar32 = uVar32 + 1;
          lVar29 = lVar29 + 0x74;
        } while (uVar32 != uVar26);
      }
      else {
        do {
          if ((*(uint *)(lVar21 + (ulonglong)(uint)((int)uVar32 >> 5) * 4) >> (uVar32 & 0x1f) & 1)
              != 0) {
            lVar7 = *(longlong *)(param_1 + 6);
            puVar22 = (uint *)(lVar7 + lVar29);
            uVar34 = *puVar22;
            cVar13 = *(char *)((longlong)puVar22 + 0x6f);
            if ((uVar34 & 0x10) == 0) {
              if (((cVar13 != '\0') || (fVar45 = (float)puVar22[7], fVar45 < 0.0)) ||
                 ((uVar34 & 0x20) != 0)) {
                fVar45 = (float)puVar22[8];
                if (fVar45 <= 0.0) {
                  if ((uVar33 & 0xe000) == 0x6000) {
                    fVar45 = ((float)puVar22[5] / fVar46) * (float)iVar27;
                    puVar22[7] = (uint)fVar45;
                  }
                  else {
                    puVar22[7] = (uint)fVar41;
                    fVar45 = fVar41;
                  }
                }
                else {
                  puVar22[7] = (uint)fVar45;
                }
              }
              fVar35 = fVar35 + fVar45;
              if ((*(short *)((longlong)param_1 + 0x222) == -1) ||
                 (*(short *)((longlong)puVar22 + 0x56) <
                  *(short *)(lVar7 + 0x56 + (longlong)*(short *)((longlong)param_1 + 0x222) * 0x74))
                 ) {
                *(short *)((longlong)param_1 + 0x222) = (short)uVar32;
              }
              if ((*(short *)(param_1 + 0x89) == -1) ||
                 (*(short *)(lVar7 + 0x56 + (longlong)*(short *)(param_1 + 0x89) * 0x74) <
                  *(short *)((longlong)puVar22 + 0x56))) {
                *(short *)(param_1 + 0x89) = (short)uVar32;
              }
            }
            else {
              fVar45 = (float)puVar22[5];
              if (cVar13 == '\0') {
                if (((uVar34 & 0x20) == 0) || (*(char *)((longlong)puVar22 + 0x6b) == '\0')) {
                  fVar45 = (float)puVar22[4];
                }
                else {
LAB_26cf3031b:
                  puVar22[4] = (uint)fVar45;
                }
              }
              else {
                puVar22[4] = (uint)fVar45;
                if (((cVar13 != '\x01') && (*(char *)((longlong)param_1 + 0x23b) != '\0')) &&
                   (*(char *)((longlong)puVar22 + 0x6d) == '\0')) {
                  uVar34 = -(uint)(DAT_26d08d498 * fVar38 <= fVar45);
                  fVar45 = (float)((uint)fVar45 & uVar34 | ~uVar34 & (uint)(DAT_26d08d498 * fVar38))
                  ;
                  goto LAB_26cf3031b;
                }
              }
              fVar52 = fVar52 + fVar45;
            }
            *(undefined1 *)((longlong)puVar22 + 0x6d) = 0;
            fVar52 = fVar52 + fVar51 + fVar51;
          }
          uVar32 = uVar32 + 1;
          lVar29 = lVar29 + 0x74;
        } while (uVar26 != uVar32);
      }
    }
  }
  fVar45 = (float)param_1[0x44];
  *(short *)(param_1 + 0x81) = sVar19;
  fVar46 = (float)param_1[0x45];
  param_1[0x36] = fVar35;
  fVar50 = ((float)param_1[0x32] + (float)param_1[0x31]) *
           (float)(*(short *)((longlong)param_1 + 0x202) + -1) +
           (float)param_1[0x2f] + (float)param_1[0x2f];
  if ((*(char *)((longlong)param_1 + 0x24a) == '\0') ||
     (*(char *)(*(longlong *)(param_1 + 0x62) + 0xc9) != '\0')) {
    fVar43 = 0.0;
  }
  else {
    fVar43 = *(float *)(lVar12 + 0xcdc);
  }
  if (((uVar31 & 0x1000000) == 0) || ((float)param_1[0x33] != 0.0)) {
    fVar47 = (float)param_1[0x46] - fVar45;
  }
  else {
    fVar47 = (float)param_1[0x4a] - (float)param_1[0x48];
  }
  uVar33 = -(uint)(fVar41 < fVar47 - fVar43);
  fVar52 = ((float)(~uVar33 & (uint)fVar41 | (uint)(fVar47 - fVar43) & uVar33) - fVar50) - fVar52;
  param_1[0x34] = (fVar51 + fVar51) * (float)(int)*(short *)((longlong)param_1 + 0x202) + fVar50;
  fVar50 = DAT_26d08d4c0;
  fVar51 = fVar52;
  if (0 < (int)uVar26) {
    lVar21 = *(longlong *)(param_1 + 0x14);
    lVar29 = 0;
    uVar33 = 0;
    do {
      if ((*(uint *)(lVar21 + (ulonglong)(uint)((int)uVar33 >> 5) * 4) >> (uVar33 & 0x1f) & 1) != 0)
      {
        puVar22 = (uint *)(*(longlong *)(param_1 + 6) + lVar29);
        if ((*puVar22 & 8) == 0) {
          fVar43 = (float)puVar22[4];
          sVar19 = (short)puVar22[0x17];
        }
        else {
          fVar43 = ((float)puVar22[7] / fVar35) * fVar52;
          uVar32 = -(uint)(fVar38 <= fVar43);
          fVar43 = (float)(int)((float)(~uVar32 & (uint)fVar38 | (uint)fVar43 & uVar32) + fVar50);
          fVar51 = fVar51 - fVar43;
          puVar22[4] = (uint)fVar43;
          sVar19 = (short)puVar22[0x17];
        }
        if ((sVar19 == -1) && (*(short *)((longlong)param_1 + 0x222) != -1)) {
          *puVar22 = *puVar22 | 0x40000000;
        }
        fVar43 = (float)(int)(float)(~-(uint)(fVar43 < fVar38) & (uint)fVar43 |
                                    -(uint)(fVar43 < fVar38) & (uint)fVar38);
        puVar22[1] = (uint)fVar43;
        param_1[0x34] = fVar43 + (float)param_1[0x34];
      }
      uVar33 = uVar33 + 1;
      lVar29 = lVar29 + 0x74;
    } while (uVar33 != uVar26);
  }
  if (((fVar41 <= fVar51) && ((uVar31 & 0x80000) == 0)) && (0.0 < fVar35)) {
    uVar26 = uVar26 - 1;
    lVar21 = (longlong)(int)uVar26 * 2;
    for (; -1 < (int)uVar26; uVar26 = uVar26 - 1) {
      if (((*(uint *)(*(longlong *)(param_1 + 0x12) + (ulonglong)(uint)((int)uVar26 >> 5) * 4) >>
            (uVar26 & 0x1f) & 1) != 0) &&
         (pbVar20 = (byte *)((longlong)*(short *)(*(longlong *)(param_1 + 10) + lVar21) * 0x74 +
                            *(longlong *)(param_1 + 6)), (*pbVar20 & 8) != 0)) {
        fVar51 = fVar51 - fVar41;
        *(float *)(pbVar20 + 0x10) = *(float *)(pbVar20 + 0x10) + fVar41;
        *(float *)(pbVar20 + 4) = *(float *)(pbVar20 + 4) + fVar41;
        if (fVar51 < fVar41) break;
      }
      lVar21 = lVar21 + -2;
    }
  }
  puVar23 = param_1 + 0x6a;
  if (*(short *)(param_1 + 0x1e) != 0) {
    puVar23 = (undefined4 *)
              (*(longlong *)(param_1 + 0x72) + (longlong)(*(short *)(param_1 + 0x1e) + -1) * 0x18);
  }
  fVar38 = (float)param_1[0x3d];
  uVar16 = puVar23[5];
  fVar51 = (float)param_1[0x3f];
  puVar23[5] = 0xffffffff;
  puVar23[4] = uVar16;
  uVar6 = *(undefined4 *)(lVar12 + 0x14fc);
  fVar52 = (float)puVar23[1] + fVar38;
  *(undefined4 *)((longlong)param_1 + 0x20a) = 0xffffffff;
  uVar33 = -(uint)(fVar51 < fVar52);
  uStack_f0 = CONCAT44(~uVar33 & (uint)fVar51 | (uint)fVar52 & uVar33,param_1[0x3e]);
  uVar16 = param_1[0x3c];
  *(undefined4 *)(lVar12 + 0x14fc) = 0;
  local_f8 = CONCAT44(fVar38,uVar16);
  cVar13 = FUN_26cf20ce0(&local_f8,0,0);
  fVar38 = (float)param_1[0x3a];
  local_110 = *(float *)(lVar12 + 0x100);
  *(undefined4 *)(lVar12 + 0x14fc) = uVar6;
  if (0.0 < fVar38) {
    fVar51 = *(float *)(lVar12 + 0x104);
    if (((float)param_1[0x3d] <= fVar51) &&
       (fVar38 = fVar38 + (float)param_1[0x3d], fVar51 <= fVar38)) {
      local_110 = (float)(int)((fVar38 - fVar51) * (float)param_1[0x3b]) + local_110;
    }
  }
  sVar19 = *(short *)((longlong)param_1 + 0x22e);
  fVar38 = fVar45;
  if (0 < sVar19) {
    fVar38 = (float)param_1[0x3c];
  }
  fVar51 = (float)param_1[0x2f];
  fVar52 = (float)param_1[0x31];
  fVar35 = (float)param_1[0x4a];
  fVar50 = (float)param_1[0x48];
  fVar43 = (float)param_1[0x49];
  fVar47 = (float)param_1[0x4b];
  memset(*(void **)(param_1 + 0x16),0,(longlong)(param_1[0x1b] + 0x1f >> 5) * 4);
  iVar27 = param_1[0x1b];
  if (iVar27 < 1) {
LAB_26cf30158:
    uVar15 = (undefined2)iVar27;
    lVar21 = *(longlong *)(param_1 + 6);
    *(undefined2 *)(lVar21 + 0x6b + (longlong)*(short *)((longlong)param_1 + 0x21e) * 0x74) = 1;
  }
  else {
    lVar21 = *(longlong *)(param_1 + 6);
    lVar29 = *(longlong *)(param_1 + 10);
    lVar7 = *(longlong *)(param_1 + 0x12);
    uVar28 = (ulonglong)(0 < sVar19);
    fVar52 = (fVar51 + fVar38) - fVar52;
    if (*(short *)((longlong)param_1 + 0x22a) < 1) {
      bVar2 = 0;
      uVar4 = *(undefined1 *)(param_1 + 0x8e);
      lVar25 = 0;
      do {
        sVar19 = *(short *)(lVar29 + lVar25 * 2);
        uVar33 = (uint)lVar25;
        puVar22 = (uint *)((longlong)sVar19 * 0x74 + lVar21);
        *(undefined1 *)((longlong)puVar22 + 0x6e) = uVar4;
        if (((char)uVar28 != '\0') && ((int)*(short *)((longlong)param_1 + 0x22e) == uVar33)) {
          uVar28 = 0;
          fVar52 = fVar52 + (fVar45 - (float)param_1[0x3c]);
        }
        uVar26 = *puVar22 & 0xf0ffffff;
        *puVar22 = uVar26;
        if ((*(uint *)(lVar7 + (ulonglong)(uint)((int)uVar33 >> 5) * 4) >> (uVar33 & 0x1f) & 1) == 0
           ) {
          fVar38 = fVar43;
          if ((fVar43 <= fVar46) && (fVar38 = fVar47, fVar46 <= fVar47)) {
            fVar38 = fVar46;
          }
          fVar51 = DAT_26d08d49c;
          if (fVar50 <= fVar52) {
            fVar39 = fVar35;
            if (fVar52 <= fVar35) {
              fVar39 = fVar52;
            }
            if ((fVar43 <= DAT_26d08d490) && (fVar51 = fVar47, DAT_26d08d490 <= fVar47)) {
              fVar51 = DAT_26d08d490;
            }
          }
          else {
            fVar39 = fVar50;
            if ((fVar43 <= DAT_26d08d490) && (fVar51 = fVar47, DAT_26d08d490 <= fVar47)) {
              fVar51 = DAT_26d08d490;
            }
          }
          puVar22[1] = 0;
          puVar22[0xe] = (uint)fVar52;
          *(undefined4 *)((longlong)puVar22 + 0x69) = 0x1000000;
          puVar22[3] = (uint)fVar52;
          puVar22[2] = (uint)fVar52;
          *(ulonglong *)(puVar22 + 9) = CONCAT44(fVar38,fVar39);
          *(ulonglong *)(puVar22 + 0xb) = CONCAT44(fVar51,fVar39);
          puVar22[0x10] = (uint)fVar41;
        }
        else {
          puVar22[2] = (uint)fVar52;
          fVar36 = (float)FUN_26cf3e100(param_1,(int)sVar19);
          fVar38 = (float)param_1[0x30];
          puVar22[6] = (uint)fVar36;
          fVar51 = (float)param_1[0x32];
          fVar39 = (float)puVar22[0xe];
          fVar48 = (float)puVar22[1];
          if (fVar36 <= (float)puVar22[1]) {
            fVar48 = fVar36;
          }
          fVar36 = (float)puVar22[4];
          if ((float)param_1[0x2e] <= (float)puVar22[4]) {
            fVar36 = (float)param_1[0x2e];
          }
          fVar3 = (float)param_1[0x31];
          fVar37 = (float)(~-(uint)(fVar48 < fVar36) & (uint)fVar48 |
                          (uint)fVar36 & -(uint)(fVar48 < fVar36));
          fVar44 = fVar38 + fVar52 + fVar3;
          puVar22[1] = (uint)fVar37;
          puVar22[0xe] = (uint)fVar44;
          fVar40 = fVar52 + fVar37 + fVar3 + fVar51 + fVar38 + fVar38;
          puVar22[3] = (uint)fVar40;
          fVar48 = DAT_26d08d4a4 * fVar37;
          puVar22[0xf] = (uint)((fVar40 - fVar38) - fVar51);
          puVar22[0x10] = (uint)(float)(int)fVar48;
          fVar48 = DAT_26d08d490;
          fVar36 = fVar43;
          if ((fVar43 <= fVar46) && (fVar36 = fVar47, fVar46 <= fVar47)) {
            fVar36 = fVar46;
          }
          fVar49 = fVar50;
          if ((fVar50 <= fVar52) && (fVar49 = fVar35, fVar52 <= fVar35)) {
            fVar49 = fVar52;
          }
          *(ulonglong *)(puVar22 + 9) = CONCAT44(fVar36,fVar49);
          fVar36 = DAT_26d08d49c;
          if ((fVar43 <= fVar48) && (fVar36 = fVar47, DAT_26d08d490 <= fVar47)) {
            fVar36 = DAT_26d08d490;
          }
          fVar48 = fVar50;
          if ((fVar50 <= fVar40) && (fVar48 = fVar35, fVar40 <= fVar35)) {
            fVar48 = fVar40;
          }
          *(undefined1 *)((longlong)puVar22 + 0x6a) = 1;
          cVar17 = *(char *)((longlong)puVar22 + 0x66);
          *(ulonglong *)(puVar22 + 0xb) = CONCAT44(fVar36,fVar48);
          *(bool *)((longlong)puVar22 + 0x69) = fVar49 < fVar48;
          if (fVar49 < fVar48) {
            puVar1 = (uint *)(*(longlong *)(param_1 + 0x16) + (longlong)((int)sVar19 >> 5) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)sVar19 & 0x1f);
            *(undefined1 *)((longlong)puVar22 + 0x6b) = 1;
            if (cVar17 == '\0') {
              *(undefined1 *)(puVar22 + 0x1b) = 1;
              uVar26 = *puVar22;
            }
            else {
              bVar14 = *(byte *)(param_1 + 0x93);
              uVar26 = *puVar22;
              *(byte *)(puVar22 + 0x1b) = bVar14;
              bVar2 = bVar2 | bVar14 ^ 1;
            }
            uVar26 = uVar26 | 0x3000000;
          }
          else {
            if ((*(char *)((longlong)puVar22 + 0x6f) == '\0') && ((char)puVar22[0x1c] == '\0')) {
              *(undefined1 *)((longlong)puVar22 + 0x6b) = 0;
              if (cVar17 != '\0') {
                uVar26 = uVar26 | 0x1000000;
                *(undefined1 *)(puVar22 + 0x1b) = *(undefined1 *)(param_1 + 0x93);
                goto LAB_26cf304ee;
              }
LAB_26cf3079f:
              bVar14 = 1;
            }
            else {
              *(undefined1 *)((longlong)puVar22 + 0x6b) = 1;
              if (cVar17 == '\0') goto LAB_26cf3079f;
              bVar14 = *(byte *)(param_1 + 0x93);
              bVar2 = bVar2 | bVar14 ^ 1;
            }
            *(byte *)(puVar22 + 0x1b) = bVar14;
            uVar26 = uVar26 | 0x1000000;
          }
LAB_26cf304ee:
          uVar33 = 0x4000000;
          if (*(short *)((longlong)puVar22 + 0x5e) == -1) {
            uVar33 = 0;
          }
          *puVar22 = uVar26 | uVar33;
          if (((cVar13 != '\0') && (fVar49 <= local_110)) && (local_110 < fVar48)) {
            *puVar22 = uVar26 | uVar33 | 0x8000000;
            *(short *)((longlong)param_1 + 0x20a) = sVar19;
          }
          if (*(short *)(param_1 + 0x1e) == 0) {
            puVar22[0x11] = (uint)fVar44;
            puVar22[0x12] = (uint)fVar44;
            puVar22[0x13] = (uint)fVar44;
            puVar22[0x14] = (uint)fVar44;
            if (*(char *)(param_1 + 0x93) == '\0') {
              *(ushort *)((longlong)puVar22 + 0x6f) =
                   CONCAT11((byte)((ushort)*(undefined2 *)((longlong)puVar22 + 0x6f) >> 9),
                            (byte)*(undefined2 *)((longlong)puVar22 + 0x6f) >> 1);
            }
          }
          else {
            fVar44 = fVar44 - fVar39;
            puVar22[0x11] = (uint)(fVar44 + (float)puVar22[0x11]);
            puVar22[0x12] = (uint)(fVar44 + (float)puVar22[0x12]);
            puVar22[0x13] = (uint)(fVar44 + (float)puVar22[0x13]);
            puVar22[0x14] = (uint)(fVar44 + (float)puVar22[0x14]);
          }
          if ((((int)lVar25 < (int)*(short *)((longlong)param_1 + 0x22e)) &&
              (fVar40 = fVar40 + fVar41, fVar50 <= fVar40)) && (fVar50 = fVar35, fVar40 <= fVar35))
          {
            fVar50 = fVar40;
          }
          fVar52 = fVar52 + fVar3 + fVar37 + fVar51 + fVar38 + fVar38;
        }
        iVar27 = param_1[0x1b];
        lVar25 = lVar25 + 1;
      } while ((int)lVar25 < iVar27);
    }
    else {
      bVar2 = 0;
      lVar25 = 0;
      do {
        sVar19 = *(short *)(lVar29 + lVar25 * 2);
        uVar33 = (uint)lVar25;
        puVar22 = (uint *)((longlong)sVar19 * 0x74 + lVar21);
        *(undefined1 *)((longlong)puVar22 + 0x6e) = 1;
        if (((char)uVar28 != '\0') && ((int)*(short *)((longlong)param_1 + 0x22e) == uVar33)) {
          uVar28 = 0;
          fVar52 = fVar52 + (fVar45 - (float)param_1[0x3c]);
        }
        uVar26 = *puVar22 & 0xf0ffffff;
        *puVar22 = uVar26;
        if ((*(uint *)(lVar7 + (ulonglong)(uint)((int)uVar33 >> 5) * 4) >> (uVar33 & 0x1f) & 1) == 0
           ) {
          fVar38 = fVar43;
          if ((fVar43 <= fVar46) && (fVar38 = fVar47, fVar46 <= fVar47)) {
            fVar38 = fVar46;
          }
          fVar51 = DAT_26d08d49c;
          if (fVar50 <= fVar52) {
            fVar39 = fVar35;
            if (fVar52 <= fVar35) {
              fVar39 = fVar52;
            }
            if ((fVar43 <= DAT_26d08d490) && (fVar51 = fVar47, DAT_26d08d490 <= fVar47)) {
              fVar51 = DAT_26d08d490;
            }
          }
          else {
            fVar39 = fVar50;
            if ((fVar43 <= DAT_26d08d490) && (fVar51 = fVar47, DAT_26d08d490 <= fVar47)) {
              fVar51 = DAT_26d08d490;
            }
          }
          puVar22[1] = 0;
          puVar22[0xe] = (uint)fVar52;
          *(undefined4 *)((longlong)puVar22 + 0x69) = 0x1000000;
          puVar22[3] = (uint)fVar52;
          puVar22[2] = (uint)fVar52;
          *(ulonglong *)(puVar22 + 9) = CONCAT44(fVar38,fVar39);
          *(ulonglong *)(puVar22 + 0xb) = CONCAT44(fVar51,fVar39);
          puVar22[0x10] = (uint)fVar41;
        }
        else {
          puVar22[2] = (uint)fVar52;
          fVar36 = (float)FUN_26cf3e100(param_1,(int)sVar19);
          fVar38 = (float)param_1[0x2e];
          puVar22[6] = (uint)fVar36;
          fVar51 = (float)param_1[0x30];
          fVar39 = (float)param_1[0x32];
          fVar48 = (float)puVar22[1];
          if (fVar36 <= (float)puVar22[1]) {
            fVar48 = fVar36;
          }
          fVar36 = (float)puVar22[4];
          if (fVar38 <= (float)puVar22[4]) {
            fVar36 = fVar38;
          }
          fVar38 = (float)puVar22[0xe];
          fVar3 = (float)param_1[0x31];
          fVar36 = (float)(~-(uint)(fVar48 < fVar36) & (uint)fVar48 |
                          (uint)fVar36 & -(uint)(fVar48 < fVar36));
          fVar44 = fVar51 + fVar52 + fVar3;
          puVar22[1] = (uint)fVar36;
          puVar22[0xe] = (uint)fVar44;
          fVar37 = fVar36 + fVar52 + fVar3 + fVar39 + fVar51 + fVar51;
          puVar22[3] = (uint)fVar37;
          fVar48 = DAT_26d08d4a4 * fVar36;
          puVar22[0xf] = (uint)((fVar37 - fVar51) - fVar39);
          puVar22[0x10] = (uint)(float)(int)fVar48;
          fVar40 = DAT_26d08d490;
          fVar48 = fVar43;
          if ((fVar43 <= fVar46) && (fVar48 = fVar47, fVar46 <= fVar47)) {
            fVar48 = fVar46;
          }
          fVar49 = fVar50;
          if ((fVar50 <= fVar52) && (fVar49 = fVar35, fVar52 <= fVar35)) {
            fVar49 = fVar52;
          }
          *(ulonglong *)(puVar22 + 9) = CONCAT44(fVar48,fVar49);
          fVar48 = DAT_26d08d49c;
          if ((fVar43 <= fVar40) && (fVar48 = fVar47, DAT_26d08d490 <= fVar47)) {
            fVar48 = DAT_26d08d490;
          }
          fVar40 = fVar50;
          if ((fVar50 <= fVar37) && (fVar40 = fVar35, fVar37 <= fVar35)) {
            fVar40 = fVar37;
          }
          *(undefined1 *)((longlong)puVar22 + 0x6a) = 1;
          cVar17 = *(char *)((longlong)puVar22 + 0x66);
          *(ulonglong *)(puVar22 + 0xb) = CONCAT44(fVar48,fVar40);
          *(bool *)((longlong)puVar22 + 0x69) = fVar49 < fVar40;
          if (fVar40 <= fVar49) {
            if ((*(char *)((longlong)puVar22 + 0x6f) == '\0') && ((char)puVar22[0x1c] == '\0')) {
              *(undefined1 *)((longlong)puVar22 + 0x6b) = 0;
              if (cVar17 != '\0') {
                uVar26 = uVar26 | 0x1000000;
                *(undefined1 *)(puVar22 + 0x1b) = *(undefined1 *)(param_1 + 0x93);
                goto LAB_26cf2fbaf;
              }
LAB_26cf300a5:
              bVar14 = 1;
            }
            else {
              *(undefined1 *)((longlong)puVar22 + 0x6b) = 1;
              if (cVar17 == '\0') goto LAB_26cf300a5;
              bVar14 = *(byte *)(param_1 + 0x93);
              bVar2 = bVar2 | bVar14 ^ 1;
            }
            *(byte *)(puVar22 + 0x1b) = bVar14;
            uVar26 = uVar26 | 0x1000000;
          }
          else {
            puVar1 = (uint *)(*(longlong *)(param_1 + 0x16) + (longlong)((int)sVar19 >> 5) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)sVar19 & 0x1f);
            *(undefined1 *)((longlong)puVar22 + 0x6b) = 1;
            if (cVar17 == '\0') {
              *(undefined1 *)(puVar22 + 0x1b) = 1;
              uVar26 = *puVar22;
            }
            else {
              bVar14 = *(byte *)(param_1 + 0x93);
              uVar26 = *puVar22;
              *(byte *)(puVar22 + 0x1b) = bVar14;
              bVar2 = bVar2 | bVar14 ^ 1;
            }
            uVar26 = uVar26 | 0x3000000;
          }
LAB_26cf2fbaf:
          uVar31 = 0x4000000;
          if (*(short *)((longlong)puVar22 + 0x5e) == -1) {
            uVar31 = 0;
          }
          *puVar22 = uVar26 | uVar31;
          if (((cVar13 != '\0') && (fVar49 <= local_110)) && (local_110 < fVar40)) {
            *puVar22 = uVar26 | uVar31 | 0x8000000;
            *(short *)((longlong)param_1 + 0x20a) = sVar19;
          }
          if (*(short *)(param_1 + 0x1e) == 0) {
            puVar22[0x11] = (uint)fVar44;
            puVar22[0x12] = (uint)fVar44;
            puVar22[0x13] = (uint)fVar44;
            puVar22[0x14] = (uint)fVar44;
            if (*(char *)(param_1 + 0x93) == '\0') {
              *(ushort *)((longlong)puVar22 + 0x6f) =
                   CONCAT11((byte)((ushort)*(undefined2 *)((longlong)puVar22 + 0x6f) >> 9),
                            (byte)*(undefined2 *)((longlong)puVar22 + 0x6f) >> 1);
            }
          }
          else {
            fVar44 = fVar44 - fVar38;
            puVar22[0x11] = (uint)(fVar44 + (float)puVar22[0x11]);
            puVar22[0x12] = (uint)(fVar44 + (float)puVar22[0x12]);
            puVar22[0x13] = (uint)(fVar44 + (float)puVar22[0x13]);
            puVar22[0x14] = (uint)(fVar44 + (float)puVar22[0x14]);
          }
          if ((((int)uVar33 < (int)*(short *)((longlong)param_1 + 0x22e)) &&
              (fVar37 = fVar37 + fVar41, fVar50 <= fVar37)) && (fVar50 = fVar35, fVar37 <= fVar35))
          {
            fVar50 = fVar37;
          }
          fVar52 = fVar52 + fVar3 + fVar36 + fVar39 + fVar51 + fVar51;
        }
        iVar27 = param_1[0x1b];
        lVar25 = lVar25 + 1;
      } while ((int)lVar25 < iVar27);
    }
    uVar15 = (undefined2)iVar27;
    if (bVar2 == 0) goto LAB_26cf30158;
    lVar21 = *(longlong *)(param_1 + 6);
  }
  fVar38 = *(float *)(lVar21 + 0x2c + (longlong)*(short *)(param_1 + 0x88) * 0x74);
  uVar33 = -(uint)((float)param_1[0x44] < fVar38);
  fVar38 = (float)(~uVar33 & param_1[0x44] | (uint)fVar38 & uVar33);
  if (((cVar13 != '\0') && (*(short *)((longlong)param_1 + 0x20a) == -1)) && (fVar38 <= local_110))
  {
    *(undefined2 *)((longlong)param_1 + 0x20a) = uVar15;
  }
  uVar33 = param_1[1];
  if ((!bVar10) && ((uVar33 & 1) != 0)) {
    uVar33 = uVar33 & 0xfffffffe;
    param_1[1] = uVar33;
  }
  *(bool *)((longlong)param_1 + 0x247) = *(int *)(lVar12 + 0x1500) != 0;
  if (*(short *)(param_1 + 0x89) == -1) {
    fVar41 = (float)param_1[0x4a];
    if ((uVar33 & 0x10000) != 0) {
      if (fVar38 <= fVar41) {
        fVar41 = fVar38;
      }
      param_1[0x46] = fVar38;
      param_1[0x3e] = fVar38;
      param_1[0x4a] = fVar41;
    }
  }
  else {
    uVar33 = uVar33 & 0xfffeffff;
    fVar41 = (float)param_1[0x4a];
    param_1[1] = uVar33;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x46);
  lVar21 = *(longlong *)(param_1 + 0x62);
  *(undefined8 *)(lVar21 + 600) = *(undefined8 *)(param_1 + 0x44);
  *(undefined8 *)(lVar21 + 0x260) = uVar8;
  *(ulonglong *)(param_1 + 0x2b) = CONCAT44(fVar41,param_1[0x48]);
  if ((uVar33 & 0x20000) == 0) {
    fVar38 = 0.0;
    if ((uVar33 & 0x2000000) == 0) {
      fVar38 = (float)param_1[0x3f];
    }
    uVar33 = -(uint)(fVar38 <= *(float *)(lVar21 + 0x284));
    fVar38 = (float)(~uVar33 & (uint)fVar38 | (uint)*(float *)(lVar21 + 0x284) & uVar33);
  }
  else {
    fVar38 = (float)param_1[0x3f];
  }
  fVar38 = fVar38 - *(float *)(lVar12 + 0xcc8);
  fVar41 = *(float *)(lVar21 + 0x24c);
  if ((*(float *)(lVar21 + 0x24c) <= fVar38) &&
     (fVar41 = *(float *)(lVar21 + 0x254), fVar38 <= *(float *)(lVar21 + 0x254))) {
    fVar41 = fVar38;
  }
  *(float *)(lVar21 + 0x254) = fVar41;
  FUN_26cf3ca00(param_1);
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    FUN_26cf32530(param_1);
  }
  cVar13 = *(char *)((longlong)param_1 + 0x23e);
  puVar23[2] = 0;
  *(undefined1 *)((longlong)param_1 + 0x239) = 1;
  *(undefined1 *)((longlong)param_1 + 0x23d) = 0;
  *(undefined2 *)((longlong)param_1 + 0x20e) = 0xffff;
  if (cVar13 == '\0') {
    if (((((*(byte *)((longlong)param_1 + 7) & 0x10) == 0) ||
         (sVar19 = *(short *)((longlong)param_1 + 0x20a), sVar19 == -1)) ||
        (param_1[0x1b] == (int)sVar19)) || (*(short *)(param_1 + 0x83) != -1)) goto LAB_26cf2fe30;
    cVar17 = *(char *)((longlong)param_1 + 0x23f);
LAB_26cf301f4:
    if (((*(int *)(lVar12 + 0x14fc) == 0) || (*(char *)(param_1 + 0x92) != '\0')) ||
       (*(char *)(lVar12 + 0x2200) != '\0')) {
      *(short *)((longlong)param_1 + 0x20e) = sVar19;
    }
LAB_26cf2fdf1:
    if ((cVar17 == '\x01') || (cVar13 == '\0')) goto LAB_26cf2fe30;
LAB_26cf2fdfa:
    if (*(short *)(param_1 + 0x1e) != *(short *)((longlong)param_1 + 0x7a)) goto LAB_26cf2fe30;
  }
  else {
    cVar17 = *(char *)((longlong)param_1 + 0x23f);
    if (*(short *)((longlong)param_1 + 0x226) == -1) {
      if ((*(byte *)((longlong)param_1 + 7) & 0x10) != 0) goto LAB_26cf2fdcc;
      if (cVar17 != '\0') goto LAB_26cf2fe30;
      goto LAB_26cf2fdfa;
    }
    if (*(short *)((longlong)param_1 + 0x7a) != *(short *)(param_1 + 0x1e)) {
      if ((*(byte *)((longlong)param_1 + 7) & 0x10) == 0) goto LAB_26cf2fe30;
LAB_26cf2fdcc:
      sVar19 = *(short *)((longlong)param_1 + 0x20a);
      if (((sVar19 != -1) && ((int)sVar19 != param_1[0x1b])) && (*(short *)(param_1 + 0x83) == -1))
      goto LAB_26cf301f4;
      goto LAB_26cf2fdf1;
    }
    *(short *)((longlong)param_1 + 0x20e) = *(short *)((longlong)param_1 + 0x226);
    if (cVar17 != '\0') goto LAB_26cf2fe30;
  }
  uVar16 = FUN_26ce90200("##ContextMenu",*param_1);
  cVar13 = FUN_26cf15850(uVar16,0x141);
  if (cVar13 == '\0') {
    *(undefined1 *)((longlong)param_1 + 0x23e) = 0;
  }
  else {
    FUN_26cf41f40(param_1,param_1[1]);
    FUN_26cf4fdf0();
  }
LAB_26cf2fe30:
  if ((*(char *)(param_1 + 0x8f) != '\0') && ((*(byte *)(param_1 + 1) & 8) != 0)) {
    FUN_26cf34340(param_1);
  }
  lVar21 = *(longlong *)(param_1 + 0x62);
  if (0 < *(short *)(param_1 + 0x8b)) {
    *(float *)(lVar21 + 0x80) =
         *(float *)((longlong)
                    *(short *)(*(longlong *)(param_1 + 10) +
                              (longlong)(short)(*(short *)(param_1 + 0x8b) + -1) * 2) * 0x74 +
                    *(longlong *)(param_1 + 6) + 0xc) - (float)param_1[0x3c];
  }
  if (0 < *(short *)(param_1 + 0x8a)) {
    *(undefined4 *)(lVar21 + 0x84) = puVar23[3];
  }
  puVar23[3] = 0;
  if ((*(longlong *)(lVar12 + 0x23b0) == lVar21) && (*(char *)(lVar12 + 0x23b8) != '\0')) {
    FUN_26cf42cf0(param_1,lVar12 + 0x23bc);
  }
  if ((*(byte *)((longlong)param_1 + 6) & 0x10) == 0) {
    FUN_26cea13f0(*(undefined8 *)(lVar21 + 0x2c8),lVar21 + 0x238,lVar21 + 0x240,0);
    return;
  }
  FUN_26cf03c80(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(lVar21 + 0x2c8),2);
  return;
}


/* Address: 26cf30b60; Name: FUN_26cf30b60; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf315c5) */

void FUN_26cf30b60(byte param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  longlong lVar10;
  void *pvVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  byte local_79;
  byte local_76;
  undefined1 local_68 [16];
  undefined4 local_58;
  
  lVar10 = DAT_26d15c080;
  if (param_1 == 0) {
    uVar20 = (ulonglong)*(int *)(DAT_26d15c080 + 0x1400);
    local_58 = 0;
    local_68 = (undefined1  [16])0x0;
    if (0 < *(int *)(DAT_26d15c080 + 0x1400)) {
      lVar18 = *(longlong *)(DAT_26d15c080 + 0x1408);
      lVar19 = 0;
      uVar17 = 0;
      lVar16 = DAT_26d15c080 + 0x124;
      do {
        puVar1 = (undefined4 *)(lVar18 + lVar19);
        switch(*puVar1) {
        case 1:
          if (*(char *)(lVar10 + 0xd3) == '\0') {
            *(undefined8 *)(lVar10 + 0x100) = *(undefined8 *)(puVar1 + 3);
            *(undefined4 *)(lVar10 + 0x118) = puVar1[5];
          }
          break;
        case 2:
          *(ulonglong *)(lVar10 + 0x110) =
               CONCAT44((float)*(undefined8 *)(puVar1 + 3) +
                        (float)((ulonglong)*(undefined8 *)(lVar10 + 0x110) >> 0x20),
                        (float)((ulonglong)*(undefined8 *)(puVar1 + 3) >> 0x20) +
                        (float)*(undefined8 *)(lVar10 + 0x110));
          *(undefined4 *)(lVar10 + 0x118) = puVar1[5];
          break;
        case 3:
          *(undefined1 *)(lVar10 + 0x108 + (longlong)(int)puVar1[3]) = *(undefined1 *)(puVar1 + 4);
          *(undefined4 *)(lVar10 + 0x118) = puVar1[5];
          break;
        case 4:
          if ((*(byte *)(lVar10 + 0x28) & 0x40) == 0) {
            uVar23 = puVar1[3];
            if ((uVar23 & 0xf000) == 0) {
LAB_26cf31175:
              lVar21 = (longlong)(int)(uVar23 - 0x200);
              lVar13 = lVar21 * 0x10 + 0x124;
            }
            else if (uVar23 == 0x1000) {
              lVar13 = 0xa94;
              lVar21 = 0x97;
            }
            else if (uVar23 == 0x2000) {
              lVar13 = 0xaa4;
              lVar21 = 0x98;
            }
            else if (uVar23 == 0x4000) {
              lVar13 = 0xab4;
              lVar21 = 0x99;
            }
            else {
              if (uVar23 != 0x8000) goto LAB_26cf31175;
              lVar13 = 0xac4;
              lVar21 = 0x9a;
            }
            cVar4 = *(char *)(puVar1 + 4);
            lVar21 = lVar21 * 0x10 + DAT_26d15c080;
            if (cVar4 != *(char *)(lVar21 + 0x124)) {
              lVar13 = (lVar13 + DAT_26d15c080) - lVar16 >> 4;
              *(uint *)(local_68 + (longlong)((int)lVar13 >> 5) * 4) =
                   *(uint *)(local_68 + (longlong)((int)lVar13 >> 5) * 4) |
                   1 << ((byte)lVar13 & 0x1f);
            }
            uVar3 = puVar1[5];
            *(char *)(lVar21 + 0x124) = cVar4;
            *(undefined4 *)(lVar21 + 0x130) = uVar3;
          }
          break;
        case 5:
          if ((*(byte *)(lVar10 + 0x28) & 0x40) == 0) {
            iVar14 = *(int *)(lVar10 + 0xbd4);
            uVar23 = puVar1[3];
            if (0x10ffff < (uint)puVar1[3]) {
              uVar23 = 0xfffd;
            }
            iVar25 = *(int *)(lVar10 + 0xbd0);
            if (iVar14 == iVar25) {
              if (iVar14 == 0) {
                iVar24 = 8;
              }
              else {
                iVar15 = iVar25 / 2 + iVar25;
                iVar24 = iVar14 + 1;
                if (iVar14 + 1 <= iVar15) {
                  iVar24 = iVar15;
                }
                if (iVar24 <= iVar25) goto LAB_26cf31107;
              }
              pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar24 << 2,DAT_26d15c2f0)
              ;
              if (*(void **)(lVar10 + 0xbd8) != (void *)0x0) {
                memcpy(pvVar11,*(void **)(lVar10 + 0xbd8),(longlong)*(int *)(lVar10 + 0xbd0) << 2);
                (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar10 + 0xbd8),DAT_26d15c2f0);
              }
              *(void **)(lVar10 + 0xbd8) = pvVar11;
              iVar25 = *(int *)(lVar10 + 0xbd0);
              *(int *)(lVar10 + 0xbd4) = iVar24;
            }
            else {
LAB_26cf31107:
              pvVar11 = *(void **)(lVar10 + 0xbd8);
            }
            *(uint *)((longlong)pvVar11 + (longlong)iVar25 * 4) = uVar23;
            uVar20 = (ulonglong)*(uint *)(lVar10 + 0x1400);
            *(int *)(lVar10 + 0xbd0) = *(int *)(lVar10 + 0xbd0) + 1;
            lVar18 = *(longlong *)(lVar10 + 0x1408);
          }
          break;
        case 6:
          *(byte *)(lVar10 + 0xbcc) = *(byte *)(puVar1 + 3) ^ 1;
        }
        uVar17 = uVar17 + 1;
        lVar19 = lVar19 + 0x1c;
      } while ((int)uVar17 < (int)uVar20);
LAB_26cf30c8c:
      iVar14 = *(int *)(lVar10 + 0x1410);
      lVar16 = 0;
      do {
        puVar22 = (undefined8 *)(lVar18 + lVar16);
        if (*(int *)(lVar10 + 0x1414) == iVar14) {
          if (iVar14 == 0) {
            iVar25 = 8;
          }
          else {
            iVar25 = iVar14 / 2;
            if (iVar25 < 1) {
              iVar25 = 1;
            }
            iVar25 = iVar25 + iVar14;
            if (iVar25 <= iVar14) goto LAB_26cf30ca0;
          }
          pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar25 * 0x1c,DAT_26d15c2f0);
          if (*(void **)(lVar10 + 0x1418) != (void *)0x0) {
            memcpy(pvVar11,*(void **)(lVar10 + 0x1418),(longlong)*(int *)(lVar10 + 0x1410) * 0x1c);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar10 + 0x1418),DAT_26d15c2f0);
          }
          *(void **)(lVar10 + 0x1418) = pvVar11;
          iVar14 = *(int *)(lVar10 + 0x1410);
          *(int *)(lVar10 + 0x1414) = iVar25;
        }
        else {
LAB_26cf30ca0:
          pvVar11 = *(void **)(lVar10 + 0x1418);
        }
        uVar6 = puVar22[1];
        lVar16 = lVar16 + 0x1c;
        puVar2 = (undefined8 *)((longlong)pvVar11 + (longlong)iVar14 * 0x1c);
        *puVar2 = *puVar22;
        puVar2[1] = uVar6;
        uVar6 = *(undefined8 *)((longlong)puVar22 + 0x14);
        puVar2 = (undefined8 *)((longlong)pvVar11 + (longlong)iVar14 * 0x1c + 0xc);
        *puVar2 = *(undefined8 *)((longlong)puVar22 + 0xc);
        puVar2[1] = uVar6;
        iVar14 = *(int *)(lVar10 + 0x1410) + 1;
        *(int *)(lVar10 + 0x1410) = iVar14;
        if ((ulonglong)uVar17 * 0x1c - lVar16 == 0) goto LAB_26cf312a0;
        lVar18 = *(longlong *)(lVar10 + 0x1408);
      } while( true );
    }
  }
  else {
    iVar14 = *(int *)(DAT_26d15c080 + 0x2a4c);
    uVar20 = (ulonglong)*(int *)(DAT_26d15c080 + 0x1400);
    local_68 = (undefined1  [16])0x0;
    local_58 = 0;
    if (0 < *(int *)(DAT_26d15c080 + 0x1400)) {
      bVar9 = false;
      bVar27 = iVar14 == 1;
      bVar8 = 0;
      lVar18 = *(longlong *)(DAT_26d15c080 + 0x1408);
      local_76 = 0;
      bVar7 = 0;
      local_79 = 0;
      uVar17 = 0;
      uVar23 = 0;
      lVar16 = 0;
      do {
        puVar1 = (undefined4 *)(lVar18 + lVar16);
        switch(*puVar1) {
        case 1:
          if (*(char *)(lVar10 + 0xd3) == '\0') {
            if (((uVar23 != 0) || (bVar7 != 0)) || (bVar9 || local_76 != 0)) goto LAB_26cf3143a;
            bVar9 = false;
            local_76 = 0;
            *(undefined8 *)(lVar10 + 0x100) = *(undefined8 *)(puVar1 + 3);
            *(undefined4 *)(lVar10 + 0x118) = puVar1[5];
            bVar7 = 0;
            local_79 = param_1;
          }
          break;
        case 2:
          if (local_79 != 0 || uVar23 != 0) {
LAB_26cf3143a:
            if (uVar17 == 0) goto LAB_26cf312b0;
            goto LAB_26cf30c8c;
          }
          uVar23 = 0;
          *(ulonglong *)(lVar10 + 0x110) =
               CONCAT44((float)*(undefined8 *)(puVar1 + 3) +
                        (float)((ulonglong)*(undefined8 *)(lVar10 + 0x110) >> 0x20),
                        (float)((ulonglong)*(undefined8 *)(puVar1 + 3) >> 0x20) +
                        (float)*(undefined8 *)(lVar10 + 0x110));
          *(undefined4 *)(lVar10 + 0x118) = puVar1[5];
          local_79 = 0;
          bVar7 = param_1;
          break;
        case 3:
          uVar5 = puVar1[3];
          if ((((uVar23 >> (uVar5 & 0x1f) & 1) != 0) || (bVar7 != 0)) ||
             (iVar25 = puVar1[5], (iVar25 == 1 & local_79) != 0)) goto LAB_26cf3143a;
          *(undefined1 *)(lVar10 + 0x108 + (longlong)(int)uVar5) = *(undefined1 *)(puVar1 + 4);
          *(int *)(lVar10 + 0x118) = iVar25;
          uVar23 = uVar23 | 1 << ((byte)uVar5 & 0x1f);
          bVar7 = 0;
          break;
        case 4:
          if ((*(byte *)(lVar10 + 0x28) & 0x40) == 0) {
            uVar5 = puVar1[3];
            if ((uVar5 & 0xf000) == 0) {
LAB_26cf30f2b:
              lVar13 = (longlong)(int)(uVar5 - 0x200);
              lVar19 = lVar13 * 0x10 + 0x124;
            }
            else if (uVar5 == 0x1000) {
              lVar19 = 0xa94;
              lVar13 = 0x97;
            }
            else if (uVar5 == 0x2000) {
              lVar19 = 0xaa4;
              lVar13 = 0x98;
            }
            else if (uVar5 == 0x4000) {
              lVar19 = 0xab4;
              lVar13 = 0x99;
            }
            else {
              lVar19 = 0xac4;
              lVar13 = 0x9a;
              if (uVar5 != 0x8000) goto LAB_26cf30f2b;
            }
            lVar13 = lVar13 * 0x10 + DAT_26d15c080;
            cVar4 = *(char *)(puVar1 + 4);
            lVar19 = (DAT_26d15c080 - lVar10) + -0x124 + lVar19 >> 4;
            uVar12 = (uint)lVar19;
            iVar25 = (int)uVar12 >> 5;
            if ((*(char *)(lVar13 + 0x124) == cVar4) ||
               (((*(uint *)(local_68 + (longlong)iVar25 * 4) >> (uVar12 & 0x1f) & 1) == 0 &&
                (uVar23 == 0)))) {
              uVar12 = (uint)*(byte *)(DAT_26d15c080 + 0xa94) << 0xc |
                       (uint)*(byte *)(DAT_26d15c080 + 0xaa4) << 0xd |
                       (uint)*(byte *)(DAT_26d15c080 + 0xab4) << 0xe |
                       (uint)*(byte *)(DAT_26d15c080 + 0xac4) << 0xf | uVar5;
              if ((((uVar12 & 0x1000) == 0) ||
                  (((uVar12 & 0x4000) != 0 && (*(char *)(DAT_26d15c080 + 0x79) == '\0')))) &&
                 ((uVar12 & 0xffff0fff) != 0)) {
                bVar26 = (*(uint *)(DAT_26d15c080 + 0x1560 +
                                   (longlong)((int)((uVar12 & 0xffff0fff) - 0x200) >> 5) * 4) >>
                          (uVar5 & 0x1f) & 1) != 0;
              }
              else {
                bVar26 = false;
              }
              if (((iVar14 != 1) || (bVar26)) || (!bVar9)) {
                if (*(char *)(lVar13 + 0x124) != cVar4) {
                  bVar8 = bVar8 | (bVar26 ^ 1U) & bVar27;
                  *(uint *)(local_68 + (longlong)iVar25 * 4) =
                       *(uint *)(local_68 + (longlong)iVar25 * 4) | 1 << ((byte)lVar19 & 0x1f);
                  local_76 = param_1;
                }
                uVar3 = puVar1[5];
                *(char *)(lVar13 + 0x124) = cVar4;
                *(undefined4 *)(lVar13 + 0x130) = uVar3;
                break;
              }
            }
            goto LAB_26cf3143a;
          }
          break;
        case 5:
          if ((*(byte *)(lVar10 + 0x28) & 0x40) == 0) {
            if (((uVar23 != 0) || (bVar7 != 0 || local_79 != 0)) || ((bool)(bVar8 & bVar27)))
            goto LAB_26cf3143a;
            uVar23 = puVar1[3];
            if (0x10ffff < (uint)puVar1[3]) {
              uVar23 = 0xfffd;
            }
            iVar25 = *(int *)(lVar10 + 0xbd0);
            if (iVar25 == *(int *)(lVar10 + 0xbd4)) {
              if (iVar25 == 0) {
                iVar24 = 8;
              }
              else {
                iVar15 = iVar25 / 2 + iVar25;
                iVar24 = iVar25 + 1;
                if (iVar25 + 1 <= iVar15) {
                  iVar24 = iVar15;
                }
                if (iVar24 <= iVar25) goto LAB_26cf30dd9;
              }
              pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar24 << 2,DAT_26d15c2f0)
              ;
              if (*(void **)(lVar10 + 0xbd8) != (void *)0x0) {
                memcpy(pvVar11,*(void **)(lVar10 + 0xbd8),(longlong)*(int *)(lVar10 + 0xbd0) << 2);
                (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar10 + 0xbd8),DAT_26d15c2f0);
              }
              *(void **)(lVar10 + 0xbd8) = pvVar11;
              iVar25 = *(int *)(lVar10 + 0xbd0);
              *(int *)(lVar10 + 0xbd4) = iVar24;
            }
            else {
LAB_26cf30dd9:
              pvVar11 = *(void **)(lVar10 + 0xbd8);
            }
            *(uint *)((longlong)pvVar11 + (longlong)iVar25 * 4) = uVar23;
            uVar23 = 0;
            *(int *)(lVar10 + 0xbd0) = *(int *)(lVar10 + 0xbd0) + 1;
            uVar20 = (ulonglong)*(int *)(lVar10 + 0x1400);
            bVar9 = (bool)(bVar9 | bVar27);
            lVar18 = *(longlong *)(lVar10 + 0x1408);
            local_79 = 0;
            bVar7 = 0;
          }
          break;
        case 6:
          *(byte *)(lVar10 + 0xbcc) = *(byte *)(puVar1 + 3) ^ 1;
        }
        uVar17 = uVar17 + 1;
        lVar16 = lVar16 + 0x1c;
      } while ((int)uVar17 < (int)uVar20);
      goto LAB_26cf30c8c;
    }
  }
  local_58 = 0;
  local_68 = (undefined1  [16])0x0;
  uVar17 = 0;
  goto LAB_26cf312a7;
LAB_26cf312a0:
  uVar20 = (ulonglong)*(int *)(lVar10 + 0x1400);
LAB_26cf312a7:
  if (uVar17 == (uint)uVar20) {
    if (*(int *)(lVar10 + 0x1404) < 0) {
      pvVar11 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
      if (*(void **)(lVar10 + 0x1408) != (void *)0x0) {
        memcpy(pvVar11,*(void **)(lVar10 + 0x1408),(longlong)*(int *)(lVar10 + 0x1400) * 0x1c);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar10 + 0x1408),DAT_26d15c2f0);
      }
      *(void **)(lVar10 + 0x1408) = pvVar11;
      *(undefined4 *)(lVar10 + 0x1404) = 0;
    }
    *(undefined4 *)(lVar10 + 0x1400) = 0;
    cVar4 = *(char *)(lVar10 + 0xbcc);
  }
  else {
LAB_26cf312b0:
    lVar18 = (longlong)((ulonglong)uVar17 * 0x1c) >> 2;
    memmove(*(void **)(lVar10 + 0x1408),
            (void *)((ulonglong)uVar17 * 0x1c + (longlong)*(void **)(lVar10 + 0x1408)),
            (uVar20 + lVar18 * -0x6db6db6db6db6db7) * 0x1c);
    *(int *)(lVar10 + 0x1400) = *(int *)(lVar10 + 0x1400) + (int)lVar18 * 0x49249249;
    cVar4 = *(char *)(lVar10 + 0xbcc);
  }
  if (cVar4 != '\0') {
    FUN_26d057240(lVar10 + 0x28);
    uVar3 = DAT_26d08c558;
    *(undefined8 *)(lVar10 + 0xa28) = 0xbf800000bf800000;
    *(undefined8 *)(lVar10 + 0xa38) = 0xbf800000bf800000;
    *(undefined8 *)(lVar10 + 0xa48) = 0xbf800000bf800000;
    *(undefined8 *)(lVar10 + 0xa58) = 0xbf800000bf800000;
    *(undefined8 *)(lVar10 + 0xa68) = 0xbf800000bf800000;
    *(undefined8 *)(lVar10 + 0xa78) = 0xbf800000bf800000;
    *(undefined8 *)(lVar10 + 0xa88) = 0xbf800000bf800000;
    *(undefined1 *)(lVar10 + 0xa24) = 0;
    *(undefined1 *)(lVar10 + 0xa34) = 0;
    *(undefined1 *)(lVar10 + 0xa44) = 0;
    *(undefined1 *)(lVar10 + 0xa54) = 0;
    *(undefined1 *)(lVar10 + 0xa64) = 0;
    *(undefined1 *)(lVar10 + 0xa74) = 0;
    *(undefined1 *)(lVar10 + 0xa84) = 0;
    *(undefined8 *)(lVar10 + 0x100) = 0xff7fffffff7fffff;
    *(undefined4 *)(lVar10 + 0x108) = 0;
    *(undefined1 *)(lVar10 + 0x10c) = 0;
    *(undefined8 *)(lVar10 + 0x110) = 0;
    *(undefined4 *)(lVar10 + 0xba0) = uVar3;
    *(undefined4 *)(lVar10 + 0xba4) = uVar3;
    *(undefined4 *)(lVar10 + 0xba8) = uVar3;
    *(undefined4 *)(lVar10 + 0xbac) = uVar3;
    *(undefined4 *)(lVar10 + 0xbb0) = uVar3;
    *(undefined4 *)(lVar10 + 0xb8c) = uVar3;
    *(undefined4 *)(lVar10 + 0xb90) = uVar3;
    *(undefined4 *)(lVar10 + 0xb94) = uVar3;
    *(undefined4 *)(lVar10 + 0xb98) = uVar3;
    *(undefined4 *)(lVar10 + 0xb9c) = uVar3;
  }
  return;
}


/* Address: 26cf31650; Name: FUN_26cf31650; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf316d2) */

void FUN_26cf31650(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  void *_Dst;
  int iVar7;
  
  lVar4 = DAT_26d15c080;
  iVar2 = *(int *)(DAT_26d15c080 + 0x2720);
  if (iVar2 == *(int *)(DAT_26d15c080 + 0x2724)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar7) {
        iVar5 = iVar7;
      }
      if (iVar5 <= iVar2) goto LAB_26cf3166f;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0x48,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x2728) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x2728),(longlong)*(int *)(lVar4 + 0x2720) * 0x48);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2728),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x2728) = _Dst;
    iVar2 = *(int *)(lVar4 + 0x2720);
    *(int *)(lVar4 + 0x2724) = iVar5;
  }
  else {
LAB_26cf3166f:
    _Dst = *(void **)(DAT_26d15c080 + 0x2728);
  }
  lVar6 = (longlong)iVar2;
  uVar3 = param_1[1];
  puVar1 = (undefined8 *)((longlong)_Dst + lVar6 * 0x48);
  *puVar1 = *param_1;
  puVar1[1] = uVar3;
  uVar3 = param_1[3];
  puVar1 = (undefined8 *)((longlong)_Dst + lVar6 * 0x48 + 0x10);
  *puVar1 = param_1[2];
  puVar1[1] = uVar3;
  uVar3 = param_1[5];
  puVar1 = (undefined8 *)((longlong)_Dst + lVar6 * 0x48 + 0x20);
  *puVar1 = param_1[4];
  puVar1[1] = uVar3;
  uVar3 = param_1[7];
  puVar1 = (undefined8 *)((longlong)_Dst + lVar6 * 0x48 + 0x30);
  *puVar1 = param_1[6];
  puVar1[1] = uVar3;
  *(undefined8 *)((longlong)_Dst + lVar6 * 0x48 + 0x40) = param_1[8];
  *(int *)(lVar4 + 0x2720) = *(int *)(lVar4 + 0x2720) + 1;
  return;
}


/* Address: 26cf31790; Name: FUN_26cf31790; Status: ok */

undefined8 FUN_26cf31790(void)

{
  return *(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x118);
}


/* Address: 26cf317b0; Name: FUN_26cf317b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf317b0(longlong param_1,float *param_2,float *param_3,float param_4,char *param_5,
                  char *param_6,undefined8 *param_7)

{
  char cVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  float *pfVar7;
  ulonglong uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  undefined8 uStack_60;
  
  lVar4 = DAT_26d15c080;
  if ((param_6 == (char *)0x0) && (param_6 = param_5, param_5 != (char *)0xffffffffffffffff)) {
    while (*param_6 != '\0') {
      if (((*param_6 == '#') && (param_6[1] == '#')) ||
         (param_6 = param_6 + 1, param_6 == (char *)0xffffffffffffffff)) break;
    }
  }
  local_80 = 0;
  if (param_7 == (undefined8 *)0x0) {
    local_80 = FUN_26cf17290(param_5,param_6,0);
  }
  else {
    local_80 = *param_7;
  }
  if ((float)local_80 <= *param_3 - *param_2) {
    local_68 = 0;
    FUN_26cf336c0(param_1,param_2,param_3,param_5,param_6,&local_80,&local_68,0);
    cVar1 = *(char *)(lVar4 + 0x27c0);
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x38);
    local_88 = 0;
    fVar11 = *(float *)(lVar6 + 0x20);
    puVar2 = *(undefined8 **)(lVar6 + 0x18);
    fVar10 = *(float *)(lVar6 + 0x24);
    piVar5 = (int *)*puVar2;
    if (((piVar5 == (int *)0x0) || ((float)(int)(DAT_26d08c624 + fVar11) != (float)piVar5[5])) ||
       (*(float *)((longlong)puVar2 + 0x14) != (float)piVar5[6])) {
      lVar6 = *(longlong *)(puVar2[1] + 0x2b0);
      piVar5 = (int *)FUN_26ce882e0(puVar2[1],puVar2);
      if (piVar5 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      piVar5[0x14] = *(int *)(lVar6 + 0xa4);
      *puVar2 = piVar5;
    }
    uVar8 = (ulonglong)*(uint *)(puVar2 + 6);
    if ((*piVar5 <= (int)*(uint *)(puVar2 + 6)) ||
       (fVar12 = *(float *)(*(longlong *)(piVar5 + 2) + uVar8 * 4), fVar12 < 0.0)) {
      if ((_DAT_26d08c680 <= (float)piVar5[5]) || ((*(byte *)((longlong)piVar5 + 0x4f) & 0x10) != 0)
         ) {
        local_68 = local_68 & 0xffffffff00000000;
        lVar6 = FUN_26ce95880(piVar5,uVar8,&local_68);
        pfVar7 = (float *)&local_68;
        if (lVar6 != 0) {
          pfVar7 = (float *)(lVar6 + 4);
        }
        fVar12 = *pfVar7;
      }
      else {
        lVar6 = FUN_26ce95880(piVar5,uVar8,0);
        if (lVar6 == 0) {
          fVar12 = (float)piVar5[4];
        }
        else {
          fVar12 = *(float *)(lVar6 + 4);
        }
      }
    }
    uVar9 = -(uint)(param_4 <= *param_3);
    fVar10 = ((float)(~uVar9 & (uint)param_4 | (uint)*param_3 & uVar9) - fVar10 * fVar12) - *param_2
    ;
    uVar9 = -(uint)(DAT_26d08c6ac <= fVar10);
    FUN_26ce85cc0(puVar2,fVar11,~uVar9 & (uint)DAT_26d08c6ac | (uint)fVar10 & uVar9,0,param_5,
                  param_6,param_6,&local_88,0,0,fVar11);
    local_68 = 0;
    FUN_26cf336c0(param_1,param_2,param_3,param_5,local_88,&local_80,&local_68,0);
    uStack_70 = *(undefined8 *)param_3;
    local_78 = *(undefined8 *)param_2;
    local_68 = *(ulonglong *)(DAT_26d15c080 + 0xd90);
    uStack_60 = CONCAT44(*(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xd9c),
                         (int)*(undefined8 *)(DAT_26d15c080 + 0xd98));
    FUN_26cf3d0b0(&local_68);
    FUN_26d0447d0(puVar2,param_1);
    cVar1 = *(char *)(lVar4 + 0x27c0);
  }
  if (cVar1 != '\0') {
    FUN_26cf28780(param_2,param_5,param_6);
  }
  return;
}


/* Address: 26cf31c10; Name: FUN_26cf31c10; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf31c10(longlong param_1,float *param_2,float *param_3,float param_4,char *param_5)

{
  char cVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  float fVar5;
  int *piVar6;
  longlong lVar7;
  float *pfVar8;
  ulonglong uVar9;
  char *pcVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 uStack_80;
  
  lVar4 = DAT_26d15c080;
  pcVar10 = param_5;
  if (param_5 != (char *)0xffffffffffffffff) {
    while (*pcVar10 != '\0') {
      if (((*pcVar10 == '#') && (pcVar10[1] == '#')) ||
         (pcVar10 = pcVar10 + 1, pcVar10 == (char *)0xffffffffffffffff)) break;
    }
  }
  local_90 = 0;
  local_90 = FUN_26cf17290(param_5,pcVar10,0);
  if ((float)local_90 <= *param_3 - *param_2) {
    local_88 = 0;
    FUN_26cf336c0(param_1,param_2,param_3,param_5,pcVar10,&local_90,&local_88,0);
    cVar1 = *(char *)(lVar4 + 0x27c0);
  }
  else {
    lVar7 = *(longlong *)(param_1 + 0x38);
    local_a0 = 0;
    fVar5 = *(float *)(lVar7 + 0x20);
    puVar2 = *(undefined8 **)(lVar7 + 0x18);
    fVar12 = *(float *)(lVar7 + 0x24);
    piVar6 = (int *)*puVar2;
    if (((piVar6 == (int *)0x0) || ((float)(int)(DAT_26d08c3d8 + fVar5) != (float)piVar6[5])) ||
       (*(float *)((longlong)puVar2 + 0x14) != (float)piVar6[6])) {
      lVar7 = *(longlong *)(puVar2[1] + 0x2b0);
      piVar6 = (int *)FUN_26ce882e0(puVar2[1],puVar2);
      if (piVar6 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      piVar6[0x14] = *(int *)(lVar7 + 0xa4);
      *puVar2 = piVar6;
    }
    uVar9 = (ulonglong)*(uint *)(puVar2 + 6);
    if ((*piVar6 <= (int)*(uint *)(puVar2 + 6)) ||
       (fVar13 = *(float *)(*(longlong *)(piVar6 + 2) + uVar9 * 4), fVar13 < 0.0)) {
      if ((_DAT_26d08c3ec <= (float)piVar6[5]) || ((*(byte *)((longlong)piVar6 + 0x4f) & 0x10) != 0)
         ) {
        local_88 = local_88 & 0xffffffff00000000;
        lVar7 = FUN_26ce95880(piVar6,uVar9,&local_88);
        pfVar8 = (float *)&local_88;
        if (lVar7 != 0) {
          pfVar8 = (float *)(lVar7 + 4);
        }
        fVar13 = *pfVar8;
      }
      else {
        lVar7 = FUN_26ce95880(piVar6,uVar9,0);
        if (lVar7 == 0) {
          fVar13 = (float)piVar6[4];
        }
        else {
          fVar13 = *(float *)(lVar7 + 4);
        }
      }
    }
    uVar11 = -(uint)(param_4 <= *param_3);
    fVar12 = ((float)(~uVar11 & (uint)param_4 | (uint)*param_3 & uVar11) - fVar12 * fVar13) -
             *param_2;
    uVar11 = -(uint)(DAT_26d08c480 <= fVar12);
    fVar5 = (float)FUN_26ce85cc0(puVar2,fVar5,~uVar11 & (uint)DAT_26d08c480 | (uint)fVar12 & uVar11,
                                 0,param_5,pcVar10,pcVar10,&local_a0,0,0);
    local_88 = 0;
    FUN_26cf336c0(param_1,param_2,param_3,param_5,local_a0,&local_90,&local_88,0);
    uStack_80 = *(undefined8 *)param_3;
    local_88 = *(ulonglong *)param_2;
    local_98 = CONCAT44((float)(int)param_2[1],(float)(int)(fVar5 + *param_2));
    FUN_26d0447d0(puVar2,param_1);
    cVar1 = *(char *)(lVar4 + 0x27c0);
  }
  if (cVar1 != '\0') {
    FUN_26cf28780(param_2,param_5,pcVar10);
  }
  return;
}


/* Address: 26cf320d0; Name: FUN_26cf320d0; Status: ok */

void FUN_26cf320d0(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = *param_1;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  *(undefined8 *)(lVar2 + 0x118) = uVar1;
  *(undefined1 *)(lVar2 + 0x159) = 1;
  return;
}


/* Address: 26cf32100; Name: FUN_26cf32100; Status: ok */

bool FUN_26cf32100(char *param_1,undefined8 *param_2,ulonglong param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  
  lVar8 = DAT_26d15c080;
  if ((param_4 < 2) || (*(int *)(DAT_26d15c080 + 0x2224) == -1)) {
    strncpy((char *)(DAT_26d15c080 + 0x2228),param_1,0x20);
    *(undefined1 *)(lVar8 + 0x2248) = 0;
    FUN_26d058a20(lVar8 + 0x2298,0);
    uVar9 = (uint)param_3;
    if (param_3 < 0x11) {
      if (param_3 == 0) {
        *(undefined8 *)(lVar8 + 0x2210) = 0;
      }
      else {
        *(longlong *)(lVar8 + 0x2210) = lVar8 + 0x22a8;
        *(undefined1 (*) [16])(lVar8 + 0x22a8) = (undefined1  [16])0x0;
        if (uVar9 < 0x10) {
          if (uVar9 < 8) {
            if (uVar9 < 4) {
              if (uVar9 < 2) {
                *(undefined1 *)(lVar8 + 0x22a8) = *(undefined1 *)param_2;
              }
              else {
                uVar2 = *(undefined2 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 2));
                *(undefined2 *)(lVar8 + 0x22a8) = *(undefined2 *)param_2;
                *(undefined2 *)(lVar8 + 0x22a6 + (param_3 & 0xffffffff)) = uVar2;
              }
            }
            else {
              uVar4 = *(undefined4 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 4));
              *(undefined4 *)(lVar8 + 0x22a8) = *(undefined4 *)param_2;
              *(undefined4 *)(lVar8 + 0x22a4 + (param_3 & 0xffffffff)) = uVar4;
            }
          }
          else {
            uVar5 = *(undefined8 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 8));
            *(undefined8 *)(lVar8 + 0x22a8) = *param_2;
            *(undefined8 *)(lVar8 + 0x22a0 + (param_3 & 0xffffffff)) = uVar5;
          }
        }
        else {
          uVar5 = param_2[1];
          puVar1 = (undefined8 *)((longlong)param_2 + ((param_3 & 0xffffffff) - 0x10));
          uVar6 = *puVar1;
          uVar7 = puVar1[1];
          *(undefined8 *)(lVar8 + 0x22a8) = *param_2;
          *(undefined8 *)(lVar8 + 0x22b0) = uVar5;
          puVar1 = (undefined8 *)(lVar8 + 0x2298 + (param_3 & 0xffffffff));
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
        }
      }
    }
    else {
      FUN_26d058a20(lVar8 + 0x2298,param_3 & 0xffffffff);
      *(void **)(lVar8 + 0x2210) = *(void **)(lVar8 + 0x22a0);
      memcpy(*(void **)(lVar8 + 0x22a0),param_2,(longlong)(int)uVar9);
    }
    *(uint *)(lVar8 + 0x2218) = uVar9;
  }
  iVar3 = *(int *)(lVar8 + 4);
  *(int *)(lVar8 + 0x2224) = iVar3;
  return iVar3 == *(int *)(lVar8 + 0x228c) || iVar3 + -1 == *(int *)(lVar8 + 0x228c);
}


/* Address: 26cf32290; Name: FUN_26cf32290; Status: ok */

void FUN_26cf32290(void)

{
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 0x20;
  return;
}


/* Address: 26cf322a0; Name: FUN_26cf322a0; Status: ok */

ulonglong FUN_26cf322a0(uint param_1,uint param_2,int param_3)

{
  ushort uVar1;
  code *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  
  uVar3 = param_2 | -(uint)((param_2 & 0x3c00) == 0) & 0xd000;
  uVar6 = (param_1 & 0xffff0fff) - 0x20f;
  if (uVar6 < 8) {
    param_1 = param_1 | *(uint *)(&DAT_26d090780 + (ulonglong)uVar6 * 4);
  }
  if (*(uint *)(DAT_26d15c080 + 0x1e18) == param_1) {
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  if (((param_2 & 0x10000) != 0) && (*(longlong *)(DAT_26d15c080 + 0x1fd8) == 0)) {
    return 0;
  }
  if ((param_2 & 0x2000) != 0) {
    return 1;
  }
  if ((*(int *)(DAT_26d15c080 + 0x14fc) != 0) && (*(int *)(DAT_26d15c080 + 0x14fc) != param_3)) {
    if ((param_2 & 0x400) != 0) {
      return 0;
    }
    if ((*(char *)(DAT_26d15c080 + 0xd2) != '\0') &&
       (((param_1 & 0x1000) == 0 ||
        (((param_1 & 0x4000) != 0 && (*(char *)(DAT_26d15c080 + 0x79) == '\0')))))) {
      if ((param_1 & 0xffff0fff) == 0) goto LAB_26cf32327;
      if ((*(uint *)(DAT_26d15c080 + 0x1560 +
                    (longlong)((int)((param_1 & 0xffff0fff) - 0x200) >> 5) * 4) >> (param_1 & 0x1f)
          & 1) != 0) {
        return 0;
      }
    }
    if ((((uVar3 & 0x8000) == 0) && (*(char *)(DAT_26d15c080 + 0x1e14) != '\0')) &&
       ((param_1 & 0xffff0fff) - 0x200 < 0x78)) {
      return 0;
    }
  }
LAB_26cf32327:
  if ((param_2 & 0x20000) == 0) {
    iVar7 = *(int *)(DAT_26d15c080 + 0x1e1c);
  }
  else {
    iVar7 = *(int *)(*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x3c0) + 0x10);
  }
  if ((param_2 & 0x800) == 0) {
    if ((param_2 & 0x400) == 0) {
      if ((uVar3 & 0x1000) == 0) {
        return 0;
      }
      iVar7 = 400;
      if ((uVar3 & 0x8000) != 0) goto LAB_26cf323b1;
      if ((param_3 == 0) || (param_3 != *(int *)(DAT_26d15c080 + 0x14fc))) {
        iVar7 = (-(uint)((uVar3 & 0x4000) == 0) & 0xffffff39) + 200;
        goto LAB_26cf323b1;
      }
    }
    else if ((param_3 == 0) || (param_3 != *(int *)(DAT_26d15c080 + 0x14fc))) {
      return 0;
    }
  }
  else if ((param_3 == 0) || (param_3 != *(int *)(DAT_26d15c080 + 0x14fc))) {
    if (iVar7 == 0) {
      return 0;
    }
    if ((int)*(uint *)(DAT_26d15c080 + 0x2000) < 1) {
      return 0;
    }
    uVar4 = 0;
    while (iVar7 != *(int *)(*(longlong *)(DAT_26d15c080 + 0x2008) + uVar4 * 8)) {
      uVar4 = uVar4 + 1;
      if (uVar4 == *(uint *)(DAT_26d15c080 + 0x2000)) {
        return 0;
      }
    }
    iVar7 = ((-(uint)((uVar3 & 0x8000) == 0) & 0xfffffe70) + 599) - (int)uVar4;
    if (iVar7 == 0) {
      return 0;
    }
    goto LAB_26cf323b1;
  }
  iVar7 = 300;
LAB_26cf323b1:
  lVar5 = FUN_26cf3b520(param_1);
  uVar1 = *(ushort *)(lVar5 + 6);
  if ((int)(uint)uVar1 < iVar7) {
    *(int *)(lVar5 + 0xc) = param_3;
    *(short *)(lVar5 + 6) = (short)iVar7;
  }
  return (ulonglong)CONCAT11((char)(uVar1 >> 8),*(int *)(lVar5 + 8) == param_3);
}


/* Address: 26cf32530; Name: FUN_26cf32530; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf32530(longlong param_1)

{
  float fVar1;
  float fVar2;
  short sVar3;
  longlong lVar4;
  char cVar5;
  float *pfVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  char local_8a;
  char local_89;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  lVar4 = DAT_26d15c080;
  lVar12 = param_1 + 0x1a8;
  if (*(short *)(param_1 + 0x78) != 0) {
    lVar12 = *(longlong *)(param_1 + 0x1c8) + (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18;
  }
  pfVar6 = (float *)(param_1 + 0x114);
  if (0 < *(short *)(param_1 + 0x22a)) {
    pfVar6 = (float *)(param_1 + 0xf4);
  }
  iVar8 = *(int *)(param_1 + 0x6c);
  if (0 < iVar8) {
    lVar10 = 0;
    uVar11 = 0;
    fVar1 = *(float *)(lVar12 + 8);
    fVar16 = *pfVar6 + *(float *)(param_1 + 0xe8);
    fVar17 = (float)(int)(DAT_26d08d498 * *(float *)(DAT_26d15c080 + 0x11b0));
    fVar14 = (*(float *)(lVar12 + 4) + fVar16) - *(float *)(param_1 + 0xe8);
    fVar2 = *(float *)(param_1 + 0xfc);
    uVar13 = -(uint)(fVar2 < fVar14);
    do {
      if ((*(uint *)(*(longlong *)(param_1 + 0x48) + (ulonglong)(uint)((int)uVar11 >> 5) * 4) >>
           (uVar11 & 0x1f) & 1) != 0) {
        sVar3 = *(short *)(*(longlong *)(param_1 + 0x28) + lVar10);
        puVar7 = (uint *)(*(longlong *)(param_1 + 0x18) + (longlong)sVar3 * 0x74);
        if ((((*puVar7 & 0x40000020) == 0) &&
            ((local_7c = (float)(~uVar13 & (uint)fVar2 | (uint)fVar14 & uVar13),
             (*(byte *)(param_1 + 5) & 8) == 0 ||
             (local_7c = fVar1 + fVar16, *(char *)(param_1 + 0x23d) != '\0')))) &&
           ((*(char *)((longlong)puVar7 + 0x69) != '\0' || (sVar3 == *(short *)(param_1 + 0x214)))))
        {
          piVar9 = (int *)(param_1 + 0x1a8);
          if (*(short *)(param_1 + 0x78) != 0) {
            piVar9 = (int *)(*(longlong *)(param_1 + 0x1c8) +
                            (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18);
          }
          local_80 = (float)puVar7[3] + fVar17;
          iVar8 = sVar3 + 1 + *piVar9;
          local_88 = (float)puVar7[3] - fVar17;
          local_84 = fVar16;
          FUN_26cf4cec0(&local_88,iVar8,0,2);
          local_89 = '\0';
          local_8a = '\0';
          cVar5 = FUN_26cf21dc0(&local_88,iVar8,&local_89,&local_8a,0x40910);
          if (((cVar5 == '\0') || (*(short *)(DAT_26d15c080 + 0xb3a) != 2)) ||
             (*(char *)(DAT_26d15c080 + 0x1c3c) != '\0')) {
            if (local_8a == '\0') goto LAB_26cf327b9;
            if (*(short *)(param_1 + 0x214) == -1) {
              uVar15 = DAT_26d08d460;
              if (*(short *)(param_1 + 0x220) != -1) {
                uVar15 = *(undefined4 *)
                          ((longlong)*(short *)(param_1 + 0x220) * 0x74 +
                           *(longlong *)(param_1 + 0x18) + 0xc);
              }
              *(undefined4 *)(param_1 + 0xe0) = uVar15;
            }
            *(short *)(param_1 + 0x212) = sVar3;
            *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_1 + 0x78);
LAB_26cf32706:
            lVar12 = DAT_26d15c080;
            *(short *)(param_1 + 0x20c) = sVar3;
            *(undefined4 *)(lVar12 + 0x2470) = 4;
          }
          else {
            lVar12 = (longlong)sVar3 * 0x74 + *(longlong *)(param_1 + 0x18);
            if (*(char *)(lVar12 + 0x66) != '\0') {
              *(undefined1 *)(lVar12 + 0x70) = 1;
              *(short *)(param_1 + 0x210) = sVar3;
            }
            FUN_26cf139d0(0,0);
LAB_26cf327b9:
            if ((local_89 != '\0') && (_DAT_26d08d4bc < *(float *)(lVar4 + 0x14f0)))
            goto LAB_26cf32706;
          }
          iVar8 = *(int *)(param_1 + 0x6c);
        }
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 2;
    } while ((int)uVar11 < iVar8);
  }
  return;
}


/* Address: 26cf32850; Name: FUN_26cf32850; Status: ok */

undefined1 FUN_26cf32850(uint param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 uVar12;
  byte *pbVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  lVar3 = DAT_26d15c080;
  if ((param_1 & 0x10) == 0) {
    uVar6 = *(uint *)(DAT_26d15c080 + 0x1e60);
    lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
    if (uVar6 == 0) {
      if (*(char *)(DAT_26d15c080 + 0x108) == '\0') {
        return 0;
      }
      if (*(char *)(lVar2 + 0xd1) != '\0') {
        return 0;
      }
      if ((*(byte *)(DAT_26d15c080 + 0x1e68) & 1) == 0) {
        if (*(int *)(DAT_26d15c080 + 0x14fc) == 0) {
          return 0;
        }
        if (*(longlong *)(DAT_26d15c080 + 0x1520) != lVar2) {
          return 0;
        }
      }
      if ((param_1 & 8) == 0) {
        return 0;
      }
      fVar17 = *(float *)(DAT_26d15c080 + 0x1e6c) - *(float *)(lVar2 + 0x128);
      fVar16 = *(float *)(DAT_26d15c080 + 0x1e70) - *(float *)(lVar2 + 300);
      uVar6 = ~*(uint *)(*(longlong *)(lVar2 + 0x110) + -4 + (longlong)*(int *)(lVar2 + 0x108) * 4);
      fVar15 = *(float *)(DAT_26d15c080 + 0x1e74) - *(float *)(lVar2 + 0x128);
      fVar14 = *(float *)(DAT_26d15c080 + 0x1e78) - *(float *)(lVar2 + 300);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar17) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar17 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)(((uint)fVar17 >> 0x10 ^ uVar6) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar17 >> 0x18) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar16) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar16 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)(((uint)fVar16 >> 0x10 ^ uVar6) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar16 >> 0x18) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar15) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar15 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)(((uint)fVar15 >> 0x10 ^ uVar6) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar15 >> 0x18) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar14) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar14 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)(((uint)fVar14 >> 0x10 ^ uVar6) & 0xff) * 4);
      uVar6 = ~(uVar6 >> 8 ^
               *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar14 >> 0x18) & 0xff) * 4));
      *(uint *)(DAT_26d15c080 + 0x1e60) = uVar6;
      if (*(uint *)(lVar3 + 0x14fc) == uVar6) {
        *(uint *)(lVar3 + 0x1500) = uVar6;
      }
      if (*(uint *)(lVar3 + 0x152c) == uVar6) {
        *(undefined1 *)(lVar3 + 0x1535) = 1;
      }
      cVar4 = FUN_26cf20ce0(lVar3 + 0x1e6c,uVar6,*(undefined4 *)(lVar3 + 0x1e64));
      if ((cVar4 != '\0') && (*(char *)(lVar3 + 0xb30) != '\0')) {
        FUN_26cf139d0(uVar6,lVar2);
        FUN_26cf0bf60(lVar2,0);
      }
      lVar8 = DAT_26d15c080;
      if (*(uint *)(lVar3 + 0x14fc) != uVar6) {
        return 0;
      }
      *(char *)(lVar3 + 0x1509) = cVar4;
      uVar12 = *(undefined1 *)(lVar8 + 0x203a);
      if (*(char *)(lVar8 + 0x108) == '\0') {
        *(undefined4 *)(lVar8 + 0x1e10) = 0xf;
        *(undefined1 *)(lVar8 + 0x1e14) = 1;
        *(undefined2 *)(lVar8 + 0x2078) = 0;
        *(undefined1 *)(lVar8 + 0x2039) = uVar12;
        return 0;
      }
      lVar7 = 0;
      iVar11 = 0;
    }
    else {
      if (*(uint *)(DAT_26d15c080 + 0x14fc) != uVar6) {
        return 0;
      }
      lVar7 = (longlong)*(char *)(DAT_26d15c080 + 0x150f);
      if (*(char *)(DAT_26d15c080 + 0x150f) == -1) {
        lVar7 = 0;
      }
      iVar11 = (int)(char)lVar7;
      if (*(char *)(DAT_26d15c080 + 0x108 + lVar7) == '\0') {
        return 0;
      }
      if (*(char *)(lVar2 + 0xd1) != '\0') {
        return 0;
      }
      *(undefined1 *)(DAT_26d15c080 + 0x1509) = 0;
      uVar12 = *(undefined1 *)(lVar3 + 0x203a);
      lVar8 = lVar3;
    }
    fVar14 = *(float *)(lVar8 + 0xbb4 + lVar7 * 4);
    uVar9 = *(undefined4 *)
             (*(longlong *)(lVar2 + 0x110) + -4 + (longlong)*(int *)(lVar2 + 0x108) * 4);
    *(undefined1 *)(lVar8 + 0x1e14) = 1;
    *(undefined4 *)(lVar8 + 0x1e10) = 0xf;
    *(undefined2 *)(lVar8 + 0x2078) = 0;
    *(undefined1 *)(lVar8 + 0x2039) = uVar12;
    if (fVar14 < *(float *)(lVar8 + 0x90) * *(float *)(lVar8 + 0x90)) {
      return 0;
    }
LAB_26cf329d1:
    if (*(char *)(lVar3 + 0x2200) == '\0') {
      FUN_26cf1f4d0();
      *(uint *)(lVar3 + 0x221c) = uVar6;
      *(undefined1 *)(lVar3 + 0x2200) = 1;
      *(undefined4 *)(lVar3 + 0x2220) = uVar9;
      *(uint *)(lVar3 + 0x2204) = param_1;
      *(int *)(lVar3 + 0x220c) = iVar11;
      if (*(uint *)(lVar3 + 0x14fc) == uVar6) {
        *(undefined1 *)(lVar3 + 0x150a) = 1;
      }
    }
    *(undefined1 *)(lVar3 + 0x2201) = 1;
    *(undefined4 *)(lVar3 + 0x2208) = *(undefined4 *)(lVar3 + 4);
    lVar2 = DAT_26d15c080;
    if ((param_1 & 1) == 0) {
      if ((*(int *)(lVar3 + 0x2288) == 0) || ((*(byte *)(lVar3 + 0x227d) & 0x10) == 0)) {
        FUN_26cf21ba0(0,0);
      }
      else {
        FUN_26cf45ea0("##Tooltip_Hidden",0,0x2030347);
        lVar2 = *(longlong *)(lVar2 + 0x1488);
        *(undefined1 *)(lVar2 + 0xd1) = 1;
        *(undefined1 *)(lVar2 + 0xd4) = 1;
        *(undefined1 *)(lVar2 + 0xeb) = 1;
      }
    }
    if ((param_1 & 0x12) == 0) {
      *(uint *)(lVar3 + 0x1e68) = *(uint *)(lVar3 + 0x1e68) & 0xfffffffe;
    }
    return 1;
  }
  pbVar13 = (byte *)0x26d13c5f2;
  uVar6 = 0xffffffff;
  pcVar10 = "#SourceExtern";
  bVar1 = s__SourceExtern_26d13c5f1[1];
  if (s__SourceExtern_26d13c5f1[1] == '#') goto LAB_26cf32986;
LAB_26cf32957:
  uVar5 = 0x23;
  do {
    pcVar10 = (char *)pbVar13;
    uVar6 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar5 ^ uVar6) & 0xff) * 4) ^ uVar6 >> 8;
    while( true ) {
      bVar1 = *pcVar10;
      uVar5 = (uint)bVar1;
      if (bVar1 == 0) {
        uVar6 = ~uVar6;
        iVar11 = *(byte *)(DAT_26d15c080 + 0x108) - 1;
        if (*(uint *)(DAT_26d15c080 + 0x14fc) == uVar6) {
          *(uint *)(DAT_26d15c080 + 0x1500) = uVar6;
          uVar5 = *(uint *)(lVar3 + 0x152c);
        }
        else {
          uVar5 = *(uint *)(DAT_26d15c080 + 0x152c);
        }
        if (uVar5 == uVar6) {
          *(undefined1 *)(lVar3 + 0x1535) = 1;
        }
        FUN_26cf139d0(uVar6);
        uVar9 = 0;
        goto LAB_26cf329d1;
      }
      pbVar13 = (byte *)(pcVar10 + 1);
      if (bVar1 != 0x23) break;
      bVar1 = pcVar10[1];
      if (bVar1 != 0x23) goto LAB_26cf32957;
LAB_26cf32986:
      uVar5 = (uint)bVar1;
      if (pcVar10[2] != 0x23) break;
      pcVar10 = pcVar10 + 3;
      uVar6 = 0xffffffff;
    }
  } while( true );
}


/* Address: 26cf32de0; Name: FUN_26cf32de0; Status: ok */

char FUN_26cf32de0(void)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar5 = DAT_26d15c080;
  cVar1 = *(char *)(DAT_26d15c080 + 0x2200);
  if ((((cVar1 != '\0') && (uVar2 = *(uint *)(DAT_26d15c080 + 0x1e68), (uVar2 & 1) != 0)) &&
      (*(longlong *)(DAT_26d15c080 + 0x1498) != 0)) &&
     ((lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488),
      *(longlong *)(lVar3 + 0x3c0) == *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1498) + 0x3c0)
      && (*(char *)(lVar3 + 0xd1) == '\0')))) {
    pfVar7 = (float *)(DAT_26d15c080 + 0x1e6c);
    if ((uVar2 & 2) != 0) {
      pfVar7 = (float *)(DAT_26d15c080 + 0x1e8c);
    }
    uVar6 = *(uint *)(DAT_26d15c080 + 0x1e60);
    if (uVar6 == 0) {
      fVar11 = *pfVar7 - *(float *)(lVar3 + 0x128);
      fVar10 = pfVar7[1] - *(float *)(lVar3 + 300);
      uVar6 = ~*(uint *)(*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4);
      fVar9 = pfVar7[2] - *(float *)(lVar3 + 0x128);
      fVar8 = pfVar7[3] - *(float *)(lVar3 + 300);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar11) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar11 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar11 >> 0x10) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar11 >> 0x18) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar10) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar10 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar10 >> 0x10) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar10 >> 0x18) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar9) & 0xff) * 4)
      ;
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar9 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar9 >> 0x10) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar9 >> 0x18) & 0xff) * 4);
      uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar8) & 0xff) * 4)
      ;
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 +
                       (ulonglong)(byte)((byte)uVar6 ^ (byte)((uint)fVar8 >> 8)) * 4);
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar8 >> 0x10) & 0xff) * 4);
      uVar6 = ~(uVar6 >> 8 ^
               *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar6 ^ (uint)fVar8 >> 0x18) & 0xff) * 4));
      if (*(uint *)(DAT_26d15c080 + 0x14fc) == uVar6) {
        *(uint *)(DAT_26d15c080 + 0x1500) = uVar6;
      }
      if (*(uint *)(lVar5 + 0x152c) == uVar6) {
        *(undefined1 *)(lVar5 + 0x1535) = 1;
      }
    }
    if (*(uint *)(lVar5 + 0x221c) != uVar6) {
      uVar4 = *(undefined8 *)(pfVar7 + 2);
      *(undefined8 *)(lVar5 + 0x2250) = *(undefined8 *)pfVar7;
      *(undefined8 *)(lVar5 + 0x2258) = uVar4;
      if ((uVar2 & 0x200) == 0) {
        uVar4 = *(undefined8 *)(lVar3 + 0x270);
        *(undefined8 *)(lVar5 + 0x2260) = *(undefined8 *)(lVar3 + 0x268);
        *(undefined8 *)(lVar5 + 0x2268) = uVar4;
      }
      else {
        *(undefined8 *)(lVar5 + 0x2260) = *(undefined8 *)(lVar5 + 0x1e9c);
        *(undefined8 *)(lVar5 + 0x2268) = *(undefined8 *)(lVar5 + 0x1ea4);
      }
      *(uint *)(lVar5 + 0x2270) = uVar6;
      *(undefined1 *)(lVar5 + 0x2202) = 1;
      return cVar1;
    }
  }
  return '\0';
}


/* Address: 26cf33070; Name: FUN_26cf33070; Status: ok */

void FUN_26cf33070(float *param_1,char param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if (((param_2 == '\0') && (lVar6 = *(longlong *)(DAT_26d15c080 + 0x14a8), lVar6 != 0)) &&
     ((*(byte *)(lVar6 + 0x15) & 2) == 0)) {
    uVar2 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1428);
    uVar5 = *(uint *)(DAT_26d15c080 + 0x1428) - 1;
    if ((int)uVar5 < 0) {
LAB_26cf33491:
      lVar4 = 0;
      goto LAB_26cf3327d;
    }
    fVar14 = *(float *)(DAT_26d15c080 + 0xc7c);
    lVar7 = *(longlong *)(DAT_26d15c080 + 0x1430);
    fVar12 = *(float *)(DAT_26d15c080 + 0xcd0);
    fVar15 = *param_1;
    fVar11 = *(float *)(DAT_26d15c080 + 0xccc);
    fVar16 = param_1[1];
    fVar13 = (float)(~-(uint)(fVar12 < fVar14) & (uint)fVar12 |
                    -(uint)(fVar12 < fVar14) & (uint)fVar14);
    fVar14 = (float)(~-(uint)(fVar11 < fVar14) & (uint)fVar11 |
                    (uint)fVar14 & -(uint)(fVar11 < fVar14));
LAB_26cf3311e:
    lVar3 = uVar2 * 8 + lVar7;
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar3 + -8);
      if (((*(char *)(lVar1 + 0xcd) != '\0') && (*(char *)(lVar1 + 0xd4) == '\0')) &&
         ((*(uint *)(lVar1 + 0x14) & 0x200) == 0)) {
        fVar9 = fVar14;
        fVar10 = fVar13;
        if ((*(uint *)(lVar1 + 0x14) & 0x42) != 0) {
          fVar9 = fVar11;
          fVar10 = fVar12;
        }
        if ((((*(float *)(lVar1 + 0x218) - fVar9 <= fVar15) &&
             (*(float *)(lVar1 + 0x21c) - fVar10 <= fVar16)) &&
            (fVar15 < fVar9 + *(float *)(lVar1 + 0x220))) &&
           (fVar16 < fVar10 + *(float *)(lVar1 + 0x224))) {
          if (((*(short *)(lVar1 + 0x288) == 0) ||
              (fVar9 = (float)(int)*(short *)(lVar1 + 0x28c) + *(float *)(lVar1 + 0x28),
              fVar15 < fVar9)) ||
             (fVar10 = (float)(int)*(short *)(lVar1 + 0x28e) + *(float *)(lVar1 + 0x2c),
             fVar16 < fVar10)) {
LAB_26cf332d0:
            lVar8 = lVar1;
            if (lVar6 != 0) {
LAB_26cf332d5:
              lVar8 = lVar6;
            }
            lVar6 = lVar8;
            if (lVar4 != 0) break;
LAB_26cf3323b:
            lVar8 = lVar1;
            if ((*(longlong *)(DAT_26d15c080 + 0x14a8) != 0) &&
               (lVar4 = 0,
               *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x14a8) + 0x3c0) ==
               *(longlong *)(lVar1 + 0x3c0))) goto LAB_26cf33270;
          }
          else {
            if (fVar15 < (float)(int)*(short *)(lVar1 + 0x288) + fVar9) {
              if (fVar16 < (float)(int)*(short *)(lVar1 + 0x28a) + fVar10) goto LAB_26cf33270;
              goto LAB_26cf332d0;
            }
            if (lVar6 != 0) goto LAB_26cf332d5;
            lVar6 = lVar1;
            lVar8 = lVar4;
            if (lVar4 == 0) goto LAB_26cf3323b;
          }
          lVar4 = lVar8;
          if ((lVar8 != 0) && (lVar6 != 0)) break;
        }
      }
LAB_26cf33270:
      lVar3 = lVar3 + -8;
    } while (lVar7 + -8 + uVar2 * 8 + (ulonglong)uVar5 * -8 != lVar3);
  }
  else {
    uVar2 = (ulonglong)*(uint *)(DAT_26d15c080 + 0x1428);
    uVar5 = *(uint *)(DAT_26d15c080 + 0x1428) - 1;
    if (-1 < (int)uVar5) {
      fVar14 = *(float *)(DAT_26d15c080 + 0xc7c);
      lVar7 = *(longlong *)(DAT_26d15c080 + 0x1430);
      fVar12 = *(float *)(DAT_26d15c080 + 0xcd0);
      fVar15 = *param_1;
      fVar16 = param_1[1];
      fVar11 = *(float *)(DAT_26d15c080 + 0xccc);
      fVar13 = (float)(~-(uint)(fVar12 < fVar14) & (uint)fVar12 |
                      -(uint)(fVar12 < fVar14) & (uint)fVar14);
      fVar14 = (float)(~-(uint)(fVar11 < fVar14) & (uint)fVar11 |
                      (uint)fVar14 & -(uint)(fVar11 < fVar14));
      if (param_2 == '\0') {
        lVar6 = 0;
        goto LAB_26cf3311e;
      }
      lVar4 = uVar2 * 8 + lVar7;
      do {
        lVar6 = *(longlong *)(lVar4 + -8);
        if (((*(char *)(lVar6 + 0xcd) != '\0') && (*(char *)(lVar6 + 0xd4) == '\0')) &&
           ((*(uint *)(lVar6 + 0x14) & 0x200) == 0)) {
          fVar9 = fVar13;
          fVar10 = fVar14;
          if ((*(uint *)(lVar6 + 0x14) & 0x42) != 0) {
            fVar9 = fVar12;
            fVar10 = fVar11;
          }
          if ((((*(float *)(lVar6 + 0x218) - fVar10 <= fVar15) &&
               (*(float *)(lVar6 + 0x21c) - fVar9 <= fVar16)) &&
              ((fVar15 < fVar10 + *(float *)(lVar6 + 0x220) &&
               (fVar16 < fVar9 + *(float *)(lVar6 + 0x224))))) &&
             ((((*(short *)(lVar6 + 0x288) == 0 ||
                (fVar9 = (float)(int)*(short *)(lVar6 + 0x28c) + *(float *)(lVar6 + 0x28),
                fVar15 < fVar9)) ||
               (fVar10 = (float)(int)*(short *)(lVar6 + 0x28e) + *(float *)(lVar6 + 0x2c),
               fVar16 < fVar10)) ||
              (((float)(int)*(short *)(lVar6 + 0x288) + fVar9 <= fVar15 ||
               ((float)(int)*(short *)(lVar6 + 0x28a) + fVar10 <= fVar16)))))) goto LAB_26cf33491;
        }
        lVar4 = lVar4 + -8;
      } while (lVar4 != lVar7 + -8 + uVar2 * 8 + (ulonglong)uVar5 * -8);
    }
    lVar4 = 0;
    lVar6 = 0;
  }
LAB_26cf3327d:
  *param_3 = lVar6;
  if (param_4 != (longlong *)0x0) {
    *param_4 = lVar4;
  }
  return;
}


/* Address: 26cf334a0; Name: FUN_26cf334a0; Status: ok */

char * FUN_26cf334a0(char *param_1)

{
  while( true ) {
    if (param_1 == (char *)0xffffffffffffffff) {
      return (char *)0xffffffffffffffff;
    }
    if ((*param_1 == '\0') || ((*param_1 == '#' && (param_1[1] == '#')))) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}


/* Address: 26cf334e0; Name: FUN_26cf334e0; Status: ok */

uint FUN_26cf334e0(uint param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  
  if ((param_1 & 0xf000) != 0) {
    if (param_1 == 0x1000) {
      iVar2 = 0x97;
      goto LAB_26cf33522;
    }
    if (param_1 == 0x2000) {
      iVar2 = 0x98;
      goto LAB_26cf33522;
    }
    if (param_1 == 0x4000) {
      iVar2 = 0x99;
      goto LAB_26cf33522;
    }
    if (param_1 == 0x8000) {
      iVar2 = 0x9a;
      goto LAB_26cf33522;
    }
  }
  iVar2 = param_1 - 0x200;
LAB_26cf33522:
  lVar3 = (longlong)iVar2 * 0x10 + DAT_26d15c080;
  if (*(char *)(lVar3 + 0x124) != '\0') {
    fVar1 = *(float *)(lVar3 + 0x128);
    if (fVar1 == 0.0) {
      return 1;
    }
    fVar4 = fVar1 - *(float *)(DAT_26d15c080 + 0x40);
    if (fVar4 < fVar1) {
      if (0.0 < param_3) {
        if (fVar4 < param_2) {
          if (fVar1 < param_2) {
            return 0;
          }
          iVar2 = -1;
        }
        else {
          iVar2 = (int)((fVar4 - param_2) / param_3);
        }
        return (int)((fVar1 - param_2) / param_3) - iVar2;
      }
      if (fVar4 < param_2) {
        return (uint)(param_2 <= fVar1);
      }
    }
  }
  return 0;
}


/* Address: 26cf335f0; Name: FUN_26cf335f0; Status: ok */

undefined8 FUN_26cf335f0(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  if (param_3 != '\0') {
    lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
    if (*(float *)(lVar3 + 0x274) <= fVar6) {
      fVar6 = *(float *)(lVar3 + 0x274);
    }
    if (*(float *)(lVar3 + 0x270) <= fVar5) {
      fVar5 = *(float *)(lVar3 + 0x270);
    }
    uVar4 = -(uint)(*(float *)(lVar3 + 0x26c) <= fVar2);
    fVar2 = (float)((uint)fVar2 & uVar4 | ~uVar4 & (uint)*(float *)(lVar3 + 0x26c));
    uVar4 = -(uint)(*(float *)(lVar3 + 0x268) <= fVar1);
    fVar1 = (float)((uint)fVar1 & uVar4 | ~uVar4 & (uint)*(float *)(lVar3 + 0x268));
  }
  if (fVar1 - *(float *)(DAT_26d15c080 + 0xccc) <= *(float *)(DAT_26d15c080 + 0x100)) {
    if ((fVar2 - *(float *)(DAT_26d15c080 + 0xcd0) <= *(float *)(DAT_26d15c080 + 0x104)) &&
       (*(float *)(DAT_26d15c080 + 0x100) < fVar5 + *(float *)(DAT_26d15c080 + 0xccc))) {
      return CONCAT71((int7)((ulonglong)DAT_26d15c080 >> 8),
                      *(float *)(DAT_26d15c080 + 0x104) < fVar6 + *(float *)(DAT_26d15c080 + 0xcd0))
      ;
    }
  }
  return 0;
}


/* Address: 26cf336c0; Name: FUN_26cf336c0; Status: ok */

void FUN_26cf336c0(longlong param_1,float *param_2,float *param_3,char *param_4,char *param_5,
                  float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  undefined8 uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  fVar10 = *param_2;
  fVar12 = param_2[1];
  if (param_6 == (float *)0x0) {
    uVar4 = FUN_26cf17290(param_4,param_5,0);
    fVar9 = (float)uVar4;
    fVar3 = (float)((ulonglong)uVar4 >> 0x20);
  }
  else {
    fVar9 = *param_6;
    fVar3 = param_6[1];
  }
  fVar1 = *param_7;
  fVar11 = param_7[1];
  if (param_8 == (float *)0x0) {
    fVar13 = *param_3;
    pfVar5 = param_3;
    param_8 = param_2;
    if (fVar9 + fVar10 < fVar13) {
      bVar2 = param_3[1] <= fVar3 + fVar12;
      goto joined_r0x00026cf33c99;
    }
    if (0.0 < fVar1) {
      bVar2 = true;
      fVar14 = fVar13;
      goto LAB_26cf33786;
    }
    if (fVar11 <= 0.0) {
      fVar14 = *param_2;
      goto LAB_26cf33a0c;
    }
    fVar9 = ((param_3[1] - fVar12) - fVar3) * fVar11 + fVar12;
    uVar6 = -(uint)(fVar9 <= fVar12);
    fVar12 = (float)((uint)fVar12 & uVar6 | ~uVar6 & (uint)fVar9);
  }
  else {
    fVar13 = param_8[2];
    pfVar5 = param_8 + 2;
    bVar2 = true;
    if (fVar9 + fVar10 < fVar13) {
      fVar14 = *param_8;
      bVar2 = param_8[3] <= fVar3 + fVar12;
    }
    else {
      fVar14 = *param_8;
    }
    if ((fVar10 < fVar14) || (fVar12 < param_8[1])) {
      if (fVar1 <= 0.0) {
        if (0.0 < fVar11) {
          fVar9 = ((param_3[1] - fVar12) - fVar3) * fVar11 + fVar12;
          uVar6 = -(uint)(fVar9 <= fVar12);
          fVar12 = (float)((uint)fVar12 & uVar6 | ~uVar6 & (uint)fVar9);
        }
        goto LAB_26cf33a0c;
      }
      bVar2 = true;
      fVar14 = *param_3;
LAB_26cf33786:
      fVar9 = ((fVar14 - fVar10) - fVar9) * fVar1 + fVar10;
      uVar6 = -(uint)(fVar10 < fVar9);
      fVar10 = (float)(~uVar6 & (uint)fVar10 | (uint)fVar9 & uVar6);
    }
    else {
joined_r0x00026cf33c99:
      if (0.0 < fVar1) {
        fVar14 = *param_3;
        goto LAB_26cf33786;
      }
    }
    if (0.0 < fVar11) {
      fVar9 = ((param_3[1] - fVar12) - fVar3) * fVar11 + fVar12;
      uVar6 = -(uint)(fVar12 < fVar9);
      fVar12 = (float)(~uVar6 & (uint)fVar12 | (uint)fVar9 & uVar6);
    }
    param_3 = pfVar5;
    if (!bVar2) {
      fVar9 = *(float *)(DAT_26d15c080 + 0xd90);
      fVar3 = *(float *)(DAT_26d15c080 + 0xd98);
      fVar11 = *(float *)(DAT_26d15c080 + 0xd9c) * *(float *)(DAT_26d15c080 + 0xc64);
      fVar1 = *(float *)(DAT_26d15c080 + 0xd94);
      uVar6 = 0;
      if (0.0 <= fVar9) {
        uVar6 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar9) & (uint)fVar9 |
                              (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar9)) * DAT_26d08c860
                      + DAT_26d08c800);
      }
      if (0.0 <= fVar1) {
        uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                                     (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) *
                              DAT_26d08c860 + DAT_26d08c800) << 8;
      }
      if (0.0 <= fVar3) {
        uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3 |
                                     (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar3)) *
                              DAT_26d08c860 + DAT_26d08c800) << 0x10;
      }
      if (0.0 <= fVar11) {
        uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar11) & (uint)fVar11 |
                                     (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar11)) *
                              DAT_26d08c860 + DAT_26d08c800) << 0x18;
      }
      if (param_4 == param_5) {
        return;
      }
      if (uVar6 < 0x1000000) {
        return;
      }
      if (*param_4 == '\0') {
        return;
      }
      local_58 = *(undefined8 *)(param_1 + 0x60);
      uStack_50 = *(undefined8 *)(param_1 + 0x68);
      local_60 = CONCAT44(fVar12,fVar10);
      uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x18);
      FUN_26d044c20(uVar4,param_1,uVar4,&local_60,uVar6,&local_58,param_4,param_5,0,0);
      return;
    }
  }
  fVar14 = *param_8;
  pfVar5 = param_3;
LAB_26cf33a0c:
  fVar9 = *(float *)(DAT_26d15c080 + 0xd94);
  fVar11 = *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xd9c);
  fVar3 = *(float *)(DAT_26d15c080 + 0xd98);
  fVar1 = *(float *)(DAT_26d15c080 + 0xd90);
  uVar6 = 0;
  if (0.0 <= fVar1) {
    uVar6 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                          (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) * DAT_26d08c860 +
                  DAT_26d08c800);
  }
  if (0.0 <= fVar9) {
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar9) & (uint)fVar9 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar9)) *
                          DAT_26d08c860 + DAT_26d08c800) << 8;
  }
  if (0.0 <= fVar3) {
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar3)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x10;
  }
  if (0.0 <= fVar11) {
    uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar11) & (uint)fVar11 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar11)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x18;
  }
  if (((param_4 != param_5) && (0xffffff < uVar6)) && (*param_4 != '\0')) {
    local_60 = CONCAT44(fVar12,fVar10);
    uVar7 = -(uint)(fVar14 <= *(float *)(param_1 + 0x60));
    fVar10 = *(float *)(param_1 + 0x6c);
    if (pfVar5[1] <= *(float *)(param_1 + 0x6c)) {
      fVar10 = pfVar5[1];
    }
    uVar8 = -(uint)(*(float *)(param_1 + 100) < param_8[1]);
    fVar12 = *(float *)(param_1 + 0x68);
    if (fVar13 <= *(float *)(param_1 + 0x68)) {
      fVar12 = fVar13;
    }
    local_58 = CONCAT44(~uVar8 & (uint)*(float *)(param_1 + 100) | (uint)param_8[1] & uVar8,
                        ~uVar7 & (uint)fVar14 | (uint)*(float *)(param_1 + 0x60) & uVar7);
    uStack_50 = CONCAT44(fVar10,fVar12);
    FUN_26d044c20(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x18),param_1,
                  *(longlong *)(param_1 + 0x38),&local_60,uVar6,&local_58,param_4,param_5,0,1);
  }
  return;
}


/* Address: 26cf33d40; Name: FUN_26cf33d40; Status: ok */

void FUN_26cf33d40(void)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if ((((*(char *)(lVar2 + 0xd3) != '\0') &&
       (*(longlong *)(DAT_26d15c080 + 0x1fd8) == *(longlong *)(lVar2 + 0x3d8))) &&
      ((*(char *)(DAT_26d15c080 + 0x203a) != '\0' || (*(int *)(DAT_26d15c080 + 0x2048) != 0)))) &&
     (*(int *)(DAT_26d15c080 + 0x1fe4) == *(int *)(lVar2 + 0x170))) {
    *(undefined1 *)(DAT_26d15c080 + 0x203a) = 0;
    FUN_26cf59740(lVar3 + 0x2040);
    fVar1 = *(float *)(lVar2 + 0x268);
    *(undefined1 *)(lVar3 + 0x2039) = *(undefined1 *)(lVar3 + 0x2079);
    if ((((*(float *)(lVar3 + 0x1e6c) < fVar1) ||
         (*(float *)(lVar3 + 0x1e70) < *(float *)(lVar2 + 0x26c))) ||
        (*(float *)(lVar2 + 0x270) < *(float *)(lVar3 + 0x1e74))) ||
       (*(float *)(lVar2 + 0x274) < *(float *)(lVar3 + 0x1e78))) {
      FUN_26cf23d70(lVar2,lVar3 + 0x1e6c,0);
      return;
    }
  }
  return;
}


/* Address: 26cf33e30; Name: FUN_26cf33e30; Status: ok */

void FUN_26cf33e30(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 0x80;
  *(undefined8 *)(lVar1 + 0x1ee0) = *param_1;
  return;
}


/* Address: 26cf33e50; Name: FUN_26cf33e50; Status: ok */

undefined1 FUN_26cf33e50(int param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar1 == 0) {
    return 0;
  }
  if (*(int *)(lVar1 + 0x74) != param_1) {
    if (*(int *)(lVar1 + 0x74) != -1) {
      FUN_26cf1e630();
    }
    if ((param_1 < 0) || (*(int *)(lVar1 + 0x6c) <= param_1)) {
      if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
        return 0;
      }
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "TableSetColumnIndex() invalid column index!");
      return 0;
    }
    FUN_26cf27290(lVar1,param_1);
  }
  return *(undefined1 *)((longlong)param_1 * 0x74 + *(longlong *)(lVar1 + 0x18) + 0x6b);
}


/* Address: 26cf33f00; Name: FUN_26cf33f00; Status: ok */

void FUN_26cf33f00(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x74) != 1)) {
    if (*(int *)(lVar2 + 0x74) == -1) {
      iVar1 = *(int *)(lVar2 + 0x6c);
    }
    else {
      FUN_26cf1e630();
      iVar1 = *(int *)(lVar2 + 0x6c);
    }
    if (1 < iVar1) {
      FUN_26cf27290(lVar2,1);
      return;
    }
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf33f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "TableSetColumnIndex() invalid column index!");
      return;
    }
  }
  return;
}


/* Address: 26cf33f90; Name: FUN_26cf33f90; Status: ok */

void FUN_26cf33f90(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x74) != 0)) {
    if (*(int *)(lVar2 + 0x74) == -1) {
      iVar1 = *(int *)(lVar2 + 0x6c);
    }
    else {
      FUN_26cf1e630();
      iVar1 = *(int *)(lVar2 + 0x6c);
    }
    if (0 < iVar1) {
      FUN_26cf27290(lVar2,0);
      return;
    }
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf33fdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "TableSetColumnIndex() invalid column index!");
      return;
    }
  }
  return;
}


/* Address: 26cf34020; Name: FUN_26cf34020; Status: ok */

void FUN_26cf34020(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  
  lVar7 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  fVar1 = *(float *)(lVar7 + 0xb8);
  lVar4 = *(longlong *)(lVar7 + 0x18);
  puVar5 = (uint *)((longlong)param_1 * 0x74 + lVar4);
  fVar10 = fVar1;
  if ((fVar1 <= param_2) &&
     (uVar8 = -(uint)(fVar1 < (float)puVar5[6]),
     fVar10 = (float)(~uVar8 & (uint)fVar1 | puVar5[6] & uVar8), param_2 <= fVar10)) {
    fVar10 = param_2;
  }
  if (fVar10 == (float)puVar5[1]) {
    return;
  }
  fVar2 = (float)puVar5[4];
  if (fVar2 == fVar10) {
    return;
  }
  uVar8 = *puVar5;
  if ((short)puVar5[0x17] == -1) {
    if ((uVar8 & 0x10) != 0) {
LAB_26cf340c1:
      puVar5[4] = (uint)fVar10;
      *(undefined1 *)(lVar7 + 0x241) = 1;
      return;
    }
  }
  else {
    puVar6 = (uint *)((longlong)(short)puVar5[0x17] * 0x74 + lVar4);
    if ((uVar8 & 0x10) != 0) {
      if (((puVar6 == (uint *)0x0) || (*(short *)(lVar7 + 0x222) == -1)) ||
         (*(short *)((longlong)puVar5 + 0x56) <=
          *(short *)(lVar4 + 0x56 + (longlong)*(short *)(lVar7 + 0x222) * 0x74)))
      goto LAB_26cf340c1;
      goto LAB_26cf340dd;
    }
    if (puVar6 != (uint *)0x0) goto LAB_26cf340dd;
  }
  if (*(short *)((longlong)puVar5 + 0x5a) == -1) {
    return;
  }
  puVar6 = (uint *)((longlong)*(short *)((longlong)puVar5 + 0x5a) * 0x74 + lVar4);
  if (puVar6 == (uint *)0x0) {
    return;
  }
LAB_26cf340dd:
  uVar3 = *puVar6;
  fVar10 = (float)puVar6[4] - (fVar10 - fVar2);
  uVar9 = -(uint)(fVar1 <= fVar10);
  fVar1 = (float)(~uVar9 & (uint)fVar1 | (uint)fVar10 & uVar9);
  puVar5[4] = (uint)((fVar2 + (float)puVar6[4]) - fVar1);
  puVar6[4] = (uint)fVar1;
  if (((uVar8 | uVar3) & 8) != 0) {
    FUN_26cf43ce0(lVar7);
  }
  *(undefined1 *)(lVar7 + 0x241) = 1;
  return;
}


/* Address: 26cf34180; Name: FUN_26cf34180; Status: ok */

undefined1 (*) [16] FUN_26cf34180(undefined4 param_1,int param_2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  longlong lVar4;
  void *_Dst;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  lVar4 = DAT_26d15c080;
  iVar2 = *(int *)(DAT_26d15c080 + 0x2740);
  iVar3 = *(int *)(DAT_26d15c080 + 0x2744);
  iVar8 = param_2 * 0x10 + 0x18;
  iVar9 = iVar2 + iVar8;
  if (iVar3 < iVar9) {
    if (iVar3 == 0) {
      iVar7 = 8;
      if (7 < iVar9) {
        iVar7 = iVar9;
      }
    }
    else {
      iVar7 = iVar3 / 2 + iVar3;
      if (iVar7 < iVar9) {
        iVar7 = iVar9;
      }
      if (iVar7 <= iVar3) goto LAB_26cf34272;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x2748) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x2748),(longlong)*(int *)(lVar4 + 0x2740));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x2748),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x2748) = _Dst;
    *(int *)(lVar4 + 0x2744) = iVar7;
  }
  else {
LAB_26cf34272:
    _Dst = *(void **)(DAT_26d15c080 + 0x2748);
  }
  pauVar1 = (undefined1 (*) [16])((longlong)_Dst + (longlong)iVar2 + 4);
  *(int *)(lVar4 + 0x2740) = iVar9;
  *(int *)((longlong)_Dst + (longlong)iVar2) = iVar8;
  *(undefined4 *)pauVar1[1] = 0;
  *pauVar1 = (undefined1  [16])0x0;
  if (0 < param_2) {
    puVar5 = (undefined4 *)(pauVar1[1] + 4);
    do {
      *puVar5 = 0;
      puVar6 = puVar5 + 4;
      *(undefined2 *)(puVar5 + 3) = 0xffff;
      puVar5[1] = 0;
      puVar5[2] = 0xffffffff;
      *(byte *)((longlong)puVar5 + 0xe) = *(byte *)((longlong)puVar5 + 0xe) & 0xec | 0xc;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)(pauVar1[(longlong)param_2 + 1] + 4));
  }
  *(undefined4 *)*pauVar1 = param_1;
  *(short *)(*pauVar1 + 0xc) = (short)param_2;
  *(short *)(*pauVar1 + 0xe) = (short)param_2;
  pauVar1[1][0] = 1;
  return pauVar1;
}


/* Address: 26cf34340; Name: FUN_26cf34340; Status: ok */

void FUN_26cf34340(longlong param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  void *_Dst;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  
  if (*(char *)(param_1 + 0x23c) == '\0') {
    sVar2 = *(short *)(param_1 + 0x200);
    iVar11 = (int)sVar2;
    if (sVar2 != 0) {
      if (sVar2 == 1) {
        lVar10 = param_1 + 0x1d0;
        iVar11 = 1;
      }
      else {
        lVar10 = *(longlong *)(param_1 + 0x1e8);
      }
      goto LAB_26cf3437d;
    }
LAB_26cf34378:
    iVar11 = 0;
    lVar10 = 0;
  }
  else {
    FUN_26cf3cca0();
    iVar11 = (int)*(short *)(param_1 + 0x200);
    iVar3 = *(int *)(param_1 + 0x1e4);
    if (*(short *)(param_1 + 0x200) < 2) {
      iVar9 = 0;
      iVar8 = 0;
      iVar6 = 0;
      if (iVar3 < 0) goto LAB_26cf343e1;
LAB_26cf3446c:
      *(int *)(param_1 + 0x1e0) = iVar9;
      *(undefined1 *)(param_1 + 0x1fc) = 1;
      *(undefined1 *)(param_1 + 0x23c) = 0;
      if ((short)iVar11 == 0) goto LAB_26cf34378;
      if ((short)iVar11 != 1) goto LAB_26cf34577;
      lVar10 = param_1 + 0x1d0;
      iVar11 = 1;
    }
    else {
      if (iVar3 < iVar11) {
        iVar8 = iVar11;
        if (iVar3 == 0) {
          iVar6 = 8;
          if (7 < iVar11) {
            iVar6 = iVar11;
          }
        }
        else {
          iVar6 = iVar3 / 2 + iVar3;
          if (iVar6 < iVar11) {
            iVar6 = iVar11;
          }
          if (iVar6 <= iVar3) goto LAB_26cf34560;
        }
LAB_26cf343e1:
        _Dst = (void *)FUN_26cf50d40();
        if (*(void **)(param_1 + 0x1e8) != (void *)0x0) {
          memcpy(_Dst,*(void **)(param_1 + 0x1e8),(longlong)*(int *)(param_1 + 0x1e0) * 0xc);
          FUN_26cf4dd30();
        }
        *(void **)(param_1 + 0x1e8) = _Dst;
        iVar11 = (int)*(short *)(param_1 + 0x200);
        *(int *)(param_1 + 0x1e4) = iVar6;
        iVar9 = iVar8;
        goto LAB_26cf3446c;
      }
LAB_26cf34560:
      *(int *)(param_1 + 0x1e0) = iVar11;
      *(undefined1 *)(param_1 + 0x1fc) = 1;
      *(undefined1 *)(param_1 + 0x23c) = 0;
LAB_26cf34577:
      lVar10 = *(longlong *)(param_1 + 0x1e8);
      if (lVar10 == 0) goto LAB_26cf3437d;
    }
    iVar3 = *(int *)(param_1 + 0x6c);
    if (0 < iVar3) {
      lVar5 = *(longlong *)(param_1 + 0x18);
      iVar6 = 0;
      do {
        sVar2 = *(short *)(lVar5 + 0x5e);
        if (sVar2 != -1) {
          lVar7 = (longlong)sVar2;
          uVar4 = *(undefined4 *)(lVar5 + 0x34);
          *(short *)(lVar10 + 6 + lVar7 * 0xc) = sVar2;
          bVar1 = *(byte *)(lVar5 + 0x71);
          *(undefined4 *)(lVar10 + lVar7 * 0xc) = uVar4;
          *(short *)(lVar10 + 4 + lVar7 * 0xc) = (short)iVar6;
          *(byte *)(lVar10 + 8 + lVar7 * 0xc) = bVar1 & 3;
        }
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 0x74;
      } while (iVar6 != iVar3);
    }
  }
LAB_26cf3437d:
  *(longlong *)(param_1 + 0x1f0) = lVar10;
  *(int *)(param_1 + 0x1f8) = iVar11;
  return;
}


/* Address: 26cf345c0; Name: FUN_26cf345c0; Status: ok */

void FUN_26cf345c0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *_Dst;
  longlong *plVar4;
  
  lVar2 = DAT_26d15c080;
  plVar4 = *(longlong **)(param_1 + 0x2a8);
  plVar3 = plVar4 + *(int *)(param_1 + 0x2a0);
  if (plVar4 < plVar3) {
    _Dst = plVar4;
    do {
      if (DAT_26d15c080 + 0x11b8 == *_Dst) {
        if (_Dst < plVar3) {
          memmove(_Dst,(void *)((longlong)plVar4 + ((longlong)_Dst - (longlong)plVar4) + 8),
                  (((longlong)*(int *)(param_1 + 0x2a0) + -1) -
                  ((longlong)_Dst - (longlong)plVar4 >> 3)) * 8);
          *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + -1;
        }
        break;
      }
      _Dst = _Dst + 1;
    } while (_Dst < plVar3);
  }
  plVar3 = *(longlong **)(lVar2 + 0x1188);
  plVar4 = plVar3;
  do {
    if (plVar3 + *(int *)(lVar2 + 0x1180) <= plVar4) {
LAB_26cf346d5:
      iVar1 = *(int *)(param_1 + 0x2d4) + -1;
      *(int *)(param_1 + 0x2d4) = iVar1;
      if (((longlong)*(int *)(param_1 + 0x40) & 0x1fffffffffffffffU) != 0) {
        plVar3 = *(longlong **)(param_1 + 0x48);
        plVar4 = plVar3 + *(int *)(param_1 + 0x40);
        do {
          lVar2 = *plVar3;
          plVar3 = plVar3 + 1;
          *(short *)(lVar2 + 0x54) = (short)iVar1;
        } while (plVar3 != plVar4);
      }
      return;
    }
    if (*plVar4 == param_1) {
      if (plVar4 < plVar3 + *(int *)(lVar2 + 0x1180)) {
        memmove(plVar4,(void *)((longlong)plVar3 + ((longlong)plVar4 - (longlong)plVar3) + 8),
                (((longlong)*(int *)(lVar2 + 0x1180) + -1) -
                ((longlong)plVar4 - (longlong)plVar3 >> 3)) * 8);
        *(int *)(lVar2 + 0x1180) = *(int *)(lVar2 + 0x1180) + -1;
      }
      goto LAB_26cf346d5;
    }
    plVar4 = plVar4 + 1;
  } while( true );
}


/* Address: 26cf34720; Name: FUN_26cf34720; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf34720(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                  float *param_6)

{
  int iVar1;
  ushort in_FPUStatusWord;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == 0.0) {
    *param_6 = param_3;
    *param_5 = param_3;
    *param_4 = param_3;
  }
  else {
    fVar2 = (float10)param_1;
    do {
      fVar2 = fVar2 - (float10)(unkint10)(fVar2 / (float10)1) * (float10)1;
    } while ((in_FPUStatusWord & 0x400) != 0);
    if (NAN((float)fVar2)) {
      fmodf(param_1,DAT_26d08c870);
    }
    fVar4 = (float)fVar2 / _DAT_26d08c880;
    iVar1 = (int)fVar4;
    fVar4 = fVar4 - (float)iVar1;
    fVar5 = (DAT_26d08c870 - param_2) * param_3;
    fVar3 = (DAT_26d08c870 - param_2 * fVar4) * param_3;
    fVar4 = (DAT_26d08c870 - (DAT_26d08c870 - fVar4) * param_2) * param_3;
    switch(iVar1) {
    case 0:
      *param_4 = param_3;
      *param_5 = fVar4;
      *param_6 = fVar5;
      break;
    case 1:
      *param_4 = fVar3;
      *param_5 = param_3;
      *param_6 = fVar5;
      break;
    case 2:
      *param_4 = fVar5;
      *param_5 = param_3;
      *param_6 = fVar4;
      break;
    case 3:
      *param_4 = fVar5;
      *param_5 = fVar3;
      *param_6 = param_3;
      break;
    case 4:
      *param_4 = fVar4;
      *param_5 = fVar5;
      *param_6 = param_3;
      break;
    default:
      *param_4 = param_3;
      *param_5 = fVar5;
      *param_6 = fVar3;
    }
  }
  return;
}


/* Address: 26cf34900; Name: FUN_26cf34900; Status: ok */

void FUN_26cf34900(float param_1,float param_2,float param_3,uint *param_4,float *param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_2;
  fVar5 = DAT_26d08c888;
  fVar4 = DAT_26d08c8a0;
  if (param_3 <= param_2) {
    fVar2 = param_3;
    param_3 = param_2;
    fVar5 = DAT_26d08c884;
    fVar4 = 0.0;
  }
  fVar1 = param_1;
  if (param_3 <= param_1) {
    fVar1 = param_3;
    param_3 = param_1;
    fVar5 = fVar4;
  }
  fVar4 = fVar1;
  if (fVar2 <= fVar1) {
    fVar4 = fVar2;
  }
  fVar3 = DAT_26d08c88c + param_3;
  *param_4 = (uint)((fVar1 - fVar2) / (DAT_26d08c8b8 * (param_3 - fVar4) + DAT_26d08c88c) + fVar5) &
             DAT_26d08c830;
  *param_5 = (param_3 - fVar4) / fVar3;
  *param_6 = param_3;
  return;
}


/* Address: 26cf349b0; Name: FUN_26cf349b0; Status: ok */

undefined8
FUN_26cf349b0(undefined8 param_1,int param_2,undefined4 param_3,float *param_4,undefined8 param_5)

{
  undefined8 uVar1;
  
  switch(param_3) {
  case 0:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  case 1:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  case 2:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  case 3:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  case 4:
  case 5:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  case 6:
  case 7:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  case 8:
    uVar1 = FUN_26ce84ff0((double)*param_4,(longlong)param_2,param_5,(double)*param_4);
    return uVar1;
  case 9:
    uVar1 = FUN_26ce84ff0();
    return uVar1;
  default:
    return 0;
  }
}


/* Address: 26cf34a80; Name: FUN_26cf34a80; Status: ok */

byte FUN_26cf34a80(void)

{
  if (*(short *)(DAT_26d15c080 + 0xb3a) != 2) {
    return 0;
  }
  return *(byte *)(DAT_26d15c080 + 0x1c3c) ^ 1;
}


/* Address: 26cf34ab0; Name: FUN_26cf34ab0; Status: ok */

void FUN_26cf34ab0(void)

{
  if (0.0 < *(float *)(DAT_26d15c080 + 0x270c)) {
    return;
  }
  *(undefined4 *)(DAT_26d15c080 + 0x270c) = *(undefined4 *)(DAT_26d15c080 + 0x44);
  return;
}


/* Address: 26cf34ae0; Name: FUN_26cf34ae0; Status: ok */

void FUN_26cf34ae0(int *param_1,undefined1 param_2)

{
  void *pvVar1;
  ulonglong *puVar2;
  
  if (param_1[1] < 0) {
    pvVar1 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(pvVar1,*(void **)(param_1 + 2),(longlong)*param_1 * 0x18);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 2));
    }
    *(void **)(param_1 + 2) = pvVar1;
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = 0;
    if (param_1[1] != 0) {
      puVar2 = *(ulonglong **)(param_1 + 2);
      goto LAB_26cf34bcc;
    }
  }
  pvVar1 = (void *)(*(code *)PTR_malloc_26d07f070)(0xc0,DAT_26d15c2f0);
  if (*(void **)(param_1 + 2) != (void *)0x0) {
    memcpy(pvVar1,*(void **)(param_1 + 2),(longlong)*param_1 * 0x18);
    FUN_26cf4dd30(*(undefined8 *)(param_1 + 2));
  }
  *(void **)(param_1 + 2) = pvVar1;
  param_1[1] = 8;
  puVar2 = (ulonglong *)((longlong)pvVar1 + (longlong)*param_1 * 0x18);
LAB_26cf34bcc:
  *puVar2 = (ulonglong)CONCAT14(param_2,1);
  puVar2[1] = 0xffffffffffffffff;
  puVar2[2] = 0xffffffffffffffff;
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26cf34bf0; Name: FUN_26cf34bf0; Status: ok */

void FUN_26cf34bf0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = DAT_26d15c080;
  *(undefined2 *)(DAT_26d15c080 + 0x2078) = 0x101;
  *(undefined1 *)(lVar1 + 0x207a) = 0;
  *(undefined4 *)(lVar1 + 0x2088) = param_1;
  *(undefined4 *)(lVar1 + 0x208c) = param_1;
  *(undefined4 *)(lVar1 + 0x2090) = param_2;
  uVar2 = 0;
  *(undefined4 *)(lVar1 + 0x2080) = param_4;
  *(uint *)(lVar1 + 0x207c) = param_3 | (uint)((param_3 & 0x400) != 0) << 4;
  if ((param_3 & 0x200) == 0) {
    uVar2 = *(undefined4 *)(lVar1 + 0x120);
  }
  *(undefined4 *)(lVar1 + 0x2084) = uVar2;
  *(undefined8 *)(lVar1 + 0x20c0) = 0;
  *(undefined8 *)(lVar1 + 0x20c8) = 0;
  *(undefined8 *)(lVar1 + 0x20e0) = 0x7f7fffff00000000;
  *(undefined8 *)(lVar1 + 0x20e8) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x20f0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x20f8) = 0;
  *(undefined8 *)(lVar1 + 0x2100) = 0;
  *(undefined8 *)(lVar1 + 0x2118) = 0x7f7fffff00000000;
  *(undefined8 *)(lVar1 + 0x2120) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x2128) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x2130) = 0;
  *(undefined8 *)(lVar1 + 0x2138) = 0;
  *(undefined4 *)(lVar1 + 0x20bc) = 0;
  *(undefined8 *)(lVar1 + 0x2150) = 0x7f7fffff00000000;
  *(undefined8 *)(lVar1 + 0x2158) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x2160) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x2168) = 0;
  *(undefined8 *)(lVar1 + 0x2170) = 0;
  *(undefined8 *)(lVar1 + 0x2188) = 0x7f7fffff00000000;
  *(undefined8 *)(lVar1 + 0x2190) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x2198) = 0xffffffffffffffff;
  *(undefined1 *)(lVar1 + 0x2039) = 1;
  return;
}


/* Address: 26cf34d40; Name: FUN_26cf34d40; Status: ok */

void FUN_26cf34d40(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  
  lVar4 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar2 = *(int *)(DAT_26d15c080 + 0x1e60);
  iVar6 = ((int)param_2 >> 2 & 3U) - 1;
  if ((param_2 & 0xc) == 0) {
    iVar6 = 1;
  }
  if ((((*(char *)(DAT_26d15c080 + 0xb4e + (longlong)iVar6) == '\0') ||
       (*(char *)(DAT_26d15c080 + 0x157c + (ulonglong)(iVar6 + 0x90) * 0xc) != '\0')) ||
      (cVar5 = FUN_26cf20800(0x20), cVar5 == '\0')) &&
     ((iVar2 != *(int *)(lVar4 + 0x2018) ||
      (((*(int *)(DAT_26d15c080 + 0x1e60) != *(int *)(DAT_26d15c080 + 0x1fd4) ||
        (*(int *)(DAT_26d15c080 + 0x1fd4) == 0)) &&
       (iVar2 != *(int *)(*(longlong *)(lVar4 + 0x1488) + 0x8c))))))) {
    return;
  }
  if (param_1 == (byte *)0x0) {
    FUN_26cf11ee0(*(undefined4 *)(lVar4 + 0x1e60),param_2);
    return;
  }
  uVar9 = *(uint *)(*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4);
  bVar1 = *param_1;
  uVar8 = ~uVar9;
  if (bVar1 != 0) {
    do {
      pbVar7 = param_1 + 1;
      if (((bVar1 == 0x23) && (param_1[1] == 0x23)) && (param_1[2] == 0x23)) {
        pbVar7 = param_1 + 3;
        uVar8 = ~uVar9;
      }
      else {
        uVar8 = *(uint *)(&DAT_26d090b00 + (ulonglong)((bVar1 ^ uVar8) & 0xff) * 4) ^ uVar8 >> 8;
      }
      bVar1 = *pbVar7;
      param_1 = pbVar7;
    } while (bVar1 != 0);
    uVar9 = ~uVar8;
  }
  FUN_26cf11ee0(uVar9,param_2);
  return;
}


/* Address: 26cf34f00; Name: FUN_26cf34f00; Status: ok */

void FUN_26cf34f00(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar2 = *(longlong *)(lVar1 + 0x1c8);
  if (*(int *)(lVar2 + 0x10) != 1) {
    uVar4 = *(undefined8 *)(lVar2 + 0x44);
    lVar3 = *(longlong *)(lVar1 + 0x2c8);
    uVar5 = *(undefined4 *)(lVar2 + 0x3c);
    uVar6 = *(undefined4 *)(lVar2 + 0x40);
    uVar7 = *(undefined4 *)(lVar2 + 0x44);
    uVar8 = *(undefined4 *)(lVar2 + 0x48);
    *(undefined8 *)(lVar1 + 0x268) = *(undefined8 *)(lVar2 + 0x3c);
    *(undefined8 *)(lVar1 + 0x270) = uVar4;
    *(undefined4 *)(lVar3 + 0x60) = uVar5;
    *(undefined4 *)(lVar3 + 100) = uVar6;
    *(undefined4 *)(lVar3 + 0x68) = uVar7;
    *(undefined4 *)(lVar3 + 0x6c) = uVar8;
    puVar9 = (undefined4 *)
             (((longlong)*(int *)(lVar3 + 0xa0) + -1) * 0x10 + *(longlong *)(lVar3 + 0xa8));
    *puVar9 = uVar5;
    puVar9[1] = uVar6;
    puVar9[2] = uVar7;
    puVar9[3] = uVar8;
    FUN_26cf03c80(lVar2 + 0x70,lVar3,*(int *)(lVar2 + 0xc) + 1);
    return;
  }
  return;
}


/* Address: 26cf34f70; Name: FUN_26cf34f70; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf34f70(double param_1,double param_2,double param_3,float param_4,float param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  float fVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  dVar4 = param_2;
  dVar6 = param_3;
  dVar5 = param_2;
  dVar1 = param_3;
  dVar2 = param_2;
  if (NAN(param_2) || NAN(param_3)) {
LAB_26cf34fb7:
    dVar3 = param_3;
    if ((param_3 <= param_1) && (dVar3 = param_2, param_1 <= param_2)) {
      dVar3 = param_1;
    }
    if (param_4 <= 0.0) {
LAB_26cf350f9:
      auVar9._4_12_ = SUB1612((undefined1  [16])0x0,4);
      auVar9._0_4_ = (float)((dVar3 - param_2) / (param_3 - param_2));
      return auVar9._0_8_;
    }
    dVar14 = (double)param_4;
    if (param_2 <= param_3) {
      dVar15 = (double)((ulonglong)param_3 & _DAT_26d08d5a0);
      uVar16 = SUB84(dVar15,0);
      uVar17 = (undefined4)((ulonglong)dVar15 >> 0x20);
      if ((double)((ulonglong)param_2 & _DAT_26d08d5a0) < dVar14) goto LAB_26cf35088;
      if (dVar15 < dVar14) goto LAB_26cf35335;
LAB_26cf3519e:
      if (dVar3 <= dVar5) goto LAB_26cf3535c;
      if (dVar6 <= dVar3) goto LAB_26cf3531e;
      dVar4 = dVar6;
      if (dVar1 * dVar2 < 0.0) goto LAB_26cf351e5;
      if ((dVar2 < 0.0) || (dVar1 < 0.0)) goto LAB_26cf354d0;
    }
    else {
      dVar15 = (double)((ulonglong)param_2 & _DAT_26d08d5a0);
      uVar16 = SUB84(dVar15,0);
      uVar17 = (undefined4)((ulonglong)dVar15 >> 0x20);
      dVar6 = param_2;
      dVar2 = param_3;
      if ((double)((ulonglong)param_3 & _DAT_26d08d5a0) < dVar14) goto LAB_26cf35088;
      dVar1 = param_2;
      dVar4 = param_3;
      dVar5 = param_3;
      if (dVar14 <= dVar15) goto LAB_26cf3519e;
LAB_26cf35335:
      dVar6 = (double)param_4;
      dVar5 = dVar4;
      if (dVar1 < 0.0) {
        dVar4 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
        dVar6 = dVar4;
        if (dVar2 == 0.0) {
          if (dVar3 <= dVar4) goto LAB_26cf3535c;
          dVar5 = dVar4;
          if (dVar4 <= dVar3) goto LAB_26cf3531e;
          goto LAB_26cf354d0;
        }
        goto LAB_26cf3519e;
      }
      if (dVar2 != 0.0) {
        if (dVar1 != 0.0) goto LAB_26cf3519e;
        if (dVar2 < 0.0) {
          dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
          dVar14 = dVar4;
          goto LAB_26cf3530c;
        }
      }
      if (dVar3 <= dVar4) goto LAB_26cf3535c;
      if (dVar6 <= dVar3) goto LAB_26cf3531e;
    }
LAB_26cf35432:
    dVar4 = log(dVar3 / dVar5);
    dVar5 = log(dVar6 / dVar5);
    auVar12._0_8_ = dVar4 / dVar5;
    auVar12._8_8_ = extraout_XMM0_Qb_00;
    auVar13._4_12_ = auVar12._4_12_;
    auVar13._0_4_ = (float)auVar12._0_8_;
    uVar8 = auVar13._0_8_;
  }
  else {
    if (param_2 == param_3) {
      return 0;
    }
    if (param_3 < param_2) goto LAB_26cf34fb7;
    dVar3 = param_2;
    if ((param_2 <= param_1) && (dVar3 = param_3, param_1 <= param_3)) {
      dVar3 = param_1;
    }
    if (param_4 <= 0.0) goto LAB_26cf350f9;
    dVar14 = (double)((ulonglong)param_3 & _DAT_26d08d5a0);
    uVar16 = SUB84(dVar14,0);
    uVar17 = (undefined4)((ulonglong)dVar14 >> 0x20);
    if ((double)param_4 <= (double)((ulonglong)param_2 & _DAT_26d08d5a0)) {
      if (dVar14 < (double)param_4) goto LAB_26cf35335;
      goto LAB_26cf3519e;
    }
LAB_26cf35088:
    dVar4 = (double)param_4;
    dVar1 = dVar6;
    if (dVar2 < 0.0) {
      dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
      if ((double)CONCAT44(uVar17,uVar16) <= dVar4 && dVar4 != (double)CONCAT44(uVar17,uVar16)) {
        if (0.0 <= dVar6) {
          dVar14 = dVar5;
          if (dVar6 == 0.0) {
LAB_26cf3530c:
            dVar6 = dVar5;
            if (dVar3 <= dVar14) goto LAB_26cf3535c;
LAB_26cf35313:
            dVar4 = dVar6;
            dVar5 = dVar14;
            if (dVar6 <= dVar3) goto LAB_26cf3531e;
          }
          else {
            if (dVar3 <= dVar5) goto LAB_26cf3535c;
            if (dVar4 <= dVar3) goto LAB_26cf3531e;
            if (dVar2 * dVar6 < 0.0) goto LAB_26cf351e5;
          }
        }
        else {
          if (dVar3 <= dVar5) goto LAB_26cf3535c;
          dVar4 = dVar5;
          if (dVar5 <= dVar3) goto LAB_26cf3531e;
        }
LAB_26cf354d0:
        dVar6 = log(dVar3 / dVar4);
        dVar4 = log(dVar5 / dVar4);
        uVar8 = (ulonglong)(uint)(DAT_26d08d59c - (float)(dVar6 / dVar4));
        goto LAB_26cf35360;
      }
      if (dVar3 <= dVar5) goto LAB_26cf3535c;
      if (dVar3 < dVar6) {
        dVar4 = dVar6;
        if (0.0 <= dVar2 * dVar6) goto LAB_26cf354d0;
LAB_26cf351e5:
        dVar6 = (double)param_4;
        fVar7 = (float)(DAT_26d08d5b0 ^ (uint)(float)dVar2) / ((float)dVar1 - (float)dVar2);
        uVar8 = (ulonglong)(uint)fVar7;
        if (!NAN(param_1)) {
          if (param_1 == 0.0) goto LAB_26cf35360;
          if (param_1 <= 0.0) {
            dVar4 = log((double)((ulonglong)dVar3 ^ _DAT_26d08d5c0) / dVar6);
            dVar5 = log((double)((ulonglong)dVar5 ^ _DAT_26d08d5c0) / dVar6);
            uVar8 = (ulonglong)(uint)((fVar7 - param_5) * (DAT_26d08d59c - (float)(dVar4 / dVar5)));
            goto LAB_26cf35360;
          }
        }
        dVar5 = log(dVar3 / dVar6);
        dVar4 = log(dVar4 / dVar6);
        auVar10._0_8_ = dVar5 / dVar4;
        auVar10._8_8_ = extraout_XMM0_Qb;
        auVar11._4_12_ = auVar10._4_12_;
        auVar11._0_4_ = (float)auVar10._0_8_ * (DAT_26d08d59c - (param_5 + fVar7)) + param_5 + fVar7
        ;
        uVar8 = auVar11._0_8_;
        goto LAB_26cf35360;
      }
LAB_26cf3531e:
      uVar8 = (ulonglong)(uint)DAT_26d08d59c;
      goto LAB_26cf35360;
    }
    if ((double)CONCAT44(uVar17,uVar16) <= dVar4 && dVar4 != (double)CONCAT44(uVar17,uVar16))
    goto LAB_26cf35335;
    dVar5 = dVar4;
    if (dVar2 != 0.0) goto LAB_26cf3519e;
    if (dVar6 < 0.0) {
      dVar14 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
      if (dVar14 < dVar3) goto LAB_26cf35313;
    }
    else if (dVar4 < dVar3) {
      if (dVar6 <= dVar3) goto LAB_26cf3531e;
      goto LAB_26cf35432;
    }
LAB_26cf3535c:
    uVar8 = 0;
  }
LAB_26cf35360:
  if (param_2 <= param_3) {
    return uVar8;
  }
  return (ulonglong)(uint)(DAT_26d08d59c - (float)uVar8);
}


/* Address: 26cf356f0; Name: FUN_26cf356f0; Status: ok */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_26cf356f0(float param_1,undefined8 param_2,undefined8 param_3,float param_4,
                       float param_5)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar5;
  undefined4 uVar6;
  undefined4 in_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  float fVar7;
  undefined4 in_XMM2_Dc;
  undefined4 in_XMM2_Dd;
  float fVar8;
  ulonglong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  
  uVar2 = DAT_26d08d5b0;
  uVar22 = (undefined4)((ulonglong)param_3 >> 0x20);
  fVar7 = (float)param_3;
  uVar6 = (undefined4)((ulonglong)param_2 >> 0x20);
  fVar5 = (float)param_2;
  if (NAN(fVar5) || NAN(fVar7)) {
LAB_26cf35732:
    uVar20 = in_XMM2_Dd;
    uVar19 = in_XMM2_Dc;
    fVar3 = fVar7;
    uVar18 = uVar22;
    if ((fVar7 <= param_1) &&
       (uVar20 = in_XMM1_Dd, uVar19 = in_XMM1_Dc, fVar3 = fVar5, uVar18 = uVar6, param_1 <= fVar5))
    {
      fVar3 = param_1;
    }
    if (param_4 <= 0.0) {
LAB_26cf35841:
      auVar10._4_4_ = uVar18;
      auVar10._0_4_ = fVar3;
      auVar10._8_4_ = uVar19;
      auVar10._12_4_ = uVar20;
      auVar11._4_12_ = auVar10._4_12_;
      auVar11._0_4_ = (fVar3 - fVar5) / (fVar7 - fVar5);
      return auVar11._0_8_;
    }
    if (fVar5 <= fVar7) goto joined_r0x00026cf357cb;
    fVar16 = (float)((uint)fVar5 & DAT_26d08d5d0);
    fVar21 = fVar7;
    fVar4 = fVar5;
    if ((float)((uint)fVar7 & DAT_26d08d5d0) < param_4) goto LAB_26cf357d8;
    fVar23 = fVar7;
    fVar8 = fVar5;
    if (fVar16 < param_4) goto LAB_26cf35a4c;
LAB_26cf358f7:
    if (fVar3 <= fVar23) goto LAB_26cf35a6f;
    if (fVar3 < fVar4) {
      if (fVar21 * fVar8 < 0.0) {
LAB_26cf35930:
        auVar12._0_4_ = (float)((uint)fVar21 ^ DAT_26d08d5b0);
        auVar12._4_4_ = uVar22;
        auVar12._8_4_ = in_XMM2_Dc;
        auVar12._12_4_ = in_XMM2_Dd;
        auVar13._4_12_ = auVar12._4_12_;
        auVar13._0_4_ = auVar12._0_4_ / (fVar8 - fVar21);
        uVar9 = auVar13._0_8_;
        if (!NAN(param_1)) {
          if (param_1 == 0.0) goto LAB_26cf35a73;
          if (param_1 <= 0.0) {
            fVar3 = logf((float)((uint)fVar3 ^ DAT_26d08d5b0) / param_4);
            fVar4 = logf((float)((uint)fVar23 ^ uVar2) / param_4);
            uVar9 = (ulonglong)(uint)((auVar13._0_4_ - param_5) * (DAT_26d08d59c - fVar3 / fVar4));
            goto LAB_26cf35a73;
          }
        }
        fVar3 = logf(fVar3 / param_4);
        fVar4 = logf(fVar4 / param_4);
        uVar9 = (ulonglong)
                (uint)(auVar13._0_4_ + param_5 +
                      (fVar3 / fVar4) * (DAT_26d08d59c - (auVar13._0_4_ + param_5)));
        goto LAB_26cf35a73;
      }
      fVar17 = fVar23;
      if ((0.0 <= fVar21) && (param_4 = fVar23, 0.0 <= fVar8)) goto LAB_26cf35b02;
      goto LAB_26cf35ba0;
    }
LAB_26cf35a38:
    uVar9 = (ulonglong)(uint)DAT_26d08d59c;
    goto LAB_26cf35a73;
  }
  if (fVar5 == fVar7) {
    return 0;
  }
  if (fVar7 < fVar5) goto LAB_26cf35732;
  fVar3 = fVar5;
  uVar20 = in_XMM1_Dd;
  uVar19 = in_XMM1_Dc;
  uVar18 = uVar6;
  if ((fVar5 <= param_1) &&
     (fVar3 = fVar7, uVar20 = in_XMM2_Dd, uVar19 = in_XMM2_Dc, uVar18 = uVar22, param_1 <= fVar7)) {
    fVar3 = param_1;
  }
  if (param_4 <= 0.0) goto LAB_26cf35841;
joined_r0x00026cf357cb:
  fVar4 = fVar7;
  fVar21 = fVar5;
  uVar22 = uVar6;
  in_XMM2_Dc = in_XMM1_Dc;
  in_XMM2_Dd = in_XMM1_Dd;
  if ((float)((uint)fVar5 & DAT_26d08d5d0) < param_4) {
    fVar16 = (float)((uint)fVar7 & DAT_26d08d5d0);
LAB_26cf357d8:
    fVar8 = fVar4;
    if (0.0 <= fVar21) {
      fVar23 = param_4;
      if (fVar16 < param_4) goto LAB_26cf35a4c;
      if (fVar21 != 0.0) goto LAB_26cf358f7;
      fVar16 = fVar4;
      if (fVar4 < 0.0) goto joined_r0x00026cf35c7f;
      if (fVar3 <= param_4) goto LAB_26cf35a6f;
      if (fVar4 <= fVar3) goto LAB_26cf35a38;
LAB_26cf35b02:
      fVar3 = logf(fVar3 / param_4);
      auVar14._4_4_ = extraout_XMM0_Db;
      auVar14._0_4_ = fVar3;
      fVar4 = logf(fVar4 / param_4);
      auVar14._8_4_ = extraout_XMM0_Dc;
      auVar14._12_4_ = extraout_XMM0_Dd;
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = fVar3 / fVar4;
      uVar9 = auVar15._0_8_;
      goto LAB_26cf35a73;
    }
    fVar17 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
    fVar23 = fVar17;
    if (param_4 <= fVar16) {
      if (fVar3 <= fVar17) goto LAB_26cf35a6f;
      if (fVar4 <= fVar3) goto LAB_26cf35a38;
      if (0.0 <= fVar21 * fVar4) goto LAB_26cf35ba0;
      goto LAB_26cf35930;
    }
    fVar16 = fVar17;
    if (0.0 <= fVar4) {
      if (fVar4 != 0.0) {
        if (fVar17 < fVar3) {
          if (fVar3 < param_4) {
            fVar16 = fVar21 * fVar4;
            fVar4 = param_4;
            if (fVar16 < 0.0) goto LAB_26cf35930;
            goto LAB_26cf35ba0;
          }
          goto LAB_26cf35a38;
        }
        goto LAB_26cf35a6f;
      }
LAB_26cf35a28:
      fVar16 = (float)((uint)param_4 ^ DAT_26d08d5b0);
      if (fVar23 < fVar3) {
LAB_26cf35a2e:
        fVar17 = fVar23;
        fVar4 = fVar16;
        if (fVar16 <= fVar3) goto LAB_26cf35a38;
        goto LAB_26cf35ba0;
      }
    }
    else {
joined_r0x00026cf35c7f:
      fVar23 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
      if ((float)(DAT_26d08d5b0 ^ (uint)param_4) < fVar3) goto LAB_26cf35a2e;
    }
LAB_26cf35a6f:
    uVar9 = 0;
  }
  else {
    fVar23 = fVar5;
    fVar8 = fVar7;
    if (param_4 <= (float)((uint)fVar7 & DAT_26d08d5d0)) goto LAB_26cf358f7;
LAB_26cf35a4c:
    fVar8 = fVar4;
    if (0.0 <= fVar4) {
      if (fVar21 != 0.0) {
        bVar1 = fVar4 != 0.0;
        fVar4 = param_4;
        if (bVar1) goto LAB_26cf358f7;
        if (fVar21 < 0.0) goto LAB_26cf35a28;
      }
      if (fVar3 <= fVar23) goto LAB_26cf35a6f;
      bVar1 = fVar3 < param_4;
      fVar4 = param_4;
      param_4 = fVar23;
      if (bVar1) goto LAB_26cf35b02;
      goto LAB_26cf35a38;
    }
    fVar17 = (float)((uint)param_4 ^ DAT_26d08d5b0);
    fVar4 = fVar17;
    if (fVar21 != 0.0) goto LAB_26cf358f7;
    if (fVar3 <= fVar17) goto LAB_26cf35a6f;
    if (fVar17 <= fVar3) goto LAB_26cf35a38;
LAB_26cf35ba0:
    fVar3 = logf(fVar3 / fVar4);
    fVar4 = logf(fVar17 / fVar4);
    uVar9 = (ulonglong)(uint)(DAT_26d08d59c - fVar3 / fVar4);
  }
LAB_26cf35a73:
  if (fVar5 <= fVar7) {
    return uVar9;
  }
  return (ulonglong)(uint)(DAT_26d08d59c - (float)uVar9);
}


/* Address: 26cf35d80; Name: FUN_26cf35d80; Status: ok */

void FUN_26cf35d80(int param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_2 == param_3) {
    return;
  }
  if (param_2 < param_3) {
    iVar1 = param_2;
    iVar2 = param_3;
    iVar3 = param_2;
    if ((param_2 <= param_1) && (iVar1 = param_1, param_3 <= param_1)) {
      iVar1 = param_3;
    }
  }
  else {
    iVar1 = param_3;
    iVar2 = param_2;
    iVar3 = param_3;
    if ((param_3 <= param_1) && (iVar1 = param_1, param_2 <= param_1)) {
      iVar1 = param_2;
    }
  }
  if (param_4 <= 0.0) {
    return;
  }
  fVar8 = (float)iVar3;
  fVar5 = (float)iVar2;
  fVar4 = (float)iVar1;
  fVar6 = (float)((uint)fVar5 & DAT_26d08d5d0);
  fVar7 = fVar5;
  if (param_4 <= (float)((uint)fVar8 & DAT_26d08d5d0)) {
    fVar9 = fVar8;
    if (fVar6 < param_4) {
      if (fVar5 < 0.0) {
        fVar7 = (float)((uint)param_4 ^ DAT_26d08d5b0);
      }
      else {
        fVar7 = param_4;
        if (fVar5 == 0.0) {
          if (fVar8 < 0.0) goto LAB_26cf35f08;
          goto LAB_26cf36140;
        }
      }
    }
    goto LAB_26cf35fde;
  }
  if (fVar8 < 0.0) {
    fVar9 = (float)((uint)param_4 ^ DAT_26d08d5b0);
    if (param_4 <= fVar6) {
LAB_26cf35fde:
      if (fVar4 <= fVar9) {
        return;
      }
      if (fVar7 <= fVar4) {
        return;
      }
      if ((float)(iVar3 * iVar2) < 0.0) {
        fVar5 = (float)param_1;
        if (!NAN(fVar5)) {
          if (fVar5 == 0.0) {
            return;
          }
          if (fVar5 <= 0.0) {
            logf((float)((uint)fVar4 ^ DAT_26d08d5b0) / param_4);
            logf((float)((uint)fVar9 ^ DAT_26d08d5b0) / param_4);
            return;
          }
        }
        logf(fVar4 / param_4);
        logf(fVar7 / param_4);
        return;
      }
      goto LAB_26cf360c8;
    }
    if (fVar5 < 0.0) {
      return;
    }
    fVar7 = param_4;
    if (fVar5 != 0.0) goto LAB_26cf35fde;
LAB_26cf35f08:
    param_4 = (float)((uint)param_4 ^ DAT_26d08d5b0);
joined_r0x00026cf35f0b:
    if (fVar4 <= fVar9) {
      return;
    }
    if (param_4 <= fVar4) {
      return;
    }
LAB_26cf35f1a:
    logf(fVar4 / param_4);
    logf(fVar9 / param_4);
  }
  else {
    fVar9 = param_4;
    if (fVar6 < param_4) {
      if (fVar5 < 0.0) {
        return;
      }
      if (fVar8 == 0.0) {
        return;
      }
      fVar7 = param_4;
      if (fVar5 != 0.0) goto LAB_26cf35fde;
LAB_26cf36140:
      if (fVar4 <= fVar9) {
        return;
      }
      if (param_4 <= fVar4) {
        return;
      }
    }
    else {
      if (fVar8 != 0.0) goto LAB_26cf35fde;
      if (fVar5 < 0.0) {
        fVar9 = (float)((uint)param_4 ^ DAT_26d08d5b0);
        param_4 = fVar5;
        goto joined_r0x00026cf35f0b;
      }
      if (fVar4 <= param_4) {
        return;
      }
      if (fVar5 <= fVar4) {
        return;
      }
LAB_26cf360c8:
      param_4 = fVar7;
      if ((fVar8 < 0.0) || (fVar5 < 0.0)) goto LAB_26cf35f1a;
    }
    logf(fVar4 / fVar9);
    logf(param_4 / fVar9);
  }
  return;
}


/* Address: 26cf362f0; Name: FUN_26cf362f0; Status: ok */

float FUN_26cf362f0(uint param_1,uint param_2,uint param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 == param_3) {
LAB_26cf363e0:
    fVar2 = 0.0;
  }
  else {
    fVar3 = param_4;
    if (param_2 < param_3) {
      if (param_1 < param_2) {
        param_1 = param_2;
        if (param_4 <= 0.0) {
          fVar1 = (float)(int)(param_3 - param_2);
          fVar3 = 0.0;
          goto LAB_26cf3641a;
        }
      }
      else {
        if (param_3 <= param_1) {
          param_1 = param_3;
        }
        if (param_4 <= 0.0) {
LAB_26cf36404:
          fVar1 = (float)(int)(param_3 - param_2);
          fVar3 = (float)(int)(param_1 - param_2);
LAB_26cf3641a:
          return fVar3 / fVar1;
        }
      }
      if (param_4 <= (float)param_2) {
        fVar3 = (float)param_2;
      }
      fVar1 = (float)param_1;
      if (fVar1 <= fVar3) goto LAB_26cf363e0;
      if (param_4 <= (float)param_3) {
        param_4 = (float)param_3;
      }
      if (param_4 <= fVar1) {
        return DAT_26d08d59c;
      }
    }
    else {
      if (param_1 < param_3) {
        param_1 = param_3;
        if (param_4 <= 0.0) {
          fVar1 = (float)(int)(param_3 - param_2);
          fVar3 = fVar1;
          goto LAB_26cf3641a;
        }
      }
      else {
        if (param_2 <= param_1) {
          param_1 = param_2;
        }
        if (param_4 <= 0.0) goto LAB_26cf36404;
      }
      if (param_4 <= (float)param_3) {
        fVar3 = (float)param_3;
      }
      fVar1 = (float)param_1;
      if (fVar1 <= fVar3) {
        return DAT_26d08d59c;
      }
      if (param_4 <= (float)param_2) {
        param_4 = (float)param_2;
      }
      fVar2 = DAT_26d08d59c;
      if (param_4 <= fVar1) goto LAB_26cf363cf;
    }
    fVar2 = logf(fVar1 / fVar3);
    fVar3 = logf(param_4 / fVar3);
    fVar2 = fVar2 / fVar3;
    if (param_3 < param_2) {
LAB_26cf363cf:
      return DAT_26d08d59c - fVar2;
    }
  }
  return fVar2;
}


/* Address: 26cf364d0; Name: FUN_26cf364d0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf364d0(longlong param_1,longlong param_2,longlong param_3,float param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  
  if (param_2 == param_3) {
    return;
  }
  if (param_2 < param_3) {
    lVar1 = param_3;
    lVar2 = param_2;
    lVar3 = param_2;
    if ((param_2 <= param_1) && (lVar2 = param_1, param_3 <= param_1)) {
      lVar2 = param_3;
    }
  }
  else {
    lVar1 = param_2;
    lVar2 = param_3;
    lVar3 = param_3;
    if ((param_3 <= param_1) && (lVar2 = param_1, param_2 <= param_1)) {
      lVar2 = param_2;
    }
  }
  if (param_4 <= 0.0) {
    return;
  }
  dVar6 = (double)param_4;
  fVar4 = (float)lVar3;
  dVar5 = (double)lVar3;
  if ((dVar6 <= (double)((ulonglong)(double)lVar3 & _DAT_26d08d5a0)) ||
     (dVar5 = dVar6, 0.0 <= fVar4)) {
    dVar7 = (double)lVar1;
    fVar9 = (float)lVar1;
    if (dVar6 <= (double)((ulonglong)dVar7 & _DAT_26d08d5a0)) {
      if (fVar4 != 0.0) goto LAB_26cf36684;
      if (fVar9 < 0.0) {
        dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
        dVar8 = dVar7;
        if ((double)lVar2 <= dVar5) {
          return;
        }
        goto LAB_26cf366fe;
      }
LAB_26cf36594:
      if (fVar9 == 0.0) goto LAB_26cf365b0;
      if ((double)lVar2 <= dVar5) {
        return;
      }
      dVar8 = dVar7;
      if (dVar7 <= (double)lVar2) {
        return;
      }
      goto LAB_26cf3693d;
    }
    if (fVar9 < 0.0) {
      dVar8 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
      if (fVar4 == 0.0) {
        return;
      }
      goto LAB_26cf36792;
    }
    dVar7 = dVar6;
    if (fVar4 == 0.0) goto LAB_26cf36594;
LAB_26cf36684:
    dVar8 = dVar7;
    if ((float)lVar1 != 0.0) goto LAB_26cf36792;
    if (fVar4 < 0.0) goto LAB_26cf366ac;
LAB_26cf365b0:
    if ((double)lVar2 <= dVar5) {
      return;
    }
    dVar8 = dVar7;
    if (dVar7 <= (double)lVar2) {
      return;
    }
LAB_26cf36960:
    log((double)lVar2 / dVar5);
    log(dVar8 / dVar5);
  }
  else {
    dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
    if ((double)((ulonglong)(double)lVar1 & _DAT_26d08d5a0) < dVar6) {
      dVar8 = dVar5;
      dVar7 = dVar6;
      if (0.0 <= (float)lVar1) goto LAB_26cf36684;
LAB_26cf36792:
      dVar7 = (double)lVar2;
      if (dVar7 <= dVar5) {
        return;
      }
      if (dVar8 <= dVar7) {
        return;
      }
      if ((float)(lVar3 * lVar1) < 0.0) {
        fVar4 = (float)param_1;
        if (!NAN(fVar4)) {
          if (fVar4 == 0.0) {
            return;
          }
          if (fVar4 <= 0.0) {
            log((double)((ulonglong)dVar7 ^ _DAT_26d08d5c0) / dVar6);
            log((double)((ulonglong)dVar5 ^ _DAT_26d08d5c0) / dVar6);
            return;
          }
        }
        log(dVar7 / dVar6);
        log(dVar8 / dVar6);
        return;
      }
LAB_26cf3693d:
      if ((0.0 <= fVar4) && (0.0 <= (float)lVar1)) goto LAB_26cf36960;
    }
    else {
      dVar8 = (double)lVar1;
      if ((float)lVar1 != 0.0) goto LAB_26cf36792;
LAB_26cf366ac:
      if ((double)lVar2 <= dVar5) {
        return;
      }
      dVar8 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
LAB_26cf366fe:
      if (dVar8 <= (double)lVar2) {
        return;
      }
    }
    log((double)lVar2 / dVar8);
    log(dVar5 / dVar8);
  }
  return;
}


/* Address: 26cf36ab0; Name: FUN_26cf36ab0; Status: ok */

ulonglong FUN_26cf36ab0(ulonglong param_1,ulonglong param_2,ulonglong param_3,float param_4)

{
  float fVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (param_2 == param_3) {
LAB_26cf36be0:
    uVar2 = 0;
  }
  else {
    if (param_2 < param_3) {
      if (param_1 < param_2) {
        param_1 = param_2;
        if (param_4 <= 0.0) {
          dVar5 = (double)(longlong)(param_3 - param_2);
          dVar4 = 0.0;
          goto LAB_26cf36c1c;
        }
      }
      else {
        if (param_3 <= param_1) {
          param_1 = param_3;
        }
        if (param_4 <= 0.0) {
LAB_26cf36c04:
          dVar5 = (double)(longlong)(param_3 - param_2);
          dVar4 = (double)(longlong)(param_1 - param_2);
LAB_26cf36c1c:
          return CONCAT44((int)((ulonglong)(dVar4 / dVar5) >> 0x20),(float)(dVar4 / dVar5));
        }
      }
      dVar5 = (double)param_4;
      dVar4 = dVar5;
      if (dVar5 <= (double)param_2) {
        dVar4 = (double)param_2;
      }
      dVar3 = (double)param_1;
      if (dVar3 <= dVar4) goto LAB_26cf36be0;
      if (dVar5 <= (double)param_3) {
        dVar5 = (double)param_3;
      }
      if (dVar5 <= dVar3) goto LAB_26cf36b3e;
    }
    else {
      if (param_1 < param_3) {
        param_1 = param_3;
        if (param_4 <= 0.0) {
          dVar5 = (double)(longlong)(param_3 - param_2);
          dVar4 = dVar5;
          goto LAB_26cf36c1c;
        }
      }
      else {
        if (param_2 <= param_1) {
          param_1 = param_2;
        }
        if (param_4 <= 0.0) goto LAB_26cf36c04;
      }
      dVar5 = (double)param_4;
      dVar4 = dVar5;
      if (dVar5 <= (double)param_3) {
        dVar4 = (double)param_3;
      }
      dVar3 = (double)param_1;
      if (dVar3 <= dVar4) {
LAB_26cf36b3e:
        return (ulonglong)(uint)DAT_26d08d59c;
      }
      if (dVar5 <= (double)param_2) {
        dVar5 = (double)param_2;
      }
      fVar1 = DAT_26d08d59c;
      if (dVar5 <= dVar3) goto LAB_26cf36bca;
    }
    dVar3 = log(dVar3 / dVar4);
    dVar4 = log(dVar5 / dVar4);
    fVar1 = (float)(dVar3 / dVar4);
    uVar2 = CONCAT44((int)((ulonglong)(dVar3 / dVar4) >> 0x20),fVar1);
    if (param_3 < param_2) {
LAB_26cf36bca:
      return (ulonglong)(uint)(DAT_26d08d59c - fVar1);
    }
  }
  return uVar2;
}


/* Address: 26cf36dd0; Name: FUN_26cf36dd0; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf36dd0(float param_1,double param_2,double param_3,float param_4,float param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  
  if (param_1 <= 0.0) {
    return;
  }
  if (param_2 == param_3) {
    return;
  }
  if (DAT_26d08d59c <= param_1) {
    return;
  }
  if (param_4 <= 0.0) {
    return;
  }
  dVar6 = (double)param_4;
  dVar3 = (double)((ulonglong)param_3 & _DAT_26d08d5a0);
  dVar5 = dVar6;
  dVar7 = dVar6;
  dVar1 = param_3;
  if (dVar6 <= (double)((ulonglong)param_2 & _DAT_26d08d5a0)) {
    if (dVar6 <= dVar3) {
      dVar5 = param_3;
      dVar7 = param_2;
      if (param_3 < param_2) {
        param_1 = DAT_26d08d59c - param_1;
        dVar5 = param_2;
        dVar7 = param_3;
      }
      if (param_2 * param_3 < 0.0) goto LAB_26cf36f3b;
LAB_26cf37281:
      if (param_2 < 0.0) goto LAB_26cf37050;
joined_r0x00026cf3734d:
      if (0.0 <= dVar1) {
LAB_26cf36e8b:
        pow(dVar5 / dVar7,(double)param_1);
        return;
      }
      goto LAB_26cf37050;
    }
    if (0.0 <= param_3) {
      if (param_3 < param_2) {
        param_1 = DAT_26d08d59c - param_1;
        dVar5 = param_2;
        goto LAB_26cf36e8b;
      }
      dVar7 = param_2;
      if (param_3 == 0.0) {
        if (param_2 < 0.0) {
          dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
          goto LAB_26cf37050;
        }
        goto LAB_26cf36e8b;
      }
      goto joined_r0x00026cf372fe;
    }
    dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
    dVar7 = param_2;
    if (param_2 <= param_3) goto LAB_26cf37050;
    param_1 = DAT_26d08d59c - param_1;
    dVar7 = dVar5;
    dVar2 = param_2;
  }
  else {
    dVar2 = dVar6;
    if (param_2 < 0.0) {
      dVar5 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
      dVar7 = dVar5;
      if (dVar6 <= dVar3) {
        dVar2 = param_3;
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          dVar7 = param_3;
          goto LAB_26cf37050;
        }
      }
      else {
        if (param_3 < 0.0) {
          if (param_2 <= param_3) goto LAB_26cf37050;
          param_1 = DAT_26d08d59c - param_1;
          goto LAB_26cf37281;
        }
        if (param_3 == 0.0) goto LAB_26cf37050;
      }
    }
    else {
      if (dVar6 <= dVar3) {
        if (param_2 <= param_3) {
          dVar5 = param_3;
          if (param_2 * param_3 < 0.0) goto LAB_26cf36f3b;
          goto LAB_26cf36e8b;
        }
        param_1 = DAT_26d08d59c - param_1;
        dVar7 = param_3;
joined_r0x00026cf372fe:
        dVar1 = dVar7;
        if (param_2 * param_3 < 0.0) goto LAB_26cf36f3b;
        goto joined_r0x00026cf3734d;
      }
      if (0.0 <= param_3) {
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          goto LAB_26cf36e8b;
        }
        if (param_3 == 0.0) goto LAB_26cf36e8b;
        goto joined_r0x00026cf3734d;
      }
      param_1 = DAT_26d08d59c - param_1;
      dVar7 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
    }
  }
  dVar5 = dVar2;
  if (param_2 * param_3 < 0.0) {
LAB_26cf36f3b:
    dVar3 = param_2;
    if (param_3 <= param_2) {
      dVar3 = param_3;
    }
    fVar4 = (float)((uint)(float)dVar3 ^ DAT_26d08d5b0) /
            (float)((uint)((float)param_3 - (float)param_2) & DAT_26d08d5d0);
    fVar8 = param_5 + fVar4;
    if ((fVar4 - param_5 <= param_1) && (param_1 <= fVar8)) {
      return;
    }
    if (param_1 < fVar4) {
      pow((double)((ulonglong)dVar7 ^ _DAT_26d08d5c0) / dVar6,
          (double)(DAT_26d08d59c - param_1 / (fVar4 - param_5)));
      return;
    }
    pow(dVar5 / dVar6,(double)((param_1 - fVar8) / (DAT_26d08d59c - fVar8)));
    return;
  }
LAB_26cf37050:
  pow(dVar7 / dVar5,(double)(DAT_26d08d59c - param_1));
  return;
}


/* Address: 26cf37360; Name: FUN_26cf37360; Status: ok */

/* WARNING: Type propagation algorithm not settling */

void FUN_26cf37360(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 <= 0.0) {
    return;
  }
  if (param_2 == param_3) {
    return;
  }
  if (DAT_26d08d59c <= param_1) {
    return;
  }
  if (param_4 <= 0.0) {
    return;
  }
  fVar5 = (float)((uint)param_3 & DAT_26d08d5d0);
  fVar1 = param_3;
  fVar3 = param_4;
  fVar4 = param_3;
  if (param_4 <= (float)((uint)param_2 & DAT_26d08d5d0)) {
    fVar6 = param_2;
    if (param_4 <= fVar5) {
      if (param_3 < param_2) {
        param_1 = DAT_26d08d59c - param_1;
        fVar1 = param_2;
        fVar6 = param_3;
      }
      if (param_2 * param_3 < 0.0) goto LAB_26cf374a6;
LAB_26cf377c2:
      fVar5 = fVar6;
      fVar3 = fVar1;
      if (param_2 < 0.0) goto LAB_26cf375a0;
    }
    else {
      if (param_3 < 0.0) {
        fVar5 = param_2;
        fVar1 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
        if (param_2 <= param_3) goto LAB_26cf375a0;
        param_1 = DAT_26d08d59c - param_1;
        fVar1 = param_2;
        goto joined_r0x00026cf376c9;
      }
      if (param_3 < param_2) {
        param_1 = DAT_26d08d59c - param_1;
        fVar2 = param_2;
        goto LAB_26cf37408;
      }
      if (param_3 == 0.0) {
        fVar1 = param_4;
        fVar3 = (float)((uint)param_4 ^ DAT_26d08d5b0);
        fVar4 = param_2;
        goto joined_r0x00026cf37851;
      }
joined_r0x00026cf37807:
      fVar1 = param_4;
      fVar4 = fVar6;
      if (param_2 * param_3 < 0.0) goto LAB_26cf374a6;
    }
joined_r0x00026cf37851:
    param_4 = fVar6;
    fVar2 = fVar1;
    fVar5 = param_4;
    fVar1 = fVar3;
    if (0.0 <= fVar4) {
LAB_26cf37408:
      powf(fVar2 / param_4,param_1);
      return;
    }
  }
  else {
    if (param_2 < 0.0) {
      fVar6 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
      fVar1 = fVar6;
      if (param_4 <= fVar5) {
        fVar1 = param_3;
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          fVar5 = param_3;
          fVar1 = fVar6;
          goto LAB_26cf375a0;
        }
joined_r0x00026cf376c9:
        fVar5 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
        fVar6 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
        if (param_2 * param_3 < 0.0) goto LAB_26cf374a6;
        goto LAB_26cf375a0;
      }
      fVar5 = fVar6;
      if (param_3 < 0.0) {
        if (param_2 <= param_3) goto LAB_26cf375a0;
        param_1 = DAT_26d08d59c - param_1;
        goto LAB_26cf377c2;
      }
      if (param_3 == 0.0) goto LAB_26cf375a0;
    }
    else {
      fVar6 = param_4;
      if (param_4 <= fVar5) {
        if (param_2 <= param_3) {
          fVar2 = param_3;
          if (param_2 * param_3 < 0.0) goto LAB_26cf374a6;
          goto LAB_26cf37408;
        }
        param_1 = DAT_26d08d59c - param_1;
        fVar6 = param_3;
        goto joined_r0x00026cf37807;
      }
      if (0.0 <= param_3) {
        fVar2 = param_4;
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          goto LAB_26cf37408;
        }
        fVar1 = param_4;
        if (param_3 == 0.0) goto LAB_26cf37408;
        goto joined_r0x00026cf37851;
      }
      param_1 = DAT_26d08d59c - param_1;
    }
    fVar1 = param_4;
    fVar6 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
    if (param_2 * param_3 < 0.0) {
LAB_26cf374a6:
      fVar3 = param_2;
      if (param_3 <= param_2) {
        fVar3 = param_3;
      }
      fVar4 = (float)((uint)fVar3 ^ DAT_26d08d5b0) /
              (float)((uint)(param_3 - param_2) & DAT_26d08d5d0);
      fVar3 = param_5 + fVar4;
      if ((fVar4 - param_5 <= param_1) && (param_1 <= fVar3)) {
        return;
      }
      if (param_1 < fVar4) {
        powf((float)((uint)fVar6 ^ DAT_26d08d5b0) / param_4,
             DAT_26d08d59c - param_1 / (fVar4 - param_5));
        return;
      }
      powf(fVar1 / param_4,(param_1 - fVar3) / (DAT_26d08d59c - fVar3));
      return;
    }
    fVar5 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
  }
LAB_26cf375a0:
  powf(fVar5 / fVar1,DAT_26d08d59c - param_1);
  return;
}


/* Address: 26cf37870; Name: FUN_26cf37870; Status: ok */

/* WARNING: Type propagation algorithm not settling */

int FUN_26cf37870(float param_1,int param_2,int param_3,float param_4,float param_5)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar1 = DAT_26d08d5b0;
  if (param_1 <= 0.0) {
    return param_2;
  }
  if (param_2 == param_3) {
    return param_3;
  }
  if (DAT_26d08d59c <= param_1) {
    return param_3;
  }
  if (param_4 <= 0.0) {
    if (param_1 < DAT_26d08d59c) {
      fVar4 = DAT_26d08d5f8;
      if (param_3 < param_2) {
        fVar4 = DAT_26d08d6e0;
      }
      return (int)((float)(param_3 - param_2) * param_1 + fVar4) + param_2;
    }
LAB_26cf3793d:
    iVar2 = 0;
  }
  else {
    fVar7 = (float)param_2;
    fVar6 = (float)param_3;
    fVar3 = (float)((uint)fVar6 & DAT_26d08d5d0);
    fVar5 = fVar6;
    fVar4 = param_4;
    if (param_4 <= (float)((uint)fVar7 & DAT_26d08d5d0)) {
      fVar4 = fVar7;
      if (param_4 <= fVar3) {
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          fVar4 = fVar6;
          fVar5 = fVar7;
        }
        goto LAB_26cf379b0;
      }
      if (fVar6 < 0.0) {
LAB_26cf37c24:
        fVar5 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          fVar3 = fVar4;
          goto joined_r0x00026cf37ccc;
        }
        goto LAB_26cf37b70;
      }
      fVar5 = fVar7;
      if (param_3 < param_2) {
LAB_26cf37a82:
        param_1 = DAT_26d08d59c - param_1;
        fVar4 = param_4;
        goto LAB_26cf37a94;
      }
      if (fVar6 == 0.0) {
        fVar5 = param_4;
        if (0.0 <= fVar7) goto LAB_26cf37a94;
        fVar5 = (float)((uint)param_4 ^ DAT_26d08d5b0);
        goto LAB_26cf37b70;
      }
joined_r0x00026cf37d58:
      fVar5 = param_4;
      fVar3 = fVar4;
      if ((float)(param_2 * param_3) < 0.0) goto LAB_26cf379d9;
joined_r0x00026cf37d80:
      if (0.0 <= fVar3) {
LAB_26cf37a94:
        fVar5 = powf(fVar5 / fVar4,param_1);
        return (int)(fVar5 * fVar4);
      }
    }
    else if (0.0 <= fVar7) {
      if (param_4 <= fVar3) {
        if (param_2 <= param_3) goto LAB_26cf37a94;
        param_1 = DAT_26d08d59c - param_1;
        fVar4 = fVar6;
        goto joined_r0x00026cf37d58;
      }
      if (fVar6 < 0.0) goto LAB_26cf37c24;
      fVar5 = param_4;
      if (param_3 < param_2) goto LAB_26cf37a82;
      if (fVar6 == 0.0) goto LAB_26cf37a94;
LAB_26cf379b0:
      if ((float)(param_2 * param_3) < 0.0) {
LAB_26cf379d9:
        if (param_2 <= param_3) {
          param_3 = param_2;
        }
        fVar6 = (float)((uint)(float)param_3 ^ DAT_26d08d5b0) /
                (float)((uint)(fVar6 - fVar7) & DAT_26d08d5d0);
        fVar3 = param_5 + fVar6;
        if ((param_1 < fVar6 - param_5) || (fVar3 < param_1)) {
          if (param_1 < fVar6) {
            fVar4 = powf((float)((uint)fVar4 ^ DAT_26d08d5b0) / param_4,
                         DAT_26d08d59c - param_1 / (fVar6 - param_5));
            return (int)(float)((uint)(fVar4 * param_4) ^ uVar1);
          }
          fVar4 = powf(fVar5 / param_4,(param_1 - fVar3) / (DAT_26d08d59c - fVar3));
          return (int)(fVar4 * param_4);
        }
        goto LAB_26cf3793d;
      }
      fVar3 = fVar6;
      if (0.0 <= fVar7) goto joined_r0x00026cf37d80;
    }
    else {
      fVar5 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
      if (param_4 <= fVar3) {
        fVar3 = fVar6;
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          fVar4 = fVar6;
        }
        else {
joined_r0x00026cf37ccc:
          fVar5 = fVar3;
          fVar4 = (float)(DAT_26d08d5b0 ^ (uint)param_4);
          if ((float)(param_2 * param_3) < 0.0) goto LAB_26cf379d9;
        }
      }
      else {
        fVar4 = fVar5;
        if (fVar6 < 0.0) {
          if (param_3 < param_2) {
            param_1 = DAT_26d08d59c - param_1;
          }
        }
        else {
          fVar3 = param_4;
          if (fVar6 != 0.0) goto joined_r0x00026cf37ccc;
        }
      }
    }
LAB_26cf37b70:
    fVar4 = powf(fVar4 / fVar5,DAT_26d08d59c - param_1);
    iVar2 = (int)(fVar4 * fVar5);
  }
  return iVar2;
}


/* Address: 26cf37da0; Name: FUN_26cf37da0; Status: ok */

ulonglong FUN_26cf37da0(float param_1,uint param_2,uint param_3,float param_4)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = (ulonglong)param_2;
  if (0.0 < param_1) {
    if ((param_2 == param_3) || (DAT_26d08d59c <= param_1)) {
      return (ulonglong)param_3;
    }
    if (param_4 <= 0.0) {
      uVar1 = 0;
      if (param_1 < DAT_26d08d59c) {
        fVar3 = DAT_26d08d6e0;
        if (param_2 <= param_3) {
          fVar3 = DAT_26d08d5f8;
        }
        uVar1 = (ulonglong)((int)((float)(int)(param_3 - param_2) * param_1 + fVar3) + param_2);
      }
    }
    else {
      fVar3 = param_4;
      if (param_4 <= (float)param_2) {
        fVar3 = (float)param_2;
      }
      if (param_4 <= (float)param_3) {
        param_4 = (float)param_3;
      }
      fVar2 = param_4;
      if (param_3 < param_2) {
        param_1 = DAT_26d08d59c - param_1;
        fVar2 = fVar3;
        fVar3 = param_4;
      }
      fVar2 = powf(fVar2 / fVar3,param_1);
      uVar1 = (ulonglong)(fVar2 * fVar3);
    }
  }
  return uVar1;
}


/* Address: 26cf37e80; Name: FUN_26cf37e80; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_26cf37e80(float param_1,longlong param_2,longlong param_3,float param_4,float param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  
  if (param_1 <= 0.0) {
    return param_2;
  }
  if (param_2 == param_3) {
    return param_3;
  }
  if (DAT_26d08d59c <= param_1) {
    return param_3;
  }
  if (param_4 <= 0.0) {
    if (DAT_26d08d59c <= param_1) {
      return 0;
    }
    dVar3 = DAT_26d08d5e0;
    if (param_2 <= param_3) {
      dVar3 = DAT_26d08d5e8;
    }
    return (longlong)((double)((float)(param_3 - param_2) * param_1) + dVar3) + param_2;
  }
  dVar5 = (double)param_2;
  dVar6 = (double)param_4;
  dVar2 = (double)param_3;
  fVar8 = (float)param_2;
  fVar9 = (float)param_3;
  dVar3 = (double)((ulonglong)dVar2 & _DAT_26d08d5a0);
  dVar4 = dVar6;
  dVar1 = dVar6;
  if ((double)((ulonglong)dVar5 & _DAT_26d08d5a0) < dVar6) {
    if (fVar8 < 0.0) {
      dVar7 = (double)(float)(DAT_26d08d5b0 ^ (uint)param_4);
      dVar1 = dVar7;
      if (dVar3 < dVar6) {
        dVar2 = dVar7;
        if (fVar9 < 0.0) {
          if (param_3 < param_2) {
            param_1 = DAT_26d08d59c - param_1;
          }
          goto LAB_26cf38180;
        }
        dVar3 = dVar6;
        if (fVar9 == 0.0) goto LAB_26cf38180;
      }
      else {
        if (param_3 < param_2) {
          param_1 = DAT_26d08d59c - param_1;
          goto LAB_26cf38180;
        }
        dVar3 = dVar2;
        if (fVar9 == 0.0) goto LAB_26cf382c9;
      }
joined_r0x00026cf3837b:
      dVar7 = dVar3;
      dVar2 = dVar1;
      if (0.0 <= (float)(param_2 * param_3)) goto LAB_26cf38180;
      goto LAB_26cf37fb6;
    }
    dVar7 = dVar6;
    if (dVar6 <= dVar3) {
      if (param_3 < param_2) {
        dVar1 = dVar2;
        if (fVar9 != 0.0) {
          param_1 = DAT_26d08d59c - param_1;
          if ((float)(param_2 * param_3) < 0.0) goto LAB_26cf37fb6;
          goto LAB_26cf38456;
        }
      }
      else {
        dVar7 = dVar2;
        dVar4 = dVar2;
        if (fVar9 != 0.0) goto LAB_26cf3811d;
      }
    }
    else {
      dVar2 = dVar6;
      if (fVar9 < 0.0) goto LAB_26cf38260;
      dVar5 = dVar6;
      if (param_3 < param_2) goto LAB_26cf380fa;
      if (fVar9 != 0.0) goto LAB_26cf37f90;
    }
LAB_26cf381d2:
    dVar7 = dVar4;
    dVar6 = dVar1;
    if (param_2 == 0) goto LAB_26cf3811d;
  }
  else {
    if (dVar6 <= dVar3) {
      dVar4 = dVar2;
      if (param_3 < param_2) {
        if (fVar9 == 0.0) {
          dVar1 = dVar2;
          dVar4 = dVar5;
          if (fVar8 < 0.0) {
            dVar7 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
            goto LAB_26cf38180;
          }
          goto LAB_26cf381d2;
        }
        param_1 = DAT_26d08d59c - param_1;
        dVar7 = dVar5;
      }
      else {
LAB_26cf38235:
        dVar7 = dVar4;
        dVar2 = dVar5;
        if (fVar9 == 0.0) {
          dVar1 = dVar5;
          dVar7 = dVar5;
          if (fVar8 < 0.0) {
LAB_26cf382c9:
            dVar2 = dVar7;
            dVar7 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
            goto LAB_26cf38180;
          }
          goto LAB_26cf381d2;
        }
      }
LAB_26cf37f90:
      if ((float)(param_2 * param_3) < 0.0) {
LAB_26cf37fb6:
        if (param_2 <= param_3) {
          param_3 = param_2;
        }
        fVar8 = (float)((uint)(float)param_3 ^ DAT_26d08d5b0) /
                (float)((uint)(fVar9 - fVar8) & DAT_26d08d5d0);
        fVar9 = param_5 + fVar8;
        if ((fVar8 - param_5 <= param_1) && (param_1 <= fVar9)) {
          return 0;
        }
        if (fVar8 <= param_1) {
          dVar3 = pow(dVar7 / dVar6,(double)((param_1 - fVar9) / (DAT_26d08d59c - fVar9)));
          return (longlong)(dVar3 * dVar6);
        }
        dVar3 = pow((double)((ulonglong)dVar2 ^ _DAT_26d08d5c0) / dVar6,
                    (double)(DAT_26d08d59c - param_1 / (fVar8 - param_5)));
        return (longlong)(double)((ulonglong)(dVar3 * dVar6) ^ _DAT_26d08d5c0);
      }
      if (fVar8 < 0.0) goto LAB_26cf38180;
LAB_26cf38456:
      dVar6 = dVar2;
      if (fVar9 < 0.0) {
LAB_26cf38180:
        dVar3 = pow(dVar2 / dVar7,(double)(DAT_26d08d59c - param_1));
        return (longlong)(dVar3 * dVar7);
      }
      goto LAB_26cf3811d;
    }
    dVar2 = dVar5;
    if (fVar9 < 0.0) {
LAB_26cf38260:
      dVar7 = (double)(float)((uint)param_4 ^ DAT_26d08d5b0);
      if (param_2 <= param_3) goto LAB_26cf38180;
      param_1 = DAT_26d08d59c - param_1;
      dVar1 = dVar7;
      dVar3 = dVar2;
      goto joined_r0x00026cf3837b;
    }
    if (param_2 <= param_3) goto LAB_26cf38235;
LAB_26cf380fa:
    dVar4 = dVar5;
    if (fVar9 != 0.0) {
      param_1 = DAT_26d08d59c - param_1;
      dVar7 = dVar4;
      goto LAB_26cf3811d;
    }
  }
  param_1 = DAT_26d08d59c - param_1;
  dVar7 = dVar4;
  dVar6 = dVar1;
LAB_26cf3811d:
  dVar3 = pow(dVar7 / dVar6,(double)param_1);
  return (longlong)(dVar3 * dVar6);
}


/* Address: 26cf384b0; Name: FUN_26cf384b0; Status: ok */

ulonglong FUN_26cf384b0(float param_1,ulonglong param_2,ulonglong param_3,float param_4)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  uVar1 = param_2;
  if (0.0 < param_1) {
    if ((param_2 == param_3) || (DAT_26d08d59c <= param_1)) {
      return param_3;
    }
    if (param_4 <= 0.0) {
      uVar1 = 0;
      if (param_1 < DAT_26d08d59c) {
        dVar3 = DAT_26d08d5e0;
        if (param_2 <= param_3) {
          dVar3 = DAT_26d08d5e8;
        }
        uVar1 = (longlong)((double)((float)(longlong)(param_3 - param_2) * param_1) + dVar3) +
                param_2;
      }
    }
    else {
      dVar3 = (double)param_4;
      dVar2 = dVar3;
      if (dVar3 <= (double)param_2) {
        dVar2 = (double)param_2;
      }
      if (dVar3 <= (double)param_3) {
        dVar3 = (double)param_3;
      }
      dVar4 = dVar3;
      if (param_3 < param_2) {
        param_1 = DAT_26d08d59c - param_1;
        dVar4 = dVar2;
        dVar2 = dVar3;
      }
      dVar3 = pow(dVar4 / dVar2,(double)param_1);
      dVar3 = dVar3 * dVar2;
      if (DAT_26d08d5f0 <= dVar3) {
        uVar1 = (longlong)(dVar3 - DAT_26d08d5f0) ^ 0x8000000000000000;
      }
      else {
        uVar1 = (ulonglong)dVar3;
      }
    }
  }
  return uVar1;
}


/* Address: 26cf38630; Name: FUN_26cf38630; Status: ok */

void FUN_26cf38630(uint param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = DAT_26d15c080;
  if ((*(char *)(DAT_26d15c080 + 0x2200) == '\0') && (*(longlong *)(DAT_26d15c080 + 0x14a8) == 0)) {
    lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
    if (lVar2 != *(longlong *)(DAT_26d15c080 + 0x1fd8)) {
      *(longlong *)(DAT_26d15c080 + 0x1fd8) = lVar2;
      *(undefined8 *)(lVar3 + 0x2030) = 0xffffffffffffffff;
    }
    *(undefined2 *)(lVar3 + 0x2078) = 0;
    *(undefined2 *)(lVar3 + 0x2039) = 0;
    cVar1 = *(char *)(lVar2 + 0xd3);
    *(undefined2 *)(lVar3 + 0x2078) = 0x101;
    *(undefined4 *)(lVar3 + 0x207c) = 0x5610;
    *(int *)(lVar3 + 0x2090) = 2 - ((int)~param_1 >> 0x1f);
    *(uint *)(lVar3 + 0x2080) = (-(uint)(cVar1 == '\0') & 0xffffffe2) + 0x21;
    *(undefined1 *)(lVar3 + 0x207a) = 0;
    *(undefined4 *)(lVar3 + 0x2084) = 0;
    *(undefined8 *)(lVar3 + 0x2088) = 0xffffffffffffffff;
    *(undefined8 *)(lVar3 + 0x20c0) = 0;
    *(undefined8 *)(lVar3 + 0x20c8) = 0;
    *(undefined8 *)(lVar3 + 0x20e0) = 0x7f7fffff00000000;
    *(undefined8 *)(lVar3 + 0x20e8) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar3 + 0x20f0) = 0xffffffffffffffff;
    *(undefined8 *)(lVar3 + 0x20f8) = 0;
    *(undefined8 *)(lVar3 + 0x2100) = 0;
    *(undefined8 *)(lVar3 + 0x2118) = 0x7f7fffff00000000;
    *(undefined8 *)(lVar3 + 0x2120) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar3 + 0x2128) = 0xffffffffffffffff;
    *(undefined8 *)(lVar3 + 0x2130) = 0;
    *(undefined8 *)(lVar3 + 0x2138) = 0;
    *(undefined4 *)(lVar3 + 0x20bc) = 0;
    *(undefined8 *)(lVar3 + 0x2150) = 0x7f7fffff00000000;
    *(undefined8 *)(lVar3 + 0x2158) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar3 + 0x2160) = 0xffffffffffffffff;
    *(undefined8 *)(lVar3 + 0x2168) = 0;
    *(undefined8 *)(lVar3 + 0x2170) = 0;
    *(undefined8 *)(lVar3 + 0x2188) = 0x7f7fffff00000000;
    *(undefined8 *)(lVar3 + 0x2190) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar3 + 0x2198) = 0xffffffffffffffff;
    *(undefined1 *)(lVar3 + 0x2039) = 1;
    if (param_1 != 0xffffffff) {
      *(undefined4 *)(lVar3 + 0x20b8) = 1;
      *(uint *)(lVar3 + 0x20bc) = param_1 + 1;
      return;
    }
    *(undefined1 *)(lVar3 + 0x2079) = 0;
    FUN_26cf59740(lVar3 + 0x20c0);
    *(undefined1 *)(lVar3 + 0x2039) = 0;
  }
  return;
}


/* Address: 26cf38820; Name: FUN_26cf38820; Status: ok */

void FUN_26cf38820(undefined4 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 0x40;
  *(undefined4 *)(lVar1 + 0x1f18) = param_1;
  return;
}


/* Address: 26cf38840; Name: FUN_26cf38840; Status: ok */

undefined4 FUN_26cf38840(longlong param_1)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *_Src;
  byte bVar7;
  int iVar8;
  int *_Dst;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined3 uStack_27;
  undefined5 uStack_24;
  
  if ((*(int *)(param_1 + 0x7c) != 0) && (uVar11 = *(uint *)(param_1 + 8), 0 < (int)uVar11)) {
    piVar12 = *(int **)(param_1 + 0x10);
    piVar9 = piVar12;
    do {
      if (*(int *)(param_1 + 0x7c) == *piVar9) {
        if ((piVar9[1] & 0x20U) != 0) {
          return 0;
        }
        sVar1 = *(short *)(param_1 + 0x80);
        iVar8 = (int)((longlong)piVar9 - (longlong)piVar12 >> 2) * -0x45d1745d;
        uVar10 = sVar1 + iVar8;
        bVar7 = (int)uVar11 <= (int)uVar10 | (byte)(uVar10 >> 0x1f);
        if (bVar7 != 0) {
          return 0;
        }
        piVar12 = piVar12 + (ulonglong)uVar10 * 0xb;
        if (((piVar9[1] ^ piVar12[1]) & 0xc0U) == 0 && (piVar12[1] & 0x20U) == 0) {
          _Dst = piVar12 + 0xb;
          _Src = piVar12;
          if (0 < sVar1) {
            _Dst = piVar9;
            _Src = piVar9 + 0xb;
          }
          uVar2 = *(undefined8 *)piVar9;
          uVar3 = *(undefined8 *)(piVar9 + 2);
          uVar11 = (uint)(ushort)-sVar1;
          if (-sVar1 < 0) {
            uVar11 = (int)sVar1;
          }
          uVar4 = *(undefined8 *)(piVar9 + 4);
          uVar5 = *(undefined8 *)(piVar9 + 6);
          uStack_30 = (undefined4)uVar5;
          uVar6 = *(undefined8 *)(piVar9 + 7);
          uStack_2c = (undefined4)uVar6;
          uStack_24 = (undefined5)*(undefined8 *)(piVar9 + 9);
          memmove(_Dst,_Src,(ulonglong)(uVar11 & 0xffff) * 0x2c);
          *(undefined8 *)piVar12 = uVar2;
          *(undefined8 *)(piVar12 + 2) = uVar3;
          *(undefined8 *)(piVar12 + 4) = uVar4;
          *(ulonglong *)(piVar12 + 6) = CONCAT44(uStack_2c,uStack_30);
          uStack_30._1_3_ = (undefined3)((ulonglong)uVar5 >> 8);
          uStack_28 = (undefined1)((ulonglong)uVar6 >> 0x20);
          uStack_27 = (undefined3)((ulonglong)uVar6 >> 0x28);
          *(ulonglong *)((longlong)piVar12 + 0x19) =
               CONCAT17(uStack_28,CONCAT43(uStack_2c,uStack_30._1_3_));
          *(ulonglong *)((longlong)piVar12 + 0x21) = CONCAT53(uStack_24,uStack_27);
          if ((*(byte *)(param_1 + 0x1a) & 0x40) != 0) {
            FUN_26cf34ab0();
          }
          return 1;
        }
        return CONCAT31((int3)((uint)iVar8 >> 8),bVar7);
      }
      piVar9 = piVar9 + 0xb;
    } while (piVar9 != piVar12 + (ulonglong)uVar11 * 0xb);
  }
  return 0;
}


/* Address: 26cf38990; Name: FUN_26cf38990; Status: ok */

void FUN_26cf38990(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  void *_Dst;
  longlong lVar4;
  size_t _Size;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (param_2 + 0x1f >> 5) * 4;
  uVar5 = param_2 * 0x76 + 3U & 0xfffffffc;
  iVar1 = uVar5 + param_2 * 8;
  iVar6 = iVar2 + iVar1;
  iVar7 = iVar2 + iVar6;
  _Size = (size_t)(iVar2 + iVar7);
  _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(_Size);
  *(void **)(param_1 + 8) = _Dst;
  memset(_Dst,0,_Size);
  lVar3 = *(longlong *)(param_1 + 8);
  lVar4 = param_2 * 0x74 + lVar3;
  *(longlong *)(param_1 + 0x20) = lVar4;
  *(longlong *)(param_1 + 0x28) = lVar4;
  lVar4 = iVar1 + lVar3;
  *(longlong *)(param_1 + 0x18) = lVar3;
  *(longlong *)(param_1 + 0x30) = param_2 * 0x76 + lVar3;
  *(longlong *)(param_1 + 0x38) = (int)uVar5 + lVar3;
  *(longlong *)(param_1 + 0x40) = lVar4;
  *(longlong *)(param_1 + 0x48) = lVar4;
  *(longlong *)(param_1 + 0x50) = iVar6 + lVar3;
  *(longlong *)(param_1 + 0x58) = lVar3 + iVar7;
  return;
}


/* Address: 26cf38a60; Name: FUN_26cf38a60; Status: ok */

void FUN_26cf38a60(longlong param_1)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  ulonglong _NumOfElements;
  short *_Dst;
  short *psVar4;
  int iVar5;
  
  lVar3 = DAT_26d15c080;
  iVar2 = *(int *)(param_1 + 0x6c);
  iVar5 = iVar2 * 0x10;
  if (*(int *)(DAT_26d15c080 + 0x2a54) < iVar5) {
    _Dst = (short *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x2a58) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar3 + 0x2a58),(longlong)*(int *)(lVar3 + 0x2a50));
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x2a58),DAT_26d15c2f0);
    }
    iVar2 = *(int *)(param_1 + 0x6c);
    *(short **)(lVar3 + 0x2a58) = _Dst;
    *(int *)(lVar3 + 0x2a54) = iVar5;
  }
  else {
    _Dst = *(short **)(DAT_26d15c080 + 0x2a58);
  }
  _NumOfElements = (ulonglong)iVar2;
  if (iVar2 < 1) {
    if (_NumOfElements < 2) {
      return;
    }
  }
  else {
    iVar5 = 0;
    psVar4 = _Dst;
    do {
      *psVar4 = (short)iVar5;
      iVar5 = iVar5 + 1;
      *(longlong *)(psVar4 + 4) = param_1;
      psVar4 = psVar4 + 8;
    } while (iVar5 != iVar2);
    if (_NumOfElements == 1) {
      *(undefined2 *)((longlong)*_Dst * 0x74 + *(longlong *)(param_1 + 0x18) + 0x56) = 0;
      return;
    }
  }
  qsort(_Dst,_NumOfElements,0x10,FUN_26ce96740);
  iVar2 = *(int *)(param_1 + 0x6c);
  if (0 < iVar2) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    iVar5 = 0;
    do {
      sVar1 = *_Dst;
      _Dst = _Dst + 8;
      *(short *)(lVar3 + 0x56 + (longlong)sVar1 * 0x74) = (short)iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar2);
    return;
  }
  return;
}


/* Address: 26cf38bc0; Name: FUN_26cf38bc0; Status: ok */

void FUN_26cf38bc0(uint param_1)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  
  puVar2 = *(uint **)(DAT_26d15c080 + 0x22d0);
  if (param_1 == 0xffffffff) {
    param_1 = puVar2[0x1d];
  }
  uVar4 = (undefined2)param_1;
  if (puVar2[0x1b] == param_1) {
    uVar4 = 0xffff;
  }
  if ((puVar2[1] & 7) == 0) {
    return;
  }
  *(undefined2 *)((longlong)puVar2 + 0x226) = uVar4;
  *(undefined1 *)((longlong)puVar2 + 0x23e) = 1;
  *(short *)((longlong)puVar2 + 0x7a) = (short)puVar2[0x1e];
  pcVar6 = "##ContextMenu";
  uVar5 = ~*puVar2;
  pbVar7 = (byte *)0x26d13e511;
  bVar1 = s___ContextMenu_26d13e510[1];
  if (s___ContextMenu_26d13e510[1] == '#') goto LAB_26cf38c57;
LAB_26cf38c28:
  uVar3 = 0x23;
  do {
    pcVar6 = (char *)pbVar7;
    uVar5 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar3 ^ uVar5) & 0xff) * 4) ^ uVar5 >> 8;
    while( true ) {
      bVar1 = *pcVar6;
      uVar3 = (uint)bVar1;
      if (bVar1 == 0) {
        FUN_26cf11ee0(~uVar5,0);
        return;
      }
      pbVar7 = (byte *)(pcVar6 + 1);
      if (bVar1 != 0x23) break;
      bVar1 = pcVar6[1];
      if (bVar1 != 0x23) goto LAB_26cf38c28;
LAB_26cf38c57:
      uVar3 = (uint)bVar1;
      if (pcVar6[2] != 0x23) break;
      pcVar6 = pcVar6 + 3;
      uVar5 = ~*puVar2;
    }
  } while( true );
}


/* Address: 26cf38c80; Name: FUN_26cf38c80; Status: ok */

longlong FUN_26cf38c80(char *param_1,uint param_2)

{
  undefined4 uVar1;
  float fVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar3 = DAT_26d15c080;
  lVar8 = DAT_26d15c080 + 0x2210;
  if ((param_1 == (char *)0x0) ||
     ((*(int *)(DAT_26d15c080 + 0x2224) != -1 &&
      (iVar5 = strcmp(param_1,(char *)(DAT_26d15c080 + 0x2228)), iVar5 == 0)))) {
    fVar2 = *(float *)(lVar3 + 0x2250);
    fVar9 = (*(float *)(lVar3 + 0x225c) - *(float *)(lVar3 + 0x2254)) *
            (*(float *)(lVar3 + 0x2258) - fVar2);
    if (fVar9 < *(float *)(lVar3 + 0x2280) || fVar9 == *(float *)(lVar3 + 0x2280)) {
      iVar5 = *(int *)(lVar3 + 0x2270);
      *(uint *)(lVar3 + 0x2278) = param_2;
      uVar7 = *(uint *)(lVar3 + 0x2204);
      *(float *)(lVar3 + 0x2280) = fVar9;
      *(int *)(lVar3 + 0x2284) = iVar5;
      *(bool *)(lVar3 + 0x2249) = *(int *)(lVar3 + 0x2288) == iVar5;
      if (*(int *)(lVar3 + 0x2288) == iVar5) {
        if ((uVar7 & 0x800) == 0 && (param_2 & 0x800) == 0) {
          if (*(int *)(lVar3 + 0x2274) == 0) {
            local_28 = fVar2;
            fStack_24 = *(float *)(lVar3 + 0x2254);
            fStack_20 = *(float *)(lVar3 + 0x2258);
            fStack_1c = *(float *)(lVar3 + 0x225c);
            FUN_26cf43420(&local_28);
            uVar7 = *(uint *)(lVar3 + 0x2204);
          }
          else {
            local_28 = DAT_26d08c684 + fVar2;
            fStack_24 = DAT_26d08c684 + *(float *)(lVar3 + 0x2254);
            fStack_20 = *(float *)(lVar3 + 0x2258) + DAT_26d08c688;
            fStack_1c = *(float *)(lVar3 + 0x225c) + DAT_26d08c688;
            uVar1 = *(undefined4 *)(lVar3 + 0xd34);
            uVar6 = FUN_26ce94cb0(**(undefined8 **)(lVar3 + 0x1fc8),1,"##Foreground");
            FUN_26cf40f20(uVar6,&local_28,uVar1);
            uVar7 = *(uint *)(lVar3 + 0x2204);
          }
        }
        iVar5 = *(int *)(lVar3 + 0x220c);
        *(int *)(lVar3 + 0x228c) = *(int *)(lVar3 + 4);
        if (((uVar7 & 0x10) == 0) || (iVar5 != -1)) {
          if (*(char *)(DAT_26d15c080 + 0x108 + (longlong)iVar5) == '\0') {
            *(undefined1 *)(lVar3 + 0x224a) = 1;
            return lVar8;
          }
          bVar4 = FUN_26cf1ebc0(iVar5 + 0x290,0);
          bVar4 = bVar4 ^ 1;
        }
        else {
          bVar4 = *(int *)(lVar3 + 0x2208) < *(int *)(lVar3 + 4);
        }
        *(byte *)(lVar3 + 0x224a) = bVar4;
        if (bVar4 != 0) {
          return lVar8;
        }
      }
      else {
        *(undefined1 *)(lVar3 + 0x224a) = 0;
        *(undefined4 *)(lVar3 + 0x228c) = *(undefined4 *)(lVar3 + 4);
      }
      if ((param_2 & 0x400) == 0) {
        lVar8 = 0;
      }
      return lVar8;
    }
  }
  return 0;
}


/* Address: 26cf38ec0; Name: FUN_26cf38ec0; Status: ok */

void FUN_26cf38ec0(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar2 = *(uint *)(DAT_26d15c080 + 0x1f90);
  if (uVar2 != 0) {
    if (param_1 == 0) {
      iVar6 = 0;
    }
    else {
      if ((int)uVar2 < 1) {
        return;
      }
      uVar7 = 0;
      lVar8 = *(longlong *)(DAT_26d15c080 + 0x1f98);
      do {
        iVar6 = (int)uVar7;
        if (*(longlong *)(lVar8 + 8) != 0) {
          if (iVar6 < (int)uVar2) {
            lVar5 = lVar8;
            do {
              lVar3 = *(longlong *)(lVar5 + 8);
              if (lVar3 != 0) {
                lVar4 = param_1;
                if (lVar3 == *(longlong *)(param_1 + 0x3c0)) goto LAB_26cf38fa8;
                do {
                  if (lVar3 == lVar4) goto LAB_26cf38fa8;
                  plVar1 = (longlong *)(lVar4 + 0x3b8);
                  lVar4 = *plVar1;
                } while (*plVar1 != 0);
              }
              lVar5 = lVar5 + 0x38;
              if (((uVar2 - iVar6) + uVar7) * 0x38 + *(longlong *)(DAT_26d15c080 + 0x1f98) == lVar5)
              break;
            } while( true );
          }
          goto LAB_26cf38f7a;
        }
LAB_26cf38fa8:
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x38;
      } while (uVar7 != uVar2);
      iVar6 = iVar6 + 1;
    }
LAB_26cf38f7a:
    if (iVar6 < (int)uVar2) {
      FUN_26cf2cf20(iVar6,param_2);
      return;
    }
  }
  return;
}


/* Address: 26cf38fe0; Name: FUN_26cf38fe0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf38fe0(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  undefined4 uVar18;
  undefined8 uVar17;
  double dVar19;
  undefined4 uVar21;
  undefined8 uVar20;
  double dVar22;
  undefined8 uVar23;
  undefined8 local_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined4 uVar24;
  
  uVar14 = param_2 & 0x700000;
  uVar12 = param_2 & 0x1800000;
  bVar9 = uVar14 != 0 && uVar12 != 0;
  if ((uVar14 != 0 && uVar12 != 0) ||
     (cVar7 = FUN_26cf05340("context",0), lVar6 = DAT_26d15c080, cVar7 == '\0')) {
    return;
  }
  FUN_26cf1d190(0x10000);
  uVar11 = *(uint *)(lVar6 + 0x25b4);
  if (uVar14 == 0) {
    cVar7 = FUN_26cf123c0(&DAT_26d14603d,uVar11 >> 0x14 & 1);
    bVar5 = (bool)((byte)(uVar11 >> 0x15) & 1);
    if (cVar7 != '\0') {
      uVar11 = uVar11 & 0xff8fffff | 0x100000;
      bVar5 = bVar9;
    }
    cVar7 = FUN_26cf123c0(&DAT_26d146ecc,bVar5);
    bVar5 = (bool)((byte)(uVar11 >> 0x16) & 1);
    if (cVar7 != '\0') {
      uVar11 = uVar11 & 0xff8fffff | 0x200000;
      bVar5 = bVar9;
    }
    cVar7 = FUN_26cf123c0(&DAT_26d1369b7,bVar5);
    if (cVar7 != '\0') {
      uVar11 = uVar11 & 0xff8fffff | 0x400000;
    }
    if (uVar12 == 0) {
      FUN_26cf56cc0();
      goto LAB_26cf3907a;
    }
  }
  else {
    if (uVar12 != 0) goto LAB_26cf390d4;
LAB_26cf3907a:
    cVar7 = FUN_26cf123c0("0..255",uVar11 >> 0x17 & 1);
    uVar12 = uVar11 >> 0x18 & 1;
    if (cVar7 != '\0') {
      uVar11 = uVar11 & 0xfe7fffff | 0x800000;
      uVar12 = (uint)bVar9;
    }
    cVar7 = FUN_26cf123c0("0.00..1.00",uVar12);
    if (cVar7 != '\0') {
      uVar11 = uVar11 & 0xfe7fffff | 0x1000000;
    }
  }
  FUN_26cf56cc0();
LAB_26cf390d4:
  local_98._0_8_ = 0xbf800000;
  cVar7 = FUN_26cf4df80("Copy as..",local_98,0);
  if (cVar7 != '\0') {
    FUN_26cf56a00(&DAT_26d139302,0);
  }
  cVar7 = FUN_26cf05340(&DAT_26d139302,0);
  if (cVar7 != '\0') {
    fVar1 = *param_1;
    iVar15 = 0;
    if (0.0 <= fVar1) {
      iVar15 = (int)((float)(~-(uint)(DAT_26d08d79c < fVar1) & (uint)fVar1 |
                            (uint)DAT_26d08d79c & -(uint)(DAT_26d08d79c < fVar1)) * _DAT_26d08d800 +
                    DAT_26d08d890);
    }
    fVar2 = param_1[1];
    iVar10 = 0;
    if (0.0 <= fVar2) {
      iVar10 = (int)((float)(~-(uint)(DAT_26d08d79c < fVar2) & (uint)fVar2 |
                            (uint)DAT_26d08d79c & -(uint)(DAT_26d08d79c < fVar2)) * _DAT_26d08d800 +
                    DAT_26d08d890);
    }
    fVar3 = param_1[2];
    iVar13 = 0;
    if (0.0 <= fVar3) {
      iVar13 = (int)((float)(~-(uint)(DAT_26d08d79c < fVar3) & (uint)fVar3 |
                            (uint)DAT_26d08d79c & -(uint)(DAT_26d08d79c < fVar3)) * _DAT_26d08d800 +
                    DAT_26d08d890);
    }
    if ((param_2 & 2) == 0) {
      fVar4 = param_1[3];
      iVar8 = 0;
      if (0.0 <= fVar4) {
        iVar8 = (int)((float)(~-(uint)(DAT_26d08d79c < fVar4) & (uint)fVar4 |
                             (uint)DAT_26d08d79c & -(uint)(DAT_26d08d79c < fVar4)) * _DAT_26d08d800
                     + DAT_26d08d890);
      }
      dVar22 = (double)fVar4;
    }
    else {
      iVar8 = 0xff;
      dVar22 = DAT_26d08d7f8;
    }
    local_68 = (undefined1  [16])0x0;
    local_78 = (undefined1  [16])0x0;
    local_88 = (undefined1  [16])0x0;
    local_98 = (undefined1  [16])0x0;
    dVar19 = (double)fVar3;
    dVar16 = (double)fVar2;
    FUN_26ce84ff0(local_98,0x40,"(%.3ff, %.3ff, %.3ff, %.3ff)",(double)fVar1,dVar16,dVar19,dVar22);
    uVar18 = (undefined4)((ulonglong)dVar16 >> 0x20);
    uVar21 = (undefined4)((ulonglong)dVar19 >> 0x20);
    uVar24 = (undefined4)((ulonglong)dVar22 >> 0x20);
    local_a0 = 0;
    cVar7 = FUN_26cf0a7c0(local_98,0,&local_a0);
    if (cVar7 != '\0') {
      FUN_26cf2bf50(local_98);
    }
    uVar23 = CONCAT44(uVar24,iVar8);
    uVar20 = CONCAT44(uVar21,iVar13);
    uVar17 = CONCAT44(uVar18,iVar10);
    FUN_26ce84ff0(local_98,0x40,"(%d,%d,%d,%d)",iVar15,uVar17,uVar20,uVar23);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
    local_a0 = 0;
    cVar7 = FUN_26cf0a7c0(local_98,0,&local_a0);
    if (cVar7 != '\0') {
      FUN_26cf2bf50(local_98);
    }
    uVar20 = CONCAT44(uVar21,iVar13);
    uVar17 = CONCAT44(uVar18,iVar10);
    FUN_26ce84ff0(local_98,0x40,"#%02X%02X%02X",iVar15,uVar17,uVar20,uVar23);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar24 = (undefined4)((ulonglong)uVar23 >> 0x20);
    local_a0 = 0;
    cVar7 = FUN_26cf0a7c0(local_98,0,&local_a0);
    if (cVar7 != '\0') {
      FUN_26cf2bf50(local_98);
    }
    if ((param_2 & 2) == 0) {
      FUN_26ce84ff0(local_98,0x40,"#%02X%02X%02X%02X",iVar15,CONCAT44(uVar18,iVar10),
                    CONCAT44(uVar21,iVar13),CONCAT44(uVar24,iVar8));
      local_a0 = 0;
      cVar7 = FUN_26cf0a7c0(local_98,0,&local_a0);
      if (cVar7 != '\0') {
        FUN_26cf2bf50(local_98);
      }
    }
    FUN_26cf4fdf0();
  }
  *(uint *)(lVar6 + 0x25b4) = uVar11;
  FUN_26cf12240();
  FUN_26cf4fdf0();
  return;
}


/* Address: 26cf394f0; Name: FUN_26cf394f0; Status: ok */

ulonglong FUN_26cf394f0(byte *param_1,uint param_2,size_t *param_3,undefined8 param_4,void *param_5)

{
  ulonglong _Size;
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *_Str;
  lconv *plVar7;
  size_t sVar8;
  ulonglong uVar9;
  byte *pbVar10;
  size_t *psVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *local_b8;
  int local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  int local_8c;
  byte *local_88;
  undefined8 local_80;
  ulonglong local_78;
  char *local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  pbVar12 = (byte *)(longlong)(int)param_2;
  local_80 = 0;
  _Size = *(ulonglong *)(&DAT_26d090860 + (longlong)pbVar12 * 0x20);
  memcpy(&local_80,param_3,_Size);
  bVar1 = *param_1;
  if (bVar1 != 0x20) goto LAB_26cf3955c;
  do {
    do {
      bVar1 = param_1[1];
      param_1 = param_1 + 1;
    } while (bVar1 == 0x20);
LAB_26cf3955c:
  } while (bVar1 == 9);
  if (bVar1 == 0) {
    if (param_5 == (void *)0x0) {
LAB_26cf396a0:
      pbVar12 = (byte *)0x0;
      goto LAB_26cf3959c;
    }
    memcpy(param_3,param_5,_Size);
  }
  else {
    local_68 = (undefined1  [16])0x0;
    local_58 = (undefined1  [16])0x0;
    if (param_2 - 8 < 2) {
      local_8c = 0;
      _Str = (&PTR_DAT_26d090878)[(ulonglong)param_2 * 4];
      psVar11 = (size_t *)&local_8c;
      if (3 < _Size) {
        psVar11 = param_3;
      }
      local_78 = strlen(_Str);
      local_70 = _Str;
      if (param_2 == 8) {
        if (local_78 == 2) {
          local_a8 = 2;
          local_a0 = &DAT_26d136670;
          iVar4 = FUN_26d05ea30(&local_78,&local_a8);
          if (iVar4 == 0) {
            plVar7 = localeconv();
            if ((*plVar7->decimal_point == '.') && (plVar7->decimal_point[1] == '\0')) {
              local_88 = param_1;
              sVar8 = strlen((char *)param_1);
              pbVar13 = param_1 + sVar8;
              local_78 = FUN_26cf63690(&local_88,pbVar13);
              pbVar12 = (byte *)(local_78 >> 0x20);
              if ((char)(local_78 >> 0x20) == '\0') {
                iVar4 = FUN_26ce82b90(param_1,&DAT_26d136670,psVar11);
                if (sVar8 != 0) {
                  do {
                    iVar6 = isspace((uint)*param_1);
                    if (iVar6 == 0) goto LAB_26cf39e1b;
                    param_1 = param_1 + 1;
                  } while (pbVar13 != param_1);
                }
                goto LAB_26cf39e29;
              }
              *(undefined4 *)psVar11 = (undefined4)local_78;
            }
            else {
              iVar4 = FUN_26ce82b90(param_1,&DAT_26d136670,psVar11);
              if (iVar4 < 1) {
                pbVar12 = (byte *)0x0;
                goto LAB_26cf3959c;
              }
            }
            goto LAB_26cf39586;
          }
        }
      }
      else if (local_78 == 3) {
        local_a8 = 3;
        local_a0 = &DAT_26d13b28f;
        iVar4 = FUN_26d05ea30(&local_78,&local_a8);
        if (iVar4 == 0) {
          plVar7 = localeconv();
          if ((*plVar7->decimal_point == '.') && (plVar7->decimal_point[1] == '\0')) {
            sVar8 = strlen((char *)param_1);
            if (sVar8 == 0) {
              uVar5 = FUN_26ce82b90(param_1,&DAT_26d13b28f,psVar11);
              pbVar12 = (byte *)(ulonglong)uVar5;
            }
            else {
              pbVar13 = param_1 + sVar8;
              pbVar10 = param_1;
              do {
                iVar4 = isspace((uint)*pbVar10);
                if (iVar4 == 0) {
                  if ((pbVar13 != pbVar10) &&
                     ((pbVar12 = pbVar10, *pbVar10 != 0x2b ||
                      ((pbVar12 = pbVar10 + 1, pbVar13 != pbVar12 &&
                       ((pbVar10[1] - 0x2b & 0xfd) != 0)))))) {
                    local_78 = 0;
                    FUN_26d0699c0(&local_b8,pbVar12,pbVar13,&local_78,3);
                    if ((local_b0 == 0) && ((pbVar13 == local_b8 || ((*local_b8 & 0xdf) != 0x58))))
                    {
                      *psVar11 = local_78;
                      goto LAB_26cf39586;
                    }
                  }
                  break;
                }
                pbVar10 = pbVar10 + 1;
              } while (pbVar13 != pbVar10);
              uVar5 = FUN_26ce82b90(param_1,&DAT_26d13b28f,psVar11);
              pbVar12 = (byte *)(ulonglong)uVar5;
              do {
                iVar4 = isspace((uint)*param_1);
                if (iVar4 == 0) goto LAB_26cf398b3;
                param_1 = param_1 + 1;
              } while (pbVar13 != param_1);
            }
            goto LAB_26cf398c0;
          }
          iVar4 = FUN_26ce82b90(param_1,&DAT_26d13b28f,psVar11);
          if (iVar4 < 1) {
            pbVar12 = (byte *)0x0;
            goto LAB_26cf3959c;
          }
          goto LAB_26cf39586;
        }
      }
    }
    else {
      _Str = (char *)FUN_26ce8dbb0(param_4,local_68,0x20);
      if (*_Str == '\0') {
        _Str = (&PTR_DAT_26d090878)[(longlong)pbVar12 * 4];
      }
      local_8c = 0;
      sVar8 = strlen(_Str);
      psVar11 = (size_t *)&local_8c;
      if (3 < _Size) {
        psVar11 = param_3;
      }
      if (param_2 == 6) {
        local_78 = sVar8;
        local_70 = _Str;
        if (sVar8 == 4) {
          local_a8 = 4;
          local_a0 = &DAT_26d13d8bd;
          iVar4 = FUN_26d05ea30(&local_78,&local_a8);
          if (iVar4 == 0) {
            plVar7 = localeconv();
            if ((*plVar7->decimal_point == '.') && (plVar7->decimal_point[1] == '\0')) {
              sVar8 = strlen((char *)param_1);
              if (sVar8 == 0) {
                uVar5 = FUN_26ce82b90(param_1,&DAT_26d13d8bd,psVar11);
                pbVar12 = (byte *)(ulonglong)uVar5;
              }
              else {
                pbVar13 = param_1 + sVar8;
                pbVar10 = param_1;
                do {
                  iVar4 = isspace((uint)*pbVar10);
                  if (iVar4 == 0) {
                    if (pbVar13 != pbVar10) {
                      bVar1 = *pbVar10;
                      local_78 = 0;
                      pbVar12 = (byte *)(ulonglong)((bVar1 - 0x2b & 0xfd) == 0);
                      FUN_26d069140(&local_b8,pbVar12 + (longlong)pbVar10,pbVar13,&local_78,10);
                      if ((local_b0 == 0) &&
                         (local_78 <= 0x8000000000000000 - (ulonglong)(bVar1 != 0x2d))) {
                        uVar9 = local_78;
                        if (bVar1 == 0x2d) {
                          uVar9 = -local_78;
                        }
                        *psVar11 = uVar9;
                        goto LAB_26cf39586;
                      }
                    }
                    break;
                  }
                  pbVar10 = pbVar10 + 1;
                } while (pbVar13 != pbVar10);
                uVar5 = FUN_26ce82b90(param_1,&DAT_26d13d8bd,psVar11);
                pbVar12 = (byte *)(ulonglong)uVar5;
                do {
                  iVar4 = isspace((uint)*param_1);
                  if (iVar4 == 0) {
                    if (((int)uVar5 < 0) && (param_1 != pbVar13)) {
                      pbVar12 = (byte *)0x0;
                      goto LAB_26cf3959c;
                    }
                    break;
                  }
                  param_1 = param_1 + 1;
                } while (pbVar13 != param_1);
              }
              goto LAB_26cf398c0;
            }
            iVar4 = FUN_26ce82b90(param_1,&DAT_26d13d8bd,psVar11);
            if (iVar4 < 1) {
              pbVar12 = (byte *)0x0;
              goto LAB_26cf3959c;
            }
            goto LAB_26cf39586;
          }
        }
      }
      else if (param_2 == 7) {
        local_78 = sVar8;
        local_70 = _Str;
        if (sVar8 == 4) {
          local_a8 = 4;
          local_a0 = &DAT_26d13f76b;
          iVar4 = FUN_26d05ea30(&local_78,&local_a8);
          if (iVar4 == 0) {
            plVar7 = localeconv();
            if ((*plVar7->decimal_point == '.') && (plVar7->decimal_point[1] == '\0')) {
              sVar8 = strlen((char *)param_1);
              pbVar13 = param_1 + sVar8;
              pbVar12 = param_1;
              if (sVar8 == 0) {
                uVar5 = FUN_26ce82b90(pbVar13,&DAT_26d13f76b,psVar11);
                pbVar12 = (byte *)(ulonglong)uVar5;
              }
              else {
                do {
                  iVar4 = isspace((uint)*pbVar12);
                  if (iVar4 == 0) {
                    if (pbVar12 == pbVar13) break;
                    bVar1 = *pbVar12;
                    local_78 = 0;
                    if ((bVar1 - 0x2b & 0xfd) == 0) {
                      FUN_26d069140(&local_b8,pbVar12 + 1,pbVar13,&local_78,10);
                      if (local_b0 != 0) break;
                      sVar8 = local_78;
                      if (bVar1 == 0x2d) {
                        sVar8 = -local_78;
                      }
                    }
                    else {
                      FUN_26d069140(&local_b8,pbVar12,pbVar13,&local_78,10);
                      sVar8 = local_78;
                      if (local_b0 != 0) break;
                    }
                    *psVar11 = sVar8;
                    goto LAB_26cf39586;
                  }
                  pbVar12 = pbVar12 + 1;
                } while (pbVar13 != pbVar12);
                uVar5 = FUN_26ce82b90(param_1,&DAT_26d13f76b,psVar11);
                pbVar12 = (byte *)(ulonglong)uVar5;
                do {
                  iVar4 = isspace((uint)*param_1);
                  if (iVar4 == 0) goto LAB_26cf398b3;
                  param_1 = param_1 + 1;
                } while (pbVar13 != param_1);
              }
              goto LAB_26cf398c0;
            }
            iVar4 = FUN_26ce82b90(param_1,&DAT_26d13f76b,psVar11);
            if (iVar4 < 1) {
              pbVar12 = (byte *)0x0;
              goto LAB_26cf3959c;
            }
            goto LAB_26cf39586;
          }
        }
      }
      else if (param_2 == 4) {
        local_78 = sVar8;
        local_70 = _Str;
        if (sVar8 == 2) {
          local_a8 = 2;
          local_a0 = &DAT_26d141024;
          iVar4 = FUN_26d05ea30(&local_78,&local_a8);
          if (iVar4 == 0) {
            plVar7 = localeconv();
            if ((*plVar7->decimal_point == '.') && (plVar7->decimal_point[1] == '\0')) {
              local_88 = param_1;
              sVar8 = strlen((char *)param_1);
              pbVar13 = param_1 + sVar8;
              local_78 = FUN_26cf637f0(&local_88,pbVar13,10);
              pbVar12 = (byte *)(local_78 >> 0x20);
              if ((char)(local_78 >> 0x20) == '\0') {
                iVar4 = FUN_26ce82b90(param_1,&DAT_26d141024,psVar11);
                if (sVar8 != 0) {
                  do {
                    iVar6 = isspace((uint)*param_1);
                    if (iVar6 == 0) goto LAB_26cf39e1b;
                    param_1 = param_1 + 1;
                  } while (pbVar13 != param_1);
                }
                goto LAB_26cf39e29;
              }
LAB_26cf397ab:
              *(undefined4 *)psVar11 = (undefined4)local_78;
            }
            else {
              iVar4 = FUN_26ce82b90(param_1,&DAT_26d141024,psVar11);
              if (iVar4 < 1) {
                pbVar12 = (byte *)0x0;
                goto LAB_26cf3959c;
              }
            }
            goto LAB_26cf39586;
          }
        }
      }
      else if ((param_2 == 5) && (local_78 = sVar8, local_70 = _Str, sVar8 == 2)) {
        local_a8 = 2;
        local_a0 = &DAT_26d142c07;
        iVar4 = FUN_26d05ea30(&local_78,&local_a8);
        if (iVar4 == 0) {
          plVar7 = localeconv();
          if ((*plVar7->decimal_point == '.') && (plVar7->decimal_point[1] == '\0')) {
            local_88 = param_1;
            sVar8 = strlen((char *)param_1);
            pbVar13 = param_1 + sVar8;
            local_78 = FUN_26cf639b0(&local_88,pbVar13,0,10);
            pbVar12 = (byte *)(local_78 >> 0x20);
            if ((char)(local_78 >> 0x20) != '\0') goto LAB_26cf397ab;
            iVar4 = FUN_26ce82b90(param_1,&DAT_26d142c07,psVar11);
            if (sVar8 != 0) {
              do {
                iVar6 = isspace((uint)*param_1);
                if (iVar6 == 0) goto LAB_26cf39e1b;
                param_1 = param_1 + 1;
              } while (pbVar13 != param_1);
            }
            goto LAB_26cf39e29;
          }
          iVar4 = FUN_26ce82b90(param_1,&DAT_26d142c07,psVar11);
          if (iVar4 < 1) goto LAB_26cf396a0;
          goto LAB_26cf39586;
        }
      }
    }
    iVar4 = FUN_26ce82b90(param_1,_Str,psVar11);
    if (iVar4 < 1) goto LAB_26cf396a0;
    if (_Size < 4) {
      if (param_2 == 0) {
        iVar4 = local_8c;
        if (0x7f < local_8c) {
          iVar4 = 0x7f;
        }
        uVar2 = (undefined1)iVar4;
        if (iVar4 < -0x80) {
          uVar2 = 0x80;
        }
        *(undefined1 *)param_3 = uVar2;
      }
      else if (param_2 == 1) {
        iVar4 = local_8c;
        if (0xff < local_8c) {
          iVar4 = 0xff;
        }
        uVar2 = (undefined1)iVar4;
        if (iVar4 < 0) {
          uVar2 = 0;
        }
        *(undefined1 *)param_3 = uVar2;
      }
      else if (param_2 == 2) {
        iVar4 = local_8c;
        if (0x7fff < local_8c) {
          iVar4 = 0x7fff;
        }
        uVar3 = (undefined2)iVar4;
        if (iVar4 < -0x8000) {
          uVar3 = 0x8000;
        }
        *(undefined2 *)param_3 = uVar3;
      }
      else if (param_2 == 3) {
        iVar4 = local_8c;
        if (0xffff < local_8c) {
          iVar4 = 0xffff;
        }
        uVar3 = (undefined2)iVar4;
        if (iVar4 < 0) {
          uVar3 = 0;
        }
        *(undefined2 *)param_3 = uVar3;
      }
    }
  }
LAB_26cf39586:
  iVar4 = memcmp(&local_80,param_3,_Size);
  pbVar12 = (byte *)CONCAT71((int7)((ulonglong)pbVar12 >> 8),iVar4 != 0);
LAB_26cf3959c:
  return (ulonglong)pbVar12 & 0xffffffff;
LAB_26cf398b3:
  if (((int)pbVar12 < 0) && (pbVar13 != param_1)) goto LAB_26cf396a0;
LAB_26cf398c0:
  if ((int)pbVar12 < 1) {
    pbVar12 = (byte *)0x0;
    goto LAB_26cf3959c;
  }
  goto LAB_26cf39586;
LAB_26cf39e1b:
  if ((iVar4 < 0) && (pbVar13 != param_1)) goto LAB_26cf3959c;
LAB_26cf39e29:
  if (iVar4 < 1) goto LAB_26cf3959c;
  goto LAB_26cf39586;
}


/* Address: 26cf39fc0; Name: FUN_26cf39fc0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf3a0e2) */

longlong FUN_26cf39fc0(void)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  void *_Dst;
  int iVar9;
  undefined8 local_20;
  
  lVar6 = DAT_26d15c080;
  lVar3 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
  lVar8 = *(longlong *)(lVar3 + 0x48);
  if (lVar8 == 0) {
    lVar8 = (*(code *)PTR_malloc_26d07f070)(0xe0,DAT_26d15c2f0);
    FUN_26cea6240(lVar8,lVar6 + 0x11b8);
    *(char **)(lVar8 + 0xd8) = "##Background";
    *(longlong *)(lVar3 + 0x48) = lVar8;
  }
  if ((float)*(double *)(lVar6 + 0x10) == *(float *)(lVar3 + 0x40)) {
    return lVar8;
  }
  FUN_26cea2750(lVar8);
  uVar4 = *(undefined8 *)(*(longlong *)(lVar6 + 0x60) + 0x28);
  uVar5 = *(undefined8 *)(*(longlong *)(lVar6 + 0x60) + 0x30);
  iVar2 = *(int *)(lVar8 + 0xb0);
  if (iVar2 == *(int *)(lVar8 + 0xb4)) {
    if (iVar2 == 0) {
      iVar7 = 8;
    }
    else {
      iVar9 = iVar2 / 2 + iVar2;
      iVar7 = iVar2 + 1;
      if (iVar2 + 1 <= iVar9) {
        iVar7 = iVar9;
      }
      if (iVar7 <= iVar2) goto LAB_26cf3a02c;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar7 << 4);
    if (*(void **)(lVar8 + 0xb8) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar8 + 0xb8),(longlong)*(int *)(lVar8 + 0xb0) << 4);
      FUN_26cf4dd30(*(undefined8 *)(lVar8 + 0xb8));
    }
    *(void **)(lVar8 + 0xb8) = _Dst;
    iVar2 = *(int *)(lVar8 + 0xb0);
    *(int *)(lVar8 + 0xb4) = iVar7;
  }
  else {
LAB_26cf3a02c:
    _Dst = *(void **)(lVar8 + 0xb8);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar2 * 0x10);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  *(int *)(lVar8 + 0xb0) = *(int *)(lVar8 + 0xb0) + 1;
  *(undefined8 *)(lVar8 + 0x70) = uVar4;
  *(undefined8 *)(lVar8 + 0x78) = uVar5;
  FUN_26cea2690(lVar8);
  local_20 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar3 + 8) >> 0x20) +
                      (float)((ulonglong)*(undefined8 *)(lVar3 + 0x10) >> 0x20),
                      (float)*(undefined8 *)(lVar3 + 8) + (float)*(undefined8 *)(lVar3 + 0x10));
  FUN_26cea13f0(lVar8,lVar3 + 8,&local_20,0);
  *(float *)(lVar3 + 0x40) = (float)*(double *)(lVar6 + 0x10);
  return lVar8;
}


/* Address: 26cf3a190; Name: FUN_26cf3a190; Status: ok */

undefined8 FUN_26cf3a190(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if ((*(longlong *)(lVar1 + 0x1c8) != 0) ||
     (puVar2 = (undefined8 *)(lVar1 + 0x280), *(longlong *)(DAT_26d15c080 + 0x22d0) != 0)) {
    puVar2 = (undefined8 *)(lVar1 + 0x250);
  }
  return CONCAT44((float)((ulonglong)*puVar2 >> 0x20) -
                  (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20),
                  (float)*puVar2 - (float)*(undefined8 *)(lVar1 + 0x118));
}


/* Address: 26cf3a1e0; Name: FUN_26cf3a1e0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf3a302) */

longlong FUN_26cf3a1e0(void)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  void *_Dst;
  int iVar9;
  undefined8 local_20;
  
  lVar6 = DAT_26d15c080;
  lVar3 = **(longlong **)(DAT_26d15c080 + 0x1fc8);
  lVar8 = *(longlong *)(lVar3 + 0x50);
  if (lVar8 == 0) {
    lVar8 = (*(code *)PTR_malloc_26d07f070)(0xe0,DAT_26d15c2f0);
    FUN_26cea6240(lVar8,lVar6 + 0x11b8);
    *(char **)(lVar8 + 0xd8) = "##Foreground";
    *(longlong *)(lVar3 + 0x50) = lVar8;
  }
  if ((float)*(double *)(lVar6 + 0x10) == *(float *)(lVar3 + 0x44)) {
    return lVar8;
  }
  FUN_26cea2750(lVar8);
  uVar4 = *(undefined8 *)(*(longlong *)(lVar6 + 0x60) + 0x28);
  uVar5 = *(undefined8 *)(*(longlong *)(lVar6 + 0x60) + 0x30);
  iVar2 = *(int *)(lVar8 + 0xb0);
  if (iVar2 == *(int *)(lVar8 + 0xb4)) {
    if (iVar2 == 0) {
      iVar7 = 8;
    }
    else {
      iVar9 = iVar2 / 2 + iVar2;
      iVar7 = iVar2 + 1;
      if (iVar2 + 1 <= iVar9) {
        iVar7 = iVar9;
      }
      if (iVar7 <= iVar2) goto LAB_26cf3a24c;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar7 << 4);
    if (*(void **)(lVar8 + 0xb8) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar8 + 0xb8),(longlong)*(int *)(lVar8 + 0xb0) << 4);
      FUN_26cf4dd30(*(undefined8 *)(lVar8 + 0xb8));
    }
    *(void **)(lVar8 + 0xb8) = _Dst;
    iVar2 = *(int *)(lVar8 + 0xb0);
    *(int *)(lVar8 + 0xb4) = iVar7;
  }
  else {
LAB_26cf3a24c:
    _Dst = *(void **)(lVar8 + 0xb8);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar2 * 0x10);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  *(int *)(lVar8 + 0xb0) = *(int *)(lVar8 + 0xb0) + 1;
  *(undefined8 *)(lVar8 + 0x70) = uVar4;
  *(undefined8 *)(lVar8 + 0x78) = uVar5;
  FUN_26cea2690(lVar8);
  local_20 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar3 + 8) >> 0x20) +
                      (float)((ulonglong)*(undefined8 *)(lVar3 + 0x10) >> 0x20),
                      (float)*(undefined8 *)(lVar3 + 8) + (float)*(undefined8 *)(lVar3 + 0x10));
  FUN_26cea13f0(lVar8,lVar3 + 8,&local_20,0);
  *(float *)(lVar3 + 0x44) = (float)*(double *)(lVar6 + 0x10);
  return lVar8;
}


/* Address: 26cf3a3b0; Name: FUN_26cf3a3b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf3ae32) */
/* WARNING: Removing unreachable block (ram,0x00026cf3ad0a) */
/* WARNING: Type propagation algorithm not settling */

void FUN_26cf3a3b0(int param_1,byte *param_2,byte *param_3)

{
  ulonglong *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  uint uVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  byte bVar13;
  char cVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  void *pvVar21;
  undefined1 uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint local_b8;
  byte local_ae;
  byte local_ad;
  
  lVar12 = DAT_26d15c080;
  lVar8 = *(longlong *)(DAT_26d15c080 + 0x1488);
  piVar9 = *(int **)(DAT_26d15c080 + 0x2410);
  bVar26 = *param_3;
  bVar15 = *param_2;
  lVar10 = *(longlong *)(piVar9 + 10);
  uVar16 = *(uint *)(DAT_26d15c080 + 0x1e68) & 1;
  if (bVar26 == 0) {
    if (uVar16 == 0) {
      if (*(char *)((longlong)piVar9 + 0x52) == '\0') {
        return;
      }
      goto LAB_26cf3a42a;
    }
LAB_26cf3a650:
    bVar13 = FUN_26cf20800(0x20);
    if ((*(char *)((longlong)piVar9 + 0x52) == '\0') && (bVar13 == 0)) {
      return;
    }
  }
  else {
    *(undefined1 *)((longlong)piVar9 + 0x52) = 1;
    if (uVar16 != 0) goto LAB_26cf3a650;
LAB_26cf3a42a:
    bVar13 = 0;
  }
  uVar16 = piVar9[0xd];
  uVar7 = piVar9[0x13];
  uVar11 = *(ulonglong *)(lVar12 + 0x1e38);
  bVar6 = *(byte *)((longlong)piVar9 + 0x51);
  uVar25 = uVar7 & 0x2000;
  local_b8 = uVar7 & 0x1000;
  local_ad = (byte)((uVar7 & 0x1000) >> 0xc);
  local_ae = (byte)(uVar25 >> 0xd);
  bVar27 = bVar26;
  bVar28 = bVar15;
  if ((*(int *)(lVar12 + 0x1fd4) == param_1) && (*(longlong *)(lVar10 + 0x18) == -1)) {
    if (bVar6 == 0) {
      bVar29 = true;
LAB_26cf3a8b0:
      if (piVar9[1] < 0) {
        pvVar21 = (void *)FUN_26cf50d40(0);
        if (*(void **)(piVar9 + 2) != (void *)0x0) {
          memcpy(pvVar21,*(void **)(piVar9 + 2),(longlong)*piVar9 * 0x18);
          FUN_26cf4dd30(*(undefined8 *)(piVar9 + 2));
        }
        piVar9[1] = 0;
        *(void **)(piVar9 + 2) = pvVar21;
      }
      *piVar9 = 0;
      *(undefined1 *)((longlong)piVar9 + 0x51) = 1;
      if (*(int *)(lVar12 + 0x21a4) == param_1) {
        if ((uVar16 & 8) == 0) {
          bVar27 = local_ad & local_ae;
          if ((bVar27 == 0) && (bVar27 = bVar26, (uVar7 & 0x1000) == 0)) {
            bVar15 = 1;
            bVar27 = 1;
          }
        }
        else if (uVar25 == 0) {
          if (local_b8 == 0) goto LAB_26cf3a94b;
        }
        else {
          bVar27 = 1;
        }
      }
      bVar28 = bVar15;
      if (!bVar29) goto LAB_26cf3a48f;
    }
    else if (param_1 == *(int *)(lVar12 + 0x21a4)) {
      if ((uVar16 & 8) == 0) {
        bVar27 = local_ad & local_ae;
        if ((bVar27 == 0) && (bVar27 = bVar26, local_b8 == 0)) {
          bVar15 = 1;
          bVar27 = bVar6;
          bVar28 = bVar6;
        }
      }
      else {
        bVar27 = bVar26 | local_ae;
      }
    }
LAB_26cf3a94b:
    *(ulonglong *)(lVar10 + 0x18) = uVar11;
    *(byte *)(lVar10 + 0x14) = bVar15;
    bVar15 = bVar28;
  }
  else {
    bVar29 = false;
    if (bVar6 == 0) goto LAB_26cf3a8b0;
    if (param_1 == *(int *)(lVar12 + 0x21a4)) {
      if ((uVar16 & 8) == 0) {
        bVar27 = local_ad & local_ae;
        if ((bVar27 == 0) && (bVar27 = bVar26, local_b8 == 0)) {
          bVar27 = bVar6;
          bVar15 = bVar6;
        }
      }
      else {
        bVar27 = bVar6;
        if ((uVar25 == 0) && (bVar27 = bVar26, local_b8 == 0)) goto LAB_26cf3a94b;
      }
    }
  }
LAB_26cf3a48f:
  if (((piVar9[0x12] == 0) || (piVar9[0x12] != *(int *)(DAT_26d15c080 + 0x2388))) ||
     (*(char *)(DAT_26d15c080 + 0x238c) == '\0')) goto LAB_26cf3a6f0;
  fVar30 = *(float *)(lVar12 + 0x1e6c);
  fVar2 = *(float *)(lVar12 + 0x1e70);
  fVar31 = *(float *)(lVar12 + 0x1e74);
  fVar3 = *(float *)(lVar12 + 0x1e78);
  if (((*(char *)(lVar8 + 0x178) == '\0') && (lVar18 = *(longlong *)(lVar12 + 0x22d0), lVar18 != 0))
     && (*(int *)(lVar18 + 0x74) != -1)) {
    lVar18 = (longlong)*(int *)(lVar18 + 0x74) * 0x74 + *(longlong *)(lVar18 + 0x18);
    if ((*(byte *)(lVar12 + 0x1e65) & 2) == 0) {
      fVar33 = *(float *)(lVar8 + 0x268);
      fVar32 = *(float *)(lVar8 + 0x270);
    }
    else {
      fVar33 = *(float *)(lVar12 + 0x1e9c);
      fVar32 = *(float *)(lVar12 + 0x1ea4);
    }
    fVar4 = *(float *)(lVar18 + 0xc);
    fVar5 = *(float *)(lVar18 + 8);
    if (fVar32 == fVar33) {
      if (fVar4 <= fVar31) {
        fVar31 = fVar4;
      }
      fVar30 = (float)((uint)fVar30 & -(uint)(fVar5 <= fVar30) |
                      ~-(uint)(fVar5 <= fVar30) & (uint)fVar5);
    }
    else {
      if (fVar33 <= fVar5) {
        fVar5 = fVar33;
      }
      fVar30 = (float)((uint)fVar30 & -(uint)(fVar5 <= fVar30) |
                      ~-(uint)(fVar5 <= fVar30) & (uint)fVar5);
      fVar33 = (float)(~-(uint)(fVar4 < fVar32) & (uint)fVar4 |
                      (uint)fVar32 & -(uint)(fVar4 < fVar32));
      if (fVar33 <= fVar31) {
        fVar31 = fVar33;
      }
    }
  }
  if (((*(float *)(DAT_26d15c080 + 0x2408) <= fVar2) ||
      (fVar3 < *(float *)(DAT_26d15c080 + 0x2400) || fVar3 == *(float *)(DAT_26d15c080 + 0x2400)))
     || (*(float *)(DAT_26d15c080 + 0x2404) <= fVar30)) {
    if ((((fVar2 < *(float *)(DAT_26d15c080 + 0x23f8)) &&
         (*(float *)(DAT_26d15c080 + 0x23f0) <= fVar3 && fVar3 != *(float *)(DAT_26d15c080 + 0x23f0)
         )) && (fVar30 < *(float *)(DAT_26d15c080 + 0x23f4))) &&
       (*(float *)(DAT_26d15c080 + 0x23ec) <= fVar31 && fVar31 != *(float *)(DAT_26d15c080 + 0x23ec)
       )) {
LAB_26cf3ab34:
      if ((0 < *(int *)(lVar10 + 0x10)) || (*(char *)(DAT_26d15c080 + 0x238f) == '\0')) {
        bVar15 = bVar15 ^ 1;
        iVar23 = *piVar9;
        if (iVar23 == piVar9[1]) {
          if (iVar23 == 0) {
            iVar17 = 8;
          }
          else {
            iVar24 = iVar23 / 2 + iVar23;
            iVar17 = iVar23 + 1;
            if (iVar23 + 1 <= iVar24) {
              iVar17 = iVar24;
            }
            if (iVar17 <= iVar23) goto LAB_26cf3a6b1;
          }
          pvVar21 = (void *)FUN_26cf50d40((longlong)iVar17 * 0x18);
          if (*(void **)(piVar9 + 2) != (void *)0x0) {
            memcpy(pvVar21,*(void **)(piVar9 + 2),(longlong)*piVar9 * 0x18);
            FUN_26cf4dd30(*(undefined8 *)(piVar9 + 2));
          }
          *(void **)(piVar9 + 2) = pvVar21;
          iVar23 = *piVar9;
          piVar9[1] = iVar17;
        }
        else {
LAB_26cf3a6b1:
          pvVar21 = *(void **)(piVar9 + 2);
        }
        *(ulonglong *)((longlong)pvVar21 + (longlong)iVar23 * 0x18 + 0x10) = uVar11;
        puVar1 = (ulonglong *)((longlong)pvVar21 + (longlong)iVar23 * 0x18);
        *puVar1 = (ulonglong)CONCAT15(1,CONCAT14(bVar15,2));
        puVar1[1] = uVar11;
        *piVar9 = *piVar9 + 1;
        *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
        iVar23 = *(int *)(lVar10 + 0x10);
        if (iVar23 < 1) {
          iVar23 = 1;
        }
        *(int *)(lVar10 + 0x10) = iVar23;
        goto LAB_26cf3a6f0;
      }
      *(undefined1 *)(DAT_26d15c080 + 0x238f) = 0;
      *(undefined4 *)(lVar10 + 0x10) = 1;
      bVar27 = bVar15;
      if (((bVar13 != 0) && (cVar14 = FUN_26cf236a0(1,0), cVar14 != '\0')) &&
         ((uVar16 & 0x20008) == 0)) {
        iVar23 = *(int *)(lVar12 + 0x14fc);
        bVar27 = param_1 != iVar23 && iVar23 != 0;
        if (param_1 == iVar23 || iVar23 == 0) {
          FUN_26cf0ad40(param_1,lVar8);
          bVar27 = bVar15;
          goto LAB_26cf3a702;
        }
        FUN_26cf1f380();
        FUN_26cf0ad40(param_1,lVar8);
        goto LAB_26cf3a6f9;
      }
LAB_26cf3a702:
      bVar26 = bVar27;
      if (*(int *)(lVar12 + 0x1fec) != param_1) {
LAB_26cf3a70e:
        bVar27 = bVar26;
        iVar23 = 1;
        if (param_1 == *(int *)(lVar12 + 0x21a4)) goto LAB_26cf3a9f0;
joined_r0x00026cf3a72e:
        uVar20 = uVar11;
        if ((((uVar16 & 0xc0) == 0) || (*(char *)(lVar12 + 0x238c) != '\0')) ||
           (*(char *)(lVar12 + 0x238d) != '\0')) {
          if ((uVar16 & 0x10) != 0) goto LAB_26cf3ac30;
          if ((uVar16 & 1) != 0) goto LAB_26cf3aa70;
          if (iVar23 != 1) goto LAB_26cf3a750;
LAB_26cf3ac00:
          if (local_ad == 0) {
            bVar26 = (byte)(uVar16 >> 5) & 1 & bVar27;
            if (bVar26 == 0) {
              FUN_26cf34ae0(piVar9,0);
              goto LAB_26cf3ac30;
            }
            if (local_ae == 0) {
              if ((uVar16 & 8) != 0) goto LAB_26cf3ad70;
              goto LAB_26cf3aa8e;
            }
            uVar19 = *(ulonglong *)(lVar10 + 0x18);
            bVar26 = local_ae;
            if (uVar19 == 0xffffffffffffffff) {
              *(ulonglong *)(lVar10 + 0x18) = uVar11;
              uVar19 = uVar11;
              goto joined_r0x00026cf3a79a;
            }
joined_r0x00026cf3ac7e:
            if ((uVar16 & 8) == 0) goto LAB_26cf3a7a0;
LAB_26cf3ac90:
            bVar26 = bVar27 ^ 1;
            local_ad = *(byte *)((longlong)piVar9 + 0x53);
          }
          else {
LAB_26cf3ac30:
            bVar26 = local_ae & ((byte)uVar16 & 1 ^ 1);
            if (bVar26 == 0) goto LAB_26cf3aa7a;
            uVar19 = *(ulonglong *)(lVar10 + 0x18);
            if (*(ulonglong *)(lVar10 + 0x18) == 0xffffffffffffffff) {
              *(ulonglong *)(lVar10 + 0x18) = uVar11;
              uVar19 = uVar11;
            }
            if ((uVar16 & 8) != 0) goto LAB_26cf3ac90;
          }
          if (local_ad != 0) {
            bVar26 = *(char *)(lVar10 + 0x14) != '\0';
          }
LAB_26cf3a7a0:
          bVar15 = bVar27;
          if (*(char *)((longlong)piVar9 + 0x55) == '\0') {
            uVar22 = 0xff;
            uVar20 = uVar19;
            uVar19 = uVar11;
          }
          else {
            uVar22 = 1;
          }
        }
        else {
          if (iVar23 != 1) {
            if ((uVar16 & 0x10) != 0) goto LAB_26cf3ac30;
            if ((uVar16 & 1) != 0) goto LAB_26cf3aa70;
LAB_26cf3a750:
            if (*(int *)(lVar12 + 0x1fec) == param_1) goto LAB_26cf3ac00;
            if ((1 < iVar23 - 2U) || (bVar26 = (local_ad ^ 1) & local_ae, bVar26 == 0))
            goto LAB_26cf3ac30;
            FUN_26cf34ae0(piVar9,0);
            uVar19 = *(ulonglong *)(lVar10 + 0x18);
            if (uVar19 == 0xffffffffffffffff) {
              *(ulonglong *)(lVar10 + 0x18) = uVar11;
              uVar19 = uVar11;
              goto joined_r0x00026cf3ac7e;
            }
joined_r0x00026cf3a79a:
            if ((uVar16 & 8) != 0) goto LAB_26cf3ac90;
            goto LAB_26cf3a7a0;
          }
          if (*(short *)(lVar12 + 0xb3a) == 1) {
            FUN_26ce91cc0(piVar9[0x12],uVar11);
          }
          if ((uVar16 & 0x10) != 0) goto LAB_26cf3ac30;
          if ((uVar16 & 1) == 0) goto LAB_26cf3ac00;
LAB_26cf3aa70:
          FUN_26cf34ae0(piVar9,0);
LAB_26cf3aa7a:
          if ((uVar16 & 8) == 0) {
            bVar26 = bVar27 & local_ad ^ 1;
          }
          else {
LAB_26cf3ad70:
            bVar26 = bVar27 ^ 1;
          }
LAB_26cf3aa8e:
          *(ulonglong *)(lVar10 + 0x18) = uVar11;
          uVar22 = 1;
          uVar19 = uVar11;
          bVar15 = bVar26;
        }
        iVar23 = *piVar9;
        if (iVar23 == piVar9[1]) {
          if (iVar23 == 0) {
            iVar17 = 8;
          }
          else {
            iVar24 = iVar23 / 2 + iVar23;
            iVar17 = iVar23 + 1;
            if (iVar23 + 1 <= iVar24) {
              iVar17 = iVar24;
            }
            if (iVar17 <= iVar23) goto LAB_26cf3a7e5;
          }
          pvVar21 = (void *)FUN_26cf50d40((longlong)iVar17 * 0x18);
          if (*(void **)(piVar9 + 2) != (void *)0x0) {
            memcpy(pvVar21,*(void **)(piVar9 + 2),(longlong)*piVar9 * 0x18);
            FUN_26cf4dd30(*(undefined8 *)(piVar9 + 2));
          }
          *(void **)(piVar9 + 2) = pvVar21;
          iVar23 = *piVar9;
          piVar9[1] = iVar17;
        }
        else {
LAB_26cf3a7e5:
          pvVar21 = *(void **)(piVar9 + 2);
        }
        *(ulonglong *)((longlong)pvVar21 + (longlong)iVar23 * 0x18 + 0x10) = uVar20;
        puVar1 = (ulonglong *)((longlong)pvVar21 + (longlong)iVar23 * 0x18);
        *puVar1 = (ulonglong)CONCAT15(uVar22,CONCAT14(bVar26,2));
        puVar1[1] = uVar19;
        bVar26 = 1;
        *piVar9 = *piVar9 + 1;
        goto LAB_26cf3a80b;
      }
      bVar15 = *(byte *)(lVar12 + 0x1ff8) & bVar27 & 1;
      if (bVar15 == 0) {
LAB_26cf3a9f0:
        iVar23 = *(int *)(lVar12 + 0x2028);
        goto joined_r0x00026cf3a72e;
      }
      bVar26 = bVar15;
      if (uVar11 == *(ulonglong *)(lVar10 + 0x18)) goto LAB_26cf3aae0;
      if (param_1 == *(int *)(lVar12 + 0x1fd4)) {
        bVar29 = true;
        goto LAB_26cf3a88e;
      }
      uVar20 = *(ulonglong *)(lVar10 + 0x20);
      goto LAB_26cf3a821;
    }
LAB_26cf3a6f0:
    bVar29 = bVar13 != 0;
    bVar13 = bVar15;
    if (bVar29) {
LAB_26cf3a970:
      cVar14 = FUN_26cf236a0(1,0);
      bVar15 = bVar13;
      if ((cVar14 == '\0') || ((uVar16 & 0x20008) != 0)) goto LAB_26cf3a6f9;
      if ((*(int *)(lVar12 + 0x14fc) != 0) && (*(int *)(lVar12 + 0x14fc) != param_1)) {
        FUN_26cf1f380();
      }
      FUN_26cf0ad40(param_1,lVar8);
      if (bVar27 != 0 || bVar13 != 0) goto LAB_26cf3a6f9;
      bVar27 = 0;
      local_ad = 0;
      local_ae = 0;
      bVar26 = 0;
      if (param_1 == *(int *)(lVar12 + 0x1fec)) goto LAB_26cf3a9f0;
      goto LAB_26cf3a70e;
    }
LAB_26cf3a6f9:
    bVar29 = bVar27 != 0;
    bVar26 = 0;
    bVar27 = bVar15;
    if (bVar29) goto LAB_26cf3a702;
LAB_26cf3a80b:
    if (*(ulonglong *)(lVar10 + 0x18) == uVar11) {
      if (bVar15 == 0) {
        *(undefined1 *)(lVar10 + 0x14) = 0;
        if (param_1 != *(int *)(lVar12 + 0x1fd4)) goto LAB_26cf3a81d;
        bVar29 = false;
      }
      else {
LAB_26cf3aae0:
        *(undefined1 *)(lVar10 + 0x14) = 1;
        if (param_1 != *(int *)(lVar12 + 0x1fd4)) {
          uVar20 = *(ulonglong *)(lVar10 + 0x20);
          bVar15 = 1;
          goto LAB_26cf3a821;
        }
        bVar15 = 1;
        bVar29 = true;
      }
    }
    else {
      if (*(int *)(lVar12 + 0x1fd4) != param_1) goto LAB_26cf3a81d;
      bVar29 = bVar15 != 0;
    }
LAB_26cf3a88e:
    *(ulonglong *)(lVar10 + 0x20) = uVar11;
    *(bool *)(lVar10 + 0x15) = bVar29;
  }
  else {
    if (((fVar2 < *(float *)(DAT_26d15c080 + 0x23f8)) &&
        (*(float *)(DAT_26d15c080 + 0x23f0) <= fVar3 && fVar3 != *(float *)(DAT_26d15c080 + 0x23f0))
        ) && ((fVar30 < *(float *)(DAT_26d15c080 + 0x23f4) &&
              (*(float *)(DAT_26d15c080 + 0x23ec) <= fVar31 &&
               fVar31 != *(float *)(DAT_26d15c080 + 0x23ec))))) {
      if (fVar31 <= *(float *)(DAT_26d15c080 + 0x23fc)) goto LAB_26cf3ab34;
      goto LAB_26cf3a6f0;
    }
    if (fVar31 <= *(float *)(DAT_26d15c080 + 0x23fc)) goto LAB_26cf3a6f0;
    if (bVar15 == 0) goto LAB_26cf3ab34;
    if (bVar13 != 0) goto LAB_26cf3a970;
    if (bVar27 != 0) goto LAB_26cf3a702;
    bVar26 = 0;
    if (uVar11 == *(ulonglong *)(lVar10 + 0x18)) goto LAB_26cf3aae0;
    bVar26 = 0;
    if (param_1 == *(int *)(lVar12 + 0x1fd4)) {
      bVar29 = true;
      bVar26 = 0;
      goto LAB_26cf3a88e;
    }
LAB_26cf3a81d:
    uVar20 = *(ulonglong *)(lVar10 + 0x20);
LAB_26cf3a821:
    if (uVar11 != uVar20) goto LAB_26cf3a826;
  }
  *(undefined1 *)(piVar9 + 0x15) = 1;
LAB_26cf3a826:
  *param_2 = bVar15;
  *param_3 = bVar26;
  return;
}


/* Address: 26cf3b020; Name: FUN_26cf3b020; Status: ok */

void FUN_26cf3b020(int param_1,byte *param_2,uint *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  
  lVar5 = DAT_26d15c080;
  bVar8 = *param_2;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x2410);
  if (*(char *)(lVar1 + 0x52) == '\0') goto LAB_26cf3b05e;
  if (*(char *)(lVar1 + 0x50) != -1) {
    bVar8 = *(char *)(lVar1 + 0x50) == '\x01';
  }
  if (*(char *)(lVar1 + 0x53) != '\0') {
    lVar2 = *(longlong *)(lVar1 + 0x28);
    lVar3 = *(longlong *)(DAT_26d15c080 + 0x1e38);
    lVar4 = *(longlong *)(lVar2 + 0x18);
    if ((*(char *)(lVar1 + 0x56) == '\0') && (*(int *)(DAT_26d15c080 + 0x21a4) == param_1)) {
      *(undefined1 *)(lVar1 + 0x56) = 1;
      if (lVar4 != -1) goto LAB_26cf3b101;
      *(longlong *)(lVar2 + 0x18) = lVar3;
      *(byte *)(lVar2 + 0x14) = bVar8;
    }
    else if ((lVar3 == lVar4) || (*(char *)(lVar1 + 0x56) != *(char *)(lVar1 + 0x55))) {
LAB_26cf3b101:
      bVar8 = *(char *)(lVar2 + 0x14) != '\0';
    }
    else if ((*(byte *)(lVar1 + 0x4d) & 0x10) == 0) {
      bVar8 = bVar8 & *(byte *)(lVar1 + 0x34) >> 4 & 1;
    }
  }
  *param_2 = bVar8;
LAB_26cf3b05e:
  if (param_3 != (uint *)0x0) {
    uVar7 = *param_3 & 0xffffffcf;
    if ((*(uint *)(lVar1 + 0x34) & 0x4000) == 0) {
      if ((*(uint *)(lVar1 + 0x34) & 0x8000) == 0) {
        uVar6 = 0x10;
        if ((bVar8 != 0) && (uVar6 = 0x20, *(int *)(lVar5 + 0x14fc) == param_1)) {
          uVar6 = (-(uint)(*(char *)(lVar5 + 0x150b) == '\0') & 0x10) + 0x10;
        }
        uVar7 = uVar6 | uVar7 | 0x80000;
      }
      else {
        uVar7 = uVar7 | 0x80020;
      }
    }
    else {
      uVar7 = uVar7 | 0x80010;
    }
    *param_3 = uVar7;
  }
  return;
}


/* Address: 26cf3b160; Name: FUN_26cf3b160; Status: ok */

void FUN_26cf3b160(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar2 = *(longlong *)(lVar1 + 0x1c8);
  if (*(int *)(lVar2 + 0x10) != 1) {
    uVar5 = *(undefined8 *)(lVar1 + 0x270);
    uVar4 = *(undefined8 *)(lVar2 + 0x34);
    lVar3 = *(longlong *)(lVar1 + 0x2c8);
    *(undefined8 *)(lVar2 + 0x3c) = *(undefined8 *)(lVar1 + 0x268);
    *(undefined8 *)(lVar2 + 0x44) = uVar5;
    uVar5 = *(undefined8 *)(lVar2 + 0x2c);
    uVar6 = *(undefined8 *)(lVar2 + 0x34);
    *(undefined8 *)(lVar1 + 0x268) = *(undefined8 *)(lVar2 + 0x2c);
    *(undefined8 *)(lVar1 + 0x270) = uVar4;
    *(undefined8 *)(lVar3 + 0x60) = uVar5;
    *(undefined8 *)(lVar3 + 0x68) = uVar6;
    puVar7 = (undefined8 *)
             (((longlong)*(int *)(lVar3 + 0xa0) + -1) * 0x10 + *(longlong *)(lVar3 + 0xa8));
    *puVar7 = uVar5;
    puVar7[1] = uVar6;
    FUN_26cf03c80(lVar2 + 0x70,lVar3,0);
    return;
  }
  return;
}


/* Address: 26cf3b1e0; Name: FUN_26cf3b1e0; Status: ok */

void FUN_26cf3b1e0(void)

{
  undefined2 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (((*(byte *)(lVar2 + 6) & 0x10) == 0) && (*(int *)(lVar2 + 0x74) != -1)) {
    lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
    lVar10 = (longlong)*(int *)(lVar2 + 0x74) * 0x74 + *(longlong *)(lVar2 + 0x18);
    uVar5 = *(undefined8 *)(lVar10 + 0x2c);
    uVar6 = *(undefined4 *)(lVar10 + 0x24);
    uVar7 = *(undefined4 *)(lVar10 + 0x28);
    uVar8 = *(undefined4 *)(lVar10 + 0x2c);
    uVar9 = *(undefined4 *)(lVar10 + 0x30);
    lVar4 = *(longlong *)(lVar3 + 0x2c8);
    uVar1 = *(undefined2 *)(lVar10 + 0x60);
    *(undefined8 *)(lVar3 + 0x268) = *(undefined8 *)(lVar10 + 0x24);
    *(undefined8 *)(lVar3 + 0x270) = uVar5;
    *(undefined4 *)(lVar4 + 0x60) = uVar6;
    *(undefined4 *)(lVar4 + 100) = uVar7;
    *(undefined4 *)(lVar4 + 0x68) = uVar8;
    *(undefined4 *)(lVar4 + 0x6c) = uVar9;
    puVar11 = (undefined4 *)
              (((longlong)*(int *)(lVar4 + 0xa0) + -1) * 0x10 + *(longlong *)(lVar4 + 0xa8));
    *puVar11 = uVar6;
    puVar11[1] = uVar7;
    puVar11[2] = uVar8;
    puVar11[3] = uVar9;
    FUN_26cf03c80(*(undefined8 *)(lVar2 + 0x1a0),lVar4,uVar1);
    return;
  }
  return;
}


/* Address: 26cf3b260; Name: FUN_26cf3b260; Status: ok */

void FUN_26cf3b260(float param_1)

{
  float *pfVar1;
  int iVar2;
  longlong *plVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  lVar5 = DAT_26d15c080;
  pfVar1 = (float *)(DAT_26d15c080 + 0x11a4);
  lVar7 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(float *)(DAT_26d15c080 + 0xc58) = *pfVar1;
  fVar4 = DAT_26d08c800;
  if ((param_1 <= 0.0) &&
     (param_1 = *pfVar1 * *(float *)(lVar5 + 0xc5c) * *(float *)(lVar5 + 0xc60), lVar7 != 0)) {
    param_1 = param_1 * *(float *)(lVar7 + 0x2b8);
  }
  fVar9 = (float)(int)(param_1 + DAT_26d08c800);
  fVar8 = DAT_26d08c870;
  if (DAT_26d08c870 <= fVar9) {
    fVar8 = (float)(~-(uint)(DAT_26d08c8cc < fVar9) & (uint)fVar9 |
                   (uint)DAT_26d08c8cc & -(uint)(DAT_26d08c8cc < fVar9));
  }
  plVar3 = *(longlong **)(lVar5 + 0x1190);
  if (plVar3 == (longlong *)0x0) {
    *(float *)(lVar5 + 0x11a0) = fVar8;
    *(float *)(lVar5 + 0x11d8) = fVar8;
    if ((lVar7 != 0) && (*(char *)(lVar7 + 0xd1) != '\0')) {
      lVar7 = *(longlong *)(lVar5 + 0x22d0);
      if (lVar7 == 0) {
        return;
      }
      iVar2 = *(int *)(lVar7 + 0x74);
      if (iVar2 != -1) {
LAB_26cf3b327:
        if (*(char *)((longlong)iVar2 * 0x74 + *(longlong *)(lVar7 + 0x18) + 0x6c) == '\0') {
          return;
        }
        if (plVar3 != (longlong *)0x0) goto LAB_26cf3b342;
      }
    }
  }
  else {
    if ((*(byte *)(lVar5 + 0x2c) & 0x10) == 0) {
      *(float *)(lVar5 + 0x11a0) = fVar8;
      *(float *)(lVar5 + 0x11d8) = fVar8;
    }
    else {
      *(undefined4 *)((longlong)plVar3 + 0x14) = *(undefined4 *)(lVar5 + 0x11ac);
      *(float *)(lVar5 + 0x11a0) = fVar8;
      *(float *)(lVar5 + 0x11d8) = fVar8;
    }
    if (lVar7 != 0) {
      if (*(char *)(lVar7 + 0xd1) != '\0') {
        lVar7 = *(longlong *)(lVar5 + 0x22d0);
        if (lVar7 == 0) {
          return;
        }
        iVar2 = *(int *)(lVar7 + 0x74);
        if (iVar2 != -1) goto LAB_26cf3b327;
      }
LAB_26cf3b342:
      lVar7 = *plVar3;
      if (((lVar7 == 0) || (fVar9 = *(float *)(lVar7 + 0x14), (float)(int)(fVar8 + fVar4) != fVar9))
         || (*(float *)((longlong)plVar3 + 0x14) != *(float *)(lVar7 + 0x18))) {
        lVar7 = *(longlong *)(plVar3[1] + 0x2b0);
        lVar6 = FUN_26ce882e0();
        if (lVar6 == 0) goto LAB_26cf3b401;
        fVar9 = *(float *)(lVar6 + 0x14);
        *(undefined4 *)(lVar6 + 0x50) = *(undefined4 *)(lVar7 + 0xa4);
        *plVar3 = lVar6;
        *(longlong *)(lVar5 + 0x1198) = lVar6;
      }
      else {
        *(longlong *)(lVar5 + 0x1198) = lVar7;
      }
      fVar9 = *(float *)(lVar5 + 0x11a0) / fVar9;
      goto LAB_26cf3b410;
    }
  }
LAB_26cf3b401:
  *(undefined8 *)(lVar5 + 0x1198) = 0;
  fVar9 = 0.0;
LAB_26cf3b410:
  *(float *)(lVar5 + 0x11a8) = fVar9;
  *(float *)(lVar5 + 0x11dc) = fVar9;
  return;
}


/* Address: 26cf3b4c0; Name: FUN_26cf3b4c0; Status: ok */

int * FUN_26cf3b4c0(int param_1)

{
  longlong lVar1;
  int *piVar2;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x2738);
  if (lVar1 != 0) {
    piVar2 = (int *)(lVar1 + 4);
    do {
      if ((*piVar2 == param_1) && (*(char *)((longlong)piVar2 + 0xf) == '\0')) {
        return piVar2;
      }
      piVar2 = (int *)((longlong)piVar2 + (longlong)piVar2[-1]);
    } while (piVar2 != (int *)(lVar1 + 4 + (longlong)*(int *)(DAT_26d15c080 + 0x2730)));
  }
  return (int *)0x0;
}


/* Address: 26cf3b520; Name: FUN_26cf3b520; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf3b66a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf3b520(uint param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  short sVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  short *psVar8;
  undefined2 *puVar9;
  void *_Dst;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  lVar6 = DAT_26d15c080;
  uVar12 = param_1 & 0xf000;
  if ((param_1 & 0xffff0fff) == 0) {
    if (uVar12 == 0x1000) {
      iVar10 = 0x97;
    }
    else if (uVar12 == 0x2000) {
      iVar10 = 0x98;
    }
    else if (uVar12 == 0x4000) {
      iVar10 = 0x99;
    }
    else {
      iVar10 = uVar12 - 0x200;
      if (uVar12 == 0x8000) {
        iVar10 = 0x9a;
      }
    }
  }
  else {
    iVar10 = (param_1 & 0xffff0fff) - 0x200;
  }
  lVar1 = DAT_26d15c080 + (longlong)iVar10 * 2;
  sVar3 = *(short *)(lVar1 + 0x1cb8);
  if (sVar3 != -1) {
    do {
      psVar8 = (short *)((longlong)sVar3 * 0x10 + *(longlong *)(DAT_26d15c080 + 0x1df8));
      if ((ushort)psVar8[1] == uVar12) {
        return;
      }
      sVar3 = *psVar8;
    } while (sVar3 != -1);
  }
  iVar10 = *(int *)(DAT_26d15c080 + 0x1df0);
  if (iVar10 == *(int *)(DAT_26d15c080 + 0x1df4)) {
    if (iVar10 == 0) {
      iVar7 = 8;
    }
    else {
      iVar11 = iVar10 / 2 + iVar10;
      iVar7 = iVar10 + 1;
      if (iVar10 + 1 <= iVar11) {
        iVar7 = iVar11;
      }
      if (iVar7 <= iVar10) goto LAB_26cf3b5be;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7 << 4,DAT_26d15c2f0);
    if (*(void **)(lVar6 + 0x1df8) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar6 + 0x1df8),(longlong)*(int *)(lVar6 + 0x1df0) << 4);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x1df8),DAT_26d15c2f0);
    }
    *(void **)(lVar6 + 0x1df8) = _Dst;
    iVar11 = *(int *)(lVar6 + 0x1df0);
    *(int *)(lVar6 + 0x1df4) = iVar7;
  }
  else {
LAB_26cf3b5be:
    _Dst = *(void **)(DAT_26d15c080 + 0x1df8);
    iVar11 = iVar10;
  }
  uVar5 = _UNK_26d08c538;
  puVar2 = (undefined8 *)((longlong)_Dst + (longlong)iVar11 * 0x10);
  *puVar2 = _DAT_26d08c530;
  puVar2[1] = uVar5;
  *(int *)(lVar6 + 0x1df0) = *(int *)(lVar6 + 0x1df0) + 1;
  uVar4 = *(undefined2 *)(lVar1 + 0x1cb8);
  puVar9 = (undefined2 *)((longlong)(short)iVar10 * 0x10 + *(longlong *)(lVar6 + 0x1df8));
  puVar9[1] = (short)uVar12;
  *puVar9 = uVar4;
  *(short *)(lVar1 + 0x1cb8) = (short)iVar10;
  return;
}


/* Address: 26cf3b760; Name: FUN_26cf3b760; Status: ok */

undefined8 * FUN_26cf3b760(undefined8 *param_1,longlong param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *(float *)(param_2 + 0xc0 + (longlong)(int)(param_3 ^ 1) * 4);
  fVar3 = (float)(int)(*(float *)(param_2 + 100) * DAT_26d08da50 + DAT_26d08da50);
  if ((*(uint *)(param_2 + 0x14) & 0x400) == 0) {
    fVar5 = 0.0;
    fVar1 = fVar3;
    if ((*(uint *)(param_2 + 0x14) & 1) != 0) goto joined_r0x00026cf3b847;
  }
  else {
    fVar5 = (float)(int)(*(float *)(DAT_26d15c080 + 0xcb0) * DAT_26d08da50 + DAT_26d08da50);
  }
  fVar1 = fVar5;
joined_r0x00026cf3b847:
  if (param_3 != 0) {
    fVar5 = *(float *)(param_2 + 0x28);
    fVar4 = (*(float *)(param_2 + 0x30) + fVar5) - fVar3;
    fVar6 = fVar4 - fVar6;
    uVar2 = -(uint)(fVar5 < fVar6);
    fVar7 = *(float *)(param_2 + 0x234);
    *param_1 = CONCAT44(fVar1 + *(float *)(param_2 + 0x22c),
                        ~uVar2 & (uint)fVar5 | (uint)fVar6 & uVar2);
    param_1[1] = CONCAT44(fVar7 - fVar3,fVar4);
    return param_1;
  }
  fVar5 = *(float *)(param_2 + 0x2c) + fVar3;
  fVar7 = (*(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x2c)) - fVar3;
  fVar6 = fVar7 - fVar6;
  uVar2 = -(uint)(fVar5 < fVar6);
  fVar1 = *(float *)(param_2 + 0x230);
  *param_1 = CONCAT44(~uVar2 & (uint)fVar5 | (uint)fVar6 & uVar2,*(float *)(param_2 + 0x228) + fVar3
                     );
  param_1[1] = CONCAT44(fVar7,fVar1 - fVar3);
  return param_1;
}


/* Address: 26cf3b8a0; Name: FUN_26cf3b8a0; Status: ok */

double FUN_26cf3b8a0(byte *param_1,double param_2)

{
  uint uVar1;
  char cVar2;
  char *_String;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  double dVar6;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  bVar4 = *param_1;
  while( true ) {
    while( true ) {
      if (bVar4 == 0) {
        return param_2;
      }
      if (bVar4 == 0x25) break;
      bVar4 = param_1[1];
      param_1 = param_1 + 1;
    }
    if (param_1[1] != 0x25) break;
    bVar4 = param_1[2];
    param_1 = param_1 + 2;
  }
  bVar4 = 0x25;
  local_68 = (undefined1  [16])0x0;
  local_58 = (undefined1  [16])0x0;
  pbVar3 = param_1;
  while ((0x19 < (byte)(bVar4 + 0x9f) || ((1 << (bVar4 + 0x9f & 0x1f) & 0x2480a80U) != 0))) {
    while( true ) {
      pbVar5 = pbVar3;
      bVar4 = pbVar5[1];
      pbVar3 = pbVar5 + 1;
      if (bVar4 == 0) goto LAB_26cf3b95f;
      if (0x19 < (byte)(bVar4 + 0xbf)) break;
      if ((1 << (bVar4 + 0xbf & 0x1f) & 0x900U) == 0) {
        pbVar3 = pbVar5 + 2;
        goto LAB_26cf3b95f;
      }
    }
  }
  pbVar3 = pbVar3 + 1;
LAB_26cf3b95f:
  pbVar5 = local_68;
  if (param_1 < pbVar3) {
    do {
      while( true ) {
        bVar4 = *param_1;
        param_1 = param_1 + 1;
        uVar1 = bVar4 - 0x24;
        if ((0x3b < (byte)uVar1) || ((0xf7fffffffffffff6U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0))
        break;
        if (param_1 == pbVar3) goto LAB_26cf3b9a6;
      }
      *pbVar5 = bVar4;
      pbVar5 = pbVar5 + 1;
    } while (param_1 != pbVar3);
  }
LAB_26cf3b9a6:
  *pbVar5 = 0;
  local_48 = (undefined1  [16])0x0;
  local_38 = (undefined1  [16])0x0;
  local_28 = (undefined1  [16])0x0;
  local_18 = (undefined1  [16])0x0;
  FUN_26ce84ff0(local_48,0x40,local_68,param_2);
  _String = local_48;
  cVar2 = local_48[0];
  while (cVar2 == ' ') {
    _String = _String + 1;
    cVar2 = *_String;
  }
  dVar6 = atof(_String);
  return dVar6;
}


/* Address: 26cf3ba00; Name: FUN_26cf3ba00; Status: ok */

undefined8 FUN_26cf3ba00(byte *param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  char *_String;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  undefined8 extraout_XMM0_Qb;
  
  bVar4 = *param_1;
  while( true ) {
    while( true ) {
      if (bVar4 == 0) {
        return param_2;
      }
      if (bVar4 == 0x25) break;
      bVar4 = param_1[1];
      param_1 = param_1 + 1;
    }
    if (param_1[1] != 0x25) break;
    bVar4 = param_1[2];
    param_1 = param_1 + 2;
  }
  bVar4 = 0x25;
  local_68 = (undefined1  [16])0x0;
  local_58 = (undefined1  [16])0x0;
  pbVar3 = param_1;
  while ((0x19 < (byte)(bVar4 + 0x9f) || ((1 << (bVar4 + 0x9f & 0x1f) & 0x2480a80U) != 0))) {
    while( true ) {
      pbVar5 = pbVar3;
      bVar4 = pbVar5[1];
      pbVar3 = pbVar5 + 1;
      if (bVar4 == 0) goto LAB_26cf3bab7;
      if (0x19 < (byte)(bVar4 + 0xbf)) break;
      if ((1 << (bVar4 + 0xbf & 0x1f) & 0x900U) == 0) {
        pbVar3 = pbVar5 + 2;
        goto LAB_26cf3bab7;
      }
    }
  }
  pbVar3 = pbVar3 + 1;
LAB_26cf3bab7:
  pbVar5 = local_68;
  if (param_1 < pbVar3) {
    do {
      while( true ) {
        bVar4 = *param_1;
        param_1 = param_1 + 1;
        uVar1 = bVar4 - 0x24;
        if ((0x3b < (byte)uVar1) || ((0xf7fffffffffffff6U >> ((ulonglong)uVar1 & 0x3f) & 1) != 0))
        break;
        if (param_1 == pbVar3) goto LAB_26cf3bb06;
      }
      *pbVar5 = bVar4;
      pbVar5 = pbVar5 + 1;
    } while (param_1 != pbVar3);
  }
LAB_26cf3bb06:
  *pbVar5 = 0;
  local_48 = (undefined1  [16])0x0;
  local_38 = (undefined1  [16])0x0;
  local_28 = (undefined1  [16])0x0;
  local_18 = (undefined1  [16])0x0;
  FUN_26ce84ff0(local_48,0x40,local_68,(double)(float)param_2);
  _String = local_48;
  cVar2 = local_48[0];
  while (cVar2 == ' ') {
    _String = _String + 1;
    cVar2 = *_String;
  }
  auVar6._0_8_ = atof(_String);
  auVar6._8_8_ = extraout_XMM0_Qb;
  auVar7._4_12_ = auVar6._4_12_;
  auVar7._0_4_ = (float)auVar6._0_8_;
  return auVar7._0_8_;
}


/* Address: 26cf3bb80; Name: FUN_26cf3bb80; Status: ok */

void FUN_26cf3bb80(longlong param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = DAT_26d15c080;
  FUN_26cf0bf60(param_1,0);
  FUN_26cf139d0(*(undefined4 *)(param_1 + 0x8c),param_1);
  if (*(char *)(lVar4 + 0x76) != '\0') {
    *(undefined1 *)(lVar4 + 0x1fd0) = 0;
  }
  lVar5 = DAT_26d15c080;
  lVar3 = *(longlong *)(param_1 + 0x3c0);
  uVar1 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined1 *)(lVar4 + 0x150a) = 1;
  uVar2 = *(undefined1 *)(lVar5 + 0x203a);
  *(ulonglong *)(lVar4 + 0x1514) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(lVar4 + 0xae0) >> 0x20) -
                (float)((ulonglong)uVar1 >> 0x20),
                (float)*(undefined8 *)(lVar4 + 0xae0) - (float)uVar1);
  *(undefined4 *)(lVar5 + 0x1e10) = 0xf;
  *(undefined1 *)(lVar5 + 0x1e14) = 1;
  *(undefined2 *)(lVar5 + 0x2078) = 0;
  *(undefined1 *)(lVar5 + 0x2039) = uVar2;
  if (((*(byte *)(param_1 + 0x14) & 4) == 0) && ((*(byte *)(lVar3 + 0x14) & 4) == 0)) {
    *(longlong *)(lVar4 + 0x14a8) = param_1;
    return;
  }
  return;
}


/* Address: 26cf3bc40; Name: FUN_26cf3bc40; Status: ok */

void FUN_26cf3bc40(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  void *_Src;
  void *_Dst;
  int *_Src_00;
  int iVar5;
  size_t _Size;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  lVar2 = DAT_26d15c080;
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x2748);
  if (lVar6 == 0) {
    if (*(int *)(DAT_26d15c080 + 0x2740) != 0) {
      *(undefined8 *)(DAT_26d15c080 + 0x2740) = 0;
    }
  }
  else {
    _Src_00 = (int *)(lVar6 + 4);
    iVar5 = 0;
    piVar4 = _Src_00;
    do {
      if (*piVar4 != 0) {
        iVar5 = iVar5 + 0x14 + (short)piVar4[3] * 0x10;
      }
      piVar4 = (int *)((longlong)piVar4 + (longlong)piVar4[-1]);
    } while ((int *)(lVar6 + 4 + (longlong)*(int *)(DAT_26d15c080 + 0x2740)) != piVar4);
    if (*(int *)(DAT_26d15c080 + 0x2740) != iVar5) {
      if (iVar5 < 1) {
        _Src = (void *)0x0;
        iVar5 = 0;
      }
      else {
        _Src = (void *)(*(code *)PTR_malloc_26d07f070)(iVar5);
        lVar6 = *(longlong *)(lVar2 + 0x2748);
        if (lVar6 == 0) {
          *(int *)(lVar2 + 0x2744) = iVar5;
          *(undefined4 *)(lVar2 + 0x2740) = 0;
          *(void **)(lVar2 + 0x2748) = _Src;
          return;
        }
        _Src_00 = (int *)(lVar6 + 4);
      }
      _Size = 0;
      do {
        _Dst = _Src;
        if (*_Src_00 != 0) {
          lVar6 = (longlong)(short)_Src_00[3] * 0x10;
          iVar7 = (int)lVar6 + 0x18;
          iVar8 = (int)_Size + iVar7;
          if (iVar5 < iVar8) {
            if (iVar5 == 0) {
              iVar3 = 8;
              if (7 < iVar8) {
                iVar3 = iVar8;
              }
            }
            else {
              iVar3 = iVar5 / 2 + iVar5;
              if (iVar3 < iVar8) {
                iVar3 = iVar8;
              }
              if (iVar3 <= iVar5) goto LAB_26cf3bd75;
            }
            iVar5 = iVar3;
            _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5,DAT_26d15c2f0);
            if (_Src != (void *)0x0) {
              memcpy(_Dst,_Src,_Size);
              (*(code *)PTR_free_26d07f068)(_Src,DAT_26d15c2f0);
            }
          }
LAB_26cf3bd75:
          *(int *)((longlong)_Dst + _Size) = iVar7;
          lVar1 = _Size + 4;
          _Size = (size_t)iVar8;
          memcpy((void *)((longlong)_Dst + lVar1),_Src_00,lVar6 + 0x14);
          lVar6 = *(longlong *)(lVar2 + 0x2748);
        }
        _Src_00 = (int *)((longlong)_Src_00 + (longlong)_Src_00[-1]);
        _Src = _Dst;
      } while (_Src_00 != (int *)(lVar6 + 4 + (longlong)*(int *)(lVar2 + 0x2740)));
      *(int *)(lVar2 + 0x2740) = (int)_Size;
      *(int *)(lVar2 + 0x2744) = iVar5;
      *(void **)(lVar2 + 0x2748) = _Dst;
      if (lVar6 != 0) {
        (*(code *)PTR_free_26d07f068)(lVar6,DAT_26d15c2f0);
      }
    }
  }
  return;
}


/* Address: 26cf3be80; Name: FUN_26cf3be80; Status: ok */

void FUN_26cf3be80(longlong param_1)

{
  uint *puVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  longlong lVar7;
  float *pfVar8;
  byte bVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  void *_Dst;
  undefined8 *puVar14;
  undefined8 *_Dst_00;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  uint *puVar24;
  int iVar25;
  longlong lVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  float *pfVar30;
  int iVar31;
  uint uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint local_134;
  uint local_12c;
  undefined1 local_108 [4];
  float afStack_104 [3];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  
  lVar11 = DAT_26d15c080;
  sVar3 = *(short *)(param_1 + 0x22a);
  lVar7 = *(longlong *)(param_1 + 0x1a0);
  sVar4 = *(short *)(param_1 + 0x22e);
  _local_108 = (undefined1  [16])0x0;
  local_f8 = (undefined1  [16])0x0;
  local_e8 = (undefined1  [16])0x0;
  iVar21 = *(int *)(param_1 + 0x6c) * 2 + 0x23 >> 5;
  local_d8 = (undefined1  [16])0x0;
  iVar25 = iVar21 * 4;
  local_c8 = (undefined1  [16])0x0;
  iVar21 = iVar21 * 0x14;
  local_b8 = (undefined1  [16])0x0;
  local_a8 = (undefined1  [16])0x0;
  local_98 = (undefined1  [16])0x0;
  if (*(int *)(DAT_26d15c080 + 0x2a54) < iVar21) {
    _Dst = (void *)FUN_26cf50d40((longlong)iVar21);
    if (*(void **)(lVar11 + 0x2a58) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar11 + 0x2a58),(longlong)*(int *)(lVar11 + 0x2a50));
      FUN_26cf4dd30(*(undefined8 *)(lVar11 + 0x2a58));
    }
    *(void **)(lVar11 + 0x2a58) = _Dst;
    *(int *)(lVar11 + 0x2a54) = iVar21;
  }
  else {
    _Dst = *(void **)(DAT_26d15c080 + 0x2a58);
  }
  memset(_Dst,0,(longlong)iVar21);
  lVar29 = (longlong)iVar25;
  iVar21 = *(int *)(param_1 + 0x6c);
  local_f8._8_8_ = *(longlong *)(lVar11 + 0x2a58);
  lVar13 = *(longlong *)(lVar11 + 0x2a58) + lVar29;
  local_d8._8_8_ = lVar13;
  lVar13 = lVar13 + lVar29;
  lVar17 = lVar13 + lVar29;
  local_b8._8_8_ = lVar13;
  local_98._8_8_ = lVar17;
  if (iVar21 < 1) {
    return;
  }
  local_134 = 0;
  lVar13 = *(longlong *)(param_1 + 0x58);
  lVar26 = 0;
  uVar12 = 0;
  do {
    while ((*(uint *)(lVar13 + (ulonglong)(uint)((int)uVar12 >> 5) * 4) >> (uVar12 & 0x1f) & 1) == 0
          ) {
      uVar12 = uVar12 + 1;
      lVar26 = lVar26 + 0x74;
      if (iVar21 <= (int)uVar12) goto LAB_26cf3c2a2;
    }
    lVar16 = *(longlong *)(lVar7 + 0x10);
    lVar28 = *(longlong *)(param_1 + 0x18) + lVar26;
    uVar5 = *(ushort *)(lVar28 + 0x62);
    uVar6 = *(ushort *)(lVar28 + 100);
    puVar24 = (uint *)((ulonglong)uVar5 * 0x20 + lVar16);
    uVar32 = *puVar24;
    if ((int)uVar32 < 1) {
LAB_26cf3c176:
      if (0 < sVar3) {
LAB_26cf3c182:
        puVar24 = (uint *)((ulonglong)uVar6 * 0x20 + lVar16);
        uVar32 = *puVar24;
        if (0 < (int)uVar32) {
          pfVar30 = *(float **)(puVar24 + 2);
          lVar16 = (ulonglong)uVar32 * 9 + -9;
          if ((pfVar30[lVar16 * 2 + 10] == 0.0) && (*(longlong *)(pfVar30 + lVar16 * 2 + 0xc) == 0))
          {
            uVar32 = uVar32 - 1;
            *puVar24 = uVar32;
          }
          if ((uVar32 == 1) &&
             (((*(byte *)(lVar28 + 1) & 1) != 0 ||
              (*(float *)(lVar28 + 0x48) < *(float *)(lVar28 + 0x2c) ||
               *(float *)(lVar28 + 0x48) == *(float *)(lVar28 + 0x2c))))) {
            uVar32 = 1;
            if (0 < sVar4) {
              uVar32 = (uint)((int)*(short *)(param_1 + 0x22e) <= (int)uVar12);
            }
            uVar32 = uVar32 + 2;
            lVar16 = (ulonglong)uVar32 * 0x20;
            iVar21 = *(int *)(local_f8 + lVar16);
            if (iVar21 == 0) {
              *(undefined8 *)(local_108 + lVar16) = 0x7f7fffff7f7fffff;
              *(float *)(local_108 + lVar16 + 8) = DAT_26d08d460;
              fVar37 = DAT_26d08d460;
            }
            else {
              fVar37 = *(float *)(local_108 + lVar16 + 0xc);
            }
            lVar16 = (ulonglong)uVar32 * 0x20;
            fVar39 = pfVar30[2];
            fVar2 = *(float *)(local_108 + lVar16 + 8);
            fVar35 = pfVar30[3];
            fVar23 = pfVar30[1];
            *(int *)(local_f8 + lVar16) = iVar21 + 1;
            if (fVar39 <= fVar2) {
              fVar39 = fVar2;
            }
            if (*(float *)(local_108 + lVar16 + 4) <= fVar23) {
              fVar23 = *(float *)(local_108 + lVar16 + 4);
            }
            if (fVar35 <= fVar37) {
              fVar35 = fVar37;
            }
            fVar37 = *pfVar30;
            if (*(float *)(local_108 + lVar16) <= *pfVar30) {
              fVar37 = *(float *)(local_108 + lVar16);
            }
            puVar24 = (uint *)(*(longlong *)(local_f8 + lVar16 + 8) +
                              (ulonglong)(uint)((int)(uint)uVar6 >> 5) * 4);
            *puVar24 = *puVar24 | 1 << ((byte)uVar6 & 0x1f);
            local_134 = local_134 | 1 << (sbyte)uVar32;
            auVar34._4_4_ = fVar23;
            auVar34._0_4_ = fVar37;
            auVar34._12_4_ = fVar35;
            auVar34._8_4_ = fVar39;
            *(undefined1 (*) [16])(local_108 + lVar16) = auVar34;
          }
        }
      }
      iVar21 = *(int *)(param_1 + 0x6c);
    }
    else {
      pfVar30 = *(float **)(puVar24 + 2);
      lVar15 = (ulonglong)uVar32 * 9 + -9;
      if ((pfVar30[lVar15 * 2 + 10] == 0.0) && (*(longlong *)(pfVar30 + lVar15 * 2 + 0xc) == 0)) {
        uVar32 = uVar32 - 1;
        *puVar24 = uVar32;
      }
      if (uVar32 != 1) goto LAB_26cf3c176;
      if ((*(byte *)(lVar28 + 1) & 1) != 0) {
        uVar32 = 1;
        if (0 < sVar4) {
LAB_26cf3c0b8:
          uVar32 = (uint)((int)*(short *)(param_1 + 0x22e) <= (int)uVar12);
        }
        uVar32 = uVar32 + (uint)(sVar3 < 1) * 2;
        local_12c = 1 << (sbyte)uVar32;
LAB_26cf3c0d6:
        lVar15 = (ulonglong)uVar32 * 0x20;
        iVar21 = *(int *)(local_f8 + lVar15);
        if (iVar21 == 0) {
          *(undefined8 *)(local_108 + lVar15) = 0x7f7fffff7f7fffff;
          *(float *)(local_108 + lVar15 + 8) = DAT_26d08d460;
          fVar37 = DAT_26d08d460;
        }
        else {
          fVar37 = *(float *)(local_108 + lVar15 + 0xc);
        }
        lVar15 = (ulonglong)uVar32 * 0x20;
        fVar39 = pfVar30[3];
        *(int *)(local_f8 + lVar15) = iVar21 + 1;
        if (fVar39 <= fVar37) {
          fVar39 = fVar37;
        }
        fVar37 = pfVar30[1];
        if (*(float *)(local_108 + lVar15 + 4) <= pfVar30[1]) {
          fVar37 = *(float *)(local_108 + lVar15 + 4);
        }
        fVar2 = *pfVar30;
        if (*(float *)(local_108 + lVar15) <= *pfVar30) {
          fVar2 = *(float *)(local_108 + lVar15);
        }
        fVar35 = pfVar30[2];
        if (pfVar30[2] <= *(float *)(local_108 + lVar15 + 8)) {
          fVar35 = *(float *)(local_108 + lVar15 + 8);
        }
        puVar24 = (uint *)(*(longlong *)(local_f8 + lVar15 + 8) +
                          (ulonglong)(uint)((int)(uint)uVar5 >> 5) * 4);
        *puVar24 = *puVar24 | 1 << ((byte)uVar5 & 0x1f);
        local_134 = local_134 | local_12c;
        auVar33._4_4_ = fVar37;
        auVar33._0_4_ = fVar2;
        auVar33._12_4_ = fVar39;
        auVar33._8_4_ = fVar35;
        *(undefined1 (*) [16])(local_108 + lVar15) = auVar33;
        goto LAB_26cf3c176;
      }
      fVar37 = *(float *)(lVar28 + 0x4c);
      if (0 < sVar3) {
        uVar32 = -(uint)(*(float *)(lVar28 + 0x44) < fVar37);
        if ((float)(~uVar32 & (uint)*(float *)(lVar28 + 0x44) | (uint)fVar37 & uVar32) <=
            *(float *)(lVar28 + 0x2c)) {
          local_12c = 2;
          if (0 < sVar4) goto LAB_26cf3c0b8;
          uVar32 = 1;
          goto LAB_26cf3c0d6;
        }
        goto LAB_26cf3c182;
      }
      uVar32 = -(uint)(*(float *)(lVar28 + 0x48) < fVar37);
      if ((float)(~uVar32 & (uint)*(float *)(lVar28 + 0x48) | (uint)fVar37 & uVar32) <=
          *(float *)(lVar28 + 0x2c)) {
        if (0 < sVar4) goto LAB_26cf3c0b8;
        local_12c = 8;
        uVar32 = 3;
        goto LAB_26cf3c0d6;
      }
    }
    uVar12 = uVar12 + 1;
    lVar26 = lVar26 + 0x74;
    *(undefined2 *)(lVar28 + 0x60) = 0xffff;
  } while ((int)uVar12 < iVar21);
LAB_26cf3c2a2:
  if (local_134 == 0) {
    return;
  }
  iVar21 = *(int *)(lVar7 + 4);
  iVar27 = *(int *)(lVar11 + 0x232c);
  puVar24 = (uint *)(lVar29 + lVar17);
  iVar22 = iVar21 + -2;
  if (iVar27 < iVar22) {
    if (iVar27 == 0) {
      iVar31 = 8;
      if (7 < iVar22) {
        iVar31 = iVar22;
      }
    }
    else {
      iVar31 = iVar27 / 2 + iVar27;
      if (iVar31 < iVar22) {
        iVar31 = iVar22;
      }
      if (iVar31 <= iVar27) goto LAB_26cf3c3e5;
    }
    _Dst_00 = (undefined8 *)FUN_26cf50d40((longlong)iVar31 << 5);
    if (*(void **)(lVar11 + 0x2330) != (void *)0x0) {
      memcpy(_Dst_00,*(void **)(lVar11 + 0x2330),(longlong)*(int *)(lVar11 + 9000) << 5);
      FUN_26cf4dd30(*(undefined8 *)(lVar11 + 0x2330));
    }
    *(undefined8 **)(lVar11 + 0x2330) = _Dst_00;
    iVar21 = *(int *)(lVar7 + 4);
    *(int *)(lVar11 + 0x232c) = iVar31;
  }
  else {
LAB_26cf3c3e5:
    _Dst_00 = *(undefined8 **)(lVar11 + 0x2330);
  }
  iVar21 = iVar21 + -1;
  *(int *)(lVar11 + 9000) = iVar22;
  if (1 < iVar21) {
    uVar12 = 2;
    do {
      bVar9 = (byte)uVar12;
      uVar32 = 0xffffffff;
      if (iVar21 <= (int)(uVar12 | 0x1f)) {
        uVar32 = (int)(1L << ((byte)iVar21 & 0x1f) + 1) - 1;
      }
      iVar27 = (int)uVar12 >> 5;
      uVar12 = uVar12 + 0x20 & 0xffffffe0;
      puVar24[iVar27] = puVar24[iVar27] | -(int)(1L << (bVar9 & 0x1f)) & uVar32;
    } while ((int)uVar12 <= iVar21);
  }
  fVar37 = *(float *)(param_1 + 0x160);
  pfVar30 = (float *)local_108;
  fVar39 = *(float *)(param_1 + 0x164);
  bVar9 = (byte)*(ushort *)(param_1 + 0x236) & 0x1f;
  fVar2 = *(float *)(param_1 + 0x168);
  fVar35 = *(float *)(param_1 + 0x16c);
  puVar1 = (uint *)((longlong)puVar24 + (ulonglong)(*(ushort *)(param_1 + 0x236) >> 3 & 0x1ffc));
  *puVar1 = *puVar1 & (-2 << bVar9 | 0xfffffffeU >> 0x20 - bVar9);
  iVar21 = *(int *)(lVar7 + 4) - ((0 < sVar3) + 2);
  uVar12 = 0;
  uVar32 = iVar25 >> 2;
LAB_26cf3c4fa:
  fVar23 = pfVar30[4];
  puVar20 = _Dst_00;
  do {
    _Dst_00 = puVar20;
    if (fVar23 != 0.0) {
      fVar40 = *pfVar30;
      fVar36 = pfVar30[1];
      fVar38 = pfVar30[2];
      fVar41 = pfVar30[3];
      uVar18 = uVar12 & 1;
      if ((uVar18 == 0) || (sVar4 < 1)) {
        if (fVar37 <= fVar40) {
          fVar40 = fVar37;
        }
        if ((uVar12 & 2) != 0) {
          if ((sVar3 < 1) && (fVar39 <= fVar36)) {
            fVar36 = fVar39;
          }
          if (uVar18 != 0) goto LAB_26cf3c8cc;
          goto LAB_26cf3c59e;
        }
        if (fVar39 <= fVar36) {
          fVar36 = fVar39;
        }
        if (uVar18 != 0) goto LAB_26cf3c89c;
      }
      else if ((uVar12 & 2) == 0) {
        if (fVar39 <= fVar36) {
          fVar36 = fVar39;
        }
LAB_26cf3c89c:
        fVar38 = (float)(~-(uint)(fVar38 < fVar2) & (uint)fVar38 |
                        (uint)fVar2 & -(uint)(fVar38 < fVar2));
      }
      else {
        if ((sVar3 < 1) && (fVar39 <= fVar36)) {
          fVar36 = fVar39;
        }
LAB_26cf3c8cc:
        fVar38 = (float)(~-(uint)(fVar38 < fVar2) & (uint)fVar38 |
                        (uint)fVar2 & -(uint)(fVar38 < fVar2));
LAB_26cf3c59e:
        if ((*(byte *)(param_1 + 6) & 2) == 0) {
          uVar18 = -(uint)(fVar35 <= fVar41);
          fVar41 = (float)((uint)fVar41 & uVar18 | ~uVar18 & (uint)fVar35);
        }
      }
      iVar21 = iVar21 - (int)fVar23;
      if (3 < iVar25) {
        puVar1 = *(uint **)(pfVar30 + 6);
        if (uVar32 == 1) {
          *puVar24 = *puVar24 & ~*puVar1;
        }
        else if ((ulonglong)((longlong)puVar24 + (-4 - (longlong)puVar1)) < 9) {
          lVar17 = 0;
          do {
            puVar24[lVar17] = puVar24[lVar17] & ~puVar1[lVar17];
            lVar17 = lVar17 + 1;
          } while ((int)lVar17 < (int)uVar32);
        }
        else if (uVar32 - 1 < 3) {
          uVar19 = 0;
          uVar18 = uVar32;
LAB_26cf3c653:
          *(ulonglong *)(puVar24 + uVar19) =
               ~*(ulonglong *)(puVar1 + uVar19) & *(ulonglong *)(puVar24 + uVar19);
          if ((uVar18 & 1) != 0) {
            uVar19 = uVar19 + (uVar18 & 0xfffffffe);
LAB_26cf3c674:
            puVar24[(int)uVar19] = puVar24[(int)uVar19] & ~puVar1[(int)uVar19];
          }
        }
        else {
          uVar18 = uVar32 >> 2;
          lVar17 = 0;
          do {
            *(undefined1 (*) [16])((longlong)puVar24 + lVar17) =
                 ~*(undefined1 (*) [16])((longlong)puVar1 + lVar17) &
                 *(undefined1 (*) [16])((longlong)puVar24 + lVar17);
            lVar17 = lVar17 + 0x10;
          } while ((ulonglong)uVar18 << 4 != lVar17);
          uVar19 = uVar18 * 4;
          if (uVar19 != uVar32) {
            uVar18 = uVar32 + uVar18 * -4;
            if (uVar18 != 1) goto LAB_26cf3c653;
            goto LAB_26cf3c674;
          }
        }
      }
      iVar27 = *(int *)(lVar7 + 4);
      if (0 < iVar27) {
        lVar17 = *(longlong *)(pfVar30 + 6);
        lVar13 = 0;
        while( true ) {
          while( true ) {
            uVar19 = (uint)lVar13;
            puVar1 = (uint *)(lVar17 + (ulonglong)(uint)((int)uVar19 >> 5) * 4);
            uVar18 = *puVar1;
            if ((uVar18 >> (uVar19 & 0x1f) & 1) != 0) break;
            if (iVar27 <= (int)(uVar19 + 1)) goto LAB_26cf3c502;
            lVar13 = lVar13 + 1;
          }
          *puVar1 = uVar18 & ~(1 << ((byte)lVar13 & 0x1f));
          puVar20 = _Dst_00 + 4;
          puVar14 = (undefined8 *)(lVar13 * 0x20 + *(longlong *)(lVar7 + 0x10));
          pfVar8 = (float *)puVar14[1];
          *pfVar8 = fVar40;
          pfVar8[1] = fVar36;
          pfVar8[2] = fVar38;
          pfVar8[3] = fVar41;
          uVar10 = puVar14[1];
          *_Dst_00 = *puVar14;
          _Dst_00[1] = uVar10;
          *(undefined1 (*) [16])(_Dst_00 + 2) = *(undefined1 (*) [16])(puVar14 + 2);
          iVar27 = *(int *)(lVar7 + 4);
          _Dst_00 = puVar20;
          if ((iVar27 <= (int)(uVar19 + 1)) || (fVar23 = (float)((int)fVar23 + -1), fVar23 == 0.0))
          break;
          lVar13 = lVar13 + 1;
        }
      }
    }
LAB_26cf3c502:
    if ((uVar12 != 1) || (sVar3 < 1)) break;
    fVar23 = pfVar30[0xc];
    pfVar30 = pfVar30 + 8;
    puVar20 = _Dst_00 + 4;
    uVar12 = 2;
    puVar14 = (undefined8 *)
              ((ulonglong)*(ushort *)(param_1 + 0x236) * 0x20 + *(longlong *)(lVar7 + 0x10));
    uVar10 = puVar14[1];
    *_Dst_00 = *puVar14;
    _Dst_00[1] = uVar10;
    *(undefined1 (*) [16])(_Dst_00 + 2) = *(undefined1 (*) [16])(puVar14 + 2);
  } while( true );
  uVar12 = uVar12 + 1;
  if (uVar12 == 4) goto LAB_26cf3c740;
  pfVar30 = pfVar30 + 8;
  goto LAB_26cf3c4fa;
LAB_26cf3c740:
  iVar25 = *(int *)(lVar7 + 4);
  lVar17 = 0;
  if (0 < iVar25) {
    while (lVar13 = lVar17, iVar21 != 0) {
      while ((puVar24[(uint)((int)(uint)lVar13 >> 5)] >> ((uint)lVar13 & 0x1f) & 1) == 0) {
        lVar13 = lVar13 + 1;
        if (iVar25 <= (int)lVar13) goto LAB_26cf3c76d;
      }
      lVar17 = lVar13 + 1;
      iVar21 = iVar21 + -1;
      puVar20 = (undefined8 *)(lVar13 * 0x20 + *(longlong *)(lVar7 + 0x10));
      uVar10 = puVar20[1];
      *_Dst_00 = *puVar20;
      _Dst_00[1] = uVar10;
      uVar10 = puVar20[3];
      _Dst_00[2] = puVar20[2];
      _Dst_00[3] = uVar10;
      iVar25 = *(int *)(lVar7 + 4);
      if (iVar25 <= (int)lVar17) break;
      _Dst_00 = _Dst_00 + 4;
    }
  }
LAB_26cf3c76d:
  memcpy((void *)(*(longlong *)(lVar7 + 0x10) + 0x40),*(void **)(lVar11 + 0x2330),
         (longlong)(iVar25 + -2) << 5);
  return;
}


/* Address: 26cf3c980; Name: FUN_26cf3c980; Status: ok */

void FUN_26cf3c980(int param_1)

{
  undefined2 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if ((*(byte *)(lVar2 + 6) & 0x10) != 0) {
    return;
  }
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar11 = (longlong)param_1 * 0x74 + *(longlong *)(lVar2 + 0x18);
  uVar5 = *(undefined8 *)(lVar11 + 0x2c);
  lVar4 = *(longlong *)(lVar3 + 0x2c8);
  uVar6 = *(undefined4 *)(lVar11 + 0x24);
  uVar7 = *(undefined4 *)(lVar11 + 0x28);
  uVar8 = *(undefined4 *)(lVar11 + 0x2c);
  uVar9 = *(undefined4 *)(lVar11 + 0x30);
  uVar1 = *(undefined2 *)(lVar11 + 0x60);
  *(undefined8 *)(lVar3 + 0x268) = *(undefined8 *)(lVar11 + 0x24);
  *(undefined8 *)(lVar3 + 0x270) = uVar5;
  *(undefined4 *)(lVar4 + 0x60) = uVar6;
  *(undefined4 *)(lVar4 + 100) = uVar7;
  *(undefined4 *)(lVar4 + 0x68) = uVar8;
  *(undefined4 *)(lVar4 + 0x6c) = uVar9;
  puVar10 = (undefined4 *)
            (((longlong)*(int *)(lVar4 + 0xa0) + -1) * 0x10 + *(longlong *)(lVar4 + 0xa8));
  *puVar10 = uVar6;
  puVar10[1] = uVar7;
  puVar10[2] = uVar8;
  puVar10[3] = uVar9;
  FUN_26cf03c80(*(undefined8 *)(lVar2 + 0x1a0),lVar4,uVar1);
  return;
}


/* Address: 26cf3ca00; Name: FUN_26cf3ca00; Status: ok */

void FUN_26cf3ca00(longlong param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  bool bVar13;
  
  if (*(short *)(param_1 + 0x22a) < 1) {
    iVar10 = 3;
    iVar8 = 2;
    iVar5 = 1;
  }
  else {
    iVar10 = 5;
    iVar8 = 3;
    iVar5 = 2;
  }
  sVar12 = *(short *)(param_1 + 0x202);
  uVar2 = *(undefined8 *)(param_1 + 0x1a0);
  bVar13 = (*(byte *)(param_1 + 6) & 0x10) == 0;
  if (bVar13) {
    iVar10 = iVar5 * sVar12 + iVar8;
  }
  sVar11 = 1;
  if (bVar13) {
    sVar11 = sVar12;
  }
  uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 0x188) + 0x2c8);
  if ((int)sVar12 < *(int *)(param_1 + 0x6c)) {
    iVar10 = iVar10 + 1;
    FUN_26cf04280(uVar2,uVar3,iVar10);
  }
  else {
    iVar5 = memcmp(*(void **)(param_1 + 0x58),*(void **)(param_1 + 0x50),
                   (longlong)(*(int *)(param_1 + 0x6c) + 0x1f >> 5) * 4);
    iVar10 = (iVar10 + 1) - (uint)(iVar5 == 0);
    FUN_26cf04280(uVar2,uVar3,iVar10);
    if (iVar5 == 0) {
      sVar12 = -1;
      goto LAB_26cf3ca7a;
    }
  }
  sVar12 = (short)iVar10 + -1;
LAB_26cf3ca7a:
  *(short *)(param_1 + 0x232) = sVar12;
  *(undefined2 *)(param_1 + 0x234) = 1;
  sVar4 = sVar11 + 2;
  if (*(short *)(param_1 + 0x22a) < 1) {
    sVar4 = 1;
  }
  *(short *)(param_1 + 0x236) = sVar4;
  if (0 < (int)*(uint *)(param_1 + 0x6c)) {
    sVar11 = sVar11 + 1;
    sVar4 = 2;
    if (*(short *)(param_1 + 0x22a) < 1) {
      sVar11 = 0;
    }
    lVar9 = (ulonglong)*(uint *)(param_1 + 0x6c) * 0x74 + *(longlong *)(param_1 + 0x18);
    lVar6 = *(longlong *)(param_1 + 0x18);
    do {
      while ((*(char *)(lVar6 + 0x69) == '\0' || (*(char *)(lVar6 + 0x6a) == '\0'))) {
        *(short *)(lVar6 + 100) = sVar12;
        lVar7 = lVar6 + 0x74;
        *(short *)(lVar6 + 0x62) = sVar12;
        *(short *)(lVar6 + 0x60) = sVar12;
        lVar6 = lVar7;
        if (lVar7 == lVar9) goto LAB_26cf3cb25;
      }
      *(short *)(lVar6 + 0x62) = sVar4;
      *(short *)(lVar6 + 100) = sVar11 + sVar4;
      bVar1 = *(byte *)(param_1 + 6);
      *(short *)(lVar6 + 0x60) = sVar4;
      lVar6 = lVar6 + 0x74;
      sVar4 = (ushort)((bVar1 & 0x10) == 0) + sVar4;
    } while (lVar6 != lVar9);
  }
LAB_26cf3cb25:
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x180) + 0x270);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(*(longlong *)(param_1 + 0x180) + 0x268);
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x168);
  return;
}


/* Address: 26cf3cbd0; Name: FUN_26cf3cbd0; Status: ok */

void FUN_26cf3cbd0(int param_1,short param_2)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  undefined2 uVar5;
  short sVar6;
  undefined2 uVar7;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar3 == 0) {
    FUN_26cf50aa0("Call should only be done while in BeginTable() scope!");
    return;
  }
  uVar5 = 0;
  if ((*(uint *)(lVar3 + 4) & 0x1000000) != 0) {
    iVar4 = *(int *)(lVar3 + 0x6c);
    if (param_1 <= *(int *)(lVar3 + 0x6c)) {
      iVar4 = param_1;
    }
    uVar5 = (undefined2)iVar4;
  }
  *(undefined2 *)(lVar3 + 0x22c) = uVar5;
  pfVar1 = (float *)(*(longlong *)(lVar3 + 0x188) + 0x98);
  uVar7 = 0;
  if (*pfVar1 != 0.0) {
    uVar7 = uVar5;
  }
  if (!NAN(*pfVar1)) {
    uVar5 = uVar7;
  }
  *(undefined2 *)(lVar3 + 0x22e) = uVar5;
  sVar6 = 0;
  if ((*(uint *)(lVar3 + 4) & 0x2000000) != 0) {
    sVar6 = param_2;
  }
  fVar2 = *(float *)(*(longlong *)(lVar3 + 0x188) + 0x9c);
  *(short *)(lVar3 + 0x228) = sVar6;
  if (fVar2 != 0.0) {
    *(short *)(lVar3 + 0x22a) = sVar6;
    *(bool *)(lVar3 + 0x245) = sVar6 == 0;
    return;
  }
  *(undefined2 *)(lVar3 + 0x22a) = 0;
  *(undefined1 *)(lVar3 + 0x245) = 1;
  return;
}


/* Address: 26cf3cca0; Name: FUN_26cf3cca0; Status: ok */

void FUN_26cf3cca0(longlong param_1)

{
  uint uVar1;
  bool bVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  short *psVar15;
  ulonglong uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x6c);
  if (0 < (int)uVar1) {
    lVar14 = *(longlong *)(param_1 + 0x18);
    uVar9 = 0;
    iVar11 = 0;
    lVar13 = (ulonglong)uVar1 * 0x74 + lVar14;
    lVar5 = lVar14;
LAB_26cf3cd00:
    do {
      psVar15 = (short *)(lVar5 + 0x5e);
      if (*psVar15 != -1) {
        if (*(char *)(lVar5 + 0x66) != '\0') {
          lVar5 = lVar5 + 0x74;
          iVar11 = iVar11 + 1;
          uVar9 = uVar9 | 1L << ((byte)*psVar15 & 0x3f);
          if (lVar13 == lVar5) break;
          goto LAB_26cf3cd00;
        }
        *(undefined2 *)(lVar5 + 0x5e) = 0xffff;
      }
      lVar5 = lVar5 + 0x74;
    } while (lVar13 != lVar5);
    lVar5 = 1L << ((byte)iVar11 & 0x3f);
    if (1 < iVar11) {
      if ((*(byte *)(param_1 + 7) & 4) == 0) {
        bVar2 = true;
        goto LAB_26cf3cda7;
      }
      if (lVar5 == uVar9 + 1) goto LAB_26cf3cd4b;
LAB_26cf3cda4:
      bVar2 = false;
LAB_26cf3cda7:
      iVar12 = 0;
      uVar9 = 0;
      psVar15 = (short *)(lVar14 + 0x5e);
LAB_26cf3cdb0:
      uVar3 = 0;
      uVar8 = 0xffffffff;
      psVar10 = psVar15;
      do {
        while ((uVar6 = uVar3, uVar4 = (uint)uVar6, (uVar9 >> (uVar6 & 0x3f) & 1) != 0 ||
               (*psVar10 == -1))) {
LAB_26cf3cdd0:
          uVar7 = (uint)uVar8;
          psVar10 = psVar10 + 0x3a;
          uVar3 = (ulonglong)(uVar4 + 1);
          if (uVar4 + 1 == uVar1) goto LAB_26cf3ce00;
        }
        if ((int)uVar8 != -1) {
          if (*psVar10 < *(short *)(lVar14 + 0x5e + uVar8 * 0x74)) {
            uVar8 = uVar6;
          }
          goto LAB_26cf3cdd0;
        }
        psVar10 = psVar10 + 0x3a;
        uVar3 = (ulonglong)(uVar4 + 1);
        uVar8 = uVar6;
        uVar7 = uVar4;
      } while (uVar4 + 1 != uVar1);
LAB_26cf3ce00:
      *(short *)(lVar14 + 0x5e + (longlong)(int)uVar7 * 0x74) = (short)iVar12;
      if (!bVar2) goto code_r0x00026cf3ce11;
      uVar4 = 0;
      do {
        if (uVar7 != uVar4) {
          *psVar15 = -1;
        }
        uVar4 = uVar4 + 1;
        psVar15 = psVar15 + 0x3a;
      } while (uVar4 != uVar1);
      goto LAB_26cf3ce59;
    }
    if (lVar5 == uVar9 + 1) {
      if (iVar11 != 0) {
LAB_26cf3ce59:
        iVar11 = 1;
        goto LAB_26cf3cd4b;
      }
    }
    else if (iVar11 == 1) goto LAB_26cf3cda4;
    if ((*(byte *)(param_1 + 7) & 8) == 0) {
      do {
        if ((*(char *)(lVar14 + 0x66) != '\0') && ((*(byte *)(lVar14 + 1) & 2) == 0)) {
          iVar11 = 1;
          *(undefined2 *)(lVar14 + 0x5e) = 0;
          *(byte *)(lVar14 + 0x71) = *(byte *)(lVar14 + 0x71) & 0xfc | *(byte *)(lVar14 + 0x72) & 3;
          goto LAB_26cf3cd4b;
        }
        lVar14 = lVar14 + 0x74;
      } while (lVar13 != lVar14);
    }
  }
  iVar11 = 0;
LAB_26cf3cd4b:
  *(short *)(param_1 + 0x200) = (short)iVar11;
  return;
code_r0x00026cf3ce11:
  iVar12 = iVar12 + 1;
  uVar9 = uVar9 | 1L << ((byte)uVar7 & 0x3f);
  if (iVar11 <= iVar12) goto LAB_26cf3cd4b;
  goto LAB_26cf3cdb0;
}


/* Address: 26cf3cea0; Name: FUN_26cf3cea0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf3cf8a) */

void FUN_26cf3cea0(longlong param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  void *_Dst;
  int iVar5;
  
  iVar2 = *param_3;
  if (iVar2 == 0) {
    return;
  }
  if (((iVar2 == 1) && (*(int *)(*(longlong *)(param_3 + 2) + 0x28) == 0)) &&
     (*(longlong *)(*(longlong *)(param_3 + 2) + 0x30) == 0)) {
    return;
  }
  if (0 < param_3[0x30]) {
    lVar4 = *(longlong *)(param_3 + 2);
    lVar1 = lVar4 + (longlong)iVar2 * 0x48;
    do {
      if (((*(longlong *)(lVar4 + 0x30) != 0) && (*(int *)(lVar4 + 0x44) != -1)) &&
         (0 < *(int *)(lVar4 + 0x40))) {
        *(longlong *)(lVar4 + 0x38) =
             (longlong)*(int *)(lVar4 + 0x44) + *(longlong *)(param_3 + 0x32);
      }
      lVar4 = lVar4 + 0x48;
    } while (lVar4 != lVar1);
  }
  iVar2 = *param_2;
  if (iVar2 == param_2[1]) {
    if (iVar2 == 0) {
      iVar3 = 8;
    }
    else {
      iVar5 = iVar2 / 2 + iVar2;
      iVar3 = iVar2 + 1;
      if (iVar2 + 1 <= iVar5) {
        iVar3 = iVar5;
      }
      if (iVar3 <= iVar2) goto LAB_26cf3cf16;
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar3 << 3);
    if (*(void **)(param_2 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_2 + 2),(longlong)*param_2 << 3);
      FUN_26cf4dd30(*(undefined8 *)(param_2 + 2));
    }
    *(void **)(param_2 + 2) = _Dst;
    iVar2 = *param_2;
    param_2[1] = iVar3;
  }
  else {
LAB_26cf3cf16:
    _Dst = *(void **)(param_2 + 2);
  }
  *(int **)((longlong)_Dst + (longlong)iVar2 * 8) = param_3;
  iVar2 = param_3[8];
  *param_2 = *param_2 + 1;
  iVar3 = param_3[4];
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
  *(ulonglong *)(param_1 + 4) =
       CONCAT44(iVar3 + (int)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20),
                (int)*(undefined8 *)(param_1 + 4) + 1);
  return;
}


/* Address: 26cf3d030; Name: FUN_26cf3d030; Status: ok */

void FUN_26cf3d030(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  
  lVar2 = DAT_26d15c080;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    fVar4 = *(float *)(lVar2 + 0xca8) + *(float *)(lVar2 + 0xca8) + *(float *)(lVar2 + 0x11a0);
    uVar3 = -(uint)(*(float *)(lVar1 + 0x144) < fVar4);
    *(uint *)(lVar1 + 0x144) = ~uVar3 & (uint)*(float *)(lVar1 + 0x144) | (uint)fVar4 & uVar3;
    uVar3 = -(uint)(*(float *)(lVar1 + 0x150) < *(float *)(lVar2 + 0xca8));
    *(uint *)(lVar1 + 0x150) =
         ~uVar3 & (uint)*(float *)(lVar1 + 0x150) | (uint)*(float *)(lVar2 + 0xca8) & uVar3;
  }
  return;
}


/* Address: 26cf3d0b0; Name: FUN_26cf3d0b0; Status: ok */

uint FUN_26cf3d0b0(float *param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = 0;
  fVar1 = *param_1;
  if (0.0 <= fVar1) {
    uVar2 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                          (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) * DAT_26d08c860 +
                  DAT_26d08c800);
  }
  fVar1 = param_1[1];
  if (0.0 <= fVar1) {
    uVar2 = uVar2 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) *
                          DAT_26d08c860 + DAT_26d08c800) << 8;
  }
  fVar1 = param_1[2];
  if (0.0 <= fVar1) {
    uVar2 = uVar2 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x10;
  }
  fVar1 = param_1[3];
  if (0.0 <= fVar1) {
    uVar2 = uVar2 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x18;
  }
  return uVar2;
}

