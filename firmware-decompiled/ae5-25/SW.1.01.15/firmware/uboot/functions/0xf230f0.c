// 功能：读取 0x9c00793c 的位 0–3，以字节写入输出指针。
// 名称：FUN_00f230f0
// 地址：0xf230f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f230f0(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f23104 + 0x93c) & 0xf;
  return;
}
