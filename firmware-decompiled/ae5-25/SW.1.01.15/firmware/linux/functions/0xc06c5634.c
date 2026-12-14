// 功能：关闭 PF_KEY 套接字：在全局互斥锁下从套接字链表摘除并递减节点引用，标记 sk_shutdown 与 dead 状态，清空接收队列并 synchronize_sched 等待并发读者退出，最后递减套接字引用计数，归零时 sk_free。
// 名称：pfkey_release
// 地址：0xc06c5634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char **ppcVar2;
  int *piVar3;
  int iVar4;
  _STACK *p_Var5;
  _STACK *p_Var6;
  undefined4 uStack_18;

  p_Var5 = *(_STACK **)(param_1 + 0x14);
  if (p_Var5 != (_STACK *)0x0) {
    uStack_18 = param_4;
    mutex_lock(&DAT_c0833dc4);
    piVar3 = (int *)p_Var5[4].sorted;
    if (piVar3 != (int *)0x0) {
      ppcVar2 = p_Var5[4].data;
      *piVar3 = (int)ppcVar2;
      if (ppcVar2 != (char **)0x0) {
        ppcVar2[1] = (char *)piVar3;
      }
      iVar4 = p_Var5[5].num;
      p_Var5[4].sorted = 0;
      if (iVar4 == 1) {
        warn_slowpath_null("include/net/sock.h",0x25c);
      }
      p_Var6 = p_Var5 + 5;
      HintPreloadData(p_Var6);
      do {
        ExclusiveAccess(p_Var6);
        bVar1 = (bool)hasExclusiveAccess(p_Var6);
      } while (!bVar1);
      p_Var6->num = p_Var6->num + -1;
    }
    p_Var6 = p_Var5 + 5;
    mutex_unlock(&DAT_c0833dc4);
    *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
    p_Var5[4].num_alloc = -1;
    p_Var5[4].num = p_Var5[4].num | 1;
    p_Var5[0x13].sorted = 0;
    p_Var5[9].num = 0;
    __local_bh_enable_ip(0xc06c5678,0x200);
    *(undefined4 *)(param_1 + 0x14) = 0;
    skb_queue_purge(&p_Var5[10].num_alloc);
    synchronize_sched();
    HintPreloadData(p_Var6);
    do {
      ExclusiveAccess(p_Var6);
      iVar4 = p_Var6->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var6);
    } while (!bVar1);
    p_Var6->num = iVar4;
    if (iVar4 == 0) {
      sk_free(p_Var5);
      return 0;
    }
  }
  return 0;
}
