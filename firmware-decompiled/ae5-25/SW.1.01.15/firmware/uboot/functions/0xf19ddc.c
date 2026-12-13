// 功能：功能未能确认；可见将 param_1 写入 _DAT_00f9794c 的操作。
// 名称：FUN_00f19ddc
// 地址：0xf19ddc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f19ddc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_00f9794c;
  _DAT_00f9794c = param_1;
  return uVar1;
}
