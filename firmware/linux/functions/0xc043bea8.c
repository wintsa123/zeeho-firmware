// 功能：写 sysfs 的 /sys/power/pm_freeze_timeout：用 _kstrtoul 解析输入的毫秒超时时间并保存到全局参数。
// 名称：pm_freeze_timeout_store
// 地址：0xc043bea8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
pm_freeze_timeout_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;

  iVar1 = _kstrtoul(param_3,10,&uStack_c);
  if (iVar1 == 0) {
    DAT_c0800874 = uStack_c;
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
