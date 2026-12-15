// 功能：构造单个接口的 rtnetlink 信息消息：写入 ifi_index、ifname、flags 与 IFLA_INET6 属性，供 RTM_GETLINK 及通知使用。
// 名称：inet6_fill_ifinfo
// 地址：0xc069e440
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet6_fill_ifinfo(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  char *__s;
  int iVar7;
  short *psVar8;
  undefined4 uStack_1c;

  __s = (char *)*param_2;
  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x20) {
    return 0xffffffa6;
  }
  piVar1 = (int *)__nlmsg_put(param_1,param_3,param_4,param_5,0x10,param_6);
  if (piVar1 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined2 *)(piVar1 + 4) = 10;
  *(undefined2 *)((int)piVar1 + 0x12) = *(undefined2 *)(__s + 0x154);
  piVar1[5] = *(int *)(__s + 0xc0);
  iVar2 = dev_get_flags(__s);
  piVar1[7] = 0;
  piVar1[6] = iVar2;
  sVar3 = strlen(__s);
  iVar2 = nla_put(param_1,3,sVar3 + 1,__s);
  if ((iVar2 != 0) ||
     ((__s[0x17f] != '\0' &&
      (iVar2 = nla_put(param_1,1,__s[0x17f],*(undefined4 *)(__s + 0x1d8)), iVar2 != 0))))
  goto LAB_c069e540;
  uStack_1c = *(undefined4 *)(__s + 0x150);
  iVar2 = nla_put(param_1,4,4,&uStack_1c);
  if (iVar2 != 0) goto LAB_c069e540;
  iVar7 = *(int *)(__s + 0xc0);
  iVar2 = dev_get_iflink(__s);
  if (iVar7 == iVar2) {
    if (*(int *)(__s + 0x30) << 0x1f < 0) {
LAB_c069e55c:
      cVar6 = __s[0x14c];
    }
    else {
      cVar6 = '\x02';
    }
  }
  else {
    uStack_1c = dev_get_iflink(__s);
    iVar2 = nla_put(param_1,5,4,&uStack_1c);
    if (iVar2 != 0) goto LAB_c069e540;
    if (*(int *)(__s + 0x30) << 0x1f < 0) goto LAB_c069e55c;
    cVar6 = '\x02';
  }
  uStack_1c = CONCAT31(uStack_1c._1_3_,cVar6);
  iVar2 = nla_put(param_1,0x10,1,&uStack_1c);
  if (iVar2 == 0) {
    psVar8 = *(short **)(param_1 + 0x9c);
    uVar4 = nla_put(param_1,0xc,0,0);
    uVar4 = uVar4 >> 0x1f;
    if (psVar8 == (short *)0x0) {
      uVar4 = 1;
    }
    if ((uVar4 == 0) && (iVar2 = inet6_fill_ifla6_attrs(param_1,param_2,0), -1 < iVar2)) {
      *psVar8 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar8;
      *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
      return 0;
    }
  }
LAB_c069e540:
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar5) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar5 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar5);
  return 0xffffffa6;
}
