// 功能：为网络命名空间创建 NETLINK_GENERIC 内核 socket，失败时触发 panic。
// 名称：genl_pernet_init
// 地址：0xc07ee818
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 genl_pernet_init(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  mmioset(auStack_2c,0,0x1c);
  uStack_24 = 0xc0648c75;
  uStack_1c = 0xc0648be5;
  uStack_18 = 0xc0648b81;
  uStack_28 = 1;
  iVar1 = __netlink_kernel_create(param_1,0x10,0,auStack_2c);
  *(int *)(param_1 + 0x9c) = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("GENL: Cannot initialize generic netlink\n");
  }
  return 0;
}
