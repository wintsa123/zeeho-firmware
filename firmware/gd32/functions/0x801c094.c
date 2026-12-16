// 功能：将 BLE 名称处理路径传入的六字节片段复制到 0x2000112c。
// 名称：FUN_0801c094
// 地址：0x801c094
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801c094(undefined4 *param_1)

{
  _DAT_2000112c = *param_1;
  _DAT_20001130 = *(undefined2 *)(param_1 + 1);
  return;
}
