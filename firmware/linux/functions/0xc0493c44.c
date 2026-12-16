// 功能：释放尚未安装的 filp：递减 f_count，归零时更新全局文件数计数并通过 call_rcu_sched 延迟回收 file 缓冲
// 名称：put_filp
// 地址：0xc0493c44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_filp(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  piVar2 = (int *)(param_1 + 0x18);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar3 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar3);
  *piVar2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    bVar3 = _DAT_c0843410 != 0;
    _DAT_c0843410 = _DAT_c0843410 + -1;
    _DAT_c0843414 = _DAT_c0843414 + -1 + (uint)bVar3;
    call_rcu_sched(param_1,0xc0493871);
    return;
  }
  return;
}
