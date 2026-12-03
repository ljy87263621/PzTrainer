/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d076c00; Name: FUN_26d076c00; Status: ok */

void FUN_26d076c00(void)

{
  FUN_26d07a350(PTR_DAT_26d090130);
  return;
}


/* Address: 26d076c20; Name: FUN_26d076c20; Status: ok */

void FUN_26d076c20(void)

{
  FUN_26d07a350(PTR_DAT_26d090130);
  return;
}


/* Address: 26d076c40; Name: FUN_26d076c40; Status: ok */

void FUN_26d076c40(void)

{
  FUN_26d07a350(PTR_DAT_26d090130);
  return;
}


/* Address: 26d076c60; Name: FUN_26d076c60; Status: ok */

void FUN_26d076c60(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = DAT_26d167398;
  for (puVar2 = DAT_26d167390; puVar1 != puVar2; puVar2 = puVar2 + 4) {
    if ((undefined8 *)*puVar2 != puVar2 + 2) {
      free((undefined8 *)*puVar2);
    }
  }
  if (DAT_26d167390 != (undefined8 *)0x0) {
    free(DAT_26d167390);
    return;
  }
  return;
}


/* Address: 26d076ce0; Name: FUN_26d076ce0; Status: ok */

void FUN_26d076ce0(void)

{
  undefined8 *puVar1;
  undefined8 *_Memory;
  
  _Memory = DAT_26d1673f0;
  while (_Memory != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*_Memory;
    if ((undefined8 *)_Memory[1] != _Memory + 3) {
      free((undefined8 *)_Memory[1]);
    }
    free(_Memory);
    _Memory = puVar1;
  }
  if (DAT_26d1673e0 != &DAT_26d167410) {
    free(DAT_26d1673e0);
    return;
  }
  return;
}


/* Address: 26d076d70; Name: FUN_26d076d70; Status: ok */

void FUN_26d076d70(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  longlong *_Memory;
  undefined8 *_Memory_00;
  void *_Memory_01;
  
  _Memory = DAT_26d167450;
  if (DAT_26d167450 != (longlong *)0x0) {
    if ((longlong *)DAT_26d167450[0x12] != DAT_26d167450 + 0x14) {
      free((longlong *)DAT_26d167450[0x12]);
    }
    if ((void *)_Memory[0xf] != (void *)0x0) {
      free((void *)_Memory[0xf]);
    }
    if ((void *)_Memory[0xc] != (void *)0x0) {
      free((void *)_Memory[0xc]);
    }
    if ((void *)_Memory[9] != (void *)0x0) {
      free((void *)_Memory[9]);
    }
    if ((void *)_Memory[6] != (void *)0x0) {
      free((void *)_Memory[6]);
    }
    if ((void *)_Memory[3] != (void *)0x0) {
      free((void *)_Memory[3]);
    }
    pvVar1 = (void *)_Memory[1];
    _Memory_01 = (void *)*_Memory;
    if (pvVar1 != _Memory_01) {
      do {
        puVar2 = *(undefined8 **)((longlong)_Memory_01 + 0x178);
        _Memory_00 = *(undefined8 **)((longlong)_Memory_01 + 0x170);
        if (puVar2 != _Memory_00) {
          do {
            if ((undefined8 *)*_Memory_00 != _Memory_00 + 2) {
              free((undefined8 *)*_Memory_00);
            }
            _Memory_00 = _Memory_00 + 4;
          } while (puVar2 != _Memory_00);
          _Memory_00 = *(undefined8 **)((longlong)_Memory_01 + 0x170);
        }
        if (_Memory_00 != (undefined8 *)0x0) {
          free(_Memory_00);
        }
        if (*(void **)((longlong)_Memory_01 + 0x150) != (void *)((longlong)_Memory_01 + 0x160)) {
          free(*(void **)((longlong)_Memory_01 + 0x150));
        }
        if (*(void **)((longlong)_Memory_01 + 0x130) != (void *)((longlong)_Memory_01 + 0x140)) {
          free(*(void **)((longlong)_Memory_01 + 0x130));
        }
        if (*(void **)((longlong)_Memory_01 + 0x110) != (void *)((longlong)_Memory_01 + 0x120)) {
          free(*(void **)((longlong)_Memory_01 + 0x110));
        }
        if (*(void **)((longlong)_Memory_01 + 0xf0) != (void *)((longlong)_Memory_01 + 0x100)) {
          free(*(void **)((longlong)_Memory_01 + 0xf0));
        }
        if (*(void **)((longlong)_Memory_01 + 0xd0) != (void *)((longlong)_Memory_01 + 0xe0)) {
          free(*(void **)((longlong)_Memory_01 + 0xd0));
        }
        if (*(void **)((longlong)_Memory_01 + 0xb0) != (void *)((longlong)_Memory_01 + 0xc0)) {
          free(*(void **)((longlong)_Memory_01 + 0xb0));
        }
        if (*(void **)((longlong)_Memory_01 + 0x90) != (void *)((longlong)_Memory_01 + 0xa0)) {
          free(*(void **)((longlong)_Memory_01 + 0x90));
        }
        if (*(void **)((longlong)_Memory_01 + 0x70) != (void *)((longlong)_Memory_01 + 0x80)) {
          free(*(void **)((longlong)_Memory_01 + 0x70));
        }
        if (*(void **)((longlong)_Memory_01 + 0x50) != (void *)((longlong)_Memory_01 + 0x60)) {
          free(*(void **)((longlong)_Memory_01 + 0x50));
        }
        if (*(void **)((longlong)_Memory_01 + 0x30) != (void *)((longlong)_Memory_01 + 0x40)) {
          free(*(void **)((longlong)_Memory_01 + 0x30));
        }
        if (*(void **)((longlong)_Memory_01 + 0x10) != (void *)((longlong)_Memory_01 + 0x20)) {
          free(*(void **)((longlong)_Memory_01 + 0x10));
        }
        _Memory_01 = (void *)((longlong)_Memory_01 + 400);
      } while (pvVar1 != _Memory_01);
      _Memory_01 = (void *)*_Memory;
    }
    if (_Memory_01 != (void *)0x0) {
      free(_Memory_01);
    }
    free(_Memory);
  }
  if (((DAT_26d167448 != 0xff) && (1 < DAT_26d167448)) && (DAT_26d167420 != 0)) {
    FUN_26cf925b0();
    return;
  }
  return;
}


/* Address: 26d077060; Name: FUN_26d077060; Status: ok */

void FUN_26d077060(void)

{
  FUN_26d0327b0(&DAT_26d086960);
  return;
}


/* Address: 26d077070; Name: FUN_26d077070; Status: ok */

void FUN_26d077070(void)

{
  FUN_26d0327b0(&DAT_26d087e40);
  return;
}


/* Address: 26d077080; Name: FUN_26d077080; Status: ok */

void FUN_26d077080(void)

{
  undefined8 *puVar1;
  
  if (DAT_26d167700 != (void *)0x0) {
    free(DAT_26d167700);
  }
  if (DAT_26d1676e8 != (void *)0x0) {
    free(DAT_26d1676e8);
  }
  puVar1 = &DAT_26d1676d0;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      free((void *)*puVar1);
    }
    puVar1 = puVar1 + -3;
  } while (puVar1 != (undefined8 *)&DAT_26d167670);
  return;
}


/* Address: 26d0770f0; Name: FUN_26d0770f0; Status: ok */

void FUN_26d0770f0(void)

{
  FUN_26d01c560(&DAT_26d167760);
  return;
}


/* Address: 26d077100; Name: FUN_26d077100; Status: ok */

void FUN_26d077100(void)

{
  FUN_26d0327b0(&DAT_26d089320);
  return;
}


/* Address: 26d077110; Name: FUN_26d077110; Status: ok */

/* WARNING: Type propagation algorithm not settling */

void FUN_26d077110(void)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  char cVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 *puVar8;
  bool bVar9;
  
  pvVar7 = DAT_26d168090;
  bVar9 = DAT_26d1680a8 != '\0';
  DAT_26d1680a8 = '\0';
  pvVar6 = DAT_26d167eb8;
  pvVar3 = DAT_26d167ec0;
  cVar4 = DAT_26d167ed0;
  if (bVar9) {
    DAT_26d1680a8 = '\0';
    for (pvVar6 = DAT_26d168088; pvVar7 != pvVar6; pvVar6 = (void *)((longlong)pvVar6 + 0x30)) {
      if (*(void **)((longlong)pvVar6 + 0x10) != (void *)((longlong)pvVar6 + 0x20)) {
        free(*(void **)((longlong)pvVar6 + 0x10));
      }
    }
    puVar1 = DAT_26d168048;
    puVar8 = DAT_26d168050;
    if (DAT_26d168088 != (void *)0x0) {
      free(DAT_26d168088);
      puVar1 = DAT_26d168048;
      puVar8 = DAT_26d168050;
    }
    for (; puVar5 = DAT_26d168050, DAT_26d168050 != puVar1; puVar1 = puVar1 + 4) {
      DAT_26d168050 = puVar8;
      if ((undefined8 *)*puVar1 != puVar1 + 2) {
        free((undefined8 *)*puVar1);
      }
      puVar8 = DAT_26d168050;
      DAT_26d168050 = puVar5;
    }
    DAT_26d168050 = puVar8;
    if (DAT_26d168048 != (undefined8 *)0x0) {
      free(DAT_26d168048);
    }
    if (DAT_26d168028 != &DAT_26d168038) {
      free(DAT_26d168028);
    }
    if (DAT_26d168008 != &DAT_26d168018) {
      free(DAT_26d168008);
    }
    if (DAT_26d167fe8 != &DAT_26d167ff8) {
      free(DAT_26d167fe8);
    }
    if (DAT_26d167fc8 != &DAT_26d167fd8) {
      free(DAT_26d167fc8);
    }
    if (DAT_26d167fa8 != &DAT_26d167fb8) {
      free(DAT_26d167fa8);
    }
    if (DAT_26d167f88 != &DAT_26d167f98) {
      free(DAT_26d167f88);
    }
    if (DAT_26d167f68 != &DAT_26d167f78) {
      free(DAT_26d167f68);
    }
    if (DAT_26d167f48 != &DAT_26d167f58) {
      free(DAT_26d167f48);
    }
    if (DAT_26d167f28 != &DAT_26d167f38) {
      free(DAT_26d167f28);
    }
    if (DAT_26d167f08 != &DAT_26d167f18) {
      free(DAT_26d167f08);
    }
    pvVar6 = DAT_26d167eb8;
    pvVar3 = DAT_26d167ec0;
    cVar4 = DAT_26d167ed0;
    if (DAT_26d167ee8 != &DAT_26d167ef8) {
      free(DAT_26d167ee8);
      pvVar6 = DAT_26d167eb8;
      pvVar3 = DAT_26d167ec0;
      cVar4 = DAT_26d167ed0;
    }
  }
  DAT_26d167ed0 = 0;
  pvVar7 = DAT_26d167e78;
  pvVar2 = DAT_26d167e80;
  DAT_26d167eb8 = pvVar6;
  DAT_26d167ec0 = pvVar3;
  if (cVar4 != '\0') {
    DAT_26d167ed0 = 0;
    for (; pvVar3 != pvVar6; pvVar6 = (void *)((longlong)pvVar6 + 0x30)) {
      if (*(void **)((longlong)pvVar6 + 0x10) != (void *)((longlong)pvVar6 + 0x20)) {
        free(*(void **)((longlong)pvVar6 + 0x10));
      }
    }
    pvVar7 = DAT_26d167e78;
    pvVar2 = DAT_26d167e80;
    if (DAT_26d167eb8 != (void *)0x0) {
      free(DAT_26d167eb8);
      pvVar7 = DAT_26d167e78;
      pvVar2 = DAT_26d167e80;
    }
  }
  bVar9 = DAT_26d167e90 != '\0';
  DAT_26d167e90 = 0;
  puVar1 = DAT_26d167e38;
  DAT_26d167e78 = pvVar7;
  DAT_26d167e80 = pvVar2;
  if (bVar9) {
    DAT_26d167e90 = 0;
    for (; pvVar2 != pvVar7; pvVar7 = (void *)((longlong)pvVar7 + 0x30)) {
      if (*(void **)((longlong)pvVar7 + 0x10) != (void *)((longlong)pvVar7 + 0x20)) {
        free(*(void **)((longlong)pvVar7 + 0x10));
      }
    }
    puVar1 = DAT_26d167e38;
    if (DAT_26d167e78 != (void *)0x0) {
      free(DAT_26d167e78);
      puVar1 = DAT_26d167e38;
    }
  }
  DAT_26d167e38 = puVar1;
  if (DAT_26d167e50 != '\0') {
    DAT_26d167e50 = '\0';
    for (puVar8 = DAT_26d167e30; puVar1 != puVar8; puVar8 = puVar8 + 4) {
      if ((undefined8 *)*puVar8 != puVar8 + 2) {
        free((undefined8 *)*puVar8);
      }
    }
    if (DAT_26d167e30 != (undefined8 *)0x0) {
      free(DAT_26d167e30);
    }
    if (DAT_26d167e10 != &DAT_26d167e20) {
      free(DAT_26d167e10);
    }
    if (DAT_26d167df0 != &DAT_26d167e00) {
      free(DAT_26d167df0);
    }
    if (DAT_26d167dd0 != &DAT_26d167de0) {
      free(DAT_26d167dd0);
    }
    if (DAT_26d167db0 != &DAT_26d167dc0) {
      free(DAT_26d167db0);
    }
    if (DAT_26d167d90 != &DAT_26d167da0) {
      free(DAT_26d167d90);
    }
    if (DAT_26d167d70 != &DAT_26d167d80) {
      free(DAT_26d167d70);
    }
    if (DAT_26d167d50 != &DAT_26d167d60) {
      free(DAT_26d167d50);
    }
    if (DAT_26d167d30 != &DAT_26d167d40) {
      free(DAT_26d167d30);
    }
    if (DAT_26d167d10 != &DAT_26d167d20) {
      free(DAT_26d167d10);
    }
    if (DAT_26d167cf0 != &DAT_26d167d00) {
      free(DAT_26d167cf0);
    }
    if (DAT_26d167cd0 != &DAT_26d167ce0) {
      free(DAT_26d167cd0);
      return;
    }
  }
  return;
}


/* Address: 26d077690; Name: FUN_26d077690; Status: ok */

void FUN_26d077690(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar1 = DAT_26d1682a0;
  for (puVar3 = DAT_26d168298; puVar1 != puVar3; puVar3 = puVar3 + 8) {
    if ((undefined8 *)puVar3[4] != puVar3 + 6) {
      free((undefined8 *)puVar3[4]);
    }
    if ((undefined8 *)*puVar3 != puVar3 + 2) {
      free((undefined8 *)*puVar3);
    }
  }
  if (DAT_26d168298 != (undefined8 *)0x0) {
    free(DAT_26d168298);
  }
  if (DAT_26d168278 != 0) {
    free(DAT_26d168270);
  }
  puVar3 = DAT_26d168240;
  puVar1 = DAT_26d168248;
  if (DAT_26d168258 != (void *)0x0) {
    free(DAT_26d168258);
    puVar3 = DAT_26d168240;
    puVar1 = DAT_26d168248;
  }
  for (; puVar2 = DAT_26d168248, DAT_26d168248 != puVar3; puVar3 = puVar3 + 9) {
    DAT_26d168248 = puVar1;
    if ((undefined8 *)puVar3[4] != puVar3 + 6) {
      free((undefined8 *)puVar3[4]);
    }
    if ((undefined8 *)*puVar3 != puVar3 + 2) {
      free((undefined8 *)*puVar3);
    }
    puVar1 = DAT_26d168248;
    DAT_26d168248 = puVar2;
  }
  DAT_26d168248 = puVar1;
  if (DAT_26d168240 == (undefined8 *)0x0) {
    return;
  }
  free(DAT_26d168240);
  return;
}


/* Address: 26d0777e0; Name: FUN_26d0777e0; Status: ok */

void FUN_26d0777e0(void)

{
  FUN_26d01c560(&DAT_26d1682c0);
  return;
}


/* Address: 26d0777f0; Name: FUN_26d0777f0; Status: ok */

void FUN_26d0777f0(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)&DAT_26d168f40;
  do {
    FUN_26d0795a0(puVar2 + 9);
    puVar1 = puVar2 + 1;
    puVar2 = puVar2 + -0x10;
    FUN_26d07a350(puVar1);
  } while (puVar2 != &DAT_26d168740);
  return;
}


/* Address: 26d077840; Name: FUN_26d077840; Status: ok */

void FUN_26d077840(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  
  if (param_1 != 0) {
    FUN_26d07a3f0(&DAT_26d08bab8);
    lVar4 = FUN_26d073d90(param_1);
    FUN_26d07a560(&DAT_26d08bab8);
    if (lVar4 != 0) {
      iVar7 = 0x100;
      do {
        FUN_26d07aac0(lVar4 + 0x68);
        uVar5 = *(int *)(lVar4 + 0x48) - 1;
        if ((int)uVar5 < 0) {
          FUN_26d07ac20(lVar4 + 0x68);
          return;
        }
        uVar6 = (ulonglong)uVar5;
        bVar3 = false;
        do {
          while (*(char *)(*(longlong *)(lVar4 + 0x58) + uVar6) != '\0') {
            uVar1 = *(undefined8 *)(*(longlong *)(lVar4 + 0x50) + uVar6 * 8);
            FUN_26d07a8a0(&DAT_26d08b870);
            uVar2 = *(ulonglong *)(DAT_26d168fe0 + uVar6 * 8);
            *(undefined8 *)(uVar6 * 8 + *(longlong *)(lVar4 + 0x50)) = 0;
            *(undefined1 *)(*(longlong *)(lVar4 + 0x58) + uVar6) = 0;
            if (1 < uVar2) {
              bVar3 = true;
              FUN_26d07ac20(lVar4 + 0x68);
              (**(code **)(DAT_26d168fe0 + uVar6 * 8))(uVar1);
              FUN_26d07aac0(lVar4 + 0x68);
            }
            uVar6 = uVar6 - 1;
            FUN_26d07a960(&DAT_26d08b870);
            if ((int)uVar6 == -1) goto LAB_26d077952;
          }
          uVar6 = uVar6 - 1;
        } while ((int)uVar6 != -1);
LAB_26d077952:
        FUN_26d07ac20(lVar4 + 0x68);
      } while ((bVar3) && (iVar7 = iVar7 + -1, iVar7 != 0));
    }
  }
  return;
}


/* Address: 26d0779a0; Name: FUN_26d0779a0; Status: ok */

ulonglong FUN_26d0779a0(LARGE_INTEGER *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  LARGE_INTEGER LVar3;
  ulonglong uVar4;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18;
  longlong local_10;
  
  local_10 = *(longlong *)PTR_DAT_26d090670;
  LVar3.QuadPart = param_1->QuadPart;
  if (param_1->QuadPart == 0) {
    BVar1 = QueryPerformanceFrequency(&local_20);
    if (BVar1 != 0) {
      param_1->QuadPart = (LONGLONG)local_20;
      LVar3 = local_20;
      goto LAB_26d0779bf;
    }
    param_1->QuadPart = -1;
  }
  else {
LAB_26d0779bf:
    if (0 < LVar3.QuadPart) {
      BVar1 = QueryPerformanceCounter(&local_18);
      if (BVar1 != 0) {
        uVar4 = local_18.QuadPart / (param_1->QuadPart / 1000);
        goto LAB_26d0779db;
      }
    }
  }
  DVar2 = GetTickCount();
  uVar4 = (ulonglong)DVar2;
LAB_26d0779db:
  if (local_10 == *(longlong *)PTR_DAT_26d090670) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d077a60; Name: FUN_26d077a60; Status: ok */

void FUN_26d077a60(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = FUN_26d073fa0();
  *(byte *)(lVar2 + 0x40) = *(byte *)(lVar2 + 0x40) & 0xf3 | 4;
  lVar3 = FUN_26d073fa0();
  if (lVar3 != 0) {
    LOCK();
    *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + 1;
    UNLOCK();
  }
  LOCK();
  DAT_26d168fc0 = DAT_26d168fc0 + -1;
  UNLOCK();
  for (puVar1 = *(undefined8 **)(lVar2 + 0x18); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[2]) {
    (*(code *)*puVar1)(puVar1[1]);
  }
  lVar2 = FUN_26d073fa0();
  if (lVar2 != 0) {
    LOCK();
    *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + -1;
    UNLOCK();
  }
  lVar2 = 0xdeadbeef;
  FUN_26d07a090();
  FUN_26d07a560(lVar2 + 8);
  if (lVar2 != 0) {
    FUN_26d0791a0(lVar2);
    return;
  }
  return;
}


/* Address: 26d077ad0; Name: FUN_26d077ad0; Status: ok */

void FUN_26d077ad0(longlong param_1)

{
  FUN_26d07a560(param_1 + 8);
  if (param_1 != 0) {
    FUN_26d0791a0(param_1);
    return;
  }
  return;
}


/* Address: 26d077b00; Name: FUN_26d077b00; Status: ok */

void FUN_26d077b00(void)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = FUN_26d078320(&DAT_26d168ff0);
  FUN_26d07a3f0(lVar3 + 8);
  iVar2 = DAT_26d168ff0;
  if (DAT_26d168ff0 == 0) {
    DAT_26d08b878 = TlsAlloc();
    if (DAT_26d08b878 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    DAT_26d168ff0 = 1;
  }
  else if (DAT_26d168ff0 != 1) {
    uVar1 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar1," once %p is %ld\n",&DAT_26d168ff0,iVar2);
  }
  FUN_26d07a560(lVar3 + 8);
  FUN_26d0791a0(lVar3);
  return;
}


/* Address: 26d077ba0; Name: FUN_26d077ba0; Status: ok */

