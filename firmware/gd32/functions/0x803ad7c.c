// 功能：建立两组各 1024 字节的串口队列，缓存起址分别为 0x20009238 和 0x20009638。
// 名称：FUN_0803ad7c
// 地址：0x803ad7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803ad7c(void)

{
  undefined4 in_r3;

  FUN_08020428(0x20009a38,0x20009238,0x400,in_r3,in_r3);
  FUN_08020428(0x20009a48,0x20009638,0x400);
  FUN_0803b8e0(1);
  return 0;
}
