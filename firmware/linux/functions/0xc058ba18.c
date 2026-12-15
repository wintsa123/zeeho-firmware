// 功能：bus notifier 回调：设备绑定时获取 subsys_data、挂载 PM clock domain 并添加时钟，解绑时销毁。
// 名称：pm_clk_notify
// 地址：0xc058ba18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_clk_notify(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 1) {
    if ((*(int *)(param_3 + 200) == 0) && (iVar1 = dev_pm_get_subsys_data(param_3), iVar1 == 0)) {
      dev_pm_domain_set(param_3,*(undefined4 *)(param_1 + 0xc));
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 == 0) {
        __pm_clk_add(param_3,0,0);
      }
      else {
        piVar2 = (int *)(param_1 + 0x10);
        do {
          __pm_clk_add(param_3,iVar1,0);
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
        } while (iVar1 != 0);
      }
    }
  }
  else if (param_2 == 2) {
    if (*(int *)(param_3 + 200) == *(int *)(param_1 + 0xc)) {
      dev_pm_domain_set(param_3,0,*(int *)(param_3 + 200),*(int *)(param_1 + 0xc),param_4);
      pm_clk_destroy(param_3);
    }
  }
  return 0;
}
