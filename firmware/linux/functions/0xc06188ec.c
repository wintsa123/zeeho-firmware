// 功能：分配带写所有者的 skb：除非 force 且发送缓冲已满，否则检查 sk_wmem_alloc<sk_sndbuf 后 __alloc_skb 并调用 skb_set_owner_w。
// 名称：sock_wmalloc
// 地址：0xc06188ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int sock_wmalloc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_3 == 0) && (*(int *)(param_1 + 0xd0) <= *(int *)(param_1 + 200))) {
    iVar1 = 0;
  }
  else {
    iVar1 = __alloc_skb(param_2,param_4,0,0xffffffff,param_4);
    if (iVar1 != 0) {
      skb_set_owner_w(iVar1,param_1);
    }
  }
  return iVar1;
}
