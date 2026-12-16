// 功能：与 __irq_get_desc_lock 配对，按标志调用所属中断芯片的 irq_bus_sync_unlock 完成 IRQ 描述符解锁
// 名称：__irq_put_desc_unlock
// 地址：0xc043e9fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_put_desc_unlock(int param_1,undefined4 param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((param_3 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0x40),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc043ea0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  return;
}
