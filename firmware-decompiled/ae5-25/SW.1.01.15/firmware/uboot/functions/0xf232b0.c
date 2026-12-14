// 功能：读取 0x9c007958 的位 2，以字节写入输出指针。
// 名称：FUN_00f232b0
// 地址：0xf232b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f232b0(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f232c4 + 0x958) & 7) >> 2);
  return;
}
