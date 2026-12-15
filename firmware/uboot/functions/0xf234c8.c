// 功能：读取 0x9c0079b8 的位 10–14，以字节写入输出指针。
// 名称：FUN_00f234c8
// 地址：0xf234c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f234c8(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f234dc + 0x9b8) & 0x7fff) >> 10);
  return;
}
