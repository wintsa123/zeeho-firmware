// 功能：为启动保留物理地址 0 处 0x40 字节 DRAM：先打印默认保留参数（全 0xffffffff），调用 memblock_reserve，失败则 panic，成功打印保留结果。
// 名称：default_memory_reservation
// 地址：0xc07e1be4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e1c74) */
/* WARNING: Removing unreachable block (ram,0xc07e1c86) */
/* WARNING: Removing unreachable block (ram,0xc07e1c5a) */
/* WARNING: Removing unreachable block (ram,0xc07e1c5e) */
/* WARNING: Removing unreachable block (ram,0xc07e1c62) */
/* WARNING: Removing unreachable block (ram,0xc07e1cd4) */
/* WARNING: Removing unreachable block (ram,0xc07e1cda) */
/* WARNING: Removing unreachable block (ram,0xc07e1cee) */
/* WARNING: Removing unreachable block (ram,0xc07e1cfa) */
/* WARNING: Removing unreachable block (ram,0xc07e1d1a) */
/* WARNING: Removing unreachable block (ram,0xc07e1d26) */
/* WARNING: Removing unreachable block (ram,0xc07e1c40) */
/* WARNING: Removing unreachable block (ram,0xc07e1c4c) */
/* WARNING: Removing unreachable block (ram,0xc07e1c4e) */
/* WARNING: Removing unreachable block (ram,0xc07e1c3a) */
/* WARNING: Removing unreachable block (ram,0xc07e1c2c) */
/* WARNING: Removing unreachable block (ram,0xc07e1c32) */
/* WARNING: Removing unreachable block (ram,0xc07e1c54) */
/* WARNING: Removing unreachable block (ram,0xc07e1c56) */
/* WARNING: Removing unreachable block (ram,0xc07e1cce) */
/* WARNING: Removing unreachable block (ram,0xc07e1c70) */
/* WARNING: Removing unreachable block (ram,0xc07e1c92) */
/* WARNING: Removing unreachable block (ram,0xc07e1ca2) */
/* WARNING: Removing unreachable block (ram,0xc07e1cb4) */
/* WARNING: Removing unreachable block (ram,0xc07e1cc0) */

void default_memory_reservation(void)

{
  int iVar1;

  printk("reservation parameter : %08x, %08x, %08x, %08x, %08x, %08x\n",0xffffffff,0xffffffff,
         0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  printk("res_rtcfg_addr: %08x, res_rtcfg_size: %08x, res_iop_addr: %08x, res_iop_size: %08x\n",
         0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  iVar1 = memblock_reserve(0,0x40);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    panic("Unable to reserve initial DRAM pa=%d size=%d\n",0,0x40);
  }
  printk("Reserved 0x%08X memory at 0x%08X\n",0x40,0);
  return;
}
