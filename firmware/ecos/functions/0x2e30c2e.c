// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e30c2e
// 地址：0x2e30c2e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e30c2e(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c150098 = _DAT_ram_9c150098 & 0xfff8ffff | (param_1 & 7) << 0x10;
  FUN_ram_02e2c16c();
  return;
}
