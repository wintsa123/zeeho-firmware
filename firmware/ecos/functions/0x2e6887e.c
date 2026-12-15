// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68de4、FUN_ram_02e68f7e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6887e
// 地址：0x2e6887e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6887e(int param_1)

{
  if (*(int *)(param_1 + 0x4c) == 0x10) {
    FUN_ram_02e68de4();
  }
  FUN_ram_02e68f7e(param_1);
  return;
}
