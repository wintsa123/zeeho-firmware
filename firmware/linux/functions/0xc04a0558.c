// 功能：条件性从 dcache 哈希摘除 dentry：若 d_hash 未 unhashed，则调用 ___d_drop；否则不做任何事。
// 名称：__d_drop
// 地址：0xc04a0558
// 组件：Linux
// 反编译器：Ghidra 12.2

void __d_drop(void)

{
  int iVar1;

  iVar1 = ___d_drop();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}
