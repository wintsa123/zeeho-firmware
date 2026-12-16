// 功能：释放 per-CPU IRQ 的入口：验证描述符后调用 __free_percpu_irq 并释放每个 CPU 上的 action 链表
// 名称：free_percpu_irq
// 地址：0xc043f594
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_percpu_irq(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = irq_to_desc();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) << 0xe < 0)) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 0x3c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(iVar1 + 0x10);
    }
    __free_percpu_irq(param_1,param_2);
    kfree();
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 0x40);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc043f5ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1 + 0x10);
      return;
    }
  }
  return;
}
