// 功能：请求暂停指定内核线程：关中断置位 SHOULD_PARK 并唤醒线程，等待其 PARKED 完成量，超时或线程已退出时返回错误。
// 名称：kthread_park
// 地址：0xc042f7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kthread_park(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte in_Q;
  undefined4 uStack_10;

  iVar3 = *(int *)(param_1 + 0x250);
  if (((iVar3 == 0) || (*(int *)(param_1 + 4) == 0)) || (iVar3 == 0x18)) {
    return 0xffffffda;
  }
  uVar1 = *(uint *)(iVar3 + -0x18);
  iVar2 = uVar1 << 0x1c;
  if (iVar2 >= 0) {
    disableIRQinterrupts();
    *(uint *)(iVar3 + -0x18) = *(uint *)(iVar3 + -0x18) | 4;
    if (*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) != param_1) {
      uStack_10 = param_4;
      wake_up_process(param_1,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                           ((uVar1 & 0x10) != 0) << 2 | SBORROW4(iVar3,0x18) << 1 |
                                          in_Q) << 0x1b);
      wait_for_completion(iVar3 + -0xc);
      return (uVar1 & 0xf) >> 3;
    }
  }
  return 0;
}
