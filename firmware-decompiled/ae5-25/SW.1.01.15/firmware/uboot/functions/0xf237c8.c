// 功能：读取 0x9c0079cc 的位 5–9，以字节写入输出指针。
// 名称：FUN_00f237c8
// 地址：0xf237c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f237c8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f237dc + 0x9cc) & 0x3ff) >> 5);
  return;
}
