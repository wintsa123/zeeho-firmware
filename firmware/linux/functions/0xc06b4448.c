// 功能：初始化设备MLD状态：init_timer_key初始化gq/ifc/dad定时器，在BH锁保护下调用ipv6_mc_reset设定默认查询参数。
// 名称：ipv6_mc_init_dev
// 地址：0xc06b4448
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_init_dev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  *(undefined1 *)(param_1 + 0x15) = 0;
  uStack_10 = param_4;
  init_timer_key(param_1 + 0x28,0,0,0);
  *(int *)(param_1 + 0x38) = param_1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xc06b2485;
  init_timer_key(param_1 + 0x40,0,0,0);
  *(int *)(param_1 + 0x50) = param_1;
  *(undefined4 *)(param_1 + 0x4c) = 0xc06b254d;
  init_timer_key(param_1 + 0x58,0,0,0);
  *(int *)(param_1 + 0x68) = param_1;
  *(undefined4 *)(param_1 + 100) = 0xc06b2e6d;
  ipv6_mc_reset(param_1);
  __local_bh_enable_ip(ipv6_mc_init_dev,0x200);
  return;
}
