/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cff2e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JNIEnv_ * PienzEnsureScopedJniEnvironment(PienzJniScope *scope)

{
  JavaVM_ *vm;
  JNIEnv_ *env;
  uchar uVar1;
  int iVar2;
  JavaVM_ *vm_00;
  uchar uVar3;
  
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
        uVar3 = scope->environment != (JNIEnv_ *)0x0;
        scope->attachmentInitialized = '\x01';
        scope->attachmentReady = uVar3;
        goto LAB_26cff2e82;
      }
      scope->attachmentReady = '\0';
    }
    scope->attachmentInitialized = '\x01';
    uVar1 = scope->localFrameInitialized;
LAB_26cff2f09:
    if (uVar1 == '\0') {
      return (JNIEnv_ *)0x0;
    }
  }
  else {
    uVar3 = scope->attachmentReady;
LAB_26cff2e82:
    uVar1 = scope->localFrameInitialized;
    if (uVar3 == '\0') goto LAB_26cff2f09;
    if (uVar1 == '\0') {
      env = scope->environment;
      scope->localFramePushed = '\0';
      scope->localFrameEnvironment = env;
      if (env == (JNIEnv_ *)0x0) {
        scope->localFrameInitialized = '\x01';
        return (JNIEnv_ *)0x0;
      }
      iVar2 = (*env->functions->PushLocalFrame)(env,0x40);
      scope->localFrameInitialized = '\x01';
      uVar3 = iVar2 == 0;
      scope->localFramePushed = uVar3;
      goto LAB_26cff2e96;
    }
  }
  uVar3 = scope->localFramePushed;
LAB_26cff2e96:
  if (uVar3 == '\0') {
    return (JNIEnv_ *)0x0;
  }
  return scope->environment;
}

