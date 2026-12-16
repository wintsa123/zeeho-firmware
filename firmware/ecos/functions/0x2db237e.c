// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02db237e
// 地址：0x2db237e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db237e(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 3) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0x100) {
    return 0xffffffff;
  }
  while (*(int *)(param_1 + 4) != 2) {
    FUN_ram_02d1aff2(1);
  }
  return 0;
}
