// 功能：处理 ignore_routes_with_linkdown sysctl 写入：更新 devconf 字段，变化时发送 netconf 通知并在 RTNL 锁下同步相关设备状态。
// 名称：addrconf_sysctl_ignore_routes_with_linkdown
// 地址：0xc069f274
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_sysctl_ignore_routes_with_linkdown
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *apuStack_68 [2];
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  piVar3 = (int *)param_1[1];
  uStack_44 = param_1[2];
  uStack_40 = param_1[3];
  iStack_50 = *piVar3;
  uStack_3c = param_1[4];
  uStack_38 = param_1[5];
  uStack_34 = param_1[6];
  uStack_30 = param_1[7];
  apuStack_68[0] = param_5;
  piStack_48 = &iStack_50;
  uStack_2c = param_1[8];
  uVar7 = *param_5;
  uVar8 = param_5[1];
  iVar2 = proc_dointvec(&uStack_4c,param_2,param_3,param_4);
  iVar1 = iStack_50;
  if (param_2 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = rtnl_trylock();
    if (iVar2 == 0) {
      puVar5 = *(uint **)(*(int *)(((uint)apuStack_68 & 0xffffe000) + 0xc) + 4);
      disableIRQinterrupts();
      *puVar5 = *puVar5 | 1;
      iVar2 = -0x201;
    }
    else {
      iStack_60 = *piVar3;
      iVar2 = param_1[8];
      *piVar3 = iVar1;
      if (piVar3 == (int *)(*(int *)(iVar2 + 0x328) + 0x5c)) {
        if ((iVar1 == 0) != (iStack_60 == 0)) {
          inet6_netconf_notify_devconf(iVar2,6,0xfffffffe);
        }
        rtnl_unlock();
        return 0;
      }
      if (piVar3 == (int *)(*(int *)(iVar2 + 0x324) + 0x5c)) {
        *(int *)(*(int *)(iVar2 + 0x328) + 0x5c) = iVar1;
        piVar3 = (int *)(iVar2 + 0xa0);
        piVar6 = (int *)*piVar3;
        if (piVar3 == piVar6) {
          uStack_5c = (uint)(iVar1 == 0);
        }
        else {
          uStack_5c = (uint)(iVar1 == 0);
          uStack_58 = uVar7;
          uStack_54 = uVar8;
          do {
            iVar4 = piVar6[100];
            if (iVar4 != 0) {
              iVar9 = *(int *)(iVar4 + 0x104);
              *(int *)(iVar4 + 0x104) = iVar1;
              if ((uint)(iVar9 == 0) != (uint)(iVar1 == 0)) {
                inet6_netconf_notify_devconf(&DAT_c082e2c8,6,piVar6[0x23],iVar4 + 0xa8);
              }
            }
            piVar6 = (int *)*piVar6;
          } while (piVar3 != piVar6);
          uVar7 = uStack_58;
          uVar8 = uStack_54;
        }
        if ((iStack_60 == 0) != uStack_5c) {
          inet6_netconf_notify_devconf(iVar2,6,0xffffffff,*(undefined4 *)(iVar2 + 0x324));
        }
      }
      rtnl_unlock();
      iVar2 = 1;
    }
  }
  *param_5 = uVar7;
  param_5[1] = uVar8;
  return iVar2;
}
