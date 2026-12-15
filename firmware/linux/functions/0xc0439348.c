// 功能：检查 RT 带宽是否仍有可用时间：若周期定时器活跃返回 1；否则比较 rt_runtime 与当前 rq 时钟，仍有余额返回 1，耗尽返回 0。
// 名称：sched_rt_bandwidth_account
// 地址：0xc0439348
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_rt_bandwidth_account(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x360);
  iVar1 = hrtimer_active(iVar2 + 0x90);
  if (iVar1 == 0) {
    bVar3 = *(uint *)(iVar2 + 0x8c) <= *(uint *)(param_1 + 0x34c);
    if (*(uint *)(param_1 + 0x34c) == *(uint *)(iVar2 + 0x8c)) {
      bVar3 = *(uint *)(iVar2 + 0x88) <= *(uint *)(param_1 + 0x348);
    }
    if (bVar3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
