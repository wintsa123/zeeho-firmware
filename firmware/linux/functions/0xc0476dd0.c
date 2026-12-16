// 功能：清除页的 movable 标志：清 PG_movable 并清空 movable_ops 指针。
// 名称：__ClearPageMovable
// 地址：0xc0476dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ClearPageMovable(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 2;
  return;
}
