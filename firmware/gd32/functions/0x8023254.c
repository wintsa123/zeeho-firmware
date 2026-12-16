// 功能：返回配置字节 0x20007eed 的最低位。
// 名称：FUN_08023254
// 地址：0x8023254
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023254(void)

{
  return DAT_20007eed & 1;
}
