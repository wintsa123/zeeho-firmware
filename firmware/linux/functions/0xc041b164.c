// 功能：CA7 处理器省电控制：参数 0 写 f0800004=0x20000 且 f0800f04=0x200000；参数 1 写 f0800004=0x20002；其他打印并返回 1。
// 名称：psu_processor_ca7_q
// 地址：0xc041b164
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_processor_ca7_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x20000;
    _DAT_f0800f04 = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x20002;
    return 0;
  }
  printk(&DAT_c074c54c,"psu_processor_ca7_q",0x25,_DAT_f0800004);
  return 1;
}
