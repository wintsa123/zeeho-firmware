// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5825c，返回处理结果。
// 名称：FUN_00f01f00
// 地址：0xf01f00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f01f00(void)

{
  _DAT_9c000068 = 0x40004;
  FUN_00f5825c(100);
  _DAT_9c000068 = 0x40000;
  return 0;
}
