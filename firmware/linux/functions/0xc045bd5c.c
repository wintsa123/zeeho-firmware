// 功能：更新任务的内存节点掩码：先清空 task->mems_allowed 相关位，启用中断后写入新节点掩码，并递增 mems_allowed_seq 序列号通知并发读者。
// 名称：cpuset_change_task_nodemask
// 地址：0xc045bd5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_change_task_nodemask(int param_1,uint *param_2)

{
  if ((int)((*param_2 & *(uint *)(param_1 + 0x408)) << 0x1f) < 0) {
    *(uint *)(param_1 + 0x408) = *param_2 | *(uint *)(param_1 + 0x408);
    *(uint *)(param_1 + 0x408) = *param_2;
    return;
  }
  disableIRQinterrupts();
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + 1;
  *(uint *)(param_1 + 0x408) = *(uint *)(param_1 + 0x408) | *param_2;
  *(uint *)(param_1 + 0x408) = *param_2;
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + 1;
  enableIRQinterrupts();
  return;
}
