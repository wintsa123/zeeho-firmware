// 功能：把待发送 skb 挂到目标 netlink socket 前的配额处理：配额足够则 netlink_skb_set_owner_r 记账并返回 0；超限时非阻塞调用 netlink_overrun 返回 -EAGAIN，阻塞模式加入等待队列 schedule_timeout 等待内存释放，返回 0/1/-ERESTARTSYS。
// 名称：netlink_attachskb
// 地址：0xc0647e98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_attachskb(_STACK *param_1,undefined4 param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  _STACK *p_Var3;
  undefined4 uVar4;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (((int)param_1[6].comp <= param_1[8].num_alloc) && (((uint)param_1[0x18].data & 1) == 0)) {
    netlink_skb_set_owner_r(param_2,param_1);
    return 0;
  }
  puStack_28 = *(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0xc0434289;
  uStack_2c = 0;
  if (*param_3 == 0) {
    if ((param_4 == 0) || (*(int *)(param_4 + 0x1d4) << 0x1f < 0)) {
      netlink_overrun(param_1);
    }
    p_Var3 = param_1 + 5;
    HintPreloadData(p_Var3);
    do {
      ExclusiveAccess(p_Var3);
      iVar2 = p_Var3->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var3);
    } while (!bVar1);
    p_Var3->num = iVar2;
    if (iVar2 == 0) {
      sk_free(param_1);
    }
    uVar4 = 0xfffffff5;
    kfree_skb(param_2);
  }
  else {
    *puStack_28 = 1;
    add_wait_queue(&param_1[0x18].num_alloc,&uStack_2c);
    if (((param_1[8].num_alloc < (int)param_1[6].comp) || ((int)param_1[0x18].data << 0x1f < 0)) &&
       (-1 < param_1[4].num << 0x1f)) {
      iVar2 = schedule_timeout(*param_3);
      *param_3 = iVar2;
    }
    **(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc) = 0;
    remove_wait_queue(&param_1[0x18].num_alloc,&uStack_2c);
    p_Var3 = param_1 + 5;
    HintPreloadData(p_Var3);
    do {
      ExclusiveAccess(p_Var3);
      iVar2 = p_Var3->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var3);
    } while (!bVar1);
    p_Var3->num = iVar2;
    if (iVar2 == 0) {
      sk_free(param_1);
    }
    if (**(int **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
      kfree_skb(param_2);
      uVar4 = 0xfffffe00;
      if (*param_3 != 0x7fffffff) {
        uVar4 = 0xfffffffc;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}
