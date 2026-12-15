// 功能：内核内设置信号处理函数：写 sighand->action，若为 SIG_IGN 则清空该信号在共享与私有队列中的挂起项并重新计算 pending。
// 名称：kernel_sigaction
// 地址：0xc0424e70
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_sigaction(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint auStack_18 [3];

  disableIRQinterrupts();
  uVar1 = param_1 - 1;
  *(int *)(uVar1 * 0x14 + *(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x33c) + 4) =
       param_2;
  if (param_2 == 1) {
    iVar2 = *(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x338);
    auStack_18[0] = 0;
    auStack_18[1] = 0;
    auStack_18[uVar1 >> 5] = 1 << (uVar1 & 0x1f) | auStack_18[uVar1 >> 5];
    flush_sigqueue_mask(auStack_18,iVar2 + 0x20);
    flush_sigqueue_mask(auStack_18,*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x358);
    recalc_sigpending();
    enableIRQinterrupts();
    return;
  }
  enableIRQinterrupts();
  return;
}
