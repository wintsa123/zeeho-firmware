// 功能：把唤醒使能配置转发给父级 irq_chip 的 irq_set_wake 回调
// 名称：irq_chip_set_wake_parent
// 地址：0xc04410b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_chip_set_wake_parent(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x10);
  if (*(int *)(iVar2 + 0x84) << 0x1b < 0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x38);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0xc04410c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
