// 功能：功能未能确认；检查 param_1 与掩码 0xc0 按位与的结果是否为零。
// 名称：FUN_00f08c80
// 地址：0xf08c80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f08c80(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_1 & 0xc0) == 0) {
    if ((param_1 & 0x100) == 0) {
      if ((param_1 & 0x600) == 0) {
        FUN_00f08bd8(param_4);
        FUN_00f08b0c(*(undefined4 *)(param_4 + 0x60),param_1);
        uVar1 = 0;
      }
      else {
        FUN_00f08b0c(*(undefined4 *)(param_4 + 0x60),param_1,param_3,param_4,param_4);
        uVar1 = 0;
      }
    }
    else {
      FUN_00f08bd8(param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
