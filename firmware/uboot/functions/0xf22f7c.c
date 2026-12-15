// 功能：读取 0x9c00793c 的位 10，以字节写入输出指针。
// 名称：FUN_00f22f7c
// 地址：0xf22f7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22f7c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22f90 + 0x93c) & 0x7ff) >> 10);
  return;
}
