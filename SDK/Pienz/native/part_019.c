/* Ghidra pseudocode; not buildable original source. Address uses original PE image base. */

/* Address: 26d064fa0; Name: FUN_26d064fa0; Status: ok */

void FUN_26d064fa0(undefined8 *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  void *_Src;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  void *_Dst;
  undefined4 *puVar6;
  size_t _Size;
  ulonglong uVar7;
  
  _Src = (void *)*param_1;
  puVar3 = (undefined4 *)param_1[1];
  _Size = (longlong)puVar3 - (longlong)_Src;
  uVar4 = (longlong)_Size >> 2;
  if (uVar4 < param_2) {
    uVar7 = param_2 - uVar4;
    if ((ulonglong)(param_1[2] - (longlong)puVar3 >> 2) < uVar7) {
      if (0x1fffffffffffffff - uVar4 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_default_append");
      }
      uVar5 = uVar4 * 2;
      if (uVar4 * 2 < param_2) {
        uVar5 = param_2;
      }
      if (0x1fffffffffffffff < uVar5) {
        uVar5 = 0x1fffffffffffffff;
      }
      lVar2 = uVar5 * 4;
      uVar4 = (ulonglong)
              ((((uint)(lVar2 + 0xf) & 0xfffffff0) + (int)(lVar2 + 0xf >> 0x3f)) - (int)lVar2 >> 2);
      uVar5 = uVar5 + uVar4;
      _Dst = (void *)FUN_26d073360(lVar2 + uVar4 * 4);
      *(undefined4 *)((longlong)_Dst + _Size) = 0;
      uVar4 = 0x1fffffffffffffff;
      if (uVar5 < 0x2000000000000000) {
        uVar4 = uVar5;
      }
      if (uVar7 - 1 != 0) {
        memset((void *)((longlong)_Dst + _Size + 4),0,(uVar7 - 1) * 4);
      }
      if (_Size != 0) {
        memcpy(_Dst,_Src,_Size);
      }
      if (_Src != (void *)0x0) {
        free(_Src);
      }
      *param_1 = _Dst;
      param_1[1] = (void *)((longlong)_Dst + param_2 * 4);
      param_1[2] = (void *)((longlong)_Dst + uVar4 * 4);
    }
    else {
      *puVar3 = 0;
      puVar1 = puVar3 + 1;
      puVar6 = puVar1;
      if (uVar7 - 1 != 0) {
        puVar6 = puVar1 + (uVar7 - 1);
        memset(puVar1,0,(longlong)puVar6 + (-4 - (longlong)puVar3));
      }
      param_1[1] = puVar6;
    }
  }
  else if ((param_2 < uVar4) &&
          (puVar1 = (undefined4 *)((longlong)_Src + param_2 * 4), puVar1 != puVar3)) {
    param_1[1] = puVar1;
  }
  return;
}


/* Address: 26d0651b0; Name: FUN_26d0651b0; Status: ok */

void FUN_26d0651b0(undefined8 *param_1,ulonglong param_2)

{
  void *_Src;
  undefined1 *puVar1;
  ulonglong uVar2;
  void *_Dst;
  undefined1 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong _Size;
  
  _Src = (void *)*param_1;
  puVar1 = (undefined1 *)param_1[1];
  _Size = (longlong)puVar1 - (longlong)_Src;
  if (_Size < param_2) {
    uVar5 = param_2 - _Size;
    if ((ulonglong)(param_1[2] - (longlong)puVar1) < uVar5) {
      if (0x7fffffffffffffff - _Size < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_default_append");
      }
      uVar2 = _Size * 2;
      if (_Size * 2 < param_2) {
        uVar2 = param_2;
      }
      uVar4 = (ulonglong)(((int)uVar2 + 0xfU & 0xfffffff0) - (int)uVar2);
      _Dst = (void *)FUN_26d073360(uVar4 + uVar2);
      *(undefined1 *)((longlong)_Dst + _Size) = 0;
      if (uVar5 - 1 != 0) {
        memset((void *)((longlong)_Dst + _Size + 1),0,uVar5 - 1);
      }
      if (_Size != 0) {
        memcpy(_Dst,_Src,_Size);
      }
      if (_Src != (void *)0x0) {
        free(_Src);
      }
      *param_1 = _Dst;
      param_1[1] = param_2 + (longlong)_Dst;
      param_1[2] = (longlong)_Dst + uVar4 + uVar2;
    }
    else {
      *puVar1 = 0;
      puVar3 = puVar1 + 1;
      if (uVar5 - 1 != 0) {
        puVar3 = puVar1 + uVar5;
        memset(puVar1 + 1,0,uVar5 - 1);
      }
      param_1[1] = puVar3;
    }
  }
  else if ((param_2 < _Size) && ((undefined1 *)((longlong)_Src + param_2) != puVar1)) {
    param_1[1] = (undefined1 *)((longlong)_Src + param_2);
  }
  return;
}


/* Address: 26d065370; Name: FUN_26d065370; Status: ok */

void FUN_26d065370(undefined8 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  void *_Src;
  ulonglong uVar2;
  void *_Dst;
  ulonglong uVar3;
  size_t _Size;
  
  _Src = (void *)*param_1;
  _Size = param_1[1] - (longlong)_Src;
  if ((longlong)_Size >> 2 != 0x1fffffffffffffff) {
    uVar2 = ((longlong)_Size >> 2) * 2;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (0x1fffffffffffffff < uVar2) {
      uVar2 = 0x1fffffffffffffff;
    }
    lVar1 = uVar2 * 4;
    uVar3 = (ulonglong)
            ((((uint)(lVar1 + 0xf) & 0xfffffff0) + (int)(lVar1 + 0xf >> 0x3f)) - (int)lVar1 >> 2);
    uVar2 = uVar2 + uVar3;
    _Dst = (void *)FUN_26d073360(lVar1 + uVar3 * 4);
    if (0x1fffffffffffffff < uVar2) {
      uVar2 = 0x1fffffffffffffff;
    }
    *(undefined4 *)((longlong)_Dst + _Size) = *param_2;
    if (_Size != 0) {
      memcpy(_Dst,_Src,_Size);
    }
    if (_Src != (void *)0x0) {
      free(_Src);
    }
    *param_1 = _Dst;
    param_1[1] = (longlong)_Dst + _Size + 4;
    param_1[2] = (void *)((longlong)_Dst + uVar2 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e5d0("vector::_M_realloc_append");
}


/* Address: 26d065470; Name: FUN_26d065470; Status: ok */

void FUN_26d065470(undefined8 *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  void *_Src;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  void *_Dst;
  undefined4 *puVar6;
  size_t _Size;
  ulonglong uVar7;
  
  _Src = (void *)*param_1;
  puVar3 = (undefined4 *)param_1[1];
  _Size = (longlong)puVar3 - (longlong)_Src;
  uVar4 = (longlong)_Size >> 2;
  if (uVar4 < param_2) {
    uVar7 = param_2 - uVar4;
    if ((ulonglong)(param_1[2] - (longlong)puVar3 >> 2) < uVar7) {
      if (0x1fffffffffffffff - uVar4 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("vector::_M_default_append");
      }
      uVar5 = uVar4 * 2;
      if (uVar4 * 2 < param_2) {
        uVar5 = param_2;
      }
      if (0x1fffffffffffffff < uVar5) {
        uVar5 = 0x1fffffffffffffff;
      }
      lVar2 = uVar5 * 4;
      uVar4 = (ulonglong)
              ((((uint)(lVar2 + 0xf) & 0xfffffff0) + (int)(lVar2 + 0xf >> 0x3f)) - (int)lVar2 >> 2);
      uVar5 = uVar5 + uVar4;
      _Dst = (void *)FUN_26d073360(lVar2 + uVar4 * 4);
      *(undefined4 *)((longlong)_Dst + _Size) = 0;
      uVar4 = 0x1fffffffffffffff;
      if (uVar5 < 0x2000000000000000) {
        uVar4 = uVar5;
      }
      if (uVar7 - 1 != 0) {
        memset((void *)((longlong)_Dst + _Size + 4),0,(uVar7 - 1) * 4);
      }
      if (_Size != 0) {
        memcpy(_Dst,_Src,_Size);
      }
      if (_Src != (void *)0x0) {
        free(_Src);
      }
      *param_1 = _Dst;
      param_1[1] = (void *)((longlong)_Dst + param_2 * 4);
      param_1[2] = (void *)((longlong)_Dst + uVar4 * 4);
    }
    else {
      *puVar3 = 0;
      puVar1 = puVar3 + 1;
      puVar6 = puVar1;
      if (uVar7 - 1 != 0) {
        puVar6 = puVar1 + (uVar7 - 1);
        memset(puVar1,0,(longlong)puVar6 + (-4 - (longlong)puVar3));
      }
      param_1[1] = puVar6;
    }
  }
  else if ((param_2 < uVar4) &&
          (puVar1 = (undefined4 *)((longlong)_Src + param_2 * 4), puVar1 != puVar3)) {
    param_1[1] = puVar1;
  }
  return;
}


/* Address: 26d065680; Name: FUN_26d065680; Status: ok */

void FUN_26d065680(undefined8 *param_1,undefined8 *param_2)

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


/* Address: 26d0657c0; Name: FUN_26d0657c0; Status: ok */

undefined8 *
FUN_26d0657c0(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined8 *_Memory;
  ulonglong uVar2;
  undefined1 *_Dst;
  ulonglong uVar3;
  ulonglong uVar4;
  size_t sVar5;
  
  lVar1 = param_1[1];
  if ((param_2 + 0x7ffffffffffffffe) - lVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  _Memory = (undefined8 *)*param_1;
  uVar4 = (param_4 - param_2) + lVar1;
  if (_Memory == param_1 + 2) {
    if (0xf < uVar4) {
      uVar3 = 0xf;
      goto LAB_26d0658de;
    }
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar4) {
LAB_26d0658de:
      sVar5 = lVar1 - param_2;
      if (0x7ffffffffffffffe < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar2 = 0x7ffffffffffffffe;
      if (uVar3 < 0x7fffffffffffffff) {
        uVar2 = uVar3;
      }
      if (uVar3 <= uVar4) {
        uVar2 = uVar4;
      }
      lVar1 = uVar2 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar2 + 0x10) >> 0x3f) + ((uint)(uVar2 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      _Dst = (undefined1 *)FUN_26d073360(lVar1 + uVar3);
      if ((param_3 != (undefined8 *)0x0) && (param_4 != 0)) {
        if (param_4 == 1) {
          *_Dst = *(undefined1 *)param_3;
        }
        else {
          _Dst = memcpy(_Dst,param_3,param_4);
        }
      }
      if (sVar5 != 0) {
        if (sVar5 == 1) {
          _Dst[param_4] = *(undefined1 *)((longlong)_Memory + param_2);
        }
        else {
          memcpy(_Dst + param_4,(undefined1 *)((longlong)_Memory + param_2),sVar5);
        }
      }
      if (_Memory != param_1 + 2) {
        free(_Memory);
      }
      *param_1 = _Dst;
      param_1[2] = uVar3 + lVar1 + -1;
      goto LAB_26d06588a;
    }
  }
  sVar5 = lVar1 - param_2;
  if ((param_3 < _Memory) || ((undefined8 *)(lVar1 + (longlong)_Memory) < param_3)) {
    if ((sVar5 != 0) && (param_2 != param_4)) {
      if (sVar5 == 1) {
        *(undefined1 *)((longlong)_Memory + param_4) = *(undefined1 *)((longlong)_Memory + param_2);
      }
      else {
        memmove((undefined1 *)((longlong)_Memory + param_4),
                (undefined1 *)((longlong)_Memory + param_2),sVar5);
      }
    }
    if (param_4 != 0) {
      if (param_4 != 1) {
        memcpy(_Memory,param_3,param_4);
        _Dst = (undefined1 *)*param_1;
        goto LAB_26d06588a;
      }
      *(undefined1 *)_Memory = *(undefined1 *)param_3;
    }
    _Dst = (undefined1 *)*param_1;
  }
  else {
    FUN_26d065c70(param_1,_Memory,param_2,param_3,param_4,sVar5);
    _Dst = (undefined1 *)*param_1;
  }
LAB_26d06588a:
  _Dst[uVar4] = 0;
  param_1[1] = uVar4;
  return param_1;
}


/* Address: 26d065a60; Name: FUN_26d065a60; Status: ok */

void FUN_26d065a60(undefined8 *param_1,undefined1 *param_2,ulonglong param_3)

{
  undefined1 *_Dst;
  longlong lVar1;
  
  if (param_3 < 0x10) {
    _Dst = (undefined1 *)*param_1;
    if (param_3 == 0) {
      *_Dst = *param_2;
      param_1[1] = 0;
      return;
    }
  }
  else {
    if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    lVar1 = (ulonglong)
            ((((uint)(param_3 + 0x10) & 0xfffffff0) + (int)((longlong)(param_3 + 0x10) >> 0x3f)) -
            (int)(param_3 + 1)) + param_3 + 1;
    _Dst = (undefined1 *)FUN_26d073360(lVar1);
    *param_1 = _Dst;
    param_1[2] = lVar1 + -1;
  }
  memcpy(_Dst,param_2,param_3 + 1);
  param_1[1] = param_3;
  return;
}


/* Address: 26d065b20; Name: FUN_26d065b20; Status: ok */

void FUN_26d065b20(undefined8 *param_1,undefined1 *param_2,longlong param_3)

{
  undefined *puVar1;
  ulonglong _Size;
  undefined1 *local_28;
  longlong local_20;
  longlong local_10;
  
  _Size = param_3 - (longlong)param_2;
  local_10 = *(longlong *)PTR_DAT_26d090670;
  if (_Size < 0x10) {
    local_28 = (undefined1 *)*param_1;
    if (_Size == 1) {
      *local_28 = *param_2;
      local_28 = (undefined1 *)*param_1;
      goto LAB_26d065b56;
    }
    if (_Size == 0) goto LAB_26d065b56;
  }
  else {
    FUN_26d065bf0(&local_28,param_1,_Size,0);
    *param_1 = local_28;
    param_1[2] = local_20 + -1;
  }
  memcpy(local_28,param_2,_Size);
  local_28 = (undefined1 *)*param_1;
LAB_26d065b56:
  local_28[_Size] = 0;
  puVar1 = PTR_DAT_26d090670;
  param_1[1] = _Size;
  if (local_10 != *(longlong *)puVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return;
}


/* Address: 26d065bf0; Name: FUN_26d065bf0; Status: ok */

undefined8 *
FUN_26d065bf0(undefined8 *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_3 < 0x7fffffffffffffff) {
    if (((param_4 < param_3) && (param_4 = param_4 * 2, param_3 < param_4)) &&
       (param_3 = 0x7ffffffffffffffe, param_4 < 0x7fffffffffffffff)) {
      param_3 = param_4;
    }
    lVar2 = (ulonglong)
            ((((uint)(param_3 + 0x10) & 0xfffffff0) + (int)((longlong)(param_3 + 0x10) >> 0x3f)) -
            (int)(param_3 + 1)) + param_3 + 1;
    uVar1 = FUN_26d073360(lVar2);
    param_1[1] = lVar2;
    *param_1 = uVar1;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e5d0("basic_string::_M_create_plus");
}


/* Address: 26d065c70; Name: FUN_26d065c70; Status: ok */

void FUN_26d065c70(undefined8 param_1,undefined1 *param_2,ulonglong param_3,undefined1 *param_4,
                  size_t param_5,size_t param_6)

{
  undefined1 *puVar1;
  longlong lVar2;
  size_t _Size;
  
  if (param_5 - 1 < param_3) {
    if (param_5 == 1) {
      *param_2 = *param_4;
    }
    else {
      memmove(param_2,param_4,param_5);
    }
  }
  if ((param_6 != 0) && (param_5 != param_3)) {
    if (param_6 == 1) {
      param_2[param_5] = param_2[param_3];
    }
    else {
      memmove(param_2 + param_5,param_2 + param_3,param_6);
    }
  }
  if (param_3 < param_5) {
    puVar1 = param_2 + param_3;
    if (puVar1 < param_4 + param_5) {
      if (param_4 < puVar1) {
        _Size = (longlong)puVar1 - (longlong)param_4;
        if (_Size == 1) {
          *param_2 = *param_4;
        }
        else {
          memmove(param_2,param_4,_Size);
        }
        param_4 = param_2 + param_5;
        param_2 = param_2 + _Size;
        lVar2 = param_5 - _Size;
        if (lVar2 != 1) {
          if (lVar2 == 0) {
            return;
          }
          for (; lVar2 != 0; lVar2 = lVar2 + -1) {
            *param_2 = *param_4;
            param_4 = param_4 + 1;
            param_2 = param_2 + 1;
          }
          return;
        }
      }
      else {
        param_4 = param_4 + (param_5 - param_3);
        if (param_5 != 1) {
          for (; param_5 != 0; param_5 = param_5 - 1) {
            *param_2 = *param_4;
            param_4 = param_4 + 1;
            param_2 = param_2 + 1;
          }
          return;
        }
      }
    }
    else if (param_5 != 1) {
      memmove(param_2,param_4,param_5);
      return;
    }
    *param_2 = *param_4;
    return;
  }
  return;
}


/* Address: 26d065d80; Name: FUN_26d065d80; Status: ok */

undefined8 * FUN_26d065d80(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  size_t _Size;
  char *_Src;
  size_t _Size_00;
  ulonglong uVar3;
  ulonglong uVar4;
  char *_Dst;
  char *_Dst_00;
  
  _Size_00 = strlen(param_2);
  _Size = param_1[1];
  if (0x7ffffffffffffffe - _Size < _Size_00) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::append");
  }
  _Src = (char *)*param_1;
  uVar2 = _Size + _Size_00;
  if (_Src == (char *)(param_1 + 2)) {
    uVar3 = 0xf;
    if (0xf < uVar2) goto LAB_26d065e20;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar2) {
LAB_26d065e20:
      if (0x7ffffffffffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar4 = 0x7ffffffffffffffe;
      if (uVar3 < 0x7fffffffffffffff) {
        uVar4 = uVar3;
      }
      if (uVar3 <= uVar2) {
        uVar4 = uVar2;
      }
      lVar1 = uVar4 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar4 + 0x10) >> 0x3f) + ((uint)(uVar4 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      _Dst = (char *)FUN_26d073360(lVar1 + uVar3);
      if (_Size == 0) {
        if (uVar2 == 1) {
          *_Dst = *param_2;
        }
        else {
          memcpy(_Dst,param_2,_Size_00);
        }
joined_r0x00026d065fc9:
        if (_Src != (char *)(param_1 + 2)) goto LAB_26d065ed1;
      }
      else {
        if (_Size == 1) {
          *_Dst = *_Src;
          if (_Size_00 != 0) {
            _Dst_00 = _Dst + 1;
            if (_Size_00 != 1) goto LAB_26d065f9e;
            _Dst[1] = *param_2;
          }
          goto joined_r0x00026d065fc9;
        }
        memcpy(_Dst,_Src,_Size);
        if (_Size_00 != 0) {
          _Dst_00 = _Dst + _Size;
          if (_Size_00 == 1) {
            *_Dst_00 = *param_2;
          }
          else {
LAB_26d065f9e:
            memcpy(_Dst_00,param_2,_Size_00);
          }
          goto joined_r0x00026d065fc9;
        }
LAB_26d065ed1:
        free(_Src);
      }
      *param_1 = _Dst;
      param_1[2] = uVar3 + lVar1 + -1;
      goto LAB_26d065df0;
    }
  }
  _Dst = _Src;
  if (_Size_00 != 0) {
    if (_Size_00 == 1) {
      _Src[_Size] = *param_2;
      _Dst = (char *)*param_1;
    }
    else {
      memcpy(_Src + _Size,param_2,_Size_00);
      _Dst = (char *)*param_1;
    }
  }
LAB_26d065df0:
  _Dst[uVar2] = '\0';
  param_1[1] = uVar2;
  return param_1;
}


/* Address: 26d065ff0; Name: FUN_26d065ff0; Status: ok */

undefined8 * FUN_26d065ff0(undefined8 *param_1,undefined1 *param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  size_t _Size;
  undefined8 *_Src;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *_Dst;
  undefined1 *_Dst_00;
  
  _Size = param_1[1];
  if (0x7ffffffffffffffe - _Size < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::append");
  }
  _Src = (undefined8 *)*param_1;
  uVar2 = param_3 + _Size;
  if (_Src == param_1 + 2) {
    uVar3 = 0xf;
    if (0xf < uVar2) goto LAB_26d066090;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar2) {
LAB_26d066090:
      if (0x7ffffffffffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar4 = 0x7ffffffffffffffe;
      if (uVar3 < 0x7fffffffffffffff) {
        uVar4 = uVar3;
      }
      if (uVar3 <= uVar2) {
        uVar4 = uVar2;
      }
      lVar1 = uVar4 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar4 + 0x10) >> 0x3f) + ((uint)(uVar4 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      _Dst = (undefined8 *)FUN_26d073360(lVar1 + uVar3);
      if (_Size == 0) {
        if (param_2 != (undefined1 *)0x0) {
          memcpy(_Dst,param_2,param_3);
        }
      }
      else if (_Size == 1) {
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        if (param_2 != (undefined1 *)0x0 && param_3 != 0) {
          if (param_3 != 1) {
            _Dst_00 = (undefined1 *)((longlong)_Dst + 1);
            goto LAB_26d06621c;
          }
          *(undefined1 *)((longlong)_Dst + 1) = *param_2;
        }
      }
      else {
        memcpy(_Dst,_Src,_Size);
        if (param_2 != (undefined1 *)0x0 && param_3 != 0) {
          _Dst_00 = (undefined1 *)((longlong)_Dst + _Size);
          if (param_3 == 1) {
            *_Dst_00 = *param_2;
          }
          else {
LAB_26d06621c:
            memcpy(_Dst_00,param_2,param_3);
          }
        }
      }
      if (_Src != param_1 + 2) {
        free(_Src);
      }
      *param_1 = _Dst;
      param_1[2] = uVar3 + lVar1 + -1;
      goto LAB_26d066059;
    }
  }
  _Dst = _Src;
  if (param_3 != 0) {
    if (param_3 == 1) {
      *(undefined1 *)((longlong)_Src + _Size) = *param_2;
      _Dst = (undefined8 *)*param_1;
    }
    else {
      memcpy((undefined1 *)((longlong)_Src + _Size),param_2,param_3);
      _Dst = (undefined8 *)*param_1;
    }
  }
LAB_26d066059:
  *(undefined1 *)((longlong)_Dst + uVar2) = 0;
  param_1[1] = uVar2;
  return param_1;
}


/* Address: 26d066250; Name: FUN_26d066250; Status: ok */

undefined8 * FUN_26d066250(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  char *_Memory;
  size_t _Size;
  size_t sVar2;
  char *_Dst;
  ulonglong uVar3;
  
  _Size = strlen(param_2);
  _Memory = (char *)*param_1;
  if (_Memory == (char *)(param_1 + 2)) {
    uVar3 = 0x1e;
    if (0xf < _Size) goto LAB_26d0662fc;
  }
  else if ((ulonglong)param_1[2] < _Size) {
    uVar3 = param_1[2] * 2;
LAB_26d0662fc:
    sVar2 = 0x7ffffffffffffffe;
    if (uVar3 < 0x7fffffffffffffff) {
      sVar2 = uVar3;
    }
    if (uVar3 <= _Size) {
      sVar2 = _Size;
    }
    lVar1 = sVar2 + 1;
    uVar3 = (ulonglong)
            (((int)((longlong)(sVar2 + 0x10) >> 0x3f) + ((uint)(sVar2 + 0x10) & 0xfffffff0)) -
            (int)lVar1);
    _Dst = (char *)FUN_26d073360(lVar1 + uVar3);
    memcpy(_Dst,param_2,_Size);
    if (_Memory != (char *)(param_1 + 2)) {
      free(_Memory);
    }
    *param_1 = _Dst;
    param_1[2] = uVar3 + lVar1 + -1;
    goto LAB_26d0662aa;
  }
  if ((param_2 < _Memory) || (_Memory + param_1[1] < param_2)) {
    _Dst = _Memory;
    if (_Size != 0) {
      if (_Size == 1) {
        *_Memory = *param_2;
        _Dst = (char *)*param_1;
      }
      else {
        memcpy(_Memory,param_2,_Size);
        _Dst = (char *)*param_1;
      }
    }
  }
  else {
    FUN_26d065c70(param_1,_Memory,param_1[1],param_2,_Size,0);
    _Dst = (char *)*param_1;
  }
LAB_26d0662aa:
  _Dst[_Size] = '\0';
  param_1[1] = _Size;
  return param_1;
}


/* Address: 26d0663b0; Name: FUN_26d0663b0; Status: ok */

undefined8 * FUN_26d0663b0(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  size_t _Size;
  char *_Src;
  size_t _Size_00;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  
  _Size_00 = strlen(param_2);
  _Size = param_1[1];
  if (0x7ffffffffffffffe - _Size < _Size_00) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  _Src = (char *)*param_1;
  uVar2 = _Size_00 + _Size;
  if (_Src == (char *)(param_1 + 2)) {
    uVar3 = 0xf;
    if (0xf < uVar2) goto LAB_26d0664b0;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar2) {
LAB_26d0664b0:
      if (0x7ffffffffffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar4 = 0x7ffffffffffffffe;
      if (uVar3 < 0x7fffffffffffffff) {
        uVar4 = uVar3;
      }
      if (uVar3 <= uVar2) {
        uVar4 = uVar2;
      }
      lVar1 = uVar4 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar4 + 0x10) >> 0x3f) + ((uint)(uVar4 + 0x10) & 0xfffffff0)) -
              (int)lVar1);
      pcVar5 = (char *)FUN_26d073360(lVar1 + uVar3);
      if (_Size_00 == 0) {
LAB_26d066560:
        if (_Size == 1) {
          pcVar5[_Size_00] = *_Src;
        }
        else {
          memcpy(pcVar5 + _Size_00,_Src,_Size);
        }
      }
      else {
        if (_Size_00 == 1) {
          *pcVar5 = *param_2;
        }
        else {
          pcVar5 = memcpy(pcVar5,param_2,_Size_00);
        }
        if (_Size != 0) goto LAB_26d066560;
      }
      if (_Src != (char *)(param_1 + 2)) {
        free(_Src);
      }
      *param_1 = pcVar5;
      param_1[2] = uVar3 + lVar1 + -1;
      goto LAB_26d06644f;
    }
  }
  if ((param_2 < _Src) || (_Src + _Size < param_2)) {
    pcVar5 = _Src;
    if (_Size == 0) {
      if (_Size_00 == 0) goto LAB_26d06644f;
    }
    else {
      if (_Size_00 == 0) goto LAB_26d06644f;
      if (_Size == 1) {
        _Src[_Size_00] = *_Src;
      }
      else {
        memmove(_Src + _Size_00,_Src,_Size);
      }
    }
    if (_Size_00 == 1) {
      *_Src = *param_2;
      pcVar5 = (char *)*param_1;
    }
    else {
      memcpy(_Src,param_2,_Size_00);
      pcVar5 = (char *)*param_1;
    }
  }
  else {
    FUN_26d065c70(param_1,_Src,0,param_2,_Size_00,_Size);
    pcVar5 = (char *)*param_1;
  }
