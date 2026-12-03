/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d05c970; Name: FUN_26d05c970; Status: ok */

longlong * FUN_26d05c970(longlong *param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong local_48;
  longlong lStack_40;
  undefined1 local_38 [8];
  longlong lStack_30;
  longlong local_28;
  
  if ((param_3 < 0) || ((int)param_2[6] <= param_3)) {
    lVar4 = param_2[1];
    lVar2 = param_2[2];
    *(undefined1 *)(param_1 + 3) = 0;
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 4;
    param_1[2] = lVar2;
    *param_1 = (longlong)local_38;
    param_1[1] = lVar4;
  }
  else {
    plVar1 = (longlong *)*param_2;
    if (param_2[4] == 0) {
      lVar4 = FUN_26d058450(plVar1,param_2[3],param_2[7],param_3);
    }
    else {
      lVar4 = (**(code **)(*plVar1 + 0x568))(plVar1);
    }
    local_48 = param_2[1];
    lStack_40 = param_2[2];
    cVar3 = FUN_26d019e40(*param_2,&local_48);
    if (cVar3 == '\0') {
      *param_1 = lVar4;
      param_1[1] = (longlong)plVar1;
      *(undefined1 *)(param_1 + 3) = 1;
      return param_1;
    }
    lVar2 = param_2[1];
    local_28 = param_2[2];
    *(undefined1 *)(param_1 + 3) = 0;
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 1;
    lStack_30 = lVar2;
    param_1[2] = local_28;
    *param_1 = (longlong)local_38;
    param_1[1] = lVar2;
    if ((plVar1 != (longlong *)0x0) && (lVar4 != 0)) {
      (**(code **)(*plVar1 + 0xb8))(plVar1,lVar4);
      return param_1;
    }
  }
  return param_1;
}


/* Address: 26d05cac0; Name: FUN_26d05cac0; Status: ok */

longlong FUN_26d05cac0(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auVar13 [16];
  longlong *local_res10;
  longlong local_res18 [2];
  longlong local_70;
  undefined1 local_68 [16];
  longlong *local_58;
  
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  local_res10 = param_2;
  local_res18[0] = param_3;
  lVar6 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
  if ((lVar6 != 0) && (cVar5 = (**(code **)(*local_res10 + 0x720))(), cVar5 == '\0')) {
    return lVar6;
  }
  FUN_26d014ed0(local_res10);
  plVar1 = local_res10;
  lVar7 = (**(code **)(*local_res10 + 0x30))(local_res10,"java/lang/ClassLoader");
  if (lVar7 == 0) {
    FUN_26d014ed0();
    lVar9 = 0;
    goto LAB_26d05cd9f;
  }
  cVar5 = (**(code **)(*local_res10 + 0x720))();
  if (cVar5 == '\0') {
    local_70 = 0;
    local_70 = (**(code **)(*local_res10 + 0x108))
                         (local_res10,lVar7,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
    if ((local_70 == 0) ||
       (cVar5 = (**(code **)(*local_res10 + 0x720))(), plVar2 = local_res10, cVar5 != '\0'))
    goto LAB_26d05cd88;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = &local_res10;
    local_68 = vpinsrq_avx(auVar13,local_res18,1);
    local_58 = &local_70;
    lVar8 = (**(code **)(*local_res10 + 0x30))(local_res10,"java/lang/Thread");
    if (((((lVar8 == 0) || (cVar5 = (**(code **)(*local_res10 + 0x720))(), cVar5 != '\0')) ||
         (lVar9 = (**(code **)(*local_res10 + 0x388))
                            (local_res10,lVar8,"currentThread","()Ljava/lang/Thread;"), lVar9 == 0))
        || ((cVar5 = (**(code **)(*local_res10 + 0x720))(), cVar5 != '\0' ||
            (lVar10 = (**(code **)(*local_res10 + 0x108))
                                (local_res10,lVar8,"getContextClassLoader",
                                 "()Ljava/lang/ClassLoader;"), lVar10 == 0)))) ||
       (cVar5 = (**(code **)(*local_res10 + 0x720))(), plVar3 = local_res10, cVar5 != '\0')) {
      FUN_26d014ed0(local_res10);
LAB_26d05cddd:
      lVar9 = (**(code **)(*local_res10 + 0x388))
                        (local_res10,lVar7,"getSystemClassLoader","()Ljava/lang/ClassLoader;");
      if ((lVar9 == 0) ||
         (cVar5 = (**(code **)(*local_res10 + 0x720))(), plVar3 = local_res10, cVar5 != '\0')) {
        lVar9 = 0;
        FUN_26d014ed0(local_res10);
      }
      else {
        lVar10 = FUN_26d058540(local_res10,lVar7,lVar9);
        cVar5 = (**(code **)(*local_res10 + 0x720))();
        if (cVar5 == '\0') {
          lVar9 = FUN_26d073060(local_68,lVar10);
        }
        else {
          lVar9 = 0;
          FUN_26d014ed0(local_res10);
        }
        if (lVar10 != 0) {
          (**(code **)(*plVar3 + 0xb8))(plVar3,lVar10);
        }
      }
      if (lVar8 != 0) goto LAB_26d05ceb9;
    }
    else {
      lVar11 = FUN_26d058540(local_res10,lVar8,lVar9);
      plVar4 = local_res10;
      if (lVar11 == 0) {
        lVar12 = 0;
      }
      else {
        cVar5 = (**(code **)(*local_res10 + 0x720))(local_res10);
        lVar12 = 0;
        if (cVar5 == '\0') {
          lVar12 = FUN_26d058450(local_res10,lVar11,lVar10);
        }
      }
      cVar5 = (**(code **)(*local_res10 + 0x720))();
      if (cVar5 == '\0') {
        lVar9 = FUN_26d073060(local_68,lVar12);
        if (lVar9 == 0) {
          if ((lVar12 != 0) && (plVar4 != (longlong *)0x0)) {
            (**(code **)(*plVar4 + 0xb8))(plVar4,lVar12);
          }
          goto LAB_26d05cf2a;
        }
        if ((plVar4 != (longlong *)0x0) && (lVar12 != 0)) {
          (**(code **)(*plVar4 + 0xb8))(plVar4,lVar12);
        }
      }
      else {
        FUN_26d014ed0(local_res10);
        if ((plVar4 == (longlong *)0x0) || (lVar12 == 0)) {
          lVar9 = FUN_26d073060(local_68,0);
        }
        else {
          (**(code **)(*plVar4 + 0xb8))();
          lVar9 = FUN_26d073060(local_68,0);
        }
        if (lVar9 == 0) {
LAB_26d05cf2a:
          if (lVar11 != 0) {
            (**(code **)(*plVar3 + 0xb8))();
          }
          goto LAB_26d05cddd;
        }
      }
      if (lVar11 != 0) {
        (**(code **)(*plVar3 + 0xb8))();
      }
LAB_26d05ceb9:
      (**(code **)(*plVar2 + 0xb8))(plVar2,lVar8);
    }
  }
  else {
LAB_26d05cd88:
    FUN_26d014ed0(local_res10);
    lVar9 = 0;
  }
  (**(code **)(*plVar1 + 0xb8))(plVar1,lVar7);
LAB_26d05cd9f:
  if (lVar6 != 0) {
    (**(code **)(*param_2 + 0xb8))(param_2,lVar6);
  }
  return lVar9;
}


/* Address: 26d05d0b0; Name: FUN_26d05d0b0; Status: ok */

void FUN_26d05d0b0(longlong param_1,longlong *param_2,char *param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  size_t local_38;
  char *local_30;
  undefined8 local_28;
  undefined *local_20;
  
  if (param_2 != (longlong *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      if (*(char *)(param_1 + 8) == '\0') {
        local_68 = (undefined8 *)0x0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        if (param_3 == (char *)0x0) {
          puVar3 = (undefined8 *)FUN_26d073650(0x10);
          *puVar3 = PTR_DAT_26d090588 + 0x10;
          FUN_26d061a00(puVar3 + 1,"null text argument");
          puVar1 = PTR_PTR_26d090570;
          *puVar3 = PTR_DAT_26d0905a8 + 0x10;
                    /* WARNING: Subroutine does not return */
          FUN_26d073aa0(puVar3,puVar1,FUN_26d062210);
        }
        local_38 = strlen(param_3);
        local_28 = 0;
        local_70 = 3;
        local_20 = PTR_DAT_26d090310;
        local_78 = &local_48;
        local_48 = 0x1f;
        local_40 = "JNI resolver: exception during ";
        local_30 = param_3;
        FUN_26d01d7e0(&local_68,&local_78);
        local_88 = uStack_60;
        local_80 = local_68;
        FUN_26cff1d20(param_2,&local_88);
        if (local_68 != &uStack_58) {
          free(local_68);
        }
      }
      (**(code **)(*param_2 + 0x88))(param_2);
    }
  }
  return;
}


/* Address: 26d05d240; Name: FUN_26d05d240; Status: ok */

ulonglong FUN_26d05d240(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  size_t sVar3;
  ulonglong uVar4;
  longlong *plVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  void *pvVar9;
  ulonglong uVar10;
  size_t sVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong uVar15;
  
  bVar1 = *(byte *)(param_2 + 0x18b);
  uVar15 = (ulonglong)bVar1;
  if (*(char *)(param_2 + 0x188) == '\n') {
    if (bVar1 == 0) goto LAB_26d05d343;
    sVar3 = *(size_t *)(param_2 + 0x138);
    if (sVar3 != 0) {
      if (DAT_26d1673f8 < 0x15) {
        if (DAT_26d1673f0 == (longlong *)0x0) {
          pvVar9 = *(void **)(param_2 + 0x130);
        }
        else {
          sVar11 = DAT_26d1673f0[2];
          pvVar9 = *(void **)(param_2 + 0x130);
          plVar5 = DAT_26d1673f0;
          plVar14 = (longlong *)&DAT_26d1673f0;
          while( true ) {
            plVar13 = plVar5;
            if ((sVar3 == sVar11) && (iVar6 = memcmp(pvVar9,(void *)plVar13[1],sVar3), iVar6 == 0))
            goto LAB_26d05d5b8;
            plVar5 = (longlong *)*plVar13;
            if (plVar5 == (longlong *)0x0) break;
            sVar11 = plVar5[2];
            plVar14 = plVar13;
          }
        }
        FUN_26d06af40(pvVar9,sVar3,0xc70f6907);
      }
      else {
        uVar8 = FUN_26d06af40(*(undefined8 *)(param_2 + 0x130),sVar3,0xc70f6907);
        uVar15 = DAT_26d1673e8;
        uVar7 = uVar8 % DAT_26d1673e8;
        plVar14 = *(longlong **)(DAT_26d1673e0 + uVar7 * 8);
        if (plVar14 != (longlong *)0x0) {
          plVar5 = (longlong *)*plVar14;
          uVar10 = *(ulonglong *)(param_2 + 0x138);
          uVar4 = plVar5[0xb];
          if (uVar10 < 0x7fffffffffffffff) {
            if (uVar10 == 0) {
              do {
                if ((uVar4 == uVar8) && (plVar5[2] == 0)) goto LAB_26d05d5b8;
                plVar13 = (longlong *)*plVar5;
              } while ((plVar13 != (longlong *)0x0) &&
                      (uVar4 = plVar13[0xb], plVar14 = plVar5, plVar5 = plVar13,
                      uVar4 % DAT_26d1673e8 == uVar7));
            }
            else {
              do {
                if (((uVar4 == uVar8) && (uVar10 == plVar5[2])) &&
                   (iVar6 = memcmp(*(void **)(param_2 + 0x130),(void *)plVar5[1],uVar10), iVar6 == 0
                   )) goto LAB_26d05d5b8;
                plVar13 = (longlong *)*plVar5;
              } while ((plVar13 != (longlong *)0x0) &&
                      (uVar4 = plVar13[0xb], plVar14 = plVar5, plVar5 = plVar13,
                      uVar4 % uVar15 == uVar7));
            }
          }
        }
      }
    }
  }
  else {
    if (bVar1 == 0) goto LAB_26d05d343;
    puVar2 = *(undefined8 **)(param_2 + 0x178);
    puVar12 = *(undefined8 **)(param_2 + 0x170);
    if (puVar2 != puVar12) {
      do {
        sVar3 = puVar12[1];
        if (DAT_26d1673f8 < 0x15) {
          if (DAT_26d1673f0 == (longlong *)0x0) {
LAB_26d05d320:
            pvVar9 = (void *)*puVar12;
LAB_26d05d323:
            FUN_26d06af40(pvVar9,sVar3,0xc70f6907);
            goto LAB_26d05d340;
          }
          plVar5 = DAT_26d1673f0;
          plVar14 = (longlong *)&DAT_26d1673f0;
          if (sVar3 == 0) {
            while (plVar13 = plVar5, plVar13[2] != 0) {
              plVar5 = (longlong *)*plVar13;
              plVar14 = plVar13;
              if ((longlong *)*plVar13 == (longlong *)0x0) goto LAB_26d05d320;
            }
          }
          else {
            pvVar9 = (void *)*puVar12;
            while ((plVar13 = plVar5, plVar13[2] != sVar3 ||
                   (iVar6 = memcmp(pvVar9,(void *)plVar13[1],sVar3), iVar6 != 0))) {
              plVar5 = (longlong *)*plVar13;
              plVar14 = plVar13;
              if ((longlong *)*plVar13 == (longlong *)0x0) goto LAB_26d05d323;
            }
          }
        }
        else {
          uVar7 = FUN_26d06af40(*puVar12,sVar3,0xc70f6907);
          uVar8 = DAT_26d1673e8;
          uVar10 = uVar7 % DAT_26d1673e8;
          plVar14 = *(longlong **)(DAT_26d1673e0 + uVar10 * 8);
          if (plVar14 == (longlong *)0x0) goto LAB_26d05d340;
          uVar4 = ((longlong *)*plVar14)[0xb];
          plVar5 = (longlong *)*plVar14;
          while (((uVar7 != uVar4 || (sVar3 = puVar12[1], sVar3 != plVar5[2])) ||
                 ((sVar3 != 0 &&
                  (iVar6 = memcmp((void *)*puVar12,(void *)plVar5[1],sVar3), iVar6 != 0))))) {
            plVar13 = (longlong *)*plVar5;
            if ((plVar13 == (longlong *)0x0) ||
               (uVar4 = plVar13[0xb], plVar14 = plVar5, plVar5 = plVar13, uVar10 != uVar4 % uVar8))
            goto LAB_26d05d340;
          }
        }
        if (*plVar14 == 0) goto LAB_26d05d340;
        puVar12 = puVar12 + 4;
      } while (puVar2 != puVar12);
      goto LAB_26d05d343;
    }
  }
LAB_26d05d340:
  uVar15 = 0;
LAB_26d05d343:
  return uVar15 & 0xffffffff;
LAB_26d05d5b8:
  uVar15 = CONCAT71((int7)((ulonglong)plVar14 >> 8),*plVar14 != 0);
  goto LAB_26d05d343;
}


/* Address: 26d05d680; Name: FUN_26d05d680; Status: ok */

uint * FUN_26d05d680(uint *param_1,longlong *param_2,undefined8 *param_3,undefined4 param_4,
                    uint param_5,uint param_6)

{
  ulonglong _Size;
  longlong lVar1;
  longlong lVar2;
  void *_Buf1;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  uint local_5c;
  undefined1 auVar16 [64];
  
  _Size = param_3[1];
  lVar1 = *param_2;
  lVar2 = param_2[3];
  auVar15._4_4_ = param_4;
  auVar15._0_4_ = param_4;
  auVar15._8_4_ = param_4;
  auVar15._12_4_ = param_4;
  auVar16 = ZEXT1664(auVar15);
  if (_Size < 0x7fffffffffffffff) {
    if (_Size == 0) {
      uVar12 = 1;
      while( true ) {
        pauVar11 = (undefined1 (*) [16])((ulonglong)param_6 * 0x58 + lVar2);
        auVar3 = vpcmpeqb_avx(auVar15,*pauVar11);
        uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
        uVar8 = (uint)uVar4;
        if (uVar4 != 0) {
          do {
            uVar14 = 0;
            for (uVar5 = uVar8; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
              uVar14 = uVar14 + 1;
            }
            uVar9 = (ulonglong)uVar14;
            uVar14 = *(uint *)(pauVar11[1] + uVar9 * 4 + 8);
            if (*(longlong *)(lVar1 + 8 + (ulonglong)uVar14 * 0x78) == 0) goto LAB_26d05d778;
            uVar8 = uVar8 - 1 & uVar8;
          } while (uVar8 != 0);
        }
        if (pauVar11[1][param_5] == '\0') goto LAB_26d05d8d1;
        if (*(uint *)(param_2 + 6) == uVar12) break;
        uVar12 = uVar12 + 1;
        param_6 = param_6 + uVar12 & *(uint *)(param_2 + 6);
      }
    }
    else {
      _Buf1 = (void *)*param_3;
      local_5c = 1;
      while( true ) {
        pauVar11 = (undefined1 (*) [16])(lVar2 + (ulonglong)param_6 * 0x58);
        auVar15 = vpcmpeqb_avx(auVar16._0_16_,*pauVar11);
        uVar4 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar15[0xf] >> 7) << 0xf;
        uVar12 = (uint)uVar4;
        if (uVar4 != 0) {
          do {
            uVar8 = 0;
            for (uVar14 = uVar12; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
              uVar8 = uVar8 + 1;
            }
            uVar9 = (ulonglong)uVar8;
            uVar14 = *(uint *)(pauVar11[1] + uVar9 * 4 + 8);
            puVar10 = (undefined8 *)((ulonglong)uVar14 * 0x78 + lVar1);
            if ((_Size == puVar10[1]) && (iVar7 = memcmp(_Buf1,(void *)*puVar10,_Size), iVar7 == 0))
            goto LAB_26d05d778;
            uVar12 = uVar12 - 1 & uVar12;
          } while (uVar12 != 0);
        }
        if (pauVar11[1][param_5] == '\0') goto LAB_26d05d8d1;
        if (local_5c == *(uint *)(param_2 + 6)) break;
        local_5c = local_5c + 1;
        param_6 = param_6 + local_5c & *(uint *)(param_2 + 6);
      }
    }
LAB_26d05d8ea:
    param_6 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar6 = 0;
  }
  else {
    uVar12 = 1;
    while (*(char *)((ulonglong)param_6 * 0x58 + lVar2 + 0x10 + (ulonglong)param_5) != '\0') {
      if (*(uint *)(param_2 + 6) == uVar12) goto LAB_26d05d8ea;
      uVar12 = uVar12 + 1;
      param_6 = param_6 + uVar12 & *(uint *)(param_2 + 6);
    }
LAB_26d05d8d1:
    uVar13 = 0;
    param_6 = 0;
    uVar14 = 0;
    uVar6 = 0;
  }
LAB_26d05d77d:
  *(undefined1 *)((longlong)param_1 + 9) = uVar6;
  param_1[1] = uVar14;
  *param_1 = param_6;
  *(undefined1 *)(param_1 + 2) = uVar13;
  return param_1;
LAB_26d05d778:
  uVar13 = (undefined1)uVar9;
  uVar6 = 1;
  goto LAB_26d05d77d;
}


/* Address: 26d05d940; Name: FUN_26d05d940; Status: ok */

uint * FUN_26d05d940(uint *param_1,undefined8 *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  ulonglong _Size;
  void *_Buf1;
  undefined1 auVar1 [16];
  ushort uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  uint local_5c;
  undefined1 auVar16 [64];
  
  lVar5 = DAT_26d160a68;
  lVar4 = DAT_26d160a50;
  _Size = param_2[1];
  auVar15._4_4_ = param_3;
  auVar15._0_4_ = param_3;
  auVar15._8_4_ = param_3;
  auVar15._12_4_ = param_3;
  auVar16 = ZEXT1664(auVar15);
  if (_Size < 0x7fffffffffffffff) {
    if (_Size == 0) {
      uVar12 = 1;
      while( true ) {
        pauVar11 = (undefined1 (*) [16])((ulonglong)param_5 * 0x58 + DAT_26d160a68);
        auVar1 = vpcmpeqb_avx(auVar15,*pauVar11);
        uVar2 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
        uVar8 = (uint)uVar2;
        if (uVar2 != 0) {
          do {
            uVar14 = 0;
            for (uVar3 = uVar8; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
              uVar14 = uVar14 + 1;
            }
            uVar9 = (ulonglong)uVar14;
            uVar14 = *(uint *)(pauVar11[1] + uVar9 * 4 + 8);
            if (*(longlong *)(DAT_26d160a50 + 8 + (ulonglong)uVar14 * 0x40) == 0)
            goto LAB_26d05da39;
            uVar8 = uVar8 - 1 & uVar8;
          } while (uVar8 != 0);
        }
        if (pauVar11[1][param_4] == '\0') goto LAB_26d05db82;
        if (DAT_26d160a80 == uVar12) break;
        uVar12 = uVar12 + 1;
        param_5 = param_5 + uVar12 & DAT_26d160a80;
      }
    }
    else {
      _Buf1 = (void *)*param_2;
      local_5c = 1;
      while( true ) {
        pauVar11 = (undefined1 (*) [16])(lVar5 + (ulonglong)param_5 * 0x58);
        auVar15 = vpcmpeqb_avx(auVar16._0_16_,*pauVar11);
        uVar2 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar15[0xf] >> 7) << 0xf;
        uVar12 = (uint)uVar2;
        if (uVar2 != 0) {
          do {
            uVar8 = 0;
            for (uVar14 = uVar12; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
              uVar8 = uVar8 + 1;
            }
            uVar9 = (ulonglong)uVar8;
            uVar14 = *(uint *)(pauVar11[1] + uVar9 * 4 + 8);
            puVar10 = (undefined8 *)((ulonglong)uVar14 * 0x40 + lVar4);
            if ((_Size == puVar10[1]) && (iVar7 = memcmp(_Buf1,(void *)*puVar10,_Size), iVar7 == 0))
            goto LAB_26d05da39;
            uVar12 = uVar12 - 1 & uVar12;
          } while (uVar12 != 0);
        }
        if (pauVar11[1][param_4] == '\0') goto LAB_26d05db82;
        if (local_5c == DAT_26d160a80) break;
        local_5c = local_5c + 1;
        param_5 = param_5 + local_5c & DAT_26d160a80;
      }
    }
LAB_26d05db91:
    param_5 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar6 = 0;
  }
  else {
    uVar12 = 1;
    while (*(char *)((ulonglong)param_5 * 0x58 + DAT_26d160a68 + 0x10 + (ulonglong)param_4) != '\0')
    {
      if (DAT_26d160a80 == uVar12) goto LAB_26d05db91;
      uVar12 = uVar12 + 1;
      param_5 = param_5 + uVar12 & DAT_26d160a80;
    }
LAB_26d05db82:
    uVar13 = 0;
    param_5 = 0;
    uVar14 = 0;
    uVar6 = 0;
  }
