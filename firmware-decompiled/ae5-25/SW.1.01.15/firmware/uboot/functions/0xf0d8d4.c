// 功能：功能未能确认；函数体调用了 FUN_00f58b4c、FUN_00f0a410。
// 名称：FUN_00f0d8d4
// 地址：0xf0d8d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0d8d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *local_24 [2];

  iVar4 = param_3 + -1;
  iVar5 = param_4 + 4;
  if (0 < iVar4) {
    FUN_00f58b4c(*(undefined4 *)(param_4 + 4),local_24,0x10);
    cVar1 = *local_24[0];
    if ((cVar1 != '\0' && cVar1 != ':') && (cVar1 != '#')) {
      iVar2 = FUN_00f0a410(*(undefined4 *)(param_4 + 4),&DAT_00f71500,8);
      iVar4 = param_3 + -2;
      iVar5 = param_4 + 8;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(iVar2 + 0xc);
      if (iVar2 == 1) {
        iVar2 = 7;
      }
      if (iVar2 <= _DAT_00f83268) {
        FUN_00f19ce4("Trying to execute a command out of order\n");
        return 0xffffffff;
      }
      goto LAB_00f0d998;
    }
  }
  iVar2 = 0x70f;
LAB_00f0d998:
  uVar3 = FUN_00f0d0e0(param_1,param_2,iVar4,iVar5,iVar2);
  return uVar3;
}
