// 功能：新任务 fork 时初始化 CFS 实体：更新 rq 时钟与当前实体 vruntime，依据父任务 vruntime 与 sched_slice 计算新实体基准并设置 se->vruntime，必要时触发抢占。
// 名称：task_fork_fair
// 地址：0xc04379e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0437a58) */
/* WARNING: Removing unreachable block (ram,0xc0437a72) */
/* WARNING: Removing unreachable block (ram,0xc0437a8e) */

void task_fork_fair(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStack_30 [12];

  update_rq_clock(&DAT_c0809868);
  iVar4 = *(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x80);
  iVar5 = *(int *)(iVar4 + 0x30);
  if (iVar5 != 0) {
    update_curr(iVar4);
    uVar2 = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(param_1 + 100) = uVar2;
  }
  lVar1 = *(longlong *)(iVar4 + 0x18);
  lVar6 = sched_slice(iVar4,param_1 + 0x30);
  if (*(int *)(param_1 + 0x30) != 0x400) {
    lVar6 = __calc_delta((int)lVar6,(int)((ulonglong)lVar6 >> 0x20),0x400,param_1 + 0x30);
  }
  lVar6 = lVar6 + lVar1;
  uVar3 = *(uint *)(param_1 + 0x60);
  lVar1 = *(longlong *)(param_1 + 0x60);
  if ((int)(uint)((uint)lVar6 == uVar3) <=
      (int)(((int)((ulonglong)lVar6 >> 0x20) - *(int *)(param_1 + 100)) -
           (uint)((uint)lVar6 < uVar3))) {
    lVar1 = lVar6;
  }
  *(longlong *)(param_1 + 0x60) = lVar1;
  *(longlong *)(param_1 + 0x60) = lVar1 - *(longlong *)(iVar4 + 0x18);
  return;
}
