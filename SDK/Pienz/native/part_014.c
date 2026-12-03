/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d00bfe0; Name: FUN_26d00bfe0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c00a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00bfe0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1a0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1a0), iVar1 != 0)) {
    DAT_26d08af28 = 0;
    _DAT_26d08af00 = param_1;
    FUN_26d0739d0(&DAT_26d15c1a0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08af28;
  if (DAT_26d08af28 == 0) {
    LOCK();
    DAT_26d08af28 = 1;
    UNLOCK();
    DAT_26d08af20 = DAT_26d166ab0;
    puVar2 = DAT_26d08af20;
    do {
      DAT_26d08af20 = puVar2;
      LOCK();
      bVar3 = DAT_26d08af20 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08af00;
        puVar2 = DAT_26d08af20;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c090; Name: FUN_26d00c090; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c0ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c090(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1a8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1a8), iVar1 != 0)) {
    DAT_26d08af68 = 0;
    _DAT_26d08af40 = param_1;
    FUN_26d0739d0(&DAT_26d15c1a8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08af68;
  if (DAT_26d08af68 == 0) {
    LOCK();
    DAT_26d08af68 = 1;
    UNLOCK();
    DAT_26d08af60 = DAT_26d166ab0;
    puVar2 = DAT_26d08af60;
    do {
      DAT_26d08af60 = puVar2;
      LOCK();
      bVar3 = DAT_26d08af60 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08af40;
        puVar2 = DAT_26d08af60;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c140; Name: FUN_26d00c140; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c16a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c140(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1f8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1f8), iVar1 != 0)) {
    DAT_26d08b1e8 = 0;
    _DAT_26d08b1c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c1f8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b1e8;
  if (DAT_26d08b1e8 == 0) {
    LOCK();
    DAT_26d08b1e8 = 1;
    UNLOCK();
    DAT_26d08b1e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b1e0;
    do {
      DAT_26d08b1e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b1e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b1c0;
        puVar2 = DAT_26d08b1e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c1f0; Name: FUN_26d00c1f0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c21a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c1f0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c120 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c120), iVar1 != 0)) {
    DAT_26d08ab28 = 0;
    _DAT_26d08ab00 = param_1;
    FUN_26d0739d0(&DAT_26d15c120);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ab28;
  if (DAT_26d08ab28 == 0) {
    LOCK();
    DAT_26d08ab28 = 1;
    UNLOCK();
    DAT_26d08ab20 = DAT_26d166ab0;
    puVar2 = DAT_26d08ab20;
    do {
      DAT_26d08ab20 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ab20 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ab00;
        puVar2 = DAT_26d08ab20;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c2a0; Name: FUN_26d00c2a0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c2ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c2a0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c138 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c138), iVar1 != 0)) {
    DAT_26d08abe8 = 0;
    _DAT_26d08abc0 = param_1;
    FUN_26d0739d0(&DAT_26d15c138);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08abe8;
  if (DAT_26d08abe8 == 0) {
    LOCK();
    DAT_26d08abe8 = 1;
    UNLOCK();
    DAT_26d08abe0 = DAT_26d166ab0;
    puVar2 = DAT_26d08abe0;
    do {
      DAT_26d08abe0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08abe0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08abc0;
        puVar2 = DAT_26d08abe0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c350; Name: FUN_26d00c350; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c37a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c350(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1b0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1b0), iVar1 != 0)) {
    DAT_26d08afa8 = 0;
    _DAT_26d08af80 = param_1;
    FUN_26d0739d0(&DAT_26d15c1b0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08afa8;
  if (DAT_26d08afa8 == 0) {
    LOCK();
    DAT_26d08afa8 = 1;
    UNLOCK();
    DAT_26d08afa0 = DAT_26d166ab0;
    puVar2 = DAT_26d08afa0;
    do {
      DAT_26d08afa0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08afa0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08af80;
        puVar2 = DAT_26d08afa0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c400; Name: FUN_26d00c400; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c42a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c400(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1b8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1b8), iVar1 != 0)) {
    DAT_26d08afe8 = 0;
    _DAT_26d08afc0 = param_1;
    FUN_26d0739d0(&DAT_26d15c1b8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08afe8;
  if (DAT_26d08afe8 == 0) {
    LOCK();
    DAT_26d08afe8 = 1;
    UNLOCK();
    DAT_26d08afe0 = DAT_26d166ab0;
    puVar2 = DAT_26d08afe0;
    do {
      DAT_26d08afe0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08afe0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08afc0;
        puVar2 = DAT_26d08afe0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c4b0; Name: FUN_26d00c4b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c4da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c4b0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1c0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1c0), iVar1 != 0)) {
    DAT_26d08b028 = 0;
    _DAT_26d08b000 = param_1;
    FUN_26d0739d0(&DAT_26d15c1c0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b028;
  if (DAT_26d08b028 == 0) {
    LOCK();
    DAT_26d08b028 = 1;
    UNLOCK();
    DAT_26d08b020 = DAT_26d166ab0;
    puVar2 = DAT_26d08b020;
    do {
      DAT_26d08b020 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b020 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b000;
        puVar2 = DAT_26d08b020;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c560; Name: FUN_26d00c560; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c58a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c560(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1c8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1c8), iVar1 != 0)) {
    DAT_26d08b068 = 0;
    _DAT_26d08b040 = param_1;
    FUN_26d0739d0(&DAT_26d15c1c8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b068;
  if (DAT_26d08b068 == 0) {
    LOCK();
    DAT_26d08b068 = 1;
    UNLOCK();
    DAT_26d08b060 = DAT_26d166ab0;
    puVar2 = DAT_26d08b060;
    do {
      DAT_26d08b060 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b060 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b040;
        puVar2 = DAT_26d08b060;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c610; Name: FUN_26d00c610; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c63a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c610(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1d8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1d8), iVar1 != 0)) {
    DAT_26d08b0e8 = 0;
    _DAT_26d08b0c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c1d8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b0e8;
  if (DAT_26d08b0e8 == 0) {
    LOCK();
    DAT_26d08b0e8 = 1;
    UNLOCK();
    DAT_26d08b0e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b0e0;
    do {
      DAT_26d08b0e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b0e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b0c0;
        puVar2 = DAT_26d08b0e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c6c0; Name: FUN_26d00c6c0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c6ea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c6c0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1e0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1e0), iVar1 != 0)) {
    DAT_26d08b128 = 0;
    _DAT_26d08b100 = param_1;
    FUN_26d0739d0(&DAT_26d15c1e0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b128;
  if (DAT_26d08b128 == 0) {
    LOCK();
    DAT_26d08b128 = 1;
    UNLOCK();
    DAT_26d08b120 = DAT_26d166ab0;
    puVar2 = DAT_26d08b120;
    do {
      DAT_26d08b120 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b120 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b100;
        puVar2 = DAT_26d08b120;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c770; Name: FUN_26d00c770; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c79a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c770(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1e8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1e8), iVar1 != 0)) {
    DAT_26d08b168 = 0;
    _DAT_26d08b140 = param_1;
    FUN_26d0739d0(&DAT_26d15c1e8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b168;
  if (DAT_26d08b168 == 0) {
    LOCK();
    DAT_26d08b168 = 1;
    UNLOCK();
    DAT_26d08b160 = DAT_26d166ab0;
    puVar2 = DAT_26d08b160;
    do {
      DAT_26d08b160 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b160 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b140;
        puVar2 = DAT_26d08b160;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c820; Name: FUN_26d00c820; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c84a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c820(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c178 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c178), iVar1 != 0)) {
    DAT_26d08ade8 = 0;
    _DAT_26d08adc0 = param_1;
    FUN_26d0739d0(&DAT_26d15c178);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ade8;
  if (DAT_26d08ade8 == 0) {
    LOCK();
    DAT_26d08ade8 = 1;
    UNLOCK();
    DAT_26d08ade0 = DAT_26d166ab0;
    puVar2 = DAT_26d08ade0;
    do {
      DAT_26d08ade0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ade0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08adc0;
        puVar2 = DAT_26d08ade0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c8d0; Name: FUN_26d00c8d0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c8fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c8d0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c1d0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c1d0), iVar1 != 0)) {
    DAT_26d08b0a8 = 0;
    _DAT_26d08b080 = param_1;
    FUN_26d0739d0(&DAT_26d15c1d0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b0a8;
  if (DAT_26d08b0a8 == 0) {
    LOCK();
    DAT_26d08b0a8 = 1;
    UNLOCK();
    DAT_26d08b0a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b0a0;
    do {
      DAT_26d08b0a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b0a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b080;
        puVar2 = DAT_26d08b0a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00c980; Name: FUN_26d00c980; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00c9aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00c980(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c208 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c208), iVar1 != 0)) {
    DAT_26d08b268 = 0;
    _DAT_26d08b240 = param_1;
    FUN_26d0739d0(&DAT_26d15c208);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b268;
  if (DAT_26d08b268 == 0) {
    LOCK();
    DAT_26d08b268 = 1;
    UNLOCK();
    DAT_26d08b260 = DAT_26d166ab0;
    puVar2 = DAT_26d08b260;
    do {
      DAT_26d08b260 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b260 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b240;
        puVar2 = DAT_26d08b260;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00ca30; Name: FUN_26d00ca30; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00ca5a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00ca30(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c210 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c210), iVar1 != 0)) {
    DAT_26d08b2a8 = 0;
    _DAT_26d08b280 = param_1;
    FUN_26d0739d0(&DAT_26d15c210);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b2a8;
  if (DAT_26d08b2a8 == 0) {
    LOCK();
    DAT_26d08b2a8 = 1;
    UNLOCK();
    DAT_26d08b2a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b2a0;
    do {
      DAT_26d08b2a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b2a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b280;
        puVar2 = DAT_26d08b2a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00cae0; Name: FUN_26d00cae0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00cb0a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00cae0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c218 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c218), iVar1 != 0)) {
    DAT_26d08b2e8 = 0;
    _DAT_26d08b2c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c218);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b2e8;
  if (DAT_26d08b2e8 == 0) {
    LOCK();
    DAT_26d08b2e8 = 1;
    UNLOCK();
    DAT_26d08b2e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b2e0;
    do {
      DAT_26d08b2e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b2e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b2c0;
        puVar2 = DAT_26d08b2e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00cb90; Name: FUN_26d00cb90; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00cbba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00cb90(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c140 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c140), iVar1 != 0)) {
    DAT_26d08ac28 = 0;
    _DAT_26d08ac00 = param_1;
    FUN_26d0739d0(&DAT_26d15c140);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08ac28;
  if (DAT_26d08ac28 == 0) {
    LOCK();
    DAT_26d08ac28 = 1;
    UNLOCK();
    DAT_26d08ac20 = DAT_26d166ab0;
    puVar2 = DAT_26d08ac20;
    do {
      DAT_26d08ac20 = puVar2;
      LOCK();
      bVar3 = DAT_26d08ac20 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08ac00;
        puVar2 = DAT_26d08ac20;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00cc40; Name: FUN_26d00cc40; Status: ok */

void FUN_26d00cc40(longlong param_1)

{
  undefined ***local_1d8;
  undefined8 local_1d0;
  undefined **local_1c8;
  longlong local_1c0;
  undefined **local_1b8;
  longlong local_1b0;
  undefined **local_1a8;
  longlong local_1a0;
  undefined *local_198;
  longlong local_190;
  undefined **local_188;
  longlong local_180;
  undefined **local_178;
  longlong local_170;
  undefined **local_168;
  longlong local_160;
  undefined **local_158;
  longlong local_150;
  undefined *local_148;
  longlong local_140;
  undefined **local_138;
  longlong local_130;
  undefined **local_128;
  longlong local_120;
  undefined **local_118;
  longlong local_110;
  undefined *local_108;
  longlong local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined **local_88;
  longlong local_80;
  undefined **local_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined **local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined1 (*) [16])(param_1 + 0x20) = (undefined1  [16])0x0;
  if (((((((*(char *)(param_1 + 2) != '\0') || (*(char *)(param_1 + 3) != '\0')) ||
         (*(char *)(param_1 + 4) != '\0')) ||
        ((*(char *)(param_1 + 0x18) != '\0' || (*(char *)(param_1 + 0x19) != '\0')))) ||
       (*(char *)(param_1 + 200) != '\0')) ||
      (((((*(char *)(param_1 + 0xc9) != '\0' || (*(char *)(param_1 + 0xca) != '\0')) ||
         ((*(char *)(param_1 + 0xcb) != '\0' ||
          (((*(char *)(param_1 + 0xcc) != '\0' || (*(char *)(param_1 + 0xcd) != '\0')) ||
           (*(char *)(param_1 + 0xce) != '\0')))))) ||
        ((*(char *)(param_1 + 0xcf) != '\0' || (*(char *)(param_1 + 0xd0) != '\0')))) ||
       (*(char *)(param_1 + 0xd1) != '\0')))) ||
     ((((*(char *)(param_1 + 0xd2) != '\0' || (*(char *)(param_1 + 0xd3) != '\0')) ||
       ((*(char *)(param_1 + 0xd4) != '\0' ||
        (((*(char *)(param_1 + 0xd5) != '\0' || (*(char *)(param_1 + 0xd6) != '\0')) ||
         (*(char *)(param_1 + 0xd7) != '\0')))))) ||
      (((*(char *)(param_1 + 0xd8) != '\0' || (*(char *)(param_1 + 0xd9) != '\0')) ||
       ((*(char *)(param_1 + 0xda) != '\0' ||
        (((*(char *)(param_1 + 0xdb) != '\0' || (*(char *)(param_1 + 0xdc) != '\0')) ||
         ((*(char *)(param_1 + 0xdd) != '\0' || (*(char *)(param_1 + 0xde) != '\0')))))))))))) {
    local_1d8 = &local_1c8;
    local_1c8 = &PTR_DAT_26d083a60;
    local_1c0 = param_1 + 2;
    local_1b8 = &PTR_DAT_26d084fe0;
    local_1b0 = param_1 + 3;
    local_1a8 = &PTR_DAT_26d083ee0;
    local_1a0 = param_1 + 4;
    local_198 = PTR_PTR_26d090208;
    local_190 = param_1 + 0x18;
    local_188 = &PTR_DAT_26d084420;
    local_180 = param_1 + 0x19;
    local_178 = &PTR_DAT_26d084e60;
    local_170 = param_1 + 200;
    local_168 = &PTR_DAT_26d084ea0;
    local_160 = param_1 + 0xc9;
    local_158 = &PTR_DAT_26d084e20;
    local_150 = param_1 + 0xca;
    local_148 = PTR_PTR_26d090170;
    local_140 = param_1 + 0xcb;
    local_138 = &PTR_DAT_26d0834e0;
    local_130 = param_1 + 0xcc;
    local_128 = &PTR_DAT_26d0833e0;
    local_120 = param_1 + 0xcd;
    local_118 = &PTR_DAT_26d083920;
    local_110 = param_1 + 0xce;
    local_108 = PTR_PTR_26d090150;
    local_100 = param_1 + 0xcf;
    local_f8 = &PTR_DAT_26d0845e0;
    local_f0 = param_1 + 0xd0;
    local_e8 = &PTR_DAT_26d0851a0;
    local_e0 = param_1 + 0xd1;
    local_d8 = &PTR_DAT_26d084d20;
    local_d0 = param_1 + 0xd2;
    local_c8 = &PTR_DAT_26d084b60;
    local_c0 = param_1 + 0xd3;
    local_b8 = &PTR_DAT_26d0851e0;
    local_b0 = param_1 + 0xd4;
    local_a8 = &PTR_DAT_26d084f60;
    local_a0 = param_1 + 0xd5;
    local_98 = &PTR_DAT_26d0853e0;
    local_90 = param_1 + 0xd6;
    local_88 = &PTR_DAT_26d084ae0;
    local_80 = param_1 + 0xd7;
    local_78 = &PTR_DAT_26d0850a0;
    local_70 = param_1 + 0xd8;
    local_68 = &PTR_DAT_26d085060;
    local_60 = param_1 + 0xd9;
    local_58 = &PTR_DAT_26d0844e0;
    local_50 = param_1 + 0xda;
    local_48 = &PTR_DAT_26d0840a0;
    local_40 = param_1 + 0xdb;
    local_38 = &PTR_DAT_26d085120;
    local_30 = param_1 + 0xdc;
    local_28 = &PTR_DAT_26d085360;
    local_20 = param_1 + 0xdd;
    local_10 = param_1 + 0xde;
    local_18 = &PTR_DAT_26d083860;
    local_1d0 = 0x1c;
    FUN_26d015ae0(&local_1d8);
  }
  return;
}


/* Address: 26d00d100; Name: FUN_26d00d100; Status: ok */

void FUN_26d00d100(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined ***local_1e8;
  undefined8 local_1e0;
  undefined **local_1d8;
  longlong local_1d0;
  undefined **local_1c8;
  longlong local_1c0;
  undefined **local_1b8;
  longlong local_1b0;
  undefined *local_1a8;
  longlong local_1a0;
  undefined **local_198;
  longlong local_190;
  undefined **local_188;
  longlong local_180;
  undefined **local_178;
  longlong local_170;
  undefined **local_168;
  longlong local_160;
  undefined *local_158;
  longlong local_150;
  undefined **local_148;
  longlong local_140;
  undefined **local_138;
  longlong local_130;
  undefined **local_128;
  longlong local_120;
  undefined *local_118;
  longlong local_110;
  undefined **local_108;
  longlong local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined **local_88;
  longlong local_80;
  undefined **local_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined **local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    if (*(longlong *)(param_2 + 0x28) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d00d16c;
LAB_26d00d13b:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 0x28) = 0;
      goto LAB_26d00d14f;
    }
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x30) == 0) goto LAB_26d00d16c;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d00d16c;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x20) = 0;
    if (*(longlong *)(param_2 + 0x28) != 0) goto LAB_26d00d13b;
LAB_26d00d14f:
    plVar1 = *(longlong **)(param_2 + 0x30);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
LAB_26d00d16c:
  if (((((((*(char *)(param_2 + 2) != '\0') || (*(char *)(param_2 + 3) != '\0')) ||
         (*(char *)(param_2 + 4) != '\0')) ||
        ((*(char *)(param_2 + 0x18) != '\0' || (*(char *)(param_2 + 0x19) != '\0')))) ||
       (*(char *)(param_2 + 200) != '\0')) ||
      (((((*(char *)(param_2 + 0xc9) != '\0' || (*(char *)(param_2 + 0xca) != '\0')) ||
         ((*(char *)(param_2 + 0xcb) != '\0' ||
          (((*(char *)(param_2 + 0xcc) != '\0' || (*(char *)(param_2 + 0xcd) != '\0')) ||
           (*(char *)(param_2 + 0xce) != '\0')))))) ||
        ((*(char *)(param_2 + 0xcf) != '\0' || (*(char *)(param_2 + 0xd0) != '\0')))) ||
       (*(char *)(param_2 + 0xd1) != '\0')))) ||
     ((((*(char *)(param_2 + 0xd2) != '\0' || (*(char *)(param_2 + 0xd3) != '\0')) ||
       ((*(char *)(param_2 + 0xd4) != '\0' ||
        (((*(char *)(param_2 + 0xd5) != '\0' || (*(char *)(param_2 + 0xd6) != '\0')) ||
         (*(char *)(param_2 + 0xd7) != '\0')))))) ||
      (((*(char *)(param_2 + 0xd8) != '\0' || (*(char *)(param_2 + 0xd9) != '\0')) ||
       ((*(char *)(param_2 + 0xda) != '\0' ||
        (((*(char *)(param_2 + 0xdb) != '\0' || (*(char *)(param_2 + 0xdc) != '\0')) ||
         ((*(char *)(param_2 + 0xdd) != '\0' || (*(char *)(param_2 + 0xde) != '\0')))))))))))) {
    local_1d0 = param_2 + 2;
    local_1c0 = param_2 + 3;
    local_1e8 = &local_1d8;
    local_1b0 = param_2 + 4;
    local_1d8 = &PTR_DAT_26d083a60;
    local_1a8 = PTR_PTR_26d090208;
    local_1a0 = param_2 + 0x18;
    local_190 = param_2 + 0x19;
    local_180 = param_2 + 200;
    local_170 = param_2 + 0xc9;
    local_160 = param_2 + 0xca;
    local_1c8 = &PTR_DAT_26d084fe0;
    local_158 = PTR_PTR_26d090170;
    local_150 = param_2 + 0xcb;
    local_140 = param_2 + 0xcc;
    local_130 = param_2 + 0xcd;
    local_120 = param_2 + 0xce;
    local_1b8 = &PTR_DAT_26d083ee0;
    local_198 = &PTR_DAT_26d084420;
    local_188 = &PTR_DAT_26d084e60;
    local_178 = &PTR_DAT_26d084ea0;
    local_118 = PTR_PTR_26d090150;
    local_110 = param_2 + 0xcf;
    local_168 = &PTR_DAT_26d084e20;
    local_148 = &PTR_DAT_26d0834e0;
    local_100 = param_2 + 0xd0;
    local_138 = &PTR_DAT_26d0833e0;
    local_128 = &PTR_DAT_26d083920;
    local_f0 = param_2 + 0xd1;
    local_108 = &PTR_DAT_26d0845e0;
    local_f8 = &PTR_DAT_26d0851a0;
    local_e0 = param_2 + 0xd2;
    local_d0 = param_2 + 0xd3;
    local_c0 = param_2 + 0xd4;
    local_b0 = param_2 + 0xd5;
    local_a0 = param_2 + 0xd6;
    local_90 = param_2 + 0xd7;
    local_e8 = &PTR_DAT_26d084d20;
    local_80 = param_2 + 0xd8;
    local_c8 = &PTR_DAT_26d0851e0;
    local_70 = param_2 + 0xd9;
    local_d8 = &PTR_DAT_26d084b60;
    local_a8 = &PTR_DAT_26d0853e0;
    local_60 = param_2 + 0xda;
    local_b8 = &PTR_DAT_26d084f60;
    local_88 = &PTR_DAT_26d0850a0;
    local_50 = param_2 + 0xdb;
    local_98 = &PTR_DAT_26d084ae0;
    local_68 = &PTR_DAT_26d0844e0;
    local_40 = param_2 + 0xdc;
    local_78 = &PTR_DAT_26d085060;
    local_48 = &PTR_DAT_26d085120;
    local_30 = param_2 + 0xdd;
    local_20 = param_2 + 0xde;
    local_58 = &PTR_DAT_26d0840a0;
    local_28 = &PTR_DAT_26d083860;
    local_38 = &PTR_DAT_26d085360;
    local_1e0 = 0x1c;
    FUN_26d015ae0(&local_1e8);
  }
  return;
}


/* Address: 26d00e400; Name: FUN_26d00e400; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00e42a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00e400(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c238 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c238), iVar1 != 0)) {
    DAT_26d08b3e8 = 0;
    _DAT_26d08b3c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c238);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b3e8;
  if (DAT_26d08b3e8 == 0) {
    LOCK();
    DAT_26d08b3e8 = 1;
    UNLOCK();
    DAT_26d08b3e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b3e0;
    do {
      DAT_26d08b3e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b3e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b3c0;
        puVar2 = DAT_26d08b3e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00e4b0; Name: FUN_26d00e4b0; Status: ok */

bool FUN_26d00e4b0(longlong *param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 local_58;
  char *local_50;
  longlong local_48;
  longlong *local_40;
  char local_30;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == (longlong *)0x0) {
    return false;
  }
  puVar6 = (undefined8 *)PTR_PTR_26d0901b8;
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar6 = (undefined8 *)PTR_PTR_26d0901b8;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901b8 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar6,PTR_s_zombie_network_GameClient_26d0904d8,param_2 + 2,0);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901b8 + 8) = **(longlong **)(PTR_PTR_26d0901b8 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar7 = 0;
      goto LAB_26d00e4d7;
    }
  }
  uVar7 = *(undefined8 *)*puVar6;
LAB_26d00e4d7:
  FUN_26d01a410(&local_48,param_1,uVar7,PTR_PTR_26d090268);
  if (local_30 != '\0') {
    if (*(longlong *)(param_2 + 8) == 0) {
      if (local_48 == 0) {
        return false;
      }
      lVar4 = (**(code **)(*param_1 + 0xa8))(param_1,local_48);
      local_58 = 0xc;
      local_50 = "NewGlobalRef";
      cVar2 = FUN_26d019e40(param_1,&local_58);
      if (lVar4 != 0) {
        if (cVar2 == '\0') {
          *(longlong *)(param_2 + 8) = lVar4;
          if (local_40 != (longlong *)0x0) {
            (**(code **)(*local_40 + 0xb8))(local_40,local_48);
            lVar4 = *(longlong *)(param_2 + 8);
          }
          lVar5 = FUN_26d019650(param_1,lVar4,&PTR_s_helper_26d1356a0);
          *(longlong *)(param_2 + 0x10) = lVar4;
          *(longlong *)(param_2 + 0x18) = lVar5;
          return lVar5 != 0;
        }
        (**(code **)(*param_1 + 0xb0))(param_1,lVar4);
      }
    }
    if ((local_48 != 0) && (local_40 != (longlong *)0x0)) {
      (**(code **)(*local_40 + 0xb8))(local_40,local_48);
    }
  }
  return false;
}


/* Address: 26d00e720; Name: FUN_26d00e720; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00e74a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00e720(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c240 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c240), iVar1 != 0)) {
    DAT_26d08b428 = 0;
    _DAT_26d08b400 = param_1;
    FUN_26d0739d0(&DAT_26d15c240);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b428;
  if (DAT_26d08b428 == 0) {
    LOCK();
    DAT_26d08b428 = 1;
    UNLOCK();
    DAT_26d08b420 = DAT_26d166ab0;
    puVar2 = DAT_26d08b420;
    do {
      DAT_26d08b420 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b420 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b400;
        puVar2 = DAT_26d08b420;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00e7d0; Name: FUN_26d00e7d0; Status: ok */

ulonglong FUN_26d00e7d0(longlong param_1,longlong param_2)

{
  undefined **ppuVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar8;
  undefined8 local_78;
  char *local_70;
  longlong local_68;
  longlong *plStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 local_48 [24];
  char local_30;
  
  puVar2 = PTR_DAT_26d090130;
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar4 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (**(longlong **)PTR_PTR_26d0901d0 != 0) {
      **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar2);
      cVar3 = *(char *)(param_2 + 0x10);
      puVar2 = PTR_DAT_26d090130;
      goto joined_r0x00026d00e976;
    }
    FUN_26d07a560(puVar2);
    uVar6 = CONCAT44(uVar8,1);
    uVar5 = FUN_26d0158f0(param_1,PTR_PTR_26d0901d0,PTR_s_zombie_characters_IsoPlayer_26d090500,
                          param_2 + 2,uVar6);
    uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
  }
  cVar3 = *(char *)(param_2 + 0x10);
  puVar2 = PTR_DAT_26d090130;
joined_r0x00026d00e976:
  PTR_DAT_26d090130 = puVar2;
  if (cVar3 == '\0') {
    iVar4 = FUN_26d07a3f0(puVar2);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (**(longlong **)PTR_PTR_26d090170 == 0) {
      FUN_26d07a560(puVar2);
      uVar6 = CONCAT44(uVar8,1);
      uVar5 = FUN_26d0158f0(param_1,PTR_PTR_26d090170,PTR_s_java_lang_Integer_26d090480,
                            param_2 + 0x10,uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((char)uVar5 == '\0') {
        return uVar5;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090170 + 8) = **(longlong **)(PTR_PTR_26d090170 + 8) + 1;
      *(undefined1 *)(param_2 + 0x10) = 1;
      FUN_26d07a560(puVar2);
    }
  }
  puVar2 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 0x11) == '\0') {
    iVar4 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (**(longlong **)PTR_PTR_26d0901e8 == 0) {
      FUN_26d07a560(puVar2);
      uVar6 = CONCAT44(uVar8,1);
      uVar5 = FUN_26d0158f0(param_1,PTR_PTR_26d0901e8,
                            PTR_s_java_util_concurrent_FutureTask_26d090520,param_2 + 0x11,uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((char)uVar5 == '\0') {
        return uVar5;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901e8 + 8) = **(longlong **)(PTR_PTR_26d0901e8 + 8) + 1;
      *(undefined1 *)(param_2 + 0x11) = 1;
      FUN_26d07a560(puVar2);
    }
  }
  puVar2 = PTR_PTR_26d0901c0;
  if (*(char *)(param_2 + 0x12) == '\0') {
    cVar3 = FUN_26d05c910(PTR_PTR_26d0901c0,param_2 + 0x12);
    if (cVar3 == '\0') {
      uVar6 = CONCAT44(uVar8,1);
      uVar5 = FUN_26d0158f0(param_1,puVar2,PTR_s_zombie_core_ActionManager_26d0904e0,param_2 + 0x12,
                            uVar6);
      uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((char)uVar5 == '\0') {
        return uVar5;
      }
    }
  }
  if (*(char *)(param_2 + 0x13) == '\0') {
    cVar3 = FUN_26d05c910(&PTR_DAT_26d085020,param_2 + 0x13);
    if ((cVar3 == '\0') &&
       (uVar5 = FUN_26d0158f0(param_1,&PTR_DAT_26d085020,"zombie/network/fields/character/PlayerID",
                              param_2 + 0x13,CONCAT44(uVar8,1)), (char)uVar5 == '\0')) {
      return uVar5;
    }
  }
  uVar6 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar6 = **(undefined8 **)PTR_PTR_26d0901d0;
  }
  lVar7 = 0;
  while( true ) {
    local_68 = 0;
    plStack_60 = (longlong *)0x0;
    uStack_58 = 0;
    uStack_50 = 0;
    ppuVar1 = *(undefined ***)((longlong)&PTR_PTR_26d09c7e0 + lVar7);
    FUN_26d01a410(&local_68,param_1,uVar6);
    if ((char)uStack_50 == '\0') break;
    if (ppuVar1 == &PTR_s_pienz_runtime_item_spawn_h61a0f9_26d09d080) {
      local_70 = "NewGlobalRef";
      local_78 = 0xc;
      FUN_26d012ca0(local_48,param_2 + 8,param_1,local_68,&local_78);
      if (local_30 == '\0') break;
      if ((char)uStack_50 != '\0') goto LAB_26d00e902;
    }
    else {
LAB_26d00e902:
      if ((plStack_60 != (longlong *)0x0) && (local_68 != 0)) {
        (**(code **)(*plStack_60 + 0xb8))();
      }
    }
    if (lVar7 == 8) {
      uVar6 = *(undefined8 *)(param_2 + 8);
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_itemSpawnHelper_26d1356c0);
      *(longlong *)(param_2 + 0x20) = lVar7;
      *(undefined8 *)(param_2 + 0x18) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x10) != '\0') {
        uVar6 = **(undefined8 **)PTR_PTR_26d090170;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_integerClass_26d1356e0);
      *(longlong *)(param_2 + 0x30) = lVar7;
      *(undefined8 *)(param_2 + 0x28) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x11) != '\0') {
        uVar6 = **(undefined8 **)PTR_PTR_26d0901e8;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_futureClass_26d135700);
      *(longlong *)(param_2 + 0x40) = lVar7;
      *(undefined8 *)(param_2 + 0x38) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x13) != '\0') {
        uVar6 = *(undefined8 *)PTR_DAT_26d085020;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_playerIdClass_26d135720);
      *(longlong *)(param_2 + 0x50) = lVar7;
      *(undefined8 *)(param_2 + 0x48) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x13) != '\0') {
        uVar6 = *(undefined8 *)PTR_DAT_26d085020;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_playerIdClass_26d135740);
      *(longlong *)(param_2 + 0x60) = lVar7;
      *(undefined8 *)(param_2 + 0x58) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x13) != '\0') {
        uVar6 = *(undefined8 *)PTR_DAT_26d085020;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_playerIdClass_26d135760);
      *(longlong *)(param_2 + 0x70) = lVar7;
      *(undefined8 *)(param_2 + 0x68) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x12) != '\0') {
        uVar6 = **(undefined8 **)PTR_PTR_26d0901c0;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_actionManagerClass_26d135780);
      *(longlong *)(param_2 + 0x80) = lVar7;
      *(undefined8 *)(param_2 + 0x78) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x12) != '\0') {
        uVar6 = **(undefined8 **)PTR_PTR_26d0901c0;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_actionManagerClass_26d1357a0);
      *(longlong *)(param_2 + 0x90) = lVar7;
      *(undefined8 *)(param_2 + 0x88) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x12) != '\0') {
        uVar6 = **(undefined8 **)PTR_PTR_26d0901c0;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_actionManagerClass_26d1357c0);
      *(longlong *)(param_2 + 0xa0) = lVar7;
      *(undefined8 *)(param_2 + 0x98) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = 0;
      if (*(char *)(param_2 + 0x12) != '\0') {
        uVar6 = **(undefined8 **)PTR_PTR_26d0901c0;
      }
      lVar7 = FUN_26d019590(param_1,uVar6,&PTR_s_actionManagerClass_26d1357e0);
      *(longlong *)(param_2 + 0xb0) = lVar7;
      *(undefined8 *)(param_2 + 0xa8) = uVar6;
      if (lVar7 == 0) {
        return 0;
      }
      if (*PTR_DAT_26d0905c0 == 0) {
        uVar5 = FUN_26d014560(param_1,PTR_DAT_26d0905c0,PTR_DAT_26d0905c0,PTR_DAT_26d090128);
        return uVar5;
      }
      return (ulonglong)(byte)*PTR_DAT_26d0905c0;
    }
    lVar7 = 8;
  }
  FUN_26d067eb0(&local_68);
  return 0;
}


