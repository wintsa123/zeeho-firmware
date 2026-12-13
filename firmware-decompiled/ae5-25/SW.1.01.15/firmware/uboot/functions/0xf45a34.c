// 功能：功能未能确认；函数体调用了 FUN_00f43590、FUN_00f43eb4。
// 名称：FUN_00f45a34
// 地址：0xf45a34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f45a34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uStack_1040;
  undefined1 auStack_103c [4132];

  if (param_5 == 0 && param_6 == 0) {
    param_5 = -1;
  }
  iVar1 = FUN_00f43590(auStack_103c,param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_00f43eb4(auStack_103c,param_3);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_00f437ac(auStack_103c,param_2,param_5,&uStack_1040), iVar1 == 0)) {
      *param_7 = uStack_1040;
      param_7[1] = 0;
      iVar1 = FUN_00f43e8c(auStack_103c);
      if (iVar1 == 0) {
        return 0;
      }
    }
    FUN_00f43e8c(auStack_103c);
  }
  FUN_00f19ce4("** Unable to read file %s **\n",param_1);
  return 0xffffffff;
}
