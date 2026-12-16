// 功能：结束简单等待：关中断若节点仍在队列中则摘除，随后把当前任务置为 TASK_RUNNING。
// 名称：finish_swait
// 地址：0xc043a35c
// 组件：Linux
// 反编译器：Ghidra 12.2

void finish_swait(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_84 [128];

  iVar3 = param_2 + 4;
  **(undefined4 **)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) = 0;
  if ((iVar3 != *(int *)(param_2 + 4)) || (iVar3 != *(int *)(param_2 + 8))) {
    disableIRQinterrupts();
    iVar1 = *(int *)(param_2 + 4);
    piVar2 = *(int **)(param_2 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 4) = iVar3;
    *(int *)(param_2 + 8) = iVar3;
  }
  return;
}
