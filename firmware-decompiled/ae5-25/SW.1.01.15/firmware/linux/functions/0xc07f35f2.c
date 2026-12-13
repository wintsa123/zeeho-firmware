// 功能：初始化 per_zone_wmark_min。
// 名称：init_per_zone_wmark_min
// 地址：0xc07f35f2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_per_zone_wmark_min(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = nr_free_zone_pages(0);
  iVar1 = int_sqrt(iVar1 << 6);
  if (DAT_c08187e8 < iVar1) {
    if (iVar1 < 0x80) {
      DAT_c08187e0 = 0x80;
    }
    else {
      DAT_c08187e0 = iVar1;
      if (0x10000 < iVar1) {
        DAT_c08187e0 = 0x10000;
      }
    }
  }
  else {
    printk(&DAT_c0752860,iVar1,DAT_c08187e8,&DAT_c08187a0,in_r3);
  }
  setup_per_zone_wmarks();
  setup_per_zone_lowmem_reserve();
  return 0;
}
