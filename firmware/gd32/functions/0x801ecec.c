// 功能：重置单线接口标志并调用 0x801eb4c 清理接收数据。
// 名称：FUN_0801ecec
// 地址：0x801ecec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ecec(void)

{
  DAT_200018be = 0;
  DAT_200018bc = 1;
  FUN_0801eb4c();
  return;
}
