// 功能：读取 0x9c0079c8 的位 0–4，以字节写入输出指针。
// 名称：FUN_00f23768
// 地址：0xf23768
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23768(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f2377c + 0x9c8) & 0x1f;
  return;
}
