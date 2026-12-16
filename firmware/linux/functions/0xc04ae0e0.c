// 功能：fsync/fdatasync 系统调用实现：通过 __fdget 由 fd 取 struct file，失败返回 -EBADF；以 start=0、end=0x7fffffff 和 datasync 参数调用 vfs_fsync_range，若取到的引用是唯一引用则 fput 释放，返回同步结果。
// 名称：do_fsync
// 地址：0xc04ae0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_fsync(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;

  uVar3 = __fdget();
  uVar2 = (uint)uVar3 & 0xfffffffc;
  if ((uVar3 & 0xfffffffc) == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    uVar1 = vfs_fsync_range(uVar2,(int)(uVar3 >> 0x20),0,0,0xffffffff,0x7fffffff,param_2);
    if ((int)((uint)uVar3 << 0x1f) < 0) {
      fput(uVar2);
      return uVar1;
    }
  }
  return uVar1;
}
