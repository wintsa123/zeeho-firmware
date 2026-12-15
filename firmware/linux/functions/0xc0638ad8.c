// 功能：BPF 辅助函数 bpf_set_hash_invalid：把 skb 的哈希值清零并标记哈希无效，使后续 bpf_get_hash_recalc 重新计算。
// 名称：bpf_set_hash_invalid
// 地址：0xc0638ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 bpf_set_hash_invalid(int param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xe7;
  return 0;
}
