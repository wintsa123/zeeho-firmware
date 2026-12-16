// 功能：处理信号字符（VINTR/VQUIT/VSUSP）：调用 isig 发送信号，按 flags 走 echo_char+commit_echoes 或 process_echoes 回显路径
// 名称：n_tty_receive_signal_char
// 地址：0xc05553d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_receive_signal_char(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  int extraout_r2;

  isig(param_2,param_1);
  iVar2 = *(int *)(param_1 + 0x70) << 0x15;
  uVar1 = extraout_r1;
  if (iVar2 < 0) {
    start_tty(param_1);
    uVar1 = extraout_r1_00;
    iVar2 = extraout_r2;
  }
  if (*(int *)(param_1 + 0x7c) << 0x1c < 0) {
    echo_char(param_3,param_1);
    commit_echoes(param_1);
    return;
  }
  process_echoes(param_1,uVar1,iVar2,param_4);
  return;
}
