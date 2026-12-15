// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c，读写参数对象字段。
// 名称：FUN_ram_02e30c0c
// 地址：0x2e30c0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e30c0c(undefined4 *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = 0;
  FUN_ram_02e2c16c();
  return;
}
