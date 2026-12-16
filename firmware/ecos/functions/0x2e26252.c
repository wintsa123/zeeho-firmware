// 功能：返回表达式 _DAT_ram_9c003080 | _DAT_ram_9c003084 << 0x10 的值。
// 名称：FUN_ram_02e26252
// 地址：0x2e26252
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e26252(void)

{
  return _DAT_ram_9c003080 | _DAT_ram_9c003084 << 0x10;
}
