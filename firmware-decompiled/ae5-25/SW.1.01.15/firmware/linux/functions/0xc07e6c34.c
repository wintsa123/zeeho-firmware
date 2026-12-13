// 功能：功能未能确认；可见对 get_option 的调用。
// 名称：slab_max_order_setup
// 地址：0xc07e6c34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void slab_max_order_setup(undefined4 param_1)

{
  undefined4 uStack_c;

  uStack_c = param_1;
  get_option(&uStack_c,&DAT_c0843240);
  DAT_c07fb59c = 1;
  if (9 < (int)_DAT_c0843240) {
    _DAT_c0843240 = 10;
  }
  _DAT_c0843240 = _DAT_c0843240 & ~((int)_DAT_c0843240 >> 0x1f);
  return;
}
