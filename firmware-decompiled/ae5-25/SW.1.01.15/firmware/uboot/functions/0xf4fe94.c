// 功能：功能未能确认；检查 _DAT_00f999e0 与掩码 0x4000 按位与的结果是否为零。
// 名称：FUN_00f4fe94
// 地址：0xf4fe94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4fe94(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((_DAT_00f999e0 & 0x4000) != 0) {
    FUN_00f19ce4("yaffs: packed tags obj %d chunk %d byte %d seq %d\n",param_1[1],param_1[2],
                 param_1[3],*param_1,param_2,param_3);
  }
  return;
}
