// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f52060，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f522bc
// 地址：0xf522bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f522bc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((_DAT_00f999e0 & 0x50000) == 0) {
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x148);
  iVar3 = 0x100;
  do {
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      FUN_00f52060(puVar2 + -3);
    }
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 3;
  } while (iVar3 != 0);
  return;
}
