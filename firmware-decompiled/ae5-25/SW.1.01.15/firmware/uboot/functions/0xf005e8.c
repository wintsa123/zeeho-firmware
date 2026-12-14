// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，返回处理结果。
// 名称：FUN_00f005e8
// 地址：0xf005e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f00610) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f005e8(void)

{
  _DAT_9c0031e8 = 0x1234;
  return _DAT_9c0031e0 | _DAT_9c0031e4 << 0x10;
}
