// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：klist_iter_init_node
// 地址：0xc06c8f04
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_iter_init_node(undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  *param_2 = param_1;
  param_2[1] = 0;
  if (param_3 != 0) {
    piVar2 = (int *)(param_3 + 0xc);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_c06c8f30;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + 1;
LAB_c06c8f30:
    if (iVar3 != 0) {
      param_2[1] = param_3;
    }
  }
  return;
}
