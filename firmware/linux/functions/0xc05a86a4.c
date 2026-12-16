// 功能：将调用转交给 mtd_ooblayout_set_bytes，不传入参数。
// 名称：mtd_ooblayout_set_databytes
// 地址：0xc05a86a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_ooblayout_set_databytes(void)

{
  mtd_ooblayout_set_bytes();
  return;
}
