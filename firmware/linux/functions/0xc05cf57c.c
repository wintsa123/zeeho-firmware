// 功能：将 ep0 请求排队到 gadget 的 ep0 端点，成功后按请求属于 req/硬性请求之一置位 composite_dev 的 ep0 忙标志，未知请求则告警。
// 名称：composite_ep0_queue.constprop.0
// 地址：0xc05cf57c
// 组件：Linux
// 反编译器：Ghidra 12.2

int composite_ep0_queue_constprop_0(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = usb_ep_queue(*(undefined4 *)(*param_1 + 0x18),param_2,0x2080020);
  if (iVar1 == 0) {
    if (param_2 == param_1[1]) {
      *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 1;
      return 0;
    }
    if (param_2 == param_1[2]) {
      *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
      return 0;
    }
    warn_slowpath_fmt("drivers/usb/gadget/composite.c",0x57f,"unknown request %p\n",param_2);
  }
  return iVar1;
}
