// 功能：清除通道状态并置位标志位 3，通过配置表回调 0x80311d0 把状态 0 写入 0x20006dfc。
// 名称：FUN_08030f50
// 地址：0x8030f50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08030f50(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080311dc();
  iVar1 = iVar1 * 0x14c;
  *(undefined1 *)(iVar1 + 0x20006df4) = 0;
  *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) | 8;
  uVar2 = FUN_0803124c();
  (**(code **)(_DAT_20006e00 + 8))(uVar2,0);
  return 0;
}
