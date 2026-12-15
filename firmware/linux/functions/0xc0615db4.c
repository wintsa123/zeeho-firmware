// 功能：处理 NCM 接口的 SET_INTERFACE：控制接口 alt0 时禁用/按速度配置通知端点，数据接口 alt1 时配置 IN/OUT 端点、调用 gether_connect 激活网络并设置通知状态。
// 名称：ncm_set_alt
// 地址：0xc0615db4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ncm_set_alt(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  printk(&DAT_c077981c,param_2,*(undefined1 *)(param_1 + 0xa1),param_3,param_4);
  _DAT_c084aa0c = param_1;
  if (*(byte *)(param_1 + 0xa0) == param_2) {
    if (param_3 == 0) {
      if (**(int **)(param_1 + 0xb0) != 0) {
        dev_printk(&DAT_c0753818,*piVar4 + 0x38,"reset ncm control %d\n",param_2);
        usb_ep_disable(*(undefined4 *)(param_1 + 0xb0));
      }
      if (*(int *)(*(int *)(param_1 + 0xb0) + 0x24) == 0) {
        dev_printk(&DAT_c0753818,*piVar4 + 0x38,"init ncm ctrl %d\n",param_2);
        iVar2 = config_ep_by_speed(*piVar4,param_1,*(undefined4 *)(param_1 + 0xb0));
        if (iVar2 != 0) {
          return 0xffffffea;
        }
      }
      usb_ep_enable(*(undefined4 *)(param_1 + 0xb0));
      **(int **)(param_1 + 0xb0) = param_1;
      return 0;
    }
  }
  else if (*(byte *)(param_1 + 0xa1) == param_2) {
    if (param_3 == 1) {
      if (**(int **)(param_1 + 0xb0) != 0) {
        dev_printk(&DAT_c0753818,*piVar4 + 0x38,"reset ncm control %d\n",param_2);
        usb_ep_disable(*(undefined4 *)(param_1 + 0xb0));
      }
      if (*(int *)(*(int *)(param_1 + 0xb0) + 0x24) == 0) {
        dev_printk(&DAT_c0753818,*piVar4 + 0x38,"init ncm ctrl %d\n",param_2);
        iVar2 = config_ep_by_speed(*piVar4,param_1,*(undefined4 *)(param_1 + 0xb0));
        if (iVar2 != 0) {
          return 0xffffffea;
        }
      }
      usb_ep_enable(*(undefined4 *)(param_1 + 0xb0));
      **(int **)(param_1 + 0xb0) = param_1;
    }
    else if (1 < param_3) {
      return 0xffffffea;
    }
    if (*(char *)(*(int *)(param_1 + 0x70) + 0x19) != '\0') {
      dev_printk(&DAT_c0753818,*piVar4 + 0x38,"reset ncm\n");
      *(undefined1 *)(param_1 + 0x10c) = 1;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      gether_disconnect(param_1);
      *(undefined1 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0x4000;
      *(undefined4 *)(param_1 + 0xcc) = 0x304d434e;
      *(undefined **)(param_1 + 0xc4) = &DAT_c06f252c;
      *(undefined2 *)(param_1 + 0x7a) = 0xf;
      *(undefined4 *)(param_1 + 0x88) = 0x1000;
    }
    if (param_3 == 1) {
      if ((*(int *)(*(int *)(param_1 + 0x70) + 0x24) == 0) ||
         (*(int *)(*(int *)(param_1 + 0x74) + 0x24) == 0)) {
        dev_printk(&DAT_c0753818,*piVar4 + 0x38,"init ncm\n");
        iVar2 = config_ep_by_speed(*piVar4,param_1,*(undefined4 *)(param_1 + 0x70));
        if ((iVar2 != 0) ||
           (iVar2 = config_ep_by_speed(*piVar4,param_1,*(undefined4 *)(param_1 + 0x74)), iVar2 != 0)
           ) {
          *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x24) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x24) = 0;
          return 0xffffffea;
        }
      }
      *(char *)(param_1 + 0x78) = (char)(((*(byte *)(*piVar4 + 0x181) ^ 8) & 0xf) >> 3);
      bVar1 = *(byte *)(*piVar4 + 0x181);
      *(undefined2 *)(param_1 + 0x7a) = 0xf;
      *(char *)(param_1 + 0x79) = (char)((bVar1 & 0x1f) >> 4);
      dev_printk(&DAT_c0753818,*piVar4 + 0x38,"activate ncm\n");
      uVar3 = gether_connect(param_1);
      if (0xfffff000 < uVar3) {
        return uVar3;
      }
      *(uint *)(param_1 + 0xd0) = uVar3;
      *(undefined1 *)(param_1 + 0x10c) = 0;
    }
    *(undefined1 *)(param_1 + 0xb8) = 2;
    ncm_do_notify(param_1);
    return 0;
  }
  return 0xffffffea;
}