LAB_26d06644f:
  pcVar5[uVar2] = '\0';
  param_1[1] = uVar2;
  return param_1;
}


/* Address: 26d066630; Name: FUN_26d066630; Status: ok */

void FUN_26d066630(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong _Size;
  ulonglong uVar3;
  
  uVar1 = param_1[1];
  if (uVar1 < param_2) {
    _Size = param_2 - uVar1;
    if (0x7ffffffffffffffe - uVar1 < _Size) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_replace_aux");
    }
    plVar2 = (longlong *)*param_1;
    if (plVar2 == param_1 + 2) {
      uVar3 = 0xf;
    }
    else {
      uVar3 = param_1[2];
    }
    if (uVar3 < param_2) {
      FUN_26d066cb0(param_1,uVar1,0,0,_Size);
      plVar2 = (longlong *)*param_1;
    }
    if (_Size != 1) {
      memset((undefined1 *)((longlong)plVar2 + uVar1),0,_Size);
      *(undefined1 *)(*param_1 + param_2) = 0;
      param_1[1] = param_2;
      return;
    }
    *(undefined1 *)((longlong)plVar2 + uVar1) = 0;
  }
  else if (uVar1 <= param_2) {
    return;
  }
  *(undefined1 *)(*param_1 + param_2) = 0;
  param_1[1] = param_2;
  return;
}


/* Address: 26d066740; Name: FUN_26d066740; Status: ok */

undefined8 *
FUN_26d066740(undefined8 *param_1,ulonglong param_2,ulonglong param_3,undefined8 *param_4,
             ulonglong param_5)

{
  undefined1 *_Src;
  undefined8 *_Src_00;
  ulonglong uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t sVar7;
  
  uVar1 = param_1[1];
  uVar6 = uVar1 - param_2;
  if (uVar6 < param_3) {
    param_3 = uVar6;
  }
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e670("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
                  param_2,uVar1);
  }
  if ((0x7ffffffffffffffe - uVar1) + param_3 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  _Src_00 = (undefined8 *)*param_1;
  uVar5 = (param_5 + uVar1) - param_3;
  if (_Src_00 == param_1 + 2) {
    if (0xf < uVar5) {
      uVar4 = 0xf;
      goto LAB_26d066876;
    }
  }
  else {
    uVar4 = param_1[2];
    if (uVar4 < uVar5) {
LAB_26d066876:
      sVar7 = uVar6 - param_3;
      if (0x7ffffffffffffffe < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar4 = uVar4 * 2;
      uVar1 = 0x7ffffffffffffffe;
      if (uVar4 < 0x7fffffffffffffff) {
        uVar1 = uVar4;
      }
      if (uVar4 <= uVar5) {
        uVar1 = uVar5;
      }
      lVar2 = (ulonglong)
              (((int)((longlong)(uVar1 + 0x10) >> 0x3f) + ((uint)(uVar1 + 0x10) & 0xfffffff0)) -
              (int)(uVar1 + 1)) + uVar1 + 1;
      puVar3 = (undefined1 *)FUN_26d073360(lVar2);
      if (param_2 != 0) {
        if (param_2 == 1) {
          *puVar3 = *(undefined1 *)_Src_00;
        }
        else {
          memcpy(puVar3,_Src_00,param_2);
        }
      }
      if ((param_4 != (undefined8 *)0x0) && (param_5 != 0)) {
        if (param_5 == 1) {
          puVar3[param_2] = *(undefined1 *)param_4;
        }
        else {
          memcpy(puVar3 + param_2,param_4,param_5);
        }
      }
      if (sVar7 != 0) {
        _Src = (undefined1 *)((longlong)_Src_00 + param_3 + param_2);
        if (sVar7 == 1) {
          puVar3[param_2 + param_5] = *_Src;
        }
        else {
          memcpy(puVar3 + param_2 + param_5,_Src,sVar7);
        }
      }
      if (_Src_00 != param_1 + 2) {
        free(_Src_00);
      }
      *param_1 = puVar3;
      param_1[2] = lVar2 + -1;
      goto LAB_26d06681b;
    }
  }
  puVar3 = (undefined1 *)((longlong)_Src_00 + param_2);
  sVar7 = uVar6 - param_3;
  if ((param_4 < _Src_00) || ((undefined8 *)(uVar1 + (longlong)_Src_00) < param_4)) {
    if ((sVar7 != 0) && (param_5 != param_3)) {
      if (sVar7 == 1) {
        puVar3[param_5] = puVar3[param_3];
      }
      else {
        memmove(puVar3 + param_5,puVar3 + param_3,sVar7);
      }
    }
    if (param_5 != 0) {
      if (param_5 != 1) {
        memcpy(puVar3,param_4,param_5);
        puVar3 = (undefined1 *)*param_1;
        goto LAB_26d06681b;
      }
      *puVar3 = *(undefined1 *)param_4;
    }
    puVar3 = (undefined1 *)*param_1;
  }
  else {
    FUN_26d065c70(param_1,puVar3,param_3,param_4,param_5,sVar7);
    puVar3 = (undefined1 *)*param_1;
  }
LAB_26d06681b:
  puVar3[uVar5] = 0;
  param_1[1] = uVar5;
  return param_1;
}


/* Address: 26d066a50; Name: FUN_26d066a50; Status: ok */

void FUN_26d066a50(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *_Src;
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 *_Dst;
  longlong lVar4;
  uint uVar5;
  
  _Src = (undefined8 *)*param_1;
  if (param_1 + 2 == _Src) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = param_1[2];
  }
  if (uVar3 < param_2) {
    if (param_2 < 0x7fffffffffffffff) {
      lVar1 = param_1[1];
      uVar3 = uVar3 * 2;
      if (param_2 < uVar3) {
        if (0x7ffffffffffffffe < uVar3) {
          uVar3 = 0x7ffffffffffffffe;
        }
        uVar2 = (uint)((longlong)(uVar3 + 0x10) >> 0x3f);
        uVar5 = (uint)(uVar3 + 0x10) & 0xfffffff0;
        param_2 = uVar3;
      }
      else {
        uVar5 = (uint)((longlong)(param_2 + 0x10) >> 0x3f);
        uVar2 = (uint)(param_2 + 0x10) & 0xfffffff0;
      }
      lVar4 = param_2 + 1;
      uVar3 = (ulonglong)((uVar2 + uVar5) - (int)lVar4);
      _Dst = (undefined1 *)FUN_26d073360(lVar4 + uVar3);
      if (lVar1 == 0) {
        *_Dst = *(undefined1 *)_Src;
      }
      else {
        memcpy(_Dst,_Src,lVar1 + 1);
      }
      if (param_1 + 2 != _Src) {
        free(_Src);
      }
      *param_1 = _Dst;
      param_1[2] = uVar3 + lVar4 + -1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_create_plus");
  }
  return;
}


/* Address: 26d066b80; Name: FUN_26d066b80; Status: ok */

void FUN_26d066b80(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong _Size;
  ulonglong uVar2;
  longlong *_Dst;
  ulonglong uVar3;
  undefined1 *_Src;
  longlong *_Memory;
  
  if (param_1 == param_2) {
    return;
  }
  _Memory = (longlong *)*param_1;
  _Size = param_2[1];
  if (param_1 + 2 == _Memory) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = param_1[2];
  }
  if (uVar3 < _Size) {
    uVar3 = uVar3 * 2;
    uVar2 = 0x7ffffffffffffffe;
    if (uVar3 < 0x7fffffffffffffff) {
      uVar2 = uVar3;
    }
    if (uVar3 <= _Size) {
      uVar2 = _Size;
    }
    lVar1 = uVar2 + 1;
    uVar3 = (ulonglong)
            (((int)((longlong)(uVar2 + 0x10) >> 0x3f) + ((uint)(uVar2 + 0x10) & 0xfffffff0)) -
            (int)lVar1);
    _Dst = (longlong *)FUN_26d073360(lVar1 + uVar3);
    if (param_1 + 2 != _Memory) {
      free(_Memory);
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = uVar3 + lVar1 + -1;
    _Src = (undefined1 *)*param_2;
  }
  else {
    if (_Size == 0) goto LAB_26d066c81;
    _Src = (undefined1 *)*param_2;
    _Dst = _Memory;
    if (_Size == 1) {
      *(undefined1 *)_Memory = *_Src;
      *(undefined1 *)(*param_1 + 1) = 0;
      param_1[1] = 1;
      return;
    }
  }
  memcpy(_Dst,_Src,_Size);
  _Memory = (longlong *)*param_1;
LAB_26d066c81:
  *(undefined1 *)((longlong)_Memory + _Size) = 0;
  param_1[1] = _Size;
  return;
}


/* Address: 26d066cb0; Name: FUN_26d066cb0; Status: ok */

void FUN_26d066cb0(undefined8 *param_1,size_t param_2,longlong param_3,undefined1 *param_4,
                  size_t param_5)

{
  undefined8 *_Src;
  ulonglong uVar1;
  undefined1 *_Dst;
  ulonglong uVar2;
  undefined1 *_Src_00;
  longlong lVar3;
  ulonglong uVar4;
  size_t _Size;
  bool bVar5;
  
  _Src = (undefined8 *)*param_1;
  if (param_1 + 2 == _Src) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = param_1[2];
  }
  _Size = param_1[1] - (param_2 + param_3);
  uVar1 = (param_5 - param_3) + param_1[1];
  if (uVar1 < 0x7fffffffffffffff) {
    lVar3 = uVar1 + 1;
    if (uVar2 < uVar1) {
      uVar2 = uVar2 * 2;
      lVar3 = uVar1 + 1;
      uVar4 = 0x7ffffffffffffffe;
      if (uVar2 < 0x7fffffffffffffff) {
        uVar4 = uVar2;
      }
      bVar5 = uVar2 <= uVar1;
      if (bVar5) {
        uVar4 = uVar1;
      }
      uVar1 = uVar4;
      if (!bVar5) {
        lVar3 = uVar1 + 1;
      }
    }
    lVar3 = (ulonglong)
            ((((uint)(uVar1 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar1 + 0x10) >> 0x3f)) -
            (int)lVar3) + lVar3;
    _Dst = (undefined1 *)FUN_26d073360(lVar3);
    if (param_2 != 0) {
      if (param_2 == 1) {
        *_Dst = *(undefined1 *)_Src;
      }
      else {
        memcpy(_Dst,_Src,param_2);
      }
    }
    if ((param_4 != (undefined1 *)0x0) && (param_5 != 0)) {
      if (param_5 == 1) {
        _Dst[param_2] = *param_4;
      }
      else {
        memcpy(_Dst + param_2,param_4,param_5);
      }
    }
    if (_Size != 0) {
      _Src_00 = (undefined1 *)(param_2 + param_3 + (longlong)_Src);
      if (_Size == 1) {
        _Dst[param_5 + param_2] = *_Src_00;
      }
      else {
        memcpy(_Dst + param_5 + param_2,_Src_00,_Size);
      }
    }
    if (param_1 + 2 != _Src) {
      free(_Src);
    }
    *param_1 = _Dst;
    param_1[2] = lVar3 + -1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e5d0("basic_string::_M_create_plus");
}


/* Address: 26d066e60; Name: FUN_26d066e60; Status: ok */

void FUN_26d066e60(longlong *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  size_t _Size;
  longlong *_Dst;
  ulonglong uVar3;
  longlong *_Src;
  longlong lVar4;
  
  _Size = param_1[1];
  _Src = (longlong *)*param_1;
  uVar1 = _Size + 1;
  if (_Src == param_1 + 2) {
    if (uVar1 != 0x10) goto LAB_26d066e95;
    lVar4 = 0x20;
    _Dst = (longlong *)FUN_26d073360(0x20);
    *_Dst = *_Src;
    *(undefined8 *)((longlong)_Dst + 7) = *(undefined8 *)((longlong)_Src + 7);
  }
  else {
    if (uVar1 <= (ulonglong)param_1[2]) goto LAB_26d066e95;
    if (uVar1 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    uVar3 = param_1[2] * 2;
    if (uVar1 < uVar3) {
      if (0x7ffffffffffffffe < uVar3) {
        uVar3 = 0x7ffffffffffffffe;
      }
      lVar2 = uVar3 + 1;
      uVar3 = (ulonglong)
              (((int)((longlong)(uVar3 + 0x10) >> 0x3f) + ((uint)(uVar3 + 0x10) & 0xfffffff0)) -
              (int)lVar2);
      lVar4 = uVar3 + lVar2;
      _Dst = (longlong *)FUN_26d073360(uVar3 + lVar2);
      memcpy(_Dst,_Src,_Size);
    }
    else {
      lVar2 = _Size + 2;
      uVar3 = (ulonglong)
              ((((uint)(_Size + 0x11) & 0xfffffff0) + (int)((longlong)(_Size + 0x11) >> 0x3f)) -
              (int)lVar2);
      lVar4 = uVar3 + lVar2;
      _Dst = (longlong *)FUN_26d073360(lVar2 + uVar3);
      memcpy(_Dst,_Src,_Size);
    }
    free(_Src);
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = lVar4 + -1;
  _Src = _Dst;
LAB_26d066e95:
  *(undefined1 *)((longlong)_Src + _Size) = param_2;
  *(undefined1 *)(*param_1 + 1 + _Size) = 0;
  param_1[1] = uVar1;
  return;
}


/* Address: 26d066fd0; Name: FUN_26d066fd0; Status: ok */

void FUN_26d066fd0(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  *param_1 = (longlong)(param_1 + 2);
  if (param_2 + 2 == (longlong *)*param_2) {
    uVar8 = param_2[1] + 1;
    uVar7 = (uint)uVar8;
    if (uVar7 < 0x10) {
      if (uVar7 < 8) {
        if (uVar7 < 4) {
          if (uVar7 < 2) {
            *(char *)(param_1 + 2) = (char)param_2[2];
          }
          else {
            uVar2 = *(undefined2 *)((longlong)param_2 + (uVar8 & 0xffffffff) + 0xe);
            *(short *)(param_1 + 2) = (short)param_2[2];
            *(undefined2 *)((longlong)param_1 + (uVar8 & 0xffffffff) + 0xe) = uVar2;
          }
        }
        else {
          uVar3 = *(undefined4 *)((longlong)param_2 + (uVar8 & 0xffffffff) + 0xc);
          *(int *)(param_1 + 2) = (int)param_2[2];
          *(undefined4 *)((longlong)param_1 + (uVar8 & 0xffffffff) + 0xc) = uVar3;
        }
      }
      else {
        uVar4 = *(undefined8 *)((longlong)param_2 + (uVar8 & 0xffffffff) + 8);
        param_1[2] = param_2[2];
        *(undefined8 *)((longlong)param_1 + (uVar8 & 0xffffffff) + 8) = uVar4;
      }
    }
    else {
      lVar5 = param_2[3];
      puVar1 = (undefined8 *)((longlong)param_2 + (uVar8 & 0xffffffff));
      uVar4 = *puVar1;
      uVar6 = puVar1[1];
      param_1[2] = param_2[2];
      param_1[3] = lVar5;
      puVar1 = (undefined8 *)((longlong)param_1 + (uVar8 & 0xffffffff));
      *puVar1 = uVar4;
      puVar1[1] = uVar6;
    }
  }
  else {
    *param_1 = *param_2;
    param_1[2] = param_2[2];
  }
  *param_2 = (longlong)(param_2 + 2);
  *(undefined1 *)(param_2 + 2) = 0;
  param_1[1] = param_2[1];
  param_2[1] = 0;
  return;
}


/* Address: 26d0670c0; Name: FUN_26d0670c0; Status: ok */

void FUN_26d0670c0(longlong *param_1,undefined1 *param_2,ulonglong param_3)

{
  longlong *_Dst;
  longlong lVar1;
  
  _Dst = param_1 + 2;
  *param_1 = (longlong)_Dst;
  if ((param_2 == (undefined1 *)0x0) && (param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e580("basic_string: construction from null is not valid");
  }
  if (param_3 < 0x10) {
    if (param_3 == 1) {
      *(undefined1 *)(param_1 + 2) = *param_2;
      *(undefined1 *)((longlong)param_1 + 0x11) = 0;
      param_1[1] = 1;
      return;
    }
    if (param_3 == 0) {
      *(undefined1 *)_Dst = 0;
      param_1[1] = 0;
      return;
    }
  }
  else {
    if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    lVar1 = (ulonglong)
            ((((uint)(param_3 + 0x10) & 0xfffffff0) + (int)((longlong)(param_3 + 0x10) >> 0x3f)) -
            (int)(param_3 + 1)) + param_3 + 1;
    _Dst = (longlong *)FUN_26d073360(lVar1);
    *param_1 = (longlong)_Dst;
    param_1[2] = lVar1 + -1;
  }
  memcpy(_Dst,param_2,param_3);
  *(undefined1 *)(*param_1 + param_3) = 0;
  param_1[1] = param_3;
  return;
}


/* Address: 26d0671c0; Name: FUN_26d0671c0; Status: ok */

void FUN_26d0671c0(longlong *param_1,char *param_2)

{
  size_t _Size;
  longlong *_Dst;
  longlong lVar1;
  
  _Dst = param_1 + 2;
  *param_1 = (longlong)_Dst;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e580("basic_string: construction from null is not valid");
  }
  _Size = strlen(param_2);
  if (_Size < 0x10) {
    if (_Size == 1) {
      *(char *)(param_1 + 2) = *param_2;
      goto LAB_26d0671fa;
    }
    if (_Size == 0) goto LAB_26d0671fa;
  }
  else {
    lVar1 = (ulonglong)
            ((((uint)(_Size + 0x10) & 0xfffffff0) + (int)((longlong)(_Size + 0x10) >> 0x3f)) -
            (int)(_Size + 1)) + _Size + 1;
    _Dst = (longlong *)FUN_26d073360(lVar1);
    *param_1 = (longlong)_Dst;
    param_1[2] = lVar1 + -1;
  }
  memcpy(_Dst,param_2,_Size);
  _Dst = (longlong *)*param_1;
LAB_26d0671fa:
  *(undefined1 *)((longlong)_Dst + _Size) = 0;
  param_1[1] = _Size;
  return;
}


/* Address: 26d067280; Name: FUN_26d067280; Status: ok */

undefined8 * FUN_26d067280(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *_Src;
  size_t _Size;
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *_Dst;
  longlong lVar3;
  
  puVar2 = (undefined8 *)*param_2;
  _Dst = (undefined8 *)*param_1;
  _Src = param_2 + 2;
  _Size = param_2[1];
  if (_Dst == param_1 + 2) {
    if (puVar2 == _Src) goto LAB_26d067300;
    *param_1 = puVar2;
    param_1[1] = _Size;
    param_1[2] = param_2[2];
  }
  else {
    if (puVar2 == _Src) {
LAB_26d067300:
      if (param_1 != param_2) {
        lVar3 = 0;
        if (_Size != 0) {
          if (_Size == 1) {
            *(undefined1 *)_Dst = *(undefined1 *)(param_2 + 2);
          }
          else {
            memcpy(_Dst,_Src,_Size);
          }
          lVar3 = param_2[1];
          _Dst = (undefined8 *)*param_1;
        }
        *(undefined1 *)((longlong)_Dst + lVar3) = 0;
        puVar2 = (undefined8 *)*param_2;
        param_1[1] = lVar3;
      }
      goto LAB_26d0672c5;
    }
    *param_1 = puVar2;
    uVar1 = param_1[2];
    param_1[1] = _Size;
    param_1[2] = param_2[2];
    if (_Dst != (undefined8 *)0x0) {
      *param_2 = _Dst;
      param_2[2] = uVar1;
      puVar2 = _Dst;
      goto LAB_26d0672c5;
    }
  }
  *param_2 = _Src;
  puVar2 = _Src;
LAB_26d0672c5:
  *(undefined1 *)puVar2 = 0;
  param_2[1] = 0;
  return param_1;
}


/* Address: 26d067360; Name: FUN_26d067360; Status: ok */

undefined8 *
FUN_26d067360(undefined8 *param_1,longlong param_2,ulonglong param_3,undefined8 *param_4,
             ulonglong param_5)

{
  undefined2 *_Src;
  longlong lVar1;
  undefined8 *_Src_00;
  longlong lVar2;
  ulonglong uVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar7 = param_1[1];
  if ((param_3 + 0x3ffffffffffffffe) - lVar7 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e5d0("basic_string::_M_replace");
  }
  _Src_00 = (undefined8 *)*param_1;
  uVar6 = (param_5 - param_3) + lVar7;
  if (param_1 + 2 == _Src_00) {
    if (7 < uVar6) {
      uVar3 = 7;
      goto LAB_26d06748f;
    }
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar6) {
LAB_26d06748f:
      lVar7 = lVar7 - (param_3 + param_2);
      if (0x3ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::_M_create_plus");
      }
      uVar3 = uVar3 * 2;
      uVar5 = 0x3ffffffffffffffe;
      if (uVar3 < 0x3fffffffffffffff) {
        uVar5 = uVar3;
      }
      if (uVar3 <= uVar6) {
        uVar5 = uVar6;
      }
      lVar1 = uVar5 * 2 + 2;
      lVar2 = uVar5 * 2 + 0x11;
      uVar3 = (ulonglong)((((uint)lVar2 & 0xfffffff0) + (int)(lVar2 >> 0x3f)) - (int)lVar1 >> 1);
      puVar4 = (undefined2 *)FUN_26d073360(lVar1 + uVar3 * 2);
      if (param_2 != 0) {
        if (param_2 == 1) {
          *puVar4 = *(undefined2 *)_Src_00;
        }
        else {
          memcpy(puVar4,_Src_00,param_2 * 2);
        }
      }
      if ((param_4 != (undefined8 *)0x0) && (param_5 != 0)) {
        if (param_5 == 1) {
          puVar4[param_2] = *(undefined2 *)param_4;
        }
        else {
          memcpy(puVar4 + param_2,param_4,param_5 * 2);
        }
      }
      if (lVar7 != 0) {
        _Src = (undefined2 *)((longlong)_Src_00 + (param_3 + param_2) * 2);
        if (lVar7 == 1) {
          puVar4[param_5 + param_2] = *_Src;
        }
        else {
          memcpy(puVar4 + param_5 + param_2,_Src,lVar7 * 2);
        }
      }
      if (param_1 + 2 != _Src_00) {
        free(_Src_00);
      }
      *param_1 = puVar4;
      param_1[2] = uVar5 + uVar3;
      goto LAB_26d06742c;
    }
  }
  puVar4 = (undefined2 *)((longlong)_Src_00 + param_2 * 2);
  lVar2 = lVar7 - (param_2 + param_3);
  if ((param_4 < _Src_00) || ((undefined8 *)((longlong)_Src_00 + lVar7 * 2) < param_4)) {
    if ((lVar2 != 0) && (param_3 != param_5)) {
      if (lVar2 == 1) {
        puVar4[param_5] = puVar4[param_3];
      }
      else {
        memmove(puVar4 + param_5,puVar4 + param_3,lVar2 * 2);
      }
    }
    if (param_5 != 0) {
      if (param_5 != 1) {
        memcpy(puVar4,param_4,param_5 * 2);
        puVar4 = (undefined2 *)*param_1;
        goto LAB_26d06742c;
      }
      *puVar4 = *(undefined2 *)param_4;
    }
    puVar4 = (undefined2 *)*param_1;
  }
  else {
    FUN_26d067650(param_1,puVar4,param_3,param_4,param_5,lVar2);
    puVar4 = (undefined2 *)*param_1;
  }
LAB_26d06742c:
  puVar4[uVar6] = 0;
  param_1[1] = uVar6;
  return param_1;
}


/* Address: 26d067650; Name: FUN_26d067650; Status: ok */

void FUN_26d067650(undefined8 param_1,undefined2 *param_2,ulonglong param_3,undefined2 *param_4,
                  ulonglong param_5,longlong param_6)

{
  undefined2 *puVar1;
  longlong lVar2;
  undefined2 *puVar3;
  
  if (param_5 - 1 < param_3) {
    if (param_5 == 1) {
      *param_2 = *param_4;
    }
    else {
      FUN_26d0677a0(param_2,param_4,param_5);
    }
  }
  if ((param_6 != 0) && (param_5 != param_3)) {
    if (param_6 == 1) {
      param_2[param_5] = param_2[param_3];
    }
    else {
      FUN_26d0677a0(param_2 + param_5,param_2 + param_3,param_6);
    }
  }
  if (param_3 < param_5) {
    lVar2 = param_5 * 2;
    puVar1 = param_2 + param_3;
    if (puVar1 < param_4 + param_5) {
      if (param_4 < puVar1) {
        lVar2 = (longlong)puVar1 - (longlong)param_4 >> 1;
        if (lVar2 == 1) {
          *param_2 = *param_4;
        }
        else {
          FUN_26d0677a0(param_2,param_4,lVar2);
        }
        lVar2 = param_5 - lVar2;
        puVar3 = param_2 + param_5;
        param_2 = (undefined2 *)((longlong)param_2 + ((longlong)puVar1 - (longlong)param_4));
        if (lVar2 != 1) {
          if (lVar2 == 0) {
            return;
          }
          for (lVar2 = lVar2 * 2; lVar2 != 0; lVar2 = lVar2 + -1) {
            *(undefined1 *)param_2 = *(undefined1 *)puVar3;
            puVar3 = (undefined2 *)((longlong)puVar3 + 1);
            param_2 = (undefined2 *)((longlong)param_2 + 1);
          }
          return;
        }
      }
      else {
        puVar3 = param_2 + ((((longlong)param_4 - (longlong)param_2 >> 1) + param_5) - param_3);
        if (param_5 != 1) {
          for (; lVar2 != 0; lVar2 = lVar2 + -1) {
            *(undefined1 *)param_2 = *(undefined1 *)puVar3;
            puVar3 = (undefined2 *)((longlong)puVar3 + 1);
            param_2 = (undefined2 *)((longlong)param_2 + 1);
          }
          return;
        }
      }
      *param_2 = *puVar3;
    }
    else {
      if (param_5 != 1) {
        FUN_26d0677a0(param_2,param_4,param_5);
        return;
      }
      *param_2 = *param_4;
    }
  }
  return;
}


/* Address: 26d0677a0; Name: FUN_26d0677a0; Status: ok */

void FUN_26d0677a0(void *param_1,void *param_2,longlong param_3)

{
  if (param_3 == 0) {
    return;
  }
  memmove(param_1,param_2,param_3 * 2);
  return;
}


/* Address: 26d0677c0; Name: FUN_26d0677c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_26d0677c0(longlong *param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char *pcVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  char cVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  char cStack_28;
  char acStack_27 [15];
  
  plVar4 = param_1 + 2;
  uVar14 = (ulonglong)(uint)-(int)param_2;
  if (-(int)param_2 < 0) {
    uVar14 = param_2 & 0xffffffff;
  }
  uVar1 = (uint)(param_2 >> 0x1f) & 1;
  uVar9 = param_2 >> 0x1f & 1;
  uVar7 = (uint)uVar14;
  if (uVar7 < 10) {
    *param_1 = (longlong)plVar4;
    uVar8 = (ulonglong)(uVar1 + 1);
    pcVar5 = (char *)((longlong)plVar4 + uVar9);
    *(undefined1 *)(param_1 + 2) = 0x2d;
LAB_26d067984:
    cVar13 = (char)uVar7 + '0';
  }
  else {
    uVar12 = 1;
    uVar8 = uVar14;
    do {
      uVar2 = (uint)uVar8;
      iVar11 = (int)uVar12;
      if (uVar2 < 100) {
        uVar15 = iVar11 + 1;
        goto LAB_26d06783d;
      }
      if (uVar2 < 1000) {
        uVar15 = iVar11 + 2;
        uVar12 = (ulonglong)(iVar11 + 1);
        goto LAB_26d06783d;
      }
      if (uVar2 < 10000) {
        uVar15 = iVar11 + 3;
        uVar12 = (ulonglong)(iVar11 + 2);
        goto LAB_26d06783d;
      }
      uVar15 = iVar11 + 4;
      uVar12 = (ulonglong)uVar15;
      uVar8 = uVar8 / 10000;
    } while (99999 < uVar2);
    uVar12 = (ulonglong)(iVar11 + 3);
LAB_26d06783d:
    uVar15 = uVar15 + uVar1;
    uVar8 = (ulonglong)uVar15;
    *param_1 = (longlong)plVar4;
    *(undefined1 *)(param_1 + 2) = 0;
    if (0xf < uVar15) {
      if (uVar8 < 0x1e) {
        lVar10 = 0x1f;
        lVar6 = 0x20;
      }
      else {
        uVar3 = (ulonglong)((uVar15 + 0x10 & 0xfffffff0) - (uVar15 + 1));
        lVar6 = uVar8 + 1 + uVar3;
        lVar10 = uVar8 + uVar3;
      }
      plVar4 = (longlong *)FUN_26d073360(lVar6);
      *(undefined1 *)plVar4 = 0;
      *param_1 = (longlong)plVar4;
      param_1[2] = lVar10;
    }
    uStack_d0 = _UNK_26d08c058;
    uStack_d8 = _UNK_26d08c050;
    uStack_e0 = _UNK_26d08c048;
    local_e8 = _DAT_26d08c040;
    *(undefined1 *)plVar4 = 0x2d;
    pcVar5 = (char *)((longlong)plVar4 + uVar9);
    local_c8 = _DAT_26d08c060;
    uStack_c0 = _UNK_26d08c068;
    uStack_b8 = _UNK_26d08c070;
    uStack_b0 = _UNK_26d08c078;
    local_a8 = _DAT_26d08c080;
    uStack_a0 = _UNK_26d08c088;
    uStack_98 = _UNK_26d08c090;
    uStack_90 = _UNK_26d08c098;
    local_88 = _DAT_26d08c0a0;
    uStack_80 = _UNK_26d08c0a8;
    uStack_78 = _UNK_26d08c0b0;
    uStack_70 = _UNK_26d08c0b8;
    local_68 = _DAT_26d08c0c0;
    uStack_60 = _UNK_26d08c0c8;
    uStack_58 = _UNK_26d08c0d0;
    uStack_50 = _UNK_26d08c0d8;
    local_48 = _DAT_26d08c0e0;
    uStack_40 = _UNK_26d08c0e8;
    uStack_38 = _UNK_26d08c0f0;
    uStack_30 = (undefined1)_UNK_26d08c0f8;
    uStack_2f = (undefined7)s_293949596979899_26d08c100._0_8_;
    cStack_28 = SUB81(s_293949596979899_26d08c100._0_8_,7);
    acStack_27[0] = s_293949596979899_26d08c100[8];
    acStack_27[1] = s_293949596979899_26d08c100[9];
    acStack_27[2] = s_293949596979899_26d08c100[10];
    acStack_27[3] = s_293949596979899_26d08c100[0xb];
    acStack_27[4] = s_293949596979899_26d08c100[0xc];
    acStack_27[5] = s_293949596979899_26d08c100[0xd];
    acStack_27[6] = s_293949596979899_26d08c100[0xe];
    acStack_27[7] = s_293949596979899_26d08c100[0xf];
    if (99 < uVar7) {
      do {
        uVar7 = (uint)(uVar14 / 100);
        uVar2 = (uint)uVar14;
        iVar11 = (int)uVar12;
        uVar1 = (uVar2 + uVar7 * -100) * 2;
        cVar13 = *(char *)((longlong)&local_e8 + (ulonglong)uVar1);
        pcVar5[uVar12] = *(char *)((longlong)&local_e8 + (ulonglong)(uVar1 + 1));
        uVar12 = (ulonglong)(iVar11 - 2);
        pcVar5[iVar11 - 1] = cVar13;
        uVar14 = uVar14 / 100;
      } while (9999 < uVar2);
      if (uVar2 < 1000) goto LAB_26d067984;
    }
    cVar13 = *(char *)((longlong)&local_e8 + (ulonglong)(uVar7 * 2));
    pcVar5[1] = *(char *)((longlong)&local_e8 + (ulonglong)(uVar7 * 2 + 1));
  }
  *pcVar5 = cVar13;
  *(undefined1 *)(*param_1 + uVar8) = 0;
  param_1[1] = uVar8;
  return param_1;
}


/* Address: 26d067a20; Name: FUN_26d067a20; Status: ok */

undefined8 FUN_26d067a20(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x18) != param_2) {
    *(ulonglong *)(param_1 + 8) = (ulonglong)*(uint *)(lVar2 + 0x40);
    return 1;
  }
  if (lVar2 == 0) {
    if (DAT_26d15c2e8 == '\0') {
      iVar1 = FUN_26d0738a0(&DAT_26d15c2e8);
      if (iVar1 != 0) {
        puVar3 = (undefined8 *)&DAT_26d1687c8;
        do {
          *(undefined4 *)(puVar3 + -1) = 0;
          FUN_26d07a3a0(puVar3,0);
          *(undefined4 *)(puVar3 + 7) = 0;
          puVar4 = puVar3 + 0x10;
          puVar3[8] = 0xffffffffffffffff;
          puVar3 = puVar4;
        } while (puVar4 != &DAT_26d168fc8);
        FUN_26ce81ac0(FUN_26d0777f0);
        FUN_26d0739d0(&DAT_26d15c2e8);
      }
    }
    lVar2 = (longlong)&DAT_26d1687c0 + (ulonglong)((uint)(param_2 << 5) & 0x780);
    *(longlong *)(param_1 + 0x10) = lVar2;
  }
  *(undefined1 *)(param_1 + 0x20) = 4;
  *(uint **)(param_1 + 0x18) = (uint *)(lVar2 + 0x40);
  *(ulonglong *)(param_1 + 8) = (ulonglong)*(uint *)(lVar2 + 0x40);
  return 1;
}


