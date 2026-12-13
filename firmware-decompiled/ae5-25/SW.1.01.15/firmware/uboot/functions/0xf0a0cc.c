// 功能：功能未能确认；函数体调用了 FUN_00f57ed8、FUN_00f1a4a8。
// 名称：FUN_00f0a0cc
// 地址：0xf0a0cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0a0cc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == -1) {
    FUN_00f57ed8();
    iVar1 = param_1;
  }
  else {
    iVar1 = FUN_00f1a4a8(param_2 + 1);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_00f083a8(iVar1,param_1,param_2);
    *(undefined1 *)(iVar1 + param_2) = 0;
  }
  uVar2 = FUN_00f0bd88(iVar1,2);
  return uVar2;
}
