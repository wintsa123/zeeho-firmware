// 功能：清除全局错误号后调用 0x804ca5c，若返回 -1 且错误号非零则将其复制到调用方上下文。
// 名称：FUN_0804c0b0
// 地址：0x804c0b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804c0b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000e8b0 = 0;
  iVar1 = FUN_0804ca5c(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 == -1) && (_DAT_2000e8b0 != 0)) {
    *param_1 = _DAT_2000e8b0;
  }
  return;
}
