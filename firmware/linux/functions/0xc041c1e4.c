// 功能：LVDS 接口显示控制：参数 0/1 写 f0800014=0x10000000/0x10001000，其他参数打印并返回 1。
// 名称：psu_display_lvdsif
// 地址：0xc041c1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_lvdsif(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800014 = 0x10000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800014 = 0x10001000;
    return 0;
  }
  printk(&DAT_c074c87c,"psu_display_lvdsif",0x2eb,_DAT_f0800014,param_4);
  return 1;
}
