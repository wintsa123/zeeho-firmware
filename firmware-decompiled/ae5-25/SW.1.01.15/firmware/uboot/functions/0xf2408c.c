// 功能：读取 0x9c007ab8 的位 0–10，以半字写入输出指针。
// 名称：FUN_00f2408c
// 地址：0xf2408c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2408c(ushort *param_1)

{
  *param_1 = (ushort)*(undefined4 *)(DAT_00f240a0 + 0xab8) & 0x7ff;
  return;
}
