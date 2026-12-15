// 功能：解析 tag_serialnr。
// 名称：parse_tag_serialnr
// 地址：0xc07dfd12
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 parse_tag_serialnr(int param_1)

{
  _DAT_c0836144 = *(undefined4 *)(param_1 + 8);
  _DAT_c0836148 = *(undefined4 *)(param_1 + 0xc);
  return 0;
}
