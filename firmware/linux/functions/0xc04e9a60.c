// 功能：将调用转交给 mnt_want_write。
// 名称：ovl_want_write
// 地址：0xc04e9a60
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_want_write(int param_1)

{
  mnt_want_write(**(undefined4 **)(*(int *)(param_1 + 0x5c) + 600));
  return;
}
