// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dba4，根据条件分支处理。
// 名称：FUN_ram_02e680d0
// 地址：0x2e680d0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e680d0(int param_1)

{
  if (param_1 == 10) {
    FUN_ram_02e6dba4(0xd);
  }
  FUN_ram_02e6dba4(param_1);
  return;
}
