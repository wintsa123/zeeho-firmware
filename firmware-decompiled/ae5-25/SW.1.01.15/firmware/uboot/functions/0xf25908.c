// 功能：将 (char)((_DAT_9c15003c & 0x3f) >> 4) 写入 *param_1。
// 名称：FUN_00f25908
// 地址：0xf25908
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25908(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c15003c & 0x3f) >> 4);
  return;
}
