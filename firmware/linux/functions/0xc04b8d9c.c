// 功能：减少 fsnotify group 引用计数：计数归零时调用 group 的 free_group 回调（ops+4）并 kfree 释放 group 对象
// 名称：fsnotify_put_group
// 地址：0xc04b8d9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_put_group(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (*(code **)(param_1[1] + 4) != (code *)0x0) {
    (**(code **)(param_1[1] + 4))();
  }
  kfree(param_1);
  return;
}
