// 功能：向分片化的 skb 追加数据：若 tail 与 head 为不同 skb，先同步增加 head 的 len 与 data_len，再扩展 tail 尾部。
// 名称：pskb_put
// 地址：0xc061cdec
// 组件：Linux
// 反编译器：Ghidra 12.2

void pskb_put(int param_1,int param_2,int param_3)

{
  if (param_2 == param_1) {
    skb_put();
    return;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  skb_put();
  return;
}
