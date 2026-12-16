// 功能：若定时器处于 pending 状态则从时间轮桶链表摘除、清标志并返回真
// 名称：detach_if_pending
// 地址：0xc0443fac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 detach_if_pending(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  piVar1 = (int *)param_1[1];
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar3 = (uint)param_1[5] >> 0x16;
    if (piVar1 != (int *)(param_2 + 0x54 + uVar3 * 4)) {
      *piVar1 = 0;
      goto joined_r0xc0444008;
    }
    *(uint *)(param_2 + 0x14 + ((int)uVar3 >> 5) * 4) =
         *(uint *)(param_2 + 0x14 + ((int)uVar3 >> 5) * 4) & ~(1 << (uVar3 & 0x1f));
    iVar2 = *param_1;
    piVar1 = (int *)param_1[1];
    *piVar1 = iVar2;
    if (iVar2 == 0) goto joined_r0xc0444008;
  }
  else {
    *piVar1 = iVar2;
  }
  *(int **)(iVar2 + 4) = piVar1;
joined_r0xc0444008:
  if (param_3 != 0) {
    param_1[1] = 0;
  }
  *param_1 = 0x200;
  return 1;
}
