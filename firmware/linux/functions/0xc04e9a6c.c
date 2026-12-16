// 功能：将调用转交给 mnt_drop_write。
// 名称：ovl_drop_write
// 地址：0xc04e9a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_drop_write(int param_1)

{
  mnt_drop_write(**(undefined4 **)(*(int *)(param_1 + 0x5c) + 600));
  return;
}
