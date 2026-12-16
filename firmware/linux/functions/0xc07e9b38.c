// 功能：释放 SWIOTLB 缓冲池：根据初始化来源选择 __memblock_free_late 或 free_pages 释放槽位数组、原始地址表与映射位图，并把槽位计数清零。
// 名称：swiotlb_free
// 地址：0xc07e9b38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_free(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_c0848104 != 0) {
    if (_DAT_c0848108 == 0) {
      __memblock_free_late(_DAT_c08480e8,0x8000,param_3,0,param_4);
      __memblock_free_late(_DAT_c0848104 + -0x7f000000,_DAT_c08480e4 * 4 + 0xfffU & 0xfffff000);
      __memblock_free_late(_DAT_c08480fc + -0x7f000000,_DAT_c08480e4 * 4 + 0xfffU & 0xfffff000);
      __memblock_free_late(_DAT_c0848100,_DAT_c08480e4 * 0x800 + 0xfffU & 0xfffff000);
    }
    else {
      free_pages(_DAT_c08480e8 + 0x7f000000,3);
      free_pages(_DAT_c0848104,0x20 - LZCOUNT(_DAT_c08480e4 * 4 - 1U >> 0xc));
      free_pages(_DAT_c08480fc,0x20 - LZCOUNT(_DAT_c08480e4 * 4 - 1U >> 0xc));
      free_pages(_DAT_c0848100 + 0x7f000000,0x20 - LZCOUNT(_DAT_c08480e4 * 0x800 - 1U >> 0xc));
    }
    _DAT_c08480e4 = 0;
  }
  return;
}
