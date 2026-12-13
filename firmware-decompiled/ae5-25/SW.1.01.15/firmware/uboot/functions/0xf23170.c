// 功能：功能未能确认。
// 名称：FUN_00f23170
// 地址：0xf23170
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23170(uint param_1)

{
  _DAT_9c007954 = _DAT_9c007954 & 0xfffff000 | param_1 & 0xfff;
  return;
}
