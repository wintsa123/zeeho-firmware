// 功能：把 CFS 实体入队 cfs_rq：先 update_curr、按当前负载调整 vruntime 与统计，更新 shares 和 min_vruntime，最后 __enqueue_entity 插入红黑树。
// 名称：enqueue_entity
// 地址：0xc04376d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_entity(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  piVar3 = (int *)param_1[0xc];
  uVar4 = param_3 & 1 ^ 1;
  if (piVar3 == param_2) {
    uVar5 = uVar4;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if (piVar3 == param_2) {
      uVar4 = 0;
    }
    update_curr();
    if (uVar4 != 0) {
      uVar4 = param_1[6];
      uVar5 = param_2[0xc];
      iVar1 = param_1[7];
      param_2[0xc] = uVar5 + uVar4;
      param_2[0xd] = iVar1 + param_2[0xd] + (uint)CARRY4(uVar5,uVar4);
    }
  }
  else {
    uVar4 = param_2[0xc];
    uVar5 = param_1[6];
    iVar1 = param_1[7];
    param_2[0xc] = uVar4 + uVar5;
    param_2[0xd] = iVar1 + param_2[0xd] + (uint)CARRY4(uVar4,uVar5);
    update_curr();
  }
  iVar1 = *param_2;
  param_1[1] = 0;
  *param_1 = *param_1 + iVar1;
  if (param_2[0x13] == 0) {
    iVar2 = param_1[0x10];
    iVar1 = *param_2;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + iVar1;
  }
  param_1[2] = param_1[2] + 1;
  update_cfs_shares(param_1);
  if ((param_3 & 1) != 0) {
    uVar4 = param_2[0xc];
    uVar5 = param_1[6] - (DAT_c0809dac >> 1);
    iVar2 = param_1[7] - (uint)((uint)param_1[6] < DAT_c0809dac >> 1);
    iVar1 = param_2[0xd];
    if ((int)(uint)(uVar5 == uVar4) <= (int)((iVar2 - param_2[0xd]) - (uint)(uVar5 < uVar4))) {
      iVar1 = iVar2;
      uVar4 = uVar5;
    }
    param_2[0xc] = uVar4;
    param_2[0xd] = iVar1;
  }
  if (piVar3 != param_2) {
    __enqueue_entity(param_1,param_2);
  }
  param_2[7] = 1;
  if (param_1[2] != 1) {
    return;
  }
  if (param_1[0x11] != 0) {
    return;
  }
  if (*(int *)(param_1[0x14] + 0xd8) == 0) {
    iVar1 = param_1[0x10];
  }
  else {
    iVar1 = param_1[0x10];
    if (*(int *)(**(int **)(*(int *)(param_1[0x14] + 0xd8) + 0x6c) + 0x44) != 0) {
      iVar2 = *(int *)(iVar1 + 0x448);
      param_1[0x12] = iVar2;
      param_1[0x13] = iVar1 + 0x448;
      *(int **)(iVar1 + 0x448) = param_1 + 0x12;
      *(int **)(iVar2 + 4) = param_1 + 0x12;
      goto LAB_c04377b0;
    }
  }
  piVar3 = *(int **)(iVar1 + 0x44c);
  param_1[0x12] = iVar1 + 0x448;
  param_1[0x13] = (int)piVar3;
  *piVar3 = (int)(param_1 + 0x12);
  *(int **)(iVar1 + 0x44c) = param_1 + 0x12;
LAB_c04377b0:
  param_1[0x11] = 1;
  return;
}
