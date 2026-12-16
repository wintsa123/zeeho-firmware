// 功能：设置任务的 jobctl 挂起位：校验允许的位组合，若任务已死或被追踪则跳过，写入 task->jobctl 低 16 位与新位。
// 名称：task_set_jobctl_pending
// 地址：0xc042520c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_set_jobctl_pending(int param_1,uint param_2)

{
  code *pcVar1;

  if (((param_2 & 0xffc10000) != 0) || ((param_2 & 0x3a0000) == 0x200000)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0425254);
    (*pcVar1)();
  }
  if (((**(int **)(param_1 + 4) << 0x1f < 0) && (*(int *)(param_1 + 0x360) << 0x17 < 0)) ||
     (*(int *)(param_1 + 0xc) << 0x1d < 0)) {
    return 0;
  }
  if ((param_2 & 0xffff) == 0) {
    *(uint *)(param_1 + 0x1a8) = param_2 | *(uint *)(param_1 + 0x1a8);
    return 1;
  }
  *(uint *)(param_1 + 0x1a8) = param_2 | *(uint *)(param_1 + 0x1a8) & 0xffff0000;
  return 1;
}
