// 功能：显示 swap_cache_info。
// 名称：show_swap_cache_info
// 地址：0xc0486894
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_swap_cache_info(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)&UNK_c0818e90;
  iVar2 = 0;
  do {
    piVar1 = puVar3 + 8;
    puVar3 = puVar3 + 0x11;
    iVar2 = iVar2 + *piVar1;
  } while (puVar3 != &DAT_c0819688);
  printk("%lu pages in swap cache\n",iVar2);
  printk("Swap cache stats: add %lu, delete %lu, find %lu/%lu\n",_DAT_c084316c,_DAT_c0843170,
         _DAT_c0843174,_DAT_c0843178);
  printk("Free swap  = %ldkB\n",_DAT_c0843208 << 2);
  printk("Total swap = %lukB\n",_DAT_c084320c << 2);
  return;
}
