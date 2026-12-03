/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d050a80; Name: FUN_26d050a80; Status: ok */

void FUN_26d050a80(void)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int *piVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int *piVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  ulonglong uVar33;
  int *piVar34;
  ulonglong local_c8 [17];
  
  uVar22 = DAT_26d15c4f0;
  lVar21 = DAT_26d15c4d8;
  piVar20 = DAT_26d15c4c8;
  uVar30 = (ulonglong)DAT_26d15c4fa;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  if (DAT_26d15c4c0 != DAT_26d15c4c8) {
    piVar29 = DAT_26d15c4c0 + 3;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)*DAT_26d15c4c0;
    uVar26 = SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),8) ^
             SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),0);
    local_c8[0] = uVar26;
    if (DAT_26d15c4c8 != piVar29) {
      piVar29 = DAT_26d15c4c0 + 6;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)DAT_26d15c4c0[3];
      local_c8[1] = SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                    SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),0);
      if (DAT_26d15c4c8 != piVar29) {
        piVar29 = DAT_26d15c4c0 + 9;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = (longlong)DAT_26d15c4c0[6];
        local_c8[2] = SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                      SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),0);
        if (DAT_26d15c4c8 != piVar29) {
          piVar29 = DAT_26d15c4c0 + 0xc;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = (longlong)DAT_26d15c4c0[9];
          local_c8[3] = SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                        SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),0);
          if (DAT_26d15c4c8 != piVar29) {
            piVar29 = DAT_26d15c4c0 + 0xf;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = (longlong)DAT_26d15c4c0[0xc];
            local_c8[4] = SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                          SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),0);
            if (DAT_26d15c4c8 != piVar29) {
              piVar29 = DAT_26d15c4c0 + 0x12;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = (longlong)DAT_26d15c4c0[0xf];
              local_c8[5] = SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                            SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),0);
              if (DAT_26d15c4c8 != piVar29) {
                piVar29 = DAT_26d15c4c0 + 0x15;
                auVar9._8_8_ = 0;
                auVar9._0_8_ = (longlong)DAT_26d15c4c0[0x12];
                local_c8[6] = SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                              SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),0);
                if (DAT_26d15c4c8 != piVar29) {
                  piVar29 = DAT_26d15c4c0 + 0x18;
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = (longlong)DAT_26d15c4c0[0x15];
                  local_c8[7] = SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),0);
                  if (DAT_26d15c4c8 != piVar29) {
                    piVar29 = DAT_26d15c4c0 + 0x1b;
                    auVar11._8_8_ = 0;
                    auVar11._0_8_ = (longlong)DAT_26d15c4c0[0x18];
                    local_c8[8] = SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                  SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),0);
                    if (DAT_26d15c4c8 != piVar29) {
                      piVar29 = DAT_26d15c4c0 + 0x1e;
                      auVar12._8_8_ = 0;
                      auVar12._0_8_ = (longlong)DAT_26d15c4c0[0x1b];
                      local_c8[9] = SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                    SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),0);
                      if (DAT_26d15c4c8 != piVar29) {
                        piVar29 = DAT_26d15c4c0 + 0x21;
                        auVar13._8_8_ = 0;
                        auVar13._0_8_ = (longlong)DAT_26d15c4c0[0x1e];
                        local_c8[10] = SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),0);
                        if (DAT_26d15c4c8 != piVar29) {
                          piVar29 = DAT_26d15c4c0 + 0x24;
                          auVar14._8_8_ = 0;
                          auVar14._0_8_ = (longlong)DAT_26d15c4c0[0x21];
                          local_c8[0xb] =
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),0);
                          if (DAT_26d15c4c8 != piVar29) {
                            piVar29 = DAT_26d15c4c0 + 0x27;
                            auVar15._8_8_ = 0;
                            auVar15._0_8_ = (longlong)DAT_26d15c4c0[0x24];
                            local_c8[0xc] =
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),0);
                            if (DAT_26d15c4c8 != piVar29) {
                              piVar29 = DAT_26d15c4c0 + 0x2a;
                              auVar16._8_8_ = 0;
                              auVar16._0_8_ = (longlong)DAT_26d15c4c0[0x27];
                              local_c8[0xd] =
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),0);
                              if (DAT_26d15c4c8 != piVar29) {
                                piVar29 = DAT_26d15c4c0 + 0x2d;
                                auVar17._8_8_ = 0;
                                auVar17._0_8_ = (longlong)DAT_26d15c4c0[0x2a];
                                local_c8[0xe] =
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0);
                                if (DAT_26d15c4c8 != piVar29) {
                                  piVar29 = DAT_26d15c4c0 + 0x30;
                                  auVar18._8_8_ = 0;
                                  auVar18._0_8_ = (longlong)DAT_26d15c4c0[0x2d];
                                  local_c8[0xf] =
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0);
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
    }
    uVar28 = 0;
    uVar27 = 0;
    uVar33 = ((longlong)DAT_26d15c4c8 - (longlong)DAT_26d15c4c0 >> 2) * -0x5555555555555555;
    while( true ) {
      uVar23 = uVar26;
      piVar34 = piVar20;
      if (piVar20 != piVar29) {
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (longlong)*piVar29;
        uVar23 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,0) ^
                 SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,8);
        piVar34 = piVar29 + 3;
      }
      local_c8[uVar27] = uVar23;
      uVar27 = uVar26 >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (uVar26 & 0xff) * 4);
      uVar31 = uVar1 & 7;
      pauVar24 = (undefined1 (*) [16])((uVar27 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
      if (uVar2 == 0) {
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar31] != -1) {
            pauVar24[1][uVar31] = pauVar24[1][uVar31] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar27 = (ulonglong)((int)uVar27 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar27 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        } while (uVar2 == 0);
      }
      uVar31 = 0;
      for (uVar32 = (uint)uVar2; (uVar32 & 1) == 0; uVar32 = uVar32 >> 1 | 0x80000000) {
        uVar31 = uVar31 + 1;
      }
      (*pauVar24)[uVar31] = (char)uVar1;
      *(int *)(pauVar24[1] + (ulonglong)uVar31 * 4 + 8) = (int)uVar28;
      uVar28 = uVar28 + 1;
      if (uVar33 <= uVar28) {
        return;
      }
      if (piVar20 == piVar29) break;
      uVar27 = (ulonglong)((uint)uVar28 & 0xf);
      uVar26 = local_c8[uVar27];
      piVar29 = piVar34;
    }
    do {
      uVar26 = local_c8[(uint)uVar28 & 0xf] >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (local_c8[(uint)uVar28 & 0xf] & 0xff) * 4);
      pauVar24 = (undefined1 (*) [16])((uVar26 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
      if (uVar31 == 0) {
        uVar32 = uVar1 & 7;
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar32] != -1) {
            pauVar24[1][uVar32] = pauVar24[1][uVar32] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar26 = (ulonglong)((int)uVar26 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar26 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                                 (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
        } while (uVar31 == 0);
      }
      uVar32 = 0;
      for (; (uVar31 & 1) == 0; uVar31 = uVar31 >> 1 | 0x80000000) {
        uVar32 = uVar32 + 1;
      }
      (*pauVar24)[uVar32] = (char)uVar1;
      *(uint *)(pauVar24[1] + (ulonglong)uVar32 * 4 + 8) = (uint)uVar28;
      uVar28 = uVar28 + 1;
    } while (uVar28 < uVar33);
  }
  return;
}


/* Address: 26d051080; Name: FUN_26d051080; Status: ok */

void FUN_26d051080(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (DAT_26d15ca68 == 0x100000000) {
    DAT_26d15ca48 = DAT_26d15ca48 + -8;
    uVar8 = FUN_26d07bd20();
    FUN_26d0736d0(uVar8);
    DAT_26d15ca48 = DAT_26d15ca48 + -8;
    uVar8 = FUN_26d073a50();
    FUN_26d073750();
                    /* WARNING: Subroutine does not return */
    FUN_26ce82000(uVar8);
  }
  uVar4 = (uint)DAT_26d15ca7a;
  uVar9 = 1L << ((ulonglong)-(uVar4 - 1) & 0x3f);
  if (0x10000000 < uVar9) {
    uVar9 = 0x10000000;
  }
  puVar5 = (undefined8 *)FUN_26d073360(uVar9 * 0x58);
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  lVar3 = DAT_26d15ca60;
  uVar10 = uVar9 << 4;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  if (uVar9 - 1 == 0) {
    if (lVar3 != 0) goto LAB_26d0511c8;
    DAT_26d15ca60 = 1;
    DAT_26d15ca70 = 0;
  }
  else {
    puVar6 = puVar5 + 0xb;
    do {
      uVar8 = puVar5[1];
      uVar1 = puVar5[2];
      uVar2 = puVar5[3];
      puVar7 = puVar6 + 0xb;
      *puVar6 = *puVar5;
      puVar6[1] = uVar8;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      uVar8 = puVar5[5];
      uVar1 = puVar5[6];
      uVar2 = puVar5[7];
      puVar6[4] = puVar5[4];
      puVar6[5] = uVar8;
      puVar6[6] = uVar1;
      puVar6[7] = uVar2;
      uVar8 = puVar5[8];
      uVar1 = puVar5[9];
      uVar2 = puVar5[10];
      puVar6[7] = puVar5[7];
      puVar6[8] = uVar8;
      puVar6[9] = uVar1;
      puVar6[10] = uVar2;
      puVar6 = puVar7;
    } while (puVar5 + 0xb + (uVar9 - 1) * 0xb != puVar7);
    if (lVar3 != 0) {
LAB_26d0511c8:
      free(DAT_26d15ca58);
    }
    DAT_26d15ca70 = (int)uVar9 + -1;
    DAT_26d15ca60 = uVar9;
    if (uVar10 == 0x100000000) goto LAB_26d0511b3;
  }
  uVar10 = (longlong)((float)(longlong)uVar10 * DAT_26d15ca74) & 0xffffffff;
LAB_26d0511b3:
  DAT_26d15ca58 = puVar5;
  DAT_26d15ca68 = uVar10;
  DAT_26d15ca7a = (char)(uVar4 - 1);
  FUN_26d051c40();
  return;
}


/* Address: 26d051280; Name: FUN_26d051280; Status: ok */

longlong * FUN_26d051280(longlong *param_1,ulonglong param_2,uint param_3,uint param_4,int *param_5)

{
  char cVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int *_Memory;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  undefined1 uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  longlong lVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined1 (*pauVar21) [16];
  ulonglong uVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  
  uVar14 = DAT_26d15ca70;
  lVar11 = DAT_26d15ca58;
  piVar6 = DAT_26d15ca48;
  _Memory = DAT_26d15ca40;
  uVar13 = (ulonglong)(param_3 & 7);
  if ((*(char *)(uVar13 + 0x10 + DAT_26d15ca58 + (ulonglong)param_4 * 0x58) != '\0') &&
     (DAT_26d15ca70 != 0)) {
    uVar23 = param_4 + 1;
    auVar24._4_4_ = param_3;
    auVar24._0_4_ = param_3;
    auVar24._8_4_ = param_3;
    auVar24._12_4_ = param_3;
    uVar18 = 1;
    while( true ) {
      uVar23 = uVar23 & DAT_26d15ca70;
      pauVar15 = (undefined1 (*) [16])((ulonglong)uVar23 * 0x58 + DAT_26d15ca58);
      auVar2 = vpcmpeqb_avx(auVar24,*pauVar15);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      uVar19 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar19; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          uVar22 = (ulonglong)uVar4;
          uVar4 = *(uint *)(pauVar15[1] + uVar22 * 4 + 8);
          piVar7 = DAT_26d15ca40 + (ulonglong)uVar4 * 2;
          if (*param_5 == *piVar7) {
            uVar20 = param_2 >> ((ulonglong)DAT_26d15ca7a & 0x3f);
            uVar13 = uVar20 & 0xffffffff;
            uVar12 = 0;
            if (uVar23 != (uint)uVar20) {
              pauVar21 = (undefined1 (*) [16])((uVar20 & 0xffffffff) * 0x58 + DAT_26d15ca58);
              auVar24 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar21);
              uVar3 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
              uVar12 = 0;
              if (uVar3 != 0) {
                uVar18 = 0;
                for (uVar19 = (uint)uVar3; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
                  uVar18 = uVar18 + 1;
                }
                uVar19 = *(uint *)(&DAT_26d117640 + (param_2 & 0xff) * 4);
                (*pauVar21)[uVar18] = (*pauVar15)[uVar22];
                *(undefined4 *)(pauVar21[1] + (ulonglong)uVar18 * 4 + 8) =
                     *(undefined4 *)(pauVar15[1] + uVar22 * 4 + 8);
                (*pauVar15)[uVar22] = 0;
                iVar10 = 0;
                do {
                  lVar16 = uVar13 * 0x58 + lVar11;
                  cVar1 = *(char *)(lVar16 + 0x10 + (ulonglong)(uVar19 & 7));
                  if (cVar1 != -1) {
                    *(char *)(lVar16 + 0x10 + (ulonglong)(uVar19 & 7)) = cVar1 + -1;
                  }
                  iVar10 = iVar10 + 1;
                  uVar18 = (int)uVar13 + iVar10 & uVar14;
                  uVar13 = (ulonglong)uVar18;
                } while (uVar23 != uVar18);
                uVar12 = 0;
                piVar7 = DAT_26d15ca40 + (ulonglong)uVar4 * 2;
              }
            }
            goto LAB_26d051550;
          }
          uVar19 = uVar19 - 1 & uVar19;
        } while (uVar19 != 0);
      }
      if ((pauVar15[1][uVar13] == '\0') || (DAT_26d15ca70 == uVar18)) break;
      uVar18 = uVar18 + 1;
      uVar23 = uVar23 + uVar18;
    }
  }
  if (DAT_26d15ca48 == DAT_26d15ca50) {
    lVar16 = (longlong)DAT_26d15ca48 - (longlong)DAT_26d15ca40;
    lVar11 = lVar16 >> 3;
    if (lVar11 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar22 = lVar11 * 2;
    if (uVar22 == 0) {
      uVar22 = 1;
    }
    if (0xfffffffffffffff < uVar22) {
      uVar22 = 0xfffffffffffffff;
    }
    lVar11 = uVar22 * 8;
    if ((((uint)(lVar11 + 0xf) & 0xfffffff0) + (int)(lVar11 + 0xf >> 0x3f)) - (int)lVar11 < 8) {
      piVar7 = (int *)FUN_26d073360(lVar11);
    }
    else {
      piVar7 = (int *)FUN_26d073360(lVar11 + 8);
      uVar22 = uVar22 + 1;
      if (0xfffffffffffffff < uVar22) {
        uVar22 = 0xfffffffffffffff;
      }
      lVar11 = uVar22 * 8;
    }
    piVar17 = (int *)(lVar16 + (longlong)piVar7);
    piVar17[1] = 0;
    *piVar17 = *param_5;
    piVar8 = _Memory;
    piVar17 = piVar7;
    if (piVar6 != _Memory) {
      do {
        piVar9 = piVar8 + 2;
        *(undefined8 *)piVar17 = *(undefined8 *)piVar8;
        piVar8 = piVar9;
        piVar17 = piVar17 + 2;
      } while (piVar6 != piVar9);
      piVar17 = (int *)(((longlong)piVar6 - (longlong)_Memory) + (longlong)piVar7);
    }
    if (_Memory != (int *)0x0) {
      free(_Memory);
    }
    DAT_26d15ca50 = (int *)(lVar11 + (longlong)piVar7);
    DAT_26d15ca40 = piVar7;
  }
  else {
    DAT_26d15ca48[1] = 0;
    *DAT_26d15ca48 = *param_5;
    piVar7 = _Memory;
    piVar17 = DAT_26d15ca48;
  }
  lVar11 = DAT_26d15ca58;
  DAT_26d15ca48 = piVar17 + 2;
  uVar22 = (longlong)DAT_26d15ca48 - (longlong)piVar7 >> 3;
  uVar14 = (int)uVar22 - 1;
  if (DAT_26d15ca68 < uVar22) {
    FUN_26d051080();
  }
  else {
    pauVar15 = (undefined1 (*) [16])((ulonglong)param_4 * 0x58 + DAT_26d15ca58);
    auVar24 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar15);
    uVar3 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
    if (uVar3 == 0) {
      iVar10 = 0;
      do {
        if (pauVar15[1][uVar13] != -1) {
          pauVar15[1][uVar13] = pauVar15[1][uVar13] + '\x01';
        }
        iVar10 = iVar10 + 1;
        param_4 = param_4 + iVar10 & DAT_26d15ca70;
        pauVar15 = (undefined1 (*) [16])((ulonglong)param_4 * 0x58 + lVar11);
        auVar24 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar15);
        uVar3 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
      } while (uVar3 == 0);
    }
    uVar18 = 0;
    for (uVar23 = (uint)uVar3; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
      uVar18 = uVar18 + 1;
    }
    (*pauVar15)[uVar18] = (char)param_3;
    *(uint *)(pauVar15[1] + (ulonglong)uVar18 * 4 + 8) = uVar14;
  }
  piVar7 = DAT_26d15ca40 + (ulonglong)uVar14 * 2;
  uVar12 = 1;
LAB_26d051550:
  *param_1 = (longlong)piVar7;
  *(undefined1 *)(param_1 + 1) = uVar12;
  return param_1;
}


/* Address: 26d051780; Name: FUN_26d051780; Status: ok */

longlong *
FUN_26d051780(longlong *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
             undefined4 *param_5)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  float fVar24;
  
  if (DAT_26d15ca60 == 0) {
    uVar22 = 1L << ((ulonglong)(byte)(0x40 - DAT_26d15ca7a) & 0x3f);
    if (0x10000000 < uVar22) {
      uVar22 = 0x10000000;
    }
    DAT_26d15ca58 = (undefined8 *)FUN_26d073360(uVar22 * 0x58);
    param_3 = param_3 & 0xffffffff;
    DAT_26d15ca58[4] = 0;
    DAT_26d15ca58[5] = 0;
    DAT_26d15ca58[6] = 0;
    DAT_26d15ca58[7] = 0;
    param_4 = param_4 & 0xffffffff;
    *DAT_26d15ca58 = 0;
    DAT_26d15ca58[1] = 0;
    DAT_26d15ca58[2] = 0;
    DAT_26d15ca58[3] = 0;
    DAT_26d15ca58[7] = 0;
    DAT_26d15ca58[8] = 0;
    DAT_26d15ca58[9] = 0;
    DAT_26d15ca58[10] = 0;
    if (uVar22 - 1 == 0) {
      DAT_26d15ca60 = 1;
      DAT_26d15ca70 = 0;
      fVar24 = DAT_26d08dcf4;
    }
    else {
      puVar14 = DAT_26d15ca58 + 0xb;
      do {
        uVar3 = DAT_26d15ca58[1];
        uVar7 = DAT_26d15ca58[2];
        uVar8 = DAT_26d15ca58[3];
        puVar15 = puVar14 + 0xb;
        *puVar14 = *DAT_26d15ca58;
        puVar14[1] = uVar3;
        puVar14[2] = uVar7;
        puVar14[3] = uVar8;
        uVar3 = DAT_26d15ca58[5];
        uVar7 = DAT_26d15ca58[6];
        uVar8 = DAT_26d15ca58[7];
        puVar14[4] = DAT_26d15ca58[4];
        puVar14[5] = uVar3;
        puVar14[6] = uVar7;
        puVar14[7] = uVar8;
        uVar3 = DAT_26d15ca58[8];
        uVar7 = DAT_26d15ca58[9];
        uVar8 = DAT_26d15ca58[10];
        puVar14[7] = DAT_26d15ca58[7];
        puVar14[8] = uVar3;
        puVar14[9] = uVar7;
        puVar14[10] = uVar8;
        puVar14 = puVar15;
      } while (DAT_26d15ca58 + 0xb + (uVar22 - 1) * 0xb != puVar15);
      DAT_26d15ca70 = (int)uVar22 - 1;
      DAT_26d15ca68 = uVar22 * 0x10;
      DAT_26d15ca60 = uVar22;
      if (DAT_26d15ca68 == 0x100000000) goto LAB_26d0517ad;
      fVar24 = (float)(longlong)DAT_26d15ca68;
    }
    DAT_26d15ca68 = (longlong)(fVar24 * DAT_26d15ca74) & 0xffffffff;
  }
LAB_26d0517ad:
  puVar15 = DAT_26d15ca48;
  puVar14 = DAT_26d15ca40;
  uVar22 = param_4 & 0xffffffff;
  uVar23 = (ulonglong)((uint)param_3 & 7);
  if (*(char *)((longlong)DAT_26d15ca58 + uVar23 + 0x10 + uVar22 * 0x58) == '\0') {
    if (DAT_26d15ca48 == DAT_26d15ca50) {
      lVar10 = (longlong)DAT_26d15ca48 - (longlong)DAT_26d15ca40;
      if (lVar10 >> 3 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_append");
      }
      uVar18 = (lVar10 >> 3) * 2;
      if (uVar18 == 0) {
        uVar18 = 1;
      }
      if (0xfffffffffffffff < uVar18) {
        uVar18 = 0xfffffffffffffff;
      }
      lVar1 = uVar18 * 8 + 0xf;
      lVar20 = uVar18 * 8;
      if (((uint)lVar1 & 0xfffffff0) + (int)(lVar1 >> 0x3f) + (int)uVar18 * -8 < 8) {
        puVar11 = (undefined8 *)FUN_26d073360();
      }
      else {
        puVar11 = (undefined8 *)FUN_26d073360(lVar20 + 8);
        uVar18 = uVar18 + 1;
        if (0xfffffffffffffff < uVar18) {
          uVar18 = 0xfffffffffffffff;
        }
        lVar20 = uVar18 * 8;
      }
      *(undefined4 *)((longlong)puVar11 + lVar10 + 4) = 0;
      *(undefined4 *)((longlong)puVar11 + lVar10) = *param_5;
      puVar13 = puVar11;
      if (puVar15 != puVar14) {
        puVar12 = puVar11;
        puVar19 = puVar14;
        do {
          uVar3 = *puVar19;
          puVar13 = puVar12 + 1;
          puVar19 = puVar19 + 1;
          *puVar12 = uVar3;
          puVar12 = puVar13;
        } while (puVar13 !=
                 (undefined8 *)((longlong)puVar11 + ((longlong)puVar15 - (longlong)puVar14)));
      }
      if (puVar14 != (undefined8 *)0x0) {
        free(puVar14);
      }
      param_4 = param_4 & 0xffffffff;
      param_3 = param_3 & 0xffffffff;
      DAT_26d15ca50 = (undefined8 *)((longlong)puVar11 + lVar20);
      DAT_26d15ca40 = puVar11;
    }
    else {
      *(undefined4 *)((longlong)DAT_26d15ca48 + 4) = 0;
      *(undefined4 *)DAT_26d15ca48 = *param_5;
      puVar11 = puVar14;
      puVar13 = DAT_26d15ca48;
    }
    puVar14 = DAT_26d15ca58;
    DAT_26d15ca48 = puVar13 + 1;
    uVar18 = (longlong)DAT_26d15ca48 - (longlong)puVar11 >> 3;
    uVar21 = (int)uVar18 - 1;
    if (DAT_26d15ca68 < uVar18) {
      FUN_26d051080();
    }
    else {
      pauVar9 = (undefined1 (*) [16])(DAT_26d15ca58 + uVar22 * 0xb);
      auVar4 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
      uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
      if (uVar5 == 0) {
        iVar16 = 0;
        do {
          cVar2 = *(char *)((longlong)pauVar9[1] + uVar23);
          if (cVar2 != -1) {
            *(char *)((longlong)pauVar9[1] + uVar23) = cVar2 + '\x01';
          }
          iVar16 = iVar16 + 1;
          param_4 = (ulonglong)((int)param_4 + iVar16 & DAT_26d15ca70);
          pauVar9 = (undefined1 (*) [16])(puVar14 + param_4 * 0xb);
          auVar4 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
          uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
        } while (uVar5 == 0);
      }
      uVar6 = 0;
      for (uVar17 = (uint)uVar5; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
        uVar6 = uVar6 + 1;
      }
      *(char *)((longlong)*pauVar9 + (ulonglong)uVar6) = (char)param_3;
      *(uint *)((longlong)pauVar9[1] + (ulonglong)uVar6 * 4 + 8) = uVar21;
    }
    puVar14 = DAT_26d15ca40;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = (longlong)(puVar14 + uVar21);
  }
  else {
    FUN_26d051280(param_1,param_2,param_3,param_4,param_5);
  }
  return param_1;
}


/* Address: 26d051c40; Name: FUN_26d051c40; Status: ok */

void FUN_26d051c40(void)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int *piVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int *piVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  ulonglong uVar33;
  int *piVar34;
  ulonglong local_c8 [17];
  
  uVar22 = DAT_26d15ca70;
  lVar21 = DAT_26d15ca58;
  piVar20 = DAT_26d15ca48;
  uVar30 = (ulonglong)DAT_26d15ca7a;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  if (DAT_26d15ca40 != DAT_26d15ca48) {
    piVar29 = DAT_26d15ca40 + 2;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)*DAT_26d15ca40;
    uVar26 = SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),8) ^
             SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),0);
    local_c8[0] = uVar26;
    if (DAT_26d15ca48 != piVar29) {
      piVar29 = DAT_26d15ca40 + 4;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)DAT_26d15ca40[2];
      local_c8[1] = SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                    SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),0);
      if (DAT_26d15ca48 != piVar29) {
        piVar29 = DAT_26d15ca40 + 6;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = (longlong)DAT_26d15ca40[4];
        local_c8[2] = SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                      SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),0);
        if (DAT_26d15ca48 != piVar29) {
          piVar29 = DAT_26d15ca40 + 8;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = (longlong)DAT_26d15ca40[6];
          local_c8[3] = SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                        SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),0);
          if (DAT_26d15ca48 != piVar29) {
            piVar29 = DAT_26d15ca40 + 10;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = (longlong)DAT_26d15ca40[8];
            local_c8[4] = SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                          SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),0);
            if (DAT_26d15ca48 != piVar29) {
              piVar29 = DAT_26d15ca40 + 0xc;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = (longlong)DAT_26d15ca40[10];
              local_c8[5] = SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                            SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),0);
              if (DAT_26d15ca48 != piVar29) {
                piVar29 = DAT_26d15ca40 + 0xe;
                auVar9._8_8_ = 0;
                auVar9._0_8_ = (longlong)DAT_26d15ca40[0xc];
                local_c8[6] = SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                              SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),0);
                if (DAT_26d15ca48 != piVar29) {
                  piVar29 = DAT_26d15ca40 + 0x10;
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = (longlong)DAT_26d15ca40[0xe];
                  local_c8[7] = SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),0);
                  if (DAT_26d15ca48 != piVar29) {
                    piVar29 = DAT_26d15ca40 + 0x12;
                    auVar11._8_8_ = 0;
                    auVar11._0_8_ = (longlong)DAT_26d15ca40[0x10];
                    local_c8[8] = SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                  SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),0);
                    if (DAT_26d15ca48 != piVar29) {
                      piVar29 = DAT_26d15ca40 + 0x14;
                      auVar12._8_8_ = 0;
                      auVar12._0_8_ = (longlong)DAT_26d15ca40[0x12];
                      local_c8[9] = SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                    SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),0);
                      if (DAT_26d15ca48 != piVar29) {
                        piVar29 = DAT_26d15ca40 + 0x16;
                        auVar13._8_8_ = 0;
                        auVar13._0_8_ = (longlong)DAT_26d15ca40[0x14];
                        local_c8[10] = SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),0);
                        if (DAT_26d15ca48 != piVar29) {
                          piVar29 = DAT_26d15ca40 + 0x18;
                          auVar14._8_8_ = 0;
                          auVar14._0_8_ = (longlong)DAT_26d15ca40[0x16];
                          local_c8[0xb] =
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),0);
                          if (DAT_26d15ca48 != piVar29) {
                            piVar29 = DAT_26d15ca40 + 0x1a;
                            auVar15._8_8_ = 0;
                            auVar15._0_8_ = (longlong)DAT_26d15ca40[0x18];
                            local_c8[0xc] =
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),0);
                            if (DAT_26d15ca48 != piVar29) {
                              piVar29 = DAT_26d15ca40 + 0x1c;
                              auVar16._8_8_ = 0;
                              auVar16._0_8_ = (longlong)DAT_26d15ca40[0x1a];
                              local_c8[0xd] =
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),0);
                              if (DAT_26d15ca48 != piVar29) {
                                piVar29 = DAT_26d15ca40 + 0x1e;
                                auVar17._8_8_ = 0;
                                auVar17._0_8_ = (longlong)DAT_26d15ca40[0x1c];
                                local_c8[0xe] =
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0);
                                if (DAT_26d15ca48 != piVar29) {
                                  piVar29 = DAT_26d15ca40 + 0x20;
                                  auVar18._8_8_ = 0;
                                  auVar18._0_8_ = (longlong)DAT_26d15ca40[0x1e];
                                  local_c8[0xf] =
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0);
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
    }
    uVar28 = 0;
    uVar27 = 0;
    uVar33 = (longlong)DAT_26d15ca48 - (longlong)DAT_26d15ca40 >> 3;
    while( true ) {
      uVar23 = uVar26;
      piVar34 = piVar20;
      if (piVar20 != piVar29) {
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (longlong)*piVar29;
        uVar23 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,0) ^
                 SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,8);
        piVar34 = piVar29 + 2;
      }
      local_c8[uVar27] = uVar23;
      uVar27 = uVar26 >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (uVar26 & 0xff) * 4);
      uVar31 = uVar1 & 7;
      pauVar24 = (undefined1 (*) [16])((uVar27 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
      if (uVar2 == 0) {
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar31] != -1) {
            pauVar24[1][uVar31] = pauVar24[1][uVar31] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar27 = (ulonglong)((int)uVar27 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar27 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        } while (uVar2 == 0);
      }
      uVar31 = 0;
      for (uVar32 = (uint)uVar2; (uVar32 & 1) == 0; uVar32 = uVar32 >> 1 | 0x80000000) {
        uVar31 = uVar31 + 1;
      }
      (*pauVar24)[uVar31] = (char)uVar1;
      *(int *)(pauVar24[1] + (ulonglong)uVar31 * 4 + 8) = (int)uVar28;
      uVar28 = uVar28 + 1;
      if (uVar33 <= uVar28) {
        return;
      }
      if (piVar20 == piVar29) break;
      uVar27 = (ulonglong)((uint)uVar28 & 0xf);
      uVar26 = local_c8[uVar27];
      piVar29 = piVar34;
    }
    do {
      uVar26 = local_c8[(uint)uVar28 & 0xf] >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (local_c8[(uint)uVar28 & 0xf] & 0xff) * 4);
      pauVar24 = (undefined1 (*) [16])((uVar26 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
      if (uVar31 == 0) {
        uVar32 = uVar1 & 7;
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar32] != -1) {
            pauVar24[1][uVar32] = pauVar24[1][uVar32] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar26 = (ulonglong)((int)uVar26 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar26 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                                 (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
        } while (uVar31 == 0);
      }
      uVar32 = 0;
      for (; (uVar31 & 1) == 0; uVar31 = uVar31 >> 1 | 0x80000000) {
        uVar32 = uVar32 + 1;
      }
      (*pauVar24)[uVar32] = (char)uVar1;
      *(uint *)(pauVar24[1] + (ulonglong)uVar32 * 4 + 8) = (uint)uVar28;
      uVar28 = uVar28 + 1;
    } while (uVar28 < uVar33);
  }
  return;
}


/* Address: 26d052200; Name: FUN_26d052200; Status: ok */

void FUN_26d052200(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (DAT_26d161988 == 0x100000000) {
    DAT_26d161968 = DAT_26d161968 + -4;
    uVar8 = FUN_26d07bd20();
    FUN_26d0736d0(uVar8);
    DAT_26d161968 = DAT_26d161968 + -4;
    uVar8 = FUN_26d073a50();
    FUN_26d073750();
                    /* WARNING: Subroutine does not return */
    FUN_26ce82000(uVar8);
  }
  uVar4 = (uint)DAT_26d16199a;
  uVar9 = 1L << ((ulonglong)-(uVar4 - 1) & 0x3f);
  if (0x10000000 < uVar9) {
    uVar9 = 0x10000000;
  }
  puVar5 = (undefined8 *)FUN_26d073360(uVar9 * 0x58);
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  lVar3 = DAT_26d161980;
  uVar10 = uVar9 << 4;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  if (uVar9 - 1 == 0) {
    if (lVar3 != 0) goto LAB_26d052348;
    DAT_26d161980 = 1;
    DAT_26d161990 = 0;
  }
  else {
    puVar6 = puVar5 + 0xb;
    do {
      uVar8 = puVar5[1];
      uVar1 = puVar5[2];
      uVar2 = puVar5[3];
      puVar7 = puVar6 + 0xb;
      *puVar6 = *puVar5;
      puVar6[1] = uVar8;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      uVar8 = puVar5[5];
      uVar1 = puVar5[6];
      uVar2 = puVar5[7];
      puVar6[4] = puVar5[4];
      puVar6[5] = uVar8;
      puVar6[6] = uVar1;
      puVar6[7] = uVar2;
      uVar8 = puVar5[8];
      uVar1 = puVar5[9];
      uVar2 = puVar5[10];
      puVar6[7] = puVar5[7];
      puVar6[8] = uVar8;
      puVar6[9] = uVar1;
      puVar6[10] = uVar2;
      puVar6 = puVar7;
    } while (puVar5 + 0xb + (uVar9 - 1) * 0xb != puVar7);
    if (lVar3 != 0) {
LAB_26d052348:
      free(DAT_26d161978);
    }
    DAT_26d161990 = (int)uVar9 + -1;
    DAT_26d161980 = uVar9;
    if (uVar10 == 0x100000000) goto LAB_26d052333;
  }
  uVar10 = (longlong)((float)(longlong)uVar10 * DAT_26d161994) & 0xffffffff;
LAB_26d052333:
  DAT_26d161978 = puVar5;
  DAT_26d161988 = uVar10;
  DAT_26d16199a = (char)(uVar4 - 1);
  FUN_26d052cc0();
  return;
}


/* Address: 26d052400; Name: FUN_26d052400; Status: ok */

longlong *
FUN_26d052400(longlong *param_1,ulonglong param_2,uint param_3,uint param_4,int param_5,
             undefined4 *param_6)

