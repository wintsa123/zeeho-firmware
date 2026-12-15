// 功能：读取 0x9c008004 的位 0–3，以字节写入输出指针。
// 名称：FUN_00f2459c
// 地址：0xf2459c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2459c(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f245b4 + 0x1004) & 0xf;
  return;
}
