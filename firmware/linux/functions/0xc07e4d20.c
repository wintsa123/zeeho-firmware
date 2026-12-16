// 功能：构建 all_zonelists_init。
// 名称：build_all_zonelists_init
// 地址：0xc07e4d20
// 组件：Linux
// 反编译器：Ghidra 12.2

void build_all_zonelists_init(void)

{
  build_zonelists(&DAT_c0833eb8);
  setup_pageset_constprop_0();
  cpuset_init_current_mems_allowed();
  return;
}
