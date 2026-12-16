// 功能：读取 0x9c0079d4 的位 10–14，以字节写入输出指针。
// 名称：FUN_00f238b8
// 地址：0xf238b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f238b8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f238cc + 0x9d4) & 0x7fff) >> 10);
  return;
}
