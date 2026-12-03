/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cf73920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PienzContext_nativeInvoke
               (JNIEnv_ *env,jclass arg1,int arg2,int arg3,int arg4,jobject arg5,jobject arg6,
               jobject arg7,uchar arg8,jstring arg9)

{
  unkuint9 Var1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  char cVar4;
  undefined8 local_98;
  char *local_90;
  ulonglong local_88;
  jobject pvStack_80;
  jobject pvStack_78;
  jobject pvStack_70;
  undefined1 local_68 [16];
  ulonglong local_58;
  jobject pvStack_50;
  jobject pvStack_48;
  jobject pvStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined1 local_28;
  
  if (arg2 - 1U < 0xffff) {
    if (arg3 == 0) {
      local_68._0_9_ = ZEXT89(0);
      Var1 = CONCAT81(SUB98(local_68._0_9_,1),arg8 == '\x01');
    }
    else {
      if (arg3 != 1) {
        return;
      }
      local_68._0_9_ = (unkuint9)1 << 0x40;
      Var1 = local_68._0_9_;
    }
    local_68._9_7_ = 0;
    local_68._0_9_ = Var1;
    auVar2 = local_68;
    local_88 = (ulonglong)(uint)arg4;
    pvStack_70 = arg7;
    pvStack_78 = arg6;
    pvStack_80 = arg5;
    local_28 = 1;
    local_58 = local_88;
    pvStack_50 = arg5;
    pvStack_48 = arg6;
    pvStack_40 = arg7;
    local_68._0_8_ = (undefined8)Var1;
    local_68[8] = (byte)(Var1 >> 0x40);
    local_68._9_7_ = 0;
    local_38 = local_68._0_8_;
    uVar3 = local_38;
    uStack_30 = local_68._8_8_;
    if (local_68[8] == 0) {
      local_38._0_1_ = (char)Var1;
      if ((char)local_38 != '\0') {
        return;
      }
    }
    else if (local_68._8_8_ != 1) {
      return;
    }
    local_68 = auVar2;
    local_38 = uVar3;
    if ((DAT_26d166780 != '\0') ||
       (cVar4 = FUN_26d014560(env,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0), cVar4 != '\0')) {
      FUN_26cf75c10(env,arg2 & 0xffff,&local_58,arg9);
      local_98 = 0x1f;
      local_90 = "PienZ context action invocation";
      FUN_26d019e40(env,&local_98);
    }
  }
  return;
}

