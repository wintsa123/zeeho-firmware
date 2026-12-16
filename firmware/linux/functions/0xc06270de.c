// 功能：带 PF_MEMALLOC 保护的收包入口：若 skb->pfmemalloc 置位则为当前任务临时设置 PF_MEMALLOC 标志后调用 __netif_receive_skb_core(skb, true)，返回时恢复原线程标志，否则直接以 false 调用核心收包。
// 名称：FUN_c06270de
// 地址：0xc06270de
// 组件：Linux
// 反编译器：Ghidra 12.2

void FUN_c06270de(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (*(char *)(param_1 + 0x62) < '\0') {
    iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
    uVar2 = *(uint *)(iVar1 + 0xc);
    *(uint *)(iVar1 + 0xc) = uVar2 | 0x800;
    __netif_receive_skb_core(param_1,1);
    iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfffff7ff | uVar2 & 0x800;
    return;
  }
  __netif_receive_skb_core(param_1,0,param_3,param_4);
  return;
}