LAB_26d05da3e:
  *(undefined1 *)((longlong)param_1 + 9) = uVar6;
  *param_1 = param_5;
  param_1[1] = uVar14;
  *(undefined1 *)(param_1 + 2) = uVar13;
  return param_1;
LAB_26d05da39:
  uVar13 = (undefined1)uVar9;
  uVar6 = 1;
  goto LAB_26d05da3e;
}


/* Address: 26d05dbc0; Name: FUN_26d05dbc0; Status: ok */

uint * FUN_26d05dbc0(uint *param_1,longlong *param_2,undefined8 *param_3,undefined4 param_4,
                    uint param_5,uint param_6)

{
  ulonglong _Size;
  longlong lVar1;
  longlong lVar2;
  void *_Buf1;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  uint local_5c;
  undefined1 auVar15 [64];
  
  _Size = param_3[1];
  lVar1 = *param_2;
  lVar2 = param_2[3];
  auVar14._4_4_ = param_4;
  auVar14._0_4_ = param_4;
  auVar14._8_4_ = param_4;
  auVar14._12_4_ = param_4;
  auVar15 = ZEXT1664(auVar14);
  if (_Size < 0x7fffffffffffffff) {
    if (_Size == 0) {
      uVar11 = 1;
      while( true ) {
        pauVar10 = (undefined1 (*) [16])((ulonglong)param_6 * 0x58 + lVar2);
        auVar3 = vpcmpeqb_avx(auVar14,*pauVar10);
        uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
        uVar8 = (uint)uVar4;
        if (uVar4 != 0) {
          do {
            uVar13 = 0;
            for (uVar5 = uVar8; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
              uVar13 = uVar13 + 1;
            }
            uVar9 = (ulonglong)uVar13;
            uVar13 = *(uint *)(pauVar10[1] + uVar9 * 4 + 8);
            if (*(longlong *)(lVar1 + 8 + (ulonglong)uVar13 * 0x28) == 0) goto LAB_26d05dc97;
            uVar8 = uVar8 - 1 & uVar8;
          } while (uVar8 != 0);
        }
        if (pauVar10[1][param_5] == '\0') goto LAB_26d05de11;
        if (*(uint *)(param_2 + 6) == uVar11) break;
        uVar11 = uVar11 + 1;
        param_6 = param_6 + uVar11 & *(uint *)(param_2 + 6);
      }
    }
    else {
      _Buf1 = (void *)*param_3;
      local_5c = 1;
      while( true ) {
        pauVar10 = (undefined1 (*) [16])(lVar2 + (ulonglong)param_6 * 0x58);
        auVar14 = vpcmpeqb_avx(auVar15._0_16_,*pauVar10);
        uVar4 = (ushort)(SUB161(auVar14 >> 7,0) & 1) | (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar14[0xf] >> 7) << 0xf;
        uVar11 = (uint)uVar4;
        if (uVar4 != 0) {
          do {
            uVar8 = 0;
            for (uVar13 = uVar11; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
              uVar8 = uVar8 + 1;
            }
            uVar9 = (ulonglong)uVar8;
            uVar13 = *(uint *)(pauVar10[1] + uVar9 * 4 + 8);
            if ((_Size == *(ulonglong *)(lVar1 + 8 + (ulonglong)uVar13 * 0x28)) &&
               (iVar7 = memcmp(_Buf1,*(void **)(lVar1 + (ulonglong)uVar13 * 0x28),_Size), iVar7 == 0
               )) goto LAB_26d05dc97;
            uVar11 = uVar11 - 1 & uVar11;
          } while (uVar11 != 0);
        }
        if (pauVar10[1][param_5] == '\0') goto LAB_26d05de11;
        if (local_5c == *(uint *)(param_2 + 6)) break;
        local_5c = local_5c + 1;
        param_6 = param_6 + local_5c & *(uint *)(param_2 + 6);
      }
    }
LAB_26d05de2a:
    param_6 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar6 = 0;
  }
  else {
    uVar11 = 1;
    while (*(char *)((ulonglong)param_6 * 0x58 + lVar2 + 0x10 + (ulonglong)param_5) != '\0') {
      if (*(uint *)(param_2 + 6) == uVar11) goto LAB_26d05de2a;
      uVar11 = uVar11 + 1;
      param_6 = param_6 + uVar11 & *(uint *)(param_2 + 6);
    }
LAB_26d05de11:
    uVar12 = 0;
    param_6 = 0;
    uVar13 = 0;
    uVar6 = 0;
  }
LAB_26d05dc9c:
  *(undefined1 *)((longlong)param_1 + 9) = uVar6;
  param_1[1] = uVar13;
  *param_1 = param_6;
  *(undefined1 *)(param_1 + 2) = uVar12;
  return param_1;
LAB_26d05dc97:
  uVar12 = (undefined1)uVar9;
  uVar6 = 1;
  goto LAB_26d05dc9c;
}


/* Address: 26d05de80; Name: FUN_26d05de80; Status: ok */

uint * FUN_26d05de80(uint *param_1,longlong *param_2,size_t *param_3,undefined4 param_4,uint param_5
                    ,uint param_6)

{
  longlong lVar1;
  size_t _Size;
  void *_Buf1;
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  size_t *psVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 uVar12;
  undefined1 auVar13 [64];
  uint local_5c;
  
  lVar1 = *param_2;
  _Size = *param_3;
  _Buf1 = (void *)param_3[1];
  local_5c = 1;
  auVar13 = ZEXT1664(CONCAT412(param_4,CONCAT48(param_4,CONCAT44(param_4,param_4))));
  lVar2 = param_2[3];
  do {
    pauVar11 = (undefined1 (*) [16])((ulonglong)param_6 * 0x58 + lVar2);
    auVar3 = vpcmpeqb_avx(auVar13._0_16_,*pauVar11);
    uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
    uVar9 = (uint)uVar4;
    if (uVar4 != 0) {
      do {
        uVar10 = 0;
        for (uVar5 = uVar9; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar10 = uVar10 + 1;
        }
        uVar12 = (undefined1)uVar10;
        uVar10 = *(uint *)(pauVar11[1] + (ulonglong)uVar10 * 4 + 8);
        psVar8 = (size_t *)((ulonglong)uVar10 * 0x10 + lVar1);
        if (*psVar8 == _Size) {
          if (_Size != 0) {
            iVar7 = memcmp(_Buf1,(void *)psVar8[1],_Size);
            if (iVar7 != 0) goto LAB_26d05df0d;
          }
          uVar6 = 1;
          goto LAB_26d05df66;
        }
LAB_26d05df0d:
        uVar9 = uVar9 - 1 & uVar9;
      } while (uVar9 != 0);
    }
    if (pauVar11[1][param_5] == '\0') {
      param_6 = 0;
      uVar10 = 0;
      uVar6 = 0;
      uVar12 = 0;
      goto LAB_26d05df66;
    }
    if (*(uint *)(param_2 + 6) == local_5c) {
      param_6 = 0;
      uVar10 = 0;
      uVar12 = 0;
      uVar6 = 0;
LAB_26d05df66:
      *(undefined1 *)((longlong)param_1 + 9) = uVar6;
      *param_1 = param_6;
      param_1[1] = uVar10;
      *(undefined1 *)(param_1 + 2) = uVar12;
      return param_1;
    }
    local_5c = local_5c + 1;
    param_6 = param_6 + local_5c & *(uint *)(param_2 + 6);
  } while( true );
}


/* Address: 26d05dfb0; Name: FUN_26d05dfb0; Status: ok */

uint * FUN_26d05dfb0(uint *param_1,longlong *param_2,size_t *param_3,undefined4 param_4,uint param_5
                    ,uint param_6)

{
  longlong lVar1;
  size_t _Size;
  void *_Buf1;
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 uVar11;
  undefined1 auVar12 [64];
  uint local_5c;
  
  lVar1 = *param_2;
  _Size = *param_3;
  _Buf1 = (void *)param_3[1];
  local_5c = 1;
  auVar12 = ZEXT1664(CONCAT412(param_4,CONCAT48(param_4,CONCAT44(param_4,param_4))));
  lVar2 = param_2[3];
  do {
    pauVar10 = (undefined1 (*) [16])((ulonglong)param_6 * 0x58 + lVar2);
    auVar3 = vpcmpeqb_avx(auVar12._0_16_,*pauVar10);
    uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
    uVar8 = (uint)uVar4;
    if (uVar4 != 0) {
      do {
        uVar9 = 0;
        for (uVar5 = uVar8; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar9 = uVar9 + 1;
        }
        uVar11 = (undefined1)uVar9;
        uVar9 = *(uint *)(pauVar10[1] + (ulonglong)uVar9 * 4 + 8);
        if (*(size_t *)(lVar1 + (ulonglong)uVar9 * 0x18) == _Size) {
          if (_Size != 0) {
            iVar7 = memcmp(_Buf1,*(void **)(lVar1 + 8 + (ulonglong)uVar9 * 0x18),_Size);
            if (iVar7 != 0) goto LAB_26d05e03b;
          }
          uVar6 = 1;
          goto LAB_26d05e097;
        }
LAB_26d05e03b:
        uVar8 = uVar8 - 1 & uVar8;
      } while (uVar8 != 0);
    }
    if (pauVar10[1][param_5] == '\0') {
      param_6 = 0;
      uVar9 = 0;
      uVar6 = 0;
      uVar11 = 0;
      goto LAB_26d05e097;
    }
    if (*(uint *)(param_2 + 6) == local_5c) {
      param_6 = 0;
      uVar9 = 0;
      uVar11 = 0;
      uVar6 = 0;
LAB_26d05e097:
      *(undefined1 *)((longlong)param_1 + 9) = uVar6;
      *param_1 = param_6;
      param_1[1] = uVar9;
      *(undefined1 *)(param_1 + 2) = uVar11;
      return param_1;
    }
    local_5c = local_5c + 1;
    param_6 = param_6 + local_5c & *(uint *)(param_2 + 6);
  } while( true );
}


/* Address: 26d05e0e0; Name: FUN_26d05e0e0; Status: ok */

char * FUN_26d05e0e0(void)

{
  return "__gnu_cxx::__concurrence_lock_error";
}


/* Address: 26d05e0f0; Name: FUN_26d05e0f0; Status: ok */

char * FUN_26d05e0f0(void)

{
  return "__gnu_cxx::__concurrence_wait_error";
}


/* Address: 26d05e100; Name: FUN_26d05e100; Status: ok */

char * FUN_26d05e100(void)

{
  return "__gnu_cxx::__concurrence_unlock_error";
}


/* Address: 26d05e110; Name: FUN_26d05e110; Status: ok */

char * FUN_26d05e110(void)

{
  return "__gnu_cxx::__concurrence_broadcast_error";
}


/* Address: 26d05e120; Name: FUN_26d05e120; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_26d05e120(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  size_t _Size;
  ulonglong _Size_00;
  bool bVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  void *_Buf1;
  ulonglong uVar11;
  
  uVar6 = DAT_26d1673f8;
  lVar2 = _UNK_26d08c028;
  _Size = param_2[1];
  param_1[1] = _DAT_26d08c020;
  param_1[2] = lVar2;
  plVar7 = DAT_26d1673f0;
  if (0x14 < uVar6) {
    uVar5 = FUN_26d06af40(*param_2,_Size,0xc70f6907);
    uVar6 = DAT_26d1673e8;
    param_1[1] = uVar5;
    uVar8 = uVar5 % uVar6;
    plVar7 = *(longlong **)(DAT_26d1673e0 + uVar8 * 8);
    param_1[2] = uVar8;
    if (plVar7 != (longlong *)0x0) {
      plVar9 = (longlong *)*plVar7;
      _Size_00 = param_2[1];
      uVar11 = plVar9[0xb];
      if (_Size_00 < 0x7fffffffffffffff) {
        if (_Size_00 != 0) {
          plVar10 = plVar7;
          if (uVar5 != uVar11) goto LAB_26d05e235;
          while ((plVar7 = plVar10, _Size_00 != plVar9[2] ||
                 (iVar4 = memcmp((void *)*param_2,(void *)plVar9[1],_Size_00), iVar4 != 0))) {
LAB_26d05e235:
            plVar3 = (longlong *)*plVar9;
            plVar10 = plVar9;
            while( true ) {
              plVar7 = plVar3;
              if (plVar7 == (longlong *)0x0) goto LAB_26d05e270;
              if (uVar8 != (ulonglong)plVar7[0xb] % uVar6) goto LAB_26d05e300;
              plVar9 = plVar7;
              if (uVar5 == plVar7[0xb]) break;
              plVar3 = (longlong *)*plVar7;
              plVar10 = plVar7;
            }
          }
LAB_26d05e270:
          *param_1 = (longlong)plVar7;
          return param_1;
        }
        do {
          plVar10 = plVar9;
          if (((uVar5 == uVar11) && (plVar10[2] == 0)) ||
             (plVar7 = (longlong *)*plVar10, plVar7 == (longlong *)0x0)) goto LAB_26d05e270;
          uVar11 = plVar7[0xb];
          plVar9 = plVar7;
          plVar7 = plVar10;
        } while (uVar8 == uVar11 % uVar6);
      }
    }
LAB_26d05e300:
    *param_1 = 0;
    return param_1;
  }
  *param_1 = (longlong)&DAT_26d1673f0;
  if (plVar7 != (longlong *)0x0) {
    if (_Size != 0) {
      _Buf1 = (void *)*param_2;
      do {
        if ((_Size == plVar7[2]) && (iVar4 = memcmp(_Buf1,(void *)plVar7[1],_Size), iVar4 == 0)) {
          return param_1;
        }
        *param_1 = (longlong)plVar7;
        plVar7 = (longlong *)*plVar7;
      } while (plVar7 != (longlong *)0x0);
      goto LAB_26d05e2c4;
    }
    bVar1 = false;
    do {
      plVar9 = plVar7;
      if (plVar9[2] == 0) {
        if (!bVar1) {
          return param_1;
        }
        *param_1 = (longlong)param_3;
        return param_1;
      }
      bVar1 = true;
      plVar7 = (longlong *)*plVar9;
      param_3 = plVar9;
    } while ((longlong *)*plVar9 != (longlong *)0x0);
  }
  _Buf1 = (void *)*param_2;
LAB_26d05e2c4:
  *param_1 = 0;
  uVar6 = FUN_26d06af40(_Buf1,_Size,0xc70f6907);
  param_1[1] = uVar6;
  param_1[2] = uVar6 % DAT_26d1673e8;
  return param_1;
}


/* Address: 26d05e3a0; Name: FUN_26d05e3a0; Status: ok */

undefined8 FUN_26d05e3a0(longlong param_1)

{
  return *(undefined8 *)(param_1 + 8);
}


/* Address: 26d05e3b0; Name: FUN_26d05e3b0; Status: ok */

