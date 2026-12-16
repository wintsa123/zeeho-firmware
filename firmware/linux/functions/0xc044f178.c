// 功能：处理调度器 tick：根据 tick 计数维护 nohz 统计，并按当前任务是否处于用户态调用 update_process_times。
// 名称：tick_sched_handle
// 地址：0xc044f178
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_sched_handle(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined1 param_5)

{
  undefined1 uStack00000000;

  if ((*(int *)(param_1 + 0x44) != 0) &&
     (*(int *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x1e8) == 0)) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  update_process_times((*(uint *)(param_2 + 0x40) & 0xf) == 0);
  return;
}
