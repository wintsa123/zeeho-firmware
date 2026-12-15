// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0a0c4、FUN_00f196d0、FUN_00f19ce4，使用字符串 "nand info && nand bad"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f20b2c
// 地址：0xf20b2c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f20b2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (_DAT_00f97a64 == 0) {
    FUN_00f0a0c4("nand info && nand bad",0,param_3,param_4,param_4);
    iVar1 = FUN_00f196d0("nand_erasesize",0);
    if (iVar1 == 0) {
      FUN_00f19ce4("%s, %s, %d\n","init_addr_never_erased","common/cmd_ispsp.c",0x31a);
      return 0xffffffff;
    }
    iVar2 = FUN_00f196d0("nand_chipsize",0);
    _DAT_00f97a64 = iVar2;
    iVar3 = FUN_00f196d0("size_never_erased",0);
    _DAT_00f97a64 = (iVar2 - iVar3) + iVar1 * -4;
  }
  return 0;
}
