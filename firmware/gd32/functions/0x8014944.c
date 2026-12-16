// 功能：将检查失败状态 0x22 或成功状态零写回输出，0x80141ec 返回零时报告失败。
// 名称：FUN_08014944
// 地址：0x8014944
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08014944(undefined1 *param_1)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_080141ec();
  if (iVar1 == 0) {
    uVar2 = 0x22;
  }
  else {
    uVar2 = 0;
  }
  *param_1 = uVar2;
  return iVar1 == 0;
}
