// 功能：读取 0x9c150098 的位 16–18，以 32 位字写入输出指针。
// 名称：FUN_00f26034
// 地址：0xf26034
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f26034(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f26048 + 0x98) & 0x7ffff) >> 0x10;
  return;
}
