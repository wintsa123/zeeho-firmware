// 功能：检查 0x20005584 的位 12 至 19 是否为 0xa5。
// 名称：FUN_080232e8
// 地址：0x80232e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080232e8(void)

{
  return (_DAT_20005584 & 0xfffff) >> 0xc == 0xa5;
}
