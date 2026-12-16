// 功能：默认的桥端口信息填充回调：构造 RTM_NEWLINK 消息头，写入 ifinfomsg、IFLA_IFNAME、IFLA_MASTER、IFLA_AF_SPEC，并在嵌套属性中输出 bridge port 标志、VLAN tunnel 等桥端口参数。
// 名称：ndo_dflt_bridge_getlink
// 地址：0xc0633d84
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndo_dflt_bridge_getlink
              (int param_1,undefined4 param_2,undefined4 param_3,char *param_4,short param_5,
              undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,code *param_10)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  char cVar8;
  undefined4 auStack_2c [2];

  if (*(int *)(param_4 + 0x30) << 0x1f < 0) {
    cVar8 = param_4[0x14c];
  }
  else {
    cVar8 = '\x02';
  }
  iVar1 = netdev_master_upper_dev_get(param_4);
  if (*(int *)(param_1 + 0x58) != 0) {
    return -0x5a;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x20) {
    return -0x5a;
  }
  piVar2 = (int *)__nlmsg_put(param_1,param_2,param_3,0x10,0x10,param_8);
  if (piVar2 == (int *)0x0) {
    return -0x5a;
  }
  *(undefined2 *)(piVar2 + 4) = 7;
  *(undefined2 *)((int)piVar2 + 0x12) = *(undefined2 *)(param_4 + 0x154);
  piVar2[5] = *(int *)(param_4 + 0xc0);
  iVar3 = dev_get_flags(param_4);
  piVar2[7] = 0;
  piVar2[6] = iVar3;
  sVar4 = strlen(param_4);
  iVar3 = nla_put(param_1,3,sVar4 + 1,param_4);
  if (iVar3 != 0) goto LAB_c0633e0a;
  auStack_2c[0] = *(undefined4 *)(param_4 + 0x150);
  iVar3 = nla_put(param_1,4,4,auStack_2c);
  if (iVar3 != 0) goto LAB_c0633e0a;
  auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,cVar8);
  iVar3 = nla_put(param_1,0x10,1,auStack_2c);
  if (iVar3 != 0) goto LAB_c0633e0a;
  if (iVar1 != 0) {
    auStack_2c[0] = *(undefined4 *)(iVar1 + 0xc0);
    iVar1 = nla_put(param_1,10,4,auStack_2c);
    if (iVar1 != 0) goto LAB_c0633e0a;
  }
  if ((param_4[0x17f] != '\0') &&
     (iVar1 = nla_put(param_1,1,param_4[0x17f],*(undefined4 *)(param_4 + 0x1d8)), iVar1 != 0))
  goto LAB_c0633e0a;
  iVar3 = *(int *)(param_4 + 0xc0);
  iVar1 = dev_get_iflink(param_4);
  if (iVar3 != iVar1) {
    auStack_2c[0] = dev_get_iflink(param_4);
    iVar1 = nla_put(param_1,5,4,auStack_2c);
    if (iVar1 != 0) goto LAB_c0633e0a;
  }
  psVar7 = *(short **)(param_1 + 0x9c);
  uVar5 = nla_put(param_1,0x1a,0);
  uVar5 = uVar5 >> 0x1f;
  if (psVar7 == (short *)0x0) {
    uVar5 = 1;
  }
  if (uVar5 != 0) goto LAB_c0633e0a;
  auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,2);
  iVar1 = nla_put(param_1,0,2,auStack_2c);
  if (iVar1 == 0) {
    if (param_5 != -1) {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,param_5);
      iVar1 = nla_put(param_1,1,2,auStack_2c);
      if (iVar1 != 0) goto LAB_c0633f94;
    }
    if ((param_10 != (code *)0x0) && (iVar1 = (*param_10)(param_1,param_4,param_9), iVar1 != 0)) {
      psVar6 = *(short **)(param_1 + 0xa8);
      if (psVar7 < psVar6) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        psVar6 = *(short **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)psVar7 - (int)psVar6);
      if (piVar2 < *(int **)(param_1 + 0xa8)) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        skb_trim(param_1,(int)piVar2 - *(int *)(param_1 + 0xa8));
        return iVar1;
      }
      skb_trim(param_1,(int)piVar2 - (int)*(int **)(param_1 + 0xa8));
      return iVar1;
    }
    *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
    psVar7 = *(short **)(param_1 + 0x9c);
    iVar1 = nla_put(param_1,0x800c,0);
    if (psVar7 != (short *)0x0 && -1 < iVar1) {
      if (((((((-1 < param_7 << 0x1f) ||
              (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,4,1), iVar1 == 0)) &&
             ((-1 < param_7 << 0x1e ||
              (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,5,2), iVar1 == 0)))) &&
            ((-1 < param_7 << 0x1c ||
             (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,7,8), iVar1 == 0)))) &&
           ((-1 < param_7 << 0x1d ||
            (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,6,4), iVar1 == 0)))) &&
          ((((-1 < param_7 << 0x1a ||
             (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,8,0x20), iVar1 == 0)) &&
            ((-1 < param_7 << 0x16 ||
             (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,0xb,0x200), iVar1 == 0)))) &&
           ((-1 < param_7 << 0x19 ||
            (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,9,0x40), iVar1 == 0)))))) &&
         ((-1 < param_7 << 0x17 ||
          (iVar1 = brport_nla_put_flag_part_0(param_1,param_6,10,0x100), iVar1 == 0)))) {
        *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
        *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
        return 0;
      }
      psVar6 = *(short **)(param_1 + 0xa8);
      if (psVar7 < psVar6) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        psVar6 = *(short **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)psVar7 - (int)psVar6);
    }
  }
  else {
LAB_c0633f94:
    psVar6 = *(short **)(param_1 + 0xa8);
    if (psVar7 < psVar6) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      psVar6 = *(short **)(param_1 + 0xa8);
    }
    skb_trim(param_1,(int)psVar7 - (int)psVar6);
  }
LAB_c0633e0a:
  if (piVar2 < *(int **)(param_1 + 0xa8)) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    skb_trim(param_1,(int)piVar2 - *(int *)(param_1 + 0xa8));
  }
  else {
    skb_trim(param_1,(int)piVar2 - (int)*(int **)(param_1 + 0xa8));
  }
  return -0x5a;
}