DWORD FUN_26d077ba0(DWORD param_1,HANDLE *param_2,BOOL param_3,uint param_4)

{
  DWORD DVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 local_48;
  longlong local_40;
  
  local_48 = 0;
  local_40 = *(longlong *)PTR_DAT_26d090670;
  if (param_4 - 1 < 0xfffffffe) {
    if (DAT_26d168fd8 == (code *)0x0) {
      lVar2 = FUN_26d0779a0(&local_48);
    }
    else {
      lVar2 = (*DAT_26d168fd8)();
    }
    uVar3 = (ulonglong)param_4;
    uVar4 = uVar3 + lVar2;
    while (DVar1 = WaitForMultipleObjects(param_1,param_2,param_3,(DWORD)uVar3), DVar1 == 0x102) {
      if (DAT_26d168fd8 == (code *)0x0) {
        uVar3 = FUN_26d0779a0(&local_48);
      }
      else {
        uVar3 = (*DAT_26d168fd8)();
      }
      if (uVar4 <= uVar3) break;
      uVar3 = (ulonglong)(uint)((int)uVar4 - (int)uVar3);
    }
    if (local_40 == *(longlong *)PTR_DAT_26d090670) {
      return DVar1;
    }
  }
  else if (local_40 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Could not recover jumptable at 0x00026d077c99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar1 = WaitForMultipleObjects(param_1,param_2,param_3,param_4);
    return DVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d077cb0; Name: FUN_26d077cb0; Status: ok */

DWORD FUN_26d077cb0(HANDLE param_1,DWORD param_2)

{
  DWORD DVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 local_38;
  longlong local_30;
  
  local_30 = *(longlong *)PTR_DAT_26d090670;
  local_38 = 0;
  if (param_2 - 1 < 0xfffffffe) {
    if (DAT_26d168fd8 == (code *)0x0) {
      lVar2 = FUN_26d0779a0(&local_38);
    }
    else {
      lVar2 = (*DAT_26d168fd8)();
    }
    uVar3 = (ulonglong)param_2;
    uVar4 = uVar3 + lVar2;
    while (DVar1 = WaitForSingleObject(param_1,(DWORD)uVar3), DVar1 == 0x102) {
      if (DAT_26d168fd8 == (code *)0x0) {
        uVar3 = FUN_26d0779a0(&local_38);
      }
      else {
        uVar3 = (*DAT_26d168fd8)();
      }
      if (uVar4 <= uVar3) break;
      uVar3 = (ulonglong)(uint)((int)uVar4 - (int)uVar3);
    }
    if (local_30 == *(longlong *)PTR_DAT_26d090670) {
      return DVar1;
    }
  }
  else if (local_30 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Could not recover jumptable at 0x00026d077d82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar1 = WaitForSingleObject(param_1,param_2);
    return DVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d077d90; Name: FUN_26d077d90; Status: ok */

void FUN_26d077d90(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x18));
  iVar2 = *(int *)(lVar1 + 0xc);
  if (iVar2 == 0) {
    if (*(int *)(lVar1 + 0x10) == 0x3ffffffe) {
      *(undefined4 *)(lVar1 + 0x10) = 0x3fffffff;
      iVar2 = FUN_26d077fc0(*(undefined8 *)(lVar1 + 0xa8),1,0xffffffff,lVar1 + 0x70,lVar1 + 0x98);
      if (iVar2 != 0) {
LAB_26d077eb8:
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x18));
        *(int *)param_1[2] = iVar2;
        return;
      }
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) - *(int *)(lVar1 + 0x10);
      iVar2 = FUN_26d077f20(*(undefined8 *)(lVar1 + 0xa8),1,lVar1 + 0x70,lVar1 + 0x98);
      if (iVar2 != 0) goto LAB_26d077eb8;
      *(undefined4 *)(lVar1 + 0x10) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x18));
      goto LAB_26d077de9;
    }
    *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x18));
    iVar2 = FUN_26d07a3f0(param_1[1]);
  }
  else {
    *(int *)(lVar1 + 0xc) = iVar2 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x18));
    if ((iVar2 == 1) &&
       (iVar2 = FUN_26d077f20(*(undefined8 *)(lVar1 + 0xa8),1,lVar1 + 0x70,lVar1 + 0x98), iVar2 != 0
       )) goto LAB_26d077df6;
LAB_26d077de9:
    iVar2 = FUN_26d07a3f0(param_1[1]);
  }
  if (iVar2 == 0) {
    return;
  }
LAB_26d077df6:
  *(int *)param_1[2] = iVar2;
  return;
}


/* Address: 26d077ee0; Name: thunk_FUN_26d0733f0; Status: ok */

undefined4 thunk_FUN_26d0733f0(undefined4 param_1,ulonglong *param_2)