/* Address: 26d067b50; Name: FUN_26d067b50; Status: ok */

ulonglong * FUN_26d067b50(ulonglong *param_1,undefined8 param_2,uint *param_3)

{
  longlong lVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar5 = *param_3;
  lVar1 = *(longlong *)PTR_DAT_26d090670;
  puVar2 = *(uint **)(param_3 + 6);
  if (((uVar5 & 4) == 0) ||
     ((FUN_26d067c90(param_1,puVar2), (param_1[1] & 2) != 0 && (uVar5 = *param_3, (uVar5 & 8) == 0))
     )) {
    piVar3 = *(int **)(param_3 + 4);
    iVar4 = FUN_26d07a3f0(piVar3 + 2);
    if (iVar4 != 0) {
      if (lVar1 == *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
        FUN_26d07e690(iVar4);
      }
      goto LAB_26d067c5f;
    }
    if ((uVar5 & 2) == 0) {
      uVar6 = (ulonglong)*puVar2;
      if (uVar6 == *(ulonglong *)(param_3 + 2)) goto LAB_26d067c20;
LAB_26d067be4:
      *param_1 = uVar6;
      param_1[1] = 1;
    }
    else {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
      uVar6 = (ulonglong)*puVar2;
      if (uVar6 != *(ulonglong *)(param_3 + 2)) goto LAB_26d067be4;
LAB_26d067c20:
      FUN_26d0799c0(*(longlong *)(param_3 + 4) + 0x48,*(longlong *)(param_3 + 4) + 8);
      param_1[1] = 0;
      *param_1 = uVar6;
    }
    if ((uVar5 & 2) != 0) {
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
    }
    FUN_26d07a560(piVar3 + 2);
  }
  if (lVar1 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
LAB_26d067c5f:
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d067c90; Name: FUN_26d067c90; Status: ok */

ulonglong * FUN_26d067c90(ulonglong *param_1,uint *param_2,longlong param_3)

{
  ulonglong uVar1;
  int iVar2;
  
  iVar2 = 0;
  while (uVar1 = (ulonglong)*param_2, *(ulonglong *)(param_3 + 8) == uVar1) {
    while (iVar2 < 0xc) {
      iVar2 = iVar2 + 1;
      uVar1 = (ulonglong)*param_2;
      if (*(ulonglong *)(param_3 + 8) != uVar1) goto LAB_26d067cc1;
    }
    FUN_26d07b1b0();
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x10) {
      *param_1 = uVar1;
      param_1[1] = 3;
      return param_1;
    }
  }
LAB_26d067cc1:
  *param_1 = uVar1;
  param_1[1] = 1;
  return param_1;
}


/* Address: 26d067d10; Name: FUN_26d067d10; Status: ok */

void FUN_26d067d10(uint param_1,undefined8 param_2,uint *param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  uVar2 = *param_3;
  if (DAT_26d15c2e8 == '\0') {
    iVar3 = FUN_26d0738a0(&DAT_26d15c2e8);
    if (iVar3 != 0) {
      puVar5 = (undefined8 *)&DAT_26d1687c8;
      do {
        *(undefined4 *)(puVar5 + -1) = 0;
        puVar6 = puVar5 + 0x10;
        FUN_26d07a3a0(puVar5,0);
        *(undefined4 *)(puVar5 + 7) = 0;
        puVar5[8] = 0xffffffffffffffff;
        puVar5 = puVar6;
      } while (puVar6 != &DAT_26d168fc8);
      FUN_26ce81ac0(FUN_26d0777f0);
      FUN_26d0739d0(&DAT_26d15c2e8);
    }
  }
  uVar4 = (ulonglong)((param_1 & 0x3c) << 5);
  puVar1 = &DAT_26d1687c8 + uVar4;
  iVar3 = FUN_26d07a3f0(puVar1);
  if (iVar3 == 0) {
    LOCK();
    *(int *)((longlong)&DAT_26d168800 + uVar4) = *(int *)((longlong)&DAT_26d168800 + uVar4) + 1;
    UNLOCK();
    if (((uVar2 & 2) != 0) && (*(int *)((longlong)&DAT_26d1687c0 + uVar4) == 0)) {
      FUN_26d07a560(puVar1);
      return;
    }
    FUN_26d079460((longlong)&DAT_26d168808 + uVar4);
    FUN_26d07a560(puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26d07e690(iVar3);
}


/* Address: 26d067e20; Name: FUN_26d067e20; Status: ok */

void FUN_26d067e20(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 8);
  *param_1 = param_2;
  param_1[1] = (longlong)plVar1;
  *plVar1 = (longlong)param_1;
  *(longlong **)(param_2 + 8) = param_1;
  return;
}


/* Address: 26d067e40; Name: FUN_26d067e40; Status: ok */

void FUN_26d067e40(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_1;
  plVar2 = (longlong *)param_1[1];
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 8) = plVar2;
  return;
}


/* Address: 26d067e50; Name: FUN_26d067e50; Status: ok */

void FUN_26d067e50(longlong param_1)

{
  longlong *plVar1;
  
  if (((*(char *)(param_1 + 0x30) != '\0') &&
      (plVar1 = *(longlong **)(param_1 + 0x10), plVar1 != (longlong *)0x0)) &&
     (*(longlong *)(param_1 + 8) != 0)) {
    (**(code **)(*plVar1 + 0xb8))(plVar1);
  }
  return;
}


/* Address: 26d067e80; Name: FUN_26d067e80; Status: ok */

void FUN_26d067e80(longlong *param_1)

{
  longlong *plVar1;
  
  if ((((char)param_1[3] != '\0') && (plVar1 = (longlong *)param_1[1], plVar1 != (longlong *)0x0))
     && (*param_1 != 0)) {
    (**(code **)(*plVar1 + 0xb8))(plVar1);
  }
  return;
}


/* Address: 26d067eb0; Name: FUN_26d067eb0; Status: ok */

void FUN_26d067eb0(longlong *param_1)

{
  longlong *plVar1;
  
  if ((((char)param_1[3] != '\0') && (plVar1 = (longlong *)param_1[1], plVar1 != (longlong *)0x0))
     && (*param_1 != 0)) {
    (**(code **)(*plVar1 + 0xb8))(plVar1);
  }
  return;
}


/* Address: 26d067ee0; Name: FUN_26d067ee0; Status: ok */

void FUN_26d067ee0(longlong *param_1)

{
  longlong *plVar1;
  
  if ((((char)param_1[2] != '\0') && (plVar1 = (longlong *)param_1[1], plVar1 != (longlong *)0x0))
     && (*param_1 != 0)) {
    (**(code **)(*plVar1 + 0xb8))(plVar1);
  }
  return;
}


/* Address: 26d067f10; Name: FUN_26d067f10; Status: ok */

void FUN_26d067f10(longlong *param_1)

{
  longlong *plVar1;
  
  if ((((char)param_1[3] != '\0') && (plVar1 = (longlong *)param_1[1], plVar1 != (longlong *)0x0))
     && (*param_1 != 0)) {
    (**(code **)(*plVar1 + 0xb8))(plVar1);
  }
  return;
}


/* Address: 26d067f40; Name: FUN_26d067f40; Status: ok */

void FUN_26d067f40(undefined8 *param_1)

{
  if ((*(char *)(param_1 + 4) != '\0') && ((undefined8 *)*param_1 != param_1 + 2)) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26d067f70; Name: FUN_26d067f70; Status: ok */

void FUN_26d067f70(undefined8 *param_1)

{
  if ((*(char *)(param_1 + 4) != '\0') && ((undefined8 *)*param_1 != param_1 + 2)) {
    free((undefined8 *)*param_1);
    return;
  }
  return;
}


/* Address: 26d067fa0; Name: FUN_26d067fa0; Status: ok */

void FUN_26d067fa0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129ec8;
  FUN_26d067fe0();
  free(param_1);
  return;
}


/* Address: 26d067fd0; Name: FUN_26d067fd0; Status: ok */

void FUN_26d067fd0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_26d129ec8;
  FUN_26d067fe0();
  return;
}


/* Address: 26d067fe0; Name: FUN_26d067fe0; Status: ok */

void FUN_26d067fe0(void)

{
  return;
}


/* Address: 26d067ff0; Name: FUN_26d067ff0; Status: ok */

void FUN_26d067ff0(void)

{
  return;
}


/* Address: 26d068000; Name: FUN_26d068000; Status: ok */

void FUN_26d068000(longlong *param_1)

{
  if ((((char)param_1[5] != '\x01') && ((char)param_1[5] == '\x02')) && (*param_1 != 0)) {
    FUN_26cf925b0();
    return;
  }
  return;
}


/* Address: 26d068030; Name: FUN_26d068030; Status: ok */

void FUN_26d068030(void)

{
  if (((DAT_26d1651c8 != '\x01') && (DAT_26d1651c8 == '\x02')) && (DAT_26d1651a0 != 0)) {
    FUN_26cf925b0();
    return;
  }
  return;
}


/* Address: 26d068060; Name: FUN_26d068060; Status: ok */

void FUN_26d068060(void)

{
  if (((DAT_26d167448 != '\x01') && (DAT_26d167448 == '\x02')) && (DAT_26d167420 != 0)) {
    FUN_26cf925b0();
    return;
  }
  return;
}


