// 功能：初始化 oops_id。
// 名称：init_oops_id
// 地址：0xc041eff8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_oops_id(void)

{
  bool bVar1;

  if (_DAT_c0837bc0 == 0 && _DAT_c0837bc4 == 0) {
    get_random_bytes(&DAT_c0837bc0,8);
    return 0;
  }
  bVar1 = 0xfffffffe < _DAT_c0837bc0;
  _DAT_c0837bc0 = _DAT_c0837bc0 + 1;
  _DAT_c0837bc4 = _DAT_c0837bc4 + (uint)bVar1;
  return 0;
}