{
  longlong lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  void *_Src;
  longlong lVar7;
  ulonglong uVar8;
  size_t _Size;
  void *_Dst;
  int *piVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  undefined4 *puVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  
  uVar15 = DAT_26d161990;
  lVar1 = DAT_26d161978;
  _Src = DAT_26d161960;
  uVar14 = (ulonglong)(param_3 & 7);
  if ((*(char *)(uVar14 + 0x10 + DAT_26d161978 + (ulonglong)param_4 * 0x58) != '\0') &&
     (DAT_26d161990 != 0)) {
    uVar21 = param_4 + 1;
    auVar22._4_4_ = param_3;
    auVar22._0_4_ = param_3;
    auVar22._8_4_ = param_3;
    auVar22._12_4_ = param_3;
    uVar17 = 1;
    while( true ) {
      uVar21 = uVar21 & DAT_26d161990;
      pauVar16 = (undefined1 (*) [16])((ulonglong)uVar21 * 0x58 + DAT_26d161978);
      auVar3 = vpcmpeqb_avx(auVar22,*pauVar16);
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
      uVar18 = (uint)uVar4;
      if (uVar4 != 0) {
        do {
          uVar5 = 0;
          for (uVar6 = uVar18; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          uVar8 = (ulonglong)uVar5;
          lVar11 = (ulonglong)*(uint *)(pauVar16[1] + uVar8 * 4 + 8) * 4;
          piVar9 = (int *)((longlong)DAT_26d161960 + lVar11);
          if (*piVar9 == param_5) {
            uVar12 = param_2 >> ((ulonglong)DAT_26d16199a & 0x3f);
            uVar14 = uVar12 & 0xffffffff;
            uVar13 = 0;
            if (uVar21 != (uint)uVar12) {
              pauVar19 = (undefined1 (*) [16])((uVar12 & 0xffffffff) * 0x58 + DAT_26d161978);
              auVar22 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar19);
              uVar4 = (ushort)(SUB161(auVar22 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
              uVar13 = 0;
              if (uVar4 != 0) {
                uVar17 = 0;
                for (uVar18 = (uint)uVar4; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
                  uVar17 = uVar17 + 1;
                }
                uVar18 = *(uint *)(&DAT_26d117640 + (param_2 & 0xff) * 4);
                (*pauVar19)[uVar17] = (*pauVar16)[uVar8];
                *(undefined4 *)(pauVar19[1] + (ulonglong)uVar17 * 4 + 8) =
                     *(undefined4 *)(pauVar16[1] + uVar8 * 4 + 8);
                (*pauVar16)[uVar8] = 0;
                iVar10 = 0;
                do {
                  lVar7 = uVar14 * 0x58 + lVar1;
                  cVar2 = *(char *)(lVar7 + 0x10 + (ulonglong)(uVar18 & 7));
                  if (cVar2 != -1) {
                    *(char *)(lVar7 + 0x10 + (ulonglong)(uVar18 & 7)) = cVar2 + -1;
                  }
                  iVar10 = iVar10 + 1;
                  uVar17 = (int)uVar14 + iVar10 & uVar15;
                  uVar14 = (ulonglong)uVar17;
                } while (uVar21 != uVar17);
                uVar13 = 0;
                piVar9 = (int *)((longlong)DAT_26d161960 + lVar11);
              }
            }
            goto LAB_26d052690;
          }
          uVar18 = uVar18 - 1 & uVar18;
        } while (uVar18 != 0);
      }
      if ((pauVar16[1][uVar14] == '\0') || (DAT_26d161990 == uVar17)) break;
      uVar17 = uVar17 + 1;
      uVar21 = uVar21 + uVar17;
    }
  }
  if (DAT_26d161968 == DAT_26d161970) {
    _Size = (longlong)DAT_26d161968 - (longlong)DAT_26d161960;
    if ((longlong)_Size >> 2 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar8 = ((longlong)_Size >> 2) * 2;
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    if (0x1fffffffffffffff < uVar8) {
      uVar8 = 0x1fffffffffffffff;
    }
    lVar1 = uVar8 * 4;
    uVar12 = (ulonglong)
             ((((uint)(lVar1 + 0xf) & 0xfffffff0) + (int)(lVar1 + 0xf >> 0x3f)) - (int)lVar1 >> 2);
    uVar8 = uVar8 + uVar12;
    _Dst = (void *)FUN_26d073360(lVar1 + uVar12 * 4);
    if (0x1fffffffffffffff < uVar8) {
      uVar8 = 0x1fffffffffffffff;
    }
    *(undefined4 *)((longlong)_Dst + _Size) = *param_6;
    if (_Size != 0) {
      memcpy(_Dst,_Src,_Size);
    }
    puVar20 = (undefined4 *)((longlong)_Dst + _Size + 4);
    if (_Src != (void *)0x0) {
      free(_Src);
    }
    DAT_26d161970 = (undefined4 *)((longlong)_Dst + uVar8 * 4);
    DAT_26d161960 = _Dst;
  }
  else {
    puVar20 = DAT_26d161968 + 1;
    *DAT_26d161968 = *param_6;
    _Dst = _Src;
  }
  lVar1 = DAT_26d161978;
  uVar8 = (longlong)puVar20 - (longlong)_Dst >> 2;
  uVar15 = (int)uVar8 - 1;
  DAT_26d161968 = puVar20;
  if (DAT_26d161988 < uVar8) {
    FUN_26d052200();
  }
  else {
    pauVar16 = (undefined1 (*) [16])((ulonglong)param_4 * 0x58 + DAT_26d161978);
    auVar22 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar16);
    uVar4 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
    if (uVar4 == 0) {
      iVar10 = 0;
      do {
        if (pauVar16[1][uVar14] != -1) {
          pauVar16[1][uVar14] = pauVar16[1][uVar14] + '\x01';
        }
        iVar10 = iVar10 + 1;
        param_4 = param_4 + iVar10 & DAT_26d161990;
        pauVar16 = (undefined1 (*) [16])((ulonglong)param_4 * 0x58 + lVar1);
        auVar22 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar16);
        uVar4 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
      } while (uVar4 == 0);
    }
    uVar17 = 0;
    for (uVar21 = (uint)uVar4; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
      uVar17 = uVar17 + 1;
    }
    (*pauVar16)[uVar17] = (char)param_3;
    *(uint *)(pauVar16[1] + (ulonglong)uVar17 * 4 + 8) = uVar15;
  }
  piVar9 = (int *)((longlong)DAT_26d161960 + (ulonglong)uVar15 * 4);
  uVar13 = 1;
LAB_26d052690:
  *param_1 = (longlong)piVar9;
  *(undefined1 *)(param_1 + 1) = uVar13;
  return param_1;
}


/* Address: 26d052840; Name: FUN_26d052840; Status: ok */

longlong *
FUN_26d052840(longlong *param_1,undefined8 param_2,uint param_3,ulonglong param_4,
             undefined4 *param_5,undefined4 *param_6)

{
  longlong lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  size_t _Size;
  void *_Dst;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  float fVar21;
  
  if (DAT_26d161980 == 0) {
    uVar19 = 1L << ((ulonglong)(byte)(0x40 - DAT_26d16199a) & 0x3f);
    if (0x10000000 < uVar19) {
      uVar19 = 0x10000000;
    }
    DAT_26d161978 = (undefined8 *)FUN_26d073360(uVar19 * 0x58);
    DAT_26d161978[4] = 0;
    DAT_26d161978[5] = 0;
    DAT_26d161978[6] = 0;
    DAT_26d161978[7] = 0;
    param_4 = param_4 & 0xffffffff;
    *DAT_26d161978 = 0;
    DAT_26d161978[1] = 0;
    DAT_26d161978[2] = 0;
    DAT_26d161978[3] = 0;
    DAT_26d161978[7] = 0;
    DAT_26d161978[8] = 0;
    DAT_26d161978[9] = 0;
    DAT_26d161978[10] = 0;
    if (uVar19 - 1 == 0) {
      DAT_26d161980 = 1;
      DAT_26d161990 = 0;
      fVar21 = DAT_26d08e1c0;
    }
    else {
      puVar13 = DAT_26d161978 + 0xb;
      do {
        uVar6 = DAT_26d161978[1];
        uVar7 = DAT_26d161978[2];
        uVar8 = DAT_26d161978[3];
        puVar14 = puVar13 + 0xb;
        *puVar13 = *DAT_26d161978;
        puVar13[1] = uVar6;
        puVar13[2] = uVar7;
        puVar13[3] = uVar8;
        uVar6 = DAT_26d161978[5];
        uVar7 = DAT_26d161978[6];
        uVar8 = DAT_26d161978[7];
        puVar13[4] = DAT_26d161978[4];
        puVar13[5] = uVar6;
        puVar13[6] = uVar7;
        puVar13[7] = uVar8;
        uVar6 = DAT_26d161978[8];
        uVar7 = DAT_26d161978[9];
        uVar8 = DAT_26d161978[10];
        puVar13[7] = DAT_26d161978[7];
        puVar13[8] = uVar6;
        puVar13[9] = uVar7;
        puVar13[10] = uVar8;
        puVar13 = puVar14;
      } while (DAT_26d161978 + 0xb + (uVar19 - 1) * 0xb != puVar14);
      DAT_26d161990 = (int)uVar19 - 1;
      DAT_26d161988 = uVar19 * 0x10;
      DAT_26d161980 = uVar19;
      if (DAT_26d161988 == 0x100000000) goto LAB_26d05286e;
      fVar21 = (float)(longlong)DAT_26d161988;
    }
    DAT_26d161988 = (longlong)(fVar21 * DAT_26d161994) & 0xffffffff;
  }
LAB_26d05286e:
  pvVar9 = DAT_26d161960;
  uVar19 = param_4 & 0xffffffff;
  uVar18 = (ulonglong)(param_3 & 7);
  if (*(char *)((longlong)DAT_26d161978 + uVar18 + 0x10 + uVar19 * 0x58) != '\0') {
    FUN_26d052400(param_1,param_2,param_3,param_4,*param_5,param_6);
    return param_1;
  }
  if (DAT_26d161968 == DAT_26d161970) {
    _Size = (longlong)DAT_26d161968 - (longlong)DAT_26d161960;
    if ((longlong)_Size >> 2 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar11 = ((longlong)_Size >> 2) * 2;
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    if (0x1fffffffffffffff < uVar11) {
      uVar11 = 0x1fffffffffffffff;
    }
    lVar1 = uVar11 * 4;
    uVar17 = (ulonglong)
             (((int)(lVar1 + 0xf >> 0x3f) + ((uint)(lVar1 + 0xf) & 0xfffffff0)) - (int)lVar1 >> 2);
    uVar11 = uVar11 + uVar17;
    _Dst = (void *)FUN_26d073360(lVar1 + uVar17 * 4);
    uVar17 = 0x1fffffffffffffff;
    if (uVar11 < 0x2000000000000000) {
      uVar17 = uVar11;
    }
    *(undefined4 *)((longlong)_Dst + _Size) = *param_6;
    if (_Size != 0) {
      memcpy(_Dst,pvVar9,_Size);
    }
    puVar10 = (undefined4 *)((longlong)_Dst + _Size + 4);
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
    }
    param_4 = param_4 & 0xffffffff;
    DAT_26d161970 = (undefined4 *)((longlong)_Dst + uVar17 * 4);
    DAT_26d161960 = _Dst;
  }
  else {
    puVar10 = DAT_26d161968 + 1;
    *DAT_26d161968 = *param_6;
    _Dst = pvVar9;
  }
  puVar13 = DAT_26d161978;
  uVar11 = (longlong)puVar10 - (longlong)_Dst >> 2;
  uVar20 = (int)uVar11 - 1;
  DAT_26d161968 = puVar10;
  if (DAT_26d161988 < uVar11) {
    FUN_26d052200();
  }
  else {
    pauVar12 = (undefined1 (*) [16])(DAT_26d161978 + uVar19 * 0xb);
    auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar12);
    iVar15 = 0;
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
    while (uVar4 == 0) {
      cVar2 = *(char *)((longlong)pauVar12[1] + uVar18);
      if (cVar2 != -1) {
        *(char *)((longlong)pauVar12[1] + uVar18) = cVar2 + '\x01';
      }
      iVar15 = iVar15 + 1;
      param_4 = (ulonglong)((int)param_4 + iVar15 & DAT_26d161990);
      pauVar12 = (undefined1 (*) [16])(puVar13 + param_4 * 0xb);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar12);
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
    }
    uVar5 = 0;
    for (uVar16 = (uint)uVar4; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
      uVar5 = uVar5 + 1;
    }
    *(char *)((longlong)*pauVar12 + (ulonglong)uVar5) = (char)param_3;
    *(uint *)((longlong)pauVar12[1] + (ulonglong)uVar5 * 4 + 8) = uVar20;
  }
  pvVar9 = DAT_26d161960;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (longlong)((longlong)pvVar9 + (ulonglong)uVar20 * 4);
  return param_1;
}


/* Address: 26d052cc0; Name: FUN_26d052cc0; Status: ok */

void FUN_26d052cc0(void)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int *piVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int *piVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  ulonglong uVar33;
  int *piVar34;
  ulonglong local_c8 [17];
  
  uVar22 = DAT_26d161990;
  lVar21 = DAT_26d161978;
  piVar20 = DAT_26d161968;
  uVar30 = (ulonglong)DAT_26d16199a;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  if (DAT_26d161960 != DAT_26d161968) {
    piVar29 = DAT_26d161960 + 1;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)*DAT_26d161960;
    uVar26 = SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),8) ^
             SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),0);
    local_c8[0] = uVar26;
    if (DAT_26d161968 != piVar29) {
      piVar29 = DAT_26d161960 + 2;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)DAT_26d161960[1];
      local_c8[1] = SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                    SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),0);
      if (DAT_26d161968 != piVar29) {
        piVar29 = DAT_26d161960 + 3;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = (longlong)DAT_26d161960[2];
        local_c8[2] = SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                      SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),0);
        if (DAT_26d161968 != piVar29) {
          piVar29 = DAT_26d161960 + 4;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = (longlong)DAT_26d161960[3];
          local_c8[3] = SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                        SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),0);
          if (DAT_26d161968 != piVar29) {
            piVar29 = DAT_26d161960 + 5;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = (longlong)DAT_26d161960[4];
            local_c8[4] = SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                          SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),0);
            if (DAT_26d161968 != piVar29) {
              piVar29 = DAT_26d161960 + 6;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = (longlong)DAT_26d161960[5];
              local_c8[5] = SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                            SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),0);
              if (DAT_26d161968 != piVar29) {
                piVar29 = DAT_26d161960 + 7;
                auVar9._8_8_ = 0;
                auVar9._0_8_ = (longlong)DAT_26d161960[6];
                local_c8[6] = SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                              SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),0);
                if (DAT_26d161968 != piVar29) {
                  piVar29 = DAT_26d161960 + 8;
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = (longlong)DAT_26d161960[7];
                  local_c8[7] = SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),0);
                  if (DAT_26d161968 != piVar29) {
                    piVar29 = DAT_26d161960 + 9;
                    auVar11._8_8_ = 0;
                    auVar11._0_8_ = (longlong)DAT_26d161960[8];
                    local_c8[8] = SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                  SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),0);
                    if (DAT_26d161968 != piVar29) {
                      piVar29 = DAT_26d161960 + 10;
                      auVar12._8_8_ = 0;
                      auVar12._0_8_ = (longlong)DAT_26d161960[9];
                      local_c8[9] = SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                    SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),0);
                      if (DAT_26d161968 != piVar29) {
                        piVar29 = DAT_26d161960 + 0xb;
                        auVar13._8_8_ = 0;
                        auVar13._0_8_ = (longlong)DAT_26d161960[10];
                        local_c8[10] = SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),0);
                        if (DAT_26d161968 != piVar29) {
                          piVar29 = DAT_26d161960 + 0xc;
                          auVar14._8_8_ = 0;
                          auVar14._0_8_ = (longlong)DAT_26d161960[0xb];
                          local_c8[0xb] =
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),0);
                          if (DAT_26d161968 != piVar29) {
                            piVar29 = DAT_26d161960 + 0xd;
                            auVar15._8_8_ = 0;
                            auVar15._0_8_ = (longlong)DAT_26d161960[0xc];
                            local_c8[0xc] =
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),0);
                            if (DAT_26d161968 != piVar29) {
                              piVar29 = DAT_26d161960 + 0xe;
                              auVar16._8_8_ = 0;
                              auVar16._0_8_ = (longlong)DAT_26d161960[0xd];
                              local_c8[0xd] =
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),0);
                              if (DAT_26d161968 != piVar29) {
                                piVar29 = DAT_26d161960 + 0xf;
                                auVar17._8_8_ = 0;
                                auVar17._0_8_ = (longlong)DAT_26d161960[0xe];
                                local_c8[0xe] =
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0);
                                if (DAT_26d161968 != piVar29) {
                                  piVar29 = DAT_26d161960 + 0x10;
                                  auVar18._8_8_ = 0;
                                  auVar18._0_8_ = (longlong)DAT_26d161960[0xf];
                                  local_c8[0xf] =
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0);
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
    }
    uVar28 = 0;
    uVar27 = 0;
    uVar33 = (longlong)DAT_26d161968 - (longlong)DAT_26d161960 >> 2;
    while( true ) {
      uVar23 = uVar26;
      piVar34 = piVar20;
      if (piVar20 != piVar29) {
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (longlong)*piVar29;
        uVar23 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,0) ^
                 SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,8);
        piVar34 = piVar29 + 1;
      }
      local_c8[uVar27] = uVar23;
      uVar27 = uVar26 >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (uVar26 & 0xff) * 4);
      uVar31 = uVar1 & 7;
      pauVar24 = (undefined1 (*) [16])((uVar27 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
      if (uVar2 == 0) {
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar31] != -1) {
            pauVar24[1][uVar31] = pauVar24[1][uVar31] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar27 = (ulonglong)((int)uVar27 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar27 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        } while (uVar2 == 0);
      }
      uVar31 = 0;
      for (uVar32 = (uint)uVar2; (uVar32 & 1) == 0; uVar32 = uVar32 >> 1 | 0x80000000) {
        uVar31 = uVar31 + 1;
      }
      (*pauVar24)[uVar31] = (char)uVar1;
      *(int *)(pauVar24[1] + (ulonglong)uVar31 * 4 + 8) = (int)uVar28;
      uVar28 = uVar28 + 1;
      if (uVar33 <= uVar28) {
        return;
      }
      if (piVar20 == piVar29) break;
      uVar27 = (ulonglong)((uint)uVar28 & 0xf);
      uVar26 = local_c8[uVar27];
      piVar29 = piVar34;
    }
    do {
      uVar26 = local_c8[(uint)uVar28 & 0xf] >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (local_c8[(uint)uVar28 & 0xf] & 0xff) * 4);
      pauVar24 = (undefined1 (*) [16])((uVar26 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
      if (uVar31 == 0) {
        uVar32 = uVar1 & 7;
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar32] != -1) {
            pauVar24[1][uVar32] = pauVar24[1][uVar32] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar26 = (ulonglong)((int)uVar26 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar26 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                                 (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
        } while (uVar31 == 0);
      }
      uVar32 = 0;
      for (; (uVar31 & 1) == 0; uVar31 = uVar31 >> 1 | 0x80000000) {
        uVar32 = uVar32 + 1;
      }
      (*pauVar24)[uVar32] = (char)uVar1;
      *(uint *)(pauVar24[1] + (ulonglong)uVar32 * 4 + 8) = (uint)uVar28;
      uVar28 = uVar28 + 1;
    } while (uVar28 < uVar33);
  }
  return;
}


/* Address: 26d053280; Name: FUN_26d053280; Status: ok */

void FUN_26d053280(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (DAT_26d15f370 == 0x100000000) {
    DAT_26d15f350 = DAT_26d15f350 + -0x10;
    uVar8 = FUN_26d07bd20();
    FUN_26d0736d0(uVar8);
    DAT_26d15f350 = DAT_26d15f350 + -0x10;
    uVar8 = FUN_26d073a50();
    FUN_26d073750();
                    /* WARNING: Subroutine does not return */
    FUN_26ce82000(uVar8);
  }
  uVar4 = (uint)DAT_26d15f382;
  uVar9 = 1L << ((ulonglong)-(uVar4 - 1) & 0x3f);
  if (0x10000000 < uVar9) {
    uVar9 = 0x10000000;
  }
  puVar5 = (undefined8 *)FUN_26d073360(uVar9 * 0x58);
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  lVar3 = DAT_26d15f368;
  uVar10 = uVar9 << 4;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  if (uVar9 - 1 == 0) {
    if (lVar3 != 0) goto LAB_26d0533c8;
    DAT_26d15f368 = 1;
    DAT_26d15f378 = 0;
  }
  else {
    puVar6 = puVar5 + 0xb;
    do {
      uVar8 = puVar5[1];
      uVar1 = puVar5[2];
      uVar2 = puVar5[3];
      puVar7 = puVar6 + 0xb;
      *puVar6 = *puVar5;
      puVar6[1] = uVar8;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      uVar8 = puVar5[5];
      uVar1 = puVar5[6];
      uVar2 = puVar5[7];
      puVar6[4] = puVar5[4];
      puVar6[5] = uVar8;
      puVar6[6] = uVar1;
      puVar6[7] = uVar2;
      uVar8 = puVar5[8];
      uVar1 = puVar5[9];
      uVar2 = puVar5[10];
      puVar6[7] = puVar5[7];
      puVar6[8] = uVar8;
      puVar6[9] = uVar1;
      puVar6[10] = uVar2;
      puVar6 = puVar7;
    } while (puVar5 + 0xb + (uVar9 - 1) * 0xb != puVar7);
    if (lVar3 != 0) {
LAB_26d0533c8:
      free(DAT_26d15f360);
    }
    DAT_26d15f378 = (int)uVar9 + -1;
    DAT_26d15f368 = uVar9;
    if (uVar10 == 0x100000000) goto LAB_26d0533b3;
  }
  uVar10 = (longlong)((float)(longlong)uVar10 * DAT_26d15f37c) & 0xffffffff;
LAB_26d0533b3:
  DAT_26d15f360 = puVar5;
  DAT_26d15f370 = uVar10;
  DAT_26d15f382 = (char)(uVar4 - 1);
  FUN_26d053d40();
  return;
}


/* Address: 26d053480; Name: FUN_26d053480; Status: ok */

longlong *
FUN_26d053480(longlong *param_1,ulonglong param_2,uint param_3,uint param_4,int *param_5,
             undefined8 *param_6)

{
  char cVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int *_Memory;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined1 uVar16;
  ulonglong uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined1 (*pauVar23) [16];
  longlong lVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  
  uVar18 = DAT_26d15f378;
  lVar9 = DAT_26d15f360;
  piVar7 = DAT_26d15f358;
  _Memory = DAT_26d15f348;
  uVar17 = (ulonglong)(param_3 & 7);
  if ((*(char *)(uVar17 + 0x10 + DAT_26d15f360 + (ulonglong)param_4 * 0x58) != '\0') &&
     (DAT_26d15f378 != 0)) {
    uVar25 = param_4 + 1;
    auVar26._4_4_ = param_3;
    auVar26._0_4_ = param_3;
    auVar26._8_4_ = param_3;
    auVar26._12_4_ = param_3;
    uVar20 = 1;
    while( true ) {
      uVar25 = uVar25 & DAT_26d15f378;
      pauVar19 = (undefined1 (*) [16])((ulonglong)uVar25 * 0x58 + DAT_26d15f360);
      auVar2 = vpcmpeqb_avx(auVar26,*pauVar19);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      uVar21 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar21; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          uVar8 = (ulonglong)uVar4;
          uVar4 = *(uint *)(pauVar19[1] + uVar8 * 4 + 8);
          piVar13 = DAT_26d15f348 + (ulonglong)uVar4 * 4;
          if (*param_5 == *piVar13) {
            uVar22 = param_2 >> ((ulonglong)DAT_26d15f382 & 0x3f);
            uVar17 = uVar22 & 0xffffffff;
            uVar16 = 0;
            if (uVar25 != (uint)uVar22) {
              pauVar23 = (undefined1 (*) [16])((uVar22 & 0xffffffff) * 0x58 + DAT_26d15f360);
              auVar26 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar23);
              uVar3 = (ushort)(SUB161(auVar26 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
              uVar16 = 0;
              if (uVar3 != 0) {
                uVar20 = 0;
                for (uVar21 = (uint)uVar3; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
                  uVar20 = uVar20 + 1;
                }
                uVar21 = *(uint *)(&DAT_26d117640 + (param_2 & 0xff) * 4);
                (*pauVar23)[uVar20] = (*pauVar19)[uVar8];
                *(undefined4 *)(pauVar23[1] + (ulonglong)uVar20 * 4 + 8) =
                     *(undefined4 *)(pauVar19[1] + uVar8 * 4 + 8);
                (*pauVar19)[uVar8] = 0;
                iVar14 = 0;
                do {
                  lVar24 = uVar17 * 0x58 + lVar9;
                  cVar1 = *(char *)(lVar24 + 0x10 + (ulonglong)(uVar21 & 7));
                  if (cVar1 != -1) {
                    *(char *)(lVar24 + 0x10 + (ulonglong)(uVar21 & 7)) = cVar1 + -1;
                  }
                  iVar14 = iVar14 + 1;
                  uVar20 = (int)uVar17 + iVar14 & uVar18;
                  uVar17 = (ulonglong)uVar20;
                } while (uVar25 != uVar20);
                uVar16 = 0;
                piVar13 = DAT_26d15f348 + (ulonglong)uVar4 * 4;
              }
            }
            goto LAB_26d053755;
          }
          uVar21 = uVar21 - 1 & uVar21;
        } while (uVar21 != 0);
      }
      if ((pauVar19[1][uVar17] == '\0') || (DAT_26d15f378 == uVar20)) break;
      uVar20 = uVar20 + 1;
      uVar25 = uVar25 + uVar20;
    }
  }
  if (DAT_26d15f350 == DAT_26d15f358) {
    lVar9 = (longlong)DAT_26d15f350 - (longlong)DAT_26d15f348;
    lVar24 = lVar9 >> 4;
    if (lVar24 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar8 = lVar24 * 2;
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    if (0x7ffffffffffffff < uVar8) {
      uVar8 = 0x7ffffffffffffff;
    }
    piVar10 = (int *)FUN_26d073360(uVar8 * 0x10);
    piVar13 = (int *)((longlong)piVar10 + lVar9);
    *piVar13 = *param_5;
    *(undefined8 *)(piVar13 + 2) = *param_6;
    piVar12 = piVar10;
    piVar11 = piVar10;
    piVar15 = _Memory;
    if (piVar7 != _Memory) {
      do {
        uVar6 = *(undefined8 *)(piVar15 + 2);
        piVar12 = piVar11 + 4;
        *(undefined8 *)piVar11 = *(undefined8 *)piVar15;
        *(undefined8 *)(piVar11 + 2) = uVar6;
        piVar11 = piVar12;
        piVar15 = piVar15 + 4;
      } while (piVar12 != piVar13);
    }
    if (_Memory != (int *)0x0) {
      free(_Memory);
    }
    DAT_26d15f358 = piVar10 + uVar8 * 4;
    DAT_26d15f348 = piVar10;
  }
  else {
    *DAT_26d15f350 = *param_5;
    *(undefined8 *)(DAT_26d15f350 + 2) = *param_6;
    piVar10 = _Memory;
    piVar12 = DAT_26d15f350;
  }
  lVar9 = DAT_26d15f360;
  DAT_26d15f350 = piVar12 + 4;
  uVar8 = (longlong)DAT_26d15f350 - (longlong)piVar10 >> 4;
  uVar18 = (int)uVar8 - 1;
  if (DAT_26d15f370 < uVar8) {
    FUN_26d053280();
  }
  else {
    pauVar19 = (undefined1 (*) [16])((ulonglong)param_4 * 0x58 + DAT_26d15f360);
    auVar26 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar19);
    uVar3 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
    if (uVar3 == 0) {
      iVar14 = 0;
      do {
        if (pauVar19[1][uVar17] != -1) {
          pauVar19[1][uVar17] = pauVar19[1][uVar17] + '\x01';
        }
        iVar14 = iVar14 + 1;
        param_4 = param_4 + iVar14 & DAT_26d15f378;
        pauVar19 = (undefined1 (*) [16])((ulonglong)param_4 * 0x58 + lVar9);
        auVar26 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar19);
        uVar3 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
      } while (uVar3 == 0);
    }
    uVar20 = 0;
    for (uVar25 = (uint)uVar3; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
      uVar20 = uVar20 + 1;
    }
    (*pauVar19)[uVar20] = (char)param_3;
    *(uint *)(pauVar19[1] + (ulonglong)uVar20 * 4 + 8) = uVar18;
  }
  piVar13 = DAT_26d15f348 + (ulonglong)uVar18 * 4;
  uVar16 = 1;
LAB_26d053755:
  *param_1 = (longlong)piVar13;
  *(undefined1 *)(param_1 + 1) = uVar16;
  return param_1;
}


/* Address: 26d053900; Name: FUN_26d053900; Status: ok */

