// 功能：输入非零时更新 0x2000e898 的参数，零值保留原设置。
// 名称：FUN_080499a0
// 地址：0x80499a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080499a0(int param_1)

{
  if (param_1 != 0) {
    _DAT_2000e898 = param_1;
  }
  return;
}
