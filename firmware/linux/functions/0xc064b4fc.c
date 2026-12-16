// 功能：处理 netlink 通知事件：收到 NETLINK_URELEASE 时遍历全部实例，找到 peer_portid 等于事件中 portid 的 nfqnetlink 实例并调用 call_rcu_sched/销毁流程清理。
// 名称：nfqnl_rcv_nl_event
// 地址：0xc064b4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064b544) */

undefined4 nfqnl_rcv_nl_event(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = *(int *)(*(int *)(*param_3 + 0x6c0) + 8);
  if ((param_2 != 1) || (param_3[2] != 0xc)) {
    return 0;
  }
  piVar5 = (int *)(iVar2 + -4);
  do {
    piVar5 = piVar5 + 1;
    piVar3 = (int *)*piVar5;
    do {
      if (piVar3 == (int *)0x0) break;
      piVar4 = (int *)*piVar3;
      if (param_3[1] == piVar3[4]) {
        piVar1 = (int *)piVar3[1];
        *piVar1 = (int)piVar4;
        if (piVar4 != (int *)0x0) {
          piVar4[1] = (int)piVar1;
        }
        piVar3[1] = 0x200;
        call_rcu_sched(piVar3 + 2,0xc064b57d,piVar1,piVar3,param_4);
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if ((int *)(iVar2 + 0x3c) == piVar5) {
      return 0;
    }
  } while( true );
}
