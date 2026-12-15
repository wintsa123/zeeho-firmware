// 功能：图形驱动系统接口对共享计数器执行原子递增。
// 名称：gckOS_AtomIncrement
// 地址：0xc056caf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AtomIncrement(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    iVar2 = *param_2;
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = iVar2 + 1;
  *param_3 = iVar2;
  return 0;
}
