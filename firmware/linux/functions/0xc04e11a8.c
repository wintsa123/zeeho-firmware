// 功能：目录 file 释放：以 FUSE_RELEASEDIR 操作调用 fuse_release_common 结束目录会话并返回 0。
// 名称：fuse_dir_release
// 地址：0xc04e11a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_dir_release(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  fuse_release_common(param_2,0x1d,param_3,param_4,param_4);
  return 0;
}
