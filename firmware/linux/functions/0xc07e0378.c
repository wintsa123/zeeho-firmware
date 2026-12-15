// 功能：早期数据异常处理钩子(early_abort_handler)：打印固定的早期异常提示信息并返回0(返回处理结果0表示不修复，仅记录诊断)。
// 名称：early_abort_handler
// 地址：0xc07e0378
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_abort_handler(void)

{
  printk(&DAT_c074951c);
  return 0;
}
