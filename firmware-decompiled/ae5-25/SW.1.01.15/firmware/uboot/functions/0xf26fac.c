// 功能：读取 0x9c0001b0 的位 10–11，以字节写入输出指针。
// 名称：FUN_00f26fac
// 地址：0xf26fac
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26fac(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c0001b0 & 0xfff) >> 10);
  return;
}
