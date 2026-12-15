// 功能：读取 0x9c00800c 的位 4–7，以字节写入输出指针。
// 名称：FUN_00f24724
// 地址：0xf24724
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24724(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2473c + 0x100c) & 0xff) >> 4);
  return;
}
