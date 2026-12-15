// 功能：返回 tty 驱动当前输出缓冲中的字节数：调用 driver->ops->chars_in_buffer，无回调返回 0
// 名称：tty_chars_in_buffer
// 地址：0xc05569c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_chars_in_buffer(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05569ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
