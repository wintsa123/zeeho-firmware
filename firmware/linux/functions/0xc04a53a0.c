// 功能：free_vfsmnt：释放 vfsmount 结构：kfree_const 归还 devname 字符串，kmem_cache_free 把 mount 归还 mnt_cache。
// 名称：free_vfsmnt
// 地址：0xc04a53a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_vfsmnt(int param_1)

{
  kfree_const(*(undefined4 *)(param_1 + 0x44));
  kmem_cache_free(DAT_c08009ec,param_1);
  return;
}
