// 功能：输出 ARM FIQ 中断计数，供 /proc/interrupts 显示
// 名称：arch_show_interrupts
// 地址：0xc040e184
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 arch_show_interrupts(undefined4 param_1,undefined4 param_2)

{
  seq_printf(param_1,"%*s: %10lu\n",param_2,&DAT_c07480e4,_DAT_c0836080);
  return 0;
}
