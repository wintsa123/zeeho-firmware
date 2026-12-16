// 功能：netfilter 钩子注销时的清理回调：遍历全部 16 个哈希桶的 nfqnetlink 实例，对每个实例调用 nfqnl_flush 并传入学给定 hook 比较回调，丢弃与该钩子相关的排队报文。
// 名称：nfqnl_nf_hook_drop
// 地址：0xc064b314
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064b340) */

void nfqnl_nf_hook_drop(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x6c0) + 8);
  puVar3 = puVar2 + 0x10;
  do {
    piVar1 = (int *)*puVar2;
    do {
      if (piVar1 == (int *)0x0) break;
      nfqnl_flush(piVar1,0xc064b191,param_2);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    puVar2 = puVar2 + 1;
    if (puVar3 == puVar2) {
      return;
    }
  } while( true );
}
