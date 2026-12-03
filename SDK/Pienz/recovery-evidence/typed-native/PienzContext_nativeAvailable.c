/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cf740c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

jobjectArray
PienzContext_nativeAvailable
          (JNIEnv_ *env,jclass arg1,int arg2,int arg3,jobject arg4,jobject arg5,jobject arg6,
          uchar arg7)

{
  ushort *puVar1;
  char *_Str;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  unkuint9 Var5;
  char cVar6;
  char cVar7;
  char cVar8;
  jobjectArray obj;
  jobjectArray array;
  jobject val;
  jobject val_00;
  ulonglong uVar9;
  void *_Dst;
  ulonglong uVar10;
  undefined2 *puVar11;
  jobjectArray pvVar12;
  undefined8 *puVar13;
  longlong lVar14;
  size_t _Size;
  jclass pvVar15;
  longlong lVar16;
  bool bVar17;
  void *local_100;
  undefined8 *local_e8;
  size_t local_d8;
  char *local_d0;
  undefined1 local_c8 [8];
  longlong *plStack_c0;
  jobject pvStack_b8;
  jobject pvStack_b0;
  undefined1 local_a8 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  jobject pvStack_88;
  jobject pvStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined1 local_68;
  
  if (arg2 == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = arg4;
    _local_c8 = auVar4 << 0x40;
    local_a8._0_9_ = ZEXT89(0);
    Var5 = CONCAT81(SUB98(local_a8._0_9_,1),arg7 == '\x01');
    auVar3 = stack0xffffffffffffff3c;
  }
  else {
    if (arg2 != 1) {
      return (jobjectArray)0x0;
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = arg4;
    _local_c8 = auVar2 << 0x40;
    local_a8._0_9_ = (unkuint9)1 << 0x40;
    auVar3 = stack0xffffffffffffff3c;
    Var5 = local_a8._0_9_;
  }
  local_a8._9_7_ = 0;
  local_a8._0_9_ = Var5;
  auVar2 = local_a8;
  pvStack_b0 = arg6;
  pvStack_b8 = arg5;
  stack0xffffffffffffff3c = auVar3;
  local_c8._0_4_ = arg3;
  auVar4 = _local_c8;
  plStack_c0 = auVar3._4_8_;
  local_68 = 1;
  local_98 = local_c8;
  uStack_90 = plStack_c0;
  pvStack_88 = arg5;
  pvStack_80 = arg6;
  local_a8._0_8_ = (undefined8)Var5;
  local_a8[8] = (byte)(Var5 >> 0x40);
  local_a8._9_7_ = 0;
  local_78 = local_a8._0_8_;
  uStack_70 = local_a8._8_8_;
  _local_c8 = auVar4;
  local_a8 = auVar2;
  if (local_a8[8] == 0) {
    local_78._0_1_ = (char)Var5;
    if ((char)local_78 != '\0') {
      return (jobjectArray)0x0;
    }
    if (DAT_26d166780 == '\0') {
LAB_26cf74660:
      cVar6 = FUN_26d014560(env,&DAT_26d166780);
      if (cVar6 == '\0') {
        return (jobjectArray)0x0;
      }
      if ((uStack_70 & 0xff) != 0) {
        bVar17 = (uStack_70 & 0xff) == 1;
        goto LAB_26cf7424c;
      }
    }
    cVar6 = '\0';
  }
  else {
    if (local_a8._8_8_ != 1) {
      return (jobjectArray)0x0;
    }
    if (DAT_26d166780 == '\0') goto LAB_26cf74660;
    bVar17 = true;
LAB_26cf7424c:
    cVar6 = '\x01';
    if (!bVar17) {
      return (jobjectArray)0x0;
    }
  }
  local_e8 = (undefined8 *)0x0;
  puVar11 = &DAT_26d11e160;
  puVar13 = (undefined8 *)0x0;
  local_100 = (void *)0x0;
  do {
    if ((*(char *)(puVar11 + 4) == cVar6) &&
       ((*(char *)((longlong)puVar11 + 9) != '\0' ||
        ((((uStack_70 & 0xff) == 0 || ((uStack_70 & 0xff) == 1)) && (pvStack_80 != (jobject)0x0)))))
       ) {
      cVar7 = (**(code **)(puVar11 + 0xc))(env,&local_98);
      cVar8 = FUN_26d019d70(env,"PienZ context action availability");
      if (cVar8 != '\0') goto LAB_26cf74720;
      if (cVar7 != '\0') {
        if (local_e8 == puVar13) {
          _Size = (longlong)local_e8 - (longlong)local_100;
          if ((longlong)_Size >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e5d0("vector::_M_realloc_append");
          }
          uVar9 = ((longlong)_Size >> 3) * 2;
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          if (0xfffffffffffffff < uVar9) {
            uVar9 = 0xfffffffffffffff;
          }
          lVar14 = uVar9 * 8;
          if ((((uint)(lVar14 + 0xf) & 0xfffffff0) + (int)(lVar14 + 0xf >> 0x3f)) - (int)lVar14 < 8)
          {
            _Dst = (void *)FUN_26d073360(lVar14);
          }
          else {
            _Dst = (void *)FUN_26d073360(lVar14 + 8);
            uVar10 = 0xfffffffffffffff;
            if (uVar9 + 1 < 0x1000000000000000) {
              uVar10 = uVar9 + 1;
            }
            lVar14 = uVar10 * 8;
          }
          *(undefined2 **)((longlong)_Dst + _Size) = puVar11;
          if (_Size != 0) {
            memcpy(_Dst,local_100,_Size);
          }
          puVar13 = (undefined8 *)((longlong)_Dst + _Size + 8);
          if (local_100 != (void *)0x0) {
            free(local_100);
          }
          local_e8 = (undefined8 *)((longlong)_Dst + lVar14);
          local_100 = _Dst;
        }
        else {
          *puVar13 = puVar11;
          puVar13 = puVar13 + 1;
        }
      }
    }
    puVar11 = puVar11 + 0x18;
  } while (puVar11 != (undefined2 *)&DAT_26d11e1c0);
  if ((longlong)puVar13 - (longlong)local_100 < 0x3fffffff9) {
    pvVar15 = (jclass)0x0;
    if (DAT_26d166784 != '\0') {
      pvVar15 = (jclass)**(undefined8 **)PTR_PTR_26d090190;
    }
    lVar14 = (longlong)puVar13 - (longlong)local_100 >> 3;
    obj = (*env->functions->NewObjectArray)(env,(jsize)lVar14,pvVar15,(jobject)0x0);
    cVar6 = FUN_26d019d70(env,"PienZ context action result allocation");
    pvVar12 = obj;
    if (cVar6 == '\0') {
      if ((obj != (jobjectArray)0x0) && (lVar14 != 0)) {
        lVar16 = 0;
        do {
          pvVar15 = (jclass)0x0;
          puVar1 = *(ushort **)((longlong)local_100 + lVar16 * 8);
          if (DAT_26d166783 != '\0') {
            pvVar15 = (jclass)**(undefined8 **)PTR_PTR_26d090148;
          }
          array = (*env->functions->NewObjectArray)(env,3,pvVar15,(jobject)0x0);
          local_d8 = 0x23;
          local_d0 = "PienZ context action row allocation";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') {
            if (array != (jobjectArray)0x0) goto LAB_26cf7478d;
LAB_26cf7479c:
            pvVar12 = (jobjectArray)0x0;
            (*env->functions->DeleteLocalRef)(env,obj);
            break;
          }
          if (array == (jobjectArray)0x0) goto LAB_26cf7479c;
          val = (jobject)FUN_26d058540(env,DAT_26d166788,DAT_26d166790,(double)*puVar1);
          local_d8 = 0x1e;
          local_d0 = "PienZ context action ID boxing";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') {
            if (val != (jobject)0x0) goto LAB_26cf7477c;
LAB_26cf7478d:
            (*env->functions->DeleteLocalRef)(env,array);
            goto LAB_26cf7479c;
          }
          if (val == (jobject)0x0) goto LAB_26cf7478d;
          val_00 = (jobject)FUN_26d058540(env,DAT_26d166788,DAT_26d166790,
                                          (double)*(byte *)((longlong)puVar1 + 9));
          local_d8 = 0x22;
          local_d0 = "PienZ context action policy boxing";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') {
            if (val_00 == (jobject)0x0) goto LAB_26cf7477c;
LAB_26cf7476d:
            (*env->functions->DeleteLocalRef)(env,val_00);
LAB_26cf7477c:
            (*env->functions->DeleteLocalRef)(env,val);
            goto LAB_26cf7478d;
          }
          if (val_00 == (jobject)0x0) goto LAB_26cf7477c;
          _Str = *(char **)(puVar1 + 8);
          _local_c8 = (undefined1  [16])0x0;
          if (_Str == (char *)0x0) {
            _local_c8 = (undefined1  [16])0x0;
          }
          else {
            local_d8 = strlen(_Str);
            local_d0 = _Str;
            FUN_26d019ef0(local_c8,env,&local_d8,"PienZ context action label");
          }
          local_d8 = 0x25;
          local_d0 = "PienZ context action label allocation";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          if (local_c8 == (undefined1  [8])0x0) goto LAB_26cf7476d;
          (*env->functions->SetObjectArrayElement)(env,array,0,val);
          local_d8 = 0x1d;
          local_d0 = "PienZ context action ID write";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') {
LAB_26cf74750:
            if ((plStack_c0 != (longlong *)0x0) && (local_c8 != (undefined1  [8])0x0)) {
              (**(code **)(*plStack_c0 + 0xb8))();
            }
            goto LAB_26cf7476d;
          }
          (*env->functions->SetObjectArrayElement)(env,array,1,(jobject)local_c8);
          local_d8 = 0x20;
          local_d0 = "PienZ context action label write";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          (*env->functions->SetObjectArrayElement)(env,array,2,val_00);
          local_d8 = 0x21;
          local_d0 = "PienZ context action policy write";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          (*env->functions->SetObjectArrayElement)(env,obj,(jsize)lVar16,array);
          local_d8 = 0x21;
          local_d0 = "PienZ context action result write";
          cVar6 = FUN_26d019e40(env,&local_d8);
          if (cVar6 != '\0') goto LAB_26cf74750;
          if ((plStack_c0 != (longlong *)0x0) && (local_c8 != (undefined1  [8])0x0)) {
            (**(code **)(*plStack_c0 + 0xb8))();
          }
          lVar16 = lVar16 + 1;
          (*env->functions->DeleteLocalRef)(env,val_00);
          (*env->functions->DeleteLocalRef)(env,val);
          (*env->functions->DeleteLocalRef)(env,array);
        } while (lVar16 != lVar14);
        goto LAB_26cf74630;
      }
    }
    else if (obj != (jobjectArray)0x0) {
      (*env->functions->DeleteLocalRef)(env,obj);
      goto LAB_26cf74720;
    }
  }
  else {
LAB_26cf74720:
    pvVar12 = (jobjectArray)0x0;
  }
  if (local_100 == (void *)0x0) {
    return pvVar12;
  }
LAB_26cf74630:
  free(local_100);
  return pvVar12;
}