/* Address: 26d00ee40; Name: FUN_26d00ee40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00ee6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00ee40(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c248 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c248), iVar1 != 0)) {
    DAT_26d08b468 = 0;
    _DAT_26d08b440 = param_1;
    FUN_26d0739d0(&DAT_26d15c248);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b468;
  if (DAT_26d08b468 == 0) {
    LOCK();
    DAT_26d08b468 = 1;
    UNLOCK();
    DAT_26d08b460 = DAT_26d166ab0;
    puVar2 = DAT_26d08b460;
    do {
      DAT_26d08b460 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b460 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b440;
        puVar2 = DAT_26d08b460;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00eef0; Name: FUN_26d00eef0; Status: ok */

bool FUN_26d00eef0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  puVar6 = (undefined8 *)PTR_PTR_26d090188;
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar6 = (undefined8 *)PTR_PTR_26d090188;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d090188 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar6,PTR_s_zombie_iso_IsoWorld_26d090498,param_2 + 2,0);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090188 + 8) = **(longlong **)(PTR_PTR_26d090188 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26d00ef1f;
    }
  }
  uVar5 = *(undefined8 *)*puVar6;
LAB_26d00ef1f:
  lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_world_26d135800,0);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  if (lVar4 == 0) {
    return false;
  }
  uVar5 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar5 = *(undefined8 *)*puVar6;
  }
  lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_world_26d135820,0);
  *(longlong *)(param_2 + 0x20) = lVar4;
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  return lVar4 != 0;
}


/* Address: 26d00f0a0; Name: FUN_26d00f0a0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00f0ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00f0a0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c250 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c250), iVar1 != 0)) {
    DAT_26d08b4a8 = 0;
    _DAT_26d08b480 = param_1;
    FUN_26d0739d0(&DAT_26d15c250);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b4a8;
  if (DAT_26d08b4a8 == 0) {
    LOCK();
    DAT_26d08b4a8 = 1;
    UNLOCK();
    DAT_26d08b4a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b4a0;
    do {
      DAT_26d08b4a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b4a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b480;
        puVar2 = DAT_26d08b4a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00f150; Name: FUN_26d00f150; Status: ok */

bool FUN_26d00f150(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d083720 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d083720,"zombie/iso/IsoCell",param_2 + 2,0);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083728 = *(longlong *)PTR_DAT_26d083728 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26d00f176;
    }
  }
  uVar5 = *(undefined8 *)PTR_DAT_26d083720;
LAB_26d00f176:
  lVar4 = FUN_26d019650(param_1,uVar5,&PTR_DAT_26d135840);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  return lVar4 != 0;
}


/* Address: 26d00f2b0; Name: FUN_26d00f2b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00f2da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00f2b0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c258 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c258), iVar1 != 0)) {
    DAT_26d08b4e8 = 0;
    _DAT_26d08b4c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c258);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b4e8;
  if (DAT_26d08b4e8 == 0) {
    LOCK();
    DAT_26d08b4e8 = 1;
    UNLOCK();
    DAT_26d08b4e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b4e0;
    do {
      DAT_26d08b4e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b4e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b4c0;
        puVar2 = DAT_26d08b4e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00f360; Name: FUN_26d00f360; Status: ok */

