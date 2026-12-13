// 功能：功能未能确认；函数体调用了 FUN_00f1b8f8。
// 名称：FUN_00f19e18
// 地址：0xf19e18
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint * FUN_00f19e18(uint param_1,undefined4 param_2)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_00f1b8f8(param_2);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((param_1 & *puVar1) == 0) {
    puVar1 = (uint *)0x0;
  }
  return puVar1;
}
