// 功能：位等待的超时等待动作(bit_wait_timeout)：若剩余超时已不足(阈值 -30000)则返回 -ETIME(-11)；否则 schedule_timeout(timeout+30000) 睡眠，醒来后按唤醒模式(param_2 & 0x81)与任务 thread_info flags/PF 标志判断，有可打断信号时返回 -EINTR(-4)，否则返回0。
// 名称：bit_wait_timeout
// 地址：0xc06cd304
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bit_wait_timeout(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if (-1 < -30000 - *(int *)(param_1 + 8)) {
    return 0xfffffff5;
  }
  schedule_timeout(*(int *)(param_1 + 8) + 30000);
  uVar1 = 0;
  if ((param_2 & 0x81) != 0) {
    iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
    uVar1 = 0;
    if ((**(uint **)(iVar2 + 4) & 1) != 0) {
      if ((param_2 & 1) == 0) {
        uVar1 = 0;
        if ((*(uint *)(iVar2 + 0x360) & 0x100) != 0) {
          uVar1 = 0xfffffffc;
        }
        return uVar1;
      }
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}
