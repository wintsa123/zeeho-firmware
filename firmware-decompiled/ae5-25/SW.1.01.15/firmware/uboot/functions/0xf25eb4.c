// 功能：读取 0x9c150094 的位 4–7，以 32 位字写入输出指针。
// 名称：FUN_00f25eb4
// 地址：0xf25eb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25eb4(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25ec8 + 0x94) & 0xff) >> 4;
  return;
}
