// 功能：读取 0x9c00788c 的位 6，以字节写入输出指针。
// 名称：FUN_00f226ec
// 地址：0xf226ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f226ec(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f22700 + 0x88c) & 0x7f) >> 6);
  return;
}
