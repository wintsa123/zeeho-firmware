// 功能：读取 0x9c007acc 的位 0–10，以半字写入输出指针。
// 名称：FUN_00f241b8
// 地址：0xf241b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f241b8(ushort *param_1)

{
  *param_1 = (ushort)*(undefined4 *)(DAT_00f241cc + 0xacc) & 0x7ff;
  return;
}
