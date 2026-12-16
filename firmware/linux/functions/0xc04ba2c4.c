// 功能：从 epoll 实例删除 epitem：先 ep_unregister_pollwait 注销 poll 等待，摘除 ffd 文件侧的 epoll 链接，rb_erase 从 ep 红黑树移除，清空就绪链表链接，随后 call_rcu_sched 延迟释放 epitem（回调 0xc04ba181），并原子递减 user 结构引用计数
// 名称：ep_remove
// 地址：0xc04ba2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ep_remove(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  ep_unregister_pollwait_constprop_0(param_2);
  piVar3 = *(int **)(param_2 + 0x34);
  iVar2 = *(int *)(param_2 + 0x30);
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *(undefined4 *)(param_2 + 0x34) = 0x200;
  rb_erase(param_2,param_1 + 0x24,iVar2,piVar3,param_4);
  disableIRQinterrupts();
  piVar3 = *(int **)(param_2 + 0xc);
  piVar4 = (int *)(param_2 + 0xc);
  if (piVar4 != piVar3) {
    iVar2 = *(int *)(param_2 + 0xc);
    piVar3 = *(int **)(param_2 + 0x10);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int **)(param_2 + 0xc) = piVar4;
    *(int **)(param_2 + 0x10) = piVar4;
  }
  call_rcu_sched(param_2,0xc04ba181,piVar3,*(undefined4 *)(param_2 + 0x38));
  piVar3 = (int *)(*(int *)(param_1 + 0x30) + 0x14);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  return 0;
}
