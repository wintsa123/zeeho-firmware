// 功能：将 (char)((_DAT_9c0001ac & 0x1fff) >> 10) 写入 *param_1。
// 名称：FUN_00f26f80
// 地址：0xf26f80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26f80(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c0001ac & 0x1fff) >> 10);
  return;
}
