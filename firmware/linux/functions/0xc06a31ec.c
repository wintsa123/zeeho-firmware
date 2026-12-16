// 功能：填充地址标签规则的 netlink 属性（前缀、标签、设备与策略）并构造响应报文。
// 名称：ip6addrlbl_fill.constprop.0
// 地址：0xc06a31ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ip6addrlbl_fill_constprop_0
          (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;

  if ((*(int *)(param_1 + 0x58) == 0) &&
     (0x1b < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) {
    piVar1 = (int *)__nlmsg_put(param_1,param_4,param_5,0x48,0xc,param_6);
    if (piVar1 != (int *)0x0) {
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      iVar2 = *(int *)(param_2 + 0x14);
      *(undefined1 *)((int)piVar1 + 0x13) = 0;
      *(char *)((int)piVar1 + 0x12) = (char)uVar4;
      piVar1[5] = iVar2;
      piVar1[6] = param_3;
      *(undefined1 *)(piVar1 + 4) = 10;
      iVar2 = nla_put(param_1,1,0x10,param_2);
      if (-1 < iVar2) {
        uStack_1c = *(undefined4 *)(param_2 + 0x1c);
        iVar2 = nla_put(param_1,2,4,&uStack_1c);
        if (-1 < iVar2) {
          *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
          return 0;
        }
      }
      piVar3 = *(int **)(param_1 + 0xa8);
      if (piVar1 < piVar3) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar3 = *(int **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)piVar1 - (int)piVar3);
    }
  }
  return 0xffffffa6;
}
