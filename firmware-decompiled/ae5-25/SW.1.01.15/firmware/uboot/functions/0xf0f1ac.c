// 功能：功能未能确认；函数体调用了 FUN_00f0f194、FUN_00f19ce4。
// 名称：FUN_00f0f1ac
// 地址：0xf0f1ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f1ac(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_r9;

  puVar1 = (undefined4 *)*unaff_r9;
  FUN_00f0f194("arch_number",puVar1[1]);
  FUN_00f0f194("boot_params",puVar1[2]);
  FUN_00f0f194("DRAM bank",0);
  FUN_00f0f194("-> start",puVar1[6]);
  FUN_00f0f194("-> size",puVar1[7]);
  FUN_00f19ce4("baudrate    = %u bps\n",*puVar1);
  FUN_00f0f194("TLB addr",unaff_r9[0x26]);
  FUN_00f0f194("relocaddr",unaff_r9[0xb]);
  FUN_00f0f194("reloc off",unaff_r9[0x10]);
  FUN_00f0f194("irq_sp",unaff_r9[0xe]);
  FUN_00f0f194("sp start ",unaff_r9[0xf]);
  return 0;
}
