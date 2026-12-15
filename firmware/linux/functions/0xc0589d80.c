// 功能：无锁读取设备 QoS flags 满足情况：返回 0/1/2 表示无、部分或全部生效，无约束时返回 -1。
// 名称：__dev_pm_qos_flags
// 地址：0xc0589d80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_pm_qos_flags(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0xc4);
  if (((uVar2 == 0) || (0xfffff000 < uVar2)) || ((int *)(uVar2 + 0x38) == *(int **)(uVar2 + 0x38)))
  {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(uVar2 + 0x40) & param_2;
  if (uVar2 == 0) {
    return 0;
  }
  if (param_2 == uVar2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
