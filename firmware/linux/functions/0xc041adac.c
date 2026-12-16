// 功能：BR0 域省电控制：参数 0 写 f0800004=0x800000，参数 1 写 0x800080，其他参数打印寄存器值并返回 1。
// 名称：psu_system_br0
// 地址：0xc041adac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_br0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x800000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x800080;
    return 0;
  }
  printk(&DAT_c074c474,"psu_system_br0",0xa2,_DAT_f0800004,param_4);
  return 1;
}
