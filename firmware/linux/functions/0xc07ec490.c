// 功能：初始化 mtdblock。
// 名称：init_mtdblock
// 地址：0xc07ec490
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_mtdblock(void)

{
  register_mtd_blktrans(&DAT_c0822ecc);
  return;
}
