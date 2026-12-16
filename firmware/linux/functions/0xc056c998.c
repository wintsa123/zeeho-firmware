// 功能：图形驱动系统接口以独占访问循环替换指针并返回旧值。
// 名称：gckOS_AtomicExchangePtr
// 地址：0xc056c998
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckOS_AtomicExchangePtr
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;

  if (param_4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    uVar2 = *param_2;
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = param_3;
  *param_4 = uVar2;
  return 0;
}
