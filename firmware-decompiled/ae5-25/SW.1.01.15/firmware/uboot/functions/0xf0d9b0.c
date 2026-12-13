// 功能：功能未能确认；函数体调用了 FUN_00f19658、FUN_00f57e40。
// 名称：FUN_00f0d9b0
// 地址：0xf0d9b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0d9b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;

  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_00f19658("autostart");
  if ((iVar1 == 0) || (local_14 = FUN_00f57e40(iVar1,"yes"), local_14 != 0)) {
    uVar2 = 0;
  }
  else {
    local_18 = param_2;
    FUN_00f19ce4("Automatic boot of image at addr 0x%08lX ...\n",DAT_00f72c08);
    uVar2 = FUN_00f0d8d4(param_1,0,1,&local_18);
  }
  return uVar2;
}
