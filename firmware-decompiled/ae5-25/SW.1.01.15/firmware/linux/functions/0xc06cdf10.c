// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：down_write
// 地址：0xc06cdf10
// 组件：Linux
// 反编译器：Ghidra 12.2

void down_write(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -0xffff;
  if (iVar2 + -0xffff == -0xffff) {
    return;
  }
  rwsem_down_write_failed();
  return;
}
