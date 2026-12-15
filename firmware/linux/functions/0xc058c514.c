// 功能：读取并返回 param_1 偏移 0x11c 处的字段。
// 名称：regmap_get_raw_read_max
// 地址：0xc058c514
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_get_raw_read_max(int param_1)

{
  return *(undefined4 *)(param_1 + 0x11c);
}
