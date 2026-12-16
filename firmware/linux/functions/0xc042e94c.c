// 功能：判断地址是否位于内核核心文本：比较 _stext/_etext 及 init 文本边界，返回布尔结果。
// 名称：core_kernel_text
// 地址：0xc042e94c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool core_kernel_text(code *param_1)

{
  if ((&UNK_c04081ff < param_1) && (param_1 < &_etext)) {
    return true;
  }
  if ((DAT_c0800804 == 0) && (&UNK_c07de2df < param_1)) {
    return param_1 < _einittext;
  }
  return false;
}
