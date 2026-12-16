// 功能：将调用转交给 fuse_fsync_common，不传入参数。
// 名称：fuse_fsync
// 地址：0xc04e61c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_fsync(void)

{
  fuse_fsync_common();
  return;
}
