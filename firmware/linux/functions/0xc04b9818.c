// 功能：释放 inotify group 私有数据：用 idr_for_each 遍历 idr 清理残留 marks 并 idr_destroy，随后递减 group 用户信息引用并在归零时 free_uid 释放
// 名称：inotify_free_group_priv
// 地址：0xc04b9818
// 组件：Linux
// 反编译器：Ghidra 12.2

void inotify_free_group_priv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  idr_for_each(param_1 + 0x48,0xc04b9861,param_1);
  idr_destroy(param_1 + 0x48);
  if (*(int *)(param_1 + 0x60) == 0) {
    return;
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x60) + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  free_uid(*(undefined4 *)(param_1 + 0x60),iVar2 + -1,piVar3,param_4);
  return;
}
