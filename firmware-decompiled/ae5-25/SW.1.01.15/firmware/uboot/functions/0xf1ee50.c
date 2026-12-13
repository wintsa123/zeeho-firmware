// 功能：功能未能确认；可见将 2 写入 _DAT_9c006ce8 的操作。
// 名称：FUN_00f1ee50
// 地址：0xf1ee50
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1ee50(void)

{
  FUN_00f220d0();
  _DAT_9c006ce8 = 2;
  _DAT_9c006de8 = 2;
  return;
}
