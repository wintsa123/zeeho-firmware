// 功能：处理收到的ICMP echo报文：调用ping_lookup找目标socket，克隆skb并ping_queue_rcv_skb投递，未找到则释放。
// 名称：ping_rcv
// 地址：0xc0682a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_rcv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  _STACK *p_Var3;
  undefined4 uVar4;
  _STACK *p_Var5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  skb_push(param_1,*(int *)(param_1 + 0xa8) - iVar6,param_3,(uint)*(ushort *)(param_1 + 0x96),
           param_4);
  uVar1 = *(ushort *)(iVar6 + 4);
  p_Var3 = (_STACK *)ping_lookup_constprop_0(param_1,uVar1 << 8 | uVar1 >> 8);
  uVar4 = 0;
  if (p_Var3 != (_STACK *)0x0) {
    iVar6 = skb_clone(param_1,0x2080020);
    if (iVar6 != 0) {
      ping_queue_rcv_skb(p_Var3,iVar6);
    }
    p_Var5 = p_Var3 + 5;
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar6 = p_Var5->num + -1;
      bVar2 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar2);
    p_Var5->num = iVar6;
    uVar4 = 1;
    if (iVar6 == 0) {
      sk_free(p_Var3);
      return 1;
    }
  }
  return uVar4;
}
