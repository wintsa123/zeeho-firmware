// 功能：将输入低 3 位写入 0x9c150044 的位 0–2，保留同字其余位。
// 名称：FUN_00f25a00
// 地址：0xf25a00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25a00(uint param_1)

{
  _DAT_9c150044 = _DAT_9c150044 & 0xfffffff8 | param_1 & 7;
  return;
}
