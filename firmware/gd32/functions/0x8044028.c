// 功能：车辆状态为 8 或 9 时按缓存更新操作失败提示，其他状态请求清除提示。
// 名称：FUN_08044028
// 地址：0x8044028
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08044028(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if ((iVar1 == 8) || (iVar1 = FUN_08021584(), iVar1 == 9)) {
    FUN_0802c2bc(DAT_20000599 != '\x01');
  }
  else {
    FUN_0802c2bc(0);
  }
  return;
}
