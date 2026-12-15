// 功能：读取 0x9c15005c 的位 0，以 32 位字写入输出指针。
// 名称：FUN_00f25be0
// 地址：0xf25be0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25be0(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25bf4 + 0x5c) & 1;
  return;
}
