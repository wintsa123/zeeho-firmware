// 功能：获取 files_struct 引用：对 files->count 做 atomic_inc_not_zero，成功返回 files，失败返回 NULL。
// 名称：get_files_struct
// 地址：0xc04a4644
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_files_struct(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x330);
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
