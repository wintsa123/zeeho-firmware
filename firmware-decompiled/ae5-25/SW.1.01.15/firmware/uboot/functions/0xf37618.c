// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xac 处的操作。
// 名称：FUN_00f37618
// 地址：0xf37618
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f37618(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_00f19ce4("U-Boot BUG at %s:%d!\n","drivers/mtd/mtdcore.c",0x14);
  }
  iVar2 = 0;
  while (*(int *)(iVar2 * 4 + 0xf97ef8) != 0) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x20) {
      return 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x20);
  *(int *)(iVar2 * 4 + 0xf97ef8) = param_1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(int *)(param_1 + 0x28) = iVar2;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x30);
    return 0;
  }
  return 0;
}
