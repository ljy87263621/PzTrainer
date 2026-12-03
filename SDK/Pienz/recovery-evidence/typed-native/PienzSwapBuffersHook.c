/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cee7030 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PienzSwapBuffersHook(void *arg0)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 *local_28;
  code *local_20;
  undefined8 local_18;
  char *local_10;
  
  cVar2 = DAT_26d161dc8;
  pcVar1 = DAT_26d15c340;
  LOCK();
  DAT_26d1618d4 = DAT_26d1618d4 + 1;
  UNLOCK();
  if (DAT_26d15c340 == (code *)0x0) {
    local_18 = 0x2b;
    local_10 = "SwapBuffers hook: original function is null";
    local_28 = &local_18;
    local_20 = FUN_26d060c50;
    PienzRunWithJvmThreadAttachment(&local_28);
    iVar3 = 0;
  }
  else {
    LOCK();
    DAT_26d161dc8 = 1;
    UNLOCK();
    if (cVar2 == '\0') {
      FUN_26cf7a040();
    }
    DAT_26d161dc8 = cVar2 != '\0';
    iVar3 = (*pcVar1)(arg0);
  }
  LOCK();
  DAT_26d1618d4 = DAT_26d1618d4 + -1;
  UNLOCK();
  return iVar3;
}

