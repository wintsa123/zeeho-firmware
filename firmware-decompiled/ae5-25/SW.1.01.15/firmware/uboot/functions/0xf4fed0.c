// 功能：功能未能确认；检查 _DAT_00f999e0 与掩码 0x4000 按位与的结果是否为零。
// 名称：FUN_00f4fed0
// 地址：0xf4fed0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4fed0(undefined4 *param_1)

{
  if ((_DAT_00f999e0 & 0x4000) != 0) {
    FUN_00f19ce4("yaffs: ext.tags eccres %d blkbad %d chused %d obj %d chunk%d byte %d del %d ser %d seq %d\n"
                 ,param_1[4],param_1[5],*param_1,param_1[1],param_1[2],param_1[3],param_1[6],
                 param_1[7],param_1[8]);
  }
  return;
}
