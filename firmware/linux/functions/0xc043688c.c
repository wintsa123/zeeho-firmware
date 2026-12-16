// 功能：任务组解除限流（向上传播）：沿任务组链把 cfs_rq 的 throttle_count 减一，归零时重新对齐 throttled_clock_task 与当前 rq 时钟的差值，返回 0。
// 名称：tg_unthrottle_up
// 地址：0xc043688c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tg_unthrottle_up(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = **(int **)(param_1 + 0x6c);
  iVar1 = *(int *)(iVar4 + 0x84) + -1;
  *(int *)(iVar4 + 0x84) = iVar1;
  if (iVar1 == 0) {
    uVar5 = *(uint *)(param_2 + 0x478);
    uVar2 = *(uint *)(iVar4 + 0x78);
    iVar1 = *(int *)(param_2 + 0x47c);
    uVar3 = uVar2 + uVar5;
    *(uint *)(iVar4 + 0x78) = uVar3 - *(uint *)(iVar4 + 0x70);
    *(uint *)(iVar4 + 0x7c) =
         ((iVar1 + *(int *)(iVar4 + 0x7c) + (uint)CARRY4(uVar2,uVar5)) - *(int *)(iVar4 + 0x74)) -
         (uint)(uVar3 < *(uint *)(iVar4 + 0x70));
    return 0;
  }
  return 0;
}
