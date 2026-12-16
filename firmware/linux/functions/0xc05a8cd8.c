// 功能：读取 sb_mtd_compare。
// 名称：get_sb_mtd_compare
// 地址：0xc05a8cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool get_sb_mtd_compare(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x74) == param_2;
}
