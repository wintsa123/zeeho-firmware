// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88、FUN_00f37618，使用字符串 "nand%d"，并访问全局量 DAT_00f97f9c，根据条件分支处理。
// 名称：FUN_00f37b7c
// 地址：0xf37b7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f37b7c(int param_1)

{
  int iVar1;
  int iVar2;

  if (0 < param_1) {
    return 0xffffffea;
  }
  iVar1 = param_1 * 0xb8;
  iVar2 = param_1 * 8 + 0xf98034;
  FUN_00f58d88(iVar2,"nand%d",param_1);
  *(int *)(&DAT_00f97f9c + iVar1) = iVar2;
  FUN_00f37618(iVar1 + 0xf97f78);
  _DAT_00f98030 =
       _DAT_00f98030 +
       (*(uint *)(&DAT_00f97f80 + iVar1) >> 10 | *(int *)(&DAT_00f97f84 + iVar1) << 0x16);
  if (DAT_00f73118 == -1) {
    DAT_00f73118 = param_1;
  }
  return 0;
}
