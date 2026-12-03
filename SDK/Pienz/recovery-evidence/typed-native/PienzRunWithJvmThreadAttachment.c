/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cff3d00 */

undefined8 PienzRunWithJvmThreadAttachment(undefined8 *param_1)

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

