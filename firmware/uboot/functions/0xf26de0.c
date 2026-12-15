// 功能：读取 0x9c000094 的位 3，以字节写入输出指针。
// 名称：FUN_00f26de0
// 地址：0xf26de0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26de0(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c000094 & 0xf) >> 3);
  return;
}
