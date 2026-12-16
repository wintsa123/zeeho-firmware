// 功能：LVDS 模拟显示上下电：参数 4/8 写 f08001ac=0x20000/0x20002，其他参数打印并返回 1。
// 名称：psu_display_analog_lvds
// 地址：0xc041c3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_display_analog_lvds(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 4) {
    _DAT_f08001ac = 0x20000;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f08001ac = 0x20002;
    return 0;
  }
  printk(&DAT_c074c958,"psu_display_analog_lvds",0x42f,_DAT_f08001ac,param_4);
  return 1;
}
