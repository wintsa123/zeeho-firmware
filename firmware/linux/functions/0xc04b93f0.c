// 功能：查找指定 group 的 mark：遍历对象的 fsnotify mark 链表，匹配 mark->group 后把引用计数加一并返回该 mark，未找到返回 NULL
// 名称：fsnotify_find_mark
// 地址：0xc04b93f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_find_mark(int *param_1,int param_2)

{
  bool bVar1;

  for (param_1 = (int *)*param_1; (param_1 != (int *)0x0 && (param_1 != (int *)0x14));
      param_1 = (int *)*param_1) {
    if (param_1[-3] == param_2) {
      param_1 = param_1 + -4;
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = *param_1 + 1;
      return;
    }
  }
  return;
}
