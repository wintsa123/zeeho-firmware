// 功能：将输入低 2 位写入 0x9c150098 的位 12–13，保留同字其余位。
// 名称：FUN_00f25fbc
// 地址：0xf25fbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25fbc(uint param_1)

{
  *(uint *)(DAT_00f25fd0 + 0x98) =
       *(uint *)(DAT_00f25fd0 + 0x98) & 0xffffcfff | (param_1 & 3) << 0xc;
  return;
}
