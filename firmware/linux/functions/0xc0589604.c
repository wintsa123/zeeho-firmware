// 功能：分离设备 PM domain：若设备存在 PM domain 且实现 detach 回调则执行。
// 名称：dev_pm_domain_detach
// 地址：0xc0589604
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_domain_detach(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_1 + 200) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 200) + 0x5c),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc058960e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
