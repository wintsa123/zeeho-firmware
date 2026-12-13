// 功能：功能未能确认；可见将 0xa000c1 写入 _DAT_40343004 的操作。
// 名称：FUN_001030b0
// 地址：0x1030b0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001030b0(void)

{
  _DAT_40343004 = 0xa000c1;
  _DAT_4058000c = 0x307f0014;
  return;
}
