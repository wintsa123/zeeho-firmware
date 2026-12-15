// 功能：设置 ondemand 的 powersave_bias：保存全局偏置值，若 CPU0 正处于 ondemand 调速器则同步到其 dbs 数据。
// 名称：od_set_powersave_bias
// 地址：0xc05f3174
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void od_set_powersave_bias(undefined4 param_1)

{
  int iVar1;

  _DAT_c084afbc = param_1;
  iVar1 = cpufreq_cpu_get_raw(0);
  if (((iVar1 == 0) || (*(char **)(iVar1 + 0x40) != "ondemand")) || (*(int *)(iVar1 + 0x44) == 0)) {
    return;
  }
  **(undefined4 **)(*(int *)(*(int *)(iVar1 + 0x44) + 0x40) + 0x3c) = _DAT_c084afbc;
  return;
}
