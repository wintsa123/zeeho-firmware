// 功能：重置接口的 IPv6 组播状态：重新初始化 MLD 查询间隔、版本与定时参数，并按是否处于 v1 模式选择初始定时值。
// 名称：ipv6_mc_reset
// 地址：0xc06b184c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_reset(int param_1)

{
  int *piVar1;
  int iVar2;
  int extraout_r2;

  *(undefined4 *)(param_1 + 0x1c) = 0x30d4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x20) = 1000;
  iVar2 = mld_in_v1_mode(param_1,2,param_1);
  piVar1 = (int *)(extraout_r2 + 0xd8);
  if (iVar2 == 0) {
    piVar1 = (int *)(extraout_r2 + 0xdc);
  }
  iVar2 = *piVar1;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  *(int *)(extraout_r2 + 0x24) = iVar2;
  return;
}
