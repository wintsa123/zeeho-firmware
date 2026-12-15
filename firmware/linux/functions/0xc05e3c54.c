// 功能：serio 中断处理入口：关中断保护写入 serio 数据与标志，队列忙时直接调用事件回调，否则投递中断事件。
// 名称：serio_interrupt
// 地址：0xc05e3c54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint serio_interrupt(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  disableIRQinterrupts();
  if (*(int *)(param_1 + 0xf8) == 0) {
    uVar1 = 0;
    if ((param_3 == 0) &&
       (uVar1 = (*(byte *)(param_1 + 0x130) & 3) >> 1,
       (int)((uint)*(byte *)(param_1 + 0x130) << 0x1e) < 0)) {
      serio_queue_event(param_1,0);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xf8) + 0x10))();
  }
  return uVar1;
}
