// 功能：将输入低 5 位写入 0x9c0079c8 的位 0–4，保留同字其余位。
// 名称：FUN_00f23750
// 地址：0xf23750
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23750(uint param_1)

{
  *(uint *)(DAT_00f23764 + 0x9c8) = *(uint *)(DAT_00f23764 + 0x9c8) & 0xffffffe0 | param_1 & 0x1f;
  return;
}
