// 功能：注册 /proc/interrupts 表项，输出中断控制器与各中断计数。
// 名称：proc_interrupts_init
// 地址：0xc07e84dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_interrupts_init(void)

{
  proc_create_data("interrupts",0,0,&DAT_c06d5d28,0);
  return 0;
}
