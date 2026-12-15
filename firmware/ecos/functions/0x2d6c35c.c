// 功能：返回表达式 (param_1 >> 8 & 0xff) + (param_1 >> 0x10 & 0xff) * 0x3c 的值。
// 名称：FUN_ram_02d6c35c
// 地址：0x2d6c35c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6c35c(uint param_1)

{
  return (param_1 >> 8 & 0xff) + (param_1 >> 0x10 & 0xff) * 0x3c;
}
