// 功能：将地址 0x40007000 的数据与 0xfffffeff 按位与后写回。
// 名称：FUN_08012614
// 地址：0x8012614
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012614(void)

{
  _DAT_40007000 = _DAT_40007000 & 0xfffffeff;
  return;
}
