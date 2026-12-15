// 功能：解析 early_param。
// 名称：parse_early_param
// 地址：0xc07de6b6
// 组件：Linux
// 反编译器：Ghidra 12.2

void parse_early_param(void)

{
  if (DAT_c07f500c == 0) {
    strlcpy(&DAT_c07f5810,&DAT_c07f5010,0x800);
    parse_early_options(&DAT_c07f5810);
    DAT_c07f500c = 1;
  }
  return;
}
