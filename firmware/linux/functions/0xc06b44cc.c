// 功能：销毁设备IPv6组播状态：ipv6_mc_down停用报告，mld_clear_delrec清延迟记录，逐个__ipv6_dev_mc_dec释放组条目并ma_put。
// 名称：ipv6_mc_destroy_dev
// 地址：0xc06b44cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_destroy_dev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_18;

  uStack_18 = param_4;
  ipv6_mc_down();
  mld_clear_delrec(param_1);
  __ipv6_dev_mc_dec(param_1,&DAT_c06fd0d4);
  if (*(int *)(param_1 + 0xa8) != 0) {
    __ipv6_dev_mc_dec(param_1,&DAT_c06fd0c4);
  }
  uVar1 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
  iVar2 = *(int *)(param_1 + 0xc);
  while (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
    __local_bh_enable_ip(0xc06b450c,0x200);
    ma_put(iVar2);
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
    iVar2 = *(int *)(param_1 + 0xc);
  }
  __local_bh_enable_ip(0xc06b452e,0x200);
  return;
}
