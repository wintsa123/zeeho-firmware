// 功能：将输入低 3 位写入 0x9c150098 的位 16–18，保留同字其余位。
// 名称：FUN_00f2601c
// 地址：0xf2601c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2601c(uint param_1)

{
  *(uint *)(DAT_00f26030 + 0x98) =
       *(uint *)(DAT_00f26030 + 0x98) & 0xfff8ffff | (param_1 & 7) << 0x10;
  return;
}
