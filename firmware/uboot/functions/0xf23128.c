// 功能：将输入低 8 位写入 0x9c007950 的位 0–7，保留同字其余位。
// 名称：FUN_00f23128
// 地址：0xf23128
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23128(uint param_1)

{
  *(uint *)(DAT_00f2313c + 0x950) = *(uint *)(DAT_00f2313c + 0x950) & 0xffffff00 | param_1 & 0xff;
  return;
}
