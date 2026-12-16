// 功能：构造并发送 tc 类变更通知：分配 0xf40 字节 skb，调用 tc_fill_tclass 填充指定类消息，通过 rtnetlink_send 广播；分配失败返回 -ENOBUFS(-105)，填充失败返回 -EINVAL。
// 名称：tclass_notify.constprop.0
// 地址：0xc063f418
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tclass_notify_constprop_0
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (param_1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x24);
  }
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xffffff97;
  }
  else {
    iVar2 = tc_fill_tclass(iVar1,param_3,param_4,uVar3,*(undefined4 *)(param_2 + 8),0,param_5);
    if (-1 < iVar2) {
      uVar3 = rtnetlink_send(iVar1,&DAT_c082e2c8,uVar3,4);
      return uVar3;
    }
    kfree_skb(iVar1);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
