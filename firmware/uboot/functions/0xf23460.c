// 功能：将 (ushort)_DAT_9c007970 & 0xfff 写入 *param_1。
// 名称：FUN_00f23460
// 地址：0xf23460
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23460(ushort *param_1)

{
  *param_1 = (ushort)_DAT_9c007970 & 0xfff;
  return;
}
