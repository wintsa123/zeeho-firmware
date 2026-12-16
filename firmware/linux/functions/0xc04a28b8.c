// 功能：查找 inode_fast。
// 名称：find_inode_fast
// 地址：0xc04a28b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * find_inode_fast(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  do {
    while( true ) {
      if (piVar2 + -0x1e == (int *)0x0) {
        return (int *)0x0;
      }
      if ((piVar2[-0x15] == param_3) && (piVar2[-0x17] == param_1)) break;
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    if ((piVar2[-6] & 0x30U) == 0) {
      piVar3 = piVar2 + 0xe;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      return piVar2 + -0x1e;
    }
    __wait_on_freeing_inode();
    piVar2 = (int *)*param_2;
  } while (piVar2 != (int *)0x0);
  return (int *)0x0;
}
