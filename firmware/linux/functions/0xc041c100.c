// 功能：TGEN2/DMIX2 显示域控制：参数 0/1 写 f0800014=0x9000000/0x9000900，其他参数打印并返回 1。
// 名称：psu_display_tgen2_dmix2
// 地址：0xc041c100
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_display_tgen2_dmix2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800014 = 0x9000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800014 = 0x9000900;
    return 0;
  }
  printk(&DAT_c074c87c,"psu_display_tgen2_dmix2",0x226,_DAT_f0800014,param_4);
  return 1;
}
