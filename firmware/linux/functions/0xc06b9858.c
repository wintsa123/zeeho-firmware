// 功能：释放IPv6 flowlabel引用：原子递减users，归零时按linger安排回收定时器或直接kfree。
// 名称：fl_release
// 地址：0xc06b9858
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06b98c0) */

void fl_release(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  *(undefined4 *)(param_1 + 0x34) = 0xffff8ad0;
  piVar3 = (int *)(param_1 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    __local_bh_enable_ip(0xc06b98c8,0x200);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) - iVar4 < 0) {
    *(int *)(param_1 + 0x38) = iVar4;
    iVar2 = iVar4;
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(char *)(param_1 + 0x2c) == '\x01')) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    kfree();
  }
  mod_timer(&DAT_c0833378,iVar2);
  __local_bh_enable_ip(0xc06b98c8,0x200);
  return;
}
