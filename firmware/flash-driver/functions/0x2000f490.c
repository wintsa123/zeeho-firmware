// 功能：读取闪存控制器偏移 0x20 的完整 32 位寄存器值并返回。
// 名称：entry_2000f490
// 地址：0x2000f490
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

uint entry_2000f490(void)

{
  return (*(volatile uint *)0x40022020);
}
