// 功能：将输入低 1 位写入 0x9c15003c 的位 24，保留同字其余位。
// 名称：FUN_00f25950
// 地址：0xf25950
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25950(uint param_1)

{
  *(uint *)(DAT_00f25964 + 0x3c) =
       *(uint *)(DAT_00f25964 + 0x3c) & 0xfeffffff | (param_1 & 1) << 0x18;
  return;
}
