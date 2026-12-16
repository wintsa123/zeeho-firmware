// 功能：清空目录项缓存超时（dentry 的 d_fsdata 首 8 字节），使该 dentry 下次重新验证。
// 名称：fuse_invalidate_entry_cache
// 地址：0xc04e160c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_invalidate_entry_cache(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 100);
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}
