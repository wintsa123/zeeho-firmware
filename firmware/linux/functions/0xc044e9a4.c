// 功能：比较候选与当前 tick 设备的特性、评分类字段和单次模式状态，判断候选是否更适合作为该 CPU 的 tick 设备。
// 名称：tick_check_preferred
// 地址：0xc044e9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tick_check_preferred(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x34) << 0x1e < 0) {
    if ((param_1 != 0) && (*(int *)(param_2 + 0x68) <= *(int *)(param_1 + 0x68))) {
LAB_c044e9d6:
      return (**(uint **)(param_1 + 0x74) ^ **(uint **)(param_2 + 0x74)) & 1;
    }
  }
  else if (param_1 == 0) {
    iVar1 = tick_oneshot_mode_active();
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x34) << 0x1e < 0) || (iVar1 = tick_oneshot_mode_active(), iVar1 != 0))
    {
      return 0;
    }
    if (*(int *)(param_2 + 0x68) <= *(int *)(param_1 + 0x68)) goto LAB_c044e9d6;
  }
  return 1;
}
