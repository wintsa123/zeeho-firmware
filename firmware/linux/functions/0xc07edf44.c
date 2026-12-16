// 功能：初始化指定网络命名空间的两个设备名/索引哈希表：初始化链表头并两次分配哈希表，第二次失败时释放第一张表并返回 -ENOMEM。
// 名称：netdev_init
// 地址：0xc07edf44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_init(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != &DAT_c082e2c8) {
    param_1[0x28] = param_1 + 0x28;
    param_1[0x29] = param_1 + 0x28;
  }
  iVar1 = netdev_create_hash();
  param_1[0x2a] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = netdev_create_hash();
    param_1[0x2b] = iVar1;
    if (iVar1 == 0) {
      kfree(param_1[0x2a]);
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
