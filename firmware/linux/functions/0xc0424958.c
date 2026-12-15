// 功能：在 uid 哈希桶中查找指定 uid 的 user_struct，命中时原子增加引用计数并返回。
// 名称：uid_hash_find
// 地址：0xc0424958
// 组件：Linux
// 反编译器：Ghidra 12.2

int * uid_hash_find(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;

  param_2 = (int *)*param_2;
  while( true ) {
    if (param_2 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar2 = param_2 + -0xb;
    if (piVar2 == (int *)0x0) break;
    if (param_1 == param_2[2]) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      return piVar2;
    }
    param_2 = (int *)*param_2;
  }
  return (int *)0x0;
}
