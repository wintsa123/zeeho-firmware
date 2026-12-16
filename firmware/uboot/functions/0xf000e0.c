// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coproc_moveto_Invalidate_unified_TLB_unlocked、coproc_moveto_Invalidate_Entire_Instruction、coproc_moveto_Instruction_cache、coproc_moveto_Data_Synchronization、coproc_moveto_Flush_Prefetch_Buffer，返回处理结果。
// 名称：FUN_00f000e0
// 地址：0xf000e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f000e0(void)

{
  uint uVar1;

  coproc_moveto_Invalidate_unified_TLB_unlocked(0);
  coproc_moveto_Invalidate_Entire_Instruction(0);
  coproc_moveto_Instruction_cache(0,6);
  coproc_moveto_Data_Synchronization(0);
  coproc_moveto_Flush_Prefetch_Buffer(0);
  uVar1 = coproc_movefrom_Control();
  uVar1 = uVar1 & 0xffffdff8 | 0x1802;
  coproc_moveto_Control(uVar1);
  return uVar1;
}
