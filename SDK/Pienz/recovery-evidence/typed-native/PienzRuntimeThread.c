/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26ced70a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PienzRuntimeThread(void *arg0)

{
  uint uVar1;
  longlong *_Memory;
  char cVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  void *pvVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 local_c8;
  char *local_c0;
  undefined8 *local_b8;
  code *local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  ulonglong local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined1 auVar14 [64];
  
  auVar13 = vpslldq_avx(SUB6416(ZEXT864(0x26d15c6c8),0),8);
  auVar14 = ZEXT1664(auVar13);
LAB_26ced70fa:
  while (DAT_26d15c6c8 == 0) {
    FUN_26d01a190(&DAT_26d167c40);
    PienzInstallSwapBuffersHook();
    Sleep(0xfa);
  }
  local_98 = 0x200000006;
  local_90 = 0;
  local_78 = 4;
  local_88 = auVar14._0_16_;
  cVar2 = FUN_26d067a20(&local_98,&DAT_26d15c6c8);
  uVar6 = local_90;
  uVar1 = DAT_26d15c6c8;
  if (cVar2 != '\0') goto joined_r0x00026ced7162;
  do {
    local_90 = (ulonglong)DAT_26d15c6c8;
    while( true ) {
      uVar6 = local_90;
      uVar1 = (uint)local_90;
joined_r0x00026ced7162:
      while( true ) {
        local_90 = uVar6;
        if (uVar1 != 1) {
          if (DAT_26d15c6c8 == 2) {
            cVar2 = FUN_26d043f50();
            if (cVar2 == '\0') {
              Sleep(0x32);
            }
            else {
              FUN_26d0326e0();
              FUN_26cf605a0();
              FUN_26cf6a3c0();
              FUN_26cf860a0();
              FUN_26cfabf40();
              FUN_26cf901b0();
              puVar8 = DAT_26d160a58;
              puVar9 = DAT_26d160a50;
              puVar7 = DAT_26d160a50;
              if (DAT_26d160a58 != DAT_26d160a50) {
                do {
                  if ((undefined8 *)puVar7[4] != puVar7 + 6) {
                    free((undefined8 *)puVar7[4]);
                  }
                  if ((undefined8 *)*puVar7 != puVar7 + 2) {
                    free((undefined8 *)*puVar7);
                  }
                  puVar7 = puVar7 + 8;
                } while (puVar8 != puVar7);
                DAT_26d160a58 = puVar9;
                if (DAT_26d160a70 != 0) {
                  uVar6 = 0;
                  pauVar4 = DAT_26d160a68;
                  do {
                    *(undefined8 *)pauVar4[1] = 0;
                    uVar6 = uVar6 + 1;
                    *pauVar4 = (undefined1  [16])0x0;
                    pauVar4 = (undefined1 (*) [16])(pauVar4[5] + 8);
                  } while (uVar6 < DAT_26d160a70);
                }
              }
              FUN_26cf7bdc0();
              local_b0 = FUN_26d060880;
              local_b8 = &local_98;
              PienzRunWithJvmThreadAttachment(&local_b8);
              auVar13 = auVar14._0_16_;
              _DAT_26d082fa0 = 0;
              _DAT_26d082fa8 = 0;
              _DAT_26d082fb0 = 0;
              _DAT_26d082f60 = 0;
              _DAT_26d082f68 = 0;
              _DAT_26d082f70 = 0;
              _DAT_26d082f78 = 0;
              _DAT_26d082fb8 = 0xffffffff;
              _DAT_26d082f80 = 0;
              _DAT_26d082f88 = 0;
              _DAT_26d082f90 = 0;
              _DAT_26d082f98 = 0;
              _DAT_26d082fbc = 0;
              _DAT_26d082fc0 = SUB1612((undefined1  [16])0x0,4);
              *PTR_DAT_26d082e20 = 0;
              _Memory = DAT_26d1651d0;
              DAT_26d1651e0 = DAT_26d1651e0 + 1;
              bVar10 = DAT_26d165220 != '\0';
              DAT_26d082e28 = 0;
              DAT_26d1619d4 = 0;
              DAT_26d165220 = '\0';
              if (bVar10) {
                DAT_26d1651e8 = DAT_26d1651e8 + 1;
              }
              DAT_26d1651d0 = (longlong *)0x0;
              if (_Memory != (longlong *)0x0) {
                puVar9 = (undefined8 *)_Memory[0x23];
                puVar8 = (undefined8 *)_Memory[0x22];
                if (puVar9 == puVar8) {
                  auVar14 = ZEXT1664(auVar13);
                }
                else {
                  auVar14 = ZEXT1664(auVar13);
                  do {
                    if ((undefined8 *)puVar8[4] != puVar8 + 6) {
                      free((undefined8 *)puVar8[4]);
                    }
                    if ((undefined8 *)*puVar8 != puVar8 + 2) {
                      free((undefined8 *)*puVar8);
                    }
                    puVar8 = puVar8 + 8;
                  } while (puVar9 != puVar8);
                  puVar8 = (undefined8 *)_Memory[0x22];
                }
                if (puVar8 != (undefined8 *)0x0) {
                  free(puVar8);
                }
                puVar9 = (undefined8 *)_Memory[0x20];
                puVar8 = (undefined8 *)_Memory[0x1f];
                if (puVar9 != puVar8) {
                  do {
                    if ((undefined8 *)puVar8[4] != puVar8 + 6) {
                      free((undefined8 *)puVar8[4]);
                    }
                    if ((undefined8 *)*puVar8 != puVar8 + 2) {
                      free((undefined8 *)*puVar8);
                    }
                    puVar8 = puVar8 + 9;
                  } while (puVar9 != puVar8);
                  puVar8 = (undefined8 *)_Memory[0x1f];
                }
                if (puVar8 != (undefined8 *)0x0) {
                  free(puVar8);
                }
                if ((void *)_Memory[0x1c] != (void *)0x0) {
                  free((void *)_Memory[0x1c]);
                }
                if ((void *)_Memory[0x19] != (void *)0x0) {
                  free((void *)_Memory[0x19]);
                }
                if ((void *)_Memory[0x16] != (void *)0x0) {
                  free((void *)_Memory[0x16]);
                }
                if ((void *)_Memory[0x13] != (void *)0x0) {
                  free((void *)_Memory[0x13]);
                }
                if ((void *)_Memory[0x10] != (void *)0x0) {
                  free((void *)_Memory[0x10]);
                }
                puVar9 = (undefined8 *)_Memory[0xc];
                puVar8 = (undefined8 *)_Memory[0xb];
                if (puVar9 != puVar8) {
                  do {
                    if ((undefined8 *)puVar8[4] != puVar8 + 6) {
                      free((undefined8 *)puVar8[4]);
                    }
                    if ((undefined8 *)*puVar8 != puVar8 + 2) {
                      free((undefined8 *)*puVar8);
                    }
                    puVar8 = puVar8 + 8;
                  } while (puVar9 != puVar8);
                  puVar8 = (undefined8 *)_Memory[0xb];
                }
                if (puVar8 != (undefined8 *)0x0) {
                  free(puVar8);
                }
                if (_Memory[7] != 0) {
                  free((void *)_Memory[6]);
                }
                if ((void *)_Memory[3] != (void *)0x0) {
                  free((void *)_Memory[3]);
                }
                puVar9 = (undefined8 *)_Memory[1];
                puVar8 = (undefined8 *)*_Memory;
                if (puVar9 != puVar8) {
                  do {
                    if ((undefined8 *)puVar8[4] != puVar8 + 6) {
                      free((undefined8 *)puVar8[4]);
                    }
                    if ((undefined8 *)*puVar8 != puVar8 + 2) {
                      free((undefined8 *)*puVar8);
                    }
                    puVar8 = puVar8 + 9;
                  } while (puVar9 != puVar8);
                  puVar8 = (undefined8 *)*_Memory;
                }
                if (puVar8 != (undefined8 *)0x0) {
                  free(puVar8);
                }
                free(_Memory);
                auVar13 = auVar14._0_16_;
              }
              DAT_26d1651d8 = 0;
              DAT_26d165218 = 0;
              DAT_26d165221 = 0;
              _DAT_26d1651f0 = 0;
              uRam000000026d1651f8 = 0;
              uRam000000026d165200 = 0;
              uRam000000026d165208 = 0;
              if (DAT_26d15c2d0 == '\0') {
                auVar14 = ZEXT1664(auVar13);
                iVar3 = FUN_26d0738a0(&DAT_26d15c2d0);
                if (iVar3 != 0) {
                  FUN_26ce81ac0(FUN_26d077110);
                  FUN_26d0739d0(&DAT_26d15c2d0);
                }
              }
              else {
                auVar14 = ZEXT1664(auVar13);
              }
              FUN_26d026490(&DAT_26d167cc0);
              DAT_26d1619dc = 0;
              if (DAT_26d15c4b4 != '\0') {
                DAT_26d15c590 = DAT_26d15c590 + 1;
                DAT_26d15c700 = 0;
                _DAT_26d15c4b0 = 0;
              }
              DAT_26d15c860 = 0;
              pvVar5 = DAT_26d15ca00;
              DAT_26d15f3f8 = 0;
              if (DAT_26d15ca00 != DAT_26d15ca08) {
                DAT_26d15ca08 = DAT_26d15ca00;
              }
              if (DAT_26d160ca0 != 0) {
                local_b0 = FUN_26d060c10;
                local_b8 = &local_98;
                cVar2 = PienzRunWithJvmThreadAttachment();
                if (cVar2 == '\0') {
                  DAT_26d160ca0 = 0;
                }
                pvVar5 = DAT_26d15ca00;
              }
              DAT_26d15ca10 = 0;
              _DAT_26d15ca00 = (undefined1  [16])0x0;
              if (pvVar5 != (void *)0x0) {
                free(pvVar5);
              }
              FUN_26cf825a0();
              local_b0 = FUN_26d0609c0;
              local_b8 = &local_98;
              PienzRunWithJvmThreadAttachment(&local_b8);
              if (DAT_26d1615e0 != 0) {
                local_b0 = FUN_26d060b80;
                local_b8 = &local_98;
                cVar2 = PienzRunWithJvmThreadAttachment(&local_b8);
                if (cVar2 == '\0') {
                  local_c8 = 0x2b;
                  DAT_26d1615e0 = 0;
                  local_c0 = "Containers: JVM unavailable; refs abandoned";
                  FUN_26cff27d0(&local_c8);
                }
                if (DAT_26d161e84 - 1U < 2) {
                  DAT_26d161e84 = 5;
                }
              }
              FUN_26cf78a40();
              if ((DAT_26d15c0a8 == '\0') && (iVar3 = FUN_26d0738a0(&DAT_26d15c0a8), iVar3 != 0)) {
                FUN_26ce81ac0(FUN_26d077080);
                FUN_26d0739d0(&DAT_26d15c0a8);
              }
              puVar9 = (undefined8 *)&DAT_26d167680;
              uVar11 = 0;
              uVar12 = 0;
              do {
                pvVar5 = (void *)puVar9[1];
                puVar9[1] = uVar11;
                puVar9[2] = uVar12;
                puVar9[3] = 0;
                if (pvVar5 != (void *)0x0) {
                  free(pvVar5);
                }
                puVar9 = puVar9 + 3;
              } while (puVar9 != &DAT_26d1676e0);
              pvVar5 = DAT_26d1676e8;
              DAT_26d1676f8 = 0;
              _DAT_26d1676e8 = (undefined1  [16])0x0;
              if (pvVar5 != (void *)0x0) {
                free(pvVar5);
              }
              pvVar5 = DAT_26d167700;
              DAT_26d167710 = 0;
              _DAT_26d167700 = (undefined1  [16])0x0;
              if (pvVar5 != (void *)0x0) {
                free(pvVar5);
              }
              FUN_26cf75380();
              FUN_26d038ef0();
              FUN_26cf7bdc0();
              FUN_26cf7b9a0(&DAT_26d166560);
              FUN_26d0338e0();
              local_b0 = FUN_26d060710;
              local_b8 = &local_98;
              cVar2 = PienzRunWithJvmThreadAttachment(&local_b8);
              if (cVar2 == '\0') {
                if ((((DAT_26d07f0f0 != 0) || (DAT_26d15c980 != 0)) || (DAT_26d15c9a0 != 0)) ||
                   ((DAT_26d15c8a8 != '\0' || (DAT_26d161e00 != '\0')))) {
                  DAT_26d15c4a4 = 1;
                  local_c0 = "Fullbright: restore pending";
                  local_c8 = 0x1b;
                  FUN_26cff27d0(&local_c8);
                }
                DAT_26d166480 = 1;
                if (DAT_26d166120 == 0) {
                  DAT_26d165e51 = 1;
                  local_98 = 0;
                  FUN_26cf8bf10(0);
                  if (((DAT_26d165df8 == '\0') && (DAT_26d166278 == '\0')) && (DAT_26d166100 == 0))
                  {
                    FUN_26cfc3690(0);
                  }
                }
                FUN_26d014810(0);
                local_c8 = 0x24;
                local_c0 = "JNI: JVM unavailable; refs abandoned";
                FUN_26cff27d0(&local_c8);
              }
              if (DAT_26d161dd8 != 0) {
                    /* WARNING: Subroutine does not return */
                FreeLibraryAndExitThread((HMODULE)DAT_26d161dd8,0);
              }
              local_c8 = 0x29;
              local_c0 = "Runtime: no module handle; unload stopped";
              FUN_26cff27d0(&local_c8);
              DAT_26d15c6c8 = 0;
            }
          }
          goto LAB_26ced70fa;
        }
        FUN_26d067b50(&local_a8,&DAT_26d15c6c8,&local_98);
        if ((uint *)local_88._8_8_ == &DAT_26d15c6c8) break;
        uVar6 = local_a8;
        uVar1 = DAT_26d15c6c8;
        if ((local_a0 & 1) == 0) {
          FUN_26d067a20(&local_98,0);
          uVar6 = local_90;
          uVar1 = DAT_26d15c6c8;
        }
      }
      if ((local_a0 & 1) == 0) break;
      local_90 = local_a8;
    }
  } while( true );
}

