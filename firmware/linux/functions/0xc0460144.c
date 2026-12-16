// 功能：初始化 static key 延迟限速结构：记录延迟值、初始化 timer 与 delayed_work，使其能在超时后执行延迟更新。
// 名称：jump_label_rate_limit
// 地址：0xc0460144
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_rate_limit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c0800808 == '\0') {
    warn_slowpath_fmt("kernel/jump_label.c",0xc3,"%s used before call to jump_label_init",
                      "jump_label_rate_limit",param_4);
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffe0;
  *(int *)(param_1 + 0x14) = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x1c) = 0xc0460425;
  init_timer_key(param_1 + 0x20,0x200000,0);
  *(undefined4 *)(param_1 + 0x2c) = 0xc042c781;
  *(int *)(param_1 + 0x30) = param_1 + 0x10;
  return;
}
