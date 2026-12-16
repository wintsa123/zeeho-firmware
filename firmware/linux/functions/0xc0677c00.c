// 功能：向 netlink skb 填充 RTM_NEWADDR 消息：检查空间，写入 ifaddrmsg（族、前缀长、标志、scope、索引），填本地/对端/广播地址、标签、IFA_ADDRESS 与地址寿命等属性，失败回滚 skb 长度。
// 名称：inet_fill_ifaddr
// 地址：0xc0677c00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet_fill_ifaddr(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int *piVar1;
  size_t sVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r8;
  uint unaff_r9;
  bool bVar7;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x18) {
    return 0xffffffa6;
  }
  piVar1 = (int *)__nlmsg_put(param_1,param_3,param_4,param_5,8,param_6);
  if (piVar1 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar1 + 4) = 2;
  *(undefined1 *)((int)piVar1 + 0x11) = *(undefined1 *)(param_2 + 0x29);
  iVar5 = *(int *)(param_2 + 0x2c);
  *(char *)((int)piVar1 + 0x12) = (char)iVar5;
  bVar7 = iVar5 << 0x18 < 0;
  if (bVar7) {
    unaff_r9 = 0xffffffff;
    unaff_r8 = unaff_r9;
  }
  *(undefined1 *)((int)piVar1 + 0x13) = *(undefined1 *)(param_2 + 0x28);
  piVar1[5] = *(int *)(**(int **)(param_2 + 0xc) + 0xc0);
  if (!bVar7) {
    unaff_r8 = *(uint *)(param_2 + 0x40);
    unaff_r9 = *(uint *)(param_2 + 0x44);
    if (unaff_r9 != 0xffffffff) {
      uVar6 = -*(int *)(param_2 + 0x4c) - 30000;
      uVar4 = uVar6 / 100;
      if (uVar6 / 100 < unaff_r9) {
        unaff_r9 = unaff_r9 - uVar4;
      }
      else {
        unaff_r9 = 0;
      }
      if (unaff_r8 != 0xffffffff) {
        if (uVar4 < unaff_r8) {
          unaff_r8 = unaff_r8 - uVar4;
        }
        else {
          unaff_r8 = 0;
        }
      }
    }
  }
  if (*(uint *)(param_2 + 0x1c) == 0) {
    uVar6 = *(uint *)(param_2 + 0x18);
    uVar4 = uStack_30;
  }
  else {
    uStack_30 = *(uint *)(param_2 + 0x1c);
    iVar5 = nla_put(param_1,1,4,&uStack_30);
    if (iVar5 != 0) goto LAB_c0677d44;
    uVar6 = *(uint *)(param_2 + 0x18);
    uVar4 = uStack_30;
  }
  uStack_30 = uVar6;
  if (((uStack_30 == 0) || (iVar5 = nla_put(param_1,2,4,&uStack_30), uVar4 = uStack_30, iVar5 == 0))
     && ((uStack_30 = uVar4, *(uint *)(param_2 + 0x24) == 0 ||
         (uStack_30 = *(uint *)(param_2 + 0x24), iVar5 = nla_put(param_1,4,4,&uStack_30), iVar5 == 0
         )))) {
    if (*(char *)(param_2 + 0x30) != '\0') {
      sVar2 = strlen((char *)(param_2 + 0x30));
      iVar5 = nla_put(param_1,3,sVar2 + 1,(char *)(param_2 + 0x30));
      if (iVar5 != 0) goto LAB_c0677d44;
    }
    uStack_30 = *(uint *)(param_2 + 0x2c);
    iVar5 = nla_put(param_1,8,4,&uStack_30);
    if (iVar5 == 0) {
      uStack_24 = (*(int *)(param_2 + 0x4c) * 100 + 3000000U) / 100;
      uStack_28 = (*(int *)(param_2 + 0x48) * 100 + 3000000U) / 100;
      uStack_30 = unaff_r9;
      uStack_2c = unaff_r8;
      iVar5 = nla_put(param_1,6,0x10,&uStack_30);
      if (iVar5 == 0) {
        *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
        return 0;
      }
    }
  }
LAB_c0677d44:
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar3 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar3);
  return 0xffffffa6;
}
