// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f97940、DAT_00f97610，根据条件分支处理，返回处理结果。
// 名称：FUN_00f17e14
// 地址：0xf17e14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00f17e14(int param_1)

{
  if ((param_1 < 2) && (*(int *)(&DAT_00f97940 + param_1 * 4) < _DAT_00f97854)) {
    return &DAT_00f97610 + *(int *)(&DAT_00f97940 + param_1 * 4) * 0x74;
  }
  return (undefined1 *)0x0;
}
