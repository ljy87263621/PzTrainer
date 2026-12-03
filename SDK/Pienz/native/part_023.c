/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d07e540; Name: FUN_26d07e540; Status: ok */

void FUN_26d07e540(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_26cea66f0(*(undefined8 *)PTR_PTR_26d090110);
}


/* Address: 26d07e560; Name: FUN_26d07e560; Status: ok */

void FUN_26d07e560(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_26cea6710(*(undefined8 *)PTR_PTR_26d090118);
}


/* Address: 26d07e580; Name: FUN_26d07e580; Status: ok */

void FUN_26d07e580(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_26d073650(0x10);
  FUN_26d061100(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(uVar1,&PTR_PTR_26d1296f0,FUN_26d061220);
}


/* Address: 26d07e5d0; Name: FUN_26d07e5d0; Status: ok */

void FUN_26d07e5d0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_26d073650(0x10);
  FUN_26d061b40(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(uVar1,&PTR_PTR_26d129708,FUN_26d061c70);
}


/* Address: 26d07e620; Name: FUN_26d07e620; Status: ok */

void FUN_26d07e620(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_26d073650(0x10);
  FUN_26d061cf0(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(uVar1,&PTR_PTR_26d129720,FUN_26d061e20);
}


/* Address: 26d07e670; Name: FUN_26d07e670; Status: ok */

void FUN_26d07e670(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_26d07e620();
}


/* Address: 26d07e690; Name: FUN_26d07e690; Status: ok */

void FUN_26d07e690(DWORD param_1)

{
  code *pcVar1;
  undefined *puVar2;
  HLOCAL hMem;
  uint uVar3;
  undefined8 *puVar4;
  char *_Str;
  size_t sVar5;
  int iVar6;
  HLOCAL local_58;
  undefined5 *local_50;
  undefined8 local_48;
  undefined5 local_40;
  undefined3 uStack_3b;
  undefined5 uStack_38;
  undefined1 local_33;
  longlong local_30;
  
  puVar2 = PTR_DAT_26d090670;
  local_30 = *(longlong *)PTR_DAT_26d090670;
  puVar4 = (undefined8 *)FUN_26d073650(0x20);
  pcVar1 = *(code **)(PTR_PTR_26d082e18 + 0x20);
  if (pcVar1 == FUN_26d059650) {
    _Str = strerror(param_1);
    local_50 = &local_40;
    if (_Str == (char *)0x0) {
      local_33 = 0;
      local_40 = 0x6f6e6b6e55;
      uStack_3b = 0x206e77;
      uStack_38 = 0x726f727265;
      local_48 = 0xd;
    }
    else {
      sVar5 = strlen(_Str);
      FUN_26d065b20(&local_50,_Str,_Str + sVar5);
    }
  }
  else if (pcVar1 == FUN_26d0594e0) {
    local_58 = (HLOCAL)0x0;
    uVar3 = FormatMessageA(0x1300,(LPCVOID)0x0,param_1,0x400,(LPSTR)&local_58,0,(va_list *)0x0);
    hMem = local_58;
    local_50 = &local_40;
    if (uVar3 == 0) {
      FUN_26d065b20(&local_50,"Unknown error code","");
    }
    else {
      if ((2 < uVar3) && (*(short *)((longlong)local_58 + ((ulonglong)uVar3 - 2)) == 0xa0d)) {
        iVar6 = 3;
        if (*(char *)((longlong)local_58 + (ulonglong)(uVar3 - 3)) != '.') {
          iVar6 = 2;
        }
        uVar3 = uVar3 - iVar6;
      }
      if ((local_58 == (HLOCAL)0x0) && ((ulonglong)uVar3 != 0)) {
        if (local_30 == *(longlong *)puVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e580("basic_string: construction from null is not valid");
        }
        goto LAB_26d07e8c5;
      }
      FUN_26d065b20(&local_50,local_58,(longlong)local_58 + (ulonglong)uVar3);
      if (hMem != (HLOCAL)0x0) {
        LocalFree(hMem);
      }
    }
  }
  else {
    (*pcVar1)(&local_50,&PTR_PTR_26d082e18,param_1);
  }
  FUN_26d061ee0(puVar4,&local_50);
  if (local_50 != &local_40) {
    free(local_50);
  }
  *(DWORD *)(puVar4 + 2) = param_1;
  *puVar4 = &PTR_FUN_26d129e00;
  puVar4[3] = &PTR_PTR_26d082e18;
  if (local_30 == *(longlong *)puVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_26d073aa0(puVar4,&PTR_PTR_26d129738,FUN_26d061ed0);
  }
LAB_26d07e8c5:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d07e8e0; Name: FUN_26d07e8e0; Status: ok */

void FUN_26d07e8e0(void)

{
  FUN_26ce81ac0(FUN_26d0746a0);
  FUN_26ce81ac0(FUN_26d074690);
  return;
}


/* Address: 26d07e900; Name: FUN_26d07e900; Status: ok */

void FUN_26d07e900(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    FUN_26d0736d0();
    if (*param_1 + 0xb8b1aabcbcd4d500U < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_26cea66f0(param_1[-7]);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26d07e940; Name: FUN_26d07e940; Status: ok */

void FUN_26d07e940(void)

{
  int iVar1;
  uint local_c [3];
  
  if (DAT_26d15c070 == 0) {
    iVar1 = rand_s(local_c);
    if (iVar1 == 0) {
      DAT_26d15c070 = (ulonglong)local_c[0];
      rand_s(local_c);
      DAT_26d15c070 = DAT_26d15c070 << 0x20 | (ulonglong)local_c[0];
    }
    else {
      DAT_26d15c070 = 0xdeadbeefdeadbeef;
    }
  }
  return;
}


/* Address: 26d07e9b0; Name: FUN_26d07e9b0; Status: ok */

void FUN_26d07e9b0(void)

{
  HMODULE pHVar1;
  
  pHVar1 = GetModuleHandleA("kernel32.dll");
  if (pHVar1 != (HMODULE)0x0) {
    DAT_26d168fc8 = GetProcAddress(pHVar1,"GetHandleInformation");
    DAT_26d168fd8 = GetProcAddress(pHVar1,"GetTickCount64");
    DAT_26d168fe8 = GetProcAddress(pHVar1,"SetThreadDescription");
    DAT_26d168fd0 = GetProcAddress(pHVar1,"GetSystemTimePreciseAsFileTime");
  }
  if (DAT_26d168fd0 == (FARPROC)0x0) {
    DAT_26d168fd0 = GetSystemTimeAsFileTime_exref;
  }
  if (DAT_26d168fe8 == (FARPROC)0x0) {
    pHVar1 = GetModuleHandleA("kernelbase.dll");
    if (pHVar1 != (HMODULE)0x0) {
      DAT_26d168fe8 = GetProcAddress(pHVar1,"SetThreadDescription");
    }
  }
  return;
}


/* Address: 26d07ea80; Name: abort; Status: ok */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26d07ea90; Name: abort; Status: ok */

void __cdecl abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26d07eaa0; Name: FUN_26d07eaa0; Status: ok */

undefined * FUN_26d07eaa0(void)

{
  return PTR_IMAGE_THUNK_DATA64_26d0906d0;
}


/* Address: 26d07eab0; Name: FUN_26d07eab0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d07eab0(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  _DAT_00000000 = param_2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


/* Address: 26d07eae0; Name: thunk_FUN_26ce81410; Status: ok */

void thunk_FUN_26ce81410(void)

{
  FUN_26ce81ac0(FUN_26ce81420);
  return;
}


/* Address: 26d1397d8; Name: FUN_26d1397d8; Status: ok */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00026d139e65) overlaps instruction at (ram,0x00026d139e63)
    */
/* WARNING: Removing unreachable block (ram,0x00026d13a249) */
/* WARNING: Removing unreachable block (ram,0x00026d13a257) */
/* WARNING: Removing unreachable block (ram,0x00026d13a268) */
/* WARNING: Removing unreachable block (ram,0x00026d13a292) */
/* WARNING: Removing unreachable block (ram,0x00026d13a105) */
/* WARNING: Removing unreachable block (ram,0x00026d139c77) */
/* WARNING: Removing unreachable block (ram,0x00026d139dc3) */
/* WARNING: Removing unreachable block (ram,0x00026d13a2cd) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1f4) */
/* WARNING: Removing unreachable block (ram,0x00026d139c40) */
/* WARNING: Removing unreachable block (ram,0x00026d139c45) */
/* WARNING: Removing unreachable block (ram,0x00026d139c4f) */
/* WARNING: Removing unreachable block (ram,0x00026d139c51) */
/* WARNING: Removing unreachable block (ram,0x00026d139c7f) */
/* WARNING: Removing unreachable block (ram,0x00026d139b00) */
/* WARNING: Removing unreachable block (ram,0x00026d139b03) */
/* WARNING: Removing unreachable block (ram,0x00026d139b23) */
/* WARNING: Removing unreachable block (ram,0x00026d139b25) */
/* WARNING: Removing unreachable block (ram,0x00026d139b88) */
/* WARNING: Removing unreachable block (ram,0x00026d139b8a) */
/* WARNING: Removing unreachable block (ram,0x00026d139bf6) */
/* WARNING: Removing unreachable block (ram,0x00026d139bf8) */
/* WARNING: Removing unreachable block (ram,0x00026d139c5d) */
/* WARNING: Removing unreachable block (ram,0x00026d139b27) */
/* WARNING: Removing unreachable block (ram,0x00026d139b95) */
/* WARNING: Removing unreachable block (ram,0x00026d139b30) */
/* WARNING: Removing unreachable block (ram,0x00026d139ba0) */
/* WARNING: Removing unreachable block (ram,0x00026d139b3b) */
/* WARNING: Removing unreachable block (ram,0x00026d139ba2) */
/* WARNING: Removing unreachable block (ram,0x00026d139b3d) */
/* WARNING: Removing unreachable block (ram,0x00026d139b3f) */
/* WARNING: Removing unreachable block (ram,0x00026d139b45) */
/* WARNING: Removing unreachable block (ram,0x00026d139ba6) */
/* WARNING: Removing unreachable block (ram,0x00026d139bab) */
/* WARNING: Removing unreachable block (ram,0x00026d139bb5) */
/* WARNING: Removing unreachable block (ram,0x00026d139bb7) */
/* WARNING: Removing unreachable block (ram,0x00026d139c1e) */
/* WARNING: Removing unreachable block (ram,0x00026d139bb9) */
/* WARNING: Removing unreachable block (ram,0x00026d139bd7) */
/* WARNING: Removing unreachable block (ram,0x00026d139c3e) */
/* WARNING: Removing unreachable block (ram,0x00026d13987c) */
/* WARNING: Removing unreachable block (ram,0x00026d139882) */
/* WARNING: Removing unreachable block (ram,0x00026d139884) */
/* WARNING: Removing unreachable block (ram,0x00026d1398b4) */
/* WARNING: Removing unreachable block (ram,0x00026d139886) */
/* WARNING: Removing unreachable block (ram,0x00026d1398eb) */
/* WARNING: Removing unreachable block (ram,0x00026d139950) */
/* WARNING: Removing unreachable block (ram,0x00026d1398ef) */
/* WARNING: Removing unreachable block (ram,0x00026d1398f3) */
/* WARNING: Removing unreachable block (ram,0x00026d139885) */
/* WARNING: Removing unreachable block (ram,0x00026d139888) */
/* WARNING: Removing unreachable block (ram,0x00026d13988b) */
/* WARNING: Removing unreachable block (ram,0x00026d1398f4) */
/* WARNING: Removing unreachable block (ram,0x00026d1398f8) */
/* WARNING: Removing unreachable block (ram,0x00026d1398fd) */
/* WARNING: Removing unreachable block (ram,0x00026d1398ff) */
/* WARNING: Removing unreachable block (ram,0x00026d139979) */
/* WARNING: Removing unreachable block (ram,0x00026d139904) */
/* WARNING: Removing unreachable block (ram,0x00026d139934) */
/* WARNING: Removing unreachable block (ram,0x00026d139938) */
/* WARNING: Removing unreachable block (ram,0x00026d13993a) */
/* WARNING: Removing unreachable block (ram,0x00026d139906) */
/* WARNING: Removing unreachable block (ram,0x00026d13993b) */
/* WARNING: Removing unreachable block (ram,0x00026d13996c) */
/* WARNING: Removing unreachable block (ram,0x00026d13993d) */
/* WARNING: Removing unreachable block (ram,0x00026d139945) */
/* WARNING: Removing unreachable block (ram,0x00026d139952) */
/* WARNING: Removing unreachable block (ram,0x00026d13990d) */
/* WARNING: Removing unreachable block (ram,0x00026d139913) */
/* WARNING: Removing unreachable block (ram,0x00026d139989) */
/* WARNING: Removing unreachable block (ram,0x00026d139915) */
/* WARNING: Removing unreachable block (ram,0x00026d13998b) */
/* WARNING: Removing unreachable block (ram,0x00026d139922) */
/* WARNING: Removing unreachable block (ram,0x00026d139926) */
/* WARNING: Removing unreachable block (ram,0x00026d13999d) */
/* WARNING: Removing unreachable block (ram,0x00026d139928) */
/* WARNING: Removing unreachable block (ram,0x00026d13992b) */
/* WARNING: Removing unreachable block (ram,0x00026d139994) */
/* WARNING: Removing unreachable block (ram,0x00026d1399c5) */
/* WARNING: Removing unreachable block (ram,0x00026d139996) */
/* WARNING: Removing unreachable block (ram,0x00026d139998) */
/* WARNING: Removing unreachable block (ram,0x00026d139a04) */
/* WARNING: Removing unreachable block (ram,0x00026d13999b) */
/* WARNING: Removing unreachable block (ram,0x00026d139a0d) */
/* WARNING: Removing unreachable block (ram,0x00026d139a76) */
/* WARNING: Removing unreachable block (ram,0x00026d139a11) */
/* WARNING: Removing unreachable block (ram,0x00026d139a88) */
/* WARNING: Removing unreachable block (ram,0x00026d139a8a) */
/* WARNING: Removing unreachable block (ram,0x00026d139afe) */
/* WARNING: Removing unreachable block (ram,0x00026d139b68) */
/* WARNING: Removing unreachable block (ram,0x00026d139bde) */
/* WARNING: Removing unreachable block (ram,0x00026d139bd9) */
/* WARNING: Removing unreachable block (ram,0x00026d139be4) */
/* WARNING: Removing unreachable block (ram,0x00026d139c49) */
/* WARNING: Removing unreachable block (ram,0x00026d139cc0) */
/* WARNING: Removing unreachable block (ram,0x00026d139cc4) */
/* WARNING: Removing unreachable block (ram,0x00026d139c55) */
/* WARNING: Removing unreachable block (ram,0x00026d139c56) */
/* WARNING: Removing unreachable block (ram,0x00026d139c86) */
/* WARNING: Removing unreachable block (ram,0x00026d139c58) */
/* WARNING: Removing unreachable block (ram,0x00026d139c65) */
/* WARNING: Removing unreachable block (ram,0x00026d139c9c) */
/* WARNING: Removing unreachable block (ram,0x00026d139c6e) */
/* WARNING: Removing unreachable block (ram,0x00026d139ce5) */
/* WARNING: Removing unreachable block (ram,0x00026d139c70) */
/* WARNING: Removing unreachable block (ram,0x00026d139cdc) */
/* WARNING: Removing unreachable block (ram,0x00026d139cdd) */
/* WARNING: Removing unreachable block (ram,0x00026d139d50) */
/* WARNING: Removing unreachable block (ram,0x00026d139d53) */
/* WARNING: Removing unreachable block (ram,0x00026d139dbc) */
/* WARNING: Removing unreachable block (ram,0x00026d139e39) */
/* WARNING: Removing unreachable block (ram,0x00026d139dc4) */
/* WARNING: Removing unreachable block (ram,0x00026d139dc5) */
/* WARNING: Removing unreachable block (ram,0x00026d139dfb) */
/* WARNING: Removing unreachable block (ram,0x00026d139dcd) */
/* WARNING: Removing unreachable block (ram,0x00026d139e3c) */
/* WARNING: Removing unreachable block (ram,0x00026d139ddb) */
/* WARNING: Removing unreachable block (ram,0x00026d139e53) */
/* WARNING: Removing unreachable block (ram,0x00026d139e5c) */
/* WARNING: Removing unreachable block (ram,0x00026d139ed2) */
/* WARNING: Removing unreachable block (ram,0x00026d139e5e) */
/* WARNING: Removing unreachable block (ram,0x00026d139dea) */
/* WARNING: Removing unreachable block (ram,0x00026d139e1c) */
/* WARNING: Removing unreachable block (ram,0x00026d139dee) */
/* WARNING: Removing unreachable block (ram,0x00026d139df0) */
/* WARNING: Removing unreachable block (ram,0x00026d139df3) */
/* WARNING: Removing unreachable block (ram,0x00026d139df4) */
/* WARNING: Removing unreachable block (ram,0x00026d139e5d) */
/* WARNING: Removing unreachable block (ram,0x00026d139e8d) */
/* WARNING: Removing unreachable block (ram,0x00026d139ef5) */
/* WARNING: Removing unreachable block (ram,0x00026d139e90) */
/* WARNING: Removing unreachable block (ram,0x00026d139e92) */
/* WARNING: Removing unreachable block (ram,0x00026d139ef3) */
/* WARNING: Removing unreachable block (ram,0x00026d139f24) */
/* WARNING: Removing unreachable block (ram,0x00026d139ef6) */
/* WARNING: Removing unreachable block (ram,0x00026d139ef7) */
/* WARNING: Removing unreachable block (ram,0x00026d139f00) */
/* WARNING: Removing unreachable block (ram,0x00026d139f70) */
/* WARNING: Removing unreachable block (ram,0x00026d139f78) */
/* WARNING: Removing unreachable block (ram,0x00026d139f7a) */
/* WARNING: Removing unreachable block (ram,0x00026d139fdb) */
/* WARNING: Removing unreachable block (ram,0x00026d139fdd) */
/* WARNING: Removing unreachable block (ram,0x00026d13a013) */
/* WARNING: Removing unreachable block (ram,0x00026d13a044) */
/* WARNING: Removing unreachable block (ram,0x00026d13a015) */
/* WARNING: Removing unreachable block (ram,0x00026d139fe5) */
/* WARNING: Removing unreachable block (ram,0x00026d13a055) */
/* WARNING: Removing unreachable block (ram,0x00026d139fe9) */
/* WARNING: Removing unreachable block (ram,0x00026d139e5f) */
/* WARNING: Removing unreachable block (ram,0x00026d139e64) */
/* WARNING: Removing unreachable block (ram,0x00026d139df8) */
/* WARNING: Removing unreachable block (ram,0x00026d139dfe) */
/* WARNING: Removing unreachable block (ram,0x00026d139e00) */
/* WARNING: Removing unreachable block (ram,0x00026d139e02) */
/* WARNING: Removing unreachable block (ram,0x00026d139e63) */
/* WARNING: Removing unreachable block (ram,0x00026d139e94) */
/* WARNING: Removing unreachable block (ram,0x00026d139e66) */
/* WARNING: Removing unreachable block (ram,0x00026d139e65) */
/* WARNING: Removing unreachable block (ram,0x00026d139e67) */
/* WARNING: Removing unreachable block (ram,0x00026d139e69) */
/* WARNING: Removing unreachable block (ram,0x00026d139ee0) */
/* WARNING: Removing unreachable block (ram,0x00026d139e6d) */
/* WARNING: Removing unreachable block (ram,0x00026d139ece) */
/* WARNING: Removing unreachable block (ram,0x00026d139c73) */
/* WARNING: Removing unreachable block (ram,0x00026d139c78) */
/* WARNING: Removing unreachable block (ram,0x00026d139c80) */
/* WARNING: Removing unreachable block (ram,0x00026d139ce3) */
/* WARNING: Removing unreachable block (ram,0x00026d139ce4) */
/* WARNING: Removing unreachable block (ram,0x00026d139d58) */
/* WARNING: Removing unreachable block (ram,0x00026d139cea) */
/* WARNING: Removing unreachable block (ram,0x00026d139c82) */
/* WARNING: Removing unreachable block (ram,0x00026d139c9f) */
/* WARNING: Removing unreachable block (ram,0x00026d139ca4) */
/* WARNING: Removing unreachable block (ram,0x00026d139955) */
/* WARNING: Removing unreachable block (ram,0x00026d139957) */
/* WARNING: Removing unreachable block (ram,0x00026d13a051) */
/* WARNING: Removing unreachable block (ram,0x00026d13a05d) */
/* WARNING: Removing unreachable block (ram,0x00026d13a0e2) */
/* WARNING: Removing unreachable block (ram,0x00026d13a077) */
/* WARNING: Removing unreachable block (ram,0x00026d13a07a) */
/* WARNING: Removing unreachable block (ram,0x00026d13a0a8) */
/* WARNING: Removing unreachable block (ram,0x00026d13a09e) */
/* WARNING: Removing unreachable block (ram,0x00026d13a103) */
/* WARNING: Removing unreachable block (ram,0x00026d13a151) */
/* WARNING: Removing unreachable block (ram,0x00026d13a106) */
/* WARNING: Removing unreachable block (ram,0x00026d13a17b) */
/* WARNING: Removing unreachable block (ram,0x00026d13a112) */
/* WARNING: Removing unreachable block (ram,0x00026d13a116) */
/* WARNING: Removing unreachable block (ram,0x00026d13a118) */
/* WARNING: Removing unreachable block (ram,0x00026d13a184) */
/* WARNING: Removing unreachable block (ram,0x00026d13a11b) */
/* WARNING: Removing unreachable block (ram,0x00026d13a18d) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1cc) */
/* WARNING: Removing unreachable block (ram,0x00026d13a19e) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1a0) */
/* WARNING: Removing unreachable block (ram,0x00026d13a20c) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1a3) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1a8) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1b0) */
/* WARNING: Removing unreachable block (ram,0x00026d13a1b2) */
/* WARNING: Removing unreachable block (ram,0x00026d13a213) */
/* WARNING: Removing unreachable block (ram,0x00026d13a27a) */
/* WARNING: Removing unreachable block (ram,0x00026d13a215) */
/* WARNING: Removing unreachable block (ram,0x00026d13a282) */
/* WARNING: Removing unreachable block (ram,0x00026d13a21d) */
/* WARNING: Removing unreachable block (ram,0x00026d13a293) */
/* WARNING: Removing unreachable block (ram,0x00026d13a22b) */
/* WARNING: Removing unreachable block (ram,0x00026d13a20d) */
/* WARNING: Removing unreachable block (ram,0x00026d13a22f) */
/* WARNING: Removing unreachable block (ram,0x00026d13a20f) */
/* WARNING: Removing unreachable block (ram,0x00026d13a145) */
/* WARNING: Removing unreachable block (ram,0x00026d13a15b) */
/* WARNING: Removing unreachable block (ram,0x00026d13a0a2) */
/* WARNING: Removing unreachable block (ram,0x00026d13a0ad) */
/* WARNING: Removing unreachable block (ram,0x00026d139b6a) */
/* WARNING: Removing unreachable block (ram,0x00026d139a13) */
/* WARNING: Removing unreachable block (ram,0x00026d139982) */
/* WARNING: Removing unreachable block (ram,0x00026d13984d) */

void FUN_26d1397d8(undefined8 param_1,byte *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 in_RAX;
  undefined2 uVar9;
  byte bVar10;
  char unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  ulonglong uVar11;
  longlong unaff_RBP;
  undefined4 *unaff_RSI;
  undefined8 unaff_RDI;
  undefined1 *puVar12;
  
  puVar12 = (undefined1 *)CONCAT44((int)((ulonglong)unaff_RDI >> 0x20),(undefined1 *)unaff_RDI + 1);
  uVar9 = SUB82(param_2,0);
  uVar4 = in(uVar9);
  *(undefined1 *)unaff_RDI = uVar4;
  uVar11 = (ulonglong)(uint)(*(int *)(unaff_RBP + 0x77) * 0x74726f70);
  pbVar1 = puVar12 + 0x61;
  bVar3 = *pbVar1;
  bVar10 = (byte)((ulonglong)param_2 >> 8);
  *pbVar1 = *pbVar1 + bVar10;
  uVar4 = in(uVar9);
  *puVar12 = uVar4;
  uVar4 = in(uVar9);
  puVar12[1] = uVar4;
  if (CARRY1(bVar3,bVar10)) {
    uVar4 = in(uVar9);
    puVar12[2] = uVar4;
    out(*unaff_RSI,uVar9);
    *param_2 = *param_2 + unaff_BL;
    bVar3 = *param_2;
    uVar8 = (longlong)(int)unaff_RSI[0x1d] * 0x682e7475;
    puVar2 = unaff_RSI + 2;
    out(unaff_RSI[1],uVar9);
    if (*param_2 == 0) {
      *puVar2 = *puVar2 ^ (uint)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < (char)*param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ulonglong *)(uVar11 - 8) = uVar11;
    puVar5 = (undefined4 *)(puVar12 + 4);
    uVar4 = in(uVar9);
    puVar12[3] = uVar4;
    if ((longlong)(int)uVar8 != uVar8) {
      *(undefined8 *)(uVar11 - 0x10) = in_RAX;
      uVar4 = in(uVar9);
      *(undefined1 *)puVar5 = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ulonglong *)(uVar11 - 0x10) = uVar11 - 8;
    out(*puVar2,uVar9);
    *(ulonglong *)(uVar11 - 0x18) = uVar11 - 0x10;
    uVar8 = (longlong)*(int *)(uVar8 & 0xffffffff) * 0x65697000;
    out(*(undefined1 *)(unaff_RSI + 3),uVar9);
    if ((POPCOUNT(bVar3) & 1U) != 0) {
      if ((longlong)(int)uVar8 != uVar8) {
        uVar6 = in(uVar9);
        *puVar5 = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      out(*(undefined1 *)((longlong)unaff_RSI + 0xd),uVar9);
      uVar6 = in(uVar9);
      *puVar5 = uVar6;
      *(undefined8 *)(uVar11 - 0x20) = 0x656c6369;
      pbVar1 = *(byte **)(uVar11 - 0x20);
      uVar7 = *(uint *)((uVar8 & 0xffffffff) + 0x33);
      bVar3 = *param_2;
      puVar2 = (uint *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x38);
      *puVar2 = *puVar2 ^ uVar7;
      puVar2 = (uint *)((uVar8 & 0xffffffff) + 0x61);
      *puVar2 = *puVar2 ^ uVar7;
      *pbVar1 = *pbVar1 ^ bVar10 ^ bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

