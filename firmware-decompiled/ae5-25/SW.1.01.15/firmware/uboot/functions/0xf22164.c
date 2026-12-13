// 功能：将 (char)((_DAT_9c007880 & 0xffff) >> 0xf) 写入 *param_1。
// 名称：FUN_00f22164
// 地址：0xf22164
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22164(undefined1 *param_1)

{
  *param_1 = (char)((_DAT_9c007880 & 0xffff) >> 0xf);
  return;
}
