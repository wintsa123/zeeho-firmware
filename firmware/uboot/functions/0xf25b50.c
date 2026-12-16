// 功能：将输入低 1 位写入 0x9c150048 的位 16，保留同字其余位。
// 名称：FUN_00f25b50
// 地址：0xf25b50
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25b50(uint param_1)

{
  *(uint *)(DAT_00f25b64 + 0x48) =
       *(uint *)(DAT_00f25b64 + 0x48) & 0xfffeffff | (param_1 & 1) << 0x10;
  return;
}
