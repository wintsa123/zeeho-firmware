// 功能：读取 0x9c00801c 的位 0–3，以字节写入输出指针。
// 名称：FUN_00f249fc
// 地址：0xf249fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f249fc(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f24a14 + 0x101c) & 0xf;
  return;
}
