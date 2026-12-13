// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00f0756c
// 地址：0xf0756c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0756c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    FUN_00f19ce4("%s %s %d Error: value is NULL\n","[vendordata]","sp_vd_get_string",0x2a3,param_1,
                 param_2);
  }
  else {
    uVar2 = param_2;
    iVar1 = FUN_00f073a8();
    if (iVar1 != 0) {
      FUN_00f083a8(param_3,iVar1,param_2);
      return 0;
    }
    FUN_00f19ce4("%s %s %d read position failed pos = %d\n","[vendordata]","sp_vd_get_string",0x2ac,
                 param_1,uVar2);
  }
  return 0xffffffff;
}
