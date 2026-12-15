// 功能：EAN 功能绑定：记录 gadget 配置，usb_interface_id 为两个接口申请接口号写入接口描述符；usb_ep_autoconfig_ss 为 IN/OUT 批量端点自动配置并绑定 gadget，usb_copy_descriptors 复制端点描述符，失败释放已分配资源并用 dev_err 打印 can't bind, err 错误码。
// 名称：ean_bind
// 地址：0xc05dfa54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ean_bind(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1c);
  *(undefined4 **)(_DAT_c084a808 + 0xcc) = param_2;
  _DAT_c084aa10 = *piVar3;
  iVar1 = usb_interface_id(param_1,0);
  if (-1 < iVar1) {
    DAT_c082ae76 = (char)iVar1;
    DAT_c082ae82 = DAT_c082ae76 + '\x01';
    iVar1 = usb_interface_id(param_1,param_2);
    if (-1 < iVar1) {
      DAT_c082ae8a = (undefined1)iVar1;
      *(undefined1 *)(param_2 + 0x1b) = DAT_c082ae8a;
      DAT_c082ae96 = DAT_c082ae8a;
      puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar3,&DAT_c082aea0,0);
      if (puVar2 != (undefined4 *)0x0) {
        param_2[0x50] = puVar2;
        *puVar2 = piVar3;
        puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar3,&DAT_c082aeac,0);
        if (puVar2 != (undefined4 *)0x0) {
          param_2[0x51] = puVar2;
          *puVar2 = piVar3;
          iVar1 = usb_copy_descriptors(&PTR_DAT_c082aeb8);
          param_2[2] = iVar1;
          if (iVar1 == 0) {
            iVar1 = -0x13;
            goto LAB_c05dfb14;
          }
          DAT_c082aee2 = 0x80;
          DAT_c082aeee = 0;
          iVar1 = usb_copy_descriptors(&PTR_DAT_c082aef8);
          param_2[3] = iVar1;
          if (iVar1 != 0) {
            return 0;
          }
        }
      }
      iVar1 = -0x13;
    }
  }
  if (param_2[2] != 0) {
    kfree();
  }
LAB_c05dfb14:
  if (((undefined4 *)param_2[0x51])[9] != 0) {
    *(undefined4 *)param_2[0x51] = 0;
  }
  if (((undefined4 *)param_2[0x50])[9] != 0) {
    *(undefined4 *)param_2[0x50] = 0;
  }
  dev_err(*piVar3 + 0x38,"%s: can\'t bind, err %d\n",*param_2,iVar1);
  return iVar1;
}