void FUN_26d05e3b0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[0x23];
  puVar2 = (undefined8 *)param_1[0x22];
  if (puVar1 != puVar2) {
    do {
      if ((undefined8 *)puVar2[4] != puVar2 + 6) {
        free((undefined8 *)puVar2[4]);
      }
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        free((undefined8 *)*puVar2);
      }
      puVar2 = puVar2 + 8;
    } while (puVar1 != puVar2);
    puVar2 = (undefined8 *)param_1[0x22];
  }
  if (puVar2 != (undefined8 *)0x0) {
    free(puVar2);
  }
  puVar1 = (undefined8 *)param_1[0x20];
  puVar2 = (undefined8 *)param_1[0x1f];
  if (puVar1 != puVar2) {
    do {
      if ((undefined8 *)puVar2[4] != puVar2 + 6) {
        free((undefined8 *)puVar2[4]);
      }
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        free((undefined8 *)*puVar2);
      }
      puVar2 = puVar2 + 9;
    } while (puVar1 != puVar2);
    puVar2 = (undefined8 *)param_1[0x1f];
  }
  if (puVar2 != (undefined8 *)0x0) {
    free(puVar2);
  }
  if ((void *)param_1[0x1c] != (void *)0x0) {
    free((void *)param_1[0x1c]);
  }
  if ((void *)param_1[0x19] != (void *)0x0) {
    free((void *)param_1[0x19]);
  }
  if ((void *)param_1[0x16] != (void *)0x0) {
    free((void *)param_1[0x16]);
  }
  if ((void *)param_1[0x13] != (void *)0x0) {
    free((void *)param_1[0x13]);
  }
  if ((void *)param_1[0x10] != (void *)0x0) {
    free((void *)param_1[0x10]);
  }
  puVar1 = (undefined8 *)param_1[0xc];
  puVar2 = (undefined8 *)param_1[0xb];
  if (puVar1 != puVar2) {
    do {
      if ((undefined8 *)puVar2[4] != puVar2 + 6) {
        free((undefined8 *)puVar2[4]);
      }
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        free((undefined8 *)*puVar2);
      }
      puVar2 = puVar2 + 8;
    } while (puVar1 != puVar2);
    puVar2 = (undefined8 *)param_1[0xb];
  }
  if (puVar2 != (undefined8 *)0x0) {
    free(puVar2);
  }
  if (param_1[7] != 0) {
    free((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar1 != puVar2) {
    do {
      if ((undefined8 *)puVar2[4] != puVar2 + 6) {
        free((undefined8 *)puVar2[4]);
      }
      if ((undefined8 *)*puVar2 != puVar2 + 2) {
        free((undefined8 *)*puVar2);
      }
      puVar2 = puVar2 + 9;
    } while (puVar1 != puVar2);
    puVar2 = (undefined8 *)*param_1;
  }
  if (puVar2 != (undefined8 *)0x0) {
    free(puVar2);
  }
  free(param_1);
  return;
}


/* Address: 26d05e650; Name: FUN_26d05e650; Status: ok */

void FUN_26d05e650(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  puVar1 = *(undefined8 **)((longlong)param_1 + 0x30);
  _Memory = *(undefined8 **)((longlong)param_1 + 0x28);
  if (puVar1 != _Memory) {
    do {
      if ((undefined8 *)_Memory[0xc] != _Memory + 0xe) {
        free((undefined8 *)_Memory[0xc]);
      }
      if ((undefined8 *)_Memory[8] != _Memory + 10) {
        free((undefined8 *)_Memory[8]);
      }
      if ((undefined8 *)_Memory[4] != _Memory + 6) {
        free((undefined8 *)_Memory[4]);
      }
      if ((undefined8 *)*_Memory != _Memory + 2) {
        free((undefined8 *)*_Memory);
      }
      _Memory = _Memory + 0x11;
    } while (puVar1 != _Memory);
    _Memory = *(undefined8 **)((longlong)param_1 + 0x28);
  }
  if (_Memory != (undefined8 *)0x0) {
    free(_Memory);
  }
  if (*(void **)((longlong)param_1 + 8) != (void *)((longlong)param_1 + 0x18)) {
    free(*(void **)((longlong)param_1 + 8));
  }
  free(param_1);
  return;
}


/* Address: 26d05e730; Name: FUN_26d05e730; Status: ok */

void FUN_26d05e730(longlong *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *_Memory;
  void *_Memory_00;
  
  if ((longlong *)param_1[0x12] != param_1 + 0x14) {
    free((longlong *)param_1[0x12]);
  }
  if ((void *)param_1[0xf] != (void *)0x0) {
    free((void *)param_1[0xf]);
  }
  if ((void *)param_1[0xc] != (void *)0x0) {
    free((void *)param_1[0xc]);
  }
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    free((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  pvVar1 = (void *)param_1[1];
  _Memory_00 = (void *)*param_1;
  if (pvVar1 != _Memory_00) {
    do {
      puVar2 = *(undefined8 **)((longlong)_Memory_00 + 0x178);
      _Memory = *(undefined8 **)((longlong)_Memory_00 + 0x170);
      if (puVar2 != _Memory) {
        do {
          if ((undefined8 *)*_Memory != _Memory + 2) {
            free((undefined8 *)*_Memory);
          }
          _Memory = _Memory + 4;
        } while (puVar2 != _Memory);
        _Memory = *(undefined8 **)((longlong)_Memory_00 + 0x170);
      }
      if (_Memory != (undefined8 *)0x0) {
        free(_Memory);
      }
      if (*(void **)((longlong)_Memory_00 + 0x150) != (void *)((longlong)_Memory_00 + 0x160)) {
        free(*(void **)((longlong)_Memory_00 + 0x150));
      }
      if (*(void **)((longlong)_Memory_00 + 0x130) != (void *)((longlong)_Memory_00 + 0x140)) {
        free(*(void **)((longlong)_Memory_00 + 0x130));
      }
      if (*(void **)((longlong)_Memory_00 + 0x110) != (void *)((longlong)_Memory_00 + 0x120)) {
        free(*(void **)((longlong)_Memory_00 + 0x110));
      }
      if (*(void **)((longlong)_Memory_00 + 0xf0) != (void *)((longlong)_Memory_00 + 0x100)) {
        free(*(void **)((longlong)_Memory_00 + 0xf0));
      }
      if (*(void **)((longlong)_Memory_00 + 0xd0) != (void *)((longlong)_Memory_00 + 0xe0)) {
        free(*(void **)((longlong)_Memory_00 + 0xd0));
      }
      if (*(void **)((longlong)_Memory_00 + 0xb0) != (void *)((longlong)_Memory_00 + 0xc0)) {
        free(*(void **)((longlong)_Memory_00 + 0xb0));
      }
      if (*(void **)((longlong)_Memory_00 + 0x90) != (void *)((longlong)_Memory_00 + 0xa0)) {
        free(*(void **)((longlong)_Memory_00 + 0x90));
      }
      if (*(void **)((longlong)_Memory_00 + 0x70) != (void *)((longlong)_Memory_00 + 0x80)) {
        free(*(void **)((longlong)_Memory_00 + 0x70));
      }
      if (*(void **)((longlong)_Memory_00 + 0x50) != (void *)((longlong)_Memory_00 + 0x60)) {
        free(*(void **)((longlong)_Memory_00 + 0x50));
      }
      if (*(void **)((longlong)_Memory_00 + 0x30) != (void *)((longlong)_Memory_00 + 0x40)) {
        free(*(void **)((longlong)_Memory_00 + 0x30));
      }
      if (*(void **)((longlong)_Memory_00 + 0x10) != (void *)((longlong)_Memory_00 + 0x20)) {
        free(*(void **)((longlong)_Memory_00 + 0x10));
      }
      _Memory_00 = (void *)((longlong)_Memory_00 + 400);
    } while (pvVar1 != _Memory_00);
    _Memory_00 = (void *)*param_1;
  }
  if (_Memory_00 != (void *)0x0) {
    free(_Memory_00);
  }
  free(param_1);
  return;
}


/* Address: 26d05e9f0; Name: FUN_26d05e9f0; Status: ok */

undefined8 FUN_26d05e9f0(ulonglong *param_1,char *param_2)

{
  int iVar1;
  size_t _Size;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  _Size = strlen(param_2);
  uVar2 = 0;
  if ((_Size <= *param_1) && (uVar2 = 1, _Size != 0)) {
    iVar1 = memcmp((void *)param_1[1],param_2,_Size);
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
  }
  return uVar2;
}


/* Address: 26d05ea30; Name: FUN_26d05ea30; Status: ok */

ulonglong FUN_26d05ea30(ulonglong *param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong _Size;
  
  uVar2 = *param_2;
  uVar3 = *param_1;
  _Size = uVar3;
  if (uVar2 <= uVar3) {
    _Size = uVar2;
  }
  if (_Size != 0) {
    uVar1 = memcmp((void *)param_1[1],(void *)param_2[1],_Size);
    if (uVar1 != 0) {
      return (ulonglong)uVar1;
    }
  }
  uVar3 = uVar3 - uVar2;
  uVar2 = 0x7fffffff;
  if (((longlong)uVar3 < 0x80000000) && (uVar2 = 0x80000000, -0x80000001 < (longlong)uVar3)) {
    uVar2 = uVar3 & 0xffffffff;
  }
  return uVar2;
}


/* Address: 26d05ea90; Name: FUN_26d05ea90; Status: ok */

char * FUN_26d05ea90(void)

{
  return "std::bad_array_new_length";
}


/* Address: 26d05eaa0; Name: FUN_26d05eaa0; Status: ok */

undefined8 FUN_26d05eaa0(undefined8 param_1,longlong *param_2,DWORD param_3)

{
  code *pcVar1;
  HLOCAL hMem;
  DWORD DVar2;
  char *_Str;
  size_t sVar3;
  ulonglong uVar4;
  HLOCAL local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined1 local_38 [24];
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  pcVar1 = *(code **)(*param_2 + 0x20);
  if (pcVar1 == FUN_26d0594e0) {
    local_50 = (HLOCAL)0x0;
    DVar2 = FormatMessageA(0x1300,(LPCVOID)0x0,param_3,0x400,(LPSTR)&local_50,0,(va_list *)0x0);
    hMem = local_50;
    if (DVar2 == 0) {
      local_48 = local_38;
      FUN_26d065b20(&local_48,"Unknown error code","");
    }
    else {
      uVar4 = (ulonglong)DVar2;
      if ((2 < DVar2) && (*(short *)((longlong)local_50 + (uVar4 - 2)) == 0xa0d)) {
        uVar4 = (ulonglong)(DVar2 - 3);
        if (*(char *)((longlong)local_50 + (ulonglong)(DVar2 - 3)) != '.') {
          uVar4 = (ulonglong)(DVar2 - 2);
        }
      }
      local_48 = local_38;
      if ((local_50 == (HLOCAL)0x0) && (uVar4 != 0)) {
        if (local_20 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
          FUN_26d07e580("basic_string: construction from null is not valid");
        }
        goto LAB_26d05ec97;
      }
      FUN_26d065b20(&local_48,local_50,(longlong)local_50 + uVar4);
      if (hMem != (HLOCAL)0x0) {
        LocalFree(hMem);
      }
    }
  }
  else if (pcVar1 == FUN_26d059650) {
    _Str = strerror(param_3);
    local_48 = local_38;
    if (_Str == (char *)0x0) {
      FUN_26d065b20(&local_48,"Unknown error","");
    }
    else {
      sVar3 = strlen(_Str);
      FUN_26d065b20(&local_48,_Str,_Str + sVar3);
    }
  }
  else {
    (*pcVar1)(&local_48);
  }
  FUN_26d061a70(param_1,local_48,local_40);
  if (local_48 != local_38) {
    free(local_48);
  }
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
LAB_26d05ec97:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d05ed00; Name: FUN_26d05ed00; Status: ok */

undefined4 * FUN_26d05ed00(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  *(undefined8 *)(param_1 + 2) = param_2;
  return param_1;
}


/* Address: 26d05ed40; Name: FUN_26d05ed40; Status: ok */

uint FUN_26d05ed40(float *param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint *puVar5;
  double dVar6;
  
  if (0xd < param_2) {
    puVar5 = (uint *)&DAT_26d117a58;
    lVar2 = 0xf9;
    do {
      lVar4 = lVar2 >> 1;
      uVar3 = (ulonglong)puVar5[lVar4];
      if (uVar3 < param_2) {
        puVar5 = puVar5 + lVar4 + 1;
      }
      lVar2 = (lVar2 - lVar4) + -1;
      if (param_2 <= uVar3) {
        lVar2 = lVar4;
      }
    } while (0 < lVar2);
    uVar1 = *puVar5;
    if (puVar5 == (uint *)&DAT_26d117e3c) {
      uVar3 = 0xffffffffffffffff;
    }
    else {
      dVar6 = (double)uVar1 * (double)*param_1;
      if ((double)((ulonglong)dVar6 & DAT_26d08fcd8) < DAT_26d08fcc0) {
        dVar6 = (double)((ulonglong)
                         ((double)(longlong)dVar6 -
                         (double)(-(ulonglong)(dVar6 < (double)(longlong)dVar6) & DAT_26d08fcc8)) |
                        ~DAT_26d08fcd8 & (ulonglong)dVar6);
      }
      if (DAT_26d08fcd0 <= dVar6) {
        uVar3 = (longlong)(dVar6 - DAT_26d08fcd0) ^ 0x8000000000000000;
      }
      else {
        uVar3 = (ulonglong)dVar6;
      }
    }
    *(ulonglong *)(param_1 + 2) = uVar3;
    return uVar1;
  }
  if (param_2 == 0) {
    return 1;
  }
  dVar6 = (double)(byte)(&DAT_26d136050)[param_2] * (double)*param_1;
  uVar1 = (uint)(byte)(&DAT_26d136050)[param_2];
  if ((double)((ulonglong)dVar6 & DAT_26d08fcd8) < DAT_26d08fcc0) {
    dVar6 = (double)((ulonglong)
                     ((double)(longlong)dVar6 -
                     (double)(-(ulonglong)(dVar6 < (double)(longlong)dVar6) & DAT_26d08fcc8)) |
                    ~DAT_26d08fcd8 & (ulonglong)dVar6);
  }
  if (dVar6 < DAT_26d08fcd0) {
    *(longlong *)(param_1 + 2) = (longlong)dVar6;
    return uVar1;
  }
  *(longlong *)(param_1 + 2) = (longlong)(dVar6 - DAT_26d08fcd0);
  *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) ^ 0x8000000000000000;
  return uVar1;
}


/* Address: 26d05ef40; Name: FUN_26d05ef40; Status: ok */

undefined1 (*) [16]
FUN_26d05ef40(undefined1 (*param_1) [16],float *param_2,ulonglong param_3,longlong param_4,
             longlong param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar2 = param_4 + param_5;
  if (uVar2 <= *(ulonglong *)(param_2 + 2)) goto LAB_26d05f0ce;
  if ((*(ulonglong *)(param_2 + 2) == 0) && (uVar2 < 0xb)) {
    dVar4 = (double)*param_2;
    dVar3 = DAT_26d08fce0 / dVar4;
    if ((longlong)param_3 < 0) goto LAB_26d05ef90;
LAB_26d05f04f:
    dVar5 = (double)(longlong)param_3;
    if (dVar5 <= dVar3) goto LAB_26d05efb6;
  }
  else {
    dVar4 = (double)*param_2;
    dVar3 = (double)uVar2 / dVar4;
    if (-1 < (longlong)param_3) goto LAB_26d05f04f;
LAB_26d05ef90:
    dVar5 = (double)param_3;
    if (dVar5 <= dVar3) {
LAB_26d05efb6:
      if ((double)((ulonglong)dVar3 & DAT_26d08fcd8) < DAT_26d08fcc0) {
        dVar3 = (double)((ulonglong)
                         ((double)(longlong)dVar3 -
                         (double)(-(ulonglong)(dVar3 < (double)(longlong)dVar3) &
                                 (ulonglong)DAT_26d08fcc8)) | ~DAT_26d08fcd8 & (ulonglong)dVar3);
      }
      dVar3 = dVar3 + DAT_26d08fcc8;
      if (DAT_26d08fcd0 <= dVar3) {
        uVar2 = (longlong)(dVar3 - DAT_26d08fcd0) ^ 0x8000000000000000;
      }
      else {
        uVar2 = (ulonglong)dVar3;
      }
      if (uVar2 < param_3 * 2) {
        uVar2 = param_3 * 2;
      }
      uVar1 = FUN_26d05ed40(param_2,uVar2);
      *(undefined8 *)(*param_1 + 8) = uVar1;
      (*param_1)[0] = 1;
      return param_1;
    }
  }
  dVar4 = dVar4 * dVar5;
  if ((double)((ulonglong)dVar4 & DAT_26d08fcd8) < DAT_26d08fcc0) {
    dVar4 = (double)((ulonglong)
                     ((double)(longlong)dVar4 -
                     (double)(-(ulonglong)(dVar4 < (double)(longlong)dVar4) &
                             (ulonglong)DAT_26d08fcc8)) | ~DAT_26d08fcd8 & (ulonglong)dVar4);
  }
  if (DAT_26d08fcd0 <= dVar4) {
    *(longlong *)(param_2 + 2) = (longlong)(dVar4 - DAT_26d08fcd0);
    *(ulonglong *)(param_2 + 2) = *(ulonglong *)(param_2 + 2) ^ 0x8000000000000000;
  }
  else {
    *(longlong *)(param_2 + 2) = (longlong)dVar4;
  }
LAB_26d05f0ce:
  *param_1 = (undefined1  [16])0x0;
  return param_1;
}


/* Address: 26d05f170; Name: FUN_26d05f170; Status: ok */

char * FUN_26d05f170(void)

{
  return "std::bad_alloc";
}


/* Address: 26d05f180; Name: FUN_26d05f180; Status: ok */

undefined8 FUN_26d05f180(void)

{
  return 0;
}


/* Address: 26d05f190; Name: FUN_26d05f190; Status: ok */

undefined8 FUN_26d05f190(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  uVar2 = 1;
  if (param_2 != param_1) {
    uVar2 = 0;
    if (**(char **)(param_1 + 8) != '*') {
      iVar1 = strcmp(*(char **)(param_1 + 8),
                     *(char **)(param_2 + 8) + (**(char **)(param_2 + 8) == '*'));
      uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
    }
  }
  return uVar2;
}


/* Address: 26d05f1d0; Name: FUN_26d05f1d0; Status: ok */

size_t * FUN_26d05f1d0(undefined1 *param_1,longlong param_2)

{
  size_t *psVar1;
  size_t *_Dst;
  size_t _Size;
  size_t *psVar2;
  
  if (param_1 == (undefined1 *)0x0) {
    if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e580("basic_string::_S_construct null not valid");
    }
    _Size = 0;
    psVar1 = (size_t *)FUN_26d05f2a0(0,0);
    _Dst = psVar1 + 3;
    psVar2 = _Dst;
  }
  else {
    _Size = param_2 - (longlong)param_1;
    psVar1 = (size_t *)FUN_26d05f2a0(_Size,0);
    _Dst = psVar1 + 3;
    if (_Size == 1) {
      *(undefined1 *)(psVar1 + 3) = *param_1;
      psVar2 = (size_t *)((longlong)psVar1 + 0x19);
    }
    else {
      psVar2 = (size_t *)((longlong)psVar1 + _Size + 0x18);
      if (_Size != 0) {
        _Dst = memcpy(_Dst,param_1,_Size);
      }
    }
  }
  *(undefined4 *)(psVar1 + 2) = 0;
  *psVar1 = _Size;
  *(undefined1 *)psVar2 = 0;
  return _Dst;
}


/* Address: 26d05f290; Name: free; Status: ok */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x00026ce82de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}


/* Address: 26d05f2a0; Name: FUN_26d05f2a0; Status: ok */

void FUN_26d05f2a0(ulonglong param_1,ulonglong param_2)

{
  longlong lVar1;
  
  if (param_1 < 0x3ffffffffffffffa) {
    if (param_2 < param_1) {
      if (param_1 < param_2 * 2) {
        param_1 = param_2 * 2;
      }
      if (((0x1000 < param_1 + 0x39) && (param_2 < param_1)) &&
         (param_1 = (param_1 + 0x1000) - (ulonglong)((uint)(param_1 + 0x39) & 0xfff),
         0x3ffffffffffffff9 < param_1)) {
        param_1 = 0x3ffffffffffffff9;
      }
    }
    lVar1 = FUN_26d073360(param_1 + 0x19);
    *(ulonglong *)(lVar1 + 8) = param_1;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e5d0("basic_string::_S_create");
}


/* Address: 26d05f340; Name: FUN_26d05f340; Status: ok */

longlong * FUN_26d05f340(undefined8 *param_1,ulonglong param_2,ulonglong param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong *plVar7;
  char local_48 [8];
  ulonglong local_40;
  
  FUN_26d05ef40(local_48,param_1 + 4,param_1[1],param_1[3],1);
  if (local_48[0] == '\0') {
    puVar5 = (undefined8 *)*param_1;
  }
  else {
    if (local_40 == 1) {
      puVar5 = param_1 + 6;
      param_1[6] = 0;
    }
    else {
      if (local_40 >> 0x3c != 0) {
        if (local_40 >> 0x3d != 0) {
          puVar5 = (undefined8 *)FUN_26d073650(8);
          puVar4 = PTR_PTR_26d090578;
          *puVar5 = PTR_DAT_26d0905b0 + 0x10;
                    /* WARNING: Subroutine does not return */
          FUN_26d073aa0(puVar5,puVar4,FUN_26d062300);
        }
        puVar5 = (undefined8 *)FUN_26d073650(8);
        puVar4 = PTR_PTR_26d090580;
        *puVar5 = PTR_DAT_26d0905b8 + 0x10;
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar5,puVar4,FUN_26d067fd0);
      }
      puVar5 = (undefined8 *)FUN_26d073360(local_40 * 8);
      memset(puVar5,0,local_40 * 8);
    }
    plVar7 = (longlong *)param_1[2];
    param_1[2] = 0;
    if (plVar7 != (longlong *)0x0) {
      uVar6 = 0;
      do {
        while( true ) {
          plVar2 = (longlong *)*plVar7;
          uVar3 = plVar7[5];
          plVar1 = puVar5 + uVar3 % local_40;
          if ((longlong *)*plVar1 != (longlong *)0x0) break;
          *plVar7 = param_1[2];
          param_1[2] = plVar7;
          *plVar1 = (longlong)(param_1 + 2);
          if (*plVar7 != 0) {
            puVar5[uVar6] = plVar7;
          }
          uVar6 = uVar3 % local_40;
          plVar7 = plVar2;
          if (plVar2 == (longlong *)0x0) goto LAB_26d05f48e;
        }
        *plVar7 = *(longlong *)*plVar1;
        *(longlong **)*plVar1 = plVar7;
        plVar7 = plVar2;
      } while (plVar2 != (longlong *)0x0);
    }
LAB_26d05f48e:
    if ((undefined8 *)*param_1 != param_1 + 6) {
      free((undefined8 *)*param_1);
    }
    param_1[1] = local_40;
    param_2 = param_3 % local_40;
    *param_1 = puVar5;
  }
  plVar7 = puVar5 + param_2;
  param_4[5] = param_3;
  if ((longlong *)*plVar7 == (longlong *)0x0) {
    *param_4 = param_1[2];
    param_1[2] = param_4;
    if (*param_4 != 0) {
      puVar5[*(ulonglong *)(*param_4 + 0x28) % (ulonglong)param_1[1]] = param_4;
    }
    *plVar7 = (longlong)(param_1 + 2);
  }
  else {
    *param_4 = *(longlong *)*plVar7;
    *(longlong **)*plVar7 = param_4;
  }
  param_1[3] = param_1[3] + 1;
  return param_4;
}


/* Address: 26d05f580; Name: FUN_26d05f580; Status: ok */

void FUN_26d05f580(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  _Memory = (undefined8 *)param_1[2];
  while (_Memory != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*_Memory;
    if ((undefined8 *)_Memory[1] != _Memory + 3) {
      free((undefined8 *)_Memory[1]);
    }
    free(_Memory);
    _Memory = puVar1;
  }
  if ((undefined8 *)*param_1 != param_1 + 6) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26d05f600; Name: FUN_26d05f600; Status: ok */

longlong * FUN_26d05f600(longlong *param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  longlong *plVar1;
  size_t sVar2;
  ulonglong _Size;
  undefined1 *_Src;
  longlong *plVar3;
  undefined *puVar4;
  undefined1 uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  void *_Buf1;
  char local_58 [8];
  ulonglong local_50;
  
  sVar2 = param_3[1];
  if ((ulonglong)param_2[3] < 0x15) {
    plVar9 = (longlong *)param_2[2];
    if (plVar9 == (longlong *)0x0) {
LAB_26d05f7f0:
      _Buf1 = (void *)*param_3;
    }
    else {
      plVar8 = param_2 + 2;
      if (sVar2 == 0) {
        do {
          plVar15 = plVar9;
          if (plVar15[2] == 0) goto LAB_26d05f76b;
          plVar9 = (longlong *)*plVar15;
          plVar8 = plVar15;
        } while ((longlong *)*plVar15 != (longlong *)0x0);
        goto LAB_26d05f7f0;
      }
      _Buf1 = (void *)*param_3;
      do {
        plVar15 = plVar9;
        if ((sVar2 == plVar15[2]) && (iVar6 = memcmp(_Buf1,(void *)plVar15[1],sVar2), iVar6 == 0))
        goto LAB_26d05f76b;
        plVar9 = (longlong *)*plVar15;
        plVar8 = plVar15;
      } while ((longlong *)*plVar15 != (longlong *)0x0);
    }
    uVar7 = FUN_26d06af40(_Buf1,sVar2,0xc70f6907);
    uVar13 = uVar7 % (ulonglong)param_2[1];
  }
  else {
    uVar7 = FUN_26d06af40(*param_3,sVar2,0xc70f6907);
    uVar14 = param_2[1];
    uVar13 = uVar7 % uVar14;
    plVar8 = *(longlong **)(*param_2 + uVar13 * 8);
    if (plVar8 != (longlong *)0x0) {
      plVar9 = (longlong *)*plVar8;
      _Size = param_3[1];
      uVar12 = plVar9[6];
      if (_Size < 0x7fffffffffffffff) {
        if (_Size != 0) {
          if ((uVar12 == uVar7) && (_Size == plVar9[2])) goto LAB_26d05f6d2;
          do {
            do {
              plVar8 = plVar9;
              plVar9 = (longlong *)*plVar8;
              if ((plVar9 == (longlong *)0x0) || ((ulonglong)plVar9[6] % uVar14 != uVar13))
              goto LAB_26d05f811;
            } while ((plVar9[6] != uVar7) || (_Size != plVar9[2]));
LAB_26d05f6d2:
            iVar6 = memcmp((void *)*param_3,(void *)plVar9[1],_Size);
          } while (iVar6 != 0);
LAB_26d05f76b:
          *param_1 = *plVar8;
          uVar5 = 0;
          goto LAB_26d05f774;
        }
        do {
          plVar15 = plVar9;
          if ((uVar12 == uVar7) && (plVar15[2] == 0)) goto LAB_26d05f76b;
          plVar9 = (longlong *)*plVar15;
        } while ((plVar9 != (longlong *)0x0) &&
                (uVar12 = plVar9[6], plVar8 = plVar15, uVar12 % uVar14 == uVar13));
      }
    }
  }
LAB_26d05f811:
  plVar8 = (longlong *)FUN_26d073360(0x38);
  uVar14 = param_3[1];
  _Src = (undefined1 *)*param_3;
  *plVar8 = 0;
  plVar9 = plVar8 + 3;
  plVar8[1] = (longlong)plVar9;
  sVar2 = uVar14 + 1;
  if (uVar14 < 0x10) {
    if (uVar14 != 0) goto LAB_26d05f98f;
    *(undefined1 *)(plVar8 + 3) = *_Src;
  }
  else {
    lVar10 = ((((uint)(uVar14 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar14 + 0x10) >> 0x3f)) -
             (int)sVar2) + sVar2;
    plVar9 = (longlong *)FUN_26d073360(lVar10);
    plVar8[1] = (longlong)plVar9;
    plVar8[3] = lVar10 + -1;
LAB_26d05f98f:
    memcpy(plVar9,_Src,sVar2);
  }
  lVar10 = *param_4;
  plVar8[2] = uVar14;
  plVar8[5] = lVar10;
  FUN_26d05ef40(local_58,param_2 + 4,param_2[1],param_2[3],1);
  if (local_58[0] == '\0') {
    plVar9 = (longlong *)*param_2;
  }
  else {
    if (local_50 == 1) {
      plVar9 = param_2 + 6;
      param_2[6] = 0;
    }
    else {
      if (local_50 >> 0x3c != 0) {
        if (local_50 >> 0x3d == 0) {
          puVar11 = (undefined8 *)FUN_26d073650(8);
          puVar4 = PTR_PTR_26d090580;
          *puVar11 = PTR_DAT_26d0905b8 + 0x10;
                    /* WARNING: Subroutine does not return */
          FUN_26d073aa0(puVar11,puVar4,FUN_26d067fd0);
        }
        puVar11 = (undefined8 *)FUN_26d073650(8);
        puVar4 = PTR_PTR_26d090578;
        *puVar11 = PTR_DAT_26d0905b0 + 0x10;
                    /* WARNING: Subroutine does not return */
        FUN_26d073aa0(puVar11,puVar4,FUN_26d062300);
      }
      plVar9 = (longlong *)FUN_26d073360(local_50 * 8);
      memset(plVar9,0,local_50 * 8);
    }
    plVar15 = (longlong *)param_2[2];
    param_2[2] = 0;
    if (plVar15 != (longlong *)0x0) {
      uVar13 = 0;
      do {
        plVar3 = (longlong *)*plVar15;
        uVar14 = (ulonglong)plVar15[6] % local_50;
        plVar1 = plVar9 + uVar14;
        if ((longlong *)*plVar1 == (longlong *)0x0) {
          *plVar15 = param_2[2];
          param_2[2] = (longlong)plVar15;
          *plVar1 = (longlong)(param_2 + 2);
          if (*plVar15 != 0) {
            plVar9[uVar13] = (longlong)plVar15;
          }
        }
        else {
          *plVar15 = *(longlong *)*plVar1;
          *(longlong **)*plVar1 = plVar15;
          uVar14 = uVar13;
        }
        plVar15 = plVar3;
        uVar13 = uVar14;
      } while (plVar3 != (longlong *)0x0);
    }
    if (param_2 + 6 != (longlong *)*param_2) {
      free((longlong *)*param_2);
    }
    param_2[1] = local_50;
    uVar13 = uVar7 % local_50;
    *param_2 = (longlong)plVar9;
  }
  plVar15 = plVar9 + uVar13;
  plVar8[6] = uVar7;
  if ((longlong *)*plVar15 == (longlong *)0x0) {
    lVar10 = param_2[2];
    param_2[2] = (longlong)plVar8;
    *plVar8 = lVar10;
    if (lVar10 != 0) {
      plVar9[*(ulonglong *)(lVar10 + 0x30) % (ulonglong)param_2[1]] = (longlong)plVar8;
    }
    *plVar15 = (longlong)(param_2 + 2);
  }
  else {
    *plVar8 = *(longlong *)*plVar15;
    *(longlong **)*plVar15 = plVar8;
  }
  param_2[3] = param_2[3] + 1;
  uVar5 = 1;
  *param_1 = (longlong)plVar8;
LAB_26d05f774:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}


/* Address: 26d05fb40; Name: FUN_26d05fb40; Status: ok */

byte FUN_26d05fb40(undefined8 *param_1)

{
  longlong *plVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  
  plVar1 = *(longlong **)*param_1;
  uVar6 = 0;
  if (plVar1 != (longlong *)0x0) {
    cVar4 = (**(code **)(*plVar1 + 0x720))();
    if (cVar4 != '\0') {
      LOCK();
      uVar3 = DAT_26d166aa8 & 1;
      DAT_26d166aa8 = DAT_26d166aa8 | 1;
      UNLOCK();
      if (uVar3 == 0) {
        (**(code **)(*plVar1 + 0x80))();
      }
      else {
        (**(code **)(*plVar1 + 0x88))();
      }
      *(undefined1 *)param_1[1] = 1;
      return 0;
    }
    uVar6 = *(undefined8 *)*param_1;
  }
  cVar4 = FUN_26d058570(uVar6,DAT_26d15c5d0,DAT_26d15c5d8,DAT_26d160a48,**(undefined4 **)param_1[2])
  ;
  puVar2 = (undefined1 *)param_1[1];
  local_28 = 0;
  local_20 = 0;
  uVar5 = FUN_26d019e40(*(undefined8 *)*param_1,&local_28);
  *puVar2 = uVar5;
  return (*(byte *)param_1[1] ^ 1) & cVar4 == '\x01';
}


/* Address: 26d05fc20; Name: FUN_26d05fc20; Status: ok */

void FUN_26d05fc20(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *(undefined8 *)param_1[1];
  uStack_10 = ((undefined8 *)param_1[1])[1];
  FUN_26cef1af0(*(undefined8 *)*param_1,param_2,&local_18);
  return;
}


/* Address: 26d05fc60; Name: FUN_26d05fc60; Status: ok */

char FUN_26d05fc60(undefined8 param_1,short *param_2)

{
  short *psVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  ulonglong uVar10;
  undefined1 auVar11 [16];
  
  if (*(char *)((longlong)param_2 + 0x8f) == '\0') {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)*param_2;
    uVar10 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar6,8) ^
             SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar6,0);
    uVar2 = *(uint *)(&DAT_26d117640 + (uVar10 & 0xff) * 4);
    uVar9 = 0;
    uVar10 = uVar10 >> ((ulonglong)DAT_26d161d22 & 0x3f);
    auVar11._4_4_ = uVar2;
    auVar11._0_4_ = uVar2;
    auVar11._8_4_ = uVar2;
    auVar11._12_4_ = uVar2;
    while( true ) {
      pauVar8 = (undefined1 (*) [16])((uVar10 & 0xffffffff) * 0x58 + DAT_26d161d00);
      auVar6 = vpcmpeqb_avx(auVar11,*pauVar8);
      uVar3 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
      uVar7 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          psVar1 = (short *)(DAT_26d161ce8 +
                            (ulonglong)*(uint *)(pauVar8[1] + (ulonglong)uVar4 * 4 + 8) * 2);
          if (*param_2 == *psVar1) {
            return DAT_26d161cf0 != psVar1;
          }
          uVar7 = uVar7 - 1 & uVar7;
        } while (uVar7 != 0);
      }
      if ((pauVar8[1][uVar2 & 7] == '\0') || (DAT_26d161d18 == uVar9)) break;
      uVar9 = uVar9 + 1;
      uVar10 = (ulonglong)((int)uVar10 + uVar9 & DAT_26d161d18);
    }
  }
  return *(char *)((longlong)param_2 + 0x8f);
}


