// 功能：功能未能确认；函数体调用了 FUN_00f3e9bc。
// 名称：FUN_00f3e9f8
// 地址：0xf3e9f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f3e9f8(int param_1)

{
  undefined8 uVar1;

  if ((param_1 != 0) && (*(int *)(&DAT_00f98054 + param_1 * 4) == 0)) {
    return 0;
  }
  do {
    uVar1 = FUN_00f3e9bc(param_1);
    param_1 = (int)((ulonglong)uVar1 >> 0x20);
  } while ((int)uVar1 == 0);
  return **(uint **)(&DAT_00f5ca4c + param_1 * 4) & 0xff;
}
