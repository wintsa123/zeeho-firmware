// 功能：proc_entry_rundown：卸载 proc 目录项前清理；把 pde+0x48 指向栈上 completion，将 pde+0x44 引用计数减 0x80000000 标记死亡，必要时 wait_for_completion 等待在途引用释放，随后循环 close_pdeo 清空打开者列表。
// 名称：proc_entry_rundown
// 地址：0xc04c3c24
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_entry_rundown(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  pppuStack_18 = &pppuStack_18;
  *(undefined4 **)(param_1 + 0x48) = &uStack_1c;
  uStack_1c = 0;
  piVar3 = (int *)(param_1 + 0x44);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -0x80000000;
  pppuStack_14 = pppuStack_18;
  if (iVar2 + -0x80000000 != -0x80000000) {
    wait_for_completion(&uStack_1c);
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  while (param_1 + 0x4c != iVar2) {
    close_pdeo(param_1,*(int *)(param_1 + 0x4c) + -4);
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  return;
}
