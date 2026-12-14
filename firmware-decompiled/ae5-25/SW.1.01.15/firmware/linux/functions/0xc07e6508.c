// 功能：在指定节点的低端内存范围分配启动内存：slab 可用时 kmalloc，否则走 ___alloc_bootmem_node_nopanic，失败打印 Out of memory 并 panic。
// 名称：__alloc_bootmem_low_node
// 地址：0xc07e6508
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_bootmem_low_node
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = slab_is_available();
  if (iVar1 != 0) {
    if (DAT_c0834769 == '\0') {
      DAT_c0834769 = '\x01';
      warn_slowpath_null("mm/nobootmem.c",0x1af);
    }
    __kmalloc(param_2,0x2008000);
    return;
  }
  iVar1 = ___alloc_bootmem_node_nopanic(param_1,param_2,param_3,param_4,0xffffffff);
  if (iVar1 == 0) {
    printk(&DAT_c07545e4,param_2);
                    /* WARNING: Subroutine does not return */
    panic("Out of memory");
  }
  return;
}
