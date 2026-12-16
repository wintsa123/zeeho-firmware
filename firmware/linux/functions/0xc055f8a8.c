// 功能：换行处理：光标下移一行，在底部时调用 scrup 滚屏，清除 origin 标志并发送 VT_EVENT_COLORMAP?（换行通知链）。
// 名称：lf
// 地址：0xc055f8a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void lf(int param_1)

{
  int iVar1;
  int aiStack_10 [2];

  iVar1 = *(uint *)(param_1 + 0xf0) + 1;
  if (iVar1 == *(int *)(param_1 + 0xcc)) {
    scrup(param_1,*(undefined4 *)(param_1 + 200),iVar1,1);
  }
  else if (*(uint *)(param_1 + 0xf0) < *(int *)(param_1 + 0xb0) - 1U) {
    *(int *)(param_1 + 0xf0) = iVar1;
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0xb4);
  }
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0xbf;
  aiStack_10[1] = 10;
  aiStack_10[0] = param_1;
  atomic_notifier_call_chain(0xc0848c24,3,aiStack_10);
  return;
}
