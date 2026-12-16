// 功能：N13S 处理器省电控制：参数 0 写 f0800008=0x10000 且 f0800f04=0x20000000；参数 1 写 f0800008=0x10001；其他打印并返回 1。
// 名称：psu_processor_n13s_q
// 地址：0xc041b1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_processor_n13s_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800008 = 0x10000;
    _DAT_f0800f04 = 0x20000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800008 = 0x10001;
    return 0;
  }
  printk(&DAT_c074c574,"psu_processor_n13s_q",0x67,_DAT_f0800008);
  return 1;
}
