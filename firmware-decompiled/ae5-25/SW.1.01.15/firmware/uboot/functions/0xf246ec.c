// 功能：读取 0x9c00800c 的位 0–3，以字节写入输出指针。
// 名称：FUN_00f246ec
// 地址：0xf246ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f246ec(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f24704 + 0x100c) & 0xf;
  return;
}
