// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c036、FUN_ram_02e2c0a2。
// 名称：FUN_ram_02e2f54c
// 地址：0x2e2f54c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f54c(uint param_1)

{
  FUN_ram_02e2c036();
  _DAT_ram_9c00802c = param_1 & 7 | _DAT_ram_9c00802c & 0xfffffff8;
  FUN_ram_02e2c0a2();
  return;
}