bool FUN_26d00f360(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  puVar6 = (undefined8 *)PTR_PTR_26d090160;
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar6 = (undefined8 *)PTR_PTR_26d090160;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d090160 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar6,PTR_s_zombie_core_Core_26d090470,param_2 + 2,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090160 + 8) = **(longlong **)(PTR_PTR_26d090160 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26d00f38b;
    }
  }
  uVar5 = *(undefined8 *)*puVar6;
LAB_26d00f38b:
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_DAT_26d135860);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  if (lVar4 == 0) {
    return false;
  }
  uVar5 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar5 = *(undefined8 *)*puVar6;
  }
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_DAT_26d135880);
  *(longlong *)(param_2 + 0x20) = lVar4;
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  return lVar4 != 0;
}


/* Address: 26d00f510; Name: FUN_26d00f510; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00f53a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00f510(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c260 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c260), iVar1 != 0)) {
    DAT_26d08b528 = 0;
    _DAT_26d08b500 = param_1;
    FUN_26d0739d0(&DAT_26d15c260);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b528;
  if (DAT_26d08b528 == 0) {
    LOCK();
    DAT_26d08b528 = 1;
    UNLOCK();
    DAT_26d08b520 = DAT_26d166ab0;
    puVar2 = DAT_26d08b520;
    do {
      DAT_26d08b520 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b520 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b500;
        puVar2 = DAT_26d08b520;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00f5c0; Name: FUN_26d00f5c0; Status: ok */

bool FUN_26d00f5c0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  puVar7 = (undefined8 *)PTR_PTR_26d0901d0;
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    puVar7 = (undefined8 *)PTR_PTR_26d0901d0;
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901d0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,puVar7,PTR_s_zombie_characters_IsoPlayer_26d090500,param_2 + 2,0
                           );
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar6 = 0;
      goto LAB_26d00f5ef;
    }
  }
  uVar6 = *(undefined8 *)*puVar7;
LAB_26d00f5ef:
  uVar4 = FUN_26d019650(param_1,uVar6,&PTR_s_isoPlayerClass_26d1358a0);
  *(undefined8 *)(param_2 + 0x10) = uVar4;
  *(undefined8 *)(param_2 + 8) = uVar6;
  uVar6 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar6 = *(undefined8 *)*puVar7;
  }
  lVar5 = FUN_26d019650(param_1,uVar6,&PTR_s_isoPlayerClass_26d1358c0);
  *(longlong *)(param_2 + 0x20) = lVar5;
  *(undefined8 *)(param_2 + 0x18) = uVar6;
  if (lVar5 == 0) {
    return false;
  }
  uVar6 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar6 = *(undefined8 *)*puVar7;
  }
  lVar5 = FUN_26d019650(param_1,uVar6,&PTR_s_isoPlayerClass_26d1358e0);
  *(longlong *)(param_2 + 0x30) = lVar5;
  *(undefined8 *)(param_2 + 0x28) = uVar6;
  return lVar5 != 0;
}


/* Address: 26d00f7a0; Name: FUN_26d00f7a0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00f7ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00f7a0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c268 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c268), iVar1 != 0)) {
    DAT_26d08b568 = 0;
    _DAT_26d08b540 = param_1;
    FUN_26d0739d0(&DAT_26d15c268);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b568;
  if (DAT_26d08b568 == 0) {
    LOCK();
    DAT_26d08b568 = 1;
    UNLOCK();
    DAT_26d08b560 = DAT_26d166ab0;
    puVar2 = DAT_26d08b560;
    do {
      DAT_26d08b560 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b560 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b540;
        puVar2 = DAT_26d08b560;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00f850; Name: FUN_26d00f850; Status: ok */

bool FUN_26d00f850(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d083660 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d083660,"zombie/MainThread",param_2 + 2,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083668 = *(longlong *)PTR_DAT_26d083668 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d00f887;
LAB_26d00f8bf:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26d00f8cb;
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d00f887:
    iVar3 = FUN_26d07a3f0(puVar1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d084660 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d084660,"java/util/concurrent/FutureTask",param_2 + 3
                            ,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d084668 = *(longlong *)PTR_DAT_26d084668 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
    goto LAB_26d00f8bf;
  }
  uVar5 = *(undefined8 *)PTR_DAT_26d083660;
LAB_26d00f8cb:
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_mainThread_26d135900);
  *(undefined8 *)(param_2 + 8) = uVar5;
  *(longlong *)(param_2 + 0x10) = lVar4;
  if (lVar4 != 0) {
    uVar5 = 0;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar5 = *(undefined8 *)PTR_DAT_26d083660;
    }
    lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_mainThread_26d135920);
    *(undefined8 *)(param_2 + 0x18) = uVar5;
    *(longlong *)(param_2 + 0x20) = lVar4;
    if (lVar4 != 0) {
      uVar5 = 0;
      if (*(char *)(param_2 + 3) != '\0') {
        uVar5 = *(undefined8 *)PTR_DAT_26d084660;
      }
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_future_26d135940);
      *(undefined8 *)(param_2 + 0x28) = uVar5;
      *(longlong *)(param_2 + 0x30) = lVar4;
      if (lVar4 != 0) {
        uVar5 = 0;
        if (*(char *)(param_2 + 3) != '\0') {
          uVar5 = *(undefined8 *)PTR_DAT_26d084660;
        }
        lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_future_26d135960);
        *(undefined8 *)(param_2 + 0x38) = uVar5;
        *(longlong *)(param_2 + 0x40) = lVar4;
        return lVar4 != 0;
      }
    }
  }
  return false;
}


/* Address: 26d00fb30; Name: FUN_26d00fb30; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00fb5a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00fb30(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c270 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c270), iVar1 != 0)) {
    DAT_26d08b5a8 = 0;
    _DAT_26d08b580 = param_1;
    FUN_26d0739d0(&DAT_26d15c270);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b5a8;
  if (DAT_26d08b5a8 == 0) {
    LOCK();
    DAT_26d08b5a8 = 1;
    UNLOCK();
    DAT_26d08b5a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b5a0;
    do {
      DAT_26d08b5a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b5a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b580;
        puVar2 = DAT_26d08b5a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00fbe0; Name: FUN_26d00fbe0; Status: ok */

bool FUN_26d00fbe0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d0832a0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0832a0,"java/lang/Class",param_2 + 2,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0832a8 = *(longlong *)PTR_DAT_26d0832a8 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d00fc17;
LAB_26d00fc4f:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26d00fc5b;
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d00fc17:
    iVar3 = FUN_26d07a3f0(puVar1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d0839e0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0839e0,"java/lang/ClassLoader",param_2 + 3,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0839e8 = *(longlong *)PTR_DAT_26d0839e8 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
    goto LAB_26d00fc4f;
  }
  uVar5 = *(undefined8 *)PTR_DAT_26d0832a0;
LAB_26d00fc5b:
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_DAT_26d135980);
  *(undefined8 *)(param_2 + 8) = uVar5;
  *(longlong *)(param_2 + 0x10) = lVar4;
  if (lVar4 == 0) {
    return false;
  }
  uVar5 = 0;
  if (*(char *)(param_2 + 3) != '\0') {
    uVar5 = *(undefined8 *)PTR_DAT_26d0839e0;
  }
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_loader_26d1359a0);
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  *(longlong *)(param_2 + 0x20) = lVar4;
  return lVar4 != 0;
}


/* Address: 26d00fe40; Name: FUN_26d00fe40; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d00fe6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d00fe40(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c278 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c278), iVar1 != 0)) {
    DAT_26d08b5e8 = 0;
    _DAT_26d08b5c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c278);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b5e8;
  if (DAT_26d08b5e8 == 0) {
    LOCK();
    DAT_26d08b5e8 = 1;
    UNLOCK();
    DAT_26d08b5e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b5e0;
    do {
      DAT_26d08b5e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b5e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b5c0;
        puVar2 = DAT_26d08b5e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d00fef0; Name: FUN_26d00fef0; Status: ok */

undefined8 FUN_26d00fef0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    if (*(longlong *)PTR_DAT_26d0837e0 == 0) {
      FUN_26d07a560(puVar1);
      uVar5 = FUN_26d0158f0(param_1,&PTR_DAT_26d0837e0,"java/util/ArrayList",param_2 + 2,1);
      if ((char)uVar5 == '\0') {
        return uVar5;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0837e8 = *(longlong *)PTR_DAT_26d0837e8 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d010083;
LAB_26d0100b7:
    uVar5 = 0;
    if (*(char *)(param_2 + 2) == '\0') goto LAB_26d00ff26;
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d010083:
    iVar2 = FUN_26d07a3f0(puVar1);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    if (*(longlong *)PTR_DAT_26d083b20 == 0) {
      FUN_26d07a560(puVar1);
      FUN_26d0158f0(param_1,&PTR_DAT_26d083b20,"java/util/AbstractList",param_2 + 3,0);
    }
    else {
      *(longlong *)PTR_DAT_26d083b28 = *(longlong *)PTR_DAT_26d083b28 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
    goto LAB_26d0100b7;
  }
  uVar5 = *(undefined8 *)PTR_DAT_26d0837e0;
LAB_26d00ff26:
  uVar3 = FUN_26d0194d0(param_1,uVar5,&PTR_s_clazz_26d1359c0);
  *(undefined8 *)(param_2 + 8) = uVar5;
  uVar5 = 0;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar5 = *(undefined8 *)PTR_DAT_26d0837e0;
  }
  uVar3 = FUN_26d0194d0(param_1,uVar5,&PTR_s_clazz_26d1359e0);
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  uVar5 = 0;
  *(undefined8 *)(param_2 + 0x20) = uVar3;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar5 = *(undefined8 *)PTR_DAT_26d0837e0;
  }
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_clazz_26d135a00);
  *(undefined8 *)(param_2 + 0x28) = uVar5;
  *(longlong *)(param_2 + 0x30) = lVar4;
  if (lVar4 != 0) {
    uVar5 = 0;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar5 = *(undefined8 *)PTR_DAT_26d0837e0;
    }
    lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_clazz_26d135a20);
    *(undefined8 *)(param_2 + 0x38) = uVar5;
    *(longlong *)(param_2 + 0x40) = lVar4;
    if (lVar4 != 0) {
      uVar5 = 0;
      if (*(char *)(param_2 + 3) != '\0') {
        uVar5 = *(undefined8 *)PTR_DAT_26d083b20;
      }
      uVar3 = FUN_26d0194d0(param_1,uVar5,&PTR_s_abstractList_26d135a40);
      *(undefined8 *)(param_2 + 0x48) = uVar5;
      *(undefined8 *)(param_2 + 0x50) = uVar3;
      return 1;
    }
  }
  return 0;
}


/* Address: 26d0101e0; Name: FUN_26d0101e0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d01020a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d0101e0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c280 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c280), iVar1 != 0)) {
    DAT_26d08b628 = 0;
    _DAT_26d08b600 = param_1;
    FUN_26d0739d0(&DAT_26d15c280);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b628;
  if (DAT_26d08b628 == 0) {
    LOCK();
    DAT_26d08b628 = 1;
    UNLOCK();
    DAT_26d08b620 = DAT_26d166ab8;
    puVar2 = DAT_26d08b620;
    do {
      DAT_26d08b620 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b620 == DAT_26d166ab8;
      puVar2 = DAT_26d166ab8;
      if (bVar3) {
        DAT_26d166ab8 = &DAT_26d08b600;
        puVar2 = DAT_26d08b620;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d010290; Name: FUN_26d010290; Status: ok */

bool FUN_26d010290(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d0836a0 != 0) {
      *(longlong *)PTR_DAT_26d0836a8 = *(longlong *)PTR_DAT_26d0836a8 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
      cVar2 = *(char *)(param_2 + 3);
      puVar1 = PTR_DAT_26d090130;
      goto joined_r0x00026d0104c6;
    }
    FUN_26d07a560(puVar1);
    cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0836a0,"java/lang/Iterable",param_2 + 2,1);
    if (cVar2 == '\0') {
      return false;
    }
  }
  cVar2 = *(char *)(param_2 + 3);
  puVar1 = PTR_DAT_26d090130;
joined_r0x00026d0104c6:
  PTR_DAT_26d090130 = puVar1;
  if (cVar2 == '\0') {
    iVar3 = FUN_26d07a3f0(puVar1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d0836e0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0836e0,"java/util/Iterator",param_2 + 3,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0836e8 = *(longlong *)PTR_DAT_26d0836e8 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
  }
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 4) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d083260 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d083260,"java/util/Map",param_2 + 4,1);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083268 = *(longlong *)PTR_DAT_26d083268 + 1;
      *(undefined1 *)(param_2 + 4) = 1;
      FUN_26d07a560(puVar1);
    }
  }
  if (*(char *)(param_2 + 5) == '\0') {
    cVar2 = FUN_26d05c910(&PTR_DAT_26d083820);
    if ((cVar2 == '\0') &&
       (cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d083820,"java/util/Map$Entry",param_2 + 5,1),
       cVar2 == '\0')) {
      return false;
    }
  }
  uVar5 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar5 = *(undefined8 *)PTR_DAT_26d0836a0;
  }
  lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_iterableClass_26d135a60);
  *(longlong *)(param_2 + 0x10) = lVar4;
  *(undefined8 *)(param_2 + 8) = uVar5;
  if (lVar4 != 0) {
    uVar5 = 0;
    if (*(char *)(param_2 + 3) != '\0') {
      uVar5 = *(undefined8 *)PTR_DAT_26d0836e0;
    }
    lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_iteratorClass_26d135a80);
    *(longlong *)(param_2 + 0x20) = lVar4;
    *(undefined8 *)(param_2 + 0x18) = uVar5;
    if (lVar4 != 0) {
      uVar5 = 0;
      if (*(char *)(param_2 + 3) != '\0') {
        uVar5 = *(undefined8 *)PTR_DAT_26d0836e0;
      }
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_iteratorClass_26d135aa0);
      *(longlong *)(param_2 + 0x30) = lVar4;
      *(undefined8 *)(param_2 + 0x28) = uVar5;
      if (lVar4 != 0) {
        uVar5 = 0;
        if (*(char *)(param_2 + 4) != '\0') {
          uVar5 = *(undefined8 *)PTR_DAT_26d083260;
        }
        lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_mapClass_26d135ac0);
        *(longlong *)(param_2 + 0x40) = lVar4;
        *(undefined8 *)(param_2 + 0x38) = uVar5;
        if (lVar4 != 0) {
          uVar5 = 0;
          if (*(char *)(param_2 + 5) != '\0') {
            uVar5 = *(undefined8 *)PTR_DAT_26d083820;
          }
          lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_entryClass_26d135ae0);
          *(longlong *)(param_2 + 0x50) = lVar4;
          *(undefined8 *)(param_2 + 0x48) = uVar5;
          if (lVar4 != 0) {
            uVar5 = 0;
            if (*(char *)(param_2 + 5) != '\0') {
              uVar5 = *(undefined8 *)PTR_DAT_26d083820;
            }
            lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_entryClass_26d135b00);
            *(undefined8 *)(param_2 + 0x58) = uVar5;
            *(longlong *)(param_2 + 0x60) = lVar4;
            return lVar4 != 0;
          }
        }
      }
    }
  }
  return false;
}


/* Address: 26d010720; Name: FUN_26d010720; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d01074a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d010720(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c288 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c288), iVar1 != 0)) {
    DAT_26d08b668 = 0;
    _DAT_26d08b640 = param_1;
    FUN_26d0739d0(&DAT_26d15c288);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b668;
  if (DAT_26d08b668 == 0) {
    LOCK();
    DAT_26d08b668 = 1;
    UNLOCK();
    DAT_26d08b660 = DAT_26d166ab8;
    puVar2 = DAT_26d08b660;
    do {
      DAT_26d08b660 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b660 == DAT_26d166ab8;
      puVar2 = DAT_26d166ab8;
      if (bVar3) {
        DAT_26d166ab8 = &DAT_26d08b640;
        puVar2 = DAT_26d08b660;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d0107d0; Name: FUN_26d0107d0; Status: ok */

bool FUN_26d0107d0(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d0843a0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0843a0,"zombie/util/list/PZArrayList",param_2 + 2,1)
      ;
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0843a8 = *(longlong *)PTR_DAT_26d0843a8 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) == '\0') {
      uVar6 = 0;
      goto LAB_26d0107fa;
    }
  }
  uVar6 = *(undefined8 *)PTR_DAT_26d0843a0;
LAB_26d0107fa:
  uVar4 = FUN_26d0194d0(param_1,uVar6,&PTR_s_clazz_26d135b20);
  *(undefined8 *)(param_2 + 0x10) = uVar4;
  *(undefined8 *)(param_2 + 8) = uVar6;
  uVar6 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar6 = *(undefined8 *)PTR_DAT_26d0843a0;
  }
  uVar4 = FUN_26d0194d0(param_1,uVar6,&PTR_s_clazz_26d135b40);
  *(undefined8 *)(param_2 + 0x20) = uVar4;
  *(undefined8 *)(param_2 + 0x18) = uVar6;
  uVar6 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar6 = *(undefined8 *)PTR_DAT_26d0843a0;
  }
  lVar5 = FUN_26d019590(param_1,uVar6,&PTR_s_clazz_26d135b60);
  *(longlong *)(param_2 + 0x30) = lVar5;
  *(undefined8 *)(param_2 + 0x28) = uVar6;
  if (lVar5 == 0) {
    return false;
  }
  uVar6 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar6 = *(undefined8 *)PTR_DAT_26d0843a0;
  }
  lVar5 = FUN_26d019590(param_1,uVar6,&PTR_s_clazz_26d135b80);
  *(longlong *)(param_2 + 0x40) = lVar5;
  *(undefined8 *)(param_2 + 0x38) = uVar6;
  return lVar5 != 0;
}


/* Address: 26d0109f0; Name: FUN_26d0109f0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d010a1a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d0109f0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c290 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c290), iVar1 != 0)) {
    DAT_26d08b6a8 = 0;
    _DAT_26d08b680 = param_1;
    FUN_26d0739d0(&DAT_26d15c290);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b6a8;
  if (DAT_26d08b6a8 == 0) {
    LOCK();
    DAT_26d08b6a8 = 1;
    UNLOCK();
    DAT_26d08b6a0 = DAT_26d166ab8;
    puVar2 = DAT_26d08b6a0;
    do {
      DAT_26d08b6a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b6a0 == DAT_26d166ab8;
      puVar2 = DAT_26d166ab8;
      if (bVar3) {
        DAT_26d166ab8 = &DAT_26d08b680;
        puVar2 = DAT_26d08b6a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d010aa0; Name: FUN_26d010aa0; Status: ok */

