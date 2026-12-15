// 功能：读取 0x9c150048 的位 8–9，以字节写入输出指针。
// 名称：FUN_00f25b08
// 地址：0xf25b08
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25b08(byte *param_1)

{
  *param_1 = (byte)((uint)*(undefined4 *)(DAT_00f25b1c + 0x48) >> 8) & 3;
  return;
}
