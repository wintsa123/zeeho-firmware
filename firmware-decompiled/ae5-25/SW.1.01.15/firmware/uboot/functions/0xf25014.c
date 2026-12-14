// 功能：读取 0x9c00802c 的位 3–5，以字节写入输出指针。
// 名称：FUN_00f25014
// 地址：0xf25014
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25014(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f2502c + 0x102c) & 0x3f) >> 3);
  return;
}
