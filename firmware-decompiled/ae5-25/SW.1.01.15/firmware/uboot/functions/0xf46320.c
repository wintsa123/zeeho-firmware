// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f46220，使用字符串 "yaffs: BlockBits block %d is not valid "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f46320
// 地址：0xf46320
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f46320(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = CONCAT44(param_2,param_1);
  iVar2 = *(int *)(param_1 + 0xd0);
  if ((param_2 < iVar2) || (*(int *)(param_1 + 0xd4) < param_2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: BlockBits block %d is not valid\n",param_2,param_3,_DAT_00f999e0,param_4)
      ;
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_bitmap.c",0x1a,"yaffs_block_bits",
                 param_4);
    uVar3 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  iVar2 = *(int *)((int)uVar3 + 0x124) * ((int)((ulonglong)uVar3 >> 0x20) - iVar2) +
          *(int *)((int)uVar3 + 0x11c);
  FUN_00f46220();
  uVar1 = param_3 + 7;
  if (-1 < (int)param_3) {
    uVar1 = param_3;
  }
  *(byte *)(iVar2 + ((int)uVar1 >> 3)) =
       *(byte *)(iVar2 + ((int)uVar1 >> 3)) & ~(byte)(1 << (param_3 & 7));
  return;
}
