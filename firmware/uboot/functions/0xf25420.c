// 功能：将输入低 7 位写入 0x9c15001c 的位 25–31，保留同字其余位。
// 名称：FUN_00f25420
// 地址：0xf25420
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25420(int param_1)

{
  _DAT_9c15001c = _DAT_9c15001c & 0x1ffffff | param_1 << 0x19;
  return;
}
