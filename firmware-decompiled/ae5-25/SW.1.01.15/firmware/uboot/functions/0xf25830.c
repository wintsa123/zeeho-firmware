// 功能：将输入低 1 位写入 0x9c150038 的位 27，保留同字其余位。
// 名称：FUN_00f25830
// 地址：0xf25830
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25830(uint param_1)

{
  *(uint *)(DAT_00f25844 + 0x38) =
       *(uint *)(DAT_00f25844 + 0x38) & 0xf7ffffff | (param_1 & 1) << 0x1b;
  return;
}
