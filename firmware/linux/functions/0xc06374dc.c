// 功能：BPF 辅助函数 bpf_skb_pull_data：len 为 0 时按 skb 线性区长度处理，调用 skb_ensure_writable 保证指定字节可写/连续，更新 skb->data 指针并返回结果。
// 名称：bpf_skb_pull_data
// 地址：0xc06374dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_skb_pull_data(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_3;
  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x58);
    param_3 = *(int *)(param_1 + 0x54) - iVar1;
  }
  skb_ensure_writable(param_1,param_3,iVar1,param_4,param_4);
  *(int *)(param_1 + 0x34) =
       *(int *)(param_1 + 0xa8) + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  return;
}