void FUN_26d053900(undefined8 param_1,uint param_2,ulonglong param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  char cVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  float fVar23;
  undefined1 local_48 [16];
  
  if (DAT_26d15f368 == 0) {
    uVar21 = 1L << ((ulonglong)(byte)(0x40 - DAT_26d15f382) & 0x3f);
    if (0x10000000 < uVar21) {
      uVar21 = 0x10000000;
    }
    DAT_26d15f360 = (undefined8 *)FUN_26d073360(uVar21 * 0x58);
    param_3 = param_3 & 0xffffffff;
    *DAT_26d15f360 = 0;
    DAT_26d15f360[1] = 0;
    DAT_26d15f360[2] = 0;
    DAT_26d15f360[3] = 0;
    DAT_26d15f360[4] = 0;
    DAT_26d15f360[5] = 0;
    DAT_26d15f360[6] = 0;
    DAT_26d15f360[7] = 0;
    DAT_26d15f360[7] = 0;
    DAT_26d15f360[8] = 0;
    DAT_26d15f360[9] = 0;
    DAT_26d15f360[10] = 0;
    if (uVar21 - 1 == 0) {
      DAT_26d15f368 = 1;
      DAT_26d15f378 = 0;
      fVar23 = DAT_26d08dbcc;
    }
    else {
      puVar14 = DAT_26d15f360 + 0xb;
      do {
        uVar5 = DAT_26d15f360[1];
        uVar6 = DAT_26d15f360[2];
        uVar7 = DAT_26d15f360[3];
        puVar15 = puVar14 + 0xb;
        *puVar14 = *DAT_26d15f360;
        puVar14[1] = uVar5;
        puVar14[2] = uVar6;
        puVar14[3] = uVar7;
        uVar5 = DAT_26d15f360[5];
        uVar6 = DAT_26d15f360[6];
        uVar7 = DAT_26d15f360[7];
        puVar14[4] = DAT_26d15f360[4];
        puVar14[5] = uVar5;
        puVar14[6] = uVar6;
        puVar14[7] = uVar7;
        uVar5 = DAT_26d15f360[8];
        uVar6 = DAT_26d15f360[9];
        uVar7 = DAT_26d15f360[10];
        puVar14[7] = DAT_26d15f360[7];
        puVar14[8] = uVar5;
        puVar14[9] = uVar6;
        puVar14[10] = uVar7;
        puVar14 = puVar15;
      } while (DAT_26d15f360 + 0xb + (uVar21 - 1) * 0xb != puVar15);
      DAT_26d15f378 = (int)uVar21 - 1;
      DAT_26d15f370 = uVar21 * 0x10;
      DAT_26d15f368 = uVar21;
      if (DAT_26d15f370 == 0x100000000) goto LAB_26d053938;
      fVar23 = (float)(longlong)DAT_26d15f370;
    }
    DAT_26d15f370 = (longlong)(fVar23 * DAT_26d15f37c) & 0xffffffff;
  }
LAB_26d053938:
  puVar15 = DAT_26d15f358;
  puVar14 = DAT_26d15f348;
  uVar21 = param_3 & 0xffffffff;
  uVar22 = (ulonglong)(param_2 & 7);
  if (*(char *)((longlong)DAT_26d15f360 + uVar22 + 0x10 + uVar21 * 0x58) != '\0') {
    FUN_26d053480(local_48,param_1,param_2,param_3 & 0xffffffff,param_4,param_5);
    return;
  }
  if (DAT_26d15f350 == DAT_26d15f358) {
    lVar10 = (longlong)DAT_26d15f350 - (longlong)DAT_26d15f348;
    lVar19 = lVar10 >> 4;
    if (lVar19 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar8 = lVar19 * 2;
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    if (0x7ffffffffffffff < uVar8) {
      uVar8 = 0x7ffffffffffffff;
    }
    puVar11 = (undefined8 *)FUN_26d073360(uVar8 * 0x10);
    puVar20 = (undefined8 *)(lVar10 + (longlong)puVar11);
    *(undefined4 *)puVar20 = *param_4;
    puVar20[1] = *param_5;
    puVar13 = puVar11;
    puVar12 = puVar11;
    puVar17 = puVar14;
    if (puVar15 != puVar14) {
      do {
        uVar5 = puVar17[1];
        puVar13 = puVar12 + 2;
        *puVar12 = *puVar17;
        puVar12[1] = uVar5;
        puVar12 = puVar13;
        puVar17 = puVar17 + 2;
      } while (puVar13 != puVar20);
    }
    if (puVar14 != (undefined8 *)0x0) {
      free(puVar14);
    }
    param_3 = param_3 & 0xffffffff;
    DAT_26d15f358 = puVar11 + uVar8 * 2;
    DAT_26d15f348 = puVar11;
  }
  else {
    *(undefined4 *)DAT_26d15f350 = *param_4;
    DAT_26d15f350[1] = *param_5;
    puVar11 = puVar14;
    puVar13 = DAT_26d15f350;
  }
  puVar14 = DAT_26d15f360;
  DAT_26d15f350 = puVar13 + 2;
  uVar8 = (longlong)DAT_26d15f350 - (longlong)puVar11 >> 4;
  if (DAT_26d15f370 < uVar8) {
    FUN_26d053280();
    return;
  }
  pauVar9 = (undefined1 (*) [16])(DAT_26d15f360 + uVar21 * 0xb);
  auVar2 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
  uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
  if (uVar3 == 0) {
    iVar16 = 0;
    do {
      cVar1 = *(char *)((longlong)pauVar9[1] + uVar22);
      if (cVar1 != -1) {
        *(char *)((longlong)pauVar9[1] + uVar22) = cVar1 + '\x01';
      }
      iVar16 = iVar16 + 1;
      param_3 = (ulonglong)((int)param_3 + iVar16 & DAT_26d15f378);
      pauVar9 = (undefined1 (*) [16])(puVar14 + param_3 * 0xb);
      auVar2 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
    } while (uVar3 == 0);
  }
  uVar4 = 0;
  for (uVar18 = (uint)uVar3; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
    uVar4 = uVar4 + 1;
  }
  *(char *)((longlong)*pauVar9 + (ulonglong)uVar4) = (char)param_2;
  *(int *)((longlong)pauVar9[1] + (ulonglong)uVar4 * 4 + 8) = (int)uVar8 + -1;
  return;
}


/* Address: 26d053d40; Name: FUN_26d053d40; Status: ok */

void FUN_26d053d40(void)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int *piVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  int *piVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  ulonglong uVar33;
  int *piVar34;
  ulonglong local_c8 [17];
  
  uVar22 = DAT_26d15f378;
  lVar21 = DAT_26d15f360;
  piVar20 = DAT_26d15f350;
  uVar30 = (ulonglong)DAT_26d15f382;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  if (DAT_26d15f348 != DAT_26d15f350) {
    piVar29 = DAT_26d15f348 + 4;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)*DAT_26d15f348;
    uVar26 = SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),8) ^
             SUB168(auVar3 * ZEXT816(0x9e3779b97f4a7c15),0);
    local_c8[0] = uVar26;
    if (DAT_26d15f350 != piVar29) {
      piVar29 = DAT_26d15f348 + 8;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (longlong)DAT_26d15f348[4];
      local_c8[1] = SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                    SUB168(auVar4 * ZEXT816(0x9e3779b97f4a7c15),0);
      if (DAT_26d15f350 != piVar29) {
        piVar29 = DAT_26d15f348 + 0xc;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = (longlong)DAT_26d15f348[8];
        local_c8[2] = SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                      SUB168(auVar5 * ZEXT816(0x9e3779b97f4a7c15),0);
        if (DAT_26d15f350 != piVar29) {
          piVar29 = DAT_26d15f348 + 0x10;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = (longlong)DAT_26d15f348[0xc];
          local_c8[3] = SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                        SUB168(auVar6 * ZEXT816(0x9e3779b97f4a7c15),0);
          if (DAT_26d15f350 != piVar29) {
            piVar29 = DAT_26d15f348 + 0x14;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = (longlong)DAT_26d15f348[0x10];
            local_c8[4] = SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                          SUB168(auVar7 * ZEXT816(0x9e3779b97f4a7c15),0);
            if (DAT_26d15f350 != piVar29) {
              piVar29 = DAT_26d15f348 + 0x18;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = (longlong)DAT_26d15f348[0x14];
              local_c8[5] = SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                            SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),0);
              if (DAT_26d15f350 != piVar29) {
                piVar29 = DAT_26d15f348 + 0x1c;
                auVar9._8_8_ = 0;
                auVar9._0_8_ = (longlong)DAT_26d15f348[0x18];
                local_c8[6] = SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                              SUB168(auVar9 * ZEXT816(0x9e3779b97f4a7c15),0);
                if (DAT_26d15f350 != piVar29) {
                  piVar29 = DAT_26d15f348 + 0x20;
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = (longlong)DAT_26d15f348[0x1c];
                  local_c8[7] = SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),0);
                  if (DAT_26d15f350 != piVar29) {
                    piVar29 = DAT_26d15f348 + 0x24;
                    auVar11._8_8_ = 0;
                    auVar11._0_8_ = (longlong)DAT_26d15f348[0x20];
                    local_c8[8] = SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                  SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),0);
                    if (DAT_26d15f350 != piVar29) {
                      piVar29 = DAT_26d15f348 + 0x28;
                      auVar12._8_8_ = 0;
                      auVar12._0_8_ = (longlong)DAT_26d15f348[0x24];
                      local_c8[9] = SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                    SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),0);
                      if (DAT_26d15f350 != piVar29) {
                        piVar29 = DAT_26d15f348 + 0x2c;
                        auVar13._8_8_ = 0;
                        auVar13._0_8_ = (longlong)DAT_26d15f348[0x28];
                        local_c8[10] = SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),0);
                        if (DAT_26d15f350 != piVar29) {
                          piVar29 = DAT_26d15f348 + 0x30;
                          auVar14._8_8_ = 0;
                          auVar14._0_8_ = (longlong)DAT_26d15f348[0x2c];
                          local_c8[0xb] =
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                               SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),0);
                          if (DAT_26d15f350 != piVar29) {
                            piVar29 = DAT_26d15f348 + 0x34;
                            auVar15._8_8_ = 0;
                            auVar15._0_8_ = (longlong)DAT_26d15f348[0x30];
                            local_c8[0xc] =
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                 SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),0);
                            if (DAT_26d15f350 != piVar29) {
                              piVar29 = DAT_26d15f348 + 0x38;
                              auVar16._8_8_ = 0;
                              auVar16._0_8_ = (longlong)DAT_26d15f348[0x34];
                              local_c8[0xd] =
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                   SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),0);
                              if (DAT_26d15f350 != piVar29) {
                                piVar29 = DAT_26d15f348 + 0x3c;
                                auVar17._8_8_ = 0;
                                auVar17._0_8_ = (longlong)DAT_26d15f348[0x38];
                                local_c8[0xe] =
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0);
                                if (DAT_26d15f350 != piVar29) {
                                  piVar29 = DAT_26d15f348 + 0x40;
                                  auVar18._8_8_ = 0;
                                  auVar18._0_8_ = (longlong)DAT_26d15f348[0x3c];
                                  local_c8[0xf] =
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                       SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0);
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
    }
    uVar28 = 0;
    uVar27 = 0;
    uVar33 = (longlong)DAT_26d15f350 - (longlong)DAT_26d15f348 >> 4;
    while( true ) {
      uVar23 = uVar26;
      piVar34 = piVar20;
      if (piVar20 != piVar29) {
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (longlong)*piVar29;
        uVar23 = SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,0) ^
                 SUB168(ZEXT816(0x9e3779b97f4a7c15) * auVar19,8);
        piVar34 = piVar29 + 4;
      }
      local_c8[uVar27] = uVar23;
      uVar27 = uVar26 >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (uVar26 & 0xff) * 4);
      uVar31 = uVar1 & 7;
      pauVar24 = (undefined1 (*) [16])((uVar27 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
      if (uVar2 == 0) {
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar31] != -1) {
            pauVar24[1][uVar31] = pauVar24[1][uVar31] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar27 = (ulonglong)((int)uVar27 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar27 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar2 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
        } while (uVar2 == 0);
      }
      uVar31 = 0;
      for (uVar32 = (uint)uVar2; (uVar32 & 1) == 0; uVar32 = uVar32 >> 1 | 0x80000000) {
        uVar31 = uVar31 + 1;
      }
      (*pauVar24)[uVar31] = (char)uVar1;
      *(int *)(pauVar24[1] + (ulonglong)uVar31 * 4 + 8) = (int)uVar28;
      uVar28 = uVar28 + 1;
      if (uVar33 <= uVar28) {
        return;
      }
      if (piVar20 == piVar29) break;
      uVar27 = (ulonglong)((uint)uVar28 & 0xf);
      uVar26 = local_c8[uVar27];
      piVar29 = piVar34;
    }
    do {
      uVar26 = local_c8[(uint)uVar28 & 0xf] >> (uVar30 & 0x3f);
      uVar1 = *(uint *)(&DAT_26d117640 + (local_c8[(uint)uVar28 & 0xf] & 0xff) * 4);
      pauVar24 = (undefined1 (*) [16])((uVar26 & 0xffffffff) * 0x58 + lVar21);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
      uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                             (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
      if (uVar31 == 0) {
        uVar32 = uVar1 & 7;
        iVar25 = 0;
        do {
          if (pauVar24[1][uVar32] != -1) {
            pauVar24[1][uVar32] = pauVar24[1][uVar32] + '\x01';
          }
          iVar25 = iVar25 + 1;
          uVar26 = (ulonglong)((int)uVar26 + iVar25 & uVar22);
          pauVar24 = (undefined1 (*) [16])(uVar26 * 0x58 + lVar21);
          auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar24);
          uVar31 = (uint)(ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
                                 (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
        } while (uVar31 == 0);
      }
      uVar32 = 0;
      for (; (uVar31 & 1) == 0; uVar31 = uVar31 >> 1 | 0x80000000) {
        uVar32 = uVar32 + 1;
      }
      (*pauVar24)[uVar32] = (char)uVar1;
      *(uint *)(pauVar24[1] + (ulonglong)uVar32 * 4 + 8) = (uint)uVar28;
      uVar28 = uVar28 + 1;
    } while (uVar28 < uVar33);
  }
  return;
}


/* Address: 26d054340; Name: FUN_26d054340; Status: ok */

void FUN_26d054340(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  int iVar9;
  ulonglong uVar10;
  
  if (*(longlong *)(param_1 + 0x28) == 0x100000000) {
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -2;
    uVar6 = FUN_26d07bd20();
    FUN_26d0736d0(uVar6);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -2;
    uVar6 = FUN_26d073a50();
    FUN_26d073750();
                    /* WARNING: Subroutine does not return */
    FUN_26ce82000(uVar6);
  }
  iVar9 = *(byte *)(param_1 + 0x3a) - 1;
  uVar7 = 1L << ((ulonglong)(uint)-iVar9 & 0x3f);
  if (0x10000000 < uVar7) {
    uVar7 = 0x10000000;
  }
  puVar3 = (undefined8 *)FUN_26d073360(uVar7 * 0x58);
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  uVar10 = uVar7 << 4;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  uVar8 = (undefined1)iVar9;
  if (uVar7 - 1 == 0) {
    if (*(longlong *)(param_1 + 0x20) != 0) goto LAB_26d054440;
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined1 *)(param_1 + 0x3a) = uVar8;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    puVar4 = puVar3 + 0xb;
    do {
      uVar6 = puVar3[1];
      uVar1 = puVar3[2];
      uVar2 = puVar3[3];
      puVar5 = puVar4 + 0xb;
      *puVar4 = *puVar3;
      puVar4[1] = uVar6;
      puVar4[2] = uVar1;
      puVar4[3] = uVar2;
      uVar6 = puVar3[5];
      uVar1 = puVar3[6];
      uVar2 = puVar3[7];
      puVar4[4] = puVar3[4];
      puVar4[5] = uVar6;
      puVar4[6] = uVar1;
      puVar4[7] = uVar2;
      uVar6 = puVar3[8];
      uVar1 = puVar3[9];
      uVar2 = puVar3[10];
      puVar4[7] = puVar3[7];
      puVar4[8] = uVar6;
      puVar4[9] = uVar1;
      puVar4[10] = uVar2;
      puVar4 = puVar5;
    } while (puVar3 + 0xb + (uVar7 - 1) * 0xb != puVar5);
    if (*(longlong *)(param_1 + 0x20) != 0) {
LAB_26d054440:
      free(*(void **)(param_1 + 0x18));
    }
    *(ulonglong *)(param_1 + 0x20) = uVar7;
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined1 *)(param_1 + 0x3a) = uVar8;
    *(int *)(param_1 + 0x30) = (int)uVar7 + -1;
    if (uVar10 == 0x100000000) goto LAB_26d054428;
  }
  uVar10 = (longlong)((float)(longlong)uVar10 * *(float *)(param_1 + 0x34)) & 0xffffffff;
LAB_26d054428:
  *(ulonglong *)(param_1 + 0x28) = uVar10;
  FUN_26d054d80(param_1);
  return;
}


/* Address: 26d054500; Name: FUN_26d054500; Status: ok */

longlong *
FUN_26d054500(longlong *param_1,longlong *param_2,ulonglong param_3,uint param_4,uint param_5,
             short param_6,undefined2 *param_7)

{
  char cVar1;
  longlong lVar2;
  void *_Src;
  undefined2 *puVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  void *_Dst;
  int iVar11;
  short *psVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  undefined2 *puVar21;
  size_t _Size;
  uint uVar22;
  undefined1 auVar23 [16];
  
  lVar2 = param_2[3];
  uVar14 = (ulonglong)(param_4 & 7);
  _Src = (void *)*param_2;
  if ((*(char *)(uVar14 + 0x10 + lVar2 + (ulonglong)param_5 * 0x58) != '\0') &&
     (uVar18 = *(uint *)(param_2 + 6), uVar18 != 0)) {
    uVar22 = param_5 + 1;
    uVar20 = 1;
    auVar23._4_4_ = param_4;
    auVar23._0_4_ = param_4;
    auVar23._8_4_ = param_4;
    auVar23._12_4_ = param_4;
    while( true ) {
      uVar22 = uVar22 & uVar18;
      pauVar19 = (undefined1 (*) [16])((ulonglong)uVar22 * 0x58 + lVar2);
      auVar4 = vpcmpeqb_avx(auVar23,*pauVar19);
      uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
      uVar16 = (uint)uVar5;
      if (uVar5 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar16; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          uVar10 = (ulonglong)uVar6;
          lVar8 = (ulonglong)*(uint *)(pauVar19[1] + uVar10 * 4 + 8) * 2;
          psVar12 = (short *)((longlong)_Src + lVar8);
          if (*psVar12 == param_6) {
            uVar14 = param_3 >> ((ulonglong)*(byte *)((longlong)param_2 + 0x3a) & 0x3f);
            uVar13 = uVar14 & 0xffffffff;
            uVar17 = 0;
            if (uVar22 != (uint)uVar14) {
              pauVar15 = (undefined1 (*) [16])((uVar14 & 0xffffffff) * 0x58 + lVar2);
              auVar23 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar15);
              uVar5 = (ushort)(SUB161(auVar23 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
              uVar17 = 0;
              if (uVar5 != 0) {
                uVar20 = 0;
                for (uVar16 = (uint)uVar5; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
                  uVar20 = uVar20 + 1;
                }
                uVar16 = *(uint *)(&DAT_26d117640 + (param_3 & 0xff) * 4);
                (*pauVar15)[uVar20] = (*pauVar19)[uVar10];
                *(undefined4 *)(pauVar15[1] + (ulonglong)uVar20 * 4 + 8) =
                     *(undefined4 *)(pauVar19[1] + uVar10 * 4 + 8);
                (*pauVar19)[uVar10] = 0;
                iVar11 = 0;
                do {
                  lVar9 = uVar13 * 0x58 + lVar2;
                  cVar1 = *(char *)(lVar9 + 0x10 + (ulonglong)(uVar16 & 7));
                  if (cVar1 != -1) {
                    *(char *)(lVar9 + 0x10 + (ulonglong)(uVar16 & 7)) = cVar1 + -1;
                  }
                  iVar11 = iVar11 + 1;
                  uVar20 = (int)uVar13 + iVar11 & uVar18;
                  uVar13 = (ulonglong)uVar20;
                } while (uVar22 != uVar20);
                uVar17 = 0;
                psVar12 = (short *)(*param_2 + lVar8);
              }
            }
            goto LAB_26d054789;
          }
          uVar16 = uVar16 - 1 & uVar16;
        } while (uVar16 != 0);
      }
      if ((pauVar19[1][uVar14] == '\0') || (uVar18 == uVar20)) break;
      uVar20 = uVar20 + 1;
      uVar22 = uVar22 + uVar20;
    }
  }
  puVar3 = (undefined2 *)param_2[1];
  if (puVar3 == (undefined2 *)param_2[2]) {
    _Size = param_2[2] - (longlong)_Src;
    if (_Size == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar10 = 1;
    if (_Size != 0) {
      uVar10 = _Size;
    }
    if (0x3fffffffffffffff < uVar10) {
      uVar10 = 0x3fffffffffffffff;
    }
    lVar2 = uVar10 * 2;
    uVar13 = (ulonglong)
             ((((uint)(lVar2 + 0xf) & 0xfffffff0) + (int)(lVar2 + 0xf >> 0x3f)) - (int)lVar2 >> 1);
    uVar10 = uVar10 + uVar13;
    _Dst = (void *)FUN_26d073360(lVar2 + uVar13 * 2);
    if (0x3fffffffffffffff < uVar10) {
      uVar10 = 0x3fffffffffffffff;
    }
    *(undefined2 *)((longlong)_Dst + _Size) = *param_7;
    if (_Size != 0) {
      memcpy(_Dst,_Src,_Size);
    }
    puVar21 = (undefined2 *)((longlong)_Dst + _Size + 2);
    if (_Src != (void *)0x0) {
      free(_Src);
    }
    *param_2 = (longlong)_Dst;
    param_2[1] = (longlong)puVar21;
    param_2[2] = (longlong)((longlong)_Dst + uVar10 * 2);
  }
  else {
    puVar21 = puVar3 + 1;
    *puVar3 = *param_7;
    param_2[1] = (longlong)puVar21;
    _Dst = _Src;
  }
  uVar13 = (ulonglong)param_5;
  uVar10 = (longlong)puVar21 - (longlong)_Dst >> 1;
  uVar18 = (int)uVar10 - 1;
  if ((ulonglong)param_2[5] < uVar10) {
    FUN_26d054340(param_2);
  }
  else {
    lVar2 = param_2[3];
    pauVar19 = (undefined1 (*) [16])((ulonglong)param_5 * 0x58 + lVar2);
    auVar23 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar19);
    uVar5 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
    if (uVar5 == 0) {
      iVar11 = 0;
      do {
        if (pauVar19[1][uVar14] != -1) {
          pauVar19[1][uVar14] = pauVar19[1][uVar14] + '\x01';
        }
        iVar11 = iVar11 + 1;
        uVar13 = (ulonglong)((int)uVar13 + iVar11 & *(uint *)(param_2 + 6));
        pauVar19 = (undefined1 (*) [16])(uVar13 * 0x58 + lVar2);
        auVar23 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar19);
        uVar5 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
      } while (uVar5 == 0);
    }
    uVar20 = 0;
    for (uVar22 = (uint)uVar5; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      uVar20 = uVar20 + 1;
    }
    (*pauVar19)[uVar20] = (char)param_4;
    *(uint *)(pauVar19[1] + (ulonglong)uVar20 * 4 + 8) = uVar18;
  }
  psVar12 = (short *)(*param_2 + (ulonglong)uVar18 * 2);
  uVar17 = 1;
LAB_26d054789:
  *param_1 = (longlong)psVar12;
  *(undefined1 *)(param_1 + 1) = uVar17;
  return param_1;
}


/* Address: 26d054940; Name: FUN_26d054940; Status: ok */

void FUN_26d054940(undefined8 *param_1,undefined8 param_2,uint param_3,ulonglong param_4,
                  short *param_5,undefined2 *param_6)

{
  undefined2 *puVar1;
  void *_Src;
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  ulonglong uVar10;
  undefined1 (*pauVar11) [16];
  size_t _Size;
  void *_Dst;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  float fVar20;
  undefined1 local_48 [24];
  
  if (param_1[4] != 0) {
    puVar12 = (undefined8 *)param_1[3];
    goto LAB_26d05497b;
  }
  uVar18 = 1L << ((ulonglong)(byte)(0x40 - *(char *)((longlong)param_1 + 0x3a)) & 0x3f);
  if (0x10000000 < uVar18) {
    uVar18 = 0x10000000;
  }
  puVar12 = (undefined8 *)FUN_26d073360(uVar18 * 0x58);
  param_4 = param_4 & 0xffffffff;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[9] = 0;
  puVar12[10] = 0;
  if (uVar18 - 1 == 0) {
    param_1[3] = puVar12;
    fVar20 = DAT_26d08e2a0;
    param_1[4] = 1;
    *(undefined4 *)(param_1 + 6) = 0;
LAB_26d054ccd:
    uVar10 = (longlong)(fVar20 * *(float *)((longlong)param_1 + 0x34)) & 0xffffffff;
  }
  else {
    puVar13 = puVar12 + 0xb;
    do {
      uVar6 = puVar12[1];
      uVar7 = puVar12[2];
      uVar8 = puVar12[3];
      puVar14 = puVar13 + 0xb;
      *puVar13 = *puVar12;
      puVar13[1] = uVar6;
      puVar13[2] = uVar7;
      puVar13[3] = uVar8;
      uVar6 = puVar12[5];
      uVar7 = puVar12[6];
      uVar8 = puVar12[7];
      puVar13[4] = puVar12[4];
      puVar13[5] = uVar6;
      puVar13[6] = uVar7;
      puVar13[7] = uVar8;
      uVar6 = puVar12[8];
      uVar7 = puVar12[9];
      uVar8 = puVar12[10];
      puVar13[7] = puVar12[7];
      puVar13[8] = uVar6;
      puVar13[9] = uVar7;
      puVar13[10] = uVar8;
      puVar13 = puVar14;
    } while (puVar12 + 0xb + (uVar18 - 1) * 0xb != puVar14);
    param_1[4] = uVar18;
    uVar10 = uVar18 * 0x10;
    *(int *)(param_1 + 6) = (int)uVar18 + -1;
    param_1[3] = puVar12;
    if (uVar10 != 0x100000000) {
      fVar20 = (float)(longlong)uVar10;
      goto LAB_26d054ccd;
    }
  }
  param_1[5] = uVar10;
LAB_26d05497b:
  lVar19 = (param_4 & 0xffffffff) * 0x58;
  uVar18 = (ulonglong)(param_3 & 7);
  if (*(char *)((longlong)puVar12 + uVar18 + 0x10 + lVar19) != '\0') {
    FUN_26d054500(local_48,param_1,param_2,param_3,(int)param_4,(int)*param_5,param_6);
    return;
  }
  puVar1 = (undefined2 *)param_1[1];
  _Src = (void *)*param_1;
  if (puVar1 == (undefined2 *)param_1[2]) {
    _Size = (longlong)puVar1 - (longlong)_Src;
    if (_Size == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar10 = 1;
    if (_Size != 0) {
      uVar10 = _Size;
    }
    if (0x3fffffffffffffff < uVar10) {
      uVar10 = 0x3fffffffffffffff;
    }
    lVar2 = uVar10 * 2;
    uVar16 = (ulonglong)
             (((int)(lVar2 + 0xf >> 0x3f) + ((uint)(lVar2 + 0xf) & 0xfffffff0)) - (int)lVar2 >> 1);
    uVar10 = uVar10 + uVar16;
    _Dst = (void *)FUN_26d073360(lVar2 + uVar16 * 2);
    if (0x3fffffffffffffff < uVar10) {
      uVar10 = 0x3fffffffffffffff;
    }
    *(undefined2 *)((longlong)_Dst + _Size) = *param_6;
    if (_Size != 0) {
      memcpy(_Dst,_Src,_Size);
    }
    puVar9 = (undefined2 *)((longlong)_Dst + _Size + 2);
    if (_Src != (void *)0x0) {
      free(_Src);
    }
    param_4 = param_4 & 0xffffffff;
    *param_1 = _Dst;
    param_1[1] = puVar9;
    param_1[2] = (void *)((longlong)_Dst + uVar10 * 2);
  }
  else {
    puVar9 = puVar1 + 1;
    *puVar1 = *param_6;
    param_1[1] = puVar9;
    _Dst = _Src;
  }
  uVar10 = (longlong)puVar9 - (longlong)_Dst >> 1;
  if ((ulonglong)param_1[5] < uVar10) {
    FUN_26d054340(param_1);
    return;
  }
  lVar2 = param_1[3];
  pauVar11 = (undefined1 (*) [16])(lVar2 + lVar19);
  auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar11);
  uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
  if (uVar4 == 0) {
    iVar15 = 0;
    do {
      if (pauVar11[1][uVar18] != -1) {
        pauVar11[1][uVar18] = pauVar11[1][uVar18] + '\x01';
      }
      iVar15 = iVar15 + 1;
      param_4 = (ulonglong)((int)param_4 + iVar15 & *(uint *)(param_1 + 6));
      pauVar11 = (undefined1 (*) [16])(param_4 * 0x58 + lVar2);
      auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar11);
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
    } while (uVar4 == 0);
  }
  uVar5 = 0;
  for (uVar17 = (uint)uVar4; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
    uVar5 = uVar5 + 1;
  }
  (*pauVar11)[uVar5] = (char)param_3;
  *(int *)(pauVar11[1] + (ulonglong)uVar5 * 4 + 8) = (int)uVar10 + -1;
  return;
}


/* Address: 26d054d80; Name: FUN_26d054d80; Status: ok */

void FUN_26d054d80(undefined8 *param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  ushort uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulonglong uVar26;
  undefined1 (*pauVar27) [16];
  int iVar28;
  ulonglong uVar29;
  short *psVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulonglong local_c8 [17];
  
  psVar4 = (short *)*param_1;
  psVar5 = (short *)param_1[1];
  lVar6 = param_1[3];
  uVar3 = *(uint *)(param_1 + 6);
  bVar1 = *(byte *)((longlong)param_1 + 0x3a);
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  if (psVar4 != psVar5) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = (longlong)*psVar4;
    local_c8[0] = SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                  SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),0);
    psVar30 = psVar4 + 1;
    if (psVar5 != psVar4 + 1) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = (longlong)psVar4[1];
      local_c8[1] = SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                    SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),0);
      psVar30 = psVar4 + 2;
      if (psVar5 != psVar4 + 2) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (longlong)psVar4[2];
        local_c8[2] = SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                      SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),0);
        psVar30 = psVar4 + 3;
        if (psVar5 != psVar4 + 3) {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = (longlong)psVar4[3];
          local_c8[3] = SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                        SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),0);
          psVar30 = psVar4 + 4;
          if ((psVar5 != psVar4 + 4) &&
             (auVar14._8_8_ = 0, auVar14._0_8_ = (longlong)psVar4[4],
             local_c8[4] = SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                           SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),0), psVar30 = psVar5,
             psVar5 != psVar4 + 5)) {
            auVar15._8_8_ = 0;
            auVar15._0_8_ = (longlong)psVar4[5];
            local_c8[5] = SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                          SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),0);
            psVar30 = psVar4 + 6;
            if (psVar5 != psVar4 + 6) {
              auVar16._8_8_ = 0;
              auVar16._0_8_ = (longlong)psVar4[6];
              local_c8[6] = SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                            SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),0);
              psVar30 = psVar4 + 7;
              if (psVar5 != psVar4 + 7) {
                auVar17._8_8_ = 0;
                auVar17._0_8_ = (longlong)psVar4[7];
                local_c8[7] = SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                              SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0);
                psVar30 = psVar4 + 8;
                if (psVar5 != psVar4 + 8) {
                  auVar18._8_8_ = 0;
                  auVar18._0_8_ = (longlong)psVar4[8];
                  local_c8[8] = SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0);
                  psVar30 = psVar4 + 9;
                  if (psVar5 != psVar4 + 9) {
                    auVar19._8_8_ = 0;
                    auVar19._0_8_ = (longlong)psVar4[9];
                    local_c8[9] = SUB168(auVar19 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                  SUB168(auVar19 * ZEXT816(0x9e3779b97f4a7c15),0);
                    psVar30 = psVar4 + 10;
                    if (psVar5 != psVar4 + 10) {
                      auVar20._8_8_ = 0;
                      auVar20._0_8_ = (longlong)psVar4[10];
                      local_c8[10] = SUB168(auVar20 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar20 * ZEXT816(0x9e3779b97f4a7c15),0);
                      psVar30 = psVar4 + 0xb;
                      if (psVar5 != psVar4 + 0xb) {
                        auVar21._8_8_ = 0;
                        auVar21._0_8_ = (longlong)psVar4[0xb];
                        local_c8[0xb] =
                             SUB168(auVar21 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                             SUB168(auVar21 * ZEXT816(0x9e3779b97f4a7c15),0);
                        psVar30 = psVar4 + 0xc;
                        if (psVar5 != psVar4 + 0xc) {
                          auVar22._8_8_ = 0;
                          auVar22._0_8_ = (longlong)psVar4[0xc];
                          local_c8[0xc] =
                               SUB168(auVar22 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                               SUB168(auVar22 * ZEXT816(0x9e3779b97f4a7c15),0);
                          psVar30 = psVar4 + 0xd;
                          if (psVar5 != psVar4 + 0xd) {
                            auVar23._8_8_ = 0;
                            auVar23._0_8_ = (longlong)psVar4[0xd];
                            local_c8[0xd] =
                                 SUB168(auVar23 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                 SUB168(auVar23 * ZEXT816(0x9e3779b97f4a7c15),0);
                            psVar30 = psVar4 + 0xe;
                            if (psVar5 != psVar4 + 0xe) {
                              auVar24._8_8_ = 0;
                              auVar24._0_8_ = (longlong)psVar4[0xe];
                              local_c8[0xe] =
                                   SUB168(auVar24 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                   SUB168(auVar24 * ZEXT816(0x9e3779b97f4a7c15),0);
                              psVar30 = psVar4 + 0xf;
                              if (psVar5 != psVar4 + 0xf) {
                                auVar25._8_8_ = 0;
                                auVar25._0_8_ = (longlong)psVar4[0xf];
                                local_c8[0xf] =
                                     SUB168(auVar25 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar25 * ZEXT816(0x9e3779b97f4a7c15),0);
                                psVar30 = psVar4 + 0x10;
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
    uVar29 = 0;
    do {
      uVar32 = (uint)uVar29 & 0xf;
      uVar7 = local_c8[uVar32];
      uVar26 = uVar7;
      if (psVar30 != psVar5) {
        sVar2 = *psVar30;
        psVar30 = psVar30 + 1;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = (longlong)sVar2;
        uVar26 = SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),0) ^
                 SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),8);
      }
      local_c8[uVar32] = uVar26;
      uVar26 = uVar7 >> ((ulonglong)bVar1 & 0x3f);
      uVar32 = *(uint *)(&DAT_26d117640 + (uVar7 & 0xff) * 4);
      uVar31 = uVar32 & 7;
      pauVar27 = (undefined1 (*) [16])((uVar26 & 0xffffffff) * 0x58 + lVar6);
      auVar10 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar27);
      uVar9 = (ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar10[0xf] >> 7) << 0xf;
      if (uVar9 == 0) {
        iVar28 = 0;
        do {
          if (pauVar27[1][uVar31] != -1) {
            pauVar27[1][uVar31] = pauVar27[1][uVar31] + '\x01';
          }
          iVar28 = iVar28 + 1;
          uVar26 = (ulonglong)((int)uVar26 + iVar28 & uVar3);
          pauVar27 = (undefined1 (*) [16])(uVar26 * 0x58 + lVar6);
          auVar10 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar27);
          uVar9 = (ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar10[0xf] >> 7) << 0xf;
        } while (uVar9 == 0);
      }
      uVar31 = 0;
      for (uVar33 = (uint)uVar9; (uVar33 & 1) == 0; uVar33 = uVar33 >> 1 | 0x80000000) {
        uVar31 = uVar31 + 1;
      }
      (*pauVar27)[uVar31] = (char)uVar32;
      *(uint *)(pauVar27[1] + (ulonglong)uVar31 * 4 + 8) = (uint)uVar29;
      uVar29 = uVar29 + 1;
    } while (uVar29 < (ulonglong)((longlong)psVar5 - (longlong)psVar4 >> 1));
  }
  return;
}


/* Address: 26d055240; Name: FUN_26d055240; Status: ok */

void FUN_26d055240(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  int iVar9;
  ulonglong uVar10;
  
  if (*(longlong *)(param_1 + 0x28) == 0x100000000) {
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -0x10;
    uVar6 = FUN_26d07bd20();
    FUN_26d0736d0(uVar6);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + -0x10;
    uVar6 = FUN_26d073a50();
    FUN_26d073750();
                    /* WARNING: Subroutine does not return */
    FUN_26ce82000(uVar6);
  }
  iVar9 = *(byte *)(param_1 + 0x3a) - 1;
  uVar7 = 1L << ((ulonglong)(uint)-iVar9 & 0x3f);
  if (0x10000000 < uVar7) {
    uVar7 = 0x10000000;
  }
  puVar3 = (undefined8 *)FUN_26d073360(uVar7 * 0x58);
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  uVar10 = uVar7 << 4;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  uVar8 = (undefined1)iVar9;
  if (uVar7 - 1 == 0) {
    if (*(longlong *)(param_1 + 0x20) != 0) goto LAB_26d055340;
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined8 *)(param_1 + 0x20) = 1;
    *(undefined1 *)(param_1 + 0x3a) = uVar8;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    puVar4 = puVar3 + 0xb;
    do {
      uVar6 = puVar3[1];
      uVar1 = puVar3[2];
      uVar2 = puVar3[3];
      puVar5 = puVar4 + 0xb;
      *puVar4 = *puVar3;
      puVar4[1] = uVar6;
      puVar4[2] = uVar1;
      puVar4[3] = uVar2;
      uVar6 = puVar3[5];
      uVar1 = puVar3[6];
      uVar2 = puVar3[7];
      puVar4[4] = puVar3[4];
      puVar4[5] = uVar6;
      puVar4[6] = uVar1;
      puVar4[7] = uVar2;
      uVar6 = puVar3[8];
      uVar1 = puVar3[9];
      uVar2 = puVar3[10];
      puVar4[7] = puVar3[7];
      puVar4[8] = uVar6;
      puVar4[9] = uVar1;
      puVar4[10] = uVar2;
      puVar4 = puVar5;
    } while (puVar3 + 0xb + (uVar7 - 1) * 0xb != puVar5);
    if (*(longlong *)(param_1 + 0x20) != 0) {
LAB_26d055340:
      free(*(void **)(param_1 + 0x18));
    }
    *(ulonglong *)(param_1 + 0x20) = uVar7;
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined1 *)(param_1 + 0x3a) = uVar8;
    *(int *)(param_1 + 0x30) = (int)uVar7 + -1;
    if (uVar10 == 0x100000000) goto LAB_26d055328;
  }
  uVar10 = (longlong)((float)(longlong)uVar10 * *(float *)(param_1 + 0x34)) & 0xffffffff;
LAB_26d055328:
  *(ulonglong *)(param_1 + 0x28) = uVar10;
  FUN_26d056500(param_1);
  return;
}


/* Address: 26d055400; Name: FUN_26d055400; Status: ok */

longlong *
FUN_26d055400(longlong *param_1,longlong *param_2,ulonglong param_3,uint param_4,uint param_5,
             short *param_6,undefined8 *param_7)

{
  char cVar1;
  short *_Memory;
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  longlong lVar13;
  short *psVar14;
  ulonglong uVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined1 auVar25 [16];
  
  lVar13 = param_2[3];
  uVar15 = (ulonglong)(param_4 & 7);
  _Memory = (short *)*param_2;
  if ((*(char *)(uVar15 + 0x10 + lVar13 + (ulonglong)param_5 * 0x58) != '\0') &&
     (uVar19 = *(uint *)(param_2 + 6), uVar19 != 0)) {
    uVar23 = param_5 + 1;
    auVar25._4_4_ = param_4;
    auVar25._0_4_ = param_4;
    auVar25._8_4_ = param_4;
    auVar25._12_4_ = param_4;
    uVar20 = 1;
    while( true ) {
      uVar23 = uVar23 & uVar19;
      pauVar21 = (undefined1 (*) [16])((ulonglong)uVar23 * 0x58 + lVar13);
      auVar2 = vpcmpeqb_avx(auVar25,*pauVar21);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      uVar22 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar22; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          uVar17 = (ulonglong)uVar4;
          uVar4 = *(uint *)(pauVar21[1] + uVar17 * 4 + 8);
          psVar12 = _Memory + (ulonglong)uVar4 * 8;
          if (*param_6 == *psVar12) {
            uVar15 = param_3 >> ((ulonglong)*(byte *)((longlong)param_2 + 0x3a) & 0x3f);
            uVar24 = uVar15 & 0xffffffff;
            uVar18 = 0;
            if (uVar23 != (uint)uVar15) {
              pauVar16 = (undefined1 (*) [16])((uVar15 & 0xffffffff) * 0x58 + lVar13);
              auVar25 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar16);
              uVar3 = (ushort)(SUB161(auVar25 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
              uVar18 = 0;
              if (uVar3 != 0) {
                uVar20 = 0;
                for (uVar22 = (uint)uVar3; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                  uVar20 = uVar20 + 1;
                }
                uVar22 = *(uint *)(&DAT_26d117640 + (param_3 & 0xff) * 4);
                (*pauVar16)[uVar20] = (*pauVar21)[uVar17];
                *(undefined4 *)(pauVar16[1] + (ulonglong)uVar20 * 4 + 8) =
                     *(undefined4 *)(pauVar21[1] + uVar17 * 4 + 8);
                (*pauVar21)[uVar17] = 0;
                iVar11 = 0;
                do {
                  lVar7 = uVar24 * 0x58 + lVar13;
                  cVar1 = *(char *)(lVar7 + 0x10 + (ulonglong)(uVar22 & 7));
                  if (cVar1 != -1) {
                    *(char *)(lVar7 + 0x10 + (ulonglong)(uVar22 & 7)) = cVar1 + -1;
                  }
                  iVar11 = iVar11 + 1;
                  uVar20 = (int)uVar24 + iVar11 & uVar19;
                  uVar24 = (ulonglong)uVar20;
                } while (uVar23 != uVar20);
                uVar18 = 0;
                psVar12 = (short *)(*param_2 + (ulonglong)uVar4 * 0x10);
              }
            }
            goto LAB_26d05568b;
          }
          uVar22 = uVar22 - 1 & uVar22;
        } while (uVar22 != 0);
      }
      if ((pauVar21[1][uVar15] == '\0') || (uVar19 == uVar20)) break;
      uVar20 = uVar20 + 1;
      uVar23 = uVar23 + uVar20;
    }
  }
  psVar12 = (short *)param_2[1];
  if (psVar12 == (short *)param_2[2]) {
    lVar13 = (longlong)psVar12 - (longlong)_Memory;
    if (lVar13 >> 4 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar17 = (lVar13 >> 4) * 2;
    if (uVar17 == 0) {
      uVar17 = 1;
    }
    if (0x7ffffffffffffff < uVar17) {
      uVar17 = 0x7ffffffffffffff;
    }
    psVar8 = (short *)FUN_26d073360(uVar17 * 0x10);
    *(short *)((longlong)psVar8 + lVar13) = *param_6;
    *(undefined8 *)((longlong)psVar8 + lVar13 + 8) = *param_7;
    psVar9 = _Memory;
    psVar14 = psVar8;
    if (psVar12 != _Memory) {
      do {
        uVar6 = *(undefined8 *)(psVar9 + 4);
        psVar10 = psVar9 + 8;
        *(undefined8 *)psVar14 = *(undefined8 *)psVar9;
        *(undefined8 *)(psVar14 + 4) = uVar6;
        psVar9 = psVar10;
        psVar14 = psVar14 + 8;
      } while (psVar12 != psVar10);
      psVar14 = (short *)(((longlong)psVar12 - (longlong)_Memory) + (longlong)psVar8);
    }
    psVar14 = psVar14 + 8;
    if (_Memory != (short *)0x0) {
      free(_Memory);
    }
    *param_2 = (longlong)psVar8;
    param_2[1] = (longlong)psVar14;
    param_2[2] = (longlong)(psVar8 + uVar17 * 8);
  }
  else {
    psVar14 = psVar12 + 8;
    *psVar12 = *param_6;
    *(undefined8 *)(psVar12 + 4) = *param_7;
    param_2[1] = (longlong)psVar14;
    psVar8 = _Memory;
  }
  uVar17 = (ulonglong)param_5;
  uVar24 = (longlong)psVar14 - (longlong)psVar8 >> 4;
  uVar19 = (int)uVar24 - 1;
  if ((ulonglong)param_2[5] < uVar24) {
    FUN_26d055240(param_2);
  }
  else {
    lVar13 = param_2[3];
    pauVar21 = (undefined1 (*) [16])((ulonglong)param_5 * 0x58 + lVar13);
    auVar25 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar21);
    iVar11 = 0;
    uVar3 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
    while (uVar3 == 0) {
      if (pauVar21[1][uVar15] != -1) {
        pauVar21[1][uVar15] = pauVar21[1][uVar15] + '\x01';
      }
      iVar11 = iVar11 + 1;
      uVar17 = (ulonglong)((int)uVar17 + iVar11 & *(uint *)(param_2 + 6));
      pauVar21 = (undefined1 (*) [16])(uVar17 * 0x58 + lVar13);
      auVar25 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar21);
      uVar3 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
    }
    uVar20 = 0;
    for (uVar23 = (uint)uVar3; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
      uVar20 = uVar20 + 1;
    }
    (*pauVar21)[uVar20] = (char)param_4;
    *(uint *)(pauVar21[1] + (ulonglong)uVar20 * 4 + 8) = uVar19;
  }
  psVar12 = (short *)((ulonglong)uVar19 * 0x10 + *param_2);
  uVar18 = 1;
LAB_26d05568b:
  *param_1 = (longlong)psVar12;
  *(undefined1 *)(param_1 + 1) = uVar18;
  return param_1;
}


