// 功能：将 _DAT_9c150010 & 0x3f 写入 *param_1。
// 名称：FUN_00f252d8
// 地址：0xf252d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f252d8(uint *param_1)

{
  *param_1 = _DAT_9c150010 & 0x3f;
  return;
}
