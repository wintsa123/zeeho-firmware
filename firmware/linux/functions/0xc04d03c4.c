// 功能：fragment 引用计数原子递减，计数变为 0 时 kfree 释放 fragment。
// 名称：put_fragment
// 地址：0xc04d03c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_fragment(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      kfree();
      return;
    }
  }
  return;
}