/* Address: 26d0680c0; Name: FUN_26d0680c0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong *
FUN_26d0680c0(ulonglong *param_1,byte *param_2,byte *param_3,undefined4 *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  int iVar15;
  ulonglong uVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  param_1[1] = 0;
  *param_1 = (ulonglong)param_2;
  if ((param_3 == param_2) || (*param_2 != 0x2d)) {
    iVar9 = 1;
  }
  else {
    param_2 = param_2 + 1;
    iVar9 = -1;
  }
  uVar10 = param_5 & 0x3f;
  if ((param_5 - 1 & param_5) == 0) {
    uVar12 = 0;
    for (; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
      uVar12 = uVar12 + 1;
    }
    lVar11 = (longlong)param_3 - (longlong)param_2;
    auVar18._8_8_ = DAT_26d08db80;
    auVar18._0_8_ = DAT_26d08db80;
    auVar18._16_8_ = DAT_26d08db80;
    auVar18._24_8_ = DAT_26d08db80;
    auVar23._8_8_ = DAT_26d08db88;
    auVar23._0_8_ = DAT_26d08db88;
    auVar23._16_8_ = DAT_26d08db88;
    auVar23._24_8_ = DAT_26d08db88;
    auVar17._8_4_ = 0x30303030;
    auVar17._0_8_ = 0x3030303030303030;
    auVar17._12_4_ = 0x30303030;
    auVar17._16_4_ = 0x30303030;
    auVar17._20_4_ = 0x30303030;
    auVar17._24_4_ = 0x30303030;
    auVar17._28_4_ = 0x30303030;
    lVar6 = 0;
    if (8 < (int)param_5) {
      if (lVar11 < 1) goto LAB_26d0687b3;
      uVar16 = (ulonglong)(-(int)param_2 & 0x1f);
      uVar4 = uVar16 + 0x20;
      if (uVar4 < 0x2f) {
        uVar4 = 0x2f;
      }
      if (lVar11 - 1U < uVar4) {
        uVar13 = 0;
      }
      else {
        if (uVar16 == 0) {
          uVar4 = 0;
        }
        else {
          uVar13 = 0;
          pbVar8 = param_2;
          do {
            if (*pbVar8 != 0x30) goto LAB_26d0683ba;
            uVar13 = uVar13 + 1;
            pbVar8 = pbVar8 + 1;
            uVar4 = uVar16;
          } while (uVar13 != uVar16);
        }
        uVar13 = 0;
        auVar21._8_8_ = uVar4;
        auVar21._0_8_ = uVar4;
        auVar21._16_8_ = uVar4;
        auVar21._24_8_ = uVar4;
        auVar19 = vpaddq_avx2(auVar21,_DAT_26d08db60);
        uVar5 = lVar11 - uVar16 & 0xffffffffffffffe0;
        while( true ) {
          auVar22 = vpcmpeqb_avx2(auVar17,*(undefined1 (*) [32])(param_2 + uVar13 + uVar16));
          auVar22 = vpcmpeqb_avx2(auVar22,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
          if (auVar22 != (undefined1  [32])0x0) break;
          uVar13 = uVar13 + 0x20;
          if (uVar5 == uVar13) {
            if (lVar11 - uVar16 != uVar5) {
              uVar13 = uVar4 + uVar5;
              goto LAB_26d0685c5;
            }
            auVar19 = vpaddq_avx2(auVar19,auVar23);
            uVar13 = vpextrq_avx(auVar19._16_16_,1);
            pbVar8 = param_2 + uVar13;
            goto LAB_26d0683ba;
          }
          auVar19 = vpaddq_avx2(auVar19,auVar18);
        }
        uVar13 = uVar13 + uVar4;
      }
LAB_26d0685c5:
      pbVar8 = param_2 + uVar13;
      do {
        if (*pbVar8 != 0x30) goto LAB_26d0683ba;
        uVar13 = uVar13 + 1;
        pbVar8 = pbVar8 + 1;
      } while ((longlong)uVar13 < lVar11);
      pbVar8 = param_2 + uVar13;
      goto LAB_26d068764;
    }
    if (lVar11 < 1) goto LAB_26d0687b3;
    uVar16 = (ulonglong)(-(int)param_2 & 0x1f);
    uVar4 = uVar16 + 0x20;
    if (uVar4 < 0x2f) {
      uVar4 = 0x2f;
    }
    if (lVar11 - 1U < uVar4) {
      uVar13 = 0;
    }
    else {
      if (uVar16 == 0) {
        uVar4 = 0;
      }
      else {
        uVar13 = 0;
        pbVar8 = param_2;
        do {
          if (*pbVar8 != 0x30) goto LAB_26d06819a;
          uVar13 = uVar13 + 1;
          pbVar8 = pbVar8 + 1;
          uVar4 = uVar16;
        } while (uVar16 != uVar13);
      }
      uVar13 = 0;
      auVar20._8_8_ = uVar4;
      auVar20._0_8_ = uVar4;
      auVar20._16_8_ = uVar4;
      auVar20._24_8_ = uVar4;
      auVar19 = vpaddq_avx2(auVar20,_DAT_26d08db60);
      uVar5 = lVar11 - uVar16 & 0xffffffffffffffe0;
      while( true ) {
        auVar22 = vpcmpeqb_avx2(auVar17,*(undefined1 (*) [32])(param_2 + uVar13 + uVar16));
        auVar22 = vpcmpeqb_avx2(auVar22,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        if (auVar22 != (undefined1  [32])0x0) break;
        uVar13 = uVar13 + 0x20;
        if (uVar5 == uVar13) {
          if (uVar5 != lVar11 - uVar16) {
            uVar13 = uVar4 + uVar5;
            goto LAB_26d068525;
          }
          auVar19 = vpaddq_avx2(auVar19,auVar23);
          uVar13 = vpextrq_avx(auVar19._16_16_,1);
          pbVar8 = param_2 + uVar13;
          goto LAB_26d06819a;
        }
        auVar19 = vpaddq_avx2(auVar19,auVar18);
      }
      uVar13 = uVar13 + uVar4;
    }
LAB_26d068525:
    pbVar8 = param_2 + uVar13;
    do {
      if (*pbVar8 != 0x30) goto LAB_26d06819a;
      uVar13 = uVar13 + 1;
      pbVar8 = pbVar8 + 1;
    } while ((longlong)uVar13 < lVar11);
    pbVar8 = param_2 + uVar13;
    goto LAB_26d068774;
  }
  if ((int)param_5 < 0xb) {
    if (param_3 == param_2) goto LAB_26d0687b3;
    uVar4 = 0;
    iVar15 = 0x20;
    pbVar8 = param_2;
    do {
      bVar14 = *pbVar8 - 0x30;
      if ((int)param_5 <= (int)(uint)bVar14) {
        if (param_2 == pbVar8) goto LAB_26d0687b3;
        *param_1 = (ulonglong)pbVar8;
        goto LAB_26d068247;
      }
      iVar15 = iVar15 - (0x20 - LZCOUNT(uVar10));
      if (iVar15 < 0) {
        uVar3 = (uint)(uVar4 * param_5);
        if (((int)(uVar4 * param_5 >> 0x20) != 0) ||
           (uVar12 = bVar14 + uVar3, CARRY4((uint)bVar14,uVar3))) {
          pbVar7 = pbVar8 + 1;
          if ((param_3 + (-1 - (longlong)pbVar8) < (byte *)0x1f) ||
             (((ulonglong)pbVar7 & 0x1f) != 0)) goto joined_r0x00026d068713;
          auVar19._4_4_ = param_5;
          auVar19._0_4_ = param_5;
          auVar19._8_4_ = param_5;
          auVar19._12_4_ = param_5;
          auVar19._16_4_ = param_5;
          auVar19._20_4_ = param_5;
          auVar19._24_4_ = param_5;
          auVar19._28_4_ = param_5;
          uVar4 = 0;
          auVar22._8_4_ = 0xd0d0d0d0;
          auVar22._0_8_ = 0xd0d0d0d0d0d0d0d0;
          auVar22._12_4_ = 0xd0d0d0d0;
          auVar22._16_4_ = 0xd0d0d0d0;
          auVar22._20_4_ = 0xd0d0d0d0;
          auVar22._24_4_ = 0xd0d0d0d0;
          auVar22._28_4_ = 0xd0d0d0d0;
          lVar6 = 0;
          goto LAB_26d068647;
        }
      }
      else {
        uVar12 = (int)uVar4 * param_5 + (uint)bVar14;
      }
      uVar4 = (ulonglong)uVar12;
      pbVar8 = pbVar8 + 1;
    } while (param_3 != pbVar8);
  }
  else {
    if (param_3 == param_2) goto LAB_26d0687b3;
    uVar4 = 0;
    iVar15 = 0x20;
    pbVar8 = param_2;
    do {
      bVar14 = (&DAT_26d117e60)[*pbVar8];
      if ((int)param_5 <= (int)(uint)bVar14) {
        if (pbVar8 == param_2) goto LAB_26d0687b3;
        *param_1 = (ulonglong)pbVar8;
        goto LAB_26d068247;
      }
      iVar15 = iVar15 - (0x20 - LZCOUNT(uVar10));
      if (iVar15 < 0) {
        uVar3 = (uint)(uVar4 * param_5);
        if (((int)(uVar4 * param_5 >> 0x20) != 0) ||
           (uVar12 = uVar3 + bVar14, CARRY4(uVar3,(uint)bVar14))) goto LAB_26d068480;
      }
      else {
        uVar12 = (int)uVar4 * param_5 + (uint)bVar14;
      }
      uVar4 = (ulonglong)uVar12;
      pbVar8 = pbVar8 + 1;
    } while (param_3 != pbVar8);
  }
  *param_1 = (ulonglong)param_3;
LAB_26d068247:
  lVar6 = uVar4 * (longlong)iVar9;
  if (lVar6 - (int)lVar6 == 0) {
LAB_26d06825a:
    *param_4 = (int)lVar6;
    return param_1;
  }
  goto LAB_26d0684a6;
joined_r0x00026d068713:
  if (param_3 == pbVar7) goto LAB_26d068730;
  if ((int)param_5 <= (int)(*pbVar7 - 0x30 & 0xff)) {
    if (param_2 == pbVar7) goto LAB_26d0687b3;
    *param_1 = (ulonglong)pbVar7;
    goto LAB_26d0684a6;
  }
  pbVar7 = pbVar7 + 1;
  goto joined_r0x00026d068713;
LAB_26d068730:
  *param_1 = (ulonglong)param_3;
  goto LAB_26d0684a6;
  while( true ) {
    auVar17 = vpaddb_avx2(auVar22,*(undefined1 (*) [32])(pbVar8 + lVar11 + 1));
    auVar23 = vpmovzxbw_avx2(auVar17._0_16_);
    auVar17 = vpmovzxbw_avx2(auVar17._16_16_);
    auVar18 = vpmovzxwd_avx2(auVar17._0_16_);
    auVar21 = vpmovzxwd_avx2(auVar17._16_16_);
    auVar17 = vpminsd_avx2(auVar19,auVar18);
    auVar18 = vpminsd_avx2(auVar19,auVar21);
    auVar17 = vpcmpeqd_avx2(auVar19,auVar17);
    auVar18 = vpcmpeqd_avx2(auVar19,auVar18);
    auVar21 = vpor_avx2(auVar17,auVar18);
    auVar17 = vpmovzxwd_avx2(auVar23._0_16_);
    auVar18 = vpmovzxwd_avx2(auVar23._16_16_);
    auVar17 = vpminsd_avx2(auVar19,auVar17);
    auVar18 = vpminsd_avx2(auVar19,auVar18);
    auVar17 = vpcmpeqd_avx2(auVar19,auVar17);
    auVar18 = vpcmpeqd_avx2(auVar19,auVar18);
    auVar17 = vpor_avx2(auVar17,auVar18);
    auVar17 = vpor_avx2(auVar21,auVar17);
    lVar6 = lVar11 + 0x20;
    if (auVar17 != (undefined1  [32])0x0) break;
LAB_26d068647:
    lVar11 = lVar6;
    uVar4 = uVar4 + 1;
    if (((ulonglong)(param_3 + (-0x20 - (longlong)pbVar8)) >> 5) + 1 <= uVar4) {
      pbVar8 = pbVar8 + lVar11 + 1;
      if (param_3 != pbVar8) goto LAB_26d0686e9;
      goto LAB_26d06874c;
    }
  }
  pbVar8 = pbVar8 + lVar11;
  do {
    pbVar8 = pbVar8 + 1;
    if (param_3 == pbVar8) goto LAB_26d06874c;
LAB_26d0686e9:
  } while ((int)(uint)(byte)(*pbVar8 - 0x30) < (int)param_5);
  if (param_2 != pbVar8) {
    *param_1 = (ulonglong)pbVar8;
    goto LAB_26d0684a6;
  }
  goto LAB_26d0687b3;
LAB_26d06874c:
  *param_1 = (ulonglong)param_3;
  goto LAB_26d0684a6;
LAB_26d0683ba:
  if ((longlong)uVar13 < lVar11) {
    bVar14 = (&DAT_26d117e60)[*pbVar8];
    uVar10 = (uint)bVar14;
    if (param_5 != bVar14 && (int)uVar10 <= (int)param_5) {
      lVar6 = uVar13 + 1;
      pbVar8 = param_2 + uVar13 + 1;
      uVar4 = (ulonglong)uVar10;
      if (lVar6 < lVar11) {
        do {
          bVar1 = *pbVar8;
          if ((int)param_5 <= (int)(uint)(byte)(&DAT_26d117e60)[bVar1]) goto LAB_26d068428;
          lVar6 = lVar6 + 1;
          pbVar8 = pbVar8 + 1;
          uVar4 = (ulonglong)((int)uVar4 << (uVar12 & 0x1f) | (uint)(byte)(&DAT_26d117e60)[bVar1]);
        } while (lVar6 != lVar11);
        pbVar8 = param_2 + lVar6;
LAB_26d068428:
        uVar5 = (ulonglong)uVar12;
        uVar16 = (lVar6 - uVar13) * uVar5;
        if (bVar14 != 0) goto LAB_26d06843d;
      }
      else {
        pbVar8 = param_2 + lVar6;
        uVar16 = (ulonglong)uVar12;
        if (bVar14 == 0) {
          *param_1 = (ulonglong)pbVar8;
          goto LAB_26d068247;
        }
LAB_26d06843d:
        uVar5 = (ulonglong)(int)(LZCOUNT(uVar10) + -0x20 + uVar12);
      }
      bVar2 = (longlong)(uVar16 - uVar5) < 0x21;
      goto LAB_26d068239;
    }
    if (uVar13 == 0) goto LAB_26d0687b3;
  }
LAB_26d068764:
  *param_1 = (ulonglong)pbVar8;
  goto LAB_26d06825a;
LAB_26d06819a:
  if (lVar11 <= (longlong)uVar13) {
LAB_26d068774:
    *param_1 = (ulonglong)pbVar8;
    goto LAB_26d06825a;
  }
  if (param_5 == 2) {
    uVar10 = 0;
    bVar14 = 0;
    uVar16 = uVar13;
LAB_26d0681cf:
    pbVar8 = param_2 + uVar16;
    uVar4 = (ulonglong)uVar10;
    do {
      uVar3 = *pbVar8 - 0x30 & 0xff;
      if ((int)param_5 <= (int)uVar3) {
        uVar5 = (ulonglong)uVar12;
        uVar16 = (uVar16 - uVar13) * uVar5;
        if (param_5 == 2) goto LAB_26d068229;
        if (bVar14 == 0) goto LAB_26d068226;
        goto LAB_26d068219;
      }
      uVar16 = uVar16 + 1;
      pbVar8 = pbVar8 + 1;
      uVar4 = (ulonglong)((int)uVar4 << (uVar12 & 0x1f) | uVar3);
    } while ((longlong)uVar16 < lVar11);
    pbVar8 = param_2 + uVar16;
    uVar16 = (uVar16 - uVar13) * (ulonglong)uVar12;
    if (param_5 != 2) {
      if (bVar14 == 0) {
        bVar2 = (longlong)(uVar16 - uVar12) < 0x21;
        goto LAB_26d068239;
      }
LAB_26d068219:
      uVar5 = (ulonglong)(int)(LZCOUNT(uVar10) + -0x20 + uVar12);
LAB_26d068226:
      uVar16 = uVar16 - uVar5;
LAB_26d068229:
      if (pbVar8 == param_2) {
LAB_26d0687b3:
        *(undefined4 *)(param_1 + 1) = 0x16;
        return param_1;
      }
    }
    bVar2 = (longlong)uVar16 < 0x21;
  }
  else {
    bVar14 = *pbVar8 - 0x30;
    uVar10 = (uint)bVar14;
    if ((int)param_5 <= (int)uVar10) {
      if (uVar13 == 0) goto LAB_26d0687b3;
      goto LAB_26d068774;
    }
    uVar16 = uVar13 + 1;
    if ((longlong)uVar16 < lVar11) goto LAB_26d0681cf;
    pbVar8 = param_2 + uVar16;
    if (bVar14 != 0) {
      uVar16 = (ulonglong)uVar12;
      uVar4 = (ulonglong)uVar10;
      goto LAB_26d068219;
    }
    uVar4 = 0;
    bVar2 = true;
  }
LAB_26d068239:
  *param_1 = (ulonglong)pbVar8;
  if (!bVar2) goto LAB_26d0684a6;
  goto LAB_26d068247;
  while ((int)(uint)(byte)(&DAT_26d117e60)[*pbVar8] < (int)param_5) {
LAB_26d068480:
    pbVar8 = pbVar8 + 1;
    if (param_3 == pbVar8) goto LAB_26d068730;
  }
  if (pbVar8 == param_2) goto LAB_26d0687b3;
  *param_1 = (ulonglong)pbVar8;
LAB_26d0684a6:
  *(undefined4 *)(param_1 + 1) = 0x22;
  return param_1;
}


/* Address: 26d068900; Name: FUN_26d068900; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * FUN_26d068900(ulonglong *param_1,byte *param_2,byte *param_3,uint *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  byte *pbVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  byte bVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  param_1[1] = 0;
  *param_1 = (ulonglong)param_2;
  uVar10 = param_5 & 0x3f;
  if ((param_5 - 1 & param_5) != 0) {
    if ((int)param_5 < 0xb) {
      if (param_3 == param_2) goto LAB_26d068ff3;
      iVar8 = 0x20;
      uVar4 = 0;
      pbVar11 = param_2;
      do {
        uVar5 = (uint)uVar4;
        bVar16 = *pbVar11 - 0x30;
        if ((int)param_5 <= (int)(uint)bVar16) {
          if (pbVar11 == param_2) goto LAB_26d068ff3;
          *param_1 = (ulonglong)pbVar11;
          goto LAB_26d068d8c;
        }
        iVar8 = iVar8 - (0x20 - LZCOUNT(uVar10));
        if (iVar8 < 0) {
          uVar3 = (uint)(uVar4 * param_5);
          if (((int)(uVar4 * param_5 >> 0x20) != 0) ||
             (uVar5 = bVar16 + uVar3, CARRY4((uint)bVar16,uVar3))) {
            pbVar7 = pbVar11 + 1;
            if ((param_3 + (-1 - (longlong)pbVar11) < (byte *)0x1f) ||
               (((ulonglong)pbVar7 & 0x1f) != 0)) goto joined_r0x00026d068f53;
            auVar19._4_4_ = param_5;
            auVar19._0_4_ = param_5;
            auVar19._8_4_ = param_5;
            auVar19._12_4_ = param_5;
            auVar19._16_4_ = param_5;
            auVar19._20_4_ = param_5;
            auVar19._24_4_ = param_5;
            auVar19._28_4_ = param_5;
            uVar4 = 0;
            auVar22._8_4_ = 0xd0d0d0d0;
            auVar22._0_8_ = 0xd0d0d0d0d0d0d0d0;
            auVar22._12_4_ = 0xd0d0d0d0;
            auVar22._16_4_ = 0xd0d0d0d0;
            auVar22._20_4_ = 0xd0d0d0d0;
            auVar22._24_4_ = 0xd0d0d0d0;
            auVar22._28_4_ = 0xd0d0d0d0;
            lVar12 = 0;
            goto LAB_26d068e86;
          }
        }
        else {
          uVar5 = uVar5 * param_5 + (uint)bVar16;
        }
        uVar4 = (ulonglong)uVar5;
        pbVar11 = pbVar11 + 1;
      } while (param_3 != pbVar11);
    }
    else {
      if (param_3 == param_2) goto LAB_26d068ff3;
      iVar8 = 0x20;
      uVar4 = 0;
      pbVar11 = param_2;
      do {
        uVar5 = (uint)uVar4;
        bVar16 = (&DAT_26d117e60)[*pbVar11];
        if ((int)param_5 <= (int)(uint)bVar16) {
          if (pbVar11 == param_2) goto LAB_26d068ff3;
          *param_1 = (ulonglong)pbVar11;
          goto LAB_26d068d8c;
        }
        iVar8 = iVar8 - (0x20 - LZCOUNT(uVar10));
        if (iVar8 < 0) {
          uVar3 = (uint)(uVar4 * param_5);
          if (((int)(uVar4 * param_5 >> 0x20) != 0) ||
             (uVar5 = bVar16 + uVar3, CARRY4((uint)bVar16,uVar3))) goto LAB_26d068ca0;
        }
        else {
          uVar5 = uVar5 * param_5 + (uint)bVar16;
        }
        uVar4 = (ulonglong)uVar5;
        pbVar11 = pbVar11 + 1;
      } while (param_3 != pbVar11);
    }
    *param_1 = (ulonglong)param_3;
    goto LAB_26d068d8c;
  }
  uVar3 = 0;
  for (; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
    uVar3 = uVar3 + 1;
  }
  lVar12 = (longlong)param_3 - (longlong)param_2;
  auVar18._8_8_ = DAT_26d08db80;
  auVar18._0_8_ = DAT_26d08db80;
  auVar18._16_8_ = DAT_26d08db80;
  auVar18._24_8_ = DAT_26d08db80;
  auVar23._8_8_ = DAT_26d08db88;
  auVar23._0_8_ = DAT_26d08db88;
  auVar23._16_8_ = DAT_26d08db88;
  auVar23._24_8_ = DAT_26d08db88;
  auVar17._8_4_ = 0x30303030;
  auVar17._0_8_ = 0x3030303030303030;
  auVar17._12_4_ = 0x30303030;
  auVar17._16_4_ = 0x30303030;
  auVar17._20_4_ = 0x30303030;
  auVar17._24_4_ = 0x30303030;
  auVar17._28_4_ = 0x30303030;
  pbVar11 = param_2;
  if ((int)param_5 < 9) {
    if (lVar12 < 1) goto LAB_26d068ff3;
    uVar9 = (ulonglong)(-(int)param_2 & 0x1f);
    uVar4 = uVar9 + 0x20;
    if (uVar4 < 0x2f) {
      uVar4 = 0x2f;
    }
    if (lVar12 - 1U < uVar4) {
      uVar4 = 0;
    }
    else {
      if (uVar9 == 0) {
        uVar13 = 0;
      }
      else {
        uVar4 = 0;
        do {
          if (*pbVar11 != 0x30) goto LAB_26d0689da;
          uVar4 = uVar4 + 1;
          pbVar11 = pbVar11 + 1;
          uVar13 = uVar9;
        } while (uVar4 != uVar9);
      }
      uVar4 = 0;
      auVar20._8_8_ = uVar13;
      auVar20._0_8_ = uVar13;
      auVar20._16_8_ = uVar13;
      auVar20._24_8_ = uVar13;
      auVar19 = vpaddq_avx2(auVar20,_DAT_26d08db60);
      while( true ) {
        auVar22 = vpcmpeqb_avx2(auVar17,*(undefined1 (*) [32])(param_2 + uVar4 + uVar9));
        auVar22 = vpcmpeqb_avx2(auVar22,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        if (auVar22 != (undefined1  [32])0x0) break;
        uVar4 = uVar4 + 0x20;
        if (uVar4 == (lVar12 - uVar9 & 0xffffffffffffffe0)) {
          if (lVar12 - uVar9 == uVar4) {
            auVar19 = vpaddq_avx2(auVar19,auVar23);
            uVar4 = vpextrq_avx(auVar19._16_16_,1);
            pbVar11 = param_2 + uVar4;
            goto LAB_26d0689da;
          }
          break;
        }
        auVar19 = vpaddq_avx2(auVar19,auVar18);
      }
      uVar4 = uVar4 + uVar13;
    }
    pbVar11 = param_2 + uVar4;
    do {
      if (*pbVar11 != 0x30) goto LAB_26d0689da;
      uVar4 = uVar4 + 1;
      pbVar11 = pbVar11 + 1;
    } while ((longlong)uVar4 < lVar12);
  }
  else {
    if (lVar12 < 1) goto LAB_26d068ff3;
    uVar9 = (ulonglong)(-(int)param_2 & 0x1f);
    uVar4 = uVar9 + 0x20;
    if (uVar4 < 0x2f) {
      uVar4 = 0x2f;
    }
    if (lVar12 - 1U < uVar4) {
      uVar4 = 0;
    }
    else {
      if (uVar9 == 0) {
        uVar13 = 0;
      }
      else {
        uVar4 = 0;
        do {
          if (*pbVar11 != 0x30) goto LAB_26d068bfa;
          uVar4 = uVar4 + 1;
          pbVar11 = pbVar11 + 1;
          uVar13 = uVar9;
        } while (uVar4 != uVar9);
      }
      uVar4 = 0;
      auVar21._8_8_ = uVar13;
      auVar21._0_8_ = uVar13;
      auVar21._16_8_ = uVar13;
      auVar21._24_8_ = uVar13;
      auVar19 = vpaddq_avx2(auVar21,_DAT_26d08db60);
      uVar6 = lVar12 - uVar9 & 0xffffffffffffffe0;
      while( true ) {
        auVar22 = vpcmpeqb_avx2(auVar17,*(undefined1 (*) [32])(param_2 + uVar4 + uVar9));
        auVar22 = vpcmpeqb_avx2(auVar22,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        if (auVar22 != (undefined1  [32])0x0) break;
        uVar4 = uVar4 + 0x20;
        if (uVar6 == uVar4) {
          if (uVar6 != lVar12 - uVar9) {
            uVar4 = uVar6 + uVar13;
            goto LAB_26d068e04;
          }
          auVar19 = vpaddq_avx2(auVar19,auVar23);
          uVar4 = vpextrq_avx(auVar19._16_16_,1);
          pbVar11 = param_2 + uVar4;
          goto LAB_26d068bfa;
        }
        auVar19 = vpaddq_avx2(auVar19,auVar18);
      }
      uVar4 = uVar4 + uVar13;
    }
LAB_26d068e04:
    pbVar11 = param_2 + uVar4;
    do {
      if (*pbVar11 != 0x30) goto LAB_26d068bfa;
      uVar4 = uVar4 + 1;
      pbVar11 = pbVar11 + 1;
    } while ((longlong)uVar4 < lVar12);
  }
  pbVar11 = param_2 + uVar4;
  goto LAB_26d068d84;
joined_r0x00026d068f53:
  if (param_3 == pbVar7) goto LAB_26d068f70;
  if ((int)param_5 <= (int)(*pbVar7 - 0x30 & 0xff)) {
    if (param_2 == pbVar7) goto LAB_26d068ff3;
    *param_1 = (ulonglong)pbVar7;
    goto LAB_26d068cc6;
  }
  pbVar7 = pbVar7 + 1;
  goto joined_r0x00026d068f53;
LAB_26d068f70:
  *param_1 = (ulonglong)param_3;
  goto LAB_26d068cc6;
  while( true ) {
    auVar17 = vpaddb_avx2(auVar22,*(undefined1 (*) [32])(pbVar11 + lVar15 + 1));
    auVar23 = vpmovzxbw_avx2(auVar17._0_16_);
    auVar17 = vpmovzxbw_avx2(auVar17._16_16_);
    auVar18 = vpmovzxwd_avx2(auVar17._0_16_);
    auVar21 = vpmovzxwd_avx2(auVar17._16_16_);
    auVar17 = vpminsd_avx2(auVar19,auVar18);
    auVar18 = vpminsd_avx2(auVar19,auVar21);
    auVar17 = vpcmpeqd_avx2(auVar19,auVar17);
    auVar18 = vpcmpeqd_avx2(auVar19,auVar18);
    auVar21 = vpor_avx2(auVar17,auVar18);
    auVar17 = vpmovzxwd_avx2(auVar23._0_16_);
    auVar18 = vpmovzxwd_avx2(auVar23._16_16_);
    auVar17 = vpminsd_avx2(auVar19,auVar17);
    auVar18 = vpminsd_avx2(auVar19,auVar18);
    auVar17 = vpcmpeqd_avx2(auVar19,auVar17);
    auVar18 = vpcmpeqd_avx2(auVar19,auVar18);
    auVar17 = vpor_avx2(auVar17,auVar18);
    auVar17 = vpor_avx2(auVar21,auVar17);
    lVar12 = lVar15 + 0x20;
    if (auVar17 != (undefined1  [32])0x0) break;
LAB_26d068e86:
    lVar15 = lVar12;
    uVar4 = uVar4 + 1;
    if (((ulonglong)(param_3 + (-0x20 - (longlong)pbVar11)) >> 5) + 1 <= uVar4) {
      pbVar11 = pbVar11 + lVar15 + 1;
      if (param_3 != pbVar11) goto LAB_26d068f29;
      goto LAB_26d068f8c;
    }
  }
  pbVar11 = pbVar11 + lVar15;
  do {
    pbVar11 = pbVar11 + 1;
    if (param_3 == pbVar11) goto LAB_26d068f8c;
LAB_26d068f29:
  } while ((int)(uint)(byte)(*pbVar11 - 0x30) < (int)param_5);
  if (param_2 != pbVar11) {
    *param_1 = (ulonglong)pbVar11;
    goto LAB_26d068cc6;
  }
  goto LAB_26d068ff3;
LAB_26d068f8c:
  *param_1 = (ulonglong)param_3;
  goto LAB_26d068cc6;
LAB_26d068bfa:
  if ((longlong)uVar4 < lVar12) {
    bVar16 = (&DAT_26d117e60)[*pbVar11];
    uVar5 = (uint)bVar16;
    if ((int)(uint)bVar16 < (int)param_5) {
      lVar15 = uVar4 + 1;
      pbVar11 = param_2 + uVar4 + 1;
      if (lVar15 < lVar12) {
        do {
          bVar1 = *pbVar11;
          if ((int)param_5 <= (int)(uint)(byte)(&DAT_26d117e60)[bVar1]) goto LAB_26d068c68;
          lVar15 = lVar15 + 1;
          pbVar11 = pbVar11 + 1;
          uVar5 = uVar5 << (uVar3 & 0x1f) | (uint)(byte)(&DAT_26d117e60)[bVar1];
        } while (lVar15 != lVar12);
        pbVar11 = param_2 + lVar15;
LAB_26d068c68:
        uVar9 = (ulonglong)uVar3;
        uVar4 = (lVar15 - uVar4) * uVar9;
        if (bVar16 != 0) goto LAB_26d068c76;
      }
      else {
        pbVar11 = param_2 + lVar15;
        uVar4 = (ulonglong)uVar3;
        if (bVar16 == 0) {
          *param_1 = (ulonglong)pbVar11;
          uVar5 = 0;
          goto LAB_26d068d8c;
        }
LAB_26d068c76:
        uVar9 = (ulonglong)(int)(LZCOUNT((uint)bVar16) + -0x20 + uVar3);
      }
      bVar2 = (longlong)(uVar4 - uVar9) < 0x21;
      goto LAB_26d068aa0;
    }
LAB_26d068fda:
    if (uVar4 == 0) goto LAB_26d068ff3;
  }
  goto LAB_26d068d84;
  while ((int)(uint)(byte)(&DAT_26d117e60)[*pbVar11] < (int)param_5) {
LAB_26d068ca0:
    pbVar11 = pbVar11 + 1;
    if (param_3 == pbVar11) goto LAB_26d068f70;
  }
  if (pbVar11 == param_2) goto LAB_26d068ff3;
  *param_1 = (ulonglong)pbVar11;
LAB_26d068cc6:
  *(undefined4 *)(param_1 + 1) = 0x22;
  return param_1;
LAB_26d0689da:
  if ((longlong)uVar4 < lVar12) {
    if (param_5 == 2) {
      uVar10 = 0;
      bVar16 = 0;
      uVar9 = uVar4;
LAB_26d068a10:
      pbVar11 = param_2 + uVar9;
      uVar5 = uVar10;
      do {
        uVar14 = *pbVar11 - 0x30 & 0xff;
        if ((int)param_5 <= (int)uVar14) {
          uVar13 = (ulonglong)uVar3;
          uVar4 = (uVar9 - uVar4) * uVar13;
          if (param_5 == 2) goto LAB_26d068a90;
          if (bVar16 == 0) goto LAB_26d068a8d;
          goto LAB_26d068a7e;
        }
        uVar9 = uVar9 + 1;
        pbVar11 = pbVar11 + 1;
        uVar5 = uVar5 << (uVar3 & 0x1f) | uVar14;
      } while ((longlong)uVar9 < lVar12);
      pbVar11 = param_2 + uVar9;
      uVar4 = (uVar9 - uVar4) * (ulonglong)uVar3;
      if (param_5 != 2) {
        if (bVar16 == 0) {
          bVar2 = (longlong)(uVar4 - uVar3) < 0x21;
          goto LAB_26d068aa0;
        }
LAB_26d068a7e:
        uVar13 = (ulonglong)(int)(LZCOUNT(uVar10) + -0x20 + uVar3);
LAB_26d068a8d:
        uVar4 = uVar4 - uVar13;
LAB_26d068a90:
        if (pbVar11 == param_2) {
LAB_26d068ff3:
          *(undefined4 *)(param_1 + 1) = 0x16;
          return param_1;
        }
      }
      bVar2 = (longlong)uVar4 < 0x21;
    }
    else {
      bVar16 = *pbVar11 - 0x30;
      uVar10 = (uint)bVar16;
      if ((int)param_5 <= (int)uVar10) goto LAB_26d068fda;
      uVar9 = uVar4 + 1;
      if ((longlong)uVar9 < lVar12) goto LAB_26d068a10;
      pbVar11 = param_2 + uVar9;
      if (bVar16 != 0) {
        uVar4 = (ulonglong)uVar3;
        uVar5 = uVar10;
        goto LAB_26d068a7e;
      }
      uVar5 = 0;
      bVar2 = true;
    }
LAB_26d068aa0:
    *param_1 = (ulonglong)pbVar11;
    if (!bVar2) goto LAB_26d068cc6;
    goto LAB_26d068d8c;
  }
LAB_26d068d84:
  *param_1 = (ulonglong)pbVar11;
  uVar5 = 0;
LAB_26d068d8c:
  *param_4 = uVar5;
  return param_1;
}


/* Address: 26d069140; Name: FUN_26d069140; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong *
FUN_26d069140(ulonglong *param_1,byte *param_2,byte *param_3,ulonglong *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  byte bVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  
  uVar13 = param_5 & 0x3f;
  param_1[1] = 0;
  *param_1 = (ulonglong)param_2;
  if ((param_5 - 1 & param_5) != 0) {
    if ((int)param_5 < 0xb) {
      if (param_3 == param_2) goto LAB_26d0692e6;
      iVar11 = 0x40;
      uVar5 = 0;
      pbVar12 = param_2;
      do {
        uVar9 = *pbVar12 - 0x30;
        if ((int)param_5 <= (int)(uVar9 & 0xff)) {
          if (pbVar12 == param_2) goto LAB_26d0692e6;
          *param_1 = (ulonglong)pbVar12;
          goto LAB_26d06955d;
        }
        iVar11 = iVar11 - (0x20 - LZCOUNT(uVar13));
        if (iVar11 < 0) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar5;
          uVar16 = SUB168(ZEXT416(param_5) * auVar3,0);
          if ((SUB168(ZEXT416(param_5) * auVar3,8) != 0) ||
             (uVar5 = (uVar9 & 0xff) + uVar16, CARRY8((ulonglong)(uVar9 & 0xff),uVar16))) {
            pbVar10 = pbVar12 + 1;
            if ((param_3 + (-1 - (longlong)pbVar12) < (byte *)0x1f) ||
               (((ulonglong)pbVar10 & 0x1f) != 0)) goto joined_r0x00026d0697b3;
            auVar20._4_4_ = param_5;
            auVar20._0_4_ = param_5;
            auVar20._8_4_ = param_5;
            auVar20._12_4_ = param_5;
            auVar20._16_4_ = param_5;
            auVar20._20_4_ = param_5;
            auVar20._24_4_ = param_5;
            auVar20._28_4_ = param_5;
            uVar5 = 0;
            auVar23._8_4_ = 0xd0d0d0d0;
            auVar23._0_8_ = 0xd0d0d0d0d0d0d0d0;
            auVar23._12_4_ = 0xd0d0d0d0;
            auVar23._16_4_ = 0xd0d0d0d0;
            auVar23._20_4_ = 0xd0d0d0d0;
            auVar23._24_4_ = 0xd0d0d0d0;
            auVar23._28_4_ = 0xd0d0d0d0;
            lVar15 = 0;
            goto LAB_26d0696e6;
          }
        }
        else {
          uVar5 = uVar5 * param_5 + ((ulonglong)uVar9 & 0xff);
        }
        pbVar12 = pbVar12 + 1;
      } while (param_3 != pbVar12);
    }
    else {
      if (param_3 == param_2) goto LAB_26d0692e6;
      iVar11 = 0x40;
      uVar5 = 0;
      pbVar12 = param_2;
      do {
        bVar14 = (&DAT_26d117e60)[*pbVar12];
        if ((int)param_5 <= (int)(uint)bVar14) {
          if (pbVar12 == param_2) goto LAB_26d0692e6;
          *param_1 = (ulonglong)pbVar12;
          goto LAB_26d06955d;
        }
        iVar11 = iVar11 - (0x20 - LZCOUNT(uVar13));
        if (iVar11 < 0) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar5;
          uVar5 = SUB168(ZEXT416(param_5) * auVar4,0);
          if ((SUB168(ZEXT416(param_5) * auVar4,8) != 0) || (CARRY8((ulonglong)bVar14,uVar5)))
          goto LAB_26d0693e0;
        }
        else {
          uVar5 = uVar5 * param_5;
        }
        uVar5 = bVar14 + uVar5;
        pbVar12 = pbVar12 + 1;
      } while (param_3 != pbVar12);
    }
    *param_1 = (ulonglong)param_3;
    goto LAB_26d06955d;
  }
  uVar9 = 0;
  for (; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
    uVar9 = uVar9 + 1;
  }
  uVar16 = (ulonglong)uVar9;
  lVar15 = (longlong)param_3 - (longlong)param_2;
  auVar19._8_8_ = DAT_26d08db80;
  auVar19._0_8_ = DAT_26d08db80;
  auVar19._16_8_ = DAT_26d08db80;
  auVar19._24_8_ = DAT_26d08db80;
  auVar24._8_8_ = DAT_26d08db88;
  auVar24._0_8_ = DAT_26d08db88;
  auVar24._16_8_ = DAT_26d08db88;
  auVar24._24_8_ = DAT_26d08db88;
  auVar18._8_4_ = 0x30303030;
  auVar18._0_8_ = 0x3030303030303030;
  auVar18._12_4_ = 0x30303030;
  auVar18._16_4_ = 0x30303030;
  auVar18._20_4_ = 0x30303030;
  auVar18._24_4_ = 0x30303030;
  auVar18._28_4_ = 0x30303030;
  if (8 < (int)param_5) {
    if (lVar15 < 1) goto LAB_26d0692e6;
    uVar7 = (ulonglong)(-(int)param_2 & 0x1f);
    uVar5 = uVar7 + 0x20;
    if (uVar5 < 0x2f) {
      uVar5 = 0x2f;
    }
    if (lVar15 - 1U < uVar5) {
      uVar6 = 0;
    }
    else {
      if (uVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar6 = 0;
        pbVar12 = param_2;
        do {
          if (*pbVar12 != 0x30) goto LAB_26d069499;
          uVar6 = uVar6 + 1;
          pbVar12 = pbVar12 + 1;
          uVar5 = uVar7;
        } while (uVar6 != uVar7);
      }
      uVar6 = 0;
      auVar22._8_8_ = uVar5;
      auVar22._0_8_ = uVar5;
      auVar22._16_8_ = uVar5;
      auVar22._24_8_ = uVar5;
      auVar20 = vpaddq_avx2(auVar22,_DAT_26d08db60);
      uVar8 = lVar15 - uVar7 & 0xffffffffffffffe0;
      while( true ) {
        auVar23 = vpcmpeqb_avx2(auVar18,*(undefined1 (*) [32])(param_2 + uVar6 + uVar7));
        auVar23 = vpcmpeqb_avx2(auVar23,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        if (auVar23 != (undefined1  [32])0x0) break;
        uVar6 = uVar6 + 0x20;
        if (uVar8 == uVar6) {
          if (uVar8 != lVar15 - uVar7) {
            uVar6 = uVar8 + uVar5;
            goto LAB_26d069664;
          }
          auVar20 = vpaddq_avx2(auVar20,auVar24);
          uVar6 = vpextrq_avx(auVar20._16_16_,1);
          pbVar12 = param_2 + uVar6;
          goto LAB_26d069499;
        }
        auVar20 = vpaddq_avx2(auVar20,auVar19);
      }
      uVar6 = uVar6 + uVar5;
    }
LAB_26d069664:
    pbVar12 = param_2 + uVar6;
    do {
      if (*pbVar12 != 0x30) goto LAB_26d069499;
      uVar6 = uVar6 + 1;
      pbVar12 = pbVar12 + 1;
    } while ((longlong)uVar6 < lVar15);
    pbVar12 = param_2 + uVar6;
    goto LAB_26d069804;
  }
  if (lVar15 < 1) goto LAB_26d0692e6;
  uVar7 = (ulonglong)(-(int)param_2 & 0x1f);
  uVar5 = uVar7 + 0x20;
  if (uVar5 < 0x2f) {
    uVar5 = 0x2f;
  }
  if (lVar15 - 1U < uVar5) {
    uVar6 = 0;
  }
  else {
    if (uVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar6 = 0;
      pbVar12 = param_2;
      do {
        if (*pbVar12 != 0x30) goto LAB_26d069219;
        uVar6 = uVar6 + 1;
        pbVar12 = pbVar12 + 1;
        uVar5 = uVar7;
      } while (uVar6 != uVar7);
    }
    uVar6 = 0;
    auVar21._8_8_ = uVar5;
    auVar21._0_8_ = uVar5;
    auVar21._16_8_ = uVar5;
    auVar21._24_8_ = uVar5;
    auVar20 = vpaddq_avx2(auVar21,_DAT_26d08db60);
    while( true ) {
      auVar23 = vpcmpeqb_avx2(auVar18,*(undefined1 (*) [32])(param_2 + uVar6 + uVar7));
      auVar23 = vpcmpeqb_avx2(auVar23,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
      if (auVar23 != (undefined1  [32])0x0) break;
      uVar6 = uVar6 + 0x20;
      if (uVar6 == (lVar15 - uVar7 & 0xffffffffffffffe0)) {
        if (lVar15 - uVar7 == uVar6) {
          auVar20 = vpaddq_avx2(auVar20,auVar24);
          uVar6 = vpextrq_avx(auVar20._16_16_,1);
          pbVar12 = param_2 + uVar6;
          goto LAB_26d069219;
        }
        break;
      }
      auVar20 = vpaddq_avx2(auVar20,auVar19);
    }
    uVar6 = uVar6 + uVar5;
  }
  pbVar12 = param_2 + uVar6;
  do {
    if (*pbVar12 != 0x30) goto LAB_26d069219;
    uVar6 = uVar6 + 1;
    pbVar12 = pbVar12 + 1;
  } while ((longlong)uVar6 < lVar15);
  pbVar12 = param_2 + uVar6;
  goto LAB_26d06981c;
joined_r0x00026d0697b3:
  if (param_3 == pbVar10) goto LAB_26d0697d0;
  if ((int)param_5 <= (int)(*pbVar10 - 0x30 & 0xff)) {
    if (param_2 == pbVar10) goto LAB_26d0692e6;
    *param_1 = (ulonglong)pbVar10;
    goto LAB_26d069405;
  }
  pbVar10 = pbVar10 + 1;
  goto joined_r0x00026d0697b3;
LAB_26d0697d0:
  *param_1 = (ulonglong)param_3;
  goto LAB_26d069405;
  while( true ) {
    auVar18 = vpaddb_avx2(auVar23,*(undefined1 (*) [32])(pbVar12 + lVar17 + 1));
    auVar24 = vpmovzxbw_avx2(auVar18._0_16_);
    auVar18 = vpmovzxbw_avx2(auVar18._16_16_);
    auVar19 = vpmovzxwd_avx2(auVar18._0_16_);
    auVar22 = vpmovzxwd_avx2(auVar18._16_16_);
    auVar18 = vpminsd_avx2(auVar20,auVar19);
    auVar19 = vpminsd_avx2(auVar20,auVar22);
    auVar18 = vpcmpeqd_avx2(auVar20,auVar18);
    auVar19 = vpcmpeqd_avx2(auVar20,auVar19);
    auVar22 = vpor_avx2(auVar18,auVar19);
    auVar18 = vpmovzxwd_avx2(auVar24._0_16_);
    auVar19 = vpmovzxwd_avx2(auVar24._16_16_);
    auVar18 = vpminsd_avx2(auVar20,auVar18);
    auVar19 = vpminsd_avx2(auVar20,auVar19);
    auVar18 = vpcmpeqd_avx2(auVar20,auVar18);
    auVar19 = vpcmpeqd_avx2(auVar20,auVar19);
    auVar18 = vpor_avx2(auVar18,auVar19);
    auVar18 = vpor_avx2(auVar22,auVar18);
    lVar15 = lVar17 + 0x20;
    if (auVar18 != (undefined1  [32])0x0) break;
LAB_26d0696e6:
    lVar17 = lVar15;
    uVar5 = uVar5 + 1;
    if (((ulonglong)(param_3 + (-0x20 - (longlong)pbVar12)) >> 5) + 1 <= uVar5) {
      pbVar12 = pbVar12 + lVar17 + 1;
      if (param_3 != pbVar12) goto LAB_26d069789;
      goto LAB_26d0697ec;
    }
  }
  pbVar12 = pbVar12 + lVar17;
  do {
    pbVar12 = pbVar12 + 1;
    if (param_3 == pbVar12) goto LAB_26d0697ec;
LAB_26d069789:
  } while ((int)(uint)(byte)(*pbVar12 - 0x30) < (int)param_5);
  if (param_2 != pbVar12) {
    *param_1 = (ulonglong)pbVar12;
    goto LAB_26d069405;
  }
  goto LAB_26d0692e6;
LAB_26d0697ec:
  *param_1 = (ulonglong)param_3;
  goto LAB_26d069405;
LAB_26d069499:
  if ((longlong)uVar6 < lVar15) {
    bVar14 = (&DAT_26d117e60)[*pbVar12];
    uVar5 = (ulonglong)bVar14;
    if ((int)param_5 <= (int)(uint)bVar14) {
      if (uVar6 == 0) goto LAB_26d0692e6;
      goto LAB_26d069804;
    }
    lVar17 = uVar6 + 1;
    pbVar12 = param_2 + uVar6 + 1;
    uVar13 = (uint)bVar14;
    if (lVar17 < lVar15) {
      do {
        bVar14 = *pbVar12;
        if ((int)param_5 <= (int)(uint)(byte)(&DAT_26d117e60)[bVar14]) goto LAB_26d069527;
        lVar17 = lVar17 + 1;
        pbVar12 = pbVar12 + 1;
        uVar5 = uVar5 << (uVar16 & 0x3f) | (ulonglong)(byte)(&DAT_26d117e60)[bVar14];
      } while (lVar17 != lVar15);
      pbVar12 = param_2 + lVar17;
LAB_26d069527:
      uVar7 = (lVar17 - uVar6) * uVar16;
      if (uVar13 != 0) {
LAB_26d069538:
        uVar16 = (ulonglong)(int)(LZCOUNT(uVar13) + -0x20 + uVar9);
      }
      uVar7 = uVar7 - uVar16;
      goto LAB_26d069548;
    }
    pbVar12 = param_2 + lVar17;
    uVar7 = uVar16;
    if (uVar13 != 0) goto LAB_26d069538;
    *param_1 = (ulonglong)pbVar12;
  }
  else {
LAB_26d069804:
    *param_1 = (ulonglong)pbVar12;
  }
  goto LAB_26d069807;
LAB_26d069219:
  if ((longlong)uVar6 < lVar15) {
    if (param_5 == 2) {
      uVar5 = 0;
      bVar14 = 0;
      uVar7 = uVar6;
LAB_26d069250:
      pbVar12 = param_2 + uVar7;
      do {
        bVar1 = *pbVar12;
        if ((int)param_5 <= (int)(uint)(byte)(bVar1 - 0x30)) {
          uVar16 = (ulonglong)uVar9;
          uVar7 = (uVar7 - uVar6) * uVar16;
          if (param_5 == 2) goto LAB_26d0692da;
          if (bVar14 == 0) goto LAB_26d0692d7;
          uVar13 = (uint)bVar14;
          goto LAB_26d0692cb;
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 1;
        uVar5 = uVar5 << (uVar16 & 0x3f) | (ulonglong)(byte)(bVar1 - 0x30);
      } while ((longlong)uVar7 < lVar15);
      pbVar12 = param_2 + uVar7;
      uVar7 = (uVar7 - uVar6) * uVar16;
      if (param_5 != 2) {
        uVar13 = (uint)bVar14;
        if (bVar14 == 0) {
          bVar2 = (longlong)(uVar7 - uVar16) < 0x41;
          goto LAB_26d06954f;
        }
LAB_26d0692cb:
        uVar16 = (ulonglong)(int)(LZCOUNT(uVar13) + -0x20 + uVar9);
LAB_26d0692d7:
        uVar7 = uVar7 - uVar16;
LAB_26d0692da:
        if (pbVar12 == param_2) {
LAB_26d0692e6:
          *(undefined4 *)(param_1 + 1) = 0x16;
          return param_1;
        }
      }
LAB_26d069548:
      bVar2 = (longlong)uVar7 < 0x41;
    }
    else {
      bVar14 = *pbVar12 - 0x30;
      uVar13 = (uint)bVar14;
      if ((int)param_5 <= (int)uVar13) {
        if (uVar6 == 0) goto LAB_26d0692e6;
        goto LAB_26d06981c;
      }
      uVar7 = uVar6 + 1;
      uVar5 = (ulonglong)bVar14;
      if ((longlong)uVar7 < lVar15) goto LAB_26d069250;
      pbVar12 = param_2 + uVar7;
      uVar7 = uVar16;
      if (bVar14 != 0) goto LAB_26d0692cb;
      uVar5 = 0;
      bVar2 = true;
    }
LAB_26d06954f:
    *param_1 = (ulonglong)pbVar12;
    if (!bVar2) goto LAB_26d069405;
    goto LAB_26d06955d;
  }
LAB_26d06981c:
  *param_1 = (ulonglong)pbVar12;
LAB_26d069807:
  uVar5 = 0;
LAB_26d06955d:
  *param_4 = uVar5;
  return param_1;
  while ((int)(uint)(byte)(&DAT_26d117e60)[*pbVar12] < (int)param_5) {
LAB_26d0693e0:
    pbVar12 = pbVar12 + 1;
    if (param_3 == pbVar12) goto LAB_26d0697d0;
  }
  if (pbVar12 == param_2) goto LAB_26d0692e6;
  *param_1 = (ulonglong)pbVar12;
LAB_26d069405:
  *(undefined4 *)(param_1 + 1) = 0x22;
  return param_1;
}


/* Address: 26d0699c0; Name: FUN_26d0699c0; Status: ok */

