// 功能：构建 all_zonelists。
// 名称：build_all_zonelists
// 地址：0xc06cbec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void build_all_zonelists(int param_1)

{
  char *pcVar1;

  _DAT_c0842328 = 2;
  if (DAT_c0800804 == 0) {
    build_all_zonelists_init();
  }
  else {
    disableIRQinterrupts();
    if ((param_1 != 0) && (*(int *)(param_1 + 0x5ec) != 0)) {
      build_zonelists();
    }
    build_zonelists(&DAT_c0833eb8);
    setup_pageset_constprop_0();
  }
  _DAT_c084239c = nr_free_zone_pages(1);
  pcVar1 = "on";
  if (_DAT_c084239c < 0x1800) {
    pcVar1 = "off";
  }
  DAT_c08008ec = (uint)(_DAT_c084239c < 0x1800);
  printk(&DAT_c0752638,1,"Default" + _DAT_c0842328 * 8,pcVar1,_DAT_c084239c);
  return;
}
