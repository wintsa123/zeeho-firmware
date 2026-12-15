// 功能：读取 0x9c007880 的位 12，以字节写入输出指针。
// 名称：FUN_00f2220c
// 地址：0xf2220c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2220c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22220 + 0x880) & 0x1fff) >> 0xc);
  return;
}
