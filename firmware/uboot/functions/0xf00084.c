// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f000dc、coproc_movefrom_Control、coproc_moveto_Control、coprocessor_moveto、FUN_00f000e0，包含循环遍历。
// 名称：FUN_00f00084
// 地址：0xf00084
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f00084(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 in_cr0;
  undefined4 in_cr12;

  FUN_00f000dc();
  uVar1 = coproc_movefrom_Control();
  coproc_moveto_Control(uVar1 & 0xffffdfff);
  coprocessor_moveto(0xf,0,0,0xf00040,in_cr12,in_cr0);
  FUN_00f000e0(firmware_entry);
  thunk_FUN_00f058ec();
  pcVar2 = (code *)FUN_00f082dc();
  do {
    coproc_moveto_Invalidate_Entire_Instruction(pcVar2);
    coproc_moveto_Data_Synchronization(pcVar2);
    coproc_moveto_Flush_Prefetch_Buffer(pcVar2);
    pcVar2 = firmware_entry;
    coprocessor_moveto(0xf,0,0,0xf00040,in_cr12,in_cr0);
  } while( true );
}
