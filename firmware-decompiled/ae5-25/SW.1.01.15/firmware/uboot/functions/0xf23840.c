// 功能：将输入低 5 位写入 0x9c0079d0 的位 5–9，保留同字其余位。
// 名称：FUN_00f23840
// 地址：0xf23840
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23840(uint param_1)

{
  *(uint *)(DAT_00f23854 + 0x9d0) =
       *(uint *)(DAT_00f23854 + 0x9d0) & 0xfffffc1f | (param_1 & 0x1f) << 5;
  return;
}
