// 功能：取出/移除分片队列的首片段：从rbtree取rb_first节点，必要时替换/摘除并更新队列，返回对应skb。
// 名称：inet_frag_pull_head
// 地址：0xc06818c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * inet_frag_pull_head(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = param_1 + 0x50;
    puVar3 = (undefined4 *)rb_first(iVar4);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar3[0xc] == 0) {
      rb_erase(puVar3,iVar4);
    }
    else {
      rb_replace_node(puVar3,puVar3[0xc],iVar4);
    }
    __memzero(puVar3,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = *puVar3;
  }
  if (*(undefined4 **)(param_1 + 0x54) == puVar3) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x74) + 0x78);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 - puVar3[0x2b];
  return puVar3;
}
