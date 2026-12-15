// 功能：把隔离的可移动页放回管理层：调用 page_mapping 对应 a_ops 的 putback_page 回调，并清除 PG_isolated 标志
// 名称：putback_movable_page
// 地址：0xc048c5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void putback_movable_page(uint *param_1)

{
  int iVar1;

  iVar1 = page_mapping();
  (**(code **)(*(int *)(iVar1 + 0x2c) + 0x38))(param_1);
  *param_1 = *param_1 & 0xfffdffff;
  return;
}
