// 功能：提取并返回配置字节 0x20007ed0 的位 1。
// 名称：FUN_0802224c
// 地址：0x802224c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802224c(void)

{
  return (DAT_20007ed0 & 3) >> 1;
}
