// 功能：在页缓存中向后查找第一个空洞：从 param_2 起最多检查 param_3 个位置，radix_tree_lookup 为 NULL 即返回该 index，否则返回 0。
// 名称：page_cache_next_hole
// 地址：0xc04618d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int page_cache_next_hole(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 != 0) {
    param_3 = param_2 + param_3;
    do {
      iVar1 = radix_tree_lookup(param_1 + 4,param_2);
      if (iVar1 == 0) {
        return param_2;
      }
      if (iVar1 << 0x1e < 0) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == 0) {
        return 0;
      }
    } while (param_2 != param_3);
  }
  return param_2;
}
