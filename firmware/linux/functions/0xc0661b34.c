// 功能：尝试把新接收的 skb 合并到队列尾 skb：比较序号与数据段，调用 skb_try_coalesce 后更新统计。
// 名称：tcp_try_coalesce
// 地址：0xc0661b34
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_try_coalesce(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int aiStack_1c [2];

  *param_4 = 0;
  if ((*(int *)(param_3 + 0x18) != *(int *)(param_2 + 0x1c)) ||
     (iVar2 = skb_try_coalesce(param_2,param_3,param_4,aiStack_1c), iVar2 == 0)) {
    return 0;
  }
  piVar3 = (int *)(param_1 + 0x88);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + aiStack_1c[0];
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - aiStack_1c[0];
  }
  disableIRQinterrupts();
  iRam00000150 = iRam00000150 + 1;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) | *(byte *)(param_3 + 0x24);
  return iVar2;
}
