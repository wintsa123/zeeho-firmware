// 功能：读取设备 PM QoS latency 当前有效值：无约束返回 0，否则调 pm_qos_read_value。
// 名称：__dev_pm_qos_read_value
// 地址：0xc0589db0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_pm_qos_read_value(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0xc4) == 0) || (0xfffff000 < *(uint *)(param_1 + 0xc4))) {
    return 0;
  }
  uVar1 = pm_qos_read_value();
  return uVar1;
}
