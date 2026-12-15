// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f056c8、FUN_00f056ec、coproc_moveto_Invalidate_unified_TLB_unlocked、coprocessor_moveto、coproc_moveto_Data_Synchronization。
// 名称：FUN_00f05700
// 地址：0xf05700
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f05700(void)

{
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;

  FUN_00f056c8();
  FUN_00f056ec();
  coproc_moveto_Invalidate_unified_TLB_unlocked(0);
  coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr6);
  coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr5);
  coproc_moveto_Data_Synchronization(0);
  coproc_moveto_Flush_Prefetch_Buffer(0);
  return;
}
