// 功能：hub 激活与恢复主流程：按激活类型初始化端口状态、读取端口/扩展状态、恢复供电、设置 hub 深度并重新提交中断 URB。
// 名称：hub_activate
// 地址：0xc05ba410
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void hub_activate(int *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  ushort uStack_2c;
  ushort auStack_2a [3];

  piVar12 = (int *)param_1[1];
  if (param_2 - 1U < 2) {
    mutex_lock(piVar12 + 0x29);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x21) << 0x1d)) {
      if (param_2 == 1) {
        iVar7 = piVar12[0x9b];
        goto joined_r0xc05ba74c;
      }
      goto LAB_c05ba49c;
    }
  }
  else {
    piVar9 = param_1 + 2;
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar7 + 1;
    if ((iVar7 + 1 < 2) && (DAT_c08347ff == '\0')) {
      DAT_c08347ff = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
    if (param_2 == 4) {
      iVar7 = piVar12[0x9b];
    }
    else {
      if (((piVar12[0xc] != 0) && (*(char *)((int)piVar12 + 0x1ae) == '\x03')) &&
         (iVar7 = usb_control_msg(piVar12,*piVar12 << 8 | 0x80000000,0xc,0x20,
                                  *(byte *)((int)piVar12 + 0x24f) - 1,0,0,0,5000), iVar7 < 0)) {
        dev_err(*param_1,"set hub depth failed\n");
      }
      if (param_2 == 0) {
        bVar1 = *(byte *)(param_1[0x14] + 5);
        hub_power_on(param_1,0);
        uVar6 = (uint)bVar1 << 1;
        param_1[0x35] = -0x20;
        param_1[0x36] = (int)(param_1 + 0x36);
        param_1[0x38] = -0x3fa456fb;
        param_1[0x37] = (int)(param_1 + 0x36);
        if (uVar6 < 100) {
          uVar6 = 100;
        }
        init_timer_key(param_1 + 0x39,0x200000,0,0);
        param_1[0x3c] = -0x3fbd387f;
        param_1[0x3d] = (int)(param_1 + 0x35);
        uVar3 = DAT_c0800850;
        uVar5 = __msecs_to_jiffies(uVar6);
        queue_delayed_work_on(1,uVar3,param_1 + 0x35,uVar5);
        usb_autopm_get_interface_no_resume(*param_1 + -0x20);
        return;
      }
      if (param_2 == 5) {
        pcVar10 = *(code **)(*(int *)(piVar12[0xd] + 0x9c) + 0x94);
        if ((pcVar10 != (code *)0x0) &&
           (iVar7 = (*pcVar10)(piVar12[0xd],piVar12,param_1 + 0x15,0x2400000), iVar7 < 0)) {
          dev_err(*param_1,"Host not accepting hub info update.\n");
          dev_err(*param_1,"LS/FS devices and hubs may not work under this hub\n.");
        }
      }
      hub_power_on(param_1,1);
      iVar7 = piVar12[0x9b];
    }
joined_r0xc05ba74c:
    if (0 < iVar7) {
      bVar2 = false;
      iVar7 = 1;
LAB_c05ba55e:
      do {
        iVar11 = **(int **)(param_1[0x45] + iVar7 * 4 + -4);
        auStack_2a[0] = 0;
        uStack_2c = 0;
        iVar4 = hub_ext_port_status(param_1,iVar7,0,&uStack_2c,auStack_2a,0);
        if (iVar4 != 0) goto joined_r0xc05ba708;
        uVar6 = (uint)uStack_2c;
        if ((int)(uVar6 << 0x1e) < 0) {
          if (param_2 == 4) {
            uVar8 = ~uVar6 & 1;
            if (iVar11 == 0) {
              uVar8 = 1;
            }
            if ((uVar8 != 0) || (*(int *)(iVar11 + 0x18) == 0)) {
              uVar6 = uVar6 & 0xfffffffd;
              uStack_2c = (ushort)uVar6;
              if (*(char *)((int)piVar12 + 0x1ae) != '\x03') goto LAB_c05ba5ac;
            }
            goto LAB_c05ba6cc;
          }
          uVar6 = uVar6 & 0xfffffffd;
          uStack_2c = (ushort)uVar6;
          if (*(char *)((int)piVar12 + 0x1ae) != '\x03') {
LAB_c05ba5ac:
            usb_clear_port_feature(piVar12,iVar7,1);
            goto LAB_c05ba5b6;
          }
LAB_c05ba63e:
          if ((uVar6 & 0x1e0) == 0xe0) {
            bVar2 = true;
          }
        }
        else {
LAB_c05ba5b6:
          if (param_2 == 4) {
            uVar6 = (uint)uStack_2c;
LAB_c05ba6cc:
            iVar4 = hub_port_warm_reset_required(param_1,iVar7,uVar6);
            if (iVar4 != 0) {
              _set_bit(iVar7,param_1 + 0xd);
            }
          }
          if (*(char *)((int)piVar12 + 0x1ae) == '\x03') {
            uVar6 = (uint)uStack_2c;
            goto LAB_c05ba63e;
          }
        }
        uVar6 = (uint)auStack_2a[0];
        if ((int)(uVar6 << 0x1f) < 0) {
          bVar2 = true;
          usb_clear_port_feature(param_1[1],iVar7,0x10);
          uVar6 = (uint)auStack_2a[0];
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          bVar2 = true;
          usb_clear_port_feature(param_1[1],iVar7,0x11);
          uVar6 = (uint)auStack_2a[0];
        }
        if ((int)(uVar6 << 0x1b) < 0) {
          bVar2 = true;
          usb_clear_port_feature(param_1[1],iVar7,0x14);
          uVar6 = (uint)auStack_2a[0];
        }
        if (((int)(uVar6 << 0x1a) < 0) && (*(char *)(param_1[1] + 0x1ae) == '\x03')) {
          bVar2 = true;
          usb_clear_port_feature(param_1[1],iVar7,0x1d);
        }
        if ((-1 < (int)((uint)uStack_2c << 0x1f)) || ((int)((uint)auStack_2a[0] << 0x1f) < 0)) {
          _clear_bit(iVar7,param_1 + 0xf);
          if (iVar11 != 0) goto LAB_c05ba52a;
          if (((uStack_2c | auStack_2a[0]) & 9) != 0) goto LAB_c05ba60a;
          goto LAB_c05ba554;
        }
        if (iVar11 != 0) {
LAB_c05ba52a:
          if (*(int *)(iVar11 + 0x18) != 0) {
            if ((int)((uint)uStack_2c << 0x1e) < 0) {
              if ((auStack_2a[0] != 0) ||
                 (!(*(char *)(param_1[1] + 0x1ae) != '\x03' || (uStack_2c & 0x1e0) != 0)))
              goto LAB_c05ba60a;
            }
            else {
              if ((*(byte *)(iVar11 + 0x250) & 2) == 0) {
                usb_set_device_state(iVar11);
                goto LAB_c05ba60a;
              }
              *(byte *)(iVar11 + 0x280) = *(byte *)(iVar11 + 0x280) | 2;
            }
LAB_c05ba554:
            iVar7 = iVar7 + 1;
            if (piVar12[0x9b] < iVar7) break;
            goto LAB_c05ba55e;
          }
        }
LAB_c05ba60a:
        _set_bit(iVar7,param_1 + 0xe);
        iVar7 = iVar7 + 1;
      } while (iVar7 <= piVar12[0x9b]);
      if (bVar2) {
        if (param_2 == 1) {
          param_1[0x35] = -0x20;
          param_1[0x36] = (int)(param_1 + 0x36);
          param_1[0x38] = -0x3fa45703;
          param_1[0x37] = (int)(param_1 + 0x36);
          init_timer_key(param_1 + 0x39,0x200000,0);
          uVar3 = DAT_c0800850;
          param_1[0x3c] = -0x3fbd387f;
          param_1[0x3d] = (int)(param_1 + 0x35);
          queue_delayed_work_on(1,uVar3,param_1 + 0x35,10);
          mutex_unlock(piVar12 + 0x29);
          return;
        }
        msleep(100);
      }
    }
LAB_c05ba49c:
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfd;
    iVar7 = usb_submit_urb(param_1[3],0x2400000);
    if (iVar7 < 0) {
      dev_err(*param_1,"activate --> %d\n");
    }
    if (((int)((uint)*(byte *)(param_1 + 0x21) << 0x1a) < 0) && (DAT_c084a0b4 != '\0')) {
      queue_delayed_work_on(1,DAT_c0800850,param_1 + 0x29,0x42);
    }
    kick_khubd(param_1);
joined_r0xc05ba708:
    if (1 < param_2 - 1U) goto LAB_c05ba4de;
  }
  usb_autopm_put_interface_async(*param_1 + -0x20);
  mutex_unlock(piVar12 + 0x29);
LAB_c05ba4de:
  param_1 = param_1 + 2;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar7 = *param_1;
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    hub_release(param_1);
  }
  return;
}
