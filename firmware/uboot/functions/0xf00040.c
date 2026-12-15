// 功能：复位入口跳转至 0xf00084，执行早期初始化并读取处理器控制寄存器。
// 名称：firmware_entry
// 地址：0xf00040
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void firmware_entry(void)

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
