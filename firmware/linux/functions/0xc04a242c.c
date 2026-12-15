// 功能：增加 inode 硬链接计数：对 i_nlink 原子加一并检查溢出（超过上限时 WARN），用于 vfs_link/目录创建等。
// 名称：inc_nlink
// 地址：0xc04a242c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inc_nlink(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x28) != 0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return;
  }
  if (-1 < *(int *)(param_1 + 0x60) << 0x15) {
    warn_slowpath_null("fs/inode.c",0x153);
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 0x2a4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}
