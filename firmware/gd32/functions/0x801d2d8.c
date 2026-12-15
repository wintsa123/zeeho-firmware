// 功能：将输入记录的一个字和一个半字复制到 0x200010d0 起的六字节缓存。
// 名称：FUN_0801d2d8
// 地址：0x801d2d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d2d8(undefined4 *param_1)

{
  _DAT_200010d0 = *param_1;
  _DAT_200010d4 = *(undefined2 *)(param_1 + 1);
  return;
}
