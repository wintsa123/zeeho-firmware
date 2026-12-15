// 功能：按两个字和一个半字复制十字节数据到 0x20001114。
// 名称：FUN_0801d278
// 地址：0x801d278
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d278(undefined4 *param_1)

{
  _DAT_20001114 = *param_1;
  _DAT_20001118 = param_1[1];
  _DAT_2000111c = *(undefined2 *)(param_1 + 2);
  return;
}
