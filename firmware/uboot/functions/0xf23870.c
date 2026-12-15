// 功能：将输入低 5 位写入 0x9c0079d0 的位 0–4，保留同字其余位。
// 名称：FUN_00f23870
// 地址：0xf23870
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23870(uint param_1)

{
  *(uint *)(DAT_00f23884 + 0x9d0) = *(uint *)(DAT_00f23884 + 0x9d0) & 0xffffffe0 | param_1 & 0x1f;
  return;
}