/* Address: 26d055880; Name: FUN_26d055880; Status: ok */

longlong *
FUN_26d055880(longlong *param_1,longlong *param_2,ulonglong param_3,uint param_4,uint param_5,
             short *param_6,undefined8 *param_7)

{
  char cVar1;
  short *_Memory;
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  longlong lVar13;
  short *psVar14;
  ulonglong uVar15;
  undefined1 (*pauVar16) [16];
  ulonglong uVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 (*pauVar21) [16];
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined1 auVar25 [16];
  
  lVar13 = param_2[3];
  uVar15 = (ulonglong)(param_4 & 7);
  _Memory = (short *)*param_2;
  if ((*(char *)(uVar15 + 0x10 + lVar13 + (ulonglong)param_5 * 0x58) != '\0') &&
     (uVar19 = *(uint *)(param_2 + 6), uVar19 != 0)) {
    uVar23 = param_5 + 1;
    auVar25._4_4_ = param_4;
    auVar25._0_4_ = param_4;
    auVar25._8_4_ = param_4;
    auVar25._12_4_ = param_4;
    uVar20 = 1;
    while( true ) {
      uVar23 = uVar23 & uVar19;
      pauVar21 = (undefined1 (*) [16])((ulonglong)uVar23 * 0x58 + lVar13);
      auVar2 = vpcmpeqb_avx(auVar25,*pauVar21);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      uVar22 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar22; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          uVar17 = (ulonglong)uVar4;
          uVar4 = *(uint *)(pauVar21[1] + uVar17 * 4 + 8);
          psVar12 = _Memory + (ulonglong)uVar4 * 8;
          if (*param_6 == *psVar12) {
            uVar15 = param_3 >> ((ulonglong)*(byte *)((longlong)param_2 + 0x3a) & 0x3f);
            uVar24 = uVar15 & 0xffffffff;
            uVar18 = 0;
            if (uVar23 != (uint)uVar15) {
              pauVar16 = (undefined1 (*) [16])((uVar15 & 0xffffffff) * 0x58 + lVar13);
              auVar25 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar16);
              uVar3 = (ushort)(SUB161(auVar25 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
              uVar18 = 0;
              if (uVar3 != 0) {
                uVar20 = 0;
                for (uVar22 = (uint)uVar3; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
                  uVar20 = uVar20 + 1;
                }
                uVar22 = *(uint *)(&DAT_26d117640 + (param_3 & 0xff) * 4);
                (*pauVar16)[uVar20] = (*pauVar21)[uVar17];
                *(undefined4 *)(pauVar16[1] + (ulonglong)uVar20 * 4 + 8) =
                     *(undefined4 *)(pauVar21[1] + uVar17 * 4 + 8);
                (*pauVar21)[uVar17] = 0;
                iVar11 = 0;
                do {
                  lVar7 = uVar24 * 0x58 + lVar13;
                  cVar1 = *(char *)(lVar7 + 0x10 + (ulonglong)(uVar22 & 7));
                  if (cVar1 != -1) {
                    *(char *)(lVar7 + 0x10 + (ulonglong)(uVar22 & 7)) = cVar1 + -1;
                  }
                  iVar11 = iVar11 + 1;
                  uVar20 = (int)uVar24 + iVar11 & uVar19;
                  uVar24 = (ulonglong)uVar20;
                } while (uVar23 != uVar20);
                uVar18 = 0;
                psVar12 = (short *)(*param_2 + (ulonglong)uVar4 * 0x10);
              }
            }
            goto LAB_26d055b0b;
          }
          uVar22 = uVar22 - 1 & uVar22;
        } while (uVar22 != 0);
      }
      if ((pauVar21[1][uVar15] == '\0') || (uVar19 == uVar20)) break;
      uVar20 = uVar20 + 1;
      uVar23 = uVar23 + uVar20;
    }
  }
  psVar12 = (short *)param_2[1];
  if (psVar12 == (short *)param_2[2]) {
    lVar13 = (longlong)psVar12 - (longlong)_Memory;
    if (lVar13 >> 4 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("vector::_M_realloc_append");
    }
    uVar17 = (lVar13 >> 4) * 2;
    if (uVar17 == 0) {
      uVar17 = 1;
    }
    if (0x7ffffffffffffff < uVar17) {
      uVar17 = 0x7ffffffffffffff;
    }
    psVar8 = (short *)FUN_26d073360(uVar17 * 0x10);
    *(short *)((longlong)psVar8 + lVar13) = *param_6;
    *(undefined8 *)((longlong)psVar8 + lVar13 + 8) = *param_7;
    psVar9 = _Memory;
    psVar14 = psVar8;
    if (psVar12 != _Memory) {
      do {
        uVar6 = *(undefined8 *)(psVar9 + 4);
        psVar10 = psVar9 + 8;
        *(undefined8 *)psVar14 = *(undefined8 *)psVar9;
        *(undefined8 *)(psVar14 + 4) = uVar6;
        psVar9 = psVar10;
        psVar14 = psVar14 + 8;
      } while (psVar12 != psVar10);
      psVar14 = (short *)(((longlong)psVar12 - (longlong)_Memory) + (longlong)psVar8);
    }
    psVar14 = psVar14 + 8;
    if (_Memory != (short *)0x0) {
      free(_Memory);
    }
    *param_2 = (longlong)psVar8;
    param_2[1] = (longlong)psVar14;
    param_2[2] = (longlong)(psVar8 + uVar17 * 8);
  }
  else {
    psVar14 = psVar12 + 8;
    *psVar12 = *param_6;
    *(undefined8 *)(psVar12 + 4) = *param_7;
    param_2[1] = (longlong)psVar14;
    psVar8 = _Memory;
  }
  uVar17 = (ulonglong)param_5;
  uVar24 = (longlong)psVar14 - (longlong)psVar8 >> 4;
  uVar19 = (int)uVar24 - 1;
  if ((ulonglong)param_2[5] < uVar24) {
    FUN_26d055240(param_2);
  }
  else {
    lVar13 = param_2[3];
    pauVar21 = (undefined1 (*) [16])((ulonglong)param_5 * 0x58 + lVar13);
    auVar25 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar21);
    iVar11 = 0;
    uVar3 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
    while (uVar3 == 0) {
      if (pauVar21[1][uVar15] != -1) {
        pauVar21[1][uVar15] = pauVar21[1][uVar15] + '\x01';
      }
      iVar11 = iVar11 + 1;
      uVar17 = (ulonglong)((int)uVar17 + iVar11 & *(uint *)(param_2 + 6));
      pauVar21 = (undefined1 (*) [16])(uVar17 * 0x58 + lVar13);
      auVar25 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar21);
      uVar3 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
    }
    uVar20 = 0;
    for (uVar23 = (uint)uVar3; (uVar23 & 1) == 0; uVar23 = uVar23 >> 1 | 0x80000000) {
      uVar20 = uVar20 + 1;
    }
    (*pauVar21)[uVar20] = (char)param_4;
    *(uint *)(pauVar21[1] + (ulonglong)uVar20 * 4 + 8) = uVar19;
  }
  psVar12 = (short *)((ulonglong)uVar19 * 0x10 + *param_2);
  uVar18 = 1;
LAB_26d055b0b:
  *param_1 = (longlong)psVar12;
  *(undefined1 *)(param_1 + 1) = uVar18;
  return param_1;
}


/* Address: 26d055d00; Name: FUN_26d055d00; Status: ok */

longlong *
FUN_26d055d00(longlong *param_1,longlong *param_2,undefined8 param_3,uint param_4,uint param_5,
             undefined2 *param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  uint uVar20;
  float fVar21;
  
  if (param_2[4] != 0) {
    puVar12 = (undefined8 *)param_2[3];
    goto LAB_26d055d3d;
  }
  uVar19 = 1L << ((ulonglong)(byte)(0x40 - *(char *)((longlong)param_2 + 0x3a)) & 0x3f);
  if (0x10000000 < uVar19) {
    uVar19 = 0x10000000;
  }
  puVar12 = (undefined8 *)FUN_26d073360(uVar19 * 0x58);
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[9] = 0;
  puVar12[10] = 0;
  if (uVar19 - 1 == 0) {
    param_2[3] = (longlong)puVar12;
    fVar21 = DAT_26d08e2e0;
    param_2[4] = 1;
    *(undefined4 *)(param_2 + 6) = 0;
LAB_26d05608c:
    uVar8 = (longlong)(fVar21 * *(float *)((longlong)param_2 + 0x34)) & 0xffffffff;
  }
  else {
    puVar13 = puVar12 + 0xb;
    do {
      uVar4 = puVar12[1];
      uVar5 = puVar12[2];
      uVar6 = puVar12[3];
      puVar14 = puVar13 + 0xb;
      *puVar13 = *puVar12;
      puVar13[1] = uVar4;
      puVar13[2] = uVar5;
      puVar13[3] = uVar6;
      uVar4 = puVar12[5];
      uVar5 = puVar12[6];
      uVar6 = puVar12[7];
      puVar13[4] = puVar12[4];
      puVar13[5] = uVar4;
      puVar13[6] = uVar5;
      puVar13[7] = uVar6;
      uVar4 = puVar12[8];
      uVar5 = puVar12[9];
      uVar6 = puVar12[10];
      puVar13[7] = puVar12[7];
      puVar13[8] = uVar4;
      puVar13[9] = uVar5;
      puVar13[10] = uVar6;
      puVar13 = puVar14;
    } while (puVar12 + 0xb + (uVar19 - 1) * 0xb != puVar14);
    param_2[4] = uVar19;
    uVar8 = uVar19 * 0x10;
    *(int *)(param_2 + 6) = (int)uVar19 + -1;
    param_2[3] = (longlong)puVar12;
    if (uVar8 != 0x100000000) {
      fVar21 = (float)(longlong)uVar8;
      goto LAB_26d05608c;
    }
  }
  param_2[5] = uVar8;
LAB_26d055d3d:
  uVar19 = (ulonglong)(param_4 & 7);
  if (*(char *)((longlong)puVar12 + uVar19 + 0x10 + (ulonglong)param_5 * 0x58) == '\0') {
    puVar12 = (undefined8 *)param_2[1];
    puVar13 = (undefined8 *)param_2[2];
    puVar14 = (undefined8 *)*param_2;
    if (puVar12 == puVar13) {
      lVar10 = (longlong)puVar12 - (longlong)puVar14 >> 4;
      if (lVar10 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_append");
      }
      uVar8 = lVar10 * 2;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (0x7ffffffffffffff < uVar8) {
        uVar8 = 0x7ffffffffffffff;
      }
      puVar11 = (undefined8 *)FUN_26d073360(uVar8 * 0x10);
      puVar16 = (undefined8 *)(((longlong)puVar12 - (longlong)puVar14) + (longlong)puVar11);
      *(undefined2 *)puVar16 = *param_6;
      puVar16[1] = *param_7;
      puVar7 = puVar11;
      puVar12 = puVar11;
      puVar18 = puVar14;
      if (puVar13 != puVar14) {
        do {
          uVar4 = puVar18[1];
          puVar7 = puVar12 + 2;
          *puVar12 = *puVar18;
          puVar12[1] = uVar4;
          puVar12 = puVar7;
          puVar18 = puVar18 + 2;
        } while (puVar7 != puVar16);
      }
      puVar7 = puVar7 + 2;
      if (puVar14 != (undefined8 *)0x0) {
        free(puVar14);
      }
      *param_2 = (longlong)puVar11;
      param_2[1] = (longlong)puVar7;
      param_2[2] = (longlong)(puVar11 + uVar8 * 2);
    }
    else {
      puVar7 = puVar12 + 2;
      *(undefined2 *)puVar12 = *param_6;
      puVar12[1] = *param_7;
      param_2[1] = (longlong)puVar7;
      puVar11 = puVar14;
    }
    uVar8 = (longlong)puVar7 - (longlong)puVar11 >> 4;
    uVar20 = (int)uVar8 - 1;
    if ((ulonglong)param_2[5] < uVar8) {
      FUN_26d055240(param_2);
    }
    else {
      lVar10 = param_2[3];
      pauVar9 = (undefined1 (*) [16])(lVar10 + (ulonglong)param_5 * 0x58);
      auVar1 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
      iVar15 = 0;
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
      while (uVar2 == 0) {
        if (pauVar9[1][uVar19] != -1) {
          pauVar9[1][uVar19] = pauVar9[1][uVar19] + '\x01';
        }
        iVar15 = iVar15 + 1;
        param_5 = param_5 + iVar15 & *(uint *)(param_2 + 6);
        pauVar9 = (undefined1 (*) [16])((ulonglong)param_5 * 0x58 + lVar10);
        auVar1 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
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
      }
      uVar3 = 0;
      for (uVar17 = (uint)uVar2; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
        uVar3 = uVar3 + 1;
      }
      (*pauVar9)[uVar3] = (char)param_4;
      *(uint *)(pauVar9[1] + (ulonglong)uVar3 * 4 + 8) = uVar20;
    }
    lVar10 = *param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = (ulonglong)uVar20 * 0x10 + lVar10;
  }
  else {
    FUN_26d055400(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return param_1;
}


/* Address: 26d056100; Name: FUN_26d056100; Status: ok */

longlong *
FUN_26d056100(longlong *param_1,longlong *param_2,undefined8 param_3,uint param_4,uint param_5,
             undefined2 *param_6,undefined8 *param_7)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  uint uVar20;
  float fVar21;
  
  if (param_2[4] != 0) {
    puVar12 = (undefined8 *)param_2[3];
    goto LAB_26d05613d;
  }
  uVar19 = 1L << ((ulonglong)(byte)(0x40 - *(char *)((longlong)param_2 + 0x3a)) & 0x3f);
  if (0x10000000 < uVar19) {
    uVar19 = 0x10000000;
  }
  puVar12 = (undefined8 *)FUN_26d073360(uVar19 * 0x58);
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[9] = 0;
  puVar12[10] = 0;
  if (uVar19 - 1 == 0) {
    param_2[3] = (longlong)puVar12;
    fVar21 = DAT_26d08e2e0;
    param_2[4] = 1;
    *(undefined4 *)(param_2 + 6) = 0;
LAB_26d05648c:
    uVar8 = (longlong)(fVar21 * *(float *)((longlong)param_2 + 0x34)) & 0xffffffff;
  }
  else {
    puVar13 = puVar12 + 0xb;
    do {
      uVar4 = puVar12[1];
      uVar5 = puVar12[2];
      uVar6 = puVar12[3];
      puVar14 = puVar13 + 0xb;
      *puVar13 = *puVar12;
      puVar13[1] = uVar4;
      puVar13[2] = uVar5;
      puVar13[3] = uVar6;
      uVar4 = puVar12[5];
      uVar5 = puVar12[6];
      uVar6 = puVar12[7];
      puVar13[4] = puVar12[4];
      puVar13[5] = uVar4;
      puVar13[6] = uVar5;
      puVar13[7] = uVar6;
      uVar4 = puVar12[8];
      uVar5 = puVar12[9];
      uVar6 = puVar12[10];
      puVar13[7] = puVar12[7];
      puVar13[8] = uVar4;
      puVar13[9] = uVar5;
      puVar13[10] = uVar6;
      puVar13 = puVar14;
    } while (puVar12 + 0xb + (uVar19 - 1) * 0xb != puVar14);
    param_2[4] = uVar19;
    uVar8 = uVar19 * 0x10;
    *(int *)(param_2 + 6) = (int)uVar19 + -1;
    param_2[3] = (longlong)puVar12;
    if (uVar8 != 0x100000000) {
      fVar21 = (float)(longlong)uVar8;
      goto LAB_26d05648c;
    }
  }
  param_2[5] = uVar8;
LAB_26d05613d:
  uVar19 = (ulonglong)(param_4 & 7);
  if (*(char *)((longlong)puVar12 + uVar19 + 0x10 + (ulonglong)param_5 * 0x58) == '\0') {
    puVar12 = (undefined8 *)param_2[1];
    puVar13 = (undefined8 *)param_2[2];
    puVar14 = (undefined8 *)*param_2;
    if (puVar12 == puVar13) {
      lVar10 = (longlong)puVar12 - (longlong)puVar14 >> 4;
      if (lVar10 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_realloc_append");
      }
      uVar8 = lVar10 * 2;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (0x7ffffffffffffff < uVar8) {
        uVar8 = 0x7ffffffffffffff;
      }
      puVar11 = (undefined8 *)FUN_26d073360(uVar8 * 0x10);
      puVar16 = (undefined8 *)(((longlong)puVar12 - (longlong)puVar14) + (longlong)puVar11);
      *(undefined2 *)puVar16 = *param_6;
      puVar16[1] = *param_7;
      puVar7 = puVar11;
      puVar12 = puVar11;
      puVar18 = puVar14;
      if (puVar13 != puVar14) {
        do {
          uVar4 = puVar18[1];
          puVar7 = puVar12 + 2;
          *puVar12 = *puVar18;
          puVar12[1] = uVar4;
          puVar12 = puVar7;
          puVar18 = puVar18 + 2;
        } while (puVar7 != puVar16);
      }
      puVar7 = puVar7 + 2;
      if (puVar14 != (undefined8 *)0x0) {
        free(puVar14);
      }
      *param_2 = (longlong)puVar11;
      param_2[1] = (longlong)puVar7;
      param_2[2] = (longlong)(puVar11 + uVar8 * 2);
    }
    else {
      puVar7 = puVar12 + 2;
      *(undefined2 *)puVar12 = *param_6;
      puVar12[1] = *param_7;
      param_2[1] = (longlong)puVar7;
      puVar11 = puVar14;
    }
    uVar8 = (longlong)puVar7 - (longlong)puVar11 >> 4;
    uVar20 = (int)uVar8 - 1;
    if ((ulonglong)param_2[5] < uVar8) {
      FUN_26d055240(param_2);
    }
    else {
      lVar10 = param_2[3];
      pauVar9 = (undefined1 (*) [16])(lVar10 + (ulonglong)param_5 * 0x58);
      auVar1 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
      iVar15 = 0;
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
      while (uVar2 == 0) {
        if (pauVar9[1][uVar19] != -1) {
          pauVar9[1][uVar19] = pauVar9[1][uVar19] + '\x01';
        }
        iVar15 = iVar15 + 1;
        param_5 = param_5 + iVar15 & *(uint *)(param_2 + 6);
        pauVar9 = (undefined1 (*) [16])((ulonglong)param_5 * 0x58 + lVar10);
        auVar1 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar9);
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
      }
      uVar3 = 0;
      for (uVar17 = (uint)uVar2; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
        uVar3 = uVar3 + 1;
      }
      (*pauVar9)[uVar3] = (char)param_4;
      *(uint *)(pauVar9[1] + (ulonglong)uVar3 * 4 + 8) = uVar20;
    }
    lVar10 = *param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = (ulonglong)uVar20 * 0x10 + lVar10;
  }
  else {
    FUN_26d055880(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return param_1;
}


/* Address: 26d056500; Name: FUN_26d056500; Status: ok */

void FUN_26d056500(undefined8 *param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  ushort uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulonglong uVar26;
  undefined1 (*pauVar27) [16];
  int iVar28;
  ulonglong uVar29;
  short *psVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulonglong local_c8 [17];
  
  psVar4 = (short *)*param_1;
  psVar5 = (short *)param_1[1];
  lVar6 = param_1[3];
  uVar3 = *(uint *)(param_1 + 6);
  bVar1 = *(byte *)((longlong)param_1 + 0x3a);
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[6] = 0;
  local_c8[7] = 0;
  local_c8[8] = 0;
  local_c8[9] = 0;
  local_c8[10] = 0;
  local_c8[0xb] = 0;
  local_c8[0xc] = 0;
  local_c8[0xd] = 0;
  local_c8[0xe] = 0;
  local_c8[0xf] = 0;
  if (psVar4 != psVar5) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = (longlong)*psVar4;
    local_c8[0] = SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                  SUB168(auVar10 * ZEXT816(0x9e3779b97f4a7c15),0);
    psVar30 = psVar4 + 8;
    if (psVar5 != psVar4 + 8) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = (longlong)psVar4[8];
      local_c8[1] = SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                    SUB168(auVar11 * ZEXT816(0x9e3779b97f4a7c15),0);
      psVar30 = psVar4 + 0x10;
      if (psVar5 != psVar4 + 0x10) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (longlong)psVar4[0x10];
        local_c8[2] = SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                      SUB168(auVar12 * ZEXT816(0x9e3779b97f4a7c15),0);
        psVar30 = psVar4 + 0x18;
        if (psVar5 != psVar4 + 0x18) {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = (longlong)psVar4[0x18];
          local_c8[3] = SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                        SUB168(auVar13 * ZEXT816(0x9e3779b97f4a7c15),0);
          psVar30 = psVar4 + 0x20;
          if ((psVar5 != psVar4 + 0x20) &&
             (auVar14._8_8_ = 0, auVar14._0_8_ = (longlong)psVar4[0x20],
             local_c8[4] = SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                           SUB168(auVar14 * ZEXT816(0x9e3779b97f4a7c15),0), psVar30 = psVar5,
             psVar5 != psVar4 + 0x28)) {
            auVar15._8_8_ = 0;
            auVar15._0_8_ = (longlong)psVar4[0x28];
            local_c8[5] = SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                          SUB168(auVar15 * ZEXT816(0x9e3779b97f4a7c15),0);
            psVar30 = psVar4 + 0x30;
            if (psVar5 != psVar4 + 0x30) {
              auVar16._8_8_ = 0;
              auVar16._0_8_ = (longlong)psVar4[0x30];
              local_c8[6] = SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                            SUB168(auVar16 * ZEXT816(0x9e3779b97f4a7c15),0);
              psVar30 = psVar4 + 0x38;
              if (psVar5 != psVar4 + 0x38) {
                auVar17._8_8_ = 0;
                auVar17._0_8_ = (longlong)psVar4[0x38];
                local_c8[7] = SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                              SUB168(auVar17 * ZEXT816(0x9e3779b97f4a7c15),0);
                psVar30 = psVar4 + 0x40;
                if (psVar5 != psVar4 + 0x40) {
                  auVar18._8_8_ = 0;
                  auVar18._0_8_ = (longlong)psVar4[0x40];
                  local_c8[8] = SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                SUB168(auVar18 * ZEXT816(0x9e3779b97f4a7c15),0);
                  psVar30 = psVar4 + 0x48;
                  if (psVar5 != psVar4 + 0x48) {
                    auVar19._8_8_ = 0;
                    auVar19._0_8_ = (longlong)psVar4[0x48];
                    local_c8[9] = SUB168(auVar19 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                  SUB168(auVar19 * ZEXT816(0x9e3779b97f4a7c15),0);
                    psVar30 = psVar4 + 0x50;
                    if (psVar5 != psVar4 + 0x50) {
                      auVar20._8_8_ = 0;
                      auVar20._0_8_ = (longlong)psVar4[0x50];
                      local_c8[10] = SUB168(auVar20 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar20 * ZEXT816(0x9e3779b97f4a7c15),0);
                      psVar30 = psVar4 + 0x58;
                      if (psVar5 != psVar4 + 0x58) {
                        auVar21._8_8_ = 0;
                        auVar21._0_8_ = (longlong)psVar4[0x58];
                        local_c8[0xb] =
                             SUB168(auVar21 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                             SUB168(auVar21 * ZEXT816(0x9e3779b97f4a7c15),0);
                        psVar30 = psVar4 + 0x60;
                        if (psVar5 != psVar4 + 0x60) {
                          auVar22._8_8_ = 0;
                          auVar22._0_8_ = (longlong)psVar4[0x60];
                          local_c8[0xc] =
                               SUB168(auVar22 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                               SUB168(auVar22 * ZEXT816(0x9e3779b97f4a7c15),0);
                          psVar30 = psVar4 + 0x68;
                          if (psVar5 != psVar4 + 0x68) {
                            auVar23._8_8_ = 0;
                            auVar23._0_8_ = (longlong)psVar4[0x68];
                            local_c8[0xd] =
                                 SUB168(auVar23 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                 SUB168(auVar23 * ZEXT816(0x9e3779b97f4a7c15),0);
                            psVar30 = psVar4 + 0x70;
                            if (psVar5 != psVar4 + 0x70) {
                              auVar24._8_8_ = 0;
                              auVar24._0_8_ = (longlong)psVar4[0x70];
                              local_c8[0xe] =
                                   SUB168(auVar24 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                   SUB168(auVar24 * ZEXT816(0x9e3779b97f4a7c15),0);
                              psVar30 = psVar4 + 0x78;
                              if (psVar5 != psVar4 + 0x78) {
                                auVar25._8_8_ = 0;
                                auVar25._0_8_ = (longlong)psVar4[0x78];
                                local_c8[0xf] =
                                     SUB168(auVar25 * ZEXT816(0x9e3779b97f4a7c15),8) ^
                                     SUB168(auVar25 * ZEXT816(0x9e3779b97f4a7c15),0);
                                psVar30 = psVar4 + 0x80;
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
    uVar29 = 0;
    do {
      uVar32 = (uint)uVar29 & 0xf;
      uVar7 = local_c8[uVar32];
      uVar26 = uVar7;
      if (psVar30 != psVar5) {
        sVar2 = *psVar30;
        psVar30 = psVar30 + 8;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = (longlong)sVar2;
        uVar26 = SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),0) ^
                 SUB168(auVar8 * ZEXT816(0x9e3779b97f4a7c15),8);
      }
      local_c8[uVar32] = uVar26;
      uVar26 = uVar7 >> ((ulonglong)bVar1 & 0x3f);
      uVar32 = *(uint *)(&DAT_26d117640 + (uVar7 & 0xff) * 4);
      uVar31 = uVar32 & 7;
      pauVar27 = (undefined1 (*) [16])((uVar26 & 0xffffffff) * 0x58 + lVar6);
      auVar10 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar27);
      uVar9 = (ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar10[0xf] >> 7) << 0xf;
      if (uVar9 == 0) {
        iVar28 = 0;
        do {
          if (pauVar27[1][uVar31] != -1) {
            pauVar27[1][uVar31] = pauVar27[1][uVar31] + '\x01';
          }
          iVar28 = iVar28 + 1;
          uVar26 = (ulonglong)((int)uVar26 + iVar28 & uVar3);
          pauVar27 = (undefined1 (*) [16])(uVar26 * 0x58 + lVar6);
          auVar10 = vpcmpeqb_avx((undefined1  [16])0x0,*pauVar27);
          uVar9 = (ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar10[0xf] >> 7) << 0xf;
        } while (uVar9 == 0);
      }
      uVar31 = 0;
      for (uVar33 = (uint)uVar9; (uVar33 & 1) == 0; uVar33 = uVar33 >> 1 | 0x80000000) {
        uVar31 = uVar31 + 1;
      }
      (*pauVar27)[uVar31] = (char)uVar32;
      *(uint *)(pauVar27[1] + (ulonglong)uVar31 * 4 + 8) = (uint)uVar29;
      uVar29 = uVar29 + 1;
    } while (uVar29 < (ulonglong)((longlong)psVar5 - (longlong)psVar4 >> 4));
  }
  return;
}


/* Address: 26d056a00; Name: FUN_26d056a00; Status: ok */

ulonglong FUN_26d056a00(ulonglong *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  ulonglong uVar66;
  ulonglong *puVar67;
  ulonglong uVar68;
  ulonglong uVar69;
  ulonglong uVar70;
  ulonglong uVar71;
  ulonglong uVar72;
  ulonglong uVar73;
  ulonglong local_58;
  ulonglong local_50;
  
  if (param_2 < 0x11) {
    if (param_2 < 8) {
      if (param_2 < 4) {
        if (param_2 == 0) {
          uVar70 = 0x1ff5c2923a788d2c;
        }
        else {
          auVar48._8_8_ = 0;
          auVar48._0_8_ =
               ((ulonglong)*(byte *)((longlong)param_1 + (param_2 - 1)) |
                (ulonglong)(byte)*param_1 << 0x10 |
               (ulonglong)*(byte *)((longlong)param_1 + (param_2 >> 1)) << 8) ^ 0xe7037ed1a0b428db;
          uVar70 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar48,8) ^
                   SUB168(ZEXT816(0xa0761d6478bd642f) * auVar48,0);
        }
      }
      else {
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (ulonglong)*(uint *)((longlong)param_1 + (param_2 - 4)) ^ 0xa0761d6478bd642f
        ;
        auVar49._8_8_ = 0;
        auVar49._0_8_ = (ulonglong)(uint)*param_1 ^ 0xe7037ed1a0b428db;
        uVar70 = SUB168(auVar19 * auVar49,8) ^ SUB168(auVar19 * auVar49,0);
      }
    }
    else {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = *(ulonglong *)((longlong)param_1 + (param_2 - 8)) ^ 0xa0761d6478bd642f;
      auVar36._8_8_ = 0;
      auVar36._0_8_ = *param_1 ^ 0xe7037ed1a0b428db;
      uVar70 = SUB168(auVar7 * auVar36,8) ^ SUB168(auVar7 * auVar36,0);
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_2 ^ 0xe7037ed1a0b428db;
    auVar37._8_8_ = 0;
    auVar37._0_8_ = uVar70;
    return SUB168(auVar8 * auVar37,8) ^ SUB168(auVar8 * auVar37,0);
  }
  if (param_2 < 0x91) {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_1[1] ^ 0x8ebc6af09c88c6e3;
    auVar38._8_8_ = 0;
    auVar38._0_8_ = *param_1 ^ 0xe7037ed1a0b428db;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = *(ulonglong *)((longlong)param_1 + (param_2 - 8)) ^ 0x2d358dccaa6c78a5;
    auVar39._8_8_ = 0;
    auVar39._0_8_ = *(ulonglong *)((longlong)param_1 + (param_2 - 0x10)) ^ 0x589965cc75374cc3;
    uVar70 = SUB168(auVar9 * auVar38,8) ^ SUB168(auVar10 * auVar39,0) ^ SUB168(auVar9 * auVar38,0) ^
             SUB168(auVar10 * auVar39,8);
    if ((((0x20 < param_2) &&
         (auVar11._8_8_ = 0, auVar11._0_8_ = param_1[2] ^ 0x8bb84b93962eacc9, auVar40._8_8_ = 0,
         auVar40._0_8_ = param_1[3] ^ 0x4b33a62ed433d4a3,
         uVar70 = uVar70 ^ SUB168(auVar11 * auVar40,0) ^ SUB168(auVar11 * auVar40,8), 0x30 < param_2
         )) && (auVar12._8_8_ = 0, auVar12._0_8_ = param_1[4] ^ 0xa693c93927d87217,
               auVar41._8_8_ = 0, auVar41._0_8_ = param_1[5] ^ 0x2b63728e53473c2b,
               uVar70 = uVar70 ^ SUB168(auVar12 * auVar41,0) ^ SUB168(auVar12 * auVar41,8),
               0x40 < param_2)) &&
       (((auVar13._8_8_ = 0, auVar13._0_8_ = param_1[6] ^ 0x696cb2a95635a3c5, auVar42._8_8_ = 0,
         auVar42._0_8_ = param_1[7] ^ 0xa9ccd81ed1b29359,
         uVar70 = uVar70 ^ SUB168(auVar13 * auVar42,0) ^ SUB168(auVar13 * auVar42,8), 0x50 < param_2
         && (auVar14._8_8_ = 0, auVar14._0_8_ = param_1[8] ^ 0x5c2d66ace48db84d, auVar43._8_8_ = 0,
            auVar43._0_8_ = param_1[9] ^ 0x69a99c5c53b4ca2d,
            uVar70 = uVar70 ^ SUB168(auVar14 * auVar43,0) ^ SUB168(auVar14 * auVar43,8),
            0x60 < param_2)) &&
        ((auVar15._8_8_ = 0, auVar15._0_8_ = param_1[10] ^ 0x9a9c5a1b27d10f69, auVar44._8_8_ = 0,
         auVar44._0_8_ = param_1[0xb] ^ 0x2b27f02dc3d4360f,
         uVar70 = uVar70 ^ SUB168(auVar15 * auVar44,0) ^ SUB168(auVar15 * auVar44,8), 0x70 < param_2
         && (auVar16._8_8_ = 0, auVar16._0_8_ = param_1[0xc] ^ 0x2b39665c8d2d5553, auVar45._8_8_ = 0
            , auVar45._0_8_ = param_1[0xd] ^ 0x966cd8878bb4b187,
            uVar70 = uVar70 ^ SUB168(auVar16 * auVar45,0) ^ SUB168(auVar16 * auVar45,8),
            0x80 < param_2)))))) {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = param_1[0xf] ^ 0xd1c5d24d63c959c9;
      auVar46._8_8_ = 0;
      auVar46._0_8_ = param_1[0xe] ^ 0xc6351e99932b1ee1;
      uVar70 = uVar70 ^ SUB168(auVar17 * auVar46,8) ^ SUB168(auVar17 * auVar46,0);
    }
    auVar18._8_8_ = 0;
    auVar18._0_8_ = param_2 ^ 0xe7037ed1a0b428db;
    auVar47._8_8_ = 0;
    auVar47._0_8_ = uVar70;
    return SUB168(auVar18 * auVar47,8) ^ SUB168(auVar18 * auVar47,0);
  }
  if (param_2 < 0xc1) {
    uVar66 = 0xa0761d6478bd642f;
    uVar70 = uVar66;
    uVar71 = uVar66;
    uVar68 = param_2;
  }
  else {
    uVar66 = 0xa0761d6478bd642f;
    uVar71 = 0xa0761d6478bd642f;
    uVar68 = 0xa0761d6478bd642f;
    uVar69 = 0xa0761d6478bd642f;
    uVar70 = 0xa0761d6478bd642f;
    uVar73 = 0xa0761d6478bd642f;
    uVar72 = param_2;
    do {
      puVar67 = param_1 + 0xc;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = param_1[1] ^ uVar73;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = *param_1 ^ 0xe7037ed1a0b428db;
      uVar73 = SUB168(auVar20 * auVar50,8) ^ SUB168(auVar20 * auVar50,0);
      uVar72 = uVar72 - 0x60;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = param_1[2] ^ 0x8ebc6af09c88c6e3;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = uVar66 ^ param_1[3];
      uVar66 = SUB168(auVar21 * auVar51,8) ^ SUB168(auVar21 * auVar51,0);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = param_1[4] ^ 0x589965cc75374cc3;
      auVar52._8_8_ = 0;
      auVar52._0_8_ = uVar70 ^ param_1[5];
      uVar70 = SUB168(auVar22 * auVar52,8) ^ SUB168(auVar22 * auVar52,0);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = param_1[6] ^ 0x2d358dccaa6c78a5;
      auVar53._8_8_ = 0;
      auVar53._0_8_ = uVar69 ^ param_1[7];
      auVar24._8_8_ = 0;
      auVar24._0_8_ = param_1[8] ^ 0x8bb84b93962eacc9;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = param_1[9] ^ uVar68;
      uVar69 = SUB168(auVar23 * auVar53,8) ^ SUB168(auVar23 * auVar53,0);
      uVar68 = SUB168(auVar24 * auVar54,0) ^ SUB168(auVar24 * auVar54,8);
      auVar25._8_8_ = 0;
      auVar25._0_8_ = param_1[0xb] ^ uVar71;
      auVar55._8_8_ = 0;
      auVar55._0_8_ = param_1[10] ^ 0x4b33a62ed433d4a3;
      uVar71 = SUB168(auVar25 * auVar55,8) ^ SUB168(auVar25 * auVar55,0);
      param_1 = puVar67;
    } while (0x60 < uVar72);
    uVar71 = uVar71 ^ uVar69 ^ uVar73 ^ uVar68;
    uVar68 = uVar72;
    if (uVar72 < 0x31) goto LAB_26d056f56;
  }
  auVar26._8_8_ = 0;
  auVar26._0_8_ = *param_1 ^ 0xe7037ed1a0b428db;
  auVar56._8_8_ = 0;
  auVar56._0_8_ = uVar71 ^ param_1[1];
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar66 ^ param_1[3];
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1[2] ^ 0x8ebc6af09c88c6e3;
  uVar71 = SUB168(auVar26 * auVar56,0) ^ SUB168(auVar26 * auVar56,8);
  uVar66 = SUB168(auVar1 * auVar4,8) ^ SUB168(auVar1 * auVar4,0);
  auVar27._8_8_ = 0;
  auVar27._0_8_ = param_1[4] ^ 0x589965cc75374cc3;
  auVar57._8_8_ = 0;
  auVar57._0_8_ = uVar70 ^ param_1[5];
  uVar72 = uVar68 - 0x30;
  uVar70 = SUB168(auVar27 * auVar57,8) ^ SUB168(auVar27 * auVar57,0);
  if (uVar72 < 0x31) {
    puVar67 = param_1 + 6;
  }
  else {
    puVar67 = param_1 + 0x12;
    uVar72 = uVar68 - 0x90;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = param_1[6] ^ 0xe7037ed1a0b428db;
    auVar58._8_8_ = 0;
    auVar58._0_8_ = uVar71 ^ param_1[7];
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar66 ^ param_1[9];
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_1[8] ^ 0x8ebc6af09c88c6e3;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = param_1[10] ^ 0x589965cc75374cc3;
    auVar59._8_8_ = 0;
    auVar59._0_8_ = uVar70 ^ param_1[0xb];
    auVar30._8_8_ = 0;
    auVar30._0_8_ = param_1[0xc] ^ 0xe7037ed1a0b428db;
    auVar60._8_8_ = 0;
    auVar60._0_8_ = SUB168(auVar28 * auVar58,8) ^ SUB168(auVar28 * auVar58,0) ^ param_1[0xd];
    local_58 = SUB168(auVar2 * auVar5,0);
    uVar71 = SUB168(auVar30 * auVar60,0) ^ SUB168(auVar30 * auVar60,8);
    local_50 = SUB168(auVar2 * auVar5,8);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_1[0xe] ^ 0x8ebc6af09c88c6e3;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_50 ^ local_58 ^ param_1[0xf];
    uVar66 = SUB168(auVar3 * auVar6,8) ^ SUB168(auVar3 * auVar6,0);
    auVar31._8_8_ = 0;
    auVar31._0_8_ = param_1[0x10] ^ 0x589965cc75374cc3;
    auVar61._8_8_ = 0;
    auVar61._0_8_ = SUB168(auVar29 * auVar59,8) ^ SUB168(auVar29 * auVar59,0) ^ param_1[0x11];
    uVar70 = SUB168(auVar31 * auVar61,8) ^ SUB168(auVar31 * auVar61,0);
  }
LAB_26d056f56:
  uVar71 = uVar66 ^ uVar70 ^ uVar71;
  if (0x10 < uVar72) {
    auVar32._8_8_ = 0;
    auVar32._0_8_ = *puVar67 ^ 0xe7037ed1a0b428db;
    auVar62._8_8_ = 0;
    auVar62._0_8_ = uVar71 ^ puVar67[1];
    uVar71 = SUB168(auVar32 * auVar62,8) ^ SUB168(auVar32 * auVar62,0);
    if (0x10 < uVar72 - 0x10) {
      auVar33._8_8_ = 0;
      auVar33._0_8_ = puVar67[2] ^ 0xe7037ed1a0b428db;
      auVar63._8_8_ = 0;
      auVar63._0_8_ = uVar71 ^ puVar67[3];
      uVar71 = SUB168(auVar33 * auVar63,8) ^ SUB168(auVar33 * auVar63,0);
    }
    uVar70 = uVar72 - 0x11 & 0xfffffffffffffff0;
    uVar72 = (uVar72 - 0x10) - uVar70;
    puVar67 = (ulonglong *)((longlong)puVar67 + uVar70 + 0x10);
  }
  auVar34._8_8_ = 0;
  auVar34._0_8_ = *(ulonglong *)((longlong)puVar67 + (uVar72 - 8)) ^ 0x589965cc75374cc3;
  auVar64._8_8_ = 0;
  auVar64._0_8_ = *(ulonglong *)((longlong)puVar67 + (uVar72 - 0x10)) ^ 0x8ebc6af09c88c6e3;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = param_2 ^ 0xe7037ed1a0b428db;
  auVar65._8_8_ = 0;
  auVar65._0_8_ = uVar71 ^ SUB168(auVar34 * auVar64,0) ^ SUB168(auVar34 * auVar64,8);
  return SUB168(auVar35 * auVar65,8) ^ SUB168(auVar35 * auVar65,0);
}


/* Address: 26d057040; Name: FUN_26d057040; Status: ok */

void FUN_26d057040(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  if (*(char *)(param_1 + 0xba5) != '\0') {
    FUN_26d057720(param_1,param_2,param_3);
    return;
  }
  return;
}


/* Address: 26d057070; Name: FUN_26d057070; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d05715a) */

void FUN_26d057070(longlong param_1,byte param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  
  lVar3 = *(longlong *)(param_1 + 0xd0);
  uVar4 = *(uint *)(lVar3 + 0x1400);
  iVar9 = uVar4 - 1;
  if (iVar9 < 0) {
LAB_26d057200:
    bVar7 = *(byte *)(lVar3 + 0xbcc) ^ 1;
  }
  else {
    piVar8 = (int *)(*(longlong *)(lVar3 + 0x1408) + -0x1c + (ulonglong)uVar4 * 0x1c);
    iVar5 = *piVar8;
    while (iVar5 != 6) {
      piVar8 = piVar8 + -7;
      if (iVar9 == 0) goto LAB_26d057200;
      iVar9 = iVar9 + -1;
      iVar5 = *piVar8;
    }
    bVar7 = *(byte *)(piVar8 + 3);
  }
  if (bVar7 == param_2) {
    return;
  }
  if ((*(char *)(param_1 + 0x7d) == '\x01') && (param_2 == 0)) {
    return;
  }
  iVar9 = *(int *)(lVar3 + 0x1424);
  *(int *)(lVar3 + 0x1424) = iVar9 + 1;
  if (uVar4 == *(uint *)(lVar3 + 0x1404)) {
    if (uVar4 == 0) {
      iVar5 = 8;
    }
    else {
      iVar6 = (int)uVar4 / 2 + uVar4;
      iVar5 = uVar4 + 1;
      if ((int)(uVar4 + 1) <= iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 <= (int)uVar4) goto LAB_26d057110;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0x1c,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x1408) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar3 + 0x1408),(longlong)*(int *)(lVar3 + 0x1400) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x1408),DAT_26d15c2f0);
    }
    *(void **)(lVar3 + 0x1408) = _Dst;
    uVar4 = *(uint *)(lVar3 + 0x1400);
    *(int *)(lVar3 + 0x1404) = iVar5;
  }
  else {
LAB_26d057110:
    _Dst = *(void **)(lVar3 + 0x1408);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)(int)uVar4 * 0x1c);
  *puVar1 = 6;
  puVar1[1] = (ulonglong)CONCAT14(param_2,iVar9);
  puVar2 = (ulonglong *)((longlong)_Dst + (longlong)(int)uVar4 * 0x1c + 0xc);
  *puVar2 = (ulonglong)param_2;
  puVar2[1] = 0;
  *(int *)(lVar3 + 0x1400) = *(int *)(lVar3 + 0x1400) + 1;
  return;
}


/* Address: 26d057240; Name: FUN_26d057240; Status: ok */

void FUN_26d057240(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  void *_Dst;
  uint uVar3;
  
  uVar3 = 0xffffff70;
  lVar1 = *(longlong *)(param_1 + 0xd0);
  puVar2 = (undefined1 *)(lVar1 + 0x124);
  do {
    *puVar2 = 0;
    *(undefined8 *)(puVar2 + 4) = 0xbf800000bf800000;
    do {
      puVar2 = puVar2 + 0x10;
      if ((undefined1 *)(lVar1 + 0xad4) == puVar2) {
        *(undefined8 *)(param_1 + 0xf4) = 0;
        if (*(int *)(param_1 + 0xbac) < 0) {
          _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
          if (*(void **)(param_1 + 0xbb0) != (void *)0x0) {
            memcpy(_Dst,*(void **)(param_1 + 0xbb0),(longlong)*(int *)(param_1 + 0xba8) << 2);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0xbb0),DAT_26d15c2f0);
          }
          *(void **)(param_1 + 0xbb0) = _Dst;
          *(undefined4 *)(param_1 + 0xbac) = 0;
        }
        *(undefined4 *)(param_1 + 0xba8) = 0;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 7);
  } while( true );
}


/* Address: 26d057310; Name: FUN_26d057310; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d05747a) */

void FUN_26d057310(longlong param_1,float param_2,float param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)(param_1 + 0xba5) == '\0') {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0xd0);
  fVar9 = param_3;
  if (DAT_26d08c608 < param_3) {
    fVar9 = (float)(int)param_3;
    if ((param_3 < 0.0) && (param_3 != fVar9)) {
      fVar9 = (float)((int)param_3 + -1);
    }
  }
  fVar11 = param_2;
  if (DAT_26d08c608 < param_2) {
    fVar11 = (float)(int)param_2;
    if ((param_2 < 0.0) && (param_2 != fVar11)) {
      fVar11 = (float)((int)param_2 + -1);
    }
  }
  uVar4 = *(uint *)(lVar3 + 0x1400);
  iVar6 = uVar4 - 1;
  if (iVar6 < 0) {
LAB_26d057560:
    fVar12 = *(float *)(lVar3 + 0x100);
    fVar10 = *(float *)(lVar3 + 0x104);
  }
  else {
    piVar8 = (int *)(*(longlong *)(lVar3 + 0x1408) + -0x1c + (ulonglong)uVar4 * 0x1c);
    iVar5 = *piVar8;
    while (iVar5 != 1) {
      piVar8 = piVar8 + -7;
      if (iVar6 == 0) goto LAB_26d057560;
      iVar6 = iVar6 + -1;
      iVar5 = *piVar8;
    }
    fVar10 = (float)piVar8[4];
    fVar12 = (float)piVar8[3];
  }
  if ((fVar9 == fVar10) && (fVar12 == fVar11)) {
    return;
  }
  iVar6 = *(int *)(lVar3 + 0x1424);
  uVar2 = *(uint *)(lVar3 + 0x1420);
  *(int *)(lVar3 + 0x1424) = iVar6 + 1;
  if (uVar4 == *(uint *)(lVar3 + 0x1404)) {
    if (uVar4 == 0) {
      iVar5 = 8;
    }
    else {
      iVar7 = (int)uVar4 / 2 + uVar4;
      iVar5 = uVar4 + 1;
      if ((int)(uVar4 + 1) <= iVar7) {
        iVar5 = iVar7;
      }
      if (iVar5 <= (int)uVar4) goto LAB_26d057408;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0x1c,DAT_26d15c2f0);
    if (*(void **)(lVar3 + 0x1408) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar3 + 0x1408),(longlong)*(int *)(lVar3 + 0x1400) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x1408),DAT_26d15c2f0);
    }
    *(void **)(lVar3 + 0x1408) = _Dst;
    uVar4 = *(uint *)(lVar3 + 0x1400);
    *(int *)(lVar3 + 0x1404) = iVar5;
  }
  else {
LAB_26d057408:
    _Dst = *(void **)(lVar3 + 0x1408);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)(int)uVar4 * 0x1c);
  *puVar1 = 0x100000001;
  puVar1[1] = CONCAT44(fVar11,iVar6);
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)(int)uVar4 * 0x1c + 0xc);
  *puVar1 = CONCAT44(fVar9,fVar11);
  puVar1[1] = (ulonglong)uVar2;
  *(int *)(lVar3 + 0x1400) = *(int *)(lVar3 + 0x1400) + 1;
  return;
}


/* Address: 26d0575a0; Name: FUN_26d0575a0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d057652) */

void FUN_26d0575a0(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  
  if ((param_2 == 0) || (*(char *)(param_1 + 0xba5) == '\0')) {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0xd0);
  iVar3 = *(int *)(lVar5 + 0x1424);
  iVar4 = *(int *)(lVar5 + 0x1400);
  *(int *)(lVar5 + 0x1424) = iVar3 + 1;
  if (iVar4 == *(int *)(lVar5 + 0x1404)) {
    if (iVar4 == 0) {
      iVar6 = 8;
    }
    else {
      iVar7 = iVar4 / 2 + iVar4;
      iVar6 = iVar4 + 1;
      if (iVar4 + 1 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 <= iVar4) goto LAB_26d057610;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 * 0x1c,DAT_26d15c2f0);
    if (*(void **)(lVar5 + 0x1408) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar5 + 0x1408),(longlong)*(int *)(lVar5 + 0x1400) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar5 + 0x1408),DAT_26d15c2f0);
    }
    *(void **)(lVar5 + 0x1408) = _Dst;
    iVar4 = *(int *)(lVar5 + 0x1400);
    *(int *)(lVar5 + 0x1404) = iVar6;
  }
  else {
LAB_26d057610:
    _Dst = *(void **)(lVar5 + 0x1408);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar4 * 0x1c);
  *puVar1 = 0x200000005;
  puVar1[1] = CONCAT44(param_2,iVar3);
  puVar2 = (ulonglong *)((longlong)_Dst + (longlong)iVar4 * 0x1c + 0xc);
  *puVar2 = (ulonglong)param_2;
  puVar2[1] = 0;
  *(int *)(lVar5 + 0x1400) = *(int *)(lVar5 + 0x1400) + 1;
  return;
}