{
  int iVar1;
  BOOL BVar2;
  HANDLE pvVar3;
  int *piVar4;
  ulonglong uVar5;
  LARGE_INTEGER LStack_40;
  LARGE_INTEGER LStack_38;
  _FILETIME _Stack_30;
  _FILETIME _Stack_28;
  _FILETIME _Stack_20;
  _FILETIME _Stack_18;
  longlong lStack_10;
  
  lStack_10 = *(longlong *)PTR_DAT_26d090670;
  switch(param_1) {
  case 0:
    (**(code **)PTR_DAT_26d0906c8)(&_Stack_30);
    uVar5 = ((longlong)_Stack_30 + 0xfe624e212ac18000U) / 10000000;
    *param_2 = uVar5;
    *(int *)(param_2 + 1) =
         ((int)((longlong)_Stack_30 + 0xfe624e212ac18000U) + (int)uVar5 * -10000000) * 100;
    goto LAB_26d073490;
  case 1:
    BVar2 = QueryPerformanceFrequency(&LStack_40);
    if ((BVar2 == 0) || (BVar2 = QueryPerformanceCounter(&LStack_38), BVar2 == 0))
    goto switchD_26d073427_default;
    *param_2 = LStack_38.QuadPart / LStack_40.QuadPart;
    iVar1 = (int)(((LStack_38.QuadPart % LStack_40.QuadPart) * 1000000000 +
                  (LStack_40.QuadPart >> 1)) / LStack_40.QuadPart);
    *(int *)(param_2 + 1) = iVar1;
    if (999999999 < iVar1) {
      *param_2 = LStack_38.QuadPart / LStack_40.QuadPart + 1;
      *(int *)(param_2 + 1) = iVar1 + -1000000000;
    }
    goto LAB_26d07348e;
  case 2:
    pvVar3 = GetCurrentProcess();
    iVar1 = GetProcessTimes(pvVar3,&_Stack_30,&_Stack_28,&_Stack_20,&_Stack_18);
    break;
  case 3:
    pvVar3 = GetCurrentThread();
    iVar1 = GetThreadTimes(pvVar3,&_Stack_30,&_Stack_28,&_Stack_20,&_Stack_18);
    break;
  case 4:
    GetSystemTimeAsFileTime(&_Stack_30);
    uVar5 = (longlong)_Stack_30 + 0xfe624e212ac18000;
    goto LAB_26d07346a;
  default:
    goto switchD_26d073427_default;
  }
  if (iVar1 == 0) {
switchD_26d073427_default:
    piVar4 = _errno();
    *piVar4 = 0x16;
    param_1 = 0xffffffff;
  }
  else {
    uVar5 = (longlong)_Stack_18 + (longlong)_Stack_20;
LAB_26d07346a:
    *param_2 = uVar5 / 10000000;
    *(int *)(param_2 + 1) = ((int)uVar5 + (int)(uVar5 / 10000000) * -10000000) * 100;
LAB_26d07348e:
    param_1 = 0;
  }
LAB_26d073490:
  if (lStack_10 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d077ef0; Name: FUN_26d077ef0; Status: ok */

void FUN_26d077ef0(void)

{
  FreeLibrary(DAT_26d169238);
  DAT_26d169238 = (HMODULE)0x0;
  return;
}


/* Address: 26d077f20; Name: FUN_26d077f20; Status: ok */

undefined8 FUN_26d077f20(HANDLE param_1,int param_2,LPCRITICAL_SECTION param_3,int *param_4)

{
  int iVar1;
  BOOL BVar2;
  int lReleaseCount;
  
  EnterCriticalSection(param_3);
  iVar1 = *param_4;
  if (0x7fffffff < (longlong)iVar1 + (longlong)param_2) {
    LeaveCriticalSection(param_3);
    return 0x22;
  }
  LOCK();
  *param_4 = *param_4 + param_2;
  UNLOCK();
  if (iVar1 < 0) {
    lReleaseCount = -iVar1;
    if (param_2 < -iVar1) {
      lReleaseCount = param_2;
    }
    BVar2 = ReleaseSemaphore(param_1,lReleaseCount,(LPLONG)0x0);
    if (BVar2 == 0) {
      LOCK();
      *param_4 = *param_4 - param_2;
      UNLOCK();
      LeaveCriticalSection(param_3);
      return 0x16;
    }
  }
  LeaveCriticalSection(param_3);
  return 0;
}


/* Address: 26d077fc0; Name: FUN_26d077fc0; Status: ok */

int FUN_26d077fc0(undefined8 param_1,undefined4 param_2,undefined4 param_3,
                 LPCRITICAL_SECTION param_4,int *param_5)

{
  int iVar1;
  
  EnterCriticalSection(param_4);
  LOCK();
  *param_5 = *param_5 + -1;
  UNLOCK();
  iVar1 = *param_5;
  LeaveCriticalSection(param_4);
  if (-1 < iVar1) {
    return 0;
  }
  iVar1 = FUN_26d078070(param_1,param_2,param_3);
  EnterCriticalSection(param_4);
  if (iVar1 != 0) {
    LOCK();
    *param_5 = *param_5 + 1;
    UNLOCK();
  }
  LeaveCriticalSection(param_4);
  return iVar1;
}


/* Address: 26d078070; Name: FUN_26d078070; Status: ok */

byte FUN_26d078070(HANDLE param_1,int param_2,uint param_3)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  HANDLE local_48;
  HANDLE local_40;
  longlong local_30;
  
  local_30 = *(longlong *)PTR_DAT_26d090670;
  if (param_2 == 1) {
    iVar3 = FUN_26d077cb0(param_1,param_3);
    bVar6 = 1;
    if (iVar3 != 0x80) {
      if (iVar3 != 0x102) {
        bVar4 = -(iVar3 != 0) & 0x16;
        goto LAB_26d078162;
      }
      bVar6 = 0x8a;
    }
    DVar2 = WaitForSingleObject(param_1,0);
    bVar4 = 0;
    if (DVar2 != 0) {
      bVar4 = bVar6;
    }
  }
  else {
    local_48 = param_1;
    local_40 = (HANDLE)FUN_26d07a190();
    if (local_40 == (HANDLE)0x0) {
      uVar1 = 0x14;
      if (param_3 == 0xffffffff) {
        do {
          iVar3 = FUN_26d077cb0(param_1,0x28);
          if (iVar3 == 0x80) {
            iVar3 = FUN_26d0740f0();
            if (iVar3 == 0) {
              DVar2 = WaitForSingleObject(param_1,0);
              bVar4 = DVar2 != 0;
              goto LAB_26d078162;
            }
            break;
          }
          if (iVar3 != 0x102) {
            if (iVar3 == 0) goto LAB_26d078160;
            iVar3 = FUN_26d0740f0();
            if (iVar3 == 0) goto LAB_26d07820d;
            break;
          }
          iVar3 = FUN_26d0740f0();
        } while (iVar3 == 0);
        if (param_2 != 2) {
LAB_26d0782fa:
          FUN_26d07ad70();
        }
      }
      else {
        do {
          uVar5 = uVar1;
          if (param_3 <= uVar1) {
            uVar5 = param_3;
          }
          iVar3 = FUN_26d077cb0(param_1,uVar5);
          if (iVar3 == 0x80) {
            if ((param_3 <= uVar1) || (iVar3 = FUN_26d0740f0(), iVar3 == 0)) {
              bVar4 = 1;
LAB_26d0781be:
              if (param_2 != 2) {
                FUN_26d07ad70();
              }
              goto LAB_26d078162;
            }
            break;
          }
          if (iVar3 != 0x102) {
            if (iVar3 == 0) goto LAB_26d078160;
            if ((param_3 <= uVar1) || (iVar3 = FUN_26d0740f0(), iVar3 == 0)) {
              bVar4 = 0x16;
              goto LAB_26d0781be;
            }
            break;
          }
          param_3 = param_3 - uVar5;
          if (param_3 == 0) {
            DVar2 = WaitForSingleObject(param_1,0);
            if (DVar2 != 0) {
              bVar4 = 0x8a;
              goto LAB_26d0781be;
            }
            goto LAB_26d078160;
          }
          iVar3 = FUN_26d0740f0();
          uVar1 = uVar5;
        } while (iVar3 == 0);
      }
LAB_26d07820d:
      bVar4 = 0x16;
    }
    else {
      while (uVar1 = FUN_26d077ba0(2,&local_48,0,param_3), uVar1 != 0x80) {
        if (0x80 < uVar1) {
          bVar4 = 0x8a;
          if (uVar1 == 0x102) goto LAB_26d078118;
LAB_26d0782b0:
          bVar4 = 0x16;
          goto LAB_26d078129;
        }
        if (uVar1 == 0) goto LAB_26d078160;
        if (uVar1 != 1) goto LAB_26d0782b0;
        ResetEvent(local_40);
        if (param_2 != 2) goto LAB_26d0782fa;
        FUN_26d07ad70();
      }
      bVar4 = 1;
LAB_26d078118:
      DVar2 = WaitForSingleObject(local_48,0);
      if (DVar2 == 0) {
LAB_26d078160:
        bVar4 = 0;
      }
      else {
LAB_26d078129:
        if ((param_2 != 2) && (iVar3 = FUN_26d0740f0(), iVar3 != 0)) {
          bVar4 = 0x16;
        }
      }
    }
  }
LAB_26d078162:
  if (local_30 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return bVar4;
}


/* Address: 26d078320; Name: FUN_26d078320; Status: ok */

longlong * FUN_26d078320(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  FUN_26d07aac0(&DAT_26d08bac0);
  plVar1 = DAT_26d169240;
  if (DAT_26d169240 == (longlong *)0x0) {
    DAT_26d169240 = calloc(1,0x20);
    *DAT_26d169240 = param_1;
    *(undefined4 *)(DAT_26d169240 + 2) = 1;
    plVar2 = DAT_26d169240;
  }
  else {
    do {
      plVar2 = plVar1;
      if (*plVar2 == param_1) {
        *(int *)(plVar2 + 2) = (int)plVar2[2] + 1;
        goto LAB_26d078375;
      }
      plVar1 = (longlong *)plVar2[3];
    } while ((longlong *)plVar2[3] != (longlong *)0x0);
    plVar1 = calloc(1,0x20);
    *plVar1 = param_1;
    *(undefined4 *)(plVar1 + 2) = 1;
    plVar2[3] = (longlong)plVar1;
    plVar2 = plVar1;
  }
  FUN_26d07a3a0(plVar2 + 1,0);
LAB_26d078375:
  FUN_26d07ac20(&DAT_26d08bac0);
  return plVar2;
}


/* Address: 26d078400; Name: FUN_26d078400; Status: ok */

undefined8 FUN_26d078400(longlong *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  (**(code **)(*param_1 + 8))(param_1);
  return 0;
}


/* Address: 26d078440; Name: FUN_26d078440; Status: ok */

ulonglong FUN_26d078440(byte *param_1,undefined1 (*param_2) [16])

{
  undefined2 uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  sbyte sVar22;
  bool bVar23;
  uint uVar24;
  undefined *puVar25;
  byte bVar26;
  byte local_49;
  
  uVar4 = 0;
  param_2[1] = (undefined1  [16])0x0;
  *(undefined8 *)(param_2[1] + 0xd) = 0;
  *param_2 = (undefined1  [16])0x0;
  pbVar21 = param_1;
LAB_26d07847f:
  pbVar16 = pbVar21;
  bVar10 = *pbVar16;
  uVar15 = (uint)bVar10;
  pbVar21 = pbVar16 + 1;
  uVar7 = (uint)uVar4;
  if (bVar10 == 0xf0) {
    (*param_2)[2] = 0xf0;
    uVar4 = (ulonglong)(uVar7 | 0x20);
  }
  else {
    cVar14 = (char)uVar4;
    if (bVar10 < 0xf1) {
      if (bVar10 != 0x26) {
        bVar5 = bVar10 - 0x2e;
        if (0x39 < bVar5) {
          uVar7 = uVar7 << 0x17;
          if (cVar14 == '\0') {
            uVar4 = 1;
          }
          goto LAB_26d07896c;
        }
        if ((1L << (bVar5 & 0x3f) & 0xc0000000010101U) == 0) {
          if (bVar5 != 0x39) {
            if (bVar5 == 0x38) {
              (*param_2)[4] = 0x66;
              uVar4 = (ulonglong)(uVar7 | 8);
              goto LAB_26d0784e0;
            }
            uVar7 = uVar7 << 0x17;
            if (cVar14 == '\0') {
              uVar4 = 1;
            }
            if ((bVar10 & 0xf0) == 0x40) goto LAB_26d0784fa;
            *(uint *)(param_2[2] + 1) = uVar7;
            cVar14 = false;
            (*param_2)[0xb] = bVar10;
            goto LAB_26d078558;
          }
          (*param_2)[5] = 0x67;
          uVar4 = (ulonglong)(uVar7 | 0x10);
          goto LAB_26d0784e0;
        }
      }
      (*param_2)[3] = bVar10;
      uVar4 = (ulonglong)(uVar7 | 0x40);
    }
    else if (bVar10 == 0xf2) {
      (*param_2)[1] = 0xf2;
      uVar4 = (ulonglong)(uVar7 | 2);
    }
    else {
      if (bVar10 != 0xf3) {
        (*param_2)[0xb] = bVar10;
        puVar25 = &DAT_26d08b8a0;
        if (cVar14 == '\0') {
          uVar4 = 1;
        }
        *(uint *)(param_2[2] + 1) = uVar7 << 0x17;
        bVar10 = 0;
        cVar14 = '\0';
        goto LAB_26d07857f;
      }
      (*param_2)[1] = 0xf3;
      uVar4 = (ulonglong)(uVar7 | 4);
    }
  }
LAB_26d0784e0:
  if (pbVar21 == param_1 + 0x10) goto code_r0x00026d0784e5;
  goto LAB_26d07847f;
code_r0x00026d0784e5:
  uVar7 = (int)uVar4 << 0x17;
  if ((bVar10 & 0xf0) == 0x40) {
LAB_26d0784fa:
    *(uint *)(param_2[2] + 1) = uVar7 | 0x40000000;
    uVar15 = (int)(uint)bVar10 >> 3 & 1;
    cVar14 = (char)uVar15;
    (*param_2)[7] = cVar14;
    if (uVar15 != 0) {
      cVar14 = (*pbVar21 & 0xf8) == 0xb8;
    }
    pbVar16 = pbVar16 + 2;
    (*param_2)[10] = bVar10 & 1;
    (*param_2)[9] = (byte)((int)(uint)bVar10 >> 1) & 1;
    (*param_2)[8] = (byte)((int)(uint)bVar10 >> 2) & 1;
    bVar10 = *pbVar21;
    uVar15 = (uint)bVar10;
    pbVar21 = pbVar16;
    if ((bVar10 & 0xf0) == 0x40) {
      uVar15 = uVar7 | 0x4000b000;
      if ((uVar4 & 0x20) == 0) {
        uVar15 = uVar7 | 0x40003000;
      }
      *(uint *)(param_2[2] + 1) = uVar15;
      goto LAB_26d0787b9;
    }
  }
  else {
LAB_26d07896c:
    *(uint *)(param_2[2] + 1) = uVar7;
    cVar14 = false;
  }
  (*param_2)[0xb] = (char)uVar15;
  if ((char)uVar15 == '\x0f') {
    bVar10 = *pbVar21;
    puVar25 = &DAT_26d08b8ea;
    pbVar21 = pbVar21 + 1;
    (*param_2)[0xc] = bVar10;
    uVar15 = (uint)bVar10;
  }
  else {
LAB_26d078558:
    if ((byte)((char)uVar15 + 0x60U) < 4) {
      cVar14 = cVar14 + '\x01';
      bVar10 = 0;
      puVar25 = &DAT_26d08b8a0;
      uVar4 = (ulonglong)((uint)uVar4 & 0xfffffff7 | (uint)(uVar4 >> 1) & 8);
    }
    else {
      bVar10 = 0;
      puVar25 = &DAT_26d08b8a0;
    }
  }
LAB_26d07857f:
  bVar9 = (byte)uVar15;
  bVar5 = puVar25[(uint)(byte)puVar25[bVar9 >> 2] + (uVar15 & 3)];
  uVar7 = (uint)bVar5;
  bVar18 = (byte)uVar4;
  if (bVar5 == 0xff) {
    uVar19 = *(uint *)(param_2[2] + 1);
    *(uint *)(param_2[2] + 1) = uVar19 | 0x3000;
    if ((uVar15 & 0xfd) != 0x24) {
      if (bVar10 == 0) {
        pbVar16 = pbVar21;
        if ((uVar4 & 0x20) != 0) {
          *(uint *)(param_2[2] + 1) = uVar19 | 0xb000;
        }
        goto LAB_26d0787b9;
      }
      bVar5 = 0;
      uVar7 = 0;
      uVar13 = 0;
LAB_26d0785c9:
      if ((s_____AI____LB________ODS___DWC____26d08b9dc
           [(uint)(byte)s_____AI____LB________ODS___DWC____26d08b9dc[bVar9 >> 2] + (uVar15 & 3)] &
          bVar18) != 0) {
        *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x3000;
      }
      goto LAB_26d0785e9;
    }
    if (bVar10 != 0) {
      bVar5 = 1;
      uVar7 = 0;
      uVar13 = 0;
      goto LAB_26d0785c9;
    }
    uVar19 = uVar19 | 0x3001;
    uVar7 = 0;
    *(uint *)(param_2[2] + 1) = uVar19;
    bVar10 = *pbVar21;
    (*param_2)[0xd] = bVar10;
    local_49 = (byte)((int)(uint)bVar10 >> 3);
    bVar26 = bVar10 >> 6;
    bVar5 = bVar10 & 7;
    uVar24 = (int)(uint)bVar10 >> 3 & 7;
    (*param_2)[0xe] = bVar26;
    param_2[1][0] = bVar5;
    (*param_2)[0xf] = (char)uVar24;
    uVar13 = 0;
    if ((uVar4 & 0x20) == 0) {
LAB_26d078d3a:
      uVar20 = uVar7;
      if (bVar26 == 3) {
LAB_26d078d44:
        pbVar17 = &DAT_26d08ba87;
        pbVar16 = &DAT_26d08ba78;
        uVar20 = uVar7;
        goto LAB_26d078d50;
      }
LAB_26d078b9d:
      bVar6 = pbVar21[1];
      if ((local_49 & 6) == 0) {
LAB_26d078bb0:
        if (bVar9 == 0xf6) {
          bVar10 = (byte)uVar7 & 0x10;
          uVar20 = uVar7 | 2;
        }
        else {
LAB_26d078bb8:
          bVar10 = (byte)uVar7 & 0x10;
          if (bVar9 == 0xf7) {
            bVar10 = 0x10;
            uVar20 = uVar7;
          }
        }
        goto LAB_26d0786e5;
      }
    }
    else {
LAB_26d078db9:
      uVar7 = uVar13;
      if (bVar26 != 3) goto LAB_26d078dc3;
LAB_26d078f62:
      bVar26 = 3;
      *(uint *)(param_2[2] + 1) = uVar19 | 0x9000;
      if (bVar9 == 0x8c) goto LAB_26d078c88;
      uVar20 = uVar7;
      if (bVar9 != 0x8e) goto LAB_26d078d44;
LAB_26d0786c6:
      if (((byte)uVar24 == 1) || (5 < (byte)uVar24)) goto LAB_26d078b96;
LAB_26d0786da:
      bVar6 = pbVar21[1];
    }
LAB_26d0786df:
    bVar10 = (byte)uVar7 & 0x10;
    uVar20 = uVar7;
LAB_26d0786e5:
    uVar7 = uVar20;
    if (bVar26 == 1) {
LAB_26d078c20:
      if (bVar5 == 4) {
        uVar15 = *(uint *)(param_2[2] + 1);
        bVar23 = true;
        bVar5 = 1;
        goto LAB_26d078729;
      }
      uVar15 = *(uint *)(param_2[2] + 1);
      pbVar17 = pbVar21 + 2;
LAB_26d078c30:
      pbVar16 = pbVar17;
      *(uint *)(param_2[2] + 1) = uVar15 | 0x40;
      param_2[1][0xd] = pbVar16[-1];
    }
    else {
      if (bVar26 == 2) {
LAB_26d078ae0:
        pbVar17 = pbVar21 + 2;
        uVar15 = *(uint *)(param_2[2] + 1);
        bVar23 = false;
        if ((uVar4 & 0x10) == 0) {
          if (bVar5 == 4) goto LAB_26d078729;
LAB_26d078afc:
          pbVar17 = pbVar21 + 2;
        }
        else {
          if (bVar5 != 4) {
LAB_26d078c50:
            *(uint *)(param_2[2] + 1) = uVar15 | 0x80;
            *(undefined2 *)(param_2[1] + 0xd) = *(undefined2 *)(pbVar17 + -1);
            pbVar21 = pbVar17;
            goto LAB_26d078a4c;
          }
          bVar5 = 2;
LAB_26d078729:
          pbVar16 = pbVar21 + 2;
          param_2[1][1] = bVar6;
          pbVar17 = pbVar21 + 3;
          uVar15 = uVar15 | 2;
          param_2[1][2] = bVar6 >> 6;
          *(uint *)(param_2[2] + 1) = uVar15;
          param_2[1][4] = bVar6 & 7;
          param_2[1][3] = bVar6 >> 3 & 7;
          if ((bVar23) || ((bVar6 & 7) != 5)) {
            if (bVar5 == 2) goto LAB_26d078c50;
            if (bVar5 != 4) {
              if (bVar5 == 1) goto LAB_26d078c30;
              goto LAB_26d078a50;
            }
          }
        }
        *(uint *)(param_2[2] + 1) = uVar15 | 0x100;
        *(undefined4 *)(param_2[1] + 0xd) = *(undefined4 *)(pbVar17 + -1);
        bVar5 = (byte)uVar7 & 0x40;
        pbVar21 = pbVar17 + 3;
        goto LAB_26d07878b;
      }
      if (bVar26 == 0) {
LAB_26d078702:
        pbVar17 = pbVar21 + 2;
        if ((uVar4 & 0x10) == 0) {
          if (bVar5 == 5) {
            uVar15 = *(uint *)(param_2[2] + 1);
            goto LAB_26d078afc;
          }
        }
        else if (bVar5 == 6) {
          uVar15 = *(uint *)(param_2[2] + 1);
          goto LAB_26d078c50;
        }
        if (bVar5 == 4) {
          uVar15 = *(uint *)(param_2[2] + 1);
          bVar23 = false;
          bVar5 = 0;
          goto LAB_26d078729;
        }
      }
LAB_26d078b70:
      pbVar16 = pbVar21 + 1;
    }
LAB_26d078a50:
    bVar5 = (byte)uVar7 & 0x40;
    pbVar21 = pbVar16;
LAB_26d07878b:
    pbVar16 = pbVar21;
    if (bVar10 != 0) goto LAB_26d078793;
LAB_26d078875:
    if ((uVar7 & 4) != 0) {
      uVar1 = *(undefined2 *)pbVar21;
      *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 8;
      pbVar21 = pbVar21 + 2;
      *(undefined2 *)(param_2[1] + 5) = uVar1;
    }
    if ((uVar7 & 2) != 0) {
LAB_26d078896:
      *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 4;
      bVar10 = *pbVar21;
      pbVar21 = pbVar21 + 1;
      param_2[1][5] = bVar10;
    }
    if (bVar5 == 0) {
LAB_26d0788ad:
      pbVar16 = pbVar21;
      if ((uVar7 & 0x20) != 0) {
        *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x204;
        param_2[1][5] = *pbVar21;
        pbVar16 = pbVar21 + 1;
      }
      goto LAB_26d0787b9;
    }
  }
  else {
    uVar13 = 0;
    if ((char)bVar5 < '\0') {
      uVar19 = uVar7 & 0x7f;
      uVar7 = (uint)*(ushort *)(puVar25 + uVar19);
      uVar13 = (uint)(byte)(*(ushort *)(puVar25 + uVar19) >> 8);
    }
    bVar5 = (byte)uVar7 & 1;
    if (bVar10 != 0) goto LAB_26d0785c9;
LAB_26d0785e9:
    if (bVar5 != 0) {
      uVar2 = *(uint *)(param_2[2] + 1);
      uVar19 = uVar2 | 1;
      *(uint *)(param_2[2] + 1) = uVar19;
      bVar5 = *pbVar21;
      (*param_2)[0xd] = bVar5;
      uVar11 = (int)(uint)bVar5 >> 3;
      bVar26 = bVar5 >> 6;
      bVar5 = bVar5 & 7;
      local_49 = (byte)uVar11;
      uVar24 = uVar11 & 7;
      (*param_2)[0xe] = bVar26;
      param_2[1][0] = bVar5;
      sVar22 = (sbyte)uVar24;
      (*param_2)[0xf] = sVar22;
      uVar20 = uVar7;
      if (((char)uVar13 == '\0') || ((uVar13 << sVar22 & 0x80) == 0)) {
        if (bVar10 != 0) goto LAB_26d078658;
LAB_26d078a7f:
        bVar10 = (byte)(uVar15 + 0x27);
        if (6 < bVar10) {
          uVar13 = uVar7;
          if ((uVar4 & 0x20) != 0) goto LAB_26d078db9;
          if (bVar9 != 0x8c) {
            if (bVar9 != 0x8e) goto LAB_26d078d3a;
            goto LAB_26d0786c6;
          }
LAB_26d078c88:
          bVar10 = (byte)uVar7 & 0x10;
          if (5 < (byte)uVar24) {
            *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x11000;
          }
          bVar6 = pbVar21[1];
          uVar20 = uVar7;
          goto LAB_26d0786e5;
        }
        if (bVar26 == 3) {
          if ((char)((&DAT_26d08b8a0)
                     [(ulonglong)uVar24 + (ulonglong)((uVar15 + 0x27 & 0xff) * 8 + 0x104)] << bVar5)
              < '\0') {
            uVar19 = uVar19 | 0x3000;
            *(uint *)(param_2[2] + 1) = uVar19;
          }
          if ((uVar4 & 0x20) != 0) goto LAB_26d078f62;
          pbVar17 = &DAT_26d08ba87;
          pbVar16 = &DAT_26d08ba78;
LAB_26d078d50:
          do {
            if (*pbVar16 == bVar9) {
              if (((pbVar16[1] & bVar18) != 0) && (((uint)pbVar16[2] << (sbyte)uVar24 & 0x80) == 0))
              goto LAB_26d078b90;
              if ((local_49 & 6) == 0) goto LAB_26d07904a;
              pbVar16 = pbVar21 + 1;
              bVar10 = (byte)uVar7 & 0x10;
              goto LAB_26d078a50;
            }
            pbVar16 = pbVar16 + 3;
          } while (pbVar16 != pbVar17);
          if ((local_49 & 6) == 0) {
LAB_26d07904a:
            bVar6 = pbVar21[1];
            bVar26 = 3;
            goto LAB_26d078bb0;
          }
          bVar10 = (byte)uVar7 & 0x10;
          goto LAB_26d078b70;
        }
        if ((char)((&DAT_26d08b99d)[bVar10] << sVar22) < '\0') {
          *(uint *)(param_2[2] + 1) = uVar19 | 0x3000;
          if ((uVar4 & 0x20) != 0) {
LAB_26d078dc3:
            pcVar12 = &DAT_26d08ba66;
            bVar10 = 0;
            uVar15 = uVar15 & 0xfffffffe;
            pcVar8 = &DAT_26d08ba4e;
            uVar20 = uVar7;
            goto LAB_26d078689;
          }
          bVar6 = pbVar21[1];
          if ((uVar11 & 6) != 0) goto LAB_26d0786df;
          goto LAB_26d078bb8;
        }
        if ((uVar4 & 0x20) != 0) goto LAB_26d078dc3;
LAB_26d078abe:
        bVar6 = pbVar21[1];
LAB_26d078ac3:
        bVar10 = (byte)uVar7 & 0x10;
joined_r0x00026d078acd:
        if (bVar26 != 1) {
          if (bVar26 != 2) goto LAB_26d078702;
          goto LAB_26d078ae0;
        }
        goto LAB_26d078c20;
      }
      uVar19 = uVar2 | 0x3001;
      *(uint *)(param_2[2] + 1) = uVar19;
      if (bVar10 == 0) goto LAB_26d078a7f;
LAB_26d078658:
      if ((uVar4 & 0x20) == 0) {
LAB_26d078a08:
        if (bVar9 == 0x22) goto LAB_26d078b80;
        if (bVar9 < 0x23) {
LAB_26d078a1d:
          if (bVar9 == 0x20) goto LAB_26d078b80;
          if (bVar9 != 0x21) {
            if (bVar26 != 3) goto LAB_26d0786da;
            goto LAB_26d078f52;
          }
LAB_26d078a2d:
          if (1 < (byte)((char)uVar24 - 4U)) goto LAB_26d078a3b;
          goto LAB_26d078b90;
        }
        if (bVar9 == 0x23) goto LAB_26d078a2d;
        if (bVar26 == 3) {
LAB_26d078f52:
          pbVar17 = &DAT_26d08bab1;
          pbVar16 = &DAT_26d08ba87;
          goto LAB_26d078d50;
        }
        if (bVar9 == 0xd6) {
          uVar3 = uVar4 & 6;
joined_r0x00026d078f9b:
          if (uVar3 == 0) goto LAB_26d078abe;
        }
        else {
          if (0xd6 < bVar9) {
            if ((bVar9 & 0xdf) == 0xd7) {
              if ((uVar4 & 9) != 0) goto LAB_26d078b96;
              bVar6 = pbVar21[1];
              if (((local_49 & 6) != 0) || (bVar9 != 0xf7)) goto LAB_26d078ac3;
              bVar10 = 0x10;
            }
            else {
              bVar6 = pbVar21[1];
              if (((local_49 & 6) != 0) || (bVar9 != 0xf6)) goto LAB_26d078ac3;
              bVar10 = (byte)uVar7 & 0x10;
              uVar7 = uVar7 | 2;
            }
            goto joined_r0x00026d078acd;
          }
          if (bVar9 == 0x50) {
            uVar3 = uVar4 & 9;
            goto joined_r0x00026d078f9b;
          }
          if (bVar9 != 0xc5) goto LAB_26d0786da;
        }
LAB_26d078b96:
        *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x11000;
        goto LAB_26d078b9d;
      }
      if (bVar26 != 3) {
        pcVar12 = &DAT_26d08ba78;
        pcVar8 = &DAT_26d08ba66;
LAB_26d078689:
        do {
          if (*pcVar8 == (char)uVar15) {
            if (((uint)(byte)pcVar8[1] << (sbyte)uVar24 & 0x80) == 0) goto LAB_26d0786a6;
            break;
          }
          pcVar8 = pcVar8 + 2;
        } while (pcVar8 != pcVar12);
        *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x9000;
LAB_26d0786a6:
        if (bVar10 == 0) {
          if (bVar9 != 0x8c) {
            if (bVar9 == 0x8e) goto LAB_26d0786c6;
            goto LAB_26d078b9d;
          }
          goto LAB_26d078c88;
        }
        goto LAB_26d078a08;
      }
      *(uint *)(param_2[2] + 1) = uVar19 | 0x9000;
      if (bVar9 != 0x22) {
        if (0x22 < bVar9) {
          if (bVar9 != 0x23) goto LAB_26d078f52;
          goto LAB_26d078a2d;
        }
        goto LAB_26d078a1d;
      }
LAB_26d078b80:
      if ((4 < (byte)uVar24) || ((byte)uVar24 == 1)) {
LAB_26d078b90:
        bVar26 = 3;
        goto LAB_26d078b96;
      }
LAB_26d078a3b:
      bVar10 = (byte)uVar7 & 0x10;
      if ((local_49 & 6) == 0) goto LAB_26d078b70;
LAB_26d078a4c:
      pbVar16 = pbVar21 + 1;
      goto LAB_26d078a50;
    }
    bVar10 = (byte)uVar7 & 0x10;
    bVar5 = (byte)uVar7 & 0x40;
    if ((uVar4 & 0x20) == 0) goto LAB_26d07878b;
    *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x9000;
    pbVar16 = pbVar21;
    if ((uVar7 & 0x10) == 0) goto LAB_26d078875;
LAB_26d078793:
    uVar15 = *(uint *)(param_2[2] + 1);
    if (bVar5 == 0) {
      if (cVar14 == '\0') {
        bVar5 = bVar18 & 8;
        if ((uVar4 & 8) == 0) {
          *(uint *)(param_2[2] + 1) = uVar15 | 0x10;
          *(undefined4 *)(param_2[1] + 5) = *(undefined4 *)pbVar16;
          if ((uVar7 & 4) == 0) {
            if ((uVar7 & 2) == 0) {
              pbVar21 = pbVar16 + 4;
            }
            else {
              pbVar21 = pbVar16 + 5;
              *(uint *)(param_2[2] + 1) = uVar15 | 0x14;
              param_2[1][5] = pbVar16[4];
            }
            goto LAB_26d0788ad;
          }
          pbVar21 = pbVar16 + 6;
          *(uint *)(param_2[2] + 1) = uVar15 | 0x18;
          *(undefined2 *)(param_2[1] + 5) = *(undefined2 *)(pbVar16 + 4);
        }
        else {
          uVar1 = *(undefined2 *)pbVar16;
          pbVar21 = pbVar16 + 2;
          *(uint *)(param_2[2] + 1) = uVar15 | 8;
          *(undefined2 *)(param_2[1] + 5) = uVar1;
          bVar5 = 0;
        }
joined_r0x00026d078eed:
        if ((uVar7 & 2) != 0) goto LAB_26d078896;
      }
      else {
        *(uint *)(param_2[2] + 1) = uVar15 | 0x20;
        *(undefined8 *)(param_2[1] + 5) = *(undefined8 *)pbVar16;
        if ((uVar7 & 4) != 0) {
          pbVar21 = pbVar16 + 10;
          *(uint *)(param_2[2] + 1) = uVar15 | 0x28;
          *(undefined2 *)(param_2[1] + 5) = *(undefined2 *)(pbVar16 + 8);
          bVar5 = 0;
          goto joined_r0x00026d078eed;
        }
        if ((uVar7 & 2) == 0) {
          pbVar21 = pbVar16 + 8;
        }
        else {
          pbVar21 = pbVar16 + 9;
          *(uint *)(param_2[2] + 1) = uVar15 | 0x24;
          param_2[1][5] = pbVar16[8];
        }
      }
      goto LAB_26d0788ad;
    }
    pbVar21 = pbVar16;
    if ((uVar4 & 8) != 0) {
      uVar1 = *(undefined2 *)pbVar16;
      *(uint *)(param_2[2] + 1) = uVar15 | 0x208;
      *(undefined2 *)(param_2[1] + 5) = uVar1;
      pbVar16 = pbVar16 + 2;
      goto LAB_26d0787b9;
    }
  }
  *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x210;
  *(undefined4 *)(param_2[1] + 5) = *(undefined4 *)pbVar21;
  pbVar16 = pbVar21 + 4;
LAB_26d0787b9:
  bVar10 = (byte)((longlong)pbVar16 - (longlong)param_1);
  (*param_2)[0] = bVar10;
  uVar4 = (longlong)pbVar16 - (longlong)param_1 & 0xff;
  if (0xf < bVar10) {
    *(uint *)(param_2[2] + 1) = *(uint *)(param_2[2] + 1) | 0x5000;
    uVar4 = 0xf;
    (*param_2)[0] = 0xf;
  }
  return uVar4;
}


/* Address: 26d0790c0; Name: FUN_26d0790c0; Status: ok */

undefined8 FUN_26d0790c0(void)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  INT_PTR IVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  DAT_26d169238 = LoadLibraryA("opengl32.dll");
  if (DAT_26d169238 != (HMODULE)0x0) {
    lVar4 = 0;
    pFVar1 = GetProcAddress(DAT_26d169238,"wglGetProcAddress");
    DAT_26d169260 = pFVar1;
    FUN_26ce81ac0(FUN_26d077ef0);
    while( true ) {
      lpProcName = (&PTR_s_glActiveTexture_26d147980)[lVar4];
      IVar2 = (*pFVar1)(lpProcName);
      if (IVar2 == 0) {
        pFVar1 = GetProcAddress(DAT_26d169238,lpProcName);
        (&DAT_26d169040)[lVar4] = pFVar1;
        pFVar1 = DAT_26d169260;
      }
      else {
        (&DAT_26d169040)[lVar4] = IVar2;
        pFVar1 = DAT_26d169260;
      }
      DAT_26d169260 = pFVar1;
      if (lVar4 == 0x3e) break;
      lVar4 = lVar4 + 1;
    }
    uVar3 = FUN_26d0792f0();
    return uVar3;
  }
  return 0xfffffffe;
}


/* Address: 26d0791a0; Name: FUN_26d0791a0; Status: ok */

void FUN_26d0791a0(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  FUN_26d07aac0(&DAT_26d08bac0);
  if ((DAT_26d169240 == (void *)0x0) || (pvVar2 = DAT_26d169240, DAT_26d169240 == param_1)) {
    pvVar4 = (void *)0x0;
    pvVar2 = DAT_26d169240;
  }
  else {
    do {
      pvVar4 = pvVar2;
      pvVar2 = *(void **)((longlong)pvVar4 + 0x18);
      if (pvVar2 == (void *)0x0) goto LAB_26d079248;
    } while (pvVar2 != param_1);
  }
  if (pvVar2 == (void *)0x0) {
LAB_26d079248:
    uVar3 = __acrt_iob_func(2);
    FUN_26ce82bf0(uVar3,"%p not found?!?!\n",param_1);
  }
  else {
    piVar1 = (int *)((longlong)param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_26d07a350((longlong)param_1 + 8);
      pvVar2 = *(void **)((longlong)param_1 + 0x18);
      if (pvVar4 != (void *)0x0) {
        *(void **)((longlong)pvVar4 + 0x18) = *(void **)((longlong)param_1 + 0x18);
        pvVar2 = DAT_26d169240;
      }
      DAT_26d169240 = pvVar2;
      free(param_1);
    }
  }
  FUN_26d07ac20(&DAT_26d08bac0);
  return;
}


/* Address: 26d079280; Name: FUN_26d079280; Status: ok */

undefined4 * FUN_26d079280(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 *_Memory;
  
  _Memory = malloc(0x18);
  if (_Memory != (undefined4 *)0x0) {
    *_Memory = 0;
    uVar2 = 2;
    if (param_2 != -3) {
      uVar2 = (uint)(param_2 == -2);
    }
    _Memory[1] = uVar2;
    *(undefined8 *)(_Memory + 2) = 0;
    _Memory[4] = 0;
    _Memory[5] = 0xffffffff;
    LOCK();
    lVar1 = *param_1;
    if (param_2 == lVar1) {
      *param_1 = (longlong)_Memory;
    }
    UNLOCK();
    if (param_2 != lVar1) {
      free(_Memory);
      _Memory = (undefined4 *)*param_1;
    }
  }
  return _Memory;
}


/* Address: 26d0792f0; Name: FUN_26d0792f0; Status: ok */

int FUN_26d0792f0(void)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_26d169160 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    (*DAT_26d169160)(0x821b,&DAT_26d169258);
    (*DAT_26d169160)(0x821c,&DAT_26d16925c);
    if (DAT_26d169258 == 0) {
      if (DAT_26d16925c != 0) {
        return -3;
      }
      lVar2 = (*DAT_26d169188)(0x1f02);
      if (lVar2 != 0) {
        FUN_26ce82b90(lVar2,"%d.%d",&DAT_26d169258);
      }
    }
    iVar1 = (uint)(1 < DAT_26d169258) * 3 + -3;
  }
  return iVar1;
}


