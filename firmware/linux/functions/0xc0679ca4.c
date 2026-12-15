// 功能：处理转发开关 sysctl 写入：proc_dointvec 后若值变化，若为 default/all 表项则同步全设备转发配置并禁用 LRO、刷新路由缓存并逐个通知；否则仅通知对应设备。
// 名称：devinet_sysctl_forward
// 地址：0xc0679ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
devinet_sysctl_forward
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *apuStack_30 [3];

  piVar5 = *(int **)(param_1 + 4);
  iVar8 = *piVar5;
  uVar6 = *param_5;
  uVar7 = param_5[1];
  apuStack_30[0] = param_5;
  uVar1 = proc_dointvec();
  if ((param_2 != 0) && (*piVar5 != iVar8)) {
    iVar4 = *(int *)(param_1 + 0x20);
    if (piVar5 == (int *)(*(int *)(iVar4 + 0x138) + 4)) {
      inet_netconf_notify_devconf(iVar4,2,0xfffffffe);
    }
    else {
      iVar2 = rtnl_trylock();
      if (iVar2 == 0) {
        *piVar5 = iVar8;
        *param_5 = uVar6;
        param_5[1] = uVar7;
        puVar3 = *(uint **)(*(int *)(((uint)apuStack_30 & 0xffffe000) + 0xc) + 4);
        disableIRQinterrupts();
        *puVar3 = *puVar3 | 1;
        uVar1 = 0xfffffdff;
      }
      else {
        iVar8 = *(int *)(iVar4 + 0x134);
        if (piVar5 == (int *)(iVar8 + 4)) {
          iVar2 = *(int *)(iVar8 + 4);
          *(uint *)(iVar8 + 0x10) = (uint)(iVar2 == 0);
          *(int *)(*(int *)(iVar4 + 0x138) + 4) = iVar2;
          inet_netconf_notify_devconf(iVar4,2,0xffffffff,*(undefined4 *)(iVar4 + 0x134));
          inet_netconf_notify_devconf(iVar4,2,0xfffffffe,*(undefined4 *)(iVar4 + 0x138));
          for (piVar5 = *(int **)(iVar4 + 0xa0); (int *)(iVar4 + 0xa0) != piVar5;
              piVar5 = (int *)*piVar5) {
            if (iVar2 != 0) {
              dev_disable_lro(piVar5 + -0xd);
            }
            iVar8 = piVar5[0x62];
            if (iVar8 != 0) {
              disableIRQinterrupts();
              *(uint *)(iVar8 + 0xe4) = *(uint *)(iVar8 + 0xe4) | 1;
              *(int *)(iVar8 + 0x68) = iVar2;
              inet_netconf_notify_devconf(iVar4,2,piVar5[0x23],iVar8 + 100);
            }
          }
        }
        else {
          iVar8 = *(int *)(param_1 + 0x1c);
          if (*piVar5 != 0) {
            dev_disable_lro(*(undefined4 *)(iVar8 + -100));
          }
          inet_netconf_notify_devconf(iVar4,2,*(undefined4 *)(*(int *)(iVar8 + -100) + 0xc0),iVar8);
        }
        rtnl_unlock();
        rt_cache_flush(iVar4);
      }
    }
  }
  return uVar1;
}