undefined8 FUN_26d0699c0(undefined8 param_1)

{
  longlong lVar1;
  int in_stack_00000028;
  
  lVar1 = *(longlong *)PTR_DAT_26d090670;
  if (in_stack_00000028 == 4) {
    FUN_26d0612a0(param_1);
  }
  else {
    FUN_26cead700(param_1);
  }
  if (lVar1 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d069a40; Name: FUN_26d069a40; Status: ok */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_26d069a40(longlong *param_1,byte *param_2,byte *param_3,float *param_4,uint param_5)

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
  bool bVar13;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  byte bVar19;
  uint uVar20;
  char *pcVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  byte *pbVar27;
  byte *pbVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  bool bVar35;
  bool bVar36;
  float fVar37;
  ulonglong local_f8;
  ulonglong local_e8;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  uint local_b0;
  byte *local_a8;
  int local_a0;
  byte *local_98;
  ulonglong local_90;
  byte *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  char local_7e;
  byte *local_78;
  longlong local_70;
  byte *local_68;
  longlong local_60;
  longlong local_50;
  
  local_50 = *(longlong *)PTR_DAT_26d090670;
  if (param_5 == 4) {
    if (param_2 == param_3) {
LAB_26d069d20:
      *param_1 = (longlong)param_2;
      param_1[1] = 0x16;
    }
    else {
      if (*param_2 == 0x2d) {
        if (param_3 == param_2 + 1) goto LAB_26d069d20;
        iVar29 = 1;
        local_e8._0_4_ = 1;
        uVar20 = param_2[1] - 0x49;
        bVar14 = (byte)uVar20;
        pbVar27 = param_2 + 1;
      }
      else {
        uVar20 = *param_2 - 0x49;
        iVar29 = 0;
        local_e8._0_4_ = 0;
        bVar14 = (byte)uVar20;
        pbVar27 = param_2;
      }
      if (bVar14 < 0x26) {
        if (((0x2100000021U >> ((ulonglong)uVar20 & 0x3f) & 1) != 0) &&
           (2 < (longlong)param_3 - (longlong)pbVar27)) {
          pbVar33 = &DAT_26d136432;
          pbVar16 = pbVar27 + 3;
          pbVar34 = pbVar27;
          do {
            if ((*pbVar33 != *pbVar34) && (*pbVar33 != (&DAT_26d136060)[*pbVar34])) {
              pbVar33 = &DAT_26d136817;
              pbVar34 = pbVar27;
              goto LAB_26d06add0;
            }
            pbVar34 = pbVar34 + 1;
            pbVar33 = pbVar33 + 1;
          } while (pbVar34 != pbVar16);
          pbVar34 = pbVar16;
          if (4 < (longlong)param_3 - (longlong)pbVar16) {
            pcVar21 = "inity";
            pbVar33 = pbVar16;
            do {
              if ((*pcVar21 != *pbVar33) &&
                 (pbVar34 = pbVar16, *pcVar21 != (&DAT_26d136060)[*pbVar33])) break;
              pbVar33 = pbVar33 + 1;
              pcVar21 = pcVar21 + 1;
              pbVar34 = pbVar27 + 8;
            } while (pbVar27 + 8 != pbVar33);
          }
          param_1[1] = 0;
          *param_1 = (longlong)pbVar34;
          *param_4 = (float)(iVar29 << 0x1f | 0x7f800000);
          goto LAB_26d069d2b;
        }
LAB_26d069c3f:
        local_e8._0_4_ = iVar29;
        if (param_3 == pbVar27) goto LAB_26d069d20;
      }
      bVar36 = false;
      while (*pbVar27 == 0x30) {
        pbVar27 = pbVar27 + 1;
        bVar36 = true;
        if (param_3 == pbVar27) goto LAB_26d06a870;
      }
      if (param_3 == pbVar27) {
        if (!bVar36) goto LAB_26d069d20;
        goto LAB_26d06a870;
      }
      bVar35 = false;
      uVar20 = 0;
      iVar15 = 0x17;
      iVar29 = 0;
      bVar13 = false;
      bVar14 = 0;
      do {
        bVar19 = *pbVar27;
        if ((bool)(bVar19 == 0x2e & (bVar13 ^ 1U))) {
          bVar13 = true;
        }
        else {
          while( true ) {
            bVar19 = (&DAT_26d117e60)[bVar19];
            if (0xf < bVar19) {
              if (!bVar36) goto LAB_26d069d20;
              local_98 = (byte *)((ulonglong)local_98 & 0xffffffff00000000);
              if ((param_3 == pbVar27) || ((*pbVar27 & 0xdf) != 0x50)) goto LAB_26d06a489;
              pbVar16 = pbVar27 + 1;
              if ((param_3 != pbVar16) && (pbVar27[1] == 0x2b)) {
                pbVar16 = pbVar27 + 2;
              }
              FUN_26d0680c0(&local_a8,pbVar16,param_3,&local_98,10);
              if (pbVar16 == local_a8) {
                uVar31 = iVar29 + 0x7f + (int)local_98;
                local_a8 = pbVar27;
                goto LAB_26d06a48d;
              }
              if (uVar20 == 0) {
                uVar31 = iVar29 + 0x7f + (int)local_98;
                goto LAB_26d06a843;
              }
              if (local_a0 != 0x22) {
                uVar31 = iVar29 + 0x7f + (int)local_98;
                goto LAB_26d06a518;
              }
              *param_1 = (longlong)local_a8;
              param_1[1] = 0x22;
              goto LAB_26d069d2b;
            }
            if (!bVar13) break;
            iVar23 = iVar29;
            if ((uVar20 != 0) || (iVar23 = iVar29 + -4, bVar19 != 0)) goto joined_r0x00026d069cd4;
            pbVar27 = pbVar27 + 1;
            if (param_3 == pbVar27) {
              uVar31 = iVar29 + 0x7b;
              local_a8 = param_3;
              goto LAB_26d06a843;
            }
            bVar19 = *pbVar27;
            iVar29 = iVar23;
            bVar36 = bVar13;
          }
          iVar23 = iVar29 + (uint)(uVar20 != 0) * 4;
joined_r0x00026d069cd4:
          if (iVar15 < 0) {
            if (iVar15 < -4) {
              bVar14 = bVar14 | bVar19 != 0;
            }
            else {
              bVar35 = (bool)(bVar19 & 1);
              uVar20 = uVar20 | (int)(uint)bVar19 >> 1;
            }
          }
          else {
            uVar20 = uVar20 | (uint)bVar19 << ((byte)iVar15 & 0x1f);
          }
          iVar15 = iVar15 + -4;
          bVar36 = true;
          iVar29 = iVar23;
        }
        pbVar27 = pbVar27 + 1;
      } while (param_3 != pbVar27);
      if (!bVar36) goto LAB_26d069d20;
LAB_26d06a489:
      uVar31 = iVar29 + 0x7f;
      local_a8 = pbVar27;
LAB_26d06a48d:
      if (uVar20 != 0) {
LAB_26d06a518:
        uVar30 = uVar20 >> 0x17;
        if (uVar30 == 0) {
          uVar18 = 0xfffffffe;
          iVar29 = -1;
LAB_26d06ab66:
          bVar14 = (~(-1L << ((byte)uVar18 & 0x3f)) & (ulonglong)uVar20) != 0 | bVar35 | bVar14;
          bVar35 = (uVar20 >> (uVar18 & 0x3f) & 1) != 0;
          uVar31 = uVar31 + iVar29;
          bVar19 = (byte)iVar29 & 0x1f;
          uVar30 = uVar20 >> bVar19;
          if ((int)uVar31 < 1) goto LAB_26d06abd7;
          if (bVar35) {
            if ((bVar14 == 0) && ((uVar30 & 1) == 0)) {
              if (uVar20 >> bVar19 == 0) goto LAB_26d06a542;
            }
            else {
              uVar30 = uVar30 + 1;
              if (uVar30 != 0x800000) goto LAB_26d06a89f;
              uVar31 = uVar31 + 1;
            }
          }
          else {
            pbVar27 = local_a8;
            if (uVar20 >> bVar19 == 0) goto joined_r0x00026d06abee;
          }
        }
        else {
          if (uVar30 != 1) {
            uVar22 = 0x1f;
            if (uVar30 != 0) {
              for (; uVar30 >> uVar22 == 0; uVar22 = uVar22 - 1) {
              }
            }
            iVar29 = 0x1f - (uVar22 ^ 0x1f);
            uVar18 = (ulonglong)(0x1e - (uVar22 ^ 0x1f));
            goto LAB_26d06ab66;
          }
          if ((int)uVar31 < 1) {
            if ((int)uVar31 < -0x17) goto LAB_26d06a542;
            bVar14 = bVar35 | bVar14;
            goto LAB_26d06ac08;
          }
          uVar30 = uVar20;
          if ((bVar35 == false) || ((bVar14 == 0 && ((uVar20 & 1) == 0)))) goto LAB_26d06a8b4;
          uVar30 = uVar20 + 1;
LAB_26d06a89f:
          uVar20 = uVar30;
          if ((uVar30 & 0x1000000) != 0) {
            uVar20 = uVar30 >> 1;
          }
          uVar31 = (uVar31 + 1) - (uint)((uVar30 & 0x1000000) == 0);
          uVar30 = uVar20;
        }
LAB_26d06a8b4:
        if (0xfe < (int)uVar31) {
          *param_1 = (longlong)local_a8;
          param_1[1] = 0x22;
          goto LAB_26d069d2b;
        }
        goto LAB_26d06a8f3;
      }
LAB_26d06a843:
      if ((int)uVar31 < 1) {
        uVar30 = 0;
LAB_26d06abd7:
        uVar20 = uVar30;
        bVar14 = bVar35 | bVar14;
        if ((int)uVar31 < -0x17) {
          bVar14 = bVar14 | uVar20 != 0;
          pbVar27 = local_a8;
joined_r0x00026d06abee:
          local_a8 = pbVar27;
          if (bVar14 != 0) goto LAB_26d06a542;
LAB_26d06a870:
          fVar37 = (float)((int)local_e8 << 0x1f);
          local_a8 = pbVar27;
        }
        else {
LAB_26d06ac08:
          bVar14 = bVar14 | (~(-1L << ((byte)-uVar31 & 0x3f)) & (ulonglong)uVar20) != 0;
          bVar19 = 1U - (char)uVar31 & 0x1f;
          uVar30 = uVar20 >> bVar19;
          if ((uVar20 >> ((ulonglong)-uVar31 & 0x3f) & 1) == 0) {
            pbVar27 = local_a8;
            if (uVar20 >> bVar19 == 0) goto joined_r0x00026d06abee;
LAB_26d06ae50:
            uVar31 = 0;
          }
          else if (bVar14 == 0) {
            if ((uVar30 & 1) == 0) {
              if (uVar20 >> bVar19 == 0) goto LAB_26d06a542;
              goto LAB_26d06ae50;
            }
            uVar30 = uVar30 + 1;
            uVar31 = 1;
            if (uVar30 != 0x800000) {
              uVar31 = 0;
              goto LAB_26d06a89f;
            }
          }
          else {
            uVar30 = uVar30 + 1;
            uVar31 = 1;
            if (uVar30 != 0x800000) {
              bVar36 = (uVar30 & 0x1000000) != 0;
              if (bVar36) {
                uVar30 = uVar30 >> 1;
              }
              uVar31 = (uint)bVar36;
            }
          }
LAB_26d06a8f3:
          fVar37 = (float)(uVar30 & 0x7fffff | ((int)local_e8 << 8 | uVar31) << 0x17);
        }
        *param_4 = fVar37;
        param_1[1] = 0;
        *param_1 = (longlong)local_a8;
        goto LAB_26d069d2b;
      }
      pbVar27 = local_a8;
      if (bVar35 == false) goto joined_r0x00026d06abee;
      uVar30 = 1;
      if (bVar14 != 0) goto LAB_26d06a8b4;
LAB_26d06a542:
      *param_1 = (longlong)local_a8;
      param_1[1] = 0x22;
    }
    goto LAB_26d069d2b;
  }
  if (param_2 == param_3) {
    *param_1 = (longlong)param_2;
    *(undefined4 *)(param_1 + 1) = 0x16;
    goto LAB_26d069d2b;
  }
  bVar14 = *param_2;
  local_7e = '\0';
  local_68 = (byte *)0x0;
  local_60 = 0;
  local_80 = bVar14 == 0x2d;
  pbVar27 = param_2;
  if ((!(bool)local_80) ||
     ((pbVar27 = param_2 + 1, param_3 != pbVar27 &&
      (((byte)(param_2[1] - 0x30) < 10 || (param_2[1] == 0x2e)))))) {
    uVar18 = 0;
    pbVar16 = pbVar27;
LAB_26d069af9:
    bVar19 = *pbVar16;
    pbVar34 = pbVar27;
    local_78 = pbVar27;
    if ((byte)(bVar19 - 0x30) < 10) goto LAB_26d069ae0;
    local_70 = (longlong)pbVar16 - (longlong)pbVar27;
    lVar24 = local_70;
    if (param_3 == pbVar16) goto LAB_26d069d86;
    pbVar28 = (byte *)0x0;
    pbVar33 = pbVar16;
    if (*pbVar16 == 0x2e) {
      local_68 = pbVar16 + 1;
      pbVar33 = local_68;
      while ((7 < (longlong)param_3 - (longlong)pbVar33 &&
             (uVar26 = *(longlong *)pbVar33 + 0xcfcfcfcfcfcfcfd0,
             ((*(longlong *)pbVar33 + 0x4646464646464646U | uVar26) & 0x8080808080808080) == 0))) {
        pbVar33 = pbVar33 + 8;
        uVar26 = (uVar26 >> 8) + uVar26 * 10;
        uVar18 = ((uVar26 >> 0x10 & 0xff000000ff) * 0x271000000001 +
                  (uVar26 & 0xff000000ff) * 0xf424000000064 >> 0x20) + uVar18 * 100000000;
      }
      for (; (param_3 != pbVar33 && ((byte)(*pbVar33 - 0x30) < 10)); pbVar33 = pbVar33 + 1) {
        uVar18 = (ulonglong)(byte)(*pbVar33 - 0x30) + uVar18 * 10;
      }
      local_60 = (longlong)pbVar33 - (longlong)local_68;
      pbVar28 = local_68 + -(longlong)pbVar33;
      lVar24 = local_70 - (longlong)pbVar28;
    }
    if (lVar24 == 0) goto LAB_26d069db0;
    pbVar32 = pbVar33;
    if ((param_5 & 1) == 0) goto LAB_26d069f40;
    if (((param_3 == pbVar33) || ((*pbVar33 & 0xdf) != 0x45)) ||
       (pbVar32 = pbVar33 + 1, param_3 == pbVar32)) goto LAB_26d069d9e;
    bVar19 = pbVar33[1];
    if (bVar19 == 0x2d) {
      bVar36 = true;
LAB_26d06ac9a:
      pbVar32 = pbVar33 + 2;
      if (param_3 == pbVar32) goto LAB_26d069d9e;
      bVar19 = *pbVar32;
    }
    else {
      if (bVar19 == 0x2b) {
        bVar36 = false;
        goto LAB_26d06ac9a;
      }
      bVar36 = false;
    }
    if (9 < (byte)(bVar19 - 0x30)) goto LAB_26d069d9e;
    pbVar33 = (byte *)0x0;
    do {
      if (9 < (byte)(*pbVar32 - 0x30)) break;
      if ((longlong)pbVar33 < 0x10000000) {
        pbVar33 = (byte *)((ulonglong)(byte)(*pbVar32 - 0x30) + (longlong)pbVar33 * 10);
      }
      pbVar32 = pbVar32 + 1;
    } while (param_3 != pbVar32);
    if (bVar36) {
      pbVar33 = (byte *)-(longlong)pbVar33;
    }
    pbVar28 = pbVar28 + (longlong)pbVar33;
    goto LAB_26d069f43;
  }
  goto LAB_26d069db0;
  while( true ) {
    pbVar34 = pbVar34 + 1;
    pbVar33 = pbVar33 + 1;
    if (pbVar34 == pbVar16) break;
LAB_26d06add0:
    if ((*pbVar33 != *pbVar34) && (*pbVar33 != (&DAT_26d136060)[*pbVar34])) goto LAB_26d069c3f;
  }
  if (((param_3 != pbVar16) && (pbVar27[3] == 0x28)) &&
     (pbVar34 = pbVar16, pbVar33 = pbVar27 + 4, param_3 != pbVar27 + 4)) {
    while( true ) {
      bVar14 = *pbVar33;
      if (bVar14 == 0x29) break;
      if (((bVar14 != 0x5f) && (0x7e < (byte)(&DAT_26d117e60)[bVar14])) ||
         (pbVar27 = pbVar33 + 1, pbVar34 = pbVar33, pbVar33 = pbVar27, param_3 == pbVar27))
      goto LAB_26d06adfe;
    }
    pbVar16 = pbVar34 + 2;
  }
LAB_26d06adfe:
  *param_4 = NAN;
  param_1[1] = 0;
  *param_1 = (longlong)pbVar16;
  goto LAB_26d069d2b;
LAB_26d069ae0:
  pbVar16 = pbVar16 + 1;
  uVar18 = (longlong)(char)(bVar19 - 0x30) + uVar18 * 10;
  if (param_3 == pbVar16) goto LAB_26d069d70;
  goto LAB_26d069af9;
LAB_26d069d70:
  lVar24 = (longlong)param_3 - (longlong)pbVar27;
LAB_26d069d86:
  local_70 = lVar24;
  if (lVar24 != 0) {
    if ((param_5 & 1) == 0) {
      local_88 = pbVar16;
      if (lVar24 < 0x14) {
        local_98 = (byte *)0x0;
        if (DAT_26d08fd28 - DAT_26d086948 == DAT_26d086948 + DAT_26d08fd28) {
LAB_26d06a5e0:
          local_90 = uVar18;
          if (0x1000000 < uVar18) goto LAB_26d06a300;
          fVar37 = (float)(longlong)uVar18;
          if (-1 < (longlong)local_98) goto LAB_26d06a5ff;
          fVar37 = fVar37 / (float)(&DAT_26d094c40)[-(longlong)local_98];
        }
        else {
LAB_26d06a68e:
          local_90 = uVar18;
          if ((ulonglong)(&DAT_26d094b20)[(longlong)local_98] < uVar18) goto LAB_26d06a300;
          fVar37 = (float)(longlong)uVar18;
LAB_26d06a5ff:
          fVar37 = fVar37 * (float)(&DAT_26d094c40)[(longlong)local_98];
        }
        local_7f = 1;
        if (bVar14 == 0x2d) {
          fVar37 = (float)((uint)fVar37 ^ _DAT_26d08fd40);
        }
        *param_1 = (longlong)local_88;
        *(undefined4 *)(param_1 + 1) = 0;
        *param_4 = fVar37;
        goto LAB_26d069d2b;
      }
      pbVar28 = (byte *)0x0;
      pbVar33 = (byte *)0x0;
LAB_26d069f6f:
      do {
        if (*pbVar34 == 0x30) {
          lVar24 = lVar24 + -1;
        }
        else if (*pbVar34 != 0x2e) break;
        pbVar34 = pbVar34 + 1;
      } while (param_3 != pbVar34);
      local_98 = pbVar28;
      if (0x13 < lVar24) {
        local_7e = '\x01';
        uVar18 = 0;
        if (pbVar27 != pbVar16) {
          do {
            pbVar34 = pbVar27 + 1;
            uVar18 = (longlong)((char)*pbVar27 + -0x30) + uVar18 * 10;
            if (999999999999999999 < uVar18) break;
            pbVar27 = pbVar34;
          } while (pbVar34 != pbVar16);
          if (999999999999999999 < uVar18) {
            local_98 = pbVar16 + ((longlong)pbVar33 - (longlong)pbVar34);
            goto LAB_26d069fca;
          }
        }
        local_98 = pbVar33;
        if (local_60 != 0) {
          pbVar27 = local_68;
          do {
            bVar19 = *pbVar27;
            pbVar27 = pbVar27 + 1;
            uVar18 = (longlong)((char)bVar19 + -0x30) + uVar18 * 10;
            if (999999999999999999 < uVar18) break;
          } while (local_68 + local_60 != pbVar27);
          local_98 = local_68 + ((longlong)pbVar33 - (longlong)pbVar27);
        }
      }
LAB_26d069fca:
      local_7f = 1;
      iVar29 = (int)local_98;
      pbVar27 = local_88;
      local_90 = uVar18;
      if (local_98 + 10 < (byte *)0x15) {
        if (local_7e == '\0') {
          if (DAT_26d086948 + DAT_26d08fd28 == DAT_26d08fd28 - DAT_26d086948) goto LAB_26d06a5e0;
          if (-1 < (longlong)local_98) goto LAB_26d06a68e;
          if (uVar18 != 0) goto LAB_26d06a300;
        }
        else {
          if (uVar18 != 0) goto LAB_26d06a300;
          uVar26 = 0;
          iVar15 = 0x3f;
          uVar20 = 0;
          iVar29 = iVar29 + 0x156;
          local_e8 = 0x8000000000000000;
LAB_26d06a106:
          local_7f = 1;
          uVar31 = iVar29 * 2;
          local_f8 = *(ulonglong *)(&DAT_26d092260 + (ulonglong)uVar31 * 8);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = local_f8;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = local_e8;
          auVar1 = auVar1 * auVar7;
          uVar17 = auVar1._8_8_;
          local_d0 = auVar1._0_8_;
          pbVar27 = local_88;
          uVar18 = local_90;
          if (((~uVar17 & 0x3fffffffff) == 0) &&
             (auVar6._8_8_ = 0,
             auVar6._0_8_ = *(ulonglong *)(&DAT_26d092260 + (ulonglong)(uVar31 + 1) * 8),
             auVar12._8_8_ = 0, auVar12._0_8_ = local_e8, uVar25 = SUB168(auVar6 * auVar12,8),
             bVar36 = CARRY8(local_d0,uVar25), local_d0 = local_d0 + uVar25, bVar36)) {
            uVar17 = uVar17 + 1;
LAB_26d06a150:
            bVar19 = 0x26 - (char)((longlong)uVar17 >> 0x3f);
            local_e8 = uVar17 >> (bVar19 & 0x3f);
            iVar15 = ((((int)local_98 * 0x3526a >> 0x10) + 0x3f) - (int)((longlong)uVar17 >> 0x3f))
                     - iVar15;
            uVar30 = iVar15 + 0x7f;
            if (0 < (int)uVar30) {
              if (((local_d0 < 2) && (local_98 + 0x11 < (byte *)0x1c)) &&
                 (((uint)local_e8 & 3) == 1)) {
                uVar25 = 0;
                if (uVar17 != local_e8 << (bVar19 & 0x3f)) {
                  uVar25 = local_e8;
                }
                local_e8 = local_e8 & 0xfffffffffffffffe | uVar25;
              }
              goto LAB_26d06a1c6;
            }
LAB_26d06acf9:
            if ((int)uVar30 < -0x3e) {
              if ((uVar26 == 0) && (uVar20 == 0)) goto LAB_26d06a05e;
              goto LAB_26d06a210;
            }
            uVar25 = (local_e8 >> (1U - (char)uVar30 & 0x3f)) + 1;
            uVar17 = uVar25 >> 1;
            uVar22 = (uint)(0xffffff < uVar25);
          }
          else {
            if (local_d0 != 0xffffffffffffffff) goto LAB_26d06a150;
            if ((byte *)0x52 < local_98 + 0x1b) goto LAB_26d06a210;
            local_e8 = uVar17 >> (0x26U - (auVar1[0xf] >> 7) & 0x3f);
            iVar15 = ((((int)local_98 * 0x3526a >> 0x10) + 0x3f) - (auVar1._12_4_ >> 0x1f)) - iVar15
            ;
            uVar30 = iVar15 + 0x7f;
            if ((int)uVar30 < 1) goto LAB_26d06acf9;
LAB_26d06a1c6:
            uVar22 = iVar15 + 0x80;
            uVar25 = local_e8 + 1 >> 1;
            uVar17 = 0;
            if (uVar25 < 0x1000000) {
              uVar17 = uVar25 & 0xffffffffff7fffff;
              uVar22 = uVar30;
            }
            if (0xfe < (int)uVar22) {
              if ((uVar26 != 0) || (uVar20 != 0xff)) goto LAB_26d06a210;
              goto LAB_26d06a070;
            }
          }
          if ((uVar22 == uVar20) && (uVar17 == uVar26)) {
            if (local_90 != 0) {
              if ((uVar26 == 0) && (uVar20 == 0)) goto LAB_26d06a070;
              goto LAB_26d06a7dc;
            }
LAB_26d06a426:
            local_7f = 1;
            uVar18 = (ulonglong)uVar20 << 0x17 | uVar26;
            pbVar27 = local_88;
          }
          else {
LAB_26d06a210:
            pbVar27 = local_88;
            local_7f = 1;
            uVar26 = 0x3f;
            if (uVar18 != 0) {
              for (; uVar18 >> uVar26 == 0; uVar26 = uVar26 - 1) {
              }
            }
            uVar17 = uVar18 << ((byte)(uVar26 ^ 0x3f) & 0x3f);
            auVar2._8_8_ = 0;
            auVar2._0_8_ = local_f8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = uVar17;
            uVar25 = SUB168(auVar2 * auVar8,8);
            if ((~uVar25 & 0x3fffffffff) == 0) {
              auVar3._8_8_ = 0;
              auVar3._0_8_ = uVar17;
              auVar9._8_8_ = 0;
              auVar9._0_8_ = *(ulonglong *)(&DAT_26d092260 + (longlong)(int)(uVar31 + 1) * 8);
              uVar25 = uVar25 + CARRY8(SUB168(auVar3 * auVar9,8),SUB168(auVar2 * auVar8,0));
            }
            uVar20 = (uint)(uVar25 >> 0x3f) ^ 1;
            uVar25 = uVar25 << (sbyte)uVar20;
            uVar20 = ((((int)local_98 * 0x3526a >> 0x10) - uVar20) - (int)(uVar26 ^ 0x3f)) - 0x7f69;
            if ((int)uVar20 < 0) {
              local_c0 = (ulonglong)uVar20;
              local_c8 = uVar25;
              FUN_26ceabd80(&local_b8,&local_98,&local_c8);
              uVar26 = local_b8;
              uVar20 = local_b0;
              if (uVar18 != 0) goto LAB_26d06a7c6;
              goto LAB_26d06a7cf;
            }
            if ((uVar18 == 0) || (uVar25 != 0)) {
              uVar18 = (ulonglong)uVar20 << 0x17 | uVar25;
            }
            else {
              if (uVar20 == 0) goto LAB_26d06a070;
              uVar18 = (ulonglong)uVar20 << 0x17;
            }
          }
        }
LAB_26d06a2a3:
        *param_1 = (longlong)pbVar27;
        *(undefined4 *)(param_1 + 1) = 0;
        fVar37 = (float)uVar18;
        if (bVar14 == 0x2d) {
          fVar37 = (float)((uint)(float)uVar18 | 0x80000000);
        }
        *param_4 = fVar37;
      }
      else {
        if ((uVar18 == 0) || ((longlong)local_98 < -0x41)) {
          if (local_7e == '\0') {
LAB_26d06a05e:
            uVar18 = 0;
            pbVar27 = local_88;
          }
          else {
            local_e8 = uVar18 + 1;
            if ((uVar18 != 0xffffffffffffffff) && ((longlong)local_98 >= -0x41)) {
              if ((longlong)local_98 < 0x27) {
                uVar26 = 0;
                uVar20 = 0;
                iVar29 = iVar29 + 0x156;
                goto LAB_26d06a987;
              }
              uVar31 = iVar29 * 2 + 0x2ac;
              local_f8 = *(ulonglong *)(&DAT_26d092260 + (longlong)(int)uVar31 * 8);
              goto LAB_26d06a210;
            }
          }
          local_7f = 1;
          local_88 = pbVar27;
          if (local_90 == 0) goto LAB_26d06a2a3;
        }
        else {
          if (0x26 < (longlong)local_98) {
            if ((local_7e == '\0') || (iVar29 = iVar29 + 0x156, uVar18 != 0xffffffffffffffff))
            goto LAB_26d06a070;
LAB_26d06a022:
            uVar31 = iVar29 * 2;
            local_f8 = *(ulonglong *)(&DAT_26d092260 + (longlong)(int)uVar31 * 8);
            uVar18 = 0xffffffffffffffff;
            goto LAB_26d06a210;
          }
LAB_26d06a300:
          pbVar27 = local_88;
          local_7f = 1;
          uVar18 = 0x3f;
          if (local_90 != 0) {
            for (; local_90 >> uVar18 == 0; uVar18 = uVar18 - 1) {
            }
          }
          iVar15 = (int)local_98;
          iVar29 = iVar15 + 0x156;
          iVar23 = (int)(uVar18 ^ 0x3f);
          uVar18 = local_90 << ((byte)(uVar18 ^ 0x3f) & 0x3f);
          uVar31 = iVar29 * 2;
          local_f8 = *(ulonglong *)(&DAT_26d092260 + (ulonglong)uVar31 * 8);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar18;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = local_f8;
          auVar4 = auVar4 * auVar10;
          uVar26 = auVar4._8_8_;
          local_e8 = auVar4._0_8_;
          if (((~uVar26 & 0x3fffffffff) == 0) &&
             (auVar5._8_8_ = 0, auVar5._0_8_ = uVar18, auVar11._8_8_ = 0,
             auVar11._0_8_ = *(ulonglong *)(&DAT_26d092260 + (ulonglong)(uVar31 + 1) * 8),
             uVar18 = SUB168(auVar5 * auVar11,8), bVar36 = CARRY8(local_e8,uVar18),
             local_e8 = local_e8 + uVar18, bVar36)) {
            uVar26 = uVar26 + 1;
LAB_26d06a371:
            bVar19 = 0x26 - (char)((longlong)uVar26 >> 0x3f);
            uVar18 = uVar26 >> (bVar19 & 0x3f);
            iVar23 = (((iVar15 * 0x3526a >> 0x10) + 0x3f) - (int)((longlong)uVar26 >> 0x3f)) -
                     iVar23;
            uVar20 = iVar23 + 0x7f;
            if ((int)uVar20 < 1) {
LAB_26d06a6f5:
              if ((int)uVar20 < -0x3e) {
                if ((local_7e != '\0') && (local_e8 = local_90 + 1, local_e8 != 0)) {
                  uVar26 = 0;
                  uVar20 = 0;
                  goto LAB_26d06a987;
                }
              }
              else {
                uVar18 = (uVar18 >> (1U - (char)uVar20 & 0x3f)) + 1;
                uVar26 = uVar18 >> 1;
                if (local_7e == '\0') {
                  if (uVar26 != 0) {
                    uVar18 = (ulonglong)(0xffffff < uVar18) << 0x17 | uVar26;
                    goto LAB_26d06a2a3;
                  }
                }
                else {
                  uVar20 = (uint)(0xffffff < uVar18);
                  local_e8 = local_90 + 1;
                  if (local_e8 != 0) goto LAB_26d06a987;
                  if (uVar26 != 0) {
                    uVar18 = 0xffffffffffffffff;
                    goto LAB_26d06a210;
                  }
                }
              }
              goto LAB_26d06a070;
            }
            if (((local_e8 < 2) && (local_98 + 0x11 < (byte *)0x1c)) && (((uint)uVar18 & 3) == 1)) {
              uVar17 = 0;
              if (uVar26 != uVar18 << (bVar19 & 0x3f)) {
                uVar17 = uVar18;
              }
              uVar18 = uVar18 & 0xfffffffffffffffe | uVar17;
            }
LAB_26d06a3e0:
            if (0x1ffffff < uVar18 + 1) {
              uVar20 = iVar23 + 0x80;
              if (0xfe < (int)uVar20) goto LAB_26d06a969;
              uVar26 = 0;
              if (local_7e != '\0') goto LAB_26d06a97a;
              goto LAB_26d06a7dc;
            }
            if (0xfe < (int)uVar20) {
LAB_26d06a969:
              if (local_7e == '\0') goto LAB_26d06a070;
              uVar26 = 0;
              uVar20 = 0xff;
LAB_26d06a97a:
              local_e8 = local_90 + 1;
              if (local_e8 == 0) goto LAB_26d06a022;
LAB_26d06a987:
              uVar18 = 0x3f;
              if (local_e8 != 0) {
                for (; local_e8 >> uVar18 == 0; uVar18 = uVar18 - 1) {
                }
              }
              local_e8 = local_e8 << ((byte)(uVar18 ^ 0x3f) & 0x3f);
              iVar15 = (int)(uVar18 ^ 0x3f);
              goto LAB_26d06a106;
            }
            uVar26 = uVar18 + 1 >> 1 & 0xffffffffff7fffff;
            if (local_7e != '\0') goto LAB_26d06a97a;
            if (uVar26 == 0) goto LAB_26d06a7dc;
            goto LAB_26d06a426;
          }
          if (local_e8 != 0xffffffffffffffff) goto LAB_26d06a371;
          iVar15 = iVar15 * 0x3526a >> 0x10;
          if (local_98 + 0x1b < (byte *)0x53) {
            iVar23 = ((iVar15 + 0x3f) - ((int)auVar4._12_4_ >> 0x1f)) - iVar23;
            uVar18 = uVar26 >> (0x26U - (auVar4[0xf] >> 7) & 0x3f);
            uVar20 = iVar23 + 0x7f;
            if ((int)uVar20 < 1) goto LAB_26d06a6f5;
            goto LAB_26d06a3e0;
          }
          uVar20 = auVar4._12_4_ >> 0x1f ^ 1;
          local_c8 = uVar26 << (sbyte)uVar20;
          local_c0 = (ulonglong)(((iVar15 - uVar20) - iVar23) - 0x7f69);
          FUN_26ceabd80(&local_b8,&local_98,&local_c8);
          uVar20 = local_b0;
LAB_26d06a7c6:
          uVar26 = local_b8;
          if ((local_b8 != 0) || (uVar20 != 0)) {
LAB_26d06a7cf:
            if (uVar20 != 0xff) {
LAB_26d06a7dc:
              uVar18 = (longlong)(int)uVar20 << 0x17 | uVar26;
              goto LAB_26d06a2a3;
            }
          }
        }
LAB_26d06a070:
        *param_1 = (longlong)pbVar27;
        *(undefined4 *)(param_1 + 1) = 0x22;
      }
      goto LAB_26d069d2b;
    }
    pbVar28 = (byte *)0x0;
    pbVar33 = pbVar16;
LAB_26d069d9e:
    pbVar32 = pbVar33;
    if ((param_5 & 2) != 0) {
LAB_26d069f40:
      pbVar33 = (byte *)0x0;
LAB_26d069f43:
      local_98 = pbVar28;
      local_88 = pbVar32;
      if (0x13 < lVar24) goto LAB_26d069f6f;
      goto LAB_26d069fca;
    }
  }
LAB_26d069db0:
  FUN_26ceaac70(param_1,param_2,param_3,param_4);
LAB_26d069d2b:
  if (local_50 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d06af40; Name: FUN_26d06af40; Status: ok */

ulonglong FUN_26d06af40(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)((param_2 & 0xfffffffffffffff8) + (longlong)param_1);
  param_3 = param_2 * -0x395b586ca42e166b ^ param_3;
  if (7 < param_2) {
    do {
      lVar1 = *param_1;
      param_1 = param_1 + 1;
      param_3 = (((ulonglong)(lVar1 * -0x395b586ca42e166b) >> 0x2f ^ lVar1 * -0x395b586ca42e166b) *
                 -0x395b586ca42e166b ^ param_3) * -0x395b586ca42e166b;
    } while (plVar6 != param_1);
  }
  uVar5 = (uint)param_2 & 7;
  if ((param_2 & 7) != 0) {
    uVar3 = 0;
    lVar4 = (longlong)(int)(uVar5 - 1);
    lVar1 = (ulonglong)uVar5 - lVar4;
    do {
      lVar2 = lVar4 + lVar1 + -1;
      lVar4 = lVar4 + -1;
      uVar3 = uVar3 * 0x100 + (ulonglong)*(byte *)((longlong)plVar6 + lVar2);
    } while (-1 < (int)lVar4);
    param_3 = (uVar3 ^ param_3) * -0x395b586ca42e166b;
  }
  uVar3 = (param_3 >> 0x2f ^ param_3) * -0x395b586ca42e166b;
  return uVar3 >> 0x2f ^ uVar3;
}


/* Address: 26d06b040; Name: FUN_26d06b040; Status: ok */

undefined8 FUN_26d06b040(void)

{
  return *(undefined8 *)PTR_PTR_26d090110;
}


/* Address: 26d06b050; Name: FUN_26d06b050; Status: ok */

undefined8 FUN_26d06b050(void)

{
  return *(undefined8 *)PTR_PTR_26d090118;
}


/* Address: 26d06b060; Name: FUN_26d06b060; Status: ok */

undefined8 FUN_26d06b060(void)

{
  return DAT_26d15c608;
}


/* Address: 26d06b070; Name: FUN_26d06b070; Status: ok */

longlong * FUN_26d06b070(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_26d073860();
  plVar1 = (longlong *)*plVar1;
  if ((plVar1 != (longlong *)0x0) && (plVar1[10] + 0xb8b1aabcbcd4d500U < 2)) {
    if ((plVar1[10] & 1U) == 0) {
      plVar1 = plVar1 + 0x12;
      *param_1 = (longlong)plVar1;
    }
    else {
      plVar1 = (longlong *)*plVar1;
      *param_1 = (longlong)plVar1;
      if (plVar1 == (longlong *)0x0) {
        return param_1;
      }
    }
    LOCK();
    *(int *)(plVar1 + -0x14) = (int)plVar1[-0x14] + 1;
    UNLOCK();
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}


/* Address: 26d06b0e0; Name: FUN_26d06b0e0; Status: ok */

void FUN_26d06b0e0(longlong *param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  plVar2 = (longlong *)FUN_26d0735f0();
  *plVar2 = lVar3;
  LOCK();
  piVar1 = (int *)(lVar3 + -0xa0);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  lVar3 = FUN_26d06b050();
  plVar2[2] = lVar3;
  lVar3 = FUN_26d06b040();
  plVar2[3] = lVar3;
  plVar2[10] = 0x474e5543432b2b01;
  plVar2[0xb] = (longlong)FUN_26ce9bff0;
  lVar3 = FUN_26d073860();
  *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  FUN_26ce81fc0(plVar2 + 10);
  FUN_26d0736d0(plVar2 + 10);
                    /* WARNING: Subroutine does not return */
  FUN_26d07e540();
}


/* Address: 26d06b150; Name: FUN_26d06b150; Status: ok */

void FUN_26d06b150(longlong param_1,longlong param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    if (*(void **)(param_1 + 0x10) != (void *)(param_1 + 0x20)) {
      free(*(void **)(param_1 + 0x10));
    }
  }
  return;
}


/* Address: 26d06b1a0; Name: FUN_26d06b1a0; Status: ok */

void FUN_26d06b1a0(undefined8 *param_1,undefined8 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if ((undefined8 *)*param_1 != param_1 + 2) {
      free((undefined8 *)*param_1);
    }
  }
  return;
}


/* Address: 26d06b1f0; Name: FUN_26d06b1f0; Status: ok */

undefined8 FUN_26d06b1f0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)PTR_DAT_26d090670;
  FUN_26cef2440(param_1);
  if (lVar1 == *(longlong *)PTR_DAT_26d090670) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_26ce829f0();
}


