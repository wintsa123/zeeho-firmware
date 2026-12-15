// 功能：诊断追踪：输出行日志 [文件:行] line
// 名称：diagTraceLine
// 地址：0xc0415450
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
diagTraceLine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  diag_printf("[%s:%d] line\n",param_1,param_2,param_4,param_4);
  return 0;
}
