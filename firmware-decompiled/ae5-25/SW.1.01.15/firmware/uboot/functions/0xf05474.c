// 功能：功能未能确认；检查 uVar1 与掩码 0xf 按位与的结果是否为零。
// 名称：FUN_00f05474
// 地址：0xf05474
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f05474(undefined4 *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  while( true ) {
    if (param_2 <= uVar1) {
      FUN_00f19ce4(&DAT_00f61c7c);
      return 1;
    }
    if ((uVar1 & 0xf) == 0) {
      FUN_00f19ce4("\n%08x:  ",param_1);
    }
    if (((uint)param_1 & 3) != 0) break;
    uVar1 = uVar1 + 4;
    FUN_00f19ce4("%08x ",*param_1);
    param_1 = param_1 + 1;
  }
  return 0;
}
