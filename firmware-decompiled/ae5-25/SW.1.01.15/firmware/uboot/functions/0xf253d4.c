// 功能：读取 0x9c15001c 的位 0–9，以 32 位字写入输出指针。
// 名称：FUN_00f253d4
// 地址：0xf253d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f253d4(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f253ec + 0x1c) & 0x3ff;
  return;
}
