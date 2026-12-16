// 功能：返回用户态前的工作循环：按 TIF 标志分别处理调度、信号投递与 task_work 回调
// 名称：do_work_pending
// 地址：0xc040fa98
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_work_pending(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint *puVar2;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar3;
  undefined1 auStack_90 [128];

  puVar2 = (uint *)((uint)(auStack_90 + 0x80) & 0xffffe000);
  do {
    if ((int)(param_2 << 0x1e) < 0) {
      schedule();
    }
    else {
      if ((*(uint *)(param_1 + 0x40) & 0xf) != 0) {
        return 0;
      }
      enableIRQinterrupts();
      if ((int)(param_2 << 0x1f) < 0) {
        param_3 = do_signal(param_1,param_3);
        in_OV = '\0';
        if (param_3 != 0) {
          return param_3;
        }
      }
      else if (-1 < (int)(param_2 << 0x1c)) {
        bVar1 = (param_2 << 0x1c == 0) << 3 | ((param_2 & 0x10) != 0) << 2 | in_OV << 1 | in_Q;
        disableIRQinterrupts();
        *puVar2 = *puVar2 & 0xfffffffb;
        uVar3 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_OV = '\0';
        in_cpsr = uVar3;
        if (*(int *)(puVar2[3] + 0x374) != 0) {
          task_work_run(param_2 << 0x1f,param_2,(uint)bVar1 << 0x1b);
          in_cpsr = uVar3;
        }
      }
    }
    disableIRQinterrupts();
    param_2 = *puVar2;
  } while ((param_2 & 0xf) != 0);
  return 0;
}
