// 功能：本地 CPU 的 tick 恢复：调用时钟事件恢复钩子，再按当前模式恢复周期 tick 或单次 tick。
// 名称：tick_resume_local
// 地址：0xc044ecac
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_resume_local(void)

{
  clockevents_tick_resume(DAT_c0816c20);
  if (DAT_c0816c24 == 0) {
    tick_setup_periodic(DAT_c0816c20);
    return;
  }
  tick_resume_oneshot();
  return;
}
