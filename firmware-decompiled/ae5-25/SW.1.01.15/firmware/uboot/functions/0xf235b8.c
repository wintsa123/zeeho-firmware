// 功能：读取 0x9c0079bc 的位 0–4，以字节写入输出指针。
// 名称：FUN_00f235b8
// 地址：0xf235b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f235b8(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f235cc + 0x9bc) & 0x1f;
  return;
}
