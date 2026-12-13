// 功能：功能未能确认；可见将 param_2 写入 _DAT_00f989a4 的操作。
// 名称：FUN_00f456e0
// 地址：0xf456e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f456e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _DAT_00f989a4 = param_2;
  _DAT_00f999dc = param_1;
  FUN_00f4441c(param_3);
  return;
}
