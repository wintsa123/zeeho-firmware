// 功能：把前 2 个参数依次写入0x9c0078b8 的位 0–12、0x9c0078bc 的位 0–12，保留各字其余位。
// 名称：FUN_00f229ac
// 地址：0xf229ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f229ac(uint param_1,uint param_2)

{
  _DAT_9c0078b8 = _DAT_9c0078b8 & 0xffffe000 | param_1 & 0x1fff;
  _DAT_9c0078bc = _DAT_9c0078bc & 0xffffe000 | param_2 & 0x1fff;
  return;
}
