// 功能：读取 0x9c007884 的位 2，以字节写入输出指针。
// 名称：FUN_00f225a0
// 地址：0xf225a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f225a0(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f225b4 + 0x884) & 7) >> 2);
  return;
}
