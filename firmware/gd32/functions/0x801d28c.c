// 功能：按两个字和一个半字复制十字节数据到 0x2000119c。
// 名称：FUN_0801d28c
// 地址：0x801d28c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d28c(undefined4 *param_1)

{
  _DAT_2000119c = *param_1;
  _DAT_200011a0 = param_1[1];
  _DAT_200011a4 = *(undefined2 *)(param_1 + 2);
  return;
}
