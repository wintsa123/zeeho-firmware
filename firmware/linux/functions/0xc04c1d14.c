// 功能：清除 inode 的两份 ACL 缓存：对 inode+0x10（访问 ACL 指针）和 inode+0x14（默认 ACL 指针）分别调用 __forget_cached_acl
// 名称：forget_all_cached_acls
// 地址：0xc04c1d14
// 组件：Linux
// 反编译器：Ghidra 12.2

void forget_all_cached_acls(int param_1)

{
  __forget_cached_acl(param_1 + 0x10);
  __forget_cached_acl(param_1 + 0x14);
  return;
}
