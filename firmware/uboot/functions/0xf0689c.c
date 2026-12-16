// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "%s %s %d Error: page_size or page_mask is 0 "，并访问全局量 DAT_00f97f8c，根据条件分支处理。
// 名称：FUN_00f0689c
// 地址：0xf0689c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f0689c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_00f97f8c + DAT_00f73118 * 0xb8);
  if (iVar1 == 0) {
    FUN_00f19ce4("%s %s %d Error: page_size or page_mask is 0\n","[vendordata]","sp_vd_align2page",
                 0x33a,param_4);
    return 0x800;
  }
  return iVar1 + -1 + param_1 & -iVar1;
}
