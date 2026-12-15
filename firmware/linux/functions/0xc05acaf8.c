// 功能：添加 mtdblock 设备：分配 mtdblk_dev 结构并调用 add_mtd_blktrans_dev 注册块设备，失败时释放。
// 名称：mtdblock_add_mtd
// 地址：0xc05acaf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mtdblock_add_mtd(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 0x3c);
    puVar1[9] = *(uint *)(param_2 + 8) >> 9 | *(int *)(param_2 + 0xc) << 0x17;
    iVar3 = iVar3 << 0x15;
    bVar4 = -1 < iVar3;
    puVar1[3] = param_2;
    if (bVar4) {
      iVar3 = 1;
    }
    *puVar1 = param_1;
    if (bVar4) {
      puVar1[10] = iVar3;
    }
    puVar1[7] = uVar2;
    iVar3 = add_mtd_blktrans_dev(puVar1);
    if (iVar3 != 0) {
      kfree(puVar1);
      return;
    }
  }
  return;
}
