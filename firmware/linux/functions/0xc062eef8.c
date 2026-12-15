// 功能：用 netlink 消息填充邻居信息：写入 ndmsg（family/ifindex/state/flags/type），并追加 NDA_DST、NDA_LLADDR、NDA_CACHEINFO、NDA_PROBES、NDA_USED 等属性。
// 名称：neigh_fill_info
// 地址：0xc062eef8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
neigh_fill_info(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x1c) {
    return 0xffffffa6;
  }
  uStack_4c = param_6;
  uStack_50 = 0xc;
  piVar1 = (int *)__nlmsg_put(param_1,param_3,param_4,param_5);
  if (piVar1 == (int *)0x0) {
    return 0xffffffa6;
  }
  uVar4 = **(undefined4 **)(param_2 + 0x9c);
  *(undefined1 *)((int)piVar1 + 0x11) = 0;
  *(undefined2 *)((int)piVar1 + 0x12) = 0;
  *(char *)(piVar1 + 4) = (char)uVar4;
  *(undefined1 *)((int)piVar1 + 0x1a) = *(undefined1 *)(param_2 + 0x48);
  *(undefined1 *)((int)piVar1 + 0x1b) = *(undefined1 *)(param_2 + 0x4a);
  piVar1[5] = *(int *)(*(int *)(param_2 + 0xa8) + 0xc0);
  iVar2 = nla_put(param_1,1,*(undefined4 *)(*(int *)(param_2 + 4) + 8),param_2 + 0xac);
  if (iVar2 == 0) {
    *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) + 0x200;
    *(ushort *)(piVar1 + 6) = (ushort)*(byte *)(param_2 + 0x49);
    if ((*(byte *)(param_2 + 0x49) & 0xde) != 0) {
      iVar2 = *(int *)(param_2 + 0xa8);
      do {
        do {
          iVar5 = *(int *)(param_2 + 0x4c);
        } while (iVar5 << 0x1f < 0);
        mmiocpy(&uStack_40,(void *)(param_2 + 0x50),(uint)*(byte *)(iVar2 + 0x17f));
      } while (*(int *)(param_2 + 0x4c) != iVar5);
      iVar2 = nla_put(param_1,2,*(undefined1 *)(*(int *)(param_2 + 0xa8) + 0x17f),&uStack_40);
      if (iVar2 < 0) {
        __local_bh_enable_ip(0xc062f02e,0x200);
        goto LAB_c062f038;
      }
    }
    uStack_3c = jiffies_to_clock_t(-30000 - *(int *)(param_2 + 0x40));
    uStack_40 = jiffies_to_clock_t(-30000 - *(int *)(param_2 + 0xc));
    uStack_38 = jiffies_to_clock_t(-30000 - *(int *)(param_2 + 0x10));
    iStack_34 = *(int *)(param_2 + 0x14) + -1;
    __local_bh_enable_ip(0xc062efca,0x200);
    uStack_44 = *(undefined4 *)(param_2 + 0x44);
    iVar2 = nla_put(param_1,4,4,&uStack_44);
    if ((iVar2 == 0) && (iVar2 = nla_put(param_1,3,0x10,&uStack_40), iVar2 == 0)) {
      *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
      return 0;
    }
  }
LAB_c062f038:
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar3 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar3);
  return 0xffffffa6;
}
