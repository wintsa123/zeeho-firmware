// 功能：SPINOR 域省电控制：参数 0/1 分别写 f0800004=0x1000000/0x1000100，其他参数打印寄存器返回 1。
// 名称：psu_system_spinor
// 地址：0xc041af20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_spinor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x1000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x1000100;
    return 0;
  }
  printk(&DAT_c074c474,"psu_system_spinor",0x1a4,_DAT_f0800004,param_4);
  return 1;
}
