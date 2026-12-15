// 功能：从 cfs_rq 摘除实体：更新当前运行时间与 curr、清理 buddy 标记、rb_erase 出树，更新权重与 min_vruntime，并处理休眠/唤醒的统计与负载。
// 名称：dequeue_entity
// 地址：0xc0437108
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_entity(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  update_curr();
  clear_buddies(param_1,param_2);
  if ((int *)param_1[0xc] != param_2) {
    piVar5 = param_2 + 2;
    if ((int *)param_1[0xb] == piVar5) {
      iVar1 = rb_next(piVar5);
      param_1[0xb] = iVar1;
    }
    rb_erase(piVar5,param_1 + 10);
  }
  iVar1 = *param_2;
  param_2[7] = 0;
  param_1[1] = 0;
  *param_1 = *param_1 - iVar1;
  if (param_2[0x13] == 0) {
    iVar3 = param_1[0x10];
    iVar1 = *param_2;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) - iVar1;
  }
  param_1[2] = param_1[2] + -1;
  if ((param_3 & 1) == 0) {
    uVar2 = param_1[6];
    uVar4 = param_2[0xc];
    iVar1 = param_1[7];
    param_2[0xc] = uVar4 - uVar2;
    param_2[0xd] = (param_2[0xd] - iVar1) - (uint)(uVar4 < uVar2);
  }
  update_cfs_shares(param_1);
  if ((param_3 & 6) == 2) {
    return;
  }
  update_min_vruntime(param_1);
  return;
}