/* Address: 26d05fd60; Name: FUN_26d05fd60; Status: ok */

uint FUN_26d05fd60(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  undefined8 local_38;
  char *local_30;
  
  psVar1 = (short *)*param_1;
  FUN_26d058390(*param_2,param_2[1],DAT_26d1609d0,(int)*psVar1);
  local_38 = 0x19;
  local_30 = "packet short write failed";
  uVar3 = FUN_26d019e40(*param_2,&local_38);
  if ((char)uVar3 == '\0') {
    FUN_26d058390(*param_2,param_2[1],DAT_26d1609c0,(int)(char)psVar1[1]);
    local_38 = 0x18;
    local_30 = "packet byte write failed";
    cVar2 = FUN_26d019e40(*param_2,&local_38);
    if (cVar2 == '\0') {
      FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,*(undefined4 *)(psVar1 + 2));
      local_38 = 0x1b;
      local_30 = "packet integer write failed";
      cVar2 = FUN_26d019e40(*param_2,&local_38);
      if (cVar2 == '\0') {
        FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,*(undefined4 *)(psVar1 + 4));
        local_38 = 0x1b;
        local_30 = "packet integer write failed";
        uVar3 = FUN_26d019e40(*param_2,&local_38);
        return uVar3 ^ 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* Address: 26d05fe90; Name: FUN_26d05fe90; Status: ok */

undefined8 FUN_26d05fe90(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  char *local_20;
  
  puVar1 = (undefined4 *)*param_1;
  FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,*puVar1);
  local_28 = 0x1b;
  local_20 = "packet integer write failed";
  cVar2 = FUN_26d019e40(*param_2,&local_28);
  if (cVar2 == '\0') {
    FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,puVar1[1]);
    local_28 = 0x1b;
    local_20 = "packet integer write failed";
    cVar2 = FUN_26d019e40(*param_2,&local_28);
    if (cVar2 == '\0') {
      FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,puVar1[2]);
      local_28 = 0x1b;
      local_20 = "packet integer write failed";
      cVar2 = FUN_26d019e40(*param_2,&local_28);
      if (cVar2 == '\0') {
        cVar2 = FUN_26d05acf0(param_2,puVar1[3]);
        if (cVar2 != '\0') {
          cVar2 = FUN_26d05acf0(param_2,puVar1[4]);
          if (cVar2 != '\0') {
            cVar2 = FUN_26d05ac40(param_2,(int)*(char *)(puVar1 + 5));
            if (cVar2 != '\0') {
              cVar2 = FUN_26d05ac90(param_2,puVar1[6]);
              if (cVar2 != '\0') {
                cVar2 = FUN_26d05ac90(param_2,puVar1[7]);
                if (cVar2 != '\0') {
                  cVar2 = FUN_26d05ac40(param_2,(int)*(char *)(puVar1 + 8));
                  if (cVar2 != '\0') {
                    cVar2 = FUN_26d05ac40(param_2,(int)*(char *)((longlong)puVar1 + 0x21));
                    if (cVar2 != '\0') {
                      cVar2 = FUN_26d05ac40(param_2,(int)*(char *)((longlong)puVar1 + 0x22));
                      if (cVar2 != '\0') {
                        cVar2 = FUN_26d05ac40(param_2,(int)*(char *)((longlong)puVar1 + 0x23));
                        if (cVar2 != '\0') {
                          cVar2 = FUN_26d05ac40(param_2,(int)*(char *)(puVar1 + 9));
                          if (cVar2 != '\0') {
                            cVar2 = FUN_26d05ad40(param_2,(int)*(short *)((longlong)puVar1 + 0x26));
                            if (cVar2 != '\0') {
                              uVar3 = FUN_26d05ac40(param_2,(int)*(char *)(puVar1 + 10));
                              return uVar3;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


/* Address: 26d060050; Name: FUN_26d060050; Status: ok */

uint FUN_26d060050(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 local_28;
  char *local_20;
  
  puVar1 = (undefined4 *)*param_1;
  FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,*puVar1);
  local_28 = 0x1b;
  local_20 = "packet integer write failed";
  cVar2 = FUN_26d019e40(*param_2,&local_28);
  if (cVar2 == '\0') {
    FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,puVar1[1]);
    local_28 = 0x1b;
    local_20 = "packet integer write failed";
    cVar2 = FUN_26d019e40(*param_2,&local_28);
    if (cVar2 == '\0') {
      FUN_26d058390(*param_2,param_2[1],DAT_26d1609c0,(int)*(char *)(puVar1 + 2));
      local_28 = 0x18;
      local_20 = "packet byte write failed";
      uVar3 = FUN_26d019e40(*param_2,&local_28);
      return uVar3 ^ 1;
    }
  }
  return 0;
}


/* Address: 26d060140; Name: FUN_26d060140; Status: ok */

uint FUN_26d060140(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  undefined8 local_38;
  char *local_30;
  
  psVar1 = (short *)*param_1;
  FUN_26d058390(*param_2,param_2[1],DAT_26d1609d0,(int)*psVar1);
  local_38 = 0x19;
  local_30 = "packet short write failed";
  uVar3 = FUN_26d019e40(*param_2,&local_38);
  if ((char)uVar3 == '\0') {
    FUN_26d058390(*param_2,param_2[1],DAT_26d1609d0,(int)psVar1[1]);
    local_38 = 0x19;
    local_30 = "packet short write failed";
    cVar2 = FUN_26d019e40(*param_2,&local_38);
    if (cVar2 == '\0') {
      FUN_26d058390(*param_2,param_2[1],DAT_26d1609c0,(int)(char)psVar1[2]);
      local_38 = 0x18;
      local_30 = "packet byte write failed";
      cVar2 = FUN_26d019e40(*param_2,&local_38);
      if (cVar2 == '\0') {
        FUN_26d058390(*param_2,param_2[1],DAT_26d1609e0,*(undefined4 *)(psVar1 + 4));
        local_38 = 0x1b;
        local_30 = "packet integer write failed";
        uVar3 = FUN_26d019e40(*param_2,&local_38);
        return uVar3 ^ 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* Address: 26d060270; Name: FUN_26d060270; Status: ok */

undefined8 FUN_26d060270(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_28;
  char *local_20;
  
  FUN_26d058390(*param_2,param_2[1],DAT_26d1609c0,1);
  local_28 = 0x18;
  local_20 = "packet byte write failed";
  cVar1 = FUN_26d019e40(*param_2,&local_28);
  if (cVar1 == '\0') {
    FUN_26d058390(*param_2,param_2[1],DAT_26d1609d0,(int)*(short *)*param_1);
    local_28 = 0x19;
    local_20 = "packet short write failed";
    cVar1 = FUN_26d019e40(*param_2,&local_28);
    if (((((cVar1 == '\0') &&
          (cVar1 = FUN_26d05acf0(param_2,*(undefined4 *)param_1[1]), cVar1 != '\0')) &&
         (cVar1 = FUN_26d05acf0(param_2,*(undefined4 *)param_1[2]), cVar1 != '\0')) &&
        (((cVar1 = FUN_26d05ac40(param_2,(int)*(char *)param_1[3]), cVar1 != '\0' &&
          (cVar1 = FUN_26d05ac40(param_2,(int)DAT_26d082fe0), cVar1 != '\0')) &&
         ((cVar1 = FUN_26d05ac40(param_2,(int)DAT_26d082fe1), cVar1 != '\0' &&
          ((cVar1 = FUN_26d05ac40(param_2,(int)DAT_26d082fe2), cVar1 != '\0' &&
           (cVar1 = FUN_26d05ac40(param_2,(int)DAT_26d082fe3), cVar1 != '\0')))))))) &&
       (cVar1 = FUN_26d05ac40(param_2,(int)DAT_26d083018), cVar1 != '\0')) {
      if (DAT_26d083018 != '\0') {
        local_28 = DAT_26d083000;
        local_20 = DAT_26d082ff8;
        cVar1 = FUN_26d05ab90(param_2,&local_28);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      cVar1 = FUN_26d05ac90(param_2,DAT_26d082fe4);
      if ((((cVar1 != '\0') && (cVar1 = FUN_26d05ac90(param_2,DAT_26d082fe8), cVar1 != '\0')) &&
          (cVar1 = FUN_26d05ac90(param_2,DAT_26d082fec), cVar1 != '\0')) &&
         (cVar1 = FUN_26d05ac90(param_2,DAT_26d082ff0), cVar1 != '\0')) {
        uVar2 = FUN_26d05ac90(param_2,DAT_26d082ff4);
        return uVar2;
      }
    }
  }
  return 0;
}


/* Address: 26d060470; Name: FUN_26d060470; Status: ok */

ulonglong FUN_26d060470(longlong *param_1,ulonglong param_2,ulonglong *param_3)

{
  char cVar1;
  ulonglong _Size;
  char *_Buf2;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  ulonglong uVar5;
  void *pvVar6;
  undefined4 extraout_var;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  size_t _MaxCount;
  ulonglong uVar10;
  ulonglong local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  _Size = *param_3;
  _Buf2 = (char *)param_3[1];
  if ((ulonglong)param_1[1] <= param_2) {
    return 0;
  }
  lVar2 = param_1[2];
  if ((lVar2 == 0) || (*(ulonglong *)(lVar2 + 0x58) <= param_2)) {
    puVar9 = (undefined8 *)(param_2 * 0x40 + *param_1);
    local_40 = *puVar9;
    local_48 = puVar9[1];
    local_58 = _Size;
    local_50 = _Buf2;
    uVar7 = FUN_26d03f580(&local_48,&local_58);
    uVar5 = (ulonglong)((uint)CONCAT71((int7)((ulonglong)uVar7 >> 8),_Size == 0) | (uint)uVar7);
  }
  else {
    uVar5 = 1;
    if (_Size != 0) {
      plVar8 = (longlong *)(param_2 * 0x20 + *(longlong *)(lVar2 + 0x40));
      uVar5 = plVar8[1];
      if (uVar5 == 0) {
        return 0;
      }
      if (uVar5 < _Size) {
        return 0;
      }
      pvVar3 = (void *)*plVar8;
      cVar1 = *_Buf2;
      pvVar6 = pvVar3;
      uVar10 = uVar5;
      do {
        _MaxCount = uVar10 + (1 - _Size);
        if (_MaxCount == 0) {
          return 0;
        }
        pvVar6 = memchr(pvVar6,(int)cVar1,_MaxCount);
        if (pvVar6 == (void *)0x0) {
          return 0;
        }
        iVar4 = memcmp(pvVar6,_Buf2,_Size);
        if (iVar4 == 0) {
          return CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),
                          (longlong)pvVar6 - (longlong)pvVar3 != -1);
        }
        pvVar6 = (void *)((longlong)pvVar6 + 1);
        uVar10 = (longlong)pvVar3 + (uVar5 - (longlong)pvVar6);
      } while (_Size <= uVar10);
      return 0;
    }
  }
  return uVar5;
}


/* Address: 26d060590; Name: FUN_26d060590; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26d060590(undefined8 *param_1,ulonglong param_2,undefined1 param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 *puVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 uStack_60;
  
  puVar8 = (undefined8 *)(param_2 * 0x40 + *(longlong *)*param_1);
  FUN_26cf4bd40(param_2 & 0xffffffff);
  uVar9 = FUN_26cf42c00();
  local_68 = (ulonglong)uVar9 << 0x20;
  uVar2 = FUN_26cf0a7c0("##result",param_3,&local_68);
  uVar4 = FUN_26cf23620();
  fVar10 = (float)FUN_26cf42c00();
  fVar11 = (float)FUN_26cf2d590();
  fVar7 = (float)uVar4;
  auVar1 = vfmadd132ss_fma(ZEXT416((uint)(fVar10 - fVar11)),
                           ZEXT416((uint)((ulonglong)uVar4 >> 0x20)),ZEXT416(DAT_26d08f100));
  auVar12 = ZEXT1664(auVar1);
  lVar5 = FUN_26cf50ae0();
  fVar7 = fVar7 + *(float *)(lVar5 + 0x4c);
  local_78 = _DAT_26d08f0f0;
  uStack_70 = _UNK_26d08f0f8;
  local_68 = CONCAT44(_UNK_26d08f104,DAT_26d08f100);
  auVar1 = vunpcklps_avx(ZEXT416((uint)fVar7),auVar12._0_16_);
  auVar13 = ZEXT1664(auVar1);
  uStack_60 = _UNK_26d08f108;
  uVar6 = FUN_26cf2d5a0();
  uVar4 = *puVar8;
  uVar3 = FUN_26cf3d0b0(&local_78);
  local_80 = vmovlps_avx(auVar13._0_16_);
  FUN_26cea4c10(uVar6,&local_80,uVar3,uVar4,0);
  fVar10 = (float)FUN_26cf17290(*puVar8,0,ram0x00026d08ef00);
  uVar4 = puVar8[4];
  uVar3 = FUN_26cf3d0b0(&local_68);
  auVar1 = vunpcklps_avx(ZEXT416((uint)(fVar7 + fVar10 + DAT_26d08f110)),auVar12._0_16_);
  local_80 = vmovlps_avx(auVar1);
  FUN_26cea4c10(uVar6,&local_80,uVar3,uVar4,0);
  FUN_26cf4bb20();
  return uVar2;
}


/* Address: 26d060710; Name: FUN_26d060710; Status: ok */

void FUN_26d060710(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *local_58;
  code *local_50;
  undefined8 local_48;
  char *local_40;
  
  if ((((DAT_26d07f0f0 != 0) || (DAT_26d15c980 != 0)) || (DAT_26d15c9a0 != 0)) ||
     ((DAT_26d15c8a8 != '\0' || (DAT_26d161e00 != '\0')))) {
    DAT_26d15c4a4 = 1;
    if ((param_2 != 0) && (cVar3 = FUN_26cf8b550(param_2), cVar3 != '\0')) {
      cVar3 = FUN_26cfc3450(param_2);
      if (cVar3 != '\0') {
        FUN_26cfc3690(param_2);
      }
      goto LAB_26d060761;
    }
    local_48 = 0x1b;
    local_40 = "Fullbright: restore pending";
    local_58 = &local_48;
    local_50 = FUN_26d060c50;
    FUN_26cff3d00(&local_58);
  }
  cVar3 = FUN_26cfc3450(param_2);
  if (cVar3 != '\0') {
    FUN_26cfc3690(param_2);
  }
  if (param_2 == 0) {
    FUN_26d014810(0);
    return;
  }
LAB_26d060761:
  lVar4 = 0;
  do {
    if (*(int *)((longlong)&DAT_26d09c5d0 + lVar4) == 1) {
      DAT_26d1666a0 = 1;
    }
    LOCK();
    puVar1 = (undefined8 *)(&DAT_26d166ab0)[*(int *)((longlong)&DAT_26d09c5d0 + lVar4)];
    (&DAT_26d166ab0)[*(int *)((longlong)&DAT_26d09c5d0 + lVar4)] = 0;
    UNLOCK();
    while (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)puVar1[4];
      (*(code *)puVar1[1])(param_2,*puVar1);
      puVar1[4] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      puVar1 = puVar2;
    }
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0xc);
  return;
}


/* Address: 26d060880; Name: FUN_26d060880; Status: ok */

void FUN_26d060880(undefined8 param_1,longlong *param_2)

{
  if (DAT_26d15fe10 == 0) {
    if (param_2 == (longlong *)0x0) {
      return;
    }
  }
  else {
    if (param_2 == (longlong *)0x0) {
      return;
    }
    (**(code **)(*param_2 + 0xb0))();
  }
  DAT_26d15fe10 = 0;
  if (DAT_26d15fe18 != 0) {
    (**(code **)(*param_2 + 0xb0))();
    DAT_26d15fe18 = 0;
  }
  return;
}


/* Address: 26d060900; Name: FUN_26d060900; Status: ok */

void FUN_26d060900(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 local_28;
  char *local_20;
  
  if (DAT_26d160ec0 == '\0') {
    cVar1 = FUN_26d014560(param_2,&DAT_26d160ec0,&DAT_26d160ec0,&DAT_26d09bda0);
    if (cVar1 == '\0') {
      return;
    }
  }
  if (param_2 != 0) {
    local_28 = 0x13;
    local_20 = "Vehicle key: cancel";
    cVar1 = FUN_26d019dc0(param_2,&local_28);
    if ((cVar1 == '\0') && (DAT_26d160f98 != 0)) {
      FUN_26d058510(param_2,DAT_26d160f90);
      local_28 = 0x13;
      local_20 = "Vehicle key: cancel";
      FUN_26d019e40(param_2,&local_28);
    }
  }
  return;
}


/* Address: 26d0609b0; Name: FUN_26d0609b0; Status: ok */

void FUN_26d0609b0(undefined8 param_1,undefined8 param_2)

{
  FUN_26cec1570(param_2,1);
  return;
}


/* Address: 26d0609c0; Name: FUN_26d0609c0; Status: ok */

void FUN_26d0609c0(undefined8 param_1,undefined8 param_2)

{
  FUN_26cef7870(param_2);
  return;
}


/* Address: 26d0609d0; Name: FUN_26d0609d0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d0609d0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 local_28 [2];
  undefined1 local_18;
  
  puVar1 = (undefined1 *)*param_1;
  uVar2 = 1;
  if (DAT_26d161e20 != 0) {
    if (DAT_26d15c5f4 == '\0') {
      local_28[0] = 0x100000012;
      DAT_26d161e20 = 3;
      _DAT_26d15c5f0 = 0x100000012;
    }
    FUN_26cecc1c0(local_28);
    uVar2 = local_18;
  }
  *puVar1 = uVar2;
  return;
}


/* Address: 26d060a40; Name: FUN_26d060a40; Status: ok */

void FUN_26d060a40(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 local_28;
  char *local_20;
  undefined4 local_14;
  longlong local_10;
  
  if ((param_2 != 0) &&
     ((DAT_26d161080 != '\0' ||
      (cVar2 = FUN_26d014560(param_2,&DAT_26d161080,&DAT_26d161080,&DAT_26d09be20), cVar2 != '\0')))
     ) {
    if (DAT_26d15c950 != 0) {
      local_14 = 0;
      local_10 = DAT_26d15c950;
      FUN_26d016160(param_2,&DAT_26d1611e8,"Vehicle removal: cancel queued task",&local_10,&local_14
                   );
    }
    lVar1 = DAT_26d15c9e8;
    if ((DAT_26d15c9e8 != 0) && (DAT_26d15f3d9 != '\0')) {
      local_28 = 0x1f;
      local_20 = "Vehicle removal: release action";
      cVar2 = FUN_26d019dc0(param_2,&local_28);
      if ((cVar2 == '\0') && (DAT_26d161270 != 0)) {
        FUN_26d058390(param_2,lVar1,DAT_26d161270,(int)DAT_26d15f3d9);
        local_28 = 0x1f;
        local_20 = "Vehicle removal: release action";
        FUN_26d019e40(param_2,&local_28);
      }
    }
  }
  FUN_26ceced30(param_2);
  return;
}


/* Address: 26d060b80; Name: FUN_26d060b80; Status: ok */

void FUN_26d060b80(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 local_28;
  char *local_20;
  
  uVar1 = DAT_26d1615e0;
  if (param_2 != 0) {
    local_28 = 0x12;
    local_20 = "Containers: cancel";
    cVar2 = FUN_26d019dc0(param_2,&local_28);
    if ((cVar2 == '\0') && (DAT_26d1615c8 != 0)) {
      FUN_26d058390(param_2,uVar1);
      local_28 = 0x12;
      local_20 = "Containers: cancel";
      FUN_26d019e40(param_2,&local_28);
      return;
    }
  }
  return;
}


/* Address: 26d060c10; Name: FUN_26d060c10; Status: ok */

void FUN_26d060c10(undefined8 param_1,longlong *param_2)

{
  if ((param_2 != (longlong *)0x0) && (DAT_26d160ca0 != 0)) {
    (**(code **)(*param_2 + 0xb0))();
    DAT_26d160ca0 = 0;
  }
  return;
}


/* Address: 26d060c50; Name: FUN_26d060c50; Status: ok */

void FUN_26d060c50(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *param_1;
  uStack_10 = param_1[1];
  FUN_26cff1d20(param_2,&local_18);
  return;
}


/* Address: 26d060c80; Name: FUN_26d060c80; Status: ok */

void FUN_26d060c80(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 local_28;
  char *local_20;
  
  if (DAT_26d160ec0 == '\0') {
    cVar1 = FUN_26d014560(param_2,&DAT_26d160ec0,&DAT_26d160ec0,&DAT_26d09bda0);
    if (cVar1 == '\0') {
      return;
    }
  }
  if (param_2 != 0) {
    local_28 = 0xf;
    local_20 = "Fishing: cancel";
    cVar1 = FUN_26d019dc0(param_2,&local_28);
    if ((cVar1 == '\0') && (DAT_26d160fd8 != 0)) {
      FUN_26d058510(param_2,DAT_26d160fd0);
      local_28 = 0xf;
      local_20 = "Fishing: cancel";
      FUN_26d019e40(param_2,&local_28);
    }
  }
  return;
}


/* Address: 26d060d30; Name: FUN_26d060d30; Status: ok */

void FUN_26d060d30(undefined8 *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  
  lVar7 = param_1[1];
  puVar8 = (undefined8 *)(param_2 * 0x40 + *(longlong *)*param_1);
  if (puVar8 == (undefined8 *)(lVar7 + 0x12b0)) {
LAB_26d060db0:
    puVar9 = *(undefined1 **)(lVar7 + 0x1290);
    uVar1 = puVar8[5];
    if (puVar9 == (undefined1 *)(lVar7 + 0x12a0)) {
      uVar5 = 0xf;
    }
    else {
      uVar5 = *(ulonglong *)(lVar7 + 0x12a0);
    }
    if (uVar5 < uVar1) {
      uVar5 = uVar5 * 2;
      uVar3 = 0x7ffffffffffffffe;
      if (uVar5 < 0x7fffffffffffffff) {
        uVar3 = uVar5;
      }
      if (uVar5 <= uVar1) {
        uVar3 = uVar1;
      }
      lVar2 = uVar3 + 1;
      uVar5 = (ulonglong)
              (((int)((longlong)(uVar3 + 0x10) >> 0x3f) + ((uint)(uVar3 + 0x10) & 0xfffffff0)) -
              (int)lVar2);
      puVar4 = (undefined1 *)FUN_26d073360(lVar2 + uVar5);
      if (puVar9 != (undefined1 *)(lVar7 + 0x12a0)) {
        free(puVar9);
      }
      *(undefined1 **)(lVar7 + 0x1290) = puVar4;
      *(ulonglong *)(lVar7 + 0x12a0) = uVar5 + lVar2 + -1;
      puVar6 = (undefined1 *)puVar8[4];
LAB_26d060e8f:
      memcpy(puVar4,puVar6,uVar1);
      puVar9 = *(undefined1 **)(lVar7 + 0x1290);
    }
    else if (uVar1 != 0) {
      puVar6 = (undefined1 *)puVar8[4];
      puVar4 = puVar9;
      if (uVar1 != 1) goto LAB_26d060e8f;
      *puVar9 = *puVar6;
      puVar9 = *(undefined1 **)(lVar7 + 0x1290);
    }
    puVar9[uVar1] = 0;
    *(ulonglong *)(lVar7 + 0x1298) = uVar1;
    lVar7 = param_1[1];
  }
  else {
    puVar9 = *(undefined1 **)(lVar7 + 0x12b0);
    uVar1 = puVar8[1];
    if (puVar9 == (undefined1 *)(lVar7 + 0x12c0)) {
      uVar5 = 0xf;
    }
    else {
      uVar5 = *(ulonglong *)(lVar7 + 0x12c0);
    }
    if (uVar5 < uVar1) {
      uVar5 = uVar5 * 2;
      uVar3 = 0x7ffffffffffffffe;
      if (uVar5 < 0x7fffffffffffffff) {
        uVar3 = uVar5;
      }
      if (uVar5 <= uVar1) {
        uVar3 = uVar1;
      }
      lVar2 = uVar3 + 1;
      uVar5 = (ulonglong)
              (((int)((longlong)(uVar3 + 0x10) >> 0x3f) + ((uint)(uVar3 + 0x10) & 0xfffffff0)) -
              (int)lVar2);
      puVar4 = (undefined1 *)FUN_26d073360(lVar2 + uVar5);
      if (puVar9 != (undefined1 *)(lVar7 + 0x12c0)) {
        free(puVar9);
      }
      *(undefined1 **)(lVar7 + 0x12b0) = puVar4;
      *(ulonglong *)(lVar7 + 0x12c0) = uVar5 + lVar2 + -1;
      puVar6 = (undefined1 *)*puVar8;
LAB_26d060f4e:
      memcpy(puVar4,puVar6,uVar1);
      puVar9 = *(undefined1 **)(lVar7 + 0x12b0);
    }
    else if (uVar1 != 0) {
      puVar6 = (undefined1 *)*puVar8;
      puVar4 = puVar9;
      if (uVar1 != 1) goto LAB_26d060f4e;
      *puVar9 = *puVar6;
      puVar9 = *(undefined1 **)(lVar7 + 0x12b0);
    }
    puVar9[uVar1] = 0;
    *(ulonglong *)(lVar7 + 0x12b8) = uVar1;
    lVar7 = param_1[1];
    if (puVar8 + 4 != (undefined8 *)(lVar7 + 0x1290)) goto LAB_26d060db0;
  }
  if (puVar8 == (undefined8 *)(lVar7 + 0xe38)) goto LAB_26d061098;
  puVar9 = *(undefined1 **)(lVar7 + 0xe38);
  uVar1 = puVar8[1];
  if (puVar9 == (undefined1 *)(lVar7 + 0xe48)) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = *(ulonglong *)(lVar7 + 0xe48);
  }
  if (uVar5 < uVar1) {
    uVar5 = uVar5 * 2;
    uVar3 = 0x7ffffffffffffffe;
    if (uVar5 < 0x7fffffffffffffff) {
      uVar3 = uVar5;
    }
    if (uVar5 <= uVar1) {
      uVar3 = uVar1;
    }
    lVar2 = uVar3 + 1;
    uVar5 = (ulonglong)
            (((int)((longlong)(uVar3 + 0x10) >> 0x3f) + ((uint)(uVar3 + 0x10) & 0xfffffff0)) -
            (int)lVar2);
    puVar4 = (undefined1 *)FUN_26d073360(lVar2 + uVar5);
    if (puVar9 != (undefined1 *)(lVar7 + 0xe48)) {
      free(puVar9);
    }
    *(undefined1 **)(lVar7 + 0xe38) = puVar4;
    *(ulonglong *)(lVar7 + 0xe48) = uVar5 + lVar2 + -1;
    puVar6 = (undefined1 *)*puVar8;
LAB_26d061076:
    memcpy(puVar4,puVar6,uVar1);
    puVar9 = *(undefined1 **)(lVar7 + 0xe38);
  }
  else if (uVar1 != 0) {
    puVar6 = (undefined1 *)*puVar8;
    puVar4 = puVar9;
    if (uVar1 != 1) goto LAB_26d061076;
    *puVar9 = *puVar6;
    puVar9 = *(undefined1 **)(lVar7 + 0xe38);
  }
  puVar9[uVar1] = 0;
  *(ulonglong *)(lVar7 + 0xe40) = uVar1;
  lVar7 = param_1[1];
LAB_26d061098:
  **(undefined1 **)(lVar7 + 0xe58) = 0;
  lVar2 = param_1[1];
  *(undefined8 *)(lVar7 + 0xe60) = 0;
  *(undefined8 *)(lVar2 + 0x1288) = 0;
  return;
}


/* Address: 26d061100; Name: FUN_26d061100; Status: ok */

void FUN_26d061100(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_21;
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  pcVar3 = (char *)0xffffffffffffffff;
  *param_1 = PTR_DAT_26d090588 + 0x10;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar3 = param_2 + sVar1;
  }
  uVar2 = FUN_26d05f1d0(param_2,pcVar3,&local_21);
  param_1[1] = uVar2;
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061220; Name: FUN_26d061220; Status: ok */

void FUN_26d061220(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)PTR_DAT_26d090670;
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129d88;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
    plVar5 = (longlong *)PTR_DAT_26d090670;
  }
  if (lVar3 == *plVar5) {
    FUN_26d067fe0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d0612a0; Name: FUN_26d0612a0; Status: ok */

longlong * FUN_26d0612a0(longlong *param_1,byte *param_2,byte *param_3,ulonglong *param_4)

{
  uint uVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  ulonglong uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  byte local_88;
  byte *local_68;
  int local_60;
  int local_54;
  longlong local_50;
  
  local_50 = *(longlong *)PTR_DAT_26d090670;
  if (param_2 == param_3) goto LAB_26d0613d8;
  if (*param_2 == 0x2d) {
    if (param_3 == param_2 + 1) goto LAB_26d0613d8;
    local_88 = 1;
    uVar6 = param_2[1] - 0x49;
    bVar5 = (byte)uVar6;
    pbVar3 = param_2 + 1;
  }
  else {
    uVar6 = *param_2 - 0x49;
    local_88 = 0;
    bVar5 = (byte)uVar6;
    pbVar3 = param_2;
  }
  if (bVar5 < 0x26) {
    if (((0x2100000021U >> ((ulonglong)uVar6 & 0x3f) & 1) != 0) &&
       (2 < (longlong)param_3 - (longlong)pbVar3)) {
      pbVar13 = &DAT_26d136432;
      pbVar10 = pbVar3 + 3;
      pbVar9 = pbVar3;
      do {
        if ((*pbVar13 != *pbVar9) && (*pbVar13 != (&DAT_26d136060)[*pbVar9])) {
          pbVar13 = &DAT_26d136817;
          pbVar9 = pbVar3;
          goto LAB_26d061900;
        }
        pbVar9 = pbVar9 + 1;
        pbVar13 = pbVar13 + 1;
      } while (pbVar10 != pbVar9);
      pbVar9 = pbVar10;
      if (4 < (longlong)param_3 - (longlong)pbVar10) {
        pcVar12 = "inity";
        pbVar13 = pbVar10;
        do {
          if ((*pcVar12 != *pbVar13) && (pbVar9 = pbVar10, *pcVar12 != (&DAT_26d136060)[*pbVar13]))
          break;
          pbVar13 = pbVar13 + 1;
          pcVar12 = pcVar12 + 1;
          pbVar9 = pbVar3 + 8;
        } while (pbVar13 != pbVar3 + 8);
      }
      *param_1 = (longlong)pbVar9;
      param_1[1] = 0;
      *param_4 = (ulonglong)local_88 << 0x3f | 0x7ff0000000000000;
      goto LAB_26d0613e3;
    }
LAB_26d061307:
    if (param_3 == pbVar3) goto LAB_26d0613d8;
  }
  bVar18 = false;
  do {
    if (*pbVar3 != 0x30) {
      if (param_3 != pbVar3) {
        bVar17 = false;
        bVar16 = false;
        uVar8 = 0;
        bVar2 = false;
        iVar11 = 0;
        iVar4 = 0x34;
        goto LAB_26d0613ad;
      }
      if (!bVar18) goto LAB_26d0613d8;
      break;
    }
    pbVar3 = pbVar3 + 1;
    bVar18 = true;
  } while (param_3 != pbVar3);
LAB_26d0615d0:
  uVar8 = (ulonglong)local_88 << 0x3f;
  local_68 = pbVar3;
LAB_26d0615d9:
  param_1[1] = 0;
  *param_1 = (longlong)local_68;
  *param_4 = uVar8;
  goto LAB_26d0613e3;
  while( true ) {
    pbVar9 = pbVar9 + 1;
    pbVar13 = pbVar13 + 1;
    if (pbVar10 == pbVar9) break;
LAB_26d061900:
    if ((*pbVar13 != *pbVar9) && (*pbVar13 != (&DAT_26d136060)[*pbVar9])) goto LAB_26d061307;
  }
  if (((param_3 != pbVar10) && (pbVar3[3] == 0x28)) && (pbVar3 = pbVar3 + 4, param_3 != pbVar3)) {
    bVar5 = *pbVar3;
    pbVar9 = pbVar10;
    while (bVar5 != 0x29) {
      if (((bVar5 != 0x5f) && (0x7e < (byte)(&DAT_26d117e60)[bVar5])) ||
         (pbVar13 = pbVar3 + 1, param_3 == pbVar13)) goto LAB_26d06192e;
      pbVar9 = pbVar3;
      pbVar3 = pbVar13;
      bVar5 = *pbVar13;
    }
    pbVar10 = pbVar9 + 2;
  }
LAB_26d06192e:
  param_1[1] = 0;
  *param_1 = (longlong)pbVar10;
  *param_4 = 0x7ff8000000000001;
  goto LAB_26d0613e3;
LAB_26d0613ad:
  do {
    if ((bool)(*pbVar3 == 0x2e & (bVar2 ^ 1U))) {
      bVar2 = true;
    }
    else {
      bVar5 = (&DAT_26d117e60)[*pbVar3];
      iVar14 = iVar11;
      if (0xf < bVar5) {
LAB_26d0614c0:
        if (!bVar18) goto LAB_26d0613d8;
        local_54 = 0;
        if (pbVar3 == param_3) goto LAB_26d0615b8;
        if ((*pbVar3 & 0xdf) != 0x50) {
          uVar15 = (ulonglong)(iVar11 + 0x3ff);
          local_68 = pbVar3;
          goto LAB_26d0615a7;
        }
        pbVar10 = pbVar3 + 1;
        if ((param_3 != pbVar10) && (pbVar3[1] == 0x2b)) {
          pbVar10 = pbVar3 + 2;
        }
        FUN_26d0680c0(&local_68,pbVar10,param_3,&local_54,10);
        if (pbVar10 == local_68) {
          uVar15 = (ulonglong)(uint)(iVar11 + 0x3ff + local_54);
          local_68 = pbVar3;
          goto LAB_26d0615a7;
        }
        if (uVar8 == 0) {
          uVar15 = (ulonglong)(uint)(iVar11 + 0x3ff + local_54);
          goto LAB_26d0615fd;
        }
        if (local_60 == 0x22) goto LAB_26d061617;
        uVar15 = (ulonglong)(uint)(iVar11 + 0x3ff + local_54);
        goto LAB_26d061567;
      }
      while (bVar2) {
        iVar11 = iVar14;
        if ((uVar8 != 0) || (iVar11 = iVar14 + -4, bVar5 != 0)) goto joined_r0x00026d06144f;
        pbVar3 = pbVar3 + 1;
        if (param_3 == pbVar3) {
          uVar15 = (ulonglong)(iVar14 + 0x3fb);
          local_68 = param_3;
          goto LAB_26d0615fd;
        }
        bVar5 = (&DAT_26d117e60)[*pbVar3];
        iVar14 = iVar11;
        if (0xf < bVar5) {
          bVar18 = true;
          goto LAB_26d0614c0;
        }
      }
      iVar11 = iVar14 + (uint)(uVar8 != 0) * 4;
joined_r0x00026d06144f:
      if (iVar4 < 0) {
        if (iVar4 == -4) {
          bVar16 = (bool)(bVar5 >> 3 & 1);
          bVar17 = (bVar5 & 7) != 0;
        }
        else {
          bVar17 = (bool)(bVar17 | bVar5 != 0);
        }
      }
      else {
        uVar8 = uVar8 | (ulonglong)bVar5 << ((byte)iVar4 & 0x3f);
      }
      iVar4 = iVar4 + -4;
      bVar18 = true;
    }
    pbVar3 = pbVar3 + 1;
  } while (param_3 != pbVar3);
  if (!bVar18) {
LAB_26d0613d8:
    *param_1 = (longlong)param_2;
    param_1[1] = 0x16;
    goto LAB_26d0613e3;
  }
LAB_26d0615b8:
  uVar15 = (ulonglong)(iVar11 + 0x3ff);
  local_68 = param_3;
LAB_26d0615a7:
  if (uVar8 != 0) {
LAB_26d061567:
    uVar6 = (uint)uVar15;
    if (uVar8 >> 0x34 == 0) {
      uVar15 = 0xfffffffe;
      iVar11 = -1;
LAB_26d0617b8:
      bVar17 = (bool)(bVar17 | bVar16 | (~(-1L << ((byte)uVar15 & 0x3f)) & uVar8) != 0);
      bVar16 = (uVar8 >> (uVar15 & 0x3f) & 1) != 0;
      uVar6 = uVar6 + iVar11;
      uVar15 = (ulonglong)uVar6;
      uVar8 = uVar8 >> ((byte)iVar11 & 0x3f);
      if ((int)uVar6 < 1) goto LAB_26d06181f;
      if (bVar16) {
        if ((bVar17 != false) || ((uVar8 & 1) != 0)) {
          uVar8 = uVar8 + 1;
          if (uVar8 != 0x10000000000000) goto LAB_26d06163b;
          goto LAB_26d061645;
        }
        if (uVar8 == 0) goto LAB_26d061617;
      }
      else {
        pbVar3 = local_68;
        if (uVar8 == 0) goto joined_r0x00026d061832;
      }
    }
    else {
      if (uVar8 >> 0x34 != 1) {
        uVar1 = 0x1f;
        uVar7 = (uint)(uVar8 >> 0x34);
        if (uVar7 != 0) {
          for (; uVar7 >> uVar1 == 0; uVar1 = uVar1 - 1) {
          }
        }
        iVar11 = 0x1f - (uVar1 ^ 0x1f);
        uVar15 = (ulonglong)(0x1e - (uVar1 ^ 0x1f));
        goto LAB_26d0617b8;
      }
      if ((int)uVar6 < 1) {
        if ((int)uVar6 < -0x34) goto LAB_26d061617;
        bVar5 = bVar17 | bVar16;
        goto LAB_26d061842;
      }
      if ((bVar16 == false) || ((bVar17 == false && ((uVar8 & 1) == 0)))) goto LAB_26d061649;
      uVar8 = uVar8 + 1;
LAB_26d06163b:
      uVar6 = (uint)uVar15;
      if ((uVar8 >> 0x35 & 1) == 0) goto LAB_26d061649;
LAB_26d061642:
      uVar8 = uVar8 >> 1;
LAB_26d061645:
      uVar15 = (ulonglong)(uVar6 + 1);
    }
LAB_26d061649:
    if (0x7fe < (int)uVar15) {
      *param_1 = (longlong)local_68;
      param_1[1] = 0x22;
      goto LAB_26d0613e3;
    }
    goto LAB_26d06169a;
  }
LAB_26d0615fd:
  uVar6 = (uint)uVar15;
  if ((int)uVar6 < 1) {
    uVar8 = 0;
LAB_26d06181f:
    bVar5 = bVar17 | bVar16;
    if (-0x35 < (int)uVar6) {
LAB_26d061842:
      bVar17 = (bool)(bVar5 | (~(-1L << ((byte)-uVar6 & 0x3f)) & uVar8) != 0);
      uVar15 = uVar8 >> ((ulonglong)-uVar6 & 0x3f);
      uVar8 = uVar8 >> (1U - (char)uVar6 & 0x3f);
      if ((uVar15 & 1) == 0) {
        pbVar3 = local_68;
        if (uVar8 == 0) goto joined_r0x00026d061832;
LAB_26d061994:
        uVar15 = 0;
      }
      else if (bVar17 == false) {
        if ((uVar8 & 1) == 0) {
          if (uVar8 == 0) goto LAB_26d061617;
          goto LAB_26d061994;
        }
        uVar8 = uVar8 + 1;
        if (uVar8 == 0x10000000000000) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
          uVar6 = 0;
          if ((uVar8 >> 0x35 & 1) != 0) goto LAB_26d061642;
        }
      }
      else {
        uVar8 = uVar8 + 1;
        uVar15 = 1;
        if (uVar8 != 0x10000000000000) {
          bVar18 = (uVar8 & 0x20000000000000) != 0;
          if (bVar18) {
            uVar8 = uVar8 >> 1;
          }
          uVar15 = (ulonglong)bVar18;
        }
      }
LAB_26d06169a:
      uVar8 = ((ulonglong)local_88 << 0xb | uVar15) << 0x34 | uVar8 & 0xfffffffffffff;
      goto LAB_26d0615d9;
    }
    bVar17 = (bool)(bVar5 | uVar8 != 0);
    pbVar3 = local_68;
joined_r0x00026d061832:
    local_68 = pbVar3;
    if (bVar17 == false) goto LAB_26d0615d0;
  }
  else {
    pbVar3 = local_68;
    if (bVar16 == false) goto joined_r0x00026d061832;
    uVar8 = 1;
    if (bVar17 != false) goto LAB_26d061649;
  }
LAB_26d061617:
  *param_1 = (longlong)local_68;
  param_1[1] = 0x22;
LAB_26d0613e3:
  if (local_50 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return param_1;
}


/* Address: 26d061a00; Name: FUN_26d061a00; Status: ok */

void FUN_26d061a00(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_11;
  longlong local_10;
  
  local_10 = *(longlong *)PTR_DAT_26d090670;
  pcVar3 = (char *)0xffffffffffffffff;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar3 = param_2 + sVar1;
  }
  uVar2 = FUN_26d05f1d0(param_2,pcVar3,&local_11);
  *param_1 = uVar2;
  if (local_10 == *(longlong *)PTR_DAT_26d090670) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061a70; Name: FUN_26d061a70; Status: ok */

void FUN_26d061a70(undefined8 *param_1,undefined1 *param_2,size_t param_3)

{
  size_t *psVar1;
  size_t *_Dst;
  undefined1 local_21;
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  if ((param_2 + param_3 == (undefined1 *)0x0) || (param_2 != (undefined1 *)0x0)) {
    psVar1 = (size_t *)FUN_26d05f2a0(param_3,0,&local_21);
    _Dst = psVar1 + 3;
    if (param_3 == 1) {
      *(undefined1 *)(psVar1 + 3) = *param_2;
    }
    else if (param_3 != 0) {
      _Dst = memcpy(_Dst,param_2,param_3);
    }
    *(undefined4 *)(psVar1 + 2) = 0;
    *psVar1 = param_3;
    *(undefined1 *)((longlong)psVar1 + param_3 + 0x18) = 0;
    *param_1 = _Dst;
    if (local_20 == *(longlong *)PTR_DAT_26d090670) {
      return;
    }
  }
  else if (local_20 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e580("basic_string::_S_construct null not valid");
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061b40; Name: FUN_26d061b40; Status: ok */

void FUN_26d061b40(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_21;
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  pcVar3 = (char *)0xffffffffffffffff;
  *param_1 = PTR_DAT_26d090588 + 0x10;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar3 = param_2 + sVar1;
  }
  uVar2 = FUN_26d05f1d0(param_2,pcVar3,&local_21);
  param_1[1] = uVar2;
  *param_1 = PTR_DAT_26d090590 + 0x10;
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061c70; Name: FUN_26d061c70; Status: ok */

void FUN_26d061c70(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)PTR_DAT_26d090670;
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129d88;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
    plVar5 = (longlong *)PTR_DAT_26d090670;
  }
  if (lVar3 == *plVar5) {
    FUN_26d067fe0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061cf0; Name: FUN_26d061cf0; Status: ok */

void FUN_26d061cf0(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_21;
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  pcVar3 = (char *)0xffffffffffffffff;
  *param_1 = PTR_DAT_26d090588 + 0x10;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    pcVar3 = param_2 + sVar1;
  }
  uVar2 = FUN_26d05f1d0(param_2,pcVar3,&local_21);
  param_1[1] = uVar2;
  *param_1 = PTR_DAT_26d090598 + 0x10;
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061e20; Name: FUN_26d061e20; Status: ok */

void FUN_26d061e20(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)PTR_DAT_26d090670;
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129d88;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
    plVar5 = (longlong *)PTR_DAT_26d090670;
  }
  if (lVar3 == *plVar5) {
    FUN_26d067fe0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061ea0; Name: FUN_26d061ea0; Status: ok */

void FUN_26d061ea0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129e00;
  FUN_26d061fb0();
  free(param_1);
  return;
}


/* Address: 26d061ed0; Name: FUN_26d061ed0; Status: ok */

void FUN_26d061ed0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129e00;
  FUN_26d061fb0();
  return;
}


/* Address: 26d061ee0; Name: FUN_26d061ee0; Status: ok */

void FUN_26d061ee0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = *param_2;
  *param_1 = PTR_DAT_26d0905a0 + 0x10;
  FUN_26d061a70(param_1 + 1,uVar2,uVar1);
  return;
}


/* Address: 26d061f30; Name: FUN_26d061f30; Status: ok */

void FUN_26d061f30(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129e28;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
  }
  FUN_26d067fe0(param_1);
  if (lVar3 == *(longlong *)PTR_DAT_26d090670) {
    free(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d061fb0; Name: FUN_26d061fb0; Status: ok */

void FUN_26d061fb0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)PTR_DAT_26d090670;
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129e28;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
    plVar5 = (longlong *)PTR_DAT_26d090670;
  }
  if (lVar3 == *plVar5) {
    FUN_26d067fe0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d0620b0; Name: FUN_26d0620b0; Status: ok */

void FUN_26d0620b0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)PTR_DAT_26d090670;
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129e28;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
    plVar5 = (longlong *)PTR_DAT_26d090670;
  }
  if (lVar3 == *plVar5) {
    FUN_26d067fe0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d062130; Name: FUN_26d062130; Status: ok */

void FUN_26d062130(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    LOCK();
    piVar1 = (int *)(lVar2 + -0xa0);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      if (*(code **)(lVar2 + -0x88) != (code *)0x0) {
        (**(code **)(lVar2 + -0x88))(*param_1);
      }
      FUN_26d073820(*param_1);
      *param_1 = 0;
    }
  }
  return;
}


/* Address: 26d062170; Name: FUN_26d062170; Status: ok */

void FUN_26d062170(longlong *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    LOCK();
    piVar1 = (int *)(*param_1 + -0xa0);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  return;
}


/* Address: 26d062190; Name: FUN_26d062190; Status: ok */

void FUN_26d062190(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129d88;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
  }
  FUN_26d067fe0(param_1);
  if (lVar3 == *(longlong *)PTR_DAT_26d090670) {
    free(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d062210; Name: FUN_26d062210; Status: ok */

void FUN_26d062210(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)PTR_DAT_26d090670;
  lVar3 = *(longlong *)PTR_DAT_26d090670;
  *param_1 = &PTR_FUN_26d129d88;
  lVar4 = param_1[1];
  LOCK();
  piVar1 = (int *)(lVar4 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    free((void *)(lVar4 + -0x18));
    plVar5 = (longlong *)PTR_DAT_26d090670;
  }
  if (lVar3 == *plVar5) {
    FUN_26d067fe0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d062290; Name: FUN_26d062290; Status: ok */

void FUN_26d062290(void)

{
  FUN_26d079880();
  return;
}


/* Address: 26d0622a0; Name: FUN_26d0622a0; Status: ok */

void FUN_26d0622a0(undefined8 param_1,undefined8 *param_2)

{
  FUN_26d0799c0(param_1,*param_2);
  return;
}


/* Address: 26d0622b0; Name: FUN_26d0622b0; Status: ok */

void FUN_26d0622b0(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  return;
}


/* Address: 26d0622c0; Name: FUN_26d0622c0; Status: ok */

void FUN_26d0622c0(void)

{
  FUN_26d0795a0();
  return;
}


/* Address: 26d0622d0; Name: FUN_26d0622d0; Status: ok */

void FUN_26d0622d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129ea0;
  FUN_26d067fd0();
  free(param_1);
  return;
}


/* Address: 26d062300; Name: FUN_26d062300; Status: ok */

void FUN_26d062300(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129ea0;
  FUN_26d067fd0();
  return;
}


/* Address: 26d062310; Name: FUN_26d062310; Status: ok */

void FUN_26d062310(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[1];
  *(undefined1 *)(param_1 + 2) = 0;
  if ((plVar1 != (longlong *)0x0) && (*param_1 != 0)) {
    (**(code **)(*plVar1 + 0xb8))(plVar1);
  }
  return;
}


/* Address: 26d062340; Name: FUN_26d062340; Status: ok */

void FUN_26d062340(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  puVar1 = (undefined8 *)param_1[0xd];
  _Memory = (undefined8 *)param_1[0xc];
  if (puVar1 != _Memory) {
    do {
      if ((undefined8 *)_Memory[4] != _Memory + 6) {
        free((undefined8 *)_Memory[4]);
      }
      if ((undefined8 *)*_Memory != _Memory + 2) {
        free((undefined8 *)*_Memory);
      }
      _Memory = _Memory + 9;
    } while (puVar1 != _Memory);
    _Memory = (undefined8 *)param_1[0xc];
  }
  if (_Memory != (undefined8 *)0x0) {
    free(_Memory);
  }
  if ((undefined8 *)param_1[8] != param_1 + 10) {
    free((undefined8 *)param_1[8]);
  }
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 == param_1 + 2) {
    return;
  }
  free((undefined8 *)*param_1);
  return;
}


/* Address: 26d062420; Name: FUN_26d062420; Status: ok */

void FUN_26d062420(undefined8 *param_1)

{
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26d062470; Name: FUN_26d062470; Status: ok */

longlong FUN_26d062470(void)

{
  longlong local_28;
  int local_20;
  longlong local_10;
  
  local_10 = *(longlong *)PTR_DAT_26d090670;
  thunk_FUN_26d0733f0(1,&local_28);
  if (local_10 == *(longlong *)PTR_DAT_26d090670) {
    return local_28 * 1000000000 + (longlong)local_20;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d0624d0; Name: FUN_26d0624d0; Status: ok */

void FUN_26d0624d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129d60;
  FUN_26d0625a0();
  free(param_1);
  return;
}


/* Address: 26d062500; Name: FUN_26d062500; Status: ok */

void FUN_26d062500(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129d60;
  FUN_26d0625a0();
  return;
}


/* Address: 26d062510; Name: FUN_26d062510; Status: ok */

void FUN_26d062510(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_26d079c20(param_1,0,FUN_26d078400,*param_2);
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e690(iVar1);
}


/* Address: 26d062560; Name: FUN_26d062560; Status: ok */

void FUN_26d062560(longlong *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = FUN_26d07a1b0(*param_1,0);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e690(iVar1);
}


/* Address: 26d0625a0; Name: FUN_26d0625a0; Status: ok */

void FUN_26d0625a0(void)

{
  return;
}


/* Address: 26d0625b0; Name: FUN_26d0625b0; Status: ok */

void FUN_26d0625b0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  puVar1 = (undefined8 *)param_1[1];
  _Memory = (undefined8 *)*param_1;
  if (puVar1 != _Memory) {
    do {
      if ((undefined8 *)_Memory[4] != _Memory + 6) {
        free((undefined8 *)_Memory[4]);
      }
      if ((undefined8 *)*_Memory != _Memory + 2) {
        free((undefined8 *)*_Memory);
      }
      _Memory = _Memory + 9;
    } while (puVar1 != _Memory);
    _Memory = (undefined8 *)*param_1;
  }
  if (_Memory == (undefined8 *)0x0) {
    return;
  }
  free(_Memory);
  return;
}


/* Address: 26d062640; Name: FUN_26d062640; Status: ok */

void FUN_26d062640(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong *_Memory;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  longlong *plVar17;
  
  plVar4 = (longlong *)param_1[1];
  if (plVar4 == (longlong *)param_1[2]) {
    _Memory = (longlong *)*param_1;
    lVar10 = (longlong)plVar4 - (longlong)_Memory >> 6;
    if (lVar10 == 0x1ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar11 = lVar10 * 2;
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    if (0x1ffffffffffffff < uVar11) {
      uVar11 = 0x1ffffffffffffff;
    }
    puVar12 = (undefined8 *)FUN_26d073360(uVar11 * 0x40);
    plVar16 = (longlong *)*param_2;
    lVar10 = param_2[1];
    puVar15 = (undefined8 *)((longlong)puVar12 + ((longlong)plVar4 - (longlong)_Memory));
    *puVar15 = puVar15 + 2;
    if (plVar16 == param_2 + 2) {
      uVar13 = lVar10 + 1;
      uVar9 = (uint)uVar13;
      if (uVar9 < 0x10) {
        if (uVar9 < 8) {
          if (uVar9 < 4) {
            if (uVar9 < 2) {
              *(char *)(puVar15 + 2) = (char)param_2[2];
            }
            else {
              uVar2 = *(undefined2 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 0xe);
              *(short *)(puVar15 + 2) = (short)param_2[2];
              *(undefined2 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0xe) = uVar2;
            }
          }
          else {
            uVar3 = *(undefined4 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 0xc);
            *(int *)(puVar15 + 2) = (int)param_2[2];
            *(undefined4 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0xc) = uVar3;
          }
        }
        else {
          uVar6 = *(undefined8 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 8);
          puVar15[2] = param_2[2];
          *(undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 8) = uVar6;
        }
      }
      else {
        lVar8 = param_2[3];
        puVar1 = (undefined8 *)((longlong)param_2 + (uVar13 & 0xffffffff));
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
        puVar15[2] = param_2[2];
        puVar15[3] = lVar8;
        puVar1 = (undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff));
        *puVar1 = uVar6;
        puVar1[1] = uVar7;
      }
    }
    else {
      *puVar15 = plVar16;
      puVar15[2] = param_2[2];
    }
    plVar16 = (longlong *)param_2[4];
    *param_2 = (longlong)(param_2 + 2);
    puVar15[1] = lVar10;
    lVar10 = param_2[5];
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[1] = 0;
    puVar15[4] = puVar15 + 6;
    if (plVar16 == param_2 + 6) {
      uVar13 = lVar10 + 1;
      uVar9 = (uint)uVar13;
      if (uVar9 < 0x10) {
        if (uVar9 < 8) {
          if (uVar9 < 4) {
            if (uVar9 < 2) {
              *(char *)(puVar15 + 6) = (char)param_2[6];
            }
            else {
              uVar2 = *(undefined2 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 0x2e);
              *(short *)(puVar15 + 6) = (short)param_2[6];
              *(undefined2 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x2e) = uVar2;
            }
          }
          else {
            uVar3 = *(undefined4 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 0x2c);
            *(int *)(puVar15 + 6) = (int)param_2[6];
            *(undefined4 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x2c) = uVar3;
          }
        }
        else {
          uVar6 = *(undefined8 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 0x28);
          puVar15[6] = param_2[6];
          *(undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x28) = uVar6;
        }
      }
      else {
        lVar8 = param_2[7];
        puVar1 = (undefined8 *)((longlong)param_2 + (uVar13 & 0xffffffff) + 0x20);
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
        puVar15[6] = param_2[6];
        puVar15[7] = lVar8;
        puVar1 = (undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x20);
        *puVar1 = uVar6;
        puVar1[1] = uVar7;
      }
    }
    else {
      puVar15[4] = plVar16;
      puVar15[6] = param_2[6];
    }
    puVar15[5] = lVar10;
    param_2[4] = (longlong)(param_2 + 6);
    *(undefined1 *)(param_2 + 6) = 0;
    param_2[5] = 0;
    puVar15 = puVar12;
    if (plVar4 != _Memory) {
      plVar16 = _Memory + 2;
      plVar17 = _Memory + 6;
      plVar14 = _Memory;
      do {
        plVar5 = puVar15 + 2;
        *puVar15 = plVar5;
        if ((longlong *)*plVar14 == plVar16) {
          uVar13 = plVar14[1] + 1;
          uVar9 = (uint)uVar13;
          if (uVar9 < 0x10) {
            if (uVar9 < 8) {
              if (uVar9 < 4) {
                if (uVar9 < 2) {
                  *(char *)plVar5 = (char)*plVar16;
                }
                else {
                  uVar2 = *(undefined2 *)((longlong)plVar16 + ((uVar13 & 0xffffffff) - 2));
                  *(short *)plVar5 = (short)*plVar16;
                  *(undefined2 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0xe) = uVar2;
                }
              }
              else {
                uVar3 = *(undefined4 *)((longlong)plVar16 + ((uVar13 & 0xffffffff) - 4));
                *(int *)plVar5 = (int)*plVar16;
                *(undefined4 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0xc) = uVar3;
              }
            }
            else {
              uVar6 = *(undefined8 *)((longlong)plVar16 + ((uVar13 & 0xffffffff) - 8));
              *plVar5 = *plVar16;
              *(undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 8) = uVar6;
            }
          }
          else {
            lVar10 = plVar16[1];
            puVar1 = (undefined8 *)((longlong)plVar16 + ((uVar13 & 0xffffffff) - 0x10));
            uVar6 = *puVar1;
            uVar7 = puVar1[1];
            *plVar5 = *plVar16;
            puVar15[3] = lVar10;
            puVar1 = (undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff));
            *puVar1 = uVar6;
            puVar1[1] = uVar7;
          }
        }
        else {
          *puVar15 = (longlong *)*plVar14;
          puVar15[2] = plVar14[2];
        }
        lVar10 = plVar14[1];
        plVar5 = puVar15 + 6;
        *plVar14 = (longlong)plVar16;
        plVar14[1] = 0;
        puVar15[1] = lVar10;
        *(undefined1 *)(plVar14 + 2) = 0;
        puVar15[4] = plVar5;
        if ((longlong *)plVar14[4] == plVar17) {
          uVar13 = plVar14[5] + 1;
          uVar9 = (uint)uVar13;
          if (uVar9 < 0x10) {
            if (uVar9 < 8) {
              if (uVar9 < 4) {
                if (uVar9 < 2) {
                  *(char *)plVar5 = (char)*plVar17;
                }
                else {
                  uVar2 = *(undefined2 *)((longlong)plVar17 + ((uVar13 & 0xffffffff) - 2));
                  *(short *)plVar5 = (short)*plVar17;
                  *(undefined2 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x2e) = uVar2;
                }
              }
              else {
                uVar3 = *(undefined4 *)((longlong)plVar17 + ((uVar13 & 0xffffffff) - 4));
                *(int *)plVar5 = (int)*plVar17;
                *(undefined4 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x2c) = uVar3;
              }
            }
            else {
              uVar6 = *(undefined8 *)((longlong)plVar17 + ((uVar13 & 0xffffffff) - 8));
              *plVar5 = *plVar17;
              *(undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x28) = uVar6;
            }
          }
          else {
            lVar10 = plVar17[1];
            puVar1 = (undefined8 *)((longlong)plVar17 + ((uVar13 & 0xffffffff) - 0x10));
            uVar6 = *puVar1;
            uVar7 = puVar1[1];
            *plVar5 = *plVar17;
            puVar15[7] = lVar10;
            puVar1 = (undefined8 *)((longlong)puVar15 + (uVar13 & 0xffffffff) + 0x20);
            *puVar1 = uVar6;
            puVar1[1] = uVar7;
          }
        }
        else {
          puVar15[4] = (longlong *)plVar14[4];
          puVar15[6] = plVar14[6];
        }
        plVar5 = (longlong *)*plVar14;
        puVar15[5] = plVar14[5];
        if (plVar5 != plVar16) {
          free(plVar5);
        }
        plVar14 = plVar14 + 8;
        puVar15 = puVar15 + 8;
        plVar16 = plVar16 + 8;
        plVar17 = plVar17 + 8;
      } while (plVar4 != plVar14);
    }
    if (_Memory != (longlong *)0x0) {
      free(_Memory);
    }
    *param_1 = puVar12;
    param_1[1] = puVar15 + 8;
    param_1[2] = puVar12 + uVar11 * 8;
  }
  else {
    *plVar4 = (longlong)(plVar4 + 2);
    if ((longlong *)*param_2 == param_2 + 2) {
      uVar11 = param_2[1] + 1;
      uVar9 = (uint)uVar11;
      if (uVar9 < 0x10) {
        if (uVar9 < 8) {
          if (uVar9 < 4) {
            if (uVar9 < 2) {
              *(char *)(plVar4 + 2) = (char)param_2[2];
            }
            else {
              uVar2 = *(undefined2 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 0xe);
              *(short *)(plVar4 + 2) = (short)param_2[2];
              *(undefined2 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 0xe) = uVar2;
            }
          }
          else {
            uVar3 = *(undefined4 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 0xc);
            *(int *)(plVar4 + 2) = (int)param_2[2];
            *(undefined4 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 0xc) = uVar3;
          }
        }
        else {
          uVar6 = *(undefined8 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 8);
          plVar4[2] = param_2[2];
          *(undefined8 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 8) = uVar6;
        }
      }
      else {
        lVar10 = param_2[3];
        puVar15 = (undefined8 *)((longlong)param_2 + (uVar11 & 0xffffffff));
        uVar6 = *puVar15;
        uVar7 = puVar15[1];
        plVar4[2] = param_2[2];
        plVar4[3] = lVar10;
        puVar15 = (undefined8 *)((longlong)plVar4 + (uVar11 & 0xffffffff));
        *puVar15 = uVar6;
        puVar15[1] = uVar7;
      }
    }
    else {
      *plVar4 = *param_2;
      plVar4[2] = param_2[2];
    }
    lVar10 = param_2[1];
    *param_2 = (longlong)(param_2 + 2);
    param_2[1] = 0;
    plVar4[1] = lVar10;
    *(undefined1 *)(param_2 + 2) = 0;
    plVar4[4] = (longlong)(plVar4 + 6);
    if ((longlong *)param_2[4] == param_2 + 6) {
      uVar11 = param_2[5] + 1;
      uVar9 = (uint)uVar11;
      if (uVar9 < 0x10) {
        if (uVar9 < 8) {
          if (uVar9 < 4) {
            if (uVar9 < 2) {
              *(char *)(plVar4 + 6) = (char)param_2[6];
            }
            else {
              uVar2 = *(undefined2 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 0x2e);
              *(short *)(plVar4 + 6) = (short)param_2[6];
              *(undefined2 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 0x2e) = uVar2;
            }
          }
          else {
            uVar3 = *(undefined4 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 0x2c);
            *(int *)(plVar4 + 6) = (int)param_2[6];
            *(undefined4 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 0x2c) = uVar3;
          }
        }
        else {
          uVar6 = *(undefined8 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 0x28);
          plVar4[6] = param_2[6];
          *(undefined8 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 0x28) = uVar6;
        }
      }
      else {
        lVar10 = param_2[7];
        puVar15 = (undefined8 *)((longlong)param_2 + (uVar11 & 0xffffffff) + 0x20);
        uVar6 = *puVar15;
        uVar7 = puVar15[1];
        plVar4[6] = param_2[6];
        plVar4[7] = lVar10;
        puVar15 = (undefined8 *)((longlong)plVar4 + (uVar11 & 0xffffffff) + 0x20);
        *puVar15 = uVar6;
        puVar15[1] = uVar7;
      }
    }
    else {
      plVar4[4] = param_2[4];
      plVar4[6] = param_2[6];
    }
    lVar10 = param_2[5];
    param_2[4] = (longlong)(param_2 + 6);
    param_2[5] = 0;
    plVar4[5] = lVar10;
    *(undefined1 *)(param_2 + 6) = 0;
    param_1[1] = param_1[1] + 0x40;
  }
  return;
}


/* Address: 26d062cc0; Name: FUN_26d062cc0; Status: ok */

void FUN_26d062cc0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  puVar1 = (undefined8 *)param_1[1];
  _Memory = (undefined8 *)*param_1;
  if (puVar1 != _Memory) {
    do {
      if ((undefined8 *)*_Memory != _Memory + 2) {
        free((undefined8 *)*_Memory);
      }
      _Memory = _Memory + 5;
    } while (puVar1 != _Memory);
    _Memory = (undefined8 *)*param_1;
  }
  if (_Memory == (undefined8 *)0x0) {
    return;
  }
  free(_Memory);
  return;
}


/* Address: 26d062d30; Name: FUN_26d062d30; Status: ok */

void FUN_26d062d30(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  puVar1 = (undefined8 *)param_1[1];
  _Memory = (undefined8 *)*param_1;
  if (puVar1 != _Memory) {
    do {
      if ((undefined8 *)_Memory[4] != _Memory + 6) {
        free((undefined8 *)_Memory[4]);
      }
      if ((undefined8 *)*_Memory != _Memory + 2) {
        free((undefined8 *)*_Memory);
      }
      _Memory = _Memory + 10;
    } while (puVar1 != _Memory);
    _Memory = (undefined8 *)*param_1;
  }
  if (_Memory == (undefined8 *)0x0) {
    return;
  }
  free(_Memory);
  return;
}


/* Address: 26d062dc0; Name: FUN_26d062dc0; Status: ok */

void FUN_26d062dc0(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)param_1[1];
  _Memory = (void *)*param_1;
  if (pvVar1 != _Memory) {
    do {
      if (*(void **)((longlong)_Memory + 0x10) != (void *)((longlong)_Memory + 0x20)) {
        free(*(void **)((longlong)_Memory + 0x10));
      }
      _Memory = (void *)((longlong)_Memory + 0x30);
    } while (pvVar1 != _Memory);
    _Memory = (void *)*param_1;
  }
  if (_Memory == (void *)0x0) {
    return;
  }
  free(_Memory);
  return;
}


/* Address: 26d062e30; Name: FUN_26d062e30; Status: ok */

void FUN_26d062e30(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 *local_a8;
  undefined8 *local_a0;
  
  uVar25 = 0;
  uVar26 = 0;
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 == (undefined8 *)param_1[2]) {
    puVar8 = (undefined8 *)*param_1;
    lVar14 = (longlong)puVar7 - (longlong)puVar8 >> 4;
    if (lVar14 * -0x70a3d70a3d70a3d7 == 0x51eb851eb851eb) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar15 = lVar14 * 0x1eb851eb851eb852;
    if (uVar15 == 0) {
      uVar15 = 1;
    }
    if (0x51eb851eb851eb < uVar15) {
      uVar15 = 0x51eb851eb851eb;
    }
    puVar16 = (undefined8 *)FUN_26d073360(uVar15 * 400);
    FUN_26d02ee80((longlong)puVar16 + ((longlong)puVar7 - (longlong)puVar8),param_2);
    puVar20 = puVar16;
    if (puVar7 != puVar8) {
      local_a0 = puVar8 + 0x10;
      puVar24 = puVar8 + 0xc;
      local_a8 = puVar8 + 0x14;
      puVar18 = puVar8 + 4;
      puVar23 = puVar8 + 8;
      puVar21 = puVar8 + 0x18;
      puVar22 = puVar8 + 0x1c;
      while( true ) {
        puVar4 = puVar20 + 4;
        uVar10 = puVar18[-4];
        uVar12 = puVar18[-3];
        puVar20[2] = puVar4;
        puVar9 = (undefined8 *)puVar18[-2];
        *puVar20 = uVar10;
        puVar20[1] = uVar12;
        if (puVar18 == puVar9) {
          uVar1 = puVar18[-1] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar18;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar18 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)puVar18;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x1e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar18 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)puVar18;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x1c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar18 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *puVar18;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x18) = uVar10;
            }
          }
          else {
            uVar10 = puVar18[1];
            puVar9 = (undefined8 *)((longlong)puVar18 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *puVar18;
            puVar20[5] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x10);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[2] = puVar9;
          puVar20[4] = *puVar18;
        }
        uVar10 = puVar18[-1];
        puVar4 = puVar20 + 8;
        puVar18[-2] = puVar18;
        puVar18[-1] = 0;
        puVar20[3] = uVar10;
        *(undefined1 *)puVar18 = 0;
        puVar20[6] = puVar4;
        if ((undefined8 *)puVar18[2] == puVar23) {
          uVar1 = puVar18[3] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar23;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar23 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)puVar23;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x3e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar23 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)puVar23;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x3c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar23 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *puVar23;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x38) = uVar10;
            }
          }
          else {
            uVar10 = puVar23[1];
            puVar9 = (undefined8 *)((longlong)puVar23 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *puVar23;
            puVar20[9] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x30);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[6] = (undefined8 *)puVar18[2];
          puVar20[8] = puVar18[4];
        }
        uVar10 = puVar18[3];
        puVar4 = puVar20 + 0xc;
        puVar18[2] = puVar23;
        puVar18[3] = 0;
        puVar20[7] = uVar10;
        *(undefined1 *)(puVar18 + 4) = 0;
        puVar20[10] = puVar4;
        if ((undefined8 *)puVar18[6] == puVar24) {
          uVar1 = puVar18[7] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar24;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar24 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)puVar24;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x5e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar24 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)puVar24;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x5c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar24 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *puVar24;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x58) = uVar10;
            }
          }
          else {
            uVar10 = puVar24[1];
            puVar9 = (undefined8 *)((longlong)puVar24 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *puVar24;
            puVar20[0xd] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x50);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[10] = (undefined8 *)puVar18[6];
          puVar20[0xc] = puVar18[8];
        }
        uVar10 = puVar18[7];
        puVar4 = puVar20 + 0x10;
        puVar18[6] = puVar24;
        puVar18[7] = 0;
        puVar20[0xb] = uVar10;
        *(undefined1 *)(puVar18 + 8) = 0;
        puVar20[0xe] = puVar4;
        if ((undefined8 *)puVar18[10] == local_a0) {
          uVar1 = puVar18[0xb] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)local_a0;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)local_a0 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)local_a0;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x7e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)local_a0 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)local_a0;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x7c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)local_a0 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *local_a0;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x78) = uVar10;
            }
          }
          else {
            uVar10 = local_a0[1];
            puVar9 = (undefined8 *)((longlong)local_a0 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *local_a0;
            puVar20[0x11] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x70);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[0xe] = (undefined8 *)puVar18[10];
          puVar20[0x10] = puVar18[0xc];
        }
        uVar10 = puVar18[0xb];
        puVar4 = puVar20 + 0x14;
        puVar18[10] = local_a0;
        puVar18[0xb] = 0;
        puVar20[0xf] = uVar10;
        *(undefined1 *)(puVar18 + 0xc) = 0;
        puVar20[0x12] = puVar4;
        if ((undefined8 *)puVar18[0xe] == local_a8) {
          uVar1 = puVar18[0xf] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)local_a8;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)local_a8 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)local_a8;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x9e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)local_a8 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)local_a8;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x9c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)local_a8 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *local_a8;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x98) = uVar10;
            }
          }
          else {
            uVar10 = local_a8[1];
            puVar9 = (undefined8 *)((longlong)local_a8 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *local_a8;
            puVar20[0x15] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x90);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[0x12] = (undefined8 *)puVar18[0xe];
          puVar20[0x14] = puVar18[0x10];
        }
        uVar10 = puVar18[0xf];
        puVar4 = puVar20 + 0x18;
        puVar18[0xe] = local_a8;
        puVar18[0xf] = 0;
        puVar20[0x13] = uVar10;
        *(undefined1 *)(puVar18 + 0x10) = 0;
        puVar20[0x16] = puVar4;
        if ((undefined8 *)puVar18[0x12] == puVar21) {
          uVar1 = puVar18[0x13] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar21;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar21 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)puVar21;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xbe) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar21 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)puVar21;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xbc) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar21 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *puVar21;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xb8) = uVar10;
            }
          }
          else {
            uVar10 = puVar21[1];
            puVar9 = (undefined8 *)((longlong)puVar21 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *puVar21;
            puVar20[0x19] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xb0);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[0x16] = (undefined8 *)puVar18[0x12];
          puVar20[0x18] = puVar18[0x14];
        }
        uVar10 = puVar18[0x13];
        puVar4 = puVar20 + 0x1c;
        puVar18[0x12] = puVar21;
        puVar18[0x13] = 0;
        puVar20[0x17] = uVar10;
        *(undefined1 *)(puVar18 + 0x14) = 0;
        puVar20[0x1a] = puVar4;
        if ((undefined8 *)puVar18[0x16] == puVar22) {
          uVar1 = puVar18[0x17] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar22;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar22 + ((uVar1 & 0xffffffff) - 2));
                  *(undefined2 *)puVar4 = *(undefined2 *)puVar22;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xde) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar22 + ((uVar1 & 0xffffffff) - 4));
                *(undefined4 *)puVar4 = *(undefined4 *)puVar22;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xdc) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar22 + ((uVar1 & 0xffffffff) - 8));
              *puVar4 = *puVar22;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xd8) = uVar10;
            }
          }
          else {
            uVar10 = puVar22[1];
            puVar9 = (undefined8 *)((longlong)puVar22 + ((uVar1 & 0xffffffff) - 0x10));
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            *puVar4 = *puVar22;
            puVar20[0x1d] = uVar10;
            puVar4 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xd0);
            *puVar4 = uVar12;
            puVar4[1] = uVar13;
          }
        }
        else {
          puVar20[0x1a] = (undefined8 *)puVar18[0x16];
          puVar20[0x1c] = puVar18[0x18];
        }
        uVar10 = puVar18[0x17];
        puVar9 = puVar20 + 0x20;
        puVar18[0x16] = puVar22;
        puVar4 = puVar21 + 8;
        puVar18[0x17] = 0;
        puVar20[0x1b] = uVar10;
        *(undefined1 *)(puVar18 + 0x18) = 0;
        puVar20[0x1e] = puVar9;
        if ((undefined8 *)puVar18[0x1a] == puVar4) {
          uVar1 = puVar18[0x1b] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x3e);
                  *(undefined2 *)puVar9 = *(undefined2 *)puVar4;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xfe) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x3c);
                *(undefined4 *)puVar9 = *(undefined4 *)puVar4;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xfc) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x38);
              *puVar9 = *puVar4;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xf8) = uVar10;
            }
          }
          else {
            uVar10 = puVar21[9];
            puVar2 = (undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x30);
            uVar12 = *puVar2;
            uVar13 = puVar2[1];
            *puVar9 = *puVar4;
            puVar20[0x21] = uVar10;
            puVar9 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0xf0);
            *puVar9 = uVar12;
            puVar9[1] = uVar13;
          }
        }
        else {
          puVar20[0x1e] = (undefined8 *)puVar18[0x1a];
          puVar20[0x20] = puVar18[0x1c];
        }
        uVar10 = puVar18[0x1b];
        puVar2 = puVar20 + 0x24;
        puVar18[0x1a] = puVar4;
        puVar9 = puVar21 + 0xc;
        puVar18[0x1b] = 0;
        puVar20[0x1f] = uVar10;
        *(undefined1 *)(puVar18 + 0x1c) = 0;
        puVar20[0x22] = puVar2;
        if ((undefined8 *)puVar18[0x1e] == puVar9) {
          uVar1 = puVar18[0x1f] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar2 = *(undefined1 *)puVar9;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x5e);
                  *(undefined2 *)puVar2 = *(undefined2 *)puVar9;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x11e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x5c);
                *(undefined4 *)puVar2 = *(undefined4 *)puVar9;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x11c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x58);
              *puVar2 = *puVar9;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x118) = uVar10;
            }
          }
          else {
            uVar10 = puVar21[0xd];
            puVar3 = (undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x50);
            uVar12 = *puVar3;
            uVar13 = puVar3[1];
            *puVar2 = *puVar9;
            puVar20[0x25] = uVar10;
            puVar2 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x110);
            *puVar2 = uVar12;
            puVar2[1] = uVar13;
          }
        }
        else {
          puVar20[0x22] = (undefined8 *)puVar18[0x1e];
          puVar20[0x24] = puVar18[0x20];
        }
        uVar10 = puVar18[0x1f];
        puVar2 = puVar20 + 0x28;
        puVar18[0x1e] = puVar9;
        puVar3 = puVar21 + 0x10;
        puVar18[0x1f] = 0;
        puVar20[0x23] = uVar10;
        *(undefined1 *)(puVar18 + 0x20) = 0;
        puVar20[0x26] = puVar2;
        if ((undefined8 *)puVar18[0x22] == puVar3) {
          uVar1 = puVar18[0x23] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar2 = *(undefined1 *)puVar3;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x7e);
                  *(undefined2 *)puVar2 = *(undefined2 *)puVar3;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x13e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x7c);
                *(undefined4 *)puVar2 = *(undefined4 *)puVar3;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x13c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x78);
              *puVar2 = *puVar3;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x138) = uVar10;
            }
          }
          else {
            uVar10 = puVar21[0x11];
            puVar11 = (undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x70);
            uVar12 = *puVar11;
            uVar13 = puVar11[1];
            *puVar2 = *puVar3;
            puVar20[0x29] = uVar10;
            puVar2 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x130);
            *puVar2 = uVar12;
            puVar2[1] = uVar13;
          }
        }
        else {
          puVar20[0x26] = (undefined8 *)puVar18[0x22];
          puVar20[0x28] = puVar18[0x24];
        }
        uVar10 = puVar18[0x23];
        puVar18[0x22] = puVar3;
        puVar2 = puVar21 + 0x14;
        puVar18[0x23] = 0;
        puVar20[0x27] = uVar10;
        puVar11 = puVar20 + 0x2c;
        *(undefined1 *)(puVar18 + 0x24) = 0;
        puVar20[0x2a] = puVar11;
        if ((undefined8 *)puVar18[0x26] == puVar2) {
          uVar1 = puVar18[0x27] + 1;
          uVar17 = (uint)uVar1;
          if (uVar17 < 0x10) {
            if (uVar17 < 8) {
              if (uVar17 < 4) {
                if (uVar17 < 2) {
                  *(undefined1 *)puVar11 = *(undefined1 *)puVar2;
                }
                else {
                  uVar5 = *(undefined2 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x9e);
                  *(undefined2 *)puVar11 = *(undefined2 *)puVar2;
                  *(undefined2 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x15e) = uVar5;
                }
              }
              else {
                uVar6 = *(undefined4 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x9c);
                *(undefined4 *)puVar11 = *(undefined4 *)puVar2;
                *(undefined4 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x15c) = uVar6;
              }
            }
            else {
              uVar10 = *(undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x98);
              *puVar11 = *puVar2;
              *(undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x158) = uVar10;
            }
          }
          else {
            uVar10 = puVar21[0x15];
            puVar19 = (undefined8 *)((longlong)puVar21 + (uVar1 & 0xffffffff) + 0x90);
            uVar12 = *puVar19;
            uVar13 = puVar19[1];
            *puVar11 = *puVar2;
            puVar20[0x2d] = uVar10;
            puVar11 = (undefined8 *)((longlong)puVar20 + (uVar1 & 0xffffffff) + 0x150);
            *puVar11 = uVar12;
            puVar11[1] = uVar13;
          }
        }
        else {
          uVar10 = puVar18[0x28];
          puVar20[0x2a] = (undefined8 *)puVar18[0x26];
          puVar20[0x2c] = uVar10;
        }
        uVar10 = puVar18[0x27];
        uVar12 = puVar18[0x2a];
        uVar13 = puVar18[0x2b];
        puVar18[0x26] = puVar2;
        puVar18[0x27] = 0;
        puVar20[0x2b] = uVar10;
        *(undefined1 *)(puVar18 + 0x28) = 0;
        puVar20[0x30] = puVar18[0x2c];
        puVar20[0x2e] = uVar12;
        puVar20[0x2f] = uVar13;
        puVar18[0x2a] = uVar25;
        puVar18[0x2b] = uVar26;
        puVar18[0x2c] = 0;
        *(undefined2 *)(puVar20 + 0x31) = *(undefined2 *)(puVar18 + 0x2d);
        *(undefined1 *)((longlong)puVar20 + 0x18a) = *(undefined1 *)((longlong)puVar18 + 0x16a);
        puVar11 = (undefined8 *)puVar18[0x2b];
        puVar19 = (undefined8 *)puVar18[0x2a];
        *(undefined1 *)((longlong)puVar20 + 0x18b) = *(undefined1 *)((longlong)puVar18 + 0x16b);
        if (puVar11 != puVar19) {
          do {
            if ((undefined8 *)*puVar19 != puVar19 + 2) {
              free((undefined8 *)*puVar19);
            }
            puVar19 = puVar19 + 4;
          } while (puVar11 != puVar19);
          puVar19 = (undefined8 *)puVar18[0x2a];
        }
        if (puVar19 != (undefined8 *)0x0) {
          free(puVar19);
        }
        if ((undefined8 *)puVar18[0x26] != puVar2) {
          free((undefined8 *)puVar18[0x26]);
        }
        if ((undefined8 *)puVar18[0x22] != puVar3) {
          free((undefined8 *)puVar18[0x22]);
        }
        if ((undefined8 *)puVar18[0x1e] != puVar9) {
          free((undefined8 *)puVar18[0x1e]);
        }
        if ((undefined8 *)puVar18[0x1a] != puVar4) {
          free((undefined8 *)puVar18[0x1a]);
        }
        if ((undefined8 *)puVar18[0x16] != puVar22) {
          free((undefined8 *)puVar18[0x16]);
        }
        if ((undefined8 *)puVar18[0x12] != puVar21) {
          free((undefined8 *)puVar18[0x12]);
        }
        if ((undefined8 *)puVar18[0xe] != local_a8) {
          free((undefined8 *)puVar18[0xe]);
        }
        if ((undefined8 *)puVar18[10] != local_a0) {
          free((undefined8 *)puVar18[10]);
        }
        if ((undefined8 *)puVar18[6] != puVar24) {
          free((undefined8 *)puVar18[6]);
        }
        if ((undefined8 *)puVar18[2] != puVar23) {
          free((undefined8 *)puVar18[2]);
        }
        if (puVar18 != (undefined8 *)puVar18[-2]) {
          free((undefined8 *)puVar18[-2]);
        }
        local_a0 = local_a0 + 0x32;
        puVar20 = puVar20 + 0x32;
        puVar18 = puVar18 + 0x32;
        puVar23 = puVar23 + 0x32;
        local_a8 = local_a8 + 0x32;
        puVar24 = puVar24 + 0x32;
        puVar22 = puVar22 + 0x32;
        if (puVar7 == puVar21 + 0x1a) break;
        puVar21 = puVar21 + 0x32;
      }
    }
    if (puVar8 != (undefined8 *)0x0) {
      free(puVar8);
    }
    param_1[1] = puVar20 + 0x32;
    *param_1 = puVar16;
    param_1[2] = puVar16 + uVar15 * 0x32;
  }
  else {
    uVar25 = *param_2;
    uVar26 = param_2[1];
    puVar7[2] = puVar7 + 4;
    puVar8 = (undefined8 *)param_2[2];
    *puVar7 = uVar25;
    puVar7[1] = uVar26;
    if (puVar8 == param_2 + 4) {
      uVar15 = param_2[3] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 4) = *(undefined1 *)(param_2 + 4);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x1e);
              *(undefined2 *)(puVar7 + 4) = *(undefined2 *)(param_2 + 4);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x1e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x1c);
            *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(param_2 + 4);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x1c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x18);
          puVar7[4] = param_2[4];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x18) = uVar25;
        }
      }
      else {
        uVar25 = param_2[5];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x10);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[4] = param_2[4];
        puVar7[5] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x10);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[2] = puVar8;
      puVar7[4] = param_2[4];
    }
    uVar25 = param_2[3];
    param_2[2] = param_2 + 4;
    param_2[3] = 0;
    puVar7[3] = uVar25;
    *(undefined1 *)(param_2 + 4) = 0;
    puVar7[6] = puVar7 + 8;
    if ((undefined8 *)param_2[6] == param_2 + 8) {
      uVar15 = param_2[7] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(param_2 + 8);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x3e);
              *(undefined2 *)(puVar7 + 8) = *(undefined2 *)(param_2 + 8);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x3e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x3c);
            *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(param_2 + 8);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x3c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x38);
          puVar7[8] = param_2[8];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x38) = uVar25;
        }
      }
      else {
        uVar25 = param_2[9];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x30);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[8] = param_2[8];
        puVar7[9] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x30);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[6] = (undefined8 *)param_2[6];
      puVar7[8] = param_2[8];
    }
    uVar25 = param_2[7];
    param_2[6] = param_2 + 8;
    param_2[7] = 0;
    puVar7[7] = uVar25;
    *(undefined1 *)(param_2 + 8) = 0;
    puVar7[10] = puVar7 + 0xc;
    if ((undefined8 *)param_2[10] == param_2 + 0xc) {
      uVar15 = param_2[0xb] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0xc) = *(undefined1 *)(param_2 + 0xc);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x5e);
              *(undefined2 *)(puVar7 + 0xc) = *(undefined2 *)(param_2 + 0xc);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x5e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x5c);
            *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(param_2 + 0xc);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x5c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x58);
          puVar7[0xc] = param_2[0xc];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x58) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0xd];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x50);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0xc] = param_2[0xc];
        puVar7[0xd] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x50);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[10] = (undefined8 *)param_2[10];
      puVar7[0xc] = param_2[0xc];
    }
    uVar25 = param_2[0xb];
    param_2[10] = param_2 + 0xc;
    param_2[0xb] = 0;
    puVar7[0xb] = uVar25;
    *(undefined1 *)(param_2 + 0xc) = 0;
    puVar7[0xe] = puVar7 + 0x10;
    if ((undefined8 *)param_2[0xe] == param_2 + 0x10) {
      uVar15 = param_2[0xf] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x10) = *(undefined1 *)(param_2 + 0x10);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x7e);
              *(undefined2 *)(puVar7 + 0x10) = *(undefined2 *)(param_2 + 0x10);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x7e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x7c);
            *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + 0x10);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x7c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x78);
          puVar7[0x10] = param_2[0x10];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x78) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x11];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x70);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x10] = param_2[0x10];
        puVar7[0x11] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x70);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0xe] = (undefined8 *)param_2[0xe];
      puVar7[0x10] = param_2[0x10];
    }
    uVar25 = param_2[0xf];
    param_2[0xe] = param_2 + 0x10;
    param_2[0xf] = 0;
    puVar7[0xf] = uVar25;
    *(undefined1 *)(param_2 + 0x10) = 0;
    puVar7[0x12] = puVar7 + 0x14;
    if ((undefined8 *)param_2[0x12] == param_2 + 0x14) {
      uVar15 = param_2[0x13] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x14) = *(undefined1 *)(param_2 + 0x14);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x9e);
              *(undefined2 *)(puVar7 + 0x14) = *(undefined2 *)(param_2 + 0x14);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x9e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x9c);
            *(undefined4 *)(puVar7 + 0x14) = *(undefined4 *)(param_2 + 0x14);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x9c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x98);
          puVar7[0x14] = param_2[0x14];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x98) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x15];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x90);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x14] = param_2[0x14];
        puVar7[0x15] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x90);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x12] = (undefined8 *)param_2[0x12];
      puVar7[0x14] = param_2[0x14];
    }
    uVar25 = param_2[0x13];
    param_2[0x12] = param_2 + 0x14;
    param_2[0x13] = 0;
    puVar7[0x13] = uVar25;
    *(undefined1 *)(param_2 + 0x14) = 0;
    puVar7[0x16] = puVar7 + 0x18;
    if ((undefined8 *)param_2[0x16] == param_2 + 0x18) {
      uVar15 = param_2[0x17] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x18) = *(undefined1 *)(param_2 + 0x18);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xbe);
              *(undefined2 *)(puVar7 + 0x18) = *(undefined2 *)(param_2 + 0x18);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xbe) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xbc);
            *(undefined4 *)(puVar7 + 0x18) = *(undefined4 *)(param_2 + 0x18);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xbc) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xb8);
          puVar7[0x18] = param_2[0x18];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xb8) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x19];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xb0);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x18] = param_2[0x18];
        puVar7[0x19] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xb0);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x16] = (undefined8 *)param_2[0x16];
      puVar7[0x18] = param_2[0x18];
    }
    uVar25 = param_2[0x17];
    param_2[0x16] = param_2 + 0x18;
    param_2[0x17] = 0;
    puVar7[0x17] = uVar25;
    *(undefined1 *)(param_2 + 0x18) = 0;
    puVar7[0x1a] = puVar7 + 0x1c;
    if ((undefined8 *)param_2[0x1a] == param_2 + 0x1c) {
      uVar15 = param_2[0x1b] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xde);
              *(undefined2 *)(puVar7 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xde) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xdc);
            *(undefined4 *)(puVar7 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xdc) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xd8);
          puVar7[0x1c] = param_2[0x1c];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xd8) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x1d];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xd0);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x1c] = param_2[0x1c];
        puVar7[0x1d] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xd0);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x1a] = (undefined8 *)param_2[0x1a];
      puVar7[0x1c] = param_2[0x1c];
    }
    uVar25 = param_2[0x1b];
    param_2[0x1a] = param_2 + 0x1c;
    param_2[0x1b] = 0;
    puVar7[0x1b] = uVar25;
    *(undefined1 *)(param_2 + 0x1c) = 0;
    puVar7[0x1e] = puVar7 + 0x20;
    if ((undefined8 *)param_2[0x1e] == param_2 + 0x20) {
      uVar15 = param_2[0x1f] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x20) = *(undefined1 *)(param_2 + 0x20);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xfe);
              *(undefined2 *)(puVar7 + 0x20) = *(undefined2 *)(param_2 + 0x20);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xfe) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xfc);
            *(undefined4 *)(puVar7 + 0x20) = *(undefined4 *)(param_2 + 0x20);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xfc) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xf8);
          puVar7[0x20] = param_2[0x20];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xf8) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x21];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0xf0);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x20] = param_2[0x20];
        puVar7[0x21] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0xf0);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x1e] = (undefined8 *)param_2[0x1e];
      puVar7[0x20] = param_2[0x20];
    }
    uVar25 = param_2[0x1f];
    param_2[0x1e] = param_2 + 0x20;
    param_2[0x1f] = 0;
    puVar7[0x1f] = uVar25;
    *(undefined1 *)(param_2 + 0x20) = 0;
    puVar7[0x22] = puVar7 + 0x24;
    if ((undefined8 *)param_2[0x22] == param_2 + 0x24) {
      uVar15 = param_2[0x23] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x24) = *(undefined1 *)(param_2 + 0x24);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x11e);
              *(undefined2 *)(puVar7 + 0x24) = *(undefined2 *)(param_2 + 0x24);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x11e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x11c);
            *(undefined4 *)(puVar7 + 0x24) = *(undefined4 *)(param_2 + 0x24);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x11c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x118);
          puVar7[0x24] = param_2[0x24];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x118) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x25];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x110);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x24] = param_2[0x24];
        puVar7[0x25] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x110);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x22] = (undefined8 *)param_2[0x22];
      puVar7[0x24] = param_2[0x24];
    }
    uVar25 = param_2[0x23];
    param_2[0x22] = param_2 + 0x24;
    param_2[0x23] = 0;
    puVar7[0x23] = uVar25;
    *(undefined1 *)(param_2 + 0x24) = 0;
    puVar7[0x26] = puVar7 + 0x28;
    if ((undefined8 *)param_2[0x26] == param_2 + 0x28) {
      uVar15 = param_2[0x27] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x28) = *(undefined1 *)(param_2 + 0x28);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x13e);
              *(undefined2 *)(puVar7 + 0x28) = *(undefined2 *)(param_2 + 0x28);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x13e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x13c);
            *(undefined4 *)(puVar7 + 0x28) = *(undefined4 *)(param_2 + 0x28);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x13c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x138);
          puVar7[0x28] = param_2[0x28];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x138) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x29];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x130);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x28] = param_2[0x28];
        puVar7[0x29] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x130);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x26] = (undefined8 *)param_2[0x26];
      puVar7[0x28] = param_2[0x28];
    }
    uVar25 = param_2[0x27];
    param_2[0x26] = param_2 + 0x28;
    param_2[0x27] = 0;
    puVar7[0x27] = uVar25;
    *(undefined1 *)(param_2 + 0x28) = 0;
    puVar7[0x2a] = puVar7 + 0x2c;
    if ((undefined8 *)param_2[0x2a] == param_2 + 0x2c) {
      uVar15 = param_2[0x2b] + 1;
      uVar17 = (uint)uVar15;
      if (uVar17 < 0x10) {
        if (uVar17 < 8) {
          if (uVar17 < 4) {
            if (uVar17 < 2) {
              *(undefined1 *)(puVar7 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
            }
            else {
              uVar5 = *(undefined2 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x15e);
              *(undefined2 *)(puVar7 + 0x2c) = *(undefined2 *)(param_2 + 0x2c);
              *(undefined2 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x15e) = uVar5;
            }
          }
          else {
            uVar6 = *(undefined4 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x15c);
            *(undefined4 *)(puVar7 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
            *(undefined4 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x15c) = uVar6;
          }
        }
        else {
          uVar25 = *(undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x158);
          puVar7[0x2c] = param_2[0x2c];
          *(undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x158) = uVar25;
        }
      }
      else {
        uVar25 = param_2[0x2d];
        puVar8 = (undefined8 *)((longlong)param_2 + (uVar15 & 0xffffffff) + 0x150);
        uVar26 = *puVar8;
        uVar10 = puVar8[1];
        puVar7[0x2c] = param_2[0x2c];
        puVar7[0x2d] = uVar25;
        puVar8 = (undefined8 *)((longlong)puVar7 + (uVar15 & 0xffffffff) + 0x150);
        *puVar8 = uVar26;
        puVar8[1] = uVar10;
      }
    }
    else {
      puVar7[0x2a] = (undefined8 *)param_2[0x2a];
      puVar7[0x2c] = param_2[0x2c];
    }
    uVar25 = param_2[0x2b];
    param_2[0x2a] = param_2 + 0x2c;
    uVar10 = param_2[0x2e];
    uVar12 = param_2[0x2f];
    uVar26 = param_2[0x30];
    param_2[0x2b] = 0;
    puVar7[0x2b] = uVar25;
    *(undefined1 *)(param_2 + 0x2c) = 0;
    puVar7[0x30] = uVar26;
    puVar7[0x2e] = uVar10;
    puVar7[0x2f] = uVar12;
    param_2[0x30] = 0;
    *(undefined1 (*) [16])(param_2 + 0x2e) = (undefined1  [16])0x0;
    *(undefined4 *)(puVar7 + 0x31) = *(undefined4 *)(param_2 + 0x31);
    param_1[1] = param_1[1] + 400;
  }
  return;
}


