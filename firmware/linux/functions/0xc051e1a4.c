// 功能：按队列查找 io_context 的 icq：在 ioc radix tree 中按 q->id 查找，命中后缓存到 ioc 的 current_icq 字段并返回。
// 名称：ioc_lookup_icq
// 地址：0xc051e1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioc_lookup_icq(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = param_4;
  if ((((*(int **)(param_1 + 0x20) == (int *)0x0) ||
       (iVar2 = **(int **)(param_1 + 0x20), iVar2 != param_2)) &&
      (piVar1 = (int *)radix_tree_lookup(param_1 + 0x18,*(undefined4 *)(param_2 + 0x208),param_3,
                                         iVar2,param_4), piVar1 != (int *)0x0)) &&
     (*piVar1 == param_2)) {
    *(int **)(param_1 + 0x20) = piVar1;
  }
  return;
}
