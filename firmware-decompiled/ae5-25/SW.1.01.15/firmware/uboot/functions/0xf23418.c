// 功能：功能未能确认。
// 名称：FUN_00f23418
// 地址：0xf23418
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23418(uint param_1)

{
  _DAT_9c00796c = _DAT_9c00796c & 0xfffffe00 | param_1 & 0x1ff;
  return;
}
