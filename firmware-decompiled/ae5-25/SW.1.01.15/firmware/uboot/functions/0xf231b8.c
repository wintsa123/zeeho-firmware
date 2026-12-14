// 功能：将输入低 1 位写入 0x9c007958 的位 6，保留同字其余位。
// 名称：FUN_00f231b8
// 地址：0xf231b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f231b8(uint param_1)

{
  *(uint *)(DAT_00f231cc + 0x958) =
       *(uint *)(DAT_00f231cc + 0x958) & 0xffffffbf | (param_1 & 1) << 6;
  return;
}
