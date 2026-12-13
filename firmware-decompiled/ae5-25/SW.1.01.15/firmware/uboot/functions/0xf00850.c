// 功能：功能未能确认；可见将 1 写入 _DAT_9c10100c 的操作。
// 名称：FUN_00f00850
// 地址：0xf00850
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f00884) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f00850(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = FUN_00f005d0(0);
  do {
    uVar2 = FUN_00f005d0(uVar1);
    if (0x31 < uVar2) {
      FUN_00f19ce4("sp_bch: cmd timeout\n");
      _DAT_9c10100c = 1;
      return 0xffffffff;
    }
  } while ((_DAT_9c10100c & 1) == 0);
  _DAT_9c10100c = 1;
  return 0;
}
