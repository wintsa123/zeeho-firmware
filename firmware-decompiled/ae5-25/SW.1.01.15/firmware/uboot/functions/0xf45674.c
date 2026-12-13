// 功能：功能未能确认；可见将 param_2 写入 _DAT_00f989a4 的操作。
// 名称：FUN_00f45674
// 地址：0xf45674
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f45674(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  _DAT_00f989a4 = param_2;
  _DAT_00f999dc = param_1;
  iVar1 = FUN_00f43508(&DAT_00f989a8,&DAT_00f6cbc0,1,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    _DAT_00f999dc = 0;
    uVar2 = 0xffffffff;
    _DAT_00f989a4 = 0;
  }
  return uVar2;
}
