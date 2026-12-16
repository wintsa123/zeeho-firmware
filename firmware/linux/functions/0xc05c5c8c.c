// 功能：为 USB 设备注册 usbmisc 字符设备：按需创建 usbmisc 类、分配空闲 minor 写入 usb_minors，并 device_create 生成设备节点。
// 名称：usb_register_dev
// 地址：0xc05c5c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint usb_register_dev(int param_1,undefined4 *param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char acStack_34 [20];

  uVar7 = param_2[3];
  if (param_2[2] == 0) {
    uVar7 = 0xffffffea;
  }
  else if (*(int *)(param_1 + 0x10) < 0) {
    mutex_lock(&DAT_c08252f4);
    piVar5 = _DAT_c084a4f8;
    if (_DAT_c084a4f8 == (int *)0x0) {
      _DAT_c084a4f8 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (_DAT_c084a4f8 == (int *)0x0) {
        mutex_unlock(&DAT_c08252f4);
        return 0xfffffff4;
      }
      *_DAT_c084a4f8 = 1;
      uVar4 = __class_create(0,"usbmisc",&DAT_c084a4fc);
      _DAT_c084a4f8[1] = uVar4;
      if (uVar4 < 0xfffff001) {
        *(undefined4 *)(uVar4 + 0x18) = 0xc05c5c15;
        mutex_unlock(&DAT_c08252f4);
      }
      else {
        printk(&DAT_c07732e4);
        kfree(_DAT_c084a4f8);
        _DAT_c084a4f8 = piVar5;
        mutex_unlock(&DAT_c08252f4);
        if (uVar4 != 0) {
          return uVar4;
        }
      }
    }
    else {
      HintPreloadData(_DAT_c084a4f8);
      do {
        ExclusiveAccess(_DAT_c084a4f8);
        iVar3 = *_DAT_c084a4f8;
        bVar1 = (bool)hasExclusiveAccess(_DAT_c084a4f8);
      } while (!bVar1);
      *_DAT_c084a4f8 = iVar3 + 1;
      if ((iVar3 + 1 < 2) && (DAT_c0834806 == '\0')) {
        DAT_c0834806 = '\x01';
        warn_slowpath_null("include/linux/kref.h",0x2e);
      }
      mutex_unlock(&DAT_c08252f4);
    }
    down_write(&DAT_c08252e8);
    if ((int)uVar7 < 0x100) {
      piVar5 = (int *)(uVar7 * 4 + -0x3f7b5f08);
      uVar4 = uVar7;
      do {
        if (*piVar5 == 0) {
          *(undefined4 *)(uVar4 * 4 + -0x3f7b5f08) = param_2[2];
          *(uint *)(param_1 + 0x10) = uVar4;
          uVar6 = uVar4;
          goto LAB_c05c5d14;
        }
        uVar6 = uVar4 + 1;
        piVar5 = piVar5 + 1;
        uVar4 = uVar6;
      } while (uVar6 != 0x100);
      uVar4 = *(uint *)(param_1 + 0x10);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar6 = uVar7;
    }
LAB_c05c5d14:
    if ((int)uVar4 < 0) {
      up_write(&DAT_c08252e8);
      uVar7 = 0xffffffca;
    }
    else {
      snprintf(acStack_34,0x14,(char *)*param_2,uVar6 - uVar7);
      iVar3 = _DAT_c084a4f8[1];
      pcVar2 = strrchr(acStack_34,0x2f);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = acStack_34;
      }
      else {
        pcVar2 = pcVar2 + 1;
      }
      uVar7 = device_create(iVar3,param_1 + 0x20,uVar6 | 0xb400000,param_2,"%s",pcVar2);
      *(uint *)(param_1 + 0x158) = uVar7;
      if (uVar7 < 0xfffff001) {
        uVar7 = 0;
      }
      else {
        *(undefined4 *)(uVar6 * 4 + -0x3f7b5f08) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      }
      up_write(&DAT_c08252e8);
    }
  }
  else {
    uVar7 = 0xffffff9e;
  }
  return uVar7;
}
