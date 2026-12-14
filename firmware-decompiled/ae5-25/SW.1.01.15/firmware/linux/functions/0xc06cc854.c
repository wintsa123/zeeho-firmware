// 功能：清理 IPv6 地址标签策略表(可延迟回收)：遍历全局链表 _DAT_c084ec08 的各节点，把节点从双向链表摘除并清空反向指针，递减节点引用计数，归零时 call_rcu_sched 延迟释放(回调 0xc06a30c9)。
// 名称：ip6addrlbl_net_exit
// 地址：0xc06cc854
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ip6addrlbl_net_exit(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  int *piVar5;

  piVar5 = _DAT_c084ec08;
  while ((piVar2 = piVar5, piVar2 != (int *)0x0 && (piVar2 != (int *)0x20))) {
    piVar5 = (int *)*piVar2;
    piVar4 = (int *)piVar2[1];
    *piVar4 = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = (int)piVar4;
    }
    piVar2[1] = 0x200;
    piVar4 = piVar2 + 2;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      call_rcu_sched(piVar2 + 3,0xc06a30c9,0,piVar4,in_r3);
    }
  }
  return;
}
