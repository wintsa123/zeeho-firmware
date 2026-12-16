// 功能：在指定发送队列上直接发送 skb 链表：可选调用 validate_xmit_skb_list 校验，处理队列停用/未初始化情形后调用 dev_hard_start_xmit 发包；若发包后仍有剩余则更新 qdisc 统计并 __netif_schedule 重新调度，返回发送结果。
// 名称：sch_direct_xmit
// 地址：0xc063da40
// 组件：Linux
// 反编译器：Ghidra 12.2

int sch_direct_xmit(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,char param_6)

{
  int iVar1;
  int aiStack_1c [2];

  aiStack_1c[0] = 0x10;
  if (param_6 != '\0') {
    param_1 = validate_xmit_skb_list(param_1,param_3);
  }
  if (param_1 == 0) {
    return *(int *)(param_2 + 0x54);
  }
  if ((*(uint *)(param_3 + 0x88) & 0x1000) == 0) {
    *(undefined4 *)(param_4 + 0x38) = 0;
    if ((*(uint *)(param_4 + 0x40) & 7) == 0) goto LAB_c063dab6;
  }
  else {
    if ((*(uint *)(param_4 + 0x40) & 7) != 0) goto LAB_c063da6e;
LAB_c063dab6:
    param_1 = dev_hard_start_xmit(param_1,param_3,param_4,aiStack_1c);
  }
  if ((*(uint *)(param_3 + 0x88) & 0x1000) == 0) {
    *(undefined4 *)(param_4 + 0x38) = 0xffffffff;
  }
LAB_c063da6e:
  if (aiStack_1c[0] < 0xf) {
    iVar1 = *(int *)(param_2 + 0x54);
    if ((iVar1 != 0) && ((*(uint *)(param_4 + 0x40) & 7) != 0)) {
      iVar1 = 0;
    }
  }
  else {
    if ((aiStack_1c[0] != 0x10) && (iVar1 = net_ratelimit(), iVar1 != 0)) {
      printk(&DAT_c07856a4,param_3,aiStack_1c[0],*(undefined4 *)(param_2 + 0x54));
    }
    *(int *)(param_2 + 0x48) = param_1;
    *(int *)(param_2 + 0x74) = *(int *)(param_2 + 0x74) + 1;
    iVar1 = *(int *)(param_1 + 0x18);
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
    *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + iVar1;
    __netif_schedule(param_2);
    iVar1 = 0;
  }
  return iVar1;
}