ulonglong FUN_26d010aa0(longlong *param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == (longlong *)0x0) {
    return 0;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar4 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (*(longlong *)PTR_DAT_26d083a20 == 0) {
      FUN_26d07a560(puVar1);
      uVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d083a20,"zombie/debug/DebugLog",param_2 + 2,0);
      if ((char)uVar6 == '\0') {
        return uVar6;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083a28 = *(longlong *)PTR_DAT_26d083a28 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) != '\0') goto LAB_26d010ac0;
    uVar7 = 0;
  }
  else {
LAB_26d010ac0:
    uVar7 = *(undefined8 *)PTR_DAT_26d083a20;
  }
  lVar5 = FUN_26d019400(param_1,uVar7,&PTR_s_debugLogClass_26d135ba0,0);
  *(longlong *)(param_2 + 0x10) = lVar5;
  *(undefined8 *)(param_2 + 8) = uVar7;
  if (lVar5 != 0) {
    uVar7 = 0;
    if (*(char *)(param_2 + 2) != '\0') {
      uVar7 = *(undefined8 *)PTR_DAT_26d083a20;
    }
    lVar5 = FUN_26d019650(param_1,uVar7,&PTR_s_debugLogClass_26d135bc0);
    *(longlong *)(param_2 + 0x20) = lVar5;
    *(undefined8 *)(param_2 + 0x18) = uVar7;
    if (lVar5 != 0) {
      lVar5 = FUN_26d058540(param_1,uVar7,lVar5);
      local_48 = 0x14;
      local_40 = "DebugLog.getInstance";
      cVar2 = FUN_26d019e40(param_1,&local_48);
      if (cVar2 == '\0') {
        if (lVar5 != 0) {
          if (*(longlong *)(param_2 + 0x28) == 0) {
            local_38 = 0;
            uStack_30 = 0;
            uStack_28 = 0;
            uStack_20 = 0;
            local_48 = 0x1b;
            local_40 = "DebugLog instance retention";
            FUN_26d012f40(&local_38,param_1,lVar5,&local_48);
            if ((byte)uStack_20 != 0) {
              *(undefined8 *)(param_2 + 0x28) = local_38;
              bVar3 = (byte)uStack_20;
              goto LAB_26d010b8c;
            }
          }
          FUN_26d014ed0(param_1);
          bVar3 = 0;
          goto LAB_26d010b8c;
        }
        FUN_26d014ed0(param_1);
      }
      else {
        FUN_26d014ed0(param_1);
        bVar3 = 0;
        if (lVar5 != 0) {
LAB_26d010b8c:
          (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
          return (ulonglong)bVar3;
        }
      }
    }
  }
  return 0;
}


/* Address: 26d010da0; Name: FUN_26d010da0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d010dca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d010da0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c298 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c298), iVar1 != 0)) {
    DAT_26d08b6e8 = 0;
    _DAT_26d08b6c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c298);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b6e8;
  if (DAT_26d08b6e8 == 0) {
    LOCK();
    DAT_26d08b6e8 = 1;
    UNLOCK();
    DAT_26d08b6e0 = DAT_26d166ab8;
    puVar2 = DAT_26d08b6e0;
    do {
      DAT_26d08b6e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b6e0 == DAT_26d166ab8;
      puVar2 = DAT_26d166ab8;
      if (bVar3) {
        DAT_26d166ab8 = &DAT_26d08b6c0;
        puVar2 = DAT_26d08b6e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d010e50; Name: FUN_26d010e50; Status: ok */

bool FUN_26d010e50(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d090158 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,PTR_PTR_26d090158,PTR_s_java_lang_System_26d090468,param_2 + 2,0
                           );
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090158 + 8) = **(longlong **)(PTR_PTR_26d090158 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d010e87;
LAB_26d010ebf:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar5 = 0;
      goto LAB_26d010ecb;
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d010e87:
    iVar3 = FUN_26d07a3f0(puVar1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (*(longlong *)PTR_DAT_26d0837a0 == 0) {
      FUN_26d07a560(puVar1);
      cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0837a0,"java/io/PrintStream",param_2 + 3,0);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d0837a8 = *(longlong *)PTR_DAT_26d0837a8 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
    goto LAB_26d010ebf;
  }
  uVar5 = **(undefined8 **)PTR_PTR_26d090158;
LAB_26d010ecb:
  lVar4 = FUN_26d019400(param_1,uVar5,&PTR_s_systemClass_26d135be0,0);
  *(undefined8 *)(param_2 + 8) = uVar5;
  *(longlong *)(param_2 + 0x10) = lVar4;
  if (lVar4 == 0) {
    return false;
  }
  uVar5 = 0;
  if (*(char *)(param_2 + 3) != '\0') {
    uVar5 = *(undefined8 *)PTR_DAT_26d0837a0;
  }
  lVar4 = FUN_26d019650(param_1,uVar5,&PTR_s_printStreamClass_26d135c00);
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  *(longlong *)(param_2 + 0x20) = lVar4;
  return lVar4 != 0;
}


/* Address: 26d0110b0; Name: FUN_26d0110b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d0110da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d0110b0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c2a0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c2a0), iVar1 != 0)) {
    DAT_26d08b728 = 0;
    _DAT_26d08b700 = param_1;
    FUN_26d0739d0(&DAT_26d15c2a0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b728;
  if (DAT_26d08b728 == 0) {
    LOCK();
    DAT_26d08b728 = 1;
    UNLOCK();
    DAT_26d08b720 = DAT_26d166ab8;
    puVar2 = DAT_26d08b720;
    do {
      DAT_26d08b720 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b720 == DAT_26d166ab8;
      puVar2 = DAT_26d166ab8;
      if (bVar3) {
        DAT_26d166ab8 = &DAT_26d08b700;
        puVar2 = DAT_26d08b720;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d011160; Name: FUN_26d011160; Status: ok */

ulonglong FUN_26d011160(longlong *param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_1 == (longlong *)0x0) {
    return 0;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar4 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar4);
    }
    if (*(longlong *)PTR_DAT_26d083b60 == 0) {
      FUN_26d07a560(puVar1);
      uVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d083b60,"zombie/debug/DebugType",param_2 + 2,0);
      if ((char)uVar6 == '\0') {
        return uVar6;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083b68 = *(longlong *)PTR_DAT_26d083b68 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
    }
    if (*(char *)(param_2 + 2) != '\0') goto LAB_26d011180;
    uVar7 = 0;
  }
  else {
LAB_26d011180:
    uVar7 = *(undefined8 *)PTR_DAT_26d083b60;
  }
  lVar5 = FUN_26d019400(param_1,uVar7,&PTR_s_debugTypeClass_26d135c20,0);
  *(longlong *)(param_2 + 0x10) = lVar5;
  *(undefined8 *)(param_2 + 8) = uVar7;
  if (lVar5 == 0) {
    return 0;
  }
  uVar7 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar7 = *(undefined8 *)PTR_DAT_26d083b60;
  }
  lVar5 = FUN_26d019650(param_1,uVar7,&PTR_s_debugTypeClass_26d135c40);
  *(longlong *)(param_2 + 0x20) = lVar5;
  *(undefined8 *)(param_2 + 0x18) = uVar7;
  if (lVar5 == 0) {
    return 0;
  }
  uVar7 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar7 = *(undefined8 *)PTR_DAT_26d083b60;
  }
  lVar5 = FUN_26d019650(param_1,uVar7,&PTR_s_debugTypeClass_26d135c60);
  *(longlong *)(param_2 + 0x30) = lVar5;
  *(undefined8 *)(param_2 + 0x28) = uVar7;
  if (lVar5 == 0) {
    return 0;
  }
  lVar5 = (**(code **)(*param_1 + 0x488))
                    (param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
  if (cVar2 == '\0') {
    if (lVar5 == 0) {
      FUN_26d014ed0(param_1);
      return 0;
    }
    if (*(longlong *)(param_2 + 0x38) == 0) {
      local_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      local_48 = 0x1b;
      local_40 = "DebugType.General retention";
      FUN_26d012f40(&local_38,param_1,lVar5,&local_48);
      if ((byte)uStack_20 != 0) {
        *(undefined8 *)(param_2 + 0x38) = local_38;
        bVar3 = (byte)uStack_20;
        goto LAB_26d011270;
      }
    }
    FUN_26d014ed0(param_1);
  }
  else {
    FUN_26d014ed0(param_1);
    if (lVar5 == 0) {
      return 0;
    }
  }
  bVar3 = 0;
LAB_26d011270:
  (**(code **)(*param_1 + 0xb8))(param_1,lVar5);
  return (ulonglong)bVar3;
}


/* Address: 26d0113e0; Name: FUN_26d0113e0; Status: ok */

void FUN_26d0113e0(longlong *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 0x38) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x38) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083b68 = *(longlong *)PTR_DAT_26d083b68 + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined1 (*) [16])(param_2 + 0x28) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d011520; Name: FUN_26d011520; Status: ok */

bool FUN_26d011520(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar6;
  undefined8 local_68;
  char *local_60;
  longlong local_58;
  longlong *plStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 local_38 [24];
  char local_20;
  
  puVar1 = PTR_DAT_26d090130;
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d0901a0 != 0) {
      **(longlong **)(PTR_PTR_26d0901a0 + 8) = **(longlong **)(PTR_PTR_26d0901a0 + 8) + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar1);
      cVar2 = *(char *)(param_2 + 3);
      puVar1 = PTR_DAT_26d090130;
      goto joined_r0x00026d0117ee;
    }
    FUN_26d07a560(puVar1);
    uVar5 = CONCAT44(uVar6,1);
    cVar2 = FUN_26d0158f0(param_1,PTR_PTR_26d0901a0,PTR_s_zombie_Lua_LuaManager_26d0904b0,
                          param_2 + 2,uVar5);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (cVar2 == '\0') {
      return false;
    }
  }
  cVar2 = *(char *)(param_2 + 3);
  puVar1 = PTR_DAT_26d090130;
joined_r0x00026d0117ee:
  PTR_DAT_26d090130 = puVar1;
  if (cVar2 == '\0') {
    iVar3 = FUN_26d07a3f0(puVar1);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d090148 == 0) {
      FUN_26d07a560(puVar1);
      uVar5 = CONCAT44(uVar6,1);
      cVar2 = FUN_26d0158f0(param_1,PTR_PTR_26d090148,PTR_s_java_lang_Object_26d090458,param_2 + 3,
                            uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090148 + 8) = **(longlong **)(PTR_PTR_26d090148 + 8) + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar1);
    }
  }
  puVar1 = PTR_DAT_26d090130;
  if (*(char *)(param_2 + 4) == '\0') {
    iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar3);
    }
    if (**(longlong **)PTR_PTR_26d090190 == 0) {
      FUN_26d07a560(puVar1);
      uVar5 = CONCAT44(uVar6,1);
      cVar2 = FUN_26d0158f0(param_1,PTR_PTR_26d090190,PTR_s__Ljava_lang_Object__26d0904a0,
                            param_2 + 4,uVar5);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if (cVar2 == '\0') {
        return false;
      }
    }
    else {
      **(longlong **)(PTR_PTR_26d090190 + 8) = **(longlong **)(PTR_PTR_26d090190 + 8) + 1;
      *(undefined1 *)(param_2 + 4) = 1;
      FUN_26d07a560(puVar1);
    }
  }
  if (*(char *)(param_2 + 5) == '\0') {
    cVar2 = FUN_26d05c910(&PTR_DAT_26d0833a0,param_2 + 5);
    if ((cVar2 == '\0') &&
       (cVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d0833a0,"java/lang/Double",param_2 + 5,
                              CONCAT44(uVar6,1)), cVar2 == '\0')) {
      return false;
    }
  }
  uVar5 = 0;
  if (*(char *)(param_2 + 2) != '\0') {
    uVar5 = **(undefined8 **)PTR_PTR_26d0901a0;
  }
  local_58 = 0;
  plStack_50 = (longlong *)0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_26d01a410(&local_58,param_1,uVar5,&PTR_s_pienz_runtime_context_menu_h0cd5_26d0b0480);
  if ((char)uStack_40 != '\0') {
    local_60 = "NewGlobalRef";
    local_68 = 0xc;
    FUN_26d012ca0(local_38,param_2 + 0x18,param_1,local_58,&local_68);
    if (local_20 != '\0') {
      if ((((char)uStack_40 != '\0') && (plStack_50 != (longlong *)0x0)) && (local_58 != 0)) {
        (**(code **)(*plStack_50 + 0xb8))();
      }
      uVar5 = 0;
      if (*(char *)(param_2 + 5) != '\0') {
        uVar5 = *(undefined8 *)PTR_DAT_26d0833a0;
      }
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_doubleClass_26d135c80);
      *(longlong *)(param_2 + 0x10) = lVar4;
      *(undefined8 *)(param_2 + 8) = uVar5;
      if (lVar4 == 0) {
        return false;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_bridge_26d135ca0);
      *(longlong *)(param_2 + 0x28) = lVar4;
      *(undefined8 *)(param_2 + 0x20) = uVar5;
      if (lVar4 == 0) {
        return false;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_bridge_26d135cc0);
      *(longlong *)(param_2 + 0x38) = lVar4;
      *(undefined8 *)(param_2 + 0x30) = uVar5;
      if (lVar4 == 0) {
        return false;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_bridge_26d135ce0);
      *(longlong *)(param_2 + 0x48) = lVar4;
      *(undefined8 *)(param_2 + 0x40) = uVar5;
      if (lVar4 == 0) {
        return false;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_bridge_26d135d00);
      *(longlong *)(param_2 + 0x58) = lVar4;
      *(undefined8 *)(param_2 + 0x50) = uVar5;
      if (lVar4 == 0) {
        return false;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_bridge_26d135d20);
      *(longlong *)(param_2 + 0x68) = lVar4;
      *(undefined8 *)(param_2 + 0x60) = uVar5;
      if (lVar4 == 0) {
        return false;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar4 = FUN_26d019590(param_1,uVar5,&PTR_s_bridge_26d135d40);
      *(longlong *)(param_2 + 0x78) = lVar4;
      *(undefined8 *)(param_2 + 0x70) = uVar5;
      return lVar4 != 0;
    }
  }
  FUN_26d067eb0(&local_58);
  return false;
}


/* Address: 26d011a70; Name: FUN_26d011a70; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d011a9a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d011a70(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c2b0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c2b0), iVar1 != 0)) {
    DAT_26d08b7a8 = 0;
    _DAT_26d08b780 = param_1;
    FUN_26d0739d0(&DAT_26d15c2b0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b7a8;
  if (DAT_26d08b7a8 == 0) {
    LOCK();
    DAT_26d08b7a8 = 1;
    UNLOCK();
    DAT_26d08b7a0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b7a0;
    do {
      DAT_26d08b7a0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b7a0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b780;
        puVar2 = DAT_26d08b7a0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d011b20; Name: FUN_26d011b20; Status: ok */

bool FUN_26d011b20(longlong *param_1,longlong param_2)

{
  undefined **ppuVar1;
  longlong *plVar2;
  undefined *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  undefined8 local_68;
  char *local_60;
  longlong *local_58;
  longlong *local_50;
  char local_40;
  
  puVar3 = PTR_DAT_26d090130;
  if (param_1 == (longlong *)0x0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar7 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar7);
    }
    if (*(longlong *)PTR_DAT_26d084960 == 0) {
      FUN_26d07a560(puVar3);
      cVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d084960,"zombie/iso/sprite/IsoSpriteManager",
                            param_2 + 2,1);
      if (cVar6 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d084968 = *(longlong *)PTR_DAT_26d084968 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar3);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d011b5c;
LAB_26d011b94:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar10 = 0;
      goto LAB_26d011ba1;
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d011b5c:
    iVar7 = FUN_26d07a3f0(puVar3);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar7);
    }
    if (*(longlong *)PTR_DAT_26d083420 == 0) {
      FUN_26d07a560(puVar3);
      cVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d083420,"java/lang/String",param_2 + 3,1);
      if (cVar6 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083428 = *(longlong *)PTR_DAT_26d083428 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar3);
    }
    goto LAB_26d011b94;
  }
  uVar10 = *(undefined8 *)PTR_DAT_26d084960;
LAB_26d011ba1:
  ppuVar9 = &PTR_PTR_26d09c6c0;
  do {
    ppuVar1 = (undefined **)*ppuVar9;
    FUN_26d01a410(&local_58,param_1,uVar10,ppuVar1);
    plVar5 = local_50;
    plVar4 = local_58;
    if (local_40 == '\0') {
      return false;
    }
    if (ppuVar1 == &PTR_s_pienz_runtime_catalog_capture_hb_26d09cc80) {
      if (*(longlong *)(param_2 + 8) != 0) {
LAB_26d011c15:
        if (plVar4 == (longlong *)0x0) {
          return false;
        }
        if (plVar5 == (longlong *)0x0) {
          return false;
        }
        (**(code **)(*plVar5 + 0xb8))(plVar5,plVar4);
        return false;
      }
      if (local_58 == (longlong *)0x0) {
        return false;
      }
      lVar8 = (**(code **)(*param_1 + 0xa8))(param_1,local_58);
      local_68 = 0xc;
      local_60 = "NewGlobalRef";
      cVar6 = FUN_26d019e40(param_1,&local_68);
      if (lVar8 == 0) goto LAB_26d011c15;
      if (cVar6 != '\0') {
        (**(code **)(*param_1 + 0xb0))(param_1,lVar8);
        goto LAB_26d011c15;
      }
      *(longlong *)(param_2 + 8) = lVar8;
      plVar2 = plVar5;
joined_r0x00026d011f0d:
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0xb8))(plVar5,plVar4);
      }
    }
    else {
      plVar2 = local_58;
      if (local_50 != (longlong *)0x0) goto joined_r0x00026d011f0d;
    }
    ppuVar9 = ppuVar9 + 1;
    if (ppuVar9 == (undefined **)&DAT_26d09c708) {
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135d60);
      *(undefined8 *)(param_2 + 0x10) = uVar10;
      *(longlong *)(param_2 + 0x18) = lVar8;
      if (lVar8 != 0) {
        uVar10 = *(undefined8 *)(param_2 + 8);
        lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135d80);
        *(undefined8 *)(param_2 + 0x20) = uVar10;
        *(longlong *)(param_2 + 0x28) = lVar8;
        if (lVar8 != 0) {
          uVar10 = *(undefined8 *)(param_2 + 8);
          lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135da0);
          *(undefined8 *)(param_2 + 0x30) = uVar10;
          *(longlong *)(param_2 + 0x38) = lVar8;
          if (lVar8 != 0) {
            uVar10 = *(undefined8 *)(param_2 + 8);
            lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135dc0);
            *(undefined8 *)(param_2 + 0x40) = uVar10;
            *(longlong *)(param_2 + 0x48) = lVar8;
            if (lVar8 != 0) {
              uVar10 = *(undefined8 *)(param_2 + 8);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135de0);
              *(undefined8 *)(param_2 + 0x50) = uVar10;
              *(longlong *)(param_2 + 0x58) = lVar8;
              if (lVar8 != 0) {
                uVar10 = *(undefined8 *)(param_2 + 8);
                lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135e00);
                *(undefined8 *)(param_2 + 0x60) = uVar10;
                *(longlong *)(param_2 + 0x68) = lVar8;
                if (lVar8 != 0) {
                  uVar10 = *(undefined8 *)(param_2 + 8);
                  lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135e20);
                  *(undefined8 *)(param_2 + 0x70) = uVar10;
                  *(longlong *)(param_2 + 0x78) = lVar8;
                  if (lVar8 != 0) {
                    uVar10 = *(undefined8 *)(param_2 + 8);
                    lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135e40);
                    *(undefined8 *)(param_2 + 0x80) = uVar10;
                    *(longlong *)(param_2 + 0x88) = lVar8;
                    return lVar8 != 0;
                  }
                }
              }
            }
          }
        }
      }
      return false;
    }
  } while( true );
}


