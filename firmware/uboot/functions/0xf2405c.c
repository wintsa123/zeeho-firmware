// 功能：读取 0x9c007ab4 的位 0–10，以半字写入输出指针。
// 名称：FUN_00f2405c
// 地址：0xf2405c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2405c(ushort *param_1)

{
  *param_1 = (ushort)*(undefined4 *)(DAT_00f24070 + 0xab4) & 0x7ff;
  return;
}
