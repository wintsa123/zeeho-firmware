// 功能：设备up时恢复IPv6组播：ipv6_mc_reset复位接口状态，mld_del_delrec清延迟记录，遍历组调用igmp6_group_added重新加入。
// 名称：ipv6_mc_up
// 地址：0xc06b4400
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_up(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  ipv6_mc_reset();
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    mld_del_delrec(param_1,iVar1);
    igmp6_group_added(iVar1);
  }
  __local_bh_enable_ip(0xc06b4432,0x200);
  return;
}
