// 功能：按两个字和一个半字复制十字节数据到 0x20001140。
// 名称：FUN_0801d2c4
// 地址：0x801d2c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d2c4(undefined4 *param_1)

{
  _DAT_20001140 = *param_1;
  _DAT_20001144 = param_1[1];
  _DAT_20001148 = *(undefined2 *)(param_1 + 2);
  return;
}