/* Address: 26d064980; Name: FUN_26d064980; Status: ok */

void FUN_26d064980(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  longlong *_Memory;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong uVar16;
  
  plVar4 = (longlong *)param_1[1];
  if (plVar4 != (longlong *)param_1[2]) {
    *plVar4 = (longlong)(plVar4 + 2);
    if ((longlong *)*param_2 == param_2 + 2) {
      uVar9 = param_2[1] + 1;
      uVar13 = (uint)uVar9;
      if (uVar13 < 0x10) {
        if (uVar13 < 8) {
          if (uVar13 < 4) {
            if (uVar13 < 2) {
              *(char *)(plVar4 + 2) = (char)param_2[2];
            }
            else {
              uVar2 = *(undefined2 *)((longlong)param_2 + (uVar9 & 0xffffffff) + 0xe);
              *(short *)(plVar4 + 2) = (short)param_2[2];
              *(undefined2 *)((longlong)plVar4 + (uVar9 & 0xffffffff) + 0xe) = uVar2;
            }
          }
          else {
            uVar3 = *(undefined4 *)((longlong)param_2 + (uVar9 & 0xffffffff) + 0xc);
            *(int *)(plVar4 + 2) = (int)param_2[2];
            *(undefined4 *)((longlong)plVar4 + (uVar9 & 0xffffffff) + 0xc) = uVar3;
          }
        }
        else {
          uVar5 = *(undefined8 *)((longlong)param_2 + (uVar9 & 0xffffffff) + 8);
          plVar4[2] = param_2[2];
          *(undefined8 *)((longlong)plVar4 + (uVar9 & 0xffffffff) + 8) = uVar5;
        }
      }
      else {
        lVar8 = param_2[3];
        puVar12 = (undefined8 *)((longlong)param_2 + (uVar9 & 0xffffffff));
        uVar5 = *puVar12;
        uVar6 = puVar12[1];
        plVar4[2] = param_2[2];
        plVar4[3] = lVar8;
        puVar12 = (undefined8 *)((longlong)plVar4 + (uVar9 & 0xffffffff));
        *puVar12 = uVar5;
        puVar12[1] = uVar6;
      }
    }
    else {
      *plVar4 = *param_2;
      plVar4[2] = param_2[2];
    }
    lVar8 = param_2[1];
    *param_2 = (longlong)(param_2 + 2);
    param_2[1] = 0;
    plVar4[1] = lVar8;
    *(undefined1 *)(param_2 + 2) = 0;
    param_1[1] = param_1[1] + 0x20;
    return;
  }
  _Memory = (longlong *)*param_1;
  lVar8 = (longlong)plVar4 - (longlong)_Memory >> 5;
  if (lVar8 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("vector::_M_realloc_append");
  }
  uVar9 = lVar8 * 2;
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  if (0x3ffffffffffffff < uVar9) {
    uVar9 = 0x3ffffffffffffff;
  }
  puVar10 = (undefined8 *)FUN_26d073360(uVar9 * 0x20);
  puVar12 = (undefined8 *)((longlong)puVar10 + ((longlong)plVar4 - (longlong)_Memory));
  plVar14 = (longlong *)*param_2;
  lVar8 = param_2[1];
  *puVar12 = puVar12 + 2;
  if (plVar14 == param_2 + 2) {
    uVar16 = lVar8 + 1;
    uVar13 = (uint)uVar16;
    if (uVar13 < 0x10) {
      if (uVar13 < 8) {
        if (uVar13 < 4) {
          if (uVar13 < 2) {
            *(char *)(puVar12 + 2) = (char)param_2[2];
          }
          else {
            uVar2 = *(undefined2 *)((longlong)param_2 + (uVar16 & 0xffffffff) + 0xe);
            *(short *)(puVar12 + 2) = (short)param_2[2];
            *(undefined2 *)((longlong)puVar12 + (uVar16 & 0xffffffff) + 0xe) = uVar2;
          }
        }
        else {
          uVar3 = *(undefined4 *)((longlong)param_2 + (uVar16 & 0xffffffff) + 0xc);
          *(int *)(puVar12 + 2) = (int)param_2[2];
          *(undefined4 *)((longlong)puVar12 + (uVar16 & 0xffffffff) + 0xc) = uVar3;
        }
      }
      else {
        uVar5 = *(undefined8 *)((longlong)param_2 + (uVar16 & 0xffffffff) + 8);
        puVar12[2] = param_2[2];
        *(undefined8 *)((longlong)puVar12 + (uVar16 & 0xffffffff) + 8) = uVar5;
      }
    }
    else {
      lVar7 = param_2[3];
      puVar11 = (undefined8 *)((longlong)param_2 + (uVar16 & 0xffffffff));
      uVar5 = *puVar11;
      uVar6 = puVar11[1];
      puVar12[2] = param_2[2];
      puVar12[3] = lVar7;
      puVar11 = (undefined8 *)((longlong)puVar12 + (uVar16 & 0xffffffff));
      *puVar11 = uVar5;
      puVar11[1] = uVar6;
    }
  }
  else {
    *puVar12 = plVar14;
    puVar12[2] = param_2[2];
  }
  puVar12[1] = lVar8;
  *param_2 = (longlong)(param_2 + 2);
  *(undefined1 *)(param_2 + 2) = 0;
  param_2[1] = 0;
  puVar12 = puVar10;
  if (plVar4 != _Memory) {
    plVar14 = _Memory + 2;
    puVar11 = puVar10;
    plVar15 = _Memory;
    do {
      plVar1 = puVar11 + 2;
      *puVar11 = plVar1;
      if ((longlong *)*plVar15 == plVar14) {
        uVar16 = plVar15[1] + 1;
        uVar13 = (uint)uVar16;
        if (uVar13 < 0x10) {
          if (uVar13 < 8) {
            if (uVar13 < 4) {
              if (uVar13 < 2) {
                *(char *)plVar1 = (char)*plVar14;
              }
              else {
                uVar2 = *(undefined2 *)((longlong)plVar14 + ((uVar16 & 0xffffffff) - 2));
                *(short *)plVar1 = (short)*plVar14;
                *(undefined2 *)((longlong)puVar11 + (uVar16 & 0xffffffff) + 0xe) = uVar2;
              }
            }
            else {
              uVar3 = *(undefined4 *)((longlong)plVar14 + ((uVar16 & 0xffffffff) - 4));
              *(int *)plVar1 = (int)*plVar14;
              *(undefined4 *)((longlong)puVar11 + (uVar16 & 0xffffffff) + 0xc) = uVar3;
            }
          }
          else {
            uVar5 = *(undefined8 *)((longlong)plVar14 + ((uVar16 & 0xffffffff) - 8));
            *plVar1 = *plVar14;
            *(undefined8 *)((longlong)puVar11 + (uVar16 & 0xffffffff) + 8) = uVar5;
          }
        }
        else {
          lVar8 = plVar14[1];
          puVar12 = (undefined8 *)((longlong)plVar14 + ((uVar16 & 0xffffffff) - 0x10));
          uVar5 = *puVar12;
          uVar6 = puVar12[1];
          *plVar1 = *plVar14;
          puVar11[3] = lVar8;
          puVar12 = (undefined8 *)((longlong)puVar11 + (uVar16 & 0xffffffff));
          *puVar12 = uVar5;
          puVar12[1] = uVar6;
        }
      }
      else {
        *puVar11 = (longlong *)*plVar15;
        puVar11[2] = plVar15[2];
      }
      plVar1 = plVar15 + 1;
      plVar15 = plVar15 + 4;
      plVar14 = plVar14 + 4;
      puVar11[1] = *plVar1;
      puVar12 = puVar11 + 4;
      puVar11 = puVar11 + 4;
    } while (plVar4 != plVar15);
  }
  if (_Memory != (longlong *)0x0) {
    free(_Memory);
  }
  *param_1 = puVar10;
  param_1[1] = puVar12 + 4;
  param_1[2] = puVar10 + uVar9 * 4;
  return;
}


