// 功能：功能未能确认；函数体调用了 FUN_00f19ce4。
// 名称：FUN_00f356e4
// 地址：0xf356e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00f356e4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = _DAT_00f97ef0;
  while( true ) {
    if (puVar1 == (undefined4 *)&DAT_00f97ef0) {
      FUN_00f19ce4("MMC Device %d not found\n");
      return (undefined4 *)0x0;
    }
    if (puVar1[0x2d] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}