/* Address: 26d079390; Name: FUN_26d079390; Status: ok */

void * FUN_26d079390(void)

{
  void *pvVar1;
  longlong lVar2;
  void *_Memory;
  
  FUN_26d07a3f0(&DAT_26d08bab8);
  pvVar1 = DAT_26d169250;
  if (DAT_26d169250 == (void *)0x0) {
    _Memory = calloc(1,0x1e0);
    if (_Memory != (void *)0x0) {
      lVar2 = FUN_26d073e10();
      if (lVar2 == 0) {
        free(_Memory);
        _Memory = pvVar1;
      }
      else {
        *(longlong *)((longlong)_Memory + 0x1d8) = lVar2;
      }
    }
  }
  else {
    lVar2 = FUN_26d073e10(DAT_26d169250);
    *(longlong *)((longlong)pvVar1 + 0x1d8) = lVar2;
    if (lVar2 == 0) {
      _Memory = (void *)0x0;
    }
    else {
      DAT_26d169250 = *(void **)((longlong)pvVar1 + 0x1d0);
      if (DAT_26d169250 == (void *)0x0) {
        DAT_26d169248 = 0;
      }
      *(undefined8 *)((longlong)pvVar1 + 0x1d0) = 0;
      _Memory = pvVar1;
    }
  }
  FUN_26d07a560(&DAT_26d08bab8);
  return _Memory;
}


/* Address: 26d079460; Name: FUN_26d079460; Status: ok */

ulonglong FUN_26d079460(undefined8 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != (undefined8 *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    if (piVar1 == (int *)0xffffffffffffffff) {
      return 0;
    }
    if (*piVar1 == -0x3f454e03) {
      lpCriticalSection = (LPCRITICAL_SECTION)(piVar1 + 6);
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar1 + 6));
      iVar5 = piVar1[2];
      if (piVar1[3] == 0) {
        uVar2 = 0;
        if ((iVar5 <= piVar1[4]) ||
           (uVar2 = FUN_26d077fc0(*(undefined8 *)(piVar1 + 0x2a),1,0xffffffff,piVar1 + 0x1c,
                                  piVar1 + 0x26), uVar2 != 0)) {
          LeaveCriticalSection(lpCriticalSection);
          return (ulonglong)uVar2;
        }
        iVar4 = piVar1[2];
        iVar5 = iVar4;
        if (piVar1[4] != 0) {
          iVar4 = iVar4 - piVar1[4];
          piVar1[4] = 0;
          iVar5 = iVar4;
        }
      }
      else {
        iVar4 = piVar1[3] + iVar5;
        if (iVar5 == 0) {
          LeaveCriticalSection(lpCriticalSection);
          return 0;
        }
      }
      piVar1[3] = iVar4;
      piVar1[2] = 0;
      LeaveCriticalSection(lpCriticalSection);
      uVar3 = FUN_26d077f20(*(undefined8 *)(piVar1 + 0x28),iVar5,piVar1 + 0x10,piVar1 + 0x1a);
      return uVar3;
    }
  }
  return 0x16;
}


/* Address: 26d0795a0; Name: FUN_26d0795a0; Status: ok */

int FUN_26d0795a0(longlong *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  void *_Memory;
  undefined8 uVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  
  if ((param_1 != (longlong *)0x0) && (_Memory = (void *)*param_1, _Memory != (void *)0x0)) {
    if (_Memory == (void *)0xffffffffffffffff) {
      iVar3 = 0x10;
      FUN_26d07aac0(&DAT_26d08b880);
      if (*param_1 == -1) {
        *param_1 = 0;
        iVar3 = 0;
      }
      FUN_26d07ac20(&DAT_26d08b880);
      return iVar3;
    }
    lVar1 = (longlong)_Memory + 0x98;
    lpCriticalSection = (LPCRITICAL_SECTION)((longlong)_Memory + 0x70);
    iVar3 = FUN_26d077fc0(*(undefined8 *)((longlong)_Memory + 0xa8),0,0xffffffff,lpCriticalSection,
                          lVar1);
    if (iVar3 == 0) {
      BVar4 = TryEnterCriticalSection((LPCRITICAL_SECTION)((longlong)_Memory + 0x18));
      uVar2 = *(undefined8 *)((longlong)_Memory + 0xa8);
      if (BVar4 == 0) {
        iVar3 = 0x10;
        FUN_26d077f20(uVar2,1,lpCriticalSection,lVar1);
      }
      else {
        if (*(int *)((longlong)_Memory + 8) <= *(int *)((longlong)_Memory + 0x10)) {
          *param_1 = 0;
          FUN_26d077f20(uVar2,1,lpCriticalSection,lVar1);
          CloseHandle(*(HANDLE *)((longlong)_Memory + 0xa0));
          CloseHandle(*(HANDLE *)((longlong)_Memory + 0xa8));
          LeaveCriticalSection((LPCRITICAL_SECTION)((longlong)_Memory + 0x18));
          DeleteCriticalSection((LPCRITICAL_SECTION)((longlong)_Memory + 0x18));
          DeleteCriticalSection(lpCriticalSection);
          DeleteCriticalSection((LPCRITICAL_SECTION)((longlong)_Memory + 0x40));
          free(_Memory);
          return 0;
        }
        iVar5 = FUN_26d077f20(uVar2,1,lpCriticalSection,lVar1);
        iVar3 = 0x10;
        if (iVar5 != 0) {
          iVar3 = iVar5;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((longlong)_Memory + 0x18));
      }
    }
    return iVar3;
  }
  return 0x16;
}


/* Address: 26d079750; Name: FUN_26d079750; Status: ok */

undefined8 FUN_26d079750(undefined8 *param_1,int *param_2)

{
  undefined4 *_Memory;
  HANDLE pvVar1;
  undefined8 uVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x16;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != 1)) {
    _Memory = calloc(1,0xb0);
    if (_Memory != (undefined4 *)0x0) {
      *(undefined1 (*) [16])(_Memory + 1) = (undefined1  [16])0x0;
      *_Memory = 0xc0deadbf;
      pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
      *(HANDLE *)(_Memory + 0x28) = pvVar1;
      pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCSTR)0x0);
      *(HANDLE *)(_Memory + 0x2a) = pvVar1;
      if (*(HANDLE *)(_Memory + 0x28) != (HANDLE)0x0) {
        if (pvVar1 != (HANDLE)0x0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(_Memory + 6));
          InitializeCriticalSection((LPCRITICAL_SECTION)(_Memory + 0x1c));
          InitializeCriticalSection((LPCRITICAL_SECTION)(_Memory + 0x10));
          _Memory[0x1a] = 0;
          _Memory[0x26] = 1;
          *_Memory = 0xc0bab1fd;
          *param_1 = _Memory;
          return 0;
        }
        CloseHandle(*(HANDLE *)(_Memory + 0x28));
        pvVar1 = *(HANDLE *)(_Memory + 0x2a);
      }
      if (pvVar1 != (HANDLE)0x0) {
        CloseHandle(pvVar1);
      }
      free(_Memory);
      *param_1 = 0;
      return 0xb;
    }
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0x28;
  }
  return uVar2;
}


/* Address: 26d079880; Name: FUN_26d079880; Status: ok */

ulonglong FUN_26d079880(undefined8 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  
  if ((param_1 != (undefined8 *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    if (piVar1 == (int *)0xffffffffffffffff) {
      return 0;
    }
    if (*piVar1 == -0x3f454e03) {
      lpCriticalSection = (LPCRITICAL_SECTION)(piVar1 + 6);
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar1 + 6));
      iVar5 = piVar1[2];
      if (piVar1[3] == 0) {
        uVar2 = 0;
        if ((iVar5 <= piVar1[4]) ||
           (uVar2 = FUN_26d077fc0(*(undefined8 *)(piVar1 + 0x2a),1,0xffffffff,piVar1 + 0x1c,
                                  piVar1 + 0x26), uVar2 != 0)) {
          LeaveCriticalSection(lpCriticalSection);
          return (ulonglong)uVar2;
        }
        iVar3 = piVar1[4];
        iVar5 = piVar1[2];
        if (iVar3 != 0) {
          piVar1[4] = 0;
          iVar5 = iVar5 - iVar3;
        }
        iVar3 = 1;
      }
      else {
        iVar3 = piVar1[3] + 1;
        if (iVar5 == 0) {
          LeaveCriticalSection(lpCriticalSection);
          return 0;
        }
      }
      piVar1[2] = iVar5 + -1;
      piVar1[3] = iVar3;
      LeaveCriticalSection(lpCriticalSection);
      uVar4 = FUN_26d077f20(*(undefined8 *)(piVar1 + 0x28),1,piVar1 + 0x10,piVar1 + 0x1a);
      return uVar4;
    }
  }
  return 0x16;
}


/* Address: 26d0799c0; Name: FUN_26d0799c0; Status: ok */

int FUN_26d0799c0(longlong *param_1,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  BOOL BVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  int *piVar7;
  int local_7c;
  int *local_78;
  undefined8 local_70;
  int *local_68;
  code *local_58;
  int **local_50;
  undefined8 local_48;
  longlong local_40;
  
  local_40 = *(longlong *)PTR_DAT_26d090670;
  if ((param_1 == (longlong *)0x0) || (piVar7 = (int *)*param_1, piVar7 == (int *)0x0)) {
LAB_26d079a90:
    iVar4 = 0x16;
  }
  else {
    if (piVar7 == (int *)0xffffffffffffffff) {
      FUN_26d07aac0(&DAT_26d08b880);
      if (*param_1 == -1) {
        iVar4 = FUN_26d079750(param_1,0);
        FUN_26d07ac20(&DAT_26d08b880);
        local_7c = iVar4;
        if (iVar4 != 0) goto LAB_26d079a95;
      }
      else {
        FUN_26d07ac20(&DAT_26d08b880);
      }
      local_7c = 0;
      piVar7 = (int *)*param_1;
    }
    else if (*piVar7 != -0x3f454e03) goto LAB_26d079a90;
    piVar2 = piVar7 + 0x26;
    piVar1 = piVar7 + 0x1c;
    while (local_7c = FUN_26d077fc0(*(undefined8 *)(piVar7 + 0x2a),0,0xffffffff,piVar1,piVar2),
          iVar4 = local_7c, local_7c == 0) {
      BVar3 = TryEnterCriticalSection((LPCRITICAL_SECTION)(piVar7 + 6));
      if (BVar3 != 0) {
        piVar7[2] = piVar7[2] + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(piVar7 + 6));
        local_7c = FUN_26d077f20(*(undefined8 *)(piVar7 + 0x2a),1,piVar1,piVar2);
        iVar4 = local_7c;
        if (local_7c == 0) {
          local_68 = &local_7c;
          local_50 = &local_78;
          local_58 = FUN_26d077d90;
          local_78 = piVar7;
          local_70 = param_2;
          puVar5 = (undefined8 *)FUN_26d07a170();
          local_48 = *puVar5;
          LOCK();
          UNLOCK();
          plVar6 = (longlong *)FUN_26d07a170();
          *plVar6 = (longlong)&local_58;
          LOCK();
          UNLOCK();
          local_7c = FUN_26d07a560(param_2);
          if (local_7c == 0) {
            local_7c = FUN_26d077fc0(*(undefined8 *)(piVar7 + 0x28),0,0xffffffff,piVar7 + 0x10,
                                     piVar7 + 0x1a);
          }
          puVar5 = (undefined8 *)FUN_26d07a170();
          *puVar5 = local_48;
          if (local_58 == FUN_26d077d90) {
            FUN_26d077d90();
            iVar4 = local_7c;
          }
          else {
            (*local_58)(local_50);
            iVar4 = local_7c;
          }
        }
        break;
      }
      local_7c = FUN_26d077f20(*(undefined8 *)(piVar7 + 0x2a),1,piVar1,piVar2);
      iVar4 = local_7c;
      if (local_7c != 0) break;
      FUN_26d07b1b0();
    }
  }
LAB_26d079a95:
  if (local_40 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return iVar4;
}


/* Address: 26d079c20; Name: FUN_26d079c20; Status: ok */

undefined8 FUN_26d079c20(undefined8 *param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 *_ArgList;
  HANDLE pvVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint _StackSize;
  int nPriority;
  int iVar5;
  uint local_44;
  longlong local_40;
  
  local_40 = *(longlong *)PTR_DAT_26d090670;
  if ((param_2 == (uint *)0x0) || (param_2[5] == 0)) {
    _ArgList = (undefined4 *)FUN_26d079390();
    if (_ArgList != (undefined4 *)0x0) {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *(undefined8 *)(_ArgList + 0x76);
      }
      _ArgList[0x11] = 1;
      _ArgList[0x2f] = 0;
      *(undefined8 *)(_ArgList + 10) = 0xffffffffffffffff;
      *(undefined8 *)(_ArgList + 2) = param_4;
      *(undefined8 *)(_ArgList + 4) = param_3;
      iVar5 = 0;
      do {
        while( true ) {
          pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
          *(HANDLE *)(_ArgList + 0xc) = pvVar2;
          if (pvVar2 != (HANDLE)0x0) goto LAB_26d079cf0;
          if (iVar5 != 0) break;
          iVar5 = 1;
          Sleep(0);
        }
        iVar5 = iVar5 + 1;
        Sleep(0x14);
      } while (iVar5 != 5);
LAB_26d079cf0:
      *(undefined8 *)(_ArgList + 0xe) = 0xffffffffffffffff;
      iVar5 = FUN_26d07aa30(_ArgList + 0x1a);
      if (iVar5 == 1) {
LAB_26d079eca:
                    /* WARNING: Subroutine does not return */
        FUN_26d07afa0();
      }
      *(undefined8 *)(_ArgList + 0x1a) = 0xffffffffffffffff;
      *_ArgList = 0xbab1f00d;
      _ArgList[0x30] = 0;
      _ArgList[0x2e] = 0;
      if (*(longlong *)(_ArgList + 0xc) != 0) {
        _StackSize = 0;
        if (param_2 != (uint *)0x0) {
          uVar1 = *param_2;
          _StackSize = param_2[4];
          _ArgList[0x11] = uVar1;
          if ((uVar1 & 8) == 0) {
            _ArgList[0x30] = param_2[6];
          }
          else {
            lVar4 = FUN_26d073fa0();
            _ArgList[0x30] = *(undefined4 *)(lVar4 + 0xc0);
          }
        }
        pvVar2 = (HANDLE)_beginthreadex((void *)0x0,_StackSize,(_StartAddress *)&LAB_26d079ee0,
                                        _ArgList,4,&local_44);
        if ((longlong)pvVar2 - 1U < 0xfffffffffffffffe) {
          iVar5 = _ArgList[0x30];
          nPriority = -0xf;
          if ((-0xf < iVar5) && (nPriority = -2, -2 < iVar5)) {
            nPriority = 2;
            if (iVar5 < 3) {
              nPriority = iVar5;
            }
            if (0xe < iVar5) {
              nPriority = 0xf;
            }
          }
          SetThreadPriority(pvVar2,nPriority);
          ResetEvent(*(HANDLE *)(_ArgList + 0xc));
          if ((*(byte *)(_ArgList + 0x11) & 4) == 0) {
            *(HANDLE *)(_ArgList + 10) = pvVar2;
            ResumeThread(pvVar2);
          }
          else {
            *(undefined8 *)(_ArgList + 10) = 0;
            ResumeThread(pvVar2);
            CloseHandle(pvVar2);
          }
          Sleep(0);
          uVar3 = 0;
          goto LAB_26d079e55;
        }
        if (*(HANDLE *)(_ArgList + 0xc) != (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)(_ArgList + 0xc));
        }
        FUN_26d07a350(_ArgList + 0xe);
        iVar5 = FUN_26d07aa30(_ArgList + 0x1a);
        if (iVar5 == 1) goto LAB_26d079eca;
        *(undefined8 *)(_ArgList + 0x1a) = 0xffffffffffffffff;
        *(undefined1 (*) [16])(_ArgList + 10) = (undefined1  [16])0x0;
      }
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = 0;
      }
      if (*(longlong *)(_ArgList + 0x74) == 0) {
        FUN_26d07ae30(_ArgList);
      }
    }
    uVar3 = 0xb;
  }
  else {
    uVar3 = 0x16;
  }
LAB_26d079e55:
  if (local_40 == *(longlong *)PTR_DAT_26d090670) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d07a090; Name: FUN_26d07a090; Status: ok */

void FUN_26d07a090(ulonglong param_1)

{
  HANDLE hObject;
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = FUN_26d073fa0();
  *(ulonglong *)(lVar1 + 8) = param_1;
  if (*(longlong *)(lVar1 + 0x1d8) != 0) {
    FUN_26d077840();
  }
  if ((*(byte *)(lVar1 + 0x40) & 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
    longjmp((_JBTYPE *)(lVar1 + 0xd0),1);
  }
  puVar2 = TlsGetValue(DAT_26d08b878);
  if (puVar2 != (undefined4 *)0x0) {
    hObject = *(HANDLE *)(puVar2 + 0xc);
    if (*(longlong *)(puVar2 + 10) == 0) {
      *puVar2 = 0xdeadbeef;
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
      param_1 = (ulonglong)(uint)puVar2[2];
      *(undefined8 *)(puVar2 + 0xc) = 0;
      goto LAB_26d07a12f;
    }
    puVar2[0x2f] = 1;
    param_1 = (ulonglong)(uint)puVar2[2];
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    *(undefined8 *)(puVar2 + 0xc) = 0;
    if ((*(byte *)(puVar2 + 0x11) & 4) != 0) goto LAB_26d07a119;
  }
  do {
    _endthreadex((uint)param_1);
LAB_26d07a119:
    *puVar2 = 0xdeadbeef;
    CloseHandle(*(HANDLE *)(puVar2 + 10));
    *(undefined8 *)(puVar2 + 10) = 0;
LAB_26d07a12f:
    FUN_26d07ae10(puVar2);
    TlsSetValue(DAT_26d08b878,(LPVOID)0x0);
  } while( true );
}


/* Address: 26d07a170; Name: FUN_26d07a170; Status: ok */

longlong FUN_26d07a170(void)

{
  longlong lVar1;
  
  lVar1 = FUN_26d073fa0();
  return lVar1 + (ulonglong)(-(uint)(lVar1 != 0) & 0x18);
}


/* Address: 26d07a190; Name: FUN_26d07a190; Status: ok */

undefined8 FUN_26d07a190(void)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_26d073fa0();
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(lVar1 + 0x30);
  }
  return uVar2;
}


/* Address: 26d07a1b0; Name: FUN_26d07a1b0; Status: ok */

undefined8 FUN_26d07a1b0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  HANDLE hHandle;
  undefined4 local_24;
  longlong local_20;
  
  local_20 = *(longlong *)PTR_DAT_26d090670;
  if (param_1 != 0) {
    FUN_26d07a3f0(&DAT_26d08bab8);
    lVar3 = FUN_26d073d90(param_1);
    FUN_26d07a560(&DAT_26d08bab8);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x28) - 1U < 0xfffffffffffffffe)) {
      if (*(code **)PTR_DAT_26d0906c0 != (code *)0x0) {
        local_24 = 0;
        iVar1 = (**(code **)PTR_DAT_26d0906c0)(*(longlong *)(lVar3 + 0x28),&local_24);
        if (iVar1 == 0) {
          DVar2 = GetLastError();
          if (DVar2 != 0x78) goto LAB_26d07a2f0;
        }
      }
      if ((*(byte *)(lVar3 + 0x44) & 4) == 0) {
        lVar4 = FUN_26d073fa0();
        if ((lVar4 == 0) || (param_1 != *(longlong *)(lVar4 + 0x1d8))) {
          hHandle = *(HANDLE *)(lVar3 + 0x28);
          if ((*(int *)(lVar3 + 0xbc) == 0) || ((longlong)hHandle - 1U < 0xfffffffffffffffe)) {
            WaitForSingleObject(hHandle,0xffffffff);
            hHandle = *(HANDLE *)(lVar3 + 0x28);
          }
          CloseHandle(hHandle);
          if (*(HANDLE *)(lVar3 + 0x30) != (HANDLE)0x0) {
            CloseHandle(*(HANDLE *)(lVar3 + 0x30));
          }
          *(undefined8 *)(lVar3 + 0x30) = 0;
          if (param_2 != (undefined8 *)0x0) {
            *param_2 = *(undefined8 *)(lVar3 + 8);
          }
          FUN_26d07a350(lVar3 + 0x38);
          iVar1 = FUN_26d07aa30(lVar3 + 0x68);
          if (iVar1 == 1) {
                    /* WARNING: Subroutine does not return */
            FUN_26d07afa0();
          }
          *(undefined8 *)(lVar3 + 0x68) = 0xffffffffffffffff;
          if (*(longlong *)(lVar3 + 0x1d0) == 0) {
            FUN_26d07ae30(lVar3);
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0x24;
        }
      }
      else {
        uVar5 = 0x16;
      }
      goto LAB_26d07a2f5;
    }
  }
