// 功能：按参数重复固定次数的空转延时，输入为零时立即返回。
// 名称：FUN_08049984
// 地址：0x8049984
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049984(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 == 0) {
    return;
  }
  do {
    iVar2 = 120000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 + 1;
  } while (param_1 != iVar1);
  return;
}
