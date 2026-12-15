// 功能：原子地禁用并 unprepare 时钟：先 clk_core_disable_lock 递减 enable 计数并关闭硬件，再在 prepare 锁内调用 clk_core_unprepare 递减 prepare 计数、按需调用 unprepare 回调。
// 名称：clk_core_disable_unprepare
// 地址：0xc054deb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_disable_unprepare(undefined4 param_1)

{
  clk_core_disable_lock();
  clk_prepare_lock();
  clk_core_unprepare(param_1);
  clk_prepare_unlock();
  return;
}
