// 功能：skb 写释放回调：从 sk_wmem_alloc 扣除 skb truesize，若启用 SOCK_USE_WRITE_QUEUE 则先调用 sk_write_space，计数归零时调用 __sk_free。
// 名称：sock_wfree
// 地址：0xc061a358
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_wfree(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0xac);
  piVar4 = (int *)(iVar5 + 200);
  if (-1 < *(int *)(iVar5 + 0x50) << 0x16) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 - (iVar3 + -1);
    (**(code **)(iVar5 + 0x1ac))(iVar5);
    iVar3 = 1;
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 - iVar3;
  if (iVar2 - iVar3 == 0) {
    __sk_free(iVar5,0,0,param_4);
    return;
  }
  return;
}
