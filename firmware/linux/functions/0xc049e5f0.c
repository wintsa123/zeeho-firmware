// 功能：poll 唤醒回调：若唤醒 key 匹配，则构造默认唤醒函数并调用 default_wake_function 唤醒等待的进程，同时把 poll_wqueues 的 triggered 标记置位。
// 名称：pollwake
// 地址：0xc049e5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pollwake(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((param_4 == 0) || ((*(uint *)(param_1 + -4) & param_4) != 0)) {
    uStack_24 = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_20 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    uStack_1c = 0xc0434289;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x10) = 1;
    default_wake_function(&uStack_24);
  }
  return;
}
