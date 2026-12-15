// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：bm_get_pattern_len
// 地址：0xc0542b30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bm_get_pattern_len(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
