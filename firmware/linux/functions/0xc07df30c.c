// 功能：打印支持的机器列表并停机(dump_machine_table)：early_print 输出表头 "Available machine support:\n\nID (hex)\tNAME\n"，遍历机器描述表 DAT_c07f4890(每项0x1a字)用 early_print 输出每项 ID(十六进制)与名称，最后输出 "\nPlease check your kernel config and/or bootloader.\n" 并进入空死循环(无法启动)。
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
