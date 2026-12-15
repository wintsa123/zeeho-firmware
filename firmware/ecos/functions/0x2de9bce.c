// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x6d646174、0x6d646175。
// 名称：FUN_ram_02de9bce
// 地址：0x2de9bce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de9bce(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  while( true ) {
    if (param_2 < 8) {
      return 0;
    }
    pbVar5 = param_1 + 4;
    iVar2 = 0;
    uVar4 = 0;
    pbVar3 = param_1;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar6 = (uint)bVar1 + uVar4 * 0x100;
      iVar2 = (iVar2 << 8 | uVar4 << 0x18) + (uint)(uVar6 < bVar1);
      uVar4 = uVar6;
    } while (pbVar3 != pbVar5);
    if (((uVar6 != 1) && (iVar2 == 0)) && (uVar6 < 8)) {
      return 0;
    }
    uVar4 = 0;
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar4 = (uint)bVar1 + uVar4 * 0x100;
    } while (pbVar5 != param_1 + 8);
    if ((uVar6 == 1) && (iVar2 == 0)) {
      if (param_2 - 8 < 8) {
        return 0;
      }
      uVar6 = 0;
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        uVar6 = (uint)bVar1 + uVar6 * 0x100;
      } while (pbVar5 != param_1 + 0x10);
      iVar2 = 0x10;
    }
    else {
      iVar2 = 8;
    }
    if (uVar4 == 0x6d646174) break;
    if (uVar4 < 0x6d646175) {
      if (uVar4 == 0x66726565) {
        return 1;
      }
      if (uVar4 == 0x66747970) {
        return 1;
      }
    }
    else {
      if (uVar4 == 0x6d6f6f76) {
        return 1;
      }
      if (uVar4 == 0x77696465) {
        return 1;
      }
    }
    if (param_2 < uVar6 + 8) {
      return 0;
    }
    param_1 = pbVar5 + (uVar6 - iVar2);
    param_2 = param_2 - uVar6;
  }
  return 1;
}
