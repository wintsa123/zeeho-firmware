// 功能：读取 0x9c150020 的位 0–9，以 32 位字写入输出指针。
// 名称：FUN_00f25468
// 地址：0xf25468
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25468(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25480 + 0x20) & 0x3ff;
  return;
}
