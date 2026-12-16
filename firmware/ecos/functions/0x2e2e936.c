// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c036、FUN_ram_02e2c0a2，读写参数对象字段。
// 名称：FUN_ram_02e2e936
// 地址：0x2e2e936
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2e936(undefined1 *param_1)

{
  FUN_ram_02e2c036();
  *param_1 = 0;
  FUN_ram_02e2c0a2();
  return;
}
