// 功能：更新 NDISC 邻居状态：调用 neigh_update 并触发 ndisc_ops 的 update 回调（如有）。
// 名称：ndisc_update
// 地址：0xc06ab2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  code *UNRECOVERED_JUMPTABLE;

  neigh_update(param_2,param_3,param_4,param_5);
  if ((*(int *)(param_1 + 0x138) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x138) + 8),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc06ab2e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_5,param_6);
  return;
}
