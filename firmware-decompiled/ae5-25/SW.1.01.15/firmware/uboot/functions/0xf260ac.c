// 功能：将输入低 1 位写入 0x9c150098 的位 28，保留同字其余位。
// 名称：FUN_00f260ac
// 地址：0xf260ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f260ac(uint param_1)

{
  *(uint *)(DAT_00f260c0 + 0x98) =
       *(uint *)(DAT_00f260c0 + 0x98) & 0xefffffff | (param_1 & 1) << 0x1c;
  return;
}
