// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f46220，使用字符串 "yaffs: BlockBits block %d is not valid "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f46478
// 地址：0xf46478
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f46478(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = CONCAT44(param_2,param_1);
  iVar4 = *(int *)(param_1 + 0xd0);
  if ((param_2 < iVar4) || (*(int *)(param_1 + 0xd4) < param_2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: BlockBits block %d is not valid\n",param_2,param_3,_DAT_00f999e0,param_4)
      ;
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_bitmap.c",0x1a,"yaffs_block_bits",
                 param_4);
    iVar4 = 0xf464d4;
    uVar5 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  iVar1 = *(int *)((int)uVar5 + 0x11c);
  iVar3 = *(int *)((int)uVar5 + 0x124);
  FUN_00f46220();
  uVar2 = param_3 + 7;
  if (-1 < (int)param_3) {
    uVar2 = param_3;
  }
  return (int)(uint)*(byte *)(iVar3 * ((int)((ulonglong)uVar5 >> 0x20) - iVar4) + iVar1 +
                             ((int)uVar2 >> 3)) >> (param_3 & 7) & 1;
}
