// 功能：原子递减 unix socket 的 inflight 文件计数。
// 名称：dec_inflight
// 地址：0xc06975f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dec_inflight(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x1f8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
