// 功能：返回页的 address_space：按 PageAnon/PageSlab/尾页情况处理。
// 名称：page_mapping
// 地址：0xc0473ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * page_mapping(int *param_1)

{
  int *piVar1;

  if (param_1[5] << 0x1f < 0) {
    param_1 = (int *)(param_1[5] + -1);
  }
  if (param_1[5] << 0x1f < 0) {
    piVar1 = (int *)(param_1[5] + -1);
  }
  else {
    piVar1 = param_1;
  }
  if (-1 < *piVar1 << 0x18) {
    if (*param_1 << 0x10 < 0) {
      return &UNK_c0818e90 + ((uint)param_1[7] >> 0x19) * 0x44;
    }
    if (-1 < param_1[1] << 0x1f) {
      return (undefined *)(param_1[1] & 0xfffffffc);
    }
  }
  return (undefined *)0x0;
}