/* Address: 26d011ff0; Name: FUN_26d011ff0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d01201a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d011ff0(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c2b8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c2b8), iVar1 != 0)) {
    DAT_26d08b7e8 = 0;
    _DAT_26d08b7c0 = param_1;
    FUN_26d0739d0(&DAT_26d15c2b8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b7e8;
  if (DAT_26d08b7e8 == 0) {
    LOCK();
    DAT_26d08b7e8 = 1;
    UNLOCK();
    DAT_26d08b7e0 = DAT_26d166ab0;
    puVar2 = DAT_26d08b7e0;
    do {
      DAT_26d08b7e0 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b7e0 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b7c0;
        puVar2 = DAT_26d08b7e0;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d0120a0; Name: FUN_26d0120a0; Status: ok */

bool FUN_26d0120a0(longlong param_1,longlong param_2)

{
  undefined **ppuVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar9;
  undefined8 local_78;
  char *local_70;
  longlong local_68;
  longlong *local_60;
  char local_50;
  undefined1 local_48 [24];
  char local_30;
  
  puVar2 = PTR_DAT_26d090130;
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if (param_1 == 0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar6 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar6);
    }
    if (*(longlong *)PTR_DAT_26d084960 == 0) {
      FUN_26d07a560(puVar2);
      uVar8 = CONCAT44(uVar9,1);
      cVar5 = FUN_26d0158f0(param_1,&PTR_DAT_26d084960,"zombie/iso/sprite/IsoSpriteManager",
                            param_2 + 2,uVar8);
      uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (cVar5 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d084968 = *(longlong *)PTR_DAT_26d084968 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar2);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d0120da;
LAB_26d012112:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar8 = 0;
      goto LAB_26d01211f;
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d0120da:
    iVar6 = FUN_26d07a3f0(puVar2);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar6);
    }
    if (*(longlong *)PTR_DAT_26d083420 == 0) {
      FUN_26d07a560(puVar2);
      cVar5 = FUN_26d0158f0(param_1,&PTR_DAT_26d083420,"java/lang/String",param_2 + 3,
                            CONCAT44(uVar9,1));
      if (cVar5 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083428 = *(longlong *)PTR_DAT_26d083428 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar2);
    }
    goto LAB_26d012112;
  }
  uVar8 = *(undefined8 *)PTR_DAT_26d084960;
LAB_26d01211f:
  lVar7 = 0;
  do {
    ppuVar1 = *(undefined ***)((longlong)&PTR_PTR_26d09c710 + lVar7);
    FUN_26d01a410(&local_68,param_1,uVar8);
    plVar4 = local_60;
    lVar3 = local_68;
    if (local_50 == '\0') {
      return false;
    }
    if (ppuVar1 == &PTR_s_pienz_runtime_catalog_capture_hb_26d0b00c0) {
      local_70 = "NewGlobalRef";
      local_78 = 0xc;
      FUN_26d012ca0(local_48,param_2 + 8,param_1,local_68,&local_78);
      if (local_30 == '\0') {
        if (lVar3 == 0) {
          return false;
        }
        if (plVar4 == (longlong *)0x0) {
          return false;
        }
        (**(code **)(*plVar4 + 0xb8))(plVar4,lVar3);
        return false;
      }
    }
    if ((lVar3 != 0) && (plVar4 != (longlong *)0x0)) {
      (**(code **)(*plVar4 + 0xb8))(plVar4,lVar3);
    }
    if (lVar7 == 8) {
      uVar8 = *(undefined8 *)(param_2 + 8);
      lVar7 = FUN_26d019590(param_1,uVar8,&PTR_s_bridge_26d135e60);
      *(undefined8 *)(param_2 + 0x10) = uVar8;
      *(longlong *)(param_2 + 0x18) = lVar7;
      if (lVar7 == 0) {
        return false;
      }
      uVar8 = *(undefined8 *)(param_2 + 8);
      lVar7 = FUN_26d019590(param_1,uVar8,&PTR_s_bridge_26d135e80);
      *(undefined8 *)(param_2 + 0x20) = uVar8;
      *(longlong *)(param_2 + 0x28) = lVar7;
      return lVar7 != 0;
    }
    lVar7 = 8;
  } while( true );
}


/* Address: 26d012410; Name: FUN_26d012410; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d01243a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d012410(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c2c0 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c2c0), iVar1 != 0)) {
    DAT_26d08b828 = 0;
    _DAT_26d08b800 = param_1;
    FUN_26d0739d0(&DAT_26d15c2c0);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b828;
  if (DAT_26d08b828 == 0) {
    LOCK();
    DAT_26d08b828 = 1;
    UNLOCK();
    DAT_26d08b820 = DAT_26d166ab0;
    puVar2 = DAT_26d08b820;
    do {
      DAT_26d08b820 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b820 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b800;
        puVar2 = DAT_26d08b820;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d0124c0; Name: FUN_26d0124c0; Status: ok */

bool FUN_26d0124c0(longlong *param_1,longlong param_2)

{
  undefined **ppuVar1;
  longlong *plVar2;
  undefined *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  undefined8 local_68;
  char *local_60;
  longlong *local_58;
  longlong *local_50;
  char local_40;
  
  puVar3 = PTR_DAT_26d090130;
  if (param_1 == (longlong *)0x0) {
    return false;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    iVar7 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar7);
    }
    if (*(longlong *)PTR_DAT_26d083f20 == 0) {
      FUN_26d07a560(puVar3);
      cVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d083f20,"zombie/core/ActionManager",param_2 + 2,1);
      if (cVar6 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083f28 = *(longlong *)PTR_DAT_26d083f28 + 1;
      *(undefined1 *)(param_2 + 2) = 1;
      FUN_26d07a560(puVar3);
    }
    if (*(char *)(param_2 + 3) == '\0') goto LAB_26d0124fc;
LAB_26d012534:
    if (*(char *)(param_2 + 2) == '\0') {
      uVar10 = 0;
      goto LAB_26d012541;
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
LAB_26d0124fc:
    iVar7 = FUN_26d07a3f0(puVar3);
    if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar7);
    }
    if (*(longlong *)PTR_DAT_26d083420 == 0) {
      FUN_26d07a560(puVar3);
      cVar6 = FUN_26d0158f0(param_1,&PTR_DAT_26d083420,"java/lang/String",param_2 + 3,1);
      if (cVar6 == '\0') {
        return false;
      }
    }
    else {
      *(longlong *)PTR_DAT_26d083428 = *(longlong *)PTR_DAT_26d083428 + 1;
      *(undefined1 *)(param_2 + 3) = 1;
      FUN_26d07a560(puVar3);
    }
    goto LAB_26d012534;
  }
  uVar10 = *(undefined8 *)PTR_DAT_26d083f20;
LAB_26d012541:
  ppuVar9 = &PTR_PTR_26d09c720;
  do {
    ppuVar1 = (undefined **)*ppuVar9;
    FUN_26d01a410(&local_58,param_1,uVar10,ppuVar1);
    plVar5 = local_50;
    plVar4 = local_58;
    if (local_40 == '\0') {
      return false;
    }
    if (ppuVar1 == &PTR_s_pienz_runtime_catalog_capture_hb_26d0afd40) {
      if (*(longlong *)(param_2 + 8) != 0) {
LAB_26d0125b5:
        if (plVar4 == (longlong *)0x0) {
          return false;
        }
        if (plVar5 == (longlong *)0x0) {
          return false;
        }
        (**(code **)(*plVar5 + 0xb8))(plVar5,plVar4);
        return false;
      }
      if (local_58 == (longlong *)0x0) {
        return false;
      }
      lVar8 = (**(code **)(*param_1 + 0xa8))(param_1,local_58);
      local_68 = 0xc;
      local_60 = "NewGlobalRef";
      cVar6 = FUN_26d019e40(param_1,&local_68);
      if (lVar8 == 0) goto LAB_26d0125b5;
      if (cVar6 != '\0') {
        (**(code **)(*param_1 + 0xb0))(param_1,lVar8);
        goto LAB_26d0125b5;
      }
      *(longlong *)(param_2 + 8) = lVar8;
      plVar2 = plVar5;
joined_r0x00026d01285d:
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0xb8))(plVar5,plVar4);
      }
    }
    else {
      plVar2 = local_58;
      if (local_50 != (longlong *)0x0) goto joined_r0x00026d01285d;
    }
    ppuVar9 = ppuVar9 + 1;
    if (ppuVar9 == (undefined **)&DAT_26d09c778) {
      uVar10 = *(undefined8 *)(param_2 + 8);
      lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135ea0);
      *(undefined8 *)(param_2 + 0x10) = uVar10;
      *(longlong *)(param_2 + 0x18) = lVar8;
      if (lVar8 != 0) {
        uVar10 = *(undefined8 *)(param_2 + 8);
        lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135ec0);
        *(undefined8 *)(param_2 + 0x20) = uVar10;
        *(longlong *)(param_2 + 0x28) = lVar8;
        if (lVar8 != 0) {
          uVar10 = *(undefined8 *)(param_2 + 8);
          lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135ee0);
          *(undefined8 *)(param_2 + 0x30) = uVar10;
          *(longlong *)(param_2 + 0x38) = lVar8;
          if (lVar8 != 0) {
            uVar10 = *(undefined8 *)(param_2 + 8);
            lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135f00);
            *(undefined8 *)(param_2 + 0x40) = uVar10;
            *(longlong *)(param_2 + 0x48) = lVar8;
            if (lVar8 != 0) {
              uVar10 = *(undefined8 *)(param_2 + 8);
              lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135f20);
              *(undefined8 *)(param_2 + 0x50) = uVar10;
              *(longlong *)(param_2 + 0x58) = lVar8;
              if (lVar8 != 0) {
                uVar10 = *(undefined8 *)(param_2 + 8);
                lVar8 = FUN_26d019590(param_1,uVar10,&PTR_s_bridge_26d135f40);
                *(undefined8 *)(param_2 + 0x60) = uVar10;
                *(longlong *)(param_2 + 0x68) = lVar8;
                return lVar8 != 0;
              }
            }
          }
        }
      }
      return false;
    }
  } while( true );
}


/* Address: 26d012930; Name: FUN_26d012930; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d01295a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d012930(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  
  if ((DAT_26d15c2c8 == '\0') && (iVar1 = FUN_26d0738a0(&DAT_26d15c2c8), iVar1 != 0)) {
    DAT_26d08b868 = 0;
    _DAT_26d08b840 = param_1;
    FUN_26d0739d0(&DAT_26d15c2c8);
  }
  puVar2 = (undefined *)(ulonglong)DAT_26d08b868;
  if (DAT_26d08b868 == 0) {
    LOCK();
    DAT_26d08b868 = 1;
    UNLOCK();
    DAT_26d08b860 = DAT_26d166ab0;
    puVar2 = DAT_26d08b860;
    do {
      DAT_26d08b860 = puVar2;
      LOCK();
      bVar3 = DAT_26d08b860 == DAT_26d166ab0;
      puVar2 = DAT_26d166ab0;
      if (bVar3) {
        DAT_26d166ab0 = &DAT_26d08b840;
        puVar2 = DAT_26d08b860;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return puVar2;
}


/* Address: 26d0129e0; Name: FUN_26d0129e0; Status: ok */

undefined8 *
FUN_26d0129e0(undefined8 *param_1,undefined8 *param_2,int param_3,undefined8 param_4,
             longlong *param_5)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  longlong lStack_10;
  
  lVar4 = *param_5;
  lStack_10 = param_5[1];
  if ((param_3 < 0) || (*(int *)(param_2 + 3) <= param_3)) {
    plVar3 = &local_18;
    if (lVar4 == 0) {
      lVar4 = param_2[4];
      plVar3 = param_2 + 4;
    }
    lVar1 = plVar3[1];
    *(undefined4 *)param_1 = 4;
    param_1[1] = lVar4;
    param_1[2] = lVar1;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  local_18 = lVar4;
  (**(code **)(*(longlong *)*param_2 + 0x570))((longlong *)*param_2,param_2[1]);
  if (lVar4 == 0) {
    local_28 = param_2[4];
    lStack_20 = param_2[5];
    plVar3 = param_2 + 4;
    cVar2 = FUN_26d019e40(*param_2,&local_28);
    if (cVar2 == '\0') goto LAB_26d012b00;
    lVar4 = param_2[4];
  }
  else {
    local_28 = local_18;
    lStack_20 = lStack_10;
    cVar2 = FUN_26d019e40(*param_2,&local_28);
    if (cVar2 == '\0') {
LAB_26d012b00:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      *(undefined1 *)(param_1 + 3) = 1;
      return param_1;
    }
    plVar3 = &local_18;
  }
  lVar1 = plVar3[1];
  *(undefined4 *)param_1 = 1;
  param_1[1] = lVar4;
  param_1[2] = lVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}


/* Address: 26d012b20; Name: FUN_26d012b20; Status: ok */

undefined8 *
FUN_26d012b20(undefined8 *param_1,longlong *param_2,int param_3,longlong param_4,undefined8 *param_5
             )

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar1 = *param_5;
  uVar2 = param_5[1];
  if (param_2 == (longlong *)0x0) {
    local_38 = (undefined1  [8])0x0;
  }
  else {
    if ((-1 < param_3) && (param_4 != 0)) {
      lVar4 = (**(code **)(*param_2 + 0x560))(param_2,param_3,param_4,0);
      local_48 = uVar1;
      local_40 = uVar2;
      cVar3 = FUN_26d019e40(param_2,&local_48);
      if ((lVar4 != 0) && (cVar3 == '\0')) {
        *param_1 = param_2;
        param_1[1] = lVar4;
        param_1[2] = param_2;
        *(int *)(param_1 + 3) = param_3;
        param_1[4] = uVar1;
        param_1[5] = uVar2;
        *(undefined1 *)(param_1 + 6) = 1;
        return param_1;
      }
      stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 1;
      uStack_30 = uVar1;
      param_1[2] = uVar2;
      *(undefined1 *)(param_1 + 6) = 0;
      *param_1 = local_38;
      param_1[1] = uVar1;
      if (lVar4 == 0) {
        return param_1;
      }
      local_28 = uVar2;
      (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
      return param_1;
    }
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 5;
  }
  param_1[2] = uVar2;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = local_38;
  param_1[1] = uVar1;
  return param_1;
}


/* Address: 26d012ca0; Name: FUN_26d012ca0; Status: ok */

undefined8 *
FUN_26d012ca0(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong param_4,
             undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [40];
  
  uVar1 = *param_5;
  uVar2 = param_5[1];
  if (*param_2 == 0) {
    if (param_3 == (longlong *)0x0) {
      local_38._0_8_ = 0;
    }
    else if (param_4 == 0) {
      local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 2;
    }
    else {
      lVar4 = (**(code **)(*param_3 + 0xa8))(param_3,param_4);
      local_48 = uVar1;
      local_40 = uVar2;
      cVar3 = FUN_26d019e40(param_3,&local_48);
      if (lVar4 != 0) {
        if (cVar3 == '\0') {
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          *param_2 = lVar4;
          *(undefined1 *)(param_1 + 3) = 1;
          return param_1;
        }
        (**(code **)(*param_3 + 0xb0))(param_3,lVar4);
      }
      local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 1;
    }
    *param_1 = local_38._0_8_;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  else {
    *(undefined4 *)param_1 = 5;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return param_1;
}


/* Address: 26d012df0; Name: FUN_26d012df0; Status: ok */

undefined8 *
FUN_26d012df0(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong param_4,
             undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [40];
  
  uVar1 = *param_5;
  uVar2 = param_5[1];
  if (*param_2 == 0) {
    if (param_3 == (longlong *)0x0) {
      local_38._0_8_ = 0;
    }
    else if (param_4 == 0) {
      local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 2;
    }
    else {
      lVar4 = (**(code **)(*param_3 + 0xa8))(param_3,param_4);
      local_48 = uVar1;
      local_40 = uVar2;
      cVar3 = FUN_26d019e40(param_3,&local_48);
      if (lVar4 != 0) {
        if (cVar3 == '\0') {
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          *param_2 = lVar4;
          *(undefined1 *)(param_1 + 3) = 1;
          return param_1;
        }
        (**(code **)(*param_3 + 0xb0))(param_3,lVar4);
      }
      local_38._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_38._0_4_ = 1;
    }
    *param_1 = local_38._0_8_;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  else {
    *(undefined4 *)param_1 = 5;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return param_1;
}


/* Address: 26d012f40; Name: FUN_26d012f40; Status: ok */

longlong * FUN_26d012f40(longlong *param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_58;
  longlong local_50;
  undefined1 local_48 [40];
  
  lVar1 = *param_4;
  lVar2 = param_4[1];
  if (param_2 == (longlong *)0x0) {
    local_48._0_8_ = 0;
  }
  else if (param_3 == 0) {
    local_48._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 2;
  }
  else {
    lVar4 = (**(code **)(*param_2 + 0xa8))(param_2,param_3);
    local_58 = lVar1;
    local_50 = lVar2;
    cVar3 = FUN_26d019e40(param_2,&local_58);
    if (lVar4 != 0) {
      if (cVar3 == '\0') {
        *param_1 = lVar4;
        *(undefined1 *)(param_1 + 3) = 1;
        return param_1;
      }
      (**(code **)(*param_2 + 0xb0))(param_2,lVar4);
    }
    local_48._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 1;
  }
  param_1[2] = lVar2;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = local_48._0_8_;
  param_1[1] = lVar1;
  return param_1;
}


/* Address: 26d013030; Name: FUN_26d013030; Status: ok */

void FUN_26d013030(undefined2 *param_1)

{
  undefined **local_58;
  undefined8 local_50;
  undefined *local_48;
  undefined2 *local_40;
  undefined *local_38;
  undefined2 *local_30;
  undefined **local_28;
  longlong local_20;
  undefined *local_18;
  undefined2 *local_10;
  
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)(param_1 + 0x10) != '\0')) ||
      (*(char *)((longlong)param_1 + 0x21) != '\0')) || (*(char *)(param_1 + 0x54) != '\0')) {
    local_50 = 4;
    local_48 = PTR_PTR_26d0901d0;
    local_40 = param_1 + 1;
    local_38 = PTR_PTR_26d0901b8;
    local_30 = param_1 + 0x10;
    local_28 = &PTR_DAT_26d0847e0;
    local_20 = (longlong)param_1 + 0x21;
    local_18 = PTR_PTR_26d090150;
    local_10 = param_1 + 0x54;
    local_58 = &local_48;
    FUN_26d015ae0(&local_58);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined1 (*) [16])(param_1 + 0x68) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d013290; Name: FUN_26d013290; Status: ok */

