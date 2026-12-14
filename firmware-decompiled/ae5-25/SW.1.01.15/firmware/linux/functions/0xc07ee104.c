// 功能：为网络命名空间创建 NETLINK_ROUTE 内核 socket，保存到 netns 的 rtnetlink 字段，失败返回 -ENOMEM。
// 名称：rtnetlink_net_init
// 地址：0xc07ee104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnetlink_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_24 = 0xc0633d39;
  puStack_20 = &DAT_c082ef70;
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  uStack_2c = 0x1c;
  uStack_28 = 1;
  iVar1 = __netlink_kernel_create(param_1,0,0,&uStack_2c);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x98) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
