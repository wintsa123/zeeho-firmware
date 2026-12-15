// 功能：拉起 tty_port 的 DTR/RTS 调制解调控制线：调用 port->ops->dtr_rts(port,1)
// 名称：tty_port_raise_dtr_rts
// 地址：0xc055855c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_raise_dtr_rts(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x54) + 4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0558564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,1);
  return;
}
