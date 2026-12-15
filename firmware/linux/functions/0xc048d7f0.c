// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：zs_get_total_pages
// 地址：0xc048d7f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zs_get_total_pages(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
