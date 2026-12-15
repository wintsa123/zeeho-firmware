// 功能：获取 dentry 的父目录引用：先对 d_parent 做 lockref_get_not_zero 快路径并确认父指针未变，失败则重读父指针、处理并发 dput 后重试，返回带引用的父 dentry。
// 名称：dget_parent
// 地址：0xc04a1078
// 组件：Linux
// 反编译器：Ghidra 12.2

int dget_parent(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = lockref_get_not_zero(iVar2 + 0x54);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x10) == iVar2) {
      return iVar2;
    }
    if (iVar2 != 0) {
      dput_part_0(iVar2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) != iVar1) {
    do {
      iVar1 = *(int *)(param_1 + 0x10);
    } while (*(int *)(param_1 + 0x10) != iVar1);
  }
  if (*(int *)(iVar1 + 0x54) == 0) {
                    /* WARNING: Subroutine does not return */
    dget_parent_part_0();
  }
  *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
  return iVar1;
}
