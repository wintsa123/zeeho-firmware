// 功能：注册 CBDMA 平台驱动及设备并报告失败。
// 名称：sp_cbdma_modinit
// 地址：0xc07e2328
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_cbdma_modinit(void)

{
  int iVar1;

  iVar1 = __platform_driver_register(&DAT_c0805e00,0);
  if (iVar1 == 0) {
    iVar1 = platform_device_register(&DAT_c0805e60);
    if (iVar1 != 0) {
      printk(&DAT_c074b868,"arch/arm/mach-gemini/sp_cbdma.c",0x217);
    }
  }
  else {
    printk(&DAT_c074b868,"arch/arm/mach-gemini/sp_cbdma.c",0x211);
  }
  return iVar1;
}
