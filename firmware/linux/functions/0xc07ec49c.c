// 功能：将调用转交给 register_mtd_blktrans。
// 名称：blockrom_init
// 地址：0xc07ec49c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blockrom_init(void)

{
  register_mtd_blktrans(&DAT_c0822f1c);
  return;
}
