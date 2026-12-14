// 功能：将输入低 3 位写入 0x9c150090 的位 0–2，保留同字其余位。
// 名称：FUN_00f25cec
// 地址：0xf25cec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25cec(uint param_1)

{
  *(uint *)(DAT_00f25d00 + 0x90) = *(uint *)(DAT_00f25d00 + 0x90) & 0xfffffff8 | param_1 & 7;
  return;
}
