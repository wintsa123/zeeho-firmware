// 功能：分配并初始化 gendisk：分配结构、扩展分区表、初始化 percpu_ref 与随机状态、device_initialize，失败时清理。
// 名称：alloc_disk_node
// 地址：0xc05252a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alloc_disk_node(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x228) = param_2;
    iVar2 = disk_expand_part_tbl(iVar1,0);
    if (iVar2 != 0) {
      kfree(iVar1);
      return 0;
    }
    *(int *)(*(int *)(iVar1 + 0x38) + 0x10) = iVar1 + 0x40;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    iVar2 = percpu_ref_init(iVar1 + 0x1e4,0xc05262a9,0,0x24000c0);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = param_1;
      rand_initialize_disk(iVar1);
      *(undefined **)(iVar1 + 0x98) = &DAT_c081c89c;
      *(undefined **)(iVar1 + 0x188) = &DAT_c081c8b4;
      device_initialize(iVar1 + 0x68);
    }
    else {
      kfree(*(undefined4 *)(iVar1 + 0x1ac));
      percpu_ref_exit(iVar1 + 0x1e4);
      kfree(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
