// 功能：将调用转交给 vfs_fsync_range。
// 名称：vfs_fsync
// 地址：0xc04ae0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_fsync(undefined4 param_1,undefined4 param_2)

{
  vfs_fsync_range(param_1,param_2,0,0,0xffffffff,0x7fffffff,param_2);
  return;
}
