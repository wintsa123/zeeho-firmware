// 功能：将输入低 11 位写入 0x9c007acc 的位 0–10，保留同字其余位。
// 名称：FUN_00f241a0
// 地址：0xf241a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f241a0(uint param_1)

{
  *(uint *)(DAT_00f241b4 + 0xacc) = *(uint *)(DAT_00f241b4 + 0xacc) & 0xfffff800 | param_1 & 0x7ff;
  return;
}
