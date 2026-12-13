// 功能：功能未能确认；函数体调用了 FUN_00f261b0、FUN_00f260e8。
// 名称：FUN_00f275ac
// 地址：0xf275ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f275ac(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;

  uVar1 = FUN_00f261b0();
  *param_1 = uVar1;
  uVar1 = FUN_00f260e8();
  *param_2 = uVar1;
  *param_3 = DAT_00f72e4c;
  *param_4 = DAT_00f72e5a;
  return;
}
