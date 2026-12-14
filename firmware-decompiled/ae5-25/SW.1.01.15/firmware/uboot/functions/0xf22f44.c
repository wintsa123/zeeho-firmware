// 功能：读取 0x9c00793c 的位 11，以字节写入输出指针。
// 名称：FUN_00f22f44
// 地址：0xf22f44
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22f44(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22f58 + 0x93c) & 0xfff) >> 0xb);
  return;
}
