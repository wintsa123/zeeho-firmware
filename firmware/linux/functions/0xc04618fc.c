// 功能：在页缓存中向前查找第一个空洞：从 param_2 向前检查最多 param_3 个位置，遇空 entry 返回索引，越过 0 返回 -1。
// 名称：page_cache_prev_hole
// 地址：0xc04618fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int page_cache_prev_hole(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_3 != 0) {
    param_3 = param_2 - param_3;
    do {
      iVar1 = radix_tree_lookup(param_1 + 4,param_2);
      if (iVar1 == 0) {
        return param_2;
      }
      if (iVar1 << 0x1e < 0) {
        return param_2;
      }
      bVar2 = param_2 == 0;
      param_2 = param_2 + -1;
      if (bVar2) {
        return -1;
      }
    } while (param_2 != param_3);
  }
  return param_2;
}
