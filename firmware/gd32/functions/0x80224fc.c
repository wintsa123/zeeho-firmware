// 功能：返回表达式 (DAT_20007ed4 & 0x3f) >> 4 的值。
// 名称：FUN_080224fc
// 地址：0x80224fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080224fc(void)

{
  return (DAT_20007ed4 & 0x3f) >> 4;
}
