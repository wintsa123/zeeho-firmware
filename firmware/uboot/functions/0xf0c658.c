// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f57fa0、FUN_00f0b0d4、FUN_00f0b11c、FUN_00f19658、FUN_00f0af98，使用字符串 "exit not allowed from main input shell. "，并访问全局量 LAB_00f0c67c，根据条件分支处理。
// 名称：FUN_00f0c658
// 地址：0xf0c658
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f0c658(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 local_54;
  undefined1 local_53;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  uint local_24;

  iVar4 = 0;
  FUN_00f57fa0(&local_50,0,0x14);
LAB_00f0c67c:
  local_34 = 0;
  local_3c = 0;
  local_24 = param_2;
  local_38 = FUN_00f0b0d4();
  local_30 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = local_38;
  FUN_00f0b11c(&local_3c);
  _DAT_00f830a4 = (undefined *)FUN_00f19658(&DAT_00f61c76);
  if (_DAT_00f830a4 == (undefined *)0x0) {
    _DAT_00f830a4 = &DAT_00f61c7a;
  }
  FUN_00f57fa0(0xf830d4,0,0x100);
  local_53 = 0;
  local_54 = 4;
  FUN_00f0af98(&local_54,3);
  FUN_00f0af98(&DAT_00f61c7e,3);
  FUN_00f0af98(&DAT_00f61c83,1);
  FUN_00f0af98(_DAT_00f830a4,2);
  if ((param_2 & 6) != 2) {
    FUN_00f0af98(&DAT_00f61c88,0);
  }
  param_1[2] = 1;
LAB_00f0c738:
  do {
    do {
      uVar1 = (*(code *)param_1[3])(param_1);
      if (uVar1 == 0xffffffff) {
        iVar5 = -1;
LAB_00f0cc1c:
        if (local_2c != 0) {
          FUN_00f0afb8();
          _DAT_00f828a0 = 0;
        }
        iVar2 = local_2c;
        if (local_2c != 0) goto LAB_00f0cb88;
        FUN_00f0b1f0(&local_50,&local_3c);
        FUN_00f0b1a8(&local_3c,1);
        uVar3 = local_38;
        iVar4 = FUN_00f0be6c(local_38);
        FUN_00f0afc4(uVar3,0);
        if (iVar4 != -2) {
          if (iVar4 == -1) {
            _DAT_00f828a0 = 0;
          }
          goto LAB_00f0cbd8;
        }
        FUN_00f0af48(&local_50);
        FUN_00f1a278(local_50);
        local_50 = iVar2;
        local_48 = iVar2;
        iVar4 = 0;
        if ((undefined1 *)param_1[4] != &LAB_00f0af8c) goto LAB_00f0cc0c;
        FUN_00f19ce4("exit not allowed from main input shell.\n");
        goto LAB_00f0cbf4;
      }
      uVar6 = (uint)*(byte *)(uVar1 + 0xf830d4);
      if (param_1[1] == 0) goto LAB_00f0cb78;
      if (uVar1 == 10) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(code *)param_1[4])(param_1);
      }
      if (uVar6 == 0) {
LAB_00f0c8cc:
        FUN_00f0b854(&local_50,uVar1,local_44);
        goto LAB_00f0c738;
      }
      if (uVar6 - 1 < 2) {
        if (local_44 != 0) goto LAB_00f0c8cc;
        if (uVar6 != 2) goto LAB_00f0c7e0;
        iVar2 = FUN_00f0b1f0(&local_50,&local_3c);
        if (iVar2 != 0) goto LAB_00f0cb78;
        if (uVar1 == 10) {
          FUN_00f0b1a8(&local_3c,1);
          goto LAB_00f0c7f4;
        }
        goto LAB_00f0c738;
      }
LAB_00f0c7e0:
      if (uVar1 == 10) {
LAB_00f0c7f4:
        if ((local_44 == 0) && (local_30 == 0)) {
          iVar5 = 0;
          goto LAB_00f0cc1c;
        }
      }
    } while (uVar6 == 2);
    if (uVar1 == 0x26) {
      FUN_00f0b1f0(&local_50,&local_3c);
      if (iVar5 == 0x26) {
        (*(code *)param_1[3])(param_1);
        uVar3 = 2;
        goto LAB_00f0cb0c;
      }
      break;
    }
    if (0x26 < uVar1) {
      if (uVar1 == 0x3b) {
        FUN_00f0b1f0(&local_50,&local_3c);
        uVar3 = 1;
LAB_00f0cb0c:
        FUN_00f0b1a8(&local_3c,uVar3);
      }
      else {
        if (0x3b < uVar1) {
          if (uVar1 == 0x5c) {
            if (iVar5 != -1) {
              FUN_00f0b854(&local_50,0x5c,local_44);
              uVar1 = (*(code *)param_1[3])(param_1);
              goto LAB_00f0c8cc;
            }
          }
          else if ((uVar1 == 0x7c) && (FUN_00f0b1f0(&local_50,&local_3c), iVar5 == 0x7c)) {
            (*(code *)param_1[3])(param_1);
            uVar3 = 3;
            goto LAB_00f0cb0c;
          }
          break;
        }
        if (uVar1 != 0x27) break;
        local_40 = 1;
        while (iVar5 = (*(code *)param_1[3])(param_1), iVar5 != 0x27 && iVar5 != -1) {
          if (param_1[1] == 0) goto LAB_00f0cb78;
          FUN_00f0b7dc(&local_50);
        }
LAB_00f0cb44:
        if (iVar5 == -1) break;
      }
      goto LAB_00f0c738;
    }
    if (uVar1 != 0x22) {
      if (uVar1 < 0x23) {
        if (uVar1 == 4) {
          local_40 = 1;
          while (iVar5 = (*(code *)param_1[3])(param_1), iVar5 != 4 && iVar5 != -1) {
            if (param_1[1] == 0) goto LAB_00f0cb78;
            FUN_00f0b7dc(&local_50);
          }
          goto LAB_00f0cb44;
        }
        break;
      }
      if (uVar1 != 0x23) {
        if (uVar1 != 0x24) break;
        uVar1 = (*(code *)param_1[4])(param_1);
        if (((&DAT_00f5df90)[uVar1 & 0xff] & 3) == 0) {
          if (uVar1 == 0x3f) {
            *(int *)(local_3c + 0x10) = *(int *)(local_3c + 0x10) + 1;
            FUN_00f0b7dc(&local_50,3);
            FUN_00f0b7dc(&local_50,0x24);
            FUN_00f0b7dc(&local_50,0x3f);
            FUN_00f0b7dc(&local_50,3);
            (*(code *)param_1[3])(param_1);
            goto LAB_00f0c738;
          }
          if (uVar1 != 0x7b) {
            uVar1 = 0x24;
            goto LAB_00f0c8cc;
          }
          FUN_00f0b7dc(&local_50,3);
          *(int *)(local_3c + 0x10) = *(int *)(local_3c + 0x10) + 1;
          (*(code *)param_1[3])(param_1);
          while (iVar5 = (*(code *)param_1[3])(param_1), iVar5 != 0x7d && iVar5 != -1) {
            FUN_00f0b7dc(&local_50,iVar5);
          }
          if (iVar5 != 0x7d) break;
        }
        else {
          FUN_00f0b7dc(&local_50,3);
          *(int *)(local_3c + 0x10) = *(int *)(local_3c + 0x10) + 1;
          while ((uVar1 = (*(code *)param_1[4])(param_1), ((&DAT_00f5df90)[uVar1 & 0xff] & 7) != 0
                 || (uVar1 == 0x5f))) {
            (*(code *)param_1[3])(param_1);
            FUN_00f0b7dc(&local_50,uVar1);
          }
        }
        FUN_00f0b7dc(&local_50,3);
        goto LAB_00f0c738;
      }
      if ((local_4c != 0) || (local_44 != 0)) {
        uVar1 = 0x23;
        goto LAB_00f0c8cc;
      }
      while (iVar5 = (*(code *)param_1[4])(param_1), iVar5 != 10 && iVar5 != -1) {
        (*(code *)param_1[3])(param_1);
      }
      goto LAB_00f0c738;
    }
    local_40 = 1;
    bVar7 = 1 < local_44;
    local_44 = 1 - local_44;
    if (bVar7) {
      local_44 = 0;
    }
  } while( true );
  FUN_00f0afb8();
LAB_00f0cb78:
  iVar5 = 1;
  _DAT_00f828a0 = 0;
LAB_00f0cb88:
  if (local_2c != 0) {
    FUN_00f1a278(local_28);
    FUN_00f0af48(&local_50);
  }
  if (param_1[1] == 0) {
    FUN_00f19ce4("<INTERRUPT>\n");
  }
  *param_1 = 0;
  param_1[1] = 1;
  local_40 = 0;
  local_44 = 0;
  FUN_00f0afc4(local_38);
LAB_00f0cbd8:
  FUN_00f0af48(&local_50);
  FUN_00f1a278(local_50);
  local_50 = 0;
  local_48 = 0;
LAB_00f0cbf4:
  if ((iVar5 == -1) || ((param_2 & 1) != 0)) {
LAB_00f0cc0c:
    return iVar4 != 0;
  }
  goto LAB_00f0c67c;
}
