// 功能：读取 0x9c00796c 的位 0–8，以半字写入输出指针。
// 名称：FUN_00f23430
// 地址：0xf23430
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23430(ushort *param_1)

{
  *param_1 = (ushort)*(undefined4 *)(DAT_00f23444 + 0x96c) & 0x1ff;
  return;
}
