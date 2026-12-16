// 功能：BPF 辅助函数 bpf_get_hash_recalc：若 skb 尚未计算哈希则调用 __skb_get_hash，返回 skb->hash 值。
// 名称：bpf_get_hash_recalc
// 地址：0xc0638ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bpf_get_hash_recalc(int param_1)

{
  if ((*(byte *)(param_1 + 0x65) & 0x18) == 0) {
    __skb_get_hash();
    return *(undefined4 *)(param_1 + 0x78);
  }
  return *(undefined4 *)(param_1 + 0x78);
}