/* Address: 26d057720; Name: FUN_26d057720; Status: ok */

void FUN_26d057720(longlong param_1,uint param_2,char param_3,float param_4)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  int iVar4;
  void *_Dst;
  uint uVar5;
  int *piVar6;
  longlong lVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  float fVar11;
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xba5) == '\0') {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0xd0);
  uVar5 = *(uint *)(lVar3 + 0x1400);
  iVar8 = uVar5 - 1;
  if (*(char *)(lVar3 + 0x79) == '\0') {
    uVar10 = param_2 & 0xf000;
    if (-1 < iVar8) goto LAB_26d0577bb;
    if (uVar10 == 0) goto LAB_26d057ab0;
    if (param_2 == 0x1000) goto LAB_26d057990;
LAB_26d057a88:
    if (param_2 == 0x2000) goto LAB_26d057b04;
    if (param_2 != 0x4000) {
      if (param_2 == 0x8000) goto LAB_26d0579e4;
      goto LAB_26d057ab0;
    }
  }
  else {
    if (param_2 == 0x216) {
      iVar4 = 0x13;
      param_2 = 0x213;
    }
    else {
      if (0x216 < (int)param_2) {
        if (param_2 == 0x1000) {
          uVar10 = 0x8000;
          param_2 = 0x8000;
          if (iVar8 < 0) {
LAB_26d0579e4:
            iVar4 = 0x9a;
            goto LAB_26d0579a0;
          }
        }
        else if (param_2 == 0x8000) {
          uVar10 = 0x1000;
          param_2 = 0x1000;
          if (iVar8 < 0) goto LAB_26d057990;
        }
        else {
          uVar10 = param_2 & 0xf000;
          if (iVar8 < 0) {
            if (uVar10 != 0) {
              if (param_2 == 0x2000) goto LAB_26d057b04;
              if (param_2 == 0x4000) goto LAB_26d057ae8;
            }
            goto LAB_26d057ab0;
          }
        }
        goto LAB_26d0577bb;
      }
      if (param_2 == 0x212) {
        iVar4 = 0xf;
        param_2 = 0x20f;
      }
      else if (param_2 == 0x213) {
        iVar4 = 0x16;
        param_2 = 0x216;
      }
      else {
        if (param_2 != 0x20f) {
          uVar10 = param_2 & 0xf000;
          if (iVar8 < 0) {
            if (uVar10 != 0) goto LAB_26d057a88;
            goto LAB_26d057ab0;
          }
          goto LAB_26d0577bb;
        }
        iVar4 = 0x12;
        param_2 = 0x212;
      }
    }
    uVar10 = 0;
    if ((int)uVar5 < 1) goto LAB_26d0579a0;
LAB_26d0577bb:
    piVar6 = (int *)(*(longlong *)(lVar3 + 0x1408) + -0x1c + (ulonglong)uVar5 * 0x1c);
    while( true ) {
      if ((*piVar6 == 4) && (piVar6[3] == param_2)) {
        cVar9 = (char)piVar6[4];
        fVar11 = (float)piVar6[5];
        goto LAB_26d0577e9;
      }
      piVar6 = piVar6 + -7;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
    }
    if (uVar10 == 0) {
LAB_26d057ab0:
      iVar4 = param_2 - 0x200;
      goto LAB_26d0579a0;
    }
    if (param_2 == 0x1000) {
LAB_26d057990:
      iVar4 = 0x97;
      goto LAB_26d0579a0;
    }
    if (param_2 == 0x2000) {
LAB_26d057b04:
      iVar4 = 0x98;
      goto LAB_26d0579a0;
    }
    if (param_2 != 0x4000) {
      iVar4 = param_2 - 0x200;
      if (param_2 == 0x8000) {
        iVar4 = 0x9a;
      }
      goto LAB_26d0579a0;
    }
  }
LAB_26d057ae8:
  iVar4 = 0x99;
LAB_26d0579a0:
  lVar7 = (longlong)iVar4 * 0x10 + lVar3;
  cVar9 = *(char *)(lVar7 + 0x124);
  fVar11 = *(float *)(lVar7 + 0x130);
LAB_26d0577e9:
  if ((fVar11 != param_4) || (param_3 != cVar9)) {
    iVar8 = *(int *)(lVar3 + 0x1424);
    *(int *)(lVar3 + 0x1424) = iVar8 + 1;
    if (*(uint *)(lVar3 + 0x1404) == uVar5) {
      if (uVar5 == 0) {
        lVar7 = 0xe0;
        iVar4 = 8;
      }
      else {
        iVar4 = (int)uVar5 / 2;
        if ((int)uVar5 / 2 < 1) {
          iVar4 = 1;
        }
        iVar4 = iVar4 + uVar5;
        lVar7 = (longlong)iVar4 * 0x1c;
      }
      _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(lVar7,DAT_26d15c2f0);
      if (*(void **)(lVar3 + 0x1408) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar3 + 0x1408),(longlong)*(int *)(lVar3 + 0x1400) * 0x1c);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar3 + 0x1408),DAT_26d15c2f0);
      }
      *(void **)(lVar3 + 0x1408) = _Dst;
      uVar5 = *(uint *)(lVar3 + 0x1400);
      *(int *)(lVar3 + 0x1404) = iVar4;
    }
    else {
      _Dst = *(void **)(lVar3 + 0x1408);
    }
    puVar1 = (undefined8 *)((longlong)_Dst + (longlong)(int)uVar5 * 0x1c);
    *puVar1 = CONCAT44((param_2 - 0x278 < 0x18) + 2,4);
    puVar1[1] = CONCAT44(param_2,iVar8);
    puVar2 = (ulonglong *)((longlong)_Dst + (longlong)(int)uVar5 * 0x1c + 0xc);
    *puVar2 = (ulonglong)CONCAT14(param_3,param_2);
    puVar2[1] = (ulonglong)(uint)param_4;
    *(int *)(lVar3 + 0x1400) = *(int *)(lVar3 + 0x1400) + 1;
  }
  return;
}


/* Address: 26d057b10; Name: FUN_26d057b10; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d057be2) */

void FUN_26d057b10(longlong param_1,float param_2,float param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  int iVar7;
  
  if ((*(char *)(param_1 + 0xba5) == '\0') || ((param_2 == 0.0 && (param_3 == 0.0)))) {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0xd0);
  iVar2 = *(int *)(lVar5 + 0x1424);
  uVar3 = *(uint *)(lVar5 + 0x1420);
  *(int *)(lVar5 + 0x1424) = iVar2 + 1;
  iVar4 = *(int *)(lVar5 + 0x1400);
  if (iVar4 == *(int *)(lVar5 + 0x1404)) {
    if (iVar4 == 0) {
      iVar6 = 8;
    }
    else {
      iVar7 = iVar4 / 2 + iVar4;
      iVar6 = iVar4 + 1;
      if (iVar4 + 1 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 <= iVar4) goto LAB_26d057b9e;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6 * 0x1c,DAT_26d15c2f0);
    if (*(void **)(lVar5 + 0x1408) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar5 + 0x1408),(longlong)*(int *)(lVar5 + 0x1400) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar5 + 0x1408),DAT_26d15c2f0);
    }
    *(void **)(lVar5 + 0x1408) = _Dst;
    iVar4 = *(int *)(lVar5 + 0x1400);
    *(int *)(lVar5 + 0x1404) = iVar6;
  }
  else {
LAB_26d057b9e:
    _Dst = *(void **)(lVar5 + 0x1408);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar4 * 0x1c);
  *puVar1 = 0x100000002;
  puVar1[1] = CONCAT44(param_2,iVar2);
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar4 * 0x1c + 0xc);
  *puVar1 = CONCAT44(param_3,param_2);
  puVar1[1] = (ulonglong)uVar3;
  *(int *)(lVar5 + 0x1400) = *(int *)(lVar5 + 0x1400) + 1;
  return;
}


/* Address: 26d057cb0; Name: FUN_26d057cb0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d057ef8) */

void FUN_26d057cb0(longlong param_1,uint param_2,byte param_3)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  int *piVar7;
  void *_Dst;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  
  if (*(char *)(param_1 + 0xba5) == '\0') {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0xd0);
  iVar3 = *(int *)(lVar5 + 0x1400);
  lVar10 = (longlong)iVar3;
  if (*(char *)(param_1 + 0x51) == '\0') {
    if (-1 < iVar3 + -1) goto LAB_26d057cf5;
    if (param_3 == *(byte *)(lVar5 + 0x108 + (longlong)(int)param_2)) {
      return;
    }
  }
  else {
    if (param_2 != 0) goto LAB_26d057d80;
    if (*(char *)(param_1 + 0xb63) != '\0') {
      if (param_3 == 0) {
        *(undefined1 *)(param_1 + 0xb63) = 0;
      }
      param_2 = 1;
    }
    if (iVar3 + -1 < 0) {
      if (param_3 != *(byte *)(lVar5 + 0x108 + (ulonglong)param_2)) goto LAB_26d057d29;
      return;
    }
LAB_26d057cf5:
    do {
      piVar7 = (int *)(*(longlong *)(lVar5 + 0x1408) + -0x1c + lVar10 * 0x1c);
      iVar8 = iVar3;
      while ((iVar8 = iVar8 + -1, *piVar7 != 3 || (piVar7[3] != param_2))) {
        piVar7 = piVar7 + -7;
        if (iVar8 == 0) goto LAB_26d057e5d;
      }
      bVar6 = *(byte *)(piVar7 + 4);
      while( true ) {
        if (bVar6 == param_3) {
          return;
        }
        if (*(char *)(param_1 + 0x51) == '\0') goto LAB_26d057da0;
LAB_26d057d29:
        bVar6 = param_2 == 0 & param_3;
        if (bVar6 == 0) goto LAB_26d057da0;
        if (-1 < iVar3 + -1) break;
        param_3 = *(byte *)(lVar5 + 0x11f);
        if (param_3 == 0) goto LAB_26d057ed9;
        *(undefined1 *)(param_1 + 0xb63) = 1;
        param_2 = 1;
LAB_26d057e5d:
        bVar6 = *(byte *)(lVar5 + 0x108 + (longlong)(int)param_2);
      }
      piVar7 = (int *)(*(longlong *)(lVar5 + 0x1408) + -0x1c + lVar10 * 0x1c);
      iVar8 = iVar3;
      do {
        iVar8 = iVar8 + -1;
        if ((*piVar7 == 4) && (piVar7[3] == 0x8000)) {
          param_3 = *(byte *)(piVar7 + 4);
          goto joined_r0x00026d057d6e;
        }
        piVar7 = piVar7 + -7;
      } while (iVar8 != 0);
      param_3 = *(byte *)(lVar5 + 0x11f);
joined_r0x00026d057d6e:
      if (param_3 == 0) {
LAB_26d057ed9:
        param_2 = 0;
        param_3 = bVar6;
        goto LAB_26d057da0;
      }
      *(undefined1 *)(param_1 + 0xb63) = 1;
      param_2 = 1;
LAB_26d057d80:
    } while (-1 < iVar3 + -1);
    if (*(byte *)(lVar5 + 0x108 + (longlong)(int)param_2) == param_3) {
      return;
    }
  }
LAB_26d057da0:
  iVar8 = *(int *)(lVar5 + 0x1424);
  uVar4 = *(uint *)(lVar5 + 0x1420);
  *(int *)(lVar5 + 0x1424) = iVar8 + 1;
  if (iVar3 == *(int *)(lVar5 + 0x1404)) {
    if (iVar3 == 0) {
      iVar11 = 8;
    }
    else {
      iVar9 = iVar3 / 2 + iVar3;
      iVar11 = iVar3 + 1;
      if (iVar3 + 1 <= iVar9) {
        iVar11 = iVar9;
      }
      if (iVar11 <= iVar3) goto LAB_26d057df6;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar11 * 0x1c,DAT_26d15c2f0);
    if (*(void **)(lVar5 + 0x1408) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar5 + 0x1408),(longlong)*(int *)(lVar5 + 0x1400) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar5 + 0x1408),DAT_26d15c2f0);
    }
    *(void **)(lVar5 + 0x1408) = _Dst;
    lVar10 = (longlong)*(int *)(lVar5 + 0x1400);
    *(int *)(lVar5 + 0x1404) = iVar11;
  }
  else {
LAB_26d057df6:
    _Dst = *(void **)(lVar5 + 0x1408);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 * 0x1c);
  *puVar1 = 0x100000003;
  puVar1[1] = CONCAT44(param_2,iVar8);
  puVar2 = (ulonglong *)((longlong)_Dst + lVar10 * 0x1c + 0xc);
  *puVar2 = (ulonglong)CONCAT14(param_3,param_2);
  puVar2[1] = (ulonglong)uVar4;
  *(int *)(lVar5 + 0x1400) = *(int *)(lVar5 + 0x1400) + 1;
  return;
}


/* Address: 26d057fb0; Name: FUN_26d057fb0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d058102) */

