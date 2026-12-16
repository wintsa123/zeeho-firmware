// 功能：把 flip buffer 数据交给线路规程：调用 ops->receive_buf2(flags) 或 receive_buf 回调，无回调时按 room 清理并返回处理字节数
// 名称：tty_ldisc_receive_buf
// 地址：0xc0558230
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_ldisc_receive_buf(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;

  pcVar1 = *(code **)(*param_1 + 0x44);
  if (pcVar1 == (code *)0x0) {
    if (*(int *)(param_1[1] + 0x130) <= param_4) {
      param_4 = *(int *)(param_1[1] + 0x130);
    }
    if (param_4 == 0) {
      return 0;
    }
    pcVar1 = *(code **)(*param_1 + 0x38);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
  }
  else {
    param_4 = (*pcVar1)(param_1[1]);
  }
  if (param_4 < 1) {
    return param_4;
  }
  __memzero(param_2,param_4);
  return param_4;
}
