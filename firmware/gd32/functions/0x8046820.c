// 功能：仅当 0x8048f84 返回 1 时调用 0x801c518 更新车辆字段。
// 名称：FUN_08046820
// 地址：0x8046820
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046820(void)

{
  int iVar1;

  iVar1 = FUN_08048f84();
  if (iVar1 == 1) {
    FUN_0801c518();
  }
  return;
}
