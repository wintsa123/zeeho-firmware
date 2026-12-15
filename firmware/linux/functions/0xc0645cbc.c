// 功能：实现 SOL_NETLINK 的 getsockopt：按 optname 返回 NETLINK_GROUPS 各状态位、LISTEN_ALL_NSID、RX_RING、组数、PKTINFO、接收缓冲与丢包等选项，并写回用户态。
// 名称：netlink_getsockopt
// 地址：0xc0645cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
netlink_getsockopt(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint extraout_r2;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int extraout_r12;
  undefined4 uStack_28;

  if (param_2 != 0x10e) {
switchD_c0645cf8_caseD_6:
    return 0xffffffa4;
  }
  uStack_28 = param_4;
  iVar2 = __get_user_4(param_5,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1);
  if (iVar2 == 0) {
    if (-1 < (int)extraout_r2) {
      switch(param_3) {
      case 3:
        if (3 < extraout_r2) {
          uVar5 = (*(uint *)(extraout_r12 + 0x1d4) & 3) >> 1;
          iVar2 = __put_user_4(param_5,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,4);
          uVar4 = extraout_r3_01;
joined_r0xc0645d40:
          if ((iVar2 == 0) &&
             (iVar2 = __put_user_1(uVar4,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,uVar5),
             iVar2 == 0)) {
            return 0;
          }
          goto LAB_c0645d56;
        }
        break;
      case 4:
        if (3 < extraout_r2) {
          uVar5 = (*(uint *)(extraout_r12 + 0x1d4) & 7) >> 2;
          iVar2 = __put_user_4(param_5,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,4);
          uVar4 = extraout_r3_02;
          goto joined_r0xc0645d40;
        }
        break;
      case 5:
        if (3 < extraout_r2) {
          uVar5 = (*(uint *)(extraout_r12 + 0x1d4) & 0xf) >> 3;
          iVar2 = __put_user_4(param_5,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,4);
          uVar4 = extraout_r3_03;
          goto joined_r0xc0645d40;
        }
        break;
      default:
        goto switchD_c0645cf8_caseD_6;
      case 9:
        HintPreloadData(0xc084c480);
        do {
          ExclusiveAccess(0xc084c480);
          bVar1 = (bool)hasExclusiveAccess(0xc084c480);
        } while (!bVar1);
        uVar5 = *(uint *)(extraout_r12 + 0x1dc);
        if ((uVar5 == 0) || (extraout_r2 < 4)) {
          uVar4 = 0;
          _DAT_c084c480 = _DAT_c084c480 + 1;
        }
        else {
          iVar6 = *(int *)(extraout_r12 + 0x1e0);
          iVar2 = 0;
          iVar3 = extraout_r3;
          _DAT_c084c480 = _DAT_c084c480 + 1;
          while( true ) {
            iVar3 = __put_user_4(iVar3 + iVar2,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                                 *(undefined4 *)(iVar6 + iVar2));
            iVar2 = iVar2 + 4;
            if (iVar3 != 0) break;
            uVar4 = 0;
            if ((uVar5 <= (uint)(iVar2 * 8)) || (iVar3 = extraout_r3_04, extraout_r2 - iVar2 < 4))
            goto LAB_c0645e48;
          }
          uVar4 = 0xfffffff2;
        }
LAB_c0645e48:
        iVar2 = __put_user_4(param_5,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,
                             (uVar5 >> 3) + 3 & 0xfffffffc);
        if (iVar2 != 0) {
          uVar4 = 0xfffffff2;
        }
        HintPreloadData(0xc084c480);
        do {
          ExclusiveAccess(0xc084c480);
          iVar2 = _DAT_c084c480 + -1;
          bVar1 = (bool)hasExclusiveAccess(0xc084c480);
        } while (!bVar1);
        if (iVar2 == 0) {
          _DAT_c084c480 = iVar2;
          __wake_up(&DAT_c082f928,3,1);
          return uVar4;
        }
        _DAT_c084c480 = iVar2;
        return uVar4;
      case 10:
        if (3 < extraout_r2) {
          uVar5 = (*(uint *)(extraout_r12 + 0x1d4) & 0x3f) >> 5;
          iVar2 = __put_user_4(param_5,*(int *)(((uint)&uStack_28 & 0xffffe000) + 8) + -1,4);
          uVar4 = extraout_r3_00;
          goto joined_r0xc0645d40;
        }
      }
    }
    uVar4 = 0xffffffea;
  }
  else {
LAB_c0645d56:
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
