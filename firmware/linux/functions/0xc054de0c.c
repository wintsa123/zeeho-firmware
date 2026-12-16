// 功能：无驱动时钟的 disable/unprepare 兜底处理：通过静态一次性标志 DAT_c08347e0 抑制重复告警，首次被调用时用 warn_slowpath_null 打印 clk.c 0xa79 的调用栈警告；函数不执行实际硬件操作。
// 名称：clk_nodrv_disable_unprepare
// 地址：0xc054de0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_nodrv_disable_unprepare(void)

{
  if (DAT_c08347e0 == '\0') {
    DAT_c08347e0 = 1;
    warn_slowpath_null("drivers/clk/clk.c",0xa79);
    return;
  }
  return;
}
