// 功能：添加 mtd_partitions。
// 名称：add_mtd_partitions
// 地址：0xc0613fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint add_mtd_partitions(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 0;
  printk(&DAT_c076e1fc,param_3,*(undefined4 *)(param_1 + 0x38));
  iVar4 = 0;
  iVar3 = 0;
  while( true ) {
    if (param_3 <= iVar6) {
      return 0;
    }
    uVar1 = allocate_partition(param_1,param_2 + iVar6 * 0x20,iVar6,iVar4,iVar4,iVar3);
    if (0xfffff000 < uVar1) break;
    mutex_lock(&DAT_c0822e58);
    iVar3 = DAT_c0822e64;
    piVar5 = (int *)(DAT_c0822e64 + 4);
    DAT_c0822e64 = uVar1 + 0x248;
    *piVar5 = uVar1 + 0x248;
    *(int *)(uVar1 + 0x248) = iVar3;
    *(int **)(uVar1 + 0x24c) = &DAT_c0822e64;
    mutex_unlock(&DAT_c0822e58);
    uVar2 = add_mtd_device(uVar1);
    if (uVar2 != 0) {
      mutex_lock(&DAT_c0822e58);
      iVar3 = *(int *)(uVar1 + 0x248);
      piVar5 = *(int **)(uVar1 + 0x24c);
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      *(undefined4 *)(uVar1 + 0x248) = 0x100;
      *(undefined4 *)(uVar1 + 0x24c) = 0x200;
      mutex_unlock(&DAT_c0822e58);
      kfree(*(undefined4 *)(uVar1 + 0x38));
      kfree(uVar1);
      goto LAB_c0614084;
    }
    iVar6 = iVar6 + 1;
    mtd_add_partition_attrs(uVar1);
    iVar4 = *(uint *)(uVar1 + 0x240) + *(uint *)(uVar1 + 8);
    iVar3 = *(int *)(uVar1 + 0xc) +
            *(int *)(uVar1 + 0x244) + (uint)CARRY4(*(uint *)(uVar1 + 0x240),*(uint *)(uVar1 + 8));
  }
  uVar2 = uVar1;
LAB_c0614084:
  del_mtd_partitions(param_1);
  return uVar2;
}
