// 功能：准备等待：关中断检查 wait 节点是否已入队，未入队则加入等待队列头，随后设置当前任务状态（TASK_UNINTERRUPTIBLE）。
// 名称：prepare_to_wait
// 地址：0xc0439ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void prepare_to_wait(int *param_1,uint *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  undefined1 auStack_88 [128];

  puVar1 = param_2 + 3;
  *param_2 = *param_2 & 0xfffffffe;
  disableIRQinterrupts();
  puVar2 = (uint *)param_2[3];
  bVar3 = puVar1 == puVar2;
  if (bVar3) {
    puVar2 = (uint *)*param_1;
  }
  if (bVar3) {
    puVar2[1] = (uint)puVar1;
    param_2[3] = (uint)puVar2;
    param_2[4] = (uint)param_1;
    *param_1 = (int)puVar1;
  }
  **(undefined4 **)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) = param_3;
  return;
}
