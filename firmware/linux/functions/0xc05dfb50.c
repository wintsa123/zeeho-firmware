// 功能：HID 功能绑定：usb_interface_id 申请接口号并写入 hidg 接口描述符，usb_ep_autoconfig_ss 自动配置 IN 端点并挂到 gadget 私有数据；usb_copy_descriptors 复制端点描述符（高速与全速两套），失败时 kfree 已分配描述符并返回错误码。
// 名称：hidg_bind
// 地址：0xc05dfb50
// 组件：Linux
// 反编译器：Ghidra 12.2

int hidg_bind(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = usb_interface_id();
  if (iVar1 < 0) {
    printk(&DAT_c07793d8,"hidg_bind",0x284,iVar1,param_4);
  }
  else {
    DAT_c082af22 = (undefined1)iVar1;
    puVar2 = (undefined4 *)usb_ep_autoconfig_ss(**(undefined4 **)(param_1 + 0x1c),&DAT_c082af2c,0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x13;
    }
    else {
      *puVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 **)(param_2 + -0x10) = puVar2;
      iVar1 = usb_copy_descriptors(&DAT_c082af38);
      *(int *)(param_2 + 8) = iVar1;
      if (iVar1 != 0) {
        DAT_c082af4a = 0x86;
        iVar1 = usb_copy_descriptors(&DAT_c082af54);
        *(int *)(param_2 + 0xc) = iVar1;
        if (iVar1 != 0) {
          return 0;
        }
      }
      iVar1 = -0xc;
    }
  }
  printk(&DAT_c07793f4);
  if ((*(undefined4 **)(param_2 + -0x10))[9] != 0) {
    **(undefined4 **)(param_2 + -0x10) = 0;
  }
  kfree(*(undefined4 *)(param_2 + 0xc));
  kfree(*(undefined4 *)(param_2 + 8));
  return iVar1;
}
