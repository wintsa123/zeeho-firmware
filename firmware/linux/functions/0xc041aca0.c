// 功能：查询 SPINAND 省电模式：f0800018 第 2 位有效时返回 f0800010 的位 7，否则返回 0。
// 名称：psu_system_spinand_mode
// 地址：0xc041aca0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_system_spinand_mode(void)

{
  uint uVar1;

  uVar1 = 0;
  if ((_DAT_f0800018 & 4) != 0) {
    uVar1 = (_DAT_f0800010 & 0xff) >> 7;
  }
  return uVar1;
}
