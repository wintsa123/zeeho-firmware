// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80034eb4、FUN_800358b4、FUN_800346fc、FUN_800355f4，操作全局量 LAB_80105bc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_80035ac0
// 地址：0x80035ac0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105ac0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
int FUN_80035ac0(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;

  param_1 = param_1 & 0xff;
  if (bRam80208344 == 2) {
    FUN_80034eb4(param_1,1);
    uRam8020835e = 0;
    while (iVar4 = FUN_800358b4(param_1,2), iVar4 != 0) {
      bVar1 = *(byte *)(param_1 * 2 + -0x7fdf7ca7);
      if (9 < bVar1) break;
      *(byte *)(param_1 * 2 + -0x7fdf7ca7) = bVar1 + 1;
    }
  }
  else if (bRam80208344 < 3) {
    if (bRam80208344 != 1) {
      return 1;
    }
    FUN_800346fc(param_1);
    while (iVar2 = FUN_800358b4(param_1,1), iVar4 = 0, iVar2 != 0) {
      iVar4 = (param_1 + 0x334) * 2;
      bVar1 = *(byte *)(iVar4 + -0x7fdf8310);
      if (1 < bVar1) {
        uVar3 = 0;
        goto LAB_80105bc8;
      }
      *(byte *)(iVar4 + -0x7fdf8310) = bVar1 + 1;
    }
  }
  else if (bRam80208344 == 3) {
    FUN_800346fc(param_1);
    while (iVar2 = FUN_800355f4(param_1,1), iVar4 = 0, iVar2 != 0) {
      bVar1 = *(byte *)(param_1 * 3 + -0x7fdf7cad);
      if (1 < bVar1) {
        uVar3 = 1;
        goto LAB_80105bc8;
      }
      *(byte *)(param_1 * 3 + -0x7fdf7cad) = bVar1 + 1;
    }
  }
  else {
    if (bRam80208344 != 4) {
      return 1;
    }
    FUN_80034eb4(param_1,0);
    while (iVar2 = FUN_800355f4(param_1,2), iVar4 = 0, iVar2 != 0) {
      bVar1 = *(byte *)(param_1 * 3 + -0x7fdf7cac);
      if (1 < bVar1) {
        uVar3 = 2;
LAB_80105bc8:
        *(undefined1 *)(param_1 + 0x8020835c) = uVar3;
        bRam80208344 = 5;
        return iVar2;
      }
      *(byte *)(param_1 * 3 + -0x7fdf7cac) = bVar1 + 1;
    }
  }
  bRam80208344 = bRam80208344 + 1;
  return iVar4;
}
