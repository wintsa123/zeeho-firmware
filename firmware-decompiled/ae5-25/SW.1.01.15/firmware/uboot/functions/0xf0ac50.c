// 功能：功能未能确认；通过 iVar1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00f0ac50
// 地址：0xf0ac50
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0ac50(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_00f0a4b4(*param_3);
  if (iVar1 == 0) {
    FUN_00f19ce4("Unknown command \'%s\' - try \'help\'\n",*param_3);
    return 1;
  }
  if (param_2 <= *(int *)(iVar1 + 4)) {
    if (param_5 != (undefined4 *)0x0) {
      uVar2 = FUN_00f005d0(0);
      *param_5 = uVar2;
    }
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,param_2,param_3);
    if (param_5 != (undefined4 *)0x0) {
      uVar2 = FUN_00f005d0(*param_5);
      *param_5 = uVar2;
    }
    *param_4 = *param_4 & *(uint *)(iVar1 + 8);
    if (iVar3 != -1) {
      return iVar3;
    }
  }
  iVar1 = FUN_00f0a4dc(iVar1);
  return iVar1;
}
