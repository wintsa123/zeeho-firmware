// 功能：执行一次 netlink dump：持 cb_mutex 检查会话状态，分配 skb 并回调 cb->dump 生成下一批消息，写入 NLMSG_DONE 或继续标记后通过 __netlink_sendskb 发送，结束时释放回调与模块。
// 名称：netlink_dump
// 地址：0xc0646d64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_dump(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  mutex_lock(*(undefined4 *)(param_1 + 0x23c));
  if (*(char *)(param_1 + 0x1f5) == '\0') {
    uVar4 = 0xffffffea;
    iVar1 = 0;
    goto LAB_c0646e8e;
  }
  if (*(int *)(param_1 + 0xac) <= *(int *)(param_1 + 0x88)) {
LAB_c0646e88:
    uVar4 = 0xffffff97;
    iVar1 = 0;
LAB_c0646e8e:
    mutex_unlock(*(undefined4 *)(param_1 + 0x23c));
    kfree_skb(iVar1);
    return uVar4;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x21a);
  uVar7 = *(uint *)(param_1 + 0x1e8);
  if (uVar6 < 0xf40) {
    uVar6 = 0xf40;
  }
  if ((uVar6 < uVar7) && (iVar1 = __alloc_skb(uVar7,0x20012c0,0,0xffffffff), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x58);
    iVar2 = *(int *)(iVar1 + 0x9c);
  }
  else {
    iVar1 = __alloc_skb(uVar6,0x24000c0,0,0xffffffff);
    if (iVar1 == 0) goto LAB_c0646e88;
    iVar3 = *(int *)(iVar1 + 0x58);
    iVar2 = *(int *)(iVar1 + 0x9c);
    uVar7 = uVar6;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 0xa0) - iVar2;
  }
  else {
    iVar3 = 0;
  }
  *(uint *)(iVar1 + 0x9c) = iVar2 + (iVar3 - uVar7);
  *(uint *)(iVar1 + 0xa8) = (iVar3 - uVar7) + *(int *)(iVar1 + 0xa8);
  netlink_skb_set_owner_r(iVar1,param_1);
  if (0 < *(int *)(param_1 + 0x1f8)) {
    iVar2 = (**(code **)(param_1 + 0x208))(iVar1,param_1 + 0x1fc);
    *(int *)(param_1 + 0x1f8) = iVar2;
    if (0 < iVar2) goto LAB_c0646ed4;
  }
  if ((*(int *)(iVar1 + 0x58) != 0) || (*(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c) < 0x14)) {
LAB_c0646ed4:
    mutex_unlock(*(undefined4 *)(param_1 + 0x23c));
    iVar2 = sk_filter_trim_cap(param_1,iVar1,1);
    if (iVar2 == 0) {
      __netlink_sendskb(param_1,iVar1);
      return 0;
    }
    kfree_skb(iVar1);
    return 0;
  }
  iVar2 = __nlmsg_put(iVar1,*(undefined4 *)(*(int *)(param_1 + 0x1fc) + 0x24),
                      *(undefined4 *)(*(int *)(param_1 + 0x200) + 8),3,4,2);
  if (iVar2 == 0) {
    uVar4 = 0xffffff97;
    warn_slowpath_null("net/netlink/af_netlink.c",0x898);
    goto LAB_c0646e8e;
  }
  if (*(int *)(param_1 + 0x21c) != 0) {
    iVar3 = *(int *)(param_1 + 0x220);
    if (*(int *)(param_1 + 0x21c) == iVar3) goto LAB_c0646e3c;
    *(ushort *)(iVar2 + 6) = *(ushort *)(iVar2 + 6) | 0x10;
  }
  iVar3 = *(int *)(param_1 + 0x220);
LAB_c0646e3c:
  *(int *)(param_1 + 0x21c) = iVar3;
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x1f8);
  iVar2 = sk_filter_trim_cap(param_1,iVar1,1);
  if (iVar2 == 0) {
    __netlink_sendskb(param_1,iVar1);
  }
  else {
    kfree_skb(iVar1);
  }
  if (*(code **)(param_1 + 0x20c) != (code *)0x0) {
    (**(code **)(param_1 + 0x20c))(param_1 + 0x1fc);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x214);
  *(undefined1 *)(param_1 + 0x1f5) = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x1fc);
  mutex_unlock(*(undefined4 *)(param_1 + 0x23c));
  module_put(uVar5);
  consume_skb(uVar4);
  return 0;
}
