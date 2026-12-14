// 功能：读取 0x9c00793c 的位 4，以字节写入输出指针。
// 名称：FUN_00f2304c
// 地址：0xf2304c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2304c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f23060 + 0x93c) & 0x1f) >> 4);
  return;
}
