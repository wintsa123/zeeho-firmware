// 功能：将输入低 2 位写入 0x9c007958 的位 8–9，保留同字其余位。
// 名称：FUN_00f23188
// 地址：0xf23188
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23188(uint param_1)

{
  *(uint *)(DAT_00f2319c + 0x958) =
       *(uint *)(DAT_00f2319c + 0x958) & 0xfffffcff | (param_1 & 3) << 8;
  return;
}
