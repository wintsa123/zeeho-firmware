// 功能：使邻居项失效并回收其待发数据包：把邻居状态置为失效/丢弃，更新统计计数，逐个释放未发送的 skb 队列并递减队列长度。
// 名称：neigh_invalidate
// 地址：0xc062ed88
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_invalidate(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  disableIRQinterrupts();
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10c);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
  if (*(char *)(param_1 + 0x49) == ' ') {
    do {
      piVar1 = *(int **)(param_1 + 0x18);
      if ((int *)(param_1 + 0x18) == piVar1) goto LAB_c062ee14;
      piVar3 = (int *)0x0;
      if (piVar1 == (int *)0x0) goto LAB_c062edea;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      iVar2 = *piVar1;
      piVar3 = (int *)piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      (**(code **)(*(int *)(param_1 + 0x9c) + 8))(param_1);
    } while (*(char *)(param_1 + 0x49) == ' ');
    piVar3 = *(int **)(param_1 + 0x18);
  }
  else {
    piVar3 = *(int **)(param_1 + 0x18);
  }
LAB_c062edea:
  while (((int *)(param_1 + 0x18) != piVar3 && (piVar3 != (int *)0x0))) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    iVar2 = *piVar3;
    piVar1 = (int *)piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    kfree_skb(piVar3);
    piVar3 = *(int **)(param_1 + 0x18);
  }
LAB_c062ee14:
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}
