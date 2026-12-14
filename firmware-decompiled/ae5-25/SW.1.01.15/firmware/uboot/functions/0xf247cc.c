// 功能：读取 0x9c008010 的位 0–3，以字节写入输出指针。
// 名称：FUN_00f247cc
// 地址：0xf247cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f247cc(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f247e4 + 0x1010) & 0xf;
  return;
}
