// 功能：为指定设备注册 IPv6 sysctl 表：kmemdup 复制模板表项，生成 net/ipv6/conf/<dev> 路径并注册，对 all/default 名称做特殊处理。
// 名称：__addrconf_sysctl_register
// 地址：0xc069ed40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __addrconf_sysctl_register(undefined4 param_1,char *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_3f [31];

  iVar2 = kmemdup(&DAT_c06fb628,0x5c4,0x24000c0);
  if (iVar2 == 0) {
    uVar3 = 0xffffff97;
  }
  else {
    iVar5 = *(int *)(iVar2 + 4);
    iVar4 = iVar2;
    while (iVar1 = iVar4, iVar5 != 0) {
      while( true ) {
        iVar4 = iVar1 + 0x24;
        *(int *)(iVar1 + 4) = iVar5 + param_4 + 0x3f7fd01c;
        if ((*(int *)(iVar1 + 0x1c) == 0) && (*(int *)(iVar1 + 0x20) == 0)) break;
        iVar5 = *(int *)(iVar1 + 0x28);
        iVar1 = iVar4;
        if (iVar5 == 0) goto LAB_c069eda2;
      }
      *(int **)(iVar1 + 0x1c) = param_3;
      *(undefined4 *)(iVar1 + 0x20) = param_1;
      iVar5 = *(int *)(iVar1 + 0x28);
    }
LAB_c069eda2:
    snprintf(acStack_3f,0x1f,"net/ipv6/conf/%s",param_2);
    iVar5 = register_net_sysctl(param_1,acStack_3f,iVar2);
    *(int *)(param_4 + 0xb0) = iVar5;
    if (iVar5 == 0) {
      kfree(iVar2);
      uVar3 = 0xffffff97;
    }
    else {
      iVar2 = strcmp(param_2,"all");
      uVar3 = 0xffffffff;
      if (iVar2 != 0) {
        iVar2 = strcmp(param_2,"default");
        uVar3 = 0xfffffffe;
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(*param_3 + 0xc0);
        }
      }
      inet6_netconf_notify_devconf(param_1,0xffffffff,uVar3,param_4);
      uVar3 = 0;
    }
  }
  return uVar3;
}
