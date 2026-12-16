// 功能：将调用转交给 fsnotify_find_mark。
// 名称：fsnotify_find_vfsmount_mark
// 地址：0xc04b9614
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_find_vfsmount_mark
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  fsnotify_find_mark(param_2 + 0x7c,param_1,param_3,param_2,param_4);
  return;
}
