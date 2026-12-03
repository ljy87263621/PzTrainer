/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cf71ef0 */

ulonglong PienzStartRuntimeThread(longlong param_1)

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
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,PienzRuntimeThread,(LPVOID)0x0,0,
                           (LPDWORD)0x0);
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
      uVar5 = PienzRunWithJvmThreadAttachment(&local_b8);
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

