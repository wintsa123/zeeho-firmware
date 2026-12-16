// 功能：读取 0x9c150014 的位 0–7，以 32 位字写入输出指针。
// 名称：FUN_00f2530c
// 地址：0xf2530c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2530c(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25320 + 0x14) & 0xff;
  return;
}
