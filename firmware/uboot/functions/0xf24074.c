// 功能：将输入低 11 位写入 0x9c007ab8 的位 0–10，保留同字其余位。
// 名称：FUN_00f24074
// 地址：0xf24074
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24074(uint param_1)

{
  *(uint *)(DAT_00f24088 + 0xab8) = *(uint *)(DAT_00f24088 + 0xab8) & 0xfffff800 | param_1 & 0x7ff;
  return;
}
