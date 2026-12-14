// 功能：读取 0x9c150004 的位 0–7，以 32 位字写入输出指针。
// 名称：FUN_00f2520c
// 地址：0xf2520c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2520c(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25220 + 4) & 0xff;
  return;
}