/* Address: 26d06b240; Name: FUN_26d06b240; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
FUN_26d06b240(longlong *param_1,char *param_2,longlong param_3,float param_4,int param_5,
             uint param_6)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  void *pvVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  float fVar20;
  char local_171;
  longlong local_168;
  int local_160;
  undefined1 local_154 [4];
  undefined2 uStack_150;
  undefined4 local_14e;
  char local_148;
  char local_147 [31];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 uStack_70;
  undefined7 uStack_6f;
  char cStack_68;
  char acStack_67 [23];
  longlong local_50;
  
  local_50 = *(longlong *)PTR_DAT_26d090670;
  if ((param_5 == 4) && (-1 < (int)param_6)) {
    fVar20 = (float)((uint)param_4 & _DAT_26d08fd90);
    if ((fVar20 <= _DAT_26d08fda0) && (!NAN(fVar20))) {
      if (fVar20 < _DAT_26d08fda4) {
        if (param_4 == 0.0) goto LAB_26d06b598;
        uVar19 = 0;
        fVar20 = (float)FUN_26ce82940(0,0x7e);
        local_171 = '0';
        uVar11 = 0xffffff82;
        uVar16 = 0xffffff82;
      }
      else {
        fVar20 = (float)FUN_26ce82880(0,local_154);
        local_171 = '1';
        fVar20 = (fVar20 + fVar20) - _DAT_26d08fda8;
        uVar16 = (int)local_154 - 1;
        uVar11 = (ulonglong)uVar16;
        uVar19 = (ulonglong)(0 < (int)local_154);
      }
      pcVar17 = (char *)&local_14e;
      do {
        pcVar9 = pcVar17 + 1;
        iVar13 = (int)(fVar20 * DAT_26d08fdac);
        *pcVar17 = "0123456789abcdef"[iVar13];
        fVar20 = fVar20 * DAT_26d08fdac - (float)iVar13;
        pcVar17 = pcVar9;
      } while (&local_148 != pcVar9);
      if (5 < (int)param_6) goto LAB_26d06b4b1;
      cVar10 = *(char *)((longlong)&local_14e + (ulonglong)param_6);
      iVar13 = cVar10 + -0x30;
      if ('9' < cVar10) {
        iVar13 = (int)(char)(cVar10 + -0x57);
      }
      bVar4 = fVar20 != 0.0;
      if (param_6 == 5) {
LAB_26d06b43a:
        cVar10 = *(char *)((longlong)&local_14e + (ulonglong)(param_6 - 1));
        if (cVar10 < ':') {
          if (iVar13 < 9) {
            uVar8 = (int)cVar10 - 0x30;
LAB_26d06b457:
            if ((iVar13 != 8) || ((!bVar4 && ((uVar8 & 1) == 0)))) goto LAB_26d06b4b1;
          }
        }
        else {
          uVar8 = (int)cVar10 - 0x57;
          if (iVar13 < 9) goto LAB_26d06b457;
        }
        pcVar17 = (char *)((longlong)&local_14e + (ulonglong)(param_6 - 1));
        uVar8 = param_6;
        do {
          if (*pcVar17 != 'f') {
            cVar10 = *(char *)((longlong)&local_14e + (ulonglong)(uVar8 - 1));
            iVar13 = cVar10 + -0x30;
            if ('9' < cVar10) {
              iVar13 = (int)(char)(cVar10 + -0x57);
            }
            *(char *)((longlong)&local_14e + (ulonglong)(uVar8 - 1)) =
                 "0123456789abcdef"[iVar13 + 1];
            goto LAB_26d06b4b1;
          }
          *pcVar17 = '0';
          pcVar17 = pcVar17 + -1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
LAB_26d06b8f0:
        local_171 = local_171 + '\x01';
      }
      else {
        uVar14 = 0;
        do {
          cVar10 = *(char *)((longlong)&local_14e + uVar14 + (param_6 + 1));
          iVar5 = (int)(char)(cVar10 + -0x57);
          if (cVar10 < ':') {
            iVar5 = cVar10 + -0x30;
          }
          uVar14 = uVar14 + 1;
          bVar4 = (bool)(bVar4 | iVar5 != 0);
        } while (uVar14 != 5 - param_6);
        if (param_6 != 0) goto LAB_26d06b43a;
        if (8 < iVar13) goto LAB_26d06b8f0;
        if (iVar13 == 8) {
          if ((local_171 != '0') || (bVar4)) goto LAB_26d06b8f0;
          local_171 = '0';
        }
      }
LAB_26d06b4b1:
      if (uVar16 == 0) {
        local_148 = '0';
        pcVar9 = (char *)0x2;
        pcVar17 = (char *)0x1;
      }
      else {
        pcVar17 = &local_148;
        if ((int)uVar16 < 0) {
          local_148 = '-';
          uVar11 = (ulonglong)(uint)-(int)uVar11;
          pcVar17 = local_147;
        }
        uVar8 = (uint)uVar11;
        if (uVar8 < 10) {
          uVar14 = 1;
LAB_26d06b847:
          cVar10 = (char)uVar8 + '0';
        }
        else {
          uVar14 = 1;
          uVar18 = uVar11;
          do {
            uVar12 = (uint)uVar18;
            iVar13 = (int)uVar14;
            if (uVar12 < 100) {
              uVar14 = (ulonglong)(iVar13 + 1);
              break;
            }
            if (uVar12 < 1000) {
              uVar14 = (ulonglong)(iVar13 + 2);
              break;
            }
            if (uVar12 < 10000) {
              uVar14 = (ulonglong)(iVar13 + 3);
              break;
            }
            uVar14 = (ulonglong)(iVar13 + 4);
            uVar18 = uVar18 / 10000;
          } while (99999 < uVar12);
          if ((ulonglong)((longlong)&local_128 - (longlong)pcVar17) < uVar14) {
            pcVar9 = (char *)0x21;
            pcVar17 = (char *)0x20;
            goto LAB_26d06b4cb;
          }
          local_128 = _DAT_26d08fdb0;
          uStack_120 = _UNK_26d08fdb8;
          local_118 = _DAT_26d08fdc0;
          uStack_110 = _UNK_26d08fdc8;
          local_108 = _DAT_26d08fdd0;
          uStack_100 = _UNK_26d08fdd8;
          local_f8 = _DAT_26d08fde0;
          uStack_f0 = _UNK_26d08fde8;
          local_e8 = _DAT_26d08fdf0;
          uStack_e0 = _UNK_26d08fdf8;
          local_d8 = _DAT_26d08fe00;
          uStack_d0 = _UNK_26d08fe08;
          local_c8 = _DAT_26d08fe10;
          uStack_c0 = _UNK_26d08fe18;
          local_b8 = _DAT_26d08fe20;
          uStack_b0 = _UNK_26d08fe28;
          local_a8 = _DAT_26d08fe30;
          uStack_a0 = _UNK_26d08fe38;
          local_98 = _DAT_26d08fe40;
          uStack_90 = _UNK_26d08fe48;
          local_88 = _DAT_26d08fe50;
          uStack_80 = _UNK_26d08fe58;
          local_78 = _DAT_26d08fe60;
          uStack_70 = (undefined1)_UNK_26d08fe68;
          uStack_6f = (undefined7)s_293949596979899_26d08fe70._0_8_;
          cStack_68 = SUB81(s_293949596979899_26d08fe70._0_8_,7);
          acStack_67[0] = s_293949596979899_26d08fe70[8];
          acStack_67[1] = s_293949596979899_26d08fe70[9];
          acStack_67[2] = s_293949596979899_26d08fe70[10];
          acStack_67[3] = s_293949596979899_26d08fe70[0xb];
          acStack_67[4] = s_293949596979899_26d08fe70[0xc];
          acStack_67[5] = s_293949596979899_26d08fe70[0xd];
          acStack_67[6] = s_293949596979899_26d08fe70[0xe];
          acStack_67[7] = s_293949596979899_26d08fe70[0xf];
          if (99 < uVar8) {
            uVar12 = (int)uVar14 - 1;
            do {
              uVar8 = (uint)(uVar11 / 100);
              uVar15 = (uint)uVar11;
              uVar1 = (uVar15 + uVar8 * -100) * 2;
              cVar10 = *(char *)((longlong)&local_128 + (ulonglong)uVar1);
              pcVar17[uVar12] = *(char *)((longlong)&local_128 + (ulonglong)(uVar1 + 1));
              uVar1 = uVar12 - 1;
              uVar12 = uVar12 - 2;
              pcVar17[uVar1] = cVar10;
              uVar11 = uVar11 / 100;
            } while (9999 < uVar15);
            if (uVar15 < 1000) goto LAB_26d06b847;
          }
          cVar10 = *(char *)((longlong)&local_128 + (ulonglong)(uVar8 * 2));
          pcVar17[1] = *(char *)((longlong)&local_128 + (ulonglong)(uVar8 * 2 + 1));
        }
        *pcVar17 = cVar10;
        pcVar17 = pcVar17 + (uVar14 - (longlong)&local_148);
        pcVar9 = pcVar17 + 1;
      }
LAB_26d06b4cb:
      lVar6 = 0;
      if (param_6 != 0) {
        lVar6 = (ulonglong)param_6 + 1;
      }
      if ((char *)(param_3 - (longlong)param_2) <
          pcVar9 + lVar6 + (ulonglong)(((uint)param_4 & 0x80000000) != 0) + 1 + uVar19) {
        *param_1 = param_3;
        param_1[1] = 0x84;
      }
      else {
        if (((uint)param_4 & 0x80000000) != 0) {
          *param_2 = '-';
          param_2 = param_2 + 1;
        }
        pcVar9 = param_2 + 1;
        *param_2 = local_171;
        if (param_6 != 0) {
          param_2[1] = '.';
          pcVar9 = param_2 + 2;
          uVar8 = 6;
          if ((int)param_6 < 7) {
            uVar8 = param_6;
          }
          uVar11 = (ulonglong)uVar8;
          if (uVar8 < 4) {
            if (uVar8 < 2) {
              *pcVar9 = (char)local_14e;
            }
            else {
              uVar2 = *(undefined2 *)((longlong)&uStack_150 + uVar11);
              *(undefined2 *)pcVar9 = (undefined2)local_14e;
              *(undefined2 *)(param_2 + uVar11) = uVar2;
            }
          }
          else {
            uVar3 = *(undefined4 *)(local_154 + uVar11 + 2);
            *(undefined4 *)(param_2 + 2) = local_14e;
            *(undefined4 *)(param_2 + (uVar11 - 2)) = uVar3;
          }
          pcVar9 = pcVar9 + uVar11;
          if (6 < (int)param_6) {
            pvVar7 = memset(pcVar9,0x30,(ulonglong)(param_6 - 6));
            pcVar9 = (char *)((longlong)pvVar7 + (ulonglong)(param_6 - 6));
          }
        }
        *pcVar9 = 'p';
        lVar6 = 1;
        if (-1 < (int)uVar16) {
          pcVar9[1] = '+';
          lVar6 = 2;
        }
        pvVar7 = memcpy(pcVar9 + lVar6,&local_148,(size_t)pcVar17);
        param_1[1] = 0;
        *param_1 = (longlong)((longlong)pvVar7 + (longlong)pcVar17);
      }
      goto LAB_26d06b564;
    }
LAB_26d06b598:
    FUN_26ceb0400(&local_168,param_2,param_3,SUB84((double)param_4,0),param_6);
  }
  else {
    if (param_5 == 0) {
      param_5 = 3;
    }
    else if (param_5 == 4) goto LAB_26d06b598;
    FUN_26ceb0f00(&local_168,param_2,param_3,param_6,param_5,param_6);
  }
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  if (local_160 == 0xc) {
    local_160 = 0x84;
    local_168 = param_3;
  }
  *param_1 = local_168;
  *(int *)(param_1 + 1) = local_160;
LAB_26d06b564:
  if (local_50 != *(longlong *)PTR_DAT_26d090670) {
                    /* WARNING: Subroutine does not return */
    FUN_26ce829f0();
  }
  return param_1;
}


