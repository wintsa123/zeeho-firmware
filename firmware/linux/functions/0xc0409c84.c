// 功能：准备信号信息并向当前任务发送浮点异常信号。
// 名称：vfp_raise_sigfpe
// 地址：0xc0409c84
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_raise_sigfpe(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;

  __memzero(auStack_90,0x80);
  iStack_84 = *(int *)(param_2 + 0x3c) + -4;
  uVar1 = (uint)auStack_90 & 0xffffe000;
  auStack_90[0] = 8;
  *(undefined4 *)(*(int *)(uVar1 + 0xc) + 0x478) = 0;
  *(undefined4 *)(*(int *)(uVar1 + 0xc) + 0x474) = 6;
  uStack_88 = param_1;
  send_sig_info(8,auStack_90,*(undefined4 *)(uVar1 + 0xc));
  return;
}