LAB_26d07a2f0:
  uVar5 = 3;
LAB_26d07a2f5:
  if (local_20 == *(longlong *)PTR_DAT_26d090670) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d07a350; Name: FUN_26d07a350; Status: ok */

undefined8 FUN_26d07a350(undefined8 *param_1)

{
  void *_Memory;
  
  _Memory = (void *)*param_1;
  if (3 < (longlong)_Memory + 3U) {
    if (*(HANDLE *)((longlong)_Memory + 8) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)((longlong)_Memory + 8));
    }
    free(_Memory);
    *param_1 = 0;
  }
  return 0;
}


/* Address: 26d07a3a0; Name: FUN_26d07a3a0; Status: ok */

undefined8 FUN_26d07a3a0(longlong *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if (param_2 == (uint *)0x0) {
    *param_1 = -1;
  }
  else {
    if ((*param_2 & 4) != 0) {
      return 0x28;
    }
    uVar1 = *param_2 & 3;
    lVar2 = -2;
    if (uVar1 != 1) {
      lVar2 = (ulonglong)(uVar1 != 2) * 2 + -3;
    }
    *param_1 = lVar2;
  }
  return 0;
}


/* Address: 26d07a3f0; Name: FUN_26d07a3f0; Status: ok */

undefined8 FUN_26d07a3f0(undefined8 *param_1)

{
  DWORD DVar1;
  int iVar2;
  DWORD DVar3;
  int *piVar4;
  HANDLE hObject;
  bool bVar5;
  
  piVar4 = (int *)*param_1;
  if ((longlong)piVar4 + 3U < 4) {
    piVar4 = (int *)FUN_26d079280(param_1,piVar4);
  }
  if (piVar4 == (int *)0x0) {
    return 0xc;
  }
  LOCK();
  iVar2 = *piVar4;
  *piVar4 = 1;
  UNLOCK();
  if (iVar2 != 0) {
    if ((piVar4[1] != 0) && (DVar1 = piVar4[5], DVar3 = GetCurrentThreadId(), DVar1 == DVar3)) {
      LOCK();
      if (*piVar4 == 1) {
        *piVar4 = iVar2;
      }
      UNLOCK();
      if (piVar4[1] == 2) {
        piVar4[4] = piVar4[4] + 1;
        return 0;
      }
      return 0x24;
    }
    if (*(longlong *)(piVar4 + 2) == 0) {
      hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      if (hObject == (HANDLE)0x0) {
        DVar1 = GetLastError();
        if (DVar1 == 5) {
          return 1;
        }
        return 0xc;
      }
      LOCK();
      bVar5 = *(longlong *)(piVar4 + 2) == 0;
      if (bVar5) {
        *(HANDLE *)(piVar4 + 2) = hObject;
      }
      UNLOCK();
      if (!bVar5) {
        CloseHandle(hObject);
      }
    }
    while( true ) {
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = 2;
      UNLOCK();
      if (iVar2 == 0) break;
      iVar2 = FUN_26d077cb0(*(undefined8 *)(piVar4 + 2),0xffffffff);
      if (iVar2 != 0) {
        if (iVar2 != 0x102) {
          return 0x16;
        }
        return 0x8a;
      }
    }
  }
  if (piVar4[1] != 0) {
    DVar1 = GetCurrentThreadId();
    piVar4[5] = DVar1;
  }
  return 0;
}


/* Address: 26d07a560; Name: FUN_26d07a560; Status: ok */

bool FUN_26d07a560(undefined8 *param_1)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  DWORD DVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  if ((longlong)piVar5 + 3U < 4) {
    piVar5 = (int *)FUN_26d079280();
  }
  if (piVar5 != (int *)0x0) {
    if (piVar5[1] != 0) {
      if ((*piVar5 == 0) || (DVar2 = piVar5[5], DVar4 = GetCurrentThreadId(), DVar2 != DVar4)) {
        return true;
      }
      if (piVar5[4] != 0) {
        piVar5[4] = piVar5[4] + -1;
        return false;
      }
      piVar5[5] = -1;
    }
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = 0;
    UNLOCK();
    if (iVar1 != 2) {
      return false;
    }
    BVar3 = SetEvent(*(HANDLE *)(piVar5 + 2));
    return BVar3 == 0;
  }
  return (bool)0xc;
}


/* Address: 26d07a610; Name: FUN_26d07a610; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_26d07a610(int *param_1,code *param_2)

{
  longlong lVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  code *local_48;
  longlong local_40;
  undefined8 local_38;
  longlong local_30;
  
  local_30 = *(longlong *)PTR_DAT_26d090670;
  if (param_2 == (code *)0x0) {
    uVar6 = 0x16;
  }
  else {
    if (*param_1 != 1) {
      lVar4 = FUN_26d078320();
      lVar1 = lVar4 + 8;
      FUN_26d07a3f0(lVar1);
      iVar2 = *param_1;
      if (iVar2 == 0) {
        local_48 = FUN_26d077ad0;
        local_40 = lVar4;
        lVar5 = FUN_26d073fa0();
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        local_38 = *(undefined8 *)(lVar5 + 0x18);
        LOCK();
        UNLOCK();
        lVar5 = FUN_26d073fa0();
        if (lVar5 == 0) {
          _DAT_00000000 = &local_48;
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *(code ***)(lVar5 + 0x18) = &local_48;
        LOCK();
        UNLOCK();
        (*param_2)();
        lVar5 = FUN_26d073fa0();
        if (lVar5 == 0) {
          _DAT_00000000 = (code **)local_38;
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *(undefined8 *)(lVar5 + 0x18) = local_38;
        *param_1 = 1;
        FUN_26d07a560(lVar1);
        FUN_26d0791a0(lVar4);
      }
      else if (iVar2 == 1) {
        FUN_26d07a560(lVar1);
        FUN_26d0791a0(lVar4);
      }
      else {
        uVar6 = __acrt_iob_func(2);
        FUN_26ce82bf0(uVar6," once %p is %ld\n",param_1,iVar2);
        FUN_26d07a560(lVar1);
        FUN_26d0791a0(lVar4);
      }
    }
    uVar6 = 0;
  }
  if (local_30 == *(longlong *)PTR_DAT_26d090670) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d07a770; Name: FUN_26d07a770; Status: ok */

int FUN_26d07a770(undefined8 *param_1)

{
  int iVar1;
  undefined4 *_Memory;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x16;
  }
  *param_1 = 0;
  _Memory = calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    iVar1 = 0xc;
  }
  else {
    *_Memory = 0xdeadb0ef;
    _Memory[4] = 0;
    *(undefined8 *)(_Memory + 2) = 0;
    iVar1 = FUN_26d07a3a0(_Memory + 6,0);
    if (iVar1 != 0) {
      free(_Memory);
      return iVar1;
    }
    iVar1 = FUN_26d07a3a0(_Memory + 8,0);
    if (iVar1 != 0) {
      FUN_26d07a350(_Memory + 6);
      free(_Memory);
      return iVar1;
    }
    iVar1 = FUN_26d079750(_Memory + 10,0);
    if (iVar1 == 0) {
      *_Memory = 0xbab1f0ed;
      *param_1 = _Memory;
    }
    else {
      FUN_26d07a350(_Memory + 6);
      FUN_26d07a350(_Memory + 8);
      free(_Memory);
    }
  }
  return iVar1;
}


/* Address: 26d07a8a0; Name: FUN_26d07a8a0; Status: ok */

void FUN_26d07a8a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_26d07b010();
  if (iVar3 == 0) {
    lVar2 = *param_1;
    lVar1 = lVar2 + 0x18;
    iVar3 = FUN_26d07a3f0(lVar2 + 0x18);
    if (iVar3 == 0) {
      LOCK();
      *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
      UNLOCK();
      if (*(int *)(lVar2 + 0xc) == 0x7fffffff) {
        iVar3 = FUN_26d07a3f0();
        if (iVar3 == 0) {
          *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) - *(int *)(lVar2 + 0x10);
          *(undefined4 *)(lVar2 + 0x10) = 0;
          iVar3 = FUN_26d07a560(lVar2 + 0x20);
          iVar4 = FUN_26d07a560(lVar1);
          if (iVar3 == 0) {
            iVar3 = iVar4;
          }
        }
        else {
          FUN_26d07a560(lVar1);
        }
      }
      else {
        iVar3 = FUN_26d07a560(lVar1);
      }
    }
    FUN_26d07b0e0(param_1,iVar3);
    return;
  }
  return;
}


/* Address: 26d07a960; Name: FUN_26d07a960; Status: ok */

void FUN_26d07a960(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_26d07b080();
  if (iVar3 != 0) {
    return;
  }
  lVar2 = *param_1;
  lVar1 = lVar2 + 0x20;
  if (*(int *)(lVar2 + 8) == 0) {
    iVar3 = FUN_26d07a3f0(lVar1);
    if (iVar3 == 0) {
      LOCK();
      *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
      UNLOCK();
      if (*(int *)(lVar2 + 0x10) == 0) {
        iVar4 = FUN_26d079880(lVar2 + 0x28,0);
        iVar3 = FUN_26d07a560(lVar1);
        if (iVar4 != 0) {
          iVar3 = iVar4;
        }
      }
      else {
        iVar3 = FUN_26d07a560(lVar1);
      }
    }
  }
  else {
    LOCK();
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
    UNLOCK();
    iVar3 = FUN_26d07a560(lVar1);
    iVar4 = FUN_26d07a560(lVar2 + 0x18);
    if (iVar3 == 0) {
      iVar3 = iVar4;
    }
  }
  FUN_26d07b0e0(param_1,iVar3);
  return;
}


/* Address: 26d07aa30; Name: FUN_26d07aa30; Status: ok */

undefined8 FUN_26d07aa30(longlong *param_1)

{
  int iVar1;
  void *_Memory;
  undefined8 uVar2;
  
  if (param_1 != (longlong *)0x0) {
    LOCK();
    _Memory = (void *)*param_1;
    if (_Memory == (void *)0xffffffffffffffff) {
      *param_1 = 0;
      _Memory = (void *)0xffffffffffffffff;
    }
    UNLOCK();
    if (_Memory != (void *)0x0) {
      if (_Memory != (void *)0xffffffffffffffff) {
        iVar1 = FUN_26d077cb0(*(undefined8 *)((longlong)_Memory + 8),0);
        if (iVar1 != 0) {
          uVar2 = 0x16;
          if (iVar1 == 0x102) {
            uVar2 = 0x10;
          }
          return uVar2;
        }
        LOCK();
        *param_1 = 0;
        UNLOCK();
        CloseHandle(*(HANDLE *)((longlong)_Memory + 8));
        free(_Memory);
      }
      return 0;
    }
  }
  return 0x16;
}


/* Address: 26d07aac0; Name: FUN_26d07aac0; Status: ok */

undefined8 FUN_26d07aac0(undefined8 *param_1)

{
  DWORD *pDVar1;
  DWORD DVar2;
  int iVar3;
  undefined8 uVar4;
  DWORD *_Memory;
  HANDLE pvVar5;
  DWORD *pDVar6;
  DWORD *local_18;
  longlong local_10;
  
  local_18 = (DWORD *)0x0;
  local_10 = *(longlong *)PTR_DAT_26d090670;
  if (param_1 != (undefined8 *)0x0) {
    pDVar1 = (DWORD *)*param_1;
    if (pDVar1 == (DWORD *)0xffffffffffffffff) {
      _Memory = calloc(1,0x10);
      if (_Memory == (DWORD *)0x0) {
        uVar4 = 0xc;
        goto LAB_26d07ab34;
      }
      *_Memory = 0xffffffff;
      pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      *(HANDLE *)(_Memory + 2) = pvVar5;
      if (pvVar5 == (HANDLE)0x0) {
        free(_Memory);
        uVar4 = 0xb;
        goto LAB_26d07ab34;
      }
      LOCK();
      pDVar6 = (DWORD *)*param_1;
      if (pDVar6 == (DWORD *)0xffffffffffffffff) {
        *param_1 = _Memory;
        pDVar6 = pDVar1;
      }
      UNLOCK();
      pDVar1 = _Memory;
      if (pDVar6 != (DWORD *)0xffffffffffffffff) {
        local_18 = _Memory;
        FUN_26d07aa30(&local_18);
        pDVar1 = pDVar6;
      }
    }
    local_18 = pDVar1;
    if (local_18 != (DWORD *)0x0) {
      DVar2 = GetCurrentThreadId();
      if (*local_18 == DVar2) {
        uVar4 = 0x24;
        goto LAB_26d07ab34;
      }
      iVar3 = FUN_26d077cb0(*(undefined8 *)(local_18 + 2),0xffffffff);
      if (iVar3 == 0) {
        *local_18 = DVar2;
        uVar4 = 0;
        goto LAB_26d07ab34;
      }
    }
  }
  uVar4 = 0x16;
LAB_26d07ab34:
  if (local_10 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return uVar4;
}


/* Address: 26d07ac20; Name: FUN_26d07ac20; Status: ok */

byte FUN_26d07ac20(undefined8 *param_1)

{
  DWORD *pDVar1;
  byte bVar2;
  DWORD DVar3;
  BOOL BVar4;
  DWORD *_Memory;
  HANDLE pvVar5;
  DWORD *pDVar6;
  DWORD *local_18;
  longlong local_10;
  
  local_18 = (DWORD *)0x0;
  local_10 = *(longlong *)PTR_DAT_26d090670;
  if (param_1 != (undefined8 *)0x0) {
    pDVar1 = (DWORD *)*param_1;
    if (pDVar1 == (DWORD *)0xffffffffffffffff) {
      _Memory = calloc(1,0x10);
      if (_Memory == (DWORD *)0x0) {
        bVar2 = 0xc;
        goto LAB_26d07ac84;
      }
      *_Memory = 0xffffffff;
      pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      *(HANDLE *)(_Memory + 2) = pvVar5;
      if (pvVar5 == (HANDLE)0x0) {
        free(_Memory);
        bVar2 = 0xb;
        goto LAB_26d07ac84;
      }
      LOCK();
      pDVar6 = (DWORD *)*param_1;
      if (pDVar6 == (DWORD *)0xffffffffffffffff) {
        *param_1 = _Memory;
        pDVar6 = pDVar1;
      }
      UNLOCK();
      pDVar1 = _Memory;
      if (pDVar6 != (DWORD *)0xffffffffffffffff) {
        local_18 = _Memory;
        FUN_26d07aa30(&local_18);
        pDVar1 = pDVar6;
      }
    }
    local_18 = pDVar1;
    if (local_18 != (DWORD *)0x0) {
      DVar3 = GetCurrentThreadId();
      if (*local_18 == DVar3) {
        *local_18 = 0xffffffff;
        BVar4 = SetEvent(*(HANDLE *)(local_18 + 2));
        bVar2 = -(BVar4 == 0) & 0x16;
      }
      else {
        bVar2 = 1;
      }
      goto LAB_26d07ac84;
    }
  }
  bVar2 = 0x16;
LAB_26d07ac84:
  if (local_10 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return bVar2;
}


/* Address: 26d07ad70; Name: FUN_26d07ad70; Status: ok */

void FUN_26d07ad70(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_26d073fa0();
  if (((lVar1 == 0) || ((*(byte *)(lVar1 + 0x40) & 0xc) != 0)) || (DAT_26d168fc0 == 0)) {
    return;
  }
  lVar2 = lVar1 + 0x38;
  FUN_26d07a3f0(lVar2);
  if ((((*(byte *)(lVar1 + 0x40) & 3) != 0) && ((*(uint *)(lVar1 + 0x44) & 1) != 0)) &&
     (*(int *)(lVar1 + 0x20) < 1)) {
    *(uint *)(lVar1 + 0x44) = *(uint *)(lVar1 + 0x44) & 0xfffffffe;
    *(byte *)(lVar1 + 0x40) = *(byte *)(lVar1 + 0x40) & 0xf3 | 4;
    if (*(HANDLE *)(lVar1 + 0x30) != (HANDLE)0x0) {
      ResetEvent(*(HANDLE *)(lVar1 + 0x30));
    }
    FUN_26d07a560();
    FUN_26d077a60();
    if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x1d0) == 0)) {
      FUN_26d07ae30();
      return;
    }
    return;
  }
  FUN_26d07a560(lVar2);
  return;
}


/* Address: 26d07ae10; Name: FUN_26d07ae10; Status: ok */

void FUN_26d07ae10(longlong param_1)

{
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x1d0) == 0)) {
    FUN_26d07ae30();
    return;
  }
  return;
}


/* Address: 26d07ae30; Name: FUN_26d07ae30; Status: ok */

void FUN_26d07ae30(void *param_1)

{
  ulonglong uVar1;
  void *pvVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  FUN_26d07a3f0(&DAT_26d08bab8);
  uVar3 = *(ulonglong *)((longlong)param_1 + 0x1d8);
  if ((uVar3 != 0) && (DAT_26d169028 != 0)) {
    uVar1 = DAT_26d169028 - 1;
    uVar6 = DAT_26d169028 - 1;
    uVar7 = 0;
    do {
      uVar5 = uVar6 + uVar7 >> 1;
      pvVar2 = (void *)((longlong)DAT_26d169020 + uVar5 * 0x10);
      uVar4 = *(ulonglong *)((longlong)pvVar2 + 8);
      if (uVar3 == uVar4) {
        if (uVar5 + 1 < DAT_26d169028) {
          memmove(pvVar2,(void *)((longlong)DAT_26d169020 + uVar5 * 0x10 + 0x10),
                  (DAT_26d169028 - (uVar5 + 1)) * 0x10);
          DAT_26d169028 = uVar1;
        }
        else {
          DAT_26d169028 = uVar1;
          if (uVar1 == 0) {
            free(DAT_26d169020);
            DAT_26d169030 = 0;
            DAT_26d169028 = 0;
          }
        }
        break;
      }
      if (uVar3 < uVar4) {
        if (uVar5 == uVar7) break;
        uVar6 = uVar5 - 1;
      }
      else {
        uVar7 = uVar5 + 1;
      }
    } while (uVar7 <= uVar6);
  }
  if (*(void **)((longlong)param_1 + 0x50) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x50));
  }
  if (*(void **)((longlong)param_1 + 0x58) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x58));
  }
  if (*(void **)((longlong)param_1 + 0x60) != (void *)0x0) {
    free(*(void **)((longlong)param_1 + 0x60));
  }
  memset(param_1,0,0x1e0);
  pvVar2 = param_1;
  if (DAT_26d169248 != (void *)0x0) {
    *(void **)((longlong)DAT_26d169248 + 0x1d0) = param_1;
    pvVar2 = DAT_26d169250;
  }
  DAT_26d169250 = pvVar2;
  DAT_26d169248 = param_1;
  FUN_26d07a560(&DAT_26d08bab8);
  return;
}


/* Address: 26d07afa0; Name: FUN_26d07afa0; Status: ok */

void FUN_26d07afa0(void)

{
  DWORD DVar1;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [13];
  undefined3 uStack_1b;
  undefined5 uStack_18;
  undefined8 local_10;
  
  local_10 = *(undefined8 *)PTR_DAT_26d090670;
  local_28 = SUB1613((undefined1  [16])0x0,0);
  local_48 = (undefined1  [16])0x0;
  local_38 = (undefined1  [16])0x0;
  uStack_1b = 0;
  uStack_18 = 0;
  DVar1 = GetCurrentThreadId();
  FUN_26ce82ed0(local_48,0x35,"Error cleaning up spin_keys for thread %lu.\n",DVar1);
  OutputDebugStringA(local_48);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* Address: 26d07b010; Name: FUN_26d07b010; Status: ok */

uint FUN_26d07b010(longlong *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*param_1 == -1) {
    uVar2 = FUN_26d07b150();
    if ((uVar2 & 0xffffffef) != 0) {
      return uVar2;
    }
  }
  FUN_26d07aac0(&DAT_26d08bac8);
  piVar1 = (int *)*param_1;
  if ((piVar1 == (int *)0x0) || (*piVar1 != -0x454e0f13)) {
    uVar2 = 0x16;
  }
  else {
    piVar1[1] = piVar1[1] + 1;
  }
  FUN_26d07ac20(&DAT_26d08bac8);
  return uVar2;
}


/* Address: 26d07b080; Name: FUN_26d07b080; Status: ok */

undefined8 FUN_26d07b080(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  FUN_26d07aac0(&DAT_26d08bac8);
  if (((param_1 == (undefined8 *)0x0) || (piVar1 = (int *)*param_1, piVar1 == (int *)0x0)) ||
     (*piVar1 != -0x454e0f13)) {
    uVar2 = 0x16;
  }
  else {
    uVar2 = 1;
    if (piVar1 != (int *)0xffffffffffffffff) {
      piVar1[1] = piVar1[1] + 1;
      uVar2 = 0;
    }
  }
  FUN_26d07ac20(&DAT_26d08bac8);
  return uVar2;
}


/* Address: 26d07b0e0; Name: FUN_26d07b0e0; Status: ok */

undefined4 FUN_26d07b0e0(longlong *param_1,undefined4 param_2)

