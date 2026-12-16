// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：sp_sync_cache_all
// 地址：0xc0416120
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_sync_cache_all(void)

{
  disableIRQinterrupts();
  v7_flush_kern_cache_all();
  return;
}
