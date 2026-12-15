// 功能：提交 USB urb 的公共入口：校验 urb、设备状态、端点类型与控制传输 setup 包，补充传输标志后在设备锁下调用 usb_hcd_submit_urb，成功返回 0。
// 名称：usb_submit_urb
// 地址：0xc05c1250
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_submit_urb(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 4) != 0) {
    if (DAT_c0834803 == '\0') {
      DAT_c0834803 = 1;
      warn_slowpath_fmt("drivers/usb/core/urb.c",0x151,"URB %pK submitted while active\n",param_1);
      return 0xfffffff0;
    }
    return 0xfffffff0;
  }
  iVar8 = *(int *)(param_1 + 0x28);
  if ((iVar8 == 0) || (*(uint *)(iVar8 + 0x18) < 4)) {
    return 0xffffffed;
  }
  if ((int)(*(uint *)(param_1 + 0x30) << 0x18) < 0) {
    iVar5 = iVar8 + 0x1c8;
  }
  else {
    iVar5 = iVar8 + 0x208;
  }
  iVar5 = *(int *)(iVar5 + ((*(uint *)(param_1 + 0x30) & 0x7ffff) >> 0xf) * 4);
  if (iVar5 == 0) {
    return 0xfffffffe;
  }
  *(int *)(param_1 + 0x2c) = iVar5;
  *(undefined4 *)(param_1 + 0x38) = 0xffffff8d;
  *(undefined4 *)(param_1 + 0x58) = 0;
  bVar1 = *(byte *)(iVar5 + 3);
  uVar9 = bVar1 & 3;
  if ((bVar1 & 3) == 0) {
    pcVar6 = *(char **)(param_1 + 0x5c);
    if (pcVar6 == (char *)0x0) {
      return 0xfffffff8;
    }
    if ((*pcVar6 < '\0') && (*(short *)(pcVar6 + 6) != 0)) {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xff80fdff | 0x200;
      uVar11 = uVar9;
    }
    else {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xff80fdff;
      uVar11 = 1;
    }
    uVar10 = (uint)*(ushort *)(iVar5 + 4);
    if (uVar10 == 0) {
      return 0xffffffa6;
    }
LAB_c05c12dc:
    if ((((*(int *)(param_1 + 0x50) != 0) &&
         (bVar2 = *(byte *)(*(int *)(iVar8 + 0x34) + 0xf), uVar12 = bVar2 & 8, (bVar2 & 8) == 0)) &&
        (*(int *)(iVar8 + 0x1c) != 4)) &&
       (iVar5 = *(int *)(param_1 + 0x48), 0 < *(int *)(param_1 + 0x50) + -1)) {
      do {
        __aeabi_uidivmod(*(undefined4 *)(iVar5 + 8),uVar10);
        uVar12 = uVar12 + 1;
        if (extraout_r1 != 0) {
          return 0xffffffea;
        }
        iVar5 = sg_next(iVar5);
      } while ((int)uVar12 < *(int *)(param_1 + 0x50) + -1);
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x3c) & 0xff80fdff;
    bVar13 = *(char *)(iVar5 + 2) < '\0';
    if (bVar13) {
      uVar11 = uVar11 | 0x200;
    }
    *(uint *)(param_1 + 0x3c) = uVar11;
    uVar11 = (uint)!bVar13;
    if (*(uint *)(iVar8 + 0x18) < 7) {
      return 0xffffffed;
    }
    uVar10 = (uint)*(ushort *)(iVar5 + 4);
    if (uVar10 == 0) {
      return 0xffffffa6;
    }
    if (uVar9 != 1) goto LAB_c05c12dc;
    if (*(uint *)(iVar8 + 0x1c) < 5) {
      if (*(uint *)(iVar8 + 0x1c) == 3) {
        uVar10 = ((uVar10 & 0x1fff) >> 0xb) * (uVar10 & 0x7ff) + (uVar10 & 0x7ff);
      }
    }
    else {
      iVar7 = *(byte *)(iVar5 + 0xb) * uVar10 + uVar10;
      uVar10 = (*(byte *)(iVar5 + 0xc) & 3) * iVar7 + iVar7;
    }
    iVar5 = *(int *)(param_1 + 0x68);
    if (iVar5 < 1) {
      return 0xffffffea;
    }
    iVar3 = 0;
    iVar7 = param_1;
    do {
      iVar3 = iVar3 + 1;
      if ((int)uVar10 < *(int *)(iVar7 + 0x80) || *(int *)(iVar7 + 0x80) < 0) {
        return 0xffffffa6;
      }
      *(undefined4 *)(iVar7 + 0x84) = 0;
      *(undefined4 *)(iVar7 + 0x88) = 0xffffffee;
      iVar7 = iVar7 + 0x10;
    } while (iVar5 != iVar3);
  }
  if (*(int *)(param_1 + 0x54) < 0) {
    return 0xffffffa6;
  }
  uVar10 = *(uint *)(&DAT_c06f0e70 + uVar9 * 4);
  if (uVar10 != *(uint *)(param_1 + 0x30) >> 0x1e) {
    uVar4 = dev_driver_string(iVar8 + 0x70);
    iVar5 = *(int *)(iVar8 + 0x9c);
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar8 + 0x78);
    }
    warn_slowpath_fmt("drivers/usb/core/urb.c",0x1bf,"%s %s: BOGUS urb xfer, pipe %x != type %x\n",
                      uVar4,iVar5,*(uint *)(param_1 + 0x30) >> 0x1e,uVar10);
  }
  if (uVar9 == 1) {
    uVar11 = *(uint *)(param_1 + 0x3c) & 0x386;
    if ((*(uint *)(param_1 + 0x3c) & 0xfffffc79) != 0) goto LAB_c05c1426;
  }
  else {
    if (uVar9 - 2 < 2) {
      uVar10 = 0x3a5;
      if (uVar11 != 0) {
        uVar10 = 0x3e4;
      }
    }
    else {
      uVar10 = 0x3a5 - uVar11;
    }
    uVar11 = *(uint *)(param_1 + 0x3c) & uVar10;
    if ((*(uint *)(param_1 + 0x3c) & ~uVar10) != 0) {
LAB_c05c1426:
      uVar4 = dev_driver_string(iVar8 + 0x70);
      iVar5 = *(int *)(iVar8 + 0x9c);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar8 + 0x78);
      }
      warn_slowpath_fmt("drivers/usb/core/urb.c",0x1da,"%s %s: BOGUS urb flags, %x --> %x\n",uVar4,
                        iVar5,*(undefined4 *)(param_1 + 0x3c),uVar11);
    }
    if ((bVar1 & 1) == 0) goto LAB_c05c1460;
  }
  if (*(int *)(iVar8 + 0x1c) == 4) {
    iVar8 = *(int *)(param_1 + 0x6c);
    bVar13 = iVar8 == 5;
    if (iVar8 < 6) {
      bVar13 = uVar9 == 3;
    }
    if (bVar13) {
      return 0xffffffea;
    }
    if (iVar8 < 1) {
      return 0xffffffea;
    }
    if (0x10 < iVar8) {
      return 0xffffffea;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x6c);
    if (iVar5 < 1) {
      return 0xffffffea;
    }
    switch(*(int *)(iVar8 + 0x1c)) {
    case 1:
    case 2:
      if (uVar9 == 3) {
        if (0xff < iVar5) {
          return 0xffffffea;
        }
        iVar7 = 0x80;
        goto LAB_c05c14c4;
      }
      iVar7 = 0x400;
      if (iVar5 < 0x401) goto LAB_c05c14c4;
      break;
    case 3:
      iVar7 = 0x2000;
      if (iVar5 < 0x2001) goto LAB_c05c14c4;
      break;
    default:
      return 0xffffffea;
    case 5:
    case 6:
      if (0x8000 < iVar5) {
        return 0xffffffea;
      }
      iVar7 = 0x8000;
      goto LAB_c05c14c4;
    }
    *(int *)(param_1 + 0x6c) = iVar7;
    if (*(int *)(iVar8 + 0x1c) != 4) {
      iVar5 = *(int *)(param_1 + 0x6c);
LAB_c05c14c4:
      iVar8 = 1 << (0x1fU - LZCOUNT(iVar5) & 0xff);
      if (iVar7 <= iVar8) {
        iVar8 = iVar7;
      }
      *(int *)(param_1 + 0x6c) = iVar8;
      uVar4 = usb_hcd_submit_urb(param_1,param_2);
      return uVar4;
    }
  }
LAB_c05c1460:
  uVar4 = usb_hcd_submit_urb(param_1,param_2);
  return uVar4;
}
