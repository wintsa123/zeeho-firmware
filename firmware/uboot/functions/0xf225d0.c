// 功能：读取 0x9c007884 的位 0–1，以字节写入输出指针。
// 名称：FUN_00f225d0
// 地址：0xf225d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f225d0(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f225e4 + 0x884) & 3;
  return;
}
