// 功能：返回 tty 驱动当前可写空间：调用 ops->write_room 回调，无回调返回默认值 2048
// 名称：tty_write_room
// 地址：0xc05569d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_write_room(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0x800;
  }
                    /* WARNING: Could not recover jumptable at 0xc05569d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
