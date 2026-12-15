// 功能：读取 0x9c00802c 的位 12–14，以字节写入输出指针。
// 名称：FUN_00f250bc
// 地址：0xf250bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f250bc(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f250d4 + 0x102c) & 0x7fff) >> 0xc);
  return;
}
