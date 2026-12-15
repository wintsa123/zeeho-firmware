// 功能：plug 刷新时的比较器：判断两个 plug 队列条目是否属于同一 CPU 上下文，用于 list_sort 把同 ctx 请求排在一起。
// 名称：plug_ctx_cmp
// 地址：0xc05211c4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool plug_ctx_cmp(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  if (*(uint *)(param_2 + 0x1c) < *(uint *)(param_3 + 0x1c)) {
    return false;
  }
  if (*(uint *)(param_2 + 0x1c) != *(uint *)(param_3 + 0x1c)) {
    return true;
  }
  bVar1 = *(uint *)(param_3 + 0x3c) <= *(uint *)(param_2 + 0x3c);
  if (*(uint *)(param_2 + 0x3c) == *(uint *)(param_3 + 0x3c)) {
    bVar1 = *(uint *)(param_3 + 0x38) <= *(uint *)(param_2 + 0x38);
  }
  return bVar1;
}
