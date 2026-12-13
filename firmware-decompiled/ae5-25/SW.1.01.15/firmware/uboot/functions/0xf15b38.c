// 功能：功能未能确认；可见将 0 写入 _DAT_00f97400 的操作。
// 名称：FUN_00f15b38
// 地址：0xf15b38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f15b38(uint param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_00f97400;
  _DAT_00f97400 = 1 - param_1;
  if (1 < param_1) {
    _DAT_00f97400 = 0;
  }
  return uVar1;
}
