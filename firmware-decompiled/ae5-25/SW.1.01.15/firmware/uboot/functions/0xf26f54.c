// 功能：将 (char)((_DAT_9c0001ac & 0x3ff) >> 7) 写入 *param_1。
// 名称：FUN_00f26f54
// 地址：0xf26f54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26f54(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c0001ac & 0x3ff) >> 7);
  return;
}
