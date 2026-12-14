// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f19ce4、s、FUN_00f58db0、FUN_00f51958，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f51ac8
// 地址：0xf51ac8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f51ac8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_40 [10];

  if ((_DAT_00f999e0 & 0x50000) != 0) {
    iVar3 = 0;
    FUN_00f57fa0(local_40,0,0x28);
    iVar2 = *(int *)(param_1 + 0xd0);
    while (iVar2 <= *(int *)(param_1 + 0xd4)) {
      iVar4 = *(int *)(param_1 + 0xd0);
      if (iVar2 < iVar4) {
        if ((_DAT_00f999e0 & 0x40000000) != 0) {
          FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar2);
        }
        FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                     "yaffs_get_block_info");
        FUN_00f58db0(&LAB_00f5e6e8_1);
      }
      iVar4 = *(int *)(param_1 + 0x118) + (iVar2 - iVar4) * 8;
      FUN_00f51958(param_1,iVar4,iVar2);
      uVar1 = (uint)(*(byte *)(iVar4 + 2) >> 4);
      if (uVar1 < 10) {
        local_40[uVar1] = local_40[uVar1] + 1;
        iVar2 = iVar2 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 1;
      }
    }
    if ((_DAT_00f999e0 & 0x10000) != 0) {
      FUN_00f19ce4("yaffs: Block summary\n");
    }
    if ((_DAT_00f999e0 & 0x10000) != 0) {
      FUN_00f19ce4("yaffs: %d blocks have illegal states\n",iVar3);
    }
    if ((1 < local_40[4]) && ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Too many allocating blocks\n");
    }
    iVar2 = 0;
    do {
      if ((_DAT_00f999e0 & 0x10000) != 0) {
        FUN_00f19ce4("yaffs: %s %d blocks\n",*(undefined4 *)((int)&DAT_00f5b960 + iVar2),
                     *(undefined4 *)((int)local_40 + iVar2));
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x28);
    if ((*(int *)(param_1 + 0xf4) != local_40[7]) && ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Checkpoint block count wrong dev %d count %d\n");
    }
    if ((*(int *)(param_1 + 0x128) != local_40[3]) && ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Erased block count wrong dev %d count %d\n");
    }
    if ((1 < local_40[8]) && ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Too many collecting blocks %d (max is 1)\n");
    }
  }
  return;
}
