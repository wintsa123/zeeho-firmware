// 功能：将调用转交给 fsnotify_destroy_marks。
// 名称：__fsnotify_inode_delete
// 地址：0xc04b8838
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fsnotify_inode_delete(int param_1)

{
  fsnotify_destroy_marks(param_1 + 0x11c,param_1 + 0x50);
  return;
}
