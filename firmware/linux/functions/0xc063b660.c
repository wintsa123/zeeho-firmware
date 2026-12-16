// 功能：sysfs 显示设备网络统计项 netstat：注册状态检查通过后调用 dev_get_stats 获取统计快照，再按属性传入的字段偏移以 %llu 输出对应计数，否则返回 -EINVAL。
// 名称：netstat_show.constprop.0
// 地址：0xc063b660
// 组件：Linux
// 反编译器：Ghidra 12.2

int netstat_show_constprop_0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_d0 [196];

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = dev_get_stats(param_1 + -0x2c8,auStack_d0);
    iVar1 = sprintf(param_2,"%llu\n",*(ulonglong *)(iVar1 + param_3));
    return iVar1;
  }
  return -0x16;
}
