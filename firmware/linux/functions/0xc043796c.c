// 功能：把 cfs_rq 上的 prev 实体放回队列：检查带宽与限流状态，必要时更新 curr，再 __enqueue_entity 并清空 curr 指针。
// 名称：put_prev_entity
// 地址：0xc043796c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_entity(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x1c) == 0) {
    check_cfs_rq_runtime(param_1);
    iVar1 = *(int *)(param_2 + 0x1c);
  }
  else {
    update_curr();
    check_cfs_rq_runtime(param_1);
    iVar1 = *(int *)(param_2 + 0x1c);
  }
  if ((iVar1 == 0) || (__enqueue_entity(param_1,param_2), DAT_c080a3b0 == (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x50) + 0x40);
  (*(code *)*DAT_c080a3b0)
            (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(iVar1 + 0x470),
             *(undefined4 *)(iVar1 + 0x474),0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
