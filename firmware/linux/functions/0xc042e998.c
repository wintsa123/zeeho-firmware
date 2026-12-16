// 功能：判断地址是否位于核心内核数据段：比较 _sdata 与 _edata 范围并结合其他段边界排除非数据区。
// 名称：core_kernel_data
// 地址：0xc042e998
// 组件：Linux
// 反编译器：Ghidra 12.2

bool core_kernel_data(undefined4 *param_1)

{
  if (param_1 < &DAT_c07fe000) {
    return false;
  }
  return param_1 <= &UNK_c0834e97;
}
