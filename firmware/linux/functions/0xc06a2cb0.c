// 功能：处理 disable_ipv6 sysctl 写入：更新开关并调用 dev_disable_change 开关接口 IPv6，变化时发送 netconf 通知。
// 名称：addrconf_sysctl_disable
// 地址：0xc06a2cb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_sysctl_disable
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *apuStack_50 [2];
  int iStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_44 = *param_1;
  piVar3 = (int *)param_1[1];
  uStack_3c = param_1[2];
  uStack_38 = param_1[3];
  iStack_48 = *piVar3;
  uStack_34 = param_1[4];
  uStack_30 = param_1[5];
  uStack_2c = param_1[6];
  uStack_28 = param_1[7];
  apuStack_50[0] = param_5;
  piStack_40 = &iStack_48;
  uStack_24 = param_1[8];
  uVar6 = *param_5;
  uVar8 = param_5[1];
  iVar2 = proc_dointvec(&uStack_44,param_2,param_3,param_4);
  iVar1 = iStack_48;
  if (param_2 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = rtnl_trylock();
    if (iVar2 != 0) {
      iVar7 = param_1[8];
      iVar2 = *piVar3;
      *piVar3 = iVar1;
      if (piVar3 != (int *)(*(int *)(iVar7 + 0x328) + 0x74)) {
        if (piVar3 == (int *)(*(int *)(iVar7 + 0x324) + 0x74)) {
          *(int *)(*(int *)(iVar7 + 0x328) + 0x74) = iVar1;
          for (piVar3 = *(int **)(iVar7 + 0xa0); (int *)(iVar7 + 0xa0) != piVar3;
              piVar3 = (int *)*piVar3) {
            iVar2 = piVar3[100];
            if ((iVar2 != 0) &&
               (iVar4 = *(int *)(iVar2 + 0x11c), *(int *)(iVar2 + 0x11c) = iVar1,
               (iVar1 == 0) != (iVar4 == 0))) {
              dev_disable_change();
            }
          }
        }
        else if ((iVar1 == 0) != (iVar2 == 0)) {
          dev_disable_change(param_1[7]);
          rtnl_unlock();
          return 0;
        }
      }
      rtnl_unlock();
      return 0;
    }
    puVar5 = *(uint **)(*(int *)(((uint)apuStack_50 & 0xffffe000) + 0xc) + 4);
    disableIRQinterrupts();
    *puVar5 = *puVar5 | 1;
    iVar2 = -0x201;
  }
  *param_5 = uVar6;
  param_5[1] = uVar8;
  return iVar2;
}
