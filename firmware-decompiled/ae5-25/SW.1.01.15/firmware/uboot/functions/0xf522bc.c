// 功能：功能未能确认；检查 _DAT_00f999e0 与掩码 0x50000 按位与的结果是否为零。
// 名称：FUN_00f522bc
// 地址：0xf522bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f522bc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((_DAT_00f999e0 & 0x50000) == 0) {
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x148);
  iVar3 = 0x100;
  do {
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      FUN_00f52060(puVar2 + -3);
    }
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 3;
  } while (iVar3 != 0);
  return;
}
