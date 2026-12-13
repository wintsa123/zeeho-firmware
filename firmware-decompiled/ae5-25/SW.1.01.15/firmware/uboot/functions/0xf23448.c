// 功能：功能未能确认。
// 名称：FUN_00f23448
// 地址：0xf23448
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23448(uint param_1)

{
  _DAT_9c007970 = _DAT_9c007970 & 0xfffff000 | param_1 & 0xfff;
  return;
}
