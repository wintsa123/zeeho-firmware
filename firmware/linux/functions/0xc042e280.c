// 功能：释放 PID 位图：清除 pidmap 对应位并把该位图页释放/标记为空，更新 namespace 的分配计数。
// 名称：free_pidmap
// 地址：0xc042e280
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pidmap(uint *param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1[1] + 4 + (*param_1 >> 0xf) * 8);
  HintPreloadData(piVar2);
  _clear_bit(*param_1 & 0x7fff,piVar2[1]);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
