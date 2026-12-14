// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f465c8，使用字符串 "yaffs: Block %d has undefined state %d "，并访问全局量 DAT_00f5b960，根据条件分支处理。
// 名称：FUN_00f51958
// 地址：0xf51958
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f51958(int param_1,ushort *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((_DAT_00f999e0 & 0x50000) == 0) {
    return;
  }
  if ((9 < (byte)((byte)param_2[1] >> 4)) && ((_DAT_00f999e0 & 0x10000) != 0)) {
    FUN_00f19ce4("yaffs: Block %d has undefined state %d\n",param_3);
  }
  uVar1 = (uint)(byte)((byte)param_2[1] >> 4);
  if ((uVar1 < 3) && ((_DAT_00f999e0 & 0x10000) != 0)) {
    FUN_00f19ce4("yaffs: Block %d has bad run-state %s\n",param_3,(&DAT_00f5b960)[uVar1]);
  }
  iVar3 = (*(int *)param_2 << 0xc) >> 0x16;
  iVar4 = (int)((uint)*param_2 << 0x16) >> 0x16;
  if (((((iVar3 < 0) || (iVar2 = *(int *)(param_1 + 0xc), iVar2 < iVar3)) || (iVar4 < 0)) ||
      (((iVar2 < iVar4 || (iVar3 - iVar4 < 0)) || (iVar2 < iVar3 - iVar4)))) &&
     ((_DAT_00f999e0 & 0x10000) != 0)) {
    FUN_00f19ce4("yaffs: Block %d has illegal values pages_in_used %d soft_del_pages %d\n",param_3);
  }
  iVar3 = FUN_00f465c8(param_1,param_3);
  iVar4 = (*(int *)param_2 << 0xc) >> 0x16;
  if (iVar3 == iVar4) {
    return;
  }
  if ((_DAT_00f999e0 & 0x10000) == 0) {
    return;
  }
  FUN_00f19ce4("yaffs: Block %d has inconsistent values pages_in_use %d counted chunk bits %d\n",
               param_3,iVar4,iVar3);
  return;
}
