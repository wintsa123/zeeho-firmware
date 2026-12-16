// 功能：读取 0x9c007880 的位 14，以字节写入输出指针。
// 名称：FUN_00f2219c
// 地址：0xf2219c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2219c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f221b0 + 0x880) & 0x7fff) >> 0xe);
  return;
}
