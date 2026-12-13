// 功能：功能未能确认；可见将 0xff 写入 DAT_00f9808c 的操作。
// 名称：FUN_00f3ed28
// 地址：0xf3ed28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3ed28(void)

{
  uint uVar1;
  int extraout_r1;

  uVar1 = _DAT_9c102b10;
  FUN_00f3ed0c(100);
  if ((uVar1 & 0xffff0000) == (*(uint *)(extraout_r1 + 0xb10) & 0xffff0000)) {
    DAT_00f9808c = 0xff;
  }
  return;
}
