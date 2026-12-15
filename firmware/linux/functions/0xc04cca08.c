// 功能：kernfs 目录 file_operations.release 回调：从 file->private_data 取出 readdir 游标对应的 kernfs_node，调用 kernfs_put 释放其引用并返回 0。
// 名称：kernfs_dir_fop_release
// 地址：0xc04cca08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_dir_fop_release(undefined4 param_1,int param_2)

{
  kernfs_put(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
