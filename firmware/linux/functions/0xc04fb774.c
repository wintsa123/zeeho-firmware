// 功能：释放 SysV 消息：按消息是否使用 vmalloc 内存分别 kfree/vfree，并释放分段页链表，必要时 _cond_resched 让出 CPU。
// 名称：free_msg
// 地址：0xc04fb774
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_msg(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x10);
  kfree();
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    _cond_resched();
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}
