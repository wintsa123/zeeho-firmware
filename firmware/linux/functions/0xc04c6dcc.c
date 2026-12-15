// 功能：分配 proc 文件系统 inode 号：对全局 ida（0xc0844ba8）调用 ida_pre_get，关中断下 ida_get_new_above 取号（遇 -0xb 重试）；号超过 0x10000000 时 ida_remove 并返回 -ENOSPC，成功时把号加 0xf0000000（动态 inode 号基址）写入输出参数并返回 0。
// 名称：proc_alloc_inum
// 地址：0xc04c6dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_alloc_inum(int *param_1)

{
  int iVar1;
  uint uStack_14;

  do {
    iVar1 = ida_pre_get(0xc0844ba8,0x24000c0);
    if (iVar1 == 0) {
      return -0xc;
    }
    disableIRQinterrupts();
    iVar1 = ida_get_new_above(0xc0844ba8,0,&uStack_14);
    enableIRQinterrupts();
  } while (iVar1 == -0xb);
  if (iVar1 == 0) {
    if (uStack_14 < 0x10000000) {
      *param_1 = uStack_14 + 0xf0000000;
    }
    else {
      disableIRQinterrupts();
      ida_remove(0xc0844ba8,uStack_14);
      enableIRQinterrupts();
      iVar1 = -0x1c;
    }
  }
  return iVar1;
}
