// 功能：读取 0x9c0001ac 的位 1，以字节写入输出指针。
// 名称：FUN_00f26e8c
// 地址：0xf26e8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26e8c(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c0001ac & 3) >> 1);
  return;
}