void FUN_26d057fb0(longlong param_1,ushort param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  void *_Dst;
  int iVar9;
  
  uVar7 = (uint)param_2;
  if (param_2 == 0) {
    if ((*(short *)(param_1 + 0xba6) != 0) && (*(char *)(param_1 + 0xba5) != '\0')) {
      FUN_26d0575a0(param_1,0xfffd);
      *(undefined2 *)(param_1 + 0xba6) = 0;
    }
    return;
  }
  if (*(char *)(param_1 + 0xba5) == '\0') {
    return;
  }
  uVar3 = *(ushort *)(param_1 + 0xba6);
  if ((param_2 & 0xfc00) == 0xd800) {
    if (uVar3 != 0) {
      FUN_26d0575a0(param_1,0xfffd);
    }
    *(ushort *)(param_1 + 0xba6) = param_2;
    return;
  }
  if (uVar3 != 0) {
    if ((param_2 & 0xfc00) == 0xdc00) {
      uVar7 = uVar7 + 0x2400 + (uVar3 - 0xd800) * 0x400;
      *(undefined2 *)(param_1 + 0xba6) = 0;
      if (uVar7 == 0) {
        return;
      }
    }
    else {
      FUN_26d0575a0(param_1,0xfffd);
      *(undefined2 *)(param_1 + 0xba6) = 0;
      uVar7 = (uint)param_2;
    }
    if (*(char *)(param_1 + 0xba5) == '\0') {
      return;
    }
  }
  lVar6 = *(longlong *)(param_1 + 0xd0);
  iVar4 = *(int *)(lVar6 + 0x1424);
  iVar5 = *(int *)(lVar6 + 0x1400);
  *(int *)(lVar6 + 0x1424) = iVar4 + 1;
  if (iVar5 == *(int *)(lVar6 + 0x1404)) {
    if (iVar5 == 0) {
      iVar8 = 8;
    }
    else {
      iVar9 = iVar5 / 2 + iVar5;
      iVar8 = iVar5 + 1;
      if (iVar5 + 1 <= iVar9) {
        iVar8 = iVar9;
      }
      if (iVar8 <= iVar5) goto LAB_26d0580a4;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8 * 0x1c,DAT_26d15c2f0);
    if (*(void **)(lVar6 + 0x1408) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar6 + 0x1408),(longlong)*(int *)(lVar6 + 0x1400) * 0x1c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x1408),DAT_26d15c2f0);
    }
    *(void **)(lVar6 + 0x1408) = _Dst;
    iVar5 = *(int *)(lVar6 + 0x1400);
    *(int *)(lVar6 + 0x1404) = iVar8;
  }
  else {
LAB_26d0580a4:
    _Dst = *(void **)(lVar6 + 0x1408);
  }
  puVar1 = (undefined8 *)((longlong)_Dst + (longlong)iVar5 * 0x1c);
  *puVar1 = 0x200000005;
  puVar1[1] = CONCAT44(uVar7,iVar4);
  puVar2 = (ulonglong *)((longlong)_Dst + (longlong)iVar5 * 0x1c + 0xc);
  *puVar2 = (ulonglong)uVar7;
  puVar2[1] = 0;
  *(int *)(lVar6 + 0x1400) = *(int *)(lVar6 + 0x1400) + 1;
  return;
}


/* Address: 26d058220; Name: FUN_26d058220; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d058220(void *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  pvVar5 = memset(param_1,0,3000);
  puVar4 = PTR_s_imgui_ini_26d08c8c0;
  *(undefined8 *)((longlong)pvVar5 + 0x18) = 0x40a000003c888889;
  *(undefined1 *)((longlong)pvVar5 + 0x4e) = 1;
  *(undefined2 *)((longlong)pvVar5 + 0x4b) = 0x101;
  *(undefined **)((longlong)pvVar5 + 0x20) = puVar4;
  *(char **)((longlong)pvVar5 + 0x28) = "imgui_log.txt";
  uVar3 = _UNK_26d08c8a8;
  uVar1 = CONCAT44(_UNK_26d08c8a4,DAT_26d08c8a0);
  *(undefined2 *)((longlong)pvVar5 + 0x52) = 0x101;
  *(undefined8 *)((longlong)pvVar5 + 8) = uVar1;
  *(undefined8 *)((longlong)pvVar5 + 0x10) = uVar3;
  uVar3 = _DAT_26d08c8b8;
  uVar1 = _DAT_26d08c8b0;
  *(undefined2 *)((longlong)pvVar5 + 0x79) = 0x101;
  *(undefined8 *)((longlong)pvVar5 + 0x5c) = uVar1;
  *(undefined8 *)((longlong)pvVar5 + 100) = uVar3;
  uVar2 = DAT_26d08c8a0;
  *(undefined1 *)((longlong)pvVar5 + 0x56) = 1;
  *(undefined1 *)((longlong)pvVar5 + 0x59) = 1;
  *(undefined4 *)((longlong)pvVar5 + 0xb78) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb7c) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb80) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb84) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb64) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb68) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb6c) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb70) = uVar2;
  uVar2 = DAT_26d08c8a0;
  *(undefined4 *)((longlong)pvVar5 + 0x74) = 0x1010101;
  *(undefined8 *)((longlong)pvVar5 + 0x100) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)pvVar5 + 0x6c) = 0x3d4ccccd3e8ccccd;
  *(undefined8 *)((longlong)pvVar5 + 0xd8) = 0xff7fffffff7fffff;
  *(undefined8 *)((longlong)pvVar5 + 0xab0) = 0xff7fffffff7fffff;
  *(undefined4 *)((longlong)pvVar5 + 0xb88) = uVar2;
  *(undefined4 *)((longlong)pvVar5 + 0xb74) = uVar2;
  puVar6 = (undefined8 *)((longlong)pvVar5 + 0x110);
  do {
    *puVar6 = 0xbf800000bf800000;
    puVar7 = puVar6 + 4;
    puVar6[2] = 0xbf800000bf800000;
    puVar6 = puVar7;
  } while (puVar7 != (undefined8 *)((longlong)pvVar5 + 0xab0));
  *(undefined1 *)((longlong)pvVar5 + 0xba5) = 1;
  return;
}


/* Address: 26d058330; Name: FUN_26d058330; Status: ok */

void FUN_26d058330(longlong *param_1)

{
  (**(code **)(*param_1 + 400))();
  return;
}


/* Address: 26d058360; Name: FUN_26d058360; Status: ok */

void FUN_26d058360(longlong *param_1)

{
  (**(code **)(*param_1 + 0x1a8))();
  return;
}


/* Address: 26d058390; Name: FUN_26d058390; Status: ok */

void FUN_26d058390(longlong *param_1)

{
  (**(code **)(*param_1 + 0x1f0))();
  return;
}


/* Address: 26d0583c0; Name: FUN_26d0583c0; Status: ok */

void FUN_26d0583c0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x1c0))();
  return;
}


/* Address: 26d0583f0; Name: FUN_26d0583f0; Status: ok */

void FUN_26d0583f0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x178))();
  return;
}


/* Address: 26d058420; Name: FUN_26d058420; Status: ok */

void FUN_26d058420(longlong *param_1)

{
  (**(code **)(*param_1 + 0x1d8))();
  return;
}


/* Address: 26d058450; Name: FUN_26d058450; Status: ok */

void FUN_26d058450(longlong *param_1)

{
  (**(code **)(*param_1 + 0x118))();
  return;
}


/* Address: 26d058480; Name: FUN_26d058480; Status: ok */

void FUN_26d058480(longlong *param_1)

{
  (**(code **)(*param_1 + 0x130))();
  return;
}


/* Address: 26d0584b0; Name: FUN_26d0584b0; Status: ok */

void FUN_26d0584b0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x410))();
  return;
}


/* Address: 26d0584e0; Name: FUN_26d0584e0; Status: ok */

void FUN_26d0584e0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x428))();
  return;
}


/* Address: 26d058510; Name: FUN_26d058510; Status: ok */

void FUN_26d058510(longlong *param_1)

{
  (**(code **)(*param_1 + 0x470))();
  return;
}


/* Address: 26d058540; Name: FUN_26d058540; Status: ok */

void FUN_26d058540(longlong *param_1)

{
  (**(code **)(*param_1 + 0x398))();
  return;
}


/* Address: 26d058570; Name: FUN_26d058570; Status: ok */

void FUN_26d058570(longlong *param_1)

{
  (**(code **)(*param_1 + 0x3b0))();
  return;
}


/* Address: 26d0585a0; Name: FUN_26d0585a0; Status: ok */

void FUN_26d0585a0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x2e0))();
  return;
}


/* Address: 26d0585d0; Name: FUN_26d0585d0; Status: ok */

void FUN_26d0585d0(longlong *param_1)

{
  (**(code **)(*param_1 + 0xe8))();
  return;
}


/* Address: 26d058600; Name: FUN_26d058600; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d05864a) */

void FUN_26d058600(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 == param_1[1]) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto LAB_26d058613;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 * 0xc,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0xc);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    iVar1 = *param_1;
    param_1[1] = iVar2;
  }
  else {
LAB_26d058613:
    _Dst = *(void **)(param_1 + 2);
  }
  *(undefined8 *)((longlong)_Dst + (longlong)iVar1 * 0xc) = *param_2;
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 0xc + 8) = *(undefined4 *)(param_2 + 1);
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26d058700; Name: FUN_26d058700; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d058742) */

void FUN_26d058700(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 == param_1[1]) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto LAB_26d058713;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    iVar1 = *param_1;
    param_1[1] = iVar2;
  }
  else {
LAB_26d058713:
    _Dst = *(void **)(param_1 + 2);
  }
  *(undefined8 *)((longlong)_Dst + (longlong)iVar1 * 8) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26d0587f0; Name: FUN_26d0587f0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d058832) */

void FUN_26d0587f0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 == param_1[1]) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto LAB_26d058803;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    iVar1 = *param_1;
    param_1[1] = iVar2;
  }
  else {
LAB_26d058803:
    _Dst = *(void **)(param_1 + 2);
  }
  *(undefined8 *)((longlong)_Dst + (longlong)iVar1 * 8) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26d0588e0; Name: FUN_26d0588e0; Status: ok */

void FUN_26d0588e0(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  
  iVar1 = param_1[1];
  if (iVar1 < param_2) {
    if (iVar1 == 0) {
      iVar2 = 8;
      if (7 < param_2) {
        iVar2 = param_2;
      }
    }
    else {
      iVar2 = iVar1 / 2 + iVar1;
      if (iVar2 < param_2) {
        iVar2 = param_2;
      }
      if (iVar2 <= iVar1) {
        *param_1 = param_2;
        return;
      }
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar2;
  }
  *param_1 = param_2;
  return;
}


/* Address: 26d0589c0; Name: FUN_26d0589c0; Status: ok */

void FUN_26d0589c0(int *param_1,int param_2)

{
  void *_Dst;
  
  _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)param_2,DAT_26d15c2f0);
  if (*(void **)(param_1 + 2) != (void *)0x0) {
    memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
    (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
  }
  *(void **)(param_1 + 2) = _Dst;
  param_1[1] = param_2;
  return;
}


/* Address: 26d058a20; Name: FUN_26d058a20; Status: ok */

void FUN_26d058a20(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  
  iVar1 = param_1[1];
  if (iVar1 < param_2) {
    if (iVar1 == 0) {
      iVar2 = 8;
      if (7 < param_2) {
        iVar2 = param_2;
      }
    }
    else {
      iVar2 = iVar1 / 2 + iVar1;
      if (iVar2 < param_2) {
        iVar2 = param_2;
      }
      if (iVar2 <= iVar1) {
        *param_1 = param_2;
        return;
      }
    }
    _Dst = (void *)FUN_26cf50d40((longlong)iVar2);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
      FUN_26cf4dd30(*(undefined8 *)(param_1 + 2));
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar2;
  }
  *param_1 = param_2;
  return;
}


/* Address: 26d058ae0; Name: FUN_26d058ae0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d058b22) */

void FUN_26d058ae0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 == param_1[1]) {
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar2 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar2 = iVar3;
      }
      if (iVar2 <= iVar1) goto LAB_26d058af3;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar2 << 2,DAT_26d15c2f0);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 2) = _Dst;
    iVar1 = *param_1;
    param_1[1] = iVar2;
  }
  else {
LAB_26d058af3:
    _Dst = *(void **)(param_1 + 2);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 4) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}


/* Address: 26d058bd0; Name: FUN_26d058bd0; Status: ok */

void FUN_26d058bd0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129cc0;
  FUN_26d067fe0();
  free(param_1);
  return;
}


/* Address: 26d058c00; Name: FUN_26d058c00; Status: ok */

void FUN_26d058c00(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129cc0;
  FUN_26d067fe0();
  return;
}


/* Address: 26d058c10; Name: FUN_26d058c10; Status: ok */

void FUN_26d058c10(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129ce8;
  FUN_26d067fe0();
  free(param_1);
  return;
}


/* Address: 26d058c40; Name: FUN_26d058c40; Status: ok */

void FUN_26d058c40(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129ce8;
  FUN_26d067fe0();
  return;
}


/* Address: 26d058c50; Name: FUN_26d058c50; Status: ok */

void FUN_26d058c50(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129d10;
  FUN_26d067fe0();
  free(param_1);
  return;
}


/* Address: 26d058c80; Name: FUN_26d058c80; Status: ok */

void FUN_26d058c80(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129d10;
  FUN_26d067fe0();
  return;
}


/* Address: 26d058c90; Name: FUN_26d058c90; Status: ok */

void FUN_26d058c90(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129d38;
  FUN_26d067fe0();
  free(param_1);
  return;
}


/* Address: 26d058cc0; Name: FUN_26d058cc0; Status: ok */

void FUN_26d058cc0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129d38;
  FUN_26d067fe0();
  return;
}


/* Address: 26d058cd0; Name: FUN_26d058cd0; Status: ok */

void FUN_26d058cd0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(8);
  *puVar1 = &PTR_FUN_26d129cc0;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,&PTR_PTR_26d129680,FUN_26d058c00);
}


/* Address: 26d058d00; Name: FUN_26d058d00; Status: ok */

void FUN_26d058d00(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(8);
  *puVar1 = &PTR_FUN_26d129d10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,&PTR_PTR_26d1296b0,FUN_26d058c80);
}


/* Address: 26d058d30; Name: FUN_26d058d30; Status: ok */

void FUN_26d058d30(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(8);
  *puVar1 = &PTR_FUN_26d129d38;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,&PTR_PTR_26d1296c8,FUN_26d058cc0);
}


/* Address: 26d058d60; Name: FUN_26d058d60; Status: ok */

undefined1 (*) [16] FUN_26d058d60(undefined1 (*param_1) [16],longlong *param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  longlong local_38;
  longlong lStack_30;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if ((int)param_2[6] <= param_3) {
    *(undefined8 *)*param_1 = 0;
    *(undefined8 *)(*param_1 + 8) = 0;
    *(undefined8 *)param_1[1] = 0;
    *(undefined8 *)(param_1[1] + 8) = 0;
    param_1[1][8] = 1;
    return param_1;
  }
  plVar1 = (longlong *)*param_2;
  if (param_2[4] == 0) {
    lVar4 = FUN_26d058450(plVar1,param_2[3],param_2[7],param_3);
  }
  else {
    lVar4 = (**(code **)(*plVar1 + 0x568))();
  }
  local_38 = param_2[1];
  lStack_30 = param_2[2];
  cVar3 = FUN_26d019e40(*param_2,&local_38);
  if (cVar3 != '\0') {
    local_18 = 0;
    lVar2 = param_2[2];
    local_28._4_12_ = SUB1612((undefined1  [16])0x0,4);
    local_28._0_4_ = 1;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_28._0_8_;
    auVar5 = vpinsrq_avx(auVar5,param_2[1],1);
    if ((lVar4 != 0) && (plVar1 != (longlong *)0x0)) {
      (**(code **)(*plVar1 + 0xb8))(plVar1,lVar4);
    }
    *(longlong *)param_1[1] = lVar2;
    param_1[1][8] = 0;
    *param_1 = auVar5;
    return param_1;
  }
  *(longlong *)*param_1 = lVar4;
  *(longlong **)(*param_1 + 8) = plVar1;
  param_1[1][0] = 1;
  param_1[1][8] = 1;
  return param_1;
}


/* Address: 26d058f00; Name: FUN_26d058f00; Status: ok */

void FUN_26d058f00(undefined8 param_1,longlong *param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  
  cVar1 = FUN_26d05f190();
  if ((cVar1 == '\0') && (param_4 < 4)) {
    if (*(code **)(*param_2 + 0x28) != FUN_26d058fa0) {
                    /* WARNING: Could not recover jumptable at 0x00026d058f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x28))();
      return;
    }
    FUN_26d058fa0(param_2,param_1,param_3);
    return;
  }
  return;
}


/* Address: 26d058f70; Name: FUN_26d058f70; Status: ok */

void FUN_26d058f70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  
  cVar1 = FUN_26d05f190();
  if (cVar1 != '\0') {
    *param_4 = param_3;
    param_4[2] = 0x10;
    *(undefined4 *)(param_4 + 1) = 6;
  }
  return;
}


/* Address: 26d058fa0; Name: FUN_26d058fa0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026d059020) */

undefined8 FUN_26d058fa0(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)PTR_DAT_26d090670;
  uVar3 = *param_3;
  if (*(code **)(*param_1 + 0x30) == FUN_26d058f70) {
    cVar2 = FUN_26d05f190();
    if (cVar2 != '\0') {
      *param_3 = uVar3;
      uVar3 = 1;
      goto LAB_26d059003;
    }
  }
  else {
    (**(code **)(*param_1 + 0x30))();
  }
  uVar3 = 0;
LAB_26d059003:
  if (lVar1 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return uVar3;
}


/* Address: 26d0590d0; Name: FUN_26d0590d0; Status: ok */

char FUN_26d0590d0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  longlong param_5)

{
  return (param_5 == param_3) * '\x05' + '\x01';
}


/* Address: 26d0590e0; Name: FUN_26d0590e0; Status: ok */

void FUN_26d0590e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  
  cVar1 = FUN_26d058f70();
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00026d05911d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))
              (*(longlong **)(param_1 + 0x10),param_2,param_3,param_4);
    return;
  }
  return;
}


/* Address: 26d059130; Name: FUN_26d059130; Status: ok */

undefined8
FUN_26d059130(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
             longlong param_5,undefined8 param_6,longlong param_7,longlong *param_8)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = FUN_26d05f190(param_1,param_4);
  if (cVar1 != '\0') {
    *param_8 = param_5;
    *(undefined4 *)(param_8 + 1) = param_3;
    if (param_2 < 0) {
      if (param_2 == -2) {
        *(undefined4 *)(param_8 + 2) = 1;
      }
    }
    else {
      *(uint *)(param_8 + 2) = (uint)(param_7 == param_5 + param_2) * 5 + 1;
    }
    return 0;
  }
  if ((param_5 == param_7) && (cVar1 = FUN_26d05f190(param_1,param_6), cVar1 != '\0')) {
    *(undefined4 *)((longlong)param_8 + 0xc) = param_3;
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00026d0591c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))
                    (*(longlong **)(param_1 + 0x10),param_2,param_3,param_4);
  return uVar2;
}


/* Address: 26d059240; Name: FUN_26d059240; Status: ok */

undefined8
FUN_26d059240(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  char cVar1;
  undefined8 uVar2;
  
  if (param_5 == param_3) {
    cVar1 = FUN_26d05f190(param_1,param_4);
    if (cVar1 != '\0') {
      return 6;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00026d05926e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x40))
                    (*(longlong **)(param_1 + 0x10),param_2,param_3,param_4);
  return uVar2;
}


/* Address: 26d0592c0; Name: FUN_26d0592c0; Status: ok */

undefined8 FUN_26d0592c0(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  longlong lVar14;
  uint uVar15;
  undefined2 uVar17;
  undefined1 auVar16 [16];
  undefined2 uVar18;
  ushort uVar19;
  
  if ((uint)param_2 != 0xffffffff) {
    lVar14 = *(longlong *)(param_1 + 0x2b0);
    uVar15 = (uint)param_2 & 0x7ffff;
    if (lVar14 == 0) {
      FUN_26ce859c0();
      param_2 = param_2 & 0xffffffff;
      lVar14 = *(longlong *)(param_1 + 0x2b0);
    }
    if (((((int)uVar15 < *(int *)(lVar14 + 0x70)) &&
         (piVar1 = (int *)(*(longlong *)(lVar14 + 0x78) + (ulonglong)uVar15 * 4),
         (*(ushort *)((longlong)piVar1 + 2) >> 4 & 0x3ff) == ((uint)(param_2 >> 0x14) & 0x3ff))) &&
        ((*piVar1 & 0x40000000) != 0)) &&
       (puVar2 = (uint *)(*(longlong *)(lVar14 + 0x68) + (longlong)((*piVar1 << 0xc) >> 0xc) * 8),
       puVar2 != (uint *)0x0)) {
      if (param_3 != (undefined8 *)0x0) {
        uVar15 = *puVar2;
        uVar5 = *(undefined8 *)puVar2;
        uVar19 = (ushort)(puVar2[1] >> 0x10);
        uVar17 = (undefined2)(uVar15 >> 0x10);
        auVar16._0_2_ = (undefined2)uVar15;
        uVar18 = (undefined2)puVar2[1];
        auVar16._2_2_ = uVar18;
        auVar16._4_4_ = (int)(CONCAT26(uVar19,CONCAT24(uVar17,uVar15)) >> 0x20);
        auVar16._8_8_ = 0;
        auVar11._10_4_ = 0;
        auVar11._0_10_ = SUB1410(ZEXT214(uVar19) << 0x30,4);
        auVar16 = pshuflw(auVar16,auVar16,0xee);
        *param_3 = uVar5;
        auVar7._10_2_ = 0;
        auVar7._0_10_ = SUB1410(auVar11 << 0x20,0);
        auVar7._12_2_ = uVar19;
        auVar9._8_2_ = uVar17;
        auVar9._0_8_ = SUB148(auVar11 << 0x20,0);
        auVar9._10_4_ = auVar7._10_4_;
        auVar12._6_8_ = 0;
        auVar12._0_6_ = auVar9._8_6_;
        auVar6._10_2_ = 0;
        auVar6._0_10_ = auVar16._0_10_;
        auVar6._12_2_ = auVar16._6_2_;
        auVar8._8_2_ = auVar16._4_2_;
        auVar8._0_8_ = auVar16._0_8_;
        auVar8._10_4_ = auVar6._10_4_;
        auVar13._6_8_ = 0;
        auVar13._0_6_ = auVar8._8_6_;
        auVar10._4_2_ = auVar16._2_2_;
        auVar10._0_4_ = auVar16._0_4_;
        auVar10._6_8_ = SUB148(auVar13 << 0x40,6);
        fVar3 = *(float *)(param_1 + 0x54);
        *(float *)((longlong)param_3 + 0xc) =
             (float)(ushort)((ulonglong)uVar5 >> 0x10) * *(float *)(param_1 + 0x58);
        fVar4 = *(float *)(param_1 + 0x58);
        *(float *)(param_3 + 1) = (float)(ushort)uVar5 * fVar3;
        fVar3 = *(float *)(param_1 + 0x54);
        *(float *)((longlong)param_3 + 0x14) =
             (float)((auVar16._0_4_ & 0xffff) + auVar10._4_4_) * fVar4;
        *(float *)(param_3 + 2) =
             (float)((int)CONCAT82(SUB148(auVar12 << 0x40,6),uVar18) + (uVar15 & 0xffff)) * fVar3;
      }
      return 1;
    }
  }
  return 0;
}


/* Address: 26d059460; Name: FUN_26d059460; Status: ok */

uint FUN_26d059460(int *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint *puVar4;
  
  puVar4 = *(uint **)(param_1 + 2);
  puVar1 = puVar4 + (longlong)*param_1 * 4;
  uVar3 = (longlong)*param_1 * 0x10 >> 4;
  while (uVar2 = uVar3, uVar2 != 0) {
    uVar3 = uVar2 >> 1;
    if (puVar4[uVar3 * 4] < param_2) {
      puVar4 = puVar4 + uVar3 * 4 + 4;
      uVar3 = (uVar2 - 1) - uVar3;
    }
  }
  if ((puVar1 != puVar4) && (*puVar4 == param_2)) {
    return puVar4[2];
  }
  return param_3;
}


/* Address: 26d0594e0; Name: FUN_26d0594e0; Status: ok */

longlong * FUN_26d0594e0(longlong *param_1,undefined8 param_2,DWORD param_3)

{
  HLOCAL hMem;
  DWORD DVar1;
  ulonglong uVar2;
  HLOCAL local_28;
  longlong local_20;
  
  local_28 = (HLOCAL)0x0;
  local_20 = *(longlong *)PTR_DAT_26d090670;
  DVar1 = FormatMessageA(0x1300,(LPCVOID)0x0,param_3,0x400,(LPSTR)&local_28,0,(va_list *)0x0);
  hMem = local_28;
  if (DVar1 == 0) {
    *param_1 = (longlong)(param_1 + 2);
    FUN_26d065b20(param_1,"Unknown error code","");
  }
  else {
    uVar2 = (ulonglong)DVar1;
    if ((2 < DVar1) && (*(short *)((longlong)local_28 + (uVar2 - 2)) == 0xa0d)) {
      uVar2 = (ulonglong)(DVar1 - 3);
      if (*(char *)((longlong)local_28 + (ulonglong)(DVar1 - 3)) != '.') {
        uVar2 = (ulonglong)(DVar1 - 2);
      }
    }
    *param_1 = (longlong)(param_1 + 2);
    if ((local_28 == (HLOCAL)0x0) && (uVar2 != 0)) {
      if (local_20 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e580("basic_string: construction from null is not valid");
      }
      goto LAB_26d05960a;
    }
    FUN_26d065b20(param_1,local_28,uVar2 + (longlong)local_28);
    if (hMem != (HLOCAL)0x0) {
      LocalFree(hMem);
    }
  }
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
LAB_26d05960a:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d059640; Name: FUN_26d059640; Status: ok */

char * FUN_26d059640(void)

{
  return "generic";
}


/* Address: 26d059650; Name: FUN_26d059650; Status: ok */

longlong * FUN_26d059650(longlong *param_1,undefined8 param_2,int param_3)

{
  char *_Str;
  size_t sVar1;
  
  _Str = strerror(param_3);
  *param_1 = (longlong)(param_1 + 2);
  if (_Str != (char *)0x0) {
    sVar1 = strlen(_Str);
    FUN_26d065b20(param_1,_Str,_Str + sVar1);
    return param_1;
  }
  FUN_26d065b20(param_1,"Unknown error","");
  return param_1;
}


/* Address: 26d0596c0; Name: FUN_26d0596c0; Status: ok */

longlong FUN_26d0596c0(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  ulonglong _Size;
  ulonglong *_Buf2;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  longlong lVar70;
  int iVar71;
  ulonglong uVar72;
  ulonglong *puVar73;
  ulonglong *puVar74;
  longlong lVar75;
  undefined1 (*pauVar76) [16];
  ulonglong uVar77;
  ulonglong uVar78;
  ulonglong uVar79;
  uint uVar80;
  ulonglong uVar81;
  ulonglong uVar82;
  undefined1 auVar83 [16];
  undefined1 auVar84 [64];
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong *local_60;
  undefined1 local_54 [4];
  uint local_50;
  char local_4b;
  
  plVar1 = (longlong *)param_1[2];
  _Size = *param_2;
  _Buf2 = (ulonglong *)param_2[1];
  if (plVar1 == (longlong *)0x0) {
    lVar2 = param_1[1];
    lVar3 = *param_1;
    if (lVar2 * 0x48 == 0) {
      return lVar3;
    }
    uVar77 = *(ulonglong *)(lVar3 + 0x28);
    lVar70 = lVar3;
    do {
      if (uVar77 == _Size) {
        if (_Size == 0) {
          return lVar70;
        }
        iVar71 = memcmp(*(void **)(lVar70 + 0x20),_Buf2,_Size);
        if (iVar71 == 0) {
          return lVar70;
        }
      }
      lVar75 = lVar70 + 0x48;
      if (lVar2 * 0x48 + lVar3 == lVar75) {
        return lVar75;
      }
      uVar77 = *(ulonglong *)(lVar70 + 0x70);
      lVar70 = lVar75;
    } while( true );
  }
  if (_Size < 0x11) {
    if (_Size < 8) {
      if (_Size < 4) {
        if (_Size == 0) {
          uVar77 = 0x1ff5c2923a788d2c;
        }
        else {
          auVar69._8_8_ = 0;
          auVar69._0_8_ =
               ((ulonglong)*(byte *)((longlong)_Buf2 + (_Size - 1)) |
                (ulonglong)(byte)*_Buf2 << 0x10 |
               (ulonglong)*(byte *)((longlong)_Buf2 + (_Size >> 1)) << 8) ^ 0xe7037ed1a0b428db;
          uVar77 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar69,8) ^
                   SUB168(ZEXT816(0xa0761d6478bd642f) * auVar69,0);
        }
      }
      else {
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (ulonglong)(uint)*_Buf2 ^ 0xe7037ed1a0b428db;
        auVar68._8_8_ = 0;
        auVar68._0_8_ = (ulonglong)*(uint *)((longlong)_Buf2 + (_Size - 4)) ^ 0xa0761d6478bd642f;
        uVar77 = SUB168(auVar37 * auVar68,8) ^ SUB168(auVar37 * auVar68,0);
      }
    }
    else {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *_Buf2 ^ 0xe7037ed1a0b428db;
      auVar38._8_8_ = 0;
      auVar38._0_8_ = *(ulonglong *)((longlong)_Buf2 + (_Size - 8)) ^ 0xa0761d6478bd642f;
      uVar77 = SUB168(auVar8 * auVar38,8) ^ SUB168(auVar8 * auVar38,0);
    }
    auVar9._8_8_ = 0;
    auVar9._0_8_ = _Size ^ 0xe7037ed1a0b428db;
    auVar39._8_8_ = 0;
    auVar39._0_8_ = uVar77;
    uVar77 = SUB168(auVar9 * auVar39,0) ^ SUB168(auVar9 * auVar39,8);
    goto LAB_26d05973b;
  }
  if (_Size < 0x91) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = _Buf2[1] ^ 0x8ebc6af09c88c6e3;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = *_Buf2 ^ 0xe7037ed1a0b428db;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *(ulonglong *)((longlong)_Buf2 + (_Size - 0x10)) ^ 0x589965cc75374cc3;
    auVar41._8_8_ = 0;
    auVar41._0_8_ = *(ulonglong *)((longlong)_Buf2 + (_Size - 8)) ^ 0x2d358dccaa6c78a5;
    uVar77 = SUB168(auVar10 * auVar40,8) ^ SUB168(auVar10 * auVar40,0) ^ SUB168(auVar11 * auVar41,0)
             ^ SUB168(auVar11 * auVar41,8);
    if ((((0x20 < _Size) &&
         (auVar12._8_8_ = 0, auVar12._0_8_ = _Buf2[3] ^ 0x4b33a62ed433d4a3, auVar42._8_8_ = 0,
         auVar42._0_8_ = _Buf2[2] ^ 0x8bb84b93962eacc9,
         uVar77 = uVar77 ^ SUB168(auVar12 * auVar42,8) ^ SUB168(auVar12 * auVar42,0), 0x30 < _Size))
        && (auVar13._8_8_ = 0, auVar13._0_8_ = _Buf2[5] ^ 0x2b63728e53473c2b, auVar43._8_8_ = 0,
           auVar43._0_8_ = _Buf2[4] ^ 0xa693c93927d87217,
           uVar77 = uVar77 ^ SUB168(auVar13 * auVar43,8) ^ SUB168(auVar13 * auVar43,0), 0x40 < _Size
           )) && (((auVar14._8_8_ = 0, auVar14._0_8_ = _Buf2[7] ^ 0xa9ccd81ed1b29359,
                   auVar44._8_8_ = 0, auVar44._0_8_ = _Buf2[6] ^ 0x696cb2a95635a3c5,
                   uVar77 = uVar77 ^ SUB168(auVar14 * auVar44,8) ^ SUB168(auVar14 * auVar44,0),
                   0x50 < _Size &&
                   (auVar15._8_8_ = 0, auVar15._0_8_ = _Buf2[9] ^ 0x69a99c5c53b4ca2d,
                   auVar45._8_8_ = 0, auVar45._0_8_ = _Buf2[8] ^ 0x5c2d66ace48db84d,
                   uVar77 = uVar77 ^ SUB168(auVar15 * auVar45,8) ^ SUB168(auVar15 * auVar45,0),
                   0x60 < _Size)) &&
                  ((auVar16._8_8_ = 0, auVar16._0_8_ = _Buf2[0xb] ^ 0x2b27f02dc3d4360f,
                   auVar46._8_8_ = 0, auVar46._0_8_ = _Buf2[10] ^ 0x9a9c5a1b27d10f69,
                   uVar77 = uVar77 ^ SUB168(auVar16 * auVar46,8) ^ SUB168(auVar16 * auVar46,0),
                   0x70 < _Size &&
                   (auVar17._8_8_ = 0, auVar17._0_8_ = _Buf2[0xd] ^ 0x966cd8878bb4b187,
                   auVar47._8_8_ = 0, auVar47._0_8_ = _Buf2[0xc] ^ 0x2b39665c8d2d5553,
                   uVar77 = uVar77 ^ SUB168(auVar17 * auVar47,8) ^ SUB168(auVar17 * auVar47,0),
                   0x80 < _Size)))))) {
      auVar18._8_8_ = 0;
      auVar18._0_8_ = _Buf2[0xf] ^ 0xd1c5d24d63c959c9;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = _Buf2[0xe] ^ 0xc6351e99932b1ee1;
      uVar77 = uVar77 ^ SUB168(auVar18 * auVar48,8) ^ SUB168(auVar18 * auVar48,0);
    }
    auVar19._8_8_ = 0;
    auVar19._0_8_ = _Size ^ 0xe7037ed1a0b428db;
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar77;
    uVar77 = SUB168(auVar19 * auVar49,8) ^ SUB168(auVar19 * auVar49,0);
    goto LAB_26d05973b;
  }
  if (_Size < 0xc1) {
    local_70 = 0xa0761d6478bd642f;
    puVar74 = _Buf2;
    uVar77 = local_70;
    uVar78 = local_70;
    uVar72 = _Size;
LAB_26d059c27:
    auVar25._8_8_ = 0;
    auVar25._0_8_ = *puVar74 ^ 0xe7037ed1a0b428db;
    auVar56._8_8_ = 0;
    auVar56._0_8_ = puVar74[1] ^ local_70;
    local_70 = SUB168(auVar25 * auVar56,8) ^ SUB168(auVar25 * auVar56,0);
    auVar26._8_8_ = 0;
    auVar26._0_8_ = puVar74[2] ^ 0x8ebc6af09c88c6e3;
    auVar57._8_8_ = 0;
    auVar57._0_8_ = puVar74[3] ^ uVar78;
    uVar78 = SUB168(auVar26 * auVar57,8) ^ SUB168(auVar26 * auVar57,0);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = puVar74[4] ^ 0x589965cc75374cc3;
    auVar58._8_8_ = 0;
    auVar58._0_8_ = puVar74[5] ^ uVar77;
    uVar81 = uVar72 - 0x30;
    uVar77 = SUB168(auVar27 * auVar58,8) ^ SUB168(auVar27 * auVar58,0);
    if (uVar81 < 0x31) {
      puVar73 = puVar74 + 6;
    }
    else {
      uVar81 = uVar72 - 0x90;
      puVar73 = puVar74 + 0x12;
      auVar28._8_8_ = 0;
      auVar28._0_8_ = puVar74[6] ^ 0xe7037ed1a0b428db;
      auVar59._8_8_ = 0;
      auVar59._0_8_ = puVar74[7] ^ local_70;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = puVar74[8] ^ 0x8ebc6af09c88c6e3;
      auVar60._8_8_ = 0;
      auVar60._0_8_ = uVar78 ^ puVar74[9];
      auVar30._8_8_ = 0;
      auVar30._0_8_ = puVar74[10] ^ 0x589965cc75374cc3;
      auVar61._8_8_ = 0;
      auVar61._0_8_ = puVar74[0xb] ^ uVar77;
      local_70 = SUB168(auVar28 * auVar59,8);
      local_78 = SUB168(auVar28 * auVar59,0);
      local_78 = (local_70 ^ local_78 ^ puVar74[0xd]) * (puVar74[0xc] ^ 0xe7037ed1a0b428db);
      local_70 = local_70 ^ local_78;
      auVar31._8_8_ = 0;
      auVar31._0_8_ = SUB168(auVar29 * auVar60,8) ^ SUB168(auVar29 * auVar60,0) ^ puVar74[0xf];
      auVar62._8_8_ = 0;
      auVar62._0_8_ = puVar74[0xe] ^ 0x8ebc6af09c88c6e3;
      uVar78 = SUB168(auVar31 * auVar62,8) ^ SUB168(auVar31 * auVar62,0);
      auVar32._8_8_ = 0;
      auVar32._0_8_ = SUB168(auVar30 * auVar61,8) ^ SUB168(auVar30 * auVar61,0) ^ puVar74[0x11];
      auVar63._8_8_ = 0;
      auVar63._0_8_ = puVar74[0x10] ^ 0x589965cc75374cc3;
      uVar77 = SUB168(auVar32 * auVar63,8) ^ SUB168(auVar32 * auVar63,0);
    }
  }
  else {
    local_70 = 0xa0761d6478bd642f;
    uVar72 = 0xa0761d6478bd642f;
    uVar77 = 0xa0761d6478bd642f;
    uVar78 = 0xa0761d6478bd642f;
    uVar79 = 0xa0761d6478bd642f;
    uVar82 = 0xa0761d6478bd642f;
    puVar74 = _Buf2;
    uVar81 = _Size;
    do {
      uVar81 = uVar81 - 0x60;
      puVar73 = puVar74 + 0xc;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *puVar74 ^ 0xe7037ed1a0b428db;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = uVar79 ^ puVar74[1];
      uVar79 = SUB168(auVar4 * auVar50,8) ^ SUB168(auVar4 * auVar50,0);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = puVar74[2] ^ 0x8ebc6af09c88c6e3;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = uVar78 ^ puVar74[3];
      uVar78 = SUB168(auVar20 * auVar51,8) ^ SUB168(auVar20 * auVar51,0);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = puVar74[4] ^ 0x589965cc75374cc3;
      auVar52._8_8_ = 0;
      auVar52._0_8_ = uVar77 ^ puVar74[5];
      uVar77 = SUB168(auVar21 * auVar52,8) ^ SUB168(auVar21 * auVar52,0);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = puVar74[7] ^ uVar82;
      auVar53._8_8_ = 0;
      auVar53._0_8_ = puVar74[6] ^ 0x2d358dccaa6c78a5;
      uVar82 = SUB168(auVar22 * auVar53,8) ^ SUB168(auVar22 * auVar53,0);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = puVar74[8] ^ 0x8bb84b93962eacc9;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = uVar72 ^ puVar74[9];
      uVar72 = SUB168(auVar23 * auVar54,8) ^ SUB168(auVar23 * auVar54,0);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = puVar74[10] ^ 0x4b33a62ed433d4a3;
      auVar55._8_8_ = 0;
      auVar55._0_8_ = local_70 ^ puVar74[0xb];
      local_70 = SUB168(auVar24 * auVar55,8) ^ SUB168(auVar24 * auVar55,0);
      puVar74 = puVar73;
    } while (0x60 < uVar81);
    local_70 = local_70 ^ uVar82 ^ uVar79 ^ uVar72;
    uVar72 = uVar81;
    if (0x30 < uVar81) goto LAB_26d059c27;
  }
  uVar78 = local_70 ^ uVar77 ^ uVar78;
  if (0x10 < uVar81) {
    auVar33._8_8_ = 0;
    auVar33._0_8_ = *puVar73 ^ 0xe7037ed1a0b428db;
    auVar64._8_8_ = 0;
    auVar64._0_8_ = uVar78 ^ puVar73[1];
    uVar78 = SUB168(auVar33 * auVar64,0) ^ SUB168(auVar33 * auVar64,8);
    if (0x10 < uVar81 - 0x10) {
      auVar34._8_8_ = 0;
      auVar34._0_8_ = puVar73[2] ^ 0xe7037ed1a0b428db;
      auVar65._8_8_ = 0;
      auVar65._0_8_ = uVar78 ^ puVar73[3];
      uVar78 = SUB168(auVar34 * auVar65,8) ^ SUB168(auVar34 * auVar65,0);
    }
    uVar77 = -(uVar81 - 0x11 >> 4) & 0xfffffffffffffff0;
    puVar73 = (ulonglong *)((longlong)puVar73 + (0x10 - uVar77));
    uVar81 = (uVar81 - 0x10) + uVar77;
  }
  auVar35._8_8_ = 0;
  auVar35._0_8_ = *(ulonglong *)((longlong)puVar73 + (uVar81 - 8)) ^ 0x589965cc75374cc3;
  auVar66._8_8_ = 0;
  auVar66._0_8_ = *(ulonglong *)((longlong)puVar73 + (uVar81 - 0x10)) ^ 0x8ebc6af09c88c6e3;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar78 ^ SUB168(auVar35 * auVar66,0) ^ SUB168(auVar35 * auVar66,8);
  auVar67._8_8_ = 0;
  auVar67._0_8_ = _Size ^ 0xe7037ed1a0b428db;
  uVar77 = SUB168(auVar36 * auVar67,8) ^ SUB168(auVar36 * auVar67,0);
