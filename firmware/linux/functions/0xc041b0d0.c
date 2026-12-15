// 功能：DUMMY MASTER 域省电控制：参数 0/1 写 f0800010=0x2000000/0x2000200，其他参数打印寄存器返回 1。
// 名称：psu_system_dummy_master
// 地址：0xc041b0d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_system_dummy_master(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800010 = 0x2000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800010 = 0x2000200;
    return 0;
  }
  printk(&DAT_c074c504,"psu_system_dummy_master",0x317,_DAT_f0800010,param_4);
  return 1;
}
