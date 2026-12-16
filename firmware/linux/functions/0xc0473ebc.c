// 功能：计算 __page_mapcount：对复合页累加头页与各尾页的 _mapcount 得到总映射数。
// 名称：__page_mapcount
// 地址：0xc0473ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __page_mapcount(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar2 = param_1;
  }
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    return *piVar1 + 1;
  }
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  return *piVar1 + 2 + *(int *)(param_1 + 0x24);
}
