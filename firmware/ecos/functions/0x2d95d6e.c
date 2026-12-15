// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2d400、0x1e0、0x1e8。
// 名称：FUN_ram_02d95d6e
// 地址：0x2d95d6e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d95d6e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2d400);
  *(undefined4 *)(iVar1 + 0x1e0) = *(undefined4 *)(iVar1 + 0x1e8);
  *(undefined4 *)(iVar1 + 0x1e4) = *(undefined4 *)(iVar1 + 0x1ec);
  *(undefined4 *)(iVar1 + 0x1e8) = *(undefined4 *)(iVar1 + 0x1d8);
  *(undefined4 *)(iVar1 + 0x1ec) = *(undefined4 *)(iVar1 + 0x1dc);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x2d260);
  *(undefined2 *)(param_1 + 0x2d388) = *(undefined2 *)(param_1 + 0x2d268);
  return;
}