/* Address: 26d06ba00; Name: FUN_26d06ba00; Status: ok */

undefined8 FUN_26d06ba00(undefined8 *param_1,char *param_2)

{
  size_t _Size;
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  
  _Size = param_1[1];
  sVar2 = strlen(param_2);
  uVar3 = 0;
  if ((_Size == sVar2) && (uVar3 = 1, _Size != 0)) {
    iVar1 = memcmp((void *)*param_1,param_2,_Size);
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
  }
  return uVar3;
}


/* Address: 26d06ba60; Name: FUN_26d06ba60; Status: ok */

undefined8 FUN_26d06ba60(undefined8 *param_1,undefined8 *param_2)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  uVar2 = 0;
  _Size = param_1[1];
  if ((_Size == param_2[1]) && (uVar2 = 1, _Size != 0)) {
    iVar1 = memcmp((void *)*param_1,(void *)*param_2,_Size);
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
  }
  return uVar2;
}


/* Address: 26d06baa0; Name: FUN_26d06baa0; Status: ok */

longlong * FUN_26d06baa0(longlong *param_1,char *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 *_Src;
  ulonglong _Size;
  size_t _Size_00;
  longlong lVar3;
  longlong *_Dst;
  longlong *plVar4;
  ulonglong uVar5;
  longlong *_Dst_00;
  ulonglong uVar6;
  
  _Src = (undefined1 *)*param_3;
  _Size = param_3[1];
  _Size_00 = strlen(param_2);
  plVar1 = param_1 + 2;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar2 = _Size + _Size_00;
  *param_1 = (longlong)plVar1;
  param_1[1] = 0;
  if (uVar2 < 0x10) {
    plVar4 = plVar1;
    _Dst = plVar1;
    if (_Size_00 == 0) goto LAB_26d06bc20;
LAB_26d06bafa:
    if (_Size_00 == 1) {
      *(char *)plVar4 = *param_2;
      *(undefined1 *)(*param_1 + 1) = 0;
      param_1[1] = 1;
      if (_Size == 0x7ffffffffffffffe) goto LAB_26d06bdf9;
    }
    else {
      memcpy(plVar4,param_2,_Size_00);
      *(undefined1 *)(*param_1 + _Size_00) = 0;
      param_1[1] = _Size_00;
      if (0x7ffffffffffffffe - _Size_00 < _Size) {
LAB_26d06bdf9:
                    /* WARNING: Subroutine does not return */
        FUN_26d07e5d0("basic_string::append");
      }
    }
    _Dst = (longlong *)*param_1;
    if (plVar1 != _Dst) goto LAB_26d06bb3f;
    uVar6 = 0x1e;
    plVar4 = _Dst;
    if (uVar2 < 0x10) goto LAB_26d06bc20;
  }
  else {
    if (0x7ffffffffffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e5d0("basic_string::_M_create_plus");
    }
    lVar3 = 0x20;
    if (0x1d < uVar2) {
      lVar3 = (ulonglong)
              (((int)((longlong)(uVar2 + 0x10) >> 0x3f) + ((uint)(uVar2 + 0x10) & 0xfffffff0)) -
              (int)(uVar2 + 1)) + uVar2 + 1;
    }
    plVar4 = (longlong *)FUN_26d073360(lVar3);
    *(undefined1 *)plVar4 = 0;
    *param_1 = (longlong)plVar4;
    uVar6 = lVar3 - 1;
    param_1[2] = uVar6;
    if (uVar6 < _Size_00) {
      uVar6 = uVar6 * 2;
      uVar5 = 0x7ffffffffffffffe;
      if (uVar6 < 0x7fffffffffffffff) {
        uVar5 = uVar6;
      }
      if (uVar6 <= _Size_00) {
        uVar5 = _Size_00;
      }
      lVar3 = (ulonglong)
              (((int)((longlong)(uVar5 + 0x10) >> 0x3f) + ((uint)(uVar5 + 0x10) & 0xfffffff0)) -
              (int)(uVar5 + 1)) + uVar5 + 1;
      _Dst = (longlong *)FUN_26d073360(lVar3);
      memcpy(_Dst,param_2,_Size_00);
      free(plVar4);
      param_1[1] = _Size_00;
      *param_1 = (longlong)_Dst;
      param_1[2] = lVar3 + -1;
      *(undefined1 *)((longlong)_Dst + _Size_00) = 0;
      if (0x7ffffffffffffffe - _Size_00 < _Size) goto LAB_26d06bdf9;
    }
    else {
      if (_Size_00 != 0) goto LAB_26d06bafa;
      param_1[1] = 0;
      _Dst = plVar4;
      if (plVar1 == plVar4) {
        uVar6 = 0x1e;
        plVar4 = plVar1;
        goto LAB_26d06bb53;
      }
    }
LAB_26d06bb3f:
    if (uVar2 <= (ulonglong)param_1[2]) {
LAB_26d06bc20:
      if (_Size != 0) {
        if (_Size == 1) {
          *(undefined1 *)((longlong)_Dst + _Size_00) = *_Src;
          _Dst = (longlong *)*param_1;
        }
        else {
          memcpy((undefined1 *)((longlong)_Dst + _Size_00),_Src,_Size);
          _Dst = (longlong *)*param_1;
        }
      }
      goto LAB_26d06bbe6;
    }
    uVar6 = param_1[2] * 2;
    plVar4 = _Dst;
  }
LAB_26d06bb53:
  uVar5 = 0x7ffffffffffffffe;
  if (uVar6 < 0x7fffffffffffffff) {
    uVar5 = uVar6;
  }
  if (uVar6 <= uVar2) {
    uVar5 = uVar2;
  }
  lVar3 = (ulonglong)
          (((int)((longlong)(uVar5 + 0x10) >> 0x3f) + ((uint)(uVar5 + 0x10) & 0xfffffff0)) -
          (int)(uVar5 + 1)) + uVar5 + 1;
  _Dst = (longlong *)FUN_26d073360(lVar3);
  if (_Size_00 == 0) {
    if (_Src != (undefined1 *)0x0) {
      _Dst_00 = _Dst;
      if (_Size != 1) goto LAB_26d06bbb4;
      *(undefined1 *)_Dst = *_Src;
    }
  }
  else if (_Size_00 == 1) {
    *(char *)_Dst = (char)*plVar4;
    if (_Src != (undefined1 *)0x0 && _Size != 0) {
      _Dst_00 = (longlong *)((longlong)_Dst + 1);
      if (_Size != 1) goto LAB_26d06bbb4;
      *(undefined1 *)((longlong)_Dst + 1) = *_Src;
    }
  }
  else {
    memcpy(_Dst,plVar4,_Size_00);
    if (_Src != (undefined1 *)0x0 && _Size != 0) {
      _Dst_00 = (longlong *)((longlong)_Dst + _Size_00);
      if (_Size == 1) {
        *(undefined1 *)_Dst_00 = *_Src;
      }
      else {
LAB_26d06bbb4:
        memcpy(_Dst_00,_Src,_Size);
      }
    }
  }
  if (plVar1 != plVar4) {
    free(plVar4);
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = lVar3 + -1;
LAB_26d06bbe6:
  *(undefined1 *)((longlong)_Dst + uVar2) = 0;
  param_1[1] = uVar2;
  return param_1;
}


/* Address: 26d06bec0; Name: FUN_26d06bec0; Status: ok */

void FUN_26d06bec0(undefined8 *param_1,char *param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *local_88;
  code *local_80;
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
  
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if (param_2 != (char *)0x0) {
    local_38 = strlen(param_2);
    local_40 = "Overlay: initialization failed: ";
    local_70 = 3;
    local_28 = 0;
    local_48 = 0x20;
    local_20 = PTR_DAT_26d090310;
    local_78 = &local_48;
    local_30 = param_2;
    FUN_26d01d7e0(&local_68,&local_78);
    local_80 = FUN_26d060c50;
    local_48 = uStack_60;
    local_40 = (char *)local_68;
    local_88 = &local_48;
    FUN_26cff3d00(&local_88);
    if (local_68 != &uStack_58) {
      free(local_68);
    }
    if (*(char *)*param_1 == '\0') {
      cVar1 = *(char *)param_1[1];
    }
    else {
      FUN_26ce8a1a0();
      cVar1 = *(char *)param_1[1];
    }
    if (cVar1 != '\0') {
      FUN_26ce897b0();
    }
    FUN_26cf22fc0(0);
    *(undefined1 (*) [16])(param_1[2] + 0x10) = (undefined1  [16])0x0;
    return;
  }
  puVar3 = (undefined8 *)FUN_26d073650(0x10);
  *puVar3 = PTR_DAT_26d090588 + 0x10;
  FUN_26d061a00(puVar3 + 1,"null text argument");
  puVar2 = PTR_PTR_26d090570;
  *puVar3 = PTR_DAT_26d0905a8 + 0x10;
                    /* WARNING: Subroutine does not return */
  FUN_26d073aa0(puVar3,puVar2,FUN_26d062210);
}


/* Address: 26d06c060; Name: FUN_26d06c060; Status: ok */

void FUN_26d06c060(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00026d06c06c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_2 + 0x38) + 8))(0,0);
  return;
}


/* Address: 26d06c070; Name: FUN_26d06c070; Status: ok */

void FUN_26d06c070(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  FUN_26ce82b90(*param_1,"Order=%d%n",*param_2,*param_3);
  return;
}


/* Address: 26d06c090; Name: FUN_26d06c090; Status: ok */

void FUN_26d06c090(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  FUN_26ce82b90(*param_1,"Width=%d%n",*param_2,*param_3);
  return;
}


/* Address: 26d06c0b0; Name: FUN_26d06c0b0; Status: ok */

void FUN_26d06c0b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  FUN_26ce82b90(*param_1,"Column %d%n",*param_2,*param_3);
  return;
}


/* Address: 26d06c0d0; Name: FUN_26d06c0d0; Status: ok */

void FUN_26d06c0d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  FUN_26ce82b90(*param_1,"Sort=%d%c%n",*param_2,*param_3,*param_4);
  return;
}


/* Address: 26d06c100; Name: FUN_26d06c100; Status: ok */

void FUN_26d06c100(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  FUN_26ce82b90(*param_1,"Weight=%f%n",*param_2,*param_3);
  return;
}


/* Address: 26d06c120; Name: FUN_26d06c120; Status: ok */

void FUN_26d06c120(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  FUN_26ce82b90(*param_1,"Visible=%d%n",*param_2,*param_3);
  return;
}


/* Address: 26d06c140; Name: FUN_26d06c140; Status: ok */

void FUN_26d06c140(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  FUN_26ce82b90(*param_1,"UserID=0x%08X%n",*param_2,*param_3);
  return;
}


/* Address: 26d06c160; Name: FUN_26d06c160; Status: ok */

void FUN_26d06c160(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    if ((*plVar1 != 0) && ((longlong *)*param_2 != (longlong *)0x0)) {
      (**(code **)(*(longlong *)*param_2 + 0xb0))();
      *plVar1 = 0;
    }
  }
  return;
}


/* Address: 26d06c1a0; Name: FUN_26d06c1a0; Status: ok */

void FUN_26d06c1a0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 local_28;
  char *local_20;
  
  FUN_26cf7bdc0();
  if ((DAT_26d1606e8 != 0) && (*(longlong **)*param_1 != (longlong *)0x0)) {
    (**(code **)(**(longlong **)*param_1 + 0xb0))();
    DAT_26d1606e8 = 0;
  }
  lVar2 = DAT_26d1606e0;
  if ((DAT_26d1606e0 != 0) && (lVar1 = *(longlong *)*param_1, lVar1 != 0)) {
    local_28 = 0x16;
    local_20 = "Object outline restore";
    cVar3 = FUN_26d019dc0(lVar1,&local_28);
    if ((cVar3 == '\0') && (DAT_26d1606d8 != 0)) {
      FUN_26d058480(lVar1,lVar2);
      local_28 = 0x16;
      local_20 = "Object outline restore";
      FUN_26d019e40(lVar1,&local_28);
    }
  }
  return;
}


/* Address: 26d06c260; Name: FUN_26d06c260; Status: ok */

void FUN_26d06c260(byte *param_1,longlong param_2)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if ((((bVar1 & 1) != 0) && ((*(byte *)(param_2 + 0xb9) & 1) == 0)) &&
     (*(longlong *)(param_2 + 8) != *(longlong *)(param_2 + 0x10))) {
    *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 8);
    bVar1 = *param_1;
  }
  if ((((bVar1 & 2) != 0) && ((*(byte *)(param_2 + 0xb9) & 2) == 0)) &&
     (*(longlong *)(param_2 + 0x20) != *(longlong *)(param_2 + 0x28))) {
    *(longlong *)(param_2 + 0x28) = *(longlong *)(param_2 + 0x20);
    bVar1 = *param_1;
  }
  if ((((bVar1 & 4) != 0) && ((*(byte *)(param_2 + 0xb9) & 4) == 0)) &&
     (*(longlong *)(param_2 + 0x38) != *(longlong *)(param_2 + 0x40))) {
    *(longlong *)(param_2 + 0x40) = *(longlong *)(param_2 + 0x38);
    bVar1 = *param_1;
  }
  if ((((bVar1 & 8) != 0) && ((*(byte *)(param_2 + 0xb9) & 8) == 0)) &&
     (*(longlong *)(param_2 + 0x50) != *(longlong *)(param_2 + 0x58))) {
    *(longlong *)(param_2 + 0x58) = *(longlong *)(param_2 + 0x50);
    return;
  }
  return;
}


