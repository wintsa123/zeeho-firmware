// 功能：功能未能确认；可见对 coproc_moveto_Invalidate_Entire_Instruction、coproc_moveto_Instruction_cache 的调用。
// 名称：FUN_00f056b0
// 地址：0xf056b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f056b0(void)

{
  coproc_moveto_Invalidate_Entire_Instruction(0);
  coproc_moveto_Instruction_cache(0,6);
  coproc_moveto_Data_Synchronization(0);
  coproc_moveto_Flush_Prefetch_Buffer(0);
  return;
}
