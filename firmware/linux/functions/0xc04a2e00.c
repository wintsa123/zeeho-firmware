// 功能：清除 nlink。
// 名称：clear_nlink
// 地址：0xc04a2e00
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_nlink(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 0x2a4);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
