// 功能：判断是否为 ksym_addr。
// 名称：is_ksym_addr
// 地址：0xc04552b0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_ksym_addr(code *param_1)

{
  bool bVar1;
  int iVar2;

  if (((&UNK_c04081ff < param_1) && (param_1 < &_etext_1)) ||
     (iVar2 = in_gate_area_no_mm(param_1), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (&UNK_c07de2df < param_1) {
      return param_1 <= _einittext;
    }
  }
  return bVar1;
}
