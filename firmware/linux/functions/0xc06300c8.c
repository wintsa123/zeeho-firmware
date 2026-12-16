// 功能：销毁邻居项：释放其待发 skb 队列、清理邻居参数与设备/命名空间引用、删除定时器，并释放 neighbour 结构或安排 RCU 回收。
// 名称：neigh_destroy
// 地址：0xc06300c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 uStack_18;

  iVar6 = *(int *)(param_1 + 0xa8);
  disableIRQinterrupts();
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x10c);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  uStack_18 = param_4;
  if (*(char *)(param_1 + 0x4b) == '\0') {
    printk(&DAT_c07849ac,param_1);
    dump_stack();
    return;
  }
  iVar3 = neigh_del_timer(param_1,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 |
                                              in_Q) << 0x1b);
  if (iVar3 != 0) {
    printk(&DAT_c07849d8);
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1 + 0x18);
  while (((int *)(param_1 + 0x18) != piVar2 && (piVar2 != (int *)0x0))) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    iVar3 = *piVar2;
    piVar4 = (int *)piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    kfree_skb();
    piVar2 = *(int **)(param_1 + 0x18);
  }
  __local_bh_enable_ip(0xc0630132,0x200);
  *(undefined4 *)(param_1 + 0x24) = 0;
  pcVar5 = *(code **)(*(int *)(iVar6 + 0x130) + 0xa4);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(iVar6,param_1);
  }
  disableIRQinterrupts();
  **(int **)(iVar6 + 0x29c) = **(int **)(iVar6 + 0x29c) + -1;
  piVar2 = (int *)(*(int *)(param_1 + 8) + 0x20);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    kfree();
  }
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x104);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  call_rcu_sched(param_1 + 0xa0,0xa0,piVar2,uStack_18);
  return;
}
