// 功能：读取 0x9c150008 的位 0–15，以 32 位字写入输出指针。
// 名称：FUN_00f252a8
// 地址：0xf252a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f252a8(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f252bc + 8) & 0xffff;
  return;
}
