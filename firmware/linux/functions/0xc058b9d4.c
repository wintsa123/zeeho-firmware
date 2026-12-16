// 功能：runtime suspend 回调：先通用挂起设备，再挂起 PM clock，失败回滚。
// 名称：pm_clk_runtime_suspend
// 地址：0xc058b9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_clk_runtime_suspend(undefined4 param_1)

{
  int iVar1;

  iVar1 = pm_generic_runtime_suspend();
  if (iVar1 != 0) {
    dev_err(param_1,"failed to suspend device\n");
    return iVar1;
  }
  iVar1 = pm_clk_suspend(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  dev_err(param_1,"failed to suspend clock\n");
  pm_generic_runtime_resume(param_1);
  return iVar1;
}
