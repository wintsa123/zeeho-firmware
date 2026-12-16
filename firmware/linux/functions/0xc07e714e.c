// 功能：重置早期 ioremap 状态：调用 early_ioremap_shutdown 清除已建立的固定映射槽位，供后续阶段重新使用。
// 名称：early_ioremap_reset
// 地址：0xc07e714e
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_ioremap_reset(void)

{
  early_ioremap_shutdown();
  DAT_c07fb630 = 1;
  return;
}
