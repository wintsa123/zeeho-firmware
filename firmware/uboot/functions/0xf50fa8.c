// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f46478、FUN_00f46320，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f50fa8
// 地址：0xf50fa8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f50fa8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_1);
  iVar2 = *(int *)(param_1 + 0xd0);
  if ((param_2 < iVar2) || (*(int *)(param_1 + 0xd4) < param_2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",param_2,param_3,
                   _DAT_00f999e0,param_4);
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                 "yaffs_get_block_info",param_4);
    uVar4 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  puVar3 = (uint *)(*(int *)((int)uVar4 + 0x118) + ((int)((ulonglong)uVar4 >> 0x20) - iVar2) * 8);
  if ((*puVar3 & 0x40000000) == 0) {
    return;
  }
  for (iVar2 = *(int *)((int)uVar4 + 0xe08); iVar2 < *(int *)(param_1 + 0xc); iVar2 = iVar2 + 1) {
    iVar1 = FUN_00f46478(param_1,param_2,iVar2);
    if (iVar1 != 0) {
      FUN_00f46320(param_1,param_2,iVar2);
      *puVar3 = *puVar3 & 0xfff003ff | (((*puVar3 & 0xfffff) >> 10) + 0x3ff & 0x3ff) << 10;
      *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + 1;
    }
  }
  return;
}
