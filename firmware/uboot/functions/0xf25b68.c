// 功能：读取 0x9c150048 的位 16，以字节写入输出指针。
// 名称：FUN_00f25b68
// 地址：0xf25b68
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25b68(byte *param_1)

{
  *param_1 = (byte)((uint)*(undefined4 *)(DAT_00f25b7c + 0x48) >> 0x10) & 1;
  return;
}
