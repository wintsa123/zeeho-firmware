// 功能：读取 0x9c007a98 的位 0–10，以半字写入输出指针。
// 名称：FUN_00f23ed0
// 地址：0xf23ed0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23ed0(ushort *param_1)

{
  *param_1 = (ushort)*(undefined4 *)(DAT_00f23ee4 + 0xa98) & 0x7ff;
  return;
}
