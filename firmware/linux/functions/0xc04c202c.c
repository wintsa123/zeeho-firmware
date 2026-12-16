// 功能：读取 cached_acl。
// 名称：get_cached_acl
// 地址：0xc04c202c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * get_cached_acl(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;

  if (param_2 == 0x4000) {
    puVar4 = (uint *)(param_1 + 0x14);
  }
  else {
    if (param_2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
      acl_by_type_part_0();
    }
    puVar4 = (uint *)(param_1 + 0x10);
  }
  piVar2 = (int *)*puVar4;
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if (((uint)piVar2 & 1) != 0) {
      return piVar2;
    }
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_c04c2068;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + 1;
LAB_c04c2068:
    if (iVar3 != 0) {
      return piVar2;
    }
    piVar2 = (int *)*puVar4;
  } while( true );
}
