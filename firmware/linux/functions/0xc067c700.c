// 功能：实现IP_MSFILTER getsockopt：按指定组查源过滤状态，把msfilter结构及源地址列表经__put_user/arm_copy_to_user回拷用户态。
// 名称：ip_mc_msfget
// 地址：0xc067c700
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_msfget(int param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;

  uVar4 = *param_2;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x9b7);
    dump_stack();
  }
  if ((uVar4 & 0xf0) == 0xe0) {
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    iStack_24 = 0;
    iVar1 = ip_mc_find_dev_constprop_0(&uStack_2c);
    if (iVar1 != 0) {
      piVar2 = *(int **)(param_1 + 500);
      if (piVar2 != (int *)0x0) {
        do {
          if ((piVar2[1] == *param_2) && (piVar2[3] == iStack_24)) {
            param_2[2] = piVar2[4];
            iVar1 = piVar2[5];
            if (iVar1 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = *(uint *)(iVar1 + 4);
            }
            uVar5 = param_2[3];
            param_2[3] = uVar4;
            if (uVar5 <= uVar4) {
              uVar4 = uVar5;
            }
            iVar6 = (uVar4 + 4) * 4;
            iVar3 = __put_user_4(param_4,*(int *)(((uint)auStack_30 & 0xffffe000) + 8) + -1,iVar6);
            if (iVar3 == 0) {
              uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
              if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar4) {
                uVar4 = 0;
              }
              if ((uVar4 == 0) && (iVar3 = arm_copy_to_user(param_3,param_2,0x10), iVar3 == 0)) {
                uVar4 = iVar6 - 0x10;
                if (uVar4 == 0) {
                  return 0;
                }
                param_3 = param_3 + 0x10;
                uVar5 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
                if (!CARRY4(param_3,uVar4) && param_3 + uVar4 <= uVar5) {
                  uVar5 = 0;
                }
                if ((uVar5 == 0) && (iVar1 = arm_copy_to_user(param_3,iVar1 + 0x10), iVar1 == 0)) {
                  return 0;
                }
              }
            }
            return 0xfffffff2;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      return 0xffffff9d;
    }
    uVar7 = 0xffffffed;
  }
  else {
    uVar7 = 0xffffffea;
  }
  return uVar7;
}
