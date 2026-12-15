// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "yaffs: BlockBits block %d is not valid "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f46520
// 地址：0xf46520
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f46520(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_1);
  iVar2 = *(int *)(param_1 + 0xd0);
  if ((param_2 < iVar2) || (*(int *)(param_1 + 0xd4) < param_2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: BlockBits block %d is not valid\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_bitmap.c",0x1a,"yaffs_block_bits",
                 param_4);
    uVar4 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar2 = extraout_r3;
  }
  iVar1 = *(int *)((int)uVar4 + 0x124);
  iVar3 = 0;
  while( true ) {
    if (iVar1 <= iVar3) {
      return 0;
    }
    if (*(char *)(((int)((ulonglong)uVar4 >> 0x20) - iVar2) * iVar1 + *(int *)((int)uVar4 + 0x11c) +
                 iVar3) != '\0') break;
    iVar3 = iVar3 + 1;
  }
  return 1;
}
