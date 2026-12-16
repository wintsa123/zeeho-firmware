// 功能：测试 swap offset 是否由 frontswap 管理：若该 swap_info 的 frontswap_map 为空返回 0，否则按 offset>>5 取位图字、取 bit 返回 0/1。
// 名称：__frontswap_test
// 地址：0xc04899ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __frontswap_test(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
    uVar1 = param_2 & ~((int)param_2 >> 0x20);
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x8c) + ((int)uVar1 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  return uVar1;
}
