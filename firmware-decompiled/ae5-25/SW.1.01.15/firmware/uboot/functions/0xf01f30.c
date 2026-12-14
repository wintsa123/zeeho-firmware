// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x1f80000，返回处理结果。
// 名称：FUN_00f01f30
// 地址：0xf01f30
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f01f30(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  do {
    uVar1 = iVar4 * 4;
    uVar5 = iVar4 + 3;
    iVar4 = iVar4 + 1;
    uVar2 = uVar2 | (param_2 >> (uVar1 & 0xff) & 1) << (uVar5 & 0xff);
    uVar3 = uVar3 | (param_2 >> (uVar1 + 1 & 0xff) & 1) << (uVar5 & 0xff);
  } while (iVar4 != 6);
  _DAT_9c000108 = uVar2 | 0x1f80000;
  _DAT_9c000114 = uVar3 | 0x1f80000;
  return 0;
}
