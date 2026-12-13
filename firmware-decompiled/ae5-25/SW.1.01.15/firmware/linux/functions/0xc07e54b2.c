// 功能：功能未能确认；可见将 2 写入 _DAT_c0842398 的操作。
// 名称：swap_setup
// 地址：0xc07e54b2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swap_setup(void)

{
  if (DAT_c08008e4 < 0x1000) {
    _DAT_c0842398 = 2;
  }
  else {
    _DAT_c0842398 = 3;
  }
  return;
}
