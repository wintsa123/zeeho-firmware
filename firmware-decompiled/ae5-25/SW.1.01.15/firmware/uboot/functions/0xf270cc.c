// 功能：读取 0x9c000200 的位 6，以字节写入输出指针。
// 名称：FUN_00f270cc
// 地址：0xf270cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f270cc(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c000200 & 0x7f) >> 6);
  return;
}
