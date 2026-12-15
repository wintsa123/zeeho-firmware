// 功能：将输入低 2 位写入 0x9c007884 的位 8–9，保留同字其余位。
// 名称：FUN_00f22460
// 地址：0xf22460
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22460(uint param_1)

{
  *(uint *)(DAT_00f22474 + 0x884) =
       *(uint *)(DAT_00f22474 + 0x884) & 0xfffffcff | (param_1 & 3) << 8;
  return;
}
