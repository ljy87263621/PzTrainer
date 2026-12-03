/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26d044070 */

/* WARNING: Removing unreachable block (ram,0x00026d0445d0) */
/* WARNING: Removing unreachable block (ram,0x00026d044610) */

undefined8 PienzInstallSwapBuffersHook(void)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  HMODULE pHVar6;
  FARPROC pFVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  longlong lVar11;
  longlong local_c8;
  char *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (DAT_26d1618d0 == '\x02') {
    return 1;
  }
  if (DAT_26d15c9d9 == '\0') {
    if (DAT_26d1618d0 == '\0') goto LAB_26d0440a8;
    uVar5 = FUN_26d043f50();
    cVar2 = (char)uVar5;
  }
  else {
    uVar5 = FUN_26d043f50();
    cVar2 = (char)uVar5;
  }
  if (cVar2 == '\0') {
    return uVar5;
  }
LAB_26d0440a8:
  iVar3 = FUN_26ce843e0();
  if (iVar3 == 0) {
    uVar9 = 2;
  }
  else {
    uVar9 = 1;
    if (iVar3 != 1) {
      local_b8 = &local_a8;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      local_a8 = 0;
      local_b0 = 1;
      local_98 = (undefined8 *)0x0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_78 = &uStack_68;
      local_58 = &uStack_48;
      FUN_26d01cff0(&local_78,&local_58,&local_b8);
      local_a0 = 0x2e;
      FUN_26d01f360(&local_a0,0x14);
      FUN_26d01f360(&local_a0,0);
      FUN_26d01f3f0(&local_78,local_a0);
      local_c8 = 0x2e;
      local_c0 = "SwapBuffers hook: MH_Initialize failed status=";
      FUN_26d01df80(&local_78,&local_c8);
      FUN_26d01e4e0(&local_78,9);
      local_c8 = 0;
      local_c0 = PTR_DAT_26d090310;
      FUN_26d01df80(&local_78,&local_c8);
      if (local_58 != &uStack_48) {
        free(local_58);
      }
      local_c8 = uStack_70;
      if (local_78 == &uStack_68) {
        uVar8 = uStack_70 + 1;
        uVar4 = (uint)uVar8;
        local_c0 = (char *)&uStack_88;
        local_98 = &uStack_88;
        if (uVar4 < 0x10) {
          if (uVar4 < 8) {
            if (uVar4 < 4) {
              if (uVar4 < 2) {
                uStack_88 = CONCAT71(uStack_88._1_7_,(undefined1)uStack_68);
              }
              else {
                uStack_88 = CONCAT62(uStack_88._2_6_,(undefined2)uStack_68);
                *(undefined2 *)((longlong)&uStack_90 + (uVar8 & 0xffffffff) + 6) =
                     *(undefined2 *)((longlong)&uStack_70 + (uVar8 & 0xffffffff) + 6);
              }
            }
            else {
              uStack_88 = CONCAT44(uStack_88._4_4_,(undefined4)uStack_68);
              *(undefined4 *)((longlong)&uStack_90 + (uVar8 & 0xffffffff) + 4) =
                   *(undefined4 *)((longlong)&uStack_70 + (uVar8 & 0xffffffff) + 4);
            }
          }
          else {
            uStack_88 = uStack_68;
            *(undefined8 *)((longlong)&uStack_90 + (uVar8 & 0xffffffff)) =
                 *(undefined8 *)((longlong)&uStack_70 + (uVar8 & 0xffffffff));
          }
        }
        else {
          uVar8 = uVar8 & 0xffffffff;
          uStack_88 = uStack_68;
          uStack_80 = uStack_60;
          *(undefined8 *)((longlong)&local_98 + uVar8) =
               *(undefined8 *)((longlong)&local_78 + uVar8);
          *(undefined8 *)((longlong)&uStack_90 + uVar8) =
               *(undefined8 *)((longlong)&uStack_70 + uVar8);
        }
      }
      else {
        local_98 = local_78;
        uStack_88 = uStack_68;
        local_c0 = (char *)local_78;
      }
      uStack_90 = local_c8;
      FUN_26cff27d0(&local_c8);
      if (local_98 == &uStack_88) {
        return 0;
      }
      free(local_98);
      return 0;
    }
  }
  ppuVar10 = &PTR_u_gdi32_dll_26d09ac60;
  DAT_26d15c9d9 = uVar9;
  do {
    pHVar6 = GetModuleHandleW((LPCWSTR)*ppuVar10);
    if (pHVar6 != (HMODULE)0x0) {
      local_58 = (undefined8 *)0x0;
      pHVar6 = GetModuleHandleW((LPCWSTR)*ppuVar10);
      pFVar7 = GetProcAddress(pHVar6,ppuVar10[1]);
      if (((pFVar7 != (FARPROC)0x0) && (DAT_26d1618d0 == '\0')) &&
         (iVar3 = FUN_26ce84100(pFVar7,PienzSwapBuffersHook,&local_58), iVar3 == 0)) {
        DAT_26d1618d0 = '\x01';
        puVar1 = local_58;
        DAT_26d1618d8 = pFVar7;
        if (local_58 != (undefined8 *)0x0) break;
        DAT_26d1618d0 = 1;
        if ((DAT_26d1618d4 != 0) || (iVar3 = FUN_26ce84480(pFVar7), iVar3 != 0)) {
          local_c8 = 0x32;
          local_c0 = "SwapBuffers hook: invalid candidate cleanup failed";
          FUN_26cff27d0(&local_c8);
          return 0;
        }
        DAT_26d1618d8 = (FARPROC)0x0;
        DAT_26d1618d0 = '\0';
      }
    }
    ppuVar10 = ppuVar10 + 2;
    puVar1 = DAT_26d15c340;
  } while (ppuVar10 != (undefined **)&DAT_26d09ac80);
  DAT_26d15c340 = puVar1;
  if ((DAT_26d1618d0 != '\0') && (DAT_26d15c340 != (undefined8 *)0x0)) {
    if (DAT_26d1618d0 == '\x02') {
      return 1;
    }
    if (DAT_26d1618d0 == '\0') {
      lVar11 = 4;
    }
    else {
      iVar3 = FUN_26ce843d0(DAT_26d1618d8);
      lVar11 = (longlong)iVar3;
      if (iVar3 == 0) {
        DAT_26d1618d0 = 2;
        return 1;
      }
    }
    local_b8 = &local_a8;
    local_b0 = 1;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    local_a8 = 0;
    local_98 = (undefined8 *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_78 = &uStack_68;
    local_58 = &uStack_48;
    FUN_26d01cff0(&local_78,&local_58,&local_b8);
    local_a0 = 0;
    FUN_26d01f3e0(&local_a0,0x2e);
    FUN_26d01f360(&local_a0,0x14);
    FUN_26d01f360(&local_a0,0);
    FUN_26d01f3f0(&local_78,local_a0);
    local_c8 = 0x2e;
    local_c0 = "SwapBuffers hook: MH_EnableHook failed status=";
    FUN_26d01df80(&local_78,&local_c8);
    FUN_26d01e4e0(&local_78,lVar11);
    local_c8 = 0;
    local_c0 = PTR_DAT_26d090310;
    FUN_26d01df80(&local_78,&local_c8);
    if (local_58 != &uStack_48) {
      free(local_58);
    }
    FUN_26d066fd0(&local_98,&local_78);
    if (local_78 != &uStack_68) {
      free(local_78);
    }
    local_c8 = uStack_90;
    local_c0 = (char *)local_98;
    FUN_26cff27d0(&local_c8);
    if (local_98 != &uStack_88) {
      free(local_98);
    }
    FUN_26cec1450();
    return 0;
  }
  local_c8 = 0x37;
  local_c0 = "SwapBuffers hook: no compatible swap target was created";
  FUN_26cff27d0(&local_c8);
  FUN_26cec1450();
  return 0;
}

