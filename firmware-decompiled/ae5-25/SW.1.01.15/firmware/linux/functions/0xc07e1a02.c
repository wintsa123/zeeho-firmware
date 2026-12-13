// 功能：功能未能确认；可见对 default_memory_reservation、chunkmem_reserve_cma 的调用。
// 名称：sp_reserve
// 地址：0xc07e1a02
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_reserve(void)

{
  default_memory_reservation();
  chunkmem_reserve_cma();
  sp_bootup_prot_reserve_cma();
  return;
}
