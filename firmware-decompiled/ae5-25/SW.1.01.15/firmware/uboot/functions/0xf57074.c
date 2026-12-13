// 功能：功能未能确认；可见将 3 写入 _DAT_00f9d034 的操作。
// 名称：FUN_00f57074
// 地址：0xf57074
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f57074(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_28 = param_1;
  iVar1 = FUN_00f56bdc(param_1,uStack_24,uStack_20,uStack_1c,0,&local_2c,param_2,0);
  if (iVar1 == 0) {
    _DAT_00f9d034 = 3;
  }
  else if (((code *)param_2[3] == (code *)0x0) ||
          (iVar2 = (*(code *)param_2[3])(local_2c,0,1,param_3), iVar2 == 0)) {
    pcVar3 = *(code **)(iVar1 * 0x14 + *param_2 + 0xc);
    if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(param_1,0,1,param_3), iVar2 == 0)) {
      FUN_00f5691c(param_2,local_2c,iVar1);
      return 1;
    }
    _DAT_00f9d034 = 0x16;
  }
  else {
    _DAT_00f9d034 = 1;
  }
  return 0;
}
