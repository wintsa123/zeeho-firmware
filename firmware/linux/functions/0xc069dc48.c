// 功能：离开接口地址对应的 solicited-node 组播组，调用 __ipv6_dev_mc_dec 递减设备组播成员计数。
// 名称：addrconf_leave_solict.part.0
// 地址：0xc069dc48
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_leave_solict_part_0(undefined4 param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;

  uStack_c = *(uint *)(param_2 + 0xc) | 0xff;
  uStack_18 = 0x2ff;
  uStack_14 = 0;
  uStack_10 = 0x1000000;
  __ipv6_dev_mc_dec(param_1,&uStack_18);
  return;
}
