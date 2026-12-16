// 功能：校验 struct page 是否位于指定 zone 的 memmap 范围内。
// 名称：memmap_valid_within
// 地址：0xc0474460
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool memmap_valid_within(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;

  if ((int)param_2 - _DAT_c08424f8 >> 5 == param_1) {
    bVar1 = param_3 == &DAT_c0833eb8 + (*param_2 >> 0x1f) * -0xb8;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
