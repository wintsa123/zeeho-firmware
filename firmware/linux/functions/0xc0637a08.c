// 功能：BPF 辅助函数 bpf_clone_redirect：按 ifindex 查设备，skb_clone 克隆数据包并确保原 skb 可写，调用 __bpf_redirect 转发克隆，失败时 kfree_skb 并返回错误码。
// 名称：bpf_clone_redirect
// 地址：0xc0637a08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_clone_redirect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                  ,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_5 & 0xfffffffe) != 0 || param_6 != 0) ||
     (iVar1 = dev_get_by_index_rcu(&DAT_c082e2c8,param_3), iVar1 == 0)) {
    return 0xffffffffffffffea;
  }
  iVar2 = skb_clone(param_1,0x2080020);
  if (iVar2 == 0) {
    iVar1 = -0xc;
    iVar2 = -1;
  }
  else {
    iVar3 = skb_ensure_writable(param_1,*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
    *(int *)(param_1 + 0x34) =
         *(int *)(param_1 + 0xa8) + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
    if (iVar3 == 0) {
      iVar1 = __bpf_redirect(iVar2,iVar1,param_5);
      iVar2 = iVar1 >> 0x1f;
    }
    else {
      kfree_skb(iVar2);
      iVar1 = -0xc;
      iVar2 = -1;
    }
  }
  return CONCAT44(iVar2,iVar1);
}