{
  FUN_26d07aac0(&DAT_26d08bac8);
  if ((*(int *)*param_1 != -0x454e0f13) || (*(int *)(*param_1 + 4) < 1)) {
    FUN_26ce82960("(((rwlock_t *)*rwl)->valid == LIFE_RWLOCK) && (((rwlock_t *)*rwl)->busy > 0)",
                  "C:/Users/Painwheel/source/repos/PienZ/build/.cmake/gcc17-ucrt-cxx29-installed-release/_deps/pienz_winpthread_source-src/mingw-w64-libraries/winpthreads/src/rwlock.c"
                  ,0x32);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
  FUN_26d07ac20(&DAT_26d08bac8);
  return param_2;
}


/* Address: 26d07b150; Name: FUN_26d07b150; Status: ok */

undefined4 FUN_26d07b150(longlong *param_1)

{
  undefined4 uVar1;
  
  FUN_26d07aac0(&DAT_26d08b888);
  if (*param_1 == -1) {
    uVar1 = FUN_26d07a770(param_1,0);
    FUN_26d07ac20(&DAT_26d08b888);
    return uVar1;
  }
  FUN_26d07ac20(&DAT_26d08b888);
  return 0x16;
}


/* Address: 26d07b1b0; Name: FUN_26d07b1b0; Status: ok */

undefined8 FUN_26d07b1b0(void)

{
  Sleep(0);
  return 0;
}


/* Address: 26d07b200; Name: FUN_26d07b200; Status: ok */

uint FUN_26d07b200(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  ushort uVar10;
  ulonglong uVar11;
  byte *pbVar12;
  short sVar13;
  ulonglong uVar14;
  
  uVar11 = (ulonglong)param_2;
  pbVar12 = (byte *)(param_1 + uVar11);
  uVar10 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
  if (uVar10 == 6) {
    pbVar12 = (byte *)(param_1 + 6 + uVar11);
    uVar8 = (uint)*pbVar12 * 0x100 + (uint)pbVar12[1];
    if ((uVar8 <= param_3) &&
       (pbVar12 = (byte *)(param_1 + 8 + uVar11),
       param_3 < (uint)*pbVar12 * 0x100 + (uint)pbVar12[1] + uVar8)) {
      lVar9 = uVar11 + 10 + (ulonglong)((param_3 - uVar8) * 2);
LAB_26d07b4a8:
      return (uint)*(byte *)(lVar9 + param_1) * 0x100 + (uint)((byte *)(lVar9 + param_1))[1];
    }
  }
  else if (uVar10 < 7) {
    if (uVar10 == 0) {
      pbVar5 = (byte *)(param_1 + 2 + uVar11);
      if ((int)param_3 < (int)((uint)*pbVar5 * 0x100 + (uint)pbVar5[1] + -6)) {
        return (uint)pbVar12[(longlong)(int)param_3 + 6];
      }
    }
    else if ((uVar10 == 4) && ((int)param_3 < 0x10000)) {
      pbVar12 = (byte *)(param_1 + 6 + uVar11);
      uVar8 = param_2 + 0xe;
      uVar6 = (uint)((ushort)((ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1]) >> 1);
      pbVar12 = (byte *)(param_1 + 10 + uVar11);
      pbVar5 = (byte *)(param_1 + 0xc + uVar11);
      uVar2 = (uint)pbVar5[1] + (uint)*pbVar5 * 0x100;
      pbVar5 = (byte *)((ulonglong)(uVar2 & 0xfffe) + (ulonglong)uVar8 + param_1);
      uVar2 = uVar2 & 0xfffe;
      if ((int)param_3 < (int)((uint)pbVar5[1] + (uint)*pbVar5 * 0x100)) {
        uVar2 = 0;
      }
      uVar2 = param_2 + 0xc + uVar2;
      sVar13 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
      if (sVar13 != 0) {
        pbVar12 = (byte *)(param_1 + 8 + uVar11);
        uVar10 = (ushort)((ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1]) >> 1;
        do {
          uVar10 = uVar10 >> 1;
          uVar3 = (uint)uVar10 + (uint)uVar10;
          pbVar12 = (byte *)((ulonglong)uVar2 + (ulonglong)uVar3 + param_1);
          if ((int)param_3 <= (int)((uint)*pbVar12 * 0x100 + (uint)pbVar12[1])) {
            uVar3 = 0;
          }
          uVar2 = uVar2 + uVar3;
          sVar13 = sVar13 + -1;
        } while (sVar13 != 0);
      }
      uVar7 = (ulonglong)(uVar6 * 2);
      uVar14 = (ulonglong)((uVar2 - uVar8) + 2 & 0x1fffe);
      lVar9 = uVar11 + 0x10 + uVar7;
      pbVar12 = (byte *)(uVar8 + uVar14 + param_1);
      pbVar5 = (byte *)(uVar14 + lVar9 + param_1);
      iVar4 = (uint)*pbVar5 * 0x100 + (uint)pbVar5[1];
      if (((int)param_3 <= (int)((uint)*pbVar12 * 0x100 + (uint)pbVar12[1])) &&
         (iVar4 <= (int)param_3)) {
        lVar9 = lVar9 + (ulonglong)uVar6 * 4;
        lVar1 = uVar14 + lVar9;
        pbVar12 = (byte *)(param_1 + lVar1);
        uVar10 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
        if (uVar10 == 0) {
          pbVar12 = (byte *)((lVar9 - uVar7) + uVar14 + param_1);
          return pbVar12[1] + param_3 + (uint)*pbVar12 * 0x100 & 0xffff;
        }
        lVar9 = (ulonglong)((param_3 - iVar4) * 2) + (ulonglong)uVar10 + lVar1;
        goto LAB_26d07b4a8;
      }
    }
  }
  else if ((ushort)(uVar10 - 0xc) < 2) {
    uVar8 = *(uint *)(param_1 + 0xc + uVar11);
    iVar4 = 0;
    uVar8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    while (uVar2 = uVar8, iVar4 < (int)uVar2) {
      uVar8 = ((int)(uVar2 - iVar4) >> 1) + iVar4;
      lVar9 = (longlong)(int)(uVar8 * 0xc) + uVar11;
      uVar6 = *(uint *)(param_1 + 0x10 + lVar9);
      uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      if (uVar6 <= param_3) {
        uVar3 = *(uint *)(param_1 + 0x14 + lVar9);
        if (param_3 <=
            (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18)) {
          uVar8 = *(uint *)(param_1 + 0x18 + lVar9);
          uVar8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
          if (uVar10 == 0xc) {
            return (param_3 - uVar6) + uVar8;
          }
          return uVar8;
        }
        iVar4 = uVar8 + 1;
        uVar8 = uVar2;
      }
    }
  }
  return 0;
}


/* Address: 26d07b540; Name: FUN_26d07b540; Status: ok */

void FUN_26d07b540(longlong param_1,undefined8 param_2,float param_3,float param_4,int *param_5,
                  int *param_6,int *param_7,int *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_48;
  undefined1 local_44 [16];
  undefined4 local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  undefined1 auStack_20 [12];
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar6 = FUN_26ce91600();
    if ((int)uVar6 < 0) {
      *param_5 = 0;
      *param_6 = 0;
      if (param_7 != (int *)0x0) {
        *param_7 = 0;
      }
      if (param_8 == (int *)0x0) {
        return;
      }
      *param_8 = 0;
      return;
    }
    uVar11 = (ulonglong)uVar6;
    lVar5 = *(longlong *)(param_1 + 8);
    pbVar1 = (byte *)(lVar5 + 2 + uVar11);
    pbVar2 = (byte *)(lVar5 + 6 + uVar11);
    pbVar3 = (byte *)(lVar5 + 4 + uVar11);
    pbVar4 = (byte *)(lVar5 + 8 + uVar11);
    iVar12 = (int)(short)((ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1]);
    iVar9 = (int)(short)((ushort)*pbVar3 * 0x100 + (ushort)pbVar3[1]);
    iVar10 = (int)(short)((ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1]);
    iVar7 = (int)(short)((ushort)*pbVar2 * 0x100 + (ushort)pbVar2[1]);
LAB_26d07b5dc:
    fVar13 = (float)-iVar10;
    fVar15 = (float)iVar12 * param_3 + 0.0;
    iVar12 = (int)fVar15;
    fVar14 = (float)iVar12;
    if ((fVar15 < 0.0) && (fVar15 != fVar14)) {
LAB_26d07b7eb:
      fVar14 = (float)(iVar12 + -1);
    }
    *param_5 = (int)fVar14;
    fVar13 = fVar13 * param_4 + 0.0;
    iVar12 = (int)fVar13;
    fVar14 = (float)iVar12;
    if ((0.0 <= fVar13) || (fVar13 == fVar14)) goto LAB_26d07b64c;
  }
  else {
    local_14 = 0;
    local_34 = 0;
    auStack_20 = SUB1612((undefined1  [16])0x0,4);
    local_48 = 1;
    local_44 = (undefined1  [16])0x0;
    iStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    local_24 = 0;
    iVar8 = FUN_26ce928c0(0,param_2,&local_48);
    iVar12 = iStack_30;
    iVar9 = iStack_28;
    iVar10 = local_24;
    iVar7 = iStack_2c;
    if (iVar8 != 0) goto LAB_26d07b5dc;
    fVar13 = 0.0;
    fVar14 = param_3 * 0.0 + 0.0;
    iVar7 = 0;
    if (fVar14 < 0.0) {
      iVar12 = (int)fVar14;
      iVar9 = 0;
      goto LAB_26d07b7eb;
    }
    fVar14 = 0.0;
    *param_5 = 0;
    iVar9 = 0;
    fVar13 = param_4 * 0.0 + 0.0;
    if (0.0 <= fVar13) goto LAB_26d07b64c;
    iVar12 = (int)fVar13;
    iVar9 = 0;
  }
  fVar14 = (float)(iVar12 + -1);
LAB_26d07b64c:
  *param_6 = (int)fVar14;
  if (param_7 != (int *)0x0) {
    fVar14 = ceilf(param_3 * (float)iVar7 + 0.0);
    *param_7 = (int)fVar14;
  }
  if (param_8 != (int *)0x0) {
    fVar14 = ceilf((float)-iVar9 * param_4 + 0.0);
    *param_8 = (int)fVar14;
  }
  return;
}


/* Address: 26d07b830; Name: FUN_26d07b830; Status: ok */

void FUN_26d07b830(void *param_1)

{
  if (*(void **)((longlong)param_1 + 8) != (void *)((longlong)param_1 + 0x18)) {
    free(*(void **)((longlong)param_1 + 8));
  }
  free(param_1);
  return;
}


/* Address: 26d07b870; Name: FUN_26d07b870; Status: ok */

void FUN_26d07b870(undefined8 *param_1)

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
  if ((undefined8 *)*param_1 == param_1 + 6) {
    return;
  }
  free((undefined8 *)*param_1);
  return;
}


/* Address: 26d07b8e0; Name: FUN_26d07b8e0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d07b8e0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  lVar1 = FUN_26d062470();
  if (DAT_26d167498 == '\0') {
    DAT_26d167498 = '\x01';
  }
  else if (lVar1 - _DAT_26d167490 < 2000000000) {
    return;
  }
  _DAT_26d167490 = lVar1;
  local_28 = uVar2;
  uStack_20 = uVar3;
  FUN_26cf93860(2,&local_28);
  return;
}


/* Address: 26d07b950; Name: FUN_26d07b950; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d07b950(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  lVar1 = FUN_26d062470();
  if (DAT_26d165e48 == '\0') {
    DAT_26d165e48 = '\x01';
  }
  else if (lVar1 - _DAT_26d165e40 < 2000000000) {
    return;
  }
  _DAT_26d165e40 = lVar1;
  local_28 = uVar2;
  uStack_20 = uVar3;
  FUN_26cf93860(1,&local_28);
  return;
}


/* Address: 26d07bb00; Name: FUN_26d07bb00; Status: ok */

void FUN_26d07bb00(undefined8 *param_1)

{
  if (param_1[4] != 0) {
    free((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* Address: 26d07bc60; Name: FUN_26d07bc60; Status: ok */

void FUN_26d07bc60(undefined8 *param_1)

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


/* Address: 26d07bcb0; Name: FUN_26d07bcb0; Status: ok */

void FUN_26d07bcb0(undefined8 *param_1,undefined8 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if ((undefined8 *)*param_1 != param_1 + 2) {
      free((undefined8 *)*param_1);
    }
  }
  return;
}


/* Address: 26d07bcf0; Name: FUN_26d07bcf0; Status: ok */

void FUN_26d07bcf0(longlong param_1)

{
  if (((*(char *)(param_1 + 0x60) != '\0') && (*(longlong **)(param_1 + 0x38) != (longlong *)0x0))
     && (*(longlong *)(param_1 + 0x30) != 0)) {
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0xb8))();
  }
  return;
}


/* Address: 26d07bd20; Name: FUN_26d07bd20; Status: ok */

void FUN_26d07bd20(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(0x10);
  *puVar1 = PTR_DAT_26d0905a0 + 0x10;
  FUN_26d061a00(puVar1 + 1,"ankerl::unordered_dense: reached max bucket size, cannot increase size")
  ;
  *puVar1 = &PTR_FUN_26d129e50;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,&PTR_PTR_26d129768,FUN_26d0620b0);
}


/* Address: 26d07bdf0; Name: FUN_26d07bdf0; Status: ok */

void FUN_26d07bdf0(longlong *param_1)

