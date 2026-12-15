// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e69458、FUN_ram_02e7088c，读写参数对象字段。
// 名称：FUN_ram_02e708a2
// 地址：0x2e708a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e708a2(int param_1)

{
  FUN_ram_02e69458(param_1 + 0x1c);
  FUN_ram_02e7088c(param_1);
  return;
}
