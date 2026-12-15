// 功能：停止MLD一般查询定时器：del_timer删除idev的mc_gq_timer。
// 名称：mld_gq_stop_timer
// 地址：0xc06b1dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_gq_stop_timer(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined1 *)(param_1 + 0x15) = 0;
  iVar2 = del_timer(param_1 + 0x28);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  return;
}
