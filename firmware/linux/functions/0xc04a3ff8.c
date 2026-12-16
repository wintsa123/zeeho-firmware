// 功能：put_unused_fd：加 files->file_lock 后调用 __put_unused_fd 归还 fd 号，再解锁；是 fd 安装失败路径的清理接口。
// 名称：put_unused_fd
// 地址：0xc04a3ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_unused_fd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  uStack_8 = param_4;
  __put_unused_fd(*(undefined4 *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x330),param_1);
  return;
}
