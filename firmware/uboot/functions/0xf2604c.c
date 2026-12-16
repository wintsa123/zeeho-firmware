// 功能：将输入低 2 位写入 0x9c150098 的位 20–21，保留同字其余位。
// 名称：FUN_00f2604c
// 地址：0xf2604c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2604c(uint param_1)

{
  *(uint *)(DAT_00f26060 + 0x98) =
       *(uint *)(DAT_00f26060 + 0x98) & 0xffcfffff | (param_1 & 3) << 0x14;
  return;
}
