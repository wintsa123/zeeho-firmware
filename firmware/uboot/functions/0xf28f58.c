// 功能：只接受下标 0 或 1，从 0xf72e20 起的 12 字节记录输出两个字节和偏移 4、8 的两个整字。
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
