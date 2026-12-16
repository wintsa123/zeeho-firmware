// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f51958、FUN_00f19ce4，使用字符串 "yaffs: Block %d is in state %d after gc, shou…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f51a7c
// 地址：0xf51a7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f51a7c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  FUN_00f51958();
  bVar1 = *(byte *)(param_2 + 2) >> 4;
  if (bVar1 == 8 || bVar1 == 3) {
    return;
  }
  if ((_DAT_00f999e0 & 0x40000000) == 0) {
    return;
  }
  FUN_00f19ce4("yaffs: Block %d is in state %d after gc, should be erased\n",param_3,bVar1,param_4);
  return;
}
