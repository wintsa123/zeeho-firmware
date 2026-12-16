// 功能：IPv6组播组加入处理：ndisc_mc_map与dev_mc_add配置设备多播过滤，MLDv1模式直接发报告，否则mld_ifc_event通知并用prandom随机延迟安排组定时器。
// 名称：igmp6_group_added
// 地址：0xc06b2cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_group_added(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [36];

  if ((*(byte *)(param_1 + 1) & 0xe) == 0) {
    return;
  }
  iVar4 = **(int **)(param_1 + 0x10);
  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(param_1 + 0x48) & 4) == 0) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 4;
    iVar5 = ndisc_mc_map(param_1,auStack_38,iVar4);
    if (iVar5 == 0) {
      dev_mc_add(iVar4,auStack_38);
    }
  }
  __local_bh_enable_ip(0xc06b2ce4,0x200);
  if ((*(int *)(iVar4 + 0x140) << 0x1f < 0) && (-1 < *(int *)(param_1 + 0x48) << 0x1c)) {
    iVar4 = mld_in_v1_mode(*(undefined4 *)(param_1 + 0x10));
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x14);
      mld_ifc_event();
    }
    else if (-1 < *(int *)(param_1 + 0x48) << 0x1c) {
      igmp6_send(param_1,**(undefined4 **)(param_1 + 0x10),0x83);
      uVar2 = prandom_u32();
      iVar4 = mld_in_v1_mode(*(undefined4 *)(param_1 + 0x10));
      piVar3 = (int *)(extraout_r2 + 0xd8);
      if (iVar4 == 0) {
        piVar3 = (int *)(extraout_r2 + 0xdc);
      }
      iVar5 = *piVar3;
      *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
      iVar4 = del_timer(param_1 + 0x30);
      if (iVar4 == 0) {
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        __aeabi_uidivmod(uVar2,iVar5);
        iVar4 = extraout_r1;
      }
      else {
        piVar3 = (int *)(param_1 + 0x50);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + -1;
        iVar4 = *(int *)(param_1 + 0x38) + 30000;
      }
      iVar4 = mod_timer(param_1 + 0x30,iVar4 + -30000);
      if (iVar4 == 0) {
        piVar3 = (int *)(param_1 + 0x50);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
      }
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 3;
      __local_bh_enable_ip(0xc06b2db6,0x200);
    }
  }
  return;
}
