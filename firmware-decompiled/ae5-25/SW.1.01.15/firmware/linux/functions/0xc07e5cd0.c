// 功能：创建 boot_cache。
// 名称：create_boot_cache
// 地址：0xc07e5cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void create_boot_cache(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x50) = param_3;
  *(uint *)(param_1 + 0x10) = param_3;
  if (param_4 << 0x12 < 0) {
    uVar1 = 0x40;
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 >> 1;
    } while (param_3 <= uVar2 >> 1);
    if (uVar2 < 0x40) {
      uVar2 = 0x40;
    }
  }
  else {
    uVar2 = 0x40;
  }
  *(uint *)(param_1 + 0x54) = uVar2 + 3 & 0xfffffffc;
  iVar3 = __kmem_cache_create(param_1,param_4);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("Creation of kmalloc slab %s size=%zu failed. Reason %d\n",param_2,param_3,iVar3);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  return;
}