/* Address: 26d06c2f0; Name: FUN_26d06c2f0; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d06c2f0(undefined8 *param_1)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 local_f8;
  char *local_f0;
  undefined8 local_e0;
  char local_d8 [24];
  char local_c0;
  longlong local_b8 [3];
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 local_68;
  char local_60;
  undefined8 local_58;
  longlong lStack_50;
  longlong *plStack_48;
  longlong lStack_40;
  undefined1 local_38 [16];
  
  uVar6 = FUN_26cff2fc0(param_1[1]);
  plVar1 = *(longlong **)*param_1;
  local_58 = 0;
  lStack_50 = 0;
  plStack_48 = (longlong *)0x0;
  lStack_40 = 0;
  local_38 = (undefined1  [16])0x0;
  local_e0 = uVar6;
  FUN_26cfa9c50(&local_58,plVar1);
  if (local_38[8] == '\0') {
    uVar7 = 0x12;
    bVar2 = false;
    goto LAB_26d06c351;
  }
  cVar3 = (**(code **)(*plVar1 + 0xc0))(plVar1,uVar6,DAT_26d15c820);
  cVar4 = (**(code **)(*plVar1 + 0xc0))(plVar1,lStack_40,DAT_26d15cb00);
  local_f8 = 0x20;
  local_f0 = "Vehicle repair: session identity";
  cVar5 = FUN_26d019e40(plVar1,&local_f8);
  if (cVar5 == '\0') {
    if ((cVar3 == '\x01') && (cVar4 == '\x01')) {
      FUN_26d016210(local_d8,plVar1,&DAT_26d1610a8,"Vehicle repair: player alive",&local_e0);
      if (local_c0 == '\0') goto LAB_26d06c410;
      if (local_d8[0] != '\0') goto LAB_26d06c590;
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_b8[2] = 0;
      uStack_a0 = 0;
      FUN_26cf86970(local_b8,plVar1,uVar6);
      bVar2 = false;
      if ((char)uStack_a0 == '\0') {
LAB_26d06c5a0:
        uVar7 = 0x1e;
      }
      else {
        cVar3 = (**(code **)(*plVar1 + 0xc0))(plVar1,local_b8[0],DAT_26d15c968);
        cVar4 = FUN_26d019d70(plVar1,"Vehicle repair: occupied vehicle identity");
        if (cVar4 != '\0') goto LAB_26d06c5a0;
        if (DAT_26d161e50 == '\0') {
          if (local_b8[0] != 0) goto LAB_26d06c569;
LAB_26d06c5b2:
          local_98 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_80 = 0;
          FUN_26cf86d90(&local_98,plVar1,(int)DAT_26d082df8);
          if ((char)uStack_80 == '\0') {
LAB_26d06c64c:
            uVar7 = 0x12;
          }
          else {
            cVar3 = (**(code **)(*plVar1 + 0xc0))(plVar1,local_98,DAT_26d15c968);
            cVar4 = FUN_26d019d70(plVar1,"Vehicle repair: loaded vehicle identity");
            if (cVar4 == '\0') {
              if (cVar3 != '\x01') goto LAB_26d06c64c;
              FUN_26cee1f50(&local_78,plVar1,local_98);
              uVar7 = local_78;
              if (local_60 != '\0') {
                DAT_26d161e38 = local_68;
                bVar2 = true;
                DAT_26d161e28 = CONCAT44(uStack_74,local_78);
                DAT_26d161e30 = uStack_70;
                uVar7 = 0;
              }
            }
            else {
              uVar7 = 0x1e;
            }
          }
          FUN_26d067f10(&local_98);
        }
        else {
          if (cVar3 == '\x01') goto LAB_26d06c5b2;
LAB_26d06c569:
          uVar7 = 0x12;
        }
      }
      FUN_26d067f10(local_b8);
    }
    else {
LAB_26d06c590:
      bVar2 = false;
      uVar7 = 0x12;
    }
  }
  else {
LAB_26d06c410:
    bVar2 = false;
    uVar7 = 0x1e;
  }
  if (local_38[8] != '\0') {
    if (((longlong *)local_38._0_8_ != (longlong *)0x0) && (lStack_40 != 0)) {
      (**(code **)(*(longlong *)local_38._0_8_ + 0xb8))();
    }
    if ((plStack_48 != (longlong *)0x0) && (lStack_50 != 0)) {
      (**(code **)(*plStack_48 + 0xb8))();
    }
  }
LAB_26d06c351:
  if (((!bVar2) && (DAT_26d161e20 != 0)) && (DAT_26d15c5f4 == '\0')) {
    local_58 = (ulonglong)CONCAT14(1,uVar7);
    DAT_26d161e20 = 3;
    _DAT_26d15c5f0 = local_58;
  }
  return;
}


/* Address: 26d06c710; Name: FUN_26d06c710; Status: ok */

void FUN_26d06c710(undefined8 param_1,longlong param_2)

{
  FUN_26d0397c0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}


/* Address: 26d06c720; Name: FUN_26d06c720; Status: ok */

void FUN_26d06c720(longlong *param_1,int param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *_Dst;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  size_t _Size;
  longlong lVar13;
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong *local_58;
  ulonglong local_50;
  longlong local_48 [2];
  
  if (*(char *)(*param_1 + 0x80) == (char)param_2) {
    return;
  }
  lVar5 = FUN_26cfc49c0();
  lVar13 = *param_1;
  local_80 = *(undefined8 *)(lVar13 + 0x188);
  local_68 = (ulonglong)*(byte *)(lVar13 + 0x80) * 0x78;
  plVar1 = (longlong *)(lVar5 + 0x348 + local_68);
  local_68 = lVar5 + 0x360 + local_68;
  lVar3 = plVar1[1];
  lVar8 = *plVar1;
  local_88 = *(undefined8 *)(lVar13 + 400);
  local_70 = lVar3 - lVar8 >> 6;
  local_78 = lVar8;
  lVar6 = FUN_26d059ee0(&local_78,&local_88);
  *(char *)(lVar13 + 0x80) = (char)param_2;
  uVar7 = lVar6 - lVar8 >> 6;
  if (lVar3 == lVar6) {
    uVar7 = 0;
  }
  uVar11 = (ulonglong)(-param_2 & 0x78);
  puVar2 = (undefined8 *)(lVar5 + 0x348 + uVar11);
  puVar4 = (undefined8 *)*puVar2;
  uVar12 = puVar2[1] - (longlong)puVar4 >> 6;
  if (uVar12 == 0) {
    local_58 = local_48;
    local_48[0] = (ulonglong)local_48[0]._1_7_ << 8;
    uVar12 = 0;
  }
  else {
    if (uVar7 < uVar12) {
      uVar12 = (puVar4 + uVar7 * 8)[1];
      puVar10 = (undefined1 *)puVar4[uVar7 * 8];
      _Size = uVar12 + 1;
      if (0xf < uVar12) goto LAB_26d06c9b1;
LAB_26d06c817:
      local_58 = local_48;
      if (uVar12 == 0) {
        local_48[0] = CONCAT71(local_48[0]._1_7_,*puVar10);
        goto LAB_26d06c845;
      }
    }
    else {
      uVar12 = puVar4[1];
      puVar10 = (undefined1 *)*puVar4;
      _Size = uVar12 + 1;
      if (uVar12 < 0x10) goto LAB_26d06c817;
LAB_26d06c9b1:
      local_58 = local_48;
      lVar13 = ((((uint)(uVar12 + 0x10) & 0xfffffff0) + (int)((longlong)(uVar12 + 0x10) >> 0x3f)) -
               (int)_Size) + _Size;
      local_58 = (longlong *)FUN_26d073360(lVar13);
      local_48[0] = lVar13 + -1;
    }
    memcpy(local_58,puVar10,_Size);
  }
LAB_26d06c845:
  lVar13 = *param_1;
  local_50 = uVar12;
  if ((longlong **)(lVar13 + 0x188) == &local_58) goto LAB_26d06c89a;
  puVar10 = *(undefined1 **)(lVar13 + 0x188);
  if (puVar10 == (undefined1 *)(lVar13 + 0x198)) {
    uVar7 = 0xf;
  }
  else {
    uVar7 = *(ulonglong *)(lVar13 + 0x198);
  }
  if (uVar7 < uVar12) {
    uVar7 = uVar7 * 2;
    uVar9 = 0x7ffffffffffffffe;
    if (uVar7 < 0x7fffffffffffffff) {
      uVar9 = uVar7;
    }
    if (uVar7 <= uVar12) {
      uVar9 = uVar12;
    }
    lVar3 = uVar9 + 1;
    uVar7 = (ulonglong)
            (((int)((longlong)(uVar9 + 0x10) >> 0x3f) + ((uint)(uVar9 + 0x10) & 0xfffffff0)) -
            (int)lVar3);
    _Dst = (undefined1 *)FUN_26d073360(lVar3 + uVar7);
    if (puVar10 != (undefined1 *)(lVar13 + 0x198)) {
      free(puVar10);
    }
    *(undefined1 **)(lVar13 + 0x188) = _Dst;
    *(ulonglong *)(lVar13 + 0x198) = uVar7 + lVar3 + -1;
LAB_26d06cadc:
    memcpy(_Dst,local_58,uVar12);
    puVar10 = *(undefined1 **)(lVar13 + 0x188);
  }
  else if (uVar12 != 0) {
    _Dst = puVar10;
    if (uVar12 != 1) goto LAB_26d06cadc;
    *puVar10 = (char)*local_58;
    puVar10 = *(undefined1 **)(lVar13 + 0x188);
  }
  puVar10[uVar12] = 0;
  *(ulonglong *)(lVar13 + 400) = uVar12;
LAB_26d06c89a:
  if (local_58 != local_48) {
    free(local_58);
  }
  plVar1 = (longlong *)(lVar5 + 0x1e0 + uVar11);
  lVar13 = plVar1[1];
  plVar1 = (longlong *)*plVar1;
  local_50 = lVar13 - (longlong)plVar1 >> 6;
  local_48[0] = lVar5 + 0x1f8 + uVar11;
  if (local_50 != 0) {
    lVar3 = *param_1;
    local_80 = *(undefined8 *)(lVar3 + 0x148);
    local_88 = *(undefined8 *)(lVar3 + 0x150);
    local_58 = plVar1;
    lVar8 = FUN_26d059ee0(&local_58,&local_88);
    if (lVar13 == lVar8) {
      FUN_26d066b80(lVar3 + 0x148,plVar1);
    }
  }
  lVar13 = param_1[1];
  *(undefined1 *)(lVar13 + 0x24b) = 0;
  *(undefined1 *)(lVar13 + 0x400) = 1;
  *(undefined1 *)(lVar13 + 0x5e8) = 0;
  if (*(longlong *)(lVar13 + 0x5b8) != *(longlong *)(lVar13 + 0x5c0)) {
    *(longlong *)(lVar13 + 0x5c0) = *(longlong *)(lVar13 + 0x5b8);
  }
  *(undefined1 *)(lVar13 + 0x529) = 0;
  *(undefined8 *)(lVar13 + 0x5e0) = 0;
  **(undefined1 **)(lVar13 + 0x508) = 0;
  *(undefined8 *)(lVar13 + 0x510) = 0;
  return;
}


/* Address: 26d06cb50; Name: FUN_26d06cb50; Status: ok */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26d06cb50(longlong *param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  float fVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [64];
  undefined8 local_140;
  undefined1 local_138 [2];
  undefined6 uStack_136;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  char cStack_58;
  char acStack_57 [39];
  
  FUN_26cf4bd40(param_4);
  local_118 = 0;
  cVar4 = FUN_26cf0a7c0("##category",*(int *)(*param_1 + 0x48) == param_4,&local_118);
  if (cVar4 != '\0') {
    lVar2 = *param_1;
    *(int *)(lVar2 + 0x48) = param_4;
    *(undefined1 *)(lVar2 + 0x140) = 0;
    if (*(longlong *)(lVar2 + 0x110) != *(longlong *)(lVar2 + 0x118)) {
      *(longlong *)(lVar2 + 0x118) = *(longlong *)(lVar2 + 0x110);
    }
    *(undefined8 *)(lVar2 + 0x138) = 0;
  }
  local_140 = 0;
  local_140 = FUN_26cf23620();
  uVar7 = FUN_26cf23610();
  _local_138 = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  if (param_3 == 0) {
    _local_138 = 0x30;
    puVar14 = (undefined8 *)(local_138 + 1);
    goto LAB_26d06cc11;
  }
  if (param_3 < 10) {
    uVar9 = 1;
LAB_26d06ce1e:
    cVar4 = (char)param_3 + '0';
  }
  else {
    uVar13 = 1;
    for (uVar9 = param_3; 99 < uVar9; uVar9 = uVar9 / 10000) {
      if (uVar9 < 1000) {
        uVar13 = uVar13 + 2;
        goto LAB_26d06cd2e;
      }
      if (uVar9 < 10000) {
        uVar13 = uVar13 + 3;
        goto LAB_26d06cd2e;
      }
      uVar13 = uVar13 + 4;
      if (uVar9 < 100000) goto LAB_26d06cd2e;
    }
    uVar13 = uVar13 + 1;
LAB_26d06cd2e:
    uVar9 = (ulonglong)uVar13;
    if (0x20 < uVar13) {
      puVar14 = &local_118;
      goto LAB_26d06cc11;
    }
    local_118 = _DAT_26d08ef40;
    uStack_110 = _UNK_26d08ef48;
    uStack_108 = _UNK_26d08ef50;
    uStack_100 = _UNK_26d08ef58;
    local_f8 = _DAT_26d08ef60;
    uStack_f0 = _UNK_26d08ef68;
    uStack_e8 = _UNK_26d08ef70;
    uStack_e0 = _UNK_26d08ef78;
    local_d8 = _DAT_26d08ef80;
    uStack_d0 = _UNK_26d08ef88;
    uStack_c8 = _UNK_26d08ef90;
    uStack_c0 = _UNK_26d08ef98;
    local_b8 = _DAT_26d08efa0;
    uStack_b0 = _UNK_26d08efa8;
    uStack_a8 = _UNK_26d08efb0;
    uStack_a0 = _UNK_26d08efb8;
    local_98 = _DAT_26d08efc0;
    uStack_90 = _UNK_26d08efc8;
    uStack_88 = _UNK_26d08efd0;
    uStack_80 = _UNK_26d08efd8;
    local_78 = _DAT_26d08efe0;
    uStack_70 = _UNK_26d08efe8;
    uStack_68 = _UNK_26d08eff0;
    uStack_60 = (undefined1)_UNK_26d08eff8;
    uStack_5f = (undefined7)s_293949596979899_26d08f000._0_8_;
    cStack_58 = SUB81(s_293949596979899_26d08f000._0_8_,7);
    acStack_57[0] = s_293949596979899_26d08f000[8];
    acStack_57[1] = s_293949596979899_26d08f000[9];
    acStack_57[2] = s_293949596979899_26d08f000[10];
    acStack_57[3] = s_293949596979899_26d08f000[0xb];
    acStack_57[4] = s_293949596979899_26d08f000[0xc];
    acStack_57[5] = s_293949596979899_26d08f000[0xd];
    acStack_57[6] = s_293949596979899_26d08f000[0xe];
    acStack_57[7] = s_293949596979899_26d08f000[0xf];
    if (99 < param_3) {
      uVar13 = uVar13 - 1;
      do {
        uVar12 = param_3;
        param_3 = uVar12 / 100;
        uVar1 = *(undefined1 *)((longlong)&local_118 + (uVar12 % 100) * 2);
        local_138[uVar13] = *(undefined1 *)((longlong)&local_118 + (uVar12 % 100) * 2 + 1);
        uVar10 = uVar13 - 1;
        uVar13 = uVar13 - 2;
        local_138[uVar10] = uVar1;
      } while (9999 < uVar12);
      if (uVar12 < 1000) goto LAB_26d06ce1e;
    }
    cVar4 = *(char *)((longlong)&local_118 + param_3 * 2);
    _local_138 = (ulonglong)
                 CONCAT61(uStack_136,*(undefined1 *)((longlong)&local_118 + param_3 * 2 + 1)) << 8;
  }
  _local_138 = CONCAT71(stack0xfffffffffffffec9,cVar4);
  puVar14 = (undefined8 *)(local_138 + uVar9);
LAB_26d06cc11:
  fVar11 = (float)uVar7;
  fVar5 = (float)FUN_26cf17290(local_138,puVar14);
  lVar2 = param_1[1];
  auVar15 = ZEXT464((uint)((fVar11 - fVar5) - *(float *)(lVar2 + 100)));
  uVar8 = FUN_26cf2d5a0();
  fVar5 = auVar15._0_4_ - *(float *)(lVar2 + 0x5c);
  auVar3 = vunpcklps_avx(ZEXT416((uint)fVar5),ZEXT416((uint)((ulonglong)uVar7 >> 0x20)));
  local_118 = vmovlps_avx(auVar3);
  FUN_26cf31c10(uVar8,&local_140,&local_118,fVar5,param_2);
  uVar6 = FUN_26cf0c540(1);
  auVar3 = vinsertps_avx(auVar15._0_16_,ZEXT416(local_140._4_4_),0x10);
  local_118 = vmovlps_avx(auVar3);
  FUN_26cea4c10(uVar8,&local_118,uVar6,local_138,puVar14);
  FUN_26cf4bb20();
  return;
}


/* Address: 26d06ce90; Name: FUN_26d06ce90; Status: ok */

undefined8 FUN_26d06ce90(void)

{
  return 0;
}


/* Address: 26d06cea0; Name: FUN_26d06cea0; Status: ok */

void FUN_26d06cea0(longlong *param_1,undefined2 *param_2)

{
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 4) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
  }
  *(undefined8 *)(param_2 + 0xc) = 0;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06cef0; Name: FUN_26d06cef0; Status: ok */

void FUN_26d06cef0(undefined2 *param_1)

{
  *(undefined8 *)(param_1 + 0xc) = 0;
  *param_1 = 0;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06cf10; Name: FUN_26d06cf10; Status: ok */

void FUN_26d06cf10(undefined8 param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083628 = *(longlong *)PTR_DAT_26d083628 + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06d410; Name: thunk_FUN_26d013030; Status: ok */

void thunk_FUN_26d013030(undefined2 *param_1)

{
  undefined **ppuStack_58;
  undefined8 uStack_50;
  undefined *puStack_48;
  undefined2 *puStack_40;
  undefined *puStack_38;
  undefined2 *puStack_30;
  undefined **ppuStack_28;
  longlong lStack_20;
  undefined *puStack_18;
  undefined2 *puStack_10;
  
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  if ((((*(char *)(param_1 + 1) != '\0') || (*(char *)(param_1 + 0x10) != '\0')) ||
      (*(char *)((longlong)param_1 + 0x21) != '\0')) || (*(char *)(param_1 + 0x54) != '\0')) {
    uStack_50 = 4;
    puStack_48 = PTR_PTR_26d0901d0;
    puStack_40 = param_1 + 1;
    puStack_38 = PTR_PTR_26d0901b8;
    puStack_30 = param_1 + 0x10;
    ppuStack_28 = &PTR_DAT_26d0847e0;
    lStack_20 = (longlong)param_1 + 0x21;
    puStack_18 = PTR_PTR_26d090150;
    puStack_10 = param_1 + 0x54;
    ppuStack_58 = &puStack_48;
    FUN_26d015ae0(&ppuStack_58);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 (*) [16])(param_1 + 4) = (undefined1  [16])0x0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined1 (*) [16])(param_1 + 0x68) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06d420; Name: FUN_26d06d420; Status: ok */

void FUN_26d06d420(undefined8 param_1,undefined8 param_2)

{
  FUN_26d00d100();
  FUN_26cff6560(param_2,0);
  return;
}


/* Address: 26d06d440; Name: FUN_26d06d440; Status: ok */

void FUN_26d06d440(undefined8 param_1,undefined8 param_2)

{
  FUN_26d013ff0(param_1,param_2,0);
  return;
}


/* Address: 26d06d450; Name: FUN_26d06d450; Status: ok */

void FUN_26d06d450(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined ***local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined **local_88;
  longlong local_80;
  undefined **local_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined **local_58;
  longlong local_50;
  undefined **local_48;
  longlong local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if (*(longlong *)(param_2 + 0x90) == 0) {
    plVar1 = param_1;
    if (*(longlong *)(param_2 + 0x98) == 0) goto LAB_26d06d4ae;
  }
  else {
    if (param_1 == (longlong *)0x0) goto LAB_26d06d4ae;
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x90) = 0;
    plVar1 = *(longlong **)(param_2 + 0x98);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 0x98) = 0;
  }
LAB_26d06d4ae:
  if (((((*(char *)(param_2 + 2) != '\0') || (*(char *)(param_2 + 3) != '\0')) ||
       (*(char *)(param_2 + 4) != '\0')) ||
      ((((*(char *)(param_2 + 5) != '\0' || (*(char *)(param_2 + 6) != '\0')) ||
        ((*(char *)(param_2 + 7) != '\0' ||
         ((*(char *)(param_2 + 8) != '\0' || (*(char *)(param_2 + 9) != '\0')))))) ||
       (*(char *)(param_2 + 0xb) != '\0')))) ||
     (((*(char *)(param_2 + 0xc) != '\0' || (*(char *)(param_2 + 0xd) != '\0')) ||
      (*(char *)(param_2 + 0xe) != '\0')))) {
    local_c8 = &PTR_DAT_26d0846a0;
    local_c0 = param_2 + 2;
    local_b8 = &PTR_DAT_26d083e60;
    local_b0 = param_2 + 3;
    local_a8 = &PTR_DAT_26d084f20;
    local_a0 = param_2 + 4;
    local_98 = &PTR_DAT_26d084460;
    local_90 = param_2 + 5;
    local_88 = &PTR_DAT_26d083fa0;
    local_80 = param_2 + 6;
    local_78 = &PTR_DAT_26d0846e0;
    local_70 = param_2 + 7;
    local_68 = &PTR_DAT_26d084160;
    local_60 = param_2 + 8;
    local_58 = &PTR_DAT_26d0848a0;
    local_50 = param_2 + 9;
    local_48 = &PTR_DAT_26d0841a0;
    local_40 = param_2 + 0xb;
    local_38 = &PTR_DAT_26d084720;
    local_30 = param_2 + 0xc;
    local_28 = &PTR_DAT_26d084320;
    local_20 = param_2 + 0xd;
    local_18 = &PTR_DAT_26d0850e0;
    local_10 = param_2 + 0xe;
    local_d8 = &local_c8;
    local_d0 = 0xc;
    FUN_26d015ae0(&local_d8);
  }
  FUN_26cff6b60(param_2,0);
  return;
}


/* Address: 26d06d6b0; Name: FUN_26d06d6b0; Status: ok */

void FUN_26d06d6b0(undefined8 param_1,undefined4 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d084c20;
    local_30 = (longlong)param_2 + 2;
    local_40 = 3;
    local_28 = PTR_PTR_26d0901f8;
    local_20 = (longlong)param_2 + 3;
    local_18 = &PTR_DAT_26d083d20;
    local_10 = param_2 + 1;
    local_48 = &local_38;
    FUN_26d015ae0(&local_48);
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 10) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06d760; Name: FUN_26d06d760; Status: ok */

void FUN_26d06d760(undefined8 param_1,undefined4 *param_2)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d0901d0;
    local_20 = (longlong)param_2 + 2;
    local_18 = PTR_PTR_26d0901b0;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xe) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06d7e0; Name: FUN_26d06d7e0; Status: ok */

void FUN_26d06d7e0(undefined8 param_1,undefined4 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d0841e0;
    local_30 = (longlong)param_2 + 2;
    local_28 = &PTR_DAT_26d0844a0;
    local_20 = (longlong)param_2 + 3;
    local_18 = &PTR_DAT_26d085220;
    local_10 = param_2 + 1;
    local_48 = &local_38;
    local_40 = 3;
    FUN_26d015ae0(&local_48);
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xe) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06d890; Name: FUN_26d06d890; Status: ok */

void FUN_26d06d890(undefined8 param_1,undefined4 *param_2)

{
  undefined ***local_48;
  undefined8 local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined4 *local_10;
  
  if (((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
     (*(char *)(param_2 + 1) != '\0')) {
    local_38 = &PTR_DAT_26d085420;
    local_30 = (longlong)param_2 + 2;
    local_28 = &PTR_DAT_26d0835a0;
    local_20 = (longlong)param_2 + 3;
    local_18 = &PTR_DAT_26d083320;
    local_10 = param_2 + 1;
    local_48 = &local_38;
    local_40 = 3;
    FUN_26d015ae0(&local_48);
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1a) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06d940; Name: FUN_26d06d940; Status: ok */

void FUN_26d06d940(undefined8 param_1,undefined2 *param_2)

{
  undefined ***local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined2 *local_40;
  undefined **local_38;
  longlong local_30;
  undefined **local_28;
  undefined2 *local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) ||
      (*(char *)(param_2 + 2) != '\0')) || (*(char *)((longlong)param_2 + 5) != '\0')) {
    local_48 = &PTR_DAT_26d084260;
    local_40 = param_2 + 1;
    local_38 = &PTR_DAT_26d083fe0;
    local_30 = (longlong)param_2 + 3;
    local_28 = &PTR_DAT_26d083ae0;
    local_20 = param_2 + 2;
    local_18 = &PTR_DAT_26d084920;
    local_10 = (longlong)param_2 + 5;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined1 (*) [16])(param_2 + 0x44) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06da20; Name: FUN_26d06da20; Status: ok */

void FUN_26d06da20(undefined8 param_1,undefined4 *param_2)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined **local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d090160;
    local_20 = (longlong)param_2 + 2;
    local_18 = &PTR_DAT_26d0842e0;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x12) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x16) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x1a) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06dab0; Name: FUN_26d06dab0; Status: ok */

void FUN_26d06dab0(longlong *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*(longlong *)(param_2 + 8) != 0) && (param_1 != (longlong *)0x0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 8) = 0;
  }
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    **(longlong **)(PTR_PTR_26d0901d0 + 8) = **(longlong **)(PTR_PTR_26d0901d0 + 8) + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06dff0; Name: FUN_26d06dff0; Status: ok */

void FUN_26d06dff0(longlong *param_1,undefined2 *param_2)

{
  undefined ***local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined2 *local_40;
  undefined *local_38;
  undefined2 *local_30;
  undefined **local_28;
  longlong local_20;
  undefined **local_18;
  undefined2 *local_10;
  
  if ((param_1 != (longlong *)0x0) && (*(longlong *)(param_2 + 4) != 0)) {
    (**(code **)(*param_1 + 0xb0))();
    *(undefined8 *)(param_2 + 4) = 0;
  }
  if ((((*(char *)(param_2 + 1) != '\0') || (*(char *)(param_2 + 8) != '\0')) ||
      (*(char *)((longlong)param_2 + 0x11) != '\0')) || (*(char *)(param_2 + 0x3c) != '\0')) {
    local_40 = param_2 + 1;
    local_48 = &PTR_DAT_26d0847a0;
    local_38 = PTR_PTR_26d090188;
    local_30 = param_2 + 8;
    local_28 = &PTR_DAT_26d083ba0;
    local_20 = (longlong)param_2 + 0x11;
    local_10 = param_2 + 0x3c;
    local_18 = &PTR_DAT_26d0847a0;
    local_58 = &local_48;
    local_50 = 4;
    FUN_26d015ae0(&local_58);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[8] = 0;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0;
  return;
}


/* Address: 26d06e0f0; Name: FUN_26d06e0f0; Status: ok */

void FUN_26d06e0f0(undefined8 param_1,undefined4 *param_2)

{
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  longlong local_20;
  undefined *local_18;
  longlong local_10;
  
  if ((*(char *)((longlong)param_2 + 2) != '\0') || (*(char *)((longlong)param_2 + 3) != '\0')) {
    local_30 = 2;
    local_28 = PTR_PTR_26d0901f8;
    local_20 = (longlong)param_2 + 2;
    local_18 = PTR_PTR_26d090210;
    local_10 = (longlong)param_2 + 3;
    local_38 = &local_28;
    FUN_26d015ae0(&local_38);
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 6) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 10) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0xe) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_2 + 0x12) = (undefined1  [16])0x0;
  return;
}


/* Address: 26d06e180; Name: FUN_26d06e180; Status: ok */

void FUN_26d06e180(undefined8 param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_26d090130;
  if (param_2[2] != '\0') {
    iVar2 = FUN_26d07a3f0(PTR_DAT_26d090130);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar2);
    }
    *(longlong *)PTR_DAT_26d083da8 = *(longlong *)PTR_DAT_26d083da8 + -1;
    param_2[2] = 0;
    FUN_26d07a560(puVar1);
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}

