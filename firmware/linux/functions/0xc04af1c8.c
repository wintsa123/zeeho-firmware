// 功能：由 fd 取命名空间文件：fget 得到 struct file，失败返回 -EBADF；若 file->f_op != nsfs 文件操作表 DAT_c06d3400 则 fput 并返回 -EINVAL；否则把该 file 指针作为结果返回。
// 名称：proc_ns_fget
// 地址：0xc04af1c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_ns_fget(void)

{
  int iVar1;
  int iVar2;

  iVar1 = fget();
  iVar2 = -9;
  if ((iVar1 != 0) && (iVar2 = iVar1, *(undefined **)(iVar1 + 0x14) != &DAT_c06d3400)) {
    fput();
    iVar2 = -0x16;
  }
  return iVar2;
}
