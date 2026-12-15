// 功能：清除 selection。
// 名称：clear_selection
// 地址：0xc055c01c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clear_selection(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  complement_pos(_DAT_c0848324,0xffffffff,param_3,param_4,param_4);
  if (DAT_c081dbb4 == -1) {
    return;
  }
  invert_screen(_DAT_c0848324,DAT_c081dbb4,(_DAT_c084832c + 2) - DAT_c081dbb4,1);
  DAT_c081dbb4 = 0xffffffff;
  return;
}
