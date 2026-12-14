// 功能：读取 0x9c007968 的位 1，以字节写入输出指针。
// 名称：FUN_00f233d0
// 地址：0xf233d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f233d0(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f233e4 + 0x968) & 3) >> 1);
  return;
}
