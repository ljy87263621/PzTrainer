/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cf72a80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PienzContext_nativeBegin
               (JNIEnv_ *env,jclass arg1,int arg2,int arg3,int arg4,jobject arg5,jobject arg6,
               jobject arg7,uchar arg8,jobject arg9)

{
  undefined8 uVar1;
  void *pvVar2;
  void *_Memory;
  bool bVar3;
  unkuint9 Var4;
  jobject pvVar5;
  undefined1 auVar6 [16];
  char cVar7;
  char cVar8;
  jsize jVar9;
  jsize jVar10;
  int iVar11;
  jarray array;
  jobject *ppvVar12;
  longlong lVar13;
  jobject pvVar14;
  jobject pvVar15;
  jobject pvVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  jobject pvVar20;
  undefined2 *puVar21;
  void *pvVar22;
  ulonglong *puVar23;
  jobject *ppvVar24;
  undefined8 *puVar25;
  bool bVar26;
  JNIEnv_ *local_res8 [2];
  int local_res18;
  undefined8 local_148;
  char *local_140;
  undefined1 local_138 [24];
  char local_120;
  jobject *local_118;
  jobject pvStack_110;
  jobject pvStack_108;
  jobject pvStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 local_e8;
  jobject *local_d8;
  jobject pvStack_d0;
  jobject pvStack_c8;
  jobject pvStack_c0;
  undefined1 local_b8 [16];
  ulonglong uStack_a8;
  undefined8 uStack_a0;
  ulonglong *local_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  undefined8 uStack_80;
  ulonglong *local_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (0xfffe < arg2 - 1U) {
    return;
  }
  if (arg9 == (jobject)0x0) {
    return;
  }
  if (arg3 == 0) {
    local_b8._0_9_ = ZEXT89(0);
    Var4 = CONCAT81(SUB98(local_b8._0_9_,1),arg8 == '\x01');
  }
  else {
    if (arg3 != 1) {
      return;
    }
    local_b8._0_9_ = (unkuint9)1 << 0x40;
    Var4 = local_b8._0_9_;
  }
  local_b8._9_7_ = 0;
  local_b8._0_9_ = Var4;
  auVar6 = local_b8;
  local_d8 = (jobject *)(ulonglong)(uint)arg4;
  pvStack_c0 = arg7;
  pvStack_c8 = arg6;
  pvStack_d0 = arg5;
  local_e8 = 1;
  local_118 = local_d8;
  pvStack_110 = arg5;
  pvStack_108 = arg6;
  pvStack_100 = arg7;
  local_b8._0_8_ = (undefined8)Var4;
  local_b8[8] = (byte)(Var4 >> 0x40);
  local_b8._9_7_ = 0;
  local_f8 = local_b8._0_8_;
  uStack_f0 = local_b8._8_8_;
  local_res8[0] = env;
  local_b8 = auVar6;
  if (local_b8[8] == 0) {
    local_f8._0_1_ = (char)Var4;
    if ((char)local_f8 != '\0') {
      return;
    }
    if (DAT_26d166780 == '\0') {
LAB_26cf72c43:
      local_res18 = arg2;
      cVar7 = FUN_26d014560(env,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0);
      if (cVar7 == '\0') {
        return;
      }
      if ((uStack_f0 & 0xff) != 0) {
        arg2 = local_res18;
        if ((uStack_f0 & 0xff) == 1) {
          bVar26 = true;
          if (local_res18 == 1) {
            puVar21 = &DAT_26d11e160;
            goto LAB_26cf72cc8;
          }
          bVar3 = true;
        }
        else {
          bVar26 = false;
          if (local_res18 == 1) {
            return;
          }
          bVar3 = false;
        }
        goto LAB_26cf7313d;
      }
      if (local_res18 == 1) {
        return;
      }
      if (local_res18 != 2) {
        return;
      }
    }
    else {
      bVar26 = true;
      if (arg2 == 1) {
        return;
      }
      bVar3 = false;
LAB_26cf7313d:
      if (arg2 != 2) {
        return;
      }
      if (!bVar26) {
        return;
      }
      if (bVar3) {
        return;
      }
    }
    puVar21 = &DAT_26d11e190;
  }
  else {
    if (local_b8._8_8_ != 1) {
      return;
    }
    if (DAT_26d166780 == '\0') goto LAB_26cf72c43;
    bVar26 = true;
    if (arg2 != 1) {
      bVar3 = true;
      goto LAB_26cf7313d;
    }
    puVar21 = &DAT_26d11e160;
  }
LAB_26cf72cc8:
  cVar7 = (**(code **)(puVar21 + 0xc))(env,&local_118);
  cVar8 = FUN_26d019d70(env,"Context choice: availability");
  if (cVar8 == '\x01') {
    return;
  }
  if (cVar7 == '\0') {
    return;
  }
  if (*(code **)(puVar21 + 0x14) == (code *)0x0) {
    array = (jarray)0x0;
  }
  else {
    array = (jarray)(**(code **)(puVar21 + 0x14))(env,&local_118);
  }
  cVar7 = FUN_26d019d70(env,"Context choice: discovery");
  if (cVar7 == '\0') {
    if (*(longlong *)(puVar21 + 0x14) == 0) {
      if (array != (jarray)0x0) goto LAB_26cf72d3f;
      cVar7 = FUN_26d019d70(env,"Context choice: count");
      if (cVar7 != '\0') {
        return;
      }
    }
    else {
      if (array == (jarray)0x0) {
        return;
      }
LAB_26cf72d3f:
      jVar9 = (*env->functions->GetArrayLength)(env,array);
      cVar7 = FUN_26d019d70(env,"Context choice: count");
      if (cVar7 != '\0') goto LAB_26cf73121;
      if (jVar9 != 0) {
        ppvVar12 = (jobject *)FUN_26d073360(0x40);
        uVar1 = *(undefined8 *)(puVar21 + 8);
        *ppvVar12 = (jobject)0x0;
        ppvVar12[1] = (jobject)0x0;
        ppvVar12[2] = (jobject)0x0;
        ppvVar12[3] = (jobject)0x0;
        ppvVar12[4] = (jobject)0x0;
        ppvVar12[5] = (jobject)0x0;
        ppvVar12[6] = (jobject)0x0;
        ppvVar12[7] = (jobject)0x0;
        ppvVar12[1] = ppvVar12 + 3;
        FUN_26d066250(ppvVar12 + 1,uVar1);
        uVar18 = (ulonglong)jVar9;
        if (0xf0f0f0f0f0f0f0 < uVar18) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e5d0("vector::reserve");
        }
        pvVar20 = ppvVar12[5];
        if ((ulonglong)(((longlong)ppvVar12[7] - (longlong)pvVar20 >> 3) * -0xf0f0f0f0f0f0f0f) <
            uVar18) {
          pvVar15 = ppvVar12[6];
          lVar13 = (longlong)pvVar15 - (longlong)pvVar20;
          pvVar14 = (jobject)FUN_26d073360();
          pvVar16 = pvVar14;
          for (; pvVar20 != pvVar15; pvVar20 = (jobject)((longlong)pvVar20 + 0x88)) {
            FUN_26d066fd0(pvVar16);
            FUN_26d066fd0((longlong)pvVar16 + 0x20,(longlong)pvVar20 + 0x20);
            FUN_26d066fd0((longlong)pvVar16 + 0x40,(longlong)pvVar20 + 0x40);
            FUN_26d066fd0((longlong)pvVar16 + 0x60,(longlong)pvVar20 + 0x60);
            *(undefined2 *)((longlong)pvVar16 + 0x80) = *(undefined2 *)((longlong)pvVar20 + 0x80);
            FUN_26cfcfd00(pvVar20);
            pvVar16 = (jobject)((longlong)pvVar16 + 0x88);
          }
          if (ppvVar12[5] != (void *)0x0) {
            free(ppvVar12[5]);
          }
          ppvVar12[5] = pvVar14;
          ppvVar12[6] = (jobject)(lVar13 + (longlong)pvVar14);
          ppvVar12[7] = (jobject)((longlong)pvVar14 + uVar18 * 0x88);
        }
        iVar11 = 0;
        do {
          pvVar20 = (*env->functions->GetObjectArrayElement)(env,array,iVar11);
          cVar7 = FUN_26d019d70(env,"Context choice: row");
          if (cVar7 != '\0') {
            if (pvVar20 != (jobject)0x0) {
LAB_26cf73108:
              (*env->functions->DeleteLocalRef)(env,pvVar20);
            }
            goto LAB_26cf73119;
          }
          if (pvVar20 == (jobject)0x0) goto LAB_26cf73119;
          jVar10 = (*env->functions->GetArrayLength)(env,pvVar20);
          cVar7 = FUN_26d019d70(env,"Context choice: row length");
          if ((cVar7 != '\0') || (jVar10 != 2)) goto LAB_26cf73108;
          pvVar15 = (*env->functions->GetObjectArrayElement)(env,pvVar20,0);
          pvVar16 = (*env->functions->GetObjectArrayElement)(env,pvVar20,1);
          cVar7 = FUN_26d019d70(env,"Context choice: strings");
          if (cVar7 != '\0') {
            if (pvVar16 != (jobject)0x0) {
LAB_26cf730de:
              (*env->functions->DeleteLocalRef)(env,pvVar16);
            }
LAB_26cf730ef:
            if (pvVar15 != (jobject)0x0) {
LAB_26cf730f7:
              (*env->functions->DeleteLocalRef)(env,pvVar15);
            }
            goto LAB_26cf73108;
          }
          if (pvVar16 == (jobject)0x0) goto LAB_26cf730ef;
          local_d8 = &pvStack_c8;
          local_58 = 0;
          pvStack_d0 = (jobject)0x0;
          pvStack_c8 = (jobject)0x0;
          pvStack_c0 = (jobject)0x0;
          uStack_a8 = 0;
          uStack_a0 = 0;
          local_b8._8_8_ = 0;
          local_b8._0_8_ = &uStack_a8;
          local_98 = &uStack_88;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          local_78 = &uStack_68;
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0;
          FUN_26d014f00(local_138,env,pvVar16,local_b8,"Context choice: label");
          if (local_120 == '\0') {
LAB_26cf730d1:
            FUN_26cfcfd00(&local_d8);
            goto LAB_26cf730de;
          }
          bVar26 = pvVar15 == (jobject)0x0;
          local_58._0_2_ = CONCAT11(bVar26,bVar26);
          if ((!bVar26) &&
             (FUN_26d014f00(local_138,env,pvVar15,&local_98,"Context choice: argument"),
             local_120 == '\0')) {
            FUN_26cfcfd00(&local_d8);
            (*env->functions->DeleteLocalRef)(env,pvVar16);
            goto LAB_26cf730f7;
          }
          auVar6 = local_b8;
          uVar1 = local_b8._8_8_;
          if ((local_b8._8_8_ == 0) ||
             ((cVar7 = (char)local_58, iVar11 != 0 && ((char)local_58 != '\0'))))
          goto LAB_26cf730d1;
          pvVar2 = ppvVar12[6];
          if (pvVar2 == ppvVar12[7]) {
            _Memory = ppvVar12[5];
            lVar13 = (longlong)pvVar2 - (longlong)_Memory >> 3;
            if (lVar13 * -0xf0f0f0f0f0f0f0f == 0xf0f0f0f0f0f0f0) {
                    /* WARNING: Subroutine does not return */
              FUN_26d07e5d0("vector::_M_realloc_append");
            }
            uVar18 = lVar13 * -0x1e1e1e1e1e1e1e1e;
            if (uVar18 == 0) {
              uVar18 = 1;
            }
            if (0xf0f0f0f0f0f0f0 < uVar18) {
              uVar18 = 0xf0f0f0f0f0f0f0;
            }
            pvVar14 = (jobject)FUN_26d073360(uVar18 * 0x88);
            puVar17 = (undefined8 *)((longlong)pvVar14 + ((longlong)pvVar2 - (longlong)_Memory));
            *puVar17 = puVar17 + 2;
            if (local_d8 == &pvStack_c8) {
              ppvVar24 = &pvStack_c8;
              puVar25 = puVar17 + 2;
              for (uVar19 = (ulonglong)((int)pvStack_d0 + 1); uVar19 != 0; uVar19 = uVar19 - 1) {
                *(undefined1 *)puVar25 = *(undefined1 *)ppvVar24;
                ppvVar24 = (jobject *)((longlong)ppvVar24 + 1);
                puVar25 = (undefined8 *)((longlong)puVar25 + 1);
              }
            }
            else {
              *puVar17 = local_d8;
              puVar17[2] = pvStack_c8;
            }
            local_d8 = &pvStack_c8;
            puVar17[1] = pvStack_d0;
            pvStack_c8 = (jobject)((ulonglong)pvStack_c8 & 0xffffffffffffff00);
            pvStack_d0 = (jobject)0x0;
            puVar17[4] = puVar17 + 6;
            if ((ulonglong *)local_b8._0_8_ == &uStack_a8) {
              puVar23 = &uStack_a8;
              puVar25 = puVar17 + 6;
              for (uVar19 = (ulonglong)(auVar6._8_4_ + 1); uVar19 != 0; uVar19 = uVar19 - 1) {
                *(char *)puVar25 = (char)*puVar23;
                puVar23 = (ulonglong *)((longlong)puVar23 + 1);
                puVar25 = (undefined8 *)((longlong)puVar25 + 1);
              }
            }
            else {
              puVar17[4] = local_b8._0_8_;
              puVar17[6] = uStack_a8;
            }
            puVar17[5] = uVar1;
            uStack_a8 = uStack_a8 & 0xffffffffffffff00;
            local_b8._8_8_ = 0;
            local_b8._0_8_ = &uStack_a8;
            puVar17[8] = puVar17 + 10;
            if (local_98 == &uStack_88) {
              puVar23 = &uStack_88;
              puVar25 = puVar17 + 10;
              for (uVar19 = (ulonglong)((int)uStack_90 + 1); uVar19 != 0; uVar19 = uVar19 - 1) {
                *(char *)puVar25 = (char)*puVar23;
                puVar23 = (ulonglong *)((longlong)puVar23 + 1);
                puVar25 = (undefined8 *)((longlong)puVar25 + 1);
              }
            }
            else {
              puVar17[8] = local_98;
              puVar17[10] = uStack_88;
            }
            puVar17[9] = uStack_90;
            local_98 = &uStack_88;
            uStack_88 = uStack_88 & 0xffffffffffffff00;
            uStack_90 = 0;
            puVar17[0xc] = puVar17 + 0xe;
            if (local_78 == &uStack_68) {
              puVar23 = &uStack_68;
              puVar25 = puVar17 + 0xe;
              for (uVar19 = (ulonglong)((int)uStack_70 + 1); uVar19 != 0; uVar19 = uVar19 - 1) {
                *(char *)puVar25 = (char)*puVar23;
                puVar23 = (ulonglong *)((longlong)puVar23 + 1);
                puVar25 = (undefined8 *)((longlong)puVar25 + 1);
              }
            }
            else {
              puVar17[0xc] = local_78;
              puVar17[0xe] = uStack_68;
            }
            local_78 = &uStack_68;
            puVar17[0xd] = uStack_70;
            *(char *)(puVar17 + 0x10) = cVar7;
            *(undefined1 *)((longlong)puVar17 + 0x81) = local_58._1_1_;
            uStack_68 = uStack_68 & 0xffffffffffffff00;
            uStack_70 = 0;
            pvVar5 = pvVar14;
            for (pvVar22 = _Memory; pvVar2 != pvVar22; pvVar22 = (void *)((longlong)pvVar22 + 0x88))
            {
              FUN_26d066fd0(pvVar5);
              FUN_26d066fd0((longlong)pvVar5 + 0x20,(longlong)pvVar22 + 0x20);
              FUN_26d066fd0((longlong)pvVar5 + 0x40,(longlong)pvVar22 + 0x40);
              FUN_26d066fd0((longlong)pvVar5 + 0x60,(longlong)pvVar22 + 0x60);
              *(undefined2 *)((longlong)pvVar5 + 0x80) = *(undefined2 *)((longlong)pvVar22 + 0x80);
              FUN_26cfcfd00(pvVar22);
              pvVar5 = (jobject)((longlong)pvVar5 + 0x88);
            }
            if (_Memory != (void *)0x0) {
              free(_Memory);
            }
            ppvVar12[6] = (jobject)((longlong)pvVar5 + 0x88);
            ppvVar12[5] = pvVar14;
            ppvVar12[7] = (jobject)(uVar18 * 0x88 + (longlong)pvVar14);
          }
          else {
            FUN_26d066fd0(pvVar2,&local_d8);
            FUN_26d066fd0((longlong)pvVar2 + 0x20,local_b8);
            FUN_26d066fd0((longlong)pvVar2 + 0x40,&local_98);
            FUN_26d066fd0((longlong)pvVar2 + 0x60,&local_78);
            *(undefined2 *)((longlong)pvVar2 + 0x80) = (undefined2)local_58;
            ppvVar12[6] = (jobject)((longlong)ppvVar12[6] + 0x88);
          }
          FUN_26cfcfd00(&local_d8);
          (*env->functions->DeleteLocalRef)(env,pvVar16);
          if (pvVar15 != (jobject)0x0) {
            (*env->functions->DeleteLocalRef)(env,pvVar15);
          }
          (*env->functions->DeleteLocalRef)(env,pvVar20);
          iVar11 = iVar11 + 1;
        } while (iVar11 < jVar9);
        local_140 = "Context choice: retain invocation";
        local_148 = 0x21;
        FUN_26d012df0(&local_d8,ppvVar12,env,arg9,&local_148);
        if ((char)pvStack_c0 != '\0') {
          iVar11 = FUN_26d07a3f0(&DAT_26d1666d0);
          ppvVar24 = DAT_26d1666a8;
          if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07e690(iVar11);
          }
          if (DAT_26d1666d8 != '\0') {
            if (DAT_26d1666a8 != (jobject *)0x0) {
              if (*DAT_26d1666a8 != (jobject)0x0) {
                (*env->functions->DeleteGlobalRef)(env,*DAT_26d1666a8);
                *ppvVar24 = (jobject)0x0;
                if (DAT_26d1666a8 == (jobject *)0x0) goto LAB_26cf7335a;
              }
              ppvVar24 = DAT_26d1666a8;
              DAT_26d1666a8 = ppvVar12;
              FUN_26d05e650(ppvVar24);
              ppvVar12 = DAT_26d1666a8;
            }
LAB_26cf7335a:
            DAT_26d1666a8 = ppvVar12;
            FUN_26d07a560(&DAT_26d1666d0);
            local_d8 = (jobject *)0x0;
            FUN_26d06c160(&local_d8,local_res8);
            goto LAB_26cf73121;
          }
          FUN_26d07a560(&DAT_26d1666d0);
          local_d8 = ppvVar12;
          FUN_26d06c160(&local_d8,local_res8);
        }
LAB_26cf73119:
        FUN_26d05e650(ppvVar12);
        goto LAB_26cf73121;
      }
    }
    FUN_26cf75c10(env,*puVar21,&local_118,0);
    FUN_26d019d70(env,"Context action: direct invocation");
  }
  if (env == (JNIEnv_ *)0x0) {
    return;
  }
  if (array == (jarray)0x0) {
    return;
  }
LAB_26cf73121:
  (*env->functions->DeleteLocalRef)(env,array);
  return;
}

