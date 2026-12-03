/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26cf02b80; Name: FUN_26cf02b80; Status: ok */

void FUN_26cf02b80(int *param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  int iVar11;
  
  if (param_1[6] == 0) {
    puVar9 = *(undefined4 **)(param_1 + 2);
    puVar3 = *(undefined4 **)(puVar9 + 4);
    auVar4._8_4_ = (int)puVar9;
    auVar4._0_8_ = puVar9;
    auVar4._12_4_ = (int)((ulonglong)puVar9 >> 0x20);
    *(undefined1 (*) [16])(puVar9 + 4) = auVar4;
    puVar5 = puVar9;
    puVar8 = puVar3;
    while (puVar6 = puVar3, puVar6 != puVar9) {
      puVar3 = *(undefined4 **)(puVar6 + 4);
      *(undefined4 **)(puVar6 + 4) = puVar5;
      *(undefined4 **)(puVar5 + 6) = puVar6;
      *(undefined4 **)(puVar9 + 4) = puVar6;
      *(undefined4 **)(puVar6 + 6) = puVar9;
      puVar5 = puVar6;
      puVar8 = puVar6;
    }
    iVar7 = *param_1;
    *(undefined4 **)(param_1 + 2) = puVar8;
    puVar9 = puVar8;
    iVar11 = iVar7;
    if (iVar7 < 0) {
      param_1[10] = 0;
    }
    else {
      do {
        iVar11 = iVar11 + -1;
        *puVar9 = 0;
        puVar9 = *(undefined4 **)(puVar9 + 4);
      } while (iVar11 != -1);
      param_1[10] = 0;
      lVar10 = *(longlong *)(param_1 + 8);
      while( true ) {
        puVar9 = *(undefined4 **)(puVar8 + 4);
        if (((float)puVar8[2] - *(float *)(*(longlong *)(puVar8 + 6) + 8)) *
            ((float)puVar9[3] - (float)puVar8[3]) -
            ((float)puVar9[2] - (float)puVar8[2]) *
            ((float)puVar8[3] - *(float *)(*(longlong *)(puVar8 + 6) + 0xc)) <= 0.0) {
          iVar11 = param_1[10];
          *puVar8 = 2;
          param_1[10] = iVar11 + 1;
          *(undefined4 **)(lVar10 + (longlong)iVar11 * 8) = puVar8;
          puVar9 = *(undefined4 **)(puVar8 + 4);
        }
        puVar8 = puVar9;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      }
    }
    FUN_26cf02d80(param_1);
    if (param_1[6] == 0) {
      lVar10 = *(longlong *)(param_1 + 2);
      **(longlong **)(param_1 + 4) = lVar10;
      iVar7 = 0;
    }
    else {
      iVar7 = param_1[6] + -1;
      lVar10 = (*(longlong **)(param_1 + 4))[iVar7];
    }
  }
  else {
    iVar7 = param_1[6] + -1;
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 4) + (longlong)iVar7 * 8);
  }
  param_1[6] = iVar7;
  lVar1 = *(longlong *)(lVar10 + 0x18);
  *param_2 = *(undefined4 *)(lVar1 + 4);
  param_2[1] = *(undefined4 *)(lVar10 + 4);
  lVar2 = *(longlong *)(lVar10 + 0x10);
  param_2[2] = *(undefined4 *)(lVar2 + 4);
  *(longlong *)(lVar2 + 0x18) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar2;
  if (*(longlong *)(param_1 + 2) == lVar10) {
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(lVar10 + 0x10);
  }
  FUN_26cf02800(param_1,*(undefined8 *)(lVar10 + 0x18));
  FUN_26cf02800(param_1,*(undefined8 *)(lVar10 + 0x10));
  *param_1 = *param_1 + -1;
  return;
}


/* Address: 26cf02d80; Name: FUN_26cf02d80; Status: ok */

void FUN_26cf02d80(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  longlong lVar15;
  bool bVar16;
  longlong *plVar17;
  int iVar18;
  int *piVar19;
  
  iVar18 = *param_1;
  if (iVar18 < 0) {
    return;
  }
  plVar11 = *(longlong **)(param_1 + 8);
  iVar9 = param_1[10];
  piVar19 = *(int **)(param_1 + 2);
  lVar12 = *(longlong *)(param_1 + 4);
  do {
    piVar13 = *(int **)(piVar19 + 4);
    if (*piVar19 == 0) {
      if (plVar11 < plVar11 + iVar9) {
        lVar14 = *(longlong *)(piVar19 + 6);
        plVar17 = plVar11;
        do {
          lVar15 = *plVar17;
          iVar10 = *(int *)(lVar15 + 4);
          if ((*(int *)(lVar14 + 4) != iVar10 && piVar19[1] != iVar10) && (piVar13[1] != iVar10)) {
            fVar1 = (float)piVar19[3];
            fVar2 = *(float *)(lVar15 + 8);
            fVar3 = (float)piVar13[2];
            fVar4 = (float)piVar13[3];
            fVar5 = (float)piVar19[2];
            fVar6 = *(float *)(lVar15 + 0xc);
            fVar7 = *(float *)(lVar14 + 0xc);
            fVar8 = *(float *)(lVar14 + 8);
            bVar16 = (fVar2 - fVar3) * (fVar1 - fVar4) - (fVar6 - fVar4) * (fVar5 - fVar3) < 0.0;
            if (((fVar2 - fVar5) * (fVar7 - fVar1) - (fVar6 - fVar1) * (fVar8 - fVar5) < 0.0 ==
                 bVar16) &&
               ((fVar2 - fVar8) * (fVar4 - fVar7) - (fVar6 - fVar7) * (fVar3 - fVar8) < 0.0 ==
                bVar16)) goto joined_r0x00026cf02f89;
          }
          plVar17 = plVar17 + 1;
        } while (plVar17 < plVar11 + iVar9);
      }
      iVar10 = param_1[6];
      *piVar19 = 1;
      param_1[6] = iVar10 + 1;
      *(int **)(lVar12 + (longlong)iVar10 * 8) = piVar19;
      piVar13 = *(int **)(piVar19 + 4);
    }
joined_r0x00026cf02f89:
    piVar19 = piVar13;
    if (iVar18 == 0) {
      return;
    }
    iVar18 = iVar18 + -1;
  } while( true );
}


/* Address: 26cf02fc0; Name: FUN_26cf02fc0; Status: ok */

void FUN_26cf02fc0(int *param_1,char *param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 == 0) {
    sVar5 = strlen(param_2);
    iVar7 = (int)sVar5;
  }
  else {
    iVar7 = (int)param_3 - (int)param_2;
  }
  iVar2 = *param_1;
  lVar6 = (longlong)(iVar2 + -1);
  iVar1 = iVar7 + iVar2 + -1;
  if (iVar2 == 0) {
    lVar6 = 0;
    iVar2 = 1;
    iVar1 = iVar7;
  }
  iVar2 = iVar7 + iVar2;
  iVar3 = param_1[1];
  if (iVar3 <= iVar2) {
    iVar8 = iVar3 * 2;
    if (iVar3 * 2 < iVar2) {
      iVar8 = iVar2;
    }
    if (iVar3 < iVar8) {
      pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8,DAT_26d15c2f0);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_1 + 2),(longlong)*param_1);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 2) = pvVar4;
      param_1[1] = iVar8;
      iVar3 = iVar8;
    }
    if (iVar3 < iVar2) {
      if (iVar3 == 0) {
        iVar8 = 8;
        if (7 < iVar2) {
          iVar8 = iVar2;
        }
      }
      else {
        iVar8 = iVar3 / 2 + iVar3;
        if (iVar8 < iVar2) {
          iVar8 = iVar2;
        }
        if (iVar8 <= iVar3) goto LAB_26cf03120;
      }
      pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar8,DAT_26d15c2f0);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_1 + 2),(longlong)*param_1);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 2) = pvVar4;
      param_1[1] = iVar8;
      goto LAB_26cf03124;
    }
  }
LAB_26cf03120:
  pvVar4 = *(void **)(param_1 + 2);
LAB_26cf03124:
  *param_1 = iVar2;
  memcpy((void *)((longlong)pvVar4 + lVar6),param_2,(longlong)iVar7);
  *(undefined1 *)(*(longlong *)(param_1 + 2) + (longlong)iVar1) = 0;
  return;
}


/* Address: 26cf03160; Name: FUN_26cf03160; Status: ok */

void FUN_26cf03160(int *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  
  sVar2 = strlen(param_2);
  iVar4 = *param_1;
  lVar7 = 0;
  if (iVar4 != 0) {
    lVar7 = (longlong)(iVar4 + -1);
  }
  iVar8 = (int)sVar2;
  iVar5 = iVar4 + -1 + iVar8;
  if (iVar4 == 0) {
    iVar4 = 1;
    iVar5 = iVar8;
  }
  iVar4 = iVar4 + iVar8;
  iVar1 = param_1[1];
  if (iVar1 <= iVar4) {
    iVar6 = iVar1 * 2;
    if (iVar1 * 2 < iVar4) {
      iVar6 = iVar4;
    }
    if (iVar1 < iVar6) {
      pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6,DAT_26d15c2f0);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar3,*(void **)(param_1 + 2),(longlong)*param_1);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 2) = pvVar3;
      param_1[1] = iVar6;
      iVar1 = iVar6;
    }
    if (iVar1 < iVar4) {
      if (iVar1 == 0) {
        iVar6 = 8;
        if (7 < iVar4) {
          iVar6 = iVar4;
        }
      }
      else {
        iVar6 = iVar1 / 2 + iVar1;
        if (iVar6 < iVar4) {
          iVar6 = iVar4;
        }
        if (iVar6 <= iVar1) goto LAB_26cf032c0;
      }
      pvVar3 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar6,DAT_26d15c2f0);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar3,*(void **)(param_1 + 2),(longlong)*param_1);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 2) = pvVar3;
      param_1[1] = iVar6;
      goto LAB_26cf032c4;
    }
  }
LAB_26cf032c0:
  pvVar3 = *(void **)(param_1 + 2);
LAB_26cf032c4:
  *param_1 = iVar4;
  memcpy((void *)((longlong)pvVar3 + lVar7),param_2,(longlong)iVar8);
  *(undefined1 *)(*(longlong *)(param_1 + 2) + (longlong)iVar5) = 0;
  return;
}


/* Address: 26cf032f0; Name: FUN_26cf032f0; Status: ok */

void FUN_26cf032f0(void)

{
  FUN_26cf03320();
  return;
}


/* Address: 26cf03320; Name: FUN_26cf03320; Status: ok */

void FUN_26cf03320(int *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = FUN_26ce82b00(0,0,param_2,param_3);
  if ((int)uVar1 < 1) {
    return;
  }
  iVar6 = *param_1;
  lVar5 = (longlong)(iVar6 + -1);
  if (iVar6 == 0) {
    iVar6 = 1;
    lVar5 = 0;
  }
  iVar6 = iVar6 + uVar1;
  iVar3 = param_1[1];
  if (iVar3 <= iVar6) {
    iVar7 = iVar3 * 2;
    if (iVar3 * 2 < iVar6) {
      iVar7 = iVar6;
    }
    if (iVar3 < iVar7) {
      pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7,DAT_26d15c2f0);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_1 + 2),(longlong)*param_1);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 2) = pvVar4;
      param_1[1] = iVar7;
      iVar3 = iVar7;
    }
    if (iVar3 < iVar6) {
      if (iVar3 == 0) {
        iVar7 = 8;
        if (7 < iVar6) {
          iVar7 = iVar6;
        }
      }
      else {
        iVar7 = iVar3 / 2 + iVar3;
        if (iVar7 < iVar6) {
          iVar7 = iVar6;
        }
        if (iVar7 <= iVar3) goto LAB_26cf03377;
      }
      pvVar4 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7,DAT_26d15c2f0);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_1 + 2),(longlong)*param_1);
        (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 2),DAT_26d15c2f0);
      }
      *(void **)(param_1 + 2) = pvVar4;
      param_1[1] = iVar7;
      goto LAB_26cf0337c;
    }
  }
LAB_26cf03377:
  pvVar4 = *(void **)(param_1 + 2);
LAB_26cf0337c:
  *param_1 = iVar6;
  lVar5 = (longlong)pvVar4 + lVar5;
  uVar2 = FUN_26ce82b00(lVar5,(ulonglong)uVar1 + 1,param_2,param_3);
  if (lVar5 != 0) {
    if (((int)((ulonglong)uVar1 + 1) <= (int)uVar2) || (uVar2 == 0xffffffff)) {
      uVar2 = uVar1;
    }
    *(undefined1 *)(lVar5 + (int)uVar2) = 0;
  }
  return;
}


/* Address: 26cf034d0; Name: FUN_26cf034d0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf0353a) */

void FUN_26cf034d0(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  if (param_3 <= param_2) {
    return;
  }
  lVar2 = *(longlong *)(param_1 + 0x30);
  iVar1 = *(int *)(lVar2 + 0x18);
  if (iVar1 == *(int *)(lVar2 + 0x1c)) {
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      iVar3 = iVar1 + 1;
      if (iVar1 + 1 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 <= iVar1) goto LAB_26cf034ff;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 * 0xc,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x20) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x20),(longlong)*(int *)(lVar2 + 0x18) * 0xc);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x20),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x20) = _Dst;
    iVar1 = *(int *)(lVar2 + 0x18);
    *(int *)(lVar2 + 0x1c) = iVar3;
  }
  else {
LAB_26cf034ff:
    _Dst = *(void **)(lVar2 + 0x20);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar1 * 0xc) = CONCAT44(param_3,param_2);
  *(undefined4 *)((longlong)_Dst + (longlong)iVar1 * 0xc + 8) = 0;
  *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
  return;
}


/* Address: 26cf03600; Name: FUN_26cf03600; Status: ok */

void FUN_26cf03600(int *param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  
  lVar4 = *(longlong *)(param_1 + 0xc);
  if (lVar4 != 0) {
    lVar5 = *(longlong *)(param_1 + 10);
    if (((uint)param_1[3] < 0x7fffffff) && (-1 < *param_1)) {
      dVar6 = (double)param_1[3] * (double)(float)param_1[4];
      dVar7 = *(double *)(param_1 + 6) + *(double *)(param_1 + 8) + dVar6;
      FUN_26ce9f870(dVar6,CONCAT44((int)((ulonglong)dVar7 >> 0x20),(float)dVar7));
    }
    *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar4 + 0x18);
    iVar2 = *(int *)(lVar5 + 0x22b8);
    iVar3 = iVar2 + -1;
    *(int *)(lVar5 + 0x22b8) = iVar3;
    if (0 < iVar3) {
      plVar1 = (longlong *)(*(longlong *)(lVar5 + 0x22c8) + (ulonglong)(iVar2 - 2) * 0x28);
      *(longlong **)(*plVar1 + 0x30) = plVar1;
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  iVar3 = param_1[3];
  param_1[3] = -1;
  *(ulonglong *)param_1 = CONCAT44(iVar3,iVar3);
  return;
}


/* Address: 26cf036e0; Name: FUN_26cf036e0; Status: ok */

undefined8 FUN_26cf036e0(int *param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  double dVar7;
  
  uVar6 = FUN_26ce96b40();
  if (((char)uVar6 == '\0') || (param_1[1] <= *param_1)) {
    lVar4 = *(longlong *)(param_1 + 0xc);
    if (lVar4 != 0) {
      lVar5 = *(longlong *)(param_1 + 10);
      if (((uint)param_1[3] < 0x7fffffff) && (-1 < *param_1)) {
        dVar7 = *(double *)(param_1 + 6) + *(double *)(param_1 + 8) +
                (double)param_1[3] * (double)(float)param_1[4];
        FUN_26ce9f870(param_1,CONCAT44((int)((ulonglong)dVar7 >> 0x20),(float)dVar7));
      }
      *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar4 + 0x18);
      iVar2 = *(int *)(lVar5 + 0x22b8);
      iVar3 = iVar2 + -1;
      *(int *)(lVar5 + 0x22b8) = iVar3;
      if (0 < iVar3) {
        plVar1 = (longlong *)(*(longlong *)(lVar5 + 0x22c8) + (ulonglong)(iVar2 - 2) * 0x28);
        *(longlong **)(*plVar1 + 0x30) = plVar1;
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
    }
    iVar3 = param_1[3];
    param_1[3] = -1;
    uVar6 = 0;
    *(ulonglong *)param_1 = CONCAT44(iVar3,iVar3);
  }
  return uVar6;
}


/* Address: 26cf037c0; Name: FUN_26cf037c0; Status: ok */

void FUN_26cf037c0(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  void *pvVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  lVar6 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  param_1[5] = DAT_26d15c080;
  if ((*(longlong *)(lVar6 + 0x22d0) != 0) &&
     (*(char *)(*(longlong *)(lVar6 + 0x22d0) + 0x23a) != '\0')) {
    FUN_26cf13d80();
  }
  fVar3 = *(float *)(lVar5 + 0x11c);
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2;
  *param_1 = 0xffffffff;
  iVar11 = *(int *)(lVar6 + 0x22b8);
  iVar10 = *(int *)(lVar6 + 0x22c0);
  param_1[3] = (double)fVar3;
  iVar1 = iVar11 + 1;
  *(undefined4 *)(param_1 + 2) = param_3;
  *(int *)(lVar6 + 0x22b8) = iVar1;
  if (iVar1 <= iVar10) {
    pvVar7 = *(void **)(lVar6 + 0x22c8);
    goto LAB_26cf03843;
  }
  iVar4 = *(int *)(lVar6 + 0x22c4);
  if (iVar4 < iVar1) {
    if (iVar4 == 0) {
      iVar9 = 8;
      if (7 < iVar1) {
        iVar9 = iVar1;
      }
    }
    else {
      iVar9 = iVar4 / 2 + iVar4;
      if (iVar9 < iVar1) {
        iVar9 = iVar1;
      }
      if (iVar9 <= iVar4) goto LAB_26cf03907;
    }
    pvVar7 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar9 * 0x28,DAT_26d15c2f0);
    if (*(void **)(lVar6 + 0x22c8) != (void *)0x0) {
      memcpy(pvVar7,*(void **)(lVar6 + 0x22c8),(longlong)*(int *)(lVar6 + 0x22c0) * 0x28);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x22c8),DAT_26d15c2f0);
    }
    iVar10 = *(int *)(lVar6 + 0x22c0);
    *(void **)(lVar6 + 0x22c8) = pvVar7;
    *(int *)(lVar6 + 0x22c4) = iVar9;
    if (iVar10 < iVar1) goto LAB_26cf0390e;
  }
  else {
LAB_26cf03907:
    pvVar7 = *(void **)(lVar6 + 0x22c8);
LAB_26cf0390e:
    lVar8 = (longlong)iVar10 * 0x28;
    do {
      *(undefined8 *)((longlong)pvVar7 + lVar8) = 0;
      ((undefined8 *)((longlong)pvVar7 + lVar8))[1] = 0;
      *(undefined8 *)((longlong)pvVar7 + lVar8 + 0x20) = 0;
      puVar2 = (undefined8 *)((longlong)pvVar7 + lVar8 + 0x10);
      *puVar2 = 0;
      puVar2[1] = 0;
      lVar8 = lVar8 + 0x28;
      pvVar7 = *(void **)(lVar6 + 0x22c8);
    } while (lVar8 != ((longlong)iVar10 + 1 + (ulonglong)(uint)(iVar11 - iVar10)) * 0x28);
  }
  *(int *)(lVar6 + 0x22c0) = iVar1;
  iVar11 = *(int *)(lVar6 + 0x22b8) + -1;
LAB_26cf03843:
  puVar2 = (undefined8 *)((longlong)pvVar7 + (longlong)iVar11 * 0x28);
  *puVar2 = param_1;
  *(undefined8 *)((longlong)puVar2 + 0xc) = 0;
  if (*(int *)((longlong)puVar2 + 0x1c) < 0) {
    pvVar7 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if ((void *)puVar2[4] != (void *)0x0) {
      memcpy(pvVar7,(void *)puVar2[4],(longlong)*(int *)(puVar2 + 3) * 0xc);
      (*(code *)PTR_free_26d07f068)(puVar2[4],DAT_26d15c2f0);
    }
    puVar2[4] = pvVar7;
    *(undefined4 *)((longlong)puVar2 + 0x1c) = 0;
  }
  fVar3 = *(float *)(lVar5 + 0x16c);
  *(undefined4 *)(puVar2 + 3) = 0;
  *(float *)(puVar2 + 1) = fVar3;
  param_1[6] = puVar2;
  param_1[4] = (double)fVar3;
  return;
}


/* Address: 26cf03ac0; Name: FUN_26cf03ac0; Status: ok */

void FUN_26cf03ac0(undefined1 (*param_1) [16])

{
  *(undefined8 *)param_1[3] = 0;
  *param_1 = (undefined1  [16])0x0;
  param_1[1] = (undefined1  [16])0x0;
  param_1[2] = (undefined1  [16])0x0;
  return;
}


/* Address: 26cf03ae0; Name: FUN_26cf03ae0; Status: ok */

void FUN_26cf03ae0(int *param_1)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  
  lVar4 = *(longlong *)(param_1 + 0xc);
  if (lVar4 != 0) {
    lVar5 = *(longlong *)(param_1 + 10);
    if (((uint)param_1[3] < 0x7fffffff) && (-1 < *param_1)) {
      dVar6 = (double)param_1[3] * (double)(float)param_1[4];
      dVar7 = *(double *)(param_1 + 6) + *(double *)(param_1 + 8) + dVar6;
      FUN_26ce9f870(dVar6,CONCAT44((int)((ulonglong)dVar7 >> 0x20),(float)dVar7));
    }
    *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar4 + 0x18);
    iVar3 = *(int *)(lVar5 + 0x22b8);
    iVar1 = iVar3 + -1;
    *(int *)(lVar5 + 0x22b8) = iVar1;
    if (0 < iVar1) {
      plVar2 = (longlong *)(*(longlong *)(lVar5 + 0x22c8) + (ulonglong)(iVar3 - 2) * 0x28);
      *(longlong **)(*plVar2 + 0x30) = plVar2;
    }
  }
  return;
}


/* Address: 26cf03b90; Name: FUN_26cf03b90; Status: ok */

void FUN_26cf03b90(int *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 4);
  if (0 < param_1[2]) {
    lVar3 = 0;
    iVar4 = 0;
    do {
      if (*param_1 == iVar4) {
        *(undefined1 (*) [16])(lVar1 + lVar3) = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(lVar1 + 0x10 + lVar3) = (undefined1  [16])0x0;
        lVar1 = *(longlong *)(param_1 + 4);
      }
      puVar2 = (undefined8 *)(lVar1 + lVar3);
      if (puVar2[1] != 0) {
        *puVar2 = 0;
        (*(code *)PTR_free_26d07f068)(puVar2[1],DAT_26d15c2f0);
        lVar1 = *(longlong *)(param_1 + 4);
        puVar2[1] = 0;
        puVar2 = (undefined8 *)(lVar1 + lVar3);
      }
      if (puVar2[3] != 0) {
        puVar2[2] = 0;
        (*(code *)PTR_free_26d07f068)(puVar2[3],DAT_26d15c2f0);
        puVar2[3] = 0;
        lVar1 = *(longlong *)(param_1 + 4);
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (iVar4 < param_1[2]);
  }
  param_1[0] = 0;
  param_1[1] = 1;
  if (lVar1 != 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    (*(code *)PTR_free_26d07f068)(lVar1,DAT_26d15c2f0);
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}


/* Address: 26cf03c80; Name: FUN_26cf03c80; Status: ok */

void FUN_26cf03c80(int *param_1,undefined8 *param_2,int param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (*param_1 != param_3) {
    uVar2 = param_2[1];
    puVar5 = (undefined8 *)((longlong)*param_1 * 0x20 + *(longlong *)(param_1 + 4));
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
    uVar2 = param_2[3];
    lVar6 = (longlong)*param_1 * 0x20 + *(longlong *)(param_1 + 4);
    *(undefined8 *)(lVar6 + 0x10) = param_2[2];
    *(undefined8 *)(lVar6 + 0x18) = uVar2;
    *param_1 = param_3;
    lVar7 = (longlong)param_3 * 0x20;
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 4) + lVar7);
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 4) + 8 + lVar7);
    *param_2 = uVar2;
    param_2[1] = lVar6;
    uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 4) + 0x10 + lVar7);
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 4) + 0x18 + lVar7);
    param_2[2] = uVar3;
    param_2[3] = lVar7;
    param_2[9] = lVar7 + (longlong)(int)uVar3 * 2;
    iVar4 = (int)uVar2;
    if ((iVar4 == 0) ||
       (plVar1 = (longlong *)(lVar6 + ((longlong)iVar4 * 9 + -9) * 8), plVar1 == (longlong *)0x0)) {
LAB_26cf03d1d:
      FUN_26ce9fac0(param_2);
      return;
    }
    if ((int)plVar1[5] == 0) {
      lVar6 = param_2[0xd];
      *plVar1 = param_2[0xc];
      plVar1[1] = lVar6;
      lVar6 = param_2[0xf];
      plVar1[2] = param_2[0xe];
      plVar1[3] = lVar6;
      *(undefined4 *)(plVar1 + 4) = *(undefined4 *)(param_2 + 0x10);
    }
    else if (((*plVar1 != param_2[0xc] || plVar1[1] != param_2[0xd]) ||
             (plVar1[2] != param_2[0xe] || plVar1[3] != param_2[0xf])) ||
            ((int)plVar1[4] != *(int *)(param_2 + 0x10))) goto LAB_26cf03d1d;
  }
  return;
}


/* Address: 26cf03d80; Name: FUN_26cf03d80; Status: ok */

void FUN_26cf03d80(longlong param_1,uint *param_2)

{
  void *pvVar1;
  longlong *_Dst;
  int *piVar2;
  void *pvVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong *plVar15;
  uint *puVar16;
  void *_Dst_00;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  
  uVar7 = (ulonglong)*param_2;
  if ((int)*param_2 < 1) {
    iVar13 = *(int *)(param_1 + 4);
    plVar4 = (longlong *)0x0;
    iVar12 = 0;
LAB_26cf03dff:
    if (iVar13 < 2) {
LAB_26cf040a8:
      lVar9 = 0;
      iVar18 = 0;
      iVar13 = 0;
    }
    else {
      lVar9 = 0x20;
      iVar18 = 0;
      iVar13 = 0;
      iVar10 = 1;
      do {
        while( true ) {
          puVar16 = (uint *)(*(longlong *)(param_1 + 0x10) + lVar9);
          uVar5 = *puVar16;
          if ((int)uVar5 < 1) break;
          _Dst = *(longlong **)(puVar16 + 2);
          uVar7 = (ulonglong)uVar5;
          plVar15 = _Dst + uVar7 * 9 + -9;
          if (((int)plVar15[5] == 0) && (plVar15[6] == 0)) {
            uVar5 = uVar5 - 1;
            *puVar16 = uVar5;
            if ((uVar5 == 0) || (plVar4 == (longlong *)0x0)) {
LAB_26cf04145:
              if ((int)uVar5 < 1) break;
              _Dst = *(longlong **)(puVar16 + 2);
              uVar7 = (ulonglong)uVar5;
            }
            else {
              uVar7 = (ulonglong)uVar5;
LAB_26cf03e5f:
              if ((((*plVar4 == *_Dst && plVar4[1] == _Dst[1]) &&
                   (plVar4[2] == _Dst[2] && plVar4[3] == _Dst[3])) &&
                  ((int)plVar4[4] == (int)_Dst[4])) && ((plVar4[6] == 0 && (_Dst[6] == 0)))) {
                *(int *)(plVar4 + 5) = (int)plVar4[5] + (int)_Dst[5];
                iVar12 = iVar12 + (int)_Dst[5];
                memmove(_Dst,_Dst + 9,(uVar7 * 9 + -9) * 8);
                uVar5 = *puVar16 - 1;
                *puVar16 = uVar5;
                goto LAB_26cf04145;
              }
            }
            plVar15 = _Dst + uVar7 * 9 + -9;
          }
          else if (plVar4 != (longlong *)0x0) goto LAB_26cf03e5f;
          iVar13 = iVar13 + uVar5;
          iVar18 = iVar18 + puVar16[4];
          piVar2 = (int *)((longlong)_Dst + 0x24);
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            *piVar2 = iVar12;
            iVar12 = iVar12 + piVar2[1];
            piVar2 = piVar2 + 0x12;
          } while (iVar6 < (int)uVar5);
          iVar10 = iVar10 + 1;
          lVar9 = lVar9 + 0x20;
          plVar4 = plVar15;
          if (*(int *)(param_1 + 4) <= iVar10) goto LAB_26cf03ec2;
        }
        iVar13 = iVar13 + uVar5;
        iVar18 = iVar18 + puVar16[4];
        iVar10 = iVar10 + 1;
        lVar9 = lVar9 + 0x20;
      } while (iVar10 < *(int *)(param_1 + 4));
LAB_26cf03ec2:
      lVar9 = (longlong)iVar13;
    }
  }
  else {
    piVar2 = (int *)(*(longlong *)(param_2 + 2) + -0x20 + uVar7 * 0x48);
    do {
      if ((*piVar2 != 0) || (*(longlong *)(piVar2 + 2) != 0)) {
        iVar13 = *(int *)(param_1 + 4);
        if (iVar13 < 1) goto LAB_26cf040a8;
        iVar12 = 0;
        plVar4 = (longlong *)(*(longlong *)(param_2 + 2) + (uVar7 * 9 + -9) * 8);
        if (plVar4 != (longlong *)0x0) {
          iVar12 = *(int *)((longlong)plVar4 + 0x24) + (int)plVar4[5];
        }
        goto LAB_26cf03dff;
      }
      uVar5 = (int)uVar7 - 1;
      uVar7 = (ulonglong)uVar5;
      piVar2 = piVar2 + -0x12;
      *param_2 = uVar5;
    } while (uVar5 != 0);
    iVar13 = *(int *)(param_1 + 4);
    plVar4 = (longlong *)0x0;
    iVar12 = 0;
    if (0 < iVar13) goto LAB_26cf03dff;
    iVar18 = 0;
    iVar13 = 0;
    lVar9 = 0;
  }
  uVar5 = param_2[1];
  uVar11 = *param_2 + iVar13;
  if ((int)uVar5 < (int)uVar11) {
    if (uVar5 == 0) {
      uVar8 = 8;
      if (7 < (int)uVar11) {
        uVar8 = uVar11;
      }
    }
    else {
      uVar8 = (int)uVar5 / 2 + uVar5;
      if ((int)uVar8 < (int)uVar11) {
        uVar8 = uVar11;
      }
      if ((int)uVar8 <= (int)uVar5) goto LAB_26cf03f22;
    }
    pvVar3 = (void *)FUN_26cf50d40((longlong)(int)uVar8 * 0x48);
    if (*(void **)(param_2 + 2) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_2 + 2),(longlong)(int)*param_2 * 0x48);
      FUN_26cf4dd30(*(undefined8 *)(param_2 + 2));
    }
    *(void **)(param_2 + 2) = pvVar3;
    param_2[1] = uVar8;
  }
LAB_26cf03f22:
  uVar5 = param_2[4];
  uVar8 = param_2[5];
  *param_2 = uVar11;
  uVar14 = uVar5 + iVar18;
  if ((int)uVar8 < (int)uVar14) {
    if (uVar8 == 0) {
      uVar17 = 8;
      if (7 < (int)uVar14) {
        uVar17 = uVar14;
      }
    }
    else {
      uVar17 = (int)uVar8 / 2 + uVar8;
      if ((int)uVar17 < (int)uVar14) {
        uVar17 = uVar14;
      }
      if ((int)uVar17 <= (int)uVar8) goto LAB_26cf041ad;
    }
    pvVar3 = (void *)FUN_26cf50d40((longlong)(int)uVar17 * 2);
    if (*(void **)(param_2 + 6) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_2 + 6),(longlong)(int)param_2[4] * 2);
      FUN_26cf4dd30(*(undefined8 *)(param_2 + 6));
    }
    *(void **)(param_2 + 6) = pvVar3;
    uVar11 = *param_2;
    param_2[5] = uVar17;
  }
  else {
LAB_26cf041ad:
    pvVar3 = *(void **)(param_2 + 6);
  }
  param_2[4] = uVar14;
  pvVar3 = (void *)((longlong)pvVar3 + (longlong)(int)uVar5 * 2);
  if (1 < *(int *)(param_1 + 4)) {
    lVar19 = 0x20;
    iVar13 = 1;
    _Dst_00 = (void *)(*(longlong *)(param_2 + 2) + ((int)uVar11 - lVar9) * 0x48);
    do {
      while( true ) {
        piVar2 = (int *)(*(longlong *)(param_1 + 0x10) + lVar19);
        iVar12 = *piVar2;
        if (iVar12 == 0) break;
        pvVar1 = (void *)((longlong)_Dst_00 + (longlong)iVar12 * 0x48);
        memcpy(_Dst_00,*(void **)(piVar2 + 2),(longlong)iVar12 * 0x48);
        iVar12 = piVar2[4];
        _Dst_00 = pvVar1;
        if (iVar12 == 0) goto LAB_26cf03fc8;
LAB_26cf0400a:
        pvVar1 = (void *)((longlong)pvVar3 + (longlong)iVar12 * 2);
        iVar13 = iVar13 + 1;
        lVar19 = lVar19 + 0x20;
        memcpy(pvVar3,*(void **)(piVar2 + 6),(longlong)iVar12 * 2);
        pvVar3 = pvVar1;
        if (*(int *)(param_1 + 4) <= iVar13) goto LAB_26cf0402c;
      }
      iVar12 = piVar2[4];
      if (iVar12 != 0) goto LAB_26cf0400a;
LAB_26cf03fc8:
      iVar13 = iVar13 + 1;
      lVar19 = lVar19 + 0x20;
    } while (iVar13 < *(int *)(param_1 + 4));
LAB_26cf0402c:
    uVar11 = *param_2;
  }
  *(void **)(param_2 + 0x12) = pvVar3;
  if ((uVar11 == 0) ||
     (plVar4 = (longlong *)(*(longlong *)(param_2 + 2) + ((longlong)(int)uVar11 * 9 + -9) * 8),
     plVar4[6] != 0)) {
    FUN_26ce9fac0(param_2);
    plVar4 = (longlong *)(*(longlong *)(param_2 + 2) + ((longlong)(int)*param_2 * 9 + -9) * 8);
  }
  if ((int)plVar4[5] == 0) {
    lVar9 = *(longlong *)(param_2 + 0x1a);
    *plVar4 = *(longlong *)(param_2 + 0x18);
    plVar4[1] = lVar9;
    lVar9 = *(longlong *)(param_2 + 0x1e);
    plVar4[2] = *(longlong *)(param_2 + 0x1c);
    plVar4[3] = lVar9;
    *(uint *)(plVar4 + 4) = param_2[0x20];
  }
  else if (((*plVar4 != *(longlong *)(param_2 + 0x18) || plVar4[1] != *(longlong *)(param_2 + 0x1a))
           || (plVar4[2] != *(longlong *)(param_2 + 0x1c) ||
               plVar4[3] != *(longlong *)(param_2 + 0x1e))) ||
          (*(uint *)(plVar4 + 4) != param_2[0x20])) {
    FUN_26ce9fac0(param_2);
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}


/* Address: 26cf04280; Name: FUN_26cf04280; Status: ok */

void FUN_26cf04280(longlong param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  undefined1 (*_Dst) [16];
  void *pvVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar6;
  int *piVar7;
  int *piVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar5;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar6 = (ulonglong)param_3;
  if ((int)uVar4 < (int)param_3) {
    if (*(int *)(param_1 + 0xc) < (int)param_3) {
      _Dst = (undefined1 (*) [16])FUN_26cf50d40((longlong)(int)param_3 << 5);
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 0x10),(longlong)*(int *)(param_1 + 8) << 5);
        FUN_26cf4dd30(*(undefined8 *)(param_1 + 0x10));
      }
      *(undefined1 (**) [16])(param_1 + 0x10) = _Dst;
      *(uint *)(param_1 + 0xc) = param_3;
    }
    else {
      _Dst = *(undefined1 (**) [16])(param_1 + 0x10);
    }
    *(uint *)(param_1 + 8) = param_3;
  }
  else {
    _Dst = *(undefined1 (**) [16])(param_1 + 0x10);
  }
  *(uint *)(param_1 + 4) = param_3;
  *_Dst = (undefined1  [16])0x0;
  _Dst[1] = (undefined1  [16])0x0;
  if (1 < (int)param_3) {
    uVar5 = 1;
    if (1 < (int)uVar4) {
      lVar9 = 0x20;
      iVar10 = 1;
      if ((int)uVar4 <= (int)param_3) {
        uVar6 = (ulonglong)uVar4;
      }
      do {
        piVar8 = (int *)(*(longlong *)(param_1 + 0x10) + lVar9);
        piVar7 = piVar8;
        if (piVar8[1] < 0) {
          pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
          if (*(void **)(piVar8 + 2) != (void *)0x0) {
            memcpy(pvVar2,*(void **)(piVar8 + 2),(longlong)*piVar8 * 0x48);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(piVar8 + 2),DAT_26d15c2f0);
          }
          *(void **)(piVar8 + 2) = pvVar2;
          lVar3 = *(longlong *)(param_1 + 0x10);
          piVar8[1] = 0;
          piVar7 = (int *)(lVar3 + lVar9);
        }
        iVar1 = piVar7[5];
        *piVar8 = 0;
        if (iVar1 < 0) {
          pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
          if (*(void **)(piVar7 + 6) != (void *)0x0) {
            memcpy(pvVar2,*(void **)(piVar7 + 6),(longlong)piVar7[4] * 2);
            (*(code *)PTR_free_26d07f068)(*(undefined8 *)(piVar7 + 6),DAT_26d15c2f0);
          }
          *(void **)(piVar7 + 6) = pvVar2;
          piVar7[5] = 0;
        }
        iVar10 = iVar10 + 1;
        piVar7[4] = 0;
        lVar9 = lVar9 + 0x20;
      } while (iVar10 < (int)uVar6);
      uVar5 = uVar6;
      if ((int)param_3 <= (int)uVar4) {
        return;
      }
    }
    lVar9 = *(longlong *)(param_1 + 0x10);
    lVar3 = uVar5 << 5;
    do {
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      *(undefined8 *)(lVar9 + lVar3) = 0;
      *(undefined8 *)(lVar9 + 8 + lVar3) = 0;
      *(undefined8 *)(lVar9 + 0x10 + lVar3) = 0;
      *(undefined8 *)(lVar9 + 0x18 + lVar3) = 0;
      lVar3 = lVar3 + 0x20;
    } while ((int)uVar4 < (int)param_3);
  }
  return;
}


/* Address: 26cf04480; Name: FUN_26cf04480; Status: ok */

void FUN_26cf04480(longlong param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_26cf5c2a0(param_1,*(undefined8 *)(param_1 + 8),param_2);
  uVar1 = (param_2 & 0xffbfffff) - 0x200000;
  *(undefined1 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0xbe99999a;
  if (uVar1 < 0xe) {
    uVar2 = 1L << ((byte)uVar1 & 0x3f);
    if ((uVar2 & 0x21a2) != 0) {
      *(undefined1 *)(param_1 + 0x76) = 1;
      return;
    }
    if ((uVar2 & 0x1251) != 0) {
      *(undefined1 *)(param_1 + 0x76) = 0;
    }
  }
  return;
}


/* Address: 26cf044f0; Name: FUN_26cf044f0; Status: ok */

/* WARNING: Type propagation algorithm not settling */

void FUN_26cf044f0(longlong param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  undefined1 *puVar5;
  byte bVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_1d [2];
  char cStack_1b;
  char cStack_1a;
  undefined1 local_19;
  
  _local_1d = 0;
  local_19 = 0;
  bVar6 = (byte)param_2;
  if (param_2 < 0x80) {
    _local_1d = param_2 & 0xff;
    puVar7 = (undefined4 *)((longlong)local_1d + 1);
  }
  else if (param_2 < 0x800) {
    _local_1d = (uint)CONCAT11((bVar6 & 0x3f) + 0x80,(char)(param_2 >> 6) + -0x40);
    puVar7 = (undefined4 *)((longlong)local_1d + 2);
  }
  else if (param_2 < 0x10000) {
    local_1d = (undefined1  [2])
               CONCAT11(((byte)(param_2 >> 6) & 0x3f) + 0x80,(char)(param_2 >> 0xc) + -0x20);
    _local_1d = (uint)CONCAT12((bVar6 & 0x3f) + 0x80,local_1d);
    puVar7 = (undefined4 *)((longlong)local_1d + 3);
  }
  else {
    puVar7 = (undefined4 *)local_1d;
    if (param_2 < 0x110000) {
      local_1d = (undefined1  [2])
                 CONCAT11(((byte)(param_2 >> 0xc) & 0x3f) + 0x80,(char)(param_2 >> 0x12) + -0x10);
      _local_1d = CONCAT13((bVar6 & 0x3f) + 0x80,
                           CONCAT12(((byte)(param_2 >> 6) & 0x3f) + 0x80,local_1d));
      puVar7 = (undefined4 *)&local_19;
    }
  }
  *(undefined1 *)puVar7 = 0;
  piVar1 = *(int **)(param_1 + 8);
  if ((local_1d[0] != '\n') || (*(char *)((longlong)piVar1 + 0x17) == '\0')) {
    sVar3 = strlen(local_1d);
    if (((char)piVar1[3] == '\0') ||
       ((piVar1[1] != piVar1[2] || (iVar2 = *piVar1, *(int *)(param_1 + 0x18) <= iVar2)))) {
      FUN_26cf5f580(param_1,piVar1);
      iVar2 = FUN_26cf5e500(param_1,*piVar1,local_1d,sVar3 & 0xffffffff);
      if (iVar2 != 0) {
        iVar8 = *piVar1;
        piVar4 = (int *)FUN_26cf5f220(piVar1 + 8,0);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar8;
          piVar4[1] = 0;
          piVar4[2] = iVar2;
          piVar4[3] = -1;
          iVar8 = *piVar1;
        }
        *(undefined1 *)((longlong)piVar1 + 0x16) = 0;
        *piVar1 = iVar2 + iVar8;
      }
    }
    else {
      puVar5 = (undefined1 *)FUN_26cf5d740(piVar1 + 8,iVar2,1,1);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = *(undefined1 *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar2);
      }
      iVar2 = *piVar1;
      memmove((void *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar2),
              (void *)(*(longlong *)(param_1 + 0x30) + 1 + (longlong)iVar2),
              (longlong)(*(int *)(param_1 + 0x18) - iVar2));
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      iVar2 = *piVar1;
      *(undefined2 *)(param_1 + 0x73) = 0x101;
      iVar2 = FUN_26cf5e500(param_1,iVar2,local_1d,sVar3 & 0xffffffff);
      if (iVar2 != 0) {
        *piVar1 = *piVar1 + iVar2;
        *(undefined1 *)((longlong)piVar1 + 0x16) = 0;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0xbe99999a;
  return;
}


/* Address: 26cf04720; Name: FUN_26cf04720; Status: ok */

void FUN_26cf04720(undefined1 (*param_1) [16])

{
  void *_Dst;
  
  *param_1 = (undefined1  [16])0x0;
  param_1[1] = (undefined1  [16])0x0;
  param_1[2] = (undefined1  [16])0x0;
  param_1[3] = (undefined1  [16])0x0;
  param_1[4] = (undefined1  [16])0x0;
  param_1[5] = (undefined1  [16])0x0;
  param_1[6] = (undefined1  [16])0x0;
  param_1[7] = (undefined1  [16])0x0;
  _Dst = (void *)(*(code *)PTR_malloc_26d07f070)(0xa44);
  *(void **)(*param_1 + 8) = _Dst;
  memset(_Dst,0,0xa44);
  return;
}


/* Address: 26cf047b0; Name: FUN_26cf047b0; Status: ok */

void FUN_26cf047b0(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 8),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x50),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x40) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x40),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x30),DAT_26d15c2f0);
  }
  return;
}


/* Address: 26cf04820; Name: FUN_26cf04820; Status: ok */

void FUN_26cf04820(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x60) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x60),DAT_26d15c2f0);
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_26d07f068)(*(longlong *)(param_1 + 0x50),DAT_26d15c2f0);
  }
  return;
}


/* Address: 26cf04880; Name: FUN_26cf04880; Status: ok */

void FUN_26cf04880(byte *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  uVar7 = *(uint *)(*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4);
  uVar4 = (uint)*param_1;
  if (*param_1 != 0) {
    uVar7 = ~uVar7;
    pbVar6 = param_1;
    pbVar8 = param_1 + 1;
    uVar5 = uVar7;
    do {
      while ((((char)uVar4 != '#' || (pbVar6[1] != 0x23)) || (pbVar6[2] != 0x23))) {
        uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar4 ^ uVar5) & 0xff) * 4);
        bVar2 = *pbVar8;
        uVar4 = (uint)bVar2;
        pbVar6 = pbVar8;
        pbVar8 = pbVar8 + 1;
        if (bVar2 == 0) goto LAB_26cf04950;
      }
      pbVar1 = pbVar6 + 3;
      uVar4 = (uint)*pbVar1;
      pbVar8 = pbVar6 + 4;
      pbVar6 = pbVar6 + 3;
      uVar5 = uVar7;
    } while (*pbVar1 != 0);
LAB_26cf04950:
    uVar7 = ~uVar5;
  }
  FUN_26cf152a0(param_1,uVar7,param_2,param_3,param_4);
  return;
}


/* Address: 26cf04980; Name: FUN_26cf04980; Status: ok */

void FUN_26cf04980(byte *param_1,undefined8 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  uVar7 = *(uint *)(*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4);
  uVar4 = (uint)*param_1;
  if (*param_1 != 0) {
    uVar7 = ~uVar7;
    pbVar6 = param_1;
    pbVar8 = param_1 + 1;
    uVar5 = uVar7;
    do {
      while ((((char)uVar4 != '#' || (pbVar6[1] != 0x23)) || (pbVar6[2] != 0x23))) {
        uVar5 = uVar5 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar4 ^ uVar5) & 0xff) * 4);
        bVar2 = *pbVar8;
        uVar4 = (uint)bVar2;
        pbVar6 = pbVar8;
        pbVar8 = pbVar8 + 1;
        if (bVar2 == 0) goto LAB_26cf04a50;
      }
      pbVar1 = pbVar6 + 3;
      uVar4 = (uint)*pbVar1;
      pbVar8 = pbVar6 + 4;
      pbVar6 = pbVar6 + 3;
      uVar5 = uVar7;
    } while (*pbVar1 != 0);
LAB_26cf04a50:
    uVar7 = ~uVar5;
  }
  FUN_26cf152a0(param_1,uVar7,param_2,param_3,0);
  return;
}


/* Address: 26cf04a80; Name: FUN_26cf04a80; Status: ok */

uint FUN_26cf04a80(undefined8 param_1,longlong param_2,uint param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 in_stack_fffffffffffffee8;
  longlong lVar20;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined1 local_d2;
  byte local_d1;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  
  lVar4 = DAT_26d15c080;
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar14 = (uint)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar1 = *(undefined4 *)(DAT_26d15c080 + 0x1eb0);
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  *(undefined4 *)(lVar4 + 0x1eb0) = 0;
  if (*(char *)(lVar2 + 0xd1) != '\0') {
    return 0;
  }
  fVar16 = 0.0;
  uVar6 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar2 + 0x110) + -4 + (longlong)*(int *)(lVar2 + 0x108) * 4)
                       );
  uVar7 = param_3 & 0x20;
  if (uVar7 == 0) {
    fVar16 = *(float *)(lVar4 + 0xca8) + *(float *)(lVar4 + 0xca8) + *(float *)(lVar4 + 0x11a0);
  }
  uVar10 = FUN_26cf334a0(param_1);
  uVar12 = param_3 & 0x40;
  uVar11 = FUN_26cf17290(param_1,uVar10,DAT_26d08d9b0);
  if ((param_3 & 0x80) == 0) {
    if (uVar12 == 0) {
      fVar15 = (float)FUN_26cf1f2d0();
      bVar3 = false;
      goto LAB_26cf04bb8;
    }
  }
  else if (param_2 == 0) {
    if (uVar12 == 0) {
      fVar15 = 0.0;
      goto LAB_26cf04f58;
    }
  }
  else {
    fVar15 = (float)FUN_26cf17290(param_2,0,DAT_26d08d9b0);
    if (uVar12 == 0) {
LAB_26cf04f58:
      bVar3 = false;
      fVar15 = *(float *)(lVar4 + 0xca4) + *(float *)(lVar4 + 0xca4) + fVar15 + fVar16;
      goto LAB_26cf04bb8;
    }
  }
  bVar3 = true;
  fVar15 = fVar16;
LAB_26cf04bb8:
  fVar13 = (float)uVar11;
  fVar17 = (float)*(undefined8 *)(lVar2 + 0x118);
  fVar18 = (float)((ulonglong)*(undefined8 *)(lVar2 + 0x118) >> 0x20);
  local_b8 = *(undefined8 *)(lVar2 + 0x118);
  local_a0 = fVar17 + fVar15;
  local_a8 = (float)local_b8;
  fStack_a4 = (float)((ulonglong)local_b8 >> 0x20);
  fStack_9c = *(float *)(lVar4 + 0xca8) + *(float *)(lVar4 + 0xca8) +
              (float)((ulonglong)uVar11 >> 0x20) + fVar18;
  if (fVar13 <= 0.0) {
    fVar19 = 0.0;
  }
  else {
    fVar19 = fVar13 + *(float *)(lVar4 + 0xcbc);
  }
  local_b0 = CONCAT44(fStack_9c + 0.0,fVar19 + local_a0);
  local_c0 = CONCAT44((fStack_9c + 0.0) - fVar18,(fVar19 + local_a0) - fVar17);
  FUN_26cf50b50(&local_c0);
  uVar12 = FUN_26cf4cec0(&local_b8,uVar6,&local_a8,0);
  if ((char)uVar12 != '\0') {
    lVar20 = (ulonglong)uVar14 << 0x20;
    local_d1 = 0;
    bVar5 = FUN_26cf21dc0(&local_a8,uVar6,&local_d1,&local_d2,lVar20);
    uVar21 = (undefined4)((ulonglong)lVar20 >> 0x20);
    iVar8 = FUN_26ce90200("##ComboPopup",uVar6);
    if ((*(int *)(DAT_26d15c080 + 0x1f90) <= *(int *)(DAT_26d15c080 + 0x1fa0)) ||
       (iVar8 != *(int *)((longlong)*(int *)(DAT_26d15c080 + 0x1fa0) * 0x38 +
                         *(longlong *)(DAT_26d15c080 + 0x1f98)))) {
      if (bVar5 != 0) {
        FUN_26cf11ee0(iVar8,0);
      }
      uVar12 = (uint)bVar5;
    }
    bVar5 = local_d1;
    uVar9 = FUN_26cf0c540(local_d1 + 7);
    uVar14 = -(uint)(local_a8 < local_a0 - fVar16);
    fVar17 = (float)(~uVar14 & (uint)local_a8 | (uint)(local_a0 - fVar16) & uVar14);
    FUN_26cf28f90(&local_a8,uVar6,0);
    if (!bVar3) {
      uVar11 = CONCAT44(uVar21,*(undefined4 *)(lVar4 + 0xcac));
      uVar22 = CONCAT44(uVar23,(-(uint)(uVar7 == 0) & 0xffffff60) + 0xf0);
      local_c0 = CONCAT44(fStack_9c,fVar17);
      FUN_26cea1630(*(undefined8 *)(lVar2 + 0x2c8),&local_a8,&local_c0,uVar9,uVar11,uVar22);
      uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar21 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
    if (uVar7 == 0) {
      uVar6 = FUN_26cf0c540(((uint)bVar5 | uVar12 & 0xff) + 0x16);
      uVar9 = FUN_26cf0c540(0);
      local_c0 = CONCAT44(fStack_a4,fVar17);
      FUN_26cea1630(*(undefined8 *)(lVar2 + 0x2c8),&local_c0,&local_a0,uVar6,
                    CONCAT44(uVar21,*(undefined4 *)(lVar4 + 0xcac)),
                    CONCAT44(uVar23,(-(uint)(fVar16 < fVar15) & 0xffffffb0) + 0xf0));
      if ((fVar16 + fVar17) - *(float *)(lVar4 + 0xca4) <= local_a0) {
        FUN_26cf12910(*(undefined8 *)(lVar2 + 0x2c8),
                      CONCAT44(*(float *)(lVar4 + 0xca8) + fStack_a4,
                               fVar17 + *(float *)(lVar4 + 0xca8)),uVar9,3,0x3f800000);
      }
    }
    FUN_26cf2d940(CONCAT44(fStack_a4,local_a8),CONCAT44(fStack_9c,local_a0),
                  *(undefined4 *)(lVar4 + 0xcac));
    lVar2 = DAT_26d15c080;
    if ((param_3 & 0x100000) == 0) {
      if ((param_2 != 0) && (!bVar3)) {
        if (*(char *)(lVar4 + 0x27c0) != '\0') {
          *(undefined **)(DAT_26d15c080 + 0x27e8) = PTR_DAT_26d08da60;
          *(undefined **)(lVar2 + 0x27f0) = &DAT_26d13b630;
        }
        local_d0 = 0;
        local_c8 = CONCAT44(fStack_9c,fVar17);
        local_c0 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar4 + 0xca4) >> 0x20) + fStack_a4,
                            (float)*(undefined8 *)(lVar4 + 0xca4) + local_a8);
        FUN_26cf2e410(&local_c0,&local_c8,param_2,0,0,&local_d0,0);
      }
    }
    else {
      *(ulonglong *)(lVar4 + 0x25dc) = CONCAT44(fStack_a4,local_a8);
      *(ulonglong *)(lVar4 + 0x25e4) = CONCAT44(fStack_9c,fVar17);
    }
    if (0.0 < fVar13) {
      FUN_26cf09ad0(CONCAT44((float)*(undefined8 *)(lVar4 + 0xca8) + fStack_a4,
                             (float)((ulonglong)*(undefined8 *)(lVar4 + 0xcb8) >> 0x20) + local_a0),
                    param_1,uVar10,0);
    }
    if ((char)uVar12 != '\0') {
      *(undefined4 *)(lVar4 + 0x1eb0) = uVar1;
      uVar12 = FUN_26cf27410(iVar8,&local_a8,param_3);
    }
  }
  return uVar12;
}


/* Address: 26cf05100; Name: FUN_26cf05100; Status: ok */

void FUN_26cf05100(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  void *_Dst;
  int iVar9;
  longlong lVar10;
  float fVar11;
  
  lVar8 = DAT_26d15c080;
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar5 = *(int *)(DAT_26d15c080 + 0x1f80) + 1;
  iVar3 = *(int *)(DAT_26d15c080 + 0x1f84);
  if (iVar3 < iVar5) {
    if (iVar3 == 0) {
      iVar9 = 8;
      if (7 < iVar5) {
        iVar9 = iVar5;
      }
    }
    else {
      iVar9 = iVar3 / 2 + iVar3;
      if (iVar9 < iVar5) {
        iVar9 = iVar5;
      }
      if (iVar9 <= iVar3) goto LAB_26cf051ea;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar9 * 0x3c,DAT_26d15c2f0);
    if (*(void **)(lVar8 + 0x1f88) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar8 + 0x1f88),(longlong)*(int *)(lVar8 + 0x1f80) * 0x3c);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar8 + 0x1f88),DAT_26d15c2f0);
    }
    *(void **)(lVar8 + 0x1f88) = _Dst;
    *(int *)(lVar8 + 0x1f84) = iVar9;
  }
  else {
LAB_26cf051ea:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f88);
  }
  *(int *)(lVar8 + 0x1f80) = iVar5;
  uVar1 = *(undefined4 *)(lVar6 + 0x15c);
  lVar10 = ((longlong)iVar5 + -1) * 0x3c;
  *(undefined4 *)((longlong)_Dst + lVar10) = *(undefined4 *)(lVar6 + 0x10);
  *(undefined8 *)((longlong)_Dst + lVar10 + 4) = *(undefined8 *)(lVar6 + 0x118);
  *(undefined8 *)((longlong)_Dst + lVar10 + 0x14) = *(undefined8 *)(lVar6 + 0x120);
  uVar7 = *(undefined8 *)(lVar6 + 0x130);
  *(undefined4 *)((longlong)_Dst + lVar10 + 0x1c) = uVar1;
  uVar1 = *(undefined4 *)(lVar6 + 0x164);
  *(undefined8 *)((longlong)_Dst + lVar10 + 0xc) = uVar7;
  uVar7 = *(undefined8 *)(lVar6 + 0x140);
  *(undefined4 *)((longlong)_Dst + lVar10 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(lVar6 + 0x150);
  *(undefined8 *)((longlong)_Dst + lVar10 + 0x24) = uVar7;
  uVar4 = *(undefined4 *)(lVar8 + 0x1500);
  *(undefined4 *)((longlong)_Dst + lVar10 + 0x2c) = uVar1;
  fVar11 = (*(float *)(lVar6 + 0x118) - *(float *)(lVar6 + 0x28)) - *(float *)(lVar6 + 0x160);
  *(undefined4 *)((longlong)_Dst + lVar10 + 0x30) = uVar4;
  iVar5 = *(int *)(lVar8 + 0x14e4);
  *(undefined1 *)((longlong)_Dst + lVar10 + 0x37) = *(undefined1 *)(lVar6 + 0x158);
  *(bool *)((longlong)_Dst + lVar10 + 0x36) = iVar5 != 0;
  *(undefined1 *)((longlong)_Dst + lVar10 + 0x34) = *(undefined1 *)(lVar8 + 0x150d);
  uVar2 = *(undefined1 *)(lVar8 + 0x1535);
  *(undefined1 *)((longlong)_Dst + lVar10 + 0x38) = 1;
  *(undefined1 *)((longlong)_Dst + lVar10 + 0x35) = uVar2;
  *(float *)(lVar6 + 0x164) = fVar11;
  *(float *)(lVar6 + 0x15c) = fVar11;
  *(undefined8 *)(lVar6 + 0x140) = 0;
  *(undefined8 *)(lVar6 + 0x130) = *(undefined8 *)(lVar6 + 0x118);
  if (*(char *)(lVar8 + 0x27c0) != '\0') {
    *(undefined4 *)(lVar8 + 0x27f8) = 0xff7fffff;
  }
  return;
}


/* Address: 26cf05340; Name: FUN_26cf05340; Status: ok */

ulonglong FUN_26cf05340(byte *param_1,uint param_2)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 local_38 [16];
  undefined4 local_28;
  
  if (*(int *)(DAT_26d15c080 + 0x1fa0) < *(int *)(DAT_26d15c080 + 0x1f90)) {
    uVar4 = *(uint *)(*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x110) + -4 +
                     (longlong)*(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) * 4);
    bVar1 = *param_1;
    uVar3 = ~uVar4;
    if (bVar1 != 0) {
      do {
        pbVar5 = param_1 + 1;
        if (((bVar1 == 0x23) && (param_1[1] == 0x23)) && (param_1[2] == 0x23)) {
          pbVar5 = param_1 + 3;
          uVar3 = ~uVar4;
        }
        else {
          uVar3 = *(uint *)(&DAT_26d090b00 + (ulonglong)((bVar1 ^ uVar3) & 0xff) * 4) ^ uVar3 >> 8;
        }
        bVar1 = *pbVar5;
        param_1 = pbVar5;
      } while (bVar1 != 0);
      uVar4 = ~uVar3;
    }
    if (*(uint *)((longlong)*(int *)(DAT_26d15c080 + 0x1fa0) * 0x38 +
                 *(longlong *)(DAT_26d15c080 + 0x1f98)) == uVar4) {
      local_28 = 0;
      local_38 = (undefined1  [16])0x0;
      FUN_26ce84ff0(local_38,0x14,"##Popup_%08x",uVar4);
      uVar2 = FUN_26cf45ea0(local_38,0,param_2 | 0x4000141);
      if ((char)uVar2 != '\0') {
        return uVar2;
      }
      FUN_26cf4fdf0();
      return uVar2 & 0xff;
    }
  }
  *(undefined4 *)(DAT_26d15c080 + 0x1eb0) = 0;
  return 0;
}


/* Address: 26cf05480; Name: FUN_26cf05480; Status: ok */

void FUN_26cf05480(byte *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  uVar6 = *(uint *)(*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x110) + -4 +
                   (longlong)*(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) * 4);
  uVar3 = (uint)*param_1;
  if (*param_1 != 0) {
    uVar6 = ~uVar6;
    pbVar5 = param_1;
    pbVar7 = param_1 + 1;
    uVar4 = uVar6;
    do {
      while ((((char)uVar3 != '#' || (pbVar5[1] != 0x23)) || (pbVar5[2] != 0x23))) {
        uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar3 ^ uVar4) & 0xff) * 4);
        bVar2 = *pbVar7;
        uVar3 = (uint)bVar2;
        pbVar5 = pbVar7;
        pbVar7 = pbVar7 + 1;
        if (bVar2 == 0) goto LAB_26cf05550;
      }
      pbVar1 = pbVar5 + 3;
      uVar3 = (uint)*pbVar1;
      pbVar7 = pbVar5 + 4;
      pbVar5 = pbVar5 + 3;
      uVar4 = uVar6;
    } while (*pbVar1 != 0);
LAB_26cf05550:
    uVar6 = ~uVar4;
  }
  FUN_26cf15900(param_1,uVar6,param_2,param_3,param_4,param_5);
  return;
}


/* Address: 26cf05580; Name: FUN_26cf05580; Status: ok */

void FUN_26cf05580(byte *param_1,undefined4 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  uVar6 = *(uint *)(*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x110) + -4 +
                   (longlong)*(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) * 4);
  uVar3 = (uint)*param_1;
  if (*param_1 != 0) {
    uVar6 = ~uVar6;
    pbVar5 = param_1;
    pbVar7 = param_1 + 1;
    uVar4 = uVar6;
    do {
      while ((((char)uVar3 != '#' || (pbVar5[1] != 0x23)) || (pbVar5[2] != 0x23))) {
        uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar3 ^ uVar4) & 0xff) * 4);
        bVar2 = *pbVar7;
        uVar3 = (uint)bVar2;
        pbVar5 = pbVar7;
        pbVar7 = pbVar7 + 1;
        if (bVar2 == 0) goto LAB_26cf05650;
      }
      pbVar1 = pbVar5 + 3;
      uVar3 = (uint)*pbVar1;
      pbVar7 = pbVar5 + 4;
      pbVar5 = pbVar5 + 3;
      uVar4 = uVar6;
    } while (*pbVar1 != 0);
LAB_26cf05650:
    uVar6 = ~uVar4;
  }
  FUN_26cf15900(param_1,uVar6,2,param_2,param_3,0);
  return;
}


/* Address: 26cf05680; Name: FUN_26cf05680; Status: ok */

void FUN_26cf05680(undefined8 param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lVar3 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  if (*(char *)(lVar2 + 0xd1) == '\0') {
    local_70 = 0;
    local_68 = 0;
    FUN_26ce8a420(&local_70,&local_68,param_1);
    uVar5 = local_68;
    uVar4 = local_70;
    uVar8 = FUN_26cf17290(local_70);
    fVar9 = (float)((ulonglong)uVar8 >> 0x20);
    if ((float)uVar8 <= 0.0) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = *(float *)(lVar3 + 0xca4) + *(float *)(lVar3 + 0xca4) + (float)uVar8;
    }
    fVar10 = *(float *)(lVar3 + 0x11a0) + fVar10;
    fVar1 = *(float *)(lVar2 + 0x118);
    local_60 = CONCAT44(fVar9,fVar10);
    fVar11 = *(float *)(lVar2 + 0x150) + *(float *)(lVar2 + 0x11c);
    FUN_26cf50b50(&local_60,0);
    local_58 = CONCAT44(fVar11,fVar1);
    uStack_50 = CONCAT44(fVar9 + fVar11,fVar10 + fVar1);
    cVar6 = FUN_26cf4cec0(&local_58,0,0,0);
    if (cVar6 != '\0') {
      uVar7 = FUN_26cf0c540(0);
      fVar9 = DAT_26d08da50 * *(float *)(lVar3 + 0x11a0);
      FUN_26cf1d5f0(*(undefined8 *)(lVar2 + 0x2c8),
                    CONCAT44(fVar9 + fVar11,*(float *)(lVar3 + 0xca4) + fVar9 + fVar1),uVar7);
      FUN_26cf09ad0(CONCAT44(fVar11 + 0.0,
                             *(float *)(lVar3 + 0xca4) + *(float *)(lVar3 + 0xca4) +
                             *(float *)(lVar3 + 0x11a0) + fVar1),uVar4,uVar5,0);
    }
  }
  return;
}


/* Address: 26cf05890; Name: FUN_26cf05890; Status: ok */

void FUN_26cf05890(undefined8 param_1,undefined8 param_2,uint param_3)

{
  FUN_26cf058a0(param_1,param_2,param_3 | 2);
  return;
}


/* Address: 26cf058a0; Name: FUN_26cf058a0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf058a0(longlong param_1,undefined1 (*param_2) [12],uint param_3)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  longlong lVar17;
  longlong lVar18;
  char cVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined4 uVar27;
  longlong lVar28;
  ulonglong uVar29;
  lconv *plVar30;
  size_t sVar31;
  byte *pbVar32;
  longlong *plVar33;
  int iVar34;
  char *pcVar35;
  int iVar36;
  longlong lVar37;
  uint uVar38;
  longlong lVar39;
  int iVar40;
  int iVar41;
  ushort in_FPUStatusWord;
  float10 fVar42;
  uint uVar43;
  uint uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [8];
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 *puVar60;
  undefined8 in_stack_fffffffffffffe30;
  undefined8 uVar61;
  undefined1 *puVar62;
  undefined8 in_stack_fffffffffffffe40;
  undefined4 uVar63;
  byte *local_1b8;
  undefined8 *local_1a0;
  uint local_198;
  byte local_188;
  uint local_180;
  float local_178;
  float local_160;
  byte *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [8];
  undefined8 uStack_120;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  
  lVar18 = DAT_26d15c080;
  uVar63 = (undefined4)((ulonglong)in_stack_fffffffffffffe40 >> 0x20);
  uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
  lVar37 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar37 + 0xce) = 1;
  if (*(char *)(lVar37 + 0xd1) != '\0') {
    return 0;
  }
  fVar45 = *(float *)(lVar18 + 0xca8) + *(float *)(lVar18 + 0xca8) + *(float *)(lVar18 + 0x11a0);
  lVar28 = FUN_26cf334a0();
  fVar46 = (float)FUN_26cf1f2d0();
  *(undefined8 *)(lVar18 + 0x1e28) = 0;
  FUN_26cf05100();
  FUN_26cf4bb80(param_1);
  iVar5 = *(int *)(lVar18 + 0x25b8);
  if (iVar5 == 0) {
    *(undefined4 *)(lVar18 + 0x25b8) =
         *(undefined4 *)
          (*(longlong *)(lVar37 + 0x110) + -4 + (longlong)*(int *)(lVar37 + 0x108) * 4);
  }
  if ((param_3 & 0x20) == 0) {
    if ((param_3 & 8) == 0) {
      FUN_26cf38fe0(param_2,param_3);
    }
    uVar21 = *(uint *)(lVar18 + 0x25b4);
    uVar20 = uVar21 & 0x700000 | param_3;
    if ((param_3 & 0x700000) != 0) {
      uVar20 = param_3;
    }
  }
  else {
    uVar21 = *(uint *)(lVar18 + 0x25b4);
    uVar20 = param_3 & 0xff8ffff7 | 0x100008;
  }
  fVar54 = DAT_26d08d59c;
  fVar57 = *(float *)(*param_2 + 8);
  fVar52 = (float)((ulonglong)*(undefined8 *)*param_2 >> 0x20);
  fVar51 = (float)*(undefined8 *)*param_2;
  if ((uVar20 & 0x1800000) == 0) {
    uVar20 = uVar21 & 0x1800000 | uVar20;
  }
  if ((uVar20 & 0x6000000) == 0) {
    uVar20 = uVar21 & 0x6000000 | uVar20;
  }
  if ((uVar20 & 0x18000000) == 0) {
    uVar20 = uVar21 & 0x18000000 | uVar20;
  }
  uVar38 = uVar21 & 0xe00fffff | uVar20;
  uVar21 = uVar38 & 2;
  if (uVar21 == 0) {
    if ((uVar38 & 0x10) == 0) {
      fVar55 = *(float *)(lVar18 + 0xcbc) + fVar45;
      uVar24 = -(uint)(DAT_26d08d59c <= fVar46 - fVar55);
      fVar46 = (float)(~uVar24 & (uint)DAT_26d08d59c | (uint)(fVar46 - fVar55) & uVar24);
      fVar47 = fVar46 + fVar55;
    }
    else {
      fVar55 = 0.0;
      fVar46 = (float)(~-(uint)(DAT_26d08d59c <= fVar46) & (uint)DAT_26d08d59c |
                      (uint)fVar46 & -(uint)(DAT_26d08d59c <= fVar46));
      fVar47 = fVar46 + 0.0;
    }
    local_198 = 4;
    fVar23 = *(float *)param_2[1];
  }
  else {
    fVar23 = DAT_26d08d59c;
    if ((uVar38 & 0x10) == 0) {
      local_198 = 3;
      fVar55 = *(float *)(lVar18 + 0xcbc) + fVar45;
      uVar24 = -(uint)(DAT_26d08d59c <= fVar46 - fVar55);
      fVar46 = (float)(~uVar24 & (uint)DAT_26d08d59c | (uint)(fVar46 - fVar55) & uVar24);
      fVar47 = fVar46 + fVar55;
    }
    else {
      fVar55 = 0.0;
      local_198 = 3;
      fVar46 = (float)(~-(uint)(DAT_26d08d59c <= fVar46) & (uint)DAT_26d08d59c |
                      (uint)fVar46 & -(uint)(DAT_26d08d59c <= fVar46));
      fVar47 = fVar46 + 0.0;
    }
  }
  _local_138 = *param_2;
  fStack_12c = fVar23;
  auVar16 = _local_138;
  fVar58 = fStack_130;
  _local_138 = auVar16;
  if ((uVar20 & 0x10100000) == 0x10100000) {
    fVar59 = fVar57;
    if (fVar52 == 0.0) {
      local_138._4_4_ = fVar57;
      local_138._0_4_ = fVar57;
      _fStack_130 = auVar16._8_8_;
    }
    else {
      fVar42 = (float10)fVar51;
      do {
        fVar42 = fVar42 - (float10)(unkint10)(fVar42 / (float10)1) * (float10)1;
      } while ((in_FPUStatusWord & 0x400) != 0);
      if (NAN((float)fVar42)) {
        fmodf(fVar51,DAT_26d08d59c);
      }
      fVar51 = (float)fVar42 / DAT_26d08d668;
      iVar26 = (int)fVar51;
      fVar51 = fVar51 - (float)iVar26;
      fVar48 = (fVar54 - fVar52) * fVar57;
      fVar53 = (fVar54 - fVar52 * fVar51) * fVar57;
      fVar52 = (fVar54 - (fVar54 - fVar51) * fVar52) * fVar57;
      fVar51 = fStack_12c;
      fVar58 = fStack_130;
      switch(iVar26) {
      case 0:
        fStack_130 = fVar48;
        _local_138 = CONCAT412(fVar51,_local_138);
        auVar16 = _local_138;
        local_138._4_4_ = fVar52;
        local_138._0_4_ = fVar57;
        _fStack_130 = auVar16._8_8_;
        fVar59 = fVar52;
        fVar58 = fVar48;
        break;
      case 1:
        fStack_130 = fVar48;
        _local_138 = CONCAT412(fVar51,_local_138);
        auVar16 = _local_138;
        local_138._4_4_ = fVar57;
        local_138._0_4_ = fVar53;
        _fStack_130 = auVar16._8_8_;
        fVar58 = fVar48;
        fVar57 = fVar53;
        break;
      case 2:
        fStack_130 = fVar52;
        _local_138 = CONCAT412(fVar51,_local_138);
        auVar16 = _local_138;
        local_138._4_4_ = fVar57;
        local_138._0_4_ = fVar48;
        _fStack_130 = auVar16._8_8_;
        fVar58 = fVar52;
        fVar57 = fVar48;
        break;
      case 3:
        local_138._4_4_ = fVar53;
        local_138._0_4_ = fVar48;
        fVar59 = fVar53;
        fVar57 = fVar48;
        break;
      case 4:
        local_138._4_4_ = fVar48;
        local_138._0_4_ = fVar52;
        fVar59 = fVar48;
        fVar57 = fVar52;
        break;
      default:
        fStack_130 = fVar53;
        _local_138 = CONCAT412(fVar51,_local_138);
        auVar16 = _local_138;
        local_138._4_4_ = fVar48;
        local_138._0_4_ = fVar57;
        _fStack_130 = auVar16._8_8_;
        fVar59 = fVar48;
        fVar58 = fVar53;
      }
    }
  }
  else if ((~uVar38 & 0x8200000) == 0) {
    puVar60 = local_138 + 4;
    puVar62 = local_138 + 8;
    FUN_26cf34900();
    FUN_26ce90f80(param_2,local_138,local_138 + 4,local_138 + 8,puVar60,puVar62);
    uVar27 = (undefined4)((ulonglong)puVar62 >> 0x20);
    fVar59 = (float)local_138._4_4_;
    fVar58 = fStack_130;
    fVar57 = (float)local_138._0_4_;
  }
  else {
    fVar59 = (float)local_138._4_4_;
    fVar57 = (float)local_138._0_4_;
  }
  iVar26 = *(int *)(lVar18 + 0xd44);
  iVar36 = (int)((float)(~-(uint)(fVar57 < 0.0) & DAT_26d08d5f8 |
                        -(uint)(fVar57 < 0.0) & DAT_26d08d6e0) + fVar57 * DAT_26d08d66c);
  iVar40 = (int)(fVar59 * DAT_26d08d66c +
                (float)(~-(uint)(fVar59 < 0.0) & DAT_26d08d5f8 |
                       -(uint)(fVar59 < 0.0) & DAT_26d08d6e0));
  uVar4 = *(undefined4 *)(lVar37 + 0x11c);
  local_148 = CONCAT44(iVar40,iVar36);
  iVar34 = (int)(fVar58 * DAT_26d08d66c +
                (float)(~-(uint)(fVar58 < 0.0) & DAT_26d08d5f8 |
                       -(uint)(fVar58 < 0.0) & DAT_26d08d6e0));
  fVar57 = *(float *)(lVar37 + 0x118);
  iVar41 = (int)(DAT_26d08d66c * fVar23 +
                (float)(~-(uint)(fVar23 < 0.0) & DAT_26d08d5f8 |
                       DAT_26d08d6e0 & -(uint)(fVar23 < 0.0)));
  uStack_140 = CONCAT44(iVar41,iVar34);
  fVar51 = 0.0;
  if (iVar26 == 0) {
    fVar51 = fVar55;
  }
  *(float *)(lVar37 + 0x118) = fVar51 + fVar57;
  if ((uVar20 & 0x300000) == 0) {
    if ((uVar20 & 0x400000) != 0) {
      if ((uVar38 & 0x20) != 0) goto LAB_26cf06500;
      iVar26 = 0xff;
      if (iVar36 < 0x100) {
        iVar26 = iVar36;
      }
      _local_128 = (undefined1  [16])0x0;
      local_118 = (undefined1  [16])0x0;
      local_108 = (undefined1  [16])0x0;
      local_f8 = (undefined1  [16])0x0;
      if (iVar26 < 0) {
        iVar26 = 0;
      }
      iVar36 = 0xff;
      if (iVar40 < 0x100) {
        iVar36 = iVar40;
      }
      if (iVar36 < 0) {
        iVar36 = 0;
      }
      iVar40 = 0xff;
      if (iVar34 < 0x100) {
        iVar40 = iVar34;
      }
      if (iVar40 < 0) {
        iVar40 = 0;
      }
      if (uVar21 == 0) {
        uVar61 = CONCAT44(uVar27,iVar40);
        iVar34 = 0xff;
        if (iVar41 < 0x100) {
          iVar34 = iVar41;
        }
        if (iVar34 < 0) {
          iVar34 = 0;
        }
        FUN_26ce84ff0(local_128,0x40,"#%02X%02X%02X%02X",iVar26,iVar36,uVar61,iVar34);
        uVar27 = (undefined4)((ulonglong)uVar61 >> 0x20);
      }
      else {
        uVar61 = CONCAT44(uVar27,iVar40);
        FUN_26ce84ff0(local_128,0x40,"#%02X%02X%02X",iVar26,iVar36,uVar61);
        uVar27 = (undefined4)((ulonglong)uVar61 >> 0x20);
      }
      lVar39 = DAT_26d15c080;
      local_1b8 = local_128;
      local_150 = 0;
      *(uint *)(DAT_26d15c080 + 0x1e28) = *(uint *)(DAT_26d15c080 + 0x1e28) | 1;
      *(float *)(lVar39 + 0x1e40) = fVar46;
      uVar24 = FUN_26cf0cbc0("##Text",0,local_1b8,0x40,&local_150,CONCAT44(uVar27,8),0,0);
      if ((char)uVar24 != '\0') {
        while (((byte)(*local_1b8 - 9) < 0x1b &&
               ((0x4800001UL >> ((ulonglong)(*local_1b8 - 9) & 0x3f) & 1) != 0))) {
          local_1b8 = local_1b8 + 1;
        }
        local_148 = _DAT_26d08d680;
        uStack_140 = _UNK_26d08d688;
        if (uVar21 == 0) {
          plVar30 = localeconv();
          if ((*plVar30->decimal_point == '.') && (plVar30->decimal_point[1] == '\0')) {
            local_158 = local_1b8;
            sVar31 = strlen((char *)local_1b8);
            pbVar32 = local_1b8 + sVar31;
            local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
            if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf073e0;
            local_148 = CONCAT44(local_148._4_4_,(undefined4)local_150);
            local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
            if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf073e0;
            local_148 = CONCAT44((undefined4)local_150,(int)local_148);
            local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
            if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf073e0;
            uStack_140 = CONCAT44(uStack_140._4_4_,(undefined4)local_150);
            local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
            if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf073e0;
            uStack_140 = CONCAT44((undefined4)local_150,(int)uStack_140);
          }
          else {
LAB_26cf073e0:
            FUN_26ce82b90(local_1b8,"%02X%02X%02X%02X",&local_148,(longlong)&local_148 + 4,
                          &uStack_140,(longlong)&uStack_140 + 4);
          }
          if ((uVar38 & 8) == 0) goto LAB_26cf07530;
          if ((uVar38 & 0x10) != 0) goto LAB_26cf074f0;
          if (*(int *)(lVar18 + 0xd44) == 0) {
            *(ulonglong *)(lVar37 + 0x118) = CONCAT44(uVar4,fVar57 + 0.0);
          }
          else {
            *(ulonglong *)(lVar37 + 0x118) =
                 CONCAT44(uVar4,*(float *)(lVar18 + 0xcbc) + fVar46 + fVar57);
          }
          local_188 = 0;
          local_180 = 8;
          goto LAB_26cf06177;
        }
        plVar30 = localeconv();
        if ((*plVar30->decimal_point == '.') && (plVar30->decimal_point[1] == '\0')) {
          local_158 = local_1b8;
          sVar31 = strlen((char *)local_1b8);
          pbVar32 = local_1b8 + sVar31;
          local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
          if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf074b8;
          local_148 = CONCAT44(local_148._4_4_,(undefined4)local_150);
          local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
          if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf074b8;
          local_148 = CONCAT44((undefined4)local_150,(int)local_148);
          local_150 = FUN_26cf639b0(&local_158,pbVar32,2,0x10);
          if ((char)(local_150 >> 0x20) == '\0') goto LAB_26cf074b8;
          uStack_140 = CONCAT44(uStack_140._4_4_,(undefined4)local_150);
        }
        else {
LAB_26cf074b8:
          FUN_26ce82b90(local_1b8,"%02X%02X%02X",&local_148,(longlong)&local_148 + 4,&uStack_140);
        }
        if ((uVar38 & 8) == 0) {
LAB_26cf07530:
          FUN_26cf34d40("context",8);
          if ((uVar38 & 0x10) == 0) goto LAB_26cf07598;
          if (param_1 == lVar28) goto LAB_26cf06020;
          goto LAB_26cf07551;
        }
        if ((uVar38 & 0x10) != 0) {
LAB_26cf074f0:
          if ((param_1 == lVar28) || ((uVar38 & 0x80) != 0)) goto LAB_26cf06020;
          goto LAB_26cf0647f;
        }
        if (*(int *)(lVar18 + 0xd44) == 0) {
          *(ulonglong *)(lVar37 + 0x118) = CONCAT44(uVar4,fVar57 + 0.0);
        }
        else {
          *(ulonglong *)(lVar37 + 0x118) =
               CONCAT44(uVar4,*(float *)(lVar18 + 0xcbc) + fVar46 + fVar57);
        }
        local_188 = 0;
        local_180 = 8;
        goto LAB_26cf0617c;
      }
      if ((uVar38 & 8) == 0) {
        FUN_26cf34d40("context",8);
        if ((uVar38 & 0x10) == 0) {
LAB_26cf07598:
          local_180 = 0;
          goto LAB_26cf07518;
        }
        if (param_1 == lVar28) goto LAB_26cf064ec;
LAB_26cf07551:
        if ((uVar38 & 0x80) != 0) {
          if ((char)uVar24 != '\0') goto LAB_26cf06020;
          goto LAB_26cf064ec;
        }
      }
      else {
        if ((uVar38 & 0x10) == 0) {
          local_180 = 8;
LAB_26cf07518:
          local_188 = 0;
          iVar26 = *(int *)(lVar18 + 0xd44);
          goto LAB_26cf069c0;
        }
        if ((param_1 == lVar28) || ((uVar38 & 0x80) != 0)) goto LAB_26cf064ec;
      }
LAB_26cf0647f:
      fVar45 = *(float *)(lVar18 + 0xcbc);
      FUN_26cf54960();
      local_188 = 0;
      local_1b8 = (byte *)0x0;
      uVar25 = uVar24;
LAB_26cf064a0:
      cVar19 = (char)uVar24;
      fVar55 = fVar45 + fVar47;
LAB_26cf064a9:
      uVar24 = uVar25;
      *(float *)(lVar37 + 0x118) = fVar57 + fVar55;
      FUN_26cf4c820(param_1,lVar28,0);
      goto LAB_26cf0622a;
    }
    if ((uVar38 & 0x10) == 0) {
      local_188 = 0;
      uVar24 = 0;
      local_180 = uVar38 & 8;
      if ((uVar38 & 0x20) != 0) goto LAB_26cf0613f;
LAB_26cf069c0:
      fVar51 = 0.0;
      if (iVar26 != 0) {
        fVar51 = *(float *)(lVar18 + 0xcbc) + fVar46;
      }
      goto LAB_26cf0615d;
    }
LAB_26cf064dd:
    if ((param_1 != lVar28) && ((uVar38 & 0x80) == 0)) {
      local_188 = 0;
      uVar25 = 0;
      local_1b8 = (byte *)0x0;
      uVar22 = 0;
      goto LAB_26cf06534;
    }
LAB_26cf064e9:
    uVar24 = 0;
LAB_26cf064ec:
    local_1b8 = (byte *)0x0;
  }
  else {
    uVar25 = uVar38 & 0x20;
    if ((uVar38 & 0x20) == 0) {
      fVar51 = (float)local_198;
      uVar22 = uVar38 & 0x200800;
      fVar52 = fVar46 - (float)(int)(local_198 - 1) * *(float *)(lVar18 + 0xcbc);
      if (uVar22 == 0) {
        uVar25 = 0x1000;
        uVar29 = 0;
      }
      else {
        pcVar35 = "M:0.000";
        if ((uVar20 & 0x1000000) == 0) {
          pcVar35 = "M:000";
        }
        fVar23 = (float)FUN_26cf17290(pcVar35);
        uVar29 = 0;
        if (fVar23 < (float)(int)(fVar52 / fVar51)) {
          uVar29 = (ulonglong)(2 - ((uVar20 & 0x200000) == 0));
        }
      }
      lVar39 = DAT_26d15c080;
      iVar26 = -(uint)((uVar38 & 0x80000) == 0);
      fVar23 = fVar54;
      if ((uVar38 & 0x80000) != 0) {
        fVar23 = 0.0;
      }
      local_180 = uVar38 & 8;
      if (local_180 == 0) {
        local_178 = (float)(int)(fVar52 / fVar51);
        uVar24 = *(uint *)(DAT_26d15c080 + 0x1e28);
        *(uint *)(DAT_26d15c080 + 0x1e28) = uVar24 | 1;
        *(uint *)(lVar39 + 0x1e40) =
             ~-(uint)(fVar54 <= local_178) & (uint)fVar54 |
             (uint)local_178 & -(uint)(fVar54 <= local_178);
        if (uVar22 == 0) {
          *(undefined4 *)(lVar39 + 0x1e5c) = 0xff1414f0;
          *(uint *)(lVar39 + 0x1e28) = uVar24 | 0x21;
        }
        if ((uVar20 & 0x1000000) == 0) {
          auVar16._12_4_ = 0;
          auVar16._0_12_ = stack0xfffffffffffffedc;
          _local_128 = auVar16 << 0x20;
          local_150 = CONCAT44(local_150._4_4_,iVar26) & 0xffffffff000000ff;
          uVar24 = FUN_26cf07720(&DAT_26d13c643,4,&local_148);
          local_188 = 0;
        }
        else {
          auVar13._12_4_ = 0;
          auVar13._0_12_ = stack0xfffffffffffffedc;
          _local_128 = auVar13 << 0x20;
          local_150 = CONCAT44(local_150._4_4_,fVar23);
          uVar24 = FUN_26cf07720(&DAT_26d13c643,8,local_138);
          local_188 = (byte)uVar24;
        }
        lVar39 = 1;
        FUN_26cf34d40("context",8);
        do {
          FUN_26cf54960();
          lVar3 = DAT_26d15c080;
          fVar58 = (float)(int)(((float)((int)lVar39 + 1) * fVar52) / fVar51);
          uVar25 = *(uint *)(DAT_26d15c080 + 0x1e28);
          local_178 = fVar58 - local_178;
          *(uint *)(DAT_26d15c080 + 0x1e28) = uVar25 | 1;
          uVar43 = -(uint)(fVar54 <= local_178);
          *(uint *)(lVar3 + 0x1e40) = (uint)local_178 & uVar43 | ~uVar43 & (uint)fVar54;
          if (uVar22 == 0) {
            uVar27 = *(undefined4 *)(&DAT_26d090f70 + lVar39 * 4);
            *(uint *)(lVar3 + 0x1e28) = uVar25 | 0x21;
            *(undefined4 *)(lVar3 + 0x1e5c) = uVar27;
          }
          if ((uVar20 & 0x1000000) == 0) {
            auVar15._12_4_ = 0;
            auVar15._0_12_ = stack0xfffffffffffffedc;
            _local_128 = auVar15 << 0x20;
            local_150 = CONCAT44(local_150._4_4_,iVar26) & 0xffffffff000000ff;
            uVar25 = FUN_26cf07720((&PTR_DAT_26d12fea0)[lVar39],4,(longlong)&local_148 + lVar39 * 4)
            ;
            uVar24 = uVar24 | uVar25;
          }
          else {
            auVar14._12_4_ = 0;
            auVar14._0_12_ = stack0xfffffffffffffedc;
            _local_128 = auVar14 << 0x20;
            local_150 = CONCAT44(local_150._4_4_,fVar23);
            uVar25 = FUN_26cf07720((&PTR_DAT_26d12fea0)[lVar39],8,local_138 + lVar39 * 4);
            uVar24 = uVar24 | uVar25;
            local_188 = local_188 | (byte)uVar24;
          }
          lVar39 = lVar39 + 1;
          FUN_26cf34d40("context",8);
          local_178 = fVar58;
        } while ((int)lVar39 < (int)local_198);
LAB_26cf068d5:
        if ((uVar38 & 0x10) == 0) {
LAB_26cf06aa5:
          iVar26 = *(int *)(lVar18 + 0xd44);
          goto LAB_26cf069c0;
        }
        local_1b8 = (byte *)0x0;
        uVar22 = uVar24;
        goto LAB_26cf0621a;
      }
      local_160 = (float)(int)(fVar52 / fVar51);
      uVar24 = *(uint *)(DAT_26d15c080 + 0x1e28);
      *(uint *)(DAT_26d15c080 + 0x1e28) = uVar24 | 1;
      *(uint *)(lVar39 + 0x1e40) =
           ~-(uint)(fVar54 <= local_160) & (uint)fVar54 |
           -(uint)(fVar54 <= local_160) & (uint)local_160;
      if ((uVar20 & 0x1000000) != 0) {
        if (uVar22 == 0) {
          *(undefined4 *)(lVar39 + 0x1e5c) = 0xff1414f0;
          *(uint *)(lVar39 + 0x1e28) = uVar24 | 0x21;
        }
        auVar11._12_4_ = 0;
        auVar11._0_12_ = stack0xfffffffffffffedc;
        _local_128 = auVar11 << 0x20;
        uVar61 = CONCAT44(uVar63,uVar25);
        local_150 = CONCAT44(local_150._4_4_,fVar23);
        uVar24 = FUN_26cf07720(&DAT_26d13c643,8,local_138);
        local_188 = (byte)uVar24;
        lVar39 = 1;
        do {
          uVar27 = (undefined4)((ulonglong)uVar61 >> 0x20);
          FUN_26cf54960();
          lVar3 = DAT_26d15c080;
          fVar58 = (float)(int)(((float)((int)lVar39 + 1) * fVar52) / fVar51);
          uVar43 = *(uint *)(DAT_26d15c080 + 0x1e28);
          local_160 = fVar58 - local_160;
          *(uint *)(DAT_26d15c080 + 0x1e28) = uVar43 | 1;
          uVar44 = -(uint)(fVar54 <= local_160);
          *(uint *)(lVar3 + 0x1e40) = (uint)local_160 & uVar44 | ~uVar44 & (uint)fVar54;
          if (uVar22 == 0) {
            uVar63 = *(undefined4 *)(&DAT_26d090f70 + lVar39 * 4);
            *(uint *)(lVar3 + 0x1e28) = uVar43 | 0x21;
            *(undefined4 *)(lVar3 + 0x1e5c) = uVar63;
          }
          lVar17 = uVar29 * 4 + lVar39;
          lVar3 = lVar39 * 4;
          auVar12._12_4_ = 0;
          auVar12._0_12_ = stack0xfffffffffffffedc;
          _local_128 = auVar12 << 0x20;
          ppuVar1 = &PTR_DAT_26d12fea0 + lVar39;
          lVar39 = lVar39 + 1;
          local_150 = CONCAT44(local_150._4_4_,fVar23);
          uVar61 = CONCAT44(uVar27,uVar25);
          uVar43 = FUN_26cf07720(*ppuVar1,8,local_138 + lVar3,uVar22,local_128,&local_150,
                                 (&PTR_s__0_3f_26d12fe40)[lVar17],uVar61);
          uVar24 = uVar24 | uVar43;
          local_188 = local_188 | (byte)uVar24;
          local_160 = fVar58;
        } while ((int)lVar39 < (int)local_198);
        goto LAB_26cf068d5;
      }
      if (uVar22 == 0) {
        *(undefined4 *)(lVar39 + 0x1e5c) = 0xff1414f0;
        *(uint *)(lVar39 + 0x1e28) = uVar24 | 0x21;
      }
      auVar9._12_4_ = 0;
      auVar9._0_12_ = stack0xfffffffffffffedc;
      _local_128 = auVar9 << 0x20;
      local_150 = CONCAT44(local_150._4_4_,iVar26) & 0xffffffff000000ff;
      uVar24 = FUN_26cf07720(&DAT_26d13c643,4,&local_148);
      lVar39 = 1;
      do {
        FUN_26cf54960();
        lVar3 = DAT_26d15c080;
        fVar23 = (float)(int)(((float)((int)lVar39 + 1) * fVar52) / fVar51);
        uVar25 = *(uint *)(DAT_26d15c080 + 0x1e28);
        local_160 = fVar23 - local_160;
        *(uint *)(DAT_26d15c080 + 0x1e28) = uVar25 | 1;
        uVar43 = -(uint)(fVar54 <= local_160);
        *(uint *)(lVar3 + 0x1e40) = (uint)local_160 & uVar43 | ~uVar43 & (uint)fVar54;
        if (uVar22 == 0) {
          uVar27 = *(undefined4 *)(&DAT_26d090f70 + lVar39 * 4);
          *(uint *)(lVar3 + 0x1e28) = uVar25 | 0x21;
          *(undefined4 *)(lVar3 + 0x1e5c) = uVar27;
        }
        lVar3 = lVar39 * 4;
        auVar10._12_4_ = 0;
        auVar10._0_12_ = stack0xfffffffffffffedc;
        _local_128 = auVar10 << 0x20;
        ppuVar1 = &PTR_DAT_26d12fea0 + lVar39;
        lVar39 = lVar39 + 1;
        local_150 = CONCAT44(local_150._4_4_,iVar26) & 0xffffffff000000ff;
        uVar25 = FUN_26cf07720(*ppuVar1,4,(longlong)&local_148 + lVar3);
        uVar24 = uVar24 | uVar25;
        local_160 = fVar23;
      } while ((int)lVar39 < (int)local_198);
      if ((uVar38 & 0x10) == 0) {
        local_188 = 0;
        goto LAB_26cf06aa5;
      }
      if ((param_1 != lVar28) && ((uVar38 & 0x80) == 0)) {
        fVar45 = *(float *)(lVar18 + 0xcbc);
        FUN_26cf54960();
        local_188 = 0;
        local_1b8 = (byte *)0x0;
        uVar25 = uVar24;
        goto LAB_26cf064a0;
      }
      if ((char)uVar24 == '\0') goto LAB_26cf064e9;
LAB_26cf06020:
      auVar49._0_4_ = (float)(int)local_148;
      auVar49._4_4_ = (float)local_148._4_4_;
      auVar49._8_4_ = (float)(int)uStack_140;
      auVar49._12_4_ = (float)uStack_140._4_4_;
      auVar50._4_4_ = DAT_26d08d66c;
      auVar50._0_4_ = DAT_26d08d66c;
      auVar50._8_4_ = DAT_26d08d66c;
      auVar50._12_4_ = DAT_26d08d66c;
      _local_138 = divps(auVar49,auVar50);
    }
    else {
      if ((uVar20 & 0x400000) == 0) {
        if ((uVar38 & 0x10) != 0) goto LAB_26cf064dd;
      }
      else {
LAB_26cf06500:
        if ((uVar38 & 0x10) != 0) {
          if ((param_1 != lVar28) && ((uVar38 & 0x80) == 0)) {
            FUN_26cf54960();
            *(float *)(lVar37 + 0x118) = fVar57 + fVar55;
            FUN_26cf4c820(param_1,lVar28,0);
          }
          goto LAB_26cf064e9;
        }
      }
LAB_26cf0613f:
      local_188 = 0;
      local_180 = uVar38 & 8;
      uVar24 = 0;
      fVar51 = 0.0;
LAB_26cf0615d:
      *(ulonglong *)(lVar37 + 0x118) = CONCAT44(uVar4,fVar51 + fVar57);
      if (uVar21 == 0) {
LAB_26cf06177:
        fVar54 = *(float *)param_2[1];
      }
LAB_26cf0617c:
      local_1a0 = &local_150;
      local_1b8 = local_128;
      local_150 = 0;
      uStack_120._4_4_ = fVar54;
      uStack_120._0_4_ = *(undefined4 *)(*param_2 + 8);
      local_128 = (undefined1  [8])*(undefined8 *)*param_2;
      cVar19 = FUN_26cf0b550("##ColorButton",local_1b8,uVar38,local_1a0);
      if ((cVar19 != '\0') && ((uVar38 & 4) == 0)) {
        *(undefined1 (*) [8])(lVar18 + 0x25cc) = local_128;
        *(undefined8 *)(lVar18 + 0x25d4) = uStack_120;
        FUN_26cf56a00("picker",0);
        lVar39 = DAT_26d15c080;
        fVar46 = *(float *)(lVar18 + 0xcb8);
        fVar54 = *(float *)(lVar18 + 0x1e6c);
        fVar51 = *(float *)(lVar18 + 0x1e78);
        *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 1;
        *(undefined8 *)(lVar39 + 0x1ec8) = 0;
        *(undefined4 *)(lVar39 + 0x1eb4) = 1;
        *(ulonglong *)(lVar39 + 0x1ec0) = CONCAT44(fVar46 + fVar51,fVar54 + 0.0);
      }
      if (local_180 == 0) {
        FUN_26cf34d40("context",8);
      }
      cVar19 = FUN_26cf05340("picker",0);
      uVar22 = uVar24;
      if (cVar19 == '\0') {
        local_1b8 = (byte *)0x0;
      }
      else {
        local_1b8 = *(byte **)(lVar18 + 0x1488);
        if (*(short *)((longlong)local_1b8 + 0xda) == 1) {
          lVar39 = DAT_26d15c080;
          if (param_1 != lVar28) {
            FUN_26cf4c820(param_1,lVar28,0);
            lVar39 = DAT_26d15c080;
            lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
            *(undefined1 *)(lVar3 + 0xce) = 1;
            if (*(char *)(lVar3 + 0xd1) == '\0') {
              local_150 = 0;
              FUN_26cf50b50(local_1a0);
            }
          }
          fVar46 = DAT_26d08d690;
          *(uint *)(lVar39 + 0x1e28) = *(uint *)(lVar39 + 0x1e28) | 1;
          *(float *)(lVar39 + 0x1e40) = fVar46 * fVar45;
          uVar22 = 0;
          uVar25 = FUN_26cf17410("##picker",param_2,param_3 & 0x1f8c0002 | 0x704080,lVar18 + 0x25cc)
          ;
          uVar24 = uVar24 | uVar25;
        }
        else {
          local_1b8 = (byte *)0x0;
        }
        FUN_26cf4fdf0();
      }
LAB_26cf0621a:
      cVar19 = (char)uVar22;
      if ((param_1 != lVar28) && (uVar25 = uVar24, (uVar38 & 0x80) == 0)) {
LAB_26cf06534:
        uVar24 = uVar22;
        cVar19 = (char)uVar24;
        fVar45 = *(float *)(lVar18 + 0xcbc);
        FUN_26cf54960();
        if ((uVar38 & 0x20) == 0) goto LAB_26cf064a0;
        goto LAB_26cf064a9;
      }
LAB_26cf0622a:
      if (cVar19 == '\0') goto LAB_26cf0629a;
      if (local_188 == 0) goto LAB_26cf06020;
    }
    auVar56 = local_138;
    fVar45 = fStack_130;
    if ((~uVar38 & 0x8200000) == 0) {
      *(undefined1 (*) [8])(lVar18 + 0x25c0) = local_138;
      FUN_26cf34720();
      fVar45 = fStack_130;
      auVar56 = local_138;
      *(undefined4 *)(lVar18 + 0x25bc) = *(undefined4 *)(lVar18 + 0x25b8);
      uStack_120._4_4_ = 0;
      _local_128 = local_138._0_12_;
      uVar27 = FUN_26cf3d0b0(local_128);
      *(undefined4 *)(lVar18 + 0x25c8) = uVar27;
    }
    if ((uVar20 & 0x10100000) == 0x10100000) {
      FUN_26cf34900();
      auVar56 = local_138;
      fVar45 = fStack_130;
    }
    *(undefined1 (*) [8])*param_2 = auVar56;
    *(float *)(*param_2 + 8) = fVar45;
    if (uVar21 == 0) {
      uVar24 = 1;
      local_1b8 = (byte *)0x0;
      *(float *)param_2[1] = fStack_12c;
    }
    else {
      local_1b8 = (byte *)0x0;
      uVar24 = 1;
    }
  }
LAB_26cf0629a:
  if (iVar5 == 0) {
    *(undefined4 *)(lVar18 + 0x25b8) = 0;
  }
  FUN_26cf4bb20();
  FUN_26cf4fac0();
  if ((((*(byte *)(lVar18 + 0x1e68) & 1) == 0) ||
      ((*(uint *)(lVar18 + 0x1e64) & 0x800) != 0 || (uVar38 & 0x200) != 0)) ||
     (cVar19 = FUN_26cf32de0(), cVar19 == '\0')) {
LAB_26cf062da:
    if ((local_1b8 != (byte *)0x0) && (iVar5 = *(int *)(lVar18 + 0x14fc), iVar5 != 0)) {
LAB_26cf062ec:
      if ((byte *)*(longlong *)(lVar18 + 0x1520) == local_1b8) {
        *(int *)(lVar18 + 0x1e60) = iVar5;
        if ((char)uVar24 == '\0') {
          return uVar24;
        }
        goto LAB_26cf06567;
      }
    }
    if ((char)uVar24 == '\0') {
      return uVar24;
    }
  }
  else {
    plVar33 = (longlong *)FUN_26cf38c80("_COL3F",0);
    if (plVar33 == (longlong *)0x0) {
      plVar33 = (longlong *)FUN_26cf38c80("_COL4F",0);
      lVar37 = DAT_26d15c080;
      if (plVar33 == (longlong *)0x0) {
        *(undefined1 *)(DAT_26d15c080 + 0x2202) = 0;
        if (*(char *)(lVar37 + 0x224a) != '\0') {
          FUN_26cf1f4d0();
        }
        goto LAB_26cf062da;
      }
LAB_26cf06da6:
      puVar6 = (undefined8 *)*plVar33;
      lVar37 = (ulonglong)local_198 * 4;
      if ((uint)lVar37 < 0x10) {
        uVar61 = *(undefined8 *)((longlong)puVar6 + lVar37 + -8);
        *(undefined8 *)*param_2 = *puVar6;
        *(undefined8 *)(param_2[-1] + lVar37 + 4) = uVar61;
      }
      else {
        uVar8 = puVar6[1];
        puVar2 = (undefined8 *)((longlong)puVar6 + lVar37 + -0x10);
        uVar61 = *puVar2;
        uVar7 = puVar2[1];
        *(undefined8 *)*param_2 = *puVar6;
        *(undefined8 *)(*param_2 + 8) = uVar8;
        *(undefined8 *)(param_2[-2] + lVar37 + 8) = uVar61;
        *(undefined8 *)((longlong)(param_2[-2] + lVar37 + 8) + 8) = uVar7;
      }
    }
    else {
      puVar6 = (undefined8 *)*plVar33;
      *(undefined8 *)*param_2 = *puVar6;
      *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(puVar6 + 1);
      plVar33 = (longlong *)FUN_26cf38c80("_COL4F",0);
      if (plVar33 != (longlong *)0x0) goto LAB_26cf06da6;
    }
    if ((uVar20 & 0x10000000) != 0) {
      FUN_26cf34900();
    }
    pbVar32 = (byte *)(DAT_26d15c080 + 0x224a);
    uVar24 = (uint)*pbVar32;
    *(undefined1 *)(DAT_26d15c080 + 0x2202) = 0;
    if (*pbVar32 == 0) {
      if (((local_1b8 != (byte *)0x0) && (*(int *)(lVar18 + 0x14fc) != 0)) &&
         (local_1b8 == (byte *)*(longlong *)(lVar18 + 0x1520))) {
        *(int *)(lVar18 + 0x1e60) = *(int *)(lVar18 + 0x14fc);
        goto LAB_26cf06567;
      }
    }
    else {
      FUN_26cf1f4d0();
      if ((local_1b8 != (byte *)0x0) && (iVar5 = *(int *)(lVar18 + 0x14fc), iVar5 != 0))
      goto LAB_26cf062ec;
    }
  }
  if (*(int *)(lVar18 + 0x1e60) == 0) {
    return 1;
  }
LAB_26cf06567:
  FUN_26cf23750();
  return 1;
}


/* Address: 26cf07720; Name: FUN_26cf07720; Status: ok */

uint FUN_26cf07720(undefined8 param_1,int param_2,void *param_3,undefined8 param_4,longlong param_5,
                  longlong param_6,undefined *param_7,uint param_8)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  undefined8 in_stack_fffffffffffffef8;
  undefined *puVar21;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar22;
  uint local_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  
  lVar4 = DAT_26d15c080;
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return 0;
  }
  iVar8 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar1 + 0x110) + -4 + (longlong)*(int *)(lVar1 + 0x108) * 4)
                       );
  local_a0 = (float)FUN_26cf1f2d0();
  local_d0 = 0;
  if ((*(byte *)(lVar4 + 0x1e28) & 0x20) != 0) {
    local_d0 = *(uint *)(lVar4 + 0x1e5c);
  }
  uVar12 = FUN_26cf334a0(param_1);
  uVar13 = FUN_26cf17290(param_1,uVar12,DAT_26d08d5fc);
  auVar3 = local_98;
  fVar9 = (float)uVar13;
  local_b8 = *(undefined8 *)(lVar1 + 0x118);
  fVar19 = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20);
  local_a8 = (float)local_b8;
  fStack_a4 = (float)((ulonglong)local_b8 >> 0x20);
  fStack_9c = *(float *)(lVar4 + 0xca8) + *(float *)(lVar4 + 0xca8) +
              (float)((ulonglong)uVar13 >> 0x20) + fVar19;
  fVar17 = (float)*(undefined8 *)(lVar1 + 0x118);
  local_a0 = local_a0 + fVar17;
  if (fVar9 <= 0.0) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = fVar9 + *(float *)(lVar4 + 0xcbc);
  }
  uVar15 = param_8 & 0x80;
  local_b0 = CONCAT44(fStack_9c + 0.0,fVar20 + local_a0);
  local_98._4_4_ = (fStack_9c + 0.0) - fVar19;
  local_98._0_4_ = (fVar20 + local_a0) - fVar17;
  uVar16 = uVar15 >> 7 ^ 1;
  local_98._8_8_ = auVar3._8_8_;
  FUN_26cf50b50(local_98);
  uVar10 = FUN_26cf4cec0(&local_b8,iVar8,&local_a8,uVar16 << 0x14);
  if ((char)uVar10 == '\0') {
    return uVar10;
  }
  if (param_7 == (undefined *)0x0) {
    param_7 = (&PTR_DAT_26d090870)[(longlong)param_2 * 4];
  }
  bVar5 = FUN_26cf20ce0(&local_a8,iVar8,*(undefined4 *)(lVar4 + 0x1e64));
  if (uVar15 == 0) {
    if ((*(int *)(DAT_26d15c080 + 0x14fc) != iVar8) || (*(int *)(DAT_26d15c080 + 0x25a0) != iVar8))
    {
      if (bVar5 != 0) goto LAB_26cf07cf0;
      if (iVar8 != *(int *)(lVar4 + 0x1fec)) goto LAB_26cf07934;
      goto LAB_26cf07b80;
    }
LAB_26cf07c20:
    if (((param_8 & 0x200) != 0) && (param_5 != 0 || param_6 != 0)) {
      lVar1 = param_5;
      lVar4 = param_6;
      if ((param_5 == 0) ||
         ((param_6 == 0 || (iVar14 = FUN_26cf27df0(param_2,param_5,param_6), iVar14 == -1))))
      goto LAB_26cf07f00;
      if (iVar14 == 0) {
        iVar14 = FUN_26cf27df0(param_2,param_5,DAT_26d15c080 + 0x25a4);
        lVar1 = 0;
        lVar4 = 0;
        if ((param_8 & 0x400) != 0 || iVar14 != 0) {
          lVar1 = param_5;
          lVar4 = param_6;
        }
        goto LAB_26cf07f00;
      }
    }
    param_6 = 0;
    param_5 = 0;
    lVar1 = param_5;
    lVar4 = param_6;
LAB_26cf07f00:
    param_6 = lVar4;
    param_5 = lVar1;
    uVar10 = FUN_26cf2b840(&local_a8,iVar8,param_1,param_2,param_3,param_7,param_5,param_6);
    return uVar10;
  }
  if (bVar5 == 0) {
    if (*(int *)(lVar4 + 0x1fec) == iVar8) goto LAB_26cf07d48;
LAB_26cf07934:
    iVar14 = *(int *)(lVar4 + 0x14fc);
LAB_26cf0793a:
    if (iVar8 != iVar14) goto LAB_26cf07943;
LAB_26cf07ec0:
    iVar14 = 9;
  }
  else {
LAB_26cf07cf0:
    cVar6 = FUN_26cf236a0(0,0,iVar8);
    if ((*(short *)(lVar4 + 0xb3a) == 2) &&
       (cVar7 = FUN_26cf1ebc0(0x290,iVar8), lVar2 = DAT_26d15c080, cVar7 != '\0')) {
      *(int *)(DAT_26d15c080 + 0x1c38) = iVar8;
      *(int *)(lVar2 + 0x1c34) = iVar8;
      *(undefined2 *)(lVar2 + 0x1c3c) = 0;
      if (uVar15 == 0) {
LAB_26cf07fa9:
        memcpy((void *)(lVar4 + 0x1538),param_3,
               *(size_t *)(&DAT_26d090860 + (longlong)param_2 * 0x20));
        goto LAB_26cf07c20;
      }
LAB_26cf07d48:
      memcpy((void *)(lVar4 + 0x1538),param_3,*(size_t *)(&DAT_26d090860 + (longlong)param_2 * 0x20)
            );
      FUN_26cf139d0(iVar8,lVar1);
      FUN_26cf0ad40(iVar8,lVar1);
      FUN_26cf0bf60(lVar1,0);
      iVar14 = *(int *)(lVar4 + 0x14fc);
      *(undefined4 *)(lVar4 + 0x1e10) = 3;
      goto LAB_26cf0793a;
    }
    lVar2 = DAT_26d15c080;
    if (cVar6 != '\0') {
      *(int *)(DAT_26d15c080 + 0x1c38) = iVar8;
      *(int *)(lVar2 + 0x1c34) = iVar8;
      *(undefined2 *)(lVar2 + 0x1c3c) = 0;
      if (uVar15 == 0) {
        if (*(char *)(lVar4 + 0x11c) != '\0') goto LAB_26cf07fa9;
        if (*(int *)(lVar4 + 0x1fec) == iVar8) goto LAB_26cf07b80;
        if ((*(char *)(lVar4 + 0x7d) != '\0') && (iVar8 == *(int *)(lVar4 + 0x14fc)))
        goto LAB_26cf07bad;
      }
      goto LAB_26cf07d48;
    }
    if (*(int *)(lVar4 + 0x1fec) == iVar8) {
      if (uVar15 == 0) {
LAB_26cf07b80:
        if ((*(byte *)(lVar4 + 0x1ff8) & 1) != 0) goto LAB_26cf07fa9;
        if (((*(char *)(lVar4 + 0x7d) != '\0') && (iVar8 == *(int *)(lVar4 + 0x14fc))) &&
           (bVar5 != 0)) {
LAB_26cf07bad:
          cVar6 = *(char *)(lVar4 + 0xb4e);
          if (cVar6 != '\0') goto LAB_26cf07bbe;
        }
      }
      goto LAB_26cf07d48;
    }
    iVar14 = *(int *)(lVar4 + 0x14fc);
    if ((*(char *)(lVar4 + 0x7d) == '\0') || ((char)uVar16 == '\0')) goto LAB_26cf0793a;
    if (iVar8 == iVar14) {
      cVar6 = '\0';
      if (*(char *)(lVar4 + 0xb4e) != '\0') {
LAB_26cf07bbe:
        fVar17 = DAT_26d08d5f8 * *(float *)(lVar4 + 0x90);
        if (fVar17 < 0.0) {
          fVar17 = *(float *)(DAT_26d15c080 + 0x90);
        }
        if (*(float *)(DAT_26d15c080 + 0xbb4) < fVar17 * fVar17) {
          *(int *)(lVar4 + 0x1fec) = iVar8;
          *(undefined4 *)(lVar4 + 0x1ff8) = 1;
          if (cVar6 == '\0') goto LAB_26cf07c20;
          goto LAB_26cf07fa9;
        }
        if (cVar6 == '\0') goto LAB_26cf07934;
        goto LAB_26cf07d48;
      }
      goto LAB_26cf07ec0;
    }
LAB_26cf07943:
    iVar14 = bVar5 + 7;
  }
  uVar11 = FUN_26cf0c540(iVar14);
  FUN_26cf28f90(&local_a8,iVar8,0);
  FUN_26cf12d40(CONCAT44(fStack_a4,local_a8),CONCAT44(fStack_9c,local_a0),uVar11,0,
                CONCAT44(uVar18,*(undefined4 *)(lVar4 + 0xcac)));
  if (local_d0 != 0) {
    uVar18 = *(undefined4 *)(lVar4 + 0xcac);
    if (*(float *)(lVar4 + 0xd40) <= 0.0) goto LAB_26cf079b7;
    if (*(float *)(DAT_26d15c080 + 0xc64) < DAT_26d08d59c) {
      local_d0 = (int)(longlong)((float)(local_d0 >> 0x18) * *(float *)(DAT_26d15c080 + 0xc64)) <<
                 0x18 | local_d0 & 0xffffff;
    }
    if (local_a0 <= DAT_26d08d59c + local_a8) goto LAB_26cf079b7;
    FUN_26cf3e960(*(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x2c8),&local_a8,local_d0)
    ;
  }
  uVar18 = *(undefined4 *)(lVar4 + 0xcac);
LAB_26cf079b7:
  FUN_26cf2d940(CONCAT44(fStack_a4,local_a8),CONCAT44(fStack_9c,local_a0),uVar18);
  uVar13 = CONCAT44(uVar22,param_8);
  puVar21 = param_7;
  bVar5 = FUN_26cf1a2d0(iVar8,param_2,param_3);
  if (bVar5 != 0) {
    FUN_26cf23750(iVar8);
  }
  local_98 = (undefined1  [16])0x0;
  local_88 = (undefined1  [16])0x0;
  local_78 = (undefined1  [16])0x0;
  local_68 = (undefined1  [16])0x0;
  iVar8 = FUN_26cf349b0(local_98,0x40,param_2,param_3,param_7,param_6,puVar21,uVar13);
  lVar1 = DAT_26d15c080;
  if (*(char *)(lVar4 + 0x27c0) != '\0') {
    *(undefined **)(DAT_26d15c080 + 0x27e8) = PTR_DAT_26d08d620;
    *(undefined **)(lVar1 + 0x27f0) = &DAT_26d13aa8b;
  }
  local_c0 = 0x3f0000003f000000;
  FUN_26cf2e410(&local_a8,&local_a0,local_98,local_98 + iVar8,0,&local_c0,0);
  if (0.0 < fVar9) {
    FUN_26cf09ad0(CONCAT44((float)*(undefined8 *)(lVar4 + 0xca8) + fStack_a4,
                           (float)((ulonglong)*(undefined8 *)(lVar4 + 0xcb8) >> 0x20) + local_a0),
                  param_1,uVar12,0);
  }
  return (uint)bVar5;
}


/* Address: 26cf080c0; Name: FUN_26cf080c0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf08852) */
/* WARNING: Removing unreachable block (ram,0x00026cf08817) */

void FUN_26cf080c0(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  undefined4 *puVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  longlong lVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  bool bVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int local_c0;
  char local_aa;
  char local_a9;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  lVar8 = DAT_26d15c080;
  lVar2 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar2 + 0xce) = 1;
  piVar3 = *(int **)(lVar2 + 0x1c8);
  FUN_26cf1d0d0();
  if ((1 < piVar3[4]) && (FUN_26cf12100(), 1 < piVar3[0x1d])) {
    uVar14 = *(undefined8 *)(lVar2 + 0x2c8);
    FUN_26cf03c80(piVar3 + 0x1c,uVar14,0);
    FUN_26cf03d80(piVar3 + 0x1c,uVar14);
  }
  uVar11 = piVar3[1];
  uVar25 = -(uint)((float)piVar3[8] < *(float *)(lVar2 + 0x11c));
  fVar28 = (float)(~uVar25 & piVar3[8] | (uint)*(float *)(lVar2 + 0x11c) & uVar25);
  piVar3[8] = (int)fVar28;
  *(float *)(lVar2 + 0x11c) = fVar28;
  if ((uVar11 & 0x10) == 0) {
    *(int *)(lVar2 + 0x130) = piVar3[10];
  }
  fVar7 = DAT_26d08d4a0;
  fVar6 = DAT_26d08d498;
  lVar23 = *(longlong *)(DAT_26d15c080 + 0x1488);
  lVar18 = DAT_26d15c080;
  if (((uVar11 & 1) == 0) && (*(char *)(lVar2 + 0xd1) == '\0')) {
    uVar19 = 0;
    if (1 < piVar3[4]) {
      lVar23 = 0x1c;
      if (*(float *)(lVar2 + 0x274) <= fVar28) {
        fVar28 = *(float *)(lVar2 + 0x274);
      }
      iVar22 = 1;
      uVar25 = -(uint)((float)piVar3[9] < *(float *)(lVar2 + 0x26c));
      fVar29 = (float)(~uVar25 & piVar3[9] | (uint)*(float *)(lVar2 + 0x26c) & uVar25);
      if ((uVar11 & 2) == 0) {
        local_c0 = -1;
        do {
          lVar18 = *(longlong *)(piVar3 + 0x1a);
          lVar4 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x1c8);
          if (lVar4 == 0) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = (*(float *)(lVar4 + 0x18) - *(float *)(lVar4 + 0x14)) *
                     *(float *)(*(longlong *)(lVar4 + 0x68) + lVar23) + *(float *)(lVar4 + 0x14);
          }
          fVar27 = *(float *)(lVar2 + 0x28) + fVar27;
          iVar12 = *piVar3;
          fVar26 = (float)(int)(*(float *)(lVar8 + 0x11b0) * fVar6);
          local_a8 = CONCAT44(fVar29,fVar27 - fVar26);
          uStack_a0 = CONCAT44(fVar28,fVar26 + fVar27);
          cVar10 = FUN_26cf4cec0(&local_a8,iVar12 + iVar22,0,2);
          if (cVar10 != '\0') {
            local_a9 = '\0';
            local_aa = '\0';
            FUN_26cf21dc0(&local_a8,iVar12 + iVar22,&local_a9,&local_aa,0);
            if ((local_a9 != '\0') || (uVar14 = 0x1c, local_aa != '\0')) {
              uVar14 = 0x1d;
              *(undefined4 *)(DAT_26d15c080 + 0x2470) = 4;
              if ((local_aa != '\0') && (uVar14 = 0x1e, (*(byte *)(lVar18 + 8 + lVar23) & 2) == 0))
              {
                local_c0 = iVar22;
              }
            }
            uVar11 = FUN_26cf0c540(uVar14);
            if (0xffffff < uVar11) {
              lVar18 = *(longlong *)(lVar2 + 0x2c8);
              fVar26 = DAT_26d08d494 + fVar29;
              iVar12 = *(int *)(lVar18 + 0x50);
              if (iVar12 == *(int *)(lVar18 + 0x54)) {
                if (iVar12 == 0) {
                  iVar21 = 8;
                }
                else {
                  iVar15 = iVar12 / 2 + iVar12;
                  iVar21 = iVar12 + 1;
                  if (iVar12 + 1 <= iVar15) {
                    iVar21 = iVar15;
                  }
                  if (iVar21 <= iVar12) goto LAB_26cf085e2;
                }
                pvVar13 = (void *)(*(code *)PTR_malloc_26d07f070)
                                            ((longlong)iVar21 << 3,DAT_26d15c2f0);
                if (*(void **)(lVar18 + 0x58) != (void *)0x0) {
                  memcpy(pvVar13,*(void **)(lVar18 + 0x58),(longlong)*(int *)(lVar18 + 0x50) << 3);
                  (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0x58),DAT_26d15c2f0);
                }
                *(void **)(lVar18 + 0x58) = pvVar13;
                iVar12 = *(int *)(lVar18 + 0x50);
                *(int *)(lVar18 + 0x54) = iVar21;
              }
              else {
LAB_26cf085e2:
                pvVar13 = *(void **)(lVar18 + 0x58);
              }
              *(ulonglong *)((longlong)pvVar13 + (longlong)iVar12 * 8) =
                   CONCAT44(fVar26 + fVar7,(float)(int)fVar27 + fVar7);
              iVar21 = *(int *)(lVar18 + 0x50);
              iVar12 = iVar21 + 1;
              *(int *)(lVar18 + 0x50) = iVar12;
              if (*(int *)(lVar18 + 0x54) == iVar12) {
                iVar21 = iVar21 + 2;
                if (*(int *)(lVar18 + 0x54) == 0) {
                  if (iVar21 < 8) {
                    iVar21 = 8;
                  }
                }
                else {
                  iVar15 = iVar12 / 2 + iVar12;
                  if (iVar21 <= iVar15) {
                    iVar21 = iVar15;
                  }
                  if (iVar21 <= iVar12) goto LAB_26cf0860b;
                }
                pvVar13 = (void *)(*(code *)PTR_malloc_26d07f070)
                                            ((longlong)iVar21 << 3,DAT_26d15c2f0);
                if (*(void **)(lVar18 + 0x58) != (void *)0x0) {
                  memcpy(pvVar13,*(void **)(lVar18 + 0x58),(longlong)*(int *)(lVar18 + 0x50) << 3);
                  (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0x58),DAT_26d15c2f0);
                }
                *(void **)(lVar18 + 0x58) = pvVar13;
                iVar12 = *(int *)(lVar18 + 0x50);
                *(int *)(lVar18 + 0x54) = iVar21;
              }
              else {
LAB_26cf0860b:
                pvVar13 = *(void **)(lVar18 + 0x58);
              }
              *(ulonglong *)((longlong)pvVar13 + (longlong)iVar12 * 8) =
                   CONCAT44(fVar28 + fVar7,(float)(int)fVar27 + fVar7);
              iVar12 = *(int *)(lVar18 + 0x50) + 1;
              *(int *)(lVar18 + 0x50) = iVar12;
              if (1 < iVar12) {
                FUN_26ce9fd40(lVar18,*(undefined8 *)(lVar18 + 0x58),iVar12,uVar11,0x3f800000,0);
              }
              *(undefined4 *)(lVar18 + 0x50) = 0;
            }
          }
          lVar18 = DAT_26d15c080;
          uVar11 = piVar3[4];
          iVar22 = iVar22 + 1;
          lVar23 = lVar23 + 0x1c;
        } while (iVar22 < (int)uVar11);
        if (local_c0 != -1) {
          if ((*(char *)((longlong)piVar3 + 9) == '\0') && (-1 < (int)uVar11)) {
            puVar1 = *(undefined4 **)(piVar3 + 0x1a) + 7;
            puVar9 = puVar1;
            puVar20 = *(undefined4 **)(piVar3 + 0x1a);
            while (puVar17 = puVar9, puVar20[1] = *puVar20,
                  puVar17 != puVar1 + (ulonglong)uVar11 * 7) {
              puVar20 = puVar17;
              puVar9 = puVar17 + 7;
            }
          }
          lVar23 = *(longlong *)(lVar18 + 0x1488);
          *(undefined1 *)((longlong)piVar3 + 9) = 1;
          uVar19 = 1;
          FUN_26cf297f0(local_c0);
          goto LAB_26cf0818d;
        }
      }
      else {
        iVar22 = 1;
        do {
          lVar18 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x1c8);
          if (lVar18 == 0) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = (*(float *)(lVar18 + 0x18) - *(float *)(lVar18 + 0x14)) *
                     *(float *)(*(longlong *)(lVar18 + 0x68) + lVar23) + *(float *)(lVar18 + 0x14);
          }
          fVar27 = fVar27 + *(float *)(lVar2 + 0x28);
          fVar26 = (float)(int)(*(float *)(lVar8 + 0x11b0) * fVar6);
          local_a8 = CONCAT44(fVar29,fVar27 - fVar26);
          uStack_a0 = CONCAT44(fVar28,fVar26 + fVar27);
          cVar10 = FUN_26cf4cec0(&local_a8,*piVar3 + iVar22,0,2);
          if ((cVar10 != '\0') && (uVar11 = FUN_26cf0c540(0x1c), 0xffffff < uVar11)) {
            lVar18 = *(longlong *)(lVar2 + 0x2c8);
            fVar26 = DAT_26d08d494 + fVar29;
            iVar12 = *(int *)(lVar18 + 0x54);
            iVar21 = *(int *)(lVar18 + 0x50);
            if (iVar12 == iVar21) {
              if (iVar12 == 0) {
                iVar15 = 8;
              }
              else {
                iVar16 = iVar21 / 2 + iVar21;
                iVar15 = iVar12 + 1;
                if (iVar12 + 1 <= iVar16) {
                  iVar15 = iVar16;
                }
                if (iVar15 <= iVar21) goto LAB_26cf08385;
              }
              pvVar13 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar15 << 3,DAT_26d15c2f0)
              ;
              if (*(void **)(lVar18 + 0x58) != (void *)0x0) {
                memcpy(pvVar13,*(void **)(lVar18 + 0x58),(longlong)*(int *)(lVar18 + 0x50) << 3);
                (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0x58),DAT_26d15c2f0);
              }
              *(void **)(lVar18 + 0x58) = pvVar13;
              iVar21 = *(int *)(lVar18 + 0x50);
              *(int *)(lVar18 + 0x54) = iVar15;
            }
            else {
LAB_26cf08385:
              pvVar13 = *(void **)(lVar18 + 0x58);
            }
            *(ulonglong *)((longlong)pvVar13 + (longlong)iVar21 * 8) =
                 CONCAT44(fVar26 + fVar7,(float)(int)fVar27 + fVar7);
            iVar21 = *(int *)(lVar18 + 0x50);
            iVar12 = iVar21 + 1;
            *(int *)(lVar18 + 0x50) = iVar12;
            if (*(int *)(lVar18 + 0x54) == iVar12) {
              iVar21 = iVar21 + 2;
              if (*(int *)(lVar18 + 0x54) == 0) {
                if (iVar21 < 8) {
                  iVar21 = 8;
                }
              }
              else {
                iVar15 = iVar12 / 2 + iVar12;
                if (iVar21 <= iVar15) {
                  iVar21 = iVar15;
                }
                if (iVar21 <= iVar12) goto LAB_26cf083ae;
              }
              pvVar13 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar21 << 3,DAT_26d15c2f0)
              ;
              if (*(void **)(lVar18 + 0x58) != (void *)0x0) {
                memcpy(pvVar13,*(void **)(lVar18 + 0x58),(longlong)*(int *)(lVar18 + 0x50) << 3);
                (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar18 + 0x58),DAT_26d15c2f0);
              }
              *(void **)(lVar18 + 0x58) = pvVar13;
              iVar12 = *(int *)(lVar18 + 0x50);
              *(int *)(lVar18 + 0x54) = iVar21;
            }
            else {
LAB_26cf083ae:
              pvVar13 = *(void **)(lVar18 + 0x58);
            }
            *(ulonglong *)((longlong)pvVar13 + (longlong)iVar12 * 8) =
                 CONCAT44(fVar28 + fVar7,(float)(int)fVar27 + fVar7);
            iVar12 = *(int *)(lVar18 + 0x50) + 1;
            *(int *)(lVar18 + 0x50) = iVar12;
            if (1 < iVar12) {
              FUN_26ce9fd40(lVar18,*(undefined8 *)(lVar18 + 0x58),iVar12,uVar11,0x3f800000,0);
            }
            *(undefined4 *)(lVar18 + 0x50) = 0;
          }
          iVar22 = iVar22 + 1;
          lVar23 = lVar23 + 0x1c;
        } while (iVar22 < piVar3[4]);
      }
      lVar23 = *(longlong *)(DAT_26d15c080 + 0x1488);
      lVar18 = DAT_26d15c080;
    }
  }
  else {
    uVar19 = 0;
  }
LAB_26cf0818d:
  uVar14 = *(undefined8 *)(lVar2 + 600);
  uVar5 = *(undefined8 *)(lVar2 + 0x260);
  *(undefined1 *)((longlong)piVar3 + 9) = uVar19;
  *(undefined8 *)(lVar2 + 0x248) = uVar14;
  *(undefined8 *)(lVar2 + 0x250) = uVar5;
  uVar14 = *(undefined8 *)(piVar3 + 0x13);
  uVar5 = *(undefined8 *)(piVar3 + 0x15);
  *(undefined8 *)(lVar2 + 0x1c8) = 0;
  *(undefined8 *)(lVar2 + 600) = uVar14;
  *(undefined8 *)(lVar2 + 0x260) = uVar5;
  *(undefined4 *)(lVar2 + 0x160) = 0;
  bVar24 = false;
  *(float *)(lVar2 + 0x118) =
       (float)(int)(*(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x15c) + 0.0);
  if (*(longlong *)(lVar18 + 0x22d0) == 0) {
    bVar24 = *(longlong *)(lVar23 + 0x1c8) == 0;
  }
  *(bool *)(lVar23 + 0x178) = bVar24;
  return;
}


/* Address: 26cf08b20; Name: FUN_26cf08b20; Status: ok */

void FUN_26cf08b20(void)

{
  float fVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  float fVar13;
  
  lVar11 = DAT_26d15c080;
  lVar7 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar7 + 0xce) = 1;
  if (*(char *)(lVar7 + 0xd1) != '\0') {
    return;
  }
  if (*(char *)(lVar11 + 0x2079) != '\0') {
    lVar8 = *(longlong *)(lVar11 + 0x1fd8);
    if ((((*(int *)(lVar11 + 0x20c8) == 0) && (*(int *)(lVar11 + 0x2138) == 0)) &&
        (*(uint *)(lVar11 + 0x2088) < 2)) && ((*(byte *)(lVar8 + 0x17) & 0x10) != 0)) {
      do {
        lVar10 = lVar8;
        lVar8 = *(longlong *)(lVar10 + 0x3b0);
        if (lVar8 == 0) goto LAB_26cf08c99;
      } while ((*(byte *)(lVar8 + 0x17) & 0x10) != 0);
      if (((lVar8 == lVar7) && (*(int *)(lVar10 + 0x1d8) == 0)) &&
         ((*(byte *)(lVar11 + 0x207c) & 0x80) == 0)) {
        FUN_26cf0bf60(lVar7,0);
        FUN_26cf54a70(*(undefined4 *)(lVar7 + 0x3f4),1,0,lVar7 + 0x408);
        if (*(char *)(lVar11 + 0x1fd0) != '\0') {
          *(undefined1 *)(lVar11 + 0x1fd0) = 0;
          *(undefined1 *)(lVar11 + 0x2038) = 2;
        }
        uVar12 = *(uint *)(lVar11 + 0x207c);
        uVar3 = *(undefined4 *)(lVar11 + 0x2080);
        *(undefined2 *)(lVar11 + 0x1fd1) = 0x101;
        lVar8 = DAT_26d15c080;
        uVar4 = *(undefined4 *)(lVar11 + 0x2090);
        uVar5 = *(undefined4 *)(lVar11 + 0x2088);
        uVar2 = *(undefined1 *)(DAT_26d15c080 + 0x203a);
        *(undefined1 *)(DAT_26d15c080 + 0x207a) = 1;
        *(undefined2 *)(lVar8 + 0x2078) = 0;
        *(undefined1 *)(lVar8 + 0x2039) = uVar2;
        *(undefined4 *)(lVar8 + 0x2088) = uVar5;
        *(undefined4 *)(lVar8 + 0x2090) = uVar4;
        *(uint *)(lVar8 + 0x207c) = uVar12 | 0x80;
        *(undefined4 *)(lVar8 + 0x2080) = uVar3;
      }
    }
    else if ((lVar7 == lVar8) && (*(int *)(lVar11 + 0x1fe4) == *(int *)(lVar7 + 0x170))) {
      *(uint *)(lVar11 + 0x207c) = *(uint *)(lVar11 + 0x207c) & 0xfffffff0 | 4;
    }
  }
LAB_26cf08c99:
  FUN_26cf12100();
  FUN_26cf4bb20();
  fVar13 = *(float *)(lVar7 + 0x130) - *(float *)(lVar7 + 0x98);
  fVar1 = *(float *)(lVar7 + 0x138);
  iVar6 = *(int *)(lVar11 + 0x1f80);
  *(float *)(lVar7 + 0x17c) = *(float *)(lVar7 + 0x118) - *(float *)(lVar7 + 0x28);
  uVar12 = -(uint)(fVar1 < fVar13);
  lVar11 = ((longlong)iVar6 + -1) * 0x3c + *(longlong *)(lVar11 + 0x1f88);
  *(undefined1 *)(lVar11 + 0x38) = 0;
  uVar9 = *(undefined8 *)(lVar11 + 0xc);
  *(uint *)(lVar7 + 0x138) = ~uVar12 & (uint)fVar1 | (uint)fVar13 & uVar12;
  FUN_26cf4fac0();
  *(undefined4 *)(lVar7 + 0x1d4) = 1;
  *(undefined1 *)(lVar7 + 0x158) = 0;
  *(undefined4 *)(lVar7 + 0x170) = 0;
  *(undefined1 *)(lVar7 + 0x17b) = 0;
  *(undefined8 *)(lVar7 + 0x130) = uVar9;
  return;
}


/* Address: 26cf08d80; Name: FUN_26cf08d80; Status: ok */

void FUN_26cf08d80(void)

{
  undefined8 *puVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  void *pvVar12;
  char *pcVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_70 [16];
  
  puVar6 = DAT_26d15c080;
  puVar5 = PTR_FUN_26d08c570;
  puVar4 = PTR_FUN_26d08c568;
  uVar15 = 0xffffffff;
  pcVar13 = "Window";
  uVar9 = 0x57;
LAB_26cf08de4:
  pcVar13 = pcVar13 + 1;
  bVar2 = *pcVar13;
  uVar15 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar9 ^ uVar15) & 0xff) * 4) ^ uVar15 >> 8;
  do {
    if (bVar2 == 0) {
      auStack_70 = ZEXT816(0x26ce9ae60) << 0x40;
      auStack_70._0_4_ = ~uVar15;
      iVar17 = *(int *)(DAT_26d15c080 + 0x2720);
      if (iVar17 == *(int *)(DAT_26d15c080 + 0x2724)) {
        if (iVar17 == 0) {
          iVar18 = 8;
        }
        else {
          iVar16 = iVar17 / 2 + iVar17;
          iVar18 = iVar17 + 1;
          if (iVar17 + 1 <= iVar16) {
            iVar18 = iVar16;
          }
          if (iVar18 <= iVar17) goto LAB_26cf08e7e;
        }
        pvVar12 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar18 * 0x48,DAT_26d15c2f0);
        if (*(void **)(puVar6 + 0x2728) != (void *)0x0) {
          memcpy(pvVar12,*(void **)(puVar6 + 0x2728),(longlong)*(int *)(puVar6 + 0x2720) * 0x48);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(puVar6 + 0x2728),DAT_26d15c2f0);
        }
        *(void **)(puVar6 + 0x2728) = pvVar12;
        iVar17 = *(int *)(puVar6 + 0x2720);
        *(int *)(puVar6 + 0x2724) = iVar18;
      }
      else {
LAB_26cf08e7e:
        pvVar12 = *(void **)(DAT_26d15c080 + 0x2728);
      }
      lVar10 = (longlong)iVar17;
      puVar1 = (undefined8 *)((longlong)pvVar12 + lVar10 * 0x48);
      *puVar1 = "Window";
      puVar1[1] = auStack_70._0_8_;
      *(undefined8 *)((longlong)pvVar12 + lVar10 * 0x48 + 0x40) = 0;
      puVar1 = (undefined8 *)((longlong)pvVar12 + lVar10 * 0x48 + 0x10);
      *puVar1 = FUN_26ce9ae60;
      puVar1[1] = 0;
      puVar1 = (undefined8 *)((longlong)pvVar12 + lVar10 * 0x48 + 0x20);
      *puVar1 = puVar4;
      puVar1[1] = FUN_26ce9aee0;
      puVar1 = (undefined8 *)((longlong)pvVar12 + lVar10 * 0x48 + 0x30);
      *puVar1 = puVar5;
      puVar1[1] = FUN_26ce9b680;
      *(int *)(puVar6 + 0x2720) = *(int *)(puVar6 + 0x2720) + 1;
      FUN_26cf435d0();
      puVar7 = DAT_26d15c080;
      *(undefined **)(DAT_26d15c080 + 0x2770) = PTR_s_Dear_ImGui_1_92_8__19280__26d08c578;
      *(char **)(puVar7 + 0x2778) = "Size column to fit###SizeOne";
      uVar8 = DAT_26d15c2f0;
      *(undefined **)(puVar7 + 0x2780) = PTR_s_Size_all_columns_to_fit___SizeAl_26d08c580;
      *(char **)(puVar7 + 0x2788) = "Size all columns to default###SizeAll";
      *(undefined **)(puVar7 + 0x2790) = PTR_s_Reset_order___ResetOrder_26d08c588;
      *(char **)(puVar7 + 0x2798) = "(Main menu bar)";
      *(undefined **)(puVar7 + 0x27a0) = PTR_s__Popup__26d08c590;
      *(char **)(puVar7 + 0x27a8) = "(Untitled)";
      *(undefined **)(puVar7 + 0x27b0) = PTR_s_Open___s__26d08c598;
      *(char **)(puVar7 + 0x27b8) = "Copy Link###CopyLink";
      puVar4 = PTR_FUN_26d08c5a0;
      *(code **)(puVar6 + 0xbf8) = FUN_26ce9ccb0;
      *(code **)(puVar6 + 0xc08) = FUN_26ce9bfe0;
      *(undefined **)(puVar6 + 0xbe0) = puVar4;
      *(code **)(puVar6 + 0xbe8) = FUN_26ce9d520;
      pauVar11 = (undefined1 (*) [16])(*(code *)PTR_malloc_26d07f070)(0xe0,uVar8);
      *(undefined8 *)(pauVar11[6] + 8) = 0;
      *(undefined8 *)pauVar11[7] = 0;
      *(undefined8 *)(pauVar11[8] + 8) = 0;
      *pauVar11 = (undefined1  [16])0x0;
      pauVar11[1] = (undefined1  [16])0x0;
      pauVar11[2] = (undefined1  [16])0x0;
      pauVar11[3] = (undefined1  [16])0x0;
      *(undefined1 (*) [16])(pauVar11[7] + 8) = (undefined1  [16])0x0;
      FUN_26ce9fa20(pauVar11[5] + 8);
      pauVar11[10] = (undefined1  [16])0x0;
      *(undefined8 *)pauVar11[4] = 0xbf800000bf800000;
      pauVar11[0xb] = (undefined1  [16])0x0;
      iVar17 = *(int *)(puVar6 + 0x1fc0);
      *(undefined4 *)*pauVar11 = 0x11111111;
      pauVar11[0xc] = (undefined1  [16])0x0;
      pauVar11[0xd] = (undefined1  [16])0x0;
      *(undefined1 (*) [16])(pauVar11[4] + 8) = (undefined1  [16])0x0;
      if (iVar17 == *(int *)(puVar6 + 0x1fc4)) {
        if (iVar17 == 0) {
          iVar18 = 8;
        }
        else {
          iVar16 = iVar17 / 2 + iVar17;
          iVar18 = iVar17 + 1;
          if (iVar17 + 1 <= iVar16) {
            iVar18 = iVar16;
          }
          if (iVar18 <= iVar17) goto LAB_26cf0903a;
        }
        pvVar12 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar18 << 3,DAT_26d15c2f0);
        if (*(void **)(puVar6 + 0x1fc8) != (void *)0x0) {
          memcpy(pvVar12,*(void **)(puVar6 + 0x1fc8),(longlong)*(int *)(puVar6 + 0x1fc0) << 3);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(puVar6 + 0x1fc8),DAT_26d15c2f0);
        }
        *(void **)(puVar6 + 0x1fc8) = pvVar12;
        iVar17 = *(int *)(puVar6 + 0x1fc0);
        *(int *)(puVar6 + 0x1fc4) = iVar18;
      }
      else {
LAB_26cf0903a:
        pvVar12 = *(void **)(puVar6 + 0x1fc8);
      }
      *(undefined1 (**) [16])((longlong)pvVar12 + (longlong)iVar17 * 8) = pauVar11;
      iVar17 = *(int *)(puVar6 + 0x2a54);
      *(int *)(puVar6 + 0x1fc0) = *(int *)(puVar6 + 0x1fc0) + 1;
      if (iVar17 < 0xc01) {
        if (iVar17 == 0) {
          iVar17 = 0xc01;
        }
        else {
          iVar17 = iVar17 / 2 + iVar17;
          if (iVar17 < 0xc01) {
            iVar17 = 0xc01;
          }
        }
        pvVar12 = (void *)(*(code *)PTR_malloc_26d07f070)(iVar17,DAT_26d15c2f0);
        if (*(void **)(puVar6 + 0x2a58) != (void *)0x0) {
          memcpy(pvVar12,*(void **)(puVar6 + 0x2a58),(longlong)*(int *)(puVar6 + 0x2a50));
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(puVar6 + 0x2a58),DAT_26d15c2f0);
        }
        *(void **)(puVar6 + 0x2a58) = pvVar12;
        *(int *)(puVar6 + 0x2a54) = iVar17;
      }
      lVar10 = (longlong)*(int *)(puVar6 + 0x2a50);
      if (*(int *)(puVar6 + 0x2a50) < 0xc01) {
        do {
          *(undefined1 *)(*(longlong *)(puVar6 + 0x2a58) + lVar10) = 0;
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 != 0xc01);
      }
      *(undefined4 *)(puVar6 + 0x2a50) = 0xc01;
      uVar14 = 0x200;
      do {
        *(uint *)(puVar6 + (ulonglong)(((int)uVar14 >> 5) - 0x10) * 4 + 0x1560) =
             *(uint *)(puVar6 + (ulonglong)(((int)uVar14 >> 5) - 0x10) * 4 + 0x1560) |
             1 << ((byte)uVar14 & 0x1f);
        do {
          uVar15 = (int)uVar14 + 1;
          while (uVar14 = (ulonglong)uVar15, 0x23b < (int)uVar15) {
            if (uVar15 - 0x254 < 0x21) {
              uVar3 = 0x17fff06ff >> ((ulonglong)(uVar15 - 0x254) & 0x3f);
              goto joined_r0x00026cf0916f;
            }
            uVar15 = uVar15 + 1;
            if (uVar15 == 0x29b) {
              *(undefined1 **)(puVar6 + 0x1220) = puVar6;
              FUN_26cf2d700(*(undefined8 *)(puVar6 + 0x60));
              *puVar6 = 1;
              return;
            }
          }
          uVar3 = 0xfffffffff001001 >> (uVar14 & 0x3f);
joined_r0x00026cf0916f:
        } while ((uVar3 & 1) == 0);
      } while( true );
    }
    uVar9 = (uint)bVar2;
    if (((bVar2 != 0x23) || (pcVar13[1] != 0x23)) || (pcVar13[2] != 0x23)) goto LAB_26cf08de4;
    bVar2 = pcVar13[3];
    pcVar13 = pcVar13 + 3;
    uVar15 = 0xffffffff;
  } while( true );
}


/* Address: 26cf09360; Name: FUN_26cf09360; Status: ok */

void FUN_26cf09360(undefined8 param_1,float param_2)

{
  float *pfVar1;
  float local_res10 [6];
  
  pfVar1 = local_res10;
  if (param_2 <= 0.0) {
    pfVar1 = (float *)0x0;
  }
  local_res10[0] = param_2;
  FUN_26cf0c6b0("##value",8,param_1,pfVar1,0,&DAT_26d137511,0);
  return;
}


/* Address: 26cf093c0; Name: FUN_26cf093c0; Status: ok */

void FUN_26cf093c0(undefined8 param_1)

{
  undefined4 local_10;
  undefined4 local_c [3];
  
  local_c[0] = 0x41200000;
  local_10 = 0x3f800000;
  FUN_26cf0c6b0("##player-weight",8,param_1,&local_10,local_c,&DAT_26d1392fd,0);
  return;
}


/* Address: 26cf09410; Name: FUN_26cf09410; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf09410(undefined8 param_1,char *param_2,char *param_3,char param_4,char param_5)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  ushort uVar11;
  ushort uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  short sVar19;
  uint uVar20;
  ushort uVar21;
  uint uVar22;
  ushort uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  ushort local_f4;
  ushort local_f0;
  ulonglong local_d0 [18];
  
  lVar8 = DAT_26d15c080;
  uVar14 = 0;
  lVar7 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar7 + 0xce) = 1;
  if (*(char *)(lVar7 + 0xd1) == '\0') {
    fVar1 = *(float *)(lVar7 + 0x118);
    fVar26 = *(float *)(lVar7 + 0x11c);
    uVar17 = FUN_26cf334a0();
    uVar18 = FUN_26cf17290(param_1,uVar17);
    cVar10 = FUN_26ce91400();
    if (cVar10 != '\0') {
      FUN_26cf1d190(0x2000);
    }
    FUN_26cf4bb80(param_1);
    if (param_5 == '\0') {
      FUN_26cf1f150(1);
    }
    if (*(int *)(lVar7 + 0x1d4) == 0) {
      fVar1 = *(float *)(lVar8 + 0xcb4);
      uVar23 = *(ushort *)(lVar7 + 400);
      fVar15 = (float)(int)(DAT_26d08d890 * fVar1) + *(float *)(lVar7 + 0x118);
      *(float *)(lVar7 + 0x118) = fVar15;
      fVar26 = *(float *)(lVar7 + 0x11c);
      fVar24 = *(float *)(lVar7 + 0x150);
      FUN_26cf21540(0xe,fVar1 + fVar1);
      local_d0[0] = uVar18 & 0xffffffff;
      uVar14 = FUN_26cf09e10(&DAT_26d13ba3b,param_4,0x2800000,local_d0);
      FUN_26cf122a0(1);
      if ((*(byte *)(lVar8 + 0x1e69) & 1) != 0) {
        FUN_26cf09ad0(CONCAT44(fVar26 + fVar24,(float)uVar23 + fVar15),param_1,uVar17,0);
      }
      *(float *)(lVar7 + 0x118) =
           (float)(int)(DAT_26d08d880 * *(float *)(lVar8 + 0xcb4)) + *(float *)(lVar7 + 0x118);
    }
    else {
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        fVar24 = 0.0;
      }
      else {
        fVar24 = (float)FUN_26cf17290(param_2,0);
      }
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        uVar23 = 0;
        fVar15 = 0.0;
      }
      else {
        fVar15 = (float)FUN_26cf17290(param_3,0);
        uVar23 = (ushort)(int)fVar15;
      }
      uVar2 = *(ushort *)(lVar7 + 0x196);
      uVar3 = *(ushort *)(lVar7 + 0x198);
      uVar4 = *(ushort *)(lVar7 + 0x19a);
      uVar22 = (uint)(float)(int)(DAT_26d08d804 * *(float *)(lVar8 + 0x11a0));
      local_f4 = (ushort)(int)fVar24;
      uVar21 = local_f4;
      if (local_f4 <= uVar2) {
        uVar21 = uVar2;
      }
      local_f0 = (ushort)(int)(float)uVar18;
      *(ushort *)(lVar7 + 0x196) = uVar21;
      uVar5 = local_f0;
      if (local_f0 <= uVar3) {
        uVar5 = uVar3;
      }
      uVar11 = uVar23;
      if (uVar23 <= uVar4) {
        uVar11 = uVar4;
      }
      *(ushort *)(lVar7 + 0x198) = uVar5;
      *(ushort *)(lVar7 + 0x19a) = uVar11;
      uVar6 = *(ushort *)(lVar7 + 0x19c);
      uVar12 = (ushort)uVar22;
      if (uVar12 <= uVar6) {
        uVar22 = (uint)uVar6;
      }
      *(short *)(lVar7 + 0x19c) = (short)uVar22;
      if ((uVar3 != 0 || local_f0 != 0) && (uVar2 != 0 || local_f4 != 0)) {
        uVar21 = uVar21 + *(short *)(lVar7 + 0x18c);
      }
      sVar19 = uVar5 + uVar21;
      if ((uVar4 != 0 || uVar23 != 0) &&
         ((uVar3 != 0 || local_f0 != 0) || (uVar2 != 0 || local_f4 != 0))) {
        sVar19 = sVar19 + *(short *)(lVar7 + 0x18c);
      }
      uVar20 = (uint)(ushort)(sVar19 + uVar11);
      if ((uVar6 != 0 || uVar12 != 0) &&
         ((uVar4 != 0 || uVar23 != 0) ||
          ((uVar3 != 0 || local_f0 != 0) || (uVar2 != 0 || local_f4 != 0)))) {
        uVar20 = (uint)(ushort)(sVar19 + uVar11 + *(short *)(lVar7 + 0x18c));
      }
      uVar22 = uVar22 + uVar20 & 0xffff;
      *(uint *)(lVar7 + 0x188) = uVar22;
      if (uVar22 < *(uint *)(lVar7 + 0x184)) {
        uVar22 = *(uint *)(lVar7 + 0x184);
      }
      fVar13 = (float)FUN_26cf3a190();
      fVar25 = *(float *)(lVar7 + 0x150);
      local_d0[0] = CONCAT44((int)(uVar18 >> 0x20),(float)uVar22);
      uVar14 = FUN_26cf09e10(&DAT_26d13ba3b,0,0x3800000,local_d0);
      if ((*(byte *)(lVar8 + 0x1e69) & 1) != 0) {
        fVar13 = fVar13 - (float)uVar22;
        fVar25 = fVar25 + fVar26;
        fVar26 = fVar25 + 0.0;
        fVar13 = (float)(-(uint)(0.0 < fVar13) & (uint)fVar13);
        FUN_26cf09ad0(CONCAT44(fVar26,(float)*(ushort *)(lVar7 + 400) + fVar1),param_1,uVar17,0);
        if (0.0 < fVar24) {
          FUN_26cf09ad0(CONCAT44(fVar26,(float)*(ushort *)(lVar7 + 0x18e) + fVar1),param_2,0,1);
        }
        if (0.0 < fVar15) {
          FUN_26cf23a90(lVar8 + 0xda0);
          lVar9 = DAT_26d15c080;
          *(undefined **)(DAT_26d15c080 + 0x27e8) = PTR_DAT_26d08d838;
          *(undefined **)(lVar9 + 0x27f0) = &DAT_26d13c647;
          FUN_26cf09ad0(CONCAT44(fVar26,(float)*(ushort *)(lVar7 + 0x192) + fVar13 + fVar1),param_3,
                        0,0);
          FUN_26cf21300();
        }
        if (param_4 != '\0') {
          fVar26 = *(float *)(lVar8 + 0x11a0);
          fVar24 = fVar26 * _DAT_26d08d828;
          uVar16 = FUN_26cf0c540(0);
          FUN_26cf28b80(*(undefined8 *)(lVar7 + 0x2c8),
                        CONCAT44(fVar26 * _DAT_26d08d830 * DAT_26d08d890 + fVar25,
                                 (float)*(ushort *)(lVar7 + 0x194) + fVar13 + DAT_26d08d82c * fVar26
                                 + fVar1),uVar16,fVar24);
        }
      }
    }
    if ((((*(int *)(lVar8 + 0x14fc) == *(int *)(lVar8 + 0x1e60)) &&
         (*(int *)(lVar8 + 0x14e4) != *(int *)(lVar8 + 0x1e60))) && (*(int *)(lVar8 + 0x151c) == 1))
       && ((*(char *)(DAT_26d15c080 + 0x108) != '\0' &&
           (*(float *)(DAT_26d15c080 + 0x90) * *(float *)(DAT_26d15c080 + 0x90) <=
            *(float *)(DAT_26d15c080 + 0xbb4))))) {
      FUN_26cf1f380();
      lVar7 = DAT_26d15c080;
      *(undefined8 *)(DAT_26d15c080 + 0x1c34) = 0xffffffffffffffff;
      *(undefined2 *)(lVar7 + 0x1c3c) = 0;
    }
    if (param_5 == '\0') {
      FUN_26cf0bee0();
    }
    FUN_26cf4bb20();
    if (cVar10 != '\0') {
      FUN_26cf12240();
    }
  }
  return uVar14;
}


/* Address: 26cf09ad0; Name: FUN_26cf09ad0; Status: ok */

void FUN_26cf09ad0(undefined8 param_1,char *param_2,char *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  char *pcVar5;
  size_t sVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined8 local_res8;
  char *local_res10;
  char *local_res18;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res8 = param_1;
  if (param_4 == '\0') {
    pcVar5 = param_3;
    if (param_3 == (char *)0x0) {
      local_res10 = param_2;
      sVar6 = strlen(param_2);
      pcVar5 = local_res10 + sVar6;
      param_2 = local_res10;
    }
  }
  else {
    pcVar5 = param_2;
    if (param_3 == (char *)0x0) {
      param_3 = (char *)0xffffffffffffffff;
      if (param_2 == (char *)0xffffffffffffffff) {
        return;
      }
    }
    else if (param_3 <= param_2) {
      return;
    }
    while (*pcVar5 != '\0') {
      if (((*pcVar5 == '#') && (pcVar5[1] == '#')) || (pcVar5 = pcVar5 + 1, param_3 <= pcVar5))
      break;
    }
  }
  lVar4 = DAT_26d15c080;
  if (pcVar5 == param_2) {
    return;
  }
  fVar9 = *(float *)(DAT_26d15c080 + 0xd90);
  fVar1 = *(float *)(DAT_26d15c080 + 0xd94);
  fVar2 = *(float *)(DAT_26d15c080 + 0xd98);
  fVar10 = *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(DAT_26d15c080 + 0xd9c);
  if (fVar9 < 0.0) {
    if (0.0 <= fVar1) {
      uVar7 = 0;
      goto LAB_26cf09bbb;
    }
    if (0.0 <= fVar2) {
      uVar7 = 0;
      goto LAB_26cf09bec;
    }
    if (fVar10 < 0.0) goto LAB_26cf09cfc;
    uVar7 = 0;
LAB_26cf09c1a:
    uVar7 = uVar7 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar10) & (uint)fVar10 |
                                 (uint)DAT_26d08c6ac & -(uint)(DAT_26d08c6ac < fVar10)) *
                          DAT_26d08c620 + DAT_26d08c624) << 0x18;
  }
  else {
    uVar7 = (uint)((float)(~-(uint)(DAT_26d08c6ac < fVar9) & (uint)fVar9 |
                          -(uint)(DAT_26d08c6ac < fVar9) & (uint)DAT_26d08c6ac) * DAT_26d08c620 +
                  DAT_26d08c624);
    if (0.0 <= fVar1) {
LAB_26cf09bbb:
      uVar7 = uVar7 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar1) & (uint)fVar1 |
                                   -(uint)(DAT_26d08c6ac < fVar1) & (uint)DAT_26d08c6ac) *
                            DAT_26d08c620 + DAT_26d08c624) << 8;
    }
    if (0.0 <= fVar2) {
LAB_26cf09bec:
      uVar7 = uVar7 | (int)((float)(~-(uint)(DAT_26d08c6ac < fVar2) & (uint)fVar2 |
                                   -(uint)(DAT_26d08c6ac < fVar2) & (uint)DAT_26d08c6ac) *
                            DAT_26d08c620 + DAT_26d08c624) << 0x10;
    }
    if (0.0 <= fVar10) goto LAB_26cf09c1a;
  }
  if ((0xffffff < uVar7) && (*param_2 != '\0')) {
    lVar8 = *(longlong *)(DAT_26d15c080 + 0x1190);
    fVar9 = *(float *)(DAT_26d15c080 + 0x11a0);
    lVar3 = *(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x2c8);
    if (lVar8 == 0) {
      lVar8 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 0x18);
    }
    if (fVar9 == 0.0) {
      fVar9 = *(float *)(*(longlong *)(lVar3 + 0x38) + 0x20);
    }
    local_38 = *(undefined8 *)(lVar3 + 0x60);
    uStack_30 = *(undefined8 *)(lVar3 + 0x68);
    local_res10 = param_2;
    local_res18 = pcVar5;
    FUN_26d044c20(lVar8,lVar3,fVar9,&local_res8,uVar7,&local_38,param_2,pcVar5,0,0);
    pcVar5 = local_res18;
    param_2 = local_res10;
  }
LAB_26cf09cfc:
  if (*(char *)(lVar4 + 0x27c0) != '\0') {
    FUN_26cf28780(&local_res8,param_2,pcVar5);
  }
  return;
}


/* Address: 26cf09e10; Name: FUN_26cf09e10; Status: ok */

uint FUN_26cf09e10(undefined8 param_1,char param_2,uint param_3,float *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  char local_res10 [24];
  undefined8 in_stack_ffffffffffffff08;
  ulonglong uVar28;
  undefined8 *local_d8;
  char local_b7;
  byte local_b6;
  byte local_b5;
  uint local_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  float fStack_80;
  float fStack_7c;
  
  lVar6 = DAT_26d15c080;
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  if (*(char *)(lVar3 + 0xd1) != '\0') {
    return 0;
  }
  local_res10[0] = param_2;
  iVar10 = FUN_26ce90100(param_1,0,
                         *(undefined4 *)
                          (*(longlong *)(lVar3 + 0x110) + -4 + (longlong)*(int *)(lVar3 + 0x108) * 4
                          ));
  uVar14 = FUN_26cf334a0(param_1);
  local_a0 = 0;
  uVar15 = FUN_26cf17290(param_1,uVar14);
  local_a0._4_4_ = (float)((ulonglong)uVar15 >> 0x20);
  fVar4 = param_4[1];
  if (param_4[1] == 0.0) {
    fVar4 = local_a0._4_4_;
  }
  local_a0._0_4_ = (float)uVar15;
  fVar5 = *param_4;
  if (*param_4 == 0.0) {
    fVar5 = (float)local_a0;
  }
  fStack_ac = (float)((ulonglong)*(undefined8 *)(lVar3 + 0x118) >> 0x20);
  fStack_ac = fStack_ac + *(float *)(lVar3 + 0x150);
  local_b0 = (float)*(undefined8 *)(lVar3 + 0x118);
  local_a8 = fVar5;
  local_a4 = fVar4;
  local_a0 = uVar15;
  FUN_26cf50b50(&local_a8,0);
  uVar21 = param_3 & 2;
  if (uVar21 == 0) {
    fVar25 = *(float *)(lVar3 + 0x250);
    fVar24 = local_b0;
  }
  else {
    fVar25 = *(float *)(lVar3 + 0x260);
    fVar24 = *(float *)(lVar3 + 600);
  }
  if ((*param_4 == 0.0) || ((param_3 & 0x1000000) != 0)) {
    uVar11 = -(uint)((float)local_a0 < fVar25 - fVar24);
    fVar5 = (float)(~uVar11 & (uint)(float)local_a0 | (uint)(fVar25 - fVar24) & uVar11);
  }
  fVar25 = fVar5 + fVar24;
  if ((param_3 & 0x4000000) == 0) {
    if (uVar21 == 0) {
      fVar26 = (float)(int)(*(float *)(lVar6 + 0xcb4) * DAT_26d08d890);
      fVar27 = *(float *)(lVar6 + 0xcb4) - fVar26;
      fVar24 = fVar24 - fVar26;
    }
    else {
      fVar27 = 0.0;
    }
    fVar26 = (float)(int)(DAT_26d08d890 * *(float *)(lVar6 + 0xcb8));
    local_98 = CONCAT44(fStack_ac - fVar26,fVar24);
    uStack_90 = CONCAT44((*(float *)(lVar6 + 0xcb8) - fVar26) + fStack_ac + fVar4,fVar25 + fVar27);
  }
  else {
    uStack_90 = CONCAT44(fStack_ac + fVar4,fVar25);
    local_98 = CONCAT44(fStack_ac,fVar24);
  }
  iVar18 = (param_3 >> 3 & 1) << 6;
  if (uVar21 == 0) {
    uVar11 = FUN_26cf4cec0(&local_98,iVar10,0,iVar18);
  }
  else {
    uVar1 = *(undefined4 *)(lVar3 + 0x268);
    uVar2 = *(undefined4 *)(lVar3 + 0x270);
    *(undefined4 *)(lVar3 + 0x268) = *(undefined4 *)(lVar3 + 600);
    *(undefined4 *)(lVar3 + 0x270) = *(undefined4 *)(lVar3 + 0x260);
    uVar11 = FUN_26cf4cec0(&local_98,iVar10,0,iVar18);
    *(undefined4 *)(lVar3 + 0x268) = uVar1;
    *(undefined4 *)(lVar3 + 0x270) = uVar2;
  }
  local_d8 = &local_98;
  uVar12 = *(uint *)(lVar6 + 0x1e64) & 0x400000;
  cVar22 = (char)uVar11;
  if (cVar22 == '\0') {
    if (uVar12 == 0) {
      return uVar11;
    }
    if (*(char *)(lVar6 + 0x23b8) == '\0') {
      return uVar11;
    }
    if (*(float *)(lVar6 + 0x23c8) <= local_98._4_4_) {
      return uVar11;
    }
    if (uStack_90._4_4_ < *(float *)(lVar6 + 0x23c0) ||
        uStack_90._4_4_ == *(float *)(lVar6 + 0x23c0)) {
      return uVar11;
    }
    if (*(float *)(lVar6 + 0x23c4) <= (float)local_98) {
      return uVar11;
    }
    if ((float)uStack_90 < *(float *)(lVar6 + 0x23bc) ||
        (float)uStack_90 == *(float *)(lVar6 + 0x23bc)) {
      return uVar11;
    }
  }
  bVar8 = ~(*(byte *)(lVar6 + 0x1e20) >> 6) & (byte)(param_3 >> 3) & 1;
  if (bVar8 != 0) {
    FUN_26cf1f150(1);
  }
  if (uVar21 != 0) {
    if (*(longlong *)(lVar6 + 0x22d0) == 0) {
      if (*(longlong *)(lVar3 + 0x1c8) != 0) {
        FUN_26cf3b160();
      }
    }
    else {
      FUN_26cf41270();
    }
    *(uint *)(lVar6 + 0x1e68) = *(uint *)(lVar6 + 0x1e68) | 0x200;
    uVar15 = *(undefined8 *)(lVar3 + 0x270);
    *(undefined8 *)(lVar6 + 0x1e9c) = *(undefined8 *)(lVar3 + 0x268);
    *(undefined8 *)(lVar6 + 0x1ea4) = uVar15;
  }
  cVar7 = local_res10[0];
  local_b4 = -(uint)((param_3 & 4) != 0) & 0x120 |
             param_3 >> 3 & 0x20000 | param_3 >> 7 & 0x100000 | param_3 >> 0x12 & 0x10 |
             param_3 >> 0x10 & 0x80;
  if (((param_3 & 0x10) != 0) || ((*(byte *)(lVar6 + 0x1e65) & 0x40) != 0)) {
    local_b4 = local_b4 | 0x1000;
  }
  if (uVar12 == 0) {
    uVar28 = CONCAT44(uVar13,local_b4);
    local_b5 = 0;
    local_b6 = 0;
    cVar9 = FUN_26cf21dc0(local_d8,iVar10,&local_b5,&local_b6,uVar28);
    if (((((param_3 & 0x40) == 0) || (iVar18 = *(int *)(lVar6 + 0x21a4), iVar18 == 0)) ||
        (bVar23 = *(int *)(lVar6 + 0x21a8) == *(int *)(lVar6 + 0x1e1c),
        bVar16 = bVar23 && iVar18 == iVar10, !bVar23 || iVar18 != iVar10)) ||
       ((*(byte *)(lVar6 + 0x21ad) & 0x10) != 0)) goto LAB_26cf0a431;
    local_res10[0] = '\x01';
LAB_26cf0a220:
    uVar19 = (uint)bVar16;
    if (((*(char *)(lVar6 + 0x1fd1) == '\0') && (lVar3 == *(longlong *)(lVar6 + 0x1fd8))) &&
       (iVar18 = *(int *)(lVar3 + 0x170), iVar18 == *(int *)(lVar6 + 0x1fe4))) {
      uVar20 = 1;
LAB_26cf0a6d1:
      fStack_80 = (float)uStack_90 - *(float *)(lVar3 + 0x128);
      fStack_7c = uStack_90._4_4_ - *(float *)(lVar3 + 300);
      local_88 = CONCAT44(local_98._4_4_ - *(float *)(lVar3 + 300),
                          (float)local_98 - *(float *)(lVar3 + 0x128));
      FUN_26cf54a70(iVar10,iVar18,*(undefined4 *)(lVar6 + 0x1e1c),&local_88);
      if (*(char *)(lVar6 + 0x76) != '\0') {
        *(undefined1 *)(lVar6 + 0x1fd0) = 0;
      }
      if ((char)uVar20 != '\0') goto LAB_26cf0a237;
    }
    else {
LAB_26cf0a237:
      FUN_26cf23750(iVar10);
      uVar20 = 1;
    }
LAB_26cf0a246:
    if (local_res10[0] != cVar7) {
LAB_26cf0a254:
      *(uint *)(lVar6 + 0x1e68) = *(uint *)(lVar6 + 0x1e68) | 8;
    }
    bVar17 = (byte)uVar19;
    uVar11 = uVar19;
    if (cVar22 != '\0') goto LAB_26cf0a4b0;
    uVar11 = uVar20;
    if (uVar21 != 0) {
LAB_26cf0a26d:
      uVar11 = uVar20;
      if (*(longlong *)(lVar6 + 0x22d0) == 0) {
        if (*(longlong *)(lVar3 + 0x1c8) != 0) {
          FUN_26cf34f00();
        }
      }
      else {
        FUN_26cf407e0();
      }
    }
  }
  else {
    FUN_26cf3b020(iVar10,local_res10,&local_b4);
    local_b5 = 0;
    uVar28 = CONCAT44(uVar13,local_b4);
    local_b6 = 0;
    local_b7 = FUN_26cf21dc0(local_d8,iVar10,&local_b5,&local_b6,uVar28);
    FUN_26cf3a3b0(iVar10,local_res10,&local_b7);
    cVar9 = local_b7;
LAB_26cf0a431:
    bVar16 = false;
    if (cVar9 != '\0') goto LAB_26cf0a220;
    uVar19 = (uint)local_b5;
    if (local_b5 != 0) {
      if ((param_3 & 0x2000000) != 0) {
        bVar17 = *(byte *)(lVar6 + 0x1fd1);
        if (bVar17 != 0) {
          uVar20 = 0;
          uVar19 = (uint)bVar17;
          if (cVar7 == local_res10[0]) goto LAB_26cf0a5fe;
          goto LAB_26cf0a254;
        }
        if (lVar3 != *(longlong *)(lVar6 + 0x1fd8)) {
          if (cVar7 != local_res10[0]) goto LAB_26cf0a65a;
          if (cVar22 == '\0') goto LAB_26cf0a788;
          goto LAB_26cf0a4a0;
        }
        iVar18 = *(int *)(lVar3 + 0x170);
        uVar20 = 0;
        if (iVar18 == *(int *)(lVar6 + 0x1fe4)) goto LAB_26cf0a6d1;
        goto LAB_26cf0a246;
      }
      if (cVar7 == local_res10[0]) {
        if (cVar22 != '\0') {
          uVar20 = 0;
          goto LAB_26cf0a4b0;
        }
LAB_26cf0a788:
        if (uVar21 == 0) goto LAB_26cf0a297;
        uVar20 = 0;
        bVar17 = local_b5;
        goto LAB_26cf0a26d;
      }
LAB_26cf0a65a:
      uVar20 = 0;
      goto LAB_26cf0a254;
    }
    bVar17 = 1;
    uVar20 = 0;
    uVar19 = 1;
    if (cVar7 != local_res10[0]) goto LAB_26cf0a254;
LAB_26cf0a5fe:
    uVar20 = 0;
    if (cVar22 == '\0') {
      if (uVar21 == 0) goto LAB_26cf0a297;
      goto LAB_26cf0a26d;
    }
LAB_26cf0a4a0:
    uVar20 = 0;
LAB_26cf0a4b0:
    bVar17 = (byte)uVar11;
    if ((local_b5 == 0) && ((param_3 & 0x20) == 0)) {
      if (local_res10[0] != '\0') {
        iVar18 = 0x19;
        goto LAB_26cf0a4c9;
      }
    }
    else {
      iVar18 = local_b6 + 0x1a;
LAB_26cf0a4c9:
      uVar13 = FUN_26cf0c540(iVar18);
      FUN_26cf12d40(local_98,uStack_90,uVar13,0,uVar28 & 0xffffffff00000000);
    }
    if (*(int *)(lVar6 + 0x1fd4) == iVar10) {
      FUN_26cf28f90(local_d8,iVar10,(-(uint)(uVar12 == 0) & 0xfffffffc) + 0xe);
    }
    if (uVar21 != 0) {
      if (*(longlong *)(lVar6 + 0x22d0) == 0) {
        if (*(longlong *)(lVar3 + 0x1c8) != 0) {
          FUN_26cf34f00();
        }
      }
      else {
        FUN_26cf407e0();
      }
    }
    fVar25 = fVar5 + local_b0;
    if (*(float *)(lVar3 + 0x250) <= fVar5 + local_b0) {
      fVar25 = *(float *)(lVar3 + 0x250);
    }
    local_88 = CONCAT44(fVar4 + fStack_ac,fVar25);
    FUN_26cf2e410(&local_b0,&local_88,param_1,uVar14,&local_a0,lVar6 + 0xd50,local_d8);
    uVar11 = uVar20;
  }
  if ((((bVar17 == 0) && ((*(byte *)(lVar3 + 0x17) & 4) != 0)) && ((param_3 & 1) == 0)) &&
     ((*(byte *)(lVar6 + 0x1e64) & 0x10) != 0)) {
    FUN_26cf2ce70();
  }
LAB_26cf0a297:
  if (bVar8 != 0) {
    FUN_26cf0bee0();
  }
  return uVar11;
}


/* Address: 26cf0a7c0; Name: FUN_26cf0a7c0; Status: ok */

undefined4 FUN_26cf0a7c0(undefined8 param_1,char param_2,float *param_3)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char local_res10 [24];
  undefined8 in_stack_ffffffffffffff18;
  ulonglong uVar18;
  char local_b7;
  byte local_b6;
  char local_b5;
  uint local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  float fStack_80;
  float fStack_7c;
  
  lVar3 = DAT_26d15c080;
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return 0;
  }
  local_res10[0] = param_2;
  iVar5 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar1 + 0x110) + -4 + (longlong)*(int *)(lVar1 + 0x108) * 4)
                       );
  uVar8 = FUN_26cf334a0(param_1);
  local_b0 = 0;
  uVar9 = FUN_26cf17290(param_1,uVar8,DAT_26d08d5fc);
  local_b0._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
  fVar2 = param_3[1];
  if (param_3[1] == 0.0) {
    fVar2 = local_b0._4_4_;
  }
  local_b0._0_4_ = (float)uVar9;
  fVar15 = *param_3;
  if (*param_3 == 0.0) {
    fVar15 = (float)local_b0;
  }
  fStack_9c = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20);
  fStack_9c = fStack_9c + *(float *)(lVar1 + 0x150);
  local_a0 = (float)*(undefined8 *)(lVar1 + 0x118);
  local_b0 = uVar9;
  local_a8 = fVar15;
  local_a4 = fVar2;
  FUN_26cf50b50(&local_a8);
  if (*param_3 == 0.0) {
    fVar15 = *(float *)(lVar1 + 0x250) - local_a0;
    uVar14 = -(uint)((float)local_b0 < fVar15);
    fVar15 = (float)(~uVar14 & (uint)(float)local_b0 | (uint)fVar15 & uVar14);
  }
  fVar16 = (float)(int)(*(float *)(lVar3 + 0xcb4) * DAT_26d08d5f8);
  fVar17 = (float)(int)(DAT_26d08d5f8 * *(float *)(lVar3 + 0xcb8));
  uStack_90 = CONCAT44(fStack_9c + fVar2 + (*(float *)(lVar3 + 0xcb8) - fVar17),
                       local_a0 + fVar15 + (*(float *)(lVar3 + 0xcb4) - fVar16));
  local_98 = CONCAT44(fStack_9c - fVar17,local_a0 - fVar16);
  uVar6 = FUN_26cf4cec0(&local_98,iVar5,0,0);
  cVar13 = local_res10[0];
  uVar14 = *(uint *)(lVar3 + 0x1e64);
  uVar12 = uVar14 & 0x400000;
  cVar11 = (char)uVar6;
  if (cVar11 == '\0') {
    if (uVar12 == 0) {
      return uVar6;
    }
    if (*(char *)(lVar3 + 0x23b8) == '\0') {
      return uVar6;
    }
    if (*(float *)(lVar3 + 0x23c8) <= local_98._4_4_) {
      return uVar6;
    }
    if (uStack_90._4_4_ < *(float *)(lVar3 + 0x23c0) ||
        uStack_90._4_4_ == *(float *)(lVar3 + 0x23c0)) {
      return uVar6;
    }
    if (*(float *)(lVar3 + 0x23c4) <= (float)local_98) {
      return uVar6;
    }
    if ((float)uStack_90 < *(float *)(lVar3 + 0x23bc) ||
        (float)uStack_90 == *(float *)(lVar3 + 0x23bc)) {
      return uVar6;
    }
    local_b4 = uVar14 >> 2 & 0x1000;
LAB_26cf0aa70:
    FUN_26cf3b020(iVar5,local_res10,&local_b4);
    local_b7 = '\0';
    uVar18 = CONCAT44(uVar7,local_b4);
    local_b6 = 0;
    local_b5 = FUN_26cf21dc0(&local_98,iVar5,&local_b7,&local_b6,uVar18);
    FUN_26cf3a3b0(iVar5,local_res10,&local_b5);
    if (local_b5 == '\0') {
      if (local_res10[0] != cVar13) {
        *(uint *)(lVar3 + 0x1e68) = *(uint *)(lVar3 + 0x1e68) | 8;
      }
      if (cVar11 == '\0') {
        return uVar6;
      }
      uVar6 = 0;
      cVar13 = local_res10[0];
    }
    else {
      cVar4 = local_res10[0];
      if (*(char *)(lVar3 + 0x1fd1) == '\0') {
LAB_26cf0ac53:
        if ((lVar1 == *(longlong *)(lVar3 + 0x1fd8)) &&
           (*(int *)(lVar3 + 0x1fe4) == *(int *)(lVar1 + 0x170))) {
          fStack_80 = (float)uStack_90 - *(float *)(lVar1 + 0x128);
          fStack_7c = uStack_90._4_4_ - *(float *)(lVar1 + 300);
          local_88 = CONCAT44(local_98._4_4_ - *(float *)(lVar1 + 300),
                              (float)local_98 - *(float *)(lVar1 + 0x128));
          FUN_26cf54a70(iVar5,*(int *)(lVar1 + 0x170),*(undefined4 *)(lVar3 + 0x1e1c),&local_88);
          if (*(char *)(lVar3 + 0x76) != '\0') {
            *(undefined1 *)(lVar3 + 0x1fd0) = 0;
          }
        }
      }
      FUN_26cf23750(iVar5);
      if (cVar13 != cVar4) {
        *(uint *)(lVar3 + 0x1e68) = *(uint *)(lVar3 + 0x1e68) | 8;
        cVar13 = cVar4;
      }
joined_r0x00026cf0ac0f:
      if (cVar11 == '\0') goto LAB_26cf0ab8d;
    }
  }
  else {
    local_b4 = uVar14 >> 2 & 0x1000;
    if (uVar12 != 0) goto LAB_26cf0aa70;
    uVar18 = CONCAT44(uVar7,uVar14 >> 2) & 0xffffffff00001000;
    local_b7 = '\0';
    local_b6 = 0;
    cVar4 = FUN_26cf21dc0(&local_98,iVar5,&local_b7,&local_b6,uVar18);
    if (cVar4 != '\0') {
      cVar4 = cVar13;
      if (*(char *)(lVar3 + 0x1fd1) == '\0') goto LAB_26cf0ac53;
      FUN_26cf23750(iVar5);
      goto joined_r0x00026cf0ac0f;
    }
    uVar6 = 0;
  }
  if (local_b7 == '\0') {
    if (cVar13 != '\0') {
      iVar10 = 0x19;
      goto LAB_26cf0ac28;
    }
  }
  else {
    iVar10 = local_b6 + 0x1a;
LAB_26cf0ac28:
    uVar7 = FUN_26cf0c540(iVar10);
    FUN_26cf12d40(local_98,uStack_90,uVar7,0,uVar18 & 0xffffffff00000000);
  }
  if (*(int *)(lVar3 + 0x1fd4) == iVar5) {
    FUN_26cf28f90(&local_98,iVar5,(-(uint)(uVar12 == 0) & 0xfffffffc) + 0xe);
  }
  fVar16 = fVar15 + local_a0;
  if (*(float *)(lVar1 + 0x250) <= fVar15 + local_a0) {
    fVar16 = *(float *)(lVar1 + 0x250);
  }
  local_88 = CONCAT44(fVar2 + fStack_9c,fVar16);
  FUN_26cf2e410(&local_a0,&local_88,param_1,uVar8,&local_b0,lVar3 + 0xd50,&local_98);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
LAB_26cf0ab8d:
  if (((*(byte *)(lVar1 + 0x17) & 4) != 0) && ((*(byte *)(lVar3 + 0x1e64) & 0x10) != 0)) {
    FUN_26cf2ce70();
  }
  return 1;
}


/* Address: 26cf0ad40; Name: FUN_26cf0ad40; Status: ok */

void FUN_26cf0ad40(int param_1,longlong param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  lVar8 = DAT_26d15c080;
  if (*(longlong *)(DAT_26d15c080 + 0x1fd8) != param_2) {
    *(longlong *)(DAT_26d15c080 + 0x1fd8) = param_2;
    *(undefined8 *)(lVar8 + 0x2030) = 0xffffffffffffffff;
    *(undefined2 *)(lVar8 + 0x2078) = 0;
    *(undefined2 *)(lVar8 + 0x2039) = 0;
  }
  iVar4 = *(int *)(param_2 + 0x170);
  *(int *)(lVar8 + 0x1fd4) = param_1;
  *(int *)(lVar8 + 0x1fe4) = iVar4;
  FUN_26cf2bfc0(*(undefined4 *)(lVar8 + 0x1e1c));
  *(int *)(param_2 + 0x3f0 + (longlong)iVar4 * 4) = param_1;
  uVar9 = 0;
  if (*(int *)(lVar8 + 0x1e60) == param_1) {
    fVar2 = *(float *)(param_2 + 300);
    fVar3 = *(float *)(param_2 + 0x128);
    fVar5 = *(float *)(lVar8 + 0x1e80);
    fVar6 = *(float *)(lVar8 + 0x1e84);
    fVar7 = *(float *)(lVar8 + 0x1e88);
    uVar9 = *(undefined4 *)(lVar8 + 0x1e64);
    pfVar1 = (float *)(param_2 + 0x3f8 + (longlong)iVar4 * 0x10);
    *pfVar1 = *(float *)(lVar8 + 0x1e7c) - fVar3;
    pfVar1[1] = fVar5 - fVar2;
    pfVar1[2] = fVar6 - fVar3;
    pfVar1[3] = fVar7 - fVar2;
  }
  *(undefined4 *)(lVar8 + 0x1fe8) = uVar9;
  if (*(int *)(lVar8 + 0x1500) == param_1) {
    *(undefined1 *)(lVar8 + 0x1fd3) = 1;
  }
  if (*(int *)(lVar8 + 0x151c) - 2U < 2) {
    *(undefined1 *)(lVar8 + 0x1fd1) = 1;
  }
  else if (*(char *)(lVar8 + 0x76) != '\0') {
    *(undefined1 *)(lVar8 + 0x1fd0) = 0;
  }
  *(undefined8 *)
   (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1fd8) + 0x3d8) + 0x418 +
   (longlong)*(int *)(DAT_26d15c080 + 0x1fe4) * 8) = 0x7f7fffff7f7fffff;
  return;
}


/* Address: 26cf0ae60; Name: FUN_26cf0ae60; Status: ok */

void FUN_26cf0ae60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 local_20 [2];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_26cf21ba0(2,0);
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    local_28 = 0;
    local_20[0] = 0;
    FUN_26ce8a420(&local_28,local_20,param_1,&local_res10);
    FUN_26cf4c820(local_28,local_20[0],1);
  }
  FUN_26cf459b0();
  return;
}


/* Address: 26cf0af00; Name: FUN_26cf0af00; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf0b3e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf0af00(undefined4 param_1,float *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  byte local_7a;
  char local_79;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  lVar3 = DAT_26d15c080;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  local_68 = *(undefined8 *)param_2;
  fVar12 = *(float *)(DAT_26d15c080 + 0x11a0) + (float)*(undefined8 *)param_2;
  fVar13 = *(float *)(DAT_26d15c080 + 0x11a0) + (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
  uStack_60 = CONCAT44(fVar13,fVar12);
  fVar18 = fVar12 - *param_2;
  fVar16 = fVar13 - param_2[1];
  local_78 = local_68;
  uStack_70 = uStack_60;
  if (((*(float *)(lVar1 + 0x220) - *(float *)(lVar1 + 0x218)) *
      (*(float *)(lVar1 + 0x224) - *(float *)(lVar1 + 0x21c))) / (fVar18 * fVar16) < DAT_26d08daa0)
  {
    fVar14 = (float)(int)(fVar16 * DAT_26d08daa4);
    fVar16 = (float)(int)(DAT_26d08daa4 * fVar18);
    local_78 = CONCAT44(param_2[1] - fVar14,*param_2 - fVar16);
    uStack_70 = CONCAT44(fVar14 + fVar13,fVar16 + fVar12);
  }
  cVar4 = FUN_26cf4cec0(&local_78,param_1,0,0);
  local_79 = '\0';
  local_7a = 0;
  uVar5 = FUN_26cf21dc0(&local_78,param_1,&local_79,&local_7a,0);
  if (cVar4 == '\0') {
    return uVar5;
  }
  if (local_79 != '\0') {
    uVar7 = FUN_26cf0c540(local_7a + 0x17);
    FUN_26cea17a0(*(undefined8 *)(lVar1 + 0x2c8),&local_68,&uStack_60,uVar7,0);
  }
  FUN_26cf28f90(&local_68,param_1,2);
  uVar6 = FUN_26cf0c540(0);
  fVar12 = DAT_26d08da50;
  if (uVar6 < 0x1000000) {
    return uVar5;
  }
  lVar2 = *(longlong *)(lVar1 + 0x2c8);
  fVar17 = (float)(int)*(float *)(lVar3 + 0x1174);
  fVar13 = *(float *)(lVar3 + 0x11a0) * DAT_26d08da50 * _DAT_26d08daa8 - DAT_26d08da90;
  fVar18 = (local_68._4_4_ + uStack_60._4_4_) * DAT_26d08da50 - DAT_26d08da50;
  fVar15 = ((float)local_68 + (float)uStack_60) * DAT_26d08da50 - DAT_26d08da50;
  fVar14 = fVar18 + fVar13 + DAT_26d08da50;
  fVar16 = fVar13 + fVar15 + DAT_26d08da50;
  iVar10 = *(int *)(lVar2 + 0x50);
  if (iVar10 == *(int *)(lVar2 + 0x54)) {
    if (iVar10 == 0) {
      iVar11 = 8;
    }
    else {
      iVar9 = iVar10 / 2 + iVar10;
      iVar11 = iVar10 + 1;
      if (iVar10 + 1 <= iVar9) {
        iVar11 = iVar9;
      }
      if (iVar11 <= iVar10) goto LAB_26cf0b14d;
    }
    pvVar8 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar11 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x58) != (void *)0x0) {
      memcpy(pvVar8,*(void **)(lVar2 + 0x58),(longlong)*(int *)(lVar2 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x58) = pvVar8;
    iVar10 = *(int *)(lVar2 + 0x50);
    *(int *)(lVar2 + 0x54) = iVar11;
  }
  else {
LAB_26cf0b14d:
    pvVar8 = *(void **)(lVar2 + 0x58);
  }
  fVar18 = (fVar18 - fVar13) + fVar12;
  fVar12 = (fVar15 - fVar13) + fVar12;
  *(ulonglong *)((longlong)pvVar8 + (longlong)iVar10 * 8) = CONCAT44(fVar14,fVar16);
  iVar11 = *(int *)(lVar2 + 0x50);
  iVar10 = iVar11 + 1;
  *(int *)(lVar2 + 0x50) = iVar10;
  if (*(int *)(lVar2 + 0x54) == iVar10) {
    iVar11 = iVar11 + 2;
    if (*(int *)(lVar2 + 0x54) == 0) {
      iVar9 = 8;
      if (7 < iVar11) {
        iVar9 = iVar11;
      }
    }
    else {
      iVar9 = iVar10 / 2 + iVar10;
      if (iVar11 <= iVar9) {
        iVar11 = iVar9;
      }
      iVar9 = iVar11;
      if (iVar11 <= iVar10) goto LAB_26cf0b190;
    }
    pvVar8 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar9 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x58) != (void *)0x0) {
      memcpy(pvVar8,*(void **)(lVar2 + 0x58),(longlong)*(int *)(lVar2 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x58) = pvVar8;
    iVar10 = *(int *)(lVar2 + 0x50);
    *(int *)(lVar2 + 0x54) = iVar9;
  }
  else {
LAB_26cf0b190:
    pvVar8 = *(void **)(lVar2 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar8 + (longlong)iVar10 * 8) = CONCAT44(fVar18,fVar12);
  iVar10 = *(int *)(lVar2 + 0x50) + 1;
  *(int *)(lVar2 + 0x50) = iVar10;
  if (1 < iVar10) {
    FUN_26ce9fd40(lVar2,*(undefined8 *)(lVar2 + 0x58),iVar10,uVar6,fVar17,0);
  }
  lVar1 = *(longlong *)(lVar1 + 0x2c8);
  *(undefined4 *)(lVar2 + 0x50) = 0;
  iVar10 = *(int *)(lVar1 + 0x50);
  if (iVar10 == *(int *)(lVar1 + 0x54)) {
    if (iVar10 == 0) {
      iVar11 = 8;
    }
    else {
      iVar9 = iVar10 / 2 + iVar10;
      iVar11 = iVar10 + 1;
      if (iVar10 + 1 <= iVar9) {
        iVar11 = iVar9;
      }
      if (iVar11 <= iVar10) goto LAB_26cf0b1e4;
    }
    pvVar8 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar11 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar1 + 0x58) != (void *)0x0) {
      memcpy(pvVar8,*(void **)(lVar1 + 0x58),(longlong)*(int *)(lVar1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(lVar1 + 0x58) = pvVar8;
    iVar10 = *(int *)(lVar1 + 0x50);
    *(int *)(lVar1 + 0x54) = iVar11;
  }
  else {
LAB_26cf0b1e4:
    pvVar8 = *(void **)(lVar1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar8 + (longlong)iVar10 * 8) = CONCAT44(fVar18,fVar16);
  iVar11 = *(int *)(lVar1 + 0x50);
  iVar10 = iVar11 + 1;
  *(int *)(lVar1 + 0x50) = iVar10;
  if (*(int *)(lVar1 + 0x54) == iVar10) {
    iVar11 = iVar11 + 2;
    if (*(int *)(lVar1 + 0x54) == 0) {
      iVar9 = 8;
      if (7 < iVar11) {
        iVar9 = iVar11;
      }
    }
    else {
      iVar9 = iVar10 / 2 + iVar10;
      if (iVar11 <= iVar9) {
        iVar11 = iVar9;
      }
      iVar9 = iVar11;
      if (iVar11 <= iVar10) goto LAB_26cf0b201;
    }
    pvVar8 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar9 << 3,DAT_26d15c2f0);
    if (*(void **)(lVar1 + 0x58) != (void *)0x0) {
      memcpy(pvVar8,*(void **)(lVar1 + 0x58),(longlong)*(int *)(lVar1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(lVar1 + 0x58) = pvVar8;
    iVar10 = *(int *)(lVar1 + 0x50);
    *(int *)(lVar1 + 0x54) = iVar9;
  }
  else {
LAB_26cf0b201:
    pvVar8 = *(void **)(lVar1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar8 + (longlong)iVar10 * 8) = CONCAT44(fVar14,fVar12);
  iVar10 = *(int *)(lVar1 + 0x50) + 1;
  *(int *)(lVar1 + 0x50) = iVar10;
  if (1 < iVar10) {
    FUN_26ce9fd40(lVar1,*(undefined8 *)(lVar1 + 0x58),iVar10,uVar6,fVar17,0);
  }
  *(undefined4 *)(lVar1 + 0x50) = 0;
  return uVar5;
}


/* Address: 26cf0b550; Name: FUN_26cf0b550; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf0b550(undefined8 param_1,undefined8 *param_2,uint param_3,float *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  ushort in_FPUStatusWord;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 in_stack_fffffffffffffec0;
  undefined1 local_f2;
  char local_f1;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  lVar5 = DAT_26d15c080;
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return 0;
  }
  iVar7 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar1 + 0x110) + -4 + (longlong)*(int *)(lVar1 + 0x108) * 4)
                       );
  fVar16 = *(float *)(lVar5 + 0xca8) + *(float *)(lVar5 + 0xca8) + *(float *)(lVar5 + 0x11a0);
  fVar24 = param_4[1];
  if (param_4[1] == 0.0) {
    fVar24 = fVar16;
  }
  fVar14 = *param_4;
  if (*param_4 == 0.0) {
    fVar14 = fVar16;
  }
  local_c8 = *(undefined8 *)(lVar1 + 0x118);
  fVar15 = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20);
  fVar16 = (float)*(undefined8 *)(lVar1 + 0x118);
  fVar19 = fVar16 + fVar14;
  fVar22 = fVar15 + fVar24;
  uStack_c0 = CONCAT44(fVar22,fVar19);
  local_b8 = CONCAT44(fVar22 - fVar15,fVar19 - fVar16);
  FUN_26cf50b50(&local_b8);
  uVar8 = FUN_26cf4cec0(&local_c8,iVar7,0,0);
  if ((char)uVar8 == '\0') {
    return uVar8;
  }
  local_f1 = '\0';
  uVar8 = FUN_26cf21dc0(&local_c8,iVar7,&local_f1,&local_f2,0);
  uVar17 = *param_2;
  uStack_d0 = param_2[1];
  bVar12 = (param_3 & 0x1002) != 0;
  fVar16 = (float)uStack_d0;
  uVar3 = param_3;
  if (bVar12) {
    uVar3 = param_3 & 0xffff9fff;
  }
  uVar4 = param_3 & 0x4000;
  if (bVar12) {
    uVar4 = 0;
  }
  local_d8._4_4_ = (float)((ulonglong)uVar17 >> 0x20);
  fVar15 = local_d8._4_4_;
  local_d8._0_4_ = (float)uVar17;
  fVar19 = (float)local_d8;
  if ((uVar3 & 0x10000000) != 0) {
    if (local_d8._4_4_ == 0.0) {
      fVar15 = fVar16;
      fVar19 = fVar16;
      uVar17 = CONCAT44((float)uStack_d0,(float)uStack_d0);
    }
    else {
      fVar13 = (float10)(float)local_d8;
      do {
        fVar13 = fVar13 - (float10)(unkint10)(fVar13 / (float10)1) * (float10)1;
      } while ((in_FPUStatusWord & 0x400) != 0);
      if (NAN((float)fVar13)) {
        local_d8 = uVar17;
        fmodf(fVar19,DAT_26d08da90);
      }
      fVar19 = (float)fVar13 / _DAT_26d08da80;
      iVar10 = (int)fVar19;
      fVar19 = fVar19 - (float)iVar10;
      fVar22 = (DAT_26d08da90 - fVar15) * fVar16;
      fVar23 = (DAT_26d08da90 - fVar19 * fVar15) * fVar16;
      fVar20 = (DAT_26d08da90 - (DAT_26d08da90 - fVar19) * fVar15) * fVar16;
      fVar15 = fVar22;
      fVar19 = fVar22;
      switch(iVar10) {
      case 0:
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar22);
        uVar17 = CONCAT44(fVar20,fVar16);
        fVar15 = fVar20;
        fVar19 = fVar16;
        fVar16 = fVar22;
        break;
      case 1:
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar22);
        uVar17 = CONCAT44(fVar16,fVar23);
        fVar15 = fVar16;
        fVar19 = fVar23;
        fVar16 = fVar22;
        break;
      case 2:
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar20);
        uVar17 = CONCAT44(fVar16,fVar22);
        fVar15 = fVar16;
        fVar16 = fVar20;
        break;
      case 3:
        fVar15 = fVar23;
        uVar17 = CONCAT44(fVar23,fVar22);
        break;
      case 4:
        fVar19 = fVar20;
        uVar17 = CONCAT44(fVar22,fVar20);
        break;
      default:
        uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar23);
        uVar17 = CONCAT44(fVar22,fVar16);
        fVar19 = fVar16;
        fVar16 = fVar23;
      }
    }
  }
  local_d8 = uVar17;
  fVar22 = DAT_26d08da90;
  if (fVar24 <= fVar14) {
    fVar14 = fVar24;
  }
  uVar17 = CONCAT44(fVar15,fVar19);
  fVar14 = fVar14 / _DAT_26d08dacc;
  fVar24 = *(float *)(lVar5 + 0xcac);
  if (DAT_26d08da50 * fVar14 <= *(float *)(lVar5 + 0xcac)) {
    fVar24 = DAT_26d08da50 * fVar14;
  }
  local_e8 = local_c8;
  uStack_e0 = uStack_c0;
  fVar15 = 0.0;
  if ((uVar3 & 0x400) == 0) {
    local_e8._0_4_ = (float)local_c8;
    local_e8._4_4_ = (float)((ulonglong)local_c8 >> 0x20);
    uStack_e0._0_4_ = (float)uStack_c0;
    uStack_e0._4_4_ = (float)((ulonglong)uStack_c0 >> 0x20);
    local_e8 = CONCAT44(DAT_26d08dad0 + local_e8._4_4_,DAT_26d08dad0 + (float)local_e8);
    uStack_e0 = CONCAT44(uStack_e0._4_4_ + DAT_26d08dac8,(float)uStack_e0 + DAT_26d08dac8);
    fVar15 = DAT_26d08dac8;
  }
  uVar2 = *(undefined8 *)(lVar1 + 0x2c8);
  fVar19 = (float)uStack_d0;
  uStack_b0._0_4_ = fVar16;
  if (uVar4 == 0) {
    local_b8 = uVar17;
    if ((((uVar3 & 0x1000) == 0) &&
        (local_b8 = local_d8, fVar22 = uStack_d0._4_4_, uStack_b0._0_4_ = fVar19,
        uStack_d0._4_4_ < DAT_26d08da90)) && ((uVar3 & 0x2000) == 0)) {
      uStack_b0 = uStack_d0;
      uVar9 = FUN_26cf0c300(&local_b8);
      FUN_26cf44e00(uVar2,local_e8,uStack_e0,uVar9,fVar14,CONCAT44(fVar15,fVar15),fVar24,0);
      fVar24 = fVar14;
      goto LAB_26cf0b8b1;
    }
  }
  else {
    if (uStack_d0._4_4_ < DAT_26d08da90) {
      fVar19 = ((float)uStack_e0 + (float)local_e8) * DAT_26d08da50 + DAT_26d08da50;
      uVar18 = CONCAT44(local_e8._4_4_,(float)local_e8 + fVar14);
      if ((uVar3 & 0x2000) == 0) {
        uVar21 = CONCAT44(fVar15,fVar15 - fVar14);
        uVar9 = FUN_26cf0c300(&local_d8);
        FUN_26cf44e00(uVar2,uVar18,uStack_e0,uVar9,fVar14,uVar21,fVar24,0xa0);
        uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
      else {
        uVar11 = FUN_26cf0c300(&local_d8);
        uVar21 = CONCAT44(uVar9,0xa0);
        local_b8 = uVar18;
        FUN_26cea1630(uVar2,&local_b8,&uStack_e0,uVar11,fVar24,uVar21);
        uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
      uVar2 = *(undefined8 *)(lVar1 + 0x2c8);
      uStack_b0 = CONCAT44(fVar22,fVar16);
      local_b8 = uVar17;
      uVar11 = FUN_26cf0c300(&local_b8);
      local_f0 = CONCAT44(uStack_e0._4_4_,(float)(int)fVar19);
      FUN_26cea1630(uVar2,&local_e8,&local_f0,uVar11,fVar24,CONCAT44(uVar9,0x50));
      goto LAB_26cf0b8b1;
    }
    local_b8 = uVar17;
    if ((uVar3 & 0x1000) == 0) {
      local_b8 = local_d8;
      fVar22 = uStack_d0._4_4_;
      uStack_b0._0_4_ = fVar19;
    }
  }
  uStack_b0 = CONCAT44(fVar22,(float)uStack_b0);
  uVar9 = FUN_26cf0c300(&local_b8);
  FUN_26cea17a0(uVar2,&local_e8,&uStack_e0,uVar9,fVar24);
LAB_26cf0b8b1:
  FUN_26cf28f90(&local_c8,iVar7,0);
  if ((uVar3 & 0x400) == 0) {
    if (*(float *)(lVar5 + 0xcb0) <= 0.0) {
      fVar16 = (float)FUN_26cf0c540(7);
      if (0xffffff < (uint)fVar16) {
        FUN_26cea4870(*(undefined8 *)(lVar1 + 0x2c8),&local_c8);
        fVar24 = fVar16;
      }
    }
    else {
      FUN_26cf2d940(local_c8,uStack_c0);
    }
  }
  if (((*(int *)(lVar5 + 0x14fc) == iVar7) && ((uVar3 & 0x200) == 0)) &&
     (cVar6 = FUN_26cf32850(0), cVar6 != '\0')) {
    if ((uVar3 & 2) == 0) {
      FUN_26cf32100("_COL4F",&local_d8,0x10,2,fVar24);
    }
    else {
      FUN_26cf32100("_COL3F",&local_d8,0xc,2,fVar24);
    }
    local_f0 = 0;
    FUN_26cf0b550(param_1,param_2,uVar3,&local_f0);
    FUN_26cf54960();
    FUN_26cf4c820("Color",0,0);
    lVar1 = DAT_26d15c080;
    if ((*(byte *)(DAT_26d15c080 + 0x2204) & 1) == 0) {
      FUN_26cf459b0();
    }
    if (*(int *)(lVar1 + 0x2224) == -1) {
      FUN_26cf1f4d0();
    }
    *(undefined1 *)(lVar1 + 0x2201) = 0;
  }
  if ((((uVar3 & 0x40) == 0) && (local_f1 != '\0')) &&
     (cVar6 = FUN_26cf20800(0x1000), cVar6 != '\0')) {
    FUN_26cf19ee0(param_1,param_2,uVar3 & 0x18007002);
  }
  return uVar8;
}


/* Address: 26cf0bee0; Name: FUN_26cf0bee0; Status: ok */

void FUN_26cf0bee0(void)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  lVar4 = DAT_26d15c080;
  if (*(short *)(DAT_26d15c080 + 0x263c) < 1) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf0bf5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling EndDisabled() too many times!");
      return;
    }
  }
  else {
    lVar3 = *(longlong *)(DAT_26d15c080 + 0x1f78);
    uVar1 = *(uint *)(DAT_26d15c080 + 0x1e20);
    *(short *)(DAT_26d15c080 + 0x263c) = *(short *)(DAT_26d15c080 + 0x263c) + -1;
    iVar5 = *(int *)(lVar4 + 0x1f70) + -1;
    *(int *)(lVar4 + 0x1f70) = iVar5;
    uVar2 = *(uint *)(lVar3 + -4 + (longlong)iVar5 * 4);
    *(uint *)(lVar4 + 0x1e20) = uVar2;
    if (((uVar1 & 0x40) != 0) && ((uVar2 & 0x40) == 0)) {
      *(undefined4 *)(lVar4 + 0xc64) = *(undefined4 *)(lVar4 + 0x2638);
    }
  }
  return;
}


/* Address: 26cf0bf60; Name: FUN_26cf0bf60; Status: ok */

void FUN_26cf0bf60(longlong param_1,ulonglong param_2)

{
  short *psVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  lVar7 = DAT_26d15c080;
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x1fd8);
  if ((param_2 & 2) == 0) {
    if ((param_2 & 1) != 0) goto LAB_26cf0c011;
    if (param_1 == lVar6) goto LAB_26cf0c249;
LAB_26cf0c169:
    *(longlong *)(lVar7 + 0x1fd8) = param_1;
    *(undefined8 *)(lVar7 + 0x2030) = 0xffffffffffffffff;
    *(undefined2 *)(lVar7 + 0x2078) = 0;
    *(undefined2 *)(lVar7 + 0x2039) = 0;
    if (param_1 != 0) goto LAB_26cf0c05f;
  }
  else {
    if (param_1 == lVar6) {
      if ((param_2 & 1) == 0) {
LAB_26cf0c249:
        lVar6 = param_1;
        if (param_1 != 0) goto LAB_26cf0c0a9;
        goto LAB_26cf0c1cc;
      }
    }
    else {
      lVar5 = FUN_26cf2d0c0();
      if (lVar5 != 0) {
        if (((param_1 != 0) && (*(longlong *)(param_1 + 0x3c0) == param_1)) &&
           ((*(byte *)(param_1 + 0x15) & 0x20) == 0)) {
          FUN_26cf40d50(param_1,lVar5);
          lVar7 = DAT_26d15c080;
        }
        iVar8 = *(uint *)(lVar7 + 0x1f90) - 1;
        if (-1 < iVar8) {
          lVar6 = (ulonglong)*(uint *)(lVar7 + 0x1f90) * 0x38 + *(longlong *)(lVar7 + 0x1f98);
          while( true ) {
            lVar7 = *(longlong *)(lVar6 + -0x30);
            if ((lVar7 != 0) && ((*(byte *)(lVar7 + 0x17) & 8) != 0)) goto LAB_26cf0bff4;
            lVar6 = lVar6 + -0x38;
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
          }
        }
        lVar7 = 0;
LAB_26cf0bff4:
        FUN_26cf38ec0(lVar7,0);
        return;
      }
      if ((param_2 & 1) == 0) goto LAB_26cf0c169;
    }
LAB_26cf0c011:
    if (param_1 != 0) {
      lVar5 = *(longlong *)(param_1 + 1000);
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0xcd) != '\0')) {
        param_1 = lVar5;
      }
      if (param_1 == lVar6) goto LAB_26cf0c0a9;
      *(longlong *)(lVar7 + 0x1fd8) = param_1;
      *(undefined8 *)(lVar7 + 0x2030) = 0xffffffffffffffff;
      *(undefined2 *)(lVar7 + 0x2078) = 0;
      *(undefined2 *)(lVar7 + 0x2039) = 0;
LAB_26cf0c05f:
      if (*(char *)(lVar7 + 0x1fd1) != '\0') {
        *(undefined1 *)(lVar7 + 0x1fd2) = 1;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x3f0);
      *(undefined4 *)(lVar7 + 0x1fe4) = 0;
      *(undefined4 *)(lVar7 + 0x1fd4) = uVar3;
      FUN_26cf2bfc0(*(undefined4 *)(param_1 + 0x428));
      *(undefined1 *)(lVar7 + 0x1fd3) = 0;
      *(undefined8 *)(lVar7 + 0x2030) = 0xffffffffffffffff;
      FUN_26cf38ec0(param_1,0);
      lVar6 = param_1;
LAB_26cf0c0a9:
      lVar5 = *(longlong *)(lVar6 + 0x3c0);
      if ((((*(int *)(lVar7 + 0x14fc) != 0) && (*(longlong *)(lVar7 + 0x1520) != 0)) &&
          (lVar5 != *(longlong *)(*(longlong *)(lVar7 + 0x1520) + 0x3c0))) &&
         (*(char *)(lVar7 + 0x150a) == '\0')) {
        FUN_26cf139d0(0,0);
      }
      lVar7 = *(longlong *)(DAT_26d15c080 + 0x1440);
      plVar2 = (longlong *)(lVar7 + -8 + (longlong)*(int *)(DAT_26d15c080 + 0x1438) * 8);
      if (*plVar2 != lVar5) {
        lVar9 = (longlong)*(short *)(lVar5 + 0xe2);
        iVar10 = *(int *)(DAT_26d15c080 + 0x1438) + -1;
        iVar8 = (int)*(short *)(lVar5 + 0xe2);
        while (iVar8 < iVar10) {
          lVar4 = *(longlong *)(lVar7 + 8 + lVar9 * 8);
          *(longlong *)(lVar7 + lVar9 * 8) = lVar4;
          lVar9 = lVar9 + 1;
          psVar1 = (short *)(lVar4 + 0xe2);
          *psVar1 = *psVar1 + -1;
          iVar8 = (int)lVar9;
        }
        *plVar2 = lVar5;
        *(short *)(lVar5 + 0xe2) = (short)iVar10;
      }
      if (((*(uint *)(lVar6 + 0x14) | *(uint *)(lVar5 + 0x14)) & 0x2000) != 0) {
        return;
      }
      FUN_26cf3f2e0(lVar5);
      return;
    }
    if (lVar6 == 0) goto LAB_26cf0c1cc;
    *(undefined8 *)(lVar7 + 0x1fd8) = 0;
    *(undefined8 *)(lVar7 + 0x2030) = 0xffffffffffffffff;
    *(undefined2 *)(lVar7 + 0x2078) = 0;
    *(undefined2 *)(lVar7 + 0x2039) = 0;
  }
  *(undefined4 *)(lVar7 + 0x1fd4) = 0;
  *(undefined4 *)(lVar7 + 0x1fe4) = 0;
  FUN_26cf2bfc0(0);
  *(undefined1 *)(lVar7 + 0x1fd3) = 0;
  *(undefined8 *)(lVar7 + 0x2030) = 0xffffffffffffffff;
  FUN_26cf38ec0(0,0);
LAB_26cf0c1cc:
  if (((*(int *)(lVar7 + 0x14fc) != 0) && (*(longlong *)(lVar7 + 0x1520) != 0)) &&
     ((*(longlong *)(*(longlong *)(lVar7 + 0x1520) + 0x3c0) != 0 &&
      (*(char *)(lVar7 + 0x150a) == '\0')))) {
    FUN_26cf139d0(0,0);
    return;
  }
  return;
}


/* Address: 26cf0c300; Name: FUN_26cf0c300; Status: ok */

uint FUN_26cf0c300(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  
  fVar1 = *param_1;
  uVar4 = 0;
  fVar5 = *(float *)(DAT_26d15c080 + 0xc64) * param_1[3];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  if (0.0 <= fVar1) {
    uVar4 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                          (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) * DAT_26d08c860 +
                  DAT_26d08c800);
  }
  if (0.0 <= fVar2) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar2) & (uint)fVar2 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar2)) *
                          DAT_26d08c860 + DAT_26d08c800) << 8;
  }
  if (0.0 <= fVar3) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar3)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x10;
  }
  if (0.0 <= fVar5) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar5) & (uint)fVar5 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar5)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x18;
  }
  return uVar4;
}


/* Address: 26cf0c410; Name: FUN_26cf0c410; Status: ok */

uint FUN_26cf0c410(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  
  lVar5 = (longlong)param_1 * 0x10 + DAT_26d15c080;
  uVar4 = 0;
  fVar1 = *(float *)(lVar5 + 0xd90);
  fVar6 = param_2 * *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(lVar5 + 0xd9c);
  fVar2 = *(float *)(lVar5 + 0xd94);
  fVar3 = *(float *)(lVar5 + 0xd98);
  if (0.0 <= fVar1) {
    uVar4 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                          (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1)) * DAT_26d08c860 +
                  DAT_26d08c800);
  }
  if (0.0 <= fVar2) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar2) & (uint)fVar2 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar2)) *
                          DAT_26d08c860 + DAT_26d08c800) << 8;
  }
  if (0.0 <= fVar3) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar3)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x10;
  }
  if (0.0 <= fVar6) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar6) & (uint)fVar6 |
                                 (uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar6)) *
                          DAT_26d08c860 + DAT_26d08c800) << 0x18;
  }
  return uVar4;
}


/* Address: 26cf0c540; Name: FUN_26cf0c540; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_26cf0c540(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  
  lVar5 = (ulonglong)param_1 * 0x10 + DAT_26d15c080;
  uVar4 = 0;
  fVar1 = *(float *)(lVar5 + 0xd90);
  fVar6 = *(float *)(DAT_26d15c080 + 0xc64) * *(float *)(lVar5 + 0xd9c);
  fVar2 = *(float *)(lVar5 + 0xd94);
  fVar3 = *(float *)(lVar5 + 0xd98);
  if (0.0 <= fVar1) {
    uVar4 = (uint)((float)(~-(uint)(DAT_26d08c480 < fVar1) & (uint)fVar1 |
                          (uint)DAT_26d08c480 & -(uint)(DAT_26d08c480 < fVar1)) * _DAT_26d08c3d4 +
                  DAT_26d08c3d8);
  }
  if (0.0 <= fVar2) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c480 < fVar2) & (uint)fVar2 |
                                 (uint)DAT_26d08c480 & -(uint)(DAT_26d08c480 < fVar2)) *
                          _DAT_26d08c3d4 + DAT_26d08c3d8) << 8;
  }
  if (0.0 <= fVar3) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c480 < fVar3) & (uint)fVar3 |
                                 (uint)DAT_26d08c480 & -(uint)(DAT_26d08c480 < fVar3)) *
                          _DAT_26d08c3d4 + DAT_26d08c3d8) << 0x10;
  }
  if (0.0 <= fVar6) {
    uVar4 = uVar4 | (int)((float)(~-(uint)(DAT_26d08c480 < fVar6) & (uint)fVar6 |
                                 (uint)DAT_26d08c480 & -(uint)(DAT_26d08c480 < fVar6)) *
                          _DAT_26d08c3d4 + DAT_26d08c3d8) << 0x18;
  }
  return uVar4;
}


/* Address: 26cf0c670; Name: FUN_26cf0c670; Status: ok */

longlong FUN_26cf0c670(void)

{
  longlong lVar1;
  
  lVar1 = **(longlong **)(DAT_26d15c080 + 0x1fc8) + 0x58;
  if (*(char *)(**(longlong **)(DAT_26d15c080 + 0x1fc8) + 0x58) == '\0') {
    lVar1 = 0;
  }
  return lVar1;
}


/* Address: 26cf0c6a0; Name: FUN_26cf0c6a0; Status: ok */

undefined4 FUN_26cf0c6a0(void)

{
  return *(undefined4 *)(DAT_26d15c080 + 0x11a0);
}


/* Address: 26cf0c6b0; Name: FUN_26cf0c6b0; Status: ok */

uint FUN_26cf0c6b0(char *param_1,int param_2,undefined8 param_3,longlong param_4,longlong param_5,
                  undefined *param_6,uint param_7)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  
  lVar4 = DAT_26d15c080;
  lVar15 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar15 + 0xce) = 1;
  if (*(char *)(lVar15 + 0xd1) != '\0') {
    return 0;
  }
  if (param_6 == (undefined *)0x0) {
    param_6 = (&PTR_DAT_26d090870)[(longlong)param_2 * 4];
  }
  lVar15 = lVar4 + 0x1e4e;
  if ((*(byte *)(lVar4 + 0x1e28) & 8) == 0) {
    lVar15 = lVar4 + 0x25a4;
  }
  local_a8 = (undefined1  [16])0x0;
  local_98 = (undefined1  [16])0x0;
  local_88 = (undefined1  [16])0x0;
  local_78 = (undefined1  [16])0x0;
  if (((param_7 & 0x4000) == 0) || (iVar7 = FUN_26cf27df0(param_2,param_3,lVar15), iVar7 != 0)) {
    FUN_26cf349b0(local_a8,0x40,param_2,param_3,param_6);
  }
  else {
    auVar2[0xf] = 0;
    auVar2._0_15_ = local_a8._1_15_;
    local_a8 = auVar2 << 8;
  }
  *(uint *)(lVar4 + 0x1e2c) = *(uint *)(lVar4 + 0x1e2c) | 0x10000;
  uVar8 = 0;
  if (param_4 == 0) {
    local_b0 = 0;
    uVar11 = FUN_26cf0cbc0(param_1,0,local_a8,0x40,&local_b0,param_7 | 0x10001000,0,0);
    if ((*(byte *)(lVar4 + 0x1e69) & 8) == 0) {
      *(uint *)(lVar4 + 0x1e64) = *(uint *)(lVar4 + 0x1e64) & 0xfffeffff;
      goto LAB_26cf0ca39;
    }
    if ((param_7 & 0x2000) == 0) {
      lVar15 = 0;
    }
    uVar8 = FUN_26cf394f0(local_a8,param_2,param_3,param_6,lVar15);
  }
  else {
    fVar12 = *(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
             *(float *)(DAT_26d15c080 + 0x11a0);
    FUN_26cf05100();
    FUN_26cf4bb80(param_1);
    fVar13 = (float)FUN_26cf1f2d0();
    lVar5 = DAT_26d15c080;
    fVar3 = DAT_26d08d59c;
    local_b0 = 0;
    fVar14 = *(float *)(lVar4 + 0xcbc);
    *(uint *)(DAT_26d15c080 + 0x1e28) = *(uint *)(DAT_26d15c080 + 0x1e28) | 1;
    fVar14 = fVar14 + fVar12;
    fVar13 = fVar13 - (fVar14 + fVar14);
    uVar11 = -(uint)(fVar3 < fVar13);
    *(uint *)(lVar5 + 0x1e40) = ~uVar11 & (uint)fVar3 | (uint)fVar13 & uVar11;
    uVar11 = FUN_26cf0cbc0(&DAT_26d1447be,0,local_a8,0x40,&local_b0,param_7 | 0x10001000,0,0);
    if ((*(byte *)(lVar4 + 0x1e69) & 8) != 0) {
      if ((param_7 & 0x2000) == 0) {
        lVar15 = 0;
      }
      uVar8 = FUN_26cf394f0(local_a8,param_2,param_3,param_6,lVar15);
    }
    uVar1 = *(undefined8 *)(lVar4 + 0xca4);
    *(int *)(lVar4 + 0xca4) = (int)((ulonglong)uVar1 >> 0x20);
    if ((param_7 & 0x200) != 0) {
      FUN_26cf1f150(1);
    }
    FUN_26cf1d190(8);
    FUN_26cf54960();
    local_b0 = CONCAT44(fVar12,fVar12);
    bVar6 = FUN_26cf4df80(&DAT_26d14603b,&local_b0,0);
    if (bVar6 != 0) {
      if ((*(char *)(lVar4 + 0x11c) == '\0') || (lVar15 = param_5, param_5 == 0)) {
        lVar15 = param_4;
      }
      FUN_26cf278b0(param_2,0x2d,param_3,param_3,lVar15);
      uVar11 = (uint)bVar6;
      uVar8 = uVar11;
    }
    FUN_26cf54960();
    local_b0 = CONCAT44(fVar12,fVar12);
    uVar9 = FUN_26cf4df80(&DAT_26d146eca,&local_b0,0);
    if ((char)uVar9 != '\0') {
      if ((*(char *)(lVar4 + 0x11c) != '\0') && (param_5 != 0)) {
        param_4 = param_5;
      }
      FUN_26cf278b0(param_2,0x2b,param_3,param_3,param_4);
      uVar11 = uVar9;
      uVar8 = uVar9;
    }
    FUN_26cf12240();
    if ((param_7 & 0x200) != 0) {
      FUN_26cf0bee0();
    }
    pcVar10 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      do {
        if ((*pcVar10 == '\0') || ((*pcVar10 == '#' && (pcVar10[1] == '#')))) {
          if (param_1 == pcVar10) goto LAB_26cf0ca08;
          break;
        }
        pcVar10 = pcVar10 + 1;
      } while (pcVar10 != (char *)0xffffffffffffffff);
      FUN_26cf54960();
      FUN_26cf4c820(param_1,pcVar10,0);
    }
LAB_26cf0ca08:
    *(undefined8 *)(lVar4 + 0xca4) = uVar1;
    FUN_26cf4bb20();
    FUN_26cf4fac0();
  }
  *(uint *)(lVar4 + 0x1e64) = *(uint *)(lVar4 + 0x1e64) & 0xfffeffff;
  if ((char)uVar8 != '\0') {
    FUN_26cf23750(*(undefined4 *)(lVar4 + 0x1e60));
  }
LAB_26cf0ca39:
  if ((param_7 & 0x40) == 0) {
    uVar11 = uVar8;
  }
  return uVar11;
}


/* Address: 26cf0cbc0; Name: FUN_26cf0cbc0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_26cf0cbc0(undefined8 param_1,char *param_2,char *param_3,int param_4,undefined8 *param_5,
                  uint param_6,code *param_7,char *param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  longlong lVar13;
  longlong lVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  char cVar24;
  undefined1 uVar25;
  byte bVar26;
  char cVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  int iVar35;
  float fVar36;
  int iVar37;
  undefined8 uVar38;
  size_t sVar39;
  char *pcVar40;
  ulonglong uVar41;
  void *pvVar42;
  ulonglong uVar43;
  char *pcVar44;
  char *pcVar45;
  char *pcVar46;
  int *piVar47;
  ulonglong uVar48;
  char *pcVar49;
  int iVar50;
  char *pcVar51;
  byte bVar52;
  undefined4 *puVar53;
  ulonglong *puVar54;
  uint uVar55;
  undefined1 *puVar56;
  int *piVar57;
  char *pcVar58;
  byte bVar59;
  longlong lVar60;
  longlong lVar61;
  bool bVar62;
  bool bVar63;
  bool bVar64;
  byte bVar65;
  bool bVar66;
  bool bVar67;
  ushort in_FPUStatusWord;
  float10 fVar68;
  uint uVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  undefined1 auVar83 [12];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar88;
  uint uVar89;
  float fVar90;
  char *local_res18;
  int local_res20;
  char *in_stack_fffffffffffffd48;
  ulonglong in_stack_fffffffffffffd50;
  longlong local_260;
  float *local_258;
  bool local_250;
  float local_248;
  byte local_23c;
  uint local_234;
  ulonglong local_230;
  undefined4 local_228;
  bool local_220;
  float local_21c;
  longlong local_218;
  undefined8 local_210;
  uint local_200;
  uint local_1fc;
  undefined *local_1f8;
  char local_1ba;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  float local_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  undefined1 local_188 [8];
  undefined8 uStack_180;
  undefined1 local_178 [16];
  undefined1 local_168 [8];
  char *pcStack_160;
  undefined1 local_158 [8];
  int iStack_150;
  int iStack_14c;
  undefined8 local_148;
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 auVar84 [16];
  
  lVar13 = DAT_26d15c080;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  if (*(char *)(lVar3 + 0xd1) != '\0') {
    return 0;
  }
  uVar29 = param_6 & 0x4000000;
  if (uVar29 == 0) {
    uVar30 = FUN_26cea7e70(lVar3,param_1);
    local_210 = FUN_26cf334a0(param_1);
    local_248 = (float)FUN_26cf17290(param_1,local_210);
  }
  else {
    FUN_26cf05100();
    uVar30 = FUN_26cea7e70(lVar3,param_1);
    local_210 = FUN_26cf334a0(param_1);
    local_248 = (float)FUN_26cf17290(param_1,local_210);
  }
  FUN_26cf1f2d0();
  uVar38 = FUN_26cf170d0(*param_5);
  auVar7 = _local_188;
  uVar34 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
  fVar78 = (float)uVar38;
  fVar73 = (float)((ulonglong)uVar38 >> 0x20);
  auVar86._4_4_ = fVar73;
  auVar86._0_4_ = fVar73;
  if (local_248 <= 0.0) {
    fVar70 = 0.0;
  }
  else {
    fVar70 = local_248 + *(float *)(lVar13 + 0xcbc);
  }
  uVar38 = *(undefined8 *)(lVar3 + 0x118);
  local_1a8 = *(undefined8 *)(lVar3 + 0x118);
  fVar90 = (float)((ulonglong)uVar38 >> 0x20);
  fVar76 = (float)uVar38;
  fVar70 = fVar70 + fVar78 + fVar76;
  local_198 = (float)local_1a8;
  fStack_194 = (float)((ulonglong)local_1a8 >> 0x20);
  fVar88 = fVar78 + fVar76;
  fStack_18c = fVar73 + fVar90;
  fVar79 = fVar73 + fVar90;
  local_1a0 = CONCAT44(fVar79,fVar70);
  local_188._4_4_ = fVar79 - fVar90;
  local_188._0_4_ = fVar70 - fVar76;
  local_138 = (undefined1  [16])0x0;
  local_128 = (undefined1  [16])0x0;
  local_118 = (undefined1  [16])0x0;
  uStack_180 = auVar7._8_8_;
  local_108 = (undefined1  [16])0x0;
  local_f8 = (undefined1  [16])0x0;
  local_190 = fVar88;
  if (uVar29 == 0) {
    FUN_26cf50b50(local_188);
    local_260 = lVar3;
    fVar70 = fVar78;
    if ((param_6 & 0x8000000) == 0) {
      cVar15 = FUN_26cf4cec0(&local_1a8,uVar30,&local_198,0x100000);
      if (cVar15 == '\0') {
        return 0;
      }
      uVar89 = *(uint *)(lVar13 + 0x1e64);
      local_1fc = 0;
      local_200 = 0;
    }
    else {
      uVar89 = *(uint *)(lVar13 + 0x1e64);
      local_1fc = 0;
      local_200 = 0;
    }
  }
  else {
    FUN_26cf50b50(local_188);
    if ((*(uint *)(lVar13 + 0x2518) == uVar30) || (*(uint *)(lVar13 + 0x14fc) == uVar30)) {
      bVar62 = true;
      FUN_26cf4cec0(&local_1a8,uVar30,&local_198,0x100000);
    }
    else {
      bVar62 = *(uint *)(lVar13 + 0x1fec) == uVar30;
      cVar15 = FUN_26cf4cec0(&local_1a8,uVar30,&local_198,0x100000);
      if (cVar15 == '\0' && !bVar62) goto LAB_26cf0f8b5;
    }
    local_138 = *(undefined1 (*) [16])(lVar13 + 0x1e60);
    uVar2 = *(undefined8 *)(lVar13 + 0x1e64);
    local_128 = *(undefined1 (*) [16])(lVar13 + 0x1e70);
    local_118 = *(undefined1 (*) [16])(lVar13 + 0x1e80);
    local_108 = *(undefined1 (*) [16])(lVar13 + 0x1e90);
    local_f8 = *(undefined1 (*) [16])(lVar13 + 0x1ea0);
    *(undefined8 *)(lVar3 + 0x118) = uVar38;
    uVar89 = *(uint *)(lVar13 + 0x1fec);
    if (((*(uint *)(lVar13 + 0x1fec) == uVar30) &&
        (uVar89 = uVar30, (*(uint *)(lVar13 + 0x1ff8) & 0x28) == 8)) && ((param_6 & 0x20) != 0)) {
      *(undefined4 *)(lVar13 + 0x1fec) = 0;
      uVar89 = 0;
    }
    if (*(uint *)(lVar13 + 0x14fc) == uVar30) {
      *(undefined4 *)(lVar13 + 0x1fec) = 0;
    }
    FUN_26cf23920(3,lVar13 + 0xe00);
    FUN_26cf1d440(7);
    FUN_26cf1d440(8);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uStack_180;
    _local_188 = auVar7 << 0x40;
    FUN_26cf1d2b0(2,local_188);
    auVar7 = _local_188;
    in_stack_fffffffffffffd48 = (char *)CONCAT44(uVar34,4);
    local_188._4_4_ = fVar79 - fVar90;
    local_188._0_4_ = fVar88 - fVar76;
    uStack_180 = auVar7._8_8_;
    cVar15 = FUN_26cf152a0(param_1,uVar30,local_188,1,in_stack_fffffffffffffd48);
    *(uint *)(lVar13 + 0x1fec) = uVar89;
    FUN_26cf122a0(3);
    FUN_26cf21300();
    if (cVar15 == '\0' && !bVar62) {
      FUN_26cf4e9d0();
LAB_26cf0f8b5:
      FUN_26cf4fac0();
      return 0;
    }
    uVar89 = (uint)uVar2;
    local_1fc = (uint)((ulonglong)uVar2 >> 0x20);
    local_260 = *(longlong *)(lVar13 + 0x1488);
    uVar38 = *(undefined8 *)(lVar13 + 0xca4);
    fVar70 = *(float *)(local_260 + 0xc0);
    *(ushort *)(local_260 + 0x176) =
         *(ushort *)(local_260 + 0x176) |
         (ushort)(1 << ((byte)*(undefined4 *)(local_260 + 0x170) & 0x1f));
    *(ulonglong *)(local_260 + 0x118) =
         CONCAT44((float)((ulonglong)*(undefined8 *)(local_260 + 0x118) >> 0x20) +
                  (float)((ulonglong)uVar38 >> 0x20),
                  (float)*(undefined8 *)(local_260 + 0x118) + (float)uVar38);
    *(uint *)(lVar13 + 0x1e60) = uVar30;
    *(undefined8 *)(lVar13 + 0x1e64) = uVar2;
    local_200 = uVar89;
    fVar70 = fVar78 - fVar70;
  }
  local_258 = &local_198;
  cVar15 = FUN_26cf20ce0(local_258,uVar30,uVar89 | 0x8000);
  lVar61 = DAT_26d15c080;
  bVar21 = 0;
  if (cVar15 != '\0') {
    bVar21 = *(byte *)(lVar13 + 0x1fd1);
    *(undefined4 *)(DAT_26d15c080 + 0x2470) = 1;
    bVar21 = bVar21 ^ 1;
  }
  bVar26 = (byte)(uVar29 >> 0x18);
  if ((uVar30 == 0) || (*(uint *)(lVar61 + 0x2494) != uVar30)) {
    bVar62 = false;
    bVar64 = false;
    lVar61 = 0;
  }
  else {
    local_220 = (bool)(bVar26 >> 2);
    lVar61 = lVar61 + 0x2480;
    bVar64 = true;
    bVar62 = local_220;
  }
  fVar79 = 0.0;
  uVar48 = (ulonglong)param_6 | 0x200;
  uVar31 = *(uint *)(lVar13 + 0x1e64) & 0x800;
  uVar89 = 0x200;
  if (uVar31 == 0) {
    uVar89 = param_6 & 0x200;
  }
  if (uVar31 == 0) {
    uVar48 = (ulonglong)param_6;
  }
  cVar15 = '\x01';
  if (uVar31 == 0) {
    cVar15 = (char)(uVar89 >> 9);
  }
  uVar31 = (uint)uVar48;
  local_230 = uVar48 & 0xffffffff01000000;
  if ((uVar48 & 0x1000000) != 0) {
    fVar79 = (float)FUN_26cf3a190();
    fVar88 = 0.0;
    if (*(char *)(local_260 + 0xc9) == '\0') {
      fVar88 = (float)(*(uint *)(lVar13 + 0xcdc) ^ _DAT_26d08d7b0);
    }
    uVar69 = -(uint)(DAT_26d08d79c < fVar79 + fVar88);
    fVar79 = (float)(~uVar69 & (uint)DAT_26d08d79c | (uint)(fVar79 + fVar88) & uVar69);
  }
  uVar69 = *(uint *)(lVar13 + 0x259c);
  uVar32 = *(uint *)(lVar13 + 0x14fc);
  local_220 = (bool)(bVar26 >> 2);
  fVar88 = DAT_26d08d7e8;
  local_res18 = param_3;
  local_res20 = param_4;
  if (bVar21 == 0) {
    if (uVar30 == uVar32) {
      if (uVar30 == 0) {
        bVar66 = false;
        goto LAB_26cf0d7fd;
      }
      if (bVar62 != false) {
        bVar63 = false;
        goto LAB_26cf10580;
      }
      if (uVar29 == 0) {
        if (bVar64 != false) {
          bVar63 = false;
          bVar64 = false;
          bVar65 = false;
          bVar23 = false;
          goto LAB_26cf0d589;
        }
        bVar66 = false;
        goto LAB_26cf0d30a;
      }
      fVar88 = *(float *)(local_260 + 0x9c);
      if (uVar69 != uVar30) {
        bVar63 = false;
        bVar23 = false;
        bVar65 = false;
        goto LAB_26cf0d31d;
      }
      bVar59 = *(byte *)(lVar13 + 0x79);
      bVar63 = false;
      bVar52 = 0;
      bVar23 = 0;
      bVar65 = false;
LAB_26cf0f0b0:
      if (uVar30 == uVar32) {
        bVar22 = 0;
        goto LAB_26cf0e57e;
      }
LAB_26cf0f0b9:
      FUN_26cf139d0(uVar30,lVar3);
      FUN_26cf0ad40(uVar30,lVar3);
      FUN_26cf0bf60(lVar3,0);
      if (bVar63 != false) {
        FUN_26cf42c20();
      }
      uVar32 = *(uint *)(lVar13 + 0x14fc);
      bVar22 = 0;
LAB_26cf0d330:
      if (uVar30 == uVar32) goto LAB_26cf0e57e;
      if (lVar61 != 0) {
        iVar35 = *(int *)(*(longlong *)(lVar61 + 8) + 4);
        iVar37 = *(int *)(*(longlong *)(lVar61 + 8) + 8);
        if (uVar89 != 0) goto LAB_26cf0d738;
        goto LAB_26cf0e6b1;
      }
LAB_26cf0d342:
      if (param_2 == (char *)0x0) {
        if ((uVar48 & 0x400) == 0) {
          bVar65 = 0;
          bVar62 = false;
          bVar22 = 0;
          lVar61 = 0;
          local_21c._0_1_ = false;
          uVar69 = *(uint *)(lVar13 + 0x14fc);
          bVar66 = false;
          local_23c = 0;
          bVar64 = false;
          local_250 = false;
        }
        else {
          FUN_26cf2bdb0();
          bVar62 = false;
          bVar65 = 0;
          bVar22 = 0;
          local_21c._0_1_ = false;
          uVar69 = *(uint *)(lVar13 + 0x14fc);
          lVar61 = 0;
          bVar66 = false;
          local_23c = 0;
          local_250 = false;
          bVar64 = true;
        }
      }
      else if (*param_3 == '\0') {
        local_21c._0_1_ = false;
        bVar22 = 0;
        lVar61 = 0;
        uVar69 = *(uint *)(lVar13 + 0x14fc);
        bVar66 = false;
        bVar62 = true;
        bVar65 = 0;
        local_23c = 0;
        bVar64 = false;
        local_250 = false;
      }
      else {
        bVar64 = (uVar48 & 0x400) != 0;
        if (bVar64) {
          FUN_26cf2bdb0();
        }
        bVar65 = 0;
        bVar62 = false;
        bVar22 = 0;
        lVar61 = 0;
        local_21c._0_1_ = false;
        uVar69 = *(uint *)(lVar13 + 0x14fc);
        bVar66 = false;
        local_23c = 0;
        local_250 = false;
      }
      goto LAB_26cf0d8f8;
    }
    bVar63 = *(uint *)(lVar13 + 0x1fec) == uVar30;
LAB_26cf0d2cd:
    bVar66 = bVar63;
    if (uVar32 == 0) {
LAB_26cf0d7fd:
      bVar63 = (bool)((byte)(uVar48 >> 0x18) >> 3 & 1 | bVar66);
      if (bVar62 != false) {
        uVar55 = FUN_26cea7e70(local_260,"#SCROLLY");
        bVar62 = bVar63;
        bVar63 = bVar66;
        bVar23 = false;
        goto LAB_26cf0d849;
      }
    }
    else if (bVar62 != false) {
LAB_26cf10580:
      uVar55 = FUN_26cea7e70(local_260,"#SCROLLY");
      bVar64 = bVar63;
      bVar66 = false;
      bVar23 = false;
      goto LAB_26cf0d570;
    }
    if (uVar29 == 0) {
      if (bVar64 != false) {
        bVar62 = false;
        bVar65 = false;
        bVar64 = bVar63;
        bVar63 = bVar66;
        bVar23 = false;
        goto LAB_26cf0d589;
      }
    }
    else {
      fVar88 = *(float *)(local_260 + 0x9c);
    }
    if (bVar63 != false) {
      bVar23 = 0;
      bVar63 = bVar66;
      goto LAB_26cf0d440;
    }
LAB_26cf0d30a:
    bVar62 = uVar30 == uVar69;
    bVar63 = bVar66;
    if (!bVar62) {
      bVar23 = false;
      bVar65 = bVar62;
LAB_26cf0d31d:
      bVar59 = *(byte *)(lVar13 + 0x79);
      bVar52 = 0;
      bVar22 = 1;
      goto LAB_26cf0d330;
    }
    if (uVar30 != uVar32) {
      bVar23 = 0;
      bVar66 = false;
      bVar52 = false;
      bVar65 = false;
      goto LAB_26cf0d458;
    }
    bVar59 = *(byte *)(lVar13 + 0x79);
    bVar65 = false;
    bVar22 = 0;
    bVar52 = 0;
    bVar23 = 0;
LAB_26cf0e57e:
    local_178._0_8_ = 0x20800000207;
    _local_188 = _DAT_26d08d850;
    puVar53 = (undefined4 *)local_188;
    do {
      uVar34 = *puVar53;
      puVar53 = puVar53 + 1;
      FUN_26cf13c30(uVar34,uVar30,0);
      lVar60 = DAT_26d15c080;
    } while ((undefined4 *)(local_178 + 8) != puVar53);
    if (bVar23 != 0) {
      *(uint *)(DAT_26d15c080 + 0x1c38) = uVar30;
      *(uint *)(lVar60 + 0x1c34) = uVar30;
      *(undefined2 *)(lVar60 + 0x1c3c) = 0;
    }
    uVar69 = *(uint *)(lVar13 + 0x1e10);
    *(uint *)(lVar13 + 0x1e10) = uVar69 | 3;
    if (uVar29 == 0) {
      if ((uVar48 & 0x80000) != 0) {
        *(uint *)(lVar13 + 0x1e10) = uVar69 | 0xf;
        FUN_26cf13c30(0x203,uVar30,0);
        FUN_26cf13c30(0x204,uVar30,0);
      }
      if (bVar59 != 0) {
        FUN_26cf13c30(0x4000,uVar30,0);
      }
      if ((lVar61 != 0) && (cVar15 != '\0')) {
LAB_26cf0e654:
        sVar39 = strlen(param_3);
        iVar35 = (int)sVar39;
        *(int *)(lVar61 + 0x18) = iVar35;
        goto LAB_26cf0e667;
      }
      if (lVar61 != 0) goto LAB_26cf0fde8;
    }
    else {
      *(uint *)(lVar13 + 0x1e10) = uVar69 | 0xf;
      FUN_26cf13c30(0x203,uVar30,0);
      FUN_26cf13c30(0x204,uVar30,0);
      FUN_26cf13c30(0x205,uVar30,0);
      FUN_26cf13c30(0x206,uVar30,0);
      if (bVar59 != 0) {
        FUN_26cf13c30(0x4000,uVar30,0);
      }
      if (lVar61 != 0) {
        *(undefined4 *)(lVar61 + 0x60) = *(undefined4 *)(local_260 + 0x9c);
        if (uVar89 != 0) goto LAB_26cf0e654;
LAB_26cf0fde8:
        iVar35 = *(int *)(lVar61 + 0x18);
LAB_26cf0e667:
        piVar57 = *(int **)(lVar61 + 8);
        iVar37 = *piVar57;
        if (iVar35 < *piVar57) {
          iVar37 = iVar35;
        }
        *piVar57 = iVar37;
        iVar35 = *(int *)(lVar61 + 0x18);
        if (piVar57[1] < *(int *)(lVar61 + 0x18)) {
          iVar35 = piVar57[1];
        }
        piVar57[1] = iVar35;
        iVar37 = *(int *)(lVar61 + 0x18);
        if (piVar57[2] < *(int *)(lVar61 + 0x18)) {
          iVar37 = piVar57[2];
        }
        piVar57[2] = iVar37;
        uVar32 = *(uint *)(lVar13 + 0x14fc);
        pcVar40 = param_3;
        if (uVar89 == 0) {
LAB_26cf0e6b1:
          pcVar40 = *(char **)(lVar61 + 0x30);
        }
        *(char **)(lVar61 + 0x20) = pcVar40;
        if (uVar30 == uVar32) {
          bVar22 = bVar22 & *(byte *)(lVar13 + 0xb30);
          bVar65 = 1;
          if (iVar37 == iVar35) {
            bVar65 = bVar52;
          }
LAB_26cf0d86f:
          if (param_2 == (char *)0x0) goto LAB_26cf0d780;
          if (uVar89 == 0) {
            if (**(char **)(lVar61 + 0x30) == '\0') {
              bVar64 = false;
              local_250 = true;
              local_23c = 1;
              bVar62 = true;
            }
            else if ((uVar48 & 0x400) == 0) {
              bVar64 = false;
              local_250 = true;
              local_23c = 1;
              bVar62 = false;
            }
            else {
              FUN_26cf2bdb0();
              local_250 = true;
              local_23c = 1;
              bVar64 = true;
              bVar62 = false;
            }
          }
          else {
            local_250 = true;
LAB_26cf0f18f:
            local_23c = 0;
            bVar23 = local_23c;
            local_23c = 0;
            if (*param_3 != '\0') goto LAB_26cf0f063;
            bVar64 = false;
            bVar62 = true;
          }
        }
        else {
LAB_26cf0f018:
          if ((bool)bVar65 != false) {
            bVar22 = 0;
            if (iVar37 == iVar35) {
LAB_26cf0d867:
              bVar22 = 0;
              bVar65 = bVar52;
            }
            goto LAB_26cf0d86f;
          }
LAB_26cf0f023:
          if (iVar35 == iVar37) {
            if (param_2 != (char *)0x0) {
              local_250 = false;
              bVar22 = 0;
              bVar65 = 0;
              goto LAB_26cf0f18f;
            }
LAB_26cf0f04b:
            local_250 = false;
            bVar22 = 0;
            bVar65 = 0;
            local_23c = 0;
            bVar23 = local_23c;
            goto LAB_26cf0f063;
          }
          if (param_2 == (char *)0x0) {
            if ((uVar48 & 0x400) == 0) {
              local_250 = false;
              bVar62 = false;
              bVar22 = 0;
              bVar65 = 0;
              local_23c = 0;
              bVar64 = false;
            }
            else {
              FUN_26cf2bdb0();
              bVar62 = false;
              bVar65 = 0;
              bVar22 = 0;
              local_250 = false;
              local_23c = 0;
              bVar64 = true;
            }
          }
          else {
            if (*param_3 != '\0') goto LAB_26cf0f04b;
            bVar65 = 0;
            bVar22 = 0;
            bVar62 = true;
            local_250 = false;
            local_23c = 0;
            bVar64 = false;
          }
        }
        goto LAB_26cf0d8d0;
      }
    }
    if ((*(uint *)(lVar13 + 0x14fc) != uVar30) ||
       (FUN_26cf1f380(), *(uint *)(lVar13 + 0x14fc) != uVar30)) goto LAB_26cf0d342;
    bVar22 = bVar22 & *(byte *)(lVar13 + 0xb30);
    if (param_2 == (char *)0x0) {
      if ((uVar48 & 0x400) != 0) {
LAB_26cf10a5a:
        FUN_26cf2bdb0();
        bVar62 = false;
        bVar65 = 0;
        lVar61 = 0;
        local_21c._0_1_ = false;
        uVar69 = *(uint *)(lVar13 + 0x14fc);
        bVar66 = false;
        local_23c = 0;
        bVar64 = true;
        local_250 = true;
        goto LAB_26cf0d8f8;
      }
      local_21c._0_1_ = false;
      bVar62 = false;
      lVar61 = 0;
      bVar66 = false;
      bVar65 = 0;
      local_23c = 0;
      bVar64 = false;
      local_250 = true;
    }
    else if (*param_3 == '\0') {
      bVar65 = 0;
      bVar62 = true;
      lVar61 = 0;
      local_21c._0_1_ = false;
      bVar66 = false;
      local_23c = 0;
      bVar64 = false;
      local_250 = true;
    }
    else {
      if ((uVar48 & 0x400) != 0) goto LAB_26cf10a5a;
      local_21c._0_1_ = false;
      bVar62 = false;
      lVar61 = 0;
      bVar66 = false;
      bVar65 = 0;
      local_23c = 0;
      bVar64 = false;
      local_250 = true;
    }
LAB_26cf0de00:
    *(undefined1 *)(lVar61 + 0x74) = 0;
    *(float *)(lVar61 + 0x68) = fVar79;
    *(int *)(lVar61 + 0x58) = param_4;
    bVar23 = *(byte *)(lVar13 + 0x108);
    *(byte *)(lVar13 + 0x1509) = bVar23 ^ 1;
    if (bVar52 == 0) {
      if (bVar21 == 0) {
        cVar16 = *(char *)(lVar61 + 0x72);
        if (*(char *)(lVar13 + 0xb30) == '\0') goto LAB_26cf105f0;
        if (cVar16 != '\0') goto LAB_26cf0de76;
        goto LAB_26cf0de7f;
      }
      if (1 < *(ushort *)(lVar13 + 0xb3a)) {
        if (*(char *)(lVar13 + 0x11d) == '\0') {
          FUN_26cf5d670(lVar61,*(undefined8 *)(lVar61 + 8));
          piVar57 = *(int **)(lVar61 + 8);
          iVar35 = *piVar57;
          if ((*(byte *)(lVar13 + 0xb3a) & 1) == 0) {
            if (((iVar35 == 0) ||
                (*(char *)(*(longlong *)(lVar61 + 0x20) + (longlong)(iVar35 + -1)) == '\n')) &&
               (uVar34 = DAT_26d08d848, piVar57[1] == piVar57[2])) {
LAB_26cf10ff8:
              piVar57[2] = iVar35;
              piVar57[1] = iVar35;
            }
            else {
              FUN_26cf5c2a0(lVar61,piVar57,0x20000c);
              piVar57 = *(int **)(lVar61 + 8);
              *(undefined1 *)(lVar61 + 0x76) = 0;
              uVar34 = DAT_26d08d848;
              *(undefined1 *)(lVar61 + 0x70) = 1;
              iVar35 = *piVar57;
              iVar37 = piVar57[2];
              *(undefined4 *)(lVar61 + 0x6c) = uVar34;
              if (piVar57[1] == iVar37) goto LAB_26cf10ff8;
            }
            iVar37 = FUN_26cf5f840(lVar61);
            *piVar57 = iVar37;
            piVar57[2] = iVar37;
            iVar35 = *(int *)(lVar61 + 0x18);
            if (iVar37 == piVar57[1]) {
              if (iVar35 < iVar37) {
                *piVar57 = iVar35;
              }
            }
            else {
              if (iVar35 < piVar57[1]) {
                piVar57[1] = iVar35;
              }
              if (iVar35 < iVar37) {
                piVar57[2] = iVar35;
                *piVar57 = iVar35;
              }
              else {
                piVar57[2] = iVar37;
              }
            }
          }
          else {
            cVar16 = *(char *)(*(longlong *)(lVar61 + 0x20) + (longlong)iVar35);
            *(undefined4 *)(lVar61 + 0x68) = 0;
            FUN_26cf5c2a0(lVar61,piVar57,0x200004);
            uVar34 = DAT_26d08d848;
            *(undefined1 *)(lVar61 + 0x70) = 1;
            *(undefined1 *)(lVar61 + 0x76) = 0;
            *(undefined4 *)(lVar61 + 0x6c) = uVar34;
            FUN_26cf5c2a0(lVar61,*(undefined8 *)(lVar61 + 8),0x600005);
            *(undefined1 *)(lVar61 + 0x70) = 1;
            *(undefined1 *)(lVar61 + 0x76) = 1;
            *(undefined4 *)(lVar61 + 0x6c) = uVar34;
            FUN_26cf5c2a0(lVar61,*(undefined8 *)(lVar61 + 8),0x600001);
            *(undefined1 *)(lVar61 + 0x76) = 1;
            *(float *)(lVar61 + 0x68) = fVar79;
            if ((cVar16 != '\n') && (local_220 != false)) {
              puVar4 = *(undefined8 **)(lVar61 + 8);
              *(int *)(puVar4 + 1) = (int)*(undefined8 *)((longlong)puVar4 + 4);
              *puVar4 = *(undefined8 *)((longlong)puVar4 + 4);
            }
            *(undefined1 *)(lVar61 + 0x70) = 0;
          }
          *(undefined4 *)(lVar61 + 0x6c) = uVar34;
          goto LAB_26cf0fa4c;
        }
        cVar16 = *(char *)(lVar61 + 0x72);
        if (*(char *)(lVar13 + 0xb30) != '\0') {
          if (cVar16 == '\0') {
LAB_26cf0fa38:
            FUN_26cf5d5a0(lVar61,*(undefined8 *)(lVar61 + 8));
            goto LAB_26cf0fa44;
          }
          goto LAB_26cf0de76;
        }
LAB_26cf105f0:
        if (bVar23 != 0) {
          if ((cVar16 == '\0') &&
             ((*(float *)(lVar13 + 0xec) != 0.0 || (*(float *)(lVar13 + 0xf0) != 0.0)))) {
            FUN_26cf5d5a0(lVar61,*(undefined8 *)(lVar61 + 8));
            *(undefined4 *)(lVar61 + 0x6c) = 0xbe99999a;
            *(undefined1 *)(lVar61 + 0x70) = 1;
            goto LAB_26cf0fa4c;
          }
          goto LAB_26cf0de7f;
        }
        if (cVar16 == '\0') goto LAB_26cf0de7f;
        goto LAB_26cf0de7a;
      }
      cVar16 = *(char *)(lVar61 + 0x72);
      if (*(char *)(lVar13 + 0xb30) == '\0') goto LAB_26cf105f0;
      if (cVar16 != '\0') goto LAB_26cf0de76;
      if (*(char *)(lVar13 + 0x11d) != '\0') goto LAB_26cf0fa38;
      FUN_26cf5d670(lVar61,*(undefined8 *)(lVar61 + 8));
LAB_26cf0fa44:
      *(undefined4 *)(lVar61 + 0x6c) = 0xbe99999a;
LAB_26cf0fa4c:
      if (*(char *)(lVar61 + 0x72) != '\0') {
        bVar23 = *(byte *)(lVar13 + 0x108);
        goto LAB_26cf0de76;
      }
    }
    else {
      puVar53 = *(undefined4 **)(lVar61 + 8);
      puVar53[1] = 0;
      uVar34 = *(undefined4 *)(lVar61 + 0x18);
      *(undefined1 *)((longlong)puVar53 + 0x16) = 0;
      puVar53[2] = uVar34;
      *puVar53 = uVar34;
      bVar23 = *(byte *)(lVar13 + 0x108);
      *(undefined1 *)(lVar61 + 0x72) = 1;
LAB_26cf0de76:
      if (bVar23 == 0) {
LAB_26cf0de7a:
        *(undefined1 *)(lVar61 + 0x72) = 0;
      }
    }
LAB_26cf0de7f:
    if (((uVar31 & 0x220) == 0x20) && (cVar16 = FUN_26cf54af0(0x200,1,uVar30), cVar16 != '\0')) {
      in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffff00000000;
      local_188._0_4_ = 9;
      in_stack_fffffffffffffd48 = param_8;
      cVar16 = FUN_26ce95100(lVar13,lVar61,local_188,param_7,param_8,in_stack_fffffffffffffd50);
      if (cVar16 != '\0') {
        FUN_26cf044f0(lVar61,local_188._0_4_);
      }
    }
    iVar35 = *(int *)(lVar13 + 0xbd0);
    if ((*(byte *)(lVar13 + 0x11c) == 0) || (*(char *)(lVar13 + 0x11e) != '\0')) {
      if (0 < iVar35) {
        if (((bVar59 & *(byte *)(lVar13 + 0x11c)) == 0) && (bVar63 == false && cVar15 == '\0')) {
          lVar60 = 0;
          do {
            iVar37 = *(int *)(*(longlong *)(lVar13 + 0xbd8) + lVar60 * 4);
            local_188._0_4_ = iVar37;
            if (iVar37 != 9) {
              in_stack_fffffffffffffd50 = in_stack_fffffffffffffd50 & 0xffffffff00000000;
              in_stack_fffffffffffffd48 = param_8;
              cVar16 = FUN_26ce95100(lVar13,lVar61,local_188,param_7,param_8,
                                     in_stack_fffffffffffffd50);
              if (cVar16 != '\0') {
                FUN_26cf044f0(lVar61,local_188._0_4_);
              }
              iVar35 = *(int *)(lVar13 + 0xbd0);
            }
            lVar60 = lVar60 + 1;
          } while ((int)lVar60 < iVar35);
        }
        goto LAB_26cf0ded6;
      }
    }
    else if (0 < iVar35) {
LAB_26cf0ded6:
      if (*(int *)(lVar13 + 0xbd4) < 0) {
        pvVar42 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
        if (*(void **)(lVar13 + 0xbd8) != (void *)0x0) {
          memcpy(pvVar42,*(void **)(lVar13 + 0xbd8),(longlong)*(int *)(lVar13 + 0xbd0) << 2);
          (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar13 + 0xbd8),DAT_26d15c2f0);
        }
        *(void **)(lVar13 + 0xbd8) = pvVar42;
        *(undefined4 *)(lVar13 + 0xbd4) = 0;
      }
      *(undefined4 *)(lVar13 + 0xbd0) = 0;
    }
    if (*(uint *)(lVar13 + 0x14fc) == uVar30) {
      if (*(char *)(lVar13 + 0x1508) == '\0') {
        bVar21 = 0;
        if (bVar22 != 0) goto LAB_26cf0e2a8;
        iVar35 = (int)((fVar73 - *(float *)(lVar13 + 0xca8)) / *(float *)(lVar13 + 0x11a0));
        cVar16 = *(char *)(lVar13 + 0x11c);
        if (iVar35 < 1) {
          iVar35 = 1;
        }
        *(int *)(*(longlong *)(lVar61 + 8) + 0x10) = iVar35;
        uVar69 = (uint)*(byte *)(lVar13 + 0x11d) << 0x16;
        cVar27 = '\0';
        local_1f8._0_1_ = cVar16;
        if (bVar59 != 0) {
          local_1f8._0_1_ = *(char *)(lVar13 + 0x11e);
          if (cVar16 == '\0') {
LAB_26cf10be4:
            cVar27 = '\0';
          }
          else if (*(char *)(lVar13 + 0x11f) == '\0') {
            if ((char)local_1f8 != '\0') goto LAB_26cf10be4;
            local_1f8._0_1_ = '\0';
            cVar27 = cVar16;
          }
          else {
            cVar27 = '\0';
          }
        }
        cVar16 = FUN_26cf54af0(0x1239,1,uVar30);
        if (((cVar16 == '\0') && (cVar16 = FUN_26cf54af0(0x220a,1,uVar30), cVar16 == '\0')) ||
           ((uVar48 & 0x600) != 0)) {
          cVar16 = FUN_26cf54af0(0x1224,0,uVar30);
          if (cVar16 == '\0') {
            cVar17 = FUN_26cf54af0(0x1209,0,uVar30);
            cVar16 = '\0';
            if (cVar17 == '\0') {
              cVar17 = '\0';
              goto LAB_26cf0e060;
            }
          }
          cVar16 = '\0';
          cVar17 = '\0';
          if (((uVar48 & 0x400) == 0) && (cVar17 = '\x01', uVar29 != 0)) {
LAB_26cf107bf:
            cVar16 = '\0';
LAB_26cf107c7:
            cVar17 = *(int *)(*(longlong *)(lVar61 + 8) + 4) !=
                     *(int *)(*(longlong *)(lVar61 + 8) + 8);
          }
        }
        else if (uVar29 == 0) {
          cVar17 = FUN_26cf54af0(0x1224,0,uVar30);
          cVar16 = cVar17;
          if (cVar17 == '\0') {
            cVar17 = FUN_26cf54af0(0x1209,0,uVar30);
            cVar16 = '\x01';
          }
        }
        else {
          if (*(int *)(*(longlong *)(lVar61 + 8) + 4) == *(int *)(*(longlong *)(lVar61 + 8) + 8)) {
            cVar16 = FUN_26cf54af0(0x1224,0,uVar30);
            if (cVar16 != '\0') goto LAB_26cf107bf;
            cVar16 = '\0';
          }
          else {
            cVar16 = FUN_26cf54af0(0x1224,0,uVar30);
            if (cVar16 != '\0') goto LAB_26cf107c7;
            cVar16 = '\x01';
          }
          cVar17 = FUN_26cf54af0(0x1209,0,uVar30);
          if (cVar17 != '\0') goto LAB_26cf107c7;
          cVar17 = '\0';
        }
LAB_26cf0e060:
        cVar18 = FUN_26cf54af0(0x1237,1,uVar30);
        if (cVar18 == '\0') {
          cVar18 = FUN_26cf54af0(0x2209,1,uVar30);
          bVar52 = 0;
          if (cVar18 != '\0') goto LAB_26cf0e07a;
        }
        else {
LAB_26cf0e07a:
          bVar52 = (byte)(uVar89 >> 9) ^ 1;
        }
        cVar18 = FUN_26cf54af0(0x123b,1,uVar30);
        bVar63 = cVar18 != '\0' && (uVar48 & 0x10200) == 0;
        cVar18 = FUN_26cf54af0(0x123a,1,uVar30);
        if (cVar18 == '\0') {
          cVar18 = FUN_26cf54af0(0x323b,1,uVar30);
          bVar67 = false;
          if (cVar18 != '\0') goto LAB_26cf0e0d7;
        }
        else {
LAB_26cf0e0d7:
          bVar67 = (uVar48 & 0x10200) == 0;
        }
        bVar21 = 0;
        cVar18 = FUN_26cf54af0(0x1222,0,uVar30);
        if ((*(byte *)(lVar13 + 0x28) & 2) != 0) {
          bVar21 = *(byte *)(lVar13 + 0x2c) & 1;
        }
        cVar19 = FUN_26cf54af0(0x20d,1,uVar30);
        if (cVar19 == '\0') {
          cVar19 = FUN_26cf54af0(0x273,1,uVar30);
        }
        local_1ba = FUN_26cf54af0(0x120d,1,uVar30);
        if (local_1ba == '\0') {
          local_1ba = FUN_26cf54af0(0x1273,1,uVar30);
        }
        cVar20 = FUN_26cf54af0(0x220d,1,uVar30);
        if (cVar20 == '\0') {
          cVar20 = FUN_26cf54af0(0x2273,1,uVar30);
        }
        if (bVar21 == 0) {
          bVar23 = FUN_26cf54af0(0x20e,1,uVar30);
          bVar22 = 0;
        }
        else {
          bVar21 = FUN_26cf1cef0((-(uint)(*(char *)(lVar13 + 0x71) == '\0') & 2) + 0x27b,0,0);
          if (bVar21 == 0) {
            bVar23 = FUN_26cf54af0(0x20e,1,uVar30);
            bVar22 = 0;
            if (bVar23 == 0) {
              bVar21 = 0;
              goto LAB_26cf0e1c2;
            }
          }
          else {
            bVar22 = FUN_26cf54af0(0x20e,1,uVar30);
            bVar23 = bVar22;
            if (bVar22 == 0) {
LAB_26cf0e1c2:
              bVar22 = bVar21;
              bVar23 = FUN_26cf54af0((-(uint)(*(char *)(lVar13 + 0x71) == '\0') & 0xfffffffe) +
                                     0x27d,1,uVar30);
            }
          }
        }
        cVar24 = FUN_26cf1cef0(0x201,1,0);
        if (cVar24 != '\0') {
          uVar32 = 0x200004;
          if (cVar27 == '\0') {
            uVar32 = (-(uint)((char)local_1f8 == '\0') & 0xfffffff4) + 0x20000c;
          }
          FUN_26cf04480(lVar61,uVar32 | uVar69);
          bVar21 = 0;
          puVar53 = *(undefined4 **)(lVar61 + 8);
          bVar22 = 0;
LAB_26cf0e23e:
          bVar65 = bVar65 | puVar53[1] != puVar53[2] & local_250;
          if (*(uint *)(lVar13 + 0x14fc) != uVar30) {
            if (uVar30 != *(uint *)(lVar13 + 0x2518)) {
              bVar23 = 0;
              local_1f8 = PTR_DAT_26d08d868;
              goto LAB_26cf0d93b;
            }
            bVar23 = 0;
            uVar69 = 0;
            pcVar40 = (char *)0x0;
            goto LAB_26cf0f229;
          }
          goto LAB_26cf0e2a8;
        }
        cVar24 = FUN_26cf1cef0(0x202,1,0);
        if (cVar24 != '\0') {
          uVar32 = 0x200005;
          if (cVar27 == '\0') {
            uVar32 = (-(uint)((char)local_1f8 == '\0') & 0xfffffff4) + 0x20000d;
          }
          FUN_26cf04480(lVar61,uVar32 | uVar69);
          bVar21 = 0;
          puVar53 = *(undefined4 **)(lVar61 + 8);
          bVar22 = 0;
          goto LAB_26cf0e23e;
        }
        cVar24 = FUN_26cf1cef0(0x203,1,0);
        bVar21 = 0;
        if (cVar24 != '\0') {
          if (uVar29 == 0) goto LAB_26cf10fa3;
          if (*(char *)(lVar13 + 0x11c) == '\0') {
            uVar32 = (-(uint)(cVar27 == '\0') & 0xfffffffc) + 0x200006;
LAB_26cf11190:
            bVar22 = 0;
            FUN_26cf04480(lVar61,uVar69 | uVar32);
            puVar53 = *(undefined4 **)(lVar61 + 8);
            goto LAB_26cf0e23e;
          }
          fVar78 = *(float *)(local_260 + 0x9c) - *(float *)(lVar13 + 0x11a0);
          *(undefined4 *)(local_260 + 0xb4) = 0;
          *(undefined4 *)(local_260 + 0xbc) = 0;
          *(uint *)(local_260 + 0xac) = -(uint)(0.0 <= fVar78) & (uint)fVar78;
          goto LAB_26cf10fdb;
        }
        cVar24 = FUN_26cf1cef0(0x204,1,0);
        if (cVar24 != '\0') {
          if (uVar29 == 0) goto LAB_26cf10fa3;
          if (*(char *)(lVar13 + 0x11c) == '\0') {
            uVar32 = (-(uint)(cVar27 == '\0') & 0xfffffffc) + 0x200007;
            goto LAB_26cf11190;
          }
          fVar76 = (float)FUN_26cf206e0();
          puVar53 = *(undefined4 **)(lVar61 + 8);
          bVar22 = 0;
          bVar21 = 0;
          fVar78 = *(float *)(local_260 + 0x9c) + *(float *)(lVar13 + 0x11a0);
          *(undefined4 *)(local_260 + 0xb4) = 0;
          *(undefined4 *)(local_260 + 0xbc) = 0;
          if (fVar76 <= fVar78) {
            fVar78 = fVar76;
          }
          *(float *)(local_260 + 0xac) = fVar78;
          goto LAB_26cf0e23e;
        }
        cVar27 = FUN_26cf1ce50(0x205);
        if (cVar27 == '\0') {
          cVar27 = FUN_26cf1ce50(0x206);
          if ((local_220 == false) || (cVar27 == '\0')) goto LAB_26cf10fa3;
          FUN_26cf04480(lVar61,uVar69 | 0x20000f);
          puVar53 = *(undefined4 **)(lVar61 + 8);
          fVar88 = (float)iVar35 * *(float *)(lVar13 + 0x11a0) + fVar88;
          bVar22 = 0;
          goto LAB_26cf0e23e;
        }
        if (uVar29 != 0) {
          bVar22 = 0;
          FUN_26cf04480(lVar61,uVar69 | 0x20000e);
          puVar53 = *(undefined4 **)(lVar61 + 8);
          fVar88 = fVar88 - (float)iVar35 * *(float *)(lVar13 + 0x11a0);
          goto LAB_26cf0e23e;
        }
LAB_26cf10fa3:
        cVar27 = FUN_26cf1ce50(0x207);
        if (cVar27 != '\0') {
          FUN_26cf04480(lVar61,uVar69 | (-(uint)(*(char *)(lVar13 + 0x11c) == '\0') & 0xfffffffe) +
                                        0x200006);
          goto LAB_26cf10fdb;
        }
        cVar27 = FUN_26cf1ce50(0x208);
        if (cVar27 != '\0') {
          FUN_26cf04480(lVar61,uVar69 | (-(uint)(*(char *)(lVar13 + 0x11c) == '\0') & 0xfffffffe) +
                                        0x200007);
          bVar21 = 0;
          puVar53 = *(undefined4 **)(lVar61 + 8);
          bVar22 = 0;
          goto LAB_26cf0e23e;
        }
        cVar27 = FUN_26cf1ce50(0x20a);
        bVar21 = (byte)(uVar89 >> 9) ^ 1;
        if (((cVar27 != '\0') && (cVar16 != '\x01')) && (bVar21 != 0)) {
          lVar60 = *(longlong *)(lVar61 + 8);
          if ((*(int *)(lVar60 + 4) == *(int *)(lVar60 + 8)) && ((char)local_1f8 != '\0')) {
            FUN_26cf5c2a0(lVar61,lVar60,0x60000d);
            *(undefined1 *)(lVar61 + 0x70) = 1;
            *(undefined4 *)(lVar61 + 0x6c) = 0xbe99999a;
            *(undefined1 *)(lVar61 + 0x76) = 1;
          }
          FUN_26cf04480(lVar61,uVar69 | 0x200008);
LAB_26cf10fdb:
          bVar21 = 0;
          puVar53 = *(undefined4 **)(lVar61 + 8);
          bVar22 = 0;
          goto LAB_26cf0e23e;
        }
        bVar28 = FUN_26cf1ce50();
        if ((bVar28 & bVar21) != 0) {
          lVar60 = *(longlong *)(lVar61 + 8);
          if (*(int *)(lVar60 + 4) == *(int *)(lVar60 + 8)) {
            uVar38 = 0x60000c;
            if ((char)local_1f8 == '\0') {
              if (((bVar59 == 0) || (*(char *)(lVar13 + 0x11c) == '\0')) ||
                 ((*(char *)(lVar13 + 0x11e) != '\0' || (*(char *)(lVar13 + 0x11f) != '\0'))))
              goto LAB_26cf118ec;
              uVar38 = 0x600004;
            }
            FUN_26cf5c2a0(lVar61,lVar60,uVar38);
            *(undefined1 *)(lVar61 + 0x70) = 1;
            *(undefined4 *)(lVar61 + 0x6c) = 0xbe99999a;
            *(undefined1 *)(lVar61 + 0x76) = 0;
          }
LAB_26cf118ec:
          FUN_26cf04480(lVar61,uVar69 | 0x200009);
          goto LAB_26cf10fdb;
        }
        if ((cVar19 != '\0') || (local_1ba != '\0')) {
          bVar21 = (bVar22 ^ 1) & local_220;
          if (bVar21 == 0) goto LAB_26cf1155d;
          if (cVar20 == '\0') {
            if ((uVar48 & 0x100) == 0) {
              local_1ba = cVar19;
            }
            if (local_1ba == '\0') goto LAB_26cf115e8;
          }
LAB_26cf114d6:
          if (uVar89 == 0) {
            local_188._0_4_ = 10;
            in_stack_fffffffffffffd48 = param_8;
            cVar16 = FUN_26ce95100(lVar13,lVar61,local_188,param_7,param_8,
                                   in_stack_fffffffffffffd50 & 0xffffffff00000000);
            if (cVar16 != '\0') {
              FUN_26cf044f0(lVar61,local_188._0_4_);
            }
          }
          goto LAB_26cf10fdb;
        }
        if (cVar20 != '\0' || bVar22 != 0) {
          if ((bVar22 != 1) && (local_220 != false)) goto LAB_26cf114d6;
LAB_26cf1155d:
          bVar21 = (bVar26 >> 2 ^ 1) & *(byte *)(lVar13 + 0x7c);
          if (bVar21 == 0) {
            bVar21 = 1;
            puVar53 = *(undefined4 **)(lVar61 + 8);
            bVar22 = 1;
          }
          else {
            puVar53 = *(undefined4 **)(lVar61 + 8);
            puVar53[1] = 0;
            uVar34 = *(undefined4 *)(lVar61 + 0x18);
            *(undefined1 *)((longlong)puVar53 + 0x16) = 0;
            puVar53[2] = uVar34;
            *puVar53 = uVar34;
            *(uint *)(lVar13 + 0x259c) = uVar30;
LAB_26cf115e8:
            puVar53 = *(undefined4 **)(lVar61 + 8);
            bVar22 = bVar21;
          }
          goto LAB_26cf0e23e;
        }
        bVar21 = 0;
        if (bVar23 == 0) {
          if (bVar67 || bVar63) {
            bVar22 = 0;
            FUN_26cf04480(lVar61,0x20000b - (uint)bVar63);
            puVar53 = *(undefined4 **)(lVar61 + 8);
            *(ulonglong *)(puVar53 + 1) = CONCAT44(*puVar53,*puVar53);
          }
          else if (cVar18 == '\0') {
            if (cVar17 == '\0' && cVar16 == '\0') {
              bVar22 = 0;
              if (bVar52 == 0) goto LAB_26cf10fdb;
              pcVar40 = (char *)FUN_26cf2bd80();
              if (pcVar40 != (char *)0x0) {
                sVar39 = strlen(pcVar40);
                _local_188 = ZEXT816(0);
                if (0 < (int)sVar39 + 1) {
                  FUN_26d0589c0(local_188);
                }
                pcVar44 = pcVar40 + (int)sVar39;
                for (; uVar34 = (undefined4)(in_stack_fffffffffffffd50 >> 0x20), *pcVar40 != '\0';
                    pcVar40 = pcVar40 + iVar35) {
                  iVar35 = FUN_26ce85100(&local_1b8,pcVar40,pcVar44);
                  in_stack_fffffffffffffd50 = CONCAT44(uVar34,1);
                  in_stack_fffffffffffffd48 = param_8;
                  cVar16 = FUN_26ce95100(lVar13,lVar61,&local_1b8,param_7,param_8,
                                         in_stack_fffffffffffffd50);
                  if (cVar16 != '\0') {
                    local_1b0 = local_1b0 & 0xffffff0000000000;
                    FUN_26ce85030(&local_1b0,local_1b8 & 0xffffffff);
                    sVar39 = strlen((char *)&local_1b0);
                    FUN_26d0588e0(local_188,local_188._0_4_ + (int)sVar39);
                    puVar54 = &local_1b0;
                    puVar56 = (undefined1 *)
                              (((longlong)(int)local_188._0_4_ - sVar39) + (longlong)uStack_180);
                    for (uVar41 = sVar39 & 0xffffffff; uVar41 != 0; uVar41 = uVar41 - 1) {
                      *puVar56 = (char)*puVar54;
                      puVar54 = (ulonglong *)((longlong)puVar54 + 1);
                      puVar56 = puVar56 + 1;
                    }
                  }
                }
                lVar60 = (longlong)(int)local_188._0_4_;
                if (0 < (int)local_188._0_4_) {
                  if (local_188._0_4_ == local_188._4_4_) {
                    iVar35 = ((int)local_188._0_4_ >> 1) + local_188._0_4_;
                    if (iVar35 < local_188._0_4_ + 1) {
                      iVar35 = local_188._0_4_ + 1;
                    }
                    if ((int)local_188._0_4_ < iVar35) {
                      pvVar42 = (void *)(*(code *)PTR_malloc_26d07f070)(iVar35,DAT_26d15c2f0);
                      if (uStack_180 != (void *)0x0) {
                        memcpy(pvVar42,uStack_180,(longlong)(int)local_188._0_4_);
                        (*(code *)PTR_free_26d07f068)(uStack_180,DAT_26d15c2f0);
                      }
                      lVar60 = (longlong)(int)local_188._0_4_;
                      local_188._4_4_ = iVar35;
                      uStack_180 = pvVar42;
                    }
                  }
                  lVar14 = (longlong)uStack_180;
                  *(undefined1 *)((longlong)uStack_180 + lVar60) = 0;
                  uVar34 = local_188._0_4_;
                  piVar57 = *(int **)(lVar61 + 8);
                  local_188._0_4_ = local_188._0_4_ + 1;
                  iVar35 = piVar57[1];
                  iVar37 = piVar57[2];
                  iVar50 = *(int *)(lVar61 + 0x18);
                  if (iVar35 != iVar37) {
                    if (iVar50 < iVar35) {
                      piVar57[1] = iVar50;
                      iVar35 = iVar50;
                      if (iVar50 < iVar37) {
                        piVar57[2] = iVar50;
                      }
                      else {
LAB_26cf11d30:
                        if (iVar35 != iVar37) goto LAB_26cf11c3b;
                      }
                      *piVar57 = iVar35;
                    }
                    else if (iVar50 < iVar37) {
                      piVar57[2] = iVar50;
                      iVar37 = iVar50;
                      goto LAB_26cf11d30;
                    }
                  }
LAB_26cf11c3b:
                  if (iVar50 < *piVar57) {
                    *piVar57 = iVar50;
                  }
                  FUN_26cf5f580(lVar61,piVar57);
                  iVar35 = FUN_26cf5e500(lVar61,*piVar57,lVar14,uVar34);
                  if (iVar35 != 0) {
                    iVar37 = *piVar57;
                    piVar47 = (int *)FUN_26cf5f220(piVar57 + 8,0);
                    if (piVar47 != (int *)0x0) {
                      *piVar47 = iVar37;
                      piVar47[1] = 0;
                      piVar47[2] = iVar35;
                      piVar47[3] = -1;
                    }
                    *piVar57 = *piVar57 + iVar35;
                    *(undefined1 *)((longlong)piVar57 + 0x16) = 0;
                  }
                  *(undefined1 *)(lVar61 + 0x70) = 1;
                }
                if (uStack_180 != (void *)0x0) {
                  FUN_26cf4dd30();
                }
              }
              bVar21 = 0;
              puVar53 = *(undefined4 **)(lVar61 + 8);
            }
            else {
              if (*(longlong *)(lVar13 + 0xbe8) != 0) {
                iVar35 = *(int *)(*(longlong *)(lVar61 + 8) + 4);
                iVar37 = *(int *)(*(longlong *)(lVar61 + 8) + 8);
                if (iVar35 == iVar37) {
                  iVar35 = 0;
                  iVar50 = *(int *)(lVar61 + 0x18);
                }
                else {
                  iVar50 = iVar37;
                  if (iVar37 <= iVar35) {
                    iVar50 = iVar35;
                    iVar35 = iVar37;
                  }
                }
                iVar50 = iVar50 - iVar35;
                if (*(int *)(lVar13 + 0x2a54) < iVar50 + 1) {
                  FUN_26d0589c0(lVar13 + 0x2a50);
                }
                memcpy(*(void **)(lVar13 + 0x2a58),
                       (void *)((longlong)iVar35 + *(longlong *)(lVar61 + 0x20)),(longlong)iVar50);
                *(undefined1 *)(*(longlong *)(lVar13 + 0x2a58) + (longlong)iVar50) = 0;
                FUN_26cf2bf50();
              }
              if (cVar16 == '\0') goto LAB_26cf10fdb;
              puVar53 = *(undefined4 **)(lVar61 + 8);
              if (puVar53[1] == puVar53[2]) {
                puVar53[1] = 0;
                uVar34 = *(undefined4 *)(lVar61 + 0x18);
                *(undefined1 *)((longlong)puVar53 + 0x16) = 0;
                puVar53[2] = uVar34;
                *puVar53 = uVar34;
                puVar53 = *(undefined4 **)(lVar61 + 8);
              }
              *(undefined1 *)(lVar61 + 0x70) = 1;
              if (puVar53[1] != puVar53[2]) {
                FUN_26cf5f580(lVar61,puVar53);
                *(undefined1 *)((longlong)puVar53 + 0x16) = 0;
                puVar53 = *(undefined4 **)(lVar61 + 8);
              }
              bVar21 = 0;
              bVar22 = 0;
            }
          }
          else {
            puVar6 = *(undefined4 **)(lVar61 + 8);
            puVar6[1] = 0;
            uVar34 = *(undefined4 *)(lVar61 + 0x18);
            *(undefined1 *)((longlong)puVar6 + 0x16) = 0;
            puVar53 = *(undefined4 **)(lVar61 + 8);
            puVar6[2] = uVar34;
            *puVar6 = uVar34;
            *(undefined1 *)(lVar61 + 0x70) = 1;
            bVar22 = 0;
          }
          goto LAB_26cf0e23e;
        }
        bVar22 = bVar23;
        if ((uVar48 & 0x80) == 0) {
          local_21c._0_1_ = false;
          bVar65 = 0;
          local_250 = false;
        }
        else {
          if (**(char **)(lVar61 + 0x30) == '\0') {
            local_21c._0_1_ = false;
            puVar53 = *(undefined4 **)(lVar61 + 8);
            bVar65 = 0;
            local_250 = false;
            goto LAB_26cf0e23e;
          }
          bVar22 = 0;
        }
        puVar5 = *(uint **)(lVar61 + 8);
        bVar65 = bVar65 | puVar5[1] != puVar5[2] & local_250;
        if (*(uint *)(lVar13 + 0x14fc) != uVar30) {
          if (uVar30 != *(uint *)(lVar13 + 0x2518)) {
            bVar23 = 0;
            local_1f8 = PTR_DAT_26d08d868;
            goto LAB_26cf0d93b;
          }
          goto LAB_26cf0f220;
        }
        uVar69 = uVar31 & 0x9c0000;
        if (uVar89 != 0) {
          if ((uVar48 & 0x9c0000) == 0) goto LAB_26cf0ff9f;
          goto LAB_26cf0e2b6;
        }
        if ((uVar48 & 0x80) != 0) {
          uVar32 = *(uint *)(lVar61 + 0x18);
          lVar60 = FUN_26cf5d740(puVar5 + 8,0,uVar32,0);
          if ((lVar60 != 0) && (0 < (int)uVar32)) {
            uVar41 = 0;
            do {
              *(undefined1 *)(lVar60 + uVar41) =
                   *(undefined1 *)(*(longlong *)(lVar61 + 0x20) + uVar41);
              uVar41 = uVar41 + 1;
            } while (uVar41 != uVar32);
          }
          pcVar44 = "";
          FUN_26cf5e4b0(lVar61,0,*(undefined4 *)(lVar61 + 0x18));
          puVar5[2] = 0;
          puVar5[0] = 0;
          puVar5[1] = 0;
          if ((uVar48 & 0x9c0000) != 0) {
            uVar69 = 0;
            pcVar44 = "";
            goto LAB_26cf0e2bf;
          }
          goto LAB_26cf104c2;
        }
        pcVar44 = *(char **)(lVar61 + 0x40);
        iVar35 = strcmp(*(char **)(lVar61 + 0x30),pcVar44);
        if (iVar35 == 0) {
          if ((uVar48 & 0x9c0000) != 0) {
            bVar23 = 0;
            uVar69 = 0;
            pcVar44 = (char *)0x0;
            goto LAB_26cf0e2bf;
          }
          goto LAB_26cf104bb;
        }
        uVar32 = *(uint *)(lVar61 + 0x18);
        uVar69 = *(int *)(lVar61 + 0x38) - 1;
        lVar60 = FUN_26cf5d740(puVar5 + 8,0);
        if ((lVar60 != 0) && (0 < (int)uVar32)) {
          uVar41 = 0;
          do {
            *(undefined1 *)(lVar60 + uVar41) =
                 *(undefined1 *)(*(longlong *)(lVar61 + 0x20) + uVar41);
            uVar41 = uVar41 + 1;
          } while (uVar41 != uVar32);
        }
        iVar35 = *(int *)(lVar61 + 0x18);
        **(undefined1 **)(lVar61 + 0x30) = (*(undefined1 **)(lVar61 + 0x30))[iVar35];
        *(int *)(lVar61 + 0x18) = *(int *)(lVar61 + 0x18) - iVar35;
        *(undefined2 *)(lVar61 + 0x73) = 0x101;
        puVar5[2] = 0;
        puVar5[0] = 0;
        puVar5[1] = 0;
        if ((0 < (int)uVar69) && (iVar35 = FUN_26cf5e500(lVar61,0,pcVar44), 0 < iVar35)) {
          puVar5[2] = uVar69;
          puVar5[1] = uVar69;
          *puVar5 = uVar69;
          *(undefined1 *)((longlong)puVar5 + 0x16) = 0;
        }
        if ((uVar48 & 0x9c0000) == 0) goto LAB_26cf104c2;
LAB_26cf0e2bf:
        if ((uVar48 & 0x40000) == 0) {
LAB_26cf0e2cd:
          if ((uVar48 & 0x80000) != 0) {
            cVar16 = FUN_26cf1cef0(0x203,1,0);
            if (cVar16 == '\0') {
              cVar16 = FUN_26cf1cef0(0x204,1,0);
              if (cVar16 == '\0') goto LAB_26cf0e2db;
              local_228 = 0x204;
              uStack_180._0_4_ = 0x80000;
            }
            else {
              local_228 = 0x203;
              uStack_180._0_4_ = 0x80000;
            }
            goto LAB_26cf0e310;
          }
LAB_26cf0e2db:
          if (((uVar48 & 0x800000) != 0) && (*(char *)(lVar61 + 0x74) != '\0')) {
            local_228 = 0;
            uStack_180._0_4_ = 0x800000;
            goto LAB_26cf0e310;
          }
          if ((uVar48 & 0x100000) != 0) {
            local_228 = 0;
            uStack_180._0_4_ = 0x100000;
            goto LAB_26cf0e310;
          }
        }
        else {
          cVar16 = FUN_26cf54af0(0x200,0,uVar30);
          if (cVar16 == '\0') goto LAB_26cf0e2cd;
          local_228 = 0x200;
          uStack_180._0_4_ = 0x40000;
LAB_26cf0e310:
          local_148 = 0;
          uStack_180._4_4_ = uVar31;
          uVar25 = 0;
          _local_158 = (undefined1  [16])0x0;
          local_188 = (undefined1  [8])lVar13;
          if (*(int *)(lVar13 + 0x14fc) == *(int *)(lVar61 + 0x14)) {
            uVar25 = *(undefined1 *)(lVar13 + 0x1508);
          }
          stack0xfffffffffffffe9d = SUB1611((undefined1  [16])0x0,5);
          auVar11._1_11_ = stack0xfffffffffffffe9d;
          auVar11[0] = uVar25;
          auVar11._12_4_ = 0;
          _local_168 = auVar11 << 0x20;
          local_178._8_4_ = uVar30;
          local_178._0_8_ = param_8;
          local_178._12_4_ = 0;
          pcVar40 = param_3;
          if (uVar89 == 0) {
            pcVar40 = *(char **)(lVar61 + 0x30);
          }
          FUN_26d0588e0(lVar61 + 0x48,*(int *)(lVar61 + 0x18) + 1);
          memcpy(*(void **)(lVar61 + 0x50),pcVar40,(longlong)(*(int *)(lVar61 + 0x18) + 1));
          auVar7 = _local_168;
          pcStack_160 = pcVar40;
          local_168._0_5_ = auVar7._0_5_;
          local_168[5] = 0;
          local_178._12_4_ = local_228;
          puVar53 = *(undefined4 **)(lVar61 + 8);
          local_158._4_4_ = *(undefined4 *)(lVar61 + 0x58);
          local_158._0_4_ = *(undefined4 *)(lVar61 + 0x18);
          iStack_150 = *puVar53;
          iStack_14c = puVar53[1];
          local_148 = CONCAT44(local_148._4_4_,puVar53[2]);
          (*param_7)();
          piVar57 = *(int **)(lVar61 + 8);
          if ((local_168[5] != '\0') || (*piVar57 != iStack_150)) {
            *(undefined1 *)(lVar61 + 0x70) = 1;
          }
          iVar35 = local_158._0_4_;
          if (iStack_150 <= (int)local_158._0_4_) {
            iVar35 = iStack_150;
          }
          iVar37 = 0;
          if (iStack_150 < 0) {
            iVar35 = iVar37;
          }
          *piVar57 = iVar35;
          iVar35 = local_158._0_4_;
          if (iStack_14c <= (int)local_158._0_4_) {
            iVar35 = iStack_14c;
          }
          if (iStack_14c < 0) {
            iVar35 = iVar37;
          }
          piVar57[1] = iVar35;
          iVar35 = local_158._0_4_;
          if ((int)local_148 <= (int)local_158._0_4_) {
            iVar35 = (int)local_148;
          }
          if ((int)local_148 < 0) {
            iVar35 = iVar37;
          }
          piVar57[2] = iVar35;
          if (local_168[5] != '\0') {
            in_stack_fffffffffffffd48 =
                 (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd48 >> 0x20),
                                  local_158._0_4_);
            FUN_26ce96280(lVar61,*(undefined8 *)(lVar61 + 0x50),*(int *)(lVar61 + 0x48) + -1,
                          pcStack_160,in_stack_fffffffffffffd48);
            *(undefined4 *)(lVar61 + 0x6c) = 0xbe99999a;
            *(undefined4 *)(lVar61 + 0x18) = local_158._0_4_;
          }
        }
        if (uVar89 != 0) {
LAB_26cf0e4bd:
          pcVar40 = pcVar44;
          if (*(uint *)(lVar13 + 0x2518) == uVar30) {
            uVar32 = *(uint *)(lVar13 + 0x14fc);
LAB_26cf0e4cc:
            if (uVar30 != uVar32) goto LAB_26cf0f229;
            goto LAB_26cf0e4d5;
          }
          goto LAB_26cf0e4df;
        }
LAB_26cf104c2:
        pcVar40 = *(char **)(lVar61 + 0x20);
        iVar35 = strcmp(pcVar40,param_3);
        if (iVar35 == 0) goto LAB_26cf0e4bd;
        uVar69 = *(uint *)(lVar61 + 0x18);
        if (uVar30 == *(uint *)(lVar13 + 0x2518)) {
          bVar23 = 1;
          uVar32 = *(uint *)(lVar13 + 0x14fc);
          goto LAB_26cf0e4cc;
        }
        iVar35 = uVar69 + 1;
        if ((uVar48 & 0x400000) != 0) {
          bVar23 = 1;
          local_178 = ZEXT416(uVar30) << 0x40;
          uStack_180._0_4_ = 0x400000;
          local_188 = (undefined1  [8])lVar13;
          uStack_180._4_4_ = uVar31;
          goto LAB_26cf0f398;
        }
        bVar23 = 1;
        goto LAB_26cf0e4f6;
      }
      bVar21 = 0;
LAB_26cf0e2a8:
      if ((uVar48 & 0x9c0000) != 0) {
LAB_26cf0e2b6:
        bVar23 = 0;
        uVar69 = 0;
        pcVar44 = (char *)0x0;
        goto LAB_26cf0e2bf;
      }
      if (uVar89 == 0) {
        uVar69 = 0;
LAB_26cf104bb:
        bVar23 = 0;
        pcVar44 = (char *)0x0;
        goto LAB_26cf104c2;
      }
LAB_26cf0ff9f:
      bVar23 = 0;
      uVar69 = uVar30;
      if (uVar30 == *(uint *)(lVar13 + 0x2518)) {
        *(undefined4 *)(lVar13 + 0x2518) = 0;
        goto LAB_26cf0e534;
      }
    }
    else {
      if (uVar30 != *(uint *)(lVar13 + 0x2518)) {
        bVar23 = 0;
        bVar21 = 0;
        local_1f8 = PTR_DAT_26d08d868;
        goto LAB_26cf0d93b;
      }
LAB_26cf0f220:
      bVar21 = 0;
      bVar23 = 0;
      uVar69 = 0;
      pcVar40 = (char *)0x0;
LAB_26cf0f229:
      if ((*(uint *)(DAT_26d15c080 + 0x1e68) & 0x20) == 0) {
        if (((*(int *)(DAT_26d15c080 + 0x152c) != *(int *)(DAT_26d15c080 + 0x1e60)) ||
            (*(int *)(DAT_26d15c080 + 0x1e60) == 0)) ||
           (*(int *)(DAT_26d15c080 + 0x1530) < *(int *)(DAT_26d15c080 + 4))) goto LAB_26cf0e4d5;
LAB_26cf0f268:
        bVar26 = ((byte)(uVar89 >> 9) ^ 1) & *(byte *)(DAT_26d15c080 + 0x1534);
        if (bVar26 == 0) goto LAB_26cf0e4d5;
        pcVar44 = *(char **)(lVar13 + 0x2528);
        iVar35 = strcmp(pcVar44,param_3);
        if (iVar35 == 0) goto LAB_26cf0e4d5;
        iVar35 = *(int *)(lVar13 + 0x2520);
        *(undefined4 *)(lVar13 + 0x2518) = 0;
        uVar69 = iVar35 - 1;
        pcVar40 = pcVar44;
        bVar23 = bVar26;
LAB_26cf0e4e7:
        if ((uVar48 & 0x400000) != 0) {
          uVar25 = 0;
          local_178 = ZEXT416(uVar30) << 0x40;
          uStack_180._0_4_ = 0x400000;
          local_188 = (undefined1  [8])lVar13;
          uStack_180._4_4_ = uVar31;
          if (lVar61 != 0) {
LAB_26cf0f398:
            uVar25 = 0;
            if (*(int *)(lVar13 + 0x14fc) == *(int *)(lVar61 + 0x14)) {
              uVar25 = *(undefined1 *)(lVar13 + 0x1508);
            }
          }
          local_148 = 0;
          stack0xfffffffffffffe9d = SUB1611((undefined1  [16])0x0,5);
          auVar12._1_11_ = stack0xfffffffffffffe9d;
          auVar12[0] = uVar25;
          local_168 = (undefined1  [8])(auVar12._0_8_ << 0x20);
          if (iVar35 <= param_4) {
            iVar35 = param_4;
          }
          stack0xfffffffffffffeac = SUB1612((undefined1  [16])0x0,4);
          pcStack_160 = param_3;
          local_158._4_4_ = iVar35;
          local_158._0_4_ = uVar69;
          local_178._0_8_ = param_8;
          (*param_7)();
          local_res18 = pcStack_160;
          local_res20 = local_158._4_4_;
          iVar35 = local_158._4_4_ + -1;
          if ((int)local_158._0_4_ < local_158._4_4_ + -1) {
            iVar35 = local_158._0_4_;
          }
          iVar35 = iVar35 + 1;
        }
LAB_26cf0e4f6:
        if (local_res20 <= iVar35) {
          iVar35 = local_res20;
        }
        lVar60 = (longlong)iVar35;
        if (lVar60 != 0) {
          if (lVar60 != 1) {
            strncpy(local_res18,pcVar40,lVar60 - 1);
          }
          local_res18[lVar60 + -1] = '\0';
        }
      }
      else {
        if ((*(uint *)(DAT_26d15c080 + 0x1e68) & 0x40) != 0) goto LAB_26cf0f268;
LAB_26cf0e4d5:
        *(undefined4 *)(lVar13 + 0x2518) = 0;
LAB_26cf0e4df:
        if (pcVar40 != (char *)0x0) {
          iVar35 = uVar69 + 1;
          goto LAB_26cf0e4e7;
        }
      }
LAB_26cf0e534:
      uVar69 = *(uint *)(lVar13 + 0x14fc);
    }
    local_1f8 = PTR_DAT_26d08d868;
    if ((uVar30 == uVar69) && (bVar22 != 0)) {
      FUN_26cf1f380();
    }
  }
  else {
    bVar23 = *(byte *)(lVar13 + 0xb30);
    bVar63 = false;
    if (uVar30 != uVar32) {
      bVar63 = *(uint *)(lVar13 + 0x1fec) == uVar30;
    }
    if (bVar23 == 0) goto LAB_26cf0d2cd;
    if (bVar62 != false) {
      uVar55 = FUN_26cea7e70(local_260,"#SCROLLY");
      bVar64 = bVar62;
      bVar66 = false;
      bVar23 = bVar62;
      if (uVar32 != 0) goto LAB_26cf0d570;
LAB_26cf0d849:
      bVar64 = bVar62;
      bVar66 = *(uint *)(lVar13 + 0x1528) == uVar55;
LAB_26cf0d570:
      bVar62 = bVar66;
      bVar65 = uVar55 == uVar32;
      fVar88 = *(float *)(local_260 + 0x9c);
LAB_26cf0d589:
      uVar34 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
      bVar22 = *(byte *)(lVar61 + 0x75);
      bVar66 = *(byte *)(*(longlong *)(lVar61 + 8) + 0x17) != (byte)(bVar26 >> 2 ^ 1);
      uVar55 = (uVar31 ^ *(uint *)(lVar61 + 0x10)) >> 9;
      bVar52 = (byte)uVar55 & 1;
      if (bVar64 == false) {
        bVar59 = uVar30 == uVar69 | bVar62;
        bVar64 = bVar22 != 0;
        bVar22 = bVar59;
        if (bVar64) goto LAB_26cf0e9cb;
        if (bVar59 != 0) goto LAB_26cf0d5c7;
        bVar62 = false;
        if ((!bVar66) && ((uVar55 & 1) == 0)) goto LAB_26cf0d31d;
        goto LAB_26cf0d458;
      }
      if (bVar22 == 0) {
LAB_26cf0d5c7:
        if ((uVar30 == uVar32) && (!bVar66 && (uVar55 & 1) == 0)) {
          bVar59 = *(byte *)(lVar13 + 0x79);
          bVar52 = 0;
          bVar22 = 0;
          goto LAB_26cf0e57e;
        }
        *(undefined4 *)(lVar13 + 0x24ec) = 0xbe99999a;
        FUN_26cf3d720(*(undefined4 *)(lVar13 + 0x2494));
        sVar39 = strlen(param_3);
        iVar35 = (int)sVar39;
        if (bVar62 == false) {
          bVar62 = true;
          goto LAB_26cf0d484;
        }
        goto LAB_26cf0d605;
      }
LAB_26cf0e9cb:
      sVar39 = strlen(param_3);
      *(undefined1 *)(lVar61 + 0x75) = 0;
      iVar35 = (int)sVar39;
      in_stack_fffffffffffffd48 = (char *)CONCAT44(uVar34,iVar35);
      FUN_26ce96280(lVar61,*(undefined8 *)(lVar61 + 0x30),*(undefined4 *)(lVar61 + 0x18),param_3,
                    in_stack_fffffffffffffd48);
      FUN_26d0588e0(lVar61 + 0x28,param_4 + 1);
      *(int *)(lVar61 + 0x18) = iVar35;
      memcpy(*(void **)(lVar61 + 0x30),param_3,(longlong)(iVar35 + 1));
      piVar57 = *(int **)(lVar61 + 8);
      iVar35 = *(int *)(lVar61 + 0x78);
      bVar59 = *(byte *)(lVar13 + 0x79);
      piVar57[1] = iVar35;
      iVar37 = *(int *)(lVar61 + 0x7c);
      piVar57[2] = iVar37;
      *piVar57 = iVar37;
      if (bVar22 == 0) {
        if (uVar30 != *(uint *)(lVar13 + 0x14fc)) {
          if (uVar89 != 0) {
            bVar52 = 0;
            goto LAB_26cf0d738;
          }
          bVar52 = 0;
          *(undefined8 *)(lVar61 + 0x20) = *(undefined8 *)(lVar61 + 0x30);
          goto LAB_26cf0f018;
        }
        bVar52 = 0;
        goto LAB_26cf0e578;
      }
      if (uVar30 == *(uint *)(lVar13 + 0x14fc)) {
        bVar22 = 0;
        bVar52 = 0;
        goto LAB_26cf0e57e;
      }
      bVar52 = 0;
      goto LAB_26cf0f0b9;
    }
    if (uVar29 == 0) {
      if (bVar64 != false) {
        bVar65 = false;
        bVar23 = bVar64;
        goto LAB_26cf0d589;
      }
    }
    else {
      fVar88 = *(float *)(local_260 + 0x9c);
    }
LAB_26cf0d440:
    if (uVar30 == uVar32) {
      bVar59 = *(byte *)(lVar13 + 0x79);
      bVar65 = false;
      bVar22 = 0;
      bVar52 = 0;
      goto LAB_26cf0e57e;
    }
    bVar65 = false;
    bVar66 = false;
    bVar52 = false;
    bVar62 = true;
LAB_26cf0d458:
    *(undefined4 *)(lVar13 + 0x24ec) = 0xbe99999a;
    FUN_26cf3d720(*(undefined4 *)(lVar13 + 0x2494));
    sVar39 = strlen(param_3);
    iVar35 = (int)sVar39;
LAB_26cf0d484:
    FUN_26d0588e0(lVar13 + 0x24b8,iVar35 + 1);
    memcpy(*(void **)(lVar13 + 0x24c0),param_3,(longlong)(iVar35 + 1));
LAB_26cf0d605:
    lVar61 = lVar13 + 0x2480;
    if ((*(uint *)(lVar13 + 0x2494) != uVar30) || (bVar66)) {
      bVar52 = false;
    }
    else if ((((bool)bVar52 == false) && (*(int *)(lVar13 + 0x2498) == iVar35)) &&
            (*(char **)(lVar13 + 0x24b0) != (char *)0x0)) {
      iVar37 = strncmp(*(char **)(lVar13 + 0x24b0),param_3,(longlong)iVar35);
      bVar52 = iVar37 == 0;
    }
    *(uint *)(lVar13 + 0x2494) = uVar30;
    *(int *)(lVar13 + 0x2498) = iVar35;
    *(undefined1 *)(lVar13 + 0x24f3) = 0;
    if (uVar89 == 0) {
      FUN_26d0588e0(lVar13 + 0x24a8,param_4 + 1);
      memcpy(*(void **)(lVar13 + 0x24b0),param_3,(longlong)(*(int *)(lVar13 + 0x2498) + 1));
    }
    *(undefined8 *)(lVar13 + 0x24dc) = 0;
    if ((uVar48 & 0x20000) != 0) {
      fVar76 = (float)FUN_26cf17290(param_3,0);
      fVar78 = (fVar76 - fVar78) + *(float *)(lVar13 + 0xca4) + *(float *)(lVar13 + 0xca4);
      *(float *)(lVar13 + 0x24dc) =
           (float)(-(uint)(0.0 < fVar78) & (uint)fVar78) + *(float *)(lVar13 + 0x24dc);
    }
    if ((bool)bVar52 == false) {
      puVar4 = *(undefined8 **)(lVar13 + 0x2488);
      *(undefined8 *)((longlong)puVar4 + 0xa3c) = 0x3e700000000;
      *(undefined2 *)((longlong)puVar4 + 0x14) = 0x100;
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0x147) = 0x630000;
      *(undefined1 *)((longlong)puVar4 + 0x16) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *(byte *)((longlong)puVar4 + 0x17) = bVar26 >> 2 ^ 1;
      *(undefined1 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      if (uVar29 == 0) {
        bVar52 = (byte)(uVar31 >> 0xc) & 1 | bVar63;
        goto LAB_26cf0d6d5;
      }
    }
    else if (uVar29 == 0) {
      if ((uVar48 & 0x1000) == 0) {
        bVar52 = false;
        if (bVar63 != false) {
          bVar64 = false;
LAB_26cf0f30b:
          bVar52 = *(byte *)(lVar13 + 0x1ff8) >> 2 & 1 ^ 1 | bVar64;
        }
      }
      else {
        bVar64 = bVar63;
        if (bVar63 != false) goto LAB_26cf0f30b;
      }
LAB_26cf0d6d5:
      if (bVar23 != 0) {
        bVar52 = bVar52 | *(byte *)(lVar13 + 0x11c);
      }
    }
    else {
      bVar52 = 0;
    }
    if ((uVar48 & 0x800) != 0) {
      *(undefined1 *)(*(longlong *)(lVar13 + 0x2488) + 0xc) = 1;
    }
    bVar59 = *(byte *)(lVar13 + 0x79);
    uVar32 = *(uint *)(lVar13 + 0x14fc);
    if (bVar62 != false) goto LAB_26cf0f0b0;
    if (uVar30 == uVar32) {
LAB_26cf0e578:
      bVar22 = 1;
      goto LAB_26cf0e57e;
    }
    iVar35 = *(int *)(*(longlong *)(lVar13 + 0x2488) + 4);
    iVar37 = *(int *)(*(longlong *)(lVar13 + 0x2488) + 8);
    if (uVar89 == 0) {
      *(undefined8 *)(lVar13 + 0x24a0) = *(undefined8 *)(lVar13 + 0x24b0);
      goto LAB_26cf0f018;
    }
LAB_26cf0d738:
    *(char **)(lVar61 + 0x20) = param_3;
    if ((bool)bVar65 == false) goto LAB_26cf0f023;
    if (iVar35 == iVar37) goto LAB_26cf0d867;
    bVar22 = 0;
    local_250 = (bool)bVar65;
    if (param_2 != (char *)0x0) goto LAB_26cf0f18f;
LAB_26cf0d780:
    local_250 = true;
    local_23c = (byte)(uVar89 >> 9) ^ 1;
    bVar23 = local_23c;
LAB_26cf0f063:
    local_23c = bVar23;
    bVar64 = false;
    bVar62 = false;
    if ((uVar48 & 0x400) != 0) {
      FUN_26cf2bdb0();
      bVar64 = true;
      bVar62 = false;
    }
LAB_26cf0d8d0:
    if (((*(uint *)(lVar61 + 0x14) == uVar30) &&
        (*(uint *)(lVar61 + 0x10) = uVar31, (int)local_230 != 0)) &&
       (fVar79 != *(float *)(lVar61 + 0x68))) {
      *(undefined1 *)(lVar61 + 0x71) = 1;
      uVar69 = *(uint *)(lVar13 + 0x14fc);
      local_21c._0_1_ = true;
      bVar66 = true;
      local_250 = true;
      *(float *)(lVar61 + 0x68) = fVar79;
    }
    else {
      bVar66 = true;
      uVar69 = *(uint *)(lVar13 + 0x14fc);
      local_21c._0_1_ = local_250;
    }
LAB_26cf0d8f8:
    if (uVar30 == uVar69) goto LAB_26cf0de00;
    if (uVar30 == *(uint *)(lVar13 + 0x2518)) goto LAB_26cf0f220;
    bVar23 = 0;
    bVar21 = 0;
    local_1f8 = PTR_DAT_26d08d868;
  }
LAB_26cf0d93b:
  uVar34 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
  if (uVar29 == 0) {
    auVar86._8_4_ = fVar73;
    auVar86._12_4_ = fVar73;
    FUN_26cf28f90(local_258,uVar30,0);
    uVar1 = *(undefined4 *)(lVar13 + 0xcac);
    uVar33 = FUN_26cf0c540(7);
    in_stack_fffffffffffffd48 = (char *)CONCAT44(uVar34,uVar1);
    FUN_26cf12d40(CONCAT44(fStack_194,local_198),CONCAT44(fStack_18c,local_190),uVar33,1,
                  in_stack_fffffffffffffd48);
    local_1b8 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar13 + 0xca4) >> 0x20) + fStack_194,
                         (float)*(undefined8 *)(lVar13 + 0xca4) + local_198);
    auVar87._4_12_ = auVar86._4_12_;
    auVar87._0_4_ = fVar73 + fStack_194;
    auVar83 = auVar87._0_12_;
    fVar90 = fVar70 + local_198;
    fVar76 = local_198;
    fVar78 = fStack_194;
  }
  else {
    local_1b8 = *(undefined8 *)(local_260 + 0x118);
    fVar90 = fVar70 + local_198;
    if (*(float *)(local_260 + 0x270) <= fVar70 + local_198) {
      fVar90 = *(float *)(local_260 + 0x270);
    }
    auVar83._4_4_ = fVar73;
    auVar83._0_4_ = fVar73 + fStack_194;
    auVar83._8_4_ = fVar73;
    auVar84._12_4_ = fVar73;
    auVar84._0_12_ = auVar83;
    uVar69 = -(uint)(*(float *)(local_260 + 0x26c) <= fStack_194);
    fVar78 = (float)(~uVar69 & (uint)*(float *)(local_260 + 0x26c) | (uint)fStack_194 & uVar69);
    uVar69 = -(uint)(*(float *)(local_260 + 0x268) <= local_198);
    fVar76 = (float)(~uVar69 & (uint)*(float *)(local_260 + 0x268) | (uint)local_198 & uVar69);
    if (*(float *)(local_260 + 0x274) <= fVar73 + fStack_194) {
      auVar85._4_12_ = auVar84._4_12_;
      auVar85._0_4_ = *(float *)(local_260 + 0x274);
      auVar83 = auVar85._0_12_;
    }
  }
  fVar82 = auVar83._0_4_;
  if (local_23c == 0) {
    if (param_2 != (char *)0x0) goto LAB_26cf0d9f6;
LAB_26cf0dc67:
    local_228._0_1_ = (char)((uVar31 & 0x400) >> 10);
    if (bVar62) {
      if (bVar64) {
        FUN_26cf28990();
      }
      else if ((uVar48 & 0x400) == 0) goto LAB_26cf0dc9d;
      FUN_26cf2bdb0();
    }
LAB_26cf0dc9d:
    if ((bVar65 == 0 && local_250 == false) && (*(uint *)(lVar13 + 0x14fc) != uVar30)) {
      local_23c = '\0';
      if ((local_220 & ((byte)(local_230 >> 0x18) ^ 1)) == 0) {
        sVar39 = strlen(local_res18);
        pcVar40 = local_res18 + sVar39;
        goto LAB_26cf0da4d;
      }
      pcVar40 = (char *)0x0;
    }
    else {
      local_23c = '\0';
      pcVar40 = local_res18 + *(int *)(lVar61 + 0x18);
      if (uVar29 == 0) goto LAB_26cf0da5b;
    }
LAB_26cf0dd1a:
    local_234 = (uint)((fVar78 - local_1b8._4_4_) / *(float *)(lVar13 + 0x11a0));
    if ((int)local_234 < 0) {
      local_234 = 0;
    }
    fVar71 = ceilf((fVar82 - local_1b8._4_4_) / *(float *)(lVar13 + 0x11a0));
    local_258._0_4_ = (int)fVar71;
    if ((int)fVar71 <= (int)local_234) {
      local_258._0_4_ = local_234;
    }
    if (*(int *)(lVar13 + 0x2504) < 0) goto LAB_26cf0e6f6;
    *(undefined4 *)(lVar13 + 0x2500) = 0;
  }
  else {
    local_res18 = *(char **)(lVar61 + 0x30);
    if (param_2 == (char *)0x0) goto LAB_26cf0dc67;
LAB_26cf0d9f6:
    if (*local_res18 != '\0') goto LAB_26cf0dc67;
    if ((!bVar62) && (bVar64)) {
      FUN_26cf28990();
    }
    sVar39 = strlen(param_2);
    pcVar40 = param_2 + sVar39;
    local_228._0_1_ = '\0';
    local_23c = '\x01';
    local_res18 = param_2;
LAB_26cf0da4d:
    if (uVar29 != 0) goto LAB_26cf0dd1a;
LAB_26cf0da5b:
    if (-1 < *(int *)(lVar13 + 0x2504)) {
      uVar69 = 1;
      uVar41 = (longlong)pcVar40 - (longlong)local_res18;
      *(undefined4 *)(lVar13 + 0x2500) = 0;
      local_234 = 0;
      fVar71 = DAT_26d08d79c;
      local_230 = uVar41;
      uVar31 = 1;
      goto LAB_26cf0daa9;
    }
    local_234 = 0;
    local_258._0_4_ = 1;
LAB_26cf0e6f6:
    pvVar42 = (void *)(*(code *)PTR_malloc_26d07f070)(0,DAT_26d15c2f0);
    if (*(void **)(lVar13 + 0x2508) != (void *)0x0) {
      memcpy(pvVar42,*(void **)(lVar13 + 0x2508),(longlong)*(int *)(lVar13 + 0x2500) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar13 + 0x2508),DAT_26d15c2f0);
    }
    *(void **)(lVar13 + 0x2508) = pvVar42;
    *(undefined8 *)(lVar13 + 0x2500) = 0;
    if (uVar29 == 0) {
      uVar41 = (longlong)pcVar40 - (longlong)local_res18;
      uVar31 = 1;
      if ((int)(uint)local_258 < 1) {
        uVar31 = (uint)local_258;
      }
      uVar69 = 1;
      fVar71 = DAT_26d08d79c;
      local_230 = uVar41;
      goto LAB_26cf0daa9;
    }
  }
  lVar60 = DAT_26d15c080;
  iVar35 = (int)local_res18;
  if (lVar61 == 0) {
    if (pcVar40 != (char *)0x0) {
LAB_26cf0f8f1:
      iVar37 = (uint)local_258 + 1;
      if ((int)local_230 != 0) goto LAB_26cf0f914;
      goto LAB_26cf0e7af;
    }
LAB_26cf10258:
    if ((int)local_230 == 0) {
      iVar37 = (uint)local_258 + 1;
      goto LAB_26cf10273;
    }
LAB_26cf1053f:
    auVar8._12_4_ = 0;
    auVar8._0_12_ = stack0xfffffffffffffe7c;
    _local_188 = auVar8 << 0x20;
    FUN_26d058ae0(lVar13 + 0x2500,local_188);
    uVar41 = 0;
    local_230 = 0;
    pcVar40 = local_res18;
    uVar69 = 1;
  }
  else {
    if ((*(char *)(lVar61 + 0x70) == '\0') || (local_250 == false)) {
      bVar26 = (bVar65 | local_250) & *(byte *)(lVar61 + 0x71);
      if (pcVar40 == (char *)0x0) {
        if (bVar26 == 0) goto LAB_26cf10258;
        goto LAB_26cf10529;
      }
      if (bVar26 == 0) goto LAB_26cf0f8f1;
    }
    else if (pcVar40 == (char *)0x0) {
LAB_26cf10529:
      iVar37 = 0x7fffffff;
      if ((int)local_230 == 0) {
LAB_26cf10273:
        uVar31 = 1;
        pcVar40 = local_res18;
        do {
          local_188._0_4_ = (int)pcVar40 - iVar35;
          FUN_26d058ae0(lVar13 + 0x2500,local_188);
          uVar69 = uVar31;
          do {
            pcVar44 = strchr(pcVar40,10);
            if (pcVar44 == (char *)0x0) {
              sVar39 = strlen(pcVar40);
              uVar41 = (longlong)(pcVar40 + sVar39) - (longlong)local_res18;
              pcVar40 = pcVar40 + sVar39;
              local_230 = uVar41;
              goto LAB_26cf0e870;
            }
            pcVar40 = pcVar44 + 1;
            uVar31 = uVar69 + 1;
            bVar62 = iVar37 < (int)uVar69;
            uVar69 = uVar31;
          } while (bVar62);
        } while( true );
      }
      goto LAB_26cf1053f;
    }
    iVar37 = 0x7fffffff;
    if ((int)local_230 == 0) {
LAB_26cf0e7af:
      local_230 = (longlong)pcVar40 - (longlong)local_res18;
      uVar31 = 1;
      pcVar44 = local_res18;
      if (local_res18 < pcVar40) {
        do {
          local_188._0_4_ = (int)pcVar44 - iVar35;
          FUN_26d058ae0(lVar13 + 0x2500,local_188);
          uVar32 = uVar31;
          do {
            pvVar42 = memchr(pcVar44,10,(longlong)pcVar40 - (longlong)pcVar44);
            if ((pvVar42 == (void *)0x0) ||
               (pcVar44 = (char *)((longlong)pvVar42 + 1), pcVar40 <= pcVar44)) goto LAB_26cf0e85c;
            uVar31 = uVar32 + 1;
            bVar62 = iVar37 < (int)uVar32;
            uVar32 = uVar31;
          } while (bVar62);
        } while( true );
      }
      auVar9._12_4_ = 0;
      auVar9._0_12_ = stack0xfffffffffffffe7c;
      _local_188 = auVar9 << 0x20;
      FUN_26d058ae0(lVar13 + 0x2500,local_188);
      uVar41 = local_230 & 0xffffffff;
      uVar69 = 1;
    }
    else {
      iVar37 = 0x7fffffff;
LAB_26cf0f914:
      local_230 = (longlong)pcVar40 - (longlong)local_res18;
      if (local_res18 < pcVar40) {
        uVar31 = 1;
        pcVar44 = local_res18;
        do {
          local_218 = lVar13 + 0x2500;
          local_188._0_4_ = (int)pcVar44 - iVar35;
          FUN_26d058ae0(local_218,local_188);
          uVar32 = uVar31;
          do {
            in_stack_fffffffffffffd48 =
                 (char *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd48 >> 0x20),fVar79);
            pcVar44 = (char *)FUN_26ce8a9c0(*(undefined8 *)(lVar60 + 0x1190));
            pcVar44 = pcVar44 + (*pcVar44 == '\n');
            if (pcVar40 <= pcVar44) goto LAB_26cf0e85c;
            uVar31 = uVar32 + 1;
            bVar62 = iVar37 < (int)uVar32;
            uVar32 = uVar31;
          } while (bVar62);
        } while( true );
      }
      auVar10._12_4_ = 0;
      auVar10._0_12_ = stack0xfffffffffffffe7c;
      _local_188 = auVar10 << 0x20;
      FUN_26d058ae0(lVar13 + 0x2500,local_188);
      uVar41 = local_230 & 0xffffffff;
      uVar69 = 1;
    }
  }
LAB_26cf0e870:
  fVar71 = (float)(int)uVar69;
  uVar31 = (uint)local_258;
  if ((int)uVar69 < (int)(uint)local_258) {
    uVar31 = uVar69;
  }
LAB_26cf0daa9:
  fVar77 = *(float *)(lVar13 + 0x11a0);
  *(int *)(lVar13 + 0x2510) = (int)uVar41;
  fVar71 = fVar71 * fVar77;
  fVar80 = fVar88;
  if (local_21c._0_1_ == false) {
    uVar32 = FUN_26cf0c540(local_23c);
    if (bVar65 != 0 || local_250 != false) {
      *(uint *)(lVar61 + 100) = uVar69;
      fVar72 = 0.0;
      local_21c = 0.0;
      if (local_250 != false) goto LAB_26cf0eca1;
      goto LAB_26cf0ed62;
    }
    if ((*(uint *)(lVar13 + 0x14fc) != uVar30) && ((uVar48 & 0x20000) != 0)) {
      local_21c = 0.0;
      fVar81 = 0.0;
      fVar72 = 0.0;
LAB_26cf0db35:
      fVar73 = local_190;
      fVar70 = (float)FUN_26cf17290(local_res18,0);
      fVar70 = (fVar73 - fVar70) - *(float *)(lVar13 + 0xca4);
      fVar73 = (float)local_1b8;
      if (fVar70 <= (float)local_1b8) {
        fVar73 = fVar70;
      }
      local_1b8 = CONCAT44(local_1b8._4_4_,fVar73);
      if (uVar29 == 0) {
        if (((0x1fffff < (longlong)local_230) || ((int)uVar31 <= (int)local_234)) ||
           (uVar32 < 0x1000000)) goto LAB_26cf0fc30;
LAB_26cf1018b:
        local_250 = false;
        fVar77 = *(float *)(lVar13 + 0x11a0);
        goto LAB_26cf0ee41;
      }
      if ((0xffffff < uVar32) && ((int)local_234 < (int)uVar31)) goto LAB_26cf1018b;
      if ((char)local_228 != '\0') {
        FUN_26cf28990();
      }
      goto LAB_26cf0dbc0;
    }
    if (((longlong)local_230 < 0x200000) || (local_220 != false)) {
      if ((0xffffff < uVar32) && ((int)local_234 < (int)uVar31)) {
        fVar81 = 0.0;
        local_250 = false;
        local_21c = 0.0;
        fVar72 = 0.0;
        goto LAB_26cf0ee38;
      }
      goto LAB_26cf0e8d0;
    }
LAB_26cf0fc30:
    if ((char)local_228 != '\0') {
      FUN_26cf28990();
    }
  }
  else {
    piVar47 = *(int **)(lVar13 + 0x2508);
    iVar35 = **(int **)(lVar61 + 8);
    iVar37 = *(int *)(lVar13 + 0x2500);
    uVar41 = (longlong)iVar37;
    piVar57 = piVar47;
    while (uVar43 = uVar41, uVar43 != 0) {
      uVar41 = uVar43 >> 1;
      if (piVar57[uVar41] < iVar35) {
        piVar57 = piVar57 + uVar41 + 1;
        uVar41 = (uVar43 - 1) - uVar41;
      }
    }
    if (piVar47 < piVar57) {
      if (((piVar57 == piVar47 + iVar37) || (iVar35 != *piVar57)) ||
         ((0.0 < *(float *)(lVar61 + 0x68) &&
          (((*(char *)(lVar61 + 0x76) == '\x01' &&
            (cVar16 = (local_res18 + iVar35)[-1], cVar16 != '\n')) && (cVar16 != '\0')))))) {
        piVar57 = piVar57 + -1;
        goto LAB_26cf0ebf2;
      }
LAB_26cf0ebfb:
      piVar57 = (int *)((longlong)piVar57 - (longlong)piVar47 >> 2);
      lVar60 = (longlong)(int)piVar57;
      iVar50 = (int)piVar57 + 1;
    }
    else {
LAB_26cf0ebf2:
      if (piVar47 != piVar57) goto LAB_26cf0ebfb;
      iVar50 = 1;
      lVar60 = 0;
    }
    in_stack_fffffffffffffd48 = local_res18;
    if (iVar37 != 0) {
      in_stack_fffffffffffffd48 = local_res18 + piVar47[lVar60];
    }
    local_21c = (float)FUN_26ce85cc0(*(undefined8 *)(lVar13 + 0x1190),in_stack_fffffffffffffd48,
                                     piVar57,(longlong)iVar35,in_stack_fffffffffffffd48,
                                     local_res18 + iVar35,pcVar40,0,0,2);
    fVar72 = (float)iVar50 * *(float *)(lVar13 + 0x11a0);
    if (local_23c == '\0') {
      uVar32 = FUN_26cf0c540(0);
    }
    else {
      uVar32 = FUN_26cf0c540(1);
    }
    *(uint *)(lVar61 + 100) = uVar69;
LAB_26cf0eca1:
    bVar26 = *(byte *)(lVar61 + 0x70);
    if (bVar26 == 0) {
LAB_26cf0ed62:
      fVar81 = *(float *)(lVar61 + 0x5c);
      if (*(char *)(lVar61 + 0x71) == '\0') {
        if (NAN(fVar88)) {
          fVar70 = *(float *)(lVar13 + 0xca8) + *(float *)(lVar13 + 0xca8);
LAB_26cf0fedc:
          fVar73 = (fVar70 + fVar71) - fVar73;
          fVar77 = (float)(-(uint)(0.0 <= fVar73) & (uint)fVar73);
LAB_26cf0fef9:
          if (fVar88 <= fVar77) {
            fVar77 = fVar88;
          }
          goto LAB_26cf0fcb4;
        }
LAB_26cf0f4c2:
        if (bVar65 != 0) {
LAB_26cf0f4e3:
          uVar34 = FUN_26cf0c410(0x34);
          fVar73 = DAT_26d08d7a4;
          fVar70 = DAT_26d08d7ec;
          if (uVar29 != 0) {
LAB_26cf0fc80:
            fVar73 = 0.0;
            fVar70 = 0.0;
          }
          goto LAB_26cf0f514;
        }
LAB_26cf0f799:
        if ((((*(uint *)(lVar13 + 0x14fc) != uVar30) && ((uVar48 & 0x20000) != 0)) &&
            (local_250 == false)) && (bVar65 == 0)) goto LAB_26cf0db35;
        if ((0x1fffff < (longlong)local_230) && (local_220 == false)) {
          if (local_250 == false) goto LAB_26cf0fc30;
          goto LAB_26cf0ef19;
        }
        if ((0xffffff < uVar32) && ((int)local_234 < (int)uVar31)) goto LAB_26cf0ee30;
      }
      else {
        if (uVar29 != 0) {
          fVar77 = fVar72 - *(float *)(lVar13 + 0x11a0);
LAB_26cf0ed8f:
          fVar80 = *(float *)(lVar13 + 0xca8);
          goto LAB_26cf0ed97;
        }
LAB_26cf0edac:
        *(undefined1 *)(lVar61 + 0x71) = 0;
        if (fVar80 != fVar88) {
          fVar70 = *(float *)(lVar13 + 0xca8) + *(float *)(lVar13 + 0xca8);
          fVar88 = fVar80;
          local_250 = (bool)0;
LAB_26cf0fca4:
          fVar77 = 0.0;
          if (0.0 <= fVar88) {
            fVar73 = (fVar70 + fVar71) - fVar73;
            fVar77 = (float)(-(uint)(0.0 <= fVar73) & (uint)fVar73);
            goto LAB_26cf0fef9;
          }
LAB_26cf0fcb4:
          fVar73 = (*(float *)(local_260 + 0x9c) - fVar77) + local_1b8._4_4_;
          local_1b8 = CONCAT44(fVar73,(float)local_1b8);
          *(float *)(local_260 + 0x9c) = fVar77;
          uVar31 = (uint)((fVar78 - fVar73) / *(float *)(lVar13 + 0x11a0));
          local_234 = 0;
          if (-1 < (int)uVar31) {
            local_234 = uVar31;
          }
          fVar73 = ceilf((fVar82 - fVar73) / *(float *)(lVar13 + 0x11a0));
          uVar55 = (int)fVar73;
          if ((int)fVar73 <= (int)local_234) {
            uVar55 = local_234;
          }
          uVar31 = uVar69;
          if ((int)uVar55 <= (int)uVar69) {
            uVar31 = uVar55;
          }
          goto LAB_26cf0f4c2;
        }
        if (bVar65 != 0) {
          local_250 = false;
          goto LAB_26cf0f4e3;
        }
        if ((*(uint *)(lVar13 + 0x14fc) != uVar30) && ((uVar48 & 0x20000) != 0)) goto LAB_26cf0db35;
        if ((0x1fffff < (longlong)local_230) && (local_220 == false)) goto LAB_26cf0fc30;
        if ((uVar32 < 0x1000000) || ((int)uVar31 <= (int)local_234)) goto LAB_26cf0e8d0;
        local_250 = false;
LAB_26cf0ee30:
        fVar77 = *(float *)(lVar13 + 0x11a0);
LAB_26cf0ee38:
        fVar73 = (float)local_1b8;
LAB_26cf0ee41:
        local_188._4_4_ = fVar78;
        local_188._0_4_ = fVar76;
        uStack_180._4_4_ = fVar82;
        uStack_180._0_4_ = fVar90;
        if ((int)uVar31 < *(int *)(lVar13 + 0x2500)) {
          lVar60 = *(longlong *)(lVar13 + 0x2508);
          pcVar44 = local_res18 + (*(int *)(lVar60 + (ulonglong)uVar31 * 4) + -1);
LAB_26cf0ff27:
          pcVar51 = local_res18 + *(int *)(lVar60 + (ulonglong)local_234 * 4);
        }
        else {
          pcVar44 = local_res18 + *(int *)(lVar13 + 0x2510);
          pcVar51 = local_res18;
          if (*(int *)(lVar13 + 0x2500) != 0) {
            lVar60 = *(longlong *)(lVar13 + 0x2508);
            goto LAB_26cf0ff27;
          }
        }
        local_1b0 = CONCAT44((float)(int)local_234 * fVar77 + local_1b8._4_4_,
                             (fVar73 - fVar81) + 0.0);
        FUN_26d044c20(*(undefined8 *)(lVar13 + 0x1190),*(undefined8 *)(local_260 + 0x2c8),pcVar51,
                      &local_1b0,uVar32,local_188,pcVar51,pcVar44,fVar79,3);
      }
      if (local_250 != false) goto LAB_26cf0ef19;
LAB_26cf0e8d0:
      if ((char)local_228 != '\0') goto LAB_26cf0f160;
    }
    else {
      if ((uVar48 & 0x8000) == 0) {
        fVar81 = *(float *)(lVar61 + 0x5c);
        if (fVar81 <= local_21c) {
          fVar77 = local_21c - (fVar70 - *(float *)(lVar13 + 0xca4));
          if (fVar81 <= fVar77) {
            fVar81 = (float)(int)(fVar77 + DAT_26d08d7f0 * fVar70);
            *(float *)(lVar61 + 0x5c) = fVar81;
          }
        }
        else {
          fVar70 = local_21c - DAT_26d08d7f0 * fVar70;
          fVar81 = (float)(int)(float)(-(uint)(0.0 < fVar70) & (uint)fVar70);
          *(float *)(lVar61 + 0x5c) = fVar81;
        }
      }
      else {
        *(undefined4 *)(lVar61 + 0x5c) = 0;
        fVar81 = 0.0;
      }
      cVar16 = *(char *)(lVar61 + 0x71);
      local_250 = (bool)bVar26;
      if (uVar29 == 0) {
        *(undefined1 *)(lVar61 + 0x70) = 0;
        if (cVar16 != '\0') goto LAB_26cf0edac;
        if (NAN(fVar88)) {
          fVar70 = *(float *)(lVar13 + 0xca8) + *(float *)(lVar13 + 0xca8);
          goto LAB_26cf0fedc;
        }
        if (bVar65 == 0) {
          if ((longlong)local_230 < 0x200000) goto LAB_26cf10ea2;
          goto LAB_26cf0ef19;
        }
        uVar34 = FUN_26cf0c410(0x34);
        fVar73 = DAT_26d08d7a4;
        fVar70 = DAT_26d08d7ec;
        local_250 = (bool)bVar65;
LAB_26cf0f514:
        fVar88 = (float)FUN_26cea7d70(*(undefined8 *)(lVar13 + 0x1198),0x20);
        if ((int)local_234 < (int)uVar31) {
          fVar88 = fVar88 * DAT_26d08d890;
          iVar35 = *(int *)(*(longlong *)(lVar61 + 8) + 8);
          iVar37 = *(int *)(*(longlong *)(lVar61 + 8) + 4);
          iVar50 = iVar37;
          if (iVar35 <= iVar37) {
            iVar50 = iVar35;
          }
          pcVar44 = local_res18 + iVar50;
          if (iVar37 <= iVar35) {
            iVar37 = iVar35;
          }
          lVar60 = (ulonglong)(local_234 + 1) << 2;
          pcVar51 = local_res18 + iVar37;
          uVar69 = local_234;
LAB_26cf0f61b:
          do {
            uVar55 = uVar69 + 1;
            pcVar58 = local_res18;
            if (*(int *)(lVar13 + 0x2500) == 0) {
LAB_26cf0f62e:
              iVar35 = *(int *)(lVar13 + 0x2510);
            }
            else {
              pcVar58 = local_res18 + *(int *)(*(longlong *)(lVar13 + 0x2508) + -4 + lVar60);
              if (*(int *)(lVar13 + 0x2500) <= (int)uVar55) goto LAB_26cf0f62e;
              iVar35 = *(int *)(*(longlong *)(lVar13 + 0x2508) + lVar60) + -1;
            }
            pcVar45 = local_res18 + iVar35;
            pcVar49 = pcVar58;
            if (pcVar58 <= pcVar44) {
              pcVar49 = pcVar44;
            }
            if ((pcVar45 < pcVar40) && (*pcVar45 != '\n')) {
              pcVar46 = pcVar45 + 1;
              if (pcVar51 <= pcVar45 + 1) {
                pcVar46 = pcVar51;
              }
              if (pcVar49 < pcVar46) {
                fVar77 = (float)FUN_26cf17290(pcVar49,pcVar46);
                fVar77 = fVar77 + 0.0;
                goto LAB_26cf0f677;
              }
LAB_26cf0f60a:
              lVar60 = lVar60 + 4;
              uVar69 = uVar55;
              if (uVar31 == uVar55) break;
              goto LAB_26cf0f61b;
            }
            pcVar46 = pcVar45;
            if (pcVar51 <= pcVar45) {
              pcVar46 = pcVar51;
            }
            if (pcVar49 < pcVar46) {
              fVar77 = (float)FUN_26cf17290();
              fVar77 = fVar77 + 0.0;
              if (pcVar51 <= pcVar45 || pcVar45 < pcVar44) goto LAB_26cf0f677;
            }
            else {
              if (pcVar51 <= pcVar45 || pcVar45 < pcVar44) goto LAB_26cf0f60a;
              fVar77 = 0.0;
            }
            fVar77 = fVar77 + (float)(int)fVar88;
LAB_26cf0f677:
            if (fVar77 == 0.0) goto LAB_26cf0f60a;
            _local_188 = (undefined1  [16])0x0;
            lVar60 = lVar60 + 4;
            fVar80 = (float)local_1b8 - fVar81;
            fVar36 = (float)FUN_26cf17290(pcVar58,pcVar49);
            fVar36 = fVar36 + fVar80;
            in_stack_fffffffffffffd48 =
                 (char *)((ulonglong)in_stack_fffffffffffffd48 & 0xffffffff00000000);
            fVar74 = (float)(int)uVar69 * *(float *)(lVar13 + 0x11a0) + local_1b8._4_4_;
            fVar80 = fVar77 + fVar36;
            if (fVar90 <= fVar77 + fVar36) {
              fVar80 = fVar90;
            }
            fVar75 = fVar74 + fVar70;
            fVar77 = fVar73 + fVar74 + *(float *)(lVar13 + 0x11a0);
            if (fVar82 <= fVar77) {
              fVar77 = fVar82;
            }
            uVar69 = -(uint)(fVar78 <= fVar75);
            uStack_180._4_4_ = fVar77;
            uStack_180._0_4_ = fVar80;
            local_188._4_4_ = ~uVar69 & (uint)fVar78 | (uint)fVar75 & uVar69;
            local_188._0_4_ =
                 ~-(uint)(fVar76 <= fVar36) & (uint)fVar76 |
                 (uint)fVar36 & -(uint)(fVar76 <= fVar36);
            FUN_26cea17a0(*(undefined8 *)(local_260 + 0x2c8),local_188,&uStack_180,uVar34,
                          in_stack_fffffffffffffd48);
            uVar69 = uVar55;
          } while (uVar31 != uVar55);
        }
        goto LAB_26cf0f799;
      }
      fVar77 = fVar72 - *(float *)(lVar13 + 0x11a0);
      if (fVar88 <= fVar77) {
        fVar80 = *(float *)(lVar13 + 0xca8);
        *(undefined1 *)(lVar61 + 0x70) = 0;
        fVar70 = fVar80 + fVar80;
        if (fVar72 - (fVar73 - fVar70) < fVar88) {
          if (cVar16 == '\0') {
            if (NAN(fVar88)) goto LAB_26cf0fedc;
            goto LAB_26cf0fc48;
          }
LAB_26cf0ed97:
          fVar80 = fVar77 - (DAT_26d08d890 * fVar73 - fVar80);
          goto LAB_26cf0edac;
        }
        if (cVar16 != '\0') goto LAB_26cf0ed97;
        fVar77 = (fVar72 - fVar73) + fVar70;
        bVar62 = fVar77 == fVar88;
        fVar88 = fVar77;
        if (bVar62) goto LAB_26cf0fc48;
        goto LAB_26cf0fca4;
      }
      *(undefined1 *)(lVar61 + 0x70) = 0;
      if (cVar16 != '\0') goto LAB_26cf0ed8f;
      fVar77 = (float)(-(uint)(0.0 < fVar77) & (uint)fVar77);
      if (fVar77 != fVar88) {
        fVar70 = *(float *)(lVar13 + 0xca8) + *(float *)(lVar13 + 0xca8);
        fVar88 = fVar77;
        goto LAB_26cf0fedc;
      }
LAB_26cf0fc48:
      if (bVar65 != 0) {
        uVar34 = FUN_26cf0c410(0x34);
        goto LAB_26cf0fc80;
      }
LAB_26cf10ea2:
      if ((0xffffff < uVar32) && ((int)local_234 < (int)uVar31)) {
        fVar77 = *(float *)(lVar13 + 0x11a0);
        goto LAB_26cf0ee38;
      }
LAB_26cf0ef19:
      fVar73 = *(float *)(lVar61 + 0x6c) + *(float *)(lVar13 + 0x40);
      *(float *)(lVar61 + 0x6c) = fVar73;
      if ((*(char *)(lVar13 + 0x7b) == '\0') || (fVar73 <= 0.0)) {
        fVar73 = (float)(int)((local_21c + (float)local_1b8) - fVar81);
        fVar70 = (float)(int)(local_1b8._4_4_ + fVar72);
LAB_26cf0ef78:
        if ((((fVar78 < fVar70 - _DAT_26d08d864) &&
             ((fVar70 - *(float *)(lVar13 + 0x11a0)) + DAT_26d08d890 < fVar82)) &&
            (fVar76 < fVar73 + DAT_26d08d79c)) && (fVar73 < fVar90)) {
          uVar38 = *(undefined8 *)(local_260 + 0x2c8);
          FUN_26cf0c540(0x22);
          FUN_26cea51b0(uVar38);
        }
      }
      else {
        fVar68 = (float10)fVar73;
        do {
          fVar68 = fVar68 - (float10)(unkint10)(fVar68 / (float10)DAT_26d08d804) *
                            (float10)DAT_26d08d804;
        } while ((in_FPUStatusWord & 0x400) != 0);
        if (NAN((float)fVar68)) {
          fmodf(fVar73,DAT_26d08d804);
          fVar73 = (float)(int)((local_21c + (float)local_1b8) - fVar81);
          fVar70 = (float)(int)(local_1b8._4_4_ + fVar72);
        }
        else {
          fVar73 = (float)(int)((local_21c + (float)local_1b8) - fVar81);
          fVar70 = (float)(int)(local_1b8._4_4_ + fVar72);
          if ((float)fVar68 <= DAT_26d08d860) goto LAB_26cf0ef78;
        }
      }
      fVar78 = DAT_26d08d79c;
      if (uVar89 != 0) goto LAB_26cf0e8d0;
      if (*(uint *)(lVar13 + 0x14fc) == uVar30) {
        *(undefined2 *)(lVar13 + 0x26d0) = 0x101;
        *(float *)(lVar13 + 0x26dc) = *(float *)(lVar13 + 0x11a0);
        uVar34 = **(undefined4 **)(lVar3 + 0x20);
        *(ulonglong *)(lVar13 + 0x26d4) =
             CONCAT44(fVar70 - *(float *)(lVar13 + 0x11a0),fVar73 - fVar78);
        *(undefined4 *)(lVar13 + 0x26e0) = uVar34;
      }
      if ((char)local_228 == '\0') {
        if (uVar29 == 0) goto LAB_26cf0e908;
        goto LAB_26cf0dbc0;
      }
LAB_26cf0f160:
      FUN_26cf28990();
    }
    if (uVar29 != 0) {
LAB_26cf0dbc0:
      local_1b0 = (ulonglong)(uint)(fVar71 + *(float *)(lVar13 + 0xca8)) << 0x20;
      FUN_26cf4baa0(&local_1b0);
      *(uint *)(lVar13 + 0x1e2c) = *(uint *)(lVar13 + 0x1e2c) | 0x100001;
      FUN_26cf4e9d0();
      uVar29 = *(uint *)(lVar13 + 0x1e68);
      FUN_26cf4fac0();
      iVar35 = *(int *)(lVar13 + 0x1e60);
      if ((iVar35 == 0) || (iVar37 = FUN_26cea7e70(local_260,"#SCROLLY"), iVar35 != iVar37)) {
        *(uint *)(lVar13 + 0x1e60) = uVar30;
        *(uint *)(lVar13 + 0x1e68) = uVar29 & 0x80 | local_1fc;
        *(uint *)(lVar13 + 0x1e64) = local_200;
      }
    }
  }
  if ((bVar66) && (cVar15 != '\0')) {
    *(undefined8 *)(lVar61 + 0x20) = 0;
  }
LAB_26cf0e908:
  lVar3 = DAT_26d15c080;
  if ((*(char *)(lVar13 + 0x27c0) != '\0') && (((uVar48 & 0x400) == 0 || (local_23c != '\0')))) {
    *(undefined **)(DAT_26d15c080 + 0x27e8) = local_1f8;
    *(undefined **)(lVar3 + 0x27f0) = &DAT_26d13e7dc;
    FUN_26cf28780(&local_1b8,local_res18,pcVar40);
  }
  if (0.0 < local_248) {
    FUN_26cf09ad0(CONCAT44((float)*(undefined8 *)(lVar13 + 0xca8) + fStack_194,
                           (float)((ulonglong)*(undefined8 *)(lVar13 + 0xcb8) >> 0x20) + local_190),
                  param_1,local_210,0);
  }
  if (bVar23 != 0) {
    FUN_26cf23750(uVar30);
  }
  if ((uVar48 & 0x40) == 0) {
    bVar21 = bVar23;
  }
  return bVar21;
LAB_26cf0e85c:
  local_218 = lVar13 + 0x2500;
  uVar41 = local_230 & 0xffffffff;
  uVar69 = uVar32;
  if (pcVar40[-1] != '\n') goto LAB_26cf0e870;
  uVar69 = uVar32 + 1;
  if ((int)uVar69 <= (int)(uint)local_258) {
    local_258._0_4_ = uVar69;
  }
  uVar31 = (uint)local_258;
  if (iVar37 < (int)uVar32) {
    fVar71 = (float)(int)uVar69;
  }
  else {
    local_188._0_4_ = (int)local_230;
    FUN_26d058ae0(local_218,local_188);
    uVar41 = local_230 & 0xffffffff;
    fVar71 = (float)(int)uVar69;
  }
  goto LAB_26cf0daa9;
}


/* Address: 26cf11e00; Name: FUN_26cf11e00; Status: ok */

byte FUN_26cf11e00(uint param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(DAT_26d15c080 + 0x108 + (longlong)(int)param_1);
  bVar2 = 0;
  if (bVar1 != 0) {
    uVar3 = param_1 + 0x90;
    uVar4 = param_1 + 0x290;
    if ((uVar3 < 0x9b) || (uVar4 == 0x1000)) {
      if (((uVar4 & 0xf000) != 0) && (uVar3 = 0x97, uVar4 != 0x1000)) {
        if (uVar4 == 0x2000) {
          uVar3 = 0x98;
        }
        else {
          uVar3 = (uVar4 != 0x4000) + 0x99;
        }
      }
    }
    else if ((param_1 & 0xffffdfff) == 0x1d70) {
      uVar3 = (uVar4 != 0x2000) + 0x98;
    }
    else {
      if (uVar4 != 0x8000) {
        return bVar1;
      }
      uVar3 = 0x9a;
    }
    bVar2 = *(byte *)(DAT_26d15c080 + 0x157c + (ulonglong)uVar3 * 0xc) ^ 1;
  }
  return bVar2;
}


/* Address: 26cf11ec0; Name: FUN_26cf11ec0; Status: ok */

undefined4 FUN_26cf11ec0(void)

{
  return CONCAT31((int3)((uint)*(int *)(DAT_26d15c080 + 0x1f90) >> 8),
                  0 < *(int *)(DAT_26d15c080 + 0x1f90));
}


/* Address: 26cf11ee0; Name: FUN_26cf11ee0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf1206e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf11ee0(uint param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uVar8;
  uint *puVar9;
  longlong lVar10;
  void *_Dst;
  int iVar11;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  
  lVar6 = DAT_26d15c080;
  iVar7 = *(int *)(DAT_26d15c080 + 0x1fa0);
  if (((param_2 & 0x80) != 0) && (iVar7 < *(int *)(DAT_26d15c080 + 0x1f90))) {
    return;
  }
  uVar2 = *(uint *)(DAT_26d15c080 + 4);
  uVar5 = *(undefined8 *)(DAT_26d15c080 + 0x1fd8);
  uVar3 = *(undefined4 *)
           (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x110) + -4 +
           (longlong)*(int *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x108) * 4);
  uVar8 = FUN_26cf59e00(0x4000000);
  uStack_44 = (undefined4)uVar8;
  uStack_40 = (uint)((ulonglong)uVar8 >> 0x20);
  uStack_3c = uStack_44;
  uStack_38 = uStack_40;
  if ((_DAT_26d08c5e0 <= *(float *)(lVar6 + 0x100)) && (_DAT_26d08c5e0 <= *(float *)(lVar6 + 0x104))
     ) {
    uStack_3c = (undefined4)*(undefined8 *)(lVar6 + 0x100);
    uStack_38 = (uint)((ulonglong)*(undefined8 *)(lVar6 + 0x100) >> 0x20);
  }
  iVar4 = *(int *)(lVar6 + 0x1f90);
  if (iVar7 < iVar4) {
    puVar9 = (uint *)((longlong)iVar7 * 0x38 + *(longlong *)(lVar6 + 0x1f98));
    if ((*puVar9 == param_1) && ((puVar9[7] == uVar2 - 1 || ((param_2 & 0x20) != 0)))) {
      puVar9[7] = uVar2;
      return;
    }
    FUN_26cf2cf20(iVar7,1);
    iVar4 = *(int *)(lVar6 + 0x1f90);
  }
  if (iVar4 == *(int *)(lVar6 + 0x1f94)) {
    if (iVar4 == 0) {
      iVar7 = 8;
    }
    else {
      iVar11 = iVar4 / 2 + iVar4;
      iVar7 = iVar4 + 1;
      if (iVar4 + 1 <= iVar11) {
        iVar7 = iVar11;
      }
      if (iVar7 <= iVar4) goto LAB_26cf11feb;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar7 * 0x38,DAT_26d15c2f0);
    if (*(void **)(lVar6 + 0x1f98) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar6 + 0x1f98),(longlong)*(int *)(lVar6 + 0x1f90) * 0x38);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar6 + 0x1f98),DAT_26d15c2f0);
    }
    *(void **)(lVar6 + 0x1f98) = _Dst;
    iVar4 = *(int *)(lVar6 + 0x1f90);
    *(int *)(lVar6 + 0x1f94) = iVar7;
  }
  else {
LAB_26cf11feb:
    _Dst = *(void **)(lVar6 + 0x1f98);
  }
  lVar10 = (longlong)iVar4 * 0x38;
  *(ulonglong *)((longlong)_Dst + lVar10) = (ulonglong)param_1;
  ((ulonglong *)((longlong)_Dst + lVar10))[1] = 0;
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 + 0x10);
  *puVar1 = uVar5;
  puVar1[1] = CONCAT44(uVar2,0xffffffff);
  puVar1 = (undefined8 *)((longlong)_Dst + lVar10 + 0x20);
  *puVar1 = CONCAT44(uStack_44,uVar3);
  puVar1[1] = CONCAT44(uStack_3c,uStack_40);
  *(ulonglong *)((longlong)_Dst + lVar10 + 0x30) = (ulonglong)uStack_38;
  *(int *)(lVar6 + 0x1f90) = *(int *)(lVar6 + 0x1f90) + 1;
  return;
}


/* Address: 26cf12100; Name: FUN_26cf12100; Status: ok */

void FUN_26cf12100(void)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  piVar7 = *(int **)(lVar3 + 0x2c8);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  iVar6 = piVar7[0x28] + -1;
  piVar7[0x28] = iVar6;
  if (iVar6 == 0) {
    puVar8 = (undefined8 *)(*(longlong *)(piVar7 + 0xe) + 0x38);
  }
  else {
    puVar8 = (undefined8 *)(((longlong)iVar6 + -1) * 0x10 + *(longlong *)(piVar7 + 0x2a));
  }
  uVar4 = puVar8[1];
  iVar2 = *piVar7;
  *(undefined8 *)(piVar7 + 0x18) = *puVar8;
  *(undefined8 *)(piVar7 + 0x1a) = uVar4;
  plVar1 = (longlong *)(*(longlong *)(piVar7 + 2) + ((longlong)iVar2 * 9 + -9) * 8);
  if ((int)plVar1[5] == 0) {
    if ((((1 < iVar2) &&
         (*(longlong *)(piVar7 + 0x18) == plVar1[-9] && *(longlong *)(piVar7 + 0x1a) == plVar1[-8]))
        && (*(longlong *)(piVar7 + 0x1c) == plVar1[-7] && *(longlong *)(piVar7 + 0x1e) == plVar1[-6]
           )) && (((piVar7[0x20] == (int)plVar1[-5] &&
                   (*(int *)((longlong)plVar1 + 0x24) ==
                    *(int *)((longlong)plVar1 + -0x24) + (int)plVar1[-4])) && (plVar1[-3] == 0)))) {
      *piVar7 = iVar2 + -1;
      goto LAB_26cf121ae;
    }
  }
  else if (*plVar1 != *(longlong *)(piVar7 + 0x18) || plVar1[1] != *(longlong *)(piVar7 + 0x1a)) {
    FUN_26ce9fac0();
    piVar7 = *(int **)(lVar3 + 0x2c8);
    iVar6 = piVar7[0x28];
    goto LAB_26cf121ae;
  }
  lVar5 = *(longlong *)(piVar7 + 0x1a);
  *plVar1 = *(longlong *)(piVar7 + 0x18);
  plVar1[1] = lVar5;
LAB_26cf121ae:
  puVar8 = (undefined8 *)(((longlong)iVar6 + -1) * 0x10 + *(longlong *)(piVar7 + 0x2a));
  uVar4 = puVar8[1];
  *(undefined8 *)(lVar3 + 0x268) = *puVar8;
  *(undefined8 *)(lVar3 + 0x270) = uVar4;
  return;
}


/* Address: 26cf12240; Name: FUN_26cf12240; Status: ok */

void FUN_26cf12240(void)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = DAT_26d15c080;
  if (*(int *)(DAT_26d15c080 + 0x1f70) < 2) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf1228a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling PopItemFlag() too many times!");
      return;
    }
  }
  else {
    plVar1 = (longlong *)(DAT_26d15c080 + 0x1f78);
    uVar3 = *(int *)(DAT_26d15c080 + 0x1f70) - 1;
    *(uint *)(DAT_26d15c080 + 0x1f70) = uVar3;
    *(undefined4 *)(lVar2 + 0x1e20) = *(undefined4 *)(*plVar1 + -4 + (ulonglong)uVar3 * 4);
  }
  return;
}


/* Address: 26cf122a0; Name: FUN_26cf122a0; Status: ok */

void FUN_26cf122a0(int param_1)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  
  lVar2 = DAT_26d15c080;
  iVar7 = *(int *)(DAT_26d15c080 + 8000);
  if ((iVar7 < param_1) && (param_1 = iVar7, *(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0)) {
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PopStyleVar() too many times!");
    iVar7 = *(int *)(lVar2 + 8000);
    param_1 = iVar7;
  }
  if (0 < param_1) {
    piVar6 = (int *)(*(longlong *)(lVar2 + 0x1f48) + -0x18 + (longlong)iVar7 * 0xc +
                    (ulonglong)(param_1 - 1) * -0xc);
    piVar3 = (int *)(*(longlong *)(lVar2 + 0x1f48) + -0xc + (longlong)iVar7 * 0xc);
    do {
      while (lVar5 = (longlong)*piVar3, (&DAT_26d0909e1)[lVar5 * 4] != '\b') {
LAB_26cf12340:
        piVar3 = piVar3 + -3;
        if (piVar6 == piVar3) goto LAB_26cf12390;
      }
      piVar1 = (int *)(lVar2 + 0xc58 + (ulonglong)*(ushort *)(&DAT_26d0909e2 + lVar5 * 4));
      if ((&DAT_26d0909e0)[lVar5 * 4] == '\x01') {
        *piVar1 = piVar3[1];
        goto LAB_26cf12340;
      }
      if ((&DAT_26d0909e0)[lVar5 * 4] != '\x02') goto LAB_26cf12340;
      piVar4 = piVar3 + -3;
      *piVar1 = piVar3[1];
      piVar1[1] = piVar3[2];
      piVar3 = piVar4;
    } while (piVar6 != piVar4);
LAB_26cf12390:
    *(int *)(lVar2 + 8000) = iVar7 - param_1;
  }
  return;
}


/* Address: 26cf123c0; Name: FUN_26cf123c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26cf123c0(undefined8 param_1,char param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  char local_aa;
  byte local_a9;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
  lVar5 = DAT_26d15c080;
  uVar8 = 0;
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar3 + 0xce) = 1;
  if (*(char *)(lVar3 + 0xd1) == '\0') {
    uVar6 = FUN_26ce90100(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar3 + 0x110) + -4 +
                           (longlong)*(int *)(lVar3 + 0x108) * 4));
    uVar10 = FUN_26cf334a0(param_1);
    uVar11 = FUN_26cf17290(param_1,uVar10);
    fVar7 = (float)uVar11;
    fVar1 = *(float *)(lVar3 + 0x118);
    fVar2 = *(float *)(lVar3 + 0x11c);
    local_98 = *(undefined8 *)(lVar3 + 0x118);
    fVar16 = *(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
             *(float *)(DAT_26d15c080 + 0x11a0);
    if (fVar7 <= 0.0) {
      fVar20 = 0.0;
    }
    else {
      fVar20 = fVar7 + *(float *)(lVar5 + 0xcbc);
    }
    fVar17 = (float)((ulonglong)uVar11 >> 0x20) +
             *(float *)(lVar5 + 0xca8) + *(float *)(lVar5 + 0xca8) + fVar2;
    fVar20 = fVar20 + fVar16 + fVar1;
    uStack_90 = CONCAT44(fVar17,fVar20);
    fVar18 = (float)*(undefined8 *)(lVar3 + 0x118);
    fVar19 = (float)((ulonglong)*(undefined8 *)(lVar3 + 0x118) >> 0x20);
    local_a0 = CONCAT44(fVar17 - fVar19,fVar20 - fVar18);
    FUN_26cf50b50(&local_a0);
    uVar8 = FUN_26cf4cec0(&local_98,uVar6,0,0);
    if ((char)uVar8 != '\0') {
      local_a9 = 0;
      local_aa = '\0';
      local_a8 = CONCAT44((float)(int)((fVar16 + fVar19 + fVar19) * _UNK_26d08da54 + _UNK_26d08da54)
                          ,(float)(int)((fVar16 + fVar18 + fVar18) * DAT_26d08da50 + DAT_26d08da50))
      ;
      fVar20 = DAT_26d08da50 * (fVar16 - DAT_26d08da90);
      uVar8 = FUN_26cf21dc0(&local_98,uVar6,&local_a9,&local_aa,0);
      if ((char)uVar8 != '\0') {
        FUN_26cf23750(uVar6);
      }
      FUN_26cf28f90(&local_98,uVar6,0);
      lVar4 = *(longlong *)(lVar3 + 0x2c8);
      if ((uint)(int)(DAT_26d08da84 + fVar20) < 0x40) {
        uVar14 = (uint)*(byte *)(*(longlong *)(lVar4 + 0x38) + 500 +
                                (ulonglong)(uint)(int)(DAT_26d08da84 + fVar20));
      }
      else {
        fVar17 = *(float *)(*(longlong *)(lVar4 + 0x38) + 0x2c);
        if (fVar20 <= fVar17) {
          fVar17 = fVar20;
        }
        fVar17 = acosf(DAT_26d08da90 - fVar17 / fVar20);
        fVar17 = ceilf(DAT_26d08da88 / fVar17);
        uVar14 = (int)fVar17 + 1U & 0xfffffffe;
        if (0x200 < (int)uVar14) {
          uVar14 = 0x200;
        }
        if ((int)uVar14 < 4) {
          uVar14 = 4;
        }
      }
      if ((local_aa == '\0') || (iVar12 = 9, local_a9 == 0)) {
        iVar12 = local_a9 + 7;
      }
      FUN_26cf0c540(iVar12);
      uVar21 = uVar14;
      FUN_26cea1a00(lVar4,&local_a8);
      if (((param_2 != '\0') && (uVar9 = FUN_26cf0c540(0x12), 0xffffff < uVar9)) &&
         (uVar15 = -(uint)(DAT_26d08da90 < (float)(int)(fVar16 / DAT_26d08da74)),
         fVar20 = fVar20 - (float)(~uVar15 & (uint)DAT_26d08da90 |
                                  (uint)(float)(int)(fVar16 / DAT_26d08da74) & uVar15),
         DAT_26d08da50 <= fVar20)) {
        lVar4 = *(longlong *)(lVar3 + 0x2c8);
        uVar21 = 0x30;
        FUN_26cea1c40(lVar4,&local_a8,fVar20,0,0x30,0);
        iVar12 = *(int *)(lVar4 + 0x50) + -1;
        *(int *)(lVar4 + 0x50) = iVar12;
        if (2 < iVar12) {
          FUN_26cea2b60(lVar4,*(undefined8 *)(lVar4 + 0x58),iVar12,uVar9);
        }
        *(undefined4 *)(lVar4 + 0x50) = 0;
      }
      if (0.0 < *(float *)(lVar5 + 0xcb0)) {
        uVar11 = *(undefined8 *)(lVar3 + 0x2c8);
        FUN_26cf0c540(6);
        local_a0 = CONCAT44((float)((ulonglong)local_a8 >> 0x20) + _UNK_26d08da94,
                            (float)local_a8 + DAT_26d08da90);
        FUN_26cea5bf0(uVar11,&local_a0);
        uVar11 = *(undefined8 *)(lVar3 + 0x2c8);
        FUN_26cf0c540(5);
        FUN_26cea5bf0(uVar11,&local_a8);
        uVar21 = uVar14;
      }
      local_a0 = CONCAT44((float)*(undefined8 *)(lVar5 + 0xca8) + fVar2,
                          (float)((ulonglong)*(undefined8 *)(lVar5 + 0xcb8) >> 0x20) +
                          fVar1 + fVar16);
      if (*(char *)(lVar5 + 0x27c0) != '\0') {
        puVar13 = &DAT_26d13be4c;
        if (param_2 != '\0') {
          puVar13 = &DAT_26d13ba3c;
        }
        FUN_26cf28780(&local_a0,puVar13,0);
      }
      if (0.0 < fVar7) {
        FUN_26cf09ad0(local_a0,param_1,uVar10,0,uVar21);
      }
    }
  }
  return uVar8;
}


/* Address: 26cf12910; Name: FUN_26cf12910; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf12c2a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf12910(longlong param_1,undefined8 param_2,uint param_3,int param_4,float param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x20);
  fVar5 = DAT_26d08cac0 * fVar7 * param_5;
  if (param_4 < 2) {
    if (param_4 < 0) goto LAB_26cf12990;
    if (param_4 == 0) {
      fVar5 = (float)((uint)fVar5 ^ DAT_26d08ca50);
    }
    fVar11 = DAT_26d08caf0 * fVar5;
    fVar12 = fVar5 * 0.0;
    fVar6 = fVar5 * _UNK_26d08cb04;
    fVar9 = (float)((uint)DAT_26d08cac8 ^ (uint)(fVar5 * _DAT_26d08cb00));
    fVar10 = (float)(DAT_26d08cac8._4_4_ ^ (uint)fVar6);
    fVar5 = fVar9;
  }
  else if (param_4 - 2U < 2) {
    if (param_4 == 2) {
      fVar5 = (float)((uint)fVar5 ^ DAT_26d08ca50);
    }
    fVar11 = _DAT_26d08cad0 * fVar5;
    fVar12 = _UNK_26d08cad4 * fVar5;
    fVar9 = (float)((uint)DAT_26d08cac8 ^ (uint)(fVar5 * _DAT_26d08cae0));
    fVar10 = (float)(DAT_26d08cac8._4_4_ ^ (uint)(fVar5 * _UNK_26d08cae4));
    fVar5 = fVar5 * _DAT_26d08cae0;
    fVar6 = fVar10;
  }
  else {
LAB_26cf12990:
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar6 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar5 = 0.0;
  }
  if (param_3 < 0x1000000) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  fVar7 = fVar7 * DAT_26d08ca30;
  fVar8 = fVar7 + (float)param_2;
  fVar7 = param_5 * fVar7 + (float)((ulonglong)param_2 >> 0x20);
  if (iVar1 == *(int *)(param_1 + 0x54)) {
    if (iVar1 == 0) {
      iVar4 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      iVar4 = iVar1 + 1;
      if (iVar1 + 1 <= iVar3) {
        iVar4 = iVar3;
      }
      if (iVar4 <= iVar1) goto LAB_26cf129f6;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar4 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar4;
  }
  else {
LAB_26cf129f6:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar2 + (longlong)iVar1 * 8) = CONCAT44(fVar12 + fVar7,fVar11 + fVar8);
  iVar4 = *(int *)(param_1 + 0x50);
  iVar1 = iVar4 + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (*(int *)(param_1 + 0x54) == iVar1) {
    iVar4 = iVar4 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar3 = 8;
      if (7 < iVar4) {
        iVar3 = iVar4;
      }
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      if (iVar4 <= iVar3) {
        iVar4 = iVar3;
      }
      iVar3 = iVar4;
      if (iVar4 <= iVar1) goto LAB_26cf12a13;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar3;
  }
  else {
LAB_26cf12a13:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar2 + (longlong)iVar1 * 8) = CONCAT44(fVar6 + fVar7,fVar5 + fVar8);
  iVar4 = *(int *)(param_1 + 0x50);
  iVar1 = iVar4 + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (*(int *)(param_1 + 0x54) == iVar1) {
    iVar4 = iVar4 + 2;
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar3 = 8;
      if (7 < iVar4) {
        iVar3 = iVar4;
      }
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
      if (iVar4 <= iVar3) {
        iVar4 = iVar3;
      }
      iVar3 = iVar4;
      if (iVar4 <= iVar1) goto LAB_26cf12a32;
    }
    pvVar2 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 3,DAT_26d15c2f0);
    if (*(void **)(param_1 + 0x58) != (void *)0x0) {
      memcpy(pvVar2,*(void **)(param_1 + 0x58),(longlong)*(int *)(param_1 + 0x50) << 3);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(param_1 + 0x58),DAT_26d15c2f0);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar3;
  }
  else {
LAB_26cf12a32:
    pvVar2 = *(void **)(param_1 + 0x58);
  }
  *(ulonglong *)((longlong)pvVar2 + (longlong)iVar1 * 8) = CONCAT44(fVar10 + fVar7,fVar9 + fVar8);
  iVar1 = *(int *)(param_1 + 0x50) + 1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (2 < iVar1) {
    FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),iVar1,param_3);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cf12d40; Name: FUN_26cf12d40; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf12d40(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4,
                  undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_70 [11];
  
  lVar5 = DAT_26d15c080;
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_26cea17a0(*(undefined8 *)(lVar4 + 0x2c8),&local_res8,&local_res10,param_3,param_5);
  if (param_4 == '\0') {
    return;
  }
  if (*(float *)(lVar5 + 0xcb0) <= 0.0) {
    return;
  }
  uVar6 = 0;
  uVar7 = *(undefined8 *)(lVar4 + 0x2c8);
  fVar1 = *(float *)(DAT_26d15c080 + 0xdf0);
  fVar2 = *(float *)(DAT_26d15c080 + 0xdf4);
  fVar9 = *(float *)(DAT_26d15c080 + 0xc64);
  fVar3 = *(float *)(DAT_26d15c080 + 0xdf8);
  fVar8 = *(float *)(DAT_26d15c080 + 0xdfc) * fVar9;
  if (0.0 <= fVar1) {
    uVar6 = (uint)((float)((uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar1) |
                          ~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1) * DAT_26d08c860 +
                  DAT_26d08c800);
  }
  if (0.0 <= fVar2) {
    uVar6 = uVar6 | (int)((float)((uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar2) |
                                 ~-(uint)(DAT_26d08c870 < fVar2) & (uint)fVar2) * DAT_26d08c860 +
                         DAT_26d08c800) << 8;
  }
  if (0.0 <= fVar3) {
    uVar6 = uVar6 | (int)((float)((uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar3) |
                                 ~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3) * DAT_26d08c860 +
                         DAT_26d08c800) << 0x10;
  }
  if (0.0 <= fVar8) {
    uVar6 = uVar6 | (int)((float)((uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar8) |
                                 ~-(uint)(DAT_26d08c870 < fVar8) & (uint)fVar8) * DAT_26d08c860 +
                         DAT_26d08c800) << 0x18;
  }
  local_70[0] = CONCAT44((float)((ulonglong)local_res8 >> 0x20) + _UNK_26d08c874,
                         (float)local_res8 + DAT_26d08c870);
  if (0xffffff < uVar6) {
    FUN_26cea4870(uVar7,local_70,uVar7,local_res10._4_4_ + DAT_26d08c870,uVar6,param_5,
                  *(float *)(lVar5 + 0xcb0),0);
    uVar7 = *(undefined8 *)(lVar4 + 0x2c8);
    fVar9 = *(float *)(DAT_26d15c080 + 0xc64);
  }
  fVar1 = *(float *)(DAT_26d15c080 + 0xde0);
  fVar2 = *(float *)(DAT_26d15c080 + 0xde4);
  fVar3 = *(float *)(DAT_26d15c080 + 0xde8);
  fVar9 = fVar9 * *(float *)(DAT_26d15c080 + 0xdec);
  if (fVar1 < 0.0) {
    if (0.0 <= fVar2) {
      uVar6 = 0;
      goto LAB_26cf13056;
    }
    if (0.0 <= fVar3) {
      uVar6 = 0;
      goto LAB_26cf13087;
    }
    if (fVar9 < 0.0) {
      return;
    }
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)((float)(~-(uint)(DAT_26d08c870 < fVar1) & (uint)fVar1 |
                          -(uint)(DAT_26d08c870 < fVar1) & (uint)DAT_26d08c870) * DAT_26d08c860 +
                  DAT_26d08c800);
    if (0.0 <= fVar2) {
LAB_26cf13056:
      uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar2) & (uint)fVar2 |
                                   -(uint)(DAT_26d08c870 < fVar2) & (uint)DAT_26d08c870) *
                            DAT_26d08c860 + DAT_26d08c800) << 8;
    }
    if (0.0 <= fVar3) {
LAB_26cf13087:
      uVar6 = uVar6 | (int)((float)(~-(uint)(DAT_26d08c870 < fVar3) & (uint)fVar3 |
                                   -(uint)(DAT_26d08c870 < fVar3) & (uint)DAT_26d08c870) *
                            DAT_26d08c860 + DAT_26d08c800) << 0x10;
    }
    if (fVar9 < 0.0) goto LAB_26cf130d9;
  }
  uVar6 = uVar6 | (int)((float)((uint)DAT_26d08c870 & -(uint)(DAT_26d08c870 < fVar9) |
                               ~-(uint)(DAT_26d08c870 < fVar9) & (uint)fVar9) * DAT_26d08c860 +
                       DAT_26d08c800) << 0x18;
LAB_26cf130d9:
  if (0xffffff < uVar6) {
    FUN_26cea4870(uVar7,&local_res8);
  }
  return;
}


/* Address: 26cf131a0; Name: FUN_26cf131a0; Status: ok */

char FUN_26cf131a0(float *param_1,undefined4 param_2,uint param_3,longlong *param_4,longlong param_5
                  ,longlong param_6,undefined4 param_7)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  int iVar9;
  short sVar10;
  longlong lVar11;
  short sVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  byte local_10a;
  char local_109;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8 [44];
  
  lVar3 = DAT_26d15c080;
  fVar2 = DAT_26d08da90;
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return '\0';
  }
  fVar17 = param_1[2] - *param_1;
  if (fVar17 <= 0.0) {
    return '\0';
  }
  fVar21 = param_1[3] - param_1[1];
  if (fVar21 <= 0.0) {
    return '\0';
  }
  fVar25 = DAT_26d08da90;
  if (((param_3 == 1) && (fVar21 < fVar17)) &&
     (uVar13 = -(uint)(DAT_26d08da90 <= fVar17 + fVar17),
     fVar25 = fVar21 / (float)((uint)(fVar17 + fVar17) & uVar13 | ~uVar13 & (uint)DAT_26d08da90),
     uVar13 = -(uint)(DAT_26d08da90 < fVar25),
     fVar25 = (float)(uVar13 & (uint)DAT_26d08da90 | ~uVar13 & (uint)fVar25), fVar25 <= 0.0)) {
    return '\0';
  }
  if (fVar21 <= fVar17) {
    fVar17 = fVar21;
  }
  fVar21 = *(float *)(DAT_26d15c080 + 0xce4);
  if (DAT_26d08da50 * fVar17 <= *(float *)(DAT_26d15c080 + 0xce4)) {
    fVar21 = DAT_26d08da50 * fVar17;
  }
  fVar21 = (float)(int)fVar21;
  fVar19 = param_1[2] - fVar21;
  fVar20 = param_1[3] - fVar21;
  fVar17 = fVar21 + *param_1;
  fVar21 = fVar21 + param_1[1];
  local_e8[0] = fVar17;
  local_e8[1] = fVar21;
  local_e8[2] = fVar19;
  local_e8[3] = fVar20;
  if (param_3 == 0) {
    fVar16 = fVar19 - fVar17;
  }
  else {
    fVar16 = fVar20 - fVar21;
  }
  if (fVar16 < DAT_26d08da90) {
    return '\0';
  }
  lVar11 = (longlong)(int)param_3;
  lVar8 = 1;
  if (0 < param_5) {
    lVar8 = param_5;
  }
  if (lVar8 < param_6) {
    lVar8 = param_6;
  }
  local_f8 = CONCAT44(fVar20 - fVar21,fVar19 - fVar17);
  fVar22 = *(float *)((longlong)&local_f8 + lVar11 * 4);
  if (*(float *)(DAT_26d15c080 + 0xce8) <= fVar22) {
    fVar22 = *(float *)(DAT_26d15c080 + 0xce8);
  }
  fVar15 = ((float)param_5 / (float)lVar8) * fVar16;
  if ((fVar22 <= fVar15) && (fVar22 = fVar16, fVar15 <= fVar16)) {
    fVar22 = fVar15;
  }
  local_f8 = *(undefined8 *)param_1;
  uStack_f0 = *(undefined8 *)(param_1 + 2);
  fVar15 = (float)(int)fVar22;
  FUN_26cf43c00(lVar1,&local_f8,*(undefined4 *)(DAT_26d15c080 + 0xc78),param_3 ^ 1);
  local_109 = '\0';
  local_10a = 0;
  FUN_26cf4cec0(param_1,param_2);
  FUN_26cf21dc0(&local_f8,param_2,&local_10a,&local_109,0x40000);
  cVar4 = local_109;
  param_6 = param_6 - param_5;
  fVar22 = 0.0;
  if (param_6 < 1) {
    param_6 = 1;
  }
  lVar8 = *param_4;
  fVar18 = (float)param_6;
  fVar14 = (float)lVar8 / fVar18;
  if (0.0 <= fVar14) {
    fVar22 = (float)(~-(uint)(fVar2 < fVar14) & (uint)fVar14 | -(uint)(fVar2 < fVar14) & (uint)fVar2
                    );
  }
  fVar22 = (fVar22 * (fVar16 - fVar15)) / fVar16;
  if (local_109 == '\0') {
    uVar6 = FUN_26cf0c540(0xe);
    iVar9 = local_10a + 0xf;
    goto LAB_26cf134f8;
  }
  if ((fVar25 < fVar2) || (fVar25 = fVar15 / fVar16, fVar2 <= fVar25)) {
    uVar6 = FUN_26cf0c540(0xe);
    iVar9 = 0x11;
    goto LAB_26cf134f8;
  }
  fVar23 = (*(float *)(lVar3 + 0x100 + lVar11 * 4) - local_e8[lVar11]) / fVar16;
  fVar24 = 0.0;
  if (0.0 <= fVar23) {
    fVar24 = (float)(~-(uint)(fVar2 < fVar23) & (uint)fVar23 | -(uint)(fVar2 < fVar23) & (uint)fVar2
                    );
  }
  cVar5 = *(char *)(lVar3 + 0x1508);
  if (fVar22 <= fVar24) {
    if (fVar25 + fVar22 < fVar24) {
      if (cVar5 != '\0') {
        if ((*(char *)(lVar3 + 0x81) == '\0') || (*(char *)(lVar3 + 0x11d) != '\0'))
        goto LAB_26cf13800;
        sVar10 = 1;
        sVar12 = 1;
        goto LAB_26cf138e5;
      }
      sVar10 = *(short *)(lVar3 + 0x261e);
      sVar12 = 1;
      goto LAB_26cf1373f;
    }
    if (cVar5 == '\0') {
      if (*(short *)(lVar3 + 0x261e) != 0) goto LAB_26cf137d0;
    }
    else {
      *(undefined2 *)(lVar3 + 0x261e) = 0;
      if (*(char *)(lVar3 + 0x11d) == '\0') {
        *(float *)(lVar3 + 0x2620) = (fVar24 - fVar22) - DAT_26d08da50 * fVar25;
      }
      else {
        *(undefined4 *)(lVar3 + 0x2620) = 0;
      }
    }
LAB_26cf13813:
    fVar25 = ((fVar24 - *(float *)(lVar3 + 0x2620)) - DAT_26d08da50 * fVar25) / (fVar2 - fVar25);
    fVar14 = 0.0;
    if (0.0 <= fVar25) {
      lVar8 = (longlong)
              ((float)(~-(uint)(fVar2 < fVar25) & (uint)fVar25 |
                      -(uint)(fVar2 < fVar25) & (uint)fVar2) * fVar18);
      *param_4 = lVar8;
      fVar14 = (float)lVar8 / fVar18;
      goto LAB_26cf137d0;
    }
    *param_4 = 0;
LAB_26cf1387e:
    fVar25 = (float)(~-(uint)(fVar2 < fVar14) & (uint)fVar14 | (uint)fVar2 & -(uint)(fVar2 < fVar14)
                    );
  }
  else {
    if (cVar5 == '\0') {
      sVar10 = *(short *)(lVar3 + 0x261e);
      sVar12 = -1;
LAB_26cf1373f:
      if (sVar10 == 0) goto LAB_26cf13813;
    }
    else {
      if ((*(char *)(lVar3 + 0x81) == '\0') || (*(char *)(lVar3 + 0x11d) != '\0')) {
LAB_26cf13800:
        *(undefined4 *)(lVar3 + 0x2620) = 0;
        *(undefined2 *)(lVar3 + 0x261e) = 0;
        goto LAB_26cf13813;
      }
      sVar10 = -1;
      sVar12 = -1;
LAB_26cf138e5:
      *(short *)(lVar3 + 0x261e) = sVar10;
      *(undefined4 *)(lVar3 + 0x2620) = 0;
    }
    cVar5 = FUN_26cf236a0(0,1,0);
    if ((sVar10 == sVar12) && (cVar5 != '\0')) {
      fVar25 = fVar2;
      if (sVar10 != 1) {
        fVar25 = DAT_26d08d9b0;
      }
      lVar8 = (longlong)(fVar25 * (float)param_5) + lVar8;
      if (param_6 < lVar8) {
        lVar8 = param_6;
      }
      if (lVar8 < 0) {
        lVar8 = 0;
      }
      *param_4 = lVar8;
      fVar14 = (float)lVar8 / fVar18;
      goto LAB_26cf1387e;
    }
LAB_26cf137d0:
    fVar25 = 0.0;
    if (0.0 <= fVar14) goto LAB_26cf1387e;
  }
  fVar22 = (fVar25 * (fVar16 - fVar15)) / fVar16;
  uVar6 = FUN_26cf0c540(0xe);
  iVar9 = 0x11;
LAB_26cf134f8:
  uVar7 = FUN_26cf0c410(iVar9);
  FUN_26cea1630(*(undefined8 *)(lVar1 + 0x2c8),param_1,param_1 + 2,uVar6,
                *(undefined4 *)(lVar1 + 0x60),param_7);
  if (param_3 == 0) {
    fVar17 = (fVar19 - fVar17) * fVar22 + fVar17;
    fVar19 = fVar15 + fVar17;
  }
  else {
    fVar21 = (fVar20 - fVar21) * fVar22 + fVar21;
    fVar20 = fVar15 + fVar21;
  }
  local_108 = fVar17;
  fStack_104 = fVar21;
  fStack_100 = fVar19;
  fStack_fc = fVar20;
  FUN_26cea17a0(*(undefined8 *)(lVar1 + 0x2c8),&local_108,&fStack_100,uVar7,
                *(undefined4 *)(lVar3 + 0xce0));
  return cVar4;
}


/* Address: 26cf139d0; Name: FUN_26cf139d0; Status: ok */

void FUN_26cf139d0(int param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar2 = DAT_26d15c080;
  iVar3 = *(int *)(DAT_26d15c080 + 0x14fc);
  if (iVar3 == 0) {
    *(bool *)(DAT_26d15c080 + 0x1508) = param_1 != 0;
    if (param_1 == 0) {
      *(undefined2 *)(lVar2 + 0x1509) = 0;
      *(undefined8 *)(lVar2 + 0x1520) = param_2;
      *(undefined2 *)(lVar2 + 0x150d) = 0;
      *(undefined4 *)(lVar2 + 0x1510) = 0;
      goto LAB_26cf13b39;
    }
    *(undefined4 *)(lVar2 + 0x1504) = 0;
    *(undefined2 *)(lVar2 + 0x150b) = 0;
    *(undefined1 *)(lVar2 + 0x150f) = 0xff;
LAB_26cf13ada:
    *(int *)(lVar2 + 0x1540) = param_1;
    *(undefined4 *)(lVar2 + 0x1544) = 0;
    *(int *)(lVar2 + 0x14fc) = param_1;
    *(undefined2 *)(lVar2 + 0x1509) = 0;
    *(undefined8 *)(lVar2 + 0x1520) = param_2;
    *(undefined2 *)(lVar2 + 0x150d) = 0;
    *(undefined4 *)(lVar2 + 0x1510) = 0;
  }
  else {
    piVar1 = (int *)(DAT_26d15c080 + 0x1e60);
    *(int *)(DAT_26d15c080 + 0x152c) = iVar3;
    *(uint *)(lVar2 + 0x1530) = (uint)(iVar3 != *piVar1) + *(int *)(lVar2 + 4);
    *(bool *)(lVar2 + 0x1535) = *(int *)(lVar2 + 0x1500) == iVar3;
    *(undefined1 *)(lVar2 + 0x1534) = *(undefined1 *)(lVar2 + 0x150c);
    if (iVar3 == *(int *)(lVar2 + 0x2494)) {
      FUN_26cf3d720();
      lVar5 = *(longlong *)(lVar2 + 0x14a8);
      iVar3 = *(int *)(lVar2 + 0x14fc);
      if (lVar5 == 0) goto LAB_26cf13a4b;
LAB_26cf13a3e:
      if (*(int *)(lVar5 + 0x8c) != iVar3) goto LAB_26cf13a4b;
      bVar6 = param_1 != iVar3;
      *(undefined8 *)(DAT_26d15c080 + 0x14a8) = 0;
      *(bool *)(lVar2 + 0x1508) = bVar6;
    }
    else {
      lVar5 = *(longlong *)(lVar2 + 0x14a8);
      if (lVar5 != 0) goto LAB_26cf13a3e;
LAB_26cf13a4b:
      bVar6 = param_1 != iVar3;
      *(bool *)(lVar2 + 0x1508) = bVar6;
    }
    if (bVar6) {
      *(undefined4 *)(lVar2 + 0x1504) = 0;
      *(undefined2 *)(lVar2 + 0x150b) = 0;
      *(undefined1 *)(lVar2 + 0x150f) = 0xff;
      if (param_1 == 0) {
        *(undefined4 *)(lVar2 + 0x14fc) = 0;
        *(undefined2 *)(lVar2 + 0x1509) = 0;
        *(undefined8 *)(lVar2 + 0x1520) = param_2;
        *(undefined2 *)(lVar2 + 0x150d) = 0;
        *(undefined4 *)(lVar2 + 0x1510) = 0;
        goto LAB_26cf13b39;
      }
      goto LAB_26cf13ada;
    }
    *(int *)(lVar2 + 0x14fc) = param_1;
    *(undefined2 *)(lVar2 + 0x1509) = 0;
    *(undefined8 *)(lVar2 + 0x1520) = param_2;
    *(undefined2 *)(lVar2 + 0x150d) = 0;
    *(undefined4 *)(lVar2 + 0x1510) = 0;
    if (param_1 == 0) goto LAB_26cf13b39;
  }
  *(int *)(lVar2 + 0x1500) = param_1;
  if ((*(int *)(lVar2 + 0x1fec) == param_1) || (uVar4 = 1, *(int *)(lVar2 + 0x21a4) == param_1)) {
    uVar4 = *(undefined4 *)(lVar2 + 0x2028);
  }
  *(undefined4 *)(lVar2 + 0x151c) = uVar4;
LAB_26cf13b39:
  *(undefined4 *)(lVar2 + 0x1e10) = 0;
  *(undefined1 *)(lVar2 + 0x1e14) = 0;
  return;
}


/* Address: 26cf13c30; Name: FUN_26cf13c30; Status: ok */

void FUN_26cf13c30(uint param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar1 = DAT_26d15c080;
  if ((param_1 & 0xf000) != 0) {
    if (param_1 == 0x1000) {
      iVar2 = 0x97;
      goto LAB_26cf13c62;
    }
    if (param_1 == 0x2000) {
      iVar2 = 0x98;
      goto LAB_26cf13c62;
    }
    if (param_1 == 0x4000) {
      iVar2 = 0x99;
      goto LAB_26cf13c62;
    }
    if (param_1 == 0x8000) {
      iVar2 = 0x9a;
      goto LAB_26cf13c62;
    }
  }
  iVar2 = param_1 - 0x200;
LAB_26cf13c62:
  lVar3 = (longlong)iVar2;
  *(undefined4 *)(DAT_26d15c080 + 0x1578 + lVar3 * 0xc) = param_2;
  *(undefined4 *)(lVar1 + 0x1574 + lVar3 * 0xc) = param_2;
  *(byte *)(lVar1 + 0x157d + lVar3 * 0xc) = (byte)(param_3 >> 0x15) & 1;
  *(bool *)(lVar1 + 0x157c + lVar3 * 0xc) = (param_3 & 0x300000) != 0;
  return;
}


/* Address: 26cf13ce0; Name: FUN_26cf13ce0; Status: ok */

void FUN_26cf13ce0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  FUN_26cf1de80(param_1,8,param_2,local_res18,local_res20,param_5,param_6);
  return;
}


/* Address: 26cf13d30; Name: FUN_26cf13d30; Status: ok */

void FUN_26cf13d30(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_20 [3];
  
  lVar2 = DAT_26d15c080;
  uVar1 = *(undefined4 *)(DAT_26d15c080 + 0xca8);
  *(undefined4 *)(DAT_26d15c080 + 0xca8) = 0;
  local_20[0] = 0;
  FUN_26cf4df80(param_1,local_20,0x8000);
  *(undefined4 *)(lVar2 + 0xca8) = uVar1;
  return;
}


/* Address: 26cf13d80; Name: FUN_26cf13d80; Status: ok */

void FUN_26cf13d80(longlong param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  longlong lVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  short sVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar19 = DAT_26d15c080;
  lVar8 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_26cf1e630();
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  if (*(char *)(lVar19 + 0x27c0) != '\0') {
    FUN_26cf28780(0,&DAT_26d13a309,0);
  }
  iVar7 = *(int *)(param_1 + 0x70);
  sVar23 = *(short *)(param_1 + 0x78);
  lVar15 = param_1 + 0x1a8;
  fVar2 = *(float *)(param_1 + 0x80);
  fVar28 = *(float *)(param_1 + 0x7c);
  iVar21 = (int)*(short *)(param_1 + 0x22a);
  sVar5 = *(short *)(param_1 + 0x228);
  iVar22 = iVar7 + 1;
  *(float *)(lVar8 + 0x11c) = fVar2;
  if (sVar23 != 0) {
    lVar15 = *(longlong *)(param_1 + 0x1c8) + (longlong)(sVar23 + -1) * 0x18;
  }
  if (((*(byte *)(param_1 + 0x94) & 1) != 0) &&
     ((iVar7 == 0 || ((*(byte *)(param_1 + 0x96) & 1) != 0)))) {
    *(float *)(lVar15 + 8) = (fVar2 - fVar28) + *(float *)(lVar15 + 8);
  }
  if ((*(float *)(param_1 + 0x124) <= fVar2) && (fVar28 <= *(float *)(param_1 + 300))) {
    if ((*(short *)(param_1 + 0x20a) != -1) &&
       (((fVar3 = *(float *)(lVar19 + 0x104), fVar28 <= fVar3 && (fVar3 < fVar2)) &&
        (*(int *)(lVar15 + 0x14) < 0)))) {
      *(int *)(lVar15 + 0x14) = iVar7;
    }
    uVar26 = *(uint *)(param_1 + 0x9c);
    if (uVar26 == 0x1000000) {
      if ((*(uint *)(param_1 + 4) & 0x40) != 0) {
        uVar26 = FUN_26cf0c540((*(uint *)(param_1 + 0x98) & 1) + 0x31);
        goto LAB_26cf13ee4;
      }
      uVar25 = *(uint *)(param_1 + 0xa0);
      uVar26 = 0;
      if (uVar25 != 0x1000000) goto LAB_26cf13ef5;
      if ((0 < iVar7) && ((*(uint *)(param_1 + 4) & 0x80) != 0)) {
        uVar25 = 0;
        uVar27 = 0;
        goto LAB_26cf13f0c;
      }
      sVar23 = *(short *)(param_1 + 0x230);
      uVar27 = 0;
      uVar24 = 0;
      uVar25 = 0;
LAB_26cf14146:
      if ((iVar22 != iVar21) && (sVar23 < 0)) goto LAB_26cf13e55;
      if ((*(byte *)(param_1 + 6) & 0x10) == 0) goto LAB_26cf142d0;
      FUN_26cf03c80(*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(lVar8 + 0x2c8),0);
    }
    else {
LAB_26cf13ee4:
      uVar25 = *(uint *)(param_1 + 0xa0);
      if (uVar25 == 0x1000000) {
        uVar25 = 0;
        uVar27 = uVar26;
      }
      else {
LAB_26cf13ef5:
        uVar27 = uVar26 | uVar25;
      }
      if ((iVar7 < 1) || ((*(byte *)(param_1 + 4) & 0x80) == 0)) {
        uVar24 = 0;
        uVar18 = uVar27;
      }
      else {
LAB_26cf13f0c:
        if ((*(byte *)(param_1 + 0x96) & 1) == 0) {
          uVar24 = *(uint *)(param_1 + 0xa8);
          uVar18 = uVar27 | uVar24;
        }
        else {
          uVar24 = *(uint *)(param_1 + 0xa4);
          uVar18 = uVar27 | uVar24;
        }
      }
      sVar23 = *(short *)(param_1 + 0x230);
      if (uVar18 == 0) goto LAB_26cf14146;
      if ((*(byte *)(param_1 + 6) & 0x10) == 0) {
LAB_26cf142d0:
        lVar19 = *(longlong *)(lVar8 + 0x2c8);
        uVar9 = *(undefined8 *)(param_1 + 0x148);
        *(undefined8 *)(lVar19 + 0x60) = *(undefined8 *)(param_1 + 0x140);
        *(undefined8 *)(lVar19 + 0x68) = uVar9;
      }
      else {
        lVar19 = *(longlong *)(lVar8 + 0x2c8);
      }
      FUN_26cf03c80(*(undefined8 *)(param_1 + 0x1a0),lVar19,0);
      if (uVar27 != 0) {
        uVar27 = -(uint)(*(float *)(param_1 + 0x134) <= fVar28);
        fVar3 = (float)(~uVar27 & (uint)*(float *)(param_1 + 0x134) | uVar27 & (uint)fVar28);
        fVar31 = fVar2;
        if (*(float *)(param_1 + 0x13c) <= fVar2) {
          fVar31 = *(float *)(param_1 + 0x13c);
        }
        uVar27 = -(uint)(*(float *)(param_1 + 0x130) <= *(float *)(param_1 + 0x110));
        local_78 = CONCAT44(fVar3,~uVar27 & (uint)*(float *)(param_1 + 0x130) |
                                  (uint)*(float *)(param_1 + 0x110) & uVar27);
        fVar30 = *(float *)(param_1 + 0x118);
        if (*(float *)(param_1 + 0x138) <= *(float *)(param_1 + 0x118)) {
          fVar30 = *(float *)(param_1 + 0x138);
        }
        uStack_70 = CONCAT44(fVar31,fVar30);
        if (uVar26 != 0) {
          if (fVar31 <= fVar3) goto LAB_26cf14190;
          FUN_26cea17a0(*(undefined8 *)(lVar8 + 0x2c8),&local_78,&uStack_70,uVar26,0);
        }
        if (uVar25 != 0) {
          if (local_78._4_4_ < uStack_70._4_4_) {
            FUN_26cea17a0(*(undefined8 *)(lVar8 + 0x2c8),&local_78,&uStack_70,uVar25,0);
          }
        }
      }
    }
LAB_26cf14190:
    if (-1 < sVar23) {
      puVar17 = *(undefined4 **)(param_1 + 0x38);
      puVar1 = puVar17 + (longlong)*(short *)(param_1 + 0x230) * 2;
      for (; puVar17 <= puVar1; puVar17 = puVar17 + 2) {
        lVar19 = (longlong)*(short *)(puVar17 + 1) * 0x74 + *(longlong *)(param_1 + 0x18);
        fVar3 = *(float *)(lVar19 + 0xc);
        uVar26 = -(uint)(*(float *)(param_1 + 0x110) <= *(float *)(lVar19 + 8));
        fVar31 = (float)(~uVar26 & (uint)*(float *)(param_1 + 0x110) |
                        (uint)*(float *)(lVar19 + 8) & uVar26);
        fVar30 = fVar3;
        if (*(float *)(param_1 + 0x118) <= fVar3) {
          fVar30 = *(float *)(param_1 + 0x118);
        }
        if (*(float *)(param_1 + 0x138) <= fVar30) {
          fVar30 = *(float *)(param_1 + 0x138);
        }
        uVar26 = -(uint)(*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x134));
        if (fVar3 <= fVar30) {
          fVar30 = fVar3;
        }
        fVar3 = (float)(~uVar26 & (uint)*(float *)(param_1 + 0x7c) |
                       (uint)*(float *)(param_1 + 0x134) & uVar26);
        uVar26 = -(uint)(fVar31 < *(float *)(param_1 + 0x130));
        fVar31 = (float)(~uVar26 & (uint)fVar31 | (uint)*(float *)(param_1 + 0x130) & uVar26);
        fVar29 = *(float *)(param_1 + 0x80);
        if (*(float *)(param_1 + 0x13c) <= *(float *)(param_1 + 0x80)) {
          fVar29 = *(float *)(param_1 + 0x13c);
        }
        uVar26 = -(uint)(fVar31 < *(float *)(lVar19 + 0x24));
        uStack_70 = CONCAT44(fVar29,fVar30);
        local_78 = CONCAT44(fVar3,~uVar26 & (uint)fVar31 | (uint)*(float *)(lVar19 + 0x24) & uVar26)
        ;
        if (fVar29 <= fVar3) {
          if (puVar17 + 2 <= puVar1) {
            puVar20 = puVar17 + 4;
            if (puVar20 <= puVar1) {
              if (((ulonglong)((longlong)puVar1 - (longlong)(puVar17 + 2)) >> 3 & 1) == 0)
              goto LAB_26cf142c0;
              for (puVar20 = puVar17 + 6; puVar20 <= puVar1; puVar20 = puVar20 + 4) {
LAB_26cf142c0:
              }
            }
          }
          break;
        }
        FUN_26cea17a0(*(undefined8 *)(lVar8 + 0x2c8),&local_78,&uStack_70,*puVar17,0);
      }
    }
    if (((uVar24 != 0) && (*(float *)(param_1 + 0x134) <= fVar28)) &&
       (fVar28 < *(float *)(param_1 + 0x13c))) {
      FUN_26cea4f40(*(undefined8 *)(lVar8 + 0x2c8));
    }
    if (((iVar22 == iVar21) && (*(float *)(param_1 + 0x134) <= fVar2)) &&
       (fVar2 < *(float *)(param_1 + 0x13c))) {
      FUN_26cea4f40(*(undefined8 *)(lVar8 + 0x2c8));
    }
  }
LAB_26cf13e55:
  if (iVar22 != sVar5) goto LAB_26cf13e5e;
  uVar26 = *(uint *)(param_1 + 0x6c);
  if (0 < (int)uVar26) {
    lVar13 = *(longlong *)(param_1 + 0x18);
    uVar4 = *(undefined1 *)(param_1 + 0x238);
    lVar19 = (ulonglong)uVar26 * 0x74 + lVar13;
    if (((ulonglong)uVar26 * 0x74 & 4) != 0) {
      *(undefined1 *)(lVar13 + 0x6e) = uVar4;
      lVar13 = lVar13 + 0x74;
      if (lVar19 == lVar13) goto LAB_26cf13f91;
    }
    do {
      *(undefined1 *)(lVar13 + 0x6e) = uVar4;
      lVar14 = lVar13 + 0xe8;
      *(undefined1 *)(lVar13 + 0xe2) = uVar4;
      lVar13 = lVar14;
    } while (lVar19 != lVar14);
  }
LAB_26cf13f91:
  fVar2 = *(float *)(param_1 + 0x80);
  uVar25 = -(uint)(DAT_26d08d494 + fVar2 < *(float *)(param_1 + 0x124));
  fVar3 = (float)(~uVar25 & (uint)(DAT_26d08d494 + fVar2) |
                 (uint)*(float *)(param_1 + 0x124) & uVar25);
  fVar28 = *(float *)(param_1 + 0xf4);
  *(float *)(lVar15 + 0xc) = fVar3 - fVar28;
  if (iVar22 == iVar21) {
    fVar31 = *(float *)(param_1 + 300);
    lVar19 = *(longlong *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x245) = 1;
    if (fVar31 <= fVar3) {
      fVar3 = fVar31;
    }
    *(float *)(param_1 + 0x15c) = fVar31;
    *(float *)(param_1 + 0x13c) = fVar31;
    fVar31 = *(float *)(param_1 + 0x7c);
    *(undefined2 *)(param_1 + 0x234) = *(undefined2 *)(param_1 + 0x236);
    *(float *)(param_1 + 0x154) = fVar3;
    fVar28 = (fVar2 + *(float *)(param_1 + 0x114)) - fVar28;
    *(float *)(param_1 + 0x134) = fVar3;
    *(float *)(lVar8 + 0x11c) = fVar28;
    *(float *)(param_1 + 0x80) = fVar28;
    *(float *)(param_1 + 0x7c) = fVar28 - (fVar2 - fVar31);
    if (0 < (int)uVar26) {
      lVar15 = lVar19;
      do {
        *(float *)(lVar15 + 0x28) = fVar3;
        lVar13 = lVar15 + 0x74;
        *(undefined2 *)(lVar15 + 0x60) = *(undefined2 *)(lVar15 + 100);
        lVar15 = lVar13;
      } while ((ulonglong)uVar26 * 0x74 + lVar19 != lVar13);
    }
    lVar15 = *(longlong *)(lVar8 + 0x2c8);
    uVar11 = *(undefined8 *)(lVar19 + 0x24);
    uVar12 = *(undefined8 *)(lVar19 + 0x2c);
    uVar10 = *(undefined8 *)(lVar19 + 0x2c);
    uVar9 = *(undefined8 *)(param_1 + 0x1a0);
    iVar7 = *(int *)(lVar15 + 0xa0);
    uVar6 = *(undefined2 *)(lVar19 + 0x60);
    *(undefined8 *)(lVar8 + 0x268) = *(undefined8 *)(lVar19 + 0x24);
    *(undefined8 *)(lVar8 + 0x270) = uVar10;
    *(undefined8 *)(lVar15 + 0x60) = uVar11;
    *(undefined8 *)(lVar15 + 0x68) = uVar12;
    puVar16 = (undefined8 *)(((longlong)iVar7 + -1) * 0x10 + *(longlong *)(lVar15 + 0xa8));
    *puVar16 = uVar11;
    puVar16[1] = uVar12;
    FUN_26cf03c80(uVar9,lVar15,uVar6);
  }
LAB_26cf13e5e:
  if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  *(undefined1 *)(param_1 + 0x23a) = 0;
  return;
}


/* Address: 26cf145c0; Name: FUN_26cf145c0; Status: ok */

void FUN_26cf145c0(undefined *param_1)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar30;
  int local_100;
  char local_e6;
  byte local_e5;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  
  lVar7 = DAT_26d15c080;
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if (*(char *)(lVar5 + 0xd1) != '\0') {
    return;
  }
  lVar6 = *(longlong *)(DAT_26d15c080 + 0x22d0);
  if (lVar6 == 0) {
    FUN_26cf50aa0("Call should only be done while in BeginTable() scope!");
    return;
  }
  iVar4 = *(int *)(lVar6 + 0x74);
  lVar18 = *(longlong *)(lVar6 + 0x18) + (longlong)iVar4 * 0x74;
  puVar14 = &DAT_26d146ec9;
  if (param_1 != (undefined *)0x0) {
    puVar14 = param_1;
  }
  uVar15 = FUN_26cf334a0(puVar14);
  uVar16 = FUN_26cf17290(puVar14,uVar15);
  lVar17 = (longlong)iVar4 * 0x74 + *(longlong *)(lVar6 + 0x18);
  local_e4 = 0;
  fVar23 = *(float *)(lVar17 + 8);
  fVar1 = *(float *)(lVar17 + 0xc);
  local_e0 = *(undefined8 *)(lVar5 + 0x118);
  fVar24 = *(float *)(lVar6 + 0x7c);
  uVar19 = -(uint)(*(float *)(lVar6 + 0x110) <= fVar23);
  local_d8._4_4_ = (float)((ulonglong)uVar16 >> 0x20);
  local_d8._0_4_ = (float)uVar16;
  fVar8 = (float)local_d8;
  fVar28 = *(float *)(lVar6 + 0x80);
  fVar23 = (float)(~uVar19 & (uint)*(float *)(lVar6 + 0x110) | (uint)fVar23 & uVar19);
  if (*(float *)(lVar6 + 0x118) <= fVar1) {
    fVar1 = *(float *)(lVar6 + 0x118);
  }
  fVar21 = *(float *)(lVar6 + 0x84) - (*(float *)(lVar6 + 0x88) + *(float *)(lVar6 + 0x88));
  uVar19 = -(uint)(local_d8._4_4_ < fVar21);
  fVar21 = (float)(~uVar19 & (uint)local_d8._4_4_ | (uint)fVar21 & uVar19);
  fVar27 = fVar1;
  local_d8 = uVar16;
  if (((*(byte *)(lVar6 + 4) & 8) == 0) || ((*(byte *)(lVar18 + 1) & 2) != 0)) {
    fVar29 = 0.0;
    fVar22 = (float)local_e0 + (float)local_d8 + 0.0;
LAB_26cf14744:
    fVar12 = 0.0;
    fVar27 = fVar22;
    if (fVar1 <= fVar22) {
      fVar27 = fVar1;
    }
  }
  else {
    fVar29 = (float)(int)(DAT_26d08d4a4 * *(float *)(lVar7 + 0x11a0) + *(float *)(lVar7 + 0xca4));
    sVar3 = *(short *)(lVar18 + 0x5e);
    if (sVar3 == -1) {
      fVar22 = (float)local_e0 + (float)local_d8 + 0.0 + fVar29;
      goto LAB_26cf14744;
    }
    if (sVar3 < 1) {
      fVar12 = 0.0;
      fVar22 = (float)local_e0 + (float)local_d8 + 0.0 + fVar29;
    }
    else {
      FUN_26ce84ff0(&local_e4,4,&DAT_26d13eaa9,sVar3 + 1);
      fVar22 = *(float *)(lVar7 + 0xcbc);
      fVar12 = (float)FUN_26cf17290(&local_e4,0);
      fVar12 = fVar12 + fVar22;
      fVar22 = (float)local_e0 + fVar8 + fVar12 + fVar29;
    }
  }
  fVar25 = (float)*(undefined8 *)(lVar18 + 0x4c);
  fVar26 = (float)((ulonglong)*(undefined8 *)(lVar18 + 0x4c) >> 0x20);
  uVar19 = -(uint)(fVar27 <= fVar25);
  uVar20 = -(uint)(fVar22 <= fVar26);
  uVar10 = *(undefined4 *)
            (*(longlong *)(lVar5 + 0x110) + -4 + (longlong)*(int *)(lVar5 + 0x108) * 4);
  *(ulonglong *)(lVar18 + 0x4c) =
       CONCAT44(~uVar20 & (uint)fVar22,~uVar19 & (uint)fVar27) |
       CONCAT44((uint)fVar26 & uVar20,(uint)fVar25 & uVar19);
  uVar10 = FUN_26ce90100(puVar14,0,uVar10);
  local_d0 = (ulonglong)(uint)fVar21 << 0x20;
  fVar21 = *(float *)(lVar7 + 0xcc8) + *(float *)(lVar7 + 0xcc8) + fVar24 + fVar21;
  uVar19 = -(uint)(fVar28 < fVar21);
  local_c8 = CONCAT44(fVar24,fVar23);
  uStack_c0 = CONCAT44(~uVar19 & (uint)fVar28 | (uint)fVar21 & uVar19,fVar1);
  FUN_26cf50b50(&local_d0);
  cVar9 = FUN_26cf4cec0(&local_c8,uVar10,0,0);
  if (cVar9 == '\0') {
    return;
  }
  sVar3 = *(short *)(lVar6 + 0x20e);
  uVar16 = CONCAT44(uVar30,0x1000);
  local_e5 = 0;
  local_e6 = '\0';
  cVar9 = FUN_26cf21dc0(&local_c8,uVar10,&local_e5,&local_e6,uVar16);
  uVar30 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if (local_e6 == '\0') {
    if ((sVar3 == iVar4) || (local_e5 != 0)) {
      uVar13 = FUN_26cf0c540(local_e5 + 0x19);
      uVar11 = *(undefined4 *)(lVar6 + 0x74);
LAB_26cf14c3a:
      FUN_26cf2b760(3,uVar13,uVar11);
      FUN_26cf28f90(&local_c8,uVar10,10);
    }
    else {
      if ((*(byte *)(lVar6 + 0x94) & 1) == 0) {
        uVar11 = *(undefined4 *)(lVar6 + 0x74);
        uVar13 = FUN_26cf0c540(0x2e);
        goto LAB_26cf14c3a;
      }
      FUN_26cf28f90(&local_c8,uVar10,10);
    }
    uVar19 = *(uint *)(lVar6 + 4);
    *(float *)(lVar5 + 0x11c) =
         *(float *)(lVar5 + 0x11c) - DAT_26d08d4a0 * *(float *)(lVar7 + 0xcb8);
  }
  else {
    uVar11 = FUN_26cf0c540(0x1b);
    FUN_26cf2b760(3,uVar11,*(undefined4 *)(lVar6 + 0x74));
    FUN_26cf28f90(&local_c8,uVar10,10);
    fVar24 = DAT_26d08d4a0 * *(float *)(lVar7 + 0xcb8);
    *(short *)(lVar6 + 0x216) = (short)iVar4;
    uVar19 = *(uint *)(lVar6 + 4);
    *(float *)(lVar5 + 0x11c) = *(float *)(lVar5 + 0x11c) - fVar24;
    if (((((uVar19 & 2) != 0) && (*(char *)(DAT_26d15c080 + 0x108) != '\0')) &&
        (*(float *)(DAT_26d15c080 + 0x90) * *(float *)(DAT_26d15c080 + 0x90) <=
         *(float *)(DAT_26d15c080 + 0xbb4))) && (*(char *)(lVar7 + 0x2200) == '\0')) {
      fVar24 = *(float *)(lVar7 + 0xec);
      *(undefined2 *)(lVar6 + 0x7a) = *(undefined2 *)(lVar6 + 0x78);
      if (fVar24 < 0.0) {
        if (*(float *)(lVar7 + 0x100) <= fVar23 && fVar23 != *(float *)(lVar7 + 0x100)) {
          sVar3 = *(short *)(lVar18 + 0x5a);
          goto joined_r0x00026cf14e74;
        }
      }
      else if ((0.0 < fVar24) && (fVar1 < *(float *)(lVar7 + 0x100))) {
        sVar3 = *(short *)(lVar18 + 0x5c);
joined_r0x00026cf14e74:
        if ((sVar3 != -1) &&
           (lVar17 = (longlong)sVar3 * 0x74 + *(longlong *)(lVar6 + 0x18), lVar17 != 0)) {
          FUN_26cf43580(lVar6,iVar4,(int)*(short *)(lVar17 + 0x56));
        }
      }
    }
  }
  fVar28 = (fVar1 - fVar29) - fVar12;
  fVar24 = (float)(~-(uint)(fVar28 < (float)local_e0) & (uint)fVar28 |
                  (uint)(float)local_e0 & -(uint)(fVar28 < (float)local_e0));
  if (((uVar19 & 8) == 0) || ((*(byte *)(lVar18 + 1) & 2) != 0)) goto LAB_26cf14a70;
  if (*(short *)(lVar18 + 0x5e) != -1) {
    fVar23 = (float)(~-(uint)(fVar23 < fVar28) & (uint)fVar23 |
                    (uint)fVar28 & -(uint)(fVar23 < fVar28));
    if (0 < *(short *)(lVar18 + 0x5e)) {
      uVar11 = FUN_26cf0c410(0);
      FUN_26cf23be0(uVar11);
      FUN_26cf09ad0(fVar23 + *(float *)(lVar7 + 0xcbc),&local_e4,0,1);
      FUN_26cf21300();
      fVar23 = fVar23 + fVar12;
    }
    bVar2 = *(byte *)(lVar18 + 0x71);
    uVar11 = FUN_26cf0c540(0);
    FUN_26cf12910(*(undefined8 *)(lVar5 + 0x2c8),fVar23,uVar11,((bVar2 & 3) != 1) + '\x02',
                  CONCAT44(uVar30,0x3f266666));
  }
  if ((cVar9 == '\0') || (*(short *)(lVar6 + 0x21a) == iVar4)) goto LAB_26cf14a70;
  bVar2 = *(byte *)(lVar18 + 0x72);
  uVar19 = bVar2 & 3;
  if (*(short *)(lVar18 + 0x5e) != -1) {
    uVar20 = *(byte *)(lVar18 + 0x71) & 3;
    if (uVar20 == uVar19) {
      uVar19 = 1;
    }
    else if (uVar20 == ((int)(uint)bVar2 >> 2 & 3U)) {
      uVar19 = 2;
    }
    else {
      uVar19 = 0;
      if (uVar20 != ((int)(uint)bVar2 >> 4 & 3U)) goto LAB_26cf14a5b;
      uVar19 = 3;
    }
    uVar19 = (int)(uint)bVar2 >>
             (char)((ulonglong)uVar19 %
                   (ulonglong)(longlong)(int)(*(byte *)(lVar18 + 0x71) >> 2 & 3)) * '\x02' & 3;
  }
LAB_26cf14a5b:
  FUN_26cf42940(iVar4,uVar19,*(undefined1 *)(lVar7 + 0x11d));
LAB_26cf14a70:
  local_d0 = CONCAT44(uStack_c0._4_4_,fVar24);
  local_d8 = CONCAT44(local_d8._4_4_,fVar8);
  FUN_26cf317b0(*(undefined8 *)(lVar5 + 0x2c8),&local_e0,&local_d0,fVar24,puVar14,uVar15,&local_d8);
  if (((fVar24 - (float)local_e0 < fVar8) && (local_e5 != 0)) && (*(int *)(lVar7 + 0x14fc) == 0)) {
    local_100 = (int)uVar15;
    FUN_26cf24440(&DAT_26d13eceb,local_100 - (int)puVar14,puVar14);
  }
  cVar9 = FUN_26cf3fdd0(0,uVar10);
  if (cVar9 != '\0') {
    FUN_26cf38bc0(iVar4);
  }
  return;
}


/* Address: 26cf14ec0; Name: FUN_26cf14ec0; Status: ok */

void FUN_26cf14ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  int *piVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 local_20 [2];
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_26cf23a90();
  lVar8 = DAT_26d15c080;
  lVar5 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar5 + 0xce) = 1;
  if (*(char *)(lVar5 + 0xd1) == '\0') {
    local_28 = 0;
    local_20[0] = 0;
    FUN_26ce8a420(&local_28,local_20,param_2,&local_res18);
    FUN_26cf4c820(local_28,local_20[0],1);
    lVar8 = DAT_26d15c080;
  }
  if ((int)*(uint *)(lVar8 + 0x1f30) < 1) {
    if (*(code **)(lVar8 + 0x2808) == (code *)0x0) {
      return;
    }
    (**(code **)(lVar8 + 0x2808))
              (lVar8,*(undefined8 *)(lVar8 + 0x2810),"Calling PopStyleColor() too many times!");
    uVar9 = *(uint *)(lVar8 + 0x1f30);
    uVar3 = uVar9;
    if ((int)uVar9 < 1) {
      return;
    }
  }
  else {
    uVar9 = 1;
    uVar3 = *(uint *)(lVar8 + 0x1f30);
  }
  lVar5 = *(longlong *)(lVar8 + 0x1f38);
  piVar7 = (int *)(lVar5 + -0x14 + (ulonglong)uVar3 * 0x14);
  do {
    iVar4 = *piVar7;
    piVar1 = piVar7 + 1;
    uVar6 = *(undefined8 *)(piVar7 + 3);
    piVar7 = piVar7 + -5;
    puVar2 = (undefined8 *)((longlong)iVar4 * 0x10 + 0xd90 + lVar8);
    *puVar2 = *(undefined8 *)piVar1;
    puVar2[1] = uVar6;
  } while ((int *)(lVar5 + -0x28 + (ulonglong)uVar3 * 0x14 + (ulonglong)(uVar9 - 1) * -0x14) !=
           piVar7);
  *(uint *)(lVar8 + 0x1f30) = uVar3 - uVar9;
  return;
}


/* Address: 26cf15020; Name: FUN_26cf15020; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf151b2) */

void FUN_26cf15020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  void *_Dst;
  int iVar7;
  longlong lVar8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 local_20 [2];
  
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (0.0 < *(float *)(lVar4 + 0x1f0) || *(float *)(lVar4 + 0x1f0) == 0.0) {
    *(undefined1 *)(lVar4 + 0xce) = 1;
    if (*(char *)(lVar4 + 0xd1) != '\0') {
      return;
    }
    local_28 = 0;
    local_20[0] = 0;
    FUN_26ce8a420(&local_28,local_20,param_1);
    FUN_26cf4c820(local_28,local_20[0],1);
    return;
  }
  iVar2 = *(int *)(lVar4 + 0x208);
  if (iVar2 == *(int *)(lVar4 + 0x20c)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar7 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar7) {
        iVar5 = iVar7;
      }
      if (iVar5 <= iVar2) goto LAB_26cf150dc;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x210) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x210),(longlong)*(int *)(lVar4 + 0x208) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x210),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x210) = _Dst;
    iVar2 = *(int *)(lVar4 + 0x208);
    *(int *)(lVar4 + 0x20c) = iVar5;
  }
  else {
LAB_26cf150dc:
    _Dst = *(void **)(lVar4 + 0x210);
  }
  *(undefined4 *)((longlong)_Dst + (longlong)iVar2 * 4) = *(undefined4 *)(lVar4 + 0x1f0);
  lVar8 = DAT_26d15c080;
  *(int *)(lVar4 + 0x208) = *(int *)(lVar4 + 0x208) + 1;
  lVar6 = *(longlong *)(lVar8 + 0x1488);
  *(undefined4 *)(lVar4 + 0x1f0) = 0;
  *(undefined1 *)(lVar6 + 0xce) = 1;
  if (*(char *)(lVar6 + 0xd1) == '\0') {
    local_28 = 0;
    local_20[0] = 0;
    FUN_26ce8a420(&local_28,local_20,param_1,&local_res10);
    FUN_26cf4c820(local_28,local_20[0],1);
    lVar6 = *(longlong *)(DAT_26d15c080 + 0x1488);
    lVar8 = DAT_26d15c080;
  }
  uVar3 = *(uint *)(lVar6 + 0x208);
  if ((int)uVar3 < 1) {
    if (*(code **)(lVar8 + 0x2808) != (code *)0x0) {
      (**(code **)(lVar8 + 0x2808))
                (lVar8,*(undefined8 *)(lVar8 + 0x2810),"Calling PopTextWrapPos() too many times!");
    }
    return;
  }
  uVar1 = *(undefined4 *)(*(longlong *)(lVar6 + 0x210) + -4 + (ulonglong)uVar3 * 4);
  *(uint *)(lVar6 + 0x208) = uVar3 - 1;
  *(undefined4 *)(lVar6 + 0x1f0) = uVar1;
  return;
}


/* Address: 26cf152a0; Name: FUN_26cf152a0; Status: ok */

undefined4 FUN_26cf152a0(longlong param_1,uint param_2,float *param_3,uint param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar22;
  undefined8 local_50 [3];
  
  lVar6 = DAT_26d15c080;
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  param_5 = *(uint *)(lVar4 + 0x14) & 4 | param_5;
  if ((param_4 & 0x10) == 0) {
    if ((param_4 & 0x20) == 0) {
      uVar8 = param_5 | 0x1000001;
      uVar12 = param_4 & 0xc;
      if ((param_4 & 0x70) != 0) goto LAB_26cf15799;
    }
    else {
      uVar12 = param_4 & 4;
      param_4 = param_4 & 0xfffffff7;
LAB_26cf15799:
      uVar8 = param_5 | 0x1000041;
    }
    if (uVar12 == 0) goto LAB_26cf152f7;
  }
  else {
    if ((param_4 & 0x20) == 0) {
      uVar12 = param_4 & 8;
      param_4 = param_4 & 0xfffffffb;
      goto LAB_26cf15799;
    }
    uVar8 = param_5 | 0x1000041;
    param_4 = param_4 & 0xfffffff3;
LAB_26cf152f7:
    uVar8 = uVar8 | 0x102;
  }
  uVar12 = param_4 & 0x80;
  if ((param_4 & 0x80) == 0) {
    lVar11 = *(longlong *)(lVar4 + 0x1c8);
    lVar10 = lVar4;
    if (lVar11 != 0) goto LAB_26cf15324;
LAB_26cf156d3:
    pfVar13 = (float *)(lVar10 + 0x280);
    if (*(longlong *)(DAT_26d15c080 + 0x22d0) != 0) goto LAB_26cf15324;
  }
  else {
    param_4 = param_4 | 3;
    uVar8 = uVar8 | 4;
    FUN_26cf23920(3,DAT_26d15c080 + 0xe00);
    FUN_26cf1d440(7);
    FUN_26cf1d440(8);
    FUN_26cf1d2b0(2,lVar6 + 0xca4);
    lVar10 = *(longlong *)(DAT_26d15c080 + 0x1488);
    lVar11 = *(longlong *)(lVar10 + 0x1c8);
    if (lVar11 == 0) goto LAB_26cf156d3;
LAB_26cf15324:
    pfVar13 = (float *)(lVar10 + 0x250);
  }
  lVar7 = DAT_26d15c080;
  fVar21 = *(float *)(lVar10 + 0x11c);
  fVar19 = 0.0;
  if ((param_4 & 0x20) == 0) {
    fVar19 = pfVar13[1] - fVar21;
  }
  fVar18 = 0.0;
  if ((param_4 & 0x10) == 0) {
    fVar18 = *pfVar13 - *(float *)(lVar10 + 0x118);
  }
  fVar20 = *param_3;
  fVar1 = param_3[1];
  if (fVar20 < 0.0) {
    if (lVar11 == 0) {
      if (*(longlong *)(DAT_26d15c080 + 0x22d0) == 0) {
        fVar18 = *(float *)(lVar10 + 0x284);
        pfVar13 = (float *)(lVar10 + 0x280);
      }
      else {
        fVar18 = *(float *)(lVar10 + 0x254);
        pfVar13 = (float *)(lVar10 + 0x250);
      }
      fVar2 = *pfVar13;
    }
    else {
      fVar18 = *(float *)(lVar10 + 0x254);
      fVar2 = *(float *)(lVar10 + 0x250);
    }
    fVar21 = fVar18 - fVar21;
    fVar20 = (fVar2 - *(float *)(lVar10 + 0x118)) + fVar20;
    uVar17 = -(uint)(DAT_26d08c3a0 < fVar20);
    fVar20 = (float)(~uVar17 & (uint)DAT_26d08c3a0 | (uint)fVar20 & uVar17);
    if (fVar1 == 0.0) goto LAB_26cf1542c;
LAB_26cf157e0:
    fVar18 = fVar20;
    if (fVar1 < 0.0) {
LAB_26cf15737:
      fVar20 = fVar18;
      uVar17 = -(uint)(DAT_26d08c3a0 < fVar1 + fVar21);
      fVar19 = (float)(~uVar17 & (uint)DAT_26d08c3a0 | (uint)(fVar1 + fVar21) & uVar17);
      goto LAB_26cf1542c;
    }
  }
  else {
    if (fVar1 < 0.0) {
      if (lVar11 == 0) {
        lVar11 = lVar10 + 0x280;
        if (*(longlong *)(DAT_26d15c080 + 0x22d0) != 0) {
          lVar11 = lVar10 + 0x250;
        }
        fVar21 = *(float *)(lVar11 + 4) - fVar21;
        if (fVar20 != 0.0) goto LAB_26cf157e0;
      }
      else {
        fVar21 = *(float *)(lVar10 + 0x254) - fVar21;
        if (fVar20 != 0.0) {
          fVar18 = fVar20;
        }
      }
      goto LAB_26cf15737;
    }
    if (fVar20 != 0.0) {
      if (fVar1 != 0.0) {
        fVar19 = fVar1;
      }
      goto LAB_26cf1542c;
    }
    fVar20 = fVar18;
    if (fVar1 == 0.0) goto LAB_26cf1542c;
  }
  fVar19 = fVar1;
LAB_26cf1542c:
  if (((*(byte *)(lVar6 + 0x1eb0) & 2) != 0) && ((*(byte *)(lVar6 + 0x1eb8) & 1) != 0)) {
    fVar21 = *(float *)(lVar6 + 0x1ed0);
    if (0.0 < fVar21) {
      param_4 = param_4 & 0xfffffffb;
    }
    fVar20 = (float)(~-(uint)(0.0 < fVar21) & (uint)fVar20 | (uint)fVar21 & -(uint)(0.0 < fVar21));
    fVar21 = *(float *)(lVar6 + 0x1ed4);
    if (0.0 < fVar21) {
      param_4 = param_4 & 0xfffffff7;
    }
    fVar19 = (float)(~-(uint)(0.0 < fVar21) & (uint)fVar19 | (uint)fVar21 & -(uint)(0.0 < fVar21));
  }
  *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 2;
  *(undefined4 *)(lVar7 + 0x1eb8) = 1;
  uVar17 = *(uint *)(lVar6 + 0x1eb0);
  *(ulonglong *)(lVar7 + 0x1ed0) = CONCAT44(fVar19,fVar20);
  uVar14 = param_4;
  if ((uVar17 & 0x200) != 0) {
    uVar14 = param_4 | *(uint *)(lVar6 + 0x1eec);
  }
  *(uint *)(lVar6 + 0x1eec) = uVar14;
  uVar5 = *(undefined8 *)(lVar4 + 8);
  *(uint *)(lVar6 + 0x1eb0) = uVar17 | 0x200;
  local_50[0] = 0;
  if (param_1 == 0) {
    FUN_26ce89ff0(local_50,0,"%s/%08X",uVar5,CONCAT44(uVar22,param_2));
  }
  else {
    FUN_26ce89ff0(local_50,0,"%s/%s_%08X",uVar5,param_1,param_2);
  }
  uVar22 = *(undefined4 *)(lVar6 + 0xc98);
  if ((param_4 & 1) == 0) {
    *(undefined4 *)(lVar6 + 0xc98) = 0;
  }
  uVar9 = FUN_26cf45ea0(local_50[0],0,uVar8);
  *(undefined4 *)(lVar6 + 0xc98) = uVar22;
  if (uVar12 != 0) {
    FUN_26cf122a0(3);
    FUN_26cf21300();
  }
  lVar11 = *(longlong *)(lVar6 + 0x1488);
  *(uint *)(lVar11 + 0x90) = param_2;
  if (*(short *)(lVar11 + 0xda) == 1) {
    *(undefined8 *)(lVar4 + 0x118) = *(undefined8 *)(lVar11 + 0x28);
  }
  pbVar15 = &DAT_26d13e4e1;
  uVar12 = ~param_2;
  pbVar16 = &DAT_26d13e4e2;
  bVar3 = DAT_26d13e4e2;
  if (DAT_26d13e4e2 == 0x23) goto LAB_26cf155a8;
LAB_26cf15579:
  uVar8 = 0x23;
  do {
    uVar12 = *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar8 ^ uVar12) & 0xff) * 4) ^ uVar12 >> 8;
    bVar3 = *pbVar16;
    pbVar15 = pbVar16;
    while( true ) {
      if (bVar3 == 0) {
        if (*(uint *)(lVar6 + 0x14fc) == ~uVar12) {
          FUN_26cf139d0(0,0);
        }
        if (((*(uint *)(lVar6 + 0x1fec) == param_2) && ((param_4 & 0x100) == 0)) &&
           ((*(short *)(lVar11 + 0x174) != 0 || (*(char *)(lVar11 + 0x17a) != '\0')))) {
          FUN_26cf0bf60(lVar11,0);
          FUN_26cf21100(lVar11,0);
          FUN_26cf139d0(~uVar12,lVar11);
          *(undefined4 *)(lVar6 + 0x151c) = *(undefined4 *)(lVar6 + 0x2028);
        }
        return uVar9;
      }
      uVar8 = (uint)bVar3;
      pbVar16 = pbVar15 + 1;
      if (bVar3 != 0x23) break;
      bVar3 = pbVar15[1];
      if (bVar3 != 0x23) goto LAB_26cf15579;
LAB_26cf155a8:
      uVar8 = (uint)bVar3;
      if (pbVar15[2] != 0x23) break;
      bVar3 = pbVar15[3];
      pbVar15 = pbVar15 + 3;
      uVar12 = ~param_2;
    }
  } while( true );
}


/* Address: 26cf15850; Name: FUN_26cf15850; Status: ok */

ulonglong FUN_26cf15850(int param_1,uint param_2)

{
  ulonglong uVar1;
  undefined1 local_28 [16];
  undefined4 local_18;
  
  if ((*(int *)(DAT_26d15c080 + 0x1fa0) < *(int *)(DAT_26d15c080 + 0x1f90)) &&
     (param_1 ==
      *(int *)((longlong)*(int *)(DAT_26d15c080 + 0x1fa0) * 0x38 +
              *(longlong *)(DAT_26d15c080 + 0x1f98)))) {
    local_28 = (undefined1  [16])0x0;
    local_18 = 0;
    FUN_26ce84ff0(local_28,0x14,"##Popup_%08x",param_1);
    uVar1 = FUN_26cf45ea0(local_28,0,param_2 | 0x4000000);
    if ((char)uVar1 == '\0') {
      FUN_26cf4fdf0();
      uVar1 = uVar1 & 0xff;
    }
  }
  else {
    *(undefined4 *)(DAT_26d15c080 + 0x1eb0) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


/* Address: 26cf15900; Name: FUN_26cf15900; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf16ef2) */

undefined8
FUN_26cf15900(undefined8 param_1,uint param_2,uint param_3,uint param_4,undefined8 *param_5,
             float param_6)

{
  undefined4 uVar1;
  double dVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  void *pvVar14;
  longlong lVar15;
  longlong lVar16;
  undefined2 uVar17;
  ulonglong uVar18;
  longlong lVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  undefined8 *puVar23;
  longlong lVar24;
  uint *puVar25;
  int iVar26;
  undefined4 *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  short sVar31;
  uint uVar32;
  int iVar33;
  bool bVar34;
  bool bVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  bool local_11d;
  uint local_11c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [8];
  undefined8 uStack_e0;
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined2 uStack_92;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 local_78;
  
  lVar24 = DAT_26d15c080;
  lVar16 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar16 + 0xce) = 1;
  if (*(char *)(lVar16 + 0xd1) != '\0') {
    return 0;
  }
  uVar11 = FUN_26cf3a190();
  if ((param_4 & 0x3000000) == 0) {
    uVar36 = 0;
  }
  else {
    fVar39 = (float)((ulonglong)uVar11 >> 0x20);
    uVar36 = -(uint)(DAT_26d08d498 <= fVar39);
    uVar36 = ~uVar36 & (uint)DAT_26d08d498 | (uint)fVar39 & uVar36;
  }
  uVar37 = -(uint)(DAT_26d08d498 <= (float)uVar11);
  uVar11 = FUN_26cf170d0(*param_5,(uint)(float)uVar11 & uVar37 | ~uVar37 & (uint)DAT_26d08d498,
                         uVar36);
  auVar9 = local_f8;
  bVar35 = true;
  local_108 = *(undefined8 *)(lVar16 + 0x118);
  fVar42 = (float)*(undefined8 *)(lVar16 + 0x118);
  fVar39 = (float)(int)(float)uVar11 + fVar42;
  fVar41 = (float)((ulonglong)*(undefined8 *)(lVar16 + 0x118) >> 0x20);
  fVar40 = (float)(int)(float)((ulonglong)uVar11 >> 0x20) + fVar41;
  uStack_100 = CONCAT44(fVar40,fVar39);
  if ((((*(char *)(lVar16 + 0xe8) < '\x01') &&
       (bVar35 = '\0' < *(char *)(lVar16 + 0xe9), (param_4 & 0x3000000) != 0)) &&
      ((fVar40 < *(float *)(lVar16 + 0x26c) || fVar40 == *(float *)(lVar16 + 0x26c) ||
       (((*(float *)(lVar16 + 0x274) <= fVar41 ||
         (fVar39 < *(float *)(lVar16 + 0x268) || fVar39 == *(float *)(lVar16 + 0x268))) ||
        (*(float *)(lVar16 + 0x270) <= fVar42)))))) &&
     (!bVar35 && *(char *)(lVar24 + 0x14fa) == '\0')) {
    local_f8._4_4_ = fVar40 - fVar41;
    local_f8._0_4_ = fVar39 - fVar42;
    local_f8._8_8_ = auVar9._8_8_;
    FUN_26cf50b50(local_f8);
    FUN_26cf4cec0(&local_108,param_2,0,0);
    *(undefined4 *)(lVar24 + 0x1eb0) = 0;
    return 0;
  }
  if (*(uint *)(lVar24 + 0x22d8) == param_2) {
    pcVar6 = (code *)swi(3);
    uVar11 = (*pcVar6)();
    return uVar11;
  }
  piVar12 = (int *)FUN_26ceaa920(lVar24 + 0x2300,param_2,0xffffffff);
  if (*piVar12 == -1) {
    iVar30 = *(int *)(lVar24 + 0x2310);
    *piVar12 = iVar30;
    lVar19 = (longlong)iVar30 * 0x250;
    if (iVar30 == *(int *)(lVar24 + 0x22f0)) {
      iVar26 = *(int *)(lVar24 + 0x22f4);
      iVar30 = iVar30 + 1;
      if (iVar26 < iVar30) {
        if (iVar26 == 0) {
          iVar22 = 8;
          if (7 < iVar30) {
            iVar22 = iVar30;
          }
        }
        else {
          iVar22 = iVar26 / 2 + iVar26;
          if (iVar22 < iVar30) {
            iVar22 = iVar30;
          }
          if (iVar22 <= iVar26) goto LAB_26cf1703e;
        }
        pvVar14 = (void *)FUN_26cf50d40((longlong)iVar22 * 0x250);
        if (*(void **)(lVar24 + 0x22f8) != (void *)0x0) {
          memcpy(pvVar14,*(void **)(lVar24 + 0x22f8),(longlong)*(int *)(lVar24 + 0x22f0) * 0x250);
          FUN_26cf4dd30(*(undefined8 *)(lVar24 + 0x22f8));
        }
        *(void **)(lVar24 + 0x22f8) = pvVar14;
        *(int *)(lVar24 + 0x22f4) = iVar22;
      }
      else {
LAB_26cf1703e:
        pvVar14 = *(void **)(lVar24 + 0x22f8);
      }
      *(int *)(lVar24 + 0x22f0) = iVar30;
      piVar12 = (int *)((longlong)pvVar14 + lVar19);
      iVar30 = *(int *)(lVar24 + 0x2310) + 1;
    }
    else {
      piVar12 = (int *)(*(longlong *)(lVar24 + 0x22f8) + lVar19);
      iVar30 = *piVar12;
    }
    *(int *)(lVar24 + 0x2310) = iVar30;
    memset(piVar12,0,0x250);
    lVar15 = *(longlong *)(lVar24 + 0x22f8);
    piVar12[0x1a] = -1;
    *(int *)(lVar24 + 0x2314) = *(int *)(lVar24 + 0x2314) + 1;
    puVar25 = (uint *)(lVar19 + lVar15);
  }
  else {
    lVar15 = *(longlong *)(lVar24 + 0x22f8);
    puVar25 = (uint *)((longlong)*piVar12 * 0x250 + lVar15);
  }
  iVar26 = *(int *)(lVar24 + 0x22dc);
  iVar22 = *(int *)(lVar24 + 0x22e0);
  iVar30 = iVar26 + 1;
  *(int *)(lVar24 + 0x22dc) = iVar30;
  if (iVar22 < iVar30) {
    iVar29 = *(int *)(lVar24 + 0x22e4);
    local_78 = 0;
    _local_e8 = (undefined1  [16])0x0;
    local_f8._0_12_ = ZEXT412(0xbf800000) << 0x40;
    local_f8._12_4_ = 0;
    local_d8 = (undefined1  [16])0x0;
    local_c8 = (undefined1  [16])0x0;
    local_b8 = (undefined1  [16])0x0;
    local_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_92 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    local_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    if (iVar29 < iVar30) {
      if (iVar29 == 0) {
        iVar33 = 8;
        if (7 < iVar30) {
          iVar33 = iVar30;
        }
      }
      else {
        iVar33 = iVar29 / 2 + iVar29;
        if (iVar33 < iVar30) {
          iVar33 = iVar30;
        }
        if (iVar33 <= iVar29) goto LAB_26cf16da0;
      }
      pvVar14 = (void *)FUN_26cf50d40((longlong)iVar33 * 0x88);
      if (*(void **)(lVar24 + 0x22e8) != (void *)0x0) {
        memcpy(pvVar14,*(void **)(lVar24 + 0x22e8),(longlong)*(int *)(lVar24 + 0x22e0) * 0x88);
        FUN_26cf4dd30(*(undefined8 *)(lVar24 + 0x22e8));
      }
      iVar22 = *(int *)(lVar24 + 0x22e0);
      *(void **)(lVar24 + 0x22e8) = pvVar14;
      *(int *)(lVar24 + 0x22e4) = iVar33;
      if (iVar22 < iVar30) goto LAB_26cf16da0;
    }
    else {
LAB_26cf16da0:
      lVar19 = (longlong)iVar22 * 0x88;
      do {
        puVar23 = (undefined8 *)(*(longlong *)(lVar24 + 0x22e8) + lVar19);
        lVar19 = lVar19 + 0x88;
        *puVar23 = local_f8._0_8_;
        puVar23[1] = local_f8._8_8_;
        puVar23[0x10] = local_78;
        puVar23[2] = local_e8;
        puVar23[3] = uStack_e0;
        puVar23[4] = local_d8._0_8_;
        puVar23[5] = local_d8._8_8_;
        puVar23[6] = local_c8._0_8_;
        puVar23[7] = local_c8._8_8_;
        puVar23[8] = local_b8._0_8_;
        puVar23[9] = local_b8._8_8_;
        puVar23[10] = CONCAT44(uStack_a4,local_a8);
        puVar23[0xb] = CONCAT44(uStack_9c,uStack_a0);
        puVar23[0xc] = CONCAT26(uStack_92,CONCAT24(uStack_94,uStack_98));
        puVar23[0xd] = CONCAT44(uStack_8c,uStack_90);
        puVar23[0xe] = CONCAT44(uStack_84,local_88);
        puVar23[0xf] = uStack_80;
      } while (lVar19 != ((longlong)iVar22 + 1 + (ulonglong)(uint)(iVar26 - iVar22)) * 0x88);
    }
    *(int *)(lVar24 + 0x22e0) = iVar30;
    FUN_26cf03b90(local_d8 + 8);
    lVar19 = uStack_e0;
    if (local_c8._8_8_ != 0) {
      (*(code *)PTR_free_26d07f068)(local_c8._8_8_,DAT_26d15c2f0);
    }
    if (lVar19 != 0) {
      (*(code *)PTR_free_26d07f068)(lVar19,DAT_26d15c2f0);
    }
    iVar26 = *(int *)(lVar24 + 0x22dc) + -1;
  }
  puVar27 = (undefined4 *)((longlong)iVar26 * 0x88 + *(longlong *)(lVar24 + 0x22e8));
  *(undefined4 **)(puVar25 + 4) = puVar27;
  iVar30 = (int)((longlong)puVar25 - lVar15 >> 4) * -0x6eb3e453;
  puVar27[1] = iVar30;
  *(undefined4 **)(puVar25 + 0x68) = puVar27 + 10;
  bVar34 = (param_4 & 0xe000) == 0;
  *(undefined8 *)(puVar27 + 10) = 0x100000000;
  lVar19 = *(longlong *)(lVar16 + 0x3c0);
  *(bool *)((longlong)puVar25 + 0x246) = bVar34;
  if (bVar34) {
    if ((param_4 & 0x1000000) == 0) {
      uVar36 = param_4 | (-(uint)((*(uint *)(lVar16 + 0x14) & 0x40) == 0) & 0x6000) + 0x2000;
      goto LAB_26cf15b5d;
    }
    if ((param_4 & 1) == 0) {
      uVar36 = param_4 | 0x2000;
LAB_26cf15b26:
      uVar36 = uVar36 & 0xfffcffff;
      goto LAB_26cf15b6b;
    }
    uVar37 = param_4 & 0xfffcffff;
    if ((param_4 & 0x1000) != 0) {
      uVar37 = param_4 & 0xfffcf7ff;
    }
    uVar37 = uVar37 | 0x2200;
  }
  else {
    uVar36 = param_4;
    if ((param_4 & 0xe000) == 0x4000) {
      uVar36 = param_4 | 0x40000;
    }
LAB_26cf15b5d:
    if ((uVar36 & 1) == 0) {
      if ((param_4 & 0x3000000) != 0) goto LAB_26cf15b26;
LAB_26cf15b6b:
      uVar37 = 0;
      if ((uVar36 & 0x1000) == 0) {
        uVar37 = uVar36;
      }
      uVar37 = uVar36 & 0xfffff7ff | uVar37;
      uVar37 = (uint)((uVar37 & 0xf) == 0) << 4 | uVar37;
    }
    else if ((param_4 & 0x3000000) == 0) {
      if ((uVar36 & 0x1000) != 0) {
        uVar36 = uVar36 & 0xfffff7ff;
      }
      uVar37 = uVar36 | 0x200;
    }
    else {
      uVar37 = uVar36 & 0xfffcffff;
      if ((uVar36 & 0x1000) != 0) {
        uVar37 = uVar36 & 0xfffcf7ff;
      }
      uVar37 = uVar37 | 0x200;
    }
  }
  uVar28 = uVar37 | (uint)((*(byte *)(lVar19 + 0x15) & 1) != 0) << 4;
  uVar36 = puVar25[0x1a];
  uVar38 = param_2;
  if (*(uint *)(lVar24 + 4) == uVar36) {
    local_11c = puVar25[1];
    *puVar25 = param_2;
    puVar25[1] = uVar28;
    uVar28 = *(uint *)(lVar24 + 4);
    uVar32 = (int)(short)puVar25[0x1e] + 1;
    *(undefined1 *)((longlong)puVar25 + 0x239) = 0;
    *(longlong *)(puVar25 + 0x60) = lVar16;
    *(longlong *)(puVar25 + 0x62) = lVar16;
    sVar31 = (short)uVar32;
    puVar25[0x1a] = uVar28;
    puVar25[0x33] = (uint)param_6;
    puVar25[0x1b] = param_3;
    *(char *)(puVar25 + 0x8e) = (char)*(undefined4 *)(lVar16 + 0x170);
    *(undefined8 *)(puVar27 + 8) = *param_5;
    *(short *)(puVar25 + 0x1e) = sVar31;
    if (0 < (int)uVar32) {
      uVar38 = puVar25[0x70];
      if ((int)uVar38 < (int)uVar32) {
        local_f8 = ZEXT816(0);
        local_e8 = (undefined1  [8])0xffffffffffffffff;
        if (uVar38 == puVar25[0x71]) {
          if (uVar38 == 0) {
            uVar28 = 8;
          }
          else {
            uVar21 = (int)uVar38 / 2 + uVar38;
            uVar28 = uVar38 + 1;
            if ((int)(uVar38 + 1) <= (int)uVar21) {
              uVar28 = uVar21;
            }
            if ((int)uVar28 <= (int)uVar38) goto LAB_26cf16d26;
          }
          pvVar14 = (void *)FUN_26cf50d40((longlong)(int)uVar28 * 0x18);
          if (*(void **)(puVar25 + 0x72) != (void *)0x0) {
            memcpy(pvVar14,*(void **)(puVar25 + 0x72),(longlong)(int)puVar25[0x70] * 0x18);
            FUN_26cf4dd30(*(undefined8 *)(puVar25 + 0x72));
          }
          *(void **)(puVar25 + 0x72) = pvVar14;
          uVar38 = puVar25[0x70];
          puVar25[0x71] = uVar28;
        }
        else {
LAB_26cf16d26:
          pvVar14 = *(void **)(puVar25 + 0x72);
        }
        *(undefined1 (*) [8])((longlong)pvVar14 + (longlong)(int)uVar38 * 0x18 + 0x10) = local_e8;
        puVar23 = (undefined8 *)((longlong)pvVar14 + (longlong)(int)uVar38 * 0x18);
        *puVar23 = local_f8._0_8_;
        puVar23[1] = local_f8._8_8_;
        puVar25[0x70] = puVar25[0x70] + 1;
      }
      uVar38 = FUN_26ce90100("##Instances",0,param_2);
      uVar38 = ~uVar38 >> 8 ^ *(uint *)(&DAT_26d090b00 + (ulonglong)((~uVar38 ^ uVar32) & 0xff) * 4)
      ;
      uVar38 = *(uint *)(&DAT_26d090b00 + (ulonglong)(byte)((byte)uVar38 ^ (byte)(uVar32 >> 8)) * 4)
               ^ uVar38 >> 8;
      uVar38 = uVar38 >> 8 ^
               *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar38 ^ uVar32 >> 0x18) & 0xff) * 4);
      sVar31 = (short)puVar25[0x1e];
      uVar38 = ~(uVar38 >> 8 ^
                *(uint *)(&DAT_26d090b00 + (ulonglong)((uVar38 ^ uVar32 >> 0x18) & 0xff) * 4));
    }
    if (sVar31 == 0) goto LAB_26cf15c21;
    *(uint *)(*(longlong *)(puVar25 + 0x72) + (longlong)(sVar31 + -1) * 0x18) = uVar38;
    if ((param_4 & 0x3000000) != 0) goto LAB_26cf15c3a;
LAB_26cf16760:
    *(undefined2 *)((longlong)puVar25 + 0x249) = 0;
    *(undefined8 *)(puVar25 + 0x40) = local_108;
    *(undefined8 *)(puVar25 + 0x42) = uStack_100;
    *(undefined8 *)(puVar25 + 0x3c) = local_108;
    *(undefined8 *)(puVar25 + 0x3e) = uStack_100;
    *(undefined8 *)(puVar25 + 0x44) = local_108;
    *(undefined8 *)(puVar25 + 0x46) = uStack_100;
    *(int *)(*(longlong *)(puVar25 + 0x62) + 0x1a0) =
         *(int *)(*(longlong *)(puVar25 + 0x62) + 0x1a0) + 1;
  }
  else {
    local_11c = puVar25[1];
    *puVar25 = param_2;
    uVar32 = 0;
    puVar25[1] = uVar28;
    uVar28 = *(uint *)(lVar24 + 4);
    *(undefined1 *)((longlong)puVar25 + 0x239) = 0;
    puVar25[0x1a] = uVar28;
    *(longlong *)(puVar25 + 0x60) = lVar16;
    *(longlong *)(puVar25 + 0x62) = lVar16;
    puVar25[0x1b] = param_3;
    uVar5 = *(undefined4 *)(lVar16 + 0x170);
    puVar25[0x33] = (uint)param_6;
    *(char *)(puVar25 + 0x8e) = (char)uVar5;
    *(undefined8 *)(puVar27 + 8) = *param_5;
    *(undefined2 *)(puVar25 + 0x1e) = 0;
LAB_26cf15c21:
    puVar25[0x6a] = uVar38;
    if ((param_4 & 0x3000000) == 0) goto LAB_26cf16760;
LAB_26cf15c3a:
    auVar9 = local_f8;
    lVar19 = DAT_26d15c080;
    if ((uVar37 & 0x1000000) != 0) {
      fVar39 = 0.0;
      if ((uVar37 & 0x2000000) == 0) {
        if (param_6 != DAT_26d08d490 && 0.0 < param_6) {
LAB_26cf16e68:
          fVar39 = (float)(int)param_6;
        }
        *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 4;
        *(undefined4 *)(lVar19 + 0x1edc) = 0;
        *(float *)(lVar19 + 0x1ed8) = fVar39;
      }
      else if (param_6 != DAT_26d08d490 && 0.0 < param_6) goto LAB_26cf16e68;
    }
    lVar19 = DAT_26d15c080;
    uVar28 = *(uint *)(lVar24 + 0x1eb0);
    if ((local_11c & 0x3000000) == 0 && (uVar28 & 0x80) == 0) {
      *(uint *)(DAT_26d15c080 + 0x1eb0) = *(uint *)(DAT_26d15c080 + 0x1eb0) | 0x80;
      *(undefined8 *)(lVar19 + 0x1ee0) = 0;
      uVar28 = *(uint *)(lVar24 + 0x1eb0);
    }
    uVar5 = 0;
    if ((uVar28 & 0x200) != 0) {
      uVar5 = *(undefined4 *)(lVar24 + 0x1eec);
    }
    uVar21 = 0;
    if ((uVar28 & 0x100) != 0) {
      uVar21 = *(uint *)(lVar24 + 0x1ee8);
    }
    local_f8._4_4_ = (float)((ulonglong)uStack_100 >> 0x20) - (float)((ulonglong)local_108 >> 0x20);
    local_f8._0_4_ = (float)uStack_100 - (float)local_108;
    local_f8._8_8_ = auVar9._8_8_;
    FUN_26cf152a0(param_1,uVar38,local_f8,uVar5,uVar21 | (uint)((uVar37 & 0x1000000) != 0) << 0xb);
    lVar19 = *(longlong *)(lVar24 + 0x1488);
    uVar11 = *(undefined8 *)(lVar19 + 0x248);
    uVar7 = *(undefined8 *)(lVar19 + 0x250);
    fVar39 = *(float *)(lVar19 + 0x2c);
    *(longlong *)(puVar25 + 0x62) = lVar19;
    fVar40 = *(float *)(lVar19 + 0x30);
    fVar42 = *(float *)(lVar19 + 0x34);
    *(undefined8 *)(puVar25 + 0x44) = uVar11;
    *(undefined8 *)(puVar25 + 0x46) = uVar7;
    fVar41 = *(float *)(lVar19 + 0x28);
    *(ulonglong *)(puVar25 + 0x3c) = CONCAT44(fVar39,fVar41);
    *(ulonglong *)(puVar25 + 0x3e) = CONCAT44(fVar42 + fVar39,fVar40 + fVar41);
    uVar11 = *(undefined8 *)(lVar19 + 0x230);
    *(undefined8 *)(puVar25 + 0x40) = *(undefined8 *)(lVar19 + 0x228);
    *(undefined8 *)(puVar25 + 0x42) = uVar11;
    if ((*(char *)(lVar19 + 0xd1) != '\0') && (bVar35)) {
      *(undefined1 *)(lVar19 + 0xd1) = 0;
    }
    bVar20 = *(byte *)((longlong)puVar25 + 0x249);
    if (uVar32 == 0) {
      *(byte *)((longlong)puVar25 + 0x24a) = bVar20;
      bVar20 = 0;
    }
    *(byte *)((longlong)puVar25 + 0x249) = bVar20 | *(byte *)(lVar19 + 0xc9);
  }
  lVar19 = *(longlong *)(DAT_26d15c080 + 0x1488);
  iVar26 = *(int *)(lVar19 + 0x108);
  if (iVar26 == *(int *)(lVar19 + 0x10c)) {
    if (iVar26 == 0) {
      iVar22 = 8;
    }
    else {
      iVar29 = iVar26 / 2 + iVar26;
      iVar22 = iVar26 + 1;
      if (iVar26 + 1 <= iVar29) {
        iVar22 = iVar29;
      }
      if (iVar22 <= iVar26) goto LAB_26cf15dd1;
    }
    pvVar14 = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar22 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar19 + 0x110) != (void *)0x0) {
      memcpy(pvVar14,*(void **)(lVar19 + 0x110),(longlong)*(int *)(lVar19 + 0x108) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar19 + 0x110),DAT_26d15c2f0);
    }
    *(void **)(lVar19 + 0x110) = pvVar14;
    iVar26 = *(int *)(lVar19 + 0x108);
    *(int *)(lVar19 + 0x10c) = iVar22;
  }
  else {
LAB_26cf15dd1:
    pvVar14 = *(void **)(lVar19 + 0x110);
  }
  *(uint *)((longlong)pvVar14 + (longlong)iVar26 * 4) = param_2;
  *(int *)(lVar19 + 0x108) = *(int *)(lVar19 + 0x108) + 1;
  if (0 < (int)uVar32) {
    FUN_26cf23810(uVar38);
  }
  lVar19 = *(longlong *)(puVar25 + 0x62);
  uVar3 = *(undefined1 *)(lVar19 + 0xd1);
  puVar25[0x2d] = *(uint *)(lVar19 + 0x15c);
  uVar11 = *(undefined8 *)(lVar19 + 0x268);
  uVar7 = *(undefined8 *)(lVar19 + 0x270);
  *(undefined1 *)(puVar25 + 0x93) = uVar3;
  uVar5 = *(undefined4 *)(lVar19 + 0x10);
  *(undefined8 *)(puVar25 + 0x58) = uVar11;
  *(undefined8 *)(puVar25 + 0x5a) = uVar7;
  uVar7 = *(undefined8 *)(lVar19 + 0x248);
  uVar8 = *(undefined8 *)(lVar19 + 0x250);
  *puVar27 = uVar5;
  uVar11 = *(undefined8 *)(lVar19 + 0x148);
  *(undefined8 *)(puVar27 + 0x10) = uVar7;
  *(undefined8 *)(puVar27 + 0x12) = uVar8;
  uVar7 = *(undefined8 *)(lVar19 + 0x260);
  *(undefined8 *)(puVar27 + 0x14) = *(undefined8 *)(lVar19 + 600);
  *(undefined8 *)(puVar27 + 0x16) = uVar7;
  uVar5 = *(undefined4 *)(lVar16 + 0x160);
  *(undefined8 *)(puVar27 + 0x18) = uVar11;
  uVar11 = *(undefined8 *)(lVar19 + 0x140);
  puVar27[0x1e] = uVar5;
  uVar5 = *(undefined4 *)(lVar16 + 0x1e8);
  *(undefined8 *)(puVar27 + 0x1a) = uVar11;
  uVar11 = *(undefined8 *)(lVar19 + 0x130);
  puVar27[0x1f] = uVar5;
  *(undefined8 *)(puVar27 + 0x1c) = uVar11;
  puVar27[0x20] = *(undefined4 *)(lVar16 + 0x1f8);
  *(undefined8 *)(lVar19 + 0x140) = 0;
  *(undefined8 *)(lVar19 + 0x148) = 0;
  fVar39 = DAT_26d08d494;
  if (lVar19 == lVar16) {
LAB_26cf16628:
    fVar40 = (float)puVar25[0x59];
  }
  else {
    if ((uVar37 & 0x400) != 0) {
      fVar40 = (float)puVar25[0x5a];
      fVar42 = *(float *)(lVar19 + 0x78);
      fVar41 = (float)puVar25[0x58] + DAT_26d08d494;
      if (fVar40 <= (float)puVar25[0x58] + DAT_26d08d494) {
        fVar41 = fVar40;
      }
      puVar25[0x58] = (uint)fVar41;
      if (fVar42 == 0.0) {
        uVar38 = -(uint)(fVar41 <= fVar40 - fVar39);
        puVar25[0x5a] = ~uVar38 & (uint)fVar41 | (uint)(fVar40 - fVar39) & uVar38;
      }
    }
    fVar39 = DAT_26d08d494;
    if ((uVar37 & 0x100) == 0) goto LAB_26cf16628;
    fVar42 = (float)puVar25[0x5b];
    fVar41 = *(float *)(lVar19 + 0x7c);
    fVar40 = (float)puVar25[0x59] + DAT_26d08d494;
    if (fVar42 <= (float)puVar25[0x59] + DAT_26d08d494) {
      fVar40 = fVar42;
    }
    puVar25[0x59] = (uint)fVar40;
    if (fVar41 == 0.0) {
      uVar38 = -(uint)(fVar40 <= fVar42 - fVar39);
      puVar25[0x5b] = ~uVar38 & (uint)fVar40 | (uint)(fVar42 - fVar39) & uVar38;
    }
  }
  local_11d = (uVar37 & 0x400000) == 0 && (uVar37 & 0x200400) != 0;
  if ((uVar37 & 0x200) == 0) {
    if ((uVar37 & 0x800000) == 0) {
      fVar42 = *(float *)(lVar24 + 0xcc4);
      fVar41 = 0.0;
      fVar39 = fVar42 + 0.0;
    }
    else {
      fVar42 = 0.0;
      fVar41 = 0.0;
      fVar39 = 0.0;
    }
  }
  else {
    fVar39 = DAT_26d08d494;
    if ((uVar37 & 0x800000) == 0) {
      fVar41 = *(float *)(lVar24 + 0xcc4);
      fVar42 = 0.0;
    }
    else {
      fVar42 = 0.0;
      fVar41 = 0.0;
    }
  }
  puVar25[0x32] = (uint)fVar42;
  *(ulonglong *)(puVar25 + 0x30) = CONCAT44(fVar39,fVar41);
  fVar39 = 0.0;
  if ((uVar37 & 0x400) != 0) {
    fVar39 = DAT_26d08d494;
  }
  if (local_11d) {
    fVar39 = fVar39 + *(float *)(lVar24 + 0xcc4);
  }
  puVar25[0x1c] = 0xffffffff;
  puVar25[0x1d] = 0xffffffff;
  puVar25[0x26] = 0;
  *(undefined2 *)((longlong)puVar25 + 0x96) = 0;
  puVar25[0x2f] = (uint)(fVar39 - fVar41);
  if (lVar19 == lVar16) {
    *(undefined8 *)(puVar25 + 0x48) = *(undefined8 *)(puVar25 + 0x44);
    *(undefined8 *)(puVar25 + 0x4a) = *(undefined8 *)(puVar25 + 0x46);
  }
  else {
    uVar11 = *(undefined8 *)(lVar19 + 0x270);
    *(undefined8 *)(puVar25 + 0x48) = *(undefined8 *)(lVar19 + 0x268);
    *(undefined8 *)(puVar25 + 0x4a) = uVar11;
  }
  fVar41 = (float)((ulonglong)*(undefined8 *)(puVar25 + 0x44) >> 0x20);
  uVar38 = -(uint)(fVar41 <= (float)puVar25[0x49]);
  fVar43 = (float)(~uVar38 & (uint)fVar41 | puVar25[0x49] & uVar38);
  uVar38 = -(uint)((float)puVar25[0x44] <= (float)puVar25[0x48]);
  fVar42 = (float)(puVar25[0x48] & uVar38 | ~uVar38 & puVar25[0x44]);
  fVar39 = (float)puVar25[0x4b];
  if ((float)puVar25[0x47] <= (float)puVar25[0x4b]) {
    fVar39 = (float)puVar25[0x47];
  }
  fVar46 = (float)puVar25[0x4a];
  if ((float)puVar25[0x46] <= (float)puVar25[0x4a]) {
    fVar46 = (float)puVar25[0x46];
  }
  fVar45 = fVar40;
  if ((fVar40 <= fVar43) && (fVar45 = (float)puVar25[0x5b], fVar43 <= (float)puVar25[0x5b])) {
    fVar45 = fVar43;
  }
  fVar43 = (float)puVar25[0x58];
  fVar44 = fVar43;
  if ((fVar43 <= fVar42) && (fVar44 = (float)puVar25[0x5a], fVar42 <= (float)puVar25[0x5a])) {
    fVar44 = fVar42;
  }
  *(ulonglong *)(puVar25 + 0x48) = CONCAT44(fVar45,fVar44);
  if ((fVar40 <= fVar39) && (fVar40 = (float)puVar25[0x5b], fVar39 <= (float)puVar25[0x5b])) {
    fVar40 = fVar39;
  }
  if ((fVar43 <= fVar46) && (fVar43 = (float)puVar25[0x5a], fVar46 <= (float)puVar25[0x5a])) {
    fVar43 = fVar46;
  }
  *(ulonglong *)(puVar25 + 0x4a) = CONCAT44(fVar40,fVar43);
  if ((uVar37 & 0x20000) == 0) {
    fVar40 = (float)puVar25[0x5b];
  }
  else if (*(float *)(lVar19 + 0x254) <= fVar40) {
    fVar40 = *(float *)(lVar19 + 0x254);
  }
  *(ulonglong *)(puVar25 + 0x1f) = CONCAT44(fVar41,fVar41);
  puVar25[0x22] = 0;
  puVar25[0x23] = 0;
  puVar25[0x8a] = 0;
  puVar25[0x8b] = 0;
  *(undefined1 *)((longlong)puVar25 + 0x245) = 1;
  *(undefined4 *)((longlong)puVar25 + 0x206) = 0;
  puVar25[0x4b] = (uint)fVar40;
  if ((int)(uVar36 + 1) < *(int *)(lVar24 + 4)) {
    *(undefined1 *)(puVar25 + 0x92) = 0;
  }
  puVar25[0x3a] = 0;
  puVar27[3] = 0;
  uVar36 = FUN_26cf0c540(0x2f);
  puVar25[0x29] = uVar36;
  uVar36 = FUN_26cf0c540();
  puVar25[0x2a] = uVar36;
  *(uint **)(lVar24 + 0x22d0) = puVar25;
  *(undefined1 *)(lVar19 + 0x178) = 0;
  *(int *)(lVar16 + 0x1d0) = iVar30;
  if (lVar19 != lVar16) {
    *(int *)(lVar19 + 0x1d0) = iVar30;
  }
  if (((local_11c & 2) != 0) && ((uVar37 & 2) == 0)) {
    *(undefined1 *)(puVar25 + 0x91) = 1;
  }
  iVar26 = *(int *)(lVar24 + 0x2318);
  if (iVar30 < iVar26) {
    pvVar14 = *(void **)(lVar24 + 0x2320);
  }
  else {
    iVar22 = *(int *)(lVar24 + 0x231c);
    iVar29 = iVar30 + 1;
    if (iVar22 < iVar29) {
      if (iVar22 == 0) {
        iVar33 = 8;
        if (7 < iVar29) {
          iVar33 = iVar29;
        }
      }
      else {
        iVar33 = iVar22 / 2 + iVar22;
        if (iVar33 < iVar29) {
          iVar33 = iVar29;
        }
        if (iVar33 <= iVar22) goto LAB_26cf16c58;
      }
      pvVar14 = (void *)FUN_26cf50d40();
      if (*(void **)(lVar24 + 0x2320) != (void *)0x0) {
        memcpy(pvVar14,*(void **)(lVar24 + 0x2320),(longlong)*(int *)(lVar24 + 0x2318) << 2);
        FUN_26cf4dd30();
      }
      iVar26 = *(int *)(lVar24 + 0x2318);
      *(void **)(lVar24 + 0x2320) = pvVar14;
      *(int *)(lVar24 + 0x231c) = iVar33;
      if (iVar26 < iVar29) goto LAB_26cf16c5f;
    }
    else {
LAB_26cf16c58:
      pvVar14 = *(void **)(lVar24 + 0x2320);
LAB_26cf16c5f:
      lVar16 = (longlong)iVar26 * 4;
      do {
        *(undefined4 *)((longlong)pvVar14 + lVar16) = 0xbf800000;
        lVar16 = lVar16 + 4;
        pvVar14 = *(void **)(lVar24 + 0x2320);
      } while (lVar16 != ((longlong)iVar26 + 1 + (ulonglong)(uint)(iVar30 - iVar26)) * 4);
    }
    *(int *)(lVar24 + 0x2318) = iVar29;
  }
  puVar23 = *(undefined8 **)(puVar25 + 6);
  dVar2 = *(double *)(lVar24 + 0x10);
  *(float *)((longlong)pvVar14 + (longlong)iVar30 * 4) = (float)dVar2;
  lVar16 = *(longlong *)(puVar25 + 8);
  puVar27[2] = (float)dVar2;
  lVar15 = *(longlong *)(puVar25 + 2);
  *(undefined1 *)((longlong)puVar25 + 0x24b) = 0;
  uVar36 = (int)(lVar16 - (longlong)puVar23 >> 2) * 0x4f72c235;
  if ((uVar36 == 0) || (param_3 == uVar36)) {
    if (lVar15 == 0) {
      puVar23 = (undefined8 *)0x0;
      goto LAB_26cf16249;
    }
    if (*(char *)((longlong)puVar25 + 0x243) != '\0') {
      lVar15 = 0;
      puVar23 = (undefined8 *)0x0;
      goto LAB_26cf1626f;
    }
    if (*(char *)((longlong)puVar25 + 0x23b) != '\0') {
      lVar15 = 0;
      puVar23 = (undefined8 *)0x0;
      goto LAB_26cf1628b;
    }
LAB_26cf165a3:
    cVar4 = (char)puVar25[0x90];
  }
  else {
    puVar25[2] = 0;
    puVar25[3] = 0;
LAB_26cf16249:
    FUN_26cf38990(puVar25,param_3);
    *(undefined1 *)(puVar25 + 0x90) = 1;
    *(undefined1 *)((longlong)puVar25 + 0x23b) = 1;
    if (*(char *)((longlong)puVar25 + 0x243) != '\0') {
LAB_26cf1626f:
      *(undefined1 *)((longlong)puVar25 + 0x23b) = 1;
      *(undefined1 *)((longlong)puVar25 + 0x243) = 0;
      *(undefined1 *)(puVar25 + 0x90) = 0;
      puVar25[0x18] = 0;
    }
LAB_26cf1628b:
    puVar25[0x19] = 0xffffffff;
    *(undefined1 *)(puVar25 + 0x8f) = 1;
    *(undefined1 *)((longlong)puVar25 + 0x241) = 1;
    *(undefined2 *)((longlong)puVar25 + 0x7a) = 0xffff;
    *(undefined2 *)((longlong)puVar25 + 0x226) = 0xffff;
    *(undefined2 *)(puVar25 + 0x85) = 0xffff;
    *(undefined4 *)((longlong)puVar25 + 0x21a) = 0xffffffff;
    puVar25[0x84] = 0xffffffff;
    *(undefined4 *)((longlong)puVar25 + 0x20a) = 0xffffffff;
    uVar5 = DAT_26d08d464;
    if (0 < (int)param_3) {
      bVar35 = puVar23 != (undefined8 *)0x0;
      pauVar13 = *(undefined1 (**) [16])(puVar25 + 6);
      lVar16 = *(longlong *)(puVar25 + 10);
      uVar18 = 0;
      do {
        if (((int)uVar18 < (int)uVar36) && (bVar35)) {
          uVar11 = puVar23[1];
          *(undefined8 *)*pauVar13 = *puVar23;
          *(undefined8 *)(*pauVar13 + 8) = uVar11;
          uVar11 = puVar23[3];
          *(undefined8 *)pauVar13[1] = puVar23[2];
          *(undefined8 *)(pauVar13[1] + 8) = uVar11;
          uVar11 = puVar23[5];
          *(undefined8 *)pauVar13[2] = puVar23[4];
          *(undefined8 *)(pauVar13[2] + 8) = uVar11;
          uVar11 = puVar23[7];
          *(undefined8 *)pauVar13[3] = puVar23[6];
          *(undefined8 *)(pauVar13[3] + 8) = uVar11;
          uVar11 = puVar23[9];
          *(undefined8 *)pauVar13[4] = puVar23[8];
          *(undefined8 *)(pauVar13[4] + 8) = uVar11;
          uVar11 = puVar23[0xb];
          *(undefined8 *)pauVar13[5] = puVar23[10];
          *(undefined8 *)(pauVar13[5] + 8) = uVar11;
          uVar11 = puVar23[0xd];
          *(undefined8 *)pauVar13[6] = puVar23[0xc];
          *(undefined8 *)(pauVar13[6] + 8) = uVar11;
          *(undefined4 *)(pauVar13[6] + 0xf) = *(undefined4 *)((longlong)puVar23 + 0x6f);
          uVar17 = *(undefined2 *)(pauVar13[5] + 6);
        }
        else {
          uVar1 = *(undefined4 *)(pauVar13[1] + 4);
          stack0xffffffffffffff1c = SUB1612((undefined1  [16])0x0,4);
          local_e8._0_4_ = uVar5;
          auVar9 = _local_e8;
          uStack_e0._4_4_ = uVar5;
          auVar10 = _local_e8;
          local_e8 = auVar9._0_8_;
          uStack_e0 = auVar10._8_8_;
          uStack_92 = 0;
          uStack_90 = 0;
          uStack_8c = 0;
          local_a8 = 0;
          *(undefined1 (*) [8])pauVar13[1] = local_e8;
          *(longlong *)(pauVar13[1] + 8) = uStack_e0;
          uStack_9c = 0xffffffff;
          uStack_98 = 0xff00ff;
          uStack_a4 = 0xffffffff;
          uStack_a0 = 0xffffffff;
          uStack_94 = 0xff;
          *(undefined8 *)pauVar13[5] = 0xffffffff00000000;
          *(undefined8 *)(pauVar13[5] + 8) = 0xffffffffffffffff;
          local_88 = 0;
          *(undefined8 *)pauVar13[6] = 0xff00ff00ff;
          *(undefined4 *)(pauVar13[6] + 8) = 0;
          *(undefined4 *)(pauVar13[6] + 0xc) = 0;
          uVar17 = (undefined2)uVar18;
          *(undefined2 *)(pauVar13[5] + 6) = uVar17;
          *(undefined4 *)(pauVar13[6] + 0xf) = 0;
          pauVar13[6][0xd] = 1;
          pauVar13[6][8] = 1;
          *(undefined2 *)(pauVar13[6] + 6) = 0x101;
          local_f8 = (undefined1  [16])0x0;
          local_d8 = (undefined1  [16])0x0;
          local_c8 = (undefined1  [16])0x0;
          local_b8 = (undefined1  [16])0x0;
          *pauVar13 = (undefined1  [16])0x0;
          pauVar13[2] = (undefined1  [16])0x0;
          pauVar13[3] = (undefined1  [16])0x0;
          pauVar13[4] = (undefined1  [16])0x0;
          *(undefined4 *)(pauVar13[1] + 4) = uVar1;
          _local_e8 = auVar10;
        }
        *(undefined2 *)(lVar16 + uVar18 * 2) = uVar17;
        uVar18 = uVar18 + 1;
        puVar23 = (undefined8 *)((longlong)puVar23 + 0x74);
        pauVar13 = (undefined1 (*) [16])(pauVar13[7] + 4);
      } while (uVar18 != param_3);
    }
    if (lVar15 == 0) goto LAB_26cf165a3;
    FUN_26cf4dd30(lVar15);
    cVar4 = (char)puVar25[0x90];
  }
  if (cVar4 != '\0') {
    FUN_26cf2e840(puVar25);
  }
  fVar39 = *(float *)(lVar24 + 0x11a0);
  fVar40 = (float)puVar25[0x39];
  if (((fVar40 != fVar39) && (fVar40 != 0.0)) && (0 < (int)param_3)) {
    lVar16 = *(longlong *)(puVar25 + 6);
    fVar40 = fVar39 / fVar40;
    if (param_3 - 1 < 3) {
      uVar36 = 0;
    }
    else {
      lVar24 = lVar16;
      do {
        lVar15 = lVar24 + 0x1d0;
        *(float *)(lVar24 + 0x10) = *(float *)(lVar24 + 0x10) * fVar40;
        *(float *)(lVar24 + 0x84) = *(float *)(lVar24 + 0x84) * fVar40;
        *(float *)(lVar24 + 0xf8) = *(float *)(lVar24 + 0xf8) * fVar40;
        *(float *)(lVar24 + 0x16c) = *(float *)(lVar24 + 0x16c) * fVar40;
        lVar24 = lVar15;
      } while (lVar15 != (ulonglong)(param_3 >> 2) * 0x1d0 + lVar16);
      uVar36 = (param_3 >> 2) * 4;
      if (param_3 == uVar36) goto LAB_26cf165e7;
    }
    lVar24 = (ulonglong)uVar36 * 0x74;
    *(float *)(lVar16 + 0x10 + lVar24) = *(float *)(lVar16 + 0x10 + lVar24) * fVar40;
    if (((int)(uVar36 + 1) < (int)param_3) &&
       (*(float *)(lVar16 + 0x84 + lVar24) = *(float *)(lVar16 + 0x84 + lVar24) * fVar40,
       (int)(uVar36 + 2) < (int)param_3)) {
      *(float *)(lVar16 + 0xf8 + lVar24) = fVar40 * *(float *)(lVar16 + 0xf8 + lVar24);
    }
  }
LAB_26cf165e7:
  uVar36 = puVar25[100];
  puVar25[0x39] = (uint)fVar39;
  *(undefined1 *)(lVar19 + 0xd1) = 1;
  if (0 < (int)uVar36) {
    FUN_26d0588e0(puVar25 + 100,0);
  }
  FUN_26cf3dca0(puVar25);
  return 1;
}


/* Address: 26cf170c0; Name: FUN_26cf170c0; Status: ok */

void FUN_26cf170c0(void)

{
  FUN_26cf21ba0(0,0);
  return;
}


/* Address: 26cf170d0; Name: FUN_26cf170d0; Status: ok */

float FUN_26cf170d0(undefined8 param_1,float param_2)

{
  longlong lVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  
  fVar5 = (float)param_1;
  fVar2 = (float)((ulonglong)param_1 >> 0x20);
  if (fVar5 < 0.0) {
    lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
    pfVar3 = (float *)(lVar1 + 0x250);
    if (*(longlong *)(lVar1 + 0x1c8) == 0) {
      pfVar3 = (float *)(lVar1 + 0x280);
      if (*(longlong *)(DAT_26d15c080 + 0x22d0) != 0) {
        pfVar3 = (float *)(lVar1 + 0x250);
      }
    }
    fVar5 = (*pfVar3 - *(float *)(lVar1 + 0x118)) + fVar5;
    uVar4 = -(uint)(DAT_26d08c67c < fVar5);
    fVar5 = (float)(~uVar4 & (uint)DAT_26d08c67c | (uint)fVar5 & uVar4);
LAB_26cf171dc:
    param_2 = fVar5;
    if (fVar2 == 0.0) {
      return param_2;
    }
  }
  else {
    if (0.0 <= fVar2) {
      if (fVar5 != 0.0) {
        return fVar5;
      }
      if (fVar2 != 0.0) {
        return param_2;
      }
      return param_2;
    }
    if (*(longlong *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x1c8) == 0) {
      if (*(longlong *)(DAT_26d15c080 + 0x22d0) == 0) {
        if (fVar5 == 0.0) {
          return param_2;
        }
        goto LAB_26cf171dc;
      }
      if (fVar5 == 0.0) goto LAB_26cf17228;
    }
    else if (fVar5 == 0.0) {
      return param_2;
    }
    param_2 = fVar5;
  }
LAB_26cf17228:
  if (0.0 <= fVar2) {
    return param_2;
  }
  return param_2;
}


/* Address: 26cf17290; Name: FUN_26cf17290; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_26cf17290(longlong param_1,longlong param_2,undefined4 param_3)

{
  float fVar1;
  
  if (param_2 != param_1) {
    fVar1 = (float)FUN_26ce85cc0(*(undefined8 *)(DAT_26d15c080 + 0x1190),
                                 *(undefined4 *)(DAT_26d15c080 + 0x11a0),DAT_26d08c408,param_3,
                                 param_1,param_2,param_2,0,0,0);
    return (float)(int)(fVar1 + _DAT_26d08c3e8);
  }
  return 0.0;
}


/* Address: 26cf17330; Name: FUN_26cf17330; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_26cf17330(char *param_1)

{
  float fVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if (param_1 == (char *)0xffffffffffffffff) {
    return 0.0;
  }
  while ((*pcVar2 != '\0' && ((*pcVar2 != '#' || (pcVar2[1] != '#'))))) {
    pcVar2 = pcVar2 + 1;
    if (pcVar2 == (char *)0xffffffffffffffff) {
LAB_26cf17388:
      fVar1 = (float)FUN_26ce85cc0(*(undefined8 *)(DAT_26d15c080 + 0x1190),
                                   *(undefined4 *)(DAT_26d15c080 + 0x11a0),DAT_26d08c408,
                                   DAT_26d08c3a4,param_1,pcVar2,pcVar2,0,0,0);
      return (float)(int)(fVar1 + _DAT_26d08c3e8);
    }
  }
  if (pcVar2 == param_1) {
    return 0.0;
  }
  goto LAB_26cf17388;
}


/* Address: 26cf17410; Name: FUN_26cf17410; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_26cf17410(longlong param_1,undefined1 (*param_2) [16],uint param_3,ulonglong *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  short *psVar5;
  float *pfVar6;
  short sVar7;
  float fVar8;
  longlong lVar9;
  float fVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  longlong lVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined8 *puVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  ushort in_FPUStatusWord;
  float10 fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar34;
  uint extraout_XMM0_Db;
  uint extraout_XMM0_Dc;
  uint uVar35;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  uint extraout_XMM0_Dd;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar44;
  ulonglong uVar43;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float *in_stack_fffffffffffffd48;
  undefined4 uVar53;
  float *in_stack_fffffffffffffd50;
  undefined4 uVar55;
  undefined8 uVar54;
  float local_288;
  float *local_280;
  float *local_278;
  size_t local_268;
  float local_240;
  float local_23c;
  byte local_21f;
  byte local_21e;
  byte local_21d;
  float local_1b0;
  float local_1ac [3];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined8 local_188;
  undefined8 local_180;
  float local_178;
  float fStack_174;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  float local_140 [2];
  undefined8 local_138;
  float local_130;
  float local_12c;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  
  lVar9 = DAT_26d15c080;
  lVar19 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar19 + 0xce) = 1;
  if (*(char *)(lVar19 + 0xd1) != '\0') {
    return 0;
  }
  fVar28 = (float)FUN_26cf1f2d0();
  lVar4 = *(longlong *)(lVar19 + 0x2c8);
  *(undefined8 *)(lVar9 + 0x1e28) = 0;
  uVar24 = (*(uint *)(lVar9 + 0x1e2c) | *(uint *)(lVar9 + 0x1e20)) & 0x800;
  FUN_26cf4bb80(param_1);
  iVar2 = *(int *)(lVar9 + 0x25b8);
  if (iVar2 == 0) {
    *(undefined4 *)(lVar9 + 0x25b8) =
         *(undefined4 *)
          (*(longlong *)(lVar19 + 0x110) + -4 + (longlong)*(int *)(lVar19 + 0x108) * 4);
  }
  FUN_26cf05100();
  uVar25 = param_3 | (uint)((param_3 & 0x100) == 0) << 4;
  uVar21 = uVar25;
  if ((param_3 & 8) == 0) {
    FUN_26cf3d1b0(param_2,uVar25);
    if ((param_3 & 0x6000000) == 0) goto LAB_26cf175e8;
    uVar15 = *(uint *)(lVar9 + 0x25b4);
    if ((param_3 & 0x18000000) == 0) {
      uVar21 = uVar25 | uVar15 & 0x18000000;
      if ((uVar15 & 0x18000000) == 0) {
        uVar21 = uVar25 | 0x8000000;
      }
    }
LAB_26cf17622:
    uVar21 = uVar21 | uVar15 & 0x40000;
  }
  else if ((param_3 & 0x6000000) == 0) {
LAB_26cf175e8:
    uVar15 = *(uint *)(lVar9 + 0x25b4);
    uVar21 = uVar15 & 0x6000000;
    if (uVar21 == 0) {
      uVar21 = 0x2000000;
    }
    uVar21 = uVar21 | uVar25;
    if ((param_3 & 0x18000000) == 0) {
      uVar25 = uVar15 & 0x18000000;
      if (uVar25 == 0) {
        uVar25 = 0x8000000;
      }
      uVar21 = uVar21 | uVar25;
    }
    if ((uVar21 & 8) == 0) goto LAB_26cf17622;
  }
  else if ((param_3 & 0x18000000) == 0) {
    uVar15 = *(uint *)(lVar9 + 0x25b4) & 0x18000000;
    uVar21 = uVar25 | 0x8000000;
    if (uVar15 != 0) {
      uVar21 = uVar25 | uVar15;
    }
  }
  fVar8 = DAT_26d08d59c;
  fVar46 = *(float *)(DAT_26d15c080 + 0xca8) + *(float *)(DAT_26d15c080 + 0xca8) +
           *(float *)(DAT_26d15c080 + 0x11a0);
  fVar31 = DAT_26d08d59c;
  if ((uVar21 & 2) == 0) {
    if ((uVar21 & 0x40000) == 0) {
      local_21f = 0;
      local_268 = 0x10;
    }
    else {
      local_21f = 1;
      local_268 = 0x10;
      fVar31 = DAT_26d08d6f4;
    }
  }
  else {
    local_21f = 0;
    local_268 = 0xc;
  }
  fVar36 = *(float *)(lVar9 + 0xcbc);
  uVar20 = *(undefined8 *)(lVar19 + 0x118);
  fVar28 = fVar28 - (fVar36 + fVar46) * fVar31;
  local_168._0_4_ = (float)uVar20;
  uVar25 = -(uint)(fVar46 < fVar28);
  fVar31 = (float)(~uVar25 & (uint)fVar46 | (uint)fVar28 & uVar25);
  fVar52 = (float)local_168 + fVar31 + fVar36;
  fVar50 = fVar52 + fVar46;
  fVar28 = (float)(int)(DAT_26d08d6bc * fVar46);
  fVar36 = fVar36 + fVar50;
  if ((uint)local_268 < 0x10) {
    local_128._8_8_ = 0;
    local_128._0_8_ = *(ulonglong *)*param_2;
    *(undefined8 *)((longlong)&local_130 + local_268) = *(undefined8 *)(param_2[-1] + local_268 + 8)
    ;
  }
  else {
    local_128 = *param_2;
    uVar54 = *(undefined8 *)((longlong)(param_2[-1] + local_268) + 8);
    *(undefined8 *)((longlong)&local_138 + local_268) = *(undefined8 *)(param_2[-1] + local_268);
    *(undefined8 *)((longlong)&local_130 + local_268) = uVar54;
  }
  fVar45 = *(float *)(*param_2 + 4);
  local_140[1] = 0.0;
  fVar51 = DAT_26d08d5f8 * fVar31;
  fVar38 = DAT_26d08d6c0 * fVar31;
  fVar47 = fVar51 - fVar38;
  local_168._4_4_ = (float)((ulonglong)uVar20 >> 0x20);
  fVar30 = *(float *)(*param_2 + 8);
  fVar29 = (fVar31 + fVar46) * 0.5 + (float)local_168;
  fVar34 = fVar31 * 0.5 + local_168._4_4_;
  local_170 = CONCAT44(fVar34,fVar29);
  fVar41 = fVar47 - (float)(int)(DAT_26d08d6c4 * fVar31);
  fVar42 = fVar41 * DAT_26d08d6e0;
  fVar39 = fVar41 * DAT_26d08d6e0;
  fVar40 = fVar41 * _UNK_26d08d6e4;
  fVar37 = (float)((uint)fVar40 ^ DAT_26d08d5b0);
  local_180 = CONCAT44(fVar37,fVar42);
  local_198 = *(float *)*param_2;
  local_194 = fVar30;
  local_1a0 = fVar30;
  local_19c = fVar45;
  local_190 = fVar45;
  local_18c = local_198;
  local_178 = fVar39;
  fStack_174 = fVar40;
  local_168 = uVar20;
  local_140[0] = fVar41;
  if ((uVar21 & 0x8000000) == 0) {
    fVar44 = fVar30;
    if ((uVar21 & 0x10000000) == 0) {
      local_240 = DAT_26d08d668;
      fVar30 = local_198;
    }
    else if (fVar45 == 0.0) {
      local_240 = DAT_26d08d668;
      local_19c = fVar30;
    }
    else {
      fVar27 = (float10)local_198;
      do {
        fVar27 = fVar27 - (float10)(unkint10)(fVar27 / (float10)1) * (float10)1;
      } while ((in_FPUStatusWord & 0x400) != 0);
      if (NAN((float)fVar27)) {
        fmodf(local_198,DAT_26d08d59c);
      }
      local_240 = DAT_26d08d668;
      fVar44 = (float)fVar27 / DAT_26d08d668;
      fVar48 = (fVar8 - fVar45) * fVar30;
      iVar16 = (int)fVar44;
      fVar44 = fVar44 - (float)iVar16;
      fVar49 = (fVar8 - fVar45 * fVar44) * fVar30;
      fVar45 = (fVar8 - (fVar8 - fVar44) * fVar45) * fVar30;
      fVar44 = fVar49;
      local_19c = fVar48;
      switch(iVar16) {
      case 0:
        fVar44 = fVar48;
        local_19c = fVar45;
        break;
      case 1:
        fVar44 = fVar48;
        local_19c = fVar30;
        fVar30 = fVar49;
        break;
      case 2:
        fVar44 = fVar45;
        local_19c = fVar30;
        fVar30 = fVar48;
        break;
      case 3:
        fVar44 = local_1a0;
        local_19c = fVar49;
        fVar30 = fVar48;
        break;
      case 4:
        fVar44 = local_1a0;
        fVar30 = fVar45;
      }
    }
  }
  else {
    in_stack_fffffffffffffd48 = &local_190;
    in_stack_fffffffffffffd50 = &local_194;
    FUN_26cf34900();
    FUN_26ce90f80(param_2,&local_18c,&local_190,&local_194,in_stack_fffffffffffffd48,
                  in_stack_fffffffffffffd50);
    local_240 = DAT_26d08d668;
    fVar44 = local_1a0;
    fVar30 = local_198;
  }
  local_198 = fVar30;
  local_1a0 = fVar44;
  DAT_26d08d668 = local_240;
  FUN_26cf1d190(2);
  if ((uVar21 & 0x4000000) == 0) {
    if ((uVar21 & 0x2000000) == 0) {
      local_21e = 0;
      local_21d = 0;
      bVar23 = 0;
    }
    else {
      local_108 = CONCAT44(fVar31,fVar31);
      FUN_26cf281e0(&DAT_26d13eeed,&local_108,0);
      lVar19 = DAT_26d15c080;
      local_21e = 0;
      if ((*(int *)(DAT_26d15c080 + 0x14fc) != 0) &&
         (local_21e = *(int *)(DAT_26d15c080 + 0x1e60) == *(int *)(DAT_26d15c080 + 0x14fc) &
                      ((byte)(uVar24 >> 0xb) ^ 1), local_21e != 0)) {
        local_190 = 0.0;
        fVar45 = (*(float *)(lVar9 + 0x100) - (float)local_168) / (fVar31 - fVar8);
        if (0.0 <= fVar45) {
          local_190 = (float)(~-(uint)(fVar8 < fVar45) & (uint)fVar45 |
                             -(uint)(fVar8 < fVar45) & (uint)fVar8);
        }
        fVar45 = (*(float *)(lVar9 + 0x104) - local_168._4_4_) / (fVar31 - fVar8);
        local_194 = fVar8;
        if (0.0 <= fVar45) {
          local_194 = fVar8 - (float)(~-(uint)(fVar8 < fVar45) & (uint)fVar45 |
                                     -(uint)(fVar8 < fVar45) & (uint)fVar8);
        }
        if (*(int *)(DAT_26d15c080 + 0x25bc) == *(int *)(DAT_26d15c080 + 0x25b8)) {
          iVar16 = *(int *)(DAT_26d15c080 + 0x25c8);
          local_108 = *(ulonglong *)*param_2;
          uStack_100 = (ulonglong)*(uint *)(*param_2 + 8);
          iVar18 = FUN_26cf3d0b0(&local_108);
          if (iVar16 == iVar18) {
            local_18c = *(float *)(lVar19 + 0x25c0);
          }
        }
      }
      if ((uVar21 & 8) == 0) {
        FUN_26cf34d40("context",8);
        lVar19 = DAT_26d15c080;
      }
      lVar19 = *(longlong *)(lVar19 + 0x1488);
      *(undefined1 *)(lVar19 + 0xce) = 1;
      *(undefined1 *)(lVar19 + 0x159) = 1;
      *(ulonglong *)(lVar19 + 0x118) = CONCAT44(local_168._4_4_,fVar52);
      local_108 = CONCAT44(fVar31,fVar46);
      FUN_26cf281e0(&DAT_26d13f103,&local_108,0);
      local_21d = 0;
      bVar23 = local_21e;
      if ((*(int *)(DAT_26d15c080 + 0x14fc) != 0) &&
         (local_21d = *(int *)(DAT_26d15c080 + 0x1e60) == *(int *)(DAT_26d15c080 + 0x14fc) &
                      ((byte)(uVar24 >> 0xb) ^ 1), local_21d != 0)) {
        fVar45 = (*(float *)(lVar9 + 0x104) - local_168._4_4_) / (fVar31 - fVar8);
        local_18c = 0.0;
        bVar23 = local_21d;
        if (0.0 <= fVar45) {
          local_18c = (float)(~-(uint)(fVar8 < fVar45) & (uint)fVar45 |
                             -(uint)(fVar8 < fVar45) & (uint)fVar8);
        }
      }
    }
  }
  else {
    local_108 = CONCAT44(fVar31,*(float *)(lVar9 + 0xcbc) + fVar31 + fVar46);
    FUN_26cf281e0(&DAT_26d13ecf0,&local_108,0);
    if (*(int *)(DAT_26d15c080 + 0x14fc) == 0) {
      local_21e = 0;
      local_21d = 0;
      bVar23 = 0;
    }
    else {
      local_21e = 0;
      local_21d = 0;
      bVar23 = *(int *)(DAT_26d15c080 + 0x1e60) == *(int *)(DAT_26d15c080 + 0x14fc) &
               ((byte)(uVar24 >> 0xb) ^ 1);
      if (bVar23 != 0) {
        fVar30 = (float)*(undefined8 *)(lVar9 + 0xae0) - fVar29;
        fVar44 = (float)((ulonglong)*(undefined8 *)(lVar9 + 0xae0) >> 0x20) - fVar34;
        fVar48 = (float)*(undefined8 *)(lVar9 + 0x100) - fVar29;
        fVar49 = (float)((ulonglong)*(undefined8 *)(lVar9 + 0x100) >> 0x20) - fVar34;
        fVar45 = fVar30 * fVar30 + fVar44 * fVar44;
        if ((fVar45 < (fVar47 - fVar8) * (fVar47 - fVar8)) ||
           ((fVar51 + fVar8) * (fVar51 + fVar8) < fVar45)) {
          local_21d = 0;
          uVar24 = 0;
          uVar25 = 0;
          uVar15 = 0;
        }
        else {
          fVar45 = atan2f(fVar49,fVar48);
          local_18c = (fVar45 / DAT_26d08d6c8) * DAT_26d08d5f8;
          uVar24 = extraout_XMM0_Db;
          uVar25 = extraout_XMM0_Dc;
          uVar15 = extraout_XMM0_Dd;
          local_21d = bVar23;
          if (local_18c < 0.0) {
            local_18c = local_18c + fVar8;
          }
        }
        auVar32._0_4_ = (float)((uint)local_18c ^ DAT_26d08d5b0);
        auVar32._4_4_ = uVar24 ^ _UNK_26d08d5b4;
        auVar32._8_4_ = uVar25 ^ _UNK_26d08d5b8;
        auVar32._12_4_ = uVar15 ^ _UNK_26d08d5bc;
        auVar33._4_12_ = auVar32._4_12_;
        auVar33._0_4_ = (auVar32._0_4_ + auVar32._0_4_) * DAT_26d08d6c8;
        FUN_26ce82e10(auVar33._0_8_,local_1ac,&local_1b0);
        fVar10 = local_1ac[0];
        fVar45 = local_1b0;
        local_108 = CONCAT44(fVar44 * local_1b0 + fVar30 * local_1ac[0],
                             fVar30 * local_1b0 - fVar44 * local_1ac[0]);
        local_21e = FUN_26ce881c0(local_140,&local_178,&local_180,&local_108);
        bVar23 = local_21d;
        if (local_21e != 0) {
          fVar30 = fVar48 * fVar45 - fVar49 * fVar10;
          fVar45 = fVar49 * fVar45 + fVar48 * fVar10;
          local_160 = CONCAT44(fVar45,fVar30);
          cVar14 = FUN_26ce881c0(local_140,&local_178,&local_180,&local_160);
          if (cVar14 == '\0') {
            uVar20 = FUN_26ce87ae0(local_140,&local_178,&local_180,&local_160);
            local_160._0_4_ = (float)uVar20;
            local_160._4_4_ = (float)((ulonglong)uVar20 >> 0x20);
            fVar45 = local_160._4_4_;
            fVar30 = (float)local_160;
            local_160 = uVar20;
          }
          fVar44 = (fVar30 - fVar41) * fVar37;
          fVar37 = fVar37 * (fVar42 - fVar41);
          fVar45 = (fVar42 - fVar41) * fVar45;
          fVar37 = fVar37 + fVar37;
          fVar30 = fVar8 - (fVar44 - fVar45) / fVar37;
          local_194 = DAT_26d08d694;
          if (DAT_26d08d694 <= fVar30) {
            local_194 = (float)(~-(uint)(fVar8 < fVar30) & (uint)fVar30 |
                               -(uint)(fVar8 < fVar30) & (uint)fVar8);
          }
          fVar45 = (fVar30 - (fVar44 + fVar45) / fVar37) / local_194;
          bVar23 = local_21e;
          local_190 = DAT_26d08d694;
          if (DAT_26d08d694 <= fVar45) {
            local_190 = (float)(~-(uint)(fVar8 < fVar45) & (uint)fVar45 |
                               -(uint)(fVar8 < fVar45) & (uint)fVar8);
          }
        }
      }
    }
    if ((uVar21 & 8) == 0) {
      FUN_26cf34d40("context",8);
    }
  }
  bVar12 = bVar23;
  if (local_21f != 0) {
    lVar19 = *(longlong *)(DAT_26d15c080 + 0x1488);
    *(undefined1 *)(lVar19 + 0xce) = 1;
    *(undefined1 *)(lVar19 + 0x159) = 1;
    *(ulonglong *)(lVar19 + 0x118) = CONCAT44(local_168._4_4_,fVar36);
    local_108 = CONCAT44(fVar31,fVar46);
    FUN_26cf281e0("alpha",&local_108,0);
    if ((*(int *)(DAT_26d15c080 + 0x14fc) != 0) &&
       (*(int *)(DAT_26d15c080 + 0x14fc) == *(int *)(DAT_26d15c080 + 0x1e60))) {
      fVar30 = (*(float *)(lVar9 + 0x104) - local_168._4_4_) / (fVar31 - fVar8);
      fVar45 = fVar8;
      if (0.0 <= fVar30) {
        fVar45 = fVar8 - (float)(~-(uint)(fVar8 < fVar30) & (uint)fVar30 |
                                -(uint)(fVar8 < fVar30) & (uint)fVar8);
      }
      *(float *)(*param_2 + 0xc) = fVar45;
      bVar12 = local_21f;
    }
  }
  FUN_26cf12240();
  if ((uVar21 & 0x100) == 0) {
    FUN_26cf54960();
    FUN_26cf05100();
    fVar45 = fVar8;
    if ((uVar21 & 0x80) == 0) {
      lVar19 = FUN_26cf334a0(param_1);
      if (param_1 != lVar19) {
        FUN_26cf4c820(param_1,lVar19,0);
      }
      FUN_26cf1d190(4);
      if ((uVar21 & 2) == 0) {
        local_118 = *(undefined8 *)*param_2;
        uStack_110 = *(undefined8 *)(*param_2 + 8);
        uVar43 = CONCAT44(fVar46 * DAT_26d08d6f4,fVar46 * _DAT_26d08d6f0);
        local_108 = uVar43;
        FUN_26cf0b550("##current",&local_118,uVar21 & 0x18087042,&local_108);
        if (param_4 != (ulonglong *)0x0) {
          FUN_26cf45e20("Original");
          goto LAB_26cf1975f;
        }
      }
      else {
        local_118 = *(undefined8 *)*param_2;
        uVar43 = CONCAT44(fVar46 * DAT_26d08d6f4,fVar46 * _DAT_26d08d6f0);
        uStack_110 = CONCAT44(fVar8,*(undefined4 *)(*param_2 + 8));
        local_108 = uVar43;
        FUN_26cf0b550("##current",&local_118,uVar21 & 0x18087042,&local_108);
        if (param_4 != (ulonglong *)0x0) {
          FUN_26cf45e20("Original");
          goto LAB_26cf195d4;
        }
      }
LAB_26cf19630:
      FUN_26cf12240();
      FUN_26cf4fac0();
      goto LAB_26cf179a4;
    }
    FUN_26cf1d190(4);
    if ((uVar21 & 2) == 0) {
      local_118 = *(undefined8 *)*param_2;
      uStack_110 = *(undefined8 *)(*param_2 + 8);
    }
    else {
      local_118 = *(undefined8 *)*param_2;
      uStack_110 = CONCAT44(fVar8,*(undefined4 *)(*param_2 + 8));
    }
    FUN_26cf45e20("Current");
    uVar43 = CONCAT44(fVar46 * DAT_26d08d6f4,fVar46 * _DAT_26d08d6f0);
    local_108 = uVar43;
    FUN_26cf0b550("##current",&local_118,uVar21 & 0x18087042,&local_108);
    if (param_4 == (ulonglong *)0x0) goto LAB_26cf19630;
    FUN_26cf45e20("Original");
    if ((uVar21 & 2) == 0) {
LAB_26cf1975f:
      fVar45 = *(float *)((longlong)param_4 + 0xc);
    }
LAB_26cf195d4:
    uStack_100 = CONCAT44(fVar45,(int)param_4[1]);
    local_108 = *param_4;
    local_138 = uVar43;
    bVar13 = FUN_26cf0b550("##original",&local_108,uVar21 & 0x18087042,&local_138);
    if (bVar13 == 0) goto LAB_26cf19630;
    if ((uint)local_268 < 0x10) {
      uVar20 = *(undefined8 *)((longlong)param_4 + (local_268 - 8));
      *(ulonglong *)*param_2 = *param_4;
      *(undefined8 *)(param_2[-1] + local_268 + 8) = uVar20;
    }
    else {
      uVar43 = param_4[1];
      puVar22 = (undefined8 *)((longlong)param_4 + (local_268 - 0x10));
      uVar20 = *puVar22;
      uVar54 = puVar22[1];
      *(ulonglong *)*param_2 = *param_4;
      *(ulonglong *)(*param_2 + 8) = uVar43;
      *(undefined8 *)(param_2[-1] + local_268) = uVar20;
      *(undefined8 *)((longlong)(param_2[-1] + local_268) + 8) = uVar54;
    }
    FUN_26cf12240();
    FUN_26cf4fac0();
    if (bVar23 != 0) goto LAB_26cf179b2;
    bVar12 = bVar13;
    if ((uVar21 & 0x20) == 0) goto LAB_26cf17a68;
LAB_26cf17ccb:
    if ((uVar21 & 0x8000000) == 0) {
LAB_26cf17cd9:
      if ((uVar21 & 0x10000000) == 0) {
        bVar23 = 1;
        fVar44 = local_19c;
        fVar48 = local_1a0;
        fVar49 = local_198;
        fVar45 = local_18c;
        goto LAB_26cf17b3a;
      }
      fVar45 = *(float *)*param_2;
      local_190 = *(float *)(*param_2 + 4);
      local_194 = *(float *)(*param_2 + 8);
LAB_26cf1989f:
      in_stack_fffffffffffffd50 = &local_1a0;
      in_stack_fffffffffffffd48 = &local_19c;
      FUN_26cf34720();
      bVar23 = 1;
      fVar44 = local_19c;
      fVar48 = local_1a0;
      fVar49 = local_198;
      goto LAB_26cf17b3a;
    }
LAB_26cf191df:
    uVar43 = (ulonglong)*(uint *)*param_2;
    fVar37 = *(float *)(*param_2 + 4);
    fVar30 = *(float *)(*param_2 + 8);
  }
  else {
    if (((uVar21 & 0x80) == 0) && (lVar19 = FUN_26cf334a0(param_1), param_1 != lVar19)) {
      FUN_26cf54960();
      FUN_26cf4c820(param_1,lVar19,0);
    }
LAB_26cf179a4:
    bVar26 = bVar23 == 0;
    bVar23 = bVar12;
    if (bVar26) {
      if ((uVar21 & 0x20) == 0) goto LAB_26cf17a68;
LAB_26cf17cc0:
      bVar23 = 0;
      fVar44 = local_19c;
      fVar48 = local_1a0;
      fVar49 = local_198;
      fVar45 = local_18c;
      if (bVar12 == 0) goto LAB_26cf17b3a;
      goto LAB_26cf17ccb;
    }
LAB_26cf179b2:
    fVar45 = local_18c;
    bVar12 = bVar23;
    if ((uVar21 & 0x8000000) == 0) {
      fVar44 = local_19c;
      fVar48 = local_1a0;
      fVar49 = local_198;
      if ((uVar21 & 0x10000000) != 0) {
        *(float *)(*param_2 + 8) = local_194;
        *(ulonglong *)*param_2 = CONCAT44(local_190,local_18c);
        if ((uVar21 & 0x20) == 0) goto LAB_26cf17a68;
        if (bVar23 == 0) goto LAB_26cf17b3a;
        goto LAB_26cf1989f;
      }
      if ((uVar21 & 0x20) != 0) goto LAB_26cf17b3a;
LAB_26cf17a68:
      local_278 = (float *)&local_118;
      local_280 = (float *)&local_138;
      fVar45 = fVar50;
      if (local_21f != 0) {
        fVar45 = fVar36 + fVar46;
      }
      uVar24 = uVar21 & 0x1988705a;
      FUN_26cf213e0(fVar45 - (float)local_168);
      bVar13 = bVar12;
      if ((uVar21 & 0x100000) == 0) {
        if ((uVar21 & 0x700000) == 0) {
          bVar13 = FUN_26cf058a0("##rgb",param_2,uVar24 | 0x100004);
          if (bVar13 == 0) {
            bVar13 = FUN_26cf058a0("##hsv",param_2,uVar24 | 0x200004);
            bVar23 = 0;
            bVar13 = bVar12 | bVar13;
          }
          else {
            bVar23 = 0;
            if (*(int *)(lVar9 + 0x14fc) != 0) {
              bVar23 = *(byte *)(lVar9 + 0x1509) ^ 1;
            }
            FUN_26cf058a0("##hsv",param_2,uVar24 | 0x200004);
          }
        }
        else {
          bVar23 = 0;
          bVar11 = 0;
          if ((uVar21 & 0x200000) != 0) goto LAB_26cf19160;
        }
LAB_26cf17ac2:
        bVar12 = FUN_26cf058a0("##hex",param_2,uVar24 | 0x400004);
        bVar12 = bVar13 | bVar12;
LAB_26cf17adf:
        FUN_26cf1d0d0();
        bVar26 = bVar23 == 0;
        bVar23 = bVar12;
        if (bVar26) goto LAB_26cf17cc0;
      }
      else {
        bVar13 = FUN_26cf058a0("##rgb",param_2,uVar24 | 0x100004);
        if (bVar13 == 0) {
          bVar23 = 0;
          bVar11 = bVar23;
          bVar13 = bVar12;
          if ((uVar21 & 0x200000) != 0) goto LAB_26cf19160;
          if ((uVar21 & 0x400000) == 0) {
            FUN_26cf1d0d0();
            goto LAB_26cf17cc0;
          }
          goto LAB_26cf17ac2;
        }
        if (*(int *)(lVar9 + 0x14fc) != 0) {
          bVar23 = *(byte *)(lVar9 + 0x1509) ^ 1;
          bVar11 = *(byte *)(lVar9 + 0x1509) ^ 1;
          if ((uVar21 & 0x200000) == 0) goto LAB_26cf19d4f;
LAB_26cf19160:
          bVar23 = bVar11;
          bVar12 = FUN_26cf058a0("##hsv",param_2,uVar24 | 0x200004);
          bVar13 = bVar13 | bVar12;
          bVar12 = bVar13;
          if ((uVar21 & 0x400000) != 0) goto LAB_26cf17ac2;
          goto LAB_26cf17adf;
        }
        if ((uVar21 & 0x200000) != 0) {
          bVar11 = 0;
          goto LAB_26cf19160;
        }
        bVar23 = 0;
LAB_26cf19d4f:
        if ((uVar21 & 0x400000) != 0) goto LAB_26cf17ac2;
        FUN_26cf1d0d0();
        if (bVar23 == 0) goto LAB_26cf17ccb;
      }
      if ((uVar21 & 0x8000000) == 0) {
        fVar44 = local_19c;
        fVar48 = local_1a0;
        fVar49 = local_198;
        fVar45 = local_18c;
        if (bVar23 == 0) goto LAB_26cf17b3a;
        goto LAB_26cf17cd9;
      }
      FUN_26cf34900();
      if (((float)local_108 <= 0.0) && (0.0 < local_18c)) {
        if ((0.0 < (float)local_138) || ((float)local_138 == local_194)) {
          if ((float)local_118 <= 0.0) {
            local_280 = (float *)(*param_2 + 8);
            local_278 = (float *)(*param_2 + 4);
            FUN_26cf34720();
          }
        }
        else {
          local_280 = (float *)(*param_2 + 8);
          local_278 = (float *)(*param_2 + 4);
          FUN_26cf34720();
        }
      }
      fVar44 = local_19c;
      fVar48 = local_1a0;
      in_stack_fffffffffffffd48 = local_278;
      in_stack_fffffffffffffd50 = local_280;
      fVar49 = local_198;
      fVar45 = local_18c;
      if (bVar23 == 0) goto LAB_26cf17b3a;
      goto LAB_26cf191df;
    }
    in_stack_fffffffffffffd50 = (float *)(*param_2 + 8);
    in_stack_fffffffffffffd48 = (float *)(*param_2 + 4);
    uVar20 = CONCAT44(local_190,local_18c);
    FUN_26cf34720();
    *(undefined8 *)(lVar9 + 0x25c0) = uVar20;
    fVar30 = *(float *)(*param_2 + 8);
    uVar43 = *(ulonglong *)*param_2;
    *(undefined4 *)(lVar9 + 0x25bc) = *(undefined4 *)(lVar9 + 0x25b8);
    uStack_100 = (ulonglong)(uint)fVar30;
    local_108 = uVar43;
    uVar17 = FUN_26cf3d0b0(&local_108);
    *(undefined4 *)(lVar9 + 0x25c8) = uVar17;
    if ((uVar21 & 0x20) == 0) goto LAB_26cf17a68;
    fVar37 = (float)(uVar43 >> 0x20);
    fVar44 = local_19c;
    fVar48 = local_1a0;
    fVar49 = local_198;
    if (bVar23 == 0) goto LAB_26cf17b3a;
  }
  in_stack_fffffffffffffd48 = &local_190;
  in_stack_fffffffffffffd50 = &local_194;
  local_1a0 = fVar30;
  local_19c = fVar37;
  local_198 = (float)uVar43;
  FUN_26cf34900();
  FUN_26ce90f80(param_2,&local_18c,&local_190,&local_194,in_stack_fffffffffffffd48,
                in_stack_fffffffffffffd50);
  bVar23 = 1;
  fVar44 = fVar37;
  fVar48 = fVar30;
  fVar49 = (float)uVar43;
  fVar45 = local_18c;
LAB_26cf17b3a:
  local_278 = (float *)&local_118;
  local_280 = (float *)&local_138;
  local_12c = *(float *)(lVar9 + 0xc64);
  uVar20 = CONCAT44(local_12c,fVar48);
  if (local_12c < 0.0) {
    uVar24 = 0x808080;
    local_f4 = 0xff00ff;
    local_f8 = 0xff0000;
    local_288 = 2.3509886e-38;
    local_23c = 0.0;
    local_f0 = _DAT_26d08d6a0;
    uVar25 = _UNK_26d08d6a4;
    uVar15 = _UNK_26d08d6a8;
    uVar35 = _UNK_26d08d6ac;
  }
  else {
    local_23c = (float)((int)((float)(~-(uint)(fVar8 < local_12c) & (uint)local_12c |
                                     -(uint)(fVar8 < local_12c) & (uint)fVar8) * DAT_26d08d66c +
                             DAT_26d08d5f8) * 0x1000000);
    local_288 = (float)((uint)local_23c | 0xffffff);
    local_f8 = (uint)local_23c | 0xff0000;
    local_f4 = (uint)local_23c | 0xff00ff;
    uVar24 = (uint)local_23c | 0x808080;
    local_f0 = (uint)local_23c | _DAT_26d08d6a0;
    uVar25 = (uint)local_23c | _UNK_26d08d6a4;
    uVar15 = (uint)local_23c | _UNK_26d08d6a8;
    uVar35 = (uint)local_23c | _UNK_26d08d6ac;
  }
  fVar27 = (float10)fVar45;
  local_138 = 0x3f8000003f800000;
  local_108 = CONCAT44(uVar25,local_f0);
  uStack_100 = CONCAT44(uVar35,uVar15);
  local_130 = fVar8;
  do {
    fVar27 = fVar27 - (float10)(unkint10)(fVar27 / (float10)1) * (float10)1;
  } while ((in_FPUStatusWord & 0x400) != 0);
  if (NAN((float)fVar27)) {
    fmodf(fVar45,DAT_26d08d59c);
  }
  local_240 = (float)fVar27 / local_240;
  iVar16 = (int)local_240;
  fVar30 = fVar8 - (local_240 - (float)iVar16);
  fVar37 = fVar8 - fVar30;
  switch(iVar16) {
  case 0:
    local_130 = 0.0;
    local_138 = CONCAT44(fVar37,(float)local_138);
    break;
  case 1:
    local_130 = 0.0;
    local_138 = CONCAT44(local_138._4_4_,fVar30);
    break;
  case 2:
    local_138 = (ulonglong)local_138._4_4_ << 0x20;
    local_130 = fVar37;
    break;
  case 3:
    local_138 = (ulonglong)(uint)fVar30 << 0x20;
    break;
  case 4:
    local_138 = (ulonglong)(uint)fVar37;
    break;
  default:
    local_138 = local_138 & 0xffffffff;
    local_130 = fVar30;
  }
  fVar37 = (float)FUN_26cf3d0b0(local_280);
  local_118 = CONCAT44(fVar44,fVar49);
  uStack_110 = uVar20;
  uVar25 = FUN_26cf3d0b0(local_278);
  fVar30 = DAT_26d08d6c8;
  uVar53 = (undefined4)((ulonglong)in_stack_fffffffffffffd50 >> 0x20);
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
  local_188 = 0;
  if ((uVar21 & 0x4000000) == 0) {
    fVar47 = DAT_26d08d6d0;
    if ((uVar21 & 0x2000000) != 0) {
      uVar20 = CONCAT44(uVar53,fVar37);
      local_118 = CONCAT44((float)((ulonglong)local_168 >> 0x20) + fVar31,(float)local_168 + fVar31)
      ;
      uVar43 = CONCAT44(uVar17,fVar37);
      FUN_26cea4340(lVar4,&local_168,local_278,local_288,uVar43,uVar20,local_288);
      uVar43 = uVar43 & 0xffffffff00000000;
      local_118 = CONCAT44((float)((ulonglong)local_168 >> 0x20) + fVar31,(float)local_168 + fVar31)
      ;
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),local_23c);
      FUN_26cea4340(lVar4,&local_168,local_278,0,uVar43,uVar20,local_23c);
      FUN_26cf2d940(local_168,
                    CONCAT44(fVar31 + (float)((ulonglong)local_168 >> 0x20),
                             fVar31 + (float)local_168),0);
      fVar29 = DAT_26d08d6f4;
      fVar30 = 0.0;
      if (0.0 <= local_190) {
        fVar30 = (float)(~-(uint)(fVar8 < local_190) & (uint)local_190 |
                        -(uint)(fVar8 < local_190) & (uint)fVar8);
      }
      fVar37 = (float)(int)(fVar30 * fVar31 + (float)local_168 + DAT_26d08d5f8);
      fVar30 = (float)local_168 + DAT_26d08d6f4;
      if (((float)local_168 + DAT_26d08d6f4 <= fVar37) &&
         (fVar30 = ((float)local_168 + fVar31) - DAT_26d08d6f4, fVar37 <= fVar30)) {
        fVar30 = fVar37;
      }
      fVar37 = 0.0;
      fVar34 = fVar8 - local_194;
      if (0.0 <= fVar34) {
        fVar37 = (float)(~-(uint)(fVar8 < fVar34) & (uint)fVar34 |
                        -(uint)(fVar8 < fVar34) & (uint)fVar8);
      }
      fVar34 = (float)(int)(fVar37 * fVar31 + local_168._4_4_ + DAT_26d08d5f8);
      fVar37 = local_168._4_4_ + DAT_26d08d6f4;
      if ((local_168._4_4_ + DAT_26d08d6f4 <= fVar34) &&
         (fVar37 = (local_168._4_4_ + fVar31) - DAT_26d08d6f4, fVar34 <= fVar37)) {
        fVar37 = fVar34;
      }
      puVar22 = &local_108;
      local_188 = CONCAT44(fVar37,fVar30);
      fVar30 = fVar31 / DAT_26d08d6cc;
      uVar21 = uVar21 & 0x4000000;
      do {
        uVar15 = uVar21 + 1;
        puVar1 = (undefined4 *)((longlong)puVar22 + 4);
        uVar17 = *(undefined4 *)puVar22;
        puVar22 = (undefined8 *)((longlong)puVar22 + 4);
        uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*puVar1);
        uVar43 = CONCAT44((int)(uVar43 >> 0x20),uVar17);
        local_148 = CONCAT44((float)(int)uVar15 * fVar30 + local_168._4_4_,fVar50);
        local_118 = CONCAT44((float)(int)uVar21 * fVar30 + local_168._4_4_,fVar52);
        FUN_26cea4340(lVar4,local_278,&local_148,uVar17,uVar43,uVar20,*puVar1);
        uVar53 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar17 = (undefined4)(uVar43 >> 0x20);
        uVar21 = uVar15;
      } while (uVar15 != 6);
      fVar45 = fVar45 * fVar31 + local_168._4_4_ + DAT_26d08d5f8;
      FUN_26cf2d940(CONCAT44(local_168._4_4_,fVar52),CONCAT44(fVar31 + local_168._4_4_,fVar50),0);
      uVar20 = CONCAT44(uVar17,*(undefined4 *)(lVar9 + 0xc64));
      FUN_26ce95e70(lVar4,CONCAT44((float)(int)fVar45,fVar52 - fVar8),
                    CONCAT44(fVar28,fVar28 + fVar8),fVar29 + fVar46,uVar20);
      uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
      fVar47 = DAT_26d08d6d0;
    }
  }
  else {
    fVar51 = fVar51 + fVar47;
    fVar50 = fVar41 * _DAT_26d08d700;
    fVar52 = fVar41 * _UNK_26d08d704;
    if (fVar51 * DAT_26d08d5f8 < DAT_26d08d5f8) {
      iVar16 = 0;
      puVar22 = &local_108;
      uVar17 = *(undefined4 *)(lVar4 + 0x20);
      do {
        uVar53 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
        local_280 = (float *)&local_170;
        FUN_26d058700(lVar4 + 0x50,local_280);
        uVar55 = (undefined4)((ulonglong)in_stack_fffffffffffffd50 >> 0x20);
        if ((1 < *(int *)(lVar4 + 0x50)) && (local_23c != 0.0)) {
          uVar43 = (ulonglong)in_stack_fffffffffffffd50 & 0xffffffff00000000;
          FUN_26ce9fd40(lVar4,*(undefined8 *)(lVar4 + 0x58),*(int *)(lVar4 + 0x50),local_288,
                        CONCAT44(uVar53,fVar38),uVar43);
          uVar55 = (undefined4)(uVar43 >> 0x20);
        }
        iVar16 = iVar16 + 1;
        FUN_26ce82e10();
        fVar48 = local_1ac[0];
        fVar44 = local_1b0;
        FUN_26ce82e10();
        uVar53 = *(undefined4 *)((longlong)puVar22 + 4);
        uVar3 = *(undefined4 *)(lVar4 + 0x20);
        *(undefined4 *)(lVar4 + 0x50) = 0;
        in_stack_fffffffffffffd50 = (float *)CONCAT44(uVar55,*(undefined4 *)puVar22);
        in_stack_fffffffffffffd48 =
             (float *)CONCAT44(fVar48 * fVar47 + fVar34,fVar44 * fVar47 + fVar29);
        FUN_26cf457d0(lVar4,uVar17,uVar3,
                      CONCAT44(local_1ac[0] * fVar47 + fVar34,local_1b0 * fVar47 + fVar29),
                      in_stack_fffffffffffffd48,in_stack_fffffffffffffd50,uVar53);
        uVar55 = (undefined4)((ulonglong)in_stack_fffffffffffffd50 >> 0x20);
        uVar53 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
        puVar22 = (undefined8 *)((longlong)puVar22 + 4);
        uVar17 = uVar3;
      } while (iVar16 != 6);
    }
    else {
      iVar16 = 0;
      puVar22 = &local_108;
      uVar17 = *(undefined4 *)(lVar4 + 0x20);
      do {
        uVar43 = (ulonglong)in_stack_fffffffffffffd50 & 0xffffffff00000000;
        uVar53 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
        FUN_26cea1140(lVar4,&local_170);
        uVar55 = (undefined4)(uVar43 >> 0x20);
        if ((1 < *(int *)(lVar4 + 0x50)) && (local_23c != 0.0)) {
          uVar43 = uVar43 & 0xffffffff00000000;
          FUN_26ce9fd40(lVar4,*(undefined8 *)(lVar4 + 0x58),*(int *)(lVar4 + 0x50),local_288,
                        CONCAT44(uVar53,fVar38),uVar43);
          uVar55 = (undefined4)(uVar43 >> 0x20);
        }
        iVar16 = iVar16 + 1;
        FUN_26ce82e10();
        fVar48 = local_1ac[0];
        fVar44 = local_1b0;
        FUN_26ce82e10();
        uVar53 = *(undefined4 *)((longlong)puVar22 + 4);
        uVar3 = *(undefined4 *)(lVar4 + 0x20);
        *(undefined4 *)(lVar4 + 0x50) = 0;
        in_stack_fffffffffffffd50 = (float *)CONCAT44(uVar55,*(undefined4 *)puVar22);
        in_stack_fffffffffffffd48 =
             (float *)CONCAT44(fVar48 * fVar47 + fVar34,fVar44 * fVar47 + fVar29);
        FUN_26cf457d0(lVar4,uVar17,uVar3,
                      CONCAT44(local_1ac[0] * fVar47 + fVar34,local_1b0 * fVar47 + fVar29),
                      in_stack_fffffffffffffd48,in_stack_fffffffffffffd50,uVar53);
        uVar55 = (undefined4)((ulonglong)in_stack_fffffffffffffd50 >> 0x20);
        uVar53 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
        puVar22 = (undefined8 *)((longlong)puVar22 + 4);
        uVar17 = uVar3;
      } while (iVar16 != 6);
    }
    FUN_26ce82e10((fVar45 + fVar45) * fVar30,local_1ac,&local_1b0);
    fVar47 = DAT_26d08d6d0;
    local_118 = CONCAT44(local_1ac[0] * fVar51 * 0.5 + fVar34,local_1b0 * fVar51 * 0.5 + fVar29);
    fVar45 = DAT_26d08d6b4;
    if (local_21d != 0) {
      fVar45 = DAT_26d08d6b0;
    }
    fVar45 = fVar45 * fVar38;
    if ((uint)(int)(fVar45 + DAT_26d08d6d0) < 0x40) {
      uVar21 = (uint)*(byte *)(*(longlong *)(lVar4 + 0x38) + 500 +
                              (ulonglong)(uint)(int)(fVar45 + DAT_26d08d6d0));
    }
    else {
      fVar51 = *(float *)(*(longlong *)(lVar4 + 0x38) + 0x2c);
      if (fVar45 <= fVar51) {
        fVar51 = fVar45;
      }
      fVar51 = acosf(fVar8 - fVar51 / fVar45);
      fVar30 = ceilf(fVar30 / fVar51);
      uVar21 = (int)fVar30 + 1U & 0xfffffffe;
      if (0x200 < (int)uVar21) {
        uVar21 = 0x200;
      }
      if ((int)uVar21 < 4) {
        uVar21 = 4;
      }
    }
    fVar50 = local_1ac[0] * fVar50;
    fVar52 = local_1ac[0] * fVar52;
    FUN_26cea1a00(lVar4,local_278);
    uVar20 = CONCAT44(uVar53,uVar21);
    uVar54 = CONCAT44(uVar55,fVar8);
    fVar51 = (local_1b0 * fVar39 - fVar50) + fVar29;
    fVar44 = local_1b0 * fVar40 + fVar52 + fVar34;
    fVar48 = fVar50 + local_1b0 * fVar39 + fVar29;
    fVar49 = (fVar52 - local_1b0 * fVar40) + fVar34;
    FUN_26cea5bf0(lVar4,local_278,fVar45 + fVar8,uVar24,uVar20,uVar54);
    uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar53 = (undefined4)((ulonglong)uVar54 >> 0x20);
    FUN_26cea5bf0(lVar4,local_278);
    fVar30 = fVar41 * local_1ac[0] + local_1b0 * 0.0;
    fVar45 = fVar41 * local_1b0 - local_1ac[0] * 0.0;
    fVar39 = fVar45 + fVar29;
    fVar41 = fVar30 + fVar34;
    fVar50 = *(float *)(DAT_26d15c080 + 0x11b8);
    fVar52 = *(float *)(DAT_26d15c080 + 0x11bc);
    uVar20 = *(undefined8 *)(DAT_26d15c080 + 0x11b8);
    FUN_26cea0ce0(lVar4,3,3);
    iVar16 = *(int *)(lVar4 + 0x34);
    psVar5 = *(short **)(lVar4 + 0x48);
    pfVar6 = *(float **)(lVar4 + 0x40);
    sVar7 = (short)iVar16;
    *psVar5 = sVar7;
    pfVar6[4] = fVar37;
    *pfVar6 = fVar29 + fVar45;
    pfVar6[1] = fVar30 + fVar34;
    pfVar6[2] = fVar50;
    pfVar6[3] = fVar52;
    psVar5[1] = sVar7 + 1;
    pfVar6[5] = (local_1b0 * fVar42 - local_1ac[0] * fVar40) + fVar29;
    pfVar6[6] = fVar42 * local_1ac[0] + fVar40 * local_1b0 + fVar34;
    pfVar6[7] = fVar50;
    pfVar6[8] = fVar52;
    pfVar6[9] = local_23c;
    psVar5[2] = sVar7 + 2;
    *(short **)(lVar4 + 0x48) = psVar5 + 3;
    *(ulonglong *)(pfVar6 + 10) =
         CONCAT44(fVar34 + (fVar42 * local_1ac[0] - fVar40 * local_1b0),
                  local_1b0 * fVar42 + local_1ac[0] * fVar40 + fVar29);
    *(undefined8 *)(pfVar6 + 0xc) = uVar20;
    pfVar6[0xe] = local_288;
    *(float **)(lVar4 + 0x40) = pfVar6 + 0xf;
    *(int *)(lVar4 + 0x34) = iVar16 + 3;
    if (0xffffff < uVar24) {
      local_148 = CONCAT44(fVar41,fVar39);
      FUN_26d058700(lVar4 + 0x50,&local_148);
      local_150 = CONCAT44(fVar44,fVar51);
      FUN_26d058700(lVar4 + 0x50,&local_150);
      local_158 = CONCAT44(fVar49,fVar48);
      FUN_26d058700(lVar4 + 0x50,&local_158);
      if (1 < *(int *)(lVar4 + 0x50)) {
        uVar54 = CONCAT44(uVar53,0x200);
        uVar20 = CONCAT44(uVar17,0x3fc00000);
        FUN_26ce9fd40(lVar4,*(undefined8 *)(lVar4 + 0x58),*(int *)(lVar4 + 0x50),uVar24,uVar20,
                      uVar54);
        uVar53 = (undefined4)((ulonglong)uVar54 >> 0x20);
        uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
      }
      *(undefined4 *)(lVar4 + 0x50) = 0;
    }
    fVar50 = 0.0;
    fVar52 = fVar8 - local_194;
    if (0.0 <= fVar52) {
      fVar50 = (float)(~-(uint)(fVar8 < fVar52) & (uint)fVar52 |
                      -(uint)(fVar8 < fVar52) & (uint)fVar8);
    }
    fVar52 = 0.0;
    if (0.0 <= local_190) {
      fVar52 = (float)(~-(uint)(fVar8 < local_190) & (uint)local_190 |
                      -(uint)(fVar8 < local_190) & (uint)fVar8);
    }
    fVar48 = (fVar39 - fVar48) * fVar52 + fVar48;
    fVar49 = (fVar41 - fVar49) * fVar52 + fVar49;
    local_188 = CONCAT44((fVar44 - fVar49) * fVar50 + fVar49,(fVar51 - fVar48) * fVar50 + fVar48);
  }
  fVar50 = DAT_26d08d6b8;
  if (local_21e != 0) {
    fVar50 = DAT_26d08d6b4;
  }
  fVar50 = fVar50 * fVar38;
  if ((uint)(int)(fVar47 + fVar50) < 0x40) {
    uVar21 = (uint)*(byte *)(*(longlong *)(lVar4 + 0x38) + 500 +
                            (ulonglong)(uint)(int)(fVar47 + fVar50));
  }
  else {
    fVar52 = *(float *)(*(longlong *)(lVar4 + 0x38) + 0x2c);
    if (fVar50 <= fVar52) {
      fVar52 = fVar50;
    }
    fVar52 = acosf(fVar8 - fVar52 / fVar50);
    fVar52 = ceilf(DAT_26d08d6c8 / fVar52);
    uVar21 = (int)fVar52 + 1U & 0xfffffffe;
    if (0x200 < (int)uVar21) {
      uVar21 = 0x200;
    }
    if ((int)uVar21 < 4) {
      uVar21 = 4;
    }
  }
  FUN_26cea1a00(lVar4,&local_188);
  uVar20 = CONCAT44(uVar17,uVar21);
  FUN_26cea5bf0(lVar4,&local_188,fVar50 + fVar8,uVar24,uVar20,CONCAT44(uVar53,fVar8));
  uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
  FUN_26cea5bf0(lVar4,&local_188);
  if (local_21f != 0) {
    fVar50 = *(float *)(*param_2 + 0xc);
    fVar52 = 0.0;
    if (0.0 <= fVar50) {
      fVar52 = (float)(~-(uint)(fVar8 < fVar50) & (uint)fVar50 |
                      -(uint)(fVar8 < fVar50) & (uint)fVar8);
    }
    uVar53 = 0;
    uStack_110 = CONCAT44(local_168._4_4_ + fVar31,fVar36 + fVar46);
    local_118 = CONCAT44(local_168._4_4_,fVar36);
    uVar20 = CONCAT44(uVar17,((fVar36 + fVar46) - fVar36) * DAT_26d08d5f8);
    FUN_26cf44e00(lVar4,local_118,uStack_110,0,uVar20,0,0,0);
    uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar25);
    FUN_26cea4340(lVar4,local_278,&uStack_110,uVar25,uVar20,
                  CONCAT44(uVar53,uVar25) & 0xffffffff00ffffff,uVar25 & 0xffffff);
    uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
    fVar31 = (fVar8 - fVar52) * fVar31 + local_168._4_4_ + DAT_26d08d5f8;
    FUN_26cf2d940(local_118,uStack_110,0);
    FUN_26ce95e70(lVar4,CONCAT44((float)(int)fVar31,fVar36 - fVar8),CONCAT44(fVar28,fVar28 + fVar8),
                  DAT_26d08d6f4 + fVar46,CONCAT44(uVar17,*(undefined4 *)(lVar9 + 0xc64)));
  }
  FUN_26cf4fac0();
  if (bVar23 != 0) {
    iVar16 = memcmp(local_128,param_2,local_268);
    if (iVar16 == 0) {
      bVar23 = 0;
    }
    else if (*(int *)(lVar9 + 0x1e60) != 0) {
      FUN_26cf23750();
    }
  }
  if (iVar2 == 0) {
    *(undefined4 *)(lVar9 + 0x25b8) = 0;
  }
  FUN_26cf4bb20();
  return bVar23;
}


/* Address: 26cf19ee0; Name: FUN_26cf19ee0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf19ee0(char *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar14;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar4 = DAT_26d15c080;
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  FUN_26cf21ba0(2,0);
  if ((param_1 != (char *)0x0) && (pcVar5 = param_1, param_1 != (char *)0xffffffffffffffff)) {
    do {
      if ((*pcVar5 == '\0') || ((*pcVar5 == '#' && (pcVar5[1] == '#')))) {
        if (pcVar5 <= param_1) goto LAB_26cf19f48;
        break;
      }
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 != (char *)0xffffffffffffffff);
    FUN_26cf4c820(param_1,pcVar5,0);
    FUN_26cf56cc0();
  }
LAB_26cf19f48:
  fVar11 = *(float *)(lVar4 + 0xca8);
  fVar11 = DAT_26d08da00 * *(float *)(lVar4 + 0x11a0) + fVar11 + fVar11;
  local_40 = CONCAT44(fVar11,fVar11);
  uVar9 = param_3 & 2;
  fVar11 = DAT_26d08da90;
  if ((param_3 & 2) == 0) {
    fVar11 = param_2[3];
  }
  fVar1 = param_2[2];
  fVar2 = *param_2;
  iVar7 = 0;
  fVar3 = param_2[1];
  local_38 = *(undefined8 *)param_2;
  uStack_30 = CONCAT44(fVar11,fVar1);
  if (0.0 <= fVar2) {
    iVar7 = (int)((float)(~-(uint)(DAT_26d08da90 < fVar2) & (uint)fVar2 |
                         (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar2)) * _DAT_26d08d9b8 +
                 DAT_26d08da50);
  }
  iVar6 = 0;
  if (0.0 <= fVar3) {
    iVar6 = (int)((float)(~-(uint)(DAT_26d08da90 < fVar3) & (uint)fVar3 |
                         (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar3)) * _DAT_26d08d9b8 +
                 DAT_26d08da50);
  }
  iVar10 = 0;
  if (0.0 <= fVar1) {
    iVar10 = (int)((float)(~-(uint)(DAT_26d08da90 < fVar1) & (uint)fVar1 |
                          (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar1)) * _DAT_26d08d9b8 +
                  DAT_26d08da50);
  }
  uVar8 = param_3 & 0x18007002 | 0x40;
  if ((param_3 & 2) == 0) {
    fVar11 = param_2[3];
    if (0.0 <= fVar11) {
      uVar9 = (uint)((float)(~-(uint)(DAT_26d08da90 < fVar11) & (uint)fVar11 |
                            (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar11)) * _DAT_26d08d9b8
                    + DAT_26d08da50);
    }
    FUN_26cf0b550("##preview",&local_38,uVar8,&local_40);
    FUN_26cf54960();
    if (((param_3 & 0x8000000) == 0) && ((param_3 & 0x18000000) != 0)) {
      FUN_26cf45e20("H: %.3f, S: %.3f, V: %.3f, A: %.3f",(double)*param_2,
                    SUB84((double)param_2[1],0),(double)param_2[2],(double)param_2[3]);
    }
    else {
      FUN_26cf45e20("#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)",iVar7,
                    iVar6,iVar10,CONCAT44(uVar12,uVar9),iVar7,iVar6,CONCAT44(uVar13,iVar10),
                    CONCAT44(uVar14,uVar9),(double)*param_2,(double)param_2[1],(double)param_2[2],
                    (double)param_2[3]);
    }
  }
  else {
    FUN_26cf0b550("##preview",&local_38,uVar8,&local_40);
    FUN_26cf54960();
    if (((param_3 & 0x8000000) == 0) && ((param_3 & 0x18000000) != 0)) {
      FUN_26cf45e20("H: %.3f, S: %.3f, V: %.3f",(double)*param_2,SUB84((double)param_2[1],0),
                    (double)param_2[2]);
    }
    else {
      FUN_26cf45e20("#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)",iVar7,iVar6,iVar10,
                    CONCAT44(uVar12,iVar7),iVar6,iVar10,(double)*param_2,(double)param_2[1],
                    (double)param_2[2]);
    }
  }
  FUN_26cf459b0();
  return;
}


/* Address: 26cf1a2d0; Name: FUN_26cf1a2d0; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_26cf1a2d0(int param_1,uint param_2,double *param_3,float param_4,double *param_5,
                       double *param_6,undefined8 param_7,uint param_8)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  longlong lVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined1 uVar18;
  undefined2 uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  double dVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined8 in_stack_ffffffffffffff18;
  uint local_8c [23];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  
  lVar14 = DAT_26d15c080;
  uVar7 = (uint)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  if (*(int *)(DAT_26d15c080 + 0x14fc) != param_1) {
    return 0;
  }
  if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
    if (*(char *)(DAT_26d15c080 + 0x108) == '\0') {
      FUN_26cf139d0(0,0);
      goto LAB_26cf1a477;
    }
  }
  else if (((*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) &&
           (*(int *)(DAT_26d15c080 + 0x1ff4) == param_1)) &&
          (*(char *)(DAT_26d15c080 + 0x1508) == '\0')) {
    FUN_26cf1f380();
LAB_26cf1a477:
    if (*(int *)(lVar14 + 0x14fc) != param_1) {
      return 0;
    }
  }
  lVar2 = DAT_26d15c080;
  if ((*(uint *)(lVar14 + 0x1e64) & 0x800) != 0 || (param_8 & 0x200000) != 0) {
    return 0;
  }
  if (9 < param_2) {
    return 0;
  }
  uVar6 = (int)param_8 >> 0x14;
  bVar16 = (byte)(param_8 >> 8);
  switch(param_2) {
  case 0:
    local_8c[0] = (uint)*(char *)param_3;
    iVar9 = 0x7f;
    if (param_6 != (double *)0x0) {
      iVar9 = (int)*(char *)param_6;
    }
    iVar8 = -0x80;
    if (param_5 != (double *)0x0) {
      iVar8 = (int)*(char *)param_5;
    }
    uVar7 = FUN_26cf1f7b0(local_8c,&switchD_26cf1a3cc::switchdataD_26d08d538,iVar8,iVar9,param_7,
                          param_8);
    cVar3 = (char)uVar7;
    break;
  case 1:
    uVar18 = 0xff;
    local_8c[0] = (uint)*(byte *)param_3;
    if (param_6 != (double *)0x0) {
      uVar18 = *(undefined1 *)param_6;
    }
    uVar4 = 0;
    if (param_5 != (double *)0x0) {
      uVar4 = *(undefined1 *)param_5;
    }
    uVar7 = FUN_26cf1fe80(local_8c,&switchD_26cf1a3cc::switchdataD_26d08d538,uVar4,uVar18,param_7,
                          param_8);
    cVar3 = (char)uVar7;
    break;
  case 2:
    local_8c[0] = (uint)*(short *)param_3;
    iVar9 = 0x7fff;
    if (param_6 != (double *)0x0) {
      iVar9 = (int)*(short *)param_6;
    }
    iVar8 = -0x8000;
    if (param_5 != (double *)0x0) {
      iVar8 = (int)*(short *)param_5;
    }
    uVar7 = FUN_26cf1f7b0(local_8c,&switchD_26cf1a3cc::switchdataD_26d08d538,iVar8,iVar9,param_7,
                          param_8);
    cVar3 = (char)uVar7;
    goto joined_r0x00026cf1a866;
  case 3:
    uVar19 = 0xffff;
    local_8c[0] = (uint)*(ushort *)param_3;
    if (param_6 != (double *)0x0) {
      uVar19 = *(undefined2 *)param_6;
    }
    uVar5 = 0;
    if (param_5 != (double *)0x0) {
      uVar5 = *(undefined2 *)param_5;
    }
    uVar7 = FUN_26cf1fe80(local_8c,&switchD_26cf1a3cc::switchdataD_26d08d538,uVar5,uVar19,param_7,
                          param_8);
    cVar3 = (char)uVar7;
joined_r0x00026cf1a866:
    if (cVar3 != '\0') {
      *(short *)param_3 = (short)local_8c[0];
      return (ulonglong)uVar7;
    }
    return (ulonglong)uVar7;
  case 4:
    fVar34 = NAN;
    if (param_6 != (double *)0x0) {
      fVar34 = *(float *)param_6;
    }
    fVar21 = -0.0;
    if (param_5 != (double *)0x0) {
      fVar21 = *(float *)param_5;
    }
    uVar10 = FUN_26cf1f7b0(param_3,&switchD_26cf1a3cc::switchdataD_26d08d538,fVar21,fVar34);
    return uVar10;
  case 5:
    fVar34 = -NAN;
    if (param_6 != (double *)0x0) {
      fVar34 = *(float *)param_6;
    }
    fVar21 = 0.0;
    if (param_5 != (double *)0x0) {
      fVar21 = *(float *)param_5;
    }
    uVar10 = FUN_26cf1fe80(param_3,&switchD_26cf1a3cc::switchdataD_26d08d538,fVar21,fVar34);
    return uVar10;
  case 6:
    uVar20 = uVar6 & 1;
    uVar10 = (ulonglong)uVar20;
    if (param_6 == (double *)0x0) {
      if (param_5 == (double *)0x0) {
        dVar26 = -0.0;
        dVar25 = NAN;
      }
      else {
        dVar26 = *param_5;
        dVar25 = NAN;
      }
LAB_26cf1b699:
      bVar16 = bVar16 & 1;
      bVar15 = bVar16 ^ 1;
      if (param_4 == 0.0) {
        bVar1 = true;
        param_4 = (float)((longlong)dVar25 - (longlong)dVar26) * *(float *)(DAT_26d15c080 + 0x2634);
      }
      else {
        bVar1 = true;
      }
    }
    else {
      dVar25 = *param_6;
      if (param_5 == (double *)0x0) {
        dVar26 = -0.0;
        goto LAB_26cf1b699;
      }
      dVar26 = *param_5;
      if (dVar25 != dVar26 && (longlong)dVar26 <= (longlong)dVar25) goto LAB_26cf1b699;
      if (dVar25 == dVar26) {
        fVar34 = (float)(longlong)dVar25;
        dVar25 = dVar26;
        if (fVar34 == 0.0) {
          if ((param_8 & 0x400) == 0) {
            bVar15 = 0;
            dVar25 = 0.0;
            bVar16 = 0;
            bVar1 = false;
            dVar26 = 0.0;
            goto LAB_26cf1a9a0;
          }
          dVar26 = 0.0;
          dVar25 = 0.0;
        }
        goto LAB_26cf1b699;
      }
      bVar15 = 0;
      bVar16 = 0;
      bVar1 = false;
    }
LAB_26cf1a9a0:
    if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
      if (((*(float *)(DAT_26d15c080 + 0x100) < _DAT_26d08d610) ||
          (*(float *)(DAT_26d15c080 + 0x104) < _DAT_26d08d610)) ||
         (fVar34 = DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0x90), uVar6 = -(uint)(fVar34 < 0.0),
         fVar34 = (float)((uint)*(float *)(DAT_26d15c080 + 0x90) & uVar6 | ~uVar6 & (uint)fVar34),
         *(float *)(DAT_26d15c080 + 0xbb4) < fVar34 * fVar34)) goto LAB_26cf1b740;
      fVar34 = *(float *)(DAT_26d15c080 + 0xec + uVar10 * 4);
      if (*(char *)(DAT_26d15c080 + 0x11e) == '\0') {
        if ((*(char *)(DAT_26d15c080 + 0x11d) != '\0') && ((param_8 & 0x800) == 0))
        goto LAB_26cf1bb96;
      }
      else if (((param_8 & 0x800) == 0) &&
              (fVar34 = fVar34 * _DAT_26d08d614, *(char *)(DAT_26d15c080 + 0x11d) != '\0')) {
LAB_26cf1bb96:
        fVar34 = fVar34 * DAT_26d08d60c;
      }
    }
    else if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
      if (*(int *)(DAT_26d15c080 + 0x2028) == 3) {
        if (*(char *)(DAT_26d15c080 + 0x944) != '\0') {
          cVar3 = FUN_26cf1ebc0(0x282,0);
          lVar14 = 0x83;
          uVar13 = 0x283;
          goto LAB_26cf1aa22;
        }
        if ((*(char *)(DAT_26d15c080 + 0x954) == '\0') || ((param_8 & 0x800) != 0))
        goto LAB_26cf1b9c7;
        cVar3 = FUN_26cf1ebc0(0x283,0);
LAB_26cf1c1f2:
        uVar10 = (ulonglong)(uVar6 & 1);
        fVar34 = DAT_26d08d60c;
joined_r0x00026cf1c1f4:
        if (cVar3 == '\0') {
LAB_26cf1b9c7:
          fVar34 = DAT_26d08d59c;
        }
      }
      else {
        if (*(char *)(DAT_26d15c080 + 0xa94) == '\0') {
          if ((*(char *)(DAT_26d15c080 + 0xaa4) == '\0') || ((param_8 & 0x800) != 0))
          goto LAB_26cf1b9c7;
          uVar13 = 0x2000;
LAB_26cf1c1b7:
          cVar3 = FUN_26cf1ebc0(uVar13,0);
          goto LAB_26cf1c1f2;
        }
        cVar3 = FUN_26cf1ebc0(0x1000,0);
        lVar14 = 0x98;
        uVar13 = 0x2000;
LAB_26cf1aa22:
        uVar10 = (ulonglong)(uVar6 & 1);
        fVar34 = DAT_26d08d600;
        if (*(char *)(lVar14 * 0x10 + 0x124 + lVar2) == '\0') {
          if ((param_8 & 0x800) != 0) goto LAB_26cf1b9c7;
          goto joined_r0x00026cf1c1f4;
        }
        if ((param_8 & 0x800) != 0) goto LAB_26cf1b9c7;
        if (cVar3 == '\0') goto LAB_26cf1c1b7;
      }
      fVar21 = DAT_26d08d59c;
      uVar20 = (uint)uVar10;
      fVar22 = (float)FUN_26cf3e440(uVar10);
      fVar34 = fVar34 * fVar22;
      uVar6 = -(uint)(fVar21 <= param_4);
      param_4 = (float)((uint)param_4 & uVar6 | ~uVar6 & (uint)fVar21);
    }
    else {
LAB_26cf1b740:
      fVar34 = 0.0;
    }
    fVar34 = fVar34 * param_4;
    if (uVar20 != 0) {
      fVar34 = (float)((uint)fVar34 ^ DAT_26d08d5b0);
    }
    if (((param_8 & 0x20) != 0) && (_DAT_26d08d618 < (float)((longlong)dVar25 - (longlong)dVar26)))
    {
      fVar34 = fVar34 / (float)((longlong)dVar25 - (longlong)dVar26);
    }
    if (((bVar15 != 0) &&
        ((((longlong)dVar25 <= (longlong)*param_3 && (0.0 < fVar34)) ||
         (((longlong)*param_3 <= (longlong)dVar26 && (fVar34 < 0.0)))))) ||
       (*(char *)(lVar2 + 0x1508) != '\0')) {
LAB_26cf1a710:
      *(undefined4 *)(lVar2 + 0x2630) = 0;
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      return 0;
    }
    if (fVar34 == 0.0) {
      if (*(char *)(lVar2 + 0x262d) == '\0') {
        return 0;
      }
    }
    else {
      *(float *)(lVar2 + 0x2630) = *(float *)(lVar2 + 0x2630) + fVar34;
    }
    dVar33 = *param_3;
    if ((param_8 & 0x20) == 0) {
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      lVar14 = (longlong)*(float *)(lVar2 + 0x2630);
      dVar11 = (double)((longlong)dVar33 + lVar14);
      fVar21 = *(float *)(lVar2 + 0x2630) - (float)lVar14;
    }
    else {
      auVar27._0_8_ = FUN_26cf364d0(dVar33,dVar26,dVar25,dVar33,(ulonglong)uVar7 << 0x20);
      auVar27._8_8_ = extraout_XMM0_Qb;
      fVar21 = *(float *)(lVar2 + 0x2630);
      auVar28._4_12_ = auVar27._4_12_;
      auVar28._0_4_ = (float)auVar27._0_8_ + fVar21;
      dVar11 = (double)FUN_26cf37e80(auVar28._0_8_,dVar26,dVar25);
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      fVar22 = (float)FUN_26cf364d0(dVar11,dVar26);
      fVar21 = fVar21 - (fVar22 - (float)auVar27._0_8_);
    }
    *(float *)(lVar2 + 0x2630) = fVar21;
    if (dVar33 == dVar11) {
      return 0;
    }
    if (!bVar1) goto LAB_26cf1ac83;
    if (bVar16 == 0) {
      dVar12 = dVar25;
      if ((longlong)dVar11 < (longlong)dVar26) {
        if (((longlong)dVar26 <= (longlong)dVar25) &&
           (dVar12 = dVar26, dVar11 = dVar26, (longlong)dVar26 < (longlong)dVar33)) {
joined_r0x00026cf1c3da:
          dVar12 = dVar25;
          if (fVar34 <= 0.0) goto LAB_26cf1ac83;
        }
      }
      else if ((longlong)dVar33 < (longlong)dVar11) {
        if (fVar34 < 0.0) {
          dVar12 = dVar26;
          if ((longlong)dVar25 <= (longlong)dVar26) {
            dVar12 = dVar25;
          }
        }
        else if ((longlong)dVar11 <= (longlong)dVar25) goto LAB_26cf1ac83;
      }
      else if ((longlong)dVar11 <= (longlong)dVar25) goto joined_r0x00026cf1c3da;
    }
    else {
      if ((longlong)dVar11 < (longlong)dVar26) {
        dVar11 = (double)((longlong)dVar11 + 1 + ((longlong)dVar25 - (longlong)dVar26));
        dVar12 = dVar11;
        if ((longlong)dVar11 <= (longlong)dVar25) goto LAB_26cf1ac7a;
      }
      else if ((longlong)dVar11 <= (longlong)dVar25) goto LAB_26cf1ac83;
      dVar12 = (double)((longlong)dVar11 - (((longlong)dVar25 - (longlong)dVar26) + 1));
    }
LAB_26cf1ac7a:
    dVar11 = dVar12;
    if (dVar33 == dVar12) {
      return 0;
    }
LAB_26cf1ac83:
    *param_3 = dVar11;
    return 1;
  case 7:
    uVar7 = uVar6 & 1;
    uVar10 = (ulonglong)uVar7;
    if (param_6 == (double *)0x0) {
      dVar25 = 0.0;
      if (param_5 != (double *)0x0) {
        dVar25 = *param_5;
      }
      dVar26 = -NAN;
LAB_26cf1b6ee:
      bVar16 = bVar16 & 1;
      bVar15 = bVar16 ^ 1;
      if (param_4 == 0.0) {
        param_4 = (float)(ulonglong)((longlong)dVar26 - (longlong)dVar25) *
                  *(float *)(DAT_26d15c080 + 0x2634);
        bVar1 = true;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      dVar26 = *param_6;
      if (param_5 != (double *)0x0) {
        dVar25 = *param_5;
        if ((ulonglong)dVar26 <= (ulonglong)dVar25) {
          if (dVar26 != dVar25) {
            bVar15 = 0;
            bVar16 = 0;
            bVar1 = false;
            goto LAB_26cf1acd3;
          }
          dVar26 = dVar25;
          if ((float)(ulonglong)dVar25 == 0.0) goto LAB_26cf1ba97;
        }
        goto LAB_26cf1b6ee;
      }
      if (dVar26 != 0.0) {
        dVar25 = 0.0;
        goto LAB_26cf1b6ee;
      }
LAB_26cf1ba97:
      if ((param_8 & 0x400) != 0) {
        dVar25 = 0.0;
        dVar26 = 0.0;
        goto LAB_26cf1b6ee;
      }
      bVar15 = 0;
      dVar26 = 0.0;
      bVar16 = 0;
      bVar1 = false;
      dVar25 = 0.0;
    }
LAB_26cf1acd3:
    if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
      if (((*(float *)(DAT_26d15c080 + 0x100) < _DAT_26d08d610) ||
          (*(float *)(DAT_26d15c080 + 0x104) < _DAT_26d08d610)) ||
         (fVar34 = DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0x90), uVar6 = -(uint)(fVar34 < 0.0),
         fVar34 = (float)((uint)*(float *)(DAT_26d15c080 + 0x90) & uVar6 | ~uVar6 & (uint)fVar34),
         *(float *)(DAT_26d15c080 + 0xbb4) < fVar34 * fVar34)) goto LAB_26cf1b760;
      fVar34 = *(float *)(DAT_26d15c080 + 0xec + uVar10 * 4);
      if (*(char *)(DAT_26d15c080 + 0x11e) == '\0') {
        if ((*(char *)(DAT_26d15c080 + 0x11d) != '\0') && ((param_8 & 0x800) == 0))
        goto LAB_26cf1bdd4;
      }
      else if (((param_8 & 0x800) == 0) &&
              (fVar34 = fVar34 * _DAT_26d08d614, *(char *)(DAT_26d15c080 + 0x11d) != '\0')) {
LAB_26cf1bdd4:
        fVar34 = fVar34 * DAT_26d08d60c;
      }
    }
    else if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
      if (*(int *)(DAT_26d15c080 + 0x2028) == 3) {
        if (*(char *)(DAT_26d15c080 + 0x944) != '\0') {
          cVar3 = FUN_26cf1ebc0(0x282,0);
          lVar14 = 0x83;
          uVar13 = 0x283;
          goto LAB_26cf1ad55;
        }
        if ((*(char *)(DAT_26d15c080 + 0x954) == '\0') || ((param_8 & 0x800) != 0))
        goto LAB_26cf1ba06;
        cVar3 = FUN_26cf1ebc0(0x283,0);
LAB_26cf1c0b7:
        uVar10 = (ulonglong)(uVar6 & 1);
        fVar34 = DAT_26d08d60c;
joined_r0x00026cf1c0b9:
        if (cVar3 == '\0') {
LAB_26cf1ba06:
          fVar34 = DAT_26d08d59c;
        }
      }
      else {
        if (*(char *)(DAT_26d15c080 + 0xa94) == '\0') {
          if ((*(char *)(DAT_26d15c080 + 0xaa4) == '\0') || ((param_8 & 0x800) != 0))
          goto LAB_26cf1ba06;
          uVar13 = 0x2000;
LAB_26cf1c07c:
          cVar3 = FUN_26cf1ebc0(uVar13,0);
          goto LAB_26cf1c0b7;
        }
        cVar3 = FUN_26cf1ebc0(0x1000,0);
        lVar14 = 0x98;
        uVar13 = 0x2000;
LAB_26cf1ad55:
        uVar10 = (ulonglong)(uVar6 & 1);
        fVar34 = DAT_26d08d600;
        if (*(char *)(lVar14 * 0x10 + 0x124 + lVar2) == '\0') {
          if ((param_8 & 0x800) != 0) goto LAB_26cf1ba06;
          goto joined_r0x00026cf1c0b9;
        }
        if ((param_8 & 0x800) != 0) goto LAB_26cf1ba06;
        if (cVar3 == '\0') goto LAB_26cf1c07c;
      }
      fVar21 = DAT_26d08d59c;
      uVar7 = (uint)uVar10;
      fVar22 = (float)FUN_26cf3e440(uVar10);
      fVar34 = fVar34 * fVar22;
      uVar6 = -(uint)(fVar21 <= param_4);
      param_4 = (float)((uint)param_4 & uVar6 | ~uVar6 & (uint)fVar21);
    }
    else {
LAB_26cf1b760:
      fVar34 = 0.0;
    }
    fVar34 = fVar34 * param_4;
    if (uVar7 != 0) {
      fVar34 = (float)((uint)fVar34 ^ DAT_26d08d5b0);
    }
    if (((param_8 & 0x20) != 0) &&
       (_DAT_26d08d618 < (float)(ulonglong)((longlong)dVar26 - (longlong)dVar25))) {
      fVar34 = fVar34 / (float)(ulonglong)((longlong)dVar26 - (longlong)dVar25);
    }
    if (((bVar15 != 0) &&
        ((((ulonglong)dVar26 <= (ulonglong)*param_3 && (0.0 < fVar34)) ||
         (((ulonglong)*param_3 <= (ulonglong)dVar25 && (fVar34 < 0.0)))))) ||
       (*(char *)(lVar2 + 0x1508) != '\0')) goto LAB_26cf1a710;
    if (fVar34 == 0.0) {
      if (*(char *)(lVar2 + 0x262d) == '\0') {
        return 0;
      }
    }
    else {
      *(float *)(lVar2 + 0x2630) = *(float *)(lVar2 + 0x2630) + fVar34;
    }
    dVar11 = *param_3;
    dVar33 = dVar25;
    if ((param_8 & 0x20) == 0) {
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      lVar14 = (longlong)*(float *)(lVar2 + 0x2630);
      dVar33 = (double)(lVar14 + (longlong)dVar11);
      fVar21 = *(float *)(lVar2 + 0x2630) - (float)lVar14;
    }
    else {
      fVar22 = (float)FUN_26cf36ab0(dVar11,dVar25);
      fVar21 = *(float *)(lVar2 + 0x2630);
      fVar23 = fVar22 + fVar21;
      if (((0.0 < fVar23) && (dVar26 != dVar25)) && (dVar33 = dVar26, fVar23 < DAT_26d08d59c)) {
        dVar33 = DAT_26d08d650;
        if (DAT_26d08d650 <= (double)(ulonglong)dVar25) {
          dVar33 = (double)(ulonglong)dVar25;
        }
        uVar37 = SUB84(dVar33,0);
        uVar38 = (undefined4)((ulonglong)dVar33 >> 0x20);
        dVar12 = DAT_26d08d650;
        if (DAT_26d08d650 <= (double)(ulonglong)dVar26) {
          dVar12 = (double)(ulonglong)dVar26;
        }
        if ((ulonglong)dVar26 < (ulonglong)dVar25) {
          fVar23 = DAT_26d08d59c - fVar23;
          uVar37 = SUB84(dVar12,0);
          uVar38 = (undefined4)((ulonglong)dVar12 >> 0x20);
          dVar12 = dVar33;
        }
        dVar33 = pow(dVar12 / (double)CONCAT44(uVar38,uVar37),(double)fVar23);
        dVar33 = dVar33 * (double)CONCAT44(uVar38,uVar37);
        if (DAT_26d08d5f0 <= dVar33) {
          dVar33 = -(double)(longlong)(dVar33 - DAT_26d08d5f0);
        }
        else {
          dVar33 = (double)(longlong)dVar33;
        }
      }
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      fVar23 = (float)FUN_26cf36ab0(dVar33,dVar25);
      fVar21 = fVar21 - (fVar23 - fVar22);
    }
    *(float *)(lVar2 + 0x2630) = fVar21;
    if (dVar11 == dVar33) {
      return 0;
    }
    if (!bVar1) goto LAB_26cf1b06c;
    if (bVar16 == 0) {
      dVar12 = dVar26;
      if ((ulonglong)dVar33 < (ulonglong)dVar25) {
        if (((ulonglong)dVar25 <= (ulonglong)dVar26) &&
           (dVar12 = dVar25, dVar33 = dVar25, (ulonglong)dVar25 < (ulonglong)dVar11)) {
joined_r0x00026cf1c3a4:
          dVar12 = dVar26;
          if (fVar34 <= 0.0) goto LAB_26cf1b06c;
        }
      }
      else if ((ulonglong)dVar11 < (ulonglong)dVar33) {
        if (fVar34 < 0.0) {
          dVar12 = dVar25;
          if ((ulonglong)dVar26 <= (ulonglong)dVar25) {
            dVar12 = dVar26;
          }
        }
        else if ((ulonglong)dVar33 <= (ulonglong)dVar26) goto LAB_26cf1b06c;
      }
      else if ((ulonglong)dVar33 <= (ulonglong)dVar26) goto joined_r0x00026cf1c3a4;
    }
    else {
      if ((ulonglong)dVar33 < (ulonglong)dVar25) {
        dVar33 = (double)((longlong)dVar33 + (((longlong)dVar26 + 1) - (longlong)dVar25));
        dVar12 = dVar33;
        if ((ulonglong)dVar33 <= (ulonglong)dVar26) goto LAB_26cf1b063;
      }
      else if ((ulonglong)dVar33 <= (ulonglong)dVar26) goto LAB_26cf1b06c;
      dVar12 = (double)((longlong)dVar33 + (((longlong)dVar25 + -1) - (longlong)dVar26));
    }
LAB_26cf1b063:
    dVar33 = dVar12;
    if (dVar11 == dVar12) {
      return 0;
    }
LAB_26cf1b06c:
    *param_3 = dVar33;
    return 1;
  case 8:
    uVar6 = uVar6 & 1;
    fVar34 = DAT_26d08d634;
    if (param_6 == (double *)0x0) {
      fVar21 = DAT_26d08d630;
      if (param_5 == (double *)0x0) {
        bVar1 = true;
        bVar15 = bVar16 & 1;
        bVar17 = bVar15 ^ 1;
        goto LAB_26cf1b121;
      }
LAB_26cf1b0a5:
      fVar34 = *(float *)param_5;
      if (fVar34 < fVar21) {
LAB_26cf1b7e1:
        bVar15 = bVar16 & 1;
        bVar17 = bVar15 ^ 1;
        if ((param_4 != 0.0) || (fVar22 = fVar21 - fVar34, DAT_26d08d630 <= fVar22)) {
          bVar1 = true;
        }
        else {
LAB_26cf1b10a:
          bVar15 = bVar16 & 1;
          param_4 = fVar22 * *(float *)(DAT_26d15c080 + 0x2634);
          bVar1 = true;
          bVar17 = bVar15 ^ 1;
        }
      }
      else {
        if (fVar34 == fVar21) {
          if (fVar34 != 0.0) goto LAB_26cf1b7e1;
          if ((param_8 & 0x400) != 0) {
            bVar15 = bVar16 & 1;
            if (param_4 == 0.0) {
              fVar22 = fVar21 - fVar34;
              goto LAB_26cf1b10a;
            }
            bVar1 = true;
            bVar17 = bVar15 ^ 1;
            goto LAB_26cf1b121;
          }
        }
        bVar17 = 0;
        bVar15 = 0;
        bVar1 = false;
      }
    }
    else {
      fVar21 = *(float *)param_6;
      if (param_5 != (double *)0x0) goto LAB_26cf1b0a5;
      if (DAT_26d08d634 < fVar21) goto LAB_26cf1b7e1;
      if (fVar21 == DAT_26d08d634) {
        fVar22 = 0.0;
        bVar15 = bVar16 & 1;
        fVar34 = fVar21;
        if (param_4 != 0.0) {
          bVar1 = true;
          bVar17 = bVar15 ^ 1;
          goto LAB_26cf1b121;
        }
        goto LAB_26cf1b10a;
      }
      bVar17 = 0;
      bVar15 = 0;
      bVar1 = false;
    }
LAB_26cf1b121:
    if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
      if (((*(float *)(DAT_26d15c080 + 0x100) < _DAT_26d08d610) ||
          (*(float *)(DAT_26d15c080 + 0x104) < _DAT_26d08d610)) ||
         (fVar22 = DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0x90), uVar7 = -(uint)(fVar22 < 0.0),
         fVar22 = (float)((uint)*(float *)(DAT_26d15c080 + 0x90) & uVar7 | ~uVar7 & (uint)fVar22),
         *(float *)(DAT_26d15c080 + 0xbb4) < fVar22 * fVar22)) goto LAB_26cf1b770;
      fVar22 = *(float *)(DAT_26d15c080 + 0xec + (ulonglong)uVar6 * 4);
      if (*(char *)(DAT_26d15c080 + 0x11e) == '\0') {
        if ((*(char *)(DAT_26d15c080 + 0x11d) != '\0') && ((param_8 & 0x800) == 0))
        goto LAB_26cf1bd14;
      }
      else if (((param_8 & 0x800) == 0) &&
              (fVar22 = fVar22 * _DAT_26d08d614, *(char *)(DAT_26d15c080 + 0x11d) != '\0')) {
LAB_26cf1bd14:
        fVar22 = fVar22 * DAT_26d08d60c;
      }
    }
    else if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
      uVar7 = FUN_26ce87980(param_7,3);
      if (*(int *)(lVar2 + 0x2028) == 3) {
        if (*(char *)(lVar2 + 0x944) != '\0') {
          cVar3 = FUN_26cf1ebc0(0x282,0);
          lVar14 = 0x83;
          uVar13 = 0x283;
          goto LAB_26cf1b1d2;
        }
        if ((*(char *)(lVar2 + 0x954) == '\0') || ((param_8 & 0x800) != 0)) goto LAB_26cf1b9e8;
        cVar3 = FUN_26cf1ebc0(0x283,0);
        fVar22 = DAT_26d08d60c;
joined_r0x00026cf1c2c7:
        if (cVar3 == '\0') goto LAB_26cf1b9e8;
      }
      else {
        if (*(char *)(lVar2 + 0xa94) == '\0') {
          if ((*(char *)(lVar2 + 0xaa4) != '\0') && ((param_8 & 0x800) == 0)) {
            uVar13 = 0x2000;
LAB_26cf1c28c:
            cVar3 = FUN_26cf1ebc0(uVar13,0);
            fVar22 = DAT_26d08d60c;
            goto joined_r0x00026cf1c2c7;
          }
        }
        else {
          cVar3 = FUN_26cf1ebc0(0x1000,0);
          lVar14 = 0x98;
          uVar13 = 0x2000;
LAB_26cf1b1d2:
          fVar22 = DAT_26d08d600;
          if (*(char *)(lVar14 * 0x10 + 0x124 + lVar2) == '\0') {
            if ((param_8 & 0x800) == 0) goto joined_r0x00026cf1c2c7;
          }
          else if ((param_8 & 0x800) == 0) {
            if (cVar3 == '\0') goto LAB_26cf1c28c;
            goto LAB_26cf1b202;
          }
        }
LAB_26cf1b9e8:
        fVar22 = DAT_26d08d59c;
      }
LAB_26cf1b202:
      fVar23 = (float)FUN_26cf3e440(uVar6);
      fVar22 = fVar22 * fVar23;
      fVar23 = DAT_26d08d638;
      if (-1 < (int)uVar7) {
        if ((int)uVar7 < 10) {
          fVar23 = *(float *)(&DAT_26d129f80 + (ulonglong)uVar7 * 4);
        }
        else {
          fVar23 = powf(DAT_26d08d60c,(float)(int)-uVar7);
        }
      }
      param_4 = (float)((uint)param_4 & -(uint)(fVar23 <= param_4) |
                       ~-(uint)(fVar23 <= param_4) & (uint)fVar23);
    }
    else {
LAB_26cf1b770:
      fVar22 = 0.0;
    }
    param_4 = param_4 * fVar22;
    if (uVar6 != 0) {
      param_4 = (float)((uint)param_4 ^ DAT_26d08d5b0);
    }
    if ((((param_8 & 0x20) != 0) && (fVar22 = fVar21 - fVar34, fVar22 < DAT_26d08d630)) &&
       (_DAT_26d08d618 < fVar22)) {
      param_4 = param_4 / fVar22;
    }
    if (((bVar17 != 0) &&
        (((fVar21 <= *(float *)param_3 && (0.0 < param_4)) ||
         ((*(float *)param_3 <= fVar34 && (param_4 < 0.0)))))) ||
       (*(char *)(lVar2 + 0x1508) != '\0')) goto LAB_26cf1a710;
    if (param_4 == 0.0) {
      if (*(char *)(lVar2 + 0x262d) == '\0') {
        return 0;
      }
    }
    else {
      *(undefined1 *)(lVar2 + 0x262d) = 1;
      *(float *)(lVar2 + 0x2630) = param_4 + *(float *)(lVar2 + 0x2630);
    }
    fVar22 = *(float *)param_3;
    if ((param_8 & 0x20) == 0) {
      fVar23 = *(float *)(lVar2 + 0x2630);
      fVar24 = fVar22 + fVar23;
      if ((param_8 & 0x40) == 0) {
        fVar24 = (float)FUN_26cf3ba00(param_7);
        fVar22 = *(float *)param_3;
        fVar23 = *(float *)(lVar2 + 0x2630);
      }
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      fVar23 = fVar23 - (fVar24 - fVar22);
    }
    else {
      iVar9 = FUN_26ce87980(param_7,3);
      powf(DAT_26d08d600,(float)iVar9);
      auVar29._0_8_ = FUN_26cf356f0();
      auVar29._8_8_ = extraout_XMM0_Qb_00;
      auVar30._4_12_ = auVar29._4_12_;
      auVar30._0_4_ = (float)auVar29._0_8_ + *(float *)(lVar2 + 0x2630);
      fVar24 = (float)FUN_26cf37360(auVar30._0_8_);
      if ((param_8 & 0x40) == 0) {
        fVar24 = (float)FUN_26cf3ba00(param_7);
      }
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      fVar22 = (float)FUN_26cf356f0();
      fVar23 = *(float *)(lVar2 + 0x2630) - (fVar22 - (float)auVar29._0_8_);
    }
    *(float *)(lVar2 + 0x2630) = fVar23;
    if (fVar24 == 0.0) {
      fVar24 = 0.0;
    }
    if (*(float *)param_3 == fVar24) {
      return 0;
    }
    if (!bVar1) goto LAB_26cf1b494;
    if (bVar15 == 0) {
      if (fVar34 <= fVar24) {
        fVar34 = fVar24;
      }
      fVar24 = fVar21;
      if (fVar34 <= fVar21) {
        fVar24 = fVar34;
      }
    }
    else {
      if (fVar34 <= fVar24) {
        if (fVar24 <= fVar21) goto LAB_26cf1b494;
      }
      else {
        fVar24 = fVar24 + (fVar21 - fVar34) + 0.0;
        if (fVar24 <= fVar21) goto LAB_26cf1b489;
      }
      fVar24 = fVar24 - ((fVar21 - fVar34) + 0.0);
    }
LAB_26cf1b489:
    if (*(float *)param_3 == fVar24) {
      return 0;
    }
LAB_26cf1b494:
    *(float *)param_3 = fVar24;
    return 1;
  case 9:
    uVar6 = uVar6 & 1;
    uVar37 = SUB84(DAT_26d08d648,0);
    uVar38 = (undefined4)((ulonglong)DAT_26d08d648 >> 0x20);
    if (param_6 == (double *)0x0) {
      uVar35 = (undefined4)DAT_26d08d640;
      uVar36 = (undefined4)((ulonglong)DAT_26d08d640 >> 0x20);
      if (param_5 == (double *)0x0) {
LAB_26cf1b945:
        bVar1 = true;
        bVar15 = bVar16 & 1;
        bVar17 = bVar15 ^ 1;
        goto LAB_26cf1a54c;
      }
LAB_26cf1a4be:
      dVar25 = *param_5;
      uVar37 = SUB84(dVar25,0);
      uVar38 = (undefined4)((ulonglong)dVar25 >> 0x20);
      if (dVar25 <= (double)CONCAT44(uVar36,uVar35) && (double)CONCAT44(uVar36,uVar35) != dVar25) {
LAB_26cf1b87a:
        bVar15 = bVar16 & 1;
        bVar17 = bVar15 ^ 1;
        if ((param_4 != 0.0) ||
           (dVar25 = (double)CONCAT44(uVar36,uVar35) - dVar25, DAT_26d08d658 <= dVar25)) {
          bVar1 = true;
        }
        else {
LAB_26cf1a52c:
          bVar15 = bVar16 & 1;
          bVar1 = true;
          bVar17 = bVar15 ^ 1;
          param_4 = (float)((double)*(float *)(DAT_26d15c080 + 0x2634) * dVar25);
        }
      }
      else {
        if (dVar25 == (double)CONCAT44(uVar36,uVar35)) {
          if (dVar25 != 0.0) goto LAB_26cf1b87a;
          if ((param_8 & 0x400) != 0) {
            bVar15 = bVar16 & 1;
            if (param_4 == 0.0) {
              dVar25 = (double)CONCAT44(uVar36,uVar35) - dVar25;
              goto LAB_26cf1a52c;
            }
            bVar1 = true;
            bVar17 = bVar15 ^ 1;
            goto LAB_26cf1a54c;
          }
        }
        bVar17 = 0;
        bVar15 = 0;
        bVar1 = false;
      }
    }
    else {
      dVar25 = *param_6;
      uVar35 = SUB84(dVar25,0);
      uVar36 = (undefined4)((ulonglong)dVar25 >> 0x20);
      if (param_5 != (double *)0x0) goto LAB_26cf1a4be;
      if (DAT_26d08d648 < dVar25) goto LAB_26cf1b945;
      if (dVar25 == DAT_26d08d648) {
        bVar15 = bVar16 & 1;
        dVar25 = 0.0;
        uVar37 = uVar35;
        uVar38 = uVar36;
        if (param_4 != 0.0) {
          bVar1 = true;
          bVar17 = bVar15 ^ 1;
          goto LAB_26cf1a54c;
        }
        goto LAB_26cf1a52c;
      }
      bVar17 = 0;
      bVar15 = 0;
      bVar1 = false;
    }
LAB_26cf1a54c:
    if (*(int *)(DAT_26d15c080 + 0x151c) == 1) {
      if (((*(float *)(DAT_26d15c080 + 0x100) < _DAT_26d08d610) ||
          (*(float *)(DAT_26d15c080 + 0x104) < _DAT_26d08d610)) ||
         (fVar34 = DAT_26d08d5f8 * *(float *)(DAT_26d15c080 + 0x90), uVar7 = -(uint)(fVar34 < 0.0),
         fVar34 = (float)((uint)*(float *)(DAT_26d15c080 + 0x90) & uVar7 | ~uVar7 & (uint)fVar34),
         *(float *)(DAT_26d15c080 + 0xbb4) < fVar34 * fVar34)) goto LAB_26cf1b750;
      fVar34 = *(float *)(DAT_26d15c080 + 0xec + (ulonglong)uVar6 * 4);
      if (*(char *)(DAT_26d15c080 + 0x11e) == '\0') {
        if ((*(char *)(DAT_26d15c080 + 0x11d) != '\0') && ((param_8 & 0x800) == 0))
        goto LAB_26cf1bc54;
      }
      else if (((param_8 & 0x800) == 0) &&
              (fVar34 = fVar34 * _DAT_26d08d614, *(char *)(DAT_26d15c080 + 0x11d) != '\0')) {
LAB_26cf1bc54:
        fVar34 = fVar34 * DAT_26d08d60c;
      }
    }
    else if (*(int *)(DAT_26d15c080 + 0x151c) - 2U < 2) {
      uVar7 = FUN_26ce87980(param_7,3);
      if (*(int *)(lVar2 + 0x2028) == 3) {
        if (*(char *)(lVar2 + 0x944) != '\0') {
          cVar3 = FUN_26cf1ebc0(0x282,0);
          lVar14 = 0x83;
          uVar13 = 0x283;
          goto LAB_26cf1a5fd;
        }
        if ((*(char *)(lVar2 + 0x954) == '\0') || ((param_8 & 0x800) != 0)) goto LAB_26cf1b9a9;
        cVar3 = FUN_26cf1ebc0(0x283,0);
        fVar34 = DAT_26d08d60c;
joined_r0x00026cf1b9a3:
        if (cVar3 == '\0') goto LAB_26cf1b9a9;
      }
      else {
        if (*(char *)(lVar2 + 0xa94) == '\0') {
          if ((*(char *)(lVar2 + 0xaa4) != '\0') && ((param_8 & 0x800) == 0)) {
            uVar13 = 0x2000;
LAB_26cf1c151:
            cVar3 = FUN_26cf1ebc0(uVar13,0);
            fVar34 = DAT_26d08d60c;
            goto joined_r0x00026cf1b9a3;
          }
        }
        else {
          cVar3 = FUN_26cf1ebc0(0x1000,0);
          lVar14 = 0x98;
          uVar13 = 0x2000;
LAB_26cf1a5fd:
          fVar34 = DAT_26d08d600;
          if (*(char *)(lVar14 * 0x10 + 0x124 + lVar2) == '\0') {
            if ((param_8 & 0x800) == 0) goto joined_r0x00026cf1b9a3;
          }
          else if ((param_8 & 0x800) == 0) {
            if (cVar3 == '\0') goto LAB_26cf1c151;
            goto LAB_26cf1a62d;
          }
        }
LAB_26cf1b9a9:
        fVar34 = DAT_26d08d59c;
      }
LAB_26cf1a62d:
      fVar21 = (float)FUN_26cf3e440(uVar6);
      fVar34 = fVar34 * fVar21;
      fVar21 = DAT_26d08d638;
      if (-1 < (int)uVar7) {
        if ((int)uVar7 < 10) {
          fVar21 = *(float *)(&DAT_26d129f80 + (ulonglong)uVar7 * 4);
        }
        else {
          fVar21 = powf(DAT_26d08d60c,(float)(int)-uVar7);
        }
      }
      param_4 = (float)((uint)param_4 & -(uint)(fVar21 <= param_4) |
                       ~-(uint)(fVar21 <= param_4) & (uint)fVar21);
    }
    else {
LAB_26cf1b750:
      fVar34 = 0.0;
    }
    param_4 = param_4 * fVar34;
    if (uVar6 != 0) {
      param_4 = (float)((uint)param_4 ^ DAT_26d08d5b0);
    }
    if ((((param_8 & 0x20) != 0) &&
        (dVar25 = (double)CONCAT44(uVar36,uVar35) - (double)CONCAT44(uVar38,uVar37),
        dVar25 < DAT_26d08d658)) && (_DAT_26d08d660 < dVar25)) {
      param_4 = param_4 / (float)dVar25;
    }
    if (((bVar17 != 0) &&
        ((((double)CONCAT44(uVar36,uVar35) <= *param_3 && (0.0 < param_4)) ||
         ((*param_3 <= (double)CONCAT44(uVar38,uVar37) && (param_4 < 0.0)))))) ||
       (*(char *)(lVar2 + 0x1508) != '\0')) goto LAB_26cf1a710;
    if (param_4 == 0.0) {
      if (*(char *)(lVar2 + 0x262d) == '\0') {
        return 0;
      }
    }
    else {
      *(undefined1 *)(lVar2 + 0x262d) = 1;
      *(float *)(lVar2 + 0x2630) = param_4 + *(float *)(lVar2 + 0x2630);
    }
    dVar25 = *param_3;
    if ((param_8 & 0x20) == 0) {
      fVar34 = *(float *)(lVar2 + 0x2630);
      dVar26 = (double)fVar34 + dVar25;
      if ((param_8 & 0x40) == 0) {
        dVar26 = (double)FUN_26cf3b8a0(param_7,dVar26);
        dVar25 = *param_3;
        fVar34 = *(float *)(lVar2 + 0x2630);
      }
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      fVar34 = fVar34 - (float)(dVar26 - dVar25);
    }
    else {
      iVar9 = FUN_26ce87980(param_7,3);
      powf(DAT_26d08d600,(float)iVar9);
      auVar31._0_8_ = FUN_26cf34f70(dVar25,CONCAT44(uVar38,uVar37),CONCAT44(uVar36,uVar35));
      auVar31._8_8_ = extraout_XMM0_Qb_01;
      auVar32._4_12_ = auVar31._4_12_;
      auVar32._0_4_ = (float)auVar31._0_8_ + *(float *)(lVar2 + 0x2630);
      dVar26 = (double)FUN_26cf36dd0(auVar32._0_8_,CONCAT44(uVar38,uVar37),CONCAT44(uVar36,uVar35));
      if ((param_8 & 0x40) == 0) {
        dVar26 = (double)FUN_26cf3b8a0(param_7,dVar26);
      }
      *(undefined1 *)(lVar2 + 0x262d) = 0;
      fVar34 = (float)FUN_26cf34f70(dVar26,CONCAT44(uVar38,uVar37),CONCAT44(uVar36,uVar35));
      dVar25 = *param_3;
      fVar34 = *(float *)(lVar2 + 0x2630) - (fVar34 - (float)auVar31._0_8_);
    }
    *(float *)(lVar2 + 0x2630) = fVar34;
    if (dVar26 == 0.0) {
      dVar26 = 0.0;
    }
    if (dVar25 == dVar26) {
      return 0;
    }
    if (!bVar1) goto LAB_26cf1b686;
    if (bVar15 == 0) {
      dVar33 = (double)CONCAT44(uVar38,uVar37);
      if ((double)CONCAT44(uVar38,uVar37) <= dVar26) {
        dVar33 = dVar26;
      }
      if (dVar33 <= (double)CONCAT44(uVar36,uVar35)) {
        uVar35 = SUB84(dVar33,0);
        uVar36 = (undefined4)((ulonglong)dVar33 >> 0x20);
      }
      dVar26 = (double)CONCAT44(uVar36,uVar35);
    }
    else {
      if ((double)CONCAT44(uVar38,uVar37) < dVar26 || (double)CONCAT44(uVar38,uVar37) == dVar26) {
        if (dVar26 < (double)CONCAT44(uVar36,uVar35) || dVar26 == (double)CONCAT44(uVar36,uVar35))
        goto LAB_26cf1b686;
        dVar33 = (double)CONCAT44(uVar36,uVar35) - (double)CONCAT44(uVar38,uVar37);
      }
      else {
        dVar33 = (double)CONCAT44(uVar36,uVar35) - (double)CONCAT44(uVar38,uVar37);
        dVar26 = dVar26 + dVar33 + 0.0;
        if (dVar26 < (double)CONCAT44(uVar36,uVar35) || dVar26 == (double)CONCAT44(uVar36,uVar35))
        goto LAB_26cf1b67a;
      }
      dVar26 = dVar26 - (dVar33 + 0.0);
    }
LAB_26cf1b67a:
    if (dVar25 == dVar26) {
      return 0;
    }
LAB_26cf1b686:
    *param_3 = dVar26;
    return 1;
  }
  if (cVar3 != '\0') {
    *(char *)param_3 = (char)local_8c[0];
    return (ulonglong)uVar7;
  }
  return (ulonglong)uVar7;
}


/* Address: 26cf1c7b0; Name: FUN_26cf1c7b0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf1c7b0(float *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 uStack_50;
  float fStack_4c;
  
  lVar5 = DAT_26d15c080;
  fVar12 = param_1[1];
  fVar14 = *(float *)(DAT_26d15c080 + 0x104);
  *(undefined1 *)(DAT_26d15c080 + 0x23b8) = 0;
  lVar2 = *(longlong *)(lVar5 + 0x1488);
  if ((fVar12 <= fVar14) && (fVar12 = param_1[3], fVar14 <= param_1[3])) {
    fVar12 = fVar14;
  }
  fVar14 = *(float *)(lVar5 + 0x100);
  fVar13 = *param_1;
  if ((*param_1 <= fVar14) && (fVar13 = param_1[2], fVar14 <= param_1[2])) {
    fVar13 = fVar14;
  }
  *(ulonglong *)(lVar5 + 0x23a0) =
       CONCAT44(fVar12 - (float)((ulonglong)*(undefined8 *)(lVar2 + 0x128) >> 0x20),
                fVar13 - (float)*(undefined8 *)(lVar2 + 0x128));
  local_68._0_4_ = (float)*(undefined8 *)(lVar5 + 0x23fc);
  local_68._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar5 + 0x23fc) >> 0x20);
  uVar9 = -(uint)(*param_1 <= (float)local_68);
  uVar10 = -(uint)(param_1[1] <= local_68._4_4_);
  uStack_60._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar5 + 0x2404) >> 0x20);
  uStack_60._0_4_ = (float)*(undefined8 *)(lVar5 + 0x2404);
  if (param_1[2] <= (float)uStack_60) {
    uStack_60._0_4_ = param_1[2];
  }
  if (param_1[3] <= uStack_60._4_4_) {
    uStack_60._4_4_ = param_1[3];
  }
  local_68 = CONCAT44(~uVar10 & (uint)param_1[1] | (uint)local_68._4_4_ & uVar10,
                      ~uVar9 & (uint)*param_1 | (uint)(float)local_68 & uVar9);
  lVar3 = lVar2;
  while( true ) {
    lVar8 = lVar3;
    uVar9 = *(uint *)(lVar8 + 0x1b0) - 1;
    if ((int)uVar9 < 0) break;
    lVar1 = (ulonglong)*(uint *)(lVar8 + 0x1b0) * 8;
    lVar7 = *(longlong *)(lVar8 + 0x1b8) + lVar1;
    while ((lVar3 = *(longlong *)(lVar7 + -8), *(char *)(lVar3 + 0xcc) == '\0' ||
           (*(char *)(lVar3 + 0xd4) != '\0'))) {
      lVar7 = lVar7 + -8;
      if (*(longlong *)(lVar8 + 0x1b8) + -8 + lVar1 + (ulonglong)uVar9 * -8 == lVar7)
      goto LAB_26cf1c8f0;
    }
  }
LAB_26cf1c8f0:
  local_58 = *(undefined8 *)(lVar5 + 0xf60);
  uVar4 = *(undefined8 *)(lVar8 + 0x2c8);
  _uStack_50 = CONCAT44(DAT_26d08d9c0 * *(float *)(lVar5 + 0xc64) * *(float *)(lVar5 + 0xf6c),
                        (int)*(undefined8 *)(lVar5 + 0xf68));
  uVar6 = FUN_26cf3d0b0(&local_58);
  FUN_26cea17a0(uVar4,&local_68,&uStack_60,uVar6,0);
  uVar9 = FUN_26cf0c540(0x39);
  if (0xffffff < uVar9) {
    FUN_26cea4870(*(undefined8 *)(lVar8 + 0x2c8),&local_68,(float)uStack_60);
  }
  lVar3 = DAT_26d15c080;
  if ((param_2 & 0x900) != 0x800) {
    return;
  }
  fVar12 = *(float *)(lVar5 + 0x11a0);
  fVar15 = *param_1 + fVar12;
  fVar13 = param_1[1] + fVar12;
  fVar14 = (float)*(undefined8 *)(param_1 + 2) - fVar12;
  fVar12 = (float)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20) - fVar12;
  if ((((fVar15 <= *(float *)(lVar5 + 0x100)) && (fVar13 <= *(float *)(lVar5 + 0x104))) &&
      (*(float *)(lVar5 + 0x100) < fVar14)) && (*(float *)(lVar5 + 0x104) < fVar12)) {
    return;
  }
  fVar11 = *(float *)(DAT_26d15c080 + 0x100);
  if (((fVar14 < fVar11) || (fVar14 = fVar15, fVar11 < fVar15)) &&
     (fVar11 = fVar11 - fVar14, fVar11 != 0.0)) {
    fVar14 = *(float *)(lVar2 + 0x98);
    if (fVar11 < 0.0) {
      if (0.0 <= fVar14) {
        fVar15 = *(float *)(DAT_26d15c080 + 0x11a0);
        fVar11 = ((float)((uint)fVar11 & _DAT_26d08d9d0) - fVar15) /
                 (DAT_26d08d9e0 * fVar15 - fVar15);
        if (fVar11 < 0.0) {
          fVar15 = (float)((uint)(fVar15 * _DAT_26d08d9e4) ^ _DAT_26d08d9f0);
        }
        else {
          fVar15 = (float)((uint)(((float)(~-(uint)(DAT_26d08da90 < fVar11) & (uint)fVar11 |
                                          (uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar11)) *
                                   DAT_26d08da00 + DAT_26d08da90) * fVar15 * _DAT_26d08d9e4) ^
                          _DAT_26d08d9f0);
        }
        goto LAB_26cf1cace;
      }
    }
    else if (fVar14 < *(float *)(lVar2 + 0xa0)) {
      fVar15 = *(float *)(DAT_26d15c080 + 0x11a0);
      fVar11 = ((float)((uint)fVar11 & _DAT_26d08d9d0) - fVar15) / (DAT_26d08d9e0 * fVar15 - fVar15)
      ;
      if (fVar11 < 0.0) {
        fVar15 = fVar15 * _DAT_26d08d9e4;
      }
      else {
        fVar15 = ((float)((uint)DAT_26d08da90 & -(uint)(DAT_26d08da90 < fVar11) |
                         ~-(uint)(DAT_26d08da90 < fVar11) & (uint)fVar11) * DAT_26d08da00 +
                 DAT_26d08da90) * fVar15 * _DAT_26d08d9e4;
      }
LAB_26cf1cace:
      fVar15 = fVar15 * *(float *)(DAT_26d15c080 + 0x40) + *(float *)(lVar5 + 0x23a8);
      *(float *)(lVar5 + 0x23a8) = fVar15;
      fVar11 = (float)(int)fVar15;
      if (fVar15 < 0.0) {
        if (fVar15 != fVar11) {
          fVar11 = (float)((int)fVar15 + -1);
          goto LAB_26cf1cafc;
        }
      }
      else {
LAB_26cf1cafc:
        if (fVar11 == 0.0) goto LAB_26cf1cb41;
      }
      *(undefined4 *)(lVar2 + 0xb0) = 0;
      *(undefined4 *)(lVar2 + 0xb8) = 0;
      *(float *)(lVar2 + 0xa8) = fVar14 + fVar11;
      *(float *)(lVar5 + 0x23a8) = *(float *)(lVar5 + 0x23a8) - fVar11;
    }
  }
LAB_26cf1cb41:
  fVar14 = *(float *)(lVar3 + 0x104);
  if ((fVar14 <= fVar12) && (fVar12 = fVar13, fVar13 <= fVar14)) {
    return;
  }
  fVar14 = fVar14 - fVar12;
  if (fVar14 == 0.0) {
    return;
  }
  fVar12 = *(float *)(lVar2 + 0x9c);
  if (fVar14 < 0.0) {
    if (fVar12 < 0.0) {
      return;
    }
    fVar13 = *(float *)(lVar3 + 0x11a0);
    fVar14 = ((float)((uint)fVar14 & _DAT_26d08d9d0) - fVar13) / (DAT_26d08d9e0 * fVar13 - fVar13);
    if (fVar14 < 0.0) {
      fVar13 = (float)((uint)(fVar13 * _DAT_26d08d9e4) ^ _DAT_26d08d9f0);
    }
    else {
      fVar13 = (float)((uint)((DAT_26d08da00 *
                               (float)(~-(uint)(DAT_26d08da90 < fVar14) & (uint)fVar14 |
                                      -(uint)(DAT_26d08da90 < fVar14) & (uint)DAT_26d08da90) +
                              DAT_26d08da90) * fVar13 * _DAT_26d08d9e4) ^ _DAT_26d08d9f0);
    }
  }
  else {
    if (*(float *)(lVar2 + 0xa4) <= fVar12) {
      return;
    }
    fVar13 = *(float *)(lVar3 + 0x11a0);
    fVar14 = ((float)((uint)fVar14 & _DAT_26d08d9d0) - fVar13) / (DAT_26d08d9e0 * fVar13 - fVar13);
    if (fVar14 < 0.0) {
      fVar13 = fVar13 * _DAT_26d08d9e4;
    }
    else {
      fVar13 = (DAT_26d08da00 *
                (float)(~-(uint)(DAT_26d08da90 < fVar14) & (uint)fVar14 |
                       -(uint)(DAT_26d08da90 < fVar14) & (uint)DAT_26d08da90) + DAT_26d08da90) *
               fVar13 * _DAT_26d08d9e4;
    }
  }
  fVar14 = fVar13 * *(float *)(lVar3 + 0x40) + *(float *)(lVar5 + 0x23ac);
  *(float *)(lVar5 + 0x23ac) = fVar14;
  fVar13 = (float)(int)fVar14;
  if (fVar14 < 0.0) {
    if (fVar13 == fVar14) goto LAB_26cf1cccd;
    fVar13 = (float)((int)fVar14 + -1);
  }
  if (fVar13 == 0.0) {
    return;
  }
LAB_26cf1cccd:
  *(undefined4 *)(lVar2 + 0xb4) = 0;
  *(undefined4 *)(lVar2 + 0xbc) = 0;
  *(float *)(lVar2 + 0xac) = fVar12 + fVar13;
  *(float *)(lVar5 + 0x23ac) = *(float *)(lVar5 + 0x23ac) - fVar13;
  return;
}


/* Address: 26cf1ce10; Name: FUN_26cf1ce10; Status: ok */

undefined8 FUN_26cf1ce10(void)

{
  return *(undefined8 *)(DAT_26d15c080 + 0x1198);
}


/* Address: 26cf1ce20; Name: FUN_26cf1ce20; Status: ok */

undefined8 FUN_26cf1ce20(void)

{
  return *(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x28);
}


/* Address: 26cf1ce40; Name: FUN_26cf1ce40; Status: ok */

void FUN_26cf1ce40(undefined8 param_1,undefined1 param_2)

{
  FUN_26cf1cef0(param_1,param_2,0);
  return;
}


/* Address: 26cf1ce50; Name: FUN_26cf1ce50; Status: ok */

undefined8 FUN_26cf1ce50(uint param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  lVar3 = (ulonglong)param_1 * 0x10 + DAT_26d15c080;
  if ((*(char *)(lVar3 + -0x1edc) != '\0') && (fVar6 = *(float *)(lVar3 + -0x1ed8), 0.0 <= fVar6)) {
    if (fVar6 == 0.0) goto LAB_26cf1ced2;
    fVar1 = *(float *)(DAT_26d15c080 + 0x94);
    if ((fVar1 < fVar6) && (fVar7 = fVar6 - *(float *)(DAT_26d15c080 + 0x40), fVar7 < fVar6)) {
      fVar2 = *(float *)(DAT_26d15c080 + 0x98);
      if (fVar2 <= 0.0) {
        if (fVar7 < fVar1) goto LAB_26cf1ced2;
      }
      else {
        iVar5 = -1;
        if (fVar1 <= fVar7) {
          iVar5 = (int)((fVar7 - fVar1) / fVar2);
        }
        fVar6 = (fVar6 - fVar1) / fVar2;
        if (iVar5 < (int)fVar6) {
LAB_26cf1ced2:
          uVar4 = FUN_26cf1ebc0(fVar6,0);
          return uVar4;
        }
      }
    }
  }
  return 0;
}


/* Address: 26cf1cef0; Name: FUN_26cf1cef0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26cf1cef0(ulonglong param_1,ulonglong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong uVar6;
  
  iVar2 = (int)param_1;
  if ((param_1 & 0xf000) == 0) {
LAB_26cf1cf31:
    iVar1 = iVar2 + -0x200;
  }
  else if (iVar2 == 0x1000) {
    iVar1 = 0x97;
  }
  else if (iVar2 == 0x2000) {
    iVar1 = 0x98;
  }
  else if (iVar2 == 0x4000) {
    iVar1 = 0x99;
  }
  else {
    iVar1 = 0x9a;
    if (iVar2 != 0x8000) goto LAB_26cf1cf31;
  }
  lVar3 = (longlong)iVar1 * 0x10 + DAT_26d15c080;
  if ((*(char *)(lVar3 + 0x124) != '\0') && (fVar10 = *(float *)(lVar3 + 0x128), 0.0 <= fVar10)) {
    if ((param_2 & 0xfe) == 0) {
      if (fVar10 == 0.0) goto LAB_26cf1cf66;
      if ((param_2 & 1) == 0) {
        return 0;
      }
      fVar8 = *(float *)(DAT_26d15c080 + 0x94);
      fVar9 = *(float *)(DAT_26d15c080 + 0x98);
      uVar6 = param_2;
    }
    else {
      if (fVar10 == 0.0) goto LAB_26cf1cf66;
      fVar8 = *(float *)(DAT_26d15c080 + 0x94);
      uVar5 = (uint)param_2 & 0xe;
      uVar6 = (ulonglong)uVar5;
      fVar9 = *(float *)(DAT_26d15c080 + 0x98);
      if (uVar5 == 4) {
        fVar8 = fVar8 * _DAT_26d08c810;
        fVar9 = fVar9 * _DAT_26d08c814;
      }
      else if (uVar5 == 8) {
        fVar8 = fVar8 * _DAT_26d08c810;
        fVar9 = fVar9 * _DAT_26d08c8b4;
      }
    }
    param_2 = param_2 & 0xffffffff;
    if (((fVar8 < fVar10) &&
        (lVar3 = DAT_26d15c080, iVar2 = FUN_26cf334e0(0,uVar6,fVar9), 0 < iVar2)) &&
       ((param_1 = param_1 & 0xffffffff, (param_2 & 0xf0) == 0 ||
        ((((dVar7 = (*(double *)(lVar3 + 0x10) - (double)fVar10) + _DAT_26d08c820,
           (param_2 & 0x20) == 0 || (*(double *)(lVar3 + 0x1548) <= dVar7)) &&
          (((param_2 & 0x40) == 0 || (*(double *)(lVar3 + 0x1550) <= dVar7)))) &&
         (((param_2 & 0x80) == 0 || (*(double *)(lVar3 + 0x1558) <= dVar7)))))))) {
LAB_26cf1cf66:
      uVar4 = FUN_26cf1ebc0(param_1,param_3);
      return uVar4;
    }
  }
  return 0;
}


/* Address: 26cf1d0d0; Name: FUN_26cf1d0d0; Status: ok */

void FUN_26cf1d0d0(void)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
  uVar2 = *(uint *)(lVar3 + 0x1f8);
  if ((int)uVar2 < 1) {
    if (*(code **)(DAT_26d15c080 + 0x2808) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00026cf1d12a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_26d15c080 + 0x2808))
                (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
                 "Calling PopItemWidth() too many times!");
      return;
    }
  }
  else {
    uVar1 = *(undefined4 *)(*(longlong *)(lVar3 + 0x200) + -4 + (ulonglong)uVar2 * 4);
    *(uint *)(lVar3 + 0x1f8) = uVar2 - 1;
    *(undefined4 *)(lVar3 + 0x1e8) = uVar1;
  }
  return;
}


/* Address: 26cf1d130; Name: FUN_26cf1d130; Status: ok */

void FUN_26cf1d130(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  FUN_26cea13f0(*(undefined8 *)(lVar1 + 0x2c8),param_1,param_2,param_3);
  puVar3 = (undefined8 *)
           (((longlong)*(int *)(*(longlong *)(lVar1 + 0x2c8) + 0xa0) + -1) * 0x10 +
           *(longlong *)(*(longlong *)(lVar1 + 0x2c8) + 0xa8));
  uVar2 = puVar3[1];
  *(undefined8 *)(lVar1 + 0x268) = *puVar3;
  *(undefined8 *)(lVar1 + 0x270) = uVar2;
  return;
}


/* Address: 26cf1d190; Name: FUN_26cf1d190; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf1d1f2) */

void FUN_26cf1d190(uint param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  lVar2 = DAT_26d15c080;
  param_1 = param_1 | *(uint *)(DAT_26d15c080 + 0x1e20);
  iVar1 = *(int *)(DAT_26d15c080 + 0x1f70);
  *(uint *)(DAT_26d15c080 + 0x1e20) = param_1;
  if (iVar1 == *(int *)(lVar2 + 0x1f74)) {
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar4 = iVar1 / 2 + iVar1;
      iVar3 = iVar1 + 1;
      if (iVar1 + 1 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 <= iVar1) goto LAB_26cf1d1bd;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar3 << 2,DAT_26d15c2f0);
    if (*(void **)(lVar2 + 0x1f78) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar2 + 0x1f78),(longlong)*(int *)(lVar2 + 0x1f70) << 2);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar2 + 0x1f78),DAT_26d15c2f0);
    }
    *(void **)(lVar2 + 0x1f78) = _Dst;
    iVar1 = *(int *)(lVar2 + 0x1f70);
    *(int *)(lVar2 + 0x1f74) = iVar3;
  }
  else {
LAB_26cf1d1bd:
    _Dst = *(void **)(lVar2 + 0x1f78);
  }
  *(uint *)((longlong)_Dst + (longlong)iVar1 * 4) = param_1;
  *(int *)(lVar2 + 0x1f70) = *(int *)(lVar2 + 0x1f70) + 1;
  return;
}


/* Address: 26cf1d2b0; Name: FUN_26cf1d2b0; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf1d372) */

void FUN_26cf1d2b0(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  longlong lVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  lVar4 = DAT_26d15c080;
  lVar7 = (longlong)param_1;
  if (((&DAT_26d0909e1)[lVar7 * 4] != '\b') || ((&DAT_26d0909e0)[lVar7 * 4] != '\x02')) {
    if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00026cf1d2fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PushStyleVar() variant with wrong type!");
    return;
  }
  puVar1 = (undefined8 *)
           (DAT_26d15c080 + 0xc58 + (ulonglong)*(ushort *)(&DAT_26d0909e2 + lVar7 * 4));
  uVar3 = *puVar1;
  uStack_24 = (undefined4)uVar3;
  uStack_20 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar2 = *(int *)(DAT_26d15c080 + 8000);
  if (iVar2 == *(int *)(DAT_26d15c080 + 0x1f44)) {
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar6 = iVar2 / 2 + iVar2;
      iVar5 = iVar2 + 1;
      if (iVar2 + 1 <= iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 <= iVar2) goto LAB_26cf1d329;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0xc,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x1f48) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x1f48),(longlong)*(int *)(lVar4 + 8000) * 0xc);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x1f48),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x1f48) = _Dst;
    iVar2 = *(int *)(lVar4 + 8000);
    *(int *)(lVar4 + 0x1f44) = iVar5;
  }
  else {
LAB_26cf1d329:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f48);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar2 * 0xc) = CONCAT44(uStack_24,param_1);
  *(undefined4 *)((longlong)_Dst + (longlong)iVar2 * 0xc + 8) = uStack_20;
  uVar3 = *param_2;
  *(int *)(lVar4 + 8000) = *(int *)(lVar4 + 8000) + 1;
  *puVar1 = uVar3;
  return;
}


/* Address: 26cf1d440; Name: FUN_26cf1d440; Status: ok */

/* WARNING: Removing unreachable block (ram,0x00026cf1d50a) */

void FUN_26cf1d440(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  longlong lVar7;
  
  lVar4 = DAT_26d15c080;
  lVar7 = (longlong)param_1;
  if (((&DAT_26d0909e1)[lVar7 * 4] != '\b') || ((&DAT_26d0909e0)[lVar7 * 4] != '\x01')) {
    if (*(code **)(DAT_26d15c080 + 0x2808) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00026cf1d485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_26d15c080 + 0x2808))
              (DAT_26d15c080,*(undefined8 *)(DAT_26d15c080 + 0x2810),
               "Calling PushStyleVar() variant with wrong type!");
    return;
  }
  puVar1 = (undefined4 *)
           (DAT_26d15c080 + 0xc58 + (ulonglong)*(ushort *)(&DAT_26d0909e2 + lVar7 * 4));
  iVar3 = *(int *)(DAT_26d15c080 + 8000);
  uVar2 = *puVar1;
  if (iVar3 == *(int *)(DAT_26d15c080 + 0x1f44)) {
    if (iVar3 == 0) {
      iVar5 = 8;
    }
    else {
      iVar6 = iVar3 / 2 + iVar3;
      iVar5 = iVar3 + 1;
      if (iVar3 + 1 <= iVar6) {
        iVar5 = iVar6;
      }
      if (iVar5 <= iVar3) goto LAB_26cf1d4c4;
    }
    _Dst = (void *)(*(code *)PTR_malloc_26d07f070)((longlong)iVar5 * 0xc,DAT_26d15c2f0);
    if (*(void **)(lVar4 + 0x1f48) != (void *)0x0) {
      memcpy(_Dst,*(void **)(lVar4 + 0x1f48),(longlong)*(int *)(lVar4 + 8000) * 0xc);
      (*(code *)PTR_free_26d07f068)(*(undefined8 *)(lVar4 + 0x1f48),DAT_26d15c2f0);
    }
    *(void **)(lVar4 + 0x1f48) = _Dst;
    iVar3 = *(int *)(lVar4 + 8000);
    *(int *)(lVar4 + 0x1f44) = iVar5;
  }
  else {
LAB_26cf1d4c4:
    _Dst = *(void **)(DAT_26d15c080 + 0x1f48);
  }
  *(ulonglong *)((longlong)_Dst + (longlong)iVar3 * 0xc) = CONCAT44(uVar2,param_1);
  *(undefined4 *)((longlong)_Dst + (longlong)iVar3 * 0xc + 8) = 0;
  *(int *)(lVar4 + 8000) = *(int *)(lVar4 + 8000) + 1;
  *puVar1 = param_2;
  return;
}


/* Address: 26cf1d5f0; Name: FUN_26cf1d5f0; Status: ok */

void FUN_26cf1d5f0(longlong param_1,undefined8 param_2,uint param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 local_res10;
  uint local_res18;
  
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x20);
  fVar5 = DAT_26d08cb30 * fVar1;
  local_res10 = param_2;
  local_res18 = param_3;
  if (fVar1 < DAT_26d08cb54) {
    if (param_3 < 0x1000000) {
      return;
    }
    if (fVar5 < DAT_26d08ca30) {
      return;
    }
    uVar3 = 7;
    uVar4 = DAT_26d08cb4c;
  }
  else {
    if (DAT_26d08cb58 <= fVar1) {
      if (param_3 < 0x1000000) {
        return;
      }
      FUN_26cea1c40(fVar1,&local_res10,fVar5,0,0x30,0);
      iVar2 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar2;
      goto LAB_26cf1d6da;
    }
    if (param_3 < 0x1000000) {
      return;
    }
    uVar3 = 0xb;
    uVar4 = DAT_26d08cb50;
  }
  FUN_26cea1140(param_1,&local_res10,fVar5,0,uVar4,uVar3);
  iVar2 = *(int *)(param_1 + 0x50);
LAB_26cf1d6da:
  if (2 < iVar2) {
    FUN_26cea2b60(param_1,*(undefined8 *)(param_1 + 0x58),iVar2,local_res18);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


/* Address: 26cf1d700; Name: FUN_26cf1d700; Status: ok */

void FUN_26cf1d700(int param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_26d15c080;
  *(undefined1 *)(DAT_26d15c080 + 0x14f8) = 0;
  *(int *)(lVar1 + 0x14e4) = param_1;
  if ((param_1 != 0) && (*(int *)(lVar1 + 0x14e8) != param_1)) {
    *(undefined8 *)(lVar1 + 0x14f0) = 0;
  }
  return;
}


/* Address: 26cf1d730; Name: FUN_26cf1d730; Status: ok */

void FUN_26cf1d730(longlong param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if ((param_3 == 0) || (((int)(char)*(byte *)(param_1 + 0xf1) & param_3) != 0)) {
    fVar1 = *(float *)(param_1 + 0x2c);
    *(byte *)(param_1 + 0xf1) = *(byte *)(param_1 + 0xf1) & 0xf1;
    *(undefined8 *)(param_1 + 0xf4) = 0x7f7fffff7f7fffff;
    fVar2 = param_2[1];
    fVar6 = *param_2;
    uVar4 = *(undefined8 *)param_2;
    fVar3 = *(float *)(param_1 + 0x28);
    fVar5 = (float)(int)fVar2;
    *(ulonglong *)(param_1 + 0x28) = CONCAT44(fVar5,(float)(int)fVar6);
    fVar6 = (float)(int)fVar6 - fVar3;
    fVar5 = fVar5 - fVar1;
    if ((fVar5 != 0.0) || (fVar6 != 0.0)) {
      if (((*(byte *)(param_1 + 0x15) & 1) == 0) && (*(float *)(DAT_26d15c080 + 0x270c) <= 0.0)) {
        *(undefined4 *)(DAT_26d15c080 + 0x270c) = *(undefined4 *)(DAT_26d15c080 + 0x44);
      }
      *(ulonglong *)(param_1 + 0x118) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x118) >> 0x20) + fVar5,
                    (float)*(undefined8 *)(param_1 + 0x118) + fVar6);
      *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x128) + fVar6;
      *(float *)(param_1 + 300) = *(float *)(param_1 + 300) + fVar5;
      *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x130) + ((float)(int)(float)uVar4 - fVar3)
      ;
      *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x134) + ((float)(int)fVar2 - fVar1);
      *(ulonglong *)(param_1 + 0x138) =
           CONCAT44(fVar5 + (float)((ulonglong)*(undefined8 *)(param_1 + 0x138) >> 0x20),
                    fVar6 + (float)*(undefined8 *)(param_1 + 0x138));
    }
  }
  return;
}


/* Address: 26cf1d840; Name: FUN_26cf1d840; Status: ok */

void FUN_26cf1d840(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  lVar6 = DAT_26d15c080;
  lVar4 = *(longlong *)(DAT_26d15c080 + 0x1488);
  if ((param_2 == 0) || (((int)(char)*(byte *)(lVar4 + 0xf1) & param_2) != 0)) {
    fVar1 = *(float *)(lVar4 + 0x2c);
    *(byte *)(lVar4 + 0xf1) = *(byte *)(lVar4 + 0xf1) & 0xf1;
    *(undefined8 *)(lVar4 + 0xf4) = 0x7f7fffff7f7fffff;
    fVar2 = param_1[1];
    fVar8 = *param_1;
    uVar5 = *(undefined8 *)param_1;
    fVar3 = *(float *)(lVar4 + 0x28);
    fVar7 = (float)(int)fVar2;
    *(ulonglong *)(lVar4 + 0x28) = CONCAT44(fVar7,(float)(int)fVar8);
    fVar8 = (float)(int)fVar8 - fVar3;
    fVar7 = fVar7 - fVar1;
    if ((fVar8 != 0.0) || (fVar7 != 0.0)) {
      if (((*(byte *)(lVar4 + 0x15) & 1) == 0) && (*(float *)(lVar6 + 0x270c) <= 0.0)) {
        *(undefined4 *)(lVar6 + 0x270c) = *(undefined4 *)(lVar6 + 0x44);
      }
      *(ulonglong *)(lVar4 + 0x118) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(lVar4 + 0x118) >> 0x20) + fVar7,
                    (float)*(undefined8 *)(lVar4 + 0x118) + fVar8);
      *(float *)(lVar4 + 0x128) = *(float *)(lVar4 + 0x128) + fVar8;
      *(float *)(lVar4 + 300) = *(float *)(lVar4 + 300) + fVar7;
      *(float *)(lVar4 + 0x130) = *(float *)(lVar4 + 0x130) + ((float)(int)(float)uVar5 - fVar3);
      *(float *)(lVar4 + 0x134) = *(float *)(lVar4 + 0x134) + ((float)(int)fVar2 - fVar1);
      *(ulonglong *)(lVar4 + 0x138) =
           CONCAT44(fVar7 + (float)((ulonglong)*(undefined8 *)(lVar4 + 0x138) >> 0x20),
                    fVar8 + (float)*(undefined8 *)(lVar4 + 0x138));
    }
  }
  return;
}


/* Address: 26cf1d980; Name: FUN_26cf1d980; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26cf1d980(void *param_1,uint param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  ulonglong uVar3;
  float *pfVar4;
  void *pvVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (param_2 == 1) {
    if (*(float *)((longlong)param_1 + 4) < 0.0) {
      return;
    }
    param_3 = *(float *)((longlong)param_1 + 4) - param_3;
    uVar7 = -(uint)(param_4 <= param_3);
    *(uint *)((longlong)param_1 + 4) = ~uVar7 & (uint)param_4 | (uint)param_3 & uVar7;
    return;
  }
  if ((ulonglong)(longlong)(int)param_2 < 2) {
    return;
  }
  qsort(param_1,(longlong)(int)param_2,0xc,FUN_26ce94eb0);
  fVar12 = DAT_26d08da90;
  uVar7 = 1;
  if (param_3 <= _DAT_26d08d9b4) {
LAB_26cf1de50:
    if ((int)param_2 < 1) {
      return;
    }
  }
  else {
    do {
      if ((int)param_2 <= (int)uVar7) goto LAB_26cf1de50;
      pfVar4 = (float *)((longlong)param_1 + 4);
      fVar13 = *(float *)((longlong)param_1 + 4);
      pfVar1 = pfVar4 + (ulonglong)uVar7 * 3;
      do {
        if (*pfVar1 < fVar13) {
          if (((int)uVar7 < (int)param_2) &&
             (fVar15 = *(float *)((longlong)param_1 + (ulonglong)uVar7 * 0xc + 4), 0.0 <= fVar15))
          goto LAB_26cf1dabf;
          break;
        }
        uVar7 = uVar7 + 1;
        pfVar1 = pfVar1 + 3;
      } while (param_2 != uVar7);
      fVar15 = fVar12;
LAB_26cf1dabf:
      fVar16 = fVar13 - param_4;
      if (fVar13 - fVar15 <= fVar13 - param_4) {
        fVar16 = fVar13 - fVar15;
      }
      if (fVar16 <= 0.0) break;
      fVar13 = param_3 / (float)(int)uVar7;
      if (fVar16 <= param_3 / (float)(int)uVar7) {
        fVar13 = fVar16;
      }
      if (uVar7 - 1 < 3) {
        uVar3 = 0;
LAB_26cf1dbb8:
        lVar6 = uVar3 * 0xc;
        fVar15 = *(float *)((longlong)param_1 + lVar6 + 4);
        fVar17 = fVar15 - param_4;
        fVar16 = fVar13;
        if (fVar17 <= fVar13) {
          fVar16 = fVar17;
        }
        param_3 = param_3 - fVar16;
        *(float *)((longlong)param_1 + lVar6 + 4) = fVar15 - fVar16;
        if ((int)uVar3 + 1 < (int)uVar7) {
          fVar15 = *(float *)((longlong)param_1 + lVar6 + 0x10);
          fVar17 = fVar15 - param_4;
          fVar16 = fVar13;
          if (fVar17 <= fVar13) {
            fVar16 = fVar17;
          }
          param_3 = param_3 - fVar16;
          *(float *)((longlong)param_1 + lVar6 + 0x10) = fVar15 - fVar16;
          if ((int)uVar3 + 2 < (int)uVar7) {
            fVar15 = *(float *)((longlong)param_1 + lVar6 + 0x1c);
            fVar16 = fVar15 - param_4;
            if (fVar16 <= fVar13) {
              fVar13 = fVar16;
            }
            param_3 = param_3 - fVar13;
            *(float *)((longlong)param_1 + lVar6 + 0x1c) = fVar15 - fVar13;
          }
        }
      }
      else {
        pfVar1 = pfVar4;
        do {
          pfVar2 = pfVar1 + 0xc;
          fVar14 = (float)((ulonglong)*(undefined8 *)(pfVar1 + 8) >> 0x20);
          fVar15 = *pfVar1 - param_4;
          fVar16 = pfVar1[3] - param_4;
          fVar17 = pfVar1[6] - param_4;
          fVar18 = fVar14 - param_4;
          uVar8 = -(uint)(fVar13 < fVar15);
          uVar9 = -(uint)(fVar13 < fVar16);
          uVar10 = -(uint)(fVar13 < fVar17);
          uVar11 = -(uint)(fVar13 < fVar18);
          fVar15 = (float)(~uVar8 & (uint)fVar15 | (uint)fVar13 & uVar8);
          fVar16 = (float)(~uVar9 & (uint)fVar16 | (uint)fVar13 & uVar9);
          fVar17 = (float)(~uVar10 & (uint)fVar17 | (uint)fVar13 & uVar10);
          fVar18 = (float)(~uVar11 & (uint)fVar18 | (uint)fVar13 & uVar11);
          *pfVar1 = *pfVar1 - fVar15;
          pfVar1[3] = pfVar1[3] - fVar16;
          pfVar1[9] = fVar14 - fVar18;
          pfVar1[6] = pfVar1[6] - fVar17;
          param_3 = (((param_3 - fVar15) - fVar16) - fVar17) - fVar18;
          pfVar1 = pfVar2;
        } while (pfVar2 != pfVar4 + (ulonglong)(uVar7 >> 2) * 0xc);
        uVar8 = (uVar7 >> 2) * 4;
        uVar3 = (ulonglong)uVar8;
        if (uVar7 != uVar8) goto LAB_26cf1dbb8;
      }
    } while (_DAT_26d08d9b4 < param_3);
  }
  uVar7 = param_2 - 1;
  if (uVar7 < 3) {
    uVar8 = 0;
    fVar12 = 0.0;
    uVar3 = 0;
LAB_26cf1dd09:
    fVar13 = (float)((ulonglong)*(undefined8 *)((longlong)param_1 + uVar3 * 0xc + 0xc) >> 0x20);
    fVar15 = (float)*(undefined8 *)((longlong)param_1 + uVar3 * 0xc + 4);
    fVar16 = (float)(int)fVar15;
    fVar17 = (float)(int)fVar13;
    *(float *)((longlong)param_1 + uVar3 * 0xc + 4) = fVar16;
    *(float *)((longlong)param_1 + uVar3 * 0xc + 0x10) = fVar17;
    fVar12 = fVar12 + (fVar15 - fVar16) + (fVar13 - fVar17);
    if ((param_2 & 1) == 0) goto LAB_26cf1dd85;
    uVar8 = uVar8 + (param_2 & 0xfffffffe);
  }
  else {
    uVar9 = param_2 >> 2;
    fVar12 = 0.0;
    pfVar4 = (float *)((longlong)param_1 + 4);
    do {
      fVar13 = *pfVar4;
      pfVar1 = pfVar4 + 0xc;
      fVar14 = (float)((ulonglong)*(undefined8 *)(pfVar4 + 8) >> 0x20);
      fVar15 = (float)(int)fVar13;
      fVar16 = (float)(int)pfVar4[3];
      fVar17 = (float)(int)pfVar4[6];
      fVar18 = (float)(int)fVar14;
      *pfVar4 = fVar15;
      fVar12 = (pfVar4[6] - fVar17) + (pfVar4[3] - fVar16) + fVar12 + (fVar13 - fVar15) +
               (fVar14 - fVar18);
      pfVar4[3] = fVar16;
      pfVar4[9] = fVar18;
      pfVar4[6] = fVar17;
      pfVar4 = pfVar1;
    } while (pfVar1 != (float *)((longlong)param_1 + 4) + (ulonglong)uVar9 * 0xc);
    uVar8 = uVar9 * 4;
    uVar3 = (ulonglong)uVar8;
    if (uVar8 == param_2) goto LAB_26cf1dd85;
    param_2 = param_2 + uVar9 * -4;
    if (param_2 != 1) goto LAB_26cf1dd09;
  }
  fVar13 = *(float *)((longlong)param_1 + (ulonglong)uVar8 * 0xc + 4);
  fVar15 = (float)(int)fVar13;
  *(float *)((longlong)param_1 + (ulonglong)uVar8 * 0xc + 4) = fVar15;
  fVar12 = fVar12 + (fVar13 - fVar15);
LAB_26cf1dd85:
  fVar13 = DAT_26d08da90;
  if (0.0 < fVar12) {
    pvVar5 = param_1;
    do {
      while( true ) {
        fVar15 = *(float *)((longlong)pvVar5 + 8) - *(float *)((longlong)pvVar5 + 4);
        if (fVar13 <= fVar15) {
          fVar15 = fVar13;
        }
        fVar12 = fVar12 - fVar15;
        *(float *)((longlong)pvVar5 + 4) = *(float *)((longlong)pvVar5 + 4) + fVar15;
        if ((void *)((longlong)param_1 + (ulonglong)uVar7 * 0xc) == pvVar5) break;
        pvVar5 = (void *)((longlong)pvVar5 + 0xc);
        if (fVar12 <= 0.0) {
          return;
        }
      }
      pvVar5 = param_1;
    } while (0.0 < fVar12);
  }
  return;
}


/* Address: 26cf1de80; Name: FUN_26cf1de80; Status: ok */

uint FUN_26cf1de80(undefined8 param_1,int param_2,void *param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6,uint param_7)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  byte bVar6;
  char cVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 in_stack_fffffffffffffed8;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar18;
  uint local_e0;
  undefined8 local_d0;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  
  lVar3 = DAT_26d15c080;
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  lVar1 = *(longlong *)(DAT_26d15c080 + 0x1488);
  *(undefined1 *)(lVar1 + 0xce) = 1;
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return 0;
  }
  iVar8 = FUN_26ce90100(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar1 + 0x110) + -4 + (longlong)*(int *)(lVar1 + 0x108) * 4)
                       );
  local_a0 = (float)FUN_26cf1f2d0();
  local_e0 = 0;
  if ((*(byte *)(lVar3 + 0x1e28) & 0x20) != 0) {
    local_e0 = *(uint *)(lVar3 + 0x1e5c);
  }
  uVar12 = FUN_26cf334a0(param_1);
  uVar13 = FUN_26cf17290(param_1,uVar12,DAT_26d08d5fc);
  auVar5 = local_98;
  fVar9 = (float)uVar13;
  fVar16 = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20);
  local_b8 = *(undefined8 *)(lVar1 + 0x118);
  local_a8 = (float)local_b8;
  fStack_a4 = (float)((ulonglong)local_b8 >> 0x20);
  fStack_9c = *(float *)(lVar3 + 0xca8) + *(float *)(lVar3 + 0xca8) +
              (float)((ulonglong)uVar13 >> 0x20) + fVar16;
  fVar15 = (float)*(undefined8 *)(lVar1 + 0x118);
  local_a0 = local_a0 + fVar15;
  if (fVar9 <= 0.0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = fVar9 + *(float *)(lVar3 + 0xcbc);
  }
  local_b0 = CONCAT44(fStack_9c + 0.0,fVar17 + local_a0);
  local_98._4_4_ = (fStack_9c + 0.0) - fVar16;
  local_98._0_4_ = (fVar17 + local_a0) - fVar15;
  local_98._8_8_ = auVar5._8_8_;
  FUN_26cf50b50(local_98);
  uVar10 = FUN_26cf4cec0(&local_b8,iVar8,&local_a8,(param_7 & 0x80) << 0xd ^ 0x100000);
  if ((char)uVar10 == '\0') {
    return uVar10;
  }
  if (param_6 == (undefined *)0x0) {
    param_6 = (&PTR_DAT_26d090870)[(longlong)param_2 * 4];
  }
  bVar6 = FUN_26cf20ce0(&local_a8,iVar8,*(undefined4 *)(lVar3 + 0x1e64));
  lVar4 = DAT_26d15c080;
  if ((param_7 & 0x80) == 0) {
    if ((*(int *)(DAT_26d15c080 + 0x14fc) == iVar8) && (*(int *)(DAT_26d15c080 + 0x25a0) == iVar8))
    goto LAB_26cf1e380;
    if ((bVar6 == 0) || (cVar7 = FUN_26cf236a0(0,0,iVar8), cVar7 == '\0')) {
      if (iVar8 != *(int *)(lVar3 + 0x1fec)) goto LAB_26cf1e09e;
LAB_26cf1e352:
      if ((*(byte *)(lVar3 + 0x1ff8) & 1) == 0) goto LAB_26cf1e44b;
    }
    else {
      *(int *)(lVar4 + 0x1c38) = iVar8;
      *(int *)(lVar4 + 0x1c34) = iVar8;
      *(undefined2 *)(lVar4 + 0x1c3c) = 0;
      if (*(char *)(lVar3 + 0x11c) == '\0') {
        if (*(int *)(lVar3 + 0x1fec) != iVar8) goto LAB_26cf1e44b;
        goto LAB_26cf1e352;
      }
    }
    memcpy((void *)(lVar3 + 0x1538),param_3,*(size_t *)(&DAT_26d090860 + (longlong)param_2 * 0x20));
LAB_26cf1e380:
    if ((param_7 & 0x200) == 0) {
      param_4 = 0;
      param_5 = 0;
    }
    uVar10 = FUN_26cf2b840(&local_a8,iVar8,param_1,param_2,param_3,param_6,param_4,param_5);
    return uVar10;
  }
  if (bVar6 == 0) {
    if (*(int *)(lVar3 + 0x1fec) == iVar8) goto LAB_26cf1e44b;
  }
  else {
    cVar7 = FUN_26cf236a0(0,0,iVar8);
    lVar4 = DAT_26d15c080;
    if (cVar7 == '\0') {
      if (iVar8 != *(int *)(lVar3 + 0x1fec)) goto LAB_26cf1e09e;
    }
    else {
      *(int *)(DAT_26d15c080 + 0x1c38) = iVar8;
      *(int *)(lVar4 + 0x1c34) = iVar8;
      *(undefined2 *)(lVar4 + 0x1c3c) = 0;
    }
LAB_26cf1e44b:
    memcpy((void *)(lVar3 + 0x1538),param_3,*(size_t *)(&DAT_26d090860 + (longlong)param_2 * 0x20));
    FUN_26cf139d0(iVar8,lVar1);
    FUN_26cf0ad40(iVar8,lVar1);
    FUN_26cf0bf60(lVar1,0);
    *(uint *)(lVar3 + 0x1e10) = *(uint *)(lVar3 + 0x1e10) | 3;
  }
LAB_26cf1e09e:
  iVar2 = bVar6 + 7;
  if (*(int *)(lVar3 + 0x14fc) == iVar8) {
    iVar2 = 9;
  }
  uVar11 = FUN_26cf0c540(iVar2);
  FUN_26cf28f90(&local_a8,iVar8,0);
  FUN_26cf12d40(CONCAT44(fStack_a4,local_a8),CONCAT44(fStack_9c,local_a0),uVar11,0,
                CONCAT44(uVar14,*(undefined4 *)(lVar3 + 0xcac)));
  if (local_e0 != 0) {
    uVar14 = *(undefined4 *)(lVar3 + 0xcac);
    if (*(float *)(lVar3 + 0xd40) <= 0.0) goto LAB_26cf1e121;
    if (*(float *)(DAT_26d15c080 + 0xc64) < DAT_26d08d59c) {
      local_e0 = (int)(longlong)((float)(local_e0 >> 0x18) * *(float *)(DAT_26d15c080 + 0xc64)) <<
                 0x18 | local_e0 & 0xffffff;
    }
    if (local_a0 <= DAT_26d08d59c + local_a8) goto LAB_26cf1e121;
    FUN_26cf3e960(*(undefined8 *)(*(longlong *)(DAT_26d15c080 + 0x1488) + 0x2c8),&local_a8,local_e0)
    ;
  }
  uVar14 = *(undefined4 *)(lVar3 + 0xcac);
LAB_26cf1e121:
  FUN_26cf2d940(CONCAT44(fStack_a4,local_a8),CONCAT44(fStack_9c,local_a0),uVar14);
  local_c8 = (undefined1  [16])0x0;
  bVar6 = FUN_26cf245d0(&local_a8,iVar8,param_2,param_3,param_4,param_5,param_6,
                        CONCAT44(uVar18,param_7),local_c8);
  uVar14 = (undefined4)((ulonglong)param_4 >> 0x20);
  if (bVar6 != 0) {
    FUN_26cf23750(iVar8);
  }
  if ((float)local_c8._0_4_ < (float)local_c8._8_4_) {
    uVar13 = *(undefined8 *)(lVar1 + 0x2c8);
    uVar18 = *(undefined4 *)(lVar3 + 0xcec);
    uVar11 = FUN_26cf0c540((*(int *)(lVar3 + 0x14fc) == iVar8) + '\x14');
    FUN_26cea17a0(uVar13,local_c8,local_c8 + 8,uVar11,CONCAT44(uVar14,uVar18));
  }
  local_98 = (undefined1  [16])0x0;
  local_88 = (undefined1  [16])0x0;
  local_78 = (undefined1  [16])0x0;
  local_68 = (undefined1  [16])0x0;
  iVar8 = FUN_26cf349b0(local_98,0x40,param_2,param_3,param_6);
  lVar1 = DAT_26d15c080;
  if (*(char *)(lVar3 + 0x27c0) != '\0') {
    *(undefined **)(DAT_26d15c080 + 0x27e8) = PTR_DAT_26d08d620;
    *(undefined **)(lVar1 + 0x27f0) = &DAT_26d13aa8b;
  }
  local_d0 = 0x3f0000003f000000;
  FUN_26cf2e410(&local_a8,&local_a0,local_98,local_98 + iVar8,0,&local_d0,0);
  if (0.0 < fVar9) {
    FUN_26cf09ad0(CONCAT44((float)*(undefined8 *)(lVar3 + 0xca8) + fStack_a4,
                           (float)((ulonglong)*(undefined8 *)(lVar3 + 0xcb8) >> 0x20) + local_a0),
                  param_1,uVar12,0);
  }
  return (uint)bVar6;
}


/* Address: 26cf1e630; Name: FUN_26cf1e630; Status: ok */

void FUN_26cf1e630(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  
  lVar4 = DAT_26d15c080;
  lVar2 = *(longlong *)(param_1 + 0x188);
  lVar6 = (longlong)*(int *)(param_1 + 0x74) * 0x74 + *(longlong *)(param_1 + 0x18);
  if (*(char *)(lVar2 + 0x159) != '\0') {
    lVar3 = *(longlong *)(DAT_26d15c080 + 0x1488);
    *(undefined1 *)(lVar3 + 0x159) = 0;
    if ((((*(float *)(lVar3 + 0x130) < *(float *)(lVar3 + 0x118)) ||
         (*(float *)(lVar3 + 0x134) < *(float *)(lVar3 + 0x11c))) &&
        (*(char *)(lVar3 + 0xd1) == '\0')) && (*(code **)(lVar4 + 0x2808) != (code *)0x0)) {
      (**(code **)(lVar4 + 0x2808))
                (lVar4,*(undefined8 *)(lVar4 + 0x2810),
                 "Code uses SetCursorPos()/SetCursorScreenPos() to extend window/parent boundaries.\nPlease submit an item e.g. Dummy() afterwards in order to grow window/parent boundaries."
                );
    }
  }
  if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
    if (*(char *)(param_1 + 0x245) == '\0') {
      fVar8 = *(float *)(lVar6 + 0x44);
      puVar5 = (uint *)(lVar6 + 0x44);
    }
    else {
      fVar8 = *(float *)(lVar6 + 0x48);
      puVar5 = (uint *)(lVar6 + 0x48);
    }
  }
  else {
    fVar8 = *(float *)(lVar6 + 0x4c);
    puVar5 = (uint *)(lVar6 + 0x4c);
  }
  uVar7 = -(uint)(fVar8 < *(float *)(lVar2 + 0x130));
  *puVar5 = ~uVar7 & (uint)fVar8 | (uint)*(float *)(lVar2 + 0x130) & uVar7;
  if (*(char *)(lVar6 + 0x66) != '\0') {
    fVar8 = *(float *)(lVar2 + 0x134) + *(float *)(param_1 + 0x88);
    uVar7 = -(uint)(*(float *)(param_1 + 0x80) < fVar8);
    *(uint *)(param_1 + 0x80) = ~uVar7 & (uint)*(float *)(param_1 + 0x80) | (uint)fVar8 & uVar7;
  }
  fVar8 = *(float *)(param_1 + 0x8c);
  fVar1 = *(float *)(lVar2 + 0x154);
  *(undefined4 *)(lVar6 + 0x40) = *(undefined4 *)(lVar2 + 0x1e8);
  uVar7 = -(uint)(fVar8 < fVar1);
  *(uint *)(param_1 + 0x8c) = ~uVar7 & (uint)fVar8 | (uint)fVar1 & uVar7;
  return;
}

