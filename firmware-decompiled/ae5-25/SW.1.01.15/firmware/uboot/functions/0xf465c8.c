// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "yaffs: BlockBits block %d is not valid "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f465c8
// 地址：0xf465c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f465c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r3;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;

  uVar7 = CONCAT44(param_2,param_1);
  iVar4 = *(int *)(param_1 + 0xd0);
  if ((param_2 < iVar4) || (*(int *)(param_1 + 0xd4) < param_2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: BlockBits block %d is not valid\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_bitmap.c",0x1a,"yaffs_block_bits",
                 param_4);
    uVar7 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar4 = extraout_r3;
  }
  iVar3 = *(int *)((int)uVar7 + 0x124);
  iVar2 = 0;
  for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
    bVar1 = *(byte *)(((int)((ulonglong)uVar7 >> 0x20) - iVar4) * iVar3 +
                      *(int *)((int)uVar7 + 0x11c) + iVar5);
    uVar6 = (bVar1 >> 1 & 0x55) + (bVar1 & 0x55);
    uVar6 = (uVar6 >> 2 & 0x33) + (uVar6 & 0x33);
    iVar2 = (uVar6 & 0xf) + (uVar6 >> 4) + iVar2;
  }
  return iVar2;
}
