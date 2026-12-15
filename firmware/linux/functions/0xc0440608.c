// 功能：沿 irq_data 父级取得父芯片并调用其 irq_set_type 回调设置触发类型，父芯片未实现时返回 -ENOSYS
// 名称：irq_chip_set_type_parent
// 地址：0xc0440608
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_chip_set_type_parent(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 0x34);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0xc0440610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
