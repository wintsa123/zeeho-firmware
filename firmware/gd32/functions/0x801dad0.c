// 功能：先运行 0x801d960 的串口收帧，再调用 0x801da58 处理回调表。
// 名称：FUN_0801dad0
// 地址：0x801dad0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801dad0(void)

{
  FUN_0801d960();
  FUN_0801da58();
  return;
}
