// 功能：提取并返回配置字节 0x20007ed0 的位 6。
// 名称：FUN_080227a8
// 地址：0x80227a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080227a8(void)

{
  return (DAT_20007ed0 & 0x7f) >> 6;
}
