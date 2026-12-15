// 功能：读取 GPIO line event：读取长度小于 16 字节返回 -EINVAL；FIFO 为空时在等待队列上睡眠（非阻塞 O_NONBLOCK 直接退出循环）；加互斥锁 interruption-aware 后用 __kfifo_to_user 从 FIFO 复制事件到用户缓冲，返回实际读取字节数；无事件且收到信号返回 -EAGAIN，被信号打断等待返回 -ERESTARTSYS。
// 名称：lineevent_read
// 地址：0xc0546928
// 组件：Linux
// 反编译器：Ghidra 12.2

int lineevent_read(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  undefined1 auStack_34 [20];

  iVar2 = *(int *)(param_1 + 0x78);
  if (param_3 < 0x10) {
    iVar2 = -0x16;
  }
  else {
    do {
      if (*(int *)(iVar2 + 0x20) == *(int *)(iVar2 + 0x24)) {
        if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) break;
        init_wait_entry(auStack_34);
        while (iVar1 = prepare_to_wait_event(iVar2 + 0x14,auStack_34,1),
              *(int *)(iVar2 + 0x20) == *(int *)(iVar2 + 0x24)) {
          if (iVar1 != 0) {
            return iVar1;
          }
          schedule();
        }
        finish_wait(iVar2 + 0x14,auStack_34);
      }
      iVar1 = mutex_lock_interruptible(iVar2 + 0x138);
      if (iVar1 != 0) {
        return -0x200;
      }
      iVar1 = __kfifo_to_user(iVar2 + 0x20,param_2,param_3,&iStack_38);
      mutex_unlock(iVar2 + 0x138);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (iStack_38 != 0) {
        return iStack_38;
      }
    } while (-1 < *(int *)(param_1 + 0x1c) << 0x14);
    iVar2 = -0xb;
  }
  return iVar2;
}
