// 功能：读取 0x9c007880 的位 9–11，以字节写入输出指针。
// 名称：FUN_00f2223c
// 地址：0xf2223c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2223c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22250 + 0x880) & 0xfff) >> 9);
  return;
}
