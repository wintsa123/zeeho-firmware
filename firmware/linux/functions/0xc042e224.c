// 功能：查找 get_pid。
// 名称：find_get_pid
// 地址：0xc042e224
// 组件：Linux
// 反编译器：Ghidra 12.2

void find_get_pid(void)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)find_vpid();
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
