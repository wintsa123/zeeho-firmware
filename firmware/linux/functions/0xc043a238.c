// 功能：唤醒等待 atomic_t 变化的进程：bit_waitqueue 定位等待队列后，以该地址为 key 调用 __wake_up_bit。
// 名称：wake_up_atomic_t
// 地址：0xc043a238
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_atomic_t(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = bit_waitqueue(param_1,0);
  __wake_up_bit(uVar1,param_1,0xffffffff);
  return;
}
