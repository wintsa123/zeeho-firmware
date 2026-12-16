// 功能：清除运行库错误号后调用底层描述符操作，返回 -1 且有错误时把错误号复制给调用方。
// 名称：FUN_0804ad36
// 地址：0x804ad36
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804ad36(int *param_1,int param_2)

{
  int iVar1;

  _DAT_2000e8b0 = 0;
  iVar1 = FUN_0804c9fc((int)*(short *)(param_2 + 0xe));
  if ((iVar1 == -1) && (_DAT_2000e8b0 != 0)) {
    *param_1 = _DAT_2000e8b0;
  }
  return;
}
