// 功能：binary handler 搜索入口：要求 bprm->recursion_depth 小于 6 后调用 search_binary_handler_part_0，递归过深返回 -ELOOP
// 名称：search_binary_handler
// 地址：0xc0496bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 search_binary_handler(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x94) < 6) {
    uVar1 = search_binary_handler_part_0();
    return uVar1;
  }
  return 0xffffffd8;
}