LAB_26d05973b:
  uVar80 = *(uint *)(&DAT_26d117640 + (uVar77 & 0xff) * 4);
  uVar78 = (ulonglong)uVar80;
  uVar77 = uVar77 >> ((ulonglong)*(byte *)((longlong)plVar1 + 0x3a) & 0x3f);
  auVar83._4_4_ = uVar80;
  auVar83._0_4_ = uVar80;
  auVar83._8_4_ = uVar80;
  auVar83._12_4_ = uVar80;
  pauVar76 = (undefined1 (*) [16])((uVar77 & 0xffffffff) * 0x58 + plVar1[3]);
  auVar4 = vpcmpeqb_avx(auVar83,*pauVar76);
  uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
  if (uVar5 != 0) {
    lVar2 = *plVar1;
    auVar84 = ZEXT464(uVar80);
    uVar80 = (uint)uVar5;
    do {
      uVar6 = 0;
      for (uVar7 = uVar80; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
        uVar6 = uVar6 + 1;
      }
      puVar74 = (ulonglong *)
                (lVar2 + (ulonglong)*(uint *)(pauVar76[1] + (ulonglong)uVar6 * 4 + 8) * 0x18);
      if ((*puVar74 == _Size) &&
         ((_Size == 0 || (iVar71 = memcmp(_Buf2,(void *)puVar74[1],_Size), iVar71 == 0))))
      goto LAB_26d059836;
      uVar80 = uVar80 - 1 & uVar80;
    } while (uVar80 != 0);
    uVar78 = auVar84._0_8_;
  }
  if (((pauVar76[1][(uint)uVar78 & 7] != '\0') && (*(uint *)(plVar1 + 6) != 0)) &&
     (local_68 = _Size, local_60 = _Buf2,
     FUN_26d05dfb0(local_54,plVar1,&local_68,uVar78 & 0xffffffff,(uint)uVar78 & 7,
                   (int)uVar77 + 1U & *(uint *)(plVar1 + 6)), local_4b != '\0')) {
    puVar74 = (ulonglong *)(*plVar1 + (ulonglong)local_50 * 0x18);
LAB_26d059836:
    if (puVar74 != (ulonglong *)plVar1[1]) {
      return *param_1 + puVar74[2] * 0x48;
    }
  }
  return *param_1 + param_1[1] * 0x48;
}


/* Address: 26d059ee0; Name: FUN_26d059ee0; Status: ok */

undefined8 * FUN_26d059ee0(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  ulonglong _Size;
  ulonglong *_Buf2;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined8 *puVar70;
  int iVar71;
  ulonglong uVar72;
  ulonglong *puVar73;
  ulonglong *puVar74;
  undefined8 *puVar75;
  undefined1 (*pauVar76) [16];
  ulonglong uVar77;
  ulonglong uVar78;
  ulonglong uVar79;
  uint uVar80;
  ulonglong uVar81;
  ulonglong uVar82;
  undefined1 auVar83 [16];
  undefined1 auVar84 [64];
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong *local_60;
  undefined1 local_54 [4];
  uint local_50;
  char local_4b;
  
  plVar1 = (longlong *)param_1[2];
  _Size = *param_2;
  _Buf2 = (ulonglong *)param_2[1];
  if (plVar1 == (longlong *)0x0) {
    uVar77 = param_1[1];
    puVar3 = (undefined8 *)*param_1;
    if ((uVar77 & 0x3ffffffffffffff) == 0) {
      return puVar3;
    }
    uVar78 = puVar3[1];
    puVar70 = puVar3;
    do {
      if (uVar78 == _Size) {
        if (_Size == 0) {
          return puVar70;
        }
        iVar71 = memcmp((void *)*puVar70,_Buf2,_Size);
        if (iVar71 == 0) {
          return puVar70;
        }
      }
      puVar75 = puVar70 + 8;
      if (puVar3 + uVar77 * 8 == puVar75) {
        return puVar75;
      }
      uVar78 = puVar70[9];
      puVar70 = puVar75;
    } while( true );
  }
  if (_Size < 0x11) {
    if (_Size < 8) {
      if (_Size < 4) {
        if (_Size == 0) {
          uVar77 = 0x1ff5c2923a788d2c;
        }
        else {
          auVar69._8_8_ = 0;
          auVar69._0_8_ =
               ((ulonglong)*(byte *)((longlong)_Buf2 + (_Size - 1)) |
                (ulonglong)(byte)*_Buf2 << 0x10 |
               (ulonglong)*(byte *)((longlong)_Buf2 + (_Size >> 1)) << 8) ^ 0xe7037ed1a0b428db;
          uVar77 = SUB168(ZEXT816(0xa0761d6478bd642f) * auVar69,8) ^
                   SUB168(ZEXT816(0xa0761d6478bd642f) * auVar69,0);
        }
      }
      else {
        auVar37._8_8_ = 0;
        auVar37._0_8_ = (ulonglong)(uint)*_Buf2 ^ 0xe7037ed1a0b428db;
        auVar68._8_8_ = 0;
        auVar68._0_8_ = (ulonglong)*(uint *)((longlong)_Buf2 + (_Size - 4)) ^ 0xa0761d6478bd642f;
        uVar77 = SUB168(auVar37 * auVar68,8) ^ SUB168(auVar37 * auVar68,0);
      }
    }
    else {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *_Buf2 ^ 0xe7037ed1a0b428db;
      auVar38._8_8_ = 0;
      auVar38._0_8_ = *(ulonglong *)((longlong)_Buf2 + (_Size - 8)) ^ 0xa0761d6478bd642f;
      uVar77 = SUB168(auVar8 * auVar38,8) ^ SUB168(auVar8 * auVar38,0);
    }
    auVar9._8_8_ = 0;
    auVar9._0_8_ = _Size ^ 0xe7037ed1a0b428db;
    auVar39._8_8_ = 0;
    auVar39._0_8_ = uVar77;
    uVar77 = SUB168(auVar9 * auVar39,0) ^ SUB168(auVar9 * auVar39,8);
    goto LAB_26d059f5b;
  }
  if (_Size < 0x91) {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = _Buf2[1] ^ 0x8ebc6af09c88c6e3;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = *_Buf2 ^ 0xe7037ed1a0b428db;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *(ulonglong *)((longlong)_Buf2 + (_Size - 0x10)) ^ 0x589965cc75374cc3;
    auVar41._8_8_ = 0;
    auVar41._0_8_ = *(ulonglong *)((longlong)_Buf2 + (_Size - 8)) ^ 0x2d358dccaa6c78a5;
    uVar77 = SUB168(auVar10 * auVar40,8) ^ SUB168(auVar10 * auVar40,0) ^ SUB168(auVar11 * auVar41,0)
             ^ SUB168(auVar11 * auVar41,8);
    if ((((0x20 < _Size) &&
         (auVar12._8_8_ = 0, auVar12._0_8_ = _Buf2[3] ^ 0x4b33a62ed433d4a3, auVar42._8_8_ = 0,
         auVar42._0_8_ = _Buf2[2] ^ 0x8bb84b93962eacc9,
         uVar77 = uVar77 ^ SUB168(auVar12 * auVar42,8) ^ SUB168(auVar12 * auVar42,0), 0x30 < _Size))
        && (auVar13._8_8_ = 0, auVar13._0_8_ = _Buf2[5] ^ 0x2b63728e53473c2b, auVar43._8_8_ = 0,
           auVar43._0_8_ = _Buf2[4] ^ 0xa693c93927d87217,
           uVar77 = uVar77 ^ SUB168(auVar13 * auVar43,8) ^ SUB168(auVar13 * auVar43,0), 0x40 < _Size
           )) && (((auVar14._8_8_ = 0, auVar14._0_8_ = _Buf2[7] ^ 0xa9ccd81ed1b29359,
                   auVar44._8_8_ = 0, auVar44._0_8_ = _Buf2[6] ^ 0x696cb2a95635a3c5,
                   uVar77 = uVar77 ^ SUB168(auVar14 * auVar44,8) ^ SUB168(auVar14 * auVar44,0),
                   0x50 < _Size &&
                   (auVar15._8_8_ = 0, auVar15._0_8_ = _Buf2[9] ^ 0x69a99c5c53b4ca2d,
                   auVar45._8_8_ = 0, auVar45._0_8_ = _Buf2[8] ^ 0x5c2d66ace48db84d,
                   uVar77 = uVar77 ^ SUB168(auVar15 * auVar45,8) ^ SUB168(auVar15 * auVar45,0),
                   0x60 < _Size)) &&
                  ((auVar16._8_8_ = 0, auVar16._0_8_ = _Buf2[0xb] ^ 0x2b27f02dc3d4360f,
                   auVar46._8_8_ = 0, auVar46._0_8_ = _Buf2[10] ^ 0x9a9c5a1b27d10f69,
                   uVar77 = uVar77 ^ SUB168(auVar16 * auVar46,8) ^ SUB168(auVar16 * auVar46,0),
                   0x70 < _Size &&
                   (auVar17._8_8_ = 0, auVar17._0_8_ = _Buf2[0xd] ^ 0x966cd8878bb4b187,
                   auVar47._8_8_ = 0, auVar47._0_8_ = _Buf2[0xc] ^ 0x2b39665c8d2d5553,
                   uVar77 = uVar77 ^ SUB168(auVar17 * auVar47,8) ^ SUB168(auVar17 * auVar47,0),
                   0x80 < _Size)))))) {
      auVar18._8_8_ = 0;
      auVar18._0_8_ = _Buf2[0xf] ^ 0xd1c5d24d63c959c9;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = _Buf2[0xe] ^ 0xc6351e99932b1ee1;
      uVar77 = uVar77 ^ SUB168(auVar18 * auVar48,8) ^ SUB168(auVar18 * auVar48,0);
    }
    auVar19._8_8_ = 0;
    auVar19._0_8_ = _Size ^ 0xe7037ed1a0b428db;
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar77;
    uVar77 = SUB168(auVar19 * auVar49,8) ^ SUB168(auVar19 * auVar49,0);
    goto LAB_26d059f5b;
  }
  if (_Size < 0xc1) {
    local_70 = 0xa0761d6478bd642f;
    puVar74 = _Buf2;
    uVar77 = local_70;
    uVar78 = local_70;
    uVar72 = _Size;
LAB_26d05a437:
    auVar25._8_8_ = 0;
    auVar25._0_8_ = *puVar74 ^ 0xe7037ed1a0b428db;
    auVar56._8_8_ = 0;
    auVar56._0_8_ = puVar74[1] ^ local_70;
    local_70 = SUB168(auVar25 * auVar56,8) ^ SUB168(auVar25 * auVar56,0);
    auVar26._8_8_ = 0;
    auVar26._0_8_ = puVar74[2] ^ 0x8ebc6af09c88c6e3;
    auVar57._8_8_ = 0;
    auVar57._0_8_ = puVar74[3] ^ uVar78;
    uVar78 = SUB168(auVar26 * auVar57,8) ^ SUB168(auVar26 * auVar57,0);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = puVar74[4] ^ 0x589965cc75374cc3;
    auVar58._8_8_ = 0;
    auVar58._0_8_ = puVar74[5] ^ uVar77;
    uVar81 = uVar72 - 0x30;
    uVar77 = SUB168(auVar27 * auVar58,8) ^ SUB168(auVar27 * auVar58,0);
    if (uVar81 < 0x31) {
      puVar73 = puVar74 + 6;
    }
    else {
      uVar81 = uVar72 - 0x90;
      puVar73 = puVar74 + 0x12;
      auVar28._8_8_ = 0;
      auVar28._0_8_ = puVar74[6] ^ 0xe7037ed1a0b428db;
      auVar59._8_8_ = 0;
      auVar59._0_8_ = puVar74[7] ^ local_70;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = puVar74[8] ^ 0x8ebc6af09c88c6e3;
      auVar60._8_8_ = 0;
      auVar60._0_8_ = uVar78 ^ puVar74[9];
      auVar30._8_8_ = 0;
      auVar30._0_8_ = puVar74[10] ^ 0x589965cc75374cc3;
      auVar61._8_8_ = 0;
      auVar61._0_8_ = puVar74[0xb] ^ uVar77;
      local_70 = SUB168(auVar28 * auVar59,8);
      local_78 = SUB168(auVar28 * auVar59,0);
      local_78 = (local_70 ^ local_78 ^ puVar74[0xd]) * (puVar74[0xc] ^ 0xe7037ed1a0b428db);
      local_70 = local_70 ^ local_78;
      auVar31._8_8_ = 0;
      auVar31._0_8_ = SUB168(auVar29 * auVar60,8) ^ SUB168(auVar29 * auVar60,0) ^ puVar74[0xf];
      auVar62._8_8_ = 0;
      auVar62._0_8_ = puVar74[0xe] ^ 0x8ebc6af09c88c6e3;
      uVar78 = SUB168(auVar31 * auVar62,8) ^ SUB168(auVar31 * auVar62,0);
      auVar32._8_8_ = 0;
      auVar32._0_8_ = SUB168(auVar30 * auVar61,8) ^ SUB168(auVar30 * auVar61,0) ^ puVar74[0x11];
      auVar63._8_8_ = 0;
      auVar63._0_8_ = puVar74[0x10] ^ 0x589965cc75374cc3;
      uVar77 = SUB168(auVar32 * auVar63,8) ^ SUB168(auVar32 * auVar63,0);
    }
  }
  else {
    local_70 = 0xa0761d6478bd642f;
    uVar72 = 0xa0761d6478bd642f;
    uVar77 = 0xa0761d6478bd642f;
    uVar78 = 0xa0761d6478bd642f;
    uVar79 = 0xa0761d6478bd642f;
    uVar82 = 0xa0761d6478bd642f;
    puVar74 = _Buf2;
    uVar81 = _Size;
    do {
      uVar81 = uVar81 - 0x60;
      puVar73 = puVar74 + 0xc;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *puVar74 ^ 0xe7037ed1a0b428db;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = uVar79 ^ puVar74[1];
      uVar79 = SUB168(auVar4 * auVar50,8) ^ SUB168(auVar4 * auVar50,0);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = puVar74[2] ^ 0x8ebc6af09c88c6e3;
      auVar51._8_8_ = 0;
      auVar51._0_8_ = uVar78 ^ puVar74[3];
      uVar78 = SUB168(auVar20 * auVar51,8) ^ SUB168(auVar20 * auVar51,0);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = puVar74[4] ^ 0x589965cc75374cc3;
      auVar52._8_8_ = 0;
      auVar52._0_8_ = uVar77 ^ puVar74[5];
      uVar77 = SUB168(auVar21 * auVar52,8) ^ SUB168(auVar21 * auVar52,0);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = puVar74[7] ^ uVar82;
      auVar53._8_8_ = 0;
      auVar53._0_8_ = puVar74[6] ^ 0x2d358dccaa6c78a5;
      uVar82 = SUB168(auVar22 * auVar53,8) ^ SUB168(auVar22 * auVar53,0);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = puVar74[8] ^ 0x8bb84b93962eacc9;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = uVar72 ^ puVar74[9];
      uVar72 = SUB168(auVar23 * auVar54,8) ^ SUB168(auVar23 * auVar54,0);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = puVar74[10] ^ 0x4b33a62ed433d4a3;
      auVar55._8_8_ = 0;
      auVar55._0_8_ = local_70 ^ puVar74[0xb];
      local_70 = SUB168(auVar24 * auVar55,8) ^ SUB168(auVar24 * auVar55,0);
      puVar74 = puVar73;
    } while (0x60 < uVar81);
    local_70 = local_70 ^ uVar82 ^ uVar79 ^ uVar72;
    uVar72 = uVar81;
    if (0x30 < uVar81) goto LAB_26d05a437;
  }
  uVar78 = local_70 ^ uVar77 ^ uVar78;
  if (0x10 < uVar81) {
    auVar33._8_8_ = 0;
    auVar33._0_8_ = *puVar73 ^ 0xe7037ed1a0b428db;
    auVar64._8_8_ = 0;
    auVar64._0_8_ = uVar78 ^ puVar73[1];
    uVar78 = SUB168(auVar33 * auVar64,0) ^ SUB168(auVar33 * auVar64,8);
    if (0x10 < uVar81 - 0x10) {
      auVar34._8_8_ = 0;
      auVar34._0_8_ = puVar73[2] ^ 0xe7037ed1a0b428db;
      auVar65._8_8_ = 0;
      auVar65._0_8_ = uVar78 ^ puVar73[3];
      uVar78 = SUB168(auVar34 * auVar65,8) ^ SUB168(auVar34 * auVar65,0);
    }
    uVar77 = -(uVar81 - 0x11 >> 4) & 0xfffffffffffffff0;
    puVar73 = (ulonglong *)((longlong)puVar73 + (0x10 - uVar77));
    uVar81 = (uVar81 - 0x10) + uVar77;
  }
  auVar35._8_8_ = 0;
  auVar35._0_8_ = *(ulonglong *)((longlong)puVar73 + (uVar81 - 8)) ^ 0x589965cc75374cc3;
  auVar66._8_8_ = 0;
  auVar66._0_8_ = *(ulonglong *)((longlong)puVar73 + (uVar81 - 0x10)) ^ 0x8ebc6af09c88c6e3;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = uVar78 ^ SUB168(auVar35 * auVar66,0) ^ SUB168(auVar35 * auVar66,8);
  auVar67._8_8_ = 0;
  auVar67._0_8_ = _Size ^ 0xe7037ed1a0b428db;
  uVar77 = SUB168(auVar36 * auVar67,8) ^ SUB168(auVar36 * auVar67,0);
LAB_26d059f5b:
  uVar80 = *(uint *)(&DAT_26d117640 + (uVar77 & 0xff) * 4);
  uVar78 = (ulonglong)uVar80;
  uVar77 = uVar77 >> ((ulonglong)*(byte *)((longlong)plVar1 + 0x3a) & 0x3f);
  auVar83._4_4_ = uVar80;
  auVar83._0_4_ = uVar80;
  auVar83._8_4_ = uVar80;
  auVar83._12_4_ = uVar80;
  pauVar76 = (undefined1 (*) [16])((uVar77 & 0xffffffff) * 0x58 + plVar1[3]);
  auVar4 = vpcmpeqb_avx(auVar83,*pauVar76);
  uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
  if (uVar5 != 0) {
    lVar2 = *plVar1;
    auVar84 = ZEXT464(uVar80);
    uVar80 = (uint)uVar5;
    do {
      uVar6 = 0;
      for (uVar7 = uVar80; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
        uVar6 = uVar6 + 1;
      }
      puVar74 = (ulonglong *)
                (lVar2 + (ulonglong)*(uint *)(pauVar76[1] + (ulonglong)uVar6 * 4 + 8) * 0x18);
      if ((*puVar74 == _Size) &&
         ((_Size == 0 || (iVar71 = memcmp(_Buf2,(void *)puVar74[1],_Size), iVar71 == 0))))
      goto LAB_26d05a056;
      uVar80 = uVar80 - 1 & uVar80;
    } while (uVar80 != 0);
    uVar78 = auVar84._0_8_;
  }
  if (((pauVar76[1][(uint)uVar78 & 7] != '\0') && (*(uint *)(plVar1 + 6) != 0)) &&
     (local_68 = _Size, local_60 = _Buf2,
     FUN_26d05dfb0(local_54,plVar1,&local_68,uVar78 & 0xffffffff,(uint)uVar78 & 7,
                   (int)uVar77 + 1U & *(uint *)(plVar1 + 6)), local_4b != '\0')) {
    puVar74 = (ulonglong *)(*plVar1 + (ulonglong)local_50 * 0x18);
LAB_26d05a056:
    if (puVar74 != (ulonglong *)plVar1[1]) {
      return (undefined8 *)(puVar74[2] * 0x40 + *param_1);
    }
  }
  return (undefined8 *)(param_1[1] * 0x40 + *param_1);
}


/* Address: 26d05a6f0; Name: FUN_26d05a6f0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_26d05a6f0(undefined *param_1)

{
  int iVar1;
  
  if (param_1[0x4c8] != '\0') {
    return param_1;
  }
  if (DAT_26d15c2e0 == '\0') {
    iVar1 = FUN_26d0738a0(&DAT_26d15c2e0);
    if (iVar1 != 0) {
      _DAT_26d168300 = 0;
      _DAT_26d168378 = 0;
      _DAT_26d1683f0 = 0;
      _DAT_26d168468 = 0;
      lRam000000026d168308 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d168380 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d1683f8 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d168470 = (ulonglong)DAT_26d08c2d0 << 0x20;
      _DAT_26d1682e0 = 0;
      uRam000000026d1682e8 = 0;
      uRam000000026d1682f8 = 0;
      _DAT_26d168358 = 0;
      uRam000000026d168360 = 0;
      uRam000000026d168370 = 0;
      _DAT_26d1683d0 = 0;
      uRam000000026d1683d8 = 0;
      uRam000000026d1683e8 = 0;
      _DAT_26d168448 = 0;
      uRam000000026d168450 = 0;
      uRam000000026d168460 = 0;
      DAT_26d1682f0 = &DAT_26d1680e0;
      DAT_26d168368 = &DAT_26d1680e0;
      DAT_26d1683e0 = &DAT_26d1680e0;
      DAT_26d168458 = &DAT_26d1680e0;
      _DAT_26d1682c0 = 0;
      uRam000000026d1682c8 = 0;
      uRam000000026d1682d0 = 0;
      uRam000000026d1682d8 = 0;
      _DAT_26d168318 = 0;
      uRam000000026d168320 = 0;
      uRam000000026d168328 = 0;
      uRam000000026d168330 = 0;
      _DAT_26d168338 = 0;
      uRam000000026d168340 = 0;
      uRam000000026d168348 = 0;
      uRam000000026d168350 = 0;
      _DAT_26d168390 = 0;
      uRam000000026d168398 = 0;
      uRam000000026d1683a0 = 0;
      uRam000000026d1683a8 = 0;
      DAT_26d1683b0 = 0;
      DAT_26d1683b8 = 0;
      uRam000000026d1683c0 = 0;
      uRam000000026d1683c8 = 0;
      _DAT_26d168408 = 0;
      uRam000000026d168410 = 0;
      uRam000000026d168418 = 0;
      uRam000000026d168420 = 0;
      _DAT_26d168428 = 0;
      uRam000000026d168430 = 0;
      uRam000000026d168438 = 0;
      uRam000000026d168440 = 0;
      _DAT_26d168480 = 0;
      uRam000000026d168488 = 0;
      uRam000000026d168490 = 0;
      uRam000000026d168498 = 0;
      _DAT_26d1684a0 = 0;
      uRam000000026d1684a8 = 0;
      uRam000000026d1684b0 = 0;
      uRam000000026d1684b8 = 0;
      _DAT_26d1684c0 = 0;
      uRam000000026d1684c8 = 0;
      uRam000000026d1684d8 = 0;
      _DAT_26d1684e0 = 0;
      uRam000000026d168310 = 0x3e0000;
      uRam000000026d168388 = 0x3e0000;
      uRam000000026d168400 = 0x3e0000;
      uRam000000026d168478 = 0x3e0000;
      _DAT_26d1684f8 = 0;
      uRam000000026d168500 = 0;
      uRam000000026d168508 = 0;
      uRam000000026d168510 = 0;
      _DAT_26d168558 = 0;
      _DAT_26d1685d0 = 0;
      _DAT_26d168648 = 0;
      _DAT_26d1686c0 = 0;
      lRam000000026d1684e8 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d168560 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d1685d8 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d168650 = (ulonglong)DAT_26d08c2d0 << 0x20;
      lRam000000026d1686c8 = (ulonglong)DAT_26d08c2d0 << 0x20;
      _DAT_26d168538 = 0;
      uRam000000026d168540 = 0;
      uRam000000026d168550 = 0;
      _DAT_26d1685b0 = 0;
      uRam000000026d1685b8 = 0;
      uRam000000026d1685c8 = 0;
      _DAT_26d168628 = 0;
      uRam000000026d168630 = 0;
      uRam000000026d168640 = 0;
      _DAT_26d1686a0 = 0;
      uRam000000026d1686a8 = 0;
      uRam000000026d1686b8 = 0;
      DAT_26d1684d0 = &DAT_26d1680e0;
      DAT_26d168548 = &DAT_26d1680e0;
      DAT_26d1685c0 = &DAT_26d1680e0;
      DAT_26d168638 = &DAT_26d1680e0;
      DAT_26d1686b0 = &DAT_26d1680e0;
      _DAT_26d168518 = 0;
      uRam000000026d168520 = 0;
      uRam000000026d168528 = 0;
      uRam000000026d168530 = 0;
      _DAT_26d168570 = 0;
      uRam000000026d168578 = 0;
      uRam000000026d168580 = 0;
      uRam000000026d168588 = 0;
      _DAT_26d168590 = 0;
      uRam000000026d168598 = 0;
      uRam000000026d1685a0 = 0;
      uRam000000026d1685a8 = 0;
      _DAT_26d1685e8 = 0;
      uRam000000026d1685f0 = 0;
      uRam000000026d1685f8 = 0;
      uRam000000026d168600 = 0;
      _DAT_26d168608 = 0;
      _DAT_26d168610 = 0;
      uRam000000026d168618 = 0;
      uRam000000026d168620 = 0;
      _DAT_26d168660 = 0;
      uRam000000026d168668 = 0;
      uRam000000026d168670 = 0;
      uRam000000026d168678 = 0;
      _DAT_26d168680 = 0;
      uRam000000026d168688 = 0;
      uRam000000026d168690 = 0;
      uRam000000026d168698 = 0;
      _DAT_26d1686d8 = 0;
      uRam000000026d1686e0 = 0;
      uRam000000026d1686e8 = 0;
      uRam000000026d1686f0 = 0;
      _DAT_26d1686f8 = 0;
      uRam000000026d168700 = 0;
      uRam000000026d168708 = 0;
      uRam000000026d168710 = 0;
      uRam000000026d1684f0 = 0x3e0000;
      uRam000000026d168568 = 0x3e0000;
      uRam000000026d1685e0 = 0x3e0000;
      uRam000000026d168658 = 0x3e0000;
      uRam000000026d1686d0 = 0x3e0000;
      _DAT_26d168718 = 0;
      uRam000000026d168720 = 0;
      uRam000000026d168728 = 0;
      uRam000000026d168730 = 0;
      uRam000000026d168768 = 0;
      uRam000000026d168770 = 0;
      _DAT_26d168738 = 0;
      uRam000000026d168748 = 0;
      uRam000000026d168750 = 0;
      _DAT_26d168758 = (ulonglong)DAT_26d08c2d0 << 0x20;
      DAT_26d168740 = &DAT_26d1680e0;
      uRam000000026d168760 = 0x3e0000;
      _DAT_26d168778 = (undefined1  [16])0x0;
      FUN_26ce81ac0(FUN_26d0777e0);
      FUN_26d0739d0(&DAT_26d15c2e0);
    }
  }
  return &DAT_26d1682c0;
}


/* Address: 26d05a990; Name: FUN_26d05a990; Status: ok */

undefined8 FUN_26d05a990(longlong param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  iVar1 = *(int *)(param_1 + 0x14);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = *(ulonglong *)(param_1 + 0x20);
  auVar5 = vmovsldup_avx(auVar6);
  auVar2 = vunpcklps_avx(ZEXT416((uint)((param_2 * (float)(iVar1 << 5) + 0.0) -
                                       param_3 * (float)(iVar1 << 5))),
                         ZEXT416((uint)((float)(iVar1 * 0x60) * (0.0 - param_4) +
                                       param_2 * (float)(iVar1 << 4) +
                                       param_3 * (float)(iVar1 << 4) + 0.0)));
  auVar2._8_8_ = 0;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulonglong *)(param_1 + 0x18);
  auVar3 = vsubps_avx(auVar2,auVar4);
  auVar2 = vmovlhps_avx(auVar5,SUB6416(ZEXT864(0x3f8000003f800000),0));
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *(ulonglong *)(param_1 + 4);
  auVar5 = vcvtdq2ps_avx(auVar5);
  auVar3._8_8_ = 0;
  auVar2 = vdivps_avx(auVar3,auVar2);
  return CONCAT44(auVar2._4_4_ + auVar5._4_4_ +
                  (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20),
                  auVar2._0_4_ + auVar5._0_4_ + (float)*(undefined8 *)(param_1 + 0x28));
}


/* Address: 26d05aa80; Name: FUN_26d05aa80; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26d05aa80(longlong param_1,float param_2,float param_3,float param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  fVar4 = (param_2 - (float)*(int *)(param_1 + 4)) * *(float *)(param_1 + 0x24);
  fVar5 = DAT_26d08e444;
  if ((fVar4 < DAT_26d08e444) && (fVar5 = DAT_26d08e448, DAT_26d08e448 < fVar4)) {
    fVar5 = (float)(int)fVar4;
  }
  fVar2 = *(float *)(param_1 + 0x24) * (param_3 - (float)*(int *)(param_1 + 8));
  fVar5 = fVar5 + *(float *)(param_1 + 0x18);
  fVar4 = DAT_26d08e444;
  if ((fVar2 < DAT_26d08e444) && (fVar4 = DAT_26d08e448, DAT_26d08e448 < fVar2)) {
    fVar4 = (float)(int)fVar2;
  }
  fVar4 = fVar4 + *(float *)(param_1 + 0x1c);
  fVar4 = fVar4 + fVar4;
  auVar1 = vmovsldup_avx(ZEXT416((uint)((float)*(int *)(param_1 + 0x14) * DAT_26d08e44c)));
  auVar6._0_4_ = (uint)(fVar5 - fVar4) ^ _DAT_26d08e460;
  auVar6._4_4_ = _UNK_26d08e464;
  auVar6._8_4_ = _UNK_26d08e468;
  auVar6._12_4_ = _UNK_26d08e46c;
  auVar3 = vunpcklps_avx(ZEXT416((uint)(fVar4 + fVar5)),auVar6);
  auVar1 = vmovlhps_avx(auVar1,SUB6416(ZEXT864(0x3f8000003f800000),0));
  auVar3._8_8_ = 0;
  auVar1 = vdivps_avx(auVar3,auVar1);
  auVar3 = vmovsldup_avx(ZEXT416((uint)(param_4 * DAT_26d08e450)));
  return CONCAT44(auVar1._4_4_ + auVar3._4_4_,auVar1._0_4_ + auVar3._0_4_);
}


/* Address: 26d05ab90; Name: FUN_26d05ab90; Status: ok */

