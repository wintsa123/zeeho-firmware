// 功能：将输入低 2 位写入 0x9c150078 的位 8–9，保留同字其余位。
// 名称：FUN_00f25cbc
// 地址：0xf25cbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25cbc(uint param_1)

{
  *(uint *)(DAT_00f25cd0 + 0x78) = *(uint *)(DAT_00f25cd0 + 0x78) & 0xfffffcff | (param_1 & 3) << 8;
  return;
}
