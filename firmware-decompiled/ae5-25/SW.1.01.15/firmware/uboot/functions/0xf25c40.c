// 功能：读取 0x9c15005c 的位 8–11，以 32 位字写入输出指针。
// 名称：FUN_00f25c40
// 地址：0xf25c40
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25c40(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25c54 + 0x5c) & 0xfff) >> 8;
  return;
}
