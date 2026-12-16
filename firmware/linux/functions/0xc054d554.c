// 功能：递归释放时钟 prepare 引用：prepare_count（+0x40）大于 1 时直接减一；等于 1 时清零并确认 enable_count（+0x3c）已为 0（否则告警）、禁止前置检查（flags 0x800）告警，再调用 clk_hw_ops->unprepare（ops+4）关闭硬件，之后沿 core->parent 逐级递减父时钟 prepare_count，父计数为 0 时告警。
// 名称：clk_core_unprepare
// 地址：0xc054d554
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_unprepare(int param_1)

{
  int iVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  while( true ) {
    if (iVar1 == 0) {
      warn_slowpath_null("drivers/clk/clk.c",0x1dc);
      return;
    }
    if (iVar1 != 1) {
      *(int *)(param_1 + 0x40) = iVar1 + -1;
      return;
    }
    if ((*(uint *)(param_1 + 0x34) & 0x800) != 0) {
      warn_slowpath_null("drivers/clk/clk.c",0x1df);
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      warn_slowpath_null("drivers/clk/clk.c",0x1e5);
    }
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 8));
    }
    param_1 = *(int *)(param_1 + 0x10);
    if (param_1 == 0) break;
    iVar1 = *(int *)(param_1 + 0x40);
  }
  return;
}
