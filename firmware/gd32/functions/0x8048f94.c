// 功能：清除全局标志字节 0x2000e7e3 的位 5。
// 名称：FUN_08048f94
// 地址：0x8048f94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048f94(void)

{
  DAT_2000e7e3 = DAT_2000e7e3 & 0xdf;
  return;
}
