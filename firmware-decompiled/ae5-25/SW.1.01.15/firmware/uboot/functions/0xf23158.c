// 功能：将输入低 8 位写入 0x9c00794c 的位 0–7，保留同字其余位。
// 名称：FUN_00f23158
// 地址：0xf23158
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23158(uint param_1)

{
  *(uint *)(DAT_00f2316c + 0x94c) = *(uint *)(DAT_00f2316c + 0x94c) & 0xffffff00 | param_1 & 0xff;
  return;
}
