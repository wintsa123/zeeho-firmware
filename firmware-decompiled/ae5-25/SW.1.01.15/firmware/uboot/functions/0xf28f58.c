// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_00f28f58
// 地址：0xf28f58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f28f58(uint param_1,undefined1 *param_2,undefined1 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if (param_1 < 2) {
    *param_2 = (&DAT_00f72e20)[param_1 * 0xc];
    *param_3 = (&DAT_00f72e21)[param_1 * 0xc];
    *param_4 = (&DAT_00f72e24)[param_1 * 3];
    *param_5 = (&DAT_00f72e28)[param_1 * 3];
    return;
  }
  return;
}
