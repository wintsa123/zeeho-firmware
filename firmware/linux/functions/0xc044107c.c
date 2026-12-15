// 功能：调用父级 irq_chip 的 irq_set_affinity 回调设置 CPU 亲和性并返回结果
// 名称：irq_chip_set_affinity_parent
// 地址：0xc044107c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_chip_set_affinity_parent(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 0x2c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0xc0441084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
