// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x800。
// 名称：FUN_ram_02e2c730
// 地址：0x2e2c730
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c730(byte *param_1)

{
  *param_1 = (byte)((_DAT_ram_9c00788c ^ 0x800) >> 0xb) & 1;
  return;
}
