// 功能：将调用转交给 fsnotify_destroy_marks。
// 名称：__fsnotify_vfsmount_delete
// 地址：0xc04b8c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fsnotify_vfsmount_delete(int *param_1)

{
  fsnotify_destroy_marks(param_1 + 0x1f,*param_1 + 0x54);
  return;
}
