// 功能：fstatfs 系统调用实现：__fdget_raw(fd) 取 struct file，取不到返回 -EBADF；用文件内嵌 path(file+8) 调 vfs_statfs，若拿到独占引用则 fput 释放，返回结果。
// 名称：fd_statfs
// 地址：0xc04aebf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fd_statfs(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget_raw();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = vfs_statfs(uVar3 + 8,param_2);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return uVar2;
    }
  }
  return uVar2;
}
