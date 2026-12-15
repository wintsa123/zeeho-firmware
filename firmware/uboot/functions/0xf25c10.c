// 功能：读取 0x9c15005c 的位 4，以 32 位字写入输出指针。
// 名称：FUN_00f25c10
// 地址：0xf25c10
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25c10(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25c24 + 0x5c) & 0x1f) >> 4;
  return;
}
