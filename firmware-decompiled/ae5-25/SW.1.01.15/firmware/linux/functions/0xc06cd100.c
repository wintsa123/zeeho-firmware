// 功能：功能未能确认；可见对 __schedule 的调用。
// 名称：preempt_schedule_common
// 地址：0xc06cd100
// 组件：Linux
// 反编译器：Ghidra 12.2

void preempt_schedule_common(void)

{
  undefined4 in_r3;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  do {
    __schedule(1);
  } while (*(int *)((uint)&uStack_10 & 0xffffe000) << 0x1e < 0);
  return;
}
