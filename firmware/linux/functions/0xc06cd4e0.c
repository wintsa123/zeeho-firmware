// 功能：位等待的普通睡眠动作(bit_wait)：调用 schedule() 让出 CPU，醒来后按唤醒模式(param_2 & 0x81)与任务 thread_info flags 判断，若存在待处理信号且模式可中断则返回 -EINTR(-4)，否则返回0。
// 名称：bit_wait
// 地址：0xc06cd4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bit_wait(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  schedule();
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
