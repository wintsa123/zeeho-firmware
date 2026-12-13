// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00f1b944
// 地址：0xf1b944
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1b944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00f1aa94(1,0x3c,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_00f083a8(iVar1,param_1,0x3c);
  }
  return iVar1;
}
