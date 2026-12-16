// 功能：接口 IPv6 转发开关变化时调整组播成员：加入或离开 all-nodes、all-routers、solicited 等组播组，并同步转发配置与通知。
// 名称：dev_forward_change
// 地址：0xc069f488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void dev_forward_change(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (param_1[0x2a] == 0) {
    if (-1 < *(int *)(iVar3 + 0x140) << 0x13) goto LAB_c069f4a4;
  }
  else {
    dev_disable_lro(iVar3);
    if (-1 < *(int *)(iVar3 + 0x140) << 0x13) goto LAB_c069f4a4;
    if (param_1[0x2a] != 0) {
      ipv6_dev_mc_inc(iVar3,&DAT_c06fd0c4);
      ipv6_dev_mc_inc(iVar3,&DAT_c06fd0a4);
      ipv6_dev_mc_inc(iVar3,&DAT_c06fd094);
      goto LAB_c069f4a4;
    }
  }
  ipv6_dev_mc_dec(iVar3,&DAT_c06fd0c4);
  ipv6_dev_mc_dec(iVar3,&DAT_c06fd0a4);
  ipv6_dev_mc_dec(iVar3,&DAT_c06fd094);
LAB_c069f4a4:
  piVar1 = (int *)param_1[1];
  do {
    while( true ) {
      if (param_1 + 1 == piVar1) {
        inet6_netconf_notify_devconf(&DAT_c082e2c8,2,*(undefined4 *)(iVar3 + 0xc0),param_1 + 0x2a);
        return;
      }
      iVar2 = (int)(piVar1 + -0x1d);
      if (-1 < *(int *)(iVar2 + 0x24) << 0x19) break;
LAB_c069f4b8:
      piVar1 = *(int **)(iVar2 + 0x74);
    }
    if (param_1[0x2a] != 0) {
      addrconf_join_anycast(iVar2);
      goto LAB_c069f4b8;
    }
    addrconf_leave_anycast();
    piVar1 = *(int **)(iVar2 + 0x74);
  } while( true );
}
