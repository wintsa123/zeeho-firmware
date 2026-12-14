// 功能：读取 0x9c15004c 的位 0–15，以 32 位字写入输出指针。
// 名称：FUN_00f25b9c
// 地址：0xf25b9c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25b9c(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25bb0 + 0x4c) & 0xffff;
  return;
}
