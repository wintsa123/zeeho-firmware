// 功能：取得串口设备操作表并调用偏移 0x10 的回调，实际目标取决于当前设备。
// 名称：FUN_00f3e5f8
// 地址：0xf3e5f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f3e5f8(void)

{
  int iVar1;

  iVar1 = FUN_00f3e3f0();
  (**(code **)(iVar1 + 0x10))();
  return;
}
