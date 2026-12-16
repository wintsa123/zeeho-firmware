// 功能：d_drop 入口：在 d_lock 下检查 dentry 是否 hashed，若在哈希中则调用 ___d_drop 摘除。
// 名称：d_drop
// 地址：0xc04a0564
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_drop(void)

{
  int iVar1;

  iVar1 = ___d_drop();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}
