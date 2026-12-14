// 功能：读取 0x9c0079cc 的位 0–4，以字节写入输出指针。
// 名称：FUN_00f237f8
// 地址：0xf237f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f237f8(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f2380c + 0x9cc) & 0x1f;
  return;
}
