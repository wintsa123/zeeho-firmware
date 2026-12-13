// 功能：功能未能确认；可见返回表达式 iVar1 * uVar2。
// 名称：FUN_00f06904
// 地址：0xf06904
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f06904(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00f0689c(0x800);
  uVar2 = FUN_00f58e68(*(undefined4 *)(&DAT_00f97f88 + DAT_00f73118 * 0xb8),iVar1);
  if (0xf < uVar2) {
    uVar2 = 0x10;
  }
  return iVar1 * uVar2;
}
