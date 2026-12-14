// 功能：将输入低 1 位写入 0x9c150038 的位 17，保留同字其余位。
// 名称：FUN_00f25770
// 地址：0xf25770
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25770(uint param_1)

{
  *(uint *)(DAT_00f25784 + 0x38) =
       *(uint *)(DAT_00f25784 + 0x38) & 0xfffdffff | (param_1 & 1) << 0x11;
  return;
}
