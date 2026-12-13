// 功能：解析 tag_mem32。
// 名称：parse_tag_mem32
// 地址：0xc07dfd42
// 组件：Linux
// 反编译器：Ghidra 12.2

void parse_tag_mem32(int param_1)

{
  arm_add_memory(*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 8));
  return;
}
