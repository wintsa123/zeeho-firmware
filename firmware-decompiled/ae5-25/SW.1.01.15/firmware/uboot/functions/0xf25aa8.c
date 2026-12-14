// 功能：读取 0x9c150048 的位 0–1，以字节写入输出指针。
// 名称：FUN_00f25aa8
// 地址：0xf25aa8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25aa8(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f25abc + 0x48) & 3;
  return;
}
