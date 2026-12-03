/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26ce83790 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PienzDllMain(void *arg0,int arg1,void *arg2)

{
  char cVar1;
  DWORD DVar2;
  HANDLE hObject;
  undefined8 local_b8;
  char *local_b0;
  CHAR *local_a8;
  longlong local_a0;
  CHAR *local_98;
  int local_90;
  CHAR local_88 [128];
  
  if (arg1 == 1) {
    cVar1 = FUN_26cef0ac0();
    if (cVar1 == '\0') {
      return 0;
    }
    DisableThreadLibraryCalls(arg0);
    DAT_26d161dd8 = arg0;
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Run,(LPVOID)0x0,0,(LPDWORD)0x0);
    if (hObject == (HANDLE)0x0) {
      local_88[0] = '\0';
      local_88[1] = '\0';
      local_88[2] = '\0';
      local_88[3] = '\0';
      local_88[4] = '\0';
      local_88[5] = '\0';
      local_88[6] = '\0';
      local_88[7] = '\0';
      local_88[8] = '\0';
      local_88[9] = '\0';
      local_88[10] = '\0';
      local_88[0xb] = '\0';
      local_88[0xc] = '\0';
      local_88[0xd] = '\0';
      local_88[0xe] = '\0';
      local_88[0xf] = '\0';
      local_88[0x10] = '\0';
      local_88[0x11] = '\0';
      local_88[0x12] = '\0';
      local_88[0x13] = '\0';
      local_88[0x14] = '\0';
      local_88[0x15] = '\0';
      local_88[0x16] = '\0';
      local_88[0x17] = '\0';
      local_88[0x18] = '\0';
      local_88[0x19] = '\0';
      local_88[0x1a] = '\0';
      local_88[0x1b] = '\0';
      local_88[0x1c] = '\0';
      local_88[0x1d] = '\0';
      local_88[0x1e] = '\0';
      local_88[0x1f] = '\0';
      local_88[0x20] = '\0';
      local_88[0x21] = '\0';
      local_88[0x22] = '\0';
      local_88[0x23] = '\0';
      local_88[0x24] = '\0';
      local_88[0x25] = '\0';
      local_88[0x26] = '\0';
      local_88[0x27] = '\0';
      local_88[0x28] = '\0';
      local_88[0x29] = '\0';
      local_88[0x2a] = '\0';
      local_88[0x2b] = '\0';
      local_88[0x2c] = '\0';
      local_88[0x2d] = '\0';
      local_88[0x2e] = '\0';
      local_88[0x2f] = '\0';
      local_88[0x30] = '\0';
      local_88[0x31] = '\0';
      local_88[0x32] = '\0';
      local_88[0x33] = '\0';
      local_88[0x34] = '\0';
      local_88[0x35] = '\0';
      local_88[0x36] = '\0';
      local_88[0x37] = '\0';
      local_88[0x38] = '\0';
      local_88[0x39] = '\0';
      local_88[0x3a] = '\0';
      local_88[0x3b] = '\0';
      local_88[0x3c] = '\0';
      local_88[0x3d] = '\0';
      local_88[0x3e] = '\0';
      local_88[0x3f] = '\0';
      local_88[0x40] = '\0';
      local_88[0x41] = '\0';
      local_88[0x42] = '\0';
      local_88[0x43] = '\0';
      local_88[0x44] = '\0';
      local_88[0x45] = '\0';
      local_88[0x46] = '\0';
      local_88[0x47] = '\0';
      local_88[0x48] = '\0';
      local_88[0x49] = '\0';
      local_88[0x4a] = '\0';
      local_88[0x4b] = '\0';
      local_88[0x4c] = '\0';
      local_88[0x4d] = '\0';
      local_88[0x4e] = '\0';
      local_88[0x4f] = '\0';
      local_88[0x50] = '\0';
      local_88[0x51] = '\0';
      local_88[0x52] = '\0';
      local_88[0x53] = '\0';
      local_88[0x54] = '\0';
      local_88[0x55] = '\0';
      local_88[0x56] = '\0';
      local_88[0x57] = '\0';
      local_88[0x58] = '\0';
      local_88[0x59] = '\0';
      local_88[0x5a] = '\0';
      local_88[0x5b] = '\0';
      local_88[0x5c] = '\0';
      local_88[0x5d] = '\0';
      local_88[0x5e] = '\0';
      local_88[0x5f] = '\0';
      local_88[0x60] = '\0';
      local_88[0x61] = '\0';
      local_88[0x62] = '\0';
      local_88[99] = '\0';
      local_88[100] = '\0';
      local_88[0x65] = '\0';
      local_88[0x66] = '\0';
      local_88[0x67] = '\0';
      local_88[0x68] = '\0';
      local_88[0x69] = '\0';
      local_88[0x6a] = '\0';
      local_88[0x6b] = '\0';
      local_88[0x6c] = '\0';
      local_88[0x6d] = '\0';
      local_88[0x6e] = '\0';
      local_88[0x6f] = '\0';
      local_88[0x70] = '\0';
      local_88[0x71] = '\0';
      local_88[0x72] = '\0';
      local_88[0x73] = '\0';
      local_88[0x74] = '\0';
      local_88[0x75] = '\0';
      local_88[0x76] = '\0';
      local_88[0x77] = '\0';
      local_88[0x78] = '\0';
      local_88[0x79] = '\0';
      local_88[0x7a] = '\0';
      local_88[0x7b] = '\0';
      local_88[0x7c] = '\0';
      local_88[0x7d] = '\0';
      local_88[0x7e] = '\0';
      local_88[0x7f] = '\0';
      DVar2 = GetLastError();
      local_a8 = local_88;
      local_a0 = 0x7f;
      local_b8 = 0x2b;
      local_b0 = "[PienZ] DllMain FAILED: CreateThread error=";
      FUN_26d01da40(&local_98,&local_a8,&local_b8);
      if (local_90 == 0) {
        local_a8 = local_88 + 0x2b;
        local_a0 = 0x54;
        FUN_26d01dd40(&local_98,&local_a8,DVar2);
        if (local_90 == 0) {
          local_a8 = local_98;
          local_b8 = 1;
          local_a0 = 0x54;
          if (local_88 + 0x2b != local_98) {
            local_a0 = 0x54 - ((longlong)local_98 - (longlong)(local_88 + 0x2b));
          }
          local_b0 = "\n";
          FUN_26d01da40(&local_98,&local_a8,&local_b8);
        }
      }
      OutputDebugStringA(local_88);
    }
    else {
      CloseHandle(hObject);
    }
  }
  else if ((arg1 == 0) && (DAT_26d15c8b0 != (HANDLE)0x0)) {
    CloseHandle(DAT_26d15c8b0);
    DAT_26d15c8b0 = (HANDLE)0x0;
  }
  return 1;
}

