// 功能：将调用转交给 mtd_ooblayout_ecc。
// 名称：part_ooblayout_ecc
// 地址：0xc05a9dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_ooblayout_ecc(int param_1)

{
  mtd_ooblayout_ecc(*(undefined4 *)(param_1 + 0x238));
  return;
}