void FUN_26d013290(undefined2 *param_1)

{
  undefined ***local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined2 *local_40;
  undefined *local_38;
  longlong local_30;
  undefined **local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)((longlong)param_1 + 3) != '\0')) ||
      (*(char *)(param_1 + 2) != '\0')) || (*(char *)((longlong)param_1 + 5) != '\0')) {
    local_48 = &PTR_DAT_26d084520;
    local_40 = param_1 + 1;
    local_50 = 4;
    local_38 = PTR_PTR_26d090160;
    local_30 = (longlong)param_1 + 3;
    local_28 = &PTR_DAT_26d083c60;
    local_20 = param_1 + 2;
    local_18 = &PTR_DAT_26d084a20;
    local_10 = (longlong)param_1 + 5;
    local_58 = &local_48;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return;
}


/* Address: 26d013480; Name: FUN_26d013480; Status: ok */

void FUN_26d013480(undefined2 *param_1)

{
  undefined **local_68;
  undefined8 local_60;
  undefined *local_58;
  undefined2 *local_50;
  undefined *local_48;
  undefined2 *local_40;
  undefined *local_38;
  longlong local_30;
  undefined *local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  *(undefined8 *)(param_1 + 4) = 0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)(param_1 + 8) != '\0')) ||
      (*(char *)((longlong)param_1 + 0x11) != '\0')) ||
     ((*(char *)(param_1 + 9) != '\0' || (*(char *)((longlong)param_1 + 0x13) != '\0')))) {
    local_60 = 5;
    local_58 = PTR_PTR_26d0901d0;
    local_50 = param_1 + 1;
    local_48 = PTR_PTR_26d090170;
    local_40 = param_1 + 8;
    local_38 = PTR_PTR_26d0901e8;
    local_30 = (longlong)param_1 + 0x11;
    local_28 = PTR_PTR_26d0901c0;
    local_20 = param_1 + 9;
    local_18 = &PTR_DAT_26d085020;
    local_10 = (longlong)param_1 + 0x13;
    local_68 = &local_58;
    FUN_26d015ae0(&local_68);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  return;
}


/* Address: 26d013590; Name: FUN_26d013590; Status: ok */

undefined8 *
FUN_26d013590(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4,char *param_5)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  size_t sVar5;
  char *pcVar6;
  longlong local_88;
  ulonglong local_80;
  size_t local_78;
  char *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
    pcVar6 = "JNI operation";
    sVar5 = 0xd;
  }
  else {
    sVar5 = strlen(param_5);
    pcVar6 = param_5;
  }
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar5;
    param_1[2] = pcVar6;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (param_3 == 0) {
LAB_26d013670:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 3) = 1;
    return param_1;
  }
  uVar3 = (**(code **)(*param_2 + 0x520))(param_2);
  local_78 = 0;
  local_70 = (char *)0x0;
  if (param_5 != (char *)0x0) {
    local_78 = strlen(param_5);
    local_70 = param_5;
  }
  cVar2 = FUN_26d019e40(param_2,&local_78);
  if (((int)uVar3 < 0) || (cVar2 != '\0')) {
    *(undefined4 *)param_1 = 3;
    param_1[1] = sVar5;
    param_1[2] = pcVar6;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (uVar3 == 0) goto LAB_26d013670;
  uVar1 = *(undefined8 *)(param_4 + 8);
  lVar4 = (**(code **)(*param_2 + 0x528))(param_2,param_3,0);
  cVar2 = FUN_26d019d70(param_2,param_5);
  if (cVar2 == '\0') {
    if (lVar4 == 0) {
      *(undefined4 *)param_1 = 3;
      param_1[1] = sVar5;
      param_1[2] = pcVar6;
      *(undefined1 *)(param_1 + 3) = 0;
      goto LAB_26d013743;
    }
    local_80 = (ulonglong)uVar3;
    local_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    local_88 = lVar4;
    FUN_26cff7750(&local_68,&local_88,param_4,param_5);
    if ((char)uStack_50 != '\0') {
      (**(code **)(*param_2 + 0x530))(param_2,param_3,lVar4);
      cVar2 = FUN_26d019d70(param_2,param_5);
      if (cVar2 == '\0') goto LAB_26d013670;
      *(undefined4 *)param_1 = 1;
      param_1[1] = sVar5;
      param_1[2] = pcVar6;
      *(undefined1 *)(param_1 + 3) = 0;
      goto LAB_26d013743;
    }
    *param_1 = local_68;
    param_1[1] = uStack_60;
    param_1[2] = uStack_58;
    param_1[3] = uStack_50;
  }
  else {
    *(undefined4 *)param_1 = 3;
    param_1[1] = sVar5;
    param_1[2] = pcVar6;
    *(undefined1 *)(param_1 + 3) = 0;
    if (lVar4 == 0) goto LAB_26d013743;
  }
  (**(code **)(*param_2 + 0x530))(param_2,param_3,lVar4);
LAB_26d013743:
  FUN_26d066630(param_4,uVar1);
  return param_1;
}


/* Address: 26d013810; Name: FUN_26d013810; Status: ok */

undefined8 *
FUN_26d013810(undefined8 *param_1,longlong *param_2,longlong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  if (param_2 == (longlong *)0x0) {
    local_48._0_8_ = 0;
  }
  else if (param_3 == 0) {
    local_48._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 2;
  }
  else {
    if (DAT_26d1669e0 == '\0') {
      cVar5 = FUN_26d014560(param_2,&DAT_26d1669e0,&DAT_26d1669e0,&DAT_26d09c3a0);
      if (cVar5 == '\0') {
        local_48._4_12_ = SUB1612((undefined1  [16])0x0,4);
        local_48._0_4_ = 1;
        goto LAB_26d0138db;
      }
    }
    lVar6 = FUN_26d058450(param_2,param_3,DAT_26d1669f0);
    local_58 = uVar1;
    local_50 = uVar2;
    cVar5 = FUN_26d019e40(param_2,&local_58);
    uVar4 = DAT_26d166a10;
    uVar3 = DAT_26d166a00;
    if ((lVar6 != 0) && (cVar5 == '\0')) {
      *(undefined1 *)(param_1 + 7) = 1;
      *param_1 = param_2;
      param_1[6] = uVar4;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = lVar6;
      param_1[4] = param_2;
      param_1[5] = uVar3;
      return param_1;
    }
    local_38 = 0;
    local_48._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 1;
    if (lVar6 != 0) {
      (**(code **)(*param_2 + 0xb8))(param_2,lVar6);
    }
  }
LAB_26d0138db:
  *param_1 = local_48._0_8_;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *(undefined1 *)(param_1 + 7) = 0;
  return param_1;
}


/* Address: 26d0139a0; Name: FUN_26d0139a0; Status: ok */

longlong *
FUN_26d0139a0(longlong *param_1,longlong *param_2,longlong param_3,char param_4,char *param_5)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  size_t sVar9;
  longlong *local_a8;
  char *local_a0;
  longlong *local_98;
  char *local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  
  if (param_5 == (char *)0x0) {
    if (param_4 == '\x01') {
      param_5 = "PZArrayList view";
      sVar9 = 0x10;
      if (param_2 == (longlong *)0x0) goto LAB_26d013b2d;
      if (param_3 != 0) goto LAB_26d013be2;
LAB_26d013b90:
      local_68._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_68._0_4_ = 2;
    }
    else {
      param_5 = "ArrayList view";
      sVar9 = 0xe;
      if (param_2 == (longlong *)0x0) goto LAB_26d013b2d;
      if (param_3 == 0) goto LAB_26d013b90;
LAB_26d0139fe:
      if ((DAT_26d166980 != '\0') ||
         (cVar3 = FUN_26d014560(param_2,&DAT_26d166980,&DAT_26d166980,&DAT_26d09c360), cVar3 != '\0'
         )) {
        if (*param_5 == '\0') {
          local_98 = (longlong *)0xd;
          local_90 = "JNI operation";
        }
        else {
          local_98 = (longlong *)strlen(param_5);
          local_90 = param_5;
        }
        if ((DAT_26d166990 == 0) || (DAT_26d1669a0 == 0)) {
LAB_26d013d1e:
          iVar5 = FUN_26d058330(param_2,param_3,DAT_26d1669b0);
          cVar3 = FUN_26d019d70(param_2,param_5);
          if ((iVar5 < 0) || (cVar3 != '\0')) {
            auVar1._8_8_ = 0;
            auVar1._0_8_ = local_98;
            local_88._0_16_ = auVar1 << 0x40;
            local_88._0_4_ = 1;
            param_1[2] = (longlong)local_90;
            *(undefined1 *)(param_1 + 6) = 0;
            *param_1 = local_88._0_8_;
            param_1[1] = (longlong)local_98;
            return param_1;
          }
          local_a8 = (longlong *)0x0;
          plVar6 = (longlong *)0x0;
        }
        else {
          iVar4 = (**(code **)(*param_2 + 800))(param_2,param_3);
          cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
          if (cVar3 == '\0') {
            plVar6 = (longlong *)(**(code **)(*param_2 + 0x2f8))(param_2,param_3,DAT_26d166990);
            local_a8 = param_2;
          }
          else {
            local_a8 = (longlong *)0x0;
            plVar6 = (longlong *)0x0;
          }
          cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
          if ((iVar4 < 0) || (cVar3 != '\0')) {
            FUN_26d014ed0(param_2);
            plVar2 = plVar6;
            if (local_a8 != (longlong *)0x0) {
joined_r0x00026d013f5e:
              if (plVar2 != (longlong *)0x0) {
                (**(code **)(*local_a8 + 0xb8))(local_a8,plVar6);
              }
            }
            goto LAB_26d013d1e;
          }
          if (plVar6 == (longlong *)0x0) {
            FUN_26d014ed0(param_2,0);
            goto LAB_26d013d1e;
          }
          iVar5 = (**(code **)(*param_2 + 0x558))(param_2);
          cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
          if ((cVar3 != '\0') || (iVar5 < 0)) {
            FUN_26d014ed0(param_2);
            plVar2 = local_a8;
            goto joined_r0x00026d013f5e;
          }
          if (iVar4 <= iVar5) {
            iVar5 = iVar4;
          }
        }
        lVar7 = DAT_26d1669c0;
        *param_1 = (longlong)plVar6;
        goto LAB_26d013eb4;
      }
LAB_26d013e39:
      local_68._4_12_ = SUB1612((undefined1  [16])0x0,4);
      local_68._0_4_ = 1;
    }
LAB_26d013b37:
    param_1[2] = (longlong)param_5;
    *(undefined1 *)(param_1 + 6) = 0;
    *param_1 = local_68._0_8_;
    param_1[1] = sVar9;
  }
  else {
    if (*param_5 == '\0') {
      sVar9 = 0xd;
      param_5 = "JNI operation";
      if (param_2 != (longlong *)0x0) goto LAB_26d0139eb;
LAB_26d013b2d:
      local_68._0_8_ = 0;
      goto LAB_26d013b37;
    }
    sVar9 = strlen(param_5);
    if (param_2 == (longlong *)0x0) goto LAB_26d013b2d;
LAB_26d0139eb:
    if (param_3 == 0) goto LAB_26d013b90;
    if (param_4 != '\x01') goto LAB_26d0139fe;
LAB_26d013be2:
    if ((DAT_26d166a60 == '\0') &&
       (cVar3 = FUN_26d014560(param_2,&DAT_26d166a60,&DAT_26d166a60,&DAT_26d09c3e0), cVar3 == '\0'))
    goto LAB_26d013e39;
    if (*param_5 == '\0') {
      local_a0 = "JNI operation";
      local_a8 = (longlong *)0xd;
    }
    else {
      local_a8 = (longlong *)strlen(param_5);
      local_a0 = param_5;
    }
    if ((DAT_26d166a70 == 0) || (DAT_26d166a80 == 0)) {
LAB_26d013dae:
      iVar5 = FUN_26d058330(param_2,param_3,DAT_26d166a90);
      cVar3 = FUN_26d019d70(param_2,param_5);
      if ((iVar5 < 0) || (cVar3 != '\0')) {
        local_88._4_12_ = SUB1612((undefined1  [16])0x0,4);
        local_88._0_4_ = 1;
        param_1[2] = (longlong)local_a0;
        *(undefined1 *)(param_1 + 6) = 0;
        *param_1 = local_88._0_8_;
        param_1[1] = (longlong)local_a8;
        return param_1;
      }
      local_98 = (longlong *)0x0;
      lVar8 = 0;
    }
    else {
      iVar4 = (**(code **)(*param_2 + 800))(param_2,param_3);
      cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
      if (cVar3 == '\0') {
        lVar8 = (**(code **)(*param_2 + 0x2f8))(param_2,param_3,DAT_26d166a70);
        local_98 = param_2;
      }
      else {
        local_98 = (longlong *)0x0;
        lVar8 = 0;
      }
      cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
      if ((iVar4 < 0) || (cVar3 != '\0')) {
        FUN_26d014ed0(param_2);
        if (lVar8 != 0) {
joined_r0x00026d013d9b:
          if (local_98 != (longlong *)0x0) {
            (**(code **)(*local_98 + 0xb8))(local_98,lVar8);
          }
        }
        goto LAB_26d013dae;
      }
      if (lVar8 == 0) {
        FUN_26d014ed0(param_2,0);
        goto LAB_26d013dae;
      }
      iVar5 = (**(code **)(*param_2 + 0x558))(param_2);
      cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
      if ((cVar3 != '\0') || (iVar5 < 0)) {
        FUN_26d014ed0(param_2);
        goto joined_r0x00026d013d9b;
      }
      if (iVar4 <= iVar5) {
        iVar5 = iVar4;
      }
    }
    lVar7 = DAT_26d166aa0;
    *param_1 = lVar8;
    local_a8 = local_98;
LAB_26d013eb4:
    param_1[1] = (longlong)local_a8;
    *(int *)(param_1 + 2) = iVar5;
    param_1[3] = lVar7;
    param_1[4] = sVar9;
    param_1[5] = (longlong)param_5;
    *(undefined1 *)(param_1 + 6) = 1;
  }
  return param_1;
}


/* Address: 26d013ff0; Name: FUN_26d013ff0; Status: ok */

void FUN_26d013ff0(longlong *param_1,undefined4 *param_2,char param_3)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined ***local_68;
  undefined8 local_60;
  undefined **local_58;
  longlong local_50;
  undefined *local_48;
  longlong local_40;
  undefined **local_38;
  undefined4 *local_30;
  undefined **local_28;
  longlong local_20;
  
  if (*(longlong *)(param_2 + 2) == 0) {
    if (*(longlong *)(param_2 + 4) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d01407e;
LAB_26d014030:
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)(param_2 + 4) = 0;
      if (*(longlong *)(param_2 + 6) != 0) goto LAB_26d01404d;
      goto LAB_26d014061;
    }
    if (*(longlong *)(param_2 + 6) != 0) {
      if (param_1 == (longlong *)0x0) goto LAB_26d01407e;
      goto LAB_26d01404d;
    }
LAB_26d01417d:
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 8) == 0) goto LAB_26d01407e;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d01407e;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 2) = 0;
    if (*(longlong *)(param_2 + 4) != 0) goto LAB_26d014030;
    if (*(longlong *)(param_2 + 6) == 0) goto LAB_26d01417d;
LAB_26d01404d:
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 6) = 0;
LAB_26d014061:
    plVar1 = *(longlong **)(param_2 + 8);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))(param_1);
    *(undefined8 *)(param_2 + 8) = 0;
  }
LAB_26d01407e:
  if ((((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)(param_2 + 1) != '\0')) || (*(char *)((longlong)param_2 + 5) != '\0')) {
    local_58 = &PTR_DAT_26d084520;
    local_50 = (longlong)param_2 + 2;
    local_60 = 4;
    local_48 = PTR_PTR_26d090160;
    local_40 = (longlong)param_2 + 3;
    local_38 = &PTR_DAT_26d083c60;
    local_30 = param_2 + 1;
    local_28 = &PTR_DAT_26d084a20;
    local_20 = (longlong)param_2 + 5;
    local_68 = &local_58;
    FUN_26d015ae0(&local_68);
  }
  uVar2 = 0;
  if (param_3 != '\0') {
    uVar2 = *(undefined1 *)((longlong)param_2 + 1);
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 1) = uVar2;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x32) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x36) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}


/* Address: 26d014560; Name: FUN_26d014560; Status: ok */

