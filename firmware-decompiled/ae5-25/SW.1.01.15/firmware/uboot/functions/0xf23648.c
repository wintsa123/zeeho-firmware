// 功能：读取 0x9c0079c0 的位 0–4，以字节写入输出指针。
// 名称：FUN_00f23648
// 地址：0xf23648
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23648(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f2365c + 0x9c0) & 0x1f;
  return;
}
