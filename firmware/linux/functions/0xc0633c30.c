// 功能：处理单设备 RTM_GETLINK 查询：解析属性、按 ifindex 或 ifname 查找设备并按 kind 过滤，估算大小分配 skb，调用 rtnl_fill_ifinfo 填充后 netlink_unicast 回复。
// 名称：rtnl_getlink
// 地址：0xc0633c30
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtnl_getlink(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [12];
  int iStack_bc;
  int iStack_54;

  if (*param_2 < 0x20) {
LAB_c0633d26:
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = nla_parse(auStack_c8,0x2b,param_2 + 8,*param_2 - 0x20,&DAT_c06f87e4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (iStack_bc != 0) {
      nla_strlcpy(auStack_d8);
    }
    uVar4 = 0;
    if (iStack_54 != 0) {
      uVar4 = *(undefined4 *)(iStack_54 + 4);
    }
    if ((int)param_2[5] < 1) {
      if (iStack_bc == 0) goto LAB_c0633d26;
      iVar2 = __dev_get_by_name(&DAT_c082e2c8,auStack_d8);
    }
    else {
      iVar2 = __dev_get_by_index(&DAT_c082e2c8);
    }
    if (iVar2 == 0) {
      uVar1 = 0xffffffed;
    }
    else {
      iVar3 = if_nlmsg_size(iVar2,uVar4);
      iVar3 = __alloc_skb(iVar3 + 0x13U & 0xfffffffc,0x24000c0,0,0xffffffff);
      if (iVar3 == 0) {
        uVar1 = 0xffffff97;
      }
      else {
        uVar1 = rtnl_fill_ifinfo(iVar3,iVar2,0x10,*(undefined4 *)(param_1 + 0x24),param_2[2],0,0,
                                 uVar4);
        if (-1 < (int)uVar1) {
          uVar1 = netlink_unicast(0,iVar3,*(undefined4 *)(param_1 + 0x24),0x40);
          return uVar1 & (int)uVar1 >> 0x1f;
        }
        if (uVar1 == 0xffffffa6) {
          warn_slowpath_null("net/core/rtnetlink.c",0xab2);
        }
        kfree_skb(iVar3);
      }
    }
  }
  return uVar1;
}
