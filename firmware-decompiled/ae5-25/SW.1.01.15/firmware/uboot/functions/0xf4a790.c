// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a5e4、FUN_00f4fc24、FUN_00f4a760、FUN_00f19ce4、FUN_00f4a674，使用字符串 "yaffs: Chunk %d not erased "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4a790
// 地址：0xf4a790
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f4a790(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  int local_60 [4];
  uint local_50;

  uVar1 = FUN_00f4a5e4();
  FUN_00f4fc24(param_1,param_2,uVar1,local_60);
  iVar2 = FUN_00f4a760(uVar1,*(undefined4 *)(param_1 + 0xa4));
  if ((iVar2 == 0) || (local_60[0] != 0)) {
    bVar3 = false;
    if ((_DAT_00f999e0 & 0x800) != 0) {
      bVar3 = false;
      FUN_00f19ce4("yaffs: Chunk %d not erased\n",param_2);
    }
  }
  else {
    bVar3 = local_50 < 2;
  }
  FUN_00f4a674(param_1,uVar1);
  return bVar3;
}
