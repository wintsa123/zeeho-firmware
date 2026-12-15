// 功能：SYSTEM 域省电控制：参数 0 写 f0800004=0x10000 且 f0800f00=0x200000；参数 1 写 f0800004=0x10001；其他参数打印寄存器并返回 1。
// 名称：psu_system_system_q
// 地址：0xc041ad50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_system_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x10000;
    _DAT_f0800f00 = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x10001;
    return 0;
  }
  printk(&DAT_c074c474,"psu_system_system_q",0x24,_DAT_f0800004);
  return 1;
}
