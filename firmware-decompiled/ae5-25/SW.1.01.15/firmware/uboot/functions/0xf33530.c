// 功能：功能未能确认；可见返回表达式 param_1 - 0x30U。
// 名称：FUN_00f33530
// 地址：0xf33530
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f33530(int param_1)

{
  uint uVar1;

  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 - 0x30U;
  }
  if (param_1 - 0x41U < 6) {
    return param_1 - 0x37;
  }
  if (param_1 - 0x61U < 6) {
    uVar1 = param_1 - 0x57;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
