// 功能：尝试获取活动超级块引用并持写锁：递增 s_count、down_write s_umount，若 SB_ACTIVE 且未 dying 返回持有对象，否则释放并销毁
// 名称：grab_super
// 地址：0xc049420c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 grab_super(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  down_write(param_1 + 0x44);
  if (*(int *)(param_1 + 0x34) << 2 < 0) {
    piVar3 = (int *)(param_1 + 0x54);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_c049424a;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
LAB_c049424a:
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x50) = iVar2;
      if (iVar2 == 0) {
        __put_super_part_0(param_1);
      }
      return 1;
    }
  }
  up_write(param_1 + 0x44);
  iVar2 = *(int *)(param_1 + 0x50) + -1;
  *(int *)(param_1 + 0x50) = iVar2;
  if (iVar2 == 0) {
    __put_super_part_0(param_1);
  }
  return 0;
}
