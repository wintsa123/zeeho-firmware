// 功能：将输入低 2 位写入 0x9c150048 的位 12–13，保留同字其余位。
// 名称：FUN_00f25b20
// 地址：0xf25b20
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25b20(uint param_1)

{
  *(uint *)(DAT_00f25b34 + 0x48) =
       *(uint *)(DAT_00f25b34 + 0x48) & 0xffffcfff | (param_1 & 3) << 0xc;
  return;
}
