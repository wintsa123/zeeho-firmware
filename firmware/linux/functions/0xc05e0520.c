// 功能：注册 USB Ethernet 网卡：gadget 设备未配置时返回 -EINVAL；调用 register_netdev 注册 netdev，失败 dev_printk 记录；成功后打印主机 MAC、netif_carrier_off 置链路 down，在 rtnl_lock 下用 dev_set_mac_address 设置设备 MAC，失败则注销网卡并返回错误。
// 名称：gether_register_netdev
// 地址：0xc05e0520
// 组件：Linux
// 反编译器：Ghidra 12.2

int gether_register_netdev(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;

  if (*(int *)(param_1 + 0x2c8) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x488);
    iVar1 = register_netdev();
    if (iVar1 < 0) {
      dev_printk(&DAT_c0753818,iVar2 + 0x38,"register_netdev failed, %d\n",iVar1);
    }
    else {
      printk(&DAT_c07795d8,*(undefined4 *)(param_1 + 0x484),param_1 + 0x4d2);
      netif_carrier_off(param_1);
      uStack_20 = *(undefined2 *)(param_1 + 0x154);
      uStack_1e = *(undefined4 *)(param_1 + 0x4d8);
      uStack_1a = *(undefined2 *)(param_1 + 0x4dc);
      rtnl_lock();
      iVar1 = dev_set_mac_address(param_1,&uStack_20);
      rtnl_unlock();
      if (iVar1 == 0) {
        printk(&DAT_c07795c8,*(undefined4 *)(param_1 + 0x484),param_1 + 0x4d8);
      }
      else {
        printk(&DAT_c07795ec,iVar1);
      }
    }
  }
  return iVar1;
}
