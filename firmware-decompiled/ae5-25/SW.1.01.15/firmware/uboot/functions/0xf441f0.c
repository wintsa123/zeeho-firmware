// 功能：功能未能确认；可见将 0xf9879e 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00f441f0
// 地址：0xf441f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f441f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = FUN_00f415f0();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    iVar1 = FUN_00f42190(param_1,0);
  }
  else {
    *(int **)(param_1 + 0x18) = &iStack_1c;
    *(undefined4 *)(param_1 + 0x1c) = 0xf9879e;
    iVar1 = FUN_00f43210(param_1,0);
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else if (iVar1 != 0) {
      return iVar1;
    }
    FUN_00f41640(param_1,param_2);
    iVar1 = FUN_00f42590(param_1,0);
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
  }
  return iVar1;
}
