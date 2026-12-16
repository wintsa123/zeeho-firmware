// 功能：以太网网卡驱动信息查询：把驱动名 g_ether、版本 29-May-2008、总线名和固件版本（从 usb gadget 驱动 name 或产品串中选择）分别 strlcpy 到 ethtool_drvinfo 的 driver/version/bus_info/fw_version 字段。
// 名称：eth_get_drvinfo
// 地址：0xc05ddebc
// 组件：Linux
// 反编译器：Ghidra 12.2

void eth_get_drvinfo(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  strlcpy(param_2 + 4,"g_ether",0x20);
  strlcpy(param_2 + 0x24,"29-May-2008",0x20);
  strlcpy(param_2 + 0x44,*(undefined4 *)(*(int *)(param_1 + 0x488) + 0x30),0x20);
  iVar1 = *(int *)(*(int *)(param_1 + 0x488) + 100);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x488) + 0x40);
  }
  strlcpy(param_2 + 100,iVar1,0x20,param_4);
  return;
}
