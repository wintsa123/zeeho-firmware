// 功能：固定串口号为 0，尾跳 0xf3e9bc 查询接收状态。
// 名称：FUN_00f3e9f0
// 地址：0xf3e9f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

uint FUN_00f3e9f0(void)
{
  return FUN_00f3e9bc(0);
}
