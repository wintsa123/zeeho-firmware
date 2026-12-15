// 功能：停止 tty 输出：若未处于停止状态则置 TTY_STOPPED 标志并调用 driver->stop 回调
// 名称：__stop_tty
// 地址：0xc05539b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __stop_tty(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x124) << 0x1f)) {
    *(byte *)(param_1 + 0x124) = *(byte *)(param_1 + 0x124) | 1;
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x44);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc05539ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  return;
}
