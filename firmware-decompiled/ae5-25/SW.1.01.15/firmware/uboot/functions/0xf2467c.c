// 功能：读取 0x9c008008 的位 0–3，以字节写入输出指针。
// 名称：FUN_00f2467c
// 地址：0xf2467c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2467c(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f24694 + 0x1008) & 0xf;
  return;
}
