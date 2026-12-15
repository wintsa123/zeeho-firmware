// 功能：打印异常现场的程序计数器、返回地址、通用寄存器、NZCV、IRQ 和 FIQ 状态及处理器模式。
// 名称：FUN_00f08dc8
// 地址：0xf08dc8
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

void FUN_00f08dc8(const uint *regs)
{
  const char *modes[32];
  FUN_00f083a8(modes, (const void *)0xf5a7f4, 0x80);
  uint psr = regs[16];
  FUN_00f19ce4("pc : [<%08lx>]\t   lr : [<%08lx>]\nsp : %08lx  ip : %08lx\t fp : %08lx\n", regs[15], regs[14], regs[13], regs[12], regs[11]);
  FUN_00f19ce4("r10: %08lx  r9 : %08lx\t r8 : %08lx\n", regs[10], regs[9], regs[8]);
  FUN_00f19ce4("r7 : %08lx  r6 : %08lx\t r5 : %08lx  r4 : %08lx\n", regs[7], regs[6], regs[5], regs[4]);
  FUN_00f19ce4("r3 : %08lx  r2 : %08lx\t r1 : %08lx  r0 : %08lx\n", regs[3], regs[2], regs[1], regs[0]);
  FUN_00f19ce4("Flags: %c%c%c%c", (psr & (1u << 31)) ? 'N' : 'n',
               (psr & (1u << 30)) ? 'Z' : 'z', (psr & (1u << 29)) ? 'C' : 'c',
               (psr & (1u << 28)) ? 'V' : 'v');
  psr = regs[16];
  FUN_00f19ce4("  IRQs %s  FIQs %s  Mode %s%s\n", (psr & 0x80) ? "off" : "on",
               (psr & 0x40) ? "off" : "on", modes[psr & 31], "");
}
