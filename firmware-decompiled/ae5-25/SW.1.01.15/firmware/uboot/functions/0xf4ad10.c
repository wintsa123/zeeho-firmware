// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4aca8、FUN_00f4fc24、FUN_00f19ce4、FUN_00f57fa0，使用字符串 "yaffs: Chunk %d not found zero instead "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4ad10
// 地址：0xf4ad10
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4ad10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f4aca8(param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00f4fc24(*(undefined4 *)(param_1 + 8),iVar1,param_3,0);
    return uVar2;
  }
  if ((_DAT_00f999e0 & 0x800) != 0) {
    FUN_00f19ce4("yaffs: Chunk %d not found zero instead\n");
  }
  FUN_00f57fa0(param_3,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xa4));
  return 0;
}
