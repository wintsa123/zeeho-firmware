// 功能：在指定节点分配启动内存的无 panic 调用：slab 可用时走 kmalloc，否则调用 ___alloc_bootmem_node_nopanic，并处理不应发生的 slab 状态告警。
// 名称：__alloc_bootmem_node_nopanic
// 地址：0xc07e640e
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_bootmem_node_nopanic
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = slab_is_available();
  if (iVar1 == 0) {
    ___alloc_bootmem_node_nopanic(param_1,param_2,param_3,param_4,0);
    return;
  }
  if (DAT_c0834767 == '\0') {
    DAT_c0834767 = '\x01';
    warn_slowpath_null("mm/nobootmem.c",0x14e);
  }
  __kmalloc(param_2,0x2008000);
  return;
}
