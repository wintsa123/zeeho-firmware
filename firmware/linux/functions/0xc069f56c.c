// 功能：处理 forwarding sysctl 写入：更新 devconf 后调用 dev_forward_change 调整组播与转发，清理默认路由并发送 netconf 通知。
// 名称：addrconf_sysctl_forward
// 地址：0xc069f56c
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_sysctl_forward
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *apuStack_60 [3];
  int *piStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_4c = *param_1;
  piVar4 = (int *)param_1[1];
  uStack_44 = param_1[2];
  uStack_40 = param_1[3];
  iStack_50 = *piVar4;
  uStack_3c = param_1[4];
  uStack_38 = param_1[5];
  uStack_34 = param_1[6];
  uStack_30 = param_1[7];
  apuStack_60[0] = param_5;
  piStack_48 = &iStack_50;
  uStack_2c = param_1[8];
  uVar9 = *param_5;
  uVar10 = param_5[1];
  iVar3 = proc_dointvec(&uStack_4c,param_2,param_3,param_4);
  iVar2 = iStack_50;
  if (param_2 == 0) {
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar3 = rtnl_trylock();
    if (iVar3 == 0) {
      puVar6 = *(uint **)(*(int *)(((uint)apuStack_60 & 0xffffe000) + 0xc) + 4);
      disableIRQinterrupts();
      *puVar6 = *puVar6 | 1;
      iVar3 = -0x201;
    }
    else {
      iVar11 = param_1[8];
      iVar3 = *piVar4;
      *piVar4 = iVar2;
      piVar7 = *(int **)(iVar11 + 0x328);
      if (piVar4 == piVar7) {
        if ((iVar2 == 0) != (iVar3 == 0)) {
          inet6_netconf_notify_devconf(iVar11,2,0xfffffffe,piVar4);
        }
        rtnl_unlock();
        return 0;
      }
      if (piVar4 == *(int **)(iVar11 + 0x324)) {
        iVar5 = *piVar7;
        *piVar7 = iVar2;
        bVar1 = iVar2 == 0;
        if ((iVar5 == 0) != bVar1) {
          inet6_netconf_notify_devconf(iVar11,2,0xfffffffe,*(undefined4 *)(iVar11 + 0x328));
        }
        piVar4 = (int *)(iVar11 + 0xa0);
        piVar7 = (int *)*piVar4;
        if (piVar4 != piVar7) {
          do {
            iVar5 = piVar7[100];
            if ((iVar5 != 0) &&
               (iVar8 = *(int *)(iVar5 + 0xa8), *(int *)(iVar5 + 0xa8) = iVar2,
               bVar1 != (iVar8 == 0))) {
              piStack_54 = piVar4;
              dev_forward_change();
              piVar4 = piStack_54;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar4 != piVar7);
        }
        if ((iVar3 == 0) != bVar1) {
          inet6_netconf_notify_devconf(iVar11,2,0xffffffff,*(undefined4 *)(iVar11 + 0x324));
        }
      }
      else if ((iVar2 == 0) != (iVar3 == 0)) {
        dev_forward_change(param_1[7]);
      }
      rtnl_unlock();
      iVar3 = 1;
      if (iVar2 != 0) {
        rt6_purge_dflt_routers(iVar11);
        iVar3 = 1;
      }
    }
  }
  *param_5 = uVar9;
  param_5[1] = uVar10;
  return iVar3;
}
