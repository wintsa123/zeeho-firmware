// 功能：功能未能确认；可见对 early_print 的调用。
// 名称：dump_machine_table
// 地址：0xc07df30c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_machine_table(void)

{
  undefined4 *puVar1;

  early_print("Available machine support:\n\nID (hex)\tNAME\n");
  for (puVar1 = &DAT_c07f4890; puVar1 < &DAT_c07f48f8; puVar1 = puVar1 + 0x1a) {
    early_print("%08x\t%s\n",*puVar1,puVar1[1]);
  }
  early_print("\nPlease check your kernel config and/or bootloader.\n");
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
