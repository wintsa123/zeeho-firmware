// 功能：查找 inode_nowait。
// 名称：find_inode_nowait
// 地址：0xc04a222c
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_inode_nowait(int param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*DAT_c08009c4;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar3 = (int)(piVar2 + -0x1e);
    if (iVar3 == 0) break;
    if ((piVar2[-0x17] == param_1) && (iVar1 = (*param_3)(iVar3,param_2,param_4), iVar1 != 0)) {
      if (iVar1 == 1) {
        return iVar3;
      }
      return 0;
    }
    piVar2 = (int *)*piVar2;
  }
  return 0;
}
