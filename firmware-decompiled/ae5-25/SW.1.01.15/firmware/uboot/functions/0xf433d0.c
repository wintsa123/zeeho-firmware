// 功能：功能未能确认；函数体调用了 FUN_00f42190、FUN_00f41968。
// 名称：FUN_00f433d0
// 地址：0xf433d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f433d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int extraout_r3;

  uVar1 = *(ushort *)((int)param_1 + 6);
  uVar3 = *(ushort *)(param_1 + 8);
  if (*(ushort *)(param_1 + 8) == 0xffff) {
    uVar3 = uVar1;
  }
  iVar2 = FUN_00f42190(param_1,uVar3,param_3,0xffff,param_4);
  if (iVar2 == 0) {
    do {
      iVar2 = FUN_00f41968(*param_1,param_1[4]);
      if (iVar2 != 0) break;
      FUN_00f41544(param_1[5],0,0x20);
      *(undefined1 *)param_1[5] = 0xe5;
      *(undefined1 *)(*param_1 + 4) = 1;
      if (uVar1 <= *(ushort *)((int)param_1 + 6)) {
        return extraout_r3;
      }
      iVar2 = FUN_00f42590(param_1,extraout_r3);
    } while (iVar2 == 0);
    if (iVar2 == 4) {
      iVar2 = 2;
    }
  }
  return iVar2;
}
