// 功能：为设备选择可用配置：遍历配置并跳过总线供电不足的项，记录被拒绝数量，返回选中的 bConfigurationValue 或错误。
// 名称：usb_choose_configuration
// 地址：0xc05ca594
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_choose_configuration(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar1 = usb_device_is_owned();
  if (iVar1 != 0) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x1c0);
  uVar9 = (uint)*(byte *)(param_1 + 0x1b9);
  printk(&DAT_c0773cd8,*(undefined2 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x1c));
  iVar2 = 0;
  iVar1 = 0;
  iVar7 = 0;
  do {
    if ((int)uVar9 <= iVar2) {
      iVar8 = iVar7;
LAB_c05ca616:
      if (0 < iVar1) {
        pcVar6 = "s";
        if (iVar1 == 1) {
          pcVar6 = "";
        }
        _dev_info(param_1 + 0x70,
                  "rejected %d configuration%s due to insufficient available bus power\n",iVar1,
                  pcVar6,param_4);
      }
      if (iVar8 != 0) {
        return (uint)*(byte *)(iVar8 + 5);
      }
      pcVar6 = "s";
      if (uVar9 == 1) {
        pcVar6 = "";
      }
      dev_warn(param_1 + 0x70,"no configuration chosen from %d choice%s\n",uVar9,pcVar6);
      return 0xffffffff;
    }
    iVar5 = 0;
    if (*(char *)(iVar8 + 4) != '\0') {
      iVar5 = *(int *)(iVar8 + 0xd0) + 8;
    }
    if (*(uint *)(param_1 + 0x1c) < 5) {
      sVar4 = 2;
    }
    else {
      sVar4 = 8;
    }
    if (*(ushort *)(param_1 + 0x24c) < (ushort)(sVar4 * (ushort)*(byte *)(iVar8 + 8))) {
      iVar1 = iVar1 + 1;
      goto LAB_c05ca60c;
    }
    if ((iVar2 == 0) && (1 < uVar9)) {
      if (iVar5 == 0) goto LAB_c05ca684;
      cVar3 = *(char *)(iVar5 + 5);
      if (cVar3 == '\x02') {
        if ((*(char *)(iVar5 + 6) != '\x02') || (*(char *)(iVar5 + 7) != -1)) {
LAB_c05ca69c:
          if (*(char *)(param_1 + 0x1ac) == -1) goto LAB_c05ca684;
          goto LAB_c05ca616;
        }
      }
      else {
        if (cVar3 != -0x11) {
          if (*(char *)(param_1 + 0x1ac) != -1) goto LAB_c05ca680;
          goto LAB_c05ca684;
        }
        if ((*(char *)(iVar5 + 6) != '\x01') || (*(char *)(iVar5 + 7) != '\x01')) goto LAB_c05ca69c;
      }
    }
    else {
      if ((*(char *)(param_1 + 0x1ac) != -1) && (iVar5 != 0)) {
        cVar3 = *(char *)(iVar5 + 5);
LAB_c05ca680:
        if (cVar3 != -1) goto LAB_c05ca616;
      }
LAB_c05ca684:
      if (iVar7 == 0) {
        iVar7 = iVar8;
      }
    }
LAB_c05ca60c:
    iVar2 = iVar2 + 1;
    iVar8 = iVar8 + 0x158;
  } while( true );
}
