// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00f483d0
// 地址：0xf483d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f483d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_00f4c2d8();
  }
  while ((iVar1 != 0 && (*(int *)(iVar1 + 100) == 2))) {
    uVar3 = FUN_00f48188(**(undefined1 **)(iVar1 + 0x68));
    if ((int)uVar3 == 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    else {
      uVar2 = 0;
    }
    iVar1 = FUN_00f485c0(uVar2,(int)((ulonglong)uVar3 >> 0x20),param_2,1,0,0,param_3,param_4);
    param_2 = param_2 + 1;
  }
  return iVar1;
}
