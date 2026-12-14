// 功能：位等待的 IO 睡眠动作(bit_wait_io)：调用 io_schedule_timeout(0x7fffffff) 进入带 IO 计数的长等待，醒来后同样按唤醒模式与任务 thread_info flags 判断是否因信号返回 -EINTR(-4)，否则返回0。
// 名称：bit_wait_io
// 地址：0xc06cd524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bit_wait_io(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  io_schedule_timeout(0x7fffffff);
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
