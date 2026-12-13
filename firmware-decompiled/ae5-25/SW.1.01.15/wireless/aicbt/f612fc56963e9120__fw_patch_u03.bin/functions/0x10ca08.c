// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0010ca08
// 地址：0x10ca08
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010ca08(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_0010c710(param_2,param_1);
  }
  else if (param_3 == 4) {
    FUN_0010c9c8(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}
