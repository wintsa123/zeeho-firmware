// 功能：配件 OUT 请求完成回调：置完成标志，若请求状态非 0 则记录失败状态位，并唤醒配件等待队列。
// 名称：acc_complete_out
// 地址：0xc05dadd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void acc_complete_out(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = _DAT_c084a940;
  *(undefined4 *)(_DAT_c084a940 + 0x6ac) = 1;
  if (*(int *)(param_2 + 0x2c) != 0) {
    *(byte *)(iVar1 + 0x78) = *(byte *)(iVar1 + 0x78) & 0xfc | 2;
  }
  __wake_up(iVar1 + 0x694,3,1,0);
  return;
}
