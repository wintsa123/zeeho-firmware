// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02e26292
// 地址：0x2e26292
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ram_02e26292(void)

{
  return CONCAT44(_DAT_ram_9c0030bc << 0x10 | _DAT_ram_9c0030b8 | _DAT_ram_9c003084 >> 0x10,
                  _DAT_ram_9c003084 << 0x10 | _DAT_ram_9c003080);
}
