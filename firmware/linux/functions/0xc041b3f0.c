// 功能：UART2AXI 调试域控制：参数 0/1 写 f0800008=0x2000000/0x2000200，其他参数打印并返回 1。
// 名称：psu_debug_uart2axi
// 地址：0xc041b3f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_debug_uart2axi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800008 = 0x2000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800008 = 0x2000200;
    return 0;
  }
  printk(&DAT_c074c60c,"psu_debug_uart2axi",0x23,_DAT_f0800008,param_4);
  return 1;
}