/* Address: 26d064d80; Name: FUN_26d064d80; Status: ok */

void FUN_26d064d80(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  puVar1 = (undefined8 *)param_1[1];
  _Memory = (undefined8 *)*param_1;
  if (puVar1 != _Memory) {
    do {
      if ((undefined8 *)*_Memory != _Memory + 2) {
        free((undefined8 *)*_Memory);
      }
      _Memory = _Memory + 4;
    } while (puVar1 != _Memory);
    _Memory = (undefined8 *)*param_1;
  }
  if (_Memory == (undefined8 *)0x0) {
    return;
  }
  free(_Memory);
  return;
}


/* Address: 26d064df0; Name: FUN_26d064df0; Status: ok */

void FUN_26d064df0(undefined8 *param_1,undefined1 (*param_2) [16])

{
  undefined8 *_Memory;
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar2 = *(undefined8 *)(*param_2 + 8);
  _Memory = (undefined8 *)*param_1;
  puVar1 = (undefined8 *)param_1[1];
  *param_1 = *(undefined8 *)*param_2;
  param_1[1] = uVar2;
  param_1[2] = *(undefined8 *)param_2[1];
  *(undefined8 *)param_2[1] = 0;
  *param_2 = (undefined1  [16])0x0;
  for (puVar3 = _Memory; puVar3 != puVar1; puVar3 = puVar3 + 4) {
    if ((undefined8 *)*puVar3 != puVar3 + 2) {
      free((undefined8 *)*puVar3);
    }
  }
  if (_Memory != (undefined8 *)0x0) {
    free(_Memory);
    return;
  }
  return;
}


