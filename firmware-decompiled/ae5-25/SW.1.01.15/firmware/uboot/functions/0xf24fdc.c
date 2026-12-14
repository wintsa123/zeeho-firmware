// 功能：读取 0x9c00802c 的位 0–2，以字节写入输出指针。
// 名称：FUN_00f24fdc
// 地址：0xf24fdc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f24fdc(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f24ff4 + 0x102c) & 7;
  return;
}
