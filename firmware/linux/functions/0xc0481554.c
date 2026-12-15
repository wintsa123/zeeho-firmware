// 功能：判断页的总映射计数是否为零：compound 页取 head 的 compound_mapcount，普通页取 _mapcount，返回是否等于 0。
// 名称：page_mapcount_is_zero
// 地址：0xc0481554
// 组件：Linux
// 反编译器：Ghidra 12.2

bool page_mapcount_is_zero(int *param_1)

{
  int iVar1;

  if ((*param_1 << 0x11 < 0) || (param_1[5] << 0x1f < 0)) {
    iVar1 = __page_mapcount();
    return iVar1 == 0;
  }
  return param_1[3] == -1;
}
