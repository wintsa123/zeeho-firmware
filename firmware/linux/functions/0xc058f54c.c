// 功能：将调用转交给 debugfs_create_file。
// 名称：rbtree_debugfs_init
// 地址：0xc058f54c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rbtree_debugfs_init(int param_1)

{
  debugfs_create_file("rbtree",0x100,*(undefined4 *)(param_1 + 0x74),param_1,&DAT_c06ee8c4);
  return;
}
