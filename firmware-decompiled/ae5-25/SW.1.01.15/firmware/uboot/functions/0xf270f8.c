// 功能：读取 0x9c000204 的位 7，以字节写入输出指针。
// 名称：FUN_00f270f8
// 地址：0xf270f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f270f8(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c000204 & 0xff) >> 7);
  return;
}