/* Address: 26d064e80; Name: FUN_26d064e80; Status: ok */

void FUN_26d064e80(undefined8 *param_1,undefined8 *param_2)

{
  void *_Src;
  void *_Dst;
  ulonglong uVar1;
  longlong lVar2;
  size_t _Size;
  
  _Src = (void *)*param_1;
  _Size = param_1[1] - (longlong)_Src;
  if ((longlong)_Size >> 3 != 0xfffffffffffffff) {
    uVar1 = ((longlong)_Size >> 3) * 2;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
    if (0xfffffffffffffff < uVar1) {
      uVar1 = 0xfffffffffffffff;
    }
    lVar2 = uVar1 * 8;
    if ((((uint)(lVar2 + 0xf) & 0xfffffff0) + (int)(lVar2 + 0xf >> 0x3f)) - (int)lVar2 < 8) {
      _Dst = (void *)FUN_26d073360(lVar2);
    }
    else {
      _Dst = (void *)FUN_26d073360(lVar2 + 8);
      uVar1 = uVar1 + 1;
      if (0xfffffffffffffff < uVar1) {
        uVar1 = 0xfffffffffffffff;
      }
      lVar2 = uVar1 * 8;
    }
    *(undefined8 *)((longlong)_Dst + _Size) = *param_2;
    if (_Size != 0) {
      memcpy(_Dst,_Src,_Size);
    }
    if (_Src != (void *)0x0) {
      free(_Src);
    }
    *param_1 = _Dst;
    param_1[1] = (longlong)_Dst + _Size + 8;
    param_1[2] = (longlong)_Dst + lVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e5d0("vector::_M_realloc_append");
}

