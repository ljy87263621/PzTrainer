/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cff2fc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PienzEnsureScopedJvmti(PienzJniScope *scope)

{
  JNIEnv_ *env;
  JavaVM_ *vm;
  uchar uVar1;
  int iVar2;
  void *pvVar3;
  JavaVM_ *vm_00;
  uchar uVar4;
  
  if (scope->jvmtiInitialized != '\0') goto LAB_26cff2fcd;
  scope->jvmtiInitialized = '\x01';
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
        goto LAB_26cff2fee;
      }
      scope->attachmentReady = '\0';
    }
    scope->attachmentInitialized = '\x01';
    uVar1 = scope->localFrameInitialized;
LAB_26cff30d6:
    if (uVar1 == '\0') goto LAB_26cff2fcd;
LAB_26cff3003:
    uVar4 = scope->localFramePushed;
  }
  else {
    uVar4 = scope->attachmentReady;
LAB_26cff2fee:
    uVar1 = scope->localFrameInitialized;
    if (uVar4 == '\0') goto LAB_26cff30d6;
    if (uVar1 != '\0') goto LAB_26cff3003;
    env = scope->environment;
    scope->localFramePushed = '\0';
    scope->localFrameEnvironment = env;
    if (env == (JNIEnv_ *)0x0) {
      scope->localFrameInitialized = '\x01';
      goto LAB_26cff2fcd;
    }
    iVar2 = (*env->functions->PushLocalFrame)(env,0x40);
    uVar4 = iVar2 == 0;
    scope->localFrameInitialized = '\x01';
    scope->localFramePushed = uVar4;
  }
  if ((uVar4 != '\0') && (scope->environment != (JNIEnv_ *)0x0)) {
    pvVar3 = (void *)FUN_26d01a230(&DAT_26d167c40);
    scope->jvmti = pvVar3;
    return pvVar3;
  }
LAB_26cff2fcd:
  return scope->jvmti;
}

