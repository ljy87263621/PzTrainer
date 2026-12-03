/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cff2c60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar PienzEnsureThreadAttachment(PienzJniScope *scope)

{
  JavaVM_ *vm;
  int iVar1;
  JavaVM_ *vm_00;
  bool bVar2;
  
  if (scope->attachmentInitialized != '\0') {
    return scope->attachmentReady;
  }
  vm_00 = (JavaVM_ *)FUN_26d01a190(&DAT_26d167c40);
  if (((scope->attachmentInitialized != '\0') &&
      (scope->attachmentInitialized = '\0', scope->ownsAttachment != '\0')) &&
     (vm = scope->vm, vm != (JavaVM_ *)0x0)) {
    (*vm->functions->DetachCurrentThread)(vm);
  }
  scope->vm = vm_00;
  scope->environment = (JNIEnv_ *)0x0;
  scope->ownsAttachment = '\0';
  scope->attachmentReady = '\0';
  bVar2 = false;
  if (vm_00 != (JavaVM_ *)0x0) {
    iVar1 = (*vm_00->functions->GetEnv)(vm_00,&scope->environment,0x10008);
    if (iVar1 == -2) {
      iVar1 = (*scope->vm->functions->AttachCurrentThread)
                        (scope->vm,&scope->environment,(void *)0x0);
      scope->ownsAttachment = iVar1 == 0;
    }
    if (iVar1 == 0) {
      bVar2 = scope->environment != (JNIEnv_ *)0x0;
    }
    scope->attachmentReady = bVar2;
  }
  scope->attachmentInitialized = '\x01';
  return bVar2;
}