uint FUN_26d05ab90(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 local_28;
  char *pcStack_20;
  undefined1 local_18 [16];
  
  local_28 = *param_2;
  pcStack_20 = (char *)param_2[1];
  local_18 = (undefined1  [16])0x0;
  FUN_26d019ef0(local_18,*param_1,&local_28,"packet string allocation failed");
  uVar1 = 0;
  if (local_18._0_8_ != 0) {
    FUN_26d058390(*param_1,param_1[1],DAT_26d160a00);
    local_28 = 0x1a;
    pcStack_20 = "packet string write failed";
    uVar1 = FUN_26d019e40(*param_1,&local_28);
    uVar1 = uVar1 ^ 1;
    if (((longlong *)local_18._8_8_ != (longlong *)0x0) && (local_18._0_8_ != 0)) {
      (**(code **)(*(longlong *)local_18._8_8_ + 0xb8))();
      uVar1 = uVar1 & 0xff;
    }
  }
  return uVar1;
}


/* Address: 26d05ac40; Name: FUN_26d05ac40; Status: ok */

uint FUN_26d05ac40(undefined8 *param_1,char param_2)

{
  uint uVar1;
  undefined8 local_18;
  char *local_10;
  
  FUN_26d058390(*param_1,param_1[1],DAT_26d1609c0,(int)param_2);
  local_18 = 0x18;
  local_10 = "packet byte write failed";
  uVar1 = FUN_26d019e40(*param_1,&local_18);
  return uVar1 ^ 1;
}


/* Address: 26d05ac90; Name: FUN_26d05ac90; Status: ok */

uint FUN_26d05ac90(undefined8 *param_1,float param_2)

{
  uint uVar1;
  undefined8 local_18;
  char *local_10;
  
  FUN_26d058390(*param_1,param_1[1],DAT_26d1609f0,(double)param_2);
  local_18 = 0x19;
  local_10 = "packet float write failed";
  uVar1 = FUN_26d019e40(*param_1,&local_18);
  return uVar1 ^ 1;
}


/* Address: 26d05acf0; Name: FUN_26d05acf0; Status: ok */

uint FUN_26d05acf0(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 local_18;
  char *local_10;
  
  FUN_26d058390(*param_1,param_1[1],DAT_26d1609e0,param_2);
  local_18 = 0x1b;
  local_10 = "packet integer write failed";
  uVar1 = FUN_26d019e40(*param_1,&local_18);
  return uVar1 ^ 1;
}


/* Address: 26d05ad40; Name: FUN_26d05ad40; Status: ok */

uint FUN_26d05ad40(undefined8 *param_1,short param_2)

{
  uint uVar1;
  undefined8 local_18;
  char *local_10;
  
  FUN_26d058390(*param_1,param_1[1],DAT_26d1609d0,(int)param_2);
  local_18 = 0x19;
  local_10 = "packet short write failed";
  uVar1 = FUN_26d019e40(*param_1,&local_18);
  return uVar1 ^ 1;
}


/* Address: 26d05ad90; Name: FUN_26d05ad90; Status: ok */

undefined1 FUN_26d05ad90(longlong param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong local_38;
  longlong local_30;
  undefined1 local_28 [24];
  undefined1 local_10;
  
  param_3 = param_3 + param_2 * 4;
  *(undefined1 *)*param_4 = 0;
  lVar1 = *(longlong *)(param_1 + 0x20);
  param_4[1] = 0;
  local_30 = (longlong)*(int *)(lVar1 + 4 + param_3 * 8);
  lVar1 = (longlong)*(int *)(lVar1 + param_3 * 8);
  if (local_30 == -1) {
    local_30 = (*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 1) - lVar1;
  }
  local_38 = *(longlong *)(param_1 + 8) + lVar1 * 2;
  FUN_26cff7750(local_28,&local_38,param_4,"catalog text");
  return local_10;
}


/* Address: 26d05ae00; Name: FUN_26d05ae00; Status: ok */

ulonglong FUN_26d05ae00(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int *piVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  if (0 < *param_1) {
    piVar9 = (int *)param_1[10];
    lVar8 = param_1[0xb] - (longlong)piVar9;
    if ((lVar8 < 0x100001) && (param_1[2] - param_1[1] < 0x2000001)) {
      lVar4 = param_1[4];
      uVar10 = param_1[5] - lVar4 >> 2;
      if ((lVar8 * 2 == uVar10) && (lVar8 == param_1[8] - param_1[7] >> 2)) {
        uVar5 = param_1[2] - param_1[1] >> 1;
        if (param_1[5] - lVar4 == 0) {
          uVar11 = 0;
          uVar6 = uVar5;
        }
        else {
          uVar7 = 0;
          uVar11 = 0;
          do {
            uVar2 = *(uint *)(lVar4 + uVar7 * 4);
            if ((int)uVar2 < 0) {
              return 0;
            }
            uVar1 = *(uint *)(lVar4 + 4 + uVar7 * 4);
            uVar6 = (ulonglong)uVar1;
            if ((int)uVar1 < 0) {
              return 0;
            }
            if (uVar2 != uVar11) {
              return 0;
            }
            if (uVar5 - uVar11 < uVar6) {
              return 0;
            }
            uVar7 = uVar7 + 2;
            uVar11 = uVar11 + uVar6;
          } while (uVar7 < uVar10);
        }
        if (uVar11 == uVar5) {
          while( true ) {
            if ((int *)param_1[0xb] == piVar9) {
              return 1;
            }
            iVar3 = *piVar9;
            if (iVar3 < 0) break;
            uVar6 = CONCAT71((int7)(uVar6 >> 8),iVar3 < 0xd || iVar3 == 0x10);
            if ((iVar3 >= 0xd && iVar3 != 0x10) && (4 < iVar3 - 0x11U)) {
              return uVar6;
            }
            piVar9 = piVar9 + 1;
          }
        }
      }
    }
  }
  return 0;
}


/* Address: 26d05af00; Name: FUN_26d05af00; Status: ok */

ushort FUN_26d05af00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  char cVar1;
  undefined8 local_18;
  char *local_10;
  
  FUN_26d058390(*param_1,param_1[1],DAT_26d1614d0,param_2,param_3,param_4,param_5);
  local_18 = 0x24;
  local_10 = "GameClient.sendClientCommandV failed";
  cVar1 = FUN_26d019e40(*param_1,&local_18);
  return CONCAT11(-(cVar1 == '\0'),~-(cVar1 == '\0')) & 0x103;
}


/* Address: 26d05af80; Name: FUN_26d05af80; Status: ok */

ulonglong FUN_26d05af80(longlong *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 local_c8;
  char *pcStack_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [24];
  char local_90;
  undefined1 local_88 [24];
  char local_70;
  undefined8 local_68;
  longlong lStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return 0;
  }
  uVar5 = 0;
  local_68 = 0;
  lStack_60 = 0;
  plStack_58 = (longlong *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  if (DAT_26d1614c4 != '\0') {
    uVar5 = **(undefined8 **)PTR_PTR_26d090148;
  }
  local_c8 = 0x2e;
  pcStack_c0 = "ClientCommand argument array allocation failed";
  FUN_26d012b20(&local_68,*param_1,6,uVar5,&local_c8);
  if ((char)local_38 == '\0') {
    return 3;
  }
  plVar6 = (longlong *)*param_1;
  lVar4 = *(longlong *)PTR_DAT_26d090238;
  if (lVar4 == 0) {
    lVar4 = FUN_26d015c60(plVar6);
    if (lVar4 != 0) {
      plVar6 = (longlong *)*param_1;
      goto LAB_26d05b039;
    }
LAB_26d05b120:
    uVar3 = 3;
  }
  else {
LAB_26d05b039:
    lVar2 = FUN_26d058540(plVar6,DAT_26d1614e8,DAT_26d1614f0,*param_3);
    local_c8 = 0x24;
    pcStack_c0 = "ClientCommand argument boxing failed";
    cVar1 = FUN_26d019e40(*param_1,&local_c8);
    if (cVar1 == '\0') {
      if (lVar2 == 0) goto LAB_26d05b120;
      pcStack_c0 = "ClientCommand argument population failed";
      local_c8 = 0x28;
      FUN_26d0129e0(local_a8,&local_68,0,lVar4,&local_c8);
      if (local_90 != '\0') {
        local_c8 = 0x28;
        pcStack_c0 = "ClientCommand argument population failed";
        FUN_26d0129e0(local_88,&local_68,1,lVar2,&local_c8);
        if (local_70 != '\0') {
          (**(code **)(*plVar6 + 0xb8))(plVar6,lVar2);
          lVar4 = *param_1;
          lVar2 = DAT_26d085640;
          if (DAT_26d085640 == 0) {
            lVar2 = FUN_26d015c60(lVar4,&DAT_26d085640);
            if (lVar2 == 0) goto LAB_26d05b120;
            lVar4 = *param_1;
          }
          local_b8 = (undefined1  [16])0x0;
          FUN_26cfaa000(local_b8,lVar4,param_3[1]);
          cVar1 = FUN_26d019d70(*param_1,"ClientCommand argument boxing failed");
          if ((cVar1 == '\0') && (local_b8._0_8_ != 0)) {
            pcStack_c0 = "ClientCommand argument population failed";
            local_c8 = 0x28;
            FUN_26d0129e0(local_a8,&local_68,2,lVar2,&local_c8);
            if (local_90 != '\0') {
              pcStack_c0 = "ClientCommand argument population failed";
              local_c8 = 0x28;
              FUN_26d0129e0(local_88,&local_68,3,local_b8._0_8_,&local_c8);
              if (local_70 != '\0') {
                if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)) {
                  (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
                }
                lVar4 = *(longlong *)PTR_DAT_26d090250;
                if ((lVar4 != 0) || (lVar4 = FUN_26d015c60(*param_1), lVar4 != 0)) {
                  local_b8 = (undefined1  [16])0x0;
                  local_c8 = *(undefined8 *)(param_3 + 2);
                  pcStack_c0 = *(char **)(param_3 + 4);
                  FUN_26cfa9f70(local_b8,*param_1,&local_c8);
                  cVar1 = FUN_26d019d70(*param_1,"ClientCommand argument boxing failed");
                  if ((cVar1 == '\0') && (local_b8._0_8_ != 0)) {
                    pcStack_c0 = "ClientCommand argument population failed";
                    local_c8 = 0x28;
                    FUN_26d0129e0(local_a8,&local_68,4,lVar4,&local_c8);
                    if (local_90 != '\0') {
                      pcStack_c0 = "ClientCommand argument population failed";
                      local_c8 = 0x28;
                      FUN_26d0129e0(local_88,&local_68,5,local_b8._0_8_,&local_c8);
                      if (local_70 != '\0') {
                        if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)
                           ) {
                          (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
                        }
                        lVar4 = DAT_26d086300;
                        if (((DAT_26d086300 != 0) ||
                            (lVar4 = FUN_26d015c60(*param_1,&DAT_26d086300), lVar4 != 0)) &&
                           ((lVar2 = DAT_26d085a60, DAT_26d085a60 != 0 ||
                            (lVar2 = FUN_26d015c60(*param_1,&DAT_26d085a60), lVar2 != 0)))) {
                          uVar3 = FUN_26d05af00(param_1,param_2,lVar4,lVar2,lStack_60);
                          goto LAB_26d05b125;
                        }
                        goto LAB_26d05b120;
                      }
                    }
                  }
                  uVar3 = 3;
                  if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)) {
                    (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
                    uVar3 = 3;
                  }
                  goto LAB_26d05b125;
                }
                goto LAB_26d05b120;
              }
            }
          }
          uVar3 = 3;
          if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
            uVar3 = 3;
          }
          goto LAB_26d05b125;
        }
      }
    }
    else {
      uVar3 = 3;
      if (lVar2 == 0) goto LAB_26d05b125;
    }
    (**(code **)(*plVar6 + 0xb8))(plVar6,lVar2);
    uVar3 = 3;
  }
LAB_26d05b125:
  if ((((char)local_38 != '\0') && (plStack_58 != (longlong *)0x0)) && (lStack_60 != 0)) {
    (**(code **)(*plStack_58 + 0xb8))();
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}


/* Address: 26d05b590; Name: FUN_26d05b590; Status: ok */

ulonglong FUN_26d05b590(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_d8;
  char *pcStack_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [24];
  char local_a0;
  undefined1 local_98 [24];
  char local_80;
  undefined8 local_78;
  longlong lStack_70;
  longlong *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return 0;
  }
  uVar7 = 0;
  local_78 = 0;
  lStack_70 = 0;
  plStack_68 = (longlong *)0x0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  if (DAT_26d1614c4 != '\0') {
    uVar7 = **(undefined8 **)PTR_PTR_26d090148;
  }
  local_d8 = 0x2e;
  pcStack_d0 = "ClientCommand argument array allocation failed";
  FUN_26d012b20(&local_78,*param_1,4,uVar7,&local_d8);
  if ((char)local_48 == '\0') {
    return 3;
  }
  lVar4 = *param_1;
  lVar6 = DAT_26d0860c0;
  if (DAT_26d0860c0 == 0) {
    lVar6 = FUN_26d015c60(lVar4,&DAT_26d0860c0);
    if (lVar6 != 0) {
      lVar4 = *param_1;
      goto LAB_26d05b64c;
    }
LAB_26d05b770:
    uVar5 = 3;
  }
  else {
LAB_26d05b64c:
    local_d8 = *param_3;
    pcStack_d0 = (char *)param_3[1];
    local_98._0_16_ = (undefined1  [16])0x0;
    FUN_26d019ef0(local_98,lVar4,&local_d8,"ClientCommand string argument allocation failed");
    uVar7 = local_98._0_8_;
    pcStack_d0 = "ClientCommand argument boxing failed";
    uVar2 = local_98._8_8_;
    local_d8 = 0x24;
    cVar3 = FUN_26d019e40(*param_1,&local_d8);
    if (cVar3 == '\0') {
      if ((longlong *)uVar7 == (longlong *)0x0) goto LAB_26d05b770;
      local_d8 = 0x28;
      pcStack_d0 = "ClientCommand argument population failed";
      FUN_26d0129e0(local_b8,&local_78,0,lVar6,&local_d8);
      plVar1 = (longlong *)uVar2;
      if (local_a0 != '\0') {
        local_d8 = 0x28;
        pcStack_d0 = "ClientCommand argument population failed";
        FUN_26d0129e0(local_98,&local_78,1,uVar7,&local_d8);
        if (local_80 != '\0') {
          if ((longlong *)uVar2 != (longlong *)0x0) {
            (**(code **)(*(longlong *)uVar2 + 0xb8))(uVar2,uVar7);
          }
          lVar4 = *param_1;
          lVar6 = DAT_26d085ca0;
          if (DAT_26d085ca0 == 0) {
            lVar6 = FUN_26d015c60(lVar4,&DAT_26d085ca0);
            if (lVar6 == 0) goto LAB_26d05b770;
            lVar4 = *param_1;
          }
          local_c8 = (undefined1  [16])0x0;
          FUN_26cfaa000(local_c8,lVar4,*(undefined4 *)(param_3 + 2));
          cVar3 = FUN_26d019d70(*param_1,"ClientCommand argument boxing failed");
          if ((cVar3 == '\0') && (local_c8._0_8_ != 0)) {
            pcStack_d0 = "ClientCommand argument population failed";
            local_d8 = 0x28;
            FUN_26d0129e0(local_b8,&local_78,2,lVar6,&local_d8);
            if (local_a0 != '\0') {
              pcStack_d0 = "ClientCommand argument population failed";
              local_d8 = 0x28;
              FUN_26d0129e0(local_98,&local_78,3,local_c8._0_8_,&local_d8);
              if (local_80 != '\0') {
                if (((longlong *)local_c8._8_8_ != (longlong *)0x0) && (local_c8._0_8_ != 0)) {
                  (**(code **)(*(longlong *)local_c8._8_8_ + 0xb8))();
                }
                lVar4 = DAT_26d0865a0;
                if (((DAT_26d0865a0 != 0) ||
                    (lVar4 = FUN_26d015c60(*param_1,&DAT_26d0865a0), lVar4 != 0)) &&
                   ((lVar6 = DAT_26d0863c0, DAT_26d0863c0 != 0 ||
                    (lVar6 = FUN_26d015c60(*param_1,&DAT_26d0863c0), lVar6 != 0)))) {
                  uVar5 = FUN_26d05af00(param_1,param_2,lVar4,lVar6,lStack_70);
                  goto LAB_26d05b775;
                }
                goto LAB_26d05b770;
              }
            }
          }
          uVar5 = 3;
          if (((longlong *)local_c8._8_8_ != (longlong *)0x0) && (local_c8._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_c8._8_8_ + 0xb8))();
            uVar5 = 3;
          }
          goto LAB_26d05b775;
        }
      }
    }
    else {
      uVar5 = 3;
      plVar1 = (longlong *)uVar7;
      if ((longlong *)uVar2 == (longlong *)0x0) goto LAB_26d05b775;
    }
    uVar5 = 3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)uVar2 + 0xb8))(uVar2,uVar7);
      uVar5 = 3;
    }
  }
LAB_26d05b775:
  if ((((char)local_48 != '\0') && (plStack_68 != (longlong *)0x0)) && (lStack_70 != 0)) {
    (**(code **)(*plStack_68 + 0xb8))();
    uVar5 = uVar5 & 0xffffffff;
  }
  return uVar5;
}


/* Address: 26d05ba80; Name: FUN_26d05ba80; Status: ok */

ulonglong FUN_26d05ba80(longlong *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_b8;
  char *local_b0;
  undefined1 local_a8 [24];
  char local_90;
  undefined1 local_88 [24];
  char local_70;
  undefined8 local_68;
  longlong lStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return 0;
  }
  uVar6 = 0;
  local_68 = 0;
  lStack_60 = 0;
  plStack_58 = (longlong *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  if (DAT_26d1614c4 != '\0') {
    uVar6 = **(undefined8 **)PTR_PTR_26d090148;
  }
  local_b8 = 0x2e;
  local_b0 = "ClientCommand argument array allocation failed";
  FUN_26d012b20(&local_68,*param_1,4,uVar6,&local_b8);
  if ((char)local_38 == '\0') {
    return 3;
  }
  plVar5 = (longlong *)*param_1;
  lVar3 = *(longlong *)PTR_DAT_26d090238;
  if (lVar3 == 0) {
    lVar3 = FUN_26d015c60(plVar5);
    if (lVar3 != 0) {
      plVar5 = (longlong *)*param_1;
      goto LAB_26d05bb39;
    }
LAB_26d05bc20:
    uVar4 = 3;
  }
  else {
LAB_26d05bb39:
    lVar2 = FUN_26d058540(plVar5,DAT_26d1614e8,DAT_26d1614f0,*param_3);
    local_b8 = 0x24;
    local_b0 = "ClientCommand argument boxing failed";
    cVar1 = FUN_26d019e40(*param_1,&local_b8);
    if (cVar1 == '\0') {
      if (lVar2 == 0) goto LAB_26d05bc20;
      local_b0 = "ClientCommand argument population failed";
      local_b8 = 0x28;
      FUN_26d0129e0(local_a8,&local_68,0,lVar3,&local_b8);
      if (local_90 != '\0') {
        local_b8 = 0x28;
        local_b0 = "ClientCommand argument population failed";
        FUN_26d0129e0(local_88,&local_68,1,lVar2,&local_b8);
        if (local_70 != '\0') {
          (**(code **)(*plVar5 + 0xb8))(plVar5,lVar2);
          plVar5 = (longlong *)*param_1;
          lVar3 = DAT_26d0864e0;
          if (DAT_26d0864e0 == 0) {
            lVar3 = FUN_26d015c60(plVar5,&DAT_26d0864e0);
            if (lVar3 == 0) goto LAB_26d05bc20;
            plVar5 = (longlong *)*param_1;
          }
          lVar2 = FUN_26d058540(plVar5,DAT_26d1614f8,DAT_26d161500,(double)(float)param_3[1]);
          cVar1 = FUN_26d019d70(*param_1,"ClientCommand argument boxing failed");
          if (cVar1 == '\0') {
            if (lVar2 == 0) goto LAB_26d05bc20;
            local_b0 = "ClientCommand argument population failed";
            local_b8 = 0x28;
            FUN_26d0129e0(local_a8,&local_68,2,lVar3,&local_b8);
            if (local_90 != '\0') {
              local_b8 = 0x28;
              local_b0 = "ClientCommand argument population failed";
              FUN_26d0129e0(local_88,&local_68,3,lVar2,&local_b8);
              if (local_70 != '\0') {
                (**(code **)(*plVar5 + 0xb8))(plVar5,lVar2);
                lVar3 = DAT_26d086300;
                if (((DAT_26d086300 != 0) ||
                    (lVar3 = FUN_26d015c60(*param_1,&DAT_26d086300), lVar3 != 0)) &&
                   ((lVar2 = DAT_26d085460, DAT_26d085460 != 0 ||
                    (lVar2 = FUN_26d015c60(*param_1,&DAT_26d085460), lVar2 != 0)))) {
                  uVar4 = FUN_26d05af00(param_1,param_2,lVar3,lVar2,lStack_60);
                  goto LAB_26d05bc25;
                }
                goto LAB_26d05bc20;
              }
            }
          }
          else {
            uVar4 = 3;
            if (lVar2 == 0) goto LAB_26d05bc25;
          }
          (**(code **)(*plVar5 + 0xb8))(plVar5,lVar2);
          uVar4 = 3;
          goto LAB_26d05bc25;
        }
      }
    }
    else {
      uVar4 = 3;
      if (lVar2 == 0) goto LAB_26d05bc25;
    }
    (**(code **)(*plVar5 + 0xb8))(plVar5,lVar2);
    uVar4 = 3;
  }
LAB_26d05bc25:
  if ((((char)local_38 != '\0') && (plStack_58 != (longlong *)0x0)) && (lStack_60 != 0)) {
    (**(code **)(*plStack_58 + 0xb8))();
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}


/* Address: 26d05bef0; Name: FUN_26d05bef0; Status: ok */

ulonglong FUN_26d05bef0(longlong *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 local_c8;
  char *pcStack_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [24];
  char local_90;
  undefined1 local_88 [24];
  char local_70;
  undefined8 local_68;
  longlong lStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return 0;
  }
  uVar5 = 0;
  local_68 = 0;
  lStack_60 = 0;
  plStack_58 = (longlong *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  if (DAT_26d1614c4 != '\0') {
    uVar5 = **(undefined8 **)PTR_PTR_26d090148;
  }
  local_c8 = 0x2e;
  pcStack_c0 = "ClientCommand argument array allocation failed";
  FUN_26d012b20(&local_68,*param_1,6,uVar5,&local_c8);
  if ((char)local_38 == '\0') {
    return 3;
  }
  plVar6 = (longlong *)*param_1;
  lVar4 = DAT_26d0867e0;
  if (DAT_26d0867e0 == 0) {
    lVar4 = FUN_26d015c60(plVar6,&DAT_26d0867e0);
    if (lVar4 != 0) {
      plVar6 = (longlong *)*param_1;
      goto LAB_26d05bfa6;
    }
LAB_26d05c090:
    uVar3 = 3;
  }
  else {
LAB_26d05bfa6:
    lVar2 = FUN_26d058540(plVar6,DAT_26d1614e8,DAT_26d1614f0,*param_3);
    local_c8 = 0x24;
    pcStack_c0 = "ClientCommand argument boxing failed";
    cVar1 = FUN_26d019e40(*param_1,&local_c8);
    if (cVar1 == '\0') {
      if (lVar2 == 0) goto LAB_26d05c090;
      pcStack_c0 = "ClientCommand argument population failed";
      local_c8 = 0x28;
      FUN_26d0129e0(local_a8,&local_68,0,lVar4,&local_c8);
      if (local_90 != '\0') {
        local_c8 = 0x28;
        pcStack_c0 = "ClientCommand argument population failed";
        FUN_26d0129e0(local_88,&local_68,1,lVar2,&local_c8);
        if (local_70 != '\0') {
          (**(code **)(*plVar6 + 0xb8))(plVar6,lVar2);
          lVar4 = *param_1;
          lVar2 = DAT_26d086000;
          if (DAT_26d086000 == 0) {
            lVar2 = FUN_26d015c60(lVar4,&DAT_26d086000);
            if (lVar2 == 0) goto LAB_26d05c090;
            lVar4 = *param_1;
          }
          local_b8 = (undefined1  [16])0x0;
          local_c8 = *(undefined8 *)(param_3 + 2);
          pcStack_c0 = *(char **)(param_3 + 4);
          FUN_26cfa9f70(local_b8,lVar4,&local_c8);
          cVar1 = FUN_26d019d70(*param_1,"ClientCommand argument boxing failed");
          if ((cVar1 == '\0') && (local_b8._0_8_ != 0)) {
            local_c8 = 0x28;
            pcStack_c0 = "ClientCommand argument population failed";
            FUN_26d0129e0(local_a8,&local_68,2,lVar2,&local_c8);
            if (local_90 != '\0') {
              pcStack_c0 = "ClientCommand argument population failed";
              local_c8 = 0x28;
              FUN_26d0129e0(local_88,&local_68,3,local_b8._0_8_,&local_c8);
              if (local_70 != '\0') {
                if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)) {
                  (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
                }
                lVar4 = DAT_26d085ee0;
                if ((DAT_26d085ee0 != 0) ||
                   (lVar4 = FUN_26d015c60(*param_1,&DAT_26d085ee0), lVar4 != 0)) {
                  local_b8 = (undefined1  [16])0x0;
                  FUN_26cfa9fc0(local_b8,*param_1,param_3[6]);
                  cVar1 = FUN_26d019d70(*param_1,"ClientCommand argument boxing failed");
                  if ((cVar1 == '\0') && (local_b8._0_8_ != 0)) {
                    pcStack_c0 = "ClientCommand argument population failed";
                    local_c8 = 0x28;
                    FUN_26d0129e0(local_a8,&local_68,4,lVar4,&local_c8);
                    if (local_90 != '\0') {
                      pcStack_c0 = "ClientCommand argument population failed";
                      local_c8 = 0x28;
                      FUN_26d0129e0(local_88,&local_68,5,local_b8._0_8_,&local_c8);
                      if (local_70 != '\0') {
                        if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)
                           ) {
                          (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
                        }
                        lVar4 = DAT_26d0867e0;
                        if (((DAT_26d0867e0 != 0) ||
                            (lVar4 = FUN_26d015c60(*param_1,&DAT_26d0867e0), lVar4 != 0)) &&
                           ((lVar2 = DAT_26d085700, DAT_26d085700 != 0 ||
                            (lVar2 = FUN_26d015c60(*param_1,&DAT_26d085700), lVar2 != 0)))) {
                          uVar3 = FUN_26d05af00(param_1,param_2,lVar4,lVar2,lStack_60);
                          goto LAB_26d05c095;
                        }
                        goto LAB_26d05c090;
                      }
                    }
                  }
                  uVar3 = 3;
                  if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)) {
                    (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
                    uVar3 = 3;
                  }
                  goto LAB_26d05c095;
                }
                goto LAB_26d05c090;
              }
            }
          }
          uVar3 = 3;
          if (((longlong *)local_b8._8_8_ != (longlong *)0x0) && (local_b8._0_8_ != 0)) {
            (**(code **)(*(longlong *)local_b8._8_8_ + 0xb8))();
            uVar3 = 3;
          }
          goto LAB_26d05c095;
        }
      }
    }
    else {
      uVar3 = 3;
      if (lVar2 == 0) goto LAB_26d05c095;
    }
    (**(code **)(*plVar6 + 0xb8))(plVar6,lVar2);
    uVar3 = 3;
  }
LAB_26d05c095:
  if ((((char)local_38 != '\0') && (plStack_58 != (longlong *)0x0)) && (lStack_60 != 0)) {
    (**(code **)(*plStack_58 + 0xb8))();
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}


/* Address: 26d05c500; Name: FUN_26d05c500; Status: ok */

undefined8 * FUN_26d05c500(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  size_t local_88;
  char *local_80;
  int local_74;
  int iStack_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  pcVar8 = (char *)param_2[0xd];
  lVar1 = param_2[1];
  plVar2 = (longlong *)*param_2;
  if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
    pcVar8 = "JNI operation";
    sVar9 = 0xd;
    uVar3 = local_68;
  }
  else {
    sVar9 = strlen(pcVar8);
    uVar3 = local_68;
  }
  if (plVar2 == (longlong *)0x0) {
    uVar6 = 0;
  }
  else {
    local_68._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (lVar1 == 0) {
      uVar6 = 2;
    }
    else {
      local_68 = uVar3;
      if ((DAT_26d166980 != '\0') ||
         (cVar4 = FUN_26d014560(plVar2,&DAT_26d166980,&DAT_26d166980,&DAT_26d09c360), cVar4 != '\0')
         ) {
        local_74 = 0;
        iStack_70 = 0;
        local_6c = 0;
        iVar5 = FUN_26d058330(plVar2,lVar1,DAT_26d1669b0);
        local_88 = sVar9;
        local_80 = pcVar8;
        cVar4 = FUN_26d019e40(plVar2,&local_88);
        if ((-1 < iVar5) && (cVar4 == '\0')) {
          if (DAT_26d1669d0 == 0) {
            cVar4 = '\0';
            iVar7 = 0;
LAB_26d05c680:
            local_6c = CONCAT31(local_6c._1_3_,cVar4);
            local_68 = CONCAT44(iVar7,iVar5);
            _uStack_60 = CONCAT44(uStack_5c,local_6c);
            if ((((int)param_2[0xb] == iVar5) && (cVar4 == (char)param_2[0xc])) &&
               ((cVar4 == '\0' || (iVar7 == *(int *)((longlong)param_2 + 0x5c))))) {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              *(undefined1 *)(param_1 + 3) = 1;
              return param_1;
            }
            pcVar8 = (char *)param_2[0xd];
            if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
              pcVar8 = "JNI operation";
              sVar9 = 0xd;
            }
            else {
              local_74 = iVar5;
              iStack_70 = iVar7;
              sVar9 = strlen(pcVar8);
            }
            *(undefined4 *)param_1 = 5;
            param_1[1] = sVar9;
            param_1[2] = pcVar8;
            *(undefined1 *)(param_1 + 3) = 0;
            return param_1;
          }
          local_68 = 0;
          iVar7 = (**(code **)(*plVar2 + 800))(plVar2,lVar1);
          local_68 = CONCAT35(local_68._5_3_,0x100000000);
          local_68 = CONCAT44(local_68._4_4_,iVar7);
          local_6c = local_68._4_4_;
          local_88 = sVar9;
          local_80 = pcVar8;
          iStack_70 = iVar7;
          cVar4 = FUN_26d019e40(plVar2,&local_88);
          if (cVar4 == '\0') {
            cVar4 = '\x01';
            goto LAB_26d05c680;
          }
        }
      }
      uVar6 = 1;
    }
  }
  local_68 = CONCAT44(local_68._4_4_,uVar6);
  param_1[2] = pcVar8;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = local_68;
  param_1[1] = sVar9;
  return param_1;
}


/* Address: 26d05c750; Name: FUN_26d05c750; Status: ok */

longlong * FUN_26d05c750(longlong *param_1,undefined8 *param_2,int param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  undefined1 local_38 [8];
  longlong lStack_30;
  longlong local_28;
  
  lVar5 = *param_4;
  lStack_40 = param_4[1];
  if ((param_3 < 0) || (*(int *)(param_2 + 4) <= param_3)) {
    local_28 = 0;
    plVar2 = &local_48;
    _local_38 = (undefined1  [16])0x0;
    if (lVar5 == 0) {
      lVar5 = param_2[1];
      plVar2 = param_2 + 1;
    }
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 4;
    param_1[2] = plVar2[1];
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_38;
    param_1[1] = lVar5;
  }
  else {
    plVar2 = (longlong *)*param_2;
    local_48 = lVar5;
    lVar3 = (**(code **)(*plVar2 + 0x568))(plVar2,param_2[3]);
    if (lVar5 == 0) {
      local_58 = param_2[1];
      lStack_50 = param_2[2];
      plVar4 = param_2 + 1;
      cVar1 = FUN_26d019e40(*param_2,&local_58);
      if (cVar1 == '\0') goto LAB_26d05c8f8;
      local_28 = 0;
      _local_38 = (undefined1  [16])0x0;
      lVar5 = param_2[1];
    }
    else {
      local_58 = local_48;
      lStack_50 = lStack_40;
      cVar1 = FUN_26d019e40(*param_2,&local_58);
      if (cVar1 == '\0') {
LAB_26d05c8f8:
        *param_1 = lVar3;
        param_1[1] = (longlong)plVar2;
        *(undefined1 *)(param_1 + 3) = 1;
        return param_1;
      }
      plVar4 = &local_48;
      local_28 = 0;
      _local_38 = (undefined1  [16])0x0;
    }
    local_28 = plVar4[1];
    stack0xffffffffffffffcc = SUB1612((undefined1  [16])0x0,4);
    local_38._0_4_ = 1;
    lStack_30 = lVar5;
    param_1[2] = local_28;
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = (longlong)local_38;
    param_1[1] = lVar5;
    if (lVar3 != 0) {
      (**(code **)(*plVar2 + 0xb8))(plVar2,lVar3);
      return param_1;
    }
  }
  return param_1;
}


/* Address: 26d05c910; Name: FUN_26d05c910; Status: ok */

bool FUN_26d05c910(undefined8 *param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_26d07a3f0(&DAT_26d166ac8);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar2);
  }
  lVar1 = *(longlong *)*param_1;
  if (lVar1 != 0) {
    *(longlong *)param_1[1] = *(longlong *)param_1[1] + 1;
    *param_2 = 1;
  }
  FUN_26d07a560(&DAT_26d166ac8);
  return lVar1 != 0;
}

