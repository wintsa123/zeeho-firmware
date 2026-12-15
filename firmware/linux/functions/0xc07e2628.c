// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：boot_cpu_hotplug_init
// 地址：0xc07e2628
// 组件：Linux
// 反编译器：Ghidra 12.2

void boot_cpu_hotplug_init(void)

{
  disableIRQinterrupts();
  DAT_c08077e8 = 0x96;
  return;
}
