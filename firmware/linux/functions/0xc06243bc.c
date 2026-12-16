// 功能：注册设备接收处理函数：检查 rtnl 锁，若 rx_handler 已被占用则返回 -EBUSY，否则把 rx_handler 与 rx_handler_data 写入 net_device 并返回 0。
// 名称：netdev_rx_handler_register
// 地址：0xc06243bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_rx_handler_register(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0xfee);
    dump_stack();
  }
  if (*(int *)(param_1 + 0x1ec) == 0) {
    *(undefined4 *)(param_1 + 0x1f0) = param_3;
    *(undefined4 *)(param_1 + 0x1ec) = param_2;
    return 0;
  }
  return 0xfffffff0;
}
