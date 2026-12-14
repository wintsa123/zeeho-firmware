// 功能：固定串口号为 0，调用 0xf3e9f8 取接收字符。
// 名称：FUN_00f3ea48
// 地址：0xf3ea48
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f3ea48(void)
{
  return FUN_00f3e9f8(0);
}
