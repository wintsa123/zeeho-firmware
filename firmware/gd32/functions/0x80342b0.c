// 功能：状态机处于 9 时记录当前节拍并更新 IMU 触发标志。
// 名称：FUN_080342b0
// 地址：0x80342b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080342b0(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    _DAT_20007728 = FUN_0803e584();
    DAT_2000772d = 1;
  }
  return;
}
