// 功能：将输入低 2 位写入 0x9c150090 的位 22–23，保留同字其余位。
// 名称：FUN_00f25e0c
// 地址：0xf25e0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25e0c(uint param_1)

{
  *(uint *)(DAT_00f25e20 + 0x90) =
       *(uint *)(DAT_00f25e20 + 0x90) & 0xff3fffff | (param_1 & 3) << 0x16;
  return;
}
