// 功能：创建 kmalloc_cache。
// 名称：create_kmalloc_cache
// 地址：0xc07e5d22
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int create_kmalloc_cache
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = kmem_cache_alloc(_DAT_c084248c,0x2008000,param_3,&DAT_c0842488,param_4);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Out of memory when creating slab %s\n",param_1);
  }
  create_boot_cache(iVar3,param_1,param_2,param_3);
  iVar2 = DAT_c0818bc0;
  piVar1 = (int *)(DAT_c0818bc0 + 4);
  DAT_c0818bc0 = iVar3 + 0x44;
  *piVar1 = iVar3 + 0x44;
  *(int *)(iVar3 + 0x44) = iVar2;
  *(int **)(iVar3 + 0x48) = &DAT_c0818bc0;
  *(undefined4 *)(iVar3 + 0x4c) = 1;
  return iVar3;
}
