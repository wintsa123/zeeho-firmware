// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a、FUN_ram_02debc0c、FUN_ram_02e6c11e，操作全局量 LAB_ram_02deed52、LAB_ram_02deed08，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dee8f4
// 地址：0x2dee8f4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dee8f4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;

  iVar6 = param_1 + 0xa28;
  *(int *)(param_1 + 0x980) = *(int *)(param_1 + 0x980) + 1;
  *(undefined4 *)(param_1 + 0xa28) = 0;
  iVar1 = FUN_ram_02dec63a(param_1,4,iVar6);
  if (iVar1 == 2) goto LAB_ram_02deed52;
  if (9 < *(int *)(param_1 + 0x980)) {
    return 0x15;
  }
  if (*(int *)(param_1 + 0xa28) == 0) {
    if (*(int *)(param_1 + 0x980) != 0) {
      return 7;
    }
    *(int *)(param_1 + 0xa28) = *(int *)(param_1 + 0x828) - *(int *)(param_1 + 0x830);
  }
  iVar1 = FUN_ram_02dec63a(param_1,4,param_1 + 0xa2c);
  if (iVar1 == 2) goto LAB_ram_02deed52;
  uVar2 = *(uint *)(param_1 + 0xa2c);
  iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  *(char *)(iVar1 + 0x84b) = (char)uVar2;
  *(char *)(iVar1 + 0x84a) = (char)(uVar2 >> 8);
  *(char *)(iVar1 + 0x849) = (char)(uVar2 >> 0x10);
  *(char *)(iVar1 + 0x848) = (char)(uVar2 >> 0x18);
  *(uint *)(param_1 + 0xa30) = uVar2 >> 0x18;
  if (*(int *)(param_1 + 0xa28) == 1) {
    *(undefined4 *)(param_1 + 0xa40) = 0;
    *(undefined4 *)(param_1 + 0xa44) = 0;
    iVar1 = FUN_ram_02dec63a(param_1,4,iVar6);
    if (iVar1 == 2) goto LAB_ram_02deed52;
    iVar1 = *(int *)(param_1 + 0xa28);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02dec63a(param_1,4,iVar6);
      if (iVar1 == 2) goto LAB_ram_02deed52;
      if (*(int *)(param_1 + 0xa28) == 0) {
        if (*(int *)(param_1 + 0x980) != 0) {
          return 7;
        }
        *(int *)(param_1 + 0xa28) = *(int *)(param_1 + 0x828) - *(int *)(param_1 + 0x830);
      }
      *(undefined4 *)(param_1 + 0xa40) = *(undefined4 *)(param_1 + 0xa28);
      *(undefined4 *)(param_1 + 0xa44) = 0;
    }
    else {
      if (*(int *)(param_1 + 0xa2c) != 0x6d646174) {
        return 8;
      }
      iVar6 = FUN_ram_02dec63a(param_1,4,iVar6);
      if (iVar6 == 2) goto LAB_ram_02deed52;
      *(int *)(param_1 + 0xa44) = iVar1;
      *(undefined4 *)(param_1 + 0xa40) = *(undefined4 *)(param_1 + 0xa28);
    }
    iVar1 = 0x10;
  }
  else {
    *(int *)(param_1 + 0xa40) = *(int *)(param_1 + 0xa28);
    *(undefined4 *)(param_1 + 0xa44) = 0;
    iVar1 = 8;
  }
  iVar6 = *(int *)(param_1 + 0x980);
  uVar2 = *(uint *)(param_1 + 0xa40);
  uVar3 = *(uint *)(param_1 + 0xa44);
  puVar4 = (uint *)(param_1 + (iVar6 + 0x42) * 0x20);
  *puVar4 = uVar2;
  puVar4[1] = uVar3;
  iVar5 = param_1 + iVar6 * 0x20;
  *(uint *)(iVar5 + 0x850) = uVar2 - iVar1;
  *(uint *)(iVar5 + 0x854) = uVar3 - (uVar2 < uVar2 - iVar1);
  *(undefined4 *)(param_1 + 0xa28) = 0;
  *(undefined4 *)(param_1 + 0xa40) = 0;
  uVar2 = *(uint *)(param_1 + 0xa2c);
  *(undefined4 *)(param_1 + 0xa44) = 0;
  if (uVar2 == 0x6e64726d) {
    pcVar7 = FUN_ram_02decdc8;
  }
  else if (uVar2 < 0x6e64726e) {
    if (uVar2 == 0x66747970) {
      pcVar7 = FUN_ram_02decbce;
    }
    else if (uVar2 < 0x66747971) {
      if (uVar2 == 0x64696e66) {
        pcVar7 = FUN_ram_02de916c;
      }
      else if (uVar2 < 0x64696e67) {
        if (uVar2 == 0x6368706c) {
          pcVar7 = FUN_ram_02ded098;
        }
        else if (uVar2 == 0x636f3634) {
          pcVar7 = FUN_ram_02deca88;
        }
        else {
LAB_ram_02deed08:
          uVar2 = *(uint *)(param_1 + 0x6a8);
          *(uint *)(param_1 + 0x6a8) = uVar2 + 1;
          if (99 < uVar2) {
            return 3;
          }
          pcVar7 = (code *)&UNK_ram_02dec476;
        }
      }
      else if (uVar2 == 0x65647473) {
        pcVar7 = (code *)&UNK_ram_02decf40;
      }
      else if (uVar2 == 0x66726565) {
        pcVar7 = FUN_ram_02dec5ec;
      }
      else {
        if (uVar2 != 0x64726566) goto LAB_ram_02deed08;
        pcVar7 = FUN_ram_02dec824;
      }
    }
    else if (uVar2 == 0x6d646961) {
      *(int *)(param_1 + 0x6b4) = iVar6;
      pcVar7 = FUN_ram_02de9158;
    }
    else if (uVar2 < 0x6d646962) {
      if (uVar2 == 0x6d646174) {
        pcVar7 = FUN_ram_02dec562;
      }
      else if (uVar2 == 0x6d646864) {
        pcVar7 = FUN_ram_02dee74c;
      }
      else {
        if (uVar2 != 0x68646c72) goto LAB_ram_02deed08;
        pcVar7 = FUN_ram_02dee486;
      }
    }
    else if (uVar2 == 0x6d6f6f76) {
      pcVar7 = FUN_ram_02de9130;
      *(int *)(param_1 + 0x9d4) = *(int *)(param_1 + 0x9d4) + 1;
    }
    else if (uVar2 == 0x6d766864) {
      pcVar7 = (code *)&UNK_ram_02dee102;
    }
    else {
      if (uVar2 != 0x6d696e66) goto LAB_ram_02deed08;
      pcVar7 = FUN_ram_02de9162;
    }
  }
  else if (uVar2 == 0x7374737a) {
    pcVar7 = (code *)&UNK_ram_02decaa0;
  }
  else if (uVar2 < 0x7374737b) {
    if (uVar2 == 0x7374636f) {
      pcVar7 = FUN_ram_02dec9ba;
    }
    else if (uVar2 < 0x73746370) {
      if (uVar2 == 0x736d6864) {
        pcVar7 = FUN_ram_02dec528;
      }
      else {
        if (uVar2 != 0x7374626c) goto LAB_ram_02deed08;
        pcVar7 = (code *)&UNK_ram_02de9712;
      }
    }
    else if (uVar2 == 0x73747364) {
      pcVar7 = (code *)&UNK_ram_02df9988;
    }
    else if (uVar2 == 0x73747373) {
      pcVar7 = FUN_ram_02dece6a;
    }
    else {
      if (uVar2 != 0x73747363) goto LAB_ram_02deed08;
      pcVar7 = (code *)&UNK_ram_02dec71e;
    }
  }
  else if (uVar2 == 0x746b6864) {
    pcVar7 = (code *)&UNK_ram_02dee238;
  }
  else if (uVar2 < 0x746b6865) {
    if (uVar2 == 0x73756270) {
      pcVar7 = FUN_ram_02de9176;
    }
    else if (uVar2 == 0x73756274) {
      pcVar7 = FUN_ram_02de9180;
    }
    else {
      if (uVar2 != 0x73747473) goto LAB_ram_02deed08;
      pcVar7 = (code *)&UNK_ram_02deccc8;
    }
  }
  else if (uVar2 == 0x75647461) {
    pcVar7 = (code *)&UNK_ram_02ded406;
  }
  else if (uVar2 == 0x766d6864) {
    pcVar7 = FUN_ram_02dec4ee;
  }
  else {
    if (uVar2 != 0x7472616b) goto LAB_ram_02deed08;
    *(int *)(param_1 + 0x6b0) = iVar6;
    if (*(int *)(param_1 + 0x9d0) != 0) {
      FUN_ram_02debc0c(param_1);
    }
    pcVar7 = FUN_ram_02de913a;
    *(int *)(param_1 + 0x9d0) = *(int *)(param_1 + 0x9d0) + 1;
  }
  if (((*(int *)(param_1 + 0x6ac) != 0) && (*(int *)(param_1 + 0x9d4) != 0)) &&
     (iVar1 = FUN_ram_02e6c11e(param_1 + 0x848,&DAT_ram_02ea6fb8,4), iVar1 != 0)) {
    return 0x19;
  }
  iVar1 = (*pcVar7)(param_1);
  if (iVar1 != 2) {
    return iVar1;
  }
LAB_ram_02deed52:
  if (((*(int *)(param_1 + 0x9d4) == 0) ||
      (iVar1 = FUN_ram_02e6c11e(param_1 + 0x848,&DAT_ram_02ea6fb8,4), iVar1 == 0)) ||
     (*(int *)(param_1 + 0x6ac) == 0)) {
    return 2;
  }
  return 0x19;
}
