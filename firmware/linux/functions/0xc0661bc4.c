// 功能：把按序接收的 skb 放入接收队列并更新统计：先尝试与尾 skb 合并，处理紧急指针、接收窗口与内存记账。
// 名称：tcp_queue_rcv
// 地址：0xc0661bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_queue_rcv(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 0x80);
  if (param_1 + 0x7c == iVar4) {
    iVar4 = param_2[0x15];
    param_2[0x15] = iVar4 - param_3;
    if ((uint)(iVar4 - param_3) < (uint)param_2[0x16]) goto LAB_c0661cb4;
    param_2[0x2a] = param_3 + param_2[0x2a];
  }
  else {
    iVar7 = param_2[0x15];
    param_2[0x15] = iVar7 - param_3;
    if ((uint)(iVar7 - param_3) < (uint)param_2[0x16]) goto LAB_c0661cb4;
    param_2[0x2a] = param_3 + param_2[0x2a];
    if ((iVar4 != 0) && (iVar4 = tcp_try_coalesce(param_1,iVar4,param_2), iVar4 != 0)) {
      uVar6 = *(uint *)(param_1 + 0x368);
      uVar5 = param_2[7] - *(int *)(param_1 + 0x378);
      *(int *)(param_1 + 0x378) = param_2[7];
      *(uint *)(param_1 + 0x368) = uVar6 + uVar5;
      *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + (uint)CARRY4(uVar6,uVar5);
      return 1;
    }
  }
  piVar3 = *(int **)(param_1 + 0x80);
  uVar5 = param_2[7] - *(int *)(param_1 + 0x378);
  uVar6 = *(uint *)(param_1 + 0x368);
  *(int *)(param_1 + 0x378) = param_2[7];
  *(uint *)(param_1 + 0x368) = uVar6 + uVar5;
  *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + (uint)CARRY4(uVar6,uVar5);
  *param_2 = param_1 + 0x7c;
  param_2[1] = (int)piVar3;
  *piVar3 = (int)param_2;
  *(int **)(param_1 + 0x80) = param_2;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  if ((code *)param_2[0x13] == (code *)0x0) {
    if (param_2[4] != 0) {
LAB_c0661cb4:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0661cb4);
      (*pcVar1)();
    }
  }
  else {
    (*(code *)param_2[0x13])(param_2);
  }
  piVar3 = (int *)(param_1 + 0x88);
  param_2[4] = param_1;
  HintPreloadData(piVar3);
  param_2[0x13] = -0x3f9e7cf3;
  do {
    ExclusiveAccess(piVar3);
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = *piVar3 + param_2[0x2b];
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - param_2[0x2b];
  return 0;
}
