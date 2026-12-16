// 功能：kernfs_node 引用计数递增：空指针直接返回；计数为 0 时 warn_slowpath_null 报告 fs/kernfs/dir.c:0x1e3；用 ExclusiveAccess/hasExclusiveAccess 原子序列自增 *node。
// 名称：kernfs_get
// 地址：0xc04cc778
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_get(int *param_1)

{
  bool bVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    warn_slowpath_null("fs/kernfs/dir.c",0x1e3);
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
