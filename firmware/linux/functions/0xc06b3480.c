// 功能：设备IPv6组播组引用递减：在mc_list找到组，引用归零时igmp6_group_dropped停用，ip6_mc_clear_src清源列表并ma_put释放组条目。
// 名称：__ipv6_dev_mc_dec
// 地址：0xc06b3480
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ipv6_dev_mc_dec(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/mcast.c",0x39e);
    dump_stack();
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = (int *)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    do {
      if (((*param_2 == *piVar2 && param_2[1] == piVar2[1]) && piVar2[2] == param_2[2]) &&
          piVar2[3] == param_2[3]) {
        iVar1 = piVar2[0x13];
        piVar2[0x13] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          *piVar3 = piVar2[5];
          __local_bh_enable_ip(0xc06b34dc,0x200);
          igmp6_group_dropped(piVar2);
          ip6_mc_clear_src(piVar2);
          ma_put(piVar2);
          return 0;
        }
        __local_bh_enable_ip(0xc06b3512,0x200);
        return 0;
      }
      piVar3 = piVar2 + 5;
      piVar2 = (int *)piVar2[5];
    } while (piVar2 != (int *)0x0);
  }
  __local_bh_enable_ip(0xc06b3500,0x200);
  return 0xfffffffe;
}
