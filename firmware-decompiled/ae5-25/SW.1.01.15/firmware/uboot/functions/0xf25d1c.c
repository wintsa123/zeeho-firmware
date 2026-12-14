// 功能：将输入低 3 位写入 0x9c150090 的位 4–6，保留同字其余位。
// 名称：FUN_00f25d1c
// 地址：0xf25d1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25d1c(uint param_1)

{
  *(uint *)(DAT_00f25d30 + 0x90) = *(uint *)(DAT_00f25d30 + 0x90) & 0xffffff8f | (param_1 & 7) << 4;
  return;
}
