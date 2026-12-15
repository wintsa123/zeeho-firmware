// 功能：销毁分片队列：停止定时器并清理统计，purge剩余skb，释放首片段，通过call_rcu_sched安排inet_frag_destroy_rcu。
// 名称：inet_frag_destroy
// 地址：0xc0681240
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frag_destroy(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1d) < 0) {
    iVar2 = del_timer(param_1 + 0x30);
  }
  else {
    warn_slowpath_null("net/ipv4/inet_fragment.c",0xd2);
    iVar2 = del_timer(param_1 + 0x30);
  }
  if (iVar2 != 0) {
    warn_slowpath_null("net/ipv4/inet_fragment.c",0xd3);
  }
  iVar2 = *(int *)(param_1 + 0x74);
  piVar7 = *(int **)(iVar2 + 0x10);
  if (*(int **)(param_1 + 0x4c) == (int *)0x0) {
    iVar6 = inet_frag_rbtree_purge(param_1 + 0x50);
  }
  else {
    iVar6 = 0;
    piVar4 = *(int **)(param_1 + 0x4c);
    do {
      piVar5 = (int *)*piVar4;
      iVar6 = iVar6 + piVar4[0x2b];
      kfree_skb();
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  iVar3 = *piVar7;
  call_rcu_sched(param_1 + 0x78,0xc06812e5);
  piVar7 = (int *)(iVar2 + 0x78);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 - (iVar6 + iVar3);
  return;
}
