// 功能：功能未能确认；可见对 memparse 的调用。
// 名称：early_cma
// 地址：0xc07ebd54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 early_cma(char *param_1)

{
  char *apcStack_14 [2];

  apcStack_14[0] = param_1;
  DAT_c0821ae4 = memparse(param_1,apcStack_14);
  if (*apcStack_14[0] == '@') {
    _DAT_c0849800 = memparse(apcStack_14[0] + 1,apcStack_14);
    if (*apcStack_14[0] == '-') {
      _DAT_c0849804 = memparse(apcStack_14[0] + 1,apcStack_14);
    }
    else {
      _DAT_c0849804 = _DAT_c0849800 + DAT_c0821ae4;
    }
  }
  return 0;
}
