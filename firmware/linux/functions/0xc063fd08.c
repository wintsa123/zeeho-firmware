// 功能：处理 RTM_GETQDISC/DELQDISC：权限检查、解析属性、按 ifindex 找设备，根据 tcm_parent/tcm_handle 定位根/ingress/指定 qdisc 或类叶子，校验类型与句柄；GET 发送 qdisc 通知，DEL 通过 qdisc_graft 删除并返回结果。
// 名称：tc_get_qdisc
// 地址：0xc063fd08
// 组件：Linux
// 反编译器：Ghidra 12.2

int tc_get_qdisc(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_48 [4];
  int iStack_44;

  if (((short)param_2[1] != 0x26) &&
     (iVar3 = netlink_ns_capable(param_1,DAT_c082e2f8,0xc), iVar3 == 0)) {
    return -1;
  }
  if (0x23 < *param_2) {
    iVar3 = 0;
    iVar1 = nla_parse(auStack_48,9,param_2 + 9,*param_2 - 0x24,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
    if (iVar1 == 0) {
      return -0x13;
    }
    uVar5 = param_2[7];
    if (uVar5 == 0) {
      iVar4 = qdisc_lookup(iVar1,param_2[6]);
      if (iVar4 == 0) {
        return -2;
      }
      iVar3 = 0;
    }
    else {
      if (uVar5 == 0xffffffff) {
        iVar4 = *(int *)(iVar1 + 0x234);
      }
      else if ((uVar5 & 0xffff0000) == 0xffff0000) {
        if (*(int *)(iVar1 + 0x1f8) == 0) {
          return -2;
        }
        iVar4 = *(int *)(*(int *)(iVar1 + 0x1f8) + 8);
      }
      else {
        iVar3 = qdisc_lookup();
        if (iVar3 == 0) {
          return -2;
        }
        iVar4 = qdisc_leaf(iVar3,uVar5);
      }
      if (iVar4 == 0) {
        return -2;
      }
      if ((param_2[6] != 0) && (param_2[6] != *(uint *)(iVar4 + 0x20))) {
        return -0x16;
      }
    }
    if ((iStack_44 == 0) || (iVar2 = nla_strcmp(iStack_44,*(int *)(iVar4 + 0x10) + 8), iVar2 == 0))
    {
      if ((short)param_2[1] != 0x25) {
        qdisc_notify_constprop_0(param_1,param_2,uVar5,0,iVar4);
        return 0;
      }
      if (uVar5 != 0) {
        if (*(int *)(iVar4 + 0x20) == 0) {
          return -2;
        }
        iVar3 = qdisc_graft(iVar1,iVar3,param_1,param_2,uVar5,0,iVar4);
        return iVar3;
      }
    }
  }
  return -0x16;
}
