/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cff2d40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar PienzEnsureLocalFrame(PienzJniScope *scope)

{
  JavaVM_ *vm;
  JNIEnv_ *env;
  uchar uVar1;
  int iVar2;
  JavaVM_ *vm_00;
  bool bVar3;
  uchar uVar4;
  
  if (scope->attachmentInitialized == '\0') {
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
    if (vm_00 != (JavaVM_ *)0x0) {
      iVar2 = (*vm_00->functions->GetEnv)(vm_00,&scope->environment,0x10008);
      if (iVar2 == -2) {
        iVar2 = (*scope->vm->functions->AttachCurrentThread)
                          (scope->vm,&scope->environment,(void *)0x0);
        scope->ownsAttachment = iVar2 == 0;
      }
      if (iVar2 == 0) {
        uVar4 = scope->environment != (JNIEnv_ *)0x0;
        scope->attachmentInitialized = '\x01';
        scope->attachmentReady = uVar4;
        goto LAB_26cff2d52;
      }
      scope->attachmentReady = '\0';
    }
    scope->attachmentInitialized = '\x01';
    uVar1 = scope->localFrameInitialized;
  }
  else {
    uVar4 = scope->attachmentReady;
LAB_26cff2d52:
    uVar1 = scope->localFrameInitialized;
    if (uVar4 != '\0') {
      if (uVar1 == '\0') {
        env = scope->environment;
        scope->localFramePushed = '\0';
        scope->localFrameEnvironment = env;
        bVar3 = false;
        if (env != (JNIEnv_ *)0x0) {
          iVar2 = (*env->functions->PushLocalFrame)(env,0x40);
          bVar3 = iVar2 == 0;
        }
        scope->localFramePushed = bVar3;
        scope->localFrameInitialized = '\x01';
        return bVar3;
      }
      goto LAB_26cff2d62;
    }
  }
  if (uVar1 == '\0') {
    return '\0';
  }
LAB_26cff2d62:
  return scope->localFramePushed;
}

