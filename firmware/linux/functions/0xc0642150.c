// 功能：读取并返回 param_1 偏移 0x4c 处的字段。
// 名称：qdisc_peek_head
// 地址：0xc0642150
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_peek_head(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}
