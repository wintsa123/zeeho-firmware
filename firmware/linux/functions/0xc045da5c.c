// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__delayacct_blkio_ticks
// 地址：0xc045da5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delayacct_blkio_ticks(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x448);
  nsec_to_clock_t(*(uint *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0x18),
                  *(int *)(iVar1 + 0x1c) +
                  *(int *)(iVar1 + 0x14) +
                  (uint)CARRY4(*(uint *)(iVar1 + 0x10),*(uint *)(iVar1 + 0x18)));
  return;
}
