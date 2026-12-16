// 功能：导出设备 PM QoS no_power_off 标志值。
// 名称：pm_qos_no_power_off_show
// 地址：0xc058926c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_no_power_off_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(uint *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x4c) + 0xc) & 1);
  return 2;
}
