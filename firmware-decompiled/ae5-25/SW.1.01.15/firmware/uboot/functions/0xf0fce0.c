// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00f0fce0
// 地址：0xf0fce0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0fce0(undefined4 param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = DAT_00f718c0;
  if (param_3 < 2) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = _DAT_00f83324;
    iVar2 = _DAT_00f83314;
    if ((param_2 & 1) == 0) {
      iVar1 = FUN_00f0abf4(*param_4,4,&DAT_00f83324,param_4,param_1,param_2,param_3);
      if (iVar1 < 0) {
        return 1;
      }
      iVar2 = FUN_00f58b4c(param_4[1],0,0x10);
      iVar2 = iVar2 + _DAT_00f83318;
      if (param_3 != 2) {
        iVar3 = FUN_00f58b4c(param_4[2],0,0x10);
      }
    }
    uVar4 = FUN_00f59074(0x10,iVar1);
    FUN_00f57954(iVar2,iVar2,iVar1,iVar3,uVar4);
    uVar4 = 0;
    DAT_00f718c0 = iVar3;
    _DAT_00f83314 = iVar3 * iVar1 + iVar2;
    _DAT_00f83324 = iVar1;
  }
  return uVar4;
}
