// 功能：将调用转交给 ldsem_up_read。
// 名称：tty_ldisc_deref
// 地址：0xc0557a38
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_deref(int param_1)

{
  ldsem_up_read(*(int *)(param_1 + 4) + 0x18);
  return;
}
