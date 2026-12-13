// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00f4dd7c
// 地址：0xf4dd7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f4dd7c(byte *param_1,int param_2,int param_3)

{
  uint uVar1;

  if (((*param_1 & 0x40) == 0) || (FUN_00f4d990(), param_3 != 0)) {
    uVar1 = 1;
  }
  else {
    if (param_2 != 0) {
      FUN_00f461f4(param_1,0,0);
    }
    uVar1 = FUN_00f4d318(param_1,0,0,0,0,0);
    uVar1 = ~uVar1 >> 0x1f;
  }
  return uVar1;
}
