// 功能：查找 inode。
// 名称：find_inode
// 地址：0xc04a2818
// 组件：Linux
// 反编译器：Ghidra 12.2

int * find_inode(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)*param_2;
  do {
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    while( true ) {
      piVar4 = piVar3 + -0x1e;
      if (piVar4 == (int *)0x0) {
        return (int *)0x0;
      }
      if ((piVar3[-0x17] == param_1) && (iVar2 = (*param_3)(piVar4,param_4), iVar2 != 0)) break;
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    if ((piVar3[-6] & 0x30U) == 0) {
      piVar3 = piVar3 + 0xe;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      return piVar4;
    }
    __wait_on_freeing_inode(piVar4);
    piVar3 = (int *)*param_2;
  } while( true );
}
