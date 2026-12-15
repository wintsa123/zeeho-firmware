// 功能：初始化原子 DMA 内存池(atomic_pool_init)：gen_pool_create(12, -1) 创建通用分配器；按全局 DMA 配置选择 __alloc_remap_buffer 或 __alloc_from_contiguous 分配 DAT_c0805020 字节的物理连续内存，成功则 gen_pool_add_virt 把物理地址转为页框偏移加入 pool，并用 gen_pool_set_algo 设置分配算法(0xc0540555)，printk 输出池大小(KB)返回0；分配失败销毁 pool 返回 -ENOMEM(-12)。
// 名称：atomic_pool_init
// 地址：0xc07e01b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 atomic_pool_init(void)

{
  int iVar1;
  uint uVar2;
  int iStack_14;

  uVar2 = _DAT_c0836218;
  _DAT_c08361f8 = gen_pool_create(0xc,0xffffffff);
  if (_DAT_c08361f8 != 0) {
    uVar2 = uVar2 & 0xfffffdc3 | 0x204;
    if (_DAT_c0849808 == 0) {
      iVar1 = __alloc_remap_buffer(0,DAT_c0805020,0x24000c1,uVar2,&iStack_14,0xc07e01b1,1);
    }
    else {
      iVar1 = __alloc_from_contiguous_constprop_0(0,DAT_c0805020,uVar2,&iStack_14,1,0);
    }
    if ((iVar1 != 0) &&
       (iVar1 = gen_pool_add_virt(_DAT_c08361f8,iVar1,(iStack_14 - _DAT_c08424f8 >> 5) * 0x1000,
                                  DAT_c0805020,0xffffffff), iVar1 == 0)) {
      gen_pool_set_algo(_DAT_c08361f8,0xc0540555,0xc);
      printk(&DAT_c0749490,DAT_c0805020 >> 10);
      return 0;
    }
    gen_pool_destroy(_DAT_c08361f8);
    _DAT_c08361f8 = 0;
  }
  printk(&DAT_c07494d4,DAT_c0805020 >> 10);
  return 0xfffffff4;
}
