// 功能：检查模块状态不是 GOING 后，以原子读改写确保引用计数非零再加一；模块已标记移除或计数为零时返回 false。
// 名称：try_module_get
// 地址：0xc0452744
// 组件：Linux
// 反编译器：Ghidra 12.2

bool try_module_get(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return true;
  }
  if (*param_1 == 2) {
    return false;
  }
  param_1 = param_1 + 0x59;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == 0) goto LAB_c0452772;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
LAB_c0452772:
  return iVar2 != 0;
}