{
  if ((((char)param_1[3] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07be20; Name: FUN_26d07be20; Status: ok */

void FUN_26d07be20(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[0x3f];
  for (puVar2 = (undefined8 *)param_1[0x3e]; puVar1 != puVar2; puVar2 = puVar2 + 4) {
    if ((undefined8 *)*puVar2 != puVar2 + 2) {
      free((undefined8 *)*puVar2);
    }
  }
  if ((void *)param_1[0x3e] != (void *)0x0) {
    free((void *)param_1[0x3e]);
  }
  if ((undefined8 *)param_1[0x35] != param_1 + 0x37) {
    free((undefined8 *)param_1[0x35]);
  }
  if ((undefined8 *)param_1[0x31] != param_1 + 0x33) {
    free((undefined8 *)param_1[0x31]);
  }
  if ((undefined8 *)param_1[0x2d] != param_1 + 0x2f) {
    free((undefined8 *)param_1[0x2d]);
  }
  puVar1 = (undefined8 *)param_1[0x2b];
  for (puVar2 = (undefined8 *)param_1[0x2a]; puVar1 != puVar2; puVar2 = puVar2 + 10) {
    if ((undefined8 *)puVar2[4] != puVar2 + 6) {
      free((undefined8 *)puVar2[4]);
    }
    if ((undefined8 *)*puVar2 != puVar2 + 2) {
      free((undefined8 *)*puVar2);
    }
  }
  if ((void *)param_1[0x2a] != (void *)0x0) {
    free((void *)param_1[0x2a]);
  }
  if ((undefined8 *)param_1[0x25] != param_1 + 0x27) {
    free((undefined8 *)param_1[0x25]);
  }
  if ((undefined8 *)param_1[0x21] != param_1 + 0x23) {
    free((undefined8 *)param_1[0x21]);
  }
  puVar1 = (undefined8 *)param_1[0x1e];
  for (puVar2 = (undefined8 *)param_1[0x1d]; puVar1 != puVar2; puVar2 = puVar2 + 5) {
    if ((undefined8 *)*puVar2 != puVar2 + 2) {
      free((undefined8 *)*puVar2);
    }
  }
  if ((void *)param_1[0x1d] != (void *)0x0) {
    free((void *)param_1[0x1d]);
  }
  if ((undefined8 *)param_1[0x19] != param_1 + 0x1b) {
    free((undefined8 *)param_1[0x19]);
  }
  if ((undefined8 *)param_1[0x15] != param_1 + 0x17) {
    free((undefined8 *)param_1[0x15]);
  }
  if ((undefined8 *)param_1[0x10] != param_1 + 0x12) {
    free((undefined8 *)param_1[0x10]);
  }
  if ((undefined8 *)param_1[0xc] != param_1 + 0xe) {
    free((undefined8 *)param_1[0xc]);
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


/* Address: 26d07c0d0; Name: FUN_26d07c0d0; Status: ok */

void FUN_26d07c0d0(longlong *param_1)

{
  if ((((char)param_1[3] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c100; Name: FUN_26d07c100; Status: ok */

void FUN_26d07c100(longlong *param_1)

{
  if (((longlong *)param_1[3] != (longlong *)0x0) && (param_1[2] != 0)) {
    (**(code **)(*(longlong *)param_1[3] + 0xb8))();
  }
  if (((longlong *)param_1[1] != (longlong *)0x0) && (*param_1 != 0)) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c150; Name: FUN_26d07c150; Status: ok */

void FUN_26d07c150(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(0x10);
  *puVar1 = PTR_DAT_26d090588 + 0x10;
  FUN_26d061a00(puVar1 + 1,
                "ankerl::unordered_dense: an element\'s key changed after it was inserted (use replace_key()), or the index was loaded from bytes that do not match the values (check with verify())"
               );
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,PTR_PTR_26d090560,FUN_26d061220);
}


/* Address: 26d07c1b0; Name: FUN_26d07c1b0; Status: ok */

void FUN_26d07c1b0(longlong *param_1)

{
  if ((((char)param_1[3] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c1e0; Name: FUN_26d07c1e0; Status: ok */

void FUN_26d07c1e0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(0x10);
  *puVar1 = PTR_DAT_26d090588 + 0x10;
  FUN_26d061a00(puVar1 + 1,"ankerl::unordered_dense::map::at(): key not found");
  *puVar1 = &PTR_FUN_26d129dd8;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,&PTR_PTR_26d129720,FUN_26d061e20);
}


/* Address: 26d07c250; Name: FUN_26d07c250; Status: ok */

void FUN_26d07c250(longlong *param_1)

{
  if ((((char)param_1[3] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c280; Name: FUN_26d07c280; Status: ok */

void FUN_26d07c280(longlong *param_1)

{
  if ((((char)param_1[2] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c2b0; Name: FUN_26d07c2b0; Status: ok */

void FUN_26d07c2b0(longlong *param_1)

{
  if (((longlong *)param_1[1] != (longlong *)0x0) && (*param_1 != 0)) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c380; Name: FUN_26d07c380; Status: ok */

void FUN_26d07c380(undefined8 *param_1)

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


/* Address: 26d07c3d0; Name: FUN_26d07c3d0; Status: ok */

void FUN_26d07c3d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (param_1[4] != 0) {
    free((void *)param_1[3]);
  }
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar1 != puVar2; puVar2 = puVar2 + 5) {
    if ((undefined8 *)*puVar2 != puVar2 + 2) {
      free((undefined8 *)*puVar2);
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


/* Address: 26d07c450; Name: FUN_26d07c450; Status: ok */

void FUN_26d07c450(undefined8 *param_1)

{
  if ((undefined8 *)param_1[0xc] != param_1 + 0xe) {
    free((undefined8 *)param_1[0xc]);
  }
  if ((undefined8 *)param_1[8] != param_1 + 10) {
    free((undefined8 *)param_1[8]);
  }
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26d07c4d0; Name: FUN_26d07c4d0; Status: ok */

void FUN_26d07c4d0(undefined8 *param_1)

{
  if ((undefined8 *)param_1[8] != param_1 + 10) {
    free((undefined8 *)param_1[8]);
  }
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    free((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 != param_1 + 2) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26d07c530; Name: FUN_26d07c530; Status: ok */

void FUN_26d07c530(longlong param_1)

{
  if (((*(char *)(param_1 + 0x40) != '\0') && (*(longlong **)(param_1 + 0x28) != (longlong *)0x0))
     && (*(longlong *)(param_1 + 0x20) != 0)) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb8))();
  }
  return;
}


/* Address: 26d07c5d0; Name: FUN_26d07c5d0; Status: ok */

void FUN_26d07c5d0(longlong param_1)

{
  if (((*(char *)(param_1 + 0x40) != '\0') && (*(longlong **)(param_1 + 0x28) != (longlong *)0x0))
     && (*(longlong *)(param_1 + 0x20) != 0)) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb8))();
  }
  return;
}


/* Address: 26d07c600; Name: FUN_26d07c600; Status: ok */

void FUN_26d07c600(void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_26d073650(8);
  puVar1 = PTR_PTR_26d090580;
  *puVar2 = PTR_DAT_26d0905b8 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar2,puVar1,FUN_26d067fd0);
}


/* Address: 26d07c640; Name: FUN_26d07c640; Status: ok */

void FUN_26d07c640(longlong *param_1)

{
  if ((((char)param_1[2] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c670; Name: FUN_26d07c670; Status: ok */

void FUN_26d07c670(longlong *param_1)

{
  if ((((char)param_1[2] != '\0') && ((longlong *)param_1[1] != (longlong *)0x0)) && (*param_1 != 0)
     ) {
    (**(code **)(*(longlong *)param_1[1] + 0xb8))();
  }
  return;
}


/* Address: 26d07c6a0; Name: FUN_26d07c6a0; Status: ok */

void FUN_26d07c6a0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  
  if ((void *)param_1[0x1c] != (void *)0x0) {
    free((void *)param_1[0x1c]);
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    lVar1 = *(longlong *)param_1[3];
    param_1[3] = 0;
    pcVar2 = *(code **)(lVar1 + 0x10);
    if (pcVar2 != FUN_26ceaac60) {
      (*pcVar2)();
    }
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    lVar1 = *(longlong *)param_1[2];
    param_1[2] = 0;
    pcVar2 = *(code **)(lVar1 + 0x10);
    if (pcVar2 != FUN_26ceaac60) {
      (*pcVar2)();
    }
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    lVar1 = *(longlong *)param_1[1];
    param_1[1] = 0;
    pcVar2 = *(code **)(lVar1 + 0x10);
    if (pcVar2 != FUN_26ceaac60) {
      (*pcVar2)();
    }
  }
  plVar3 = (longlong *)*param_1;
  if (plVar3 != (longlong *)0x0) {
    *param_1 = 0;
    pcVar2 = *(code **)(*plVar3 + 0x10);
    if (pcVar2 != FUN_26ceaac60) {
      (*pcVar2)();
    }
  }
  return;
}


/* Address: 26d07c780; Name: FUN_26d07c780; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d07c780(void)

{
  float fVar1;
  undefined1 auVar2 [32];
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  char cVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined8 uVar23;
  undefined1 auVar22 [64];
  float fVar24;
  undefined1 auVar25 [64];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  puVar6 = PTR_DAT_26d0905c8;
  puVar5 = PTR_DAT_26d090130;
  puVar4 = PTR_DAT_26d090100;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = PTR_FUN_26d08fc60;
  auVar16 = vpinsrq_avx(auVar16,0x26cf01320,1);
  auVar2 = vpermq_avx2(ZEXT832(PTR_DAT_26d0905c8),0x15);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = PTR_DAT_26d0905c8;
  auVar21 = vpslldq_avx(auVar21,8);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = PTR_FUN_26d08fc68;
  auVar17 = vpinsrq_avx(auVar17,0x26ced7dc0,1);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = PTR_FUN_26d08fc70;
  auVar18 = vpinsrq_avx(auVar18,0x26cf011a0,1);
  auVar17 = ZEXT116(0) * auVar18 + ZEXT116(1) * auVar17;
  auVar18 = ZEXT116(1) * auVar18;
  if (*PTR_DAT_26d090100 == '\0') {
    *PTR_DAT_26d090100 = 1;
    auVar22 = ZEXT1664(auVar21);
    auVar25 = ZEXT1664(auVar16);
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076be0);
    auVar16 = auVar25._0_16_;
    auVar21 = auVar22._0_16_;
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076bc0);
      auVar16 = auVar25._0_16_;
      auVar21 = auVar22._0_16_;
    }
  }
  local_98 = auVar2._0_8_;
  uStack_90 = auVar2._8_8_;
  uStack_88 = auVar2._16_8_;
  uStack_80 = auVar2._24_8_;
  DAT_26d165240 = 0;
  DAT_26d165248 = 0;
  DAT_26d165250 = 0;
  DAT_26d165258 = 0;
  _DAT_26d165260 = 0;
  DAT_26d165268 = 0;
  DAT_26d165270 = 0;
  uRam000000026d165278 = 0;
  DAT_26d165280 = 0;
  DAT_26d165288 = 0;
  uRam000000026d165290 = 0;
  DAT_26d165298 = 0;
  DAT_26d1652a0 = 0;
  uRam000000026d1652a8 = 0;
  DAT_26d1652b0 = 0;
  DAT_26d1652b8 = 0;
  DAT_26d165388 = 0x3f4ccccd00000000;
  DAT_26d1653e8 = 0x3f4ccccd00000000;
  _DAT_26d1652c0 = (undefined1  [16])0x0;
  _DAT_26d1652d8 = (undefined1  [16])0x0;
  _DAT_26d1652f0 = (undefined1  [16])0x0;
  _DAT_26d165308 = (undefined1  [16])0x0;
  _DAT_26d165328 = (undefined1  [16])0x0;
  _DAT_26d165340 = (undefined1  [16])0x0;
  DAT_26d165358 = local_98;
  DAT_26d165360 = uStack_90;
  DAT_26d165368 = uStack_88;
  DAT_26d165370 = uStack_80;
  _DAT_26d165378 = (undefined1  [16])0x0;
  _DAT_26d165398 = (undefined1  [16])0x0;
  DAT_26d1653b8 = local_98;
  DAT_26d1653c0 = uStack_90;
  DAT_26d1653c8 = uStack_88;
  DAT_26d1653d0 = uStack_80;
  _DAT_26d1653d8 = (undefined1  [16])0x0;
  _DAT_26d1653f8 = (undefined1  [16])0x0;
  DAT_26d1652d0 = 0;
  DAT_26d1652e8 = 0;
  DAT_26d165300 = 0;
  DAT_26d165318 = 0;
  DAT_26d165320 = 0;
  DAT_26d165338 = 0;
  DAT_26d165350 = 0;
  DAT_26d165392 = 0x3e;
  DAT_26d1653a8 = 0;
  DAT_26d1653b0 = 0;
  DAT_26d1653f2 = 0x3e;
  DAT_26d165408 = 0;
  DAT_26d165410 = 0;
  auVar22 = ZEXT1664(auVar21);
  auVar25 = ZEXT1664(auVar16);
  FUN_26ce81ac0(FUN_26d0752b0);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076b00);
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076ae0);
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076ac0);
      }
    }
  }
  FUN_26ce81ac0(FUN_26d074500);
  puVar5 = PTR_DAT_26d090130;
  auVar21 = auVar25._0_16_;
  auVar16 = auVar22._0_16_;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076aa0);
    auVar21 = auVar25._0_16_;
    auVar16 = auVar22._0_16_;
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076a80);
      auVar21 = auVar25._0_16_;
      auVar16 = auVar22._0_16_;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076a60);
        auVar21 = auVar25._0_16_;
        auVar16 = auVar22._0_16_;
      }
    }
  }
  _DAT_26d160a20 = 0;
  _DAT_26d160a80 = 0x3f4ccccd00000000;
  DAT_26d160a28 = 0;
  DAT_26d160a30 = 0;
  DAT_26d160a38 = 0;
  DAT_26d160a40 = 0;
  DAT_26d160a48 = 0;
  DAT_26d160a50 = 0;
  DAT_26d160a58 = 0;
  DAT_26d160a60 = 0;
  _DAT_26d160a70 = (undefined1  [16])0x0;
  DAT_26d160a90 = 0;
  DAT_26d160a98 = 0;
  _DAT_26d160aa0 = 0;
  uRam000000026d160aa8 = 0;
  _DAT_26d160ab0 = 0;
  DAT_26d160ab8 = 0;
  uRam000000026d160ac0 = 0;
  DAT_26d160ac8 = 0;
  DAT_26d160a24 = 0;
  DAT_26d160a68 = puVar6;
  DAT_26d160a8a = 0x3e;
  auVar22 = ZEXT1664(auVar16);
  auVar25 = ZEXT1664(auVar21);
  FUN_26ce81ac0(FUN_26d0746b0);
  FUN_26ce81ac0(FUN_26d074970);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076a20);
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076a00);
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d0769e0);
      }
    }
  }
  FUN_26ce81ac0(&LAB_26d076470);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076b80);
    puVar13 = &DAT_26d161868;
    for (lVar10 = 0x12; lVar10 != 0; lVar10 = lVar10 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    _DAT_26d161898 = auVar25._0_16_;
    _DAT_26d161860 = "DirectWrite system glyph fallback";
    if (*puVar4 == '\0') {
      _DAT_26d161878 = auVar17;
      auRam000000026d161888 = auVar18;
      *puVar4 = 1;
      auVar22 = ZEXT1664(auVar22._0_16_);
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076b60);
      auVar17 = _DAT_26d161878;
      auVar18 = auRam000000026d161888;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d0769c0);
        auVar17 = _DAT_26d161878;
        auVar18 = auRam000000026d161888;
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d0769a0);
          auVar17 = _DAT_26d161878;
          auVar18 = auRam000000026d161888;
          if (*puVar4 == '\0') {
            *puVar4 = 1;
            FUN_26d07a3a0(puVar5,0);
            FUN_26ce81ac0(FUN_26d076980);
            auVar17 = _DAT_26d161878;
            auVar18 = auRam000000026d161888;
            if (*puVar4 == '\0') {
              *puVar4 = 1;
              FUN_26d07a3a0(puVar5,0);
              FUN_26ce81ac0(FUN_26d076960);
              auVar17 = _DAT_26d161878;
              auVar18 = auRam000000026d161888;
            }
          }
        }
      }
    }
    else {
      auVar22 = ZEXT1664(auVar22._0_16_);
    }
  }
  else {
    _DAT_26d1618a8 = 0;
    _DAT_26d161860 = "DirectWrite system glyph fallback";
    _DAT_26d161868 = 0;
    uRam000000026d161870 = 0;
    _DAT_26d161898 = auVar25._0_16_;
    auVar22 = ZEXT1664(auVar22._0_16_);
  }
  _DAT_26d161878 = auVar17;
  auRam000000026d161888 = auVar18;
  FUN_26ce81ac0(FUN_26d074390);
  puVar5 = PTR_DAT_26d090130;
  auVar16 = auVar22._0_16_;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076940);
    auVar16 = auVar22._0_16_;
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076920);
      auVar16 = auVar22._0_16_;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076900);
        auVar16 = auVar22._0_16_;
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d0768c0);
          auVar16 = auVar22._0_16_;
          if (*puVar4 == '\0') {
            *puVar4 = 1;
            FUN_26d07a3a0(puVar5,0);
            FUN_26ce81ac0(FUN_26d0768a0);
            auVar16 = auVar22._0_16_;
            if (*puVar4 == '\0') {
              *puVar4 = 1;
              FUN_26d07a3a0(puVar5,0);
              FUN_26ce81ac0(FUN_26d076880);
              auVar16 = auVar22._0_16_;
              if (*puVar4 == '\0') {
                *puVar4 = 1;
                FUN_26d07a3a0(puVar5,0);
                FUN_26ce81ac0(FUN_26d076860);
                auVar16 = auVar22._0_16_;
              }
            }
          }
        }
      }
    }
  }
  _DAT_26d161a38 = 0;
  DAT_26d161a40 = 0;
  uRam000000026d161a48 = 0;
  DAT_26d161a50 = 0;
  _DAT_26d161a58 = 0;
  DAT_26d161a60 = 0;
  uRam000000026d161a68 = 0;
  DAT_26d161a70 = 0;
  _DAT_26d161a78 = 0;
  DAT_26d161a80 = 0;
  uRam000000026d161a88 = 0;
  DAT_26d161a90 = 0;
  _DAT_26d161a98 = 0;
  DAT_26d161aa0 = 0;
  uRam000000026d161aa8 = 0;
  DAT_26d161ab0 = 0;
  _DAT_26d161ab8 = 0;
  DAT_26d161ac0 = 0;
  uRam000000026d161ac8 = 0;
  DAT_26d161ad0 = 0;
  _DAT_26d161ad8 = 0;
  DAT_26d161ae0 = 0;
  uRam000000026d161ae8 = 0;
  DAT_26d161af0 = 0;
  DAT_26d161af8 = 0;
  DAT_26d161b00 = 0;
  DAT_26d161b08 = 0;
  DAT_26d161b10 = 0;
  DAT_26d161b18 = 0;
  DAT_26d161b20 = 0;
  DAT_26d161b28 = 0;
  DAT_26d161b30 = 0;
  _DAT_26d161b48 = (undefined1  [16])0x0;
  DAT_26d161b68 = local_98;
  DAT_26d161b70 = uStack_90;
  DAT_26d161b78 = uStack_88;
  DAT_26d161b80 = uStack_80;
  _DAT_26d161b88 = (undefined1  [16])0x0;
  DAT_26d161bc8 = 0;
  DAT_26d161bd0 = 0;
  uRam000000026d161bd8 = 0;
  DAT_26d161be0 = 0;
  DAT_26d161be8 = 0;
  uRam000000026d161bf0 = 0;
  DAT_26d161bf8 = 0;
  DAT_26d161c00 = 0;
  _DAT_26d161c08 = 0;
  DAT_26d161c10 = 0;
  DAT_26d161c18 = 0;
  uRam000000026d161c20 = 0;
  DAT_26d161c28 = 0;
  DAT_26d161c30 = 0;
  uRam000000026d161c38 = 0;
  DAT_26d161c40 = 0;
  _DAT_26d161c58 = (undefined1  [16])0x0;
  _DAT_26d161b58 = 0x3f4ccccd00000000;
  _DAT_26d161b98 = 0x3f4ccccd00000000;
  _DAT_26d161a20 = 0;
  DAT_26d161a28 = 0;
  _DAT_26d161a30 = 0;
  DAT_26d161b62 = 0x3e;
  DAT_26d161ba2 = 0x3e;
  DAT_26d161ba8 = 0;
  _DAT_26d161bb0 = 0;
  _DAT_26d161bb8 = 0;
  _DAT_26d161bc0 = 0;
  DAT_26d161c48 = 0;
  _DAT_26d161c50 = 0;
  DAT_26d161c68 = 0;
  DAT_26d161c70 = 0;
  _DAT_26d161c78 = (undefined1  [16])0x0;
  DAT_26d161c88 = 0;
  DAT_26d161c90 = 0;
  DAT_26d161c98 = 0;
  DAT_26d161ca0 = 0;
  DAT_26d161ca8 = 0;
  DAT_26d161cb0 = 0;
  DAT_26d161cb8 = 0;
  DAT_26d161cc0 = 0;
  DAT_26d161ce8 = local_98;
  DAT_26d161cf0 = uStack_90;
  DAT_26d161cf8 = uStack_88;
  DAT_26d161d00 = uStack_80;
  _DAT_26d161d08 = (undefined1  [16])0x0;
  DAT_26d161d28 = local_98;
  DAT_26d161d30 = uStack_90;
  DAT_26d161d38 = uStack_88;
  DAT_26d161d40 = uStack_80;
  _DAT_26d161d48 = (undefined1  [16])0x0;
  _DAT_26d161d18 = 0x3f4ccccd00000000;
  _DAT_26d161d58 = 0x3f4ccccd00000000;
  DAT_26d161cc8 = 0;
  DAT_26d161cd0 = 0;
  DAT_26d161cd8 = 0;
  DAT_26d161ce0 = 0;
  DAT_26d161d22 = 0x3e;
  DAT_26d161d62 = 0x3e;
  DAT_26d161d68 = 0;
  DAT_26d161d70 = 0;
  DAT_26d161d78 = 0;
  DAT_26d161d80 = 0;
  DAT_26d161d82 = 0;
  _DAT_26d161b38 = auVar16;
  FUN_26ce81ac0(FUN_26d0749d0);
  _DAT_26d15c8e0 = 0x18;
  DAT_26d15c8f8 = 0;
  _DAT_26d15c8e8 = "Player position tracking";
  DAT_26d15c8f0 = 0;
  DAT_26d15c900 = 0;
  uRam000000026d15c908 = 0;
  DAT_26d15c910 = 0;
  uRam000000026d15c918 = 0;
  DAT_26d15c920 = 0;
  _DAT_26d15c928 = 0x100;
  _DAT_26d15c92c = 0;
  _DAT_26d15c930 = 0;
  _DAT_26d15c934 = 0;
  _DAT_26d15c940 = 0;
  FUN_26ce81ac0(FUN_26d074360);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076840);
  }
  FUN_26ce81ac0(FUN_26d0756f0);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076820);
  }
  FUN_26ce81ac0(FUN_26d074e20);
  FUN_26ce81ac0(FUN_26d074530);
  FUN_26ce81ac0(FUN_26d0747a0);
  FUN_26ce81ac0(FUN_26d074170);
  FUN_26ce81ac0(FUN_26d075f80);
  _DAT_26d15c4e0 = (undefined1  [16])0x0;
  DAT_26d15c4c0 = local_98;
  DAT_26d15c4c8 = uStack_90;
  DAT_26d15c4d0 = uStack_88;
  DAT_26d15c4d8 = uStack_80;
  _DAT_26d15c4f0 = 0x3f4ccccd00000000;
  DAT_26d15c4fa = 0x3e;
  uVar20 = 0;
  uVar23 = 0;
  FUN_26ce81ac0(FUN_26d0741d0);
  _DAT_26d161990 = 0x3f4ccccd00000000;
  DAT_26d161960 = local_98;
  DAT_26d161968 = uStack_90;
  DAT_26d161970 = uStack_88;
  DAT_26d161978 = uStack_80;
  DAT_26d16199a = 0x3e;
  DAT_26d161980 = uVar20;
  DAT_26d161988 = uVar23;
  FUN_26ce81ac0(FUN_26d0748e0);
  FUN_26ce81ac0(FUN_26d0749a0);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076800);
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d0767e0);
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d0767c0);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d0767a0);
          if (*puVar4 == '\0') {
            *puVar4 = 1;
            FUN_26d07a3a0(puVar5,0);
            FUN_26ce81ac0(FUN_26d076760);
            if (*puVar4 == '\0') {
              *puVar4 = 1;
              FUN_26d07a3a0(puVar5,0);
              FUN_26ce81ac0(FUN_26d076740);
            }
          }
        }
      }
    }
  }
  FUN_26ce81ac0(FUN_26d075720);
  FUN_26ce81ac0(FUN_26d074930);
  FUN_26ce81ac0(FUN_26d074130);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076720);
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076700);
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d0766e0);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d0766c0);
          if (*puVar4 == '\0') {
            *puVar4 = 1;
            FUN_26d07a3a0(puVar5,0);
            FUN_26ce81ac0(FUN_26d0766a0);
            if (*puVar4 == '\0') {
              *puVar4 = 1;
              FUN_26d07a3a0(puVar5,0);
              FUN_26ce81ac0(FUN_26d076680);
              if (*puVar4 == '\0') {
                *puVar4 = 1;
                FUN_26d07a3a0(puVar5,0);
                FUN_26ce81ac0(FUN_26d076660);
                if (*puVar4 == '\0') {
                  *puVar4 = 1;
                  FUN_26d07a3a0(puVar5,0);
                  FUN_26ce81ac0(FUN_26d076640);
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_26ce81ac0(FUN_26d074fc0);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076600);
  }
  FUN_26ce81ac0(FUN_26d0748b0);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d0765e0);
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d0765c0);
    }
  }
  FUN_26ce81ac0(FUN_26d0745b0);
  FUN_26ce81ac0(FUN_26d074470);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d0765a0);
  }
  FUN_26d07a3a0(&DAT_26d165420,0);
  _DAT_26d1658f0 = 1;
  _DAT_26d1657f0 = 0;
  uRam000000026d1657f8 = 0;
  uRam000000026d165800 = 0;
  uRam000000026d165808 = 0;
  _DAT_26d165810 = 0;
  uRam000000026d165818 = 0;
  uRam000000026d165820 = 0;
  uRam000000026d165828 = 0;
  _DAT_26d165830 = 0;
  uRam000000026d165838 = 0;
  uRam000000026d165840 = 0;
  uRam000000026d165848 = 0;
  _DAT_26d165850 = 0;
  uRam000000026d165858 = 0;
  uRam000000026d165860 = 0;
  uRam000000026d165868 = 0;
  _DAT_26d165870 = 0;
  uRam000000026d165878 = 0;
  uRam000000026d165880 = 0;
  uRam000000026d165888 = 0;
  _DAT_26d165890 = 0;
  uRam000000026d165898 = 0;
  uRam000000026d1658a0 = 0;
  uRam000000026d1658a8 = 0;
  _DAT_26d1658b0 = 0;
  uRam000000026d1658b8 = 0;
  uRam000000026d1658c0 = 0;
  uRam000000026d1658c8 = 0;
  _DAT_26d1658d0 = (undefined1  [16])0x0;
  DAT_26d1657e8 = 0;
  _DAT_26d1658e0 = 0;
  DAT_26d1658e8 = 0;
  FUN_26ce81ac0(FUN_26d075630);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076580);
  }
  FUN_26ce81ac0(FUN_26d0747d0);
  FUN_26ce81ac0(FUN_26d075650);
  _DAT_26d15ca70 = 0x3f4ccccd00000000;
  DAT_26d15ca40 = local_98;
  DAT_26d15ca48 = uStack_90;
  DAT_26d15ca50 = uStack_88;
  DAT_26d15ca58 = uStack_80;
  _DAT_26d15ca60 = (undefined1  [16])0x0;
  DAT_26d15ca7a = 0x3e;
  FUN_26ce81ac0(FUN_26d074560);
  FUN_26ce81ac0(FUN_26d074270);
  puVar5 = PTR_DAT_26d090130;
  if (*puVar4 == '\0') {
    *puVar4 = 1;
    FUN_26d07a3a0(puVar5,0);
    FUN_26ce81ac0(FUN_26d076560);
    if (*puVar4 == '\0') {
      *puVar4 = 1;
      FUN_26d07a3a0(puVar5,0);
      FUN_26ce81ac0(FUN_26d076540);
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076520);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d076500);
          if (*puVar4 == '\0') {
            *puVar4 = 1;
            FUN_26d07a3a0(puVar5,0);
            FUN_26ce81ac0(FUN_26d0764e0);
            if (*puVar4 == '\0') {
              *puVar4 = 1;
              FUN_26d07a3a0(puVar5,0);
              FUN_26ce81ac0(FUN_26d076c40);
            }
          }
        }
      }
    }
  }
  uVar12 = 8;
  cVar15 = '=';
  FUN_26ce81ac0(FUN_26d075760);
  uVar14 = 0x80;
  FUN_26ce81ac0(FUN_26d074df0);
  DAT_26d15f340 = 0;
  DAT_26d15f388 = 0;
  DAT_26d15f37c = DAT_26d08fc50;
  fVar24 = DAT_26d08fc50;
  DAT_26d15f348 = FUN_26d073360(0x1000);
  uVar11 = 3;
  DAT_26d15f358 = DAT_26d15f348 + 0x1000;
  while( true ) {
    fVar1 = (float)(longlong)uVar14 * fVar24;
    if (fVar1 < DAT_26d08fc54) {
      uVar7 = (ulonglong)fVar1;
    }
    else {
      uVar7 = (longlong)(fVar1 - DAT_26d08fc54) ^ 0x8000000000000000;
    }
    if (0xff < uVar7) goto LAB_26d07d030;
    cVar15 = cVar15 + -1;
    if (cVar15 == '\0') break;
    uVar11 = (ulonglong)((int)uVar11 + 1);
    uVar12 = 1L << (uVar11 & 0x3f);
    if (0x10000000 < uVar12) {
      uVar12 = 0x10000000;
    }
    uVar14 = uVar12 << 4;
    if (uVar14 == 0x100000000) {
LAB_26d07d030:
      DAT_26d15f350 = DAT_26d15f348;
      DAT_26d15f360 = (undefined8 *)FUN_26d073360(uVar12 * 0x58);
      puVar8 = DAT_26d15f360;
      for (lVar10 = 0x16; lVar10 != 0; lVar10 = lVar10 + -1) {
        *(undefined4 *)puVar8 = 0;
        puVar8 = (undefined8 *)((longlong)puVar8 + 4);
      }
      auVar2 = vpermq_avx2(SUB6432(ZEXT864(0x26d165fb0),0),0x15);
      puVar8 = DAT_26d15f360 + 0xb;
      do {
        uVar20 = DAT_26d15f360[1];
        uVar23 = DAT_26d15f360[2];
        uVar3 = DAT_26d15f360[3];
        puVar9 = puVar8 + 0xb;
        *puVar8 = *DAT_26d15f360;
        puVar8[1] = uVar20;
        puVar8[2] = uVar23;
        puVar8[3] = uVar3;
        uVar20 = DAT_26d15f360[5];
        uVar23 = DAT_26d15f360[6];
        uVar3 = DAT_26d15f360[7];
        puVar8[4] = DAT_26d15f360[4];
        puVar8[5] = uVar20;
        puVar8[6] = uVar23;
        puVar8[7] = uVar3;
        uVar20 = DAT_26d15f360[8];
        uVar23 = DAT_26d15f360[9];
        uVar3 = DAT_26d15f360[10];
        puVar8[7] = DAT_26d15f360[7];
        puVar8[8] = uVar20;
        puVar8[9] = uVar23;
        puVar8[10] = uVar3;
        puVar8 = puVar9;
      } while (DAT_26d15f360 + 0xb + (uVar12 - 1) * 0xb != puVar9);
      DAT_26d15f378 = (int)uVar12 + -1;
      if (uVar14 != 0x100000000) {
        uVar14 = (longlong)((float)(longlong)uVar14 * fVar24) & 0xffffffff;
      }
      DAT_26d15f368 = uVar12;
      DAT_26d15f370 = uVar14;
      DAT_26d15f382 = cVar15;
      FUN_26d053d40();
      FUN_26ce81ac0(FUN_26d074640);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076c20);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d076c00);
        }
      }
      FUN_26d07a3a0(&DAT_26d1666d0,0);
      FUN_26ce81ac0(FUN_26d0761e0);
      FUN_26ce81ac0(FUN_26d076020);
      FUN_26ce81ac0(FUN_26d0762a0);
      FUN_26ce81ac0(FUN_26d076160);
      FUN_26ce81ac0(FUN_26d076200);
      DAT_26d1666c0 = 0;
      _DAT_26d1666b0 =
           vpunpcklqdq_avx(SUB6416(ZEXT864(0x26d1666b0),0),SUB6416(ZEXT864(0x26d1666b0),0));
      FUN_26ce81ac0(FUN_26d076120);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076ba0);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d076a40);
        }
      }
      _DAT_26d15c660 = 0x10;
      _DAT_26d15c6a8 = 0x100;
      _DAT_26d15c668 = "Connection flags";
      DAT_26d15c670 = 0;
      DAT_26d15c680 = 0;
      uRam000000026d15c688 = 0;
      DAT_26d15c690 = 0;
      uRam000000026d15c698 = 0;
      DAT_26d15c678 = 0;
      DAT_26d15c6a0 = 0;
      _DAT_26d15c6ac = 0;
      _DAT_26d15c6b0 = 0;
      _DAT_26d15c6b4 = 0;
      _DAT_26d15c6c0 = 0;
      FUN_26ce81ac0(FUN_26d074220);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d0768e0);
      }
      FUN_26ce81ac0(FUN_26d074e50);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076b40);
      }
      _DAT_26d1659a8 = (undefined1  [16])0x0;
      _DAT_26d1659c0 = 0;
      uRam000000026d1659c8 = 0;
      uRam000000026d1659d0 = 0;
      DAT_26d1659d8 = 0;
      DAT_26d1659e0 = 0;
      uRam000000026d1659e8 = 0;
      DAT_26d1659f0 = 0;
      uRam000000026d1659f8 = 0;
      DAT_26d165a00 = 0;
      uRam000000026d165a08 = 0;
      DAT_26d165a10 = 0;
      uRam000000026d165a18 = 0;
      DAT_26d165a20 = 0;
      uRam000000026d165a28 = 0;
      DAT_26d165a30 = 0;
      uRam000000026d165a38 = 0;
      DAT_26d165a40 = 0;
      DAT_26d165a48 = 0;
      DAT_26d165a50 = 0;
      DAT_26d165a58 = 0;
      _DAT_26d165a68 = (undefined1  [16])0x0;
      DAT_26d165a80 = 0;
      DAT_26d165a88 = 0;
      DAT_26d165a90 = 0;
      DAT_26d165a98 = 0;
      DAT_26d165aa0 = 0;
      DAT_26d165aa8 = 0;
      uRam000000026d165ab0 = 0;
      DAT_26d165ab8 = 0;
      _DAT_26d165ac0 = 0;
      DAT_26d165ac8 = 0;
      uRam000000026d165ad0 = 0;
      DAT_26d165ad8 = 0;
      _DAT_26d165ae0 = 0;
      DAT_26d165ae8 = 0;
      uRam000000026d165af0 = 0;
      DAT_26d165af8 = 0;
      _DAT_26d165b00 = 0;
      DAT_26d165b08 = 0;
      uRam000000026d165b10 = 0;
      DAT_26d165b18 = 0;
      _DAT_26d165b20 = 0;
      DAT_26d165b28 = 0;
      uRam000000026d165b30 = 0;
      DAT_26d165b38 = 0;
      _DAT_26d165b40 = 0;
      DAT_26d165b48 = 0;
      uRam000000026d165b50 = 0;
      DAT_26d165b58 = 0;
      _DAT_26d165b60 = 0;
      DAT_26d165b68 = 0;
      uRam000000026d165b70 = 0;
      DAT_26d165b78 = 0;
      _DAT_26d165b80 = 0;
      DAT_26d165b88 = 0;
      uRam000000026d165b90 = 0;
      DAT_26d165b98 = 0;
      _DAT_26d165ba0 = 0;
      DAT_26d165ba8 = 0;
      uRam000000026d165bb0 = 0;
      DAT_26d165bb8 = 0;
      _DAT_26d165bc0 = 0;
      DAT_26d165bc8 = 0;
      uRam000000026d165bd0 = 0;
      DAT_26d165bd8 = 0;
      _DAT_26d165be0 = 0;
      DAT_26d165be8 = 0;
      uRam000000026d165bf0 = 0;
      DAT_26d165bf8 = 0;
      _DAT_26d165c00 = 0;
      DAT_26d165c08 = 0;
      uRam000000026d165c10 = 0;
      DAT_26d165c18 = 0;
      _DAT_26d165c20 = 0;
      DAT_26d165c28 = 0;
      uRam000000026d165c30 = 0;
      DAT_26d165c38 = 0;
      _DAT_26d165c40 = 0;
      DAT_26d165c48 = 0;
      uRam000000026d165c50 = 0;
      DAT_26d165c58 = 0;
      _DAT_26d165c60 = 0;
      DAT_26d165c68 = 0;
      uRam000000026d165c70 = 0;
      DAT_26d165c78 = 0;
      _DAT_26d165c80 = 0;
      DAT_26d165c88 = 0;
      uRam000000026d165c90 = 0;
      DAT_26d165c98 = 0;
      _DAT_26d165ca0 = 0;
      DAT_26d165ca8 = 0;
      uRam000000026d165cb0 = 0;
      DAT_26d165cb8 = 0;
      _DAT_26d1659a0 = 0;
      DAT_26d1659a4 = 0;
      _DAT_26d1659b8 = 0;
      DAT_26d165a60 = 0;
      _DAT_26d165a78 = 0;
      _DAT_26d165a7c = 0;
      DAT_26d165a7e = 0;
      _DAT_26d165cc0 = 0;
      DAT_26d165cc8 = 0;
      uRam000000026d165cd0 = 0;
      DAT_26d165cd8 = 0;
      _DAT_26d165db8 = 0x3f4ccccd00000000;
      DAT_26d165e58 = &DAT_26d165e68;
      DAT_26d165e78 = &DAT_26d165e88;
      DAT_26d165e98 = &DAT_26d165ea8;
      DAT_26d165eb8 = &DAT_26d165ec8;
      _DAT_26d165da8 = (undefined1  [16])0x0;
      _DAT_26d165e10 = (undefined1  [16])0x0;
      _DAT_26d165ce0 = 0;
      DAT_26d165ce8 = 0;
      uRam000000026d165cf0 = 0;
      DAT_26d165cf8 = 0;
      _DAT_26d165d00 = 0;
      uRam000000026d165d08 = 0;
      DAT_26d165d10 = 0;
      DAT_26d165d18 = 0;
      DAT_26d165d20 = 0;
      DAT_26d165d28 = 0;
      uRam000000026d165d30 = 0;
      DAT_26d165d38 = 0;
      DAT_26d165d40 = 0;
      uRam000000026d165d48 = 0;
      DAT_26d165d50 = 0;
      DAT_26d165d58 = 0;
      _DAT_26d165d60 = 0;
      DAT_26d165d68 = 0;
      DAT_26d165d70 = 0;
      uRam000000026d165d78 = 0;
      DAT_26d165d80 = 0;
      DAT_26d165d88 = 0;
      uRam000000026d165d90 = 0;
      DAT_26d165d98 = 0;
      _DAT_26d165e20 = 0;
      uRam000000026d165e28 = 0;
      uRam000000026d165e30 = 0;
      uRam000000026d165e38 = 0;
      DAT_26d165da0 = puVar6;
      DAT_26d165dc2 = 0x3e;
      DAT_26d165dc8 = 0;
      DAT_26d165df8 = 0;
      DAT_26d165e00 = 0;
      DAT_26d165e08 = 0;
      DAT_26d165e48 = 0;
      _DAT_26d165e50 = 0;
      DAT_26d165e68._0_4_ = 0x696e6176;
      DAT_26d165e68._4_3_ = 0x616c6c;
      DAT_26d165e68._7_1_ = 0;
      _DAT_26d165e60 = 7;
      DAT_26d165e88._0_1_ = 0;
      _DAT_26d165e80 = 0;
      DAT_26d165ea8._0_1_ = 0;
      _DAT_26d165ea0 = 0;
      DAT_26d165ec8._0_1_ = 0;
      _DAT_26d165ec0 = 0;
      DAT_26d165ed8 = 0;
      local_98 = auVar2._0_8_;
      uStack_90 = auVar2._8_8_;
      uStack_88 = auVar2._16_8_;
      uStack_80 = auVar2._24_8_;
      DAT_26d165ee0 = &DAT_26d165ef0;
      DAT_26d165f00 = &DAT_26d165f10;
      DAT_26d165f40 = &DAT_26d165f50;
      DAT_26d165f60 = &DAT_26d165f70;
      DAT_26d165f70._0_7_ = 0x65466563696f56;
      DAT_26d165fc0 = &DAT_26d165fd0;
      DAT_26d165f88 = local_98;
      DAT_26d165f90 = uStack_90;
      DAT_26d165f98 = uStack_88;
      DAT_26d165fa0 = uStack_80;
      DAT_26d165fe0 = &DAT_26d165ff0;
      _DAT_26d165f20 = (undefined1  [16])0x0;
      _DAT_26d166000 = DAT_26d08fbe0;
      uRam000000026d166004 = DAT_26d08fbe0;
      _DAT_26d166008 = DAT_26d08fbe0;
      _DAT_26d16600c = DAT_26d08fbe0;
      uRam000000026d166010 = DAT_26d08fbe0;
      _DAT_26d166014 = DAT_26d08fbe0;
      _DAT_26d166018 = DAT_26d08fbe0;
      uRam000000026d16601c = DAT_26d08fbe0;
      _DAT_26d166020 = DAT_26d08fbe0;
      DAT_26d165ef0._0_1_ = 0;
      _DAT_26d165ee8 = 0;
      DAT_26d165f10._0_1_ = 0;
      _DAT_26d165f08 = 0;
      DAT_26d165f30 = 0;
      DAT_26d165f38 = 0;
      DAT_26d165f50._0_1_ = 0;
      _DAT_26d165f48 = 0;
      ram0x00026d165f77 = 0x656c616d;
      DAT_26d165f7b = 0;
      _DAT_26d165f68 = 0xb;
      _DAT_26d165f80 = 0;
      DAT_26d165fb0._0_1_ = 0;
      _DAT_26d165fa8 = 0;
      DAT_26d165fd0._0_1_ = 0;
      _DAT_26d165fc8 = 0;
      DAT_26d165ff0._0_1_ = 0;
      _DAT_26d165fe8 = 0;
      _DAT_26d166028 = (undefined1  [16])0x0;
      DAT_26d166050 = &DAT_26d166060;
      DAT_26d166070 = &DAT_26d166080;
      DAT_26d166090 = &DAT_26d1660a0;
      DAT_26d1660b0 = &DAT_26d1660c0;
      _DAT_26d1660d0 = (undefined1  [16])0x0;
      DAT_26d1660f8 = DAT_26d08fc58;
      DAT_26d166130 = &DAT_26d166140;
      DAT_26d166150 = &DAT_26d166160;
      DAT_26d166170 = &DAT_26d166180;
      _DAT_26d166120 = (undefined1  [16])0x0;
      DAT_26d166100 = 0;
      DAT_26d166108 = 0;
      DAT_26d166110 = 0;
      DAT_26d166118 = 0;
      DAT_26d166038 = 0;
      DAT_26d166040 = 0;
      DAT_26d166048 = 0;
      DAT_26d166060 = 0;
      _DAT_26d166058 = 0;
      DAT_26d166080._0_1_ = 0;
      DAT_26d166078 = 0;
      DAT_26d1660a0._0_1_ = 0;
      DAT_26d166098 = 0;
      DAT_26d1660c0._0_1_ = 0;
      DAT_26d1660b8 = 0;
      DAT_26d1660e0 = 0;
      _DAT_26d1660e8 = 0;
      DAT_26d1660ea = 0;
      DAT_26d1660f0 = 0;
      DAT_26d166140._0_1_ = 0;
      _DAT_26d166138 = 0;
      DAT_26d166160._0_1_ = 0;
      DAT_26d166158 = 0;
      DAT_26d166180._0_1_ = 0;
      _DAT_26d166178 = 0;
      DAT_26d166190 = &DAT_26d1661a0;
      _DAT_26d1661e0 = (undefined1  [16])0x0;
      DAT_26d1661f0 = &DAT_26d166200;
      DAT_26d1661a0._0_1_ = 0;
      _DAT_26d166198 = 0;
      _DAT_26d1661b0 = 0;
      DAT_26d1661b2 = 0;
      DAT_26d1661b8 = 0;
      DAT_26d166200._0_1_ = 0;
      DAT_26d1661f8 = 0;
      DAT_26d166250 = 0;
      DAT_26d166278 = 0;
      DAT_26d166478 = 0;
      _DAT_26d166480 = 0;
      DAT_26d1664a8 = 0;
      DAT_26d1661c0 = 0;
      DAT_26d1661c8 = 0;
      DAT_26d1661d0 = 0;
      DAT_26d1661d8 = 0;
      DAT_26d166210 = 0;
      DAT_26d166218 = 0;
      DAT_26d166220 = 0;
      DAT_26d166228 = 0;
      DAT_26d166230 = 0;
      DAT_26d166238 = 0;
      DAT_26d166240 = 0;
      DAT_26d166248 = 0;
      uVar19 = DAT_26d08fbe0;
      FUN_26ce81ac0(FUN_26d075790);
      FUN_26d07a3a0(&DAT_26d166818,0);
      FUN_26ce81ac0(FUN_26d0763a0);
      FUN_26d0622b0(&DAT_26d166820);
      FUN_26ce81ac0(FUN_26d0763c0);
      DAT_26d166848 = 8;
      DAT_26d166850 = 0;
      DAT_26d166858 = 0;
      DAT_26d166860 = 0;
      DAT_26d166868 = 0;
      DAT_26d166870 = 0;
      _DAT_26d166878 = 0;
      DAT_26d166880 = 0;
      DAT_26d166888 = 0;
      lVar10 = FUN_26d073360(0x40);
      DAT_26d166840 = lVar10;
      DAT_26d166850 = FUN_26d073360(0x200);
      *(longlong *)(lVar10 + 0x18) = DAT_26d166850;
      DAT_26d166860 = DAT_26d166850 + 0x200;
      DAT_26d166858 = DAT_26d166850;
      DAT_26d166868 = lVar10 + 0x18;
      DAT_26d166870 = DAT_26d166850;
      _DAT_26d166878 = DAT_26d166850;
      DAT_26d166880 = DAT_26d166860;
      DAT_26d166888 = lVar10 + 0x18;
      FUN_26ce81ac0(FUN_26d0763d0);
      DAT_26d166890 = 0;
      FUN_26ce81ac0(FUN_26d076450);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076b20);
      }
      _DAT_26d1617e0 = 0x15;
      _DAT_26d161828 = 0x100;
      _DAT_26d1617e8 = "Catalog reload epochs";
      DAT_26d1617f0 = 0;
      DAT_26d161800 = 0;
      uRam000000026d161808 = 0;
      DAT_26d161810 = 0;
      uRam000000026d161818 = 0;
      DAT_26d1617f8 = 0;
      DAT_26d161820 = 0;
      _DAT_26d16182c = 0;
      _DAT_26d161830 = 0;
      _DAT_26d161834 = 0;
      _DAT_26d161840 = 0;
      FUN_26ce81ac0(FUN_26d074770);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076780);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d0764c0);
        }
      }
      FUN_26ce81ac0(FUN_26d076d70);
      FUN_26ce81ac0(FUN_26d076c60);
      DAT_26d1673e8 = 1;
      DAT_26d1673e0 = &DAT_26d167410;
      DAT_26d1673f0 = 0;
      DAT_26d1673f8 = 0;
      DAT_26d167408 = 0;
      _DAT_26d167410 = 0;
      _DAT_26d167400 = uVar19;
      FUN_26ce81ac0(FUN_26d076ce0);
      puVar5 = PTR_DAT_26d090130;
      if (*puVar4 == '\0') {
        *puVar4 = 1;
        FUN_26d07a3a0(puVar5,0);
        FUN_26ce81ac0(FUN_26d076620);
        if (*puVar4 == '\0') {
          *puVar4 = 1;
          FUN_26d07a3a0(puVar5,0);
          FUN_26ce81ac0(FUN_26d0764a0);
        }
      }
      FUN_26ce81ac0(FUN_26d074ee0);
      FUN_26ce81ac0(FUN_26d0741a0);
      FUN_26ce81ac0(FUN_26d075ee0);
      return;
    }
  }
  uVar14 = 0;
  uVar12 = 0;
  goto LAB_26d07d030;
}


/* Address: 26d07e2f0; Name: FUN_26d07e2f0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d07e2f0(void)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  size_t sVar6;
  size_t *psVar7;
  longlong lVar8;
  longlong *_Str;
  longlong *local_80;
  size_t local_78;
  char *local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  int local_50;
  size_t local_48;
  longlong local_40;
  
  local_40 = *(longlong *)PTR_DAT_26d090670;
  FUN_26d07a3a0(&DAT_26d15c6e0,0);
  DAT_26d15c6f8 = 0;
  _DAT_26d15c6e8 = (undefined1  [16])0x0;
  pcVar3 = getenv("GLIBCXX_TUNABLES");
  local_50 = 0x100;
  local_68 = 0;
  local_70 = "obj_size";
  local_78 = 8;
  local_60 = 9;
  local_58 = "obj_count";
  do {
    if (pcVar3 == (char *)0x0) {
      lVar8 = 0x1000;
      if (local_50 < 0x1001) {
        lVar8 = (longlong)local_50;
      }
      lVar5 = (longlong)(int)local_68;
      if ((int)local_68 == 0) {
        lVar5 = 6;
      }
      sVar6 = (lVar5 + 0x26) * lVar8 * 8;
      DAT_26d15c6f8 = sVar6;
      if (sVar6 != 0) {
        psVar7 = malloc(sVar6);
        DAT_26d15c6f0 = psVar7;
        if (psVar7 == (size_t *)0x0) {
          DAT_26d15c6f8 = 0;
        }
        else {
          DAT_26d15c6e8 = psVar7;
          *psVar7 = sVar6;
          psVar7[1] = 0;
        }
      }
      if (local_40 == *(longlong *)PTR_DAT_26d090670) {
        FUN_26ce81ac0(FUN_26d074250);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_26ce829f0();
    }
    plVar4 = (longlong *)(pcVar3 + (*pcVar3 == ':'));
    _Str = plVar4;
    if (((*plVar4 == 0x2e78786362696c67) &&
        (*(longlong *)((longlong)plVar4 + 7) == 0x6c6f6f705f68652e)) &&
       (*(char *)((longlong)plVar4 + 0xf) == '.')) {
      _Str = plVar4 + 2;
      psVar7 = &local_78;
      do {
        sVar6 = *psVar7;
        if (((sVar6 == 0) || (iVar1 = memcmp((void *)psVar7[1],_Str,sVar6), iVar1 == 0)) &&
           (*(char *)((longlong)_Str + sVar6) == '=')) {
          uVar2 = strtoul((char *)((longlong)plVar4 + sVar6 + 0x11),(char **)&local_80,0);
          _Str = local_80;
          if (((char)*local_80 == ':' || (char)*local_80 == '\0') && (-1 < (int)uVar2)) {
            *(ulong *)(psVar7 + 2) = uVar2;
          }
          break;
        }
        psVar7 = psVar7 + 3;
      } while (&local_48 != psVar7);
    }
    pcVar3 = strchr((char *)_Str,0x3a);
  } while( true );
}


/* Address: 26d07e500; Name: FUN_26d07e500; Status: ok */

void FUN_26d07e500(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_26d073650(8);
  *puVar1 = PTR_DAT_26d0905b0 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar1,&PTR_PTR_26d129798,FUN_26d062300);
}

