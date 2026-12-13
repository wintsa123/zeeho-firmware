// 功能：功能未能确认；可见对 _DAT_9c00010c 执行掩码为 0xfc00fc 的按位或操作。
// 名称：FUN_00f091dc
// 地址：0xf091dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f091dc(void)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_00f19ce4("init sd\n");
  _DAT_9c00010c = _DAT_9c00010c | 0xfc00fc;
  puVar1 = (undefined4 *)FUN_00f1a4a8(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *puVar1 = 0x9c003e80;
    iVar2 = FUN_00f36594(&DAT_00f730e4,puVar1);
    if (iVar2 != 0) {
      puVar1[1] = iVar2;
      return 0;
    }
    FUN_00f1a278(puVar1);
  }
  return 0xfffffff4;
}
