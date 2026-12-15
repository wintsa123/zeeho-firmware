// 功能：通过 fd 查找 eventfd 文件：fget(fd) 获取 file，空返回 -EBADF；校验 f_op 为 eventfd_fops（&DAT_c06d3af0），不符则 fput 并返回 -EINVAL，成功返回 file 指针
// 名称：eventfd_fget
// 地址：0xc04bc73c
// 组件：Linux
// 反编译器：Ghidra 12.2

int eventfd_fget(void)

{
  int iVar1;
  int iVar2;

  iVar1 = fget();
  iVar2 = -9;
  if ((iVar1 != 0) && (iVar2 = iVar1, *(undefined **)(iVar1 + 0x14) != &DAT_c06d3af0)) {
    fput();
    iVar2 = -0x16;
  }
  return iVar2;
}
