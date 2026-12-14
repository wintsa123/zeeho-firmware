// 功能：初始化 SWIOTLB：按 io_tlb_nslabs 计算缓冲大小并用 memblock 分配连续内存，调用 swiotlb_init_with_tbl 建立槽位元数据；失败时释放缓冲并打印 SWIOTLB 不可用信息与置标志。
// 名称：swiotlb_init
// 地址：0xc07e9caa
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_init(undefined4 param_1)

{
  int iVar1;

  if (_DAT_c08480e4 == 0) {
    _DAT_c08480e4 = 0x8000;
  }
  iVar1 = memblock_virt_alloc_try_nid_nopanic
                    (_DAT_c08480e4 * 0x800 + 0xfffU & 0xfffff000,0x1000,0,0xffffffff,0xffffffff);
  if ((iVar1 == 0) || (iVar1 = swiotlb_init_with_tbl(iVar1,_DAT_c08480e4,param_1), iVar1 != 0)) {
    if (_DAT_c0848100 != 0) {
      __memblock_free_early(_DAT_c0848100,_DAT_c08480e4 * 0x800 + 0xfffU & 0xfffff000);
    }
    printk(&DAT_c0762288);
    DAT_c08480f4 = 1;
  }
  return;
}
