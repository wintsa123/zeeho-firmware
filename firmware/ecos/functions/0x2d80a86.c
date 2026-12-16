// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d80a86
// 地址：0x2d80a86
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d80a86(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10c) != 0) {
    FUN_ram_02d1b5be();
  }
  FUN_ram_02d1b5be(param_1);
  return;
}
