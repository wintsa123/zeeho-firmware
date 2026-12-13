// 功能：功能未能确认；函数体调用了 FUN_00f57ed8。
// 名称：FUN_00f0abf4
// 地址：0xf0abf4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0abf4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00f57ed8();
  if ((iVar1 < 3) || (*(char *)(param_1 + iVar1 + -2) != '.')) {
    return param_2;
  }
  uVar2 = *(byte *)(param_1 + iVar1 + -1) - 0x62 & 0xff;
  if (uVar2 < 0x16) {
    return (int)(char)(&DAT_00f5d562)[uVar2];
  }
  return -1;
}
