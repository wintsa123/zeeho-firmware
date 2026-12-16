// 功能：读取 0x9c00788c 的位 11 并异或 1，以字节写入输出指针。
// 名称：FUN_00f22678
// 地址：0xf22678
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22678(byte *param_1)

{
  *param_1 = (byte)((*(uint *)(DAT_00f22690 + 0x88c) & 0xfff) >> 0xb) ^ 1;
  return;
}
