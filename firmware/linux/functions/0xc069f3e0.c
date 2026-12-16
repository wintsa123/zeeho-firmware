// 功能：处理 proxy_ndp sysctl 写入：更新接口的代理 NDP 开关并在值变化时发送 IPv6 netconf 通知。
// 名称：addrconf_sysctl_proxy_ndp
// 地址：0xc069f3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
addrconf_sysctl_proxy_ndp
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 auStack_20 [2];

  piVar6 = *(int **)(param_1 + 4);
  iVar7 = *piVar6;
  auStack_20[0] = param_5;
  uVar1 = proc_dointvec();
  if (*piVar6 != iVar7 && param_2 != 0) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar7 = rtnl_trylock();
    if (iVar7 != 0) {
      if (piVar6 == (int *)(*(int *)(iVar5 + 0x328) + 0x60)) {
        inet6_netconf_notify_devconf(iVar5,5,0xfffffffe);
      }
      else {
        piVar4 = *(int **)(iVar5 + 0x324);
        if (piVar6 == piVar4 + 0x18) {
          uVar2 = 0xffffffff;
        }
        else {
          piVar4 = *(int **)(param_1 + 0x1c) + 0x2a;
          uVar2 = *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0xc0);
        }
        inet6_netconf_notify_devconf(iVar5,5,uVar2,piVar4);
      }
      rtnl_unlock();
      return uVar1;
    }
    puVar3 = *(uint **)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 4);
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 1;
    uVar1 = 0xfffffdff;
  }
  return uVar1;
}
