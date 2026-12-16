// 功能：调用堆末端调整例程，失败时把全局错误号复制到调用方上下文。
// 名称：FUN_0804c0d4
// 地址：0x804c0d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804c0d4(int *param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_2000e8b0 = 0;
  iVar1 = FUN_0804ca6c(param_2);
  if ((iVar1 == -1) && (_DAT_2000e8b0 != 0)) {
    *param_1 = _DAT_2000e8b0;
  }
  return;
}
