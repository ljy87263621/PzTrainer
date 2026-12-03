/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cf64f00 */

undefined4 PienzLoadSystemFont(undefined8 param_1,undefined4 param_2,longlong *param_3)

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

