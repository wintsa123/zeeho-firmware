// 功能：将输入低 3 位写入 0x9c150090 的位 12–14，保留同字其余位。
// 名称：FUN_00f25d7c
// 地址：0xf25d7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25d7c(uint param_1)

{
  *(uint *)(DAT_00f25d90 + 0x90) =
       *(uint *)(DAT_00f25d90 + 0x90) & 0xffff8fff | (param_1 & 7) << 0xc;
  return;
}
