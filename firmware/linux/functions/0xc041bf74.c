// 功能：OSD2 显示域省电控制：参数 0 写 f0800014=0x240000、f0800018=0x400000；参数 1 写 0x240024 与 0x400040；其他打印并返回 1。
// 名称：psu_display_osd2
// 地址：0xc041bf74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_osd2(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800014 = 0x240000;
    _DAT_f0800018 = 0x400000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800014 = 0x240024;
    _DAT_f0800018 = 0x400040;
    return 0;
  }
  printk(&DAT_c074c87c,"psu_display_osd2",0x106,_DAT_f0800014);
  printk(&DAT_c074c8a0,"psu_display_osd2",0x107,_DAT_f0800018);
  return 1;
}