undefined4
FUN_26d014560(longlong *param_1,undefined2 *param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *local_c8;
  undefined8 *local_c0;
  undefined8 **local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined8 *local_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  char *local_70;
  undefined8 *local_68;
  undefined *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  
  if (param_1 != (longlong *)0x0) {
    local_a8._8_8_ = 0;
    local_a8._0_8_ = param_1;
    iVar2 = (**(code **)(*param_1 + 0x98))(0,0x10);
    if (iVar2 == 0) {
      local_a8[8] = 1;
      uVar3 = (*(code *)param_4[3])(param_1,param_3);
      if ((char)uVar3 == '\0') {
        cVar1 = *(char *)((longlong)param_2 + 1);
        (*(code *)param_4[4])(param_1,param_3);
        *param_2 = 0x100;
        if (*(char *)(param_4 + 2) == '\x01' && cVar1 == '\0') {
          uStack_50 = param_4[1];
          uStack_58 = *param_4;
          local_98 = (undefined8 *)0x0;
          puStack_90 = (undefined *)0x0;
          uStack_88 = 0;
          uStack_80 = 0;
          local_40 = ": bindings unavailable";
          local_b8 = &local_68;
          local_b0 = 3;
          local_68 = (undefined8 *)0x0;
          puStack_60 = PTR_DAT_26d090310;
          local_48 = 0x16;
          FUN_26d01d7e0(&local_98,&local_b8);
          local_c8 = puStack_90;
          local_c0 = local_98;
          FUN_26cff1d20(param_1,&local_c8);
          if (local_98 != &uStack_88) {
            free(local_98);
          }
          uVar3 = 0;
        }
      }
      else {
        (*(code *)param_4[5])(param_3);
        *param_2 = 1;
      }
      (**(code **)(*param_1 + 0xa0))(param_1,0);
      return uVar3;
    }
    if ((*(char *)(param_4 + 2) != '\0') && (*(char *)((longlong)param_2 + 1) == '\0')) {
      uStack_80 = param_4[1];
      uStack_88 = *param_4;
      local_98 = (undefined8 *)0x0;
      local_78 = 0x17;
      local_70 = ": PushLocalFrame failed";
      local_b8 = &local_98;
      local_b0 = 3;
      puStack_90 = PTR_DAT_26d090310;
      local_68 = (undefined8 *)0x0;
      puStack_60 = (undefined *)0x0;
      uStack_58 = 0;
      uStack_50 = 0;
      FUN_26d01d7e0(&local_68,&local_b8);
      local_c8 = puStack_60;
      local_c0 = local_68;
      FUN_26cff1d20(param_1,&local_c8);
      if (local_68 != &uStack_58) {
        free(local_68);
      }
    }
    *(undefined1 *)((longlong)param_2 + 1) = 1;
    (*(code *)param_4[4])(param_1,param_3);
    *(undefined1 *)param_2 = 0;
  }
  return 0;
}


/* Address: 26d014810; Name: FUN_26d014810; Status: ok */

void FUN_26d014810(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *_Str;
  longlong lVar3;
  size_t *local_68;
  code *local_60;
  size_t local_58;
  char *local_50;
  
  lVar3 = 0;
  do {
    if (*(int *)((longlong)&DAT_26d09c5d0 + lVar3) == 1) {
      DAT_26d1666a0 = 1;
    }
    LOCK();
    puVar1 = (undefined8 *)(&DAT_26d166ab0)[*(int *)((longlong)&DAT_26d09c5d0 + lVar3)];
    (&DAT_26d166ab0)[*(int *)((longlong)&DAT_26d09c5d0 + lVar3)] = 0;
    UNLOCK();
    while (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)puVar1[4];
      _Str = (char *)puVar1[3];
      if (_Str != (char *)0x0) {
        local_58 = strlen(_Str);
        local_60 = FUN_26d060c50;
        local_68 = &local_58;
        local_50 = _Str;
        FUN_26cff3d00(&local_68);
      }
      (*(code *)puVar1[2])(*puVar1);
      puVar1[4] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      puVar1 = puVar2;
    }
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0xc);
  return;
}


/* Address: 26d0148d0; Name: FUN_26d0148d0; Status: ok */

int FUN_26d0148d0(longlong *param_1,char param_2)

{
  longlong lVar1;
  undefined1 (*pauVar2) [32];
  uint uVar3;
  int iVar4;
  
  iVar4 = 1;
  lVar1 = *param_1;
  pauVar2 = (undefined1 (*) [32])param_1[1];
  if (param_2 != '\0') {
    if (lVar1 == 0x1a) {
      if ((s_Player_positionsitions__snapshot_26d08e0e0._0_16_ == *(undefined1 (*) [16])*pauVar2) &&
         (s_Player_positionsitions__snapshot_26d08e0e0._16_16_ ==
          *(undefined1 (*) [16])(*pauVar2 + 10))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      return (uVar3 ^ 1) * 2;
    }
    if (lVar1 == 0x1d) {
      if ((s_Player_positionsitions__snapshot_26d08e0e0._32_16_ == *(undefined1 (*) [16])*pauVar2)
         && (s_Player_positionsitions__snapshot_26d08e0e0._48_16_ ==
             *(undefined1 (*) [16])(*pauVar2 + 0xd))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      return (uVar3 ^ 1) << 2;
    }
    if (lVar1 != 0x18) {
      if (lVar1 == 0x16) {
        if ((s_Player_positionsitions__snapshot_26d08e0e0._80_16_ == *(undefined1 (*) [16])*pauVar2)
           && (*(longlong *)(*pauVar2 + 0xe) == 0x657461647075206f)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        return (uVar3 ^ 1) << 4;
      }
      if (lVar1 != 0x23) {
        return 0;
      }
      if ((s_Inventory__refill_selected_gas_c_26d08e160._0_32_ != *pauVar2) ||
         (uVar3 = 0, *(int *)(*pauVar2 + 0x1f) != 0x736e6163)) {
        uVar3 = 1;
      }
      return (uVar3 ^ 1) << 6;
    }
    if ((*(undefined1 (*) [16])*pauVar2 == s_Player_positionsitions__snapshot_26d08e0e0._64_16_) &&
       (*(longlong *)(*pauVar2 + 0x10) == 0x70756b6f6f6c206e)) {
      return 8;
    }
    if ((*(undefined1 (*) [16])*pauVar2 == s_Player_positionsitions__snapshot_26d08e0e0._96_16_) &&
       (*(longlong *)(*pauVar2 + 0x10) == 0x6574616470752072)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    iVar4 = (uVar3 ^ 1) << 5;
  }
  return iVar4;
}


/* Address: 26d014a70; Name: FUN_26d014a70; Status: ok */

undefined8 *
FUN_26d014a70(undefined8 *param_1,longlong *param_2,longlong param_3,char *param_4,
             undefined1 param_5)

{
  char cVar1;
  size_t sVar2;
  size_t local_68;
  char *local_60;
  undefined1 local_58 [8];
  longlong *plStack_50;
  char *pcStack_48;
  undefined8 uStack_40;
  
  if (param_4 == (char *)0x0) {
    sVar2 = 0;
    pcStack_48 = "";
  }
  else {
    sVar2 = strlen(param_4);
    pcStack_48 = param_4;
  }
  local_68 = sVar2;
  local_60 = pcStack_48;
  cVar1 = FUN_26d019e40(param_2,&local_68);
  if (cVar1 == '\0') {
    pcStack_48 = (char *)0x0;
    plStack_50 = param_2;
    local_58 = (undefined1  [8])param_3;
    uStack_40 = 1;
    FUN_26d015360(param_1,param_2,local_58,param_4,param_5);
    if (param_2 != (longlong *)0x0 && param_3 != 0) {
      (**(code **)(*param_2 + 0xb8))(param_2,param_3);
    }
  }
  else {
    stack0xffffffffffffffac = SUB1612((undefined1  [16])0x0,4);
    local_58._0_4_ = 1;
    plStack_50 = (longlong *)sVar2;
    param_1[2] = pcStack_48;
    *(undefined1 *)(param_1 + 4) = 0;
    *param_1 = local_58;
    param_1[1] = sVar2;
    if (param_2 != (longlong *)0x0 && param_3 != 0) {
      (**(code **)(*param_2 + 0xb8))(param_2,param_3);
    }
  }
  return param_1;
}


/* Address: 26d014bb0; Name: FUN_26d014bb0; Status: ok */

undefined8 * FUN_26d014bb0(undefined8 *param_1,longlong param_2,char param_3,char *param_4)

{
  char cVar1;
  size_t sVar2;
  size_t local_38;
  char *local_30;
  
  if (param_4 == (char *)0x0) {
    sVar2 = 0;
    param_4 = "";
  }
  else {
    sVar2 = strlen(param_4);
  }
  if (param_2 == 0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar2;
    param_1[2] = param_4;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  local_38 = sVar2;
  local_30 = param_4;
  cVar1 = FUN_26d019dc0(param_2,&local_38);
  if (cVar1 != '\0') {
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_4;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  if (param_3 == '\0') {
    *(undefined4 *)param_1 = 2;
    param_1[1] = sVar2;
    param_1[2] = param_4;
    *(undefined1 *)(param_1 + 3) = 0;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}


/* Address: 26d014ca0; Name: FUN_26d014ca0; Status: ok */

ulonglong *
FUN_26d014ca0(ulonglong *param_1,ulonglong param_2,undefined1 (*param_3) [16],char *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  size_t sVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulonglong local_b8;
  char local_b0;
  undefined1 local_a8 [16];
  char *local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  char local_78;
  
  FUN_26d0155a0(&local_c8,param_2,*(undefined8 *)*param_3);
  iVar4 = local_c8;
  if (local_b0 == '\0') {
    *(undefined1 *)(param_1 + 0xe) = 0;
    param_1[2] = local_b8;
    *param_1 = CONCAT44(uStack_c4,local_c8);
    param_1[1] = CONCAT44(uStack_bc,uStack_c0);
  }
  else {
    uVar1 = *(undefined8 *)*param_3;
    FUN_26d0139a0(local_a8,param_2,*(undefined8 *)*param_3,0,param_4);
    uVar5 = local_a8._0_8_;
    uVar6 = local_a8._8_8_;
    if (local_78 == '\0') {
      *param_1 = local_a8._0_8_;
      param_1[1] = local_a8._8_8_;
      param_1[2] = (ulonglong)local_98;
      *(undefined1 *)(param_1 + 0xe) = 0;
    }
    else if (iVar4 == (int)local_98) {
      uVar2 = *(ulonglong *)*param_3;
      uVar3 = *(ulonglong *)(*param_3 + 8);
      *param_3 = (undefined1  [16])0x0;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = local_a8._0_8_;
      auVar10 = vpinsrq_avx(auVar10,local_a8._8_8_,1);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = local_80;
      auVar9 = vpinsrq_avx(auVar9,uVar1,1);
      param_1[0xb] = CONCAT44(uStack_c4,local_c8);
      auVar8._0_16_ = ZEXT116(0) * auVar10 + ZEXT116(1) * auVar9;
      auVar8._16_16_ = ZEXT116(0) * SUB4816((undefined1  [48])0x0,0) + ZEXT116(1) * auVar10;
      *param_1 = param_2;
      param_1[1] = uVar2;
      param_1[2] = uVar3;
      param_1[3] = param_2;
      param_1[4] = local_88;
      *(int *)(param_1 + 9) = iVar4;
      param_1[10] = local_90;
      *(undefined4 *)(param_1 + 0xc) = uStack_c0;
      param_1[0xd] = (ulonglong)param_4;
      *(undefined1 *)(param_1 + 0xe) = 1;
      *(undefined1 (*) [32])(param_1 + 5) = auVar8;
    }
    else {
      local_98 = (char *)0x0;
      local_a8 = (undefined1  [16])0x0;
      if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
        param_4 = "JNI operation";
        sVar7 = 0xd;
      }
      else {
        sVar7 = strlen(param_4);
      }
      local_a8._0_4_ = 5;
      local_a8._8_8_ = sVar7;
      param_1[2] = (ulonglong)param_4;
      *(undefined1 *)(param_1 + 0xe) = 0;
      *param_1 = local_a8._0_8_;
      param_1[1] = sVar7;
      if (((longlong *)uVar6 != (longlong *)0x0) && (uVar5 != 0)) {
        local_98 = param_4;
        (**(code **)(*(longlong *)uVar6 + 0xb8))(uVar6);
      }
    }
  }
  return param_1;
}


/* Address: 26d014e80; Name: FUN_26d014e80; Status: ok */

void FUN_26d014e80(longlong param_1)

{
  if ((*(longlong **)(param_1 + 0x40) != (longlong *)0x0) && (*(longlong *)(param_1 + 0x38) != 0)) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0xb8))();
  }
  if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) && (*(longlong *)(param_1 + 8) != 0)) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0xb8))();
  }
  return;
}


/* Address: 26d014ed0; Name: FUN_26d014ed0; Status: ok */

void FUN_26d014ed0(longlong *param_1)

{
  char cVar1;
  
  if (param_1 != (longlong *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x720))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x88))();
    }
  }
  return;
}


/* Address: 26d014f00; Name: FUN_26d014f00; Status: ok */

undefined8
FUN_26d014f00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  *(undefined1 *)*param_4 = 0;
  param_4[1] = 0;
  FUN_26d013590();
  return param_1;
}


/* Address: 26d014f30; Name: FUN_26d014f30; Status: ok */

undefined8 *
FUN_26d014f30(undefined8 *param_1,longlong *param_2,longlong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  if (param_2 == (longlong *)0x0) {
    *(undefined4 *)param_1 = 0;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  else if (param_3 == 0) {
    *(undefined4 *)param_1 = 2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0x558))(param_2,param_3);
    local_38 = uVar1;
    local_30 = uVar2;
    cVar3 = FUN_26d019e40(param_2,&local_38);
    if ((-1 < iVar5) && (cVar3 == '\0')) {
      *param_1 = param_2;
      uVar4 = 1;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = param_3;
      *(int *)(param_1 + 4) = iVar5;
      goto LAB_26d014fa6;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  uVar4 = 0;
LAB_26d014fa6:
  *(undefined1 *)(param_1 + 5) = uVar4;
  return param_1;
}


/* Address: 26d015000; Name: FUN_26d015000; Status: ok */

undefined8 *
FUN_26d015000(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4,
             undefined8 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char local_30;
  
  FUN_26d014bb0(&local_48,param_2,param_4 != 0 && param_3 != 0,param_5);
  if (local_30 == '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = local_38;
    *param_1 = local_48;
    param_1[1] = uStack_40;
    return param_1;
  }
  uVar1 = (**(code **)(*param_2 + 0x2f8))(param_2,param_3,param_4);
  FUN_26d014a70(param_1,param_2,uVar1,param_5,param_6);
  return param_1;
}


/* Address: 26d0150b0; Name: FUN_26d0150b0; Status: ok */

undefined8 * FUN_26d0150b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *_Src;
  undefined8 uVar1;
  size_t _Size;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *_Dst;
  longlong lVar5;
  
  if (*(char *)(param_3 + 4) == '\0') {
    uVar1 = param_3[2];
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = uVar1;
    *param_1 = uVar2;
    param_1[1] = uVar3;
    return param_1;
  }
  _Dst = (undefined8 *)*param_2;
  puVar4 = (undefined8 *)*param_3;
  _Src = param_3 + 2;
  _Size = param_3[1];
  if (_Dst == param_2 + 2) {
    if (puVar4 == _Src) goto LAB_26d015170;
    *param_2 = puVar4;
    param_2[1] = _Size;
    param_2[2] = param_3[2];
  }
  else {
    if (puVar4 == _Src) {
LAB_26d015170:
      if (param_3 != param_2) {
        lVar5 = 0;
        if (_Size != 0) {
          if (_Size == 1) {
            *(undefined1 *)_Dst = *(undefined1 *)(param_3 + 2);
          }
          else {
            memcpy(_Dst,_Src,_Size);
          }
          lVar5 = param_3[1];
          _Dst = (undefined8 *)*param_2;
        }
        *(undefined1 *)((longlong)_Dst + lVar5) = 0;
        puVar4 = (undefined8 *)*param_3;
        param_2[1] = lVar5;
      }
      goto LAB_26d015123;
    }
    *param_2 = puVar4;
    uVar1 = param_2[2];
    param_2[1] = _Size;
    param_2[2] = param_3[2];
    if (_Dst != (undefined8 *)0x0) {
      *param_3 = _Dst;
      param_3[2] = uVar1;
      puVar4 = _Dst;
      goto LAB_26d015123;
    }
  }
  *param_3 = _Src;
  puVar4 = _Src;
LAB_26d015123:
  *(undefined1 *)puVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_3[1] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}


/* Address: 26d0151d0; Name: FUN_26d0151d0; Status: ok */

longlong FUN_26d0151d0(longlong *param_1,longlong *param_2,size_t *param_3,char *param_4)

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  size_t local_38;
  char *pcStack_30;
  longlong local_28;
  longlong *local_20;
  
  local_38 = *param_3;
  pcStack_30 = (char *)param_3[1];
  if (*param_2 != 0) {
    return *param_2;
  }
  FUN_26d019ef0(&local_28,param_1,&local_38);
  if (local_28 == 0) {
    return 0;
  }
  if (param_4 == (char *)0x0) {
    sVar2 = 0x14;
    param_4 = "constant Java string";
  }
  else {
    sVar2 = strlen(param_4);
  }
  if (param_1 != (longlong *)0x0) {
    lVar3 = (**(code **)(*param_1 + 0xa8))(param_1,local_28);
    local_38 = sVar2;
    pcStack_30 = param_4;
    cVar1 = FUN_26d019e40(param_1,&local_38);
    if (lVar3 != 0) {
      if (cVar1 == '\0') {
        *param_2 = lVar3;
        if (local_20 == (longlong *)0x0) {
          return lVar3;
        }
        goto LAB_26d0152e7;
      }
      (**(code **)(*param_1 + 0xb0))(param_1,lVar3);
    }
  }
  if (local_20 == (longlong *)0x0) {
    return 0;
  }
  lVar3 = 0;
LAB_26d0152e7:
  (**(code **)(*local_20 + 0xb8))(local_20,local_28);
  return lVar3;
}


/* Address: 26d015360; Name: FUN_26d015360; Status: ok */

