// 功能：将输入低 2 位写入 0x9c150030 的位 12–13，保留同字其余位。
// 名称：FUN_00f255c0
// 地址：0xf255c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f255c0(uint param_1)

{
  *(uint *)(DAT_00f255d4 + 0x30) =
       *(uint *)(DAT_00f255d4 + 0x30) & 0xffffcfff | (param_1 & 3) << 0xc;
  return;
}
