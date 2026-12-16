// 功能：机器停机：关闭 IRQ 并永久自旋
// 名称：machine_halt
// 地址：0xc040f048
// 组件：Linux
// 反编译器：Ghidra 12.2

void machine_halt(void)

{
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