longlong *
FUN_26d015360(longlong *param_1,undefined8 param_2,longlong *param_3,char *param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  ulonglong uVar5;
  undefined1 local_28 [16];
  
  if ((char)param_3[3] == '\0') {
    lVar1 = param_3[2];
    lVar2 = *param_3;
    lVar3 = param_3[1];
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = lVar1;
    *param_1 = lVar2;
    param_1[1] = lVar3;
    return param_1;
  }
  if ((*param_3 == 0) && (param_5 == '\0')) {
    if (param_4 == (char *)0x0) {
      uVar5 = 0;
      param_4 = "";
    }
    else {
      uVar5 = strlen(param_4);
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar5;
    local_28 = auVar4 << 0x40;
    local_28._0_4_ = 2;
    param_1[2] = (longlong)param_4;
    *(undefined1 *)(param_1 + 4) = 0;
    *param_1 = local_28._0_8_;
    param_1[1] = uVar5;
    return param_1;
  }
  FUN_26cff63d0(param_1);
  return param_1;
}


/* Address: 26d015430; Name: FUN_26d015430; Status: ok */

undefined8 *
FUN_26d015430(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4,
             undefined8 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char local_30;
  
  FUN_26d014bb0(&local_48,param_2,param_4 != 0 && param_3 != 0,param_5);
  if (local_30 == '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = local_38;
    *param_1 = local_48;
    param_1[1] = uStack_40;
    return param_1;
  }
  uVar1 = (**(code **)(*param_2 + 0x120))(param_2,param_3,param_4,0);
  FUN_26d014a70(param_1,param_2,uVar1,param_5,param_6);
  return param_1;
}


/* Address: 26d0154e0; Name: FUN_26d0154e0; Status: ok */

void FUN_26d0154e0(undefined8 *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
  if (iVar2 == 0) {
    *(undefined8 *)*param_1 = 0;
    FUN_26d07a560(puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e690(iVar2);
}


/* Address: 26d0155a0; Name: FUN_26d0155a0; Status: ok */

undefined8 * FUN_26d0155a0(undefined8 *param_1,longlong *param_2,longlong param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined1 uVar5;
  size_t sVar6;
  char *pcVar7;
  size_t local_78;
  char *local_70;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    sVar4 = 0xd;
    param_4 = "JNI operation";
    sVar6 = 0xd;
    pcVar7 = "JNI operation";
    if (param_2 != (longlong *)0x0) goto LAB_26d0155e9;
LAB_26d01569a:
    *(undefined4 *)param_1 = 0;
    param_1[1] = sVar4;
    param_1[2] = param_4;
  }
  else {
    sVar4 = strlen(param_4);
    sVar6 = sVar4;
    pcVar7 = param_4;
    if (param_2 == (longlong *)0x0) goto LAB_26d01569a;
LAB_26d0155e9:
    if (param_3 == 0) {
      *(undefined4 *)param_1 = 2;
      param_1[1] = sVar6;
      param_1[2] = pcVar7;
    }
    else {
      if (DAT_26d166980 == '\0') {
        cVar1 = FUN_26d014560(param_2,&DAT_26d166980,&DAT_26d166980,&DAT_26d09c360);
        if (cVar1 == '\0') {
          *(undefined4 *)param_1 = 1;
          param_1[1] = sVar6;
          param_1[2] = pcVar7;
          uVar5 = 0;
          goto LAB_26d01565f;
        }
      }
      local_54 = 0;
      uStack_50 = 0;
      local_4c = 0;
      iVar2 = FUN_26d058330(param_2,param_3,DAT_26d1669b0);
      local_78 = sVar6;
      local_70 = pcVar7;
      cVar1 = FUN_26d019e40(param_2,&local_78);
      if (cVar1 == '\0' && -1 < iVar2) {
        if (DAT_26d1669d0 == 0) {
          uVar5 = 0;
          uVar3 = 0;
        }
        else {
          local_5c = 0;
          uVar3 = (**(code **)(*param_2 + 800))(param_2,param_3);
          local_5c = CONCAT35(local_5c._5_3_,0x100000000);
          local_5c = CONCAT44(local_5c._4_4_,uVar3);
          local_4c = local_5c._4_4_;
          local_78 = sVar6;
          local_70 = pcVar7;
          uStack_50 = uVar3;
          cVar1 = FUN_26d019e40(param_2,&local_78);
          if (cVar1 != '\0') {
            *(undefined4 *)param_1 = 1;
            param_1[1] = sVar6;
            param_1[2] = pcVar7;
            uVar5 = 0;
            goto LAB_26d01565f;
          }
          uVar5 = 1;
        }
        local_4c = CONCAT31(local_4c._1_3_,uVar5);
        uVar5 = 1;
        *param_1 = CONCAT44(uVar3,iVar2);
        *(undefined4 *)(param_1 + 1) = local_4c;
        goto LAB_26d01565f;
      }
      *(undefined4 *)param_1 = 1;
      param_1[1] = sVar6;
      param_1[2] = pcVar7;
    }
  }
  uVar5 = 0;
LAB_26d01565f:
  *(undefined1 *)(param_1 + 3) = uVar5;
  return param_1;
}


/* Address: 26d0157c0; Name: FUN_26d0157c0; Status: ok */

ulonglong FUN_26d0157c0(ulonglong param_1,int param_2)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar4 = (ulonglong)*(byte *)(param_1 + 0x28);
  if (*(byte *)(param_1 + 0x28) == 0) {
    LOCK();
    bVar2 = *(byte *)(param_1 + 0x28);
    if (bVar2 == 0) {
      *(byte *)(param_1 + 0x28) = 1;
    }
    else {
      uVar4 = (ulonglong)bVar2;
    }
    UNLOCK();
    if (bVar2 == 0) {
      puVar1 = &DAT_26d166ab0 + param_2;
      uVar4 = *puVar1;
      do {
        *(ulonglong *)(param_1 + 0x20) = uVar4;
        uVar3 = *(ulonglong *)(param_1 + 0x20);
        LOCK();
        uVar4 = *puVar1;
        bVar5 = uVar3 == uVar4;
        if (bVar5) {
          *puVar1 = param_1;
          uVar4 = uVar3;
        }
        UNLOCK();
      } while (!bVar5);
      return uVar4;
    }
  }
  return uVar4;
}


/* Address: 26d015810; Name: FUN_26d015810; Status: ok */

undefined1 (*) [16]
FUN_26d015810(undefined1 (*param_1) [16],longlong *param_2,longlong param_3,char param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_28;
  char *local_20;
  
  if ((param_2 != (longlong *)0x0) && (param_3 != 0)) {
    lVar2 = FUN_26d05cac0(&DAT_26d167c40);
    if (param_4 == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x720))(param_2);
      if (cVar1 != '\0') {
        FUN_26d014ed0(param_2);
LAB_26d01589c:
        *param_1 = (undefined1  [16])0x0;
        if (lVar2 == 0) {
          return param_1;
        }
        (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
        return param_1;
      }
    }
    else {
      local_28 = 0x17;
      local_20 = "class resolution failed";
      cVar1 = FUN_26d019e40(param_2,&local_28);
      if (cVar1 != '\0') goto LAB_26d01589c;
    }
    if (lVar2 != 0) {
      *(longlong *)*param_1 = lVar2;
      *(longlong **)(*param_1 + 8) = param_2;
      return param_1;
    }
  }
  *param_1 = (undefined1  [16])0x0;
  return param_1;
}


/* Address: 26d0158f0; Name: FUN_26d0158f0; Status: ok */

undefined8
FUN_26d0158f0(longlong *param_1,undefined8 *param_2,undefined8 param_3,char *param_4,char param_5)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 local_58;
  char *local_50;
  longlong local_48;
  longlong *local_40;
  
  FUN_26d015810(&local_48,param_1,param_3,param_5);
  if (local_48 == 0) {
LAB_26d015a40:
    uVar5 = 0;
  }
  else {
    if (param_5 == '\0') {
      uVar5 = 0;
      pcVar6 = "";
      if (param_1 == (longlong *)0x0) goto LAB_26d015a33;
LAB_26d015956:
      lVar4 = (**(code **)(*param_1 + 0xa8))(param_1,local_48,uVar5,pcVar6,uVar5,pcVar6);
      local_58 = uVar5;
      local_50 = pcVar6;
      cVar2 = FUN_26d019e40(param_1,&local_58);
      puVar1 = PTR_DAT_26d090130;
      if (lVar4 == 0) goto LAB_26d015a33;
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0xb0))(param_1,lVar4);
        goto LAB_26d015a33;
      }
      iVar3 = FUN_26d07a3f0(PTR_DAT_26d090130);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e690(iVar3);
      }
      if (*(longlong *)*param_2 == 0) {
        *(longlong *)*param_2 = lVar4;
        FUN_26d0157c0(param_2 + 2,2);
        if (*param_4 == '\0') {
          *(longlong *)param_2[1] = *(longlong *)param_2[1] + 1;
          *param_4 = '\x01';
          FUN_26d07a560(puVar1);
        }
        else {
          FUN_26d07a560(puVar1);
        }
      }
      else {
        if (*param_4 == '\0') {
          *(longlong *)param_2[1] = *(longlong *)param_2[1] + 1;
          *param_4 = '\x01';
        }
        FUN_26d07a560(puVar1);
        (**(code **)(*param_1 + 0xb0))(param_1,lVar4);
      }
      uVar5 = 1;
      if (local_40 == (longlong *)0x0) {
        return 1;
      }
    }
    else {
      pcVar6 = "class retention failed";
      uVar5 = 0x16;
      if (param_1 != (longlong *)0x0) goto LAB_26d015956;
LAB_26d015a33:
      if (local_40 == (longlong *)0x0) goto LAB_26d015a40;
      uVar5 = 0;
    }
    (**(code **)(*local_40 + 0xb8))(local_40,local_48);
  }
  return uVar5;
}


/* Address: 26d015ae0; Name: FUN_26d015ae0; Status: ok */

void FUN_26d015ae0(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  longlong *plVar6;
  
  puVar4 = PTR_DAT_26d090130;
  plVar6 = (longlong *)*param_1;
  uVar2 = param_1[1];
  iVar5 = FUN_26d07a3f0(PTR_DAT_26d090130);
  if (iVar5 == 0) {
    if ((uVar2 & 0xfffffffffffffff) != 0) {
      plVar1 = plVar6 + uVar2 * 2;
      do {
        pcVar3 = (char *)plVar6[1];
        if (*pcVar3 != '\0') {
          **(longlong **)(*plVar6 + 8) = **(longlong **)(*plVar6 + 8) + -1;
          *pcVar3 = '\0';
        }
        plVar6 = plVar6 + 2;
      } while (plVar1 != plVar6);
    }
    FUN_26d07a560(puVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e690(iVar5);
}


/* Address: 26d015b60; Name: FUN_26d015b60; Status: ok */

ulonglong FUN_26d015b60(undefined8 param_1,byte *param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  if (*param_2 != 0) {
    return (ulonglong)*param_2;
  }
  iVar1 = FUN_26d07a3f0(&DAT_26d166ac8);
  if (iVar1 == 0) {
    if (*(longlong *)PTR_DAT_26d084260 != 0) {
      *(longlong *)PTR_DAT_26d084268 = *(longlong *)PTR_DAT_26d084268 + 1;
      *param_2 = 1;
      FUN_26d07a560(&DAT_26d166ac8);
      return 1;
    }
    FUN_26d07a560(&DAT_26d166ac8);
    uVar2 = FUN_26d0158f0(param_1,&PTR_DAT_26d084260,"zombie/characters/IsoPlayer",param_2,1);
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e690(iVar1);
}


/* Address: 26d015c20; Name: FUN_26d015c20; Status: ok */

void FUN_26d015c20(longlong *param_1,longlong *param_2)

{
  if ((param_1 != (longlong *)0x0) && (*param_2 != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *param_2 = 0;
  }
  return;
}


/* Address: 26d015c60; Name: FUN_26d015c60; Status: ok */

void FUN_26d015c60(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  bool bVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  char local_9;
  
  cVar2 = local_9;
  if (*(char *)(param_2 + 0x40) == '\0') {
    local_9 = '\0';
    LOCK();
    cVar2 = *(char *)(param_2 + 0x40);
    bVar4 = cVar2 == '\0';
    if (bVar4) {
      *(char *)(param_2 + 0x40) = '\x01';
      cVar2 = '\0';
    }
    UNLOCK();
    if (bVar4) {
      *(longlong *)(param_2 + 0x38) = DAT_26d166ab0;
      while( true ) {
        lVar3 = *(longlong *)(param_2 + 0x38);
        LOCK();
        bVar4 = lVar3 == DAT_26d166ab0;
        lVar1 = param_2 + 0x18;
        if (!bVar4) {
          lVar3 = DAT_26d166ab0;
          lVar1 = DAT_26d166ab0;
        }
        DAT_26d166ab0 = lVar1;
        UNLOCK();
        cVar2 = local_9;
        if (bVar4) break;
        *(longlong *)(param_2 + 0x38) = lVar3;
      }
    }
  }
  local_9 = cVar2;
  local_28 = *(undefined8 *)(param_2 + 8);
  uStack_20 = *(undefined8 *)(param_2 + 0x10);
  FUN_26d0151d0(local_28,param_2,&local_28,"constant Java string");
  return;
}


/* Address: 26d015ce0; Name: FUN_26d015ce0; Status: ok */

undefined8 *
FUN_26d015ce0(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4,
             undefined8 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char local_30;
  
  FUN_26d014bb0(&local_48,param_2,param_4 != 0 && param_3 != 0,param_5);
  if (local_30 == '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = local_38;
    *param_1 = local_48;
    param_1[1] = uStack_40;
    return param_1;
  }
  uVar1 = (**(code **)(*param_2 + 0x3a0))(param_2,param_3,param_4,0);
  FUN_26d014a70(param_1,param_2,uVar1,param_5,param_6);
  return param_1;
}


/* Address: 26d015d90; Name: FUN_26d015d90; Status: ok */

undefined4 * FUN_26d015d90(undefined4 *param_1,longlong param_2,char *param_3)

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
      if (*(longlong *)(PTR_DAT_26d0905c0 + 0x10) == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_3;
      }
      else {
        uVar2 = FUN_26d058570(param_2,*(undefined8 *)(PTR_DAT_26d0905c0 + 8));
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
      goto LAB_26d015dea;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_3;
  }
  uVar4 = 0;
LAB_26d015dea:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d015ea0; Name: FUN_26d015ea0; Status: ok */

undefined8 * FUN_26d015ea0(undefined8 *param_1,longlong param_2,char *param_3,undefined8 *param_4)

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
      if (DAT_26d167c80 == 0) {
        *(undefined4 *)param_1 = 2;
        param_1[1] = sVar2;
        param_1[2] = param_3;
      }
      else {
        FUN_26d058510(param_2,DAT_26d167c78,DAT_26d167c80,*param_4);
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
      goto LAB_26d015f00;
    }
    *(undefined4 *)param_1 = 1;
    param_1[1] = sVar2;
    param_1[2] = param_3;
  }
  uVar3 = 0;
LAB_26d015f00:
  *(undefined1 *)(param_1 + 3) = uVar3;
  return param_1;
}


/* Address: 26d015fc0; Name: FUN_26d015fc0; Status: ok */

longlong *
FUN_26d015fc0(longlong *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4)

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
LAB_26d016106:
    param_1[2] = (longlong)"RadiationZones table read failed";
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_48;
    param_1[1] = 0x20;
    return param_1;
  }
  local_58 = 0x20;
  local_50 = "RadiationZones table read failed";
  cVar1 = FUN_26d019dc0(param_2,&local_58);
  if (cVar1 == '\0') {
    if (DAT_26d160c00 == 0) {
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 2;
      goto LAB_26d016106;
    }
    lVar2 = FUN_26d058450(param_2,*param_3,DAT_26d160c00,*param_4);
    local_58 = 0x20;
    local_50 = "RadiationZones table read failed";
    cVar1 = FUN_26d019e40(param_2,&local_58);
    if (cVar1 == '\0') {
      *param_1 = lVar2;
      param_1[1] = (longlong)param_2;
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_38 = "RadiationZones table read failed";
      stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
      local_48._0_4_ = 1;
      uStack_40 = 0x20;
      param_1[2] = (longlong)"RadiationZones table read failed";
      *(undefined1 *)(param_1 + 3) = 0;
      *param_1 = (longlong)local_48;
      param_1[1] = 0x20;
      if (lVar2 != 0) {
        (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
      }
    }
  }
  else {
    param_1[2] = (longlong)"RadiationZones table read failed";
    stack0xffffffffffffffbc = SUB1612((undefined1  [16])0x0,4);
    local_48._0_4_ = 1;
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_48;
    param_1[1] = 0x20;
  }
  return param_1;
}


/* Address: 26d016160; Name: FUN_26d016160; Status: ok */

void FUN_26d016160(longlong param_1,longlong param_2,char *param_3,undefined8 *param_4,
                  undefined4 *param_5)

{
  char cVar1;
  size_t sVar2;
  size_t local_28;
  char *local_20;
  
  if (param_1 != 0) {
    sVar2 = strlen(param_3);
    local_28 = sVar2;
    local_20 = param_3;
    cVar1 = FUN_26d019dc0(param_1,&local_28);
    if ((cVar1 == '\0') && (*(longlong *)(param_2 + 8) != 0)) {
      FUN_26d058480(param_1,*param_4,*(longlong *)(param_2 + 8),*param_5);
      local_28 = sVar2;
      local_20 = param_3;
      FUN_26d019e40(param_1,&local_28);
      return;
    }
  }
  return;
}


/* Address: 26d016210; Name: FUN_26d016210; Status: ok */

undefined4 *
FUN_26d016210(undefined4 *param_1,longlong param_2,longlong param_3,char *param_4,
             undefined8 *param_5)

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
      if (*(longlong *)(param_3 + 8) == 0) {
        *param_1 = 2;
        *(size_t *)(param_1 + 2) = sVar3;
        *(char **)(param_1 + 4) = param_4;
      }
      else {
        uVar2 = FUN_26d058480(param_2,*param_5);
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
      goto LAB_26d01626d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  uVar4 = 0;
LAB_26d01626d:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}


/* Address: 26d016320; Name: FUN_26d016320; Status: ok */

undefined4 *
FUN_26d016320(undefined4 *param_1,longlong param_2,longlong param_3,char *param_4,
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
      goto LAB_26d01637d;
    }
    *param_1 = 1;
    *(size_t *)(param_1 + 2) = sVar3;
    *(char **)(param_1 + 4) = param_4;
  }
  uVar4 = 0;
LAB_26d01637d:
  *(undefined1 *)(param_1 + 6) = uVar4;
  return param_1;
}

