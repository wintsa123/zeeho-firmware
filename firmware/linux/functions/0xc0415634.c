// 功能：判断虚拟地址是否位于当前激活的内存 bank 范围：比对两个 bank 的基址与长度
// 名称：va_in_current_bank
// 地址：0xc0415634
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool va_in_current_bank(uint param_1)

{
  if (_DAT_c08362a4 == &DAT_c08362a8) {
    if (_DAT_c08362a8 <= param_1) {
      return param_1 < _DAT_c08362a8 + _DAT_c08362ac;
    }
  }
  else if ((_DAT_c08362a4 == &DAT_c08362b0) && (_DAT_c08362b0 <= param_1)) {
    return param_1 < _DAT_c08362b0 + _DAT_c08362b4;
  }
  return false;
}
