// 功能：功能未能确认；可见将 0 写入 _DAT_00f97ae0 的操作。
// 名称：FUN_00f33580
// 地址：0xf33580
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f33580(void)

{
  if (*(int *)(_DAT_00f97ae0 + 8) != 0) {
    FUN_00f334cc();
  }
  FUN_00f1a278(_DAT_00f97ae0);
  _DAT_00f97ae0 = 0;
  return;
}
