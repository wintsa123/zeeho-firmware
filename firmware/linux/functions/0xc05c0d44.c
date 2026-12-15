// 功能：USB 配置或接口变更时分配/释放带宽：检查 HCD 的 check_bandwidth 回调，遍历接口并通过 usb_find_alt_setting/usb_altnum_to_altsetting 找到备用设置，调用端点分配与释放回调。
// 名称：usb_hcd_alloc_bandwidth
// 地址：0xc05c0d44
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_hcd_alloc_bandwidth(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x34);
  iVar4 = *(int *)(iVar6 + 0x9c);
  if (*(int *)(iVar4 + 0x84) == 0) {
    return 0;
  }
  if (param_2 == 0 && param_3 == 0) {
    piVar5 = (int *)(param_1 + 0x1c8);
    do {
      if (piVar5[0x11] != 0) {
        (**(code **)(iVar4 + 0x80))(iVar6,param_1);
        iVar4 = *(int *)(iVar6 + 0x9c);
      }
      piVar5 = piVar5 + 1;
      if (*piVar5 != 0) {
        (**(code **)(iVar4 + 0x80))(iVar6,param_1);
        iVar4 = *(int *)(iVar6 + 0x9c);
      }
    } while ((int *)(param_1 + 0x204) != piVar5);
    (**(code **)(iVar4 + 0x84))(iVar6,param_1);
    return 0;
  }
  if (param_2 != 0) {
    bVar2 = *(byte *)(param_2 + 4);
    piVar5 = (int *)(param_1 + 0x208);
    do {
      piVar1 = piVar5 + 1;
      if (((*piVar1 != 0) &&
          (iVar4 = (**(code **)(*(int *)(iVar6 + 0x9c) + 0x80))(iVar6,param_1), iVar4 < 0)) ||
         ((piVar5[-0xf] != 0 &&
          (iVar4 = (**(code **)(*(int *)(iVar6 + 0x9c) + 0x80))(iVar6,param_1), iVar4 < 0))))
      goto LAB_c05c0e00;
      piVar5 = piVar1;
    } while ((int *)(param_1 + 0x244) != piVar1);
    if (bVar2 != 0) {
      piVar5 = (int *)(param_2 + 0xcc);
      uVar8 = 0;
      do {
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        iVar3 = usb_find_alt_setting(param_2,*(undefined1 *)(iVar4 + 10),0);
        if (iVar3 == 0) {
          iVar3 = iVar4 + 8;
        }
        iVar7 = 0;
        if (*(char *)(iVar3 + 4) != '\0') {
          do {
            iVar4 = (**(code **)(*(int *)(iVar6 + 0x9c) + 0x7c))
                              (iVar6,param_1,iVar7 * 0x38 + *(int *)(iVar3 + 0x14));
            iVar7 = iVar7 + 1;
            if (iVar4 < 0) goto LAB_c05c0e00;
          } while (iVar7 < (int)(uint)*(byte *)(iVar3 + 4));
        }
        uVar8 = uVar8 + 1;
      } while (bVar2 != uVar8);
    }
  }
  if (param_3 != 0 && param_4 != 0) {
    piVar5 = (int *)usb_ifnum_to_if(param_1,*(undefined1 *)(param_3 + 2));
    if (piVar5 == (int *)0x0) {
      return -0x16;
    }
    if (((int)((uint)*(byte *)(piVar5 + 6) << 0x19) < 0) &&
       (param_3 = usb_altnum_to_altsetting(piVar5,0), param_3 == 0)) {
      param_3 = *piVar5;
    }
    iVar3 = 0;
    if (*(char *)(param_3 + 4) != '\0') {
      do {
        iVar4 = (**(code **)(*(int *)(iVar6 + 0x9c) + 0x80))
                          (iVar6,param_1,iVar3 * 0x38 + *(int *)(param_3 + 0x14));
        iVar3 = iVar3 + 1;
        if (iVar4 < 0) goto LAB_c05c0e00;
      } while (iVar3 < (int)(uint)*(byte *)(param_3 + 4));
    }
    iVar3 = 0;
    if (*(char *)(param_4 + 4) != '\0') {
      do {
        iVar4 = (**(code **)(*(int *)(iVar6 + 0x9c) + 0x7c))
                          (iVar6,param_1,iVar3 * 0x38 + *(int *)(param_4 + 0x14));
        iVar3 = iVar3 + 1;
        if (iVar4 < 0) goto LAB_c05c0e00;
      } while (iVar3 < (int)(uint)*(byte *)(param_4 + 4));
    }
  }
  iVar4 = (**(code **)(*(int *)(iVar6 + 0x9c) + 0x84))(iVar6,param_1);
  if (-1 < iVar4) {
    return iVar4;
  }
LAB_c05c0e00:
  (**(code **)(*(int *)(iVar6 + 0x9c) + 0x88))(iVar6,param_1);
  return iVar4;
}
