/* Annotated reverse-engineering evidence. Not buildable original source. */
/* Original VA: 26cf74b10 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PienzInstallContextCallbacks(PienzJniScope *param_1,char param_2)

{
  undefined8 *puVar1;
  longlong *_Memory;
  char *pcVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  JNIEnv_ *env;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined1 auVar10 [16];
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  char *local_80;
  JNINativeMethod local_78;
  char *local_60;
  char *local_58;
  code *local_50;
  char *local_48;
  char *local_40;
  code *local_38;
  
  if ((param_2 == '\0') && (DAT_26d166760 == 0)) {
    return;
  }
  env = PienzEnsureScopedJniEnvironment(param_1);
  if (env == (JNIEnv_ *)0x0) {
    return;
  }
  if ((DAT_26d166780 == '\0') &&
     (cVar3 = FUN_26d014560(env,&DAT_26d166780,&DAT_26d166780,&DAT_26d09c4e0), cVar3 == '\0')) {
    return;
  }
  if (DAT_26d1666c8 == '\0') {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = PTR_s_nativeAvailable_26d08dbd0;
    local_78._0_16_ = vpinsrq_avx(auVar10,0x26d1422e8,1);
    local_78.fnPtr = PienzContext_nativeAvailable;
    local_60 = "nativeInvoke";
    local_58 = 
    "(IIILse/krka/kahlua/vm/KahluaTable;Ljava/lang/Object;Ljava/lang/Object;ZLjava/lang/String;)V";
    local_50 = PienzContext_nativeInvoke;
    local_48 = "nativeBegin";
    local_40 = 
    "(IIILse/krka/kahlua/vm/KahluaTable;Ljava/lang/Object;Ljava/lang/Object;ZLjava/lang/Object;)V";
    local_38 = PienzContext_nativeBegin;
    iVar6 = (*env->functions->RegisterNatives)(env,DAT_26d166798,&local_78,3);
    local_88 = 0x21;
    local_80 = "PienZ context native registration";
    cVar3 = FUN_26d019e40(env,&local_88);
    if ((iVar6 != 0) || (cVar3 != '\0')) {
      iVar6 = (*env->functions->UnregisterNatives)(env,DAT_26d166798);
      local_88 = 0x2a;
      local_80 = "PienZ context native registration rollback";
      bVar5 = FUN_26d019e40(env,&local_88);
      DAT_26d166760 = iVar6 != 0 | bVar5;
      return;
    }
    DAT_26d166760 = 1;
    DAT_26d1666c8 = '\x01';
    iVar6 = FUN_26d07a3f0(&DAT_26d1666d0);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_26d07e690(iVar6);
    }
    DAT_26d1666d8 = '\x01';
    FUN_26d07a560(&DAT_26d1666d0);
  }
  if (DAT_26d166761 == '\0') {
    local_88 = 0x1211;
    local_78.name = (char *)0x0;
    local_78.signature = (char *)0x0;
    local_80 = 
    "local api = PienZContextMenu\r\nlocal WORLD, INVENTORY = api.WORLD, api.INVENTORY\r\nlocal SINGLE, EXPLICIT_BATCH, TARGET_INDEPENDENT = api.SINGLE, api.EXPLICIT_BATCH, api.TARGET_INDEPENDENT\nlocal menus = setmetatable({}, {__mode = \"kv\"})\n\r\n-- Simple game-API actions belong here. Batch behavior must be opted into per action.\r\nlocal luaActions = {{\r\n\tsurface = INVENTORY,\r\n\tselection = EXPLICIT_BATCH,\r\n\tlabel = \"Delete\",\r\n\tavailable = function(event) return api.canDelete(event.items) end,\r\n\tinvoke = function(event) api.delete(event.items, event.player, event.identity) end,\r\n}}\r\n\r\nlocal function oneWorldObject(objects)\r\n\tif type(objects) ~= \"table\" or #objects ~= 1 then return nil end\r\n\treturn objects[1]\r\nend\r\n\r\nlocal function oneInventoryItem(items)\r\n\tif type(items) ~= \"table\" or #items ~= 1 then return nil end\r\n\treturn items[1]\r\nend\r\n\r\nlocal function oneTarget(surface, selection)\r\n\tif surface == WORLD then return oneWorldObject(selection) end\r\n\treturn oneInventoryItem(selection)\r\nend\r\n\r\nlocal function selectLua(_, action, event, argument)\r\n\tlocal selectedNow = oneTarget(event.surface, event.selection)\r\n\tlocal policy = action.selection or SINGLE\r\n\tif api.valid ~= nil and api.valid(event.identity, event.player) and (policy == EXPLICIT_BATCH or policy == TARGET_INDEPENDENT or (event.target ~= nil and selectedNow == event.target)) and action.available(event) then\n\t\taction.invoke(event, argument)\r\n\tend\r\nend\r\n\r\nlocal function selectNative(_, action, event, argument)\r\n\tlocal selectedNow = oneTarget(event.surface, event.selection)\r\n\tif api.valid ~= nil and api.valid(event.identity, event.player) and (action.selection == EXPLICIT_BATCH or action.selection == TARGET_INDEPENDENT or (event.target ~= nil and selectedNow == event.target)) then\n\t\tapi.invoke(action.id, event.surface, event.player, event.menu, event.selection, event.target, event.test, argument, event.identity)\r\n\tend\r\nend\r\n\r\n-- Native choice actions open their floating picker after activation.\r\nlocal function addAction(menu, action, event)\r\n\tlocal descriptor = action...." /* TRUNCATED STRING LITERAL */
    ;
    FUN_26d019ef0(&local_78,env,&local_88,"PienZ context menu source");
    pcVar2 = local_78.name;
    if (local_78.name == (char *)0x0) {
      return;
    }
    local_88 = 0x20;
    local_80 = "PienZ context menu configuration";
    cVar3 = FUN_26d019dc0(env,&local_88);
    if ((cVar3 != '\0') || (DAT_26d1667a8 == 0)) {
LAB_26cf75178:
      if ((longlong *)local_78.signature == (longlong *)0x0) {
        return;
      }
      if (local_78.name != (char *)0x0) {
        (**(code **)(*(longlong *)local_78.signature + 0xb8))();
        return;
      }
      return;
    }
    FUN_26d058510(env,DAT_26d1667a0,DAT_26d1667a8,pcVar2,2);
    local_88 = 0x20;
    local_80 = "PienZ context menu configuration";
    cVar3 = FUN_26d019e40(env,&local_88);
    if (cVar3 != '\0') goto LAB_26cf75178;
    DAT_26d166761 = '\x01';
    if (((longlong *)local_78.signature != (longlong *)0x0) && (local_78.name != (char *)0x0)) {
      (**(code **)(*(longlong *)local_78.signature + 0xb8))();
    }
  }
  lVar7 = DAT_26d166800;
  if ((((DAT_26d166811 == '\0') || (DAT_26d166810 != param_2)) ||
      (lVar7 = FUN_26d062470(), DAT_26d166800 == 0)) || (999999999 < lVar7 - DAT_26d166800)) {
    DAT_26d166800 = lVar7;
    local_88 = 0x22;
    local_80 = "PienZ context menu synchronization";
    cVar3 = FUN_26d019dc0(env,&local_88);
    if ((cVar3 != '\0') || (DAT_26d1667b8 == 0)) {
      DAT_26d166800 = 0;
      return;
    }
    FUN_26d058510(env,DAT_26d1667b0,DAT_26d1667b8,param_2);
    local_88 = 0x22;
    local_80 = "PienZ context menu synchronization";
    cVar3 = FUN_26d019e40(env,&local_88);
    if (cVar3 != '\0') {
      DAT_26d166800 = 0;
      return;
    }
    DAT_26d166811 = '\x01';
    DAT_26d166810 = param_2;
  }
  FUN_26cf73b20(env,0);
  iVar6 = FUN_26d07a3f0(&DAT_26d1666d0);
  plVar9 = DAT_26d1666a8;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_26d07e690(iVar6);
  }
  DAT_26d1666d8 = param_2;
  if (param_2 != '\0') {
    DAT_26d1666a8 = (longlong *)0x0;
    FUN_26d07a560(&DAT_26d1666d0);
    if (plVar9 != (longlong *)0x0) {
      FUN_26cf72930(env);
      _Memory = DAT_26d166808;
      DAT_26d166808 = plVar9;
      if (_Memory != (longlong *)0x0) {
        puVar1 = (undefined8 *)_Memory[6];
        puVar8 = (undefined8 *)_Memory[5];
        if (puVar1 != puVar8) {
          do {
            if ((undefined8 *)puVar8[0xc] != puVar8 + 0xe) {
              free((undefined8 *)puVar8[0xc]);
            }
            if ((undefined8 *)puVar8[8] != puVar8 + 10) {
              free((undefined8 *)puVar8[8]);
            }
            if ((undefined8 *)puVar8[4] != puVar8 + 6) {
              free((undefined8 *)puVar8[4]);
            }
            if ((undefined8 *)*puVar8 != puVar8 + 2) {
              free((undefined8 *)*puVar8);
            }
            puVar8 = puVar8 + 0x11;
          } while (puVar1 != puVar8);
          puVar8 = (undefined8 *)_Memory[5];
        }
        if (puVar8 != (undefined8 *)0x0) {
          free(puVar8);
        }
        if ((longlong *)_Memory[1] != _Memory + 3) {
          free((longlong *)_Memory[1]);
        }
        free(_Memory);
      }
      local_98 = plVar9[5];
      local_90 = (plVar9[6] - local_98 >> 3) * -0xf0f0f0f0f0f0f0f;
      FUN_26cfda6e0(&local_98,&DAT_26d1666e0);
      *PTR_DAT_26d083120 = 0;
      DAT_26d083198 = 0;
      _DAT_26d083128 = 0;
      if (DAT_26d083168 != DAT_26d083170) {
        DAT_26d083170 = DAT_26d083168;
      }
      DAT_26d166758 = DAT_26d166758 + 1;
      _DAT_26d083190 = 0;
      _DAT_26d0831a0 = 0;
      _DAT_26d0831a8 = 0x101;
      DAT_26d0831aa = 0;
      FUN_26d0317c0(1,1,1,1);
    }
    if (DAT_26d166808 != (longlong *)0x0) {
      lVar7 = *DAT_26d166808;
      local_88 = 0x17;
      local_80 = "Context choice: session";
      cVar3 = FUN_26d019dc0(env,&local_88);
      if ((cVar3 == '\0') && (DAT_26d1667d8 != 0)) {
        cVar3 = FUN_26d058570(env,DAT_26d1667d0,DAT_26d1667d8,lVar7);
        local_88 = 0x17;
        local_80 = "Context choice: session";
        cVar4 = FUN_26d019e40(env,&local_88);
        if ((cVar3 == '\x01') && (cVar4 == '\0')) {
          return;
        }
      }
      FUN_26cf72930(env);
      return;
    }
    return;
  }
  if (DAT_26d1666a8 == (longlong *)0x0) {
LAB_26cf752d0:
    FUN_26d07a560(&DAT_26d1666d0);
    FUN_26cf72930(env);
  }
  else {
    if ((jobject)*DAT_26d1666a8 != (jobject)0x0) {
      (*env->functions->DeleteGlobalRef)(env,(jobject)*DAT_26d1666a8);
      *plVar9 = 0;
      plVar9 = DAT_26d1666a8;
      DAT_26d1666a8 = (longlong *)0x0;
      if (plVar9 == (longlong *)0x0) goto LAB_26cf752d0;
    }
    DAT_26d1666a8 = (longlong *)0x0;
    puVar1 = (undefined8 *)plVar9[6];
    puVar8 = (undefined8 *)plVar9[5];
    if (puVar1 != puVar8) {
      do {
        if ((undefined8 *)puVar8[0xc] != puVar8 + 0xe) {
          free((undefined8 *)puVar8[0xc]);
        }
        if ((undefined8 *)puVar8[8] != puVar8 + 10) {
          free((undefined8 *)puVar8[8]);
        }
        if ((undefined8 *)puVar8[4] != puVar8 + 6) {
          free((undefined8 *)puVar8[4]);
        }
        if ((undefined8 *)*puVar8 != puVar8 + 2) {
          free((undefined8 *)*puVar8);
        }
        puVar8 = puVar8 + 0x11;
      } while (puVar1 != puVar8);
      puVar8 = (undefined8 *)plVar9[5];
    }
    if (puVar8 != (undefined8 *)0x0) {
      free(puVar8);
    }
    if ((longlong *)plVar9[1] != plVar9 + 3) {
      free((longlong *)plVar9[1]);
    }
    free(plVar9);
    FUN_26d07a560(&DAT_26d1666d0);
    FUN_26cf72930(env);
  }
  return;
}

