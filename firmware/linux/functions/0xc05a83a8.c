// 功能：将调用转交给 mtd_ooblayout_find_region，不传入参数。
// 名称：mtd_ooblayout_find_eccregion
// 地址：0xc05a83a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_ooblayout_find_eccregion(void)

{
  mtd_ooblayout_find_region();
  return;
}
