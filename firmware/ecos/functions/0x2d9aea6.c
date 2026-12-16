// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9ad54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9aea6
// 地址：0x2d9aea6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9aea6(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d4);
  if (*(int *)(iVar1 + 0x50) == *(int *)(iVar1 + 0x48)) {
    *(undefined4 *)(iVar1 + 0x2d3a0) = 0;
  }
  FUN_ram_02d9ad54();
  return;
}
