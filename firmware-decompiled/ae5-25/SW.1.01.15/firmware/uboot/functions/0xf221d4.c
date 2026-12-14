// 功能：读取 0x9c007880 的位 13，以字节写入输出指针。
// 名称：FUN_00f221d4
// 地址：0xf221d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f221d4(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f221e8 + 0x880) & 0x3fff) >> 0xd);
  return;
}
