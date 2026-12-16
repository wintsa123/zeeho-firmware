// 功能：将调用转交给 posix_lock_inode。
// 名称：posix_lock_file
// 地址：0xc04bfd34
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_lock_file(int param_1)

{
  posix_lock_inode(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28));
  return;
}
