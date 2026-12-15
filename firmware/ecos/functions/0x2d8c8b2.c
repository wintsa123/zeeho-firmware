// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0x3ff。
// 名称：FUN_ram_02d8c8b2
// 地址：0x2d8c8b2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8c8b2(int param_1,undefined1 *param_2)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = (int)*(short *)(param_1 + 0x3e);
  sVar1 = *(short *)(param_1 + 0x3c);
  puVar4 = (undefined1 *)(((*(int *)(param_1 + 0x30) + iVar6) * 0x400 | 0x40000000U) + (int)sVar1);
  puVar5 = puVar4 + 0x20;
  do {
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (puVar4 != puVar5);
  uVar3 = (int)sVar1 + 0x20;
  if (0x3ff < uVar3) {
    iVar6 = iVar6 + 1;
    if (iVar6 == *(int *)(param_1 + 0x34)) {
      iVar6 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
  }
  *(short *)(param_1 + 0x3c) = (short)uVar3;
  *(short *)(param_1 + 0x3e) = (short)iVar6;
  return iVar6;
}
